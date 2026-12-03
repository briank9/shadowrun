// ===== 004027b0 FUN_004027b0

void FUN_004027b0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  return;
}



// ===== 00407c20 FUN_00407c20

void FUN_00407c20(void)

{
  return;
}



// ===== 00407ca0 FUN_00407ca0

undefined4 FUN_00407ca0(void)

{
  return 1;
}



// ===== 00408190 FUN_00408190

void FUN_00408190(void)

{
  return;
}



// ===== 004153d0 FUN_004153d0

void FUN_004153d0(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 00419530 FUN_00419530

void FUN_00419530(void)

{
  int *piVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    (**(code **)(**(int **)(*(int *)(in_ECX + 4) + *(int *)(in_ECX + 0xc) * 4) + 4))(0);
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
    if (*(uint *)(in_ECX + 8) <= *(uint *)(in_ECX + 0xc)) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
    piVar1 = (int *)(in_ECX + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
  }
  return;
}



// ===== 00419d60 FUN_00419d60

void FUN_00419d60(void)

{
  int in_ECX;
  
  FUN_00414f70(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 0041af50 FUN_0041af50

undefined4 FUN_0041af50(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = FUN_004665d0(0x88,DAT_011e18b8);
  if (iVar1 != 0) {
    iVar1 = CSRPartyScreen::ctor_dtor();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = param_1;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0x8007000e;
}



// ===== 0041cba0 FUN_0041cba0

void FUN_0041cba0(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041cb30();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"MainMenu");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e1ad0,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041d440 FUN_0041d440

void FUN_0041d440(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041d3d0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PrivateMatch_ConnectionType");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e2d50,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 00424750 FUN_00424750

void FUN_00424750(void)

{
  int in_ECX;
  
  FUN_00423d70(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 00424e20 FUN_00424e20

uint FUN_00424e20(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c79800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413fc0004241e0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 00425090 FUN_00425090

void FUN_00425090(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_00425020();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Vignette5");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e5d38,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0042c420 FUN_0042c420

void FUN_0042c420(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042c2e0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0042e2c0 FUN_0042e2c0

void FUN_0042e2c0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042e050(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0042f530 FUN_0042f530

undefined4 FUN_0042f530(void)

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
  
  iVar2 = FUN_0042e2f0(*(undefined4 *)(in_ECX + 0x58));
  local_8 = -1;
  FUN_0042e4b0(*(undefined4 *)(in_ECX + 0x58));
  iVar7 = 0;
  iVar3 = local_8;
  if (0 < DAT_011dcdcc) {
    puVar8 = &DAT_011b6434;
    pcVar9 = &DAT_011c30e8;
    do {
      if (*pcVar9 == '\0') {
        iVar3 = FUN_00636b90(pcVar9 + 2,&DAT_011dcdd2,8);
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
    FUN_0042e560();
  }
  FUN_0042f280();
  return 0;
}



// ===== 004321e0 FUN_004321e0

void FUN_004321e0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00432100();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00436ed0 FUN_00436ed0

void FUN_00436ed0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00436e70();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0043f380 FUN_0043f380

void FUN_0043f380(int *param_1)

{
  int iVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  
  cVar2 = FUN_00466dc0();
  if (cVar2 == '\0') {
    iVar4 = 0;
    sVar3 = wcsnlen((wchar_t *)*param_1,0x7fffffff);
    if (0 < (int)(sVar3 - 1)) {
      do {
        iVar1 = *param_1 + iVar4 * 2;
        if ((*(short *)(*param_1 + iVar4 * 2) == 0x25) && (*(short *)(iVar1 + 2) == 0x31)) {
          *(undefined2 *)(iVar1 + 2) = 0x73;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(sVar3 - 1));
    }
  }
  return;
}



// ===== 00445ad0 FUN_00445ad0

void FUN_00445ad0(int param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2c021;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != 0) {
    FUN_005865c0(param_2);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00447bb0 FUN_00447bb0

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
  FUN_00489080(*(undefined4 *)(param_6 + 4));
  return param_1;
}



// ===== 0044f4d0 FUN_0044f4d0

void FUN_0044f4d0(void)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(in_ECX + 0x84);
  iVar1 = 2;
  do {
    FUN_004444a0(*piVar2,piVar2[1],(piVar2[1] - *piVar2) / 0x150,&LAB_0044ec90);
    piVar2 = piVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 0044f8b0 FUN_0044f8b0

void FUN_0044f8b0(void)

{
  int in_ECX;
  
  FUN_0044f770(*(undefined4 *)(in_ECX + 0x88));
  FUN_0044f770(*(undefined4 *)(in_ECX + 0x90));
  FUN_0044f770(*(undefined4 *)(in_ECX + 0x98));
  FUN_0044f770(*(undefined4 *)(in_ECX + 0xa0));
  FUN_0044f770(*(undefined4 *)(in_ECX + 0x8c));
  FUN_0044f770(*(undefined4 *)(in_ECX + 0x94));
  FUN_0044f770(*(undefined4 *)(in_ECX + 0x9c));
  FUN_0044f770(*(undefined4 *)(in_ECX + 0xa4));
  return;
}



// ===== 00450490 FUN_00450490

int FUN_00450490(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00450370(local_1c,1);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 00451e80 FUN_00451e80

void FUN_00451e80(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00451d90(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00454100 FUN_00454100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00454100(void)

{
  undefined8 local_c;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_c;
  local_c = 0;
  DAT_010f056c = 0;
  DAT_010f056d = 0;
  DAT_010f0576 = 0;
  DAT_010f0577 = 0;
  _DAT_010f056e = 0;
  _DAT_010f0572 = 0;
  _DAT_010f0578 = 0;
  _DAT_010f0580 = 0;
  __security_check_cookie(local_4 ^ (uint)&local_c);
  return;
}



// ===== 00454bd0 FUN_00454bd0

void FUN_00454bd0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  
  iVar6 = (int)param_3 - (int)param_1 >> 2;
  iVar9 = param_2 - (int)param_1 >> 2;
  iVar7 = iVar9;
  iVar5 = iVar6;
  while (iVar2 = iVar7, iVar2 != 0) {
    iVar7 = iVar5 % iVar2;
    iVar5 = iVar2;
  }
  if ((iVar5 < iVar6) && (0 < iVar5)) {
    puVar8 = param_1 + iVar5;
    do {
      uVar1 = *puVar8;
      puVar4 = puVar8 + iVar9;
      puVar3 = puVar8;
      if (puVar8 + iVar9 == param_3) {
        puVar4 = param_1;
      }
      while (puVar4 != puVar8) {
        *puVar3 = *puVar4;
        iVar7 = (int)param_3 - (int)puVar4 >> 2;
        puVar3 = puVar4;
        if (iVar9 < iVar7) {
          puVar4 = puVar4 + iVar9;
        }
        else {
          puVar4 = param_1 + (iVar9 - iVar7);
        }
      }
      iVar5 = iVar5 + -1;
      puVar8 = puVar8 + -1;
      *puVar3 = uVar1;
    } while (0 < iVar5);
  }
  return;
}



// ===== 004552a0 FUN_004552a0

void FUN_004552a0(int *param_1,uint param_2)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (param_2 < 7) {
    iVar1 = *(int *)(in_ECX + 0x1dc + param_2 * 4);
    if (iVar1 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(iVar1 + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(int *)(in_ECX + 0x1dc + param_2 * 4) + -4,DAT_011e86d8);
      }
    }
    iVar1 = *param_1;
    *(int *)(in_ECX + 0x1dc + param_2 * 4) = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
  }
  *(undefined1 *)(in_ECX + 0x1fd) = 1;
  return;
}



// ===== 0045d0c0 FUN_0045d0c0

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



// ===== 0045d2a0 FUN_0045d2a0

int FUN_0045d2a0(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_0045d150(local_1c,0);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 0045fcb0 FUN_0045fcb0

void FUN_0045fcb0(void)

{
  int in_ECX;
  
  FUN_00427b20(L"btn_Controls_Movement",in_ECX + 0x168);
  FUN_00427b20(L"btn_Controls_Camera",in_ECX + 0x16c);
  FUN_00427b20(L"btn_Controls_Actions",in_ECX + 0x170);
  FUN_00427b20(L"btn_Controls_HUD",in_ECX + 0x174);
  FUN_00427b20(L"XboxRestoreButton",in_ECX + 0x178);
  FUN_00427b20(L"XboxDoneButton",in_ECX + 0x17c);
  FUN_00427b20(L"Spinner_Thumbsticks",in_ECX + 0x180);
  FUN_00427b20(L"Spinner_Thumbsticks4",in_ECX + 0x184);
  FUN_00427b20(L"Spinner_Thumbsticks1",in_ECX + 0x188);
  FUN_00427b20(L"Spinner_Thumbsticks2",in_ECX + 0x18c);
  FUN_00427b20(L"Slider_SensitivityV",in_ECX + 400);
  FUN_00427b20(L"Slider_SensitivityV1",in_ECX + 0x194);
  FUN_00427b20(L"Spinner_Thumbsticks3",in_ECX + 0x198);
  return;
}



// ===== 004662a0 FUN_004662a0

float10 FUN_004662a0(void)

{
  uint3 uVar1;
  
  uVar1 = FUN_00487f60();
  return (float10)((float)uVar1 * DAT_0126e4b8);
}



// ===== 00467d30 FUN_00467d30

bool FUN_00467d30(undefined4 *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  
  pfVar1 = param_2 + 2;
  pfVar2 = param_2 + 1;
  iVar3 = swscanf_s((wchar_t *)*param_1,L"%g %g %g",pfVar2,param_2,pfVar1);
  *pfVar2 = *pfVar2 * 0.017453292;
  *param_2 = *param_2 * 0.017453292;
  *pfVar1 = *pfVar1 * 0.017453292;
  return iVar3 == 3;
}



// ===== 0046fd40 FUN_0046fd40

void FUN_0046fd40(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x39) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00471520 FUN_00471520

void FUN_00471520(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// ===== 004745f0 FUN_004745f0

undefined4 FUN_004745f0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  LONG LVar4;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e028;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004738b0(&local_1c,DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
  local_4 = 0;
  FUN_004691d0(0x20,0x5f);
  FUN_004691d0(0x2f,0x2d);
  FUN_004691d0(0x3a,0x2d);
  uVar2 = FUN_0046a2d0(&local_10,param_1,&local_1c);
  local_4._0_1_ = 1;
  uVar2 = FUN_0046a300(&local_14,uVar2,&DAT_00f1b798);
  local_4 = CONCAT31(local_4._1_3_,2);
  piVar3 = (int *)FUN_0046a2d0(&local_18,uVar2,param_2);
  if (*param_3 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(*param_3 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_3 + -4,DAT_011e86d8);
    }
  }
  iVar1 = *piVar3;
  *param_3 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (local_18 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_18 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18 + -4,DAT_011e86d8);
    }
  }
  if (local_14 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  if (local_10 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  if (local_1c != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_1c + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_1c + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return 0;
}



// ===== 00476e50 FUN_00476e50

void FUN_00476e50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      FUN_004937d0(param_1,param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  return;
}



// ===== 0047ac00 FUN_0047ac00

void FUN_0047ac00(byte param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  DeleteCriticalSection(in_ECX);
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0047bf00 FUN_0047bf00

int FUN_0047bf00(void)

{
  DAT_01268e2c = DAT_01268e2c + -1;
  if (DAT_01268e2c == 0) {
    FUN_0049a860();
    FUN_004892c0();
    FUN_0049d780();
    FUN_00484520();
    FUN_004894d0();
    w_TlsFree();
    FUN_00475550();
    FUN_0048c380();
    FUN_0049e560();
  }
  return DAT_01268e2c;
}



// ===== 00483cf0 FUN_00483cf0

undefined4 FUN_00483cf0(undefined4 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  puVar4 = *(undefined4 **)(DAT_0126dea0 + 4);
  if (puVar4 != *(undefined4 **)(DAT_0126dea0 + 8)) {
    do {
      pbVar3 = (byte *)*puVar4;
      if ((byte *)*param_1 == (byte *)0x0) {
LAB_00483d44:
        if (pbVar3 == (byte *)0x0) {
          return 1;
        }
      }
      else if (pbVar3 != (byte *)0x0) {
        pbVar2 = (byte *)*param_1;
        do {
          bVar1 = *pbVar2;
          bVar5 = bVar1 < *pbVar3;
          if (bVar1 != *pbVar3) {
LAB_00483d38:
            pbVar3 = (byte *)((1 - (uint)bVar5) - (uint)(bVar5 != 0));
            goto LAB_00483d44;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar2[1];
          bVar5 = bVar1 < pbVar3[1];
          if (bVar1 != pbVar3[1]) goto LAB_00483d38;
          pbVar2 = pbVar2 + 2;
          pbVar3 = pbVar3 + 2;
        } while (bVar1 != 0);
        pbVar3 = (byte *)0x0;
        goto LAB_00483d44;
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(DAT_0126dea0 + 8));
  }
  return 0;
}



// ===== 00485610 FUN_00485610

void FUN_00485610(void)

{
  FUN_00485160();
  return;
}



// ===== 004881e0 FUN_004881e0

float FUN_004881e0(float param_1,float param_2,float param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float local_8;
  
  if (param_4 == 0x20) {
    return param_1;
  }
  if (param_1 == param_2) {
    return 0.0;
  }
  fVar2 = (float)(0xffffffff >> (0x20U - (char)param_4 & 0x1f));
  if (param_1 == param_3) {
    return fVar2;
  }
  fVar1 = (float)(int)fVar2;
  if ((int)fVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_8 = (float)(longlong)ROUND(fVar1 * ((param_1 - param_2) / (param_3 - param_2)));
  return local_8;
}



// ===== 0048c080 FUN_0048c080

void FUN_0048c080(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 4) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4) + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 0048e3e0 FUN_0048e3e0

void FUN_0048e3e0(ushort param_1,uint param_2,ushort param_3)

{
  uint *in_ECX;
  
  if ((int)param_2 < 4) {
    *in_ECX = ((uint)param_1 * 8 | param_2) << 0xd | (uint)param_3;
    return;
  }
  *in_ECX = CONCAT22(param_1,param_3) | 0x8000;
  return;
}



// ===== 00490f60 FUN_00490f60

undefined4 FUN_00490f60(void)

{
  int *piVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) == 0) {
    return 0;
  }
  piVar1 = (int *)**(int **)(in_ECX + 4);
  if (piVar1 != *(int **)(in_ECX + 4)) {
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar1,DAT_011e86d8);
  }
  return piVar1[2];
}



// ===== 00492000 FUN_00492000

void FUN_00492000(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004021d0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 004b7ef0 FUN_004b7ef0

void FUN_004b7ef0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  puVar1 = (undefined4 *)FUN_004b7dd0(param_1);
  *puVar1 = *param_2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// ===== 004bbad0 FUN_004bbad0

void FUN_004bbad0(int param_1,int *param_2)

{
  float fVar1;
  uint uVar2;
  
  (**(code **)(*param_2 + 0x18))(param_1,8);
  (**(code **)(*param_2 + 0x18))((float *)(param_1 + 0x10),4);
  (**(code **)(*param_2 + 0x18))((float *)(param_1 + 0x14),4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x1c,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0xb8,1);
  fVar1 = *(float *)(param_1 + 0x10) / ((float)*(int *)(param_1 + 0x1c) - 1.0);
  *(float *)(param_1 + 0x14) = fVar1;
  *(float *)(param_1 + 0x18) = 1.0 / fVar1;
  (**(code **)(*param_2 + 0x18))((int *)(param_1 + 0x28),4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x3c,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x2c,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x40,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x30,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x44,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x34,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x48,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x38,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x4c,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x50,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x60,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x54,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 100,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x58,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x68,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x5c,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x6c,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x70,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x90,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x74,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x94,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x78,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x98,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x7c,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x9c,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x80,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0xa0,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x84,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0xa4,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x88,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0xa8,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0x8c,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0xac,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0xb4,4);
  (**(code **)(*param_2 + 0x18))(param_1 + 0xb0,4);
  uVar2 = param_2[4] + (-param_2[4] & 0xfU);
  param_2[4] = uVar2;
  if ((uint)param_2[5] < uVar2) {
    param_2[5] = uVar2;
  }
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(int *)(param_1 + 0x24) = param_2[4];
  param_2[4] = param_2[4] + *(int *)(param_1 + 0x28);
  if ((uint)param_2[5] < (uint)param_2[4]) {
    param_2[5] = param_2[4];
  }
  return;
}



// ===== 004bed30 FUN_004bed30

void FUN_004bed30(float *param_1,float *param_2,float *param_3,float *param_4)

{
  *param_1 = (1.0 - *param_4) * *param_2 + *param_3 * *param_4;
  param_1[1] = (1.0 - param_4[1]) * param_2[1] + param_3[1] * param_4[1];
  param_1[2] = (1.0 - param_4[2]) * param_2[2] + param_3[2] * param_4[2];
  param_1[3] = (1.0 - param_4[3]) * param_2[3] + param_3[3] * param_4[3];
  return;
}



// ===== 004cacc0 FUN_004cacc0

void FUN_004cacc0(void)

{
  uint *Destination;
  uint uVar1;
  uint uVar2;
  int in_ECX;
  
  Destination = (uint *)(in_ECX + 0xdc);
  do {
    uVar1 = *Destination;
    uVar2 = InterlockedCompareExchange((LONG *)Destination,uVar1 | 0x10,uVar1);
  } while (uVar2 != uVar1);
  if (DAT_012790c4 != (int *)0x0) {
    (**(code **)(*DAT_012790c4 + 0x154))((float)*(double *)(DAT_0126deec + 0x40));
  }
  do {
    uVar1 = *Destination;
    uVar2 = InterlockedCompareExchange((LONG *)Destination,uVar1 & 0xffffffef,uVar1);
  } while (uVar2 != uVar1);
  return;
}



// ===== 004d3fa0 FUN_004d3fa0

void FUN_004d3fa0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x38);
  return;
}



// ===== 004dbe80 FUN_004dbe80

void FUN_004dbe80(undefined4 param_1)

{
  FUN_004665d0(param_1,DAT_0127903c);
  return;
}



// ===== 004deb00 FUN_004deb00

void FUN_004deb00(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004df360 FUN_004df360

void FUN_004df360(void)

{
  int in_ECX;
  
  FUN_004dd420();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004ee810 FUN_004ee810

void FUN_004ee810(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_004ee770();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 004f5030 FUN_004f5030

void FUN_004f5030(void)

{
  int in_ECX;
  
  FUN_004f4630();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004f89b0 FUN_004f89b0

undefined4 FUN_004f89b0(ushort *param_1,undefined4 *param_2,float param_3,float param_4)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  undefined4 uVar7;
  int *in_ECX;
  
  iVar1 = *in_ECX;
LAB_004f89cd:
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          pfVar2 = (float *)in_ECX[3];
          pfVar6 = (float *)((uint)*param_1 * 0x10 + *(int *)(iVar1 + 0x40));
          fVar3 = pfVar2[1] * pfVar6[1] + *pfVar6 * *pfVar2 + pfVar2[2] * pfVar6[2];
          fVar4 = pfVar2[5] * pfVar6[1] + pfVar2[4] * *pfVar6 + pfVar2[6] * pfVar6[2] + pfVar6[3];
          if (-0.0001 <= fVar3) break;
          fVar3 = (1.0 / fVar3) * (-0.0 - fVar4);
          if (fVar3 <= param_4) {
            if (param_3 <= fVar3) {
              if ((short)param_1[2] < 1) {
                cVar5 = (*(code *)*param_2)();
              }
              else {
                cVar5 = FUN_004f89b0(*(int *)(iVar1 + 0x48) + (short)param_1[2] * 8,param_2,param_3,
                                     fVar3);
              }
              if (cVar5 != '\0') {
                return 1;
              }
              if ((short)param_1[1] < 1) {
                uVar7 = (*(code *)*param_2)();
                return uVar7;
              }
              param_1 = (ushort *)(*(int *)(iVar1 + 0x48) + (short)param_1[1] * 8);
            }
            else {
              if ((short)param_1[1] < 1) {
                uVar7 = (*(code *)*param_2)();
                return uVar7;
              }
              param_1 = (ushort *)(*(int *)(iVar1 + 0x48) + (short)param_1[1] * 8);
            }
          }
          else {
            if ((short)param_1[2] < 1) {
              uVar7 = (*(code *)*param_2)();
              return uVar7;
            }
            param_1 = (ushort *)(*(int *)(iVar1 + 0x48) + (short)param_1[2] * 8);
          }
        }
        if (0.0001 < fVar3) break;
        if (fVar4 <= 0.0) goto LAB_004f8c66;
        if ((short)param_1[2] < 1) goto LAB_004f8d82;
        param_1 = (ushort *)(*(int *)(iVar1 + 0x48) + (short)param_1[2] * 8);
      }
      fVar3 = (1.0 / fVar3) * (-0.0 - fVar4);
      if (fVar3 <= param_4) break;
LAB_004f8c66:
      if ((short)param_1[1] < 1) {
        uVar7 = (*(code *)*param_2)();
        return uVar7;
      }
      param_1 = (ushort *)(*(int *)(iVar1 + 0x48) + (short)param_1[1] * 8);
    }
    if (param_3 <= fVar3) {
      if ((short)param_1[1] < 1) {
        cVar5 = (*(code *)*param_2)();
      }
      else {
        cVar5 = FUN_004f89b0(*(int *)(iVar1 + 0x48) + (short)param_1[1] * 8,param_2,param_3,fVar3);
      }
// ===== 00504270 FUN_00504270

void FUN_00504270(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  return;
}



// ===== 005059f0 FUN_005059f0

void FUN_005059f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    puVar2 = param_1;
    do {
      puVar3 = puVar2 + 3;
      *puVar1 = *puVar2;
      puVar1[1] = *(undefined4 *)((int)param_1 + (-8 - (int)param_3) + (int)(puVar1 + 3));
      puVar1[2] = puVar2[2];
      puVar1 = puVar1 + 3;
      puVar2 = puVar3;
    } while (puVar3 != param_2);
  }
  return;
}



// ===== 0051c290 FUN_0051c290

undefined4 FUN_0051c290(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (0x1fffffff < param_1) {
    uVar1 = std::length_error::ctor_dtor();
  }
  iVar2 = std::bad_alloc::ctor_dtor(param_1,uVar1);
  *(int *)(in_ECX + 4) = iVar2;
  *(int *)(in_ECX + 8) = iVar2;
  iVar2 = iVar2 + param_1 * 8;
  *(int *)(in_ECX + 0xc) = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



// ===== 0051c6c0 FUN_0051c6c0

int FUN_0051c6c0(int param_1,int param_2,undefined4 param_3)

{
  FUN_0051c320(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// ===== 0052cd50 FUN_0052cd50

void FUN_0052cd50(byte param_1)

{
  LONG LVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00531dd0 FUN_00531dd0

void FUN_00531dd0(void)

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



// ===== 00536090 FUN_00536090

void FUN_00536090(void)

{
  if (DAT_01279828 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279828)(1);
  }
  DAT_01279828 = (undefined4 *)0x0;
  return;
}



// ===== 005392c0 FUN_005392c0

undefined4 FUN_005392c0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0053a3d0 FUN_0053a3d0

void FUN_0053a3d0(void)

{
  return;
}



// ===== 00552e60 FUN_00552e60

ushort * FUN_00552e60(int param_1,undefined4 param_2,void *param_3,int param_4)

{
  int iVar1;
  ushort *puVar2;
  int in_ECX;
  
  iVar1 = param_4;
  puVar2 = (ushort *)FUN_00558880(&param_4,param_2,5,param_4);
  if (puVar2 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_4;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  memcpy_s((void *)((uint)*puVar2 * 0x10 + *(int *)(param_1 + 0x264)),(uint)puVar2[1] << 4,param_3,
           iVar1 << 4);
  return puVar2;
}



// ===== 00561330 FUN_00561330

void FUN_00561330(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar3 = DAT_01279b0c;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38e58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00bbb660(DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88));
  piVar5 = (int *)**(int **)(iVar3 + 4);
  local_4 = 0;
  if (piVar5 != *(int **)(iVar3 + 4)) {
    do {
      (**(code **)(**(int **)(piVar5[6] + 0x18) + 0x118))(*(int **)(piVar5[6] + 0x18));
      if (*(char *)((int)piVar5 + 0x21) == '\0') {
        piVar2 = (int *)piVar5[2];
        if (*(char *)((int)piVar2 + 0x21) == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x21);
          piVar5 = piVar2;
          piVar2 = (int *)*piVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar2 + 0x21);
            piVar5 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar1 = *(char *)(piVar5[1] + 0x21);
          piVar4 = (int *)piVar5[1];
          piVar2 = piVar5;
          while ((piVar5 = piVar4, cVar1 == '\0' && (piVar2 == (int *)piVar5[2]))) {
            cVar1 = *(char *)(piVar5[1] + 0x21);
            piVar4 = (int *)piVar5[1];
            piVar2 = piVar5;
          }
        }
      }
    } while (piVar5 != *(int **)(iVar3 + 4));
  }
  local_4 = 0xffffffff;
  FUN_00bbb6a0();
  ExceptionList = local_c;
  return;
}



// ===== 00562b60 FUN_00562b60

void FUN_00562b60(int *param_1)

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



// ===== 00562f10 FUN_00562f10

void FUN_00562f10(undefined4 param_1,char param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *local_4;
  
  iVar6 = 0;
  local_4 = (int *)0x0;
  FUN_00553f30(param_1,0x31);
  FUN_0057f6c0(param_1,&local_4);
  if ((*local_4 != DAT_010f2abc) && (DAT_010f2abc != -1)) {
    FPStateSaver::ctor_dtor(param_5);
    param_2 = '\x01';
  }
  uVar1 = *(undefined4 *)(*(int *)(param_3 + 0x40) + 0x18);
  FUN_0057f890(param_1,uVar1,param_4,0);
  iVar2 = *(int *)(param_3 + 0x40);
  piVar5 = (int *)(iVar2 + 0x4c);
  if (0 < *piVar5) {
    iVar3 = 0;
    puVar4 = (undefined4 *)(param_3 + 0x44);
    do {
      (**(code **)(*(int *)*puVar4 + 0x38))
                (uVar1,*(undefined4 *)(*(int *)(iVar2 + 0x54) + 4 + iVar3));
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar6 < *piVar5);
  }
  if (param_2 == '\0') {
    FPStateSaver::ctor_dtor(param_5);
    DAT_010f2abc = *local_4;
    return;
  }
  FPStateSaver::ctor_dtor(param_5,*local_4);
  DAT_010f2abc = *local_4;
  return;
}



// ===== 00563920 FUN_00563920

void FUN_00563920(void)

{
  FUN_005636c0();
  return;
}



// ===== 0057c110 FUN_0057c110

void FUN_0057c110(void)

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



// ===== 0057ca40 FUN_0057ca40

void FUN_0057ca40(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x15) != '\0') {
    return;
  }
  FUN_0057ca40(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0xc) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(param_1 + 0xc) + -4,DAT_011e86d8);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e86d8);
}



// ===== 00587810 FUN_00587810

void FUN_00587810(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  LONG LVar5;
  int in_ECX;
  double dVar6;
  undefined4 local_14;
  wchar_t *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3a910;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  local_10 = (wchar_t *)0x0;
  local_14 = 0;
  local_4 = 1;
  FUN_00586640(&local_10,&local_14);
  piVar1 = (int *)(in_ECX + 0x10);
  iVar3 = FUN_00586700(&local_10,piVar1,param_1);
  if (iVar3 == 0) {
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(iVar3 + 4);
  }
  uVar4 = FUN_005873c0(iVar3,*piVar1,&local_14,in_ECX + 8);
  *(undefined4 *)(in_ECX + 0xc) = uVar4;
  iVar3 = *piVar1;
  if (iVar3 == 0x10) {
    if ((DAT_0127905c == 0) || (*(int *)(DAT_0127905c + 0x138) == 0)) {
      std::bad_alloc::ctor_dtor(0);
    }
    else {
      uVar4 = FUN_00588ef0(&local_14);
      std::bad_alloc::ctor_dtor(uVar4);
    }
  }
  else if (((iVar3 == 3) || (iVar3 == 0x12)) || (iVar3 == 4)) {
    uVar4 = FUN_00585cf0(&local_10);
    *(undefined4 *)(in_ECX + 0x14) = uVar4;
  }
  else if (iVar3 == 0xc) {
    uVar4 = FUN_00585f00(&local_14);
    *(undefined4 *)(in_ECX + 0x1c) = uVar4;
  }
  else if (iVar3 == 0xf) {
    uVar4 = FUN_0076ed00(&local_10,*(undefined4 *)(in_ECX + 0x24),&local_14,uVar2);
    *(undefined4 *)(in_ECX + 0x28) = uVar4;
  }
  if (*piVar1 == 8) {
    dVar6 = _wtof(local_10);
    *(float *)(in_ECX + 0x18) = (float)dVar6;
  }
  if (local_14 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  if (local_10 != (wchar_t *)0x0) {
    LVar5 = InterlockedDecrement((LONG *)(local_10 + -2));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -2,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}


// ===== 00589690 FUN_00589690

void FUN_00589690(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00588e70(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 0058f120 FUN_0058f120

void FUN_0058f120(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 005921e0 FUN_005921e0

void FUN_005921e0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 8);
  FUN_005909f0(param_2);
  *param_1 = uVar1;
  param_1[1] = 0;
  return;
}



// ===== 00598870 FUN_00598870

undefined4 FUN_00598870(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0059a860 FUN_0059a860

void FUN_0059a860(void)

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



// ===== 005a1660 FUN_005a1660

void FUN_005a1660(void)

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



// ===== 005b0920 FUN_005b0920

void FUN_005b0920(void)

{
  if (DAT_01279d5c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d5c)(1);
  }
  DAT_01279d5c = (undefined4 *)0x0;
  return;
}



// ===== 005ba3b0 FUN_005ba3b0

void FUN_005ba3b0(void)

{
  int in_ECX;
  
  FUN_005b9df0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 005caf70 FUN_005caf70

void FUN_005caf70(uint param_1)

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
  puStack_c = &LAB_00e3e530;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  if (0x1fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar3 = extraout_EDX;
  }
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3;
  }
  if (uVar1 < uVar3) {
    iVar2 = std::bad_alloc::ctor_dtor(uVar3);
    local_8 = 0;
    FUN_005c84c0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 8;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 005d3e90 FUN_005d3e90

int FUN_005d3e90(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x24;
}



// ===== 005d9b00 FUN_005d9b00

undefined4 FUN_005d9b00(float *param_1,float *param_2,undefined4 param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  int *in_ECX;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar1 = param_2;
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  local_c = *param_1;
  local_4 = param_1[2];
  local_8 = param_1[1];
  if (param_4 == 0) {
    local_8 = local_8 - (float)in_ECX[2];
  }
  else if (param_4 == 2) {
    local_8 = (float)in_ECX[2] + local_8;
  }
  FUN_005efc30(param_3,&param_1,&param_2);
  local_c = (float)(int)param_1 * (float)in_ECX[3] + local_c;
  local_4 = (float)(int)param_2 * (float)in_ECX[3] + local_4;
  iVar2 = FUN_00595430(&local_c,in_ECX[1]);
  if (iVar2 == *in_ECX) {
    *pfVar1 = local_c;
    pfVar1[1] = local_8;
    pfVar1[2] = local_4;
    return 1;
  }
  return 0;
}



// ===== 005ebfa0 FUN_005ebfa0

void FUN_005ebfa0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d48e0(param_1,param_2,param_3);
  return;
}



// ===== 005efb10 FUN_005efb10

void FUN_005efb10(uint param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 local_8;
  uint local_4;
  
  uVar2 = param_1;
  puVar3 = *(undefined4 **)(in_ECX + 0xc);
  if (puVar3 != *(undefined4 **)(in_ECX + 0x10)) {
    do {
      local_4 = local_4 & 0xfffffff0;
      local_8 = *puVar3;
      iVar1 = *(int *)(uVar2 + 4);
      if ((iVar1 == 0) ||
         ((uint)(*(int *)(uVar2 + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(uVar2 + 8) - iVar1 >> 3))) {
        FUN_005ecbf0(*(undefined4 *)(uVar2 + 8),1,&local_8);
      }
      else {
        iVar1 = *(int *)(uVar2 + 8);
        param_1 = param_1 & 0xffffff00;
        FUN_005ebfd0(iVar1,1,&local_8,uVar2,param_1,param_1);
        *(int *)(uVar2 + 8) = iVar1 + 8;
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(in_ECX + 0x10));
  }
  return;
}



// ===== 005f1740 FUN_005f1740

undefined4 FUN_005f1740(char param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  int iVar10;
  int *in_ECX;
  int iVar11;
  int iVar12;
  int iVar13;
  
  FUN_005e6eb0(&DAT_010f4004);
  if (*in_ECX == 6) {
    iVar13 = in_ECX[0x1e];
  }
  else {
    iVar13 = in_ECX[0x1d];
  }
  cVar9 = FUN_005d4020();
  if (cVar9 != '\0') {
    FUN_005d3b30();
    if (*(int *)(iVar13 + 0xa4c) != 0) {
      iVar12 = (*(int *)(iVar13 + 0xa50) - *(int *)(iVar13 + 0xa4c)) / 0x24;
      if (1 < iVar12) {
        iVar11 = *(int *)(in_ECX[1] + 0x1d8);
        fVar1 = *(float *)(iVar11 + 0x94);
        fVar2 = *(float *)(iVar11 + 0x9c);
        fVar3 = *(float *)(iVar11 + 0x98);
        fVar4 = *(float *)(iVar11 + 0x14c);
        iVar12 = iVar12 + -1;
        if (in_ECX[0x14] < iVar12) {
          iVar11 = iVar12 * 0x24;
          do {
            FUN_005d3b30();
            iVar10 = *(int *)(iVar13 + 0xa4c);
            iVar5 = *(int *)(*(int *)(in_ECX[1] + 0x1d8) + 0x178);
            fVar6 = *(float *)(iVar10 + 0x14 + iVar11) - fVar1;
            fVar7 = *(float *)(iVar10 + 0x18 + iVar11) - (fVar3 - fVar4);
            fVar8 = *(float *)(iVar10 + 0x1c + iVar11) - fVar2;
            fVar6 = fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8;
            if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
              iVar10 = 1;
            }
            else {
              iVar10 = 0;
            }
            fVar7 = *(float *)(iVar10 * 0x5c + 0x98 + **(int **)(DAT_01279d80 + 0x3c0)) + 1.0;
            if ((fVar6 <= fVar7 * fVar7) &&
               (fVar7 = *(float *)(iVar10 * 0x5c + 0x94 + **(int **)(DAT_01279d80 + 0x3c0)) + 0.1,
               fVar7 * fVar7 <= fVar6)) {
              FUN_005d3b30();
              FUN_005f0020(&DAT_01279ea8);
              in_ECX[0x1c] = 0x461c3c00;
              in_ECX[0x14] = iVar12;
              in_ECX[0x17] = 0;
              w_LeaveCriticalSection();
              return 1;
            }
            if (param_1 != '\0') break;
            iVar12 = iVar12 + -1;
            iVar11 = iVar11 + -0x24;
          } while (in_ECX[0x14] < iVar12);
        }
      }
    }
    w_LeaveCriticalSection();
  }
  return 0;
}



// ===== 005fbec0 FUN_005fbec0

void FUN_005fbec0(uint param_1,undefined1 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3f9d8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  iVar3 = *(int *)(in_ECX + 4);
  local_4 = 0;
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x24;
  }
  if (uVar2 < param_1) {
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0x24;
    }
    gaia::AIMap_PositionInfo::ctor_dtor(*(undefined4 *)(in_ECX + 8),param_1 - iVar3,&param_2);
  }
  else if (iVar3 != 0) {
    if (param_1 < (uint)((*(int *)(in_ECX + 8) - iVar3) / 0x24)) {
      FUN_005bbd50(&param_1,iVar3 + param_1 * 0x24,*(int *)(in_ECX + 8));
    }
  }
  local_4 = 0xffffffff;
  gaia::AIMap_PositionInfo::ctor_dtor(uVar1);
  ExceptionList = local_c;
  return;
}



// ===== 006015e0 FUN_006015e0

void FUN_006015e0(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3fb8b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_005e6e40(DAT_01106d90 ^ (uint)(auStack_e + -10));
  FUN_005e6e40();
  FUN_005e6e40();
  FUN_004e8df0(0xff);
  *(uint *)(in_ECX + 0x74) = *(uint *)(in_ECX + 0x74) & 0xfffffff0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  local_4 = 0;
  FUN_005e6e40();
  *(undefined1 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 3;
  ExceptionList = local_c;
  return;
}



// ===== 00617c30 FUN_00617c30

void FUN_00617c30(int param_1)

{
  TlsGetValue(DAT_0195b754);
  FUN_00a49ce0(param_1,*(undefined2 *)(param_1 + 4),0x25);
  return;
}



// ===== 006205a0 FUN_006205a0

void FUN_006205a0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,uVar1 & 0x3fffffff,0x15);
  }
  return;
}



// ===== 0062df10 FUN_0062df10

void FUN_0062df10(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)(in_ECX + 4) = 1;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  return;
}



// ===== 0062eb60 FUN_0062eb60

void FUN_0062eb60(undefined4 param_1)

{
  FUN_0065d700(param_1,7);
  return;
}



// ===== 00630c70 FUN_00630c70

void FUN_00630c70(void)

{
  char *in_ECX;
  int iVar1;
  int *piVar2;
  
  if (*in_ECX != '\0') {
    Netlib::UserIdentifier::ctor_dtor();
    *in_ECX = '\0';
  }
  piVar2 = &DAT_0153cdc0;
  do {
    if (*piVar2 != 0) {
      FUN_0063ba60();
    }
    piVar2 = piVar2 + 1;
  } while ((int)piVar2 < 0x153cdd0);
  if (in_ECX[0x2e8] != '\0') {
    in_ECX[0x2e8] = '\0';
    piVar2 = (int *)(in_ECX + 0x2f8);
    iVar1 = 2;
    do {
      if (*piVar2 != 0) {
        if (piVar2[-3] == 0x3e5) {
          in_ECX[0x2e8] = '\x01';
        }
        else {
          CloseHandle((HANDLE)*piVar2);
          *piVar2 = 0;
        }
      }
      piVar2 = piVar2 + 7;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (3 < *(uint *)(in_ECX + 0x1c)) {
    in_ECX[0x2e0] = '\0';
  }
  return;
}



// ===== 0063ae30 FUN_0063ae30

undefined4 FUN_0063ae30(void)

{
  int in_ECX;
  
  if (((*(char *)(in_ECX + 0x88) == '\0') && (*(uint *)(in_ECX + 0xb0) < 4)) &&
     (*(int *)(in_ECX + 0xb4) != -0x80000000)) {
    return 0;
  }
  return 1;
}



// ===== 0065cc60 FUN_0065cc60

void FUN_0065cc60(char *param_1)

{
  uint uVar1;
  int in_ECX;
  byte *pbVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x14);
  pbVar2 = (byte *)(in_ECX + 0x31);
  *pbVar2 = *pbVar2 | *(uint *)(in_ECX + 0x18) == uVar1;
  if (*pbVar2 == 0) {
    if (*param_1 != '\0') {
      pbVar2 = (byte *)(*(int *)(in_ECX + 8) + (uVar1 >> 3));
      *pbVar2 = *pbVar2 | '\x01' << ((byte)uVar1 & 7);
    }
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  }
  return;
}



// ===== 0065d3a0 FUN_0065d3a0

void FUN_0065d3a0(undefined4 *param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 uVar5;
  
  iVar2 = *(int *)(in_ECX + 0x18);
  iVar3 = *(int *)(in_ECX + 0x14);
  uVar5 = 0;
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | (uint)(iVar2 - iVar3) < 0x20;
  if (*pbVar1 == 0) {
    uVar5 = __aullshr();
    *(int *)(in_ECX + 0x14) = iVar3 + 0x20;
  }
  uVar4 = 0;
  iVar3 = *(int *)(in_ECX + 0x14);
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | (uint)(iVar2 - iVar3) < 0x20;
  if (*pbVar1 == 0) {
    uVar4 = __aullshr();
    *(int *)(in_ECX + 0x14) = iVar3 + 0x20;
  }
  *param_1 = uVar5;
  param_1[1] = uVar4;
  return;
}



// ===== 00661430 FUN_00661430

/* WARNING: Removing unreachable block (ram,0x006614d6) */
/* WARNING: Removing unreachable block (ram,0x006614ed) */
/* WARNING: Removing unreachable block (ram,0x006614f8) */
/* WARNING: Removing unreachable block (ram,0x00661502) */
/* WARNING: Removing unreachable block (ram,0x0066158e) */
/* WARNING: Removing unreachable block (ram,0x0066159e) */
/* WARNING: Removing unreachable block (ram,0x00661536) */
/* WARNING: Removing unreachable block (ram,0x0066155e) */
/* WARNING: Removing unreachable block (ram,0x00661560) */
/* WARNING: Removing unreachable block (ram,0x00661574) */
/* WARNING: Removing unreachable block (ram,0x0066157f) */
/* WARNING: Removing unreachable block (ram,0x00661586) */
/* WARNING: Removing unreachable block (ram,0x0066158a) */

void FUN_00661430(int param_1)

{
  int in_ECX;
  void *pvStack_3c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e45268;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  w_memset(in_ECX + 0x18,0);
  if (*(int *)(param_1 + 8) != 0) {
    Netlib::Bitstream::ctor_dtor(*(int *)(param_1 + 8),0);
    uStack_4 = 0;
    memmove(pvStack_3c,*(void **)(param_1 + 0xc),*(size_t *)(param_1 + 8));
    Netlib::Bitstream::vf05();
    FUN_0065d2a0();
    FUN_0065d1c0();
    uStack_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor();
  }
  w_memset(in_ECX + 0x18,0);
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined1 *)(in_ECX + 2) = 1;
  ExceptionList = local_c;
  return;
}



// ===== 00662d90 FUN_00662d90

void FUN_00662d90(uint *param_1,int param_2)

{
  uint uVar1;
  uint *in_ECX;
  uint *puVar2;
  uint uVar3;
  
  uVar1 = *in_ECX;
  uVar3 = 0;
  *param_1 = 0x80000000;
  if (uVar1 != 0) {
    puVar2 = in_ECX + 0x34;
    while (((puVar2[-1] != *(uint *)(param_2 + 0x44) || (*puVar2 != *(uint *)(param_2 + 0x48))) ||
           (puVar2[1] != *(uint *)(param_2 + 0x4c)))) {
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 0x14;
      if (uVar1 <= uVar3) {
        return;
      }
    }
    *param_1 = uVar3;
  }
  return;
}



// ===== 00663310 FUN_00663310

undefined4 FUN_00663310(void)

{
  return 0x2c;
}



// ===== 00669130 FUN_00669130

void FUN_00669130(void)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x38) + 4))();
    iVar1 = *(int *)(in_ECX + 0x38);
    LVar2 = InterlockedDecrement((LONG *)(iVar1 + 4));
    if (LVar2 == 0) {
      thunk_FUN_00401f40(iVar1);
    }
    *(undefined4 *)(in_ECX + 0x38) = 0;
  }
  return;
}



// ===== 0066b360 FUN_0066b360

void FUN_0066b360(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x17c) == '\0') {
    FUN_0066a680(param_1);
    if (*(int *)(in_ECX + 0x97f4) != 0) {
      (**(code **)(**(int **)(in_ECX + 0x97f4) + 4))(param_1);
    }
    if (*(int *)(in_ECX + 0x97f0) != 0) {
      (**(code **)(**(int **)(in_ECX + 0x97f0) + 0xc))(param_1);
    }
  }
  return;
}



// ===== 006712b0 FUN_006712b0

int FUN_006712b0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  undefined *puVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e465fe;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_017b7bd0 < 0x77f7) {
    iVar1 = (&DAT_017b7bd4)[DAT_017b7bd0];
    (&DAT_017b7bd4)[DAT_017b7bd0] = 0;
    DAT_017b7bd0 = DAT_017b7bd0 + 1;
    *(undefined1 *)(iVar1 + 0x2c) = 1;
    w_memmove(0,0);
    ExceptionList = local_c;
    return iVar1;
  }
  puVar3 = DAT_017b7b68;
  if (DAT_017b7b68 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    w_EnterCriticalSection();
    if (DAT_017b7b68 == (undefined *)0x0) {
      if ((DAT_017b7b64 & 1) == 0) {
        DAT_017b7b64 = DAT_017b7b64 | 1;
        local_4 = 0;
        FUN_00633920(3,"inbound-fragment-queue");
        local_4 = 0xffffffff;
      }
      DAT_017b7b68 = &DAT_017b7b58;
    }
    puVar3 = DAT_017b7b68;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    puVar2 = (undefined4 *)*in_ECX;
    if (*(char *)(puVar2 + 1) == '\0') {
      (**(code **)*puVar2)();
    }
    FUN_006337a0(puVar3,"%s: Out of free InboundFragments!",puVar2 + 1);
  }
  ExceptionList = local_c;
  return 0;
}



// ===== 0067a3a0 FUN_0067a3a0

void FUN_0067a3a0(int param_1)

{
  thunk_FUN_0065d250(param_1);
  thunk_FUN_0065d250(param_1 + 4);
  thunk_FUN_0065d250(param_1 + 8);
  return;
}



// ===== 0067bfe0 FUN_0067bfe0

void FUN_0067bfe0(int param_1)

{
  int iVar1;
  
  iVar1 = 0x10;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d4c0(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// ===== 0067e630 FUN_0067e630

void FUN_0067e630(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  Netlib::KeyPair::ctor_dtor();
  in_ECX[2] = param_3;
  in_ECX[0x76] = 0;
  in_ECX[0x78] = 0;
  in_ECX[0x77] = 0;
  FUN_0067d230(param_1);
  in_ECX[0x78] = 0;
  in_ECX[0x77] = 0;
  in_ECX[0x75] = param_2;
  return;
}



// ===== 0067e6c0 FUN_0067e6c0

void FUN_0067e6c0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1d4) = 0;
  if (*(int *)(in_ECX + 0x1dc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x1dc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  FUN_0067d340(param_1);
  return;
}



// ===== 00681740 FUN_00681740

void FUN_00681740(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 00686920 FUN_00686920

void FUN_00686920(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *in_ECX;
  int *piVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47a1e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 8) == 1) {
    FUN_00684600(1);
  }
  if ((*(int *)(in_ECX + 0x9c) != 0) || (*(int *)(in_ECX + 0xd4) == 1)) {
    FUN_00636470(uVar2);
  }
  if (*(int *)(in_ECX + 8) == 2) {
    iVar3 = Ordinal_5330(*(undefined4 *)(in_ECX + 0x30),0);
    if (iVar3 != 0) {
      piVar4 = DAT_0193e3a8;
      if (DAT_0193e3a8 == (int *)0x0) {
        FUN_00471d60();
        if (DAT_0193e3a8 == (int *)0x0) {
          if ((DAT_0193e3a4 & 1) == 0) {
            DAT_0193e3a4 = DAT_0193e3a4 | 1;
            uStack_4 = 0;
            FUN_00473140(3,"MirroredSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e3a8 = &DAT_0193e398;
        }
        piVar4 = DAT_0193e3a8;
        FUN_00471d80();
      }
      iVar1 = *piVar4;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
        FUN_00472900(piVar4,"XSessionDelete failed with error = %08x",iVar3);
      }
    }
    CloseHandle(*(HANDLE *)(in_ECX + 0x30));
  }
  *in_ECX = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 00688f80 FUN_00688f80

int FUN_00688f80(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = (undefined1 *)(param_3 + 0x54);
    do {
      if (param_1 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)(param_1 + 0x48);
      }
      *(undefined4 *)(puVar1 + -0xc) = *puVar2;
      *(undefined4 *)(puVar1 + -8) = puVar2[1];
      puVar1[-0x50] = 0;
      if (param_1 == -0x50) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)(param_1 + 0x98);
      }
      *(undefined4 *)(puVar1 + 0x44) = *puVar2;
      *(undefined4 *)(puVar1 + 0x48) = puVar2[1];
      *puVar1 = 0;
      param_1 = param_1 + 0xa0;
      param_3 = param_3 + 0xa0;
      puVar1 = puVar1 + 0xa0;
    } while (param_1 != param_2);
  }
  return param_3;
}



// ===== 0068fa10 FUN_0068fa10

void FUN_0068fa10(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x160) = *puVar1;
  *(undefined4 *)(in_ECX + 0x164) = puVar1[1];
  *(undefined1 *)(in_ECX + 0x11c) = 0;
  return;
}



// ===== 00692da0 FUN_00692da0

int FUN_00692da0(int param_1,char *param_2,undefined4 *param_3,int *param_4,char param_5)

{
  undefined *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  void *unaff_EBX;
  int *piVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pcVar3 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48d1e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar5 = DAT_0193f968;
  if (DAT_0193f968 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
    if (DAT_0193f968 == (int *)0x0) {
      if ((DAT_0193f964 & 1) == 0) {
        DAT_0193f964 = DAT_0193f964 | 1;
        local_4 = 0;
        FUN_00473140(1,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193f968 = &DAT_0193f958;
    }
    piVar5 = DAT_0193f968;
    FUN_00471d80();
  }
  iVar4 = *piVar5;
  if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
      (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar5[1])) {
    param_2 = "true";
    if (param_5 == '\0') {
      param_2 = "false";
    }
    puVar1 = (&PTR_s_Public_010f55bc)[*param_4];
    if (*(char *)(param_3 + 1) == '\0') {
      (**(code **)*param_3)();
    }
    if (pcVar3[4] == '\0') {
      (*(code *)**(undefined4 **)pcVar3)();
    }
    FUN_00472900(piVar5,"PhaseChangeMessage(%s, %s, %s, %s, %s)",(&PTR_s_normal_011000a8)[param_1],
                 pcVar3 + 4,param_3 + 1,puVar1,param_2);
  }
  iVar4 = (**(code **)(*DAT_0153caa8 + 0xc))(0x378,0x38);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = Netlib::KeyPair::ctor_dtor();
  }
  *(undefined4 *)(iVar4 + 0xd0) = 1;
  *(undefined4 *)(iVar4 + 0x250) = local_4;
  *(undefined1 *)(iVar4 + 600) = 0;
  *(undefined8 *)(iVar4 + 0x298) = *(undefined8 *)(pcVar3 + 0x44);
  *(undefined2 *)(iVar4 + 0x2a0) = *(undefined2 *)(pcVar3 + 0x4c);
  *(undefined8 *)(iVar4 + 0x2a2) = *(undefined8 *)(pcVar3 + 0x4e);
  *(undefined8 *)(iVar4 + 0x2aa) = *(undefined8 *)(pcVar3 + 0x56);
  *(undefined2 *)(iVar4 + 0x2b2) = *(undefined2 *)(pcVar3 + 0x5e);
  FUN_00454d40(param_1);
  uVar2 = *(undefined4 *)param_2;
  *(undefined1 *)(iVar4 + 0x370) = param_3._0_1_;
  *(undefined4 *)(iVar4 + 0x36c) = uVar2;
  ExceptionList = unaff_EBX;
  return iVar4;
}



// ===== 0069b9c0 FUN_0069b9c0

void FUN_0069b9c0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1f1) = 0;
  *(undefined1 *)(in_ECX + 0x1f2) = 0;
  *(undefined1 *)(in_ECX + 0x1f6) = 0;
  return;
}



// ===== 006b67f0 FUN_006b67f0

undefined4 FUN_006b67f0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006bffe0 FUN_006bffe0

int * FUN_006bffe0(int *param_1,int param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,1);
  (**(code **)(*param_1 + 0x18))(param_2 + 1,1);
  (**(code **)(*param_1 + 0x18))(param_2 + 2,1);
  (**(code **)(*param_1 + 0x18))(param_2 + 3,1);
  (**(code **)(*param_1 + 0x18))(param_2 + 8,8);
  FUN_00490460(param_1,param_2 + 0x10);
  (**(code **)(*param_1 + 0x18))(param_2 + 0x18,8);
  (**(code **)(*param_1 + 0x18))(param_2 + 0x20,8);
  FUN_006bfce0(param_1,param_2 + 0x28);
  return param_1;
}



// ===== 006c04f0 FUN_006c04f0

int * FUN_006c04f0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_retaddr;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  iVar2 = 0;
  if (0 < unaff_retaddr) {
    iVar3 = 0;
    do {
      sr::SightCaster::vf05(param_1,*piVar1 + iVar3);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x30;
    } while (iVar2 < unaff_retaddr);
  }
  return param_1;
}



// ===== 006fa790 FUN_006fa790

void FUN_006fa790(uint param_1,undefined1 param_2)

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
    FUN_006fa3c0(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    FUN_006f99e0(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 006fa850 FUN_006fa850

void FUN_006fa850(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar5;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e4d2b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_3 = (uint *)*param_3;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    uVar5 = param_2;
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
      uVar5 = extraout_EDX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar6 < iVar1 + uVar5) {
      if (0x3fffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar6 < iVar1 + uVar5) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar6 = iVar2 + uVar5;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar3 = FUN_006f85e0(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_006fa110(uVar3,param_2,&param_3);
      param_3 = (uint *)((uint)param_3 & 0xffffff00);
      FUN_006f85e0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
// ===== 006fb4a0 FUN_006fb4a0

void FUN_006fb4a0(undefined4 param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x58);
  EnterCriticalSection(lpCriticalSection);
  uVar3 = param_1;
  FUN_006f9100();
  iVar1 = *(int *)(in_ECX + 0x78);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0x80) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0x7c) - iVar1 >> 2)))
  {
    FUN_006fa3c0(*(undefined4 *)(in_ECX + 0x7c),1,&param_1);
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x7c);
  *puVar2 = uVar3;
  *(undefined4 **)(in_ECX + 0x7c) = puVar2 + 1;
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// ===== 006fbe90 FUN_006fbe90

void FUN_006fbe90(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x25) == '\0') {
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



// ===== 007066b0 FUN_007066b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007066b0(int param_1,int param_2,int param_3,int *param_4,char param_5)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  float *pfVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  LPCRITICAL_SECTION p_Var8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  float fVar13;
  int iVar14;
  int iVar15;
  float10 fVar16;
  float fVar17;
  undefined4 local_2e4;
  char local_2e0 [4];
  float local_2dc;
  LPCRITICAL_SECTION local_2d8;
  float local_2d4;
  float local_2d0;
  LPCRITICAL_SECTION local_2c8;
  uint local_2c4;
  LPCRITICAL_SECTION local_2bc;
  float local_2b8;
  int *local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  LPCRITICAL_SECTION local_294;
  LPCRITICAL_SECTION local_290;
  uint local_28c;
  LPCRITICAL_SECTION local_288;
  int local_284;
  float afStack_280 [12];
  float afStack_250 [12];
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  LPCRITICAL_SECTION p_Stack_210;
  float afStack_20c [30];
  undefined4 local_194;
  undefined1 local_190 [16];
  undefined1 local_180 [16];
  undefined1 auStack_170 [16];
  undefined4 local_160 [16];
  undefined4 auStack_120 [15];
  undefined4 auStack_e4 [5];
  undefined1 local_d0 [64];
  undefined4 auStack_90 [29];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4d59b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar11 = *(uint *)(DAT_01279be8 + 0x24) & 0xffff;
  local_2c8 = (LPCRITICAL_SECTION)(&DAT_011e8cf0)[uVar11 * 2];
  local_2c4 = (&DAT_011e8cf4)[uVar11 * 2];
  if (local_2c4 == *(uint *)(DAT_01279be8 + 0x24)) {
    local_2bc = local_2c8;
  }
  else {
    local_2bc = (LPCRITICAL_SECTION)0x0;
  }
  local_294 = local_2bc;
  FUN_00728110(param_2,DAT_01106d90 ^ (uint)(local_2e0 + -0x10));
  iVar14 = 0;
// ===== 00712b40 FUN_00712b40

void FUN_00712b40(void)

{
  std::bad_alloc::ctor_dtor(4,10,0,4);
  return;
}



// ===== 00715b30 FUN_00715b30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00715b30(void)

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
    iVar4 = FUN_00680cd0();
    _DAT_010eea10 = *(int *)(iVar4 + 0x20);
    _DAT_010eea14 = *(int *)(iVar4 + 0x24);
    if ((_DAT_010eea10 != 0) || (_DAT_010eea14 != -0x80000000)) {
      cVar3 = FUN_00682cf0();
      if ((cVar3 == '\0') && (cVar3 = FUN_00682d10(), cVar3 == '\0')) {
        if (DAT_011b63eb == '\0') {
          iVar4 = FUN_00744ed0(&DAT_010eea10);
        }
        else {
          iVar4 = FUN_00744f60(&DAT_010eea10);
        }
      }
      else {
        iVar4 = FUN_00744dc0(&DAT_010eea10);
      }
      std::bad_alloc::ctor_dtor(*(undefined4 *)(iVar4 + 0x18));
      std::bad_alloc::ctor_dtor(*(undefined4 *)(iVar4 + 0x1c));
    }
  }
  if (DAT_011b6407 != '\0') {
    FUN_0074aa10(&DAT_010c76b8);
    FUN_0074ac90(&DAT_010e1450);
    FUN_0074a3b0(&DAT_010ee1d0);
  }
  if (DAT_019401c8 == 7) {
    cVar3 = FUN_00693710();
    DAT_011b63f0 = 1;
    if (cVar3 == '\0') goto LAB_00715c8c;
  }
  else {
LAB_00715c8c:
    DAT_011b63f0 = 0;
  }
  DAT_011b63ef = 0;
  DAT_011b63f1 = 0;
// ===== 007165e0 FUN_007165e0

void FUN_007165e0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x150) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x150))) {
    FUN_00716570(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00714bd0(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x150;
  return;
}



// ===== 0071c360 FUN_0071c360

undefined4 FUN_0071c360(undefined4 param_1,uint *param_2)

{
  char cVar1;
  
  cVar1 = FUN_00429800(param_1,L"backbuffer");
  if (cVar1 == '\0') {
    *param_2 = 0;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"hdrbuffer");
  if (cVar1 == '\0') {
    *param_2 = (uint)(*(int *)(*(int *)(DAT_01279898 + 8) + 0xa4) != 0);
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"scaledhdrbuffer");
  if (cVar1 == '\0') {
    *param_2 = 2;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"tonemap");
  if (cVar1 == '\0') {
    *param_2 = 3;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"shadowbuffer");
  if (cVar1 == '\0') {
    *param_2 = 7;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"bloom0");
  if (cVar1 == '\0') {
    *param_2 = 0xd;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"bloom1");
  if (cVar1 == '\0') {
    *param_2 = 0xe;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"burnorthodepth");
  if (cVar1 == '\0') {
    *param_2 = 0x1e;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"burnbounce");
  if (cVar1 == '\0') {
    *param_2 = 0x20;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"burndepth0");
  if (cVar1 == '\0') {
    *param_2 = 0x11;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"burndepth1");
  if (cVar1 == '\0') {
    *param_2 = 0x12;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"burndepth2");
  if (cVar1 == '\0') {
    *param_2 = 0x13;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"burndepth3");
  if (cVar1 == '\0') {
    *param_2 = 0x14;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"burndepth4");
  if (cVar1 == '\0') {
    *param_2 = 0x15;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"burndepth5");
  if (cVar1 == '\0') {
    *param_2 = 0x16;
    return 1;
// ===== 0072a820 FUN_0072a820

void FUN_0072a820(int param_1,uint param_2)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  if (param_2 != in_ECX[1]) {
    if ((int)param_2 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX,DAT_011e86d8);
    }
    if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX,DAT_011e86d8);
    }
    in_ECX[1] = param_2;
    iVar1 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)param_2 * 0x40 >> 0x20) != 0) |
                       (uint)((ulonglong)param_2 * 0x40),&DAT_01279914);
    *in_ECX = iVar1;
  }
  iVar1 = 0;
  if (0 < in_ECX[1]) {
    iVar2 = 0;
    do {
      FUN_005406c0(iVar2 + param_1);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x40;
    } while (iVar1 < in_ECX[1]);
  }
  return;
}



// ===== 0072cde0 FUN_0072cde0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0072cde0(void)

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
        fVar5 = (float10)FUN_00671f90();
        if ((float10)1 < fVar5 - (float10)_DAT_019430a8) {
          puVar4 = DAT_019430a0;
          _DAT_019430a8 = (double)fVar5;
          if (DAT_019430a0 == (undefined *)0x0) {
            FUN_00471d60();
            if (DAT_019430a0 == (undefined *)0x0) {
              if ((DAT_0194309c & 1) == 0) {
                DAT_0194309c = DAT_0194309c | 1;
                iStack_4._0_1_ = 1;
                FUN_00473140(0,"cheats");
                iStack_4 = (uint)iStack_4._1_3_ << 8;
              }
              DAT_019430a0 = &DAT_01943090;
            }
            puVar4 = DAT_019430a0;
            FUN_00471d80();
          }
          cVar3 = FUN_0043e760();
          if (cVar3 != '\0') {
            FUN_00472900(puVar4,"speed cheating: TGT %f QPC %f",(double)fVar6,(double)fVar7);
          }
        }
      }
      if (20.0 < DAT_01943008) {
        puVar4 = DAT_0194308c;
        if (DAT_0194308c == (undefined *)0x0) {
          FUN_00471d60();
          if (DAT_0194308c == (undefined *)0x0) {
            if ((DAT_0194309c & 2) == 0) {
              DAT_0194309c = DAT_0194309c | 2;
              iStack_4._0_1_ = 2;
              FUN_00473140(3,"cheats");
              iStack_4 = (uint)iStack_4._1_3_ << 8;
            }
            DAT_0194308c = &DAT_01943080;
          }
          puVar4 = DAT_0194308c;
          FUN_00471d80();
        }
        cVar3 = FUN_0043e760();
// ===== 00736ef0 FUN_00736ef0

void FUN_00736ef0(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + *param_1 * 4);
  if (*(int *)(iVar1 + 0x24) != param_2) {
    *(int *)(iVar1 + 0x24) = param_2;
    *(undefined1 *)(iVar1 + 0xa1) = 1;
    FUN_00736d20(param_1);
  }
  return;
}



// ===== 00737c60 FUN_00737c60

void FUN_00737c60(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00737990(param_1);
  if (*(int *)(iVar1 + 0x48) != param_2) {
    *(int *)(iVar1 + 0x48) = param_2;
    *(undefined1 *)(iVar1 + 0xa1) = 1;
    FUN_00736d20(param_1);
  }
  return;
}



// ===== 007509a0 FUN_007509a0

void FUN_007509a0(void)

{
  if (DAT_01953fe4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01953fe4)(1);
  }
  DAT_01953fe4 = (undefined4 *)0x0;
  return;
}



// ===== 007577b0 FUN_007577b0

undefined4 * FUN_007577b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_007551b0(param_2,param_3);
  uVar1 = *(undefined4 *)(iVar2 + 0x78);
  param_1[1] = *(undefined4 *)(iVar2 + 0x7c);
  *param_1 = uVar1;
  return param_1;
}



// ===== 007696b0 FUN_007696b0

int FUN_007696b0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *in_ECX;
  int iStack_2c;
  undefined1 auStack_28 [4];
  int local_24;
  undefined4 uStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  (**(code **)(*in_ECX + 200))(&local_24);
  iStack_2c = 0;
  local_24 = FUN_004e7010(auStack_28);
  local_24 = local_24 + 0x1c;
  uStack_20 = 0;
  FUN_00480c70();
  iVar3 = FUN_00480de0();
  do {
    if (iVar3 == 0) {
      return iStack_2c;
    }
    FUN_00480d20();
    uVar4 = *(uint *)(iVar3 + 0x11c) & 0xffff;
    piVar1 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
    iStack_18 = (&DAT_011e8cf4)[uVar4 * 2];
    piStack_1c = piVar1;
    if ((iStack_18 == *(int *)(iVar3 + 0x11c)) && (piVar1 != (int *)0x0)) {
      uStack_14 = (&DAT_011e8cf0)[(piVar1[7] & 0xffffU) * 2];
      iStack_10 = (&DAT_011e8cf4)[(piVar1[7] & 0xffffU) * 2];
      if (iStack_10 == piVar1[7]) {
        uVar5 = uStack_14;
      }
      else {
        uVar5 = 0;
      }
      cVar2 = FUN_008dc7e0(uVar5);
      if ((cVar2 == '\0') && (cVar2 = (**(code **)(*piVar1 + 0x9c))(), cVar2 == '\0')) {
        if (iStack_2c != 0) {
          return 0;
        }
        iStack_2c = iVar3;
      }
    }
    iVar3 = FUN_00480de0();
  } while( true );
}



// ===== 0076a290 FUN_0076a290

void FUN_0076a290(void)

{
  if (DAT_01954194 != (undefined4 *)0x0) {
    (**(code **)*DAT_01954194)(1);
  }
  DAT_01954194 = (undefined4 *)0x0;
  return;
}



// ===== 0077ba00 FUN_0077ba00

undefined4 FUN_0077ba00(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 == 0) {
    uVar1 = 7;
  }
  else if (param_1 == 1) {
    return 4;
  }
  return uVar1;
}



// ===== 0077bfa0 FUN_0077bfa0

void FUN_0077bfa0(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x398) = *(int *)(in_ECX + 0x398) + -1;
  return;
}



// ===== 0077ebe0 FUN_0077ebe0

void FUN_0077ebe0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x11c)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
  {
    uVar3 = FUN_006fd750();
    iVar1 = *(int *)(param_1 * 0x10 + 0x338 + in_ECX);
    if (iVar1 != -1) {
      FUN_007d8410(uVar3,iVar1);
      return;
    }
    iVar1 = *(int *)(param_1 * 0x10 + in_ECX + 0x33c);
    if (iVar1 != -1) {
      local_c = 0x7f7fffff;
      local_8 = 0x7f7fffff;
      local_4 = 0x7f7fffff;
      FUN_007d8700(uVar3,iVar1,&local_c);
      return;
    }
    iVar1 = *(int *)((param_1 + 0x34) * 0x10 + in_ECX);
    if (iVar1 != -1) {
      FUN_00942bc0(iVar1);
    }
  }
  return;
}



// ===== 00786fc0 FUN_00786fc0

void FUN_00786fc0(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  undefined1 auStackY_ac [128];
  int iStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e548a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_ac + 0x88));
  uStack_4 = 0;
  cVar1 = FUN_0063d190();
  if (cVar1 != '\0') {
    uVar4 = 0x10;
    if (DAT_01942c0c != '\0') {
      uVar4 = *(uint *)(DAT_01942c08 + 0x2e0);
    }
    if ((DAT_0127905c != 0) && (DAT_0193e588 == 7)) {
      iVar2 = FUN_00680cd0();
      iStack_14 = *(int *)(iVar2 + 0x20);
      uStack_10 = *(undefined4 *)(iVar2 + 0x24);
      iVar2 = (**(code **)(*in_ECX + 0x90))();
      if (iVar2 != 0) {
        cVar1 = FUN_00682cf0();
        if ((cVar1 == '\0') && (cVar1 = FUN_00682d10(), cVar1 == '\0')) {
          if (DAT_011b63eb == '\0') {
            iVar2 = FUN_00744ed0(&iStack_14);
          }
          else {
            iVar2 = FUN_00744f60(&iStack_14);
          }
        }
        else {
          iVar2 = FUN_00744dc0(&iStack_14);
        }
        if (iVar2 != 0) {
          if (*(uint *)(iVar2 + 0x44) < uVar4) {
            uVar4 = *(uint *)(iVar2 + 0x44);
          }
        }
      }
    }
    uVar3 = (**(code **)(*in_ECX + 0xac))();
    if (uVar3 < uVar4) {
      uVar4 = uVar3;
    }
    uVar3 = uVar4;
    if (DAT_0193e588 == 7) {
      cVar1 = FUN_00682cf0();
      if ((cVar1 == '\0') && (cVar1 = FUN_00682d10(), cVar1 == '\0')) {
        if ((DAT_0193e588 == 7) &&
           (((cVar1 = FUN_00682d00(), cVar1 != '\0' && (*(uint *)(DAT_01279fd8 + 0x2d0) < 4)) &&
            (iStack_14 = *(int *)(DAT_01279fd8 + 0x2d0), (&DAT_0153cdc0)[iStack_14] != 0)))) {
          iVar2 = FUN_00737990(&iStack_14);
          uVar3 = *(uint *)(iVar2 + 0x100);
          if (uVar4 < *(uint *)(iVar2 + 0x100)) {
            uVar3 = uVar4;
          }
        }
      }
      else {
        iVar2 = FUN_00680cd0();
        if (*(byte *)(iVar2 + 200) < uVar4) {
          uVar3 = (uint)*(byte *)(iVar2 + 200);
        }
      }
    }
    FUN_0068add0(uVar3);
  }
// ===== 0078a2d0 FUN_0078a2d0

void FUN_0078a2d0(float *param_1,float *param_2,undefined4 *param_3,int param_4,int param_5,
                 undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,undefined4 *param_9,
                 undefined4 param_10,undefined4 param_11)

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
  local_70 = *param_6;
  local_6c = param_6[1];
  local_68 = *param_7;
  local_64 = param_7[1];
  local_60 = *param_8;
  local_5c = param_8[1];
  local_58 = *param_9;
  local_54 = param_9[1];
  local_4c = param_3[1];
  local_48 = param_3[2];
  local_50 = *param_3;
  local_44 = param_3[3];
  fVar1 = param_2[1];
  fVar2 = *param_2;
  fVar3 = *param_1 + fVar2 * *(float *)(in_ECX + 0x38);
  fVar4 = param_1[1] + *(float *)(in_ECX + 0x3c) * fVar1;
  if (param_4 == 0) {
    local_88 = *(float *)(in_ECX + 0x30) * fVar2 * 0.5;
    local_90 = fVar3 - local_88;
    local_88 = fVar3 + local_88;
  }
  else if (param_4 == 1) {
    local_88 = *(float *)(in_ECX + 0x30) * fVar2 + fVar3;
    local_90 = fVar3;
  }
  else if (param_4 == 2) {
// ===== 0078e730 FUN_0078e730

char FUN_0078e730(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  char cVar3;
  
  cVar3 = '\0';
  if (*(char *)(in_ECX + 0x14) != '\0') {
    FUN_00480c70();
    piVar2 = (int *)FUN_00480de0();
    while (piVar2 != (int *)0x0) {
      FUN_00480d20();
      if (cVar3 == '\0') {
        cVar1 = (**(code **)(*piVar2 + 0x48))(param_1,param_2,param_3);
        cVar3 = '\0';
        if (cVar1 != '\0') goto LAB_0078e79b;
      }
      else {
LAB_0078e79b:
        cVar3 = '\x01';
      }
      piVar2 = (int *)FUN_00480de0();
    }
  }
  return cVar3;
}



// ===== 007978a0 FUN_007978a0

void FUN_007978a0(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x7c) = *param_1;
  *(undefined4 *)(in_ECX + 0x80) = param_1[1];
  *(undefined4 *)(in_ECX + 0x84) = param_1[2];
  *(undefined4 *)(in_ECX + 0x90) = *param_1;
  *(undefined4 *)(in_ECX + 0x94) = param_1[1];
  *(undefined4 *)(in_ECX + 0x98) = param_1[2];
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  return;
}



// ===== 007a45e0 FUN_007a45e0

int * FUN_007a45e0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  int iVar3;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] * 0xc);
  iVar3 = 0;
  if (0 < unaff_EBP) {
    iVar2 = 0;
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2,0xc);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar3 < unaff_EBP);
  }
  return param_1;
}



// ===== 007a61f0 FUN_007a61f0

void FUN_007a61f0(void)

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



// ===== 007aa120 FUN_007aa120

void FUN_007aa120(int *param_1)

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



// ===== 007afee0 FUN_007afee0

void FUN_007afee0(undefined4 param_1)

{
  uint *puVar1;
  byte bVar2;
  uint local_c;
  
  bVar2 = 0;
  local_c = local_c & 0xffffff00;
  do {
    puVar1 = (uint *)FUN_0093f0a0(local_c);
    if (((&DAT_011e8cf4)[(*puVar1 & 0xffff) * 2] == *puVar1) &&
       ((int *)(&DAT_011e8cf0)[(*puVar1 & 0xffff) * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&DAT_011e8cf0)[(*puVar1 & 0xffff) * 2] + 0x174))(param_1);
    }
    bVar2 = bVar2 + 1;
    local_c = CONCAT31(local_c._1_3_,bVar2);
  } while (bVar2 < 4);
  return;
}



// ===== 007bbfc0 FUN_007bbfc0

void FUN_007bbfc0(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_007b5480(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 007c5cc0 FUN_007c5cc0

void FUN_007c5cc0(undefined4 param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *in_ECX;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  undefined1 auStack_a2 [2];
  undefined4 uStack_a0;
  int *local_9c;
  uint local_98;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  int *piStack_78;
  uint auStack_74 [20];
  void *pvStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  iVar8 = DAT_01277b7c;
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e58188;
  local_1c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_a2 + -0xe);
  ExceptionList = &local_1c;
  *(undefined1 *)(in_ECX + 0x152) = 1;
  uVar10 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  local_9c = (int *)(&DAT_011e8cf0)[uVar10 * 2];
  if ((&DAT_011e8cf4)[uVar10 * 2] != *(int *)(DAT_012790c4 + 0x9c)) {
    local_9c = (int *)0x0;
  }
  iVar6 = (**(code **)(*in_ECX + 0x54))(uVar5);
  uVar5 = *(uint *)(iVar8 + 0x40 + iVar6 * 4) & 0xffff;
  piVar11 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(iVar8 + 0x40 + iVar6 * 4)) {
    piVar11 = (int *)0x0;
  }
  FUN_0050f4f0(piVar11);
  iVar4 = DAT_01279898;
  iVar7 = (**(code **)(*in_ECX + 0x54))();
  iVar6 = *(int *)(iVar8 + 0x60);
  auStack_74[1] = 0;
  auStack_74[2] = 1;
  auStack_74[3] = 3;
  auStack_74[4] = 6;
  iVar12 = iVar7;
  if (iVar6 <= iVar7) {
    iVar12 = 0;
  }
  uVar2 = *(undefined4 *)((auStack_74[iVar6] + iVar12) * 0x50 + 0x40 + *(int *)(iVar4 + 0x10));
  auStack_74[5] = 0;
  auStack_74[6] = 1;
  auStack_74[7] = 3;
  auStack_74[8] = 6;
  if (iVar6 <= iVar7) {
    iVar7 = 0;
  }
  uVar3 = *(undefined4 *)((auStack_74[iVar6 + 4] + iVar7) * 0x50 + 0x44 + *(int *)(iVar4 + 0x10));
  FUN_0053d8a0(&uStack_84,&uStack_88,auStack_7c,auStack_80,0);
  uStack_8c = uVar2;
  FUN_0053eeb0(uStack_84,uStack_88,&uStack_8c,uVar3,0);
  auStack_74[10] = 0;
  auStack_74[0xb] = 0;
  auStack_74[0xc] = 0;
  auStack_74[0xe] = 0;
// ===== 007d8550 FUN_007d8550

void FUN_007d8550(undefined4 param_1)

{
  int *piVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d54c0(local_c,&param_1);
  if (local_8 != local_4) {
    piVar1 = (int *)FUN_007ab800();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xb0))(0,0);
    }
  }
  return;
}



// ===== 007d88a0 FUN_007d88a0

undefined1 FUN_007d88a0(void)

{
  int iVar1;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = 0x11;
  FUN_007d6b90(local_c,&local_10);
  if (local_8 == local_4) {
    return 0;
  }
  local_10 = 0x11;
  FUN_007d54c0(local_c,&local_10);
  if (local_8 == local_4) {
    return uRam0000002c;
  }
  iVar1 = FUN_007ab800();
  return *(undefined1 *)(iVar1 + 0x2c);
}



// ===== 007dcd80 FUN_007dcd80

int * FUN_007dcd80(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  int iVar3;
  int *unaff_retaddr;
  undefined4 local_4;
  
  local_4 = *(undefined4 *)(param_2 + 4);
  (**(code **)(*param_1 + 0x1c))(&local_4,4);
  iVar1 = 0;
  if (0 < unaff_ESI) {
    iVar2 = 0;
    do {
      iVar3 = *unaff_retaddr + iVar2;
      (**(code **)(*param_1 + 0x1c))(iVar3,8);
      (**(code **)(*param_1 + 0x1c))(iVar3 + 8,4);
      (**(code **)(*param_1 + 0x1c))(iVar3 + 0xc,4);
      (**(code **)(*param_1 + 0x1c))(iVar3 + 0x10,1);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x18;
    } while (iVar1 < unaff_ESI);
  }
  return param_1;
}



// ===== 007df2f0 FUN_007df2f0

void FUN_007df2f0(void)

{
  if (DAT_01957c7c != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c7c)(1);
  }
  DAT_01957c7c = (undefined4 *)0x0;
  return;
}



// ===== 007ed140 FUN_007ed140

void FUN_007ed140(void)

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



// ===== 007f72f0 FUN_007f72f0

void FUN_007f72f0(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x20) != '\0') && (*(char *)(in_ECX + 0xc) == '\0')) {
    iVar1 = FUN_007ac840();
    if (iVar1 == 0) {
      if ((*(char *)(in_ECX + 0x21) == '\0') || (*(char *)(in_ECX + 0x22) == '\0')) {
LAB_007f7339:
        FUN_007f7000();
        return;
      }
      if (*(char *)(in_ECX + 0x20) != '\0') {
        *(undefined1 *)(in_ECX + 0x20) = 0;
        *(undefined1 *)(in_ECX + 0x22) = 0;
        FUN_007f7130();
        return;
      }
    }
    else if (*(double *)(in_ECX + 0x18) <= *(double *)(DAT_0126deec + 0x30)) goto LAB_007f7339;
  }
  return;
}



// ===== 008019b0 FUN_008019b0

void FUN_008019b0(void)

{
  double dVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  int *piVar7;
  float10 fVar8;
  
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar7 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar7 = (int *)0x0;
  }
  iVar4 = (**(code **)(*piVar7 + 0x24c))(1);
  if (iVar4 != 0) {
    uVar5 = (**(code **)(*piVar7 + 0x154))();
    cVar2 = FUN_004e9f30(uVar5);
    if (cVar2 != '\0') {
      dVar1 = *(double *)(piVar7 + 0xc);
      fVar8 = (float10)FUN_004b2600(*(undefined4 *)(in_ECX + 0x44),*(undefined4 *)(in_ECX + 0x48));
      *(undefined1 *)(in_ECX + 0x98) = 0;
      *(float *)(in_ECX + 0x94) = (float)(fVar8 + (float10)(float)dVar1);
      *(undefined2 *)(in_ECX + 0xfc) = *(undefined2 *)(iVar4 + 0x16c);
      cVar2 = FUN_005ce750();
      if ((cVar2 != '\0') || (iVar6 = iVar4 + 0x110, *(char *)(iVar4 + 0x444) != '\0')) {
        iVar6 = iVar4 + 0xe0;
      }
      *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(iVar6 + 0x24);
      *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(iVar6 + 0x28);
      *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(iVar6 + 0x2c);
      if ((DAT_01279ce8 & 1) == 0) {
        DAT_01279ce8 = DAT_01279ce8 | 1;
        DAT_01279cdc = 0x7f7fffff;
        DAT_01279ce0 = 0x7f7fffff;
        DAT_01279ce4 = 0x7f7fffff;
      }
      *(undefined4 *)(in_ECX + 0x88) = DAT_01279cdc;
      *(undefined4 *)(in_ECX + 0x8c) = DAT_01279ce0;
      *(undefined4 *)(in_ECX + 0x90) = DAT_01279ce4;
      FUN_00bd3190();
      FUN_00bd3190();
      iVar6 = (**(code **)(*piVar7 + 0x1cc))();
      FUN_00bd3630(piVar7,iVar6 + 0x24,in_ECX + 0x7c,iVar4 + 0x470);
      FUN_005bdcd0();
      FUN_005eff40();
      return;
    }
  }
  return;
}



// ===== 008226a0 FUN_008226a0

void FUN_008226a0(void)

{
  if (DAT_01959604 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959604)(1);
  }
  DAT_01959604 = (undefined4 *)0x0;
  return;
}



// ===== 00829b40 FUN_00829b40

void FUN_00829b40(undefined4 *param_1,undefined4 *param_2)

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
LAB_00829b96:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00829b9b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_00829b96;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00829b9b:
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
    FUN_00829080();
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



// ===== 0082aff0 FUN_0082aff0

void FUN_0082aff0(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = FUN_0082aac0(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_0082b036:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_0082b03b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_0082b036;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0082b03b:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// ===== 0082ed10 FUN_0082ed10

void FUN_0082ed10(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  
  iVar1 = param_1;
  if (param_1 != 0) {
    param_1 = 0;
    iVar3 = FUN_004eafc0(&param_1);
    if ((((iVar3 != 0) && (0 < *(int *)(iVar3 + 0x108))) &&
        (piVar4 = (int *)FUN_004dbae0(), piVar4 != (int *)0x0)) &&
       (cVar2 = FUN_00488ca0(DAT_01942fa4), cVar2 != '\0')) {
      (**(code **)(*piVar4 + 0xac))(iVar1,*(undefined4 *)(in_ECX + 0x88));
    }
  }
  return;
}



// ===== 00835be0 FUN_00835be0

void FUN_00835be0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_008358a0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 0083b9d0 FUN_0083b9d0

float10 FUN_0083b9d0(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x40) != '\0') {
    return (float10)*(float *)(in_ECX + 0xdc);
  }
  if (*(char *)(in_ECX + 0x41) == '\0') {
    return (float10)*(float *)(in_ECX + 0xd8);
  }
  return (float10)*(float *)(in_ECX + 0xd4);
}



// ===== 0083e850 FUN_0083e850

void FUN_0083e850(void)

{
  if (DAT_019596e4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596e4)(1);
  }
  DAT_019596e4 = (undefined4 *)0x0;
  return;
}



// ===== 00844340 FUN_00844340

void FUN_00844340(void)

{
  double *pdVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  double dVar6;
  
  iVar4 = DAT_01959e38;
  if ((DAT_01959e38 != 0) && (DAT_0127905c != (int *)0x0)) {
    dVar6 = *(double *)(DAT_0126deec + 0x30);
    cVar2 = (**(code **)(*DAT_0127905c + 0x1a8))();
    if (cVar2 != '\0') {
      FUN_00844090();
      FUN_00844260();
      piVar3 = (int *)(**(code **)(*in_ECX + 0x154))();
      pdVar1 = *(double **)(iVar4 + 0x7c);
      dVar6 = dVar6 - *(double *)(*(int *)(iVar4 + 0x8c) + *piVar3 * 8);
      if ((*pdVar1 <= dVar6 && dVar6 != *pdVar1) && (iVar4 = FUN_00843de0(1,1), iVar4 != 0)) {
        FUN_00843d60(in_ECX + 100);
        iVar5 = FUN_00487f60();
        iVar5 = iVar5 % iVar4;
        piVar3 = (int *)FUN_00480de0();
        if (piVar3 != (int *)0x0) {
          do {
            FUN_00480d20();
            cVar2 = (**(code **)(*piVar3 + 0xec))();
            if ((cVar2 == '\0') && (cVar2 = FUN_007701a0(), cVar2 == '\0')) {
              if (iVar5 == 0) {
                FUN_00772760(0);
                return;
              }
              iVar5 = iVar5 + -1;
            }
            piVar3 = (int *)FUN_00480de0();
          } while (piVar3 != (int *)0x0);
          return;
        }
      }
    }
  }
  return;
}



// ===== 00845700 FUN_00845700

void FUN_00845700(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x250) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x250)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    iVar2 = FUN_0071eac0();
    *(undefined4 *)(iVar2 + 0x240) = 0;
  }
  *(int *)(in_ECX + 0x250) = 0;
  return;
}



// ===== 00846920 FUN_00846920

undefined4 * FUN_00846920(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00846d60 FUN_00846d60

void FUN_00846d60(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e518;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  local_4 = 0;
  local_14 = FUN_004808c0();
  iVar4 = 0;
  if (0 < local_14) {
    do {
      iVar2 = FUN_00480a20(iVar4);
      if (iVar2 == 0) {
        local_18 = 0;
      }
      else {
        local_18 = *(undefined4 *)(iVar2 + 4);
      }
      iVar2 = *(int *)(in_ECX + 4);
      iVar3 = std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_18);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar2 + 4) = iVar3;
      iVar4 = iVar4 + 1;
      **(int **)(iVar3 + 4) = iVar3;
    } while (iVar4 < local_14);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00849f00 FUN_00849f00

int * FUN_00849f00(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  float local_14;
  
  piVar7 = (int *)0x0;
  FUN_00480c70();
  local_14 = 0.0;
  piVar5 = (int *)FUN_00480de0();
  while (piVar5 != (int *)0x0) {
    FUN_00480d20();
    cVar4 = (**(code **)(*piVar5 + 0xec))();
    if (cVar4 == '\0') {
      iVar6 = (**(code **)(*piVar5 + 0x1cc))();
      fVar1 = *param_1 - *(float *)(iVar6 + 0x24);
      fVar2 = param_1[1] - *(float *)(iVar6 + 0x28);
      fVar3 = param_1[2] - *(float *)(iVar6 + 0x2c);
      fVar1 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
      if (local_14 < fVar1) {
        piVar7 = piVar5;
        local_14 = fVar1;
      }
    }
    piVar5 = (int *)FUN_00480de0();
  }
  return piVar7;
}



// ===== 0084c2d0 FUN_0084c2d0

void FUN_0084c2d0(void)

{
  if (DAT_01959710 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959710)(1);
  }
  DAT_01959710 = (undefined4 *)0x0;
  return;
}



// ===== 0085f1e0 FUN_0085f1e0

void FUN_0085f1e0(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  code *pcVar3;
  double dVar4;
  uint uVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uVar9;
  byte bVar10;
  undefined4 unaff_EBX;
  int *piVar11;
  int *piVar12;
  undefined *puVar13;
  int unaff_retaddr;
  undefined4 uVar14;
  char *pcVar15;
  byte local_4f;
  char local_4e;
  char local_4d;
  char local_4c [2];
  byte bStack_4a;
  char cStack_49;
  undefined4 uStack_48;
  int local_44;
  uint local_40;
  undefined4 local_3c;
  short sStack_38;
  int local_34;
  int local_30;
  int iStack_2c;
  int iStack_28;
  undefined1 local_24 [4];
  int *local_20;
  int *local_1c;
  undefined1 local_18 [4];
  undefined4 *local_14;
  undefined4 *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5fb52;
  local_c = ExceptionList;
  uVar8 = DAT_01106d90 ^ (uint)(local_4c + -0x14);
  ExceptionList = &local_c;
  local_4e = '\0';
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(&local_4e);
  }
  else {
    FUN_0065cc60(&local_4e);
  }
  uVar5 = param_2;
  if (local_4e == '\0') {
    FUN_0085ed80(local_18);
    uVar8 = param_2;
    for (; local_14 != local_10; local_14 = local_14 + 1) {
      (**(code **)(*(int *)*local_14 + 0x1c))(uVar8);
    }
    ExceptionList = local_c;
    return;
  }
  if (*(byte *)(param_2 + 0x6c) < 3) {
    if (*(byte *)(param_2 + 0x6c) < 2) goto LAB_0085f667;
    local_4c[0] = '\0';
    FUN_0065d580(local_4c,8);
    if (local_4c[0] == -0x3d) goto LAB_0085f667;
    piVar11 = DAT_01959b2c;
    if (DAT_01959b2c == (int *)0x0) {
      FUN_00471d60(uVar8);
      if (DAT_01959b2c == (int *)0x0) {
        if ((DAT_01959b7c & 0x20) == 0) {
          DAT_01959b7c = DAT_01959b7c | 0x20;
          local_4 = 5;
// ===== 008627e0 FUN_008627e0

void FUN_008627e0(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5fe9b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_00862770(DAT_01106d90 ^ (uint)(auStack_e + -6));
  FUN_0085e000();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 8),DAT_011e86d8);
}



// ===== 00865b00 FUN_00865b00

void FUN_00865b00(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  if (param_1 == 0) {
    *in_ECX = 0;
    in_ECX[1] = param_2;
    in_ECX[2] = param_3;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  return;
}



// ===== 00866640 FUN_00866640

void FUN_00866640(void)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int *in_ECX;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_1c;
  
  if ((*(char *)(DAT_01279074 + 0x10d) != '\0') &&
     (piVar5 = *(int **)in_ECX[0x37], piVar5 != (int *)in_ECX[0x37])) {
    do {
      piVar1 = piVar5 + 2;
      piVar5 = (int *)*piVar5;
      uVar4 = *(uint *)*piVar1 & 0xffff;
      iVar6 = (&DAT_011e8cf0)[uVar4 * 2];
      if (((&DAT_011e8cf4)[uVar4 * 2] == *(uint *)*piVar1) && (iVar6 != 0)) {
        uVar4 = *(uint *)(iVar6 + 0x1c) & 0xffff;
        uVar3 = (&DAT_011e8cf0)[uVar4 * 2];
        if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(iVar6 + 0x1c)) {
          uVar3 = 0;
        }
        cVar2 = FUN_008dc880(uVar3);
        if (cVar2 != '\0') {
          local_1c = (&DAT_011e8cf0)[(in_ECX[0xe] & 0xffffU) * 2];
          if ((&DAT_011e8cf4)[(in_ECX[0xe] & 0xffffU) * 2] != in_ECX[0xe]) {
            local_1c = 0;
          }
          uVar7 = 0;
          uVar3 = (**(code **)(*in_ECX + 0x50))(iVar6,0);
          std::bad_alloc::ctor_dtor(local_1c,uVar3,iVar6,uVar7);
        }
      }
    } while (piVar5 != (int *)in_ECX[0x37]);
  }
  return;
}



// ===== 00866780 FUN_00866780

void FUN_00866780(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint uVar4;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  
  if ((*(char *)(DAT_01279074 + 0x10d) != '\0') &&
     (piVar3 = (int *)**(int **)(in_ECX + 0xdc), piVar3 != *(int **)(in_ECX + 0xdc))) {
    do {
      piVar1 = piVar3 + 2;
      piVar3 = (int *)*piVar3;
      uVar4 = *(uint *)*piVar1 & 0xffff;
      iVar2 = (&DAT_011e8cf0)[uVar4 * 2];
      if (((&DAT_011e8cf4)[uVar4 * 2] == *(uint *)*piVar1) && (iVar2 != 0)) {
        *(undefined4 *)(iVar2 + 0xf88) = in_stack_0000004c;
        *(undefined4 *)(iVar2 + 0xf8c) = in_stack_00000050;
        *(undefined1 *)(iVar2 + 0xf44) = 0;
      }
    } while (piVar3 != (int *)*(int *)(in_ECX + 0xdc));
  }
  return;
}



// ===== 00869140 FUN_00869140

undefined4 FUN_00869140(void)

{
  int in_ECX;
  
  switch(*(undefined4 *)(in_ECX + 0x28)) {
  case 0:
  case 1:
  case 4:
    return 1;
  default:
    return 0;
  }
}



// ===== 0086b8e0 FUN_0086b8e0

undefined4 * FUN_0086b8e0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 0086e860 FUN_0086e860

void FUN_0086e860(int param_1,char param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int *piVar4;
  int *piVar5;
  
  if (param_2 != '\0') {
    FUN_008dd180();
  }
  piVar5 = (int *)**(int **)(in_ECX + 0xdc);
  if (piVar5 == *(int **)(in_ECX + 0xdc)) {
    return;
  }
  while( true ) {
    puVar1 = (uint *)piVar5[2];
    iVar2 = (&DAT_011e8cf0)[(*puVar1 & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(*puVar1 & 0xffff) * 2] != *puVar1) {
      iVar2 = 0;
    }
    if (iVar2 == param_1) break;
    piVar5 = (int *)*piVar5;
    if (piVar5 == (int *)*(int *)(in_ECX + 0xdc)) {
      return;
    }
  }
  uVar3 = *(uint *)(in_ECX + 0x38) & 0xffff;
  piVar4 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x38)) {
    piVar4 = (int *)0x0;
  }
  (**(code **)(*piVar4 + 0x2d4))(puVar1[1]);
  if (piVar5 == *(int **)(in_ECX + 0xdc)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(puVar1,DAT_011e86d8);
  }
  *(int *)piVar5[1] = *piVar5;
  *(int *)(*piVar5 + 4) = piVar5[1];
                    /* WARNING: Subroutine does not return */
  FUN_00466680(piVar5,DAT_011e86d8);
}



// ===== 0087c400 FUN_0087c400

void FUN_0087c400(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_0087a580();
  FUN_0087b650(**(undefined4 **)(in_ECX + 4),param_1,param_2,param_2);
  return;
}



// ===== 0087da10 FUN_0087da10

void FUN_0087da10(int *param_1,int param_2,float param_3)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  if (param_1 == (int *)0x0) {
    param_1 = (int *)FUN_0071ea70();
  }
  if (param_2 == 0) {
    param_2 = FUN_007d1880();
  }
  if (ABS(param_3) <= 0.0001) {
    param_3 = (float)*(double *)(DAT_0126deec + 0x40);
  }
  fVar3 = (float10)(**(code **)(*param_1 + 0x214))();
  iVar1 = (**(code **)(*param_1 + 0x2e4))();
  iVar2 = (**(code **)(*param_1 + 0x2e0))();
  fVar4 = (float10)(**(code **)(*param_1 + 0x210))();
  fVar5 = (float10)(**(code **)(*param_1 + 0x2d8))();
  if ((((float)fVar5 <= *(float *)(param_2 + 0x80)) ||
      (0.5 <= (float)((float10)((double)fVar3 - (double)(iVar1 + iVar2)) - fVar4))) &&
     ((float)param_1[0x25c] <= 0.0)) {
    (**(code **)(*param_1 + 0x2c0))(*(float *)(param_2 + 0x80) * param_3,1,0);
  }
  return;
}



// ===== 00882c30 FUN_00882c30

undefined1 FUN_00882c30(void)

{
  return 1;
}



// ===== 00883250 FUN_00883250

void FUN_00883250(char param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x70);
  if (iVar1 == 0) {
    *(char *)(in_ECX + 0x7a) = param_1;
    return;
  }
  if (param_1 == '\0') {
    if (*(int *)(iVar1 + 8) == *(int *)(DAT_012790c4 + 0x154)) {
      FUN_00aa4990(iVar1);
      *(undefined1 *)(in_ECX + 0x7a) = 0;
    }
  }
  else if (*(int *)(iVar1 + 8) == 0) {
    FUN_00aa5950(iVar1);
    *(undefined1 *)(in_ECX + 0x7a) = 1;
    return;
  }
  return;
}



// ===== 008845b0 FUN_008845b0

void FUN_008845b0(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_00883f00(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00887840 FUN_00887840

void FUN_00887840(float param_1)

{
  float fVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x42c) != '\0') {
    *(undefined1 *)(in_ECX + 0x42c) = 0;
    if (*(float *)(in_ECX + 0x438) != 0.0) {
      fVar1 = *(float *)(in_ECX + 0x438) - (*(float *)(in_ECX + 0x43c) + param_1);
      *(float *)(in_ECX + 0x438) = fVar1;
      if (fVar1 < 0.0) {
        *(float *)(in_ECX + 0x43c) = -0.0 - fVar1;
        *(undefined4 *)(in_ECX + 0x438) = 0;
        return;
      }
      *(undefined4 *)(in_ECX + 0x43c) = 0;
    }
  }
  return;
}



// ===== 0088d320 FUN_0088d320

void FUN_0088d320(float *param_1,float *param_2)

{
  float in_ECX;
  float local_4;
  
  if (*(char *)((int)in_ECX + 0x490) == '\0') {
    local_4 = (float)(~*(uint *)((int)in_ECX + 0x48c) & *(uint *)((int)in_ECX + 0x4a0) |
                     ~*(uint *)((int)in_ECX + 0x4a0) & *(uint *)((int)in_ECX + 0x48c));
  }
  else {
    local_4 = in_ECX;
    Ordinal_5020(*(undefined4 *)((int)in_ECX + 0x498),*(undefined4 *)((int)in_ECX + 0x49c),&local_4)
    ;
  }
  if (local_4 < 0.0) {
    local_4 = 0.0;
  }
  if (100.0 < local_4) {
    local_4 = 100.0;
  }
  local_4 = local_4 / 100.0;
  FUN_0088d1d0(&local_4,param_1,param_2);
  *param_1 = *param_1 * *(float *)((int)in_ECX + 0x39c);
  param_1[1] = param_1[1] * *(float *)((int)in_ECX + 0x39c);
  *param_2 = *param_2 * *(float *)((int)in_ECX + 0x39c);
  param_2[1] = *(float *)((int)in_ECX + 0x39c) * param_2[1];
  return;
}



// ===== 008975e0 FUN_008975e0

void FUN_008975e0(undefined4 param_1)

{
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_00895890(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 4) {
    std::bad_alloc::ctor_dtor(param_1);
  }
  return;
}



// ===== 008a68f0 FUN_008a68f0

void FUN_008a68f0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_008a62c0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 008befb0 FUN_008befb0

void FUN_008befb0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  float *in_ECX;
  int iVar12;
  int *piVar13;
  float local_b4;
  float fStack_b0;
  float local_ac;
  undefined1 auStack_a8 [4];
  undefined4 uStack_a4;
  float fStack_a0;
  float fStack_9c;
  float *local_98;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 auStack_7c [8];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  fVar6 = (float)(&DAT_011e8cf0)[((uint)*in_ECX & 0xffff) * 2];
  local_b4 = (float)(&DAT_011e8cf4)[((uint)*in_ECX & 0xffff) * 2];
  if ((local_b4 != *in_ECX) || (local_ac = fVar6, fVar6 == 0.0)) {
    local_98 = in_ECX;
    thunk_FUN_0053cfe0();
    fVar6 = (float)FUN_0072f840();
    local_ac = fVar6;
    FUN_0047c770(fVar6);
    if (fVar6 == 0.0) goto LAB_008bf482;
  }
  iVar7 = FUN_0055fbf0(0);
  piVar3 = DAT_01279898;
  if (iVar7 == 0) {
    return;
  }
  (**(code **)(*DAT_01279898 + 0x10))(param_1,0x21,2);
  iVar11 = piVar3[2];
  iVar8 = FUN_005583f0(0);
  if (iVar8 == 0) {
    return;
  }
  iVar1 = *(int *)(iVar11 + 0x104);
  fVar6 = (float)iVar1;
  if (iVar1 < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  fVar4 = (float)*(int *)(iVar11 + 0x1504);
  if (*(int *)(iVar11 + 0x1504) < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar6 = fVar6 / fVar4;
  iVar2 = *(int *)(iVar11 + 0x108);
// ===== 008d09d0 FUN_008d09d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008d09d0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int *in_ECX;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  *(undefined1 *)((int)in_ECX + 0x447) = 1;
  if (param_1 == 0) {
    iVar10 = FUN_004ce200();
    if (iVar10 != 0) {
      (**(code **)(*DAT_012799ac + 0xc))(iVar10);
      uVar1 = *(undefined4 *)(iVar10 + 0xb4);
      uVar2 = *(undefined4 *)(iVar10 + 0xb8);
      uVar3 = *(undefined4 *)(iVar10 + 0xbc);
      if ((_DAT_01268d20 & 1) == 0) {
        _DAT_01268d20 = _DAT_01268d20 | 1;
        DAT_01268d10 = 0.0;
        DAT_01268d14 = 0.0;
        DAT_01268d18 = 0.0;
        DAT_01268d1c = 1.0;
      }
      fVar9 = DAT_01268d1c;
      fVar8 = DAT_01268d18;
      fVar7 = DAT_01268d14;
      fVar6 = DAT_01268d10;
      iVar10 = FUN_0071ea70();
      if (iVar10 != 0) {
        iVar10 = FUN_004ce200();
        FUN_00468cc0(iVar10 + 0x90);
      }
      fVar4 = fVar7 * fVar7;
      fStack_24 = fVar8 * fVar8;
      fStack_44 = ((fVar6 * fVar6 + fVar9 * fVar9) - fVar4) - fStack_24;
      fStack_38 = (fVar7 * fVar6 - fVar9 * fVar8) * 2.0;
      fStack_2c = (fVar9 * fVar7 + fVar8 * fVar6) * 2.0;
      fStack_40 = (fVar9 * fVar8 + fVar7 * fVar6) * 2.0;
      fVar5 = fVar9 * fVar9 - fVar6 * fVar6;
      fStack_34 = (fVar4 + fVar5) - fStack_24;
      fStack_28 = (fVar8 * fVar7 - fVar9 * fVar6) * 2.0;
      fStack_30 = (fVar9 * fVar6 + fVar8 * fVar7) * 2.0;
      fStack_24 = (fVar5 - fVar4) + fStack_24;
      fStack_3c = (fVar8 * fVar6 - fVar9 * fVar7) * 2.0;
      uStack_20 = uVar1;
      uStack_1c = uVar2;
      uStack_18 = uVar3;
      (**(code **)(*in_ECX + 0x90))(&fStack_44);
      (**(code **)(*in_ECX + 0xb8))(0,0xffffffdf);
    }
    iVar10 = FUN_0071ebf0();
    if (*(char *)(iVar10 + 0x88) != '\0') {
      *(undefined1 *)((int)in_ECX + 0x341) = 1;
      in_ECX[0x2a] = *(int *)(iVar10 + 0x94);
    }
  }
  else {
// ===== 008da110 FUN_008da110

void FUN_008da110(void)

{
  if (DAT_01959f38 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959f38)(1);
  }
  DAT_01959f38 = (undefined4 *)0x0;
  return;
}



// ===== 008db960 FUN_008db960

undefined4 FUN_008db960(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 008e4060 FUN_008e4060

void FUN_008e4060(void)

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



// ===== 008ef340 FUN_008ef340

uint FUN_008ef340(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    piVar2 = *(int **)(in_ECX + 0x34);
    do {
      if (*piVar2 == param_1) {
        *param_2 = *(undefined4 *)(*(int *)(in_ECX + 0x3c) + uVar1 * 4);
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar1 < *(int *)(in_ECX + 0x38));
  }
  return uVar1 & 0xffffff00;
}



// ===== 008f2330 FUN_008f2330

void FUN_008f2330(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 100) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0xc) & 0xffff) * 2] == *(int *)(in_ECX + 0xc)) {
    FUN_0077cd70(0);
    return;
  }
  FUN_0077cd70(0);
  return;
}



// ===== 00907710 FUN_00907710

void FUN_00907710(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *(undefined8 *)(in_ECX + 2) = 0;
  *in_ECX = 0;
  if ((DAT_01942bf0 & 1) == 0) {
    DAT_01942bf0 = DAT_01942bf0 | 1;
    DAT_01942be0 = 0;
    DAT_01942be4 = 0;
    DAT_01942be8 = 0;
    DAT_01942bec = 0;
  }
  in_ECX[8] = DAT_01942be0;
  in_ECX[9] = DAT_01942be4;
  in_ECX[10] = DAT_01942be8;
  in_ECX[0xb] = DAT_01942bec;
  if ((DAT_01942bf0 & 1) == 0) {
    DAT_01942bf0 = DAT_01942bf0 | 1;
    DAT_01942be0 = 0;
    DAT_01942be4 = 0;
    DAT_01942be8 = 0;
    DAT_01942bec = 0;
  }
  in_ECX[0x10] = DAT_01942be0;
  in_ECX[0x11] = DAT_01942be4;
  in_ECX[0x12] = DAT_01942be8;
  in_ECX[0x13] = DAT_01942bec;
  return;
}



// ===== 00934a70 FUN_00934a70

void FUN_00934a70(float *param_1)

{
  int iVar1;
  float fVar2;
  int in_ECX;
  float fVar3;
  double dVar4;
  
  if (*(int *)(in_ECX + 0x120) == 0) {
    return;
  }
  if ((double)*(float *)(in_ECX + 0x11c) <=
      *(double *)(DAT_0126deec + 0x30) - (double)*(float *)(in_ECX + 0x118)) {
    *(int *)(in_ECX + 0x114) = *(int *)(in_ECX + 0x114) + 1;
    iVar1 = *(int *)(in_ECX + 0x114);
    if (2 < iVar1) {
      *(undefined4 *)(in_ECX + 0x114) = 0;
      *(undefined4 *)(in_ECX + 0x120) = 0;
      return;
    }
    if (iVar1 == 1) {
      *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(in_ECX + 0xf0);
      dVar4 = *(double *)(DAT_0126deec + 0x30);
    }
    else {
      if (iVar1 != 2) goto LAB_00934b0e;
      *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(in_ECX + 0xec);
      dVar4 = *(double *)(DAT_0126deec + 0x30);
    }
    *(float *)(in_ECX + 0x118) = (float)dVar4;
  }
LAB_00934b0e:
  fVar3 = 0.0;
  if ((0.0001 < ABS(*(float *)(in_ECX + 0x11c))) &&
     (fVar3 = ((float)*(double *)(DAT_0126deec + 0x30) - *(float *)(in_ECX + 0x118)) /
              *(float *)(in_ECX + 0x11c), 1.0 < fVar3)) {
    fVar3 = 1.0;
  }
  iVar1 = *(int *)(in_ECX + 0x114);
  if (iVar1 == 1) {
    fVar3 = 1.0;
  }
  else if (iVar1 == 2) {
    fVar3 = 1.0 - fVar3;
  }
  else if (iVar1 == 3) {
    fVar3 = 0.0;
  }
  fVar2 = 1.0 - fVar3;
  *param_1 = *(float *)(in_ECX + 0x100) * fVar3 + *param_1 * fVar2;
  param_1[1] = *(float *)(in_ECX + 0x104) * fVar3 + fVar2 * param_1[1];
  param_1[2] = *(float *)(in_ECX + 0x108) * fVar3 + fVar2 * param_1[2];
  param_1[3] = *(float *)(in_ECX + 0x10c) * fVar3 + fVar2 * param_1[3];
  return;
}



// ===== 0093f4b0 FUN_0093f4b0

undefined4 FUN_0093f4b0(int param_1)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x86c) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x86c) + 4 + param_1 * 8));
}



// ===== 00973420 FUN_00973420

void FUN_00973420(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 0098b5d0 FUN_0098b5d0

void FUN_0098b5d0(undefined4 param_1)

{
  undefined1 local_3c [2];
  undefined2 local_3a;
  undefined4 local_38;
  
  local_3a = 0x10;
  local_38 = param_1;
  FUN_0098faf0(local_3c,8);
  return;
}



// ===== 0098e3a0 FUN_0098e3a0

int FUN_0098e3a0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int *in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 5);
  EnterCriticalSection(lpCriticalSection);
  if (*in_ECX == in_ECX[3]) {
    iVar1 = in_ECX[2];
    LeaveCriticalSection(lpCriticalSection);
    return iVar1;
  }
  iVar1 = *in_ECX;
  LeaveCriticalSection(lpCriticalSection);
  return iVar1;
}



// ===== 00992850 FUN_00992850

void FUN_00992850(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x14));
  *(uint *)(in_ECX + 4) = (param_2 + 3U & 0xfffffffc) + param_1;
  if (param_1 == *(int *)(in_ECX + 8)) {
    if (iVar1 != param_1) {
      *(int *)(in_ECX + 0xc) = iVar1;
    }
  }
  else if (*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 4)) {
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 4) + 4;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x14));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2c));
  return;
}



// ===== 00998b20 FUN_00998b20

int * FUN_00998b20(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  uint *in_ECX;
  uint uVar5;
  
  piVar1 = (int *)in_ECX[1];
  piVar2 = (int *)in_ECX[2];
  piVar4 = piVar1;
  if (piVar1 != piVar2) {
    do {
      if (*piVar4 == param_1) break;
      piVar4 = piVar4 + 2;
    } while (piVar4 != piVar2);
    if ((piVar4 != piVar2) && (piVar4 = piVar4 + 1, piVar4 != (int *)0x0)) {
      *piVar4 = param_2;
      return piVar4;
    }
  }
  uVar5 = (int)piVar2 - (int)piVar1 >> 3;
  if (*in_ECX <= uVar5) {
    cVar3 = FUN_00996db0(8);
    if (cVar3 == '\0') {
      return (int *)0x0;
    }
    if (*in_ECX <= uVar5) {
      return (int *)0x0;
    }
  }
  piVar4 = (int *)in_ECX[2];
  in_ECX[2] = (uint)(piVar4 + 2);
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar4 = param_1;
  piVar4[1] = param_2;
  return piVar4 + 1;
}



// ===== 00999db0 FUN_00999db0

char FUN_00999db0(void)

{
  HANDLE pvVar1;
  LPVOID in_ECX;
  
  if (DAT_0195aef0 == (HANDLE)0x0) {
    pvVar1 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
    *(HANDLE *)((int)in_ECX + 0x6c) = pvVar1;
    pvVar1 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
    *(HANDLE *)((int)in_ECX + 0x68) = pvVar1;
    DAT_0195aef0 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_00999d50,in_ECX,0,(LPDWORD)0x0);
    return (DAT_0195aef0 == (HANDLE)0x0) + '\x01';
  }
  return '\x02';
}



// ===== 0099a3c0 FUN_0099a3c0

int * FUN_0099a3c0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x10);
  EnterCriticalSection(lpCriticalSection);
  piVar2 = *(int **)(in_ECX + 8);
  piVar1 = *(int **)(in_ECX + 0xc);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 10;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 2 != (int *)0x0)) {
      LeaveCriticalSection(lpCriticalSection);
      return piVar2 + 2;
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return (int *)0x0;
}



// ===== 0099a890 FUN_0099a890

void FUN_0099a890(undefined4 param_1,int param_2)

{
  int iVar1;
  
  w_EnterCriticalSection();
  iVar1 = FUN_009c92e0(param_1);
  if (iVar1 != 0) {
    FUN_009a5a20(iVar1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                 *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x18),
                 *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),0,0);
  }
  w_LeaveCriticalSection();
  return;
}



// ===== 009a0b70 FUN_009a0b70

void FUN_009a0b70(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) == -1) {
    return;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x28);
  uVar4 = 0;
  while ((puVar1 == (undefined4 *)0x0 && (uVar4 = uVar4 + 1, uVar4 < 0x1f))) {
    puVar1 = *(undefined4 **)(in_ECX + 0x28 + uVar4 * 4);
  }
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)puVar1[2];
    iVar3 = puVar2[0x35];
    puVar2[0x35] = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      (**(code **)*puVar2)(1);
      AK::MemoryMgr::Free(DAT_01106dd8,puVar2);
    }
    FUN_0098ea50(0,puVar1[1],0);
    puVar1 = (undefined4 *)*puVar1;
    while ((puVar1 == (undefined4 *)0x0 && (uVar4 = uVar4 + 1, uVar4 < 0x1f))) {
      puVar1 = (undefined4 *)((undefined4 *)(in_ECX + 0x28))[uVar4];
    }
  }
  FUN_009a06e0();
  return;
}



// ===== 009a48c0 FUN_009a48c0

void FUN_009a48c0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  EnterCriticalSection(lpCriticalSection);
  puVar5 = *(undefined4 **)(in_ECX + 300);
  puVar2 = (undefined4 *)0x0;
  while (puVar1 = puVar5, puVar1 != (undefined4 *)0x0) {
    if (puVar1[1] == param_1) {
      if (puVar1 == *(undefined4 **)(in_ECX + 300)) {
        *(undefined4 *)(in_ECX + 300) = *puVar1;
      }
      else {
        *puVar2 = *puVar1;
      }
      if (puVar1 == *(undefined4 **)(in_ECX + 0x130)) {
        *(undefined4 **)(in_ECX + 0x130) = puVar2;
      }
      *puVar1 = *(undefined4 *)(in_ECX + 0x134);
      *(undefined4 **)(in_ECX + 0x134) = puVar1;
      *(int *)(in_ECX + 0x138) = *(int *)(in_ECX + 0x138) + -1;
      LeaveCriticalSection(lpCriticalSection);
      return;
    }
    puVar2 = puVar1;
    puVar5 = (undefined4 *)*puVar1;
  }
  piVar7 = *(int **)(in_ECX + 0x14c);
  if (piVar7 == (int *)0x0) {
LAB_009a499f:
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  do {
    piVar6 = (int *)piVar7[6];
    piVar4 = (int *)0x0;
    while (piVar3 = piVar6, piVar3 != (int *)0x0) {
      if (piVar3[1] == param_1) {
        if (piVar3 == (int *)piVar7[6]) {
          piVar7[6] = *piVar3;
        }
        else {
          *piVar4 = *piVar3;
        }
        if (piVar3 == (int *)piVar7[7]) {
          piVar7[7] = (int)piVar4;
        }
        *piVar3 = piVar7[8];
        piVar7[8] = (int)piVar3;
        piVar7[9] = piVar7[9] + -1;
        goto LAB_009a499f;
      }
      piVar4 = piVar3;
      piVar6 = (int *)*piVar3;
    }
    piVar7 = (int *)*piVar7;
    if (piVar7 == (int *)0x0) {
      LeaveCriticalSection(lpCriticalSection);
      return;
    }
  } while( true );
}



// ===== 009a4dd0 FUN_009a4dd0

void FUN_009a4dd0(void)

{
  int *piVar1;
  int *in_ECX;
  
  while (piVar1 = (int *)*in_ECX, piVar1 != (int *)0x0) {
    *in_ECX = *piVar1;
    if (piVar1 == (int *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    *piVar1 = in_ECX[2];
    in_ECX[2] = (int)piVar1;
    in_ECX[3] = in_ECX[3] + -1;
  }
  return;
}



// ===== 009aae00 FUN_009aae00

float10 FUN_009aae00(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0x14);
}



// ===== 009abeb0 FUN_009abeb0

short FUN_009abeb0(int param_1,undefined1 *param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  int in_ECX;
  
  *param_2 = 1;
  if (*(char *)(param_1 + 4) == '\0') {
    if (*(short *)(param_1 + 6) == 0) {
      *(undefined2 *)(param_1 + 6) = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      if (param_3 != (short *)0x0) {
        if ((*(byte *)(param_3 + 1) & 1) == 0) {
LAB_009abf7a:
          *param_2 = 0;
          return 0;
        }
        if ((*(byte *)(param_3 + 1) & 2) == 0) {
          *param_3 = *param_3 + -1;
          if (*param_3 == 0) goto LAB_009abf7a;
        }
      }
    }
    else {
      *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + -1;
    }
  }
  else {
    sVar1 = *(short *)(param_1 + 6);
    iVar2 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
    if (sVar1 + 1 != iVar2) {
      *(short *)(param_1 + 6) = sVar1 + 1;
      return sVar1 + 1;
    }
    if ((*(byte *)(in_ECX + 0xe8) & 4) != 0) {
      *(short *)(param_1 + 6) = sVar1 + -1;
      *(undefined1 *)(param_1 + 4) = 0;
      return sVar1 + -1;
    }
    *(undefined2 *)(param_1 + 6) = 0;
    if (param_3 != (short *)0x0) {
      if ((*(byte *)(param_3 + 1) & 1) == 0) {
LAB_009abf26:
        *param_2 = 0;
        return 0;
      }
      if ((*(byte *)(param_3 + 1) & 2) == 0) {
        *param_3 = *param_3 + -1;
        if (*param_3 == 0) goto LAB_009abf26;
      }
    }
  }
  return *(short *)(param_1 + 6);
}



// ===== 009ac9f0 FUN_009ac9f0

void FUN_009ac9f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x34))(param_1,param_2,param_3,param_4);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// ===== 009ae360 FUN_009ae360

void FUN_009ae360(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int **)(in_ECX + 0xac) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
    if (iVar1 != 0) {
      (**(code **)(**(int **)(in_ECX + 0xac) + 0x1c))();
      *(byte *)(in_ECX + 0xe8) = *(byte *)(in_ECX + 0xe8) & 0xfe;
      FUN_009ad9f0();
    }
    (**(code **)(**(int **)(in_ECX + 0xac) + 8))();
  }
  FUN_009adc50();
  return;
}



// ===== 009b0cf0 FUN_009b0cf0

undefined4 FUN_009b0cf0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  uint uVar7;
  int local_8 [2];
  
  if (*(char *)(in_ECX + 0xbc) == '\0') {
    if (param_2 == 0) {
      return 2;
    }
    FUN_009a1c50(local_8,param_2,*(undefined4 *)(in_ECX + 0xc));
    if (param_1 != local_8[0]) {
      uVar2 = FUN_009ae6d0(local_8[0]);
      uVar3 = FUN_009ae6d0(param_1);
      uVar2 = FUN_009afdf0(uVar2,uVar3,param_2);
      return uVar2;
    }
  }
  else {
    if (param_2 == 0) {
      uVar1 = *(uint *)(in_ECX + 0x10c);
      if (uVar1 == 0) {
        FUN_009a1cf0(*(undefined4 *)(in_ECX + 0xc),0);
        return 1;
      }
      piVar4 = AK::MemoryMgr::Malloc(DAT_01106dd8,uVar1 * 4);
      if (piVar4 == (int *)0x0) {
        return 2;
      }
      piVar5 = *(int **)(in_ECX + 0x100);
      if (piVar5 != (int *)0x0) {
        piVar6 = piVar4;
        do {
          *piVar6 = piVar5[8];
          piVar5 = (int *)*piVar5;
          piVar6 = piVar6 + 1;
        } while (piVar5 != (int *)0x0);
      }
      uVar7 = 0;
      if (uVar1 != 0) {
        do {
          FUN_009b0510(param_1,piVar4[uVar7]);
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar1);
      }
      AK::MemoryMgr::Free(DAT_01106dd8,piVar4);
      return 1;
    }
    FUN_009b0510(param_1,param_2);
  }
  return 1;
}



// ===== 009baf70 FUN_009baf70

undefined4 FUN_009baf70(undefined4 param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  int *unaff_retaddr;
  uint uStack_8;
  
  if (param_2 == 0) {
    return 0xe;
  }
  (**(code **)(*in_ECX + 0xe8))(param_2);
  uStack_8 = uStack_8 & 0xfffffffe;
  iVar1 = FUN_009bac70(param_2,unaff_retaddr,unaff_retaddr[3],uStack_8);
  if (iVar1 == 0) {
    return 2;
  }
  (**(code **)(*unaff_retaddr + 4))();
  FUN_009aab50(in_ECX);
  (**(code **)(*in_ECX + 0xec))();
  return 1;
}



// ===== 009bb800 FUN_009bb800

void FUN_009bb800(undefined4 param_1,undefined1 param_2)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xc0) = param_2;
  return;
}



// ===== 009c0c20 FUN_009c0c20

int FUN_009c0c20(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  if (in_ECX[1] != 0) {
    return 1;
  }
  iVar3 = 1;
  piVar1 = (int *)FUN_0098ca80(*in_ECX);
  if (piVar1 != (int *)0x0) {
    iVar3 = 2;
    if ((*(int *)(param_1 + 0x20) == 0) || (piVar1[4] == 0)) {
      iVar3 = 3;
    }
    else if (piVar1[4] == *(int *)(param_1 + 0x20)) {
      iVar3 = 1;
    }
    if (iVar3 == 1) {
      in_ECX[1] = piVar1;
      iVar2 = FUN_009b8bc0(param_1);
      iVar3 = 1;
      if (iVar2 != 1) {
        in_ECX[1] = 0;
        (**(code **)(*piVar1 + 8))();
        return iVar2;
      }
    }
    else if (iVar3 == 3) {
      iVar3 = 1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return iVar3;
}



// ===== 009c1dd0 FUN_009c1dd0

void FUN_009c1dd0(int *param_1,int *param_2)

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
  in_ECX[0xc] = in_ECX[0xc] ^ ((uint)bVar1 ^ in_ECX[0xc]) & 0x1f;
  in_ECX[9] = iVar4;
  in_ECX[10] = iVar2;
  in_ECX[0xb] = iVar3;
  iVar4 = (**(code **)(*in_ECX + 0x2c))(param_1,param_2);
  if (iVar4 == 1) {
    (**(code **)(*in_ECX + 0x28))(param_1,param_2);
  }
  return;
}



// ===== 009c8e10 FUN_009c8e10

short FUN_009c8e10(void)

{
  int *piVar1;
  short local_4;
  
  local_4 = 0;
  if (DAT_0195b004 != DAT_0195b008) {
    piVar1 = DAT_0195b004;
    do {
      local_4 = local_4 + *(short *)(*piVar1 + 0xc);
      piVar1 = piVar1 + 1;
    } while (piVar1 != DAT_0195b008);
  }
  return local_4;
}



// ===== 009cb9c0 FUN_009cb9c0

undefined4 FUN_009cb9c0(uint param_1,float *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  float10 fVar3;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [12];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_1 < 8) {
    iVar2 = param_1 * 0x78;
    local_54 = *param_2;
    local_50 = param_2[1];
    local_4c = param_2[2];
    local_48 = param_2[3];
    local_44 = param_2[4];
    local_40 = param_2[5];
    (&DAT_0195b060)[param_1 * 0x1e] = param_2[6];
    (&DAT_0195b064)[param_1 * 0x1e] = param_2[7];
    (&DAT_0195b068)[param_1 * 0x1e] = param_2[8];
    *(float *)(&DAT_0195b06c + iVar2) = param_2[9];
    *(float *)(&DAT_0195b070 + iVar2) = param_2[10];
    *(float *)(&DAT_0195b074 + iVar2) = param_2[0xb];
    fVar3 = (float10)FUN_009c76c0(&local_54,&local_48);
    local_54 = (float)((float10)local_54 - (float10)local_48 * fVar3);
    local_50 = (float)((float10)local_50 - (float10)local_44 * fVar3);
    local_4c = (float)((float10)local_4c - (float10)local_40 * fVar3);
    FUN_009c7a50(&local_54);
    FUN_009c7a50(&local_48);
    (&DAT_0195b048)[param_1 * 0x1e] = local_54;
    (&DAT_0195b04c)[param_1 * 0x1e] = local_50;
    (&DAT_0195b050)[param_1 * 0x1e] = local_4c;
    *(float *)(&DAT_0195b054 + iVar2) = local_48;
    *(float *)(&DAT_0195b058 + iVar2) = local_44;
    *(float *)(&DAT_0195b05c + iVar2) = local_40;
    puVar1 = (undefined4 *)FUN_009c76e0(local_30,&local_48,&local_54);
    local_3c = *puVar1;
    local_38 = puVar1[1];
    local_34 = puVar1[2];
    local_18 = *(float *)(&DAT_0195b054 + iVar2);
    local_14 = *(undefined4 *)(&DAT_0195b058 + iVar2);
    local_10 = *(undefined4 *)(&DAT_0195b05c + iVar2);
    local_c = (float)(&DAT_0195b048)[param_1 * 0x1e];
    local_8 = (&DAT_0195b04c)[param_1 * 0x1e];
    local_4 = (&DAT_0195b050)[param_1 * 0x1e];
    local_24 = local_3c;
    local_20 = local_38;
    local_1c = local_34;
    FUN_009c7810(&DAT_01106fe0,&local_24,&DAT_0195b094 + iVar2);
    return 1;
  }
  return 0x1f;
}



// ===== 009cd010 FUN_009cd010

void FUN_009cd010(undefined4 *param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(in_ECX + 0x1a8);
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  return;
}



// ===== 009cf410 FUN_009cf410

void FUN_009cf410(float *param_1,float param_2)

{
  float fVar1;
  float *in_ECX;
  
  *in_ECX = param_1[6];
  in_ECX[1] = (*param_1 - param_1[6]) * param_2;
  in_ECX[2] = param_1[7];
  in_ECX[3] = (param_1[1] - param_1[7]) * param_2;
  in_ECX[4] = param_1[8] * 0.707107;
  in_ECX[5] = (param_1[2] - param_1[8]) * param_2 * 0.707107;
  fVar1 = param_1[10];
  in_ECX[6] = fVar1 * 0.870963;
  in_ECX[8] = fVar1 * 0.489778;
  fVar1 = (param_1[4] - param_1[10]) * param_2;
  in_ECX[7] = fVar1 * 0.870963;
  in_ECX[9] = fVar1 * 0.489778;
  fVar1 = param_1[0xb];
  in_ECX[10] = fVar1 * 0.870963;
  in_ECX[0xc] = fVar1 * 0.489778;
  param_2 = (param_1[5] - param_1[0xb]) * param_2;
  in_ECX[0xb] = param_2 * 0.870963;
  in_ECX[0xd] = param_2 * 0.489778;
  return;
}



// ===== 009d0f30 FUN_009d0f30

int FUN_009d0f30(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined1 auStack_16 [2];
  undefined4 uStack_14;
  int local_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  FUN_009c15f0(&local_10);
  piVar1 = (int *)(in_ECX + 0x94);
  if (*(undefined4 **)(in_ECX + 0x94) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x94))(&PTR_PTR_0110c810);
    for (puVar2 = DAT_01106ddc; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
      if (puVar2[2] == *(int *)(in_ECX + 0x9c)) {
        if (puVar2 != (undefined4 *)0xfffffff0) {
          puVar2[10] = puVar2[10] + -1;
        }
        break;
      }
    }
    if (*(int *)(in_ECX + 0x98) != 0) {
      (*(code *)**(undefined4 **)(*(int *)(in_ECX + 0x98) + 4))(1);
      AK::MemoryMgr::Free(DAT_01106f94,*(void **)(in_ECX + 0x98));
      *(undefined4 *)(in_ECX + 0x98) = 0;
    }
    *piVar1 = 0;
  }
  *(undefined4 *)(in_ECX + 0x9c) = 0xffffffff;
  if (*(int *)(in_ECX + 0xb0) != 0) {
    AK::SoundEngine::RenderAudio_dup(*(int *)(in_ECX + 0xb0));
    w_EnterCriticalSection();
    (**(code **)(**(int **)(in_ECX + 0xb0) + 0xc))(&PTR_PTR_0110c810);
    *(undefined4 *)(in_ECX + 0xb0) = 0;
    w_LeaveCriticalSection();
  }
  if (local_10 == -1) {
    return 1;
  }
  iVar3 = FUN_009cb6e0(&PTR_PTR_0110c810,local_10,piVar1);
  if (iVar3 != 1) {
    return iVar3;
  }
  FUN_009ced80(local_10);
  iVar3 = (**(code **)(*piStack_c + 4))(&PTR_PTR_0110c810);
  *(int *)(in_ECX + 0xb0) = iVar3;
  if (iVar3 == 0) {
    iVar4 = 2;
  }
  else {
    *(undefined4 *)(in_ECX + 0x9c) = uStack_14;
    iVar3 = FUN_009c7590(0xc,DAT_01106f94);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_009d5270();
    }
    *(int *)(in_ECX + 0x98) = iVar3;
    iVar4 = 2;
    if (iVar3 != 0) {
      *(char *)(in_ECX + 0xb5) = (char)uStack_8;
      FUN_009d52b0(uStack_8);
      iVar4 = (**(code **)(*(int *)*piVar1 + 0xc))
                        (&PTR_PTR_0110c810,*(undefined4 *)(in_ECX + 0x98),
                         *(undefined4 *)(in_ECX + 0xb0),auStack_16 + -6);
      if ((iVar4 == 1) && (iVar4 = (**(code **)(*(int *)*piVar1 + 4))(), iVar4 == 1)) {
        iVar3 = FUN_009c1650(*(undefined4 *)(in_ECX + 0xb0));
        return iVar3;
      }
    }
  }
  if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*piVar1)(&PTR_PTR_0110c810);
// ===== 009d1f40 FUN_009d1f40

undefined4 FUN_009d1f40(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x2c))
                    (*(int **)(in_ECX + 0x20),*param_1,param_1[1],param_1 + 2,param_1 + 3,
                     param_1 + 4,param_1 + 5,param_1[6]);
  uVar2 = 2;
  if (-1 < iVar1) {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 009d3b40 FUN_009d3b40

undefined4 FUN_009d3b40(int *param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  ushort uVar2;
  ushort uVar3;
  int *in_ECX;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  uVar7 = (uint)*(ushort *)((int)param_1 + 6);
  puVar1 = (undefined4 *)(*param_1 + in_ECX[5] * 4);
  uVar2 = *(ushort *)(param_1 + 2);
  uVar4 = param_3 - in_ECX[4];
  puVar11 = (undefined4 *)(*param_2 + in_ECX[4] * 4);
  uVar3 = *(ushort *)(param_2 + 2);
  uVar8 = uVar7;
  if (uVar4 < uVar7) {
    uVar8 = uVar4;
  }
  puVar9 = puVar1;
  puVar10 = puVar11;
  for (uVar5 = uVar8 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
    puVar9 = (undefined4 *)((int)puVar9 + 1);
    puVar10 = (undefined4 *)((int)puVar10 + 1);
  }
  puVar9 = puVar1 + uVar2;
  puVar11 = puVar11 + uVar3;
  for (uVar5 = uVar8 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar11 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 1;
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
    puVar9 = (undefined4 *)((int)puVar9 + 1);
    puVar11 = (undefined4 *)((int)puVar11 + 1);
  }
  *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) - (short)uVar8;
  *(short *)((int)param_2 + 6) = (short)in_ECX[4] + (short)uVar8;
  *(undefined4 *)*in_ECX = puVar1[uVar8 - 1];
  *(undefined4 *)(*in_ECX + 4) = (puVar1 + uVar2)[uVar8 - 1];
  *(undefined4 *)(*in_ECX + 8) = 0;
  if (uVar8 == uVar7) {
    in_ECX[5] = 0;
  }
  else {
    in_ECX[5] = in_ECX[5] + uVar8;
  }
  if (uVar8 == uVar4) {
    in_ECX[4] = 0;
    return 0x2d;
  }
  in_ECX[4] = in_ECX[4] + uVar8;
  return 0x2b;
}



// ===== 009d70b0 FUN_009d70b0

void FUN_009d70b0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009d8240(param_1);
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  *(undefined1 *)(in_ECX + 0xf) = 0;
  *(undefined1 *)((int)in_ECX + 0x3d) = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  *in_ECX = &PTR_FUN_00f65614;
  return;
}



// ===== 009d7100 FUN_009d7100

void FUN_009d7100(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f655d8;
  if (in_ECX[9] != 0) {
    FUN_009d60d0();
  }
  FUN_009d8140();
  return;
}



// ===== 009f7e30 FUN_009f7e30

undefined4 * FUN_009f7e30(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)(**(code **)*param_1)(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &PTR_purecall_00f65c28;
  InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 1));
  *puVar1 = &PTR_LAB_00f66574;
  puVar3 = (undefined4 *)(in_ECX + 0x1c);
  puVar4 = puVar1 + 7;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return puVar1;
}



// ===== 00a125f0 FUN_00a125f0

undefined4 FUN_00a125f0(int *param_1)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x14))();
  in_ECX[7] = *param_1;
  in_ECX[8] = param_1[1];
  in_ECX[9] = param_1[2];
  in_ECX[10] = param_1[3];
  in_ECX[0xb] = param_1[4];
  *(char *)(in_ECX + 0xc) = (char)param_1[5];
  *(undefined1 *)((int)in_ECX + 0x31) = *(undefined1 *)((int)param_1 + 0x15);
  (**(code **)(*in_ECX + 0x18))();
  return 1;
}



// ===== 00a5b860 FUN_00a5b860

void FUN_00a5b860(int param_1)

{
  uint *puVar1;
  byte bVar2;
  byte *pbVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    do {
      puVar1 = (uint *)(*(int *)(in_ECX + 4) + iVar4 * 4);
      pbVar3 = (byte *)((*puVar1 >> 8) + *(int *)(param_1 + 0x20));
      iVar4 = iVar4 + 1;
      bVar2 = *pbVar3;
      *(undefined1 *)puVar1 = 0;
      *puVar1 = *puVar1 | (uint)bVar2;
      *pbVar3 = 0;
    } while (iVar4 < *(int *)(in_ECX + 8));
  }
  return;
}



// ===== 00a64120 FUN_00a64120

void FUN_00a64120(undefined4 param_1,undefined1 param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  int local_4;
  
  iVar6 = 0;
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    iVar2 = *(int *)(in_ECX + 0x34);
    iVar4 = 0;
    do {
      *(int *)(iVar4 + 0x34 + iVar2) = iVar6;
      iVar2 = *(int *)(in_ECX + 0x34);
      iVar6 = iVar6 + *(int *)(iVar4 + 0x18 + iVar2);
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x38;
    } while (iVar5 < *(int *)(in_ECX + 0x38));
  }
  if ((int)(*(uint *)(in_ECX + 0x54) & 0x3fffffff) < iVar6) {
    FUN_00a4dbe0(in_ECX + 0x4c,iVar6,2);
  }
  uVar3 = *(uint *)(in_ECX + 0x54) & 0x3fffffff;
  if ((int)uVar3 < iVar6) {
    iVar5 = uVar3 * 2;
    if (iVar5 <= iVar6) {
      iVar5 = iVar6;
    }
    FUN_00a4dbe0(in_ECX + 0x4c,iVar5,2);
  }
  *(int *)(in_ECX + 0x50) = iVar6;
  iVar5 = 0;
  local_4 = 0;
  if (*(int *)(in_ECX + 0x38) < 1) {
    *(undefined1 *)(in_ECX + 0x14) = 1;
    *(undefined1 *)(in_ECX + 0x58) = param_2;
    return;
  }
  local_8 = 0;
  do {
    uVar3 = 0;
    if (0 < *(int *)(local_8 + 0x18 + *(int *)(in_ECX + 0x34))) {
      do {
        iVar6 = *(int *)(in_ECX + 0x4c);
        uVar1 = FUN_00a71070(local_4 << (0x20U - (char)*(undefined4 *)(in_ECX + 0x30) & 0x1f) |
                             uVar3,param_1);
        *(undefined2 *)(iVar6 + iVar5 * 2) = uVar1;
        uVar3 = uVar3 + 1;
        iVar5 = iVar5 + 1;
      } while ((int)uVar3 < *(int *)(local_8 + 0x18 + *(int *)(in_ECX + 0x34)));
    }
    local_8 = local_8 + 0x38;
    local_4 = local_4 + 1;
  } while (local_4 < *(int *)(in_ECX + 0x38));
  *(undefined1 *)(in_ECX + 0x14) = 1;
  *(undefined1 *)(in_ECX + 0x58) = param_2;
  return;
}



// ===== 00a97320 FUN_00a97320

void FUN_00a97320(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined2 *puVar1;
  int *piVar2;
  undefined4 in_ECX;
  
  FUN_00bd9080(in_EAX,in_ECX);
  FUN_00bd9080(param_1,in_ECX);
  puVar1 = (undefined2 *)FUN_00bd9110();
  piVar2 = (int *)FUN_00bd9110();
  if (piVar2 != (int *)0x0) {
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[2] = -0x80000000;
  }
  if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
    FUN_00a4dc60(piVar2,2);
  }
  *(undefined2 *)(*piVar2 + piVar2[1] * 2) = *puVar1;
  piVar2[1] = piVar2[1] + 1;
  if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
    FUN_00a4dc60(piVar2,2);
  }
  *(undefined2 *)(*piVar2 + piVar2[1] * 2) = puVar1[1];
  piVar2[1] = piVar2[1] + 1;
  return;
}



// ===== 00a9adb0 FUN_00a9adb0

void FUN_00a9adb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  short *psVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  char *pcVar5;
  
  puVar4 = param_1;
  if (DAT_01161b08 == -1) {
    FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    puVar3 = &param_1;
    pcVar5 = "TYPE_PULLEY";
    FUN_00bd9210("TYPE_PULLEY",puVar3);
    FUN_00a50050();
    FUN_00a511c0(pcVar5,puVar3);
    DAT_01161b08 = (short)param_1;
  }
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar2 = (short *)FUN_00bd9170(0);
  *psVar2 = DAT_01161b08;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"fixedPivotAinWorld");
  puVar3 = (undefined4 *)FUN_00bd91b0(0);
  *puVar3 = *puVar4;
  puVar3[1] = puVar4[1];
  puVar3[2] = puVar4[2];
  puVar3[3] = puVar4[3];
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"fixedPivotBinWorld");
  puVar4 = (undefined4 *)FUN_00bd91b0(0);
  *puVar4 = *unaff_EDI;
  puVar4[1] = unaff_EDI[1];
  puVar4[2] = unaff_EDI[2];
  puVar4[3] = unaff_EDI[3];
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"ropeLength");
  puVar4 = (undefined4 *)FUN_00bd9150(0);
  uVar1 = unaff_ESI[1];
  *puVar4 = param_2;
  FUN_00bd90c0(*unaff_ESI,uVar1,"leverageOnBodyB");
  puVar4 = (undefined4 *)FUN_00bd9150(0);
  *puVar4 = param_3;
  return;
}



// ===== 00ab2eb0 FUN_00ab2eb0

void FUN_00ab2eb0(undefined4 *param_1)

{
  int in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(int *)(in_ECX + 8) == 0) || (*(int *)(*(int *)(in_ECX + 8) + 0x80) == 0)) {
    FUN_00ac27d0();
                    /* WARNING: Could not recover jumptable at 0x00ab2f12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(in_ECX + 0xa0) + 0x3c))();
    return;
  }
  local_c = *param_1;
  local_14[0] = 0x18;
  local_8 = param_1[1];
  local_4 = param_1[2];
  FUN_00aa4660(local_14);
  return;
}



// ===== 00ab3590 FUN_00ab3590

void FUN_00ab3590(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x34))(param_1,param_2);
  FUN_00ab3460();
  return;
}



// ===== 00ab84c0 FUN_00ab84c0

void FUN_00ab84c0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00ac4b00 FUN_00ac4b00

void FUN_00ac4b00(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int local_4;
  
  iVar1 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (0 < *(int *)(iVar1 + 0x2c)) {
    do {
      iVar2 = *(int *)(*(int *)(iVar1 + 0x28) + local_4 * 4);
      iVar3 = 0;
      if (0 < *(int *)(iVar2 + 0x40)) {
        do {
          (**(code **)(**(int **)(*(int *)(iVar2 + 0x3c) + iVar3 * 4) + 8))
                    (*(int *)(in_ECX + 8) + 400);
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar2 + 0x40));
      }
      local_4 = local_4 + 1;
    } while (local_4 < *(int *)(iVar1 + 0x2c));
  }
  return;
}



// ===== 00ac9dc0 FUN_00ac9dc0

int FUN_00ac9dc0(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return *in_ECX + iVar1 * 0x14;
}



// ===== 00ad42f0 FUN_00ad42f0

undefined4 FUN_00ad42f0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_90 [12];
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20;
  
  local_84 = 1;
  local_80 = 0;
  local_78 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = -0x80000000;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  uVar2 = FUN_00ad3a70(param_1,0,0,local_90);
  iVar1 = local_38;
  if (-1 < local_38) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(local_40,iVar1 * 4,0x15);
  }
  return uVar2;
}



// ===== 00ade040 FUN_00ade040

void FUN_00ade040(undefined4 *param_1)

{
  int *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = in_ECX[1];
  if (iVar2 <= in_ECX[4]) {
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_00addf40(iVar2);
  }
  if (in_ECX[2] == 0) {
    in_ECX[2] = in_ECX[1];
  }
  in_ECX[2] = in_ECX[2] + -1;
  puVar1 = (undefined4 *)(in_ECX[2] * 0x80 + *in_ECX);
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_1;
    param_1 = param_1 + 1;
    puVar1 = puVar1 + 1;
  }
  in_ECX[4] = in_ECX[4] + 1;
  return;
}



// ===== 00b05910 FUN_00b05910

undefined4 FUN_00b05910(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int in_EDX;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar10 = 0;
  pfVar9 = (float *)(in_EDX + 8);
  do {
    iVar11 = (int)(char)(&DAT_00fea5b2)[iVar10];
    iVar12 = (int)(char)(&DAT_00fea5b0)[iVar10];
    fVar1 = param_2[iVar11];
    if ((!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) &&
       (fVar1 = param_2[iVar12], !NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0))) {
      iVar7 = iVar11 * 0x10 + in_EDX;
      fVar1 = *(float *)(iVar11 * 0x10 + in_EDX) - pfVar9[-2];
      fVar2 = *(float *)(iVar7 + 4) - pfVar9[-1];
      fVar3 = *(float *)(iVar7 + 8) - *pfVar9;
      pfVar8 = (float *)(iVar12 * 0x10 + in_EDX);
      fVar4 = *(float *)(in_EDX + 0x30) - pfVar9[-2];
      fVar5 = *(float *)(in_EDX + 0x34) - pfVar9[-1];
      fVar6 = *(float *)(in_EDX + 0x38) - *pfVar9;
      if ((fVar6 * fVar3 + fVar2 * fVar5 + fVar1 * fVar4) *
          ((param_1[2] - *pfVar9) * (pfVar8[2] - *pfVar9) +
          (param_1[1] - pfVar9[-1]) * (pfVar8[1] - pfVar9[-1]) +
          (*param_1 - pfVar9[-2]) * (*pfVar8 - pfVar9[-2])) <=
          (fVar6 * (pfVar8[2] - *pfVar9) +
          (pfVar8[1] - pfVar9[-1]) * fVar5 + (*pfVar8 - pfVar9[-2]) * fVar4) *
          ((param_1[2] - *pfVar9) * fVar3 +
          (*param_1 - pfVar9[-2]) * fVar1 + (param_1[1] - pfVar9[-1]) * fVar2)) {
        param_2[iVar11] = -1.0;
      }
      else {
        param_2[iVar12] = -1.0;
      }
    }
    iVar10 = iVar10 + 1;
    pfVar9 = pfVar9 + 4;
  } while (iVar10 < 3);
  if (0.0 < *param_2) {
    return 0;
  }
  if (0.0 < param_2[1]) {
    return 1;
  }
  if (param_2[2] <= 0.0) {
    return 0xffffffff;
  }
  return 2;
}



// ===== 00b117e0 FUN_00b117e0

float10 FUN_00b117e0(int param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *in_ECX;
  float *in_EDX;
  int unaff_ESI;
  float *unaff_EDI;
  
  fVar2 = (param_3 - *(float *)(param_1 + 0x4c)) * *(float *)(param_1 + 0x5c);
  fVar1 = 1.0 - fVar2;
  fVar3 = *unaff_EDI - (*(float *)(param_1 + 0x50) * fVar2 + fVar1 * *(float *)(param_1 + 0x40));
  fVar4 = unaff_EDI[1] - (*(float *)(param_1 + 0x54) * fVar2 + *(float *)(param_1 + 0x44) * fVar1);
  fVar2 = unaff_EDI[2] - (fVar1 * *(float *)(param_1 + 0x48) + *(float *)(param_1 + 0x58) * fVar2);
  fVar2 = in_EDX[2] * (fVar4 * *in_ECX - in_ECX[1] * fVar3) +
          in_EDX[1] * (fVar3 * in_ECX[2] - *in_ECX * fVar2) +
          *in_EDX * (fVar2 * in_ECX[1] - fVar4 * in_ECX[2]);
  if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
    fVar2 = fVar2 / 1.2;
  }
  else {
    fVar2 = fVar2 * 1.2;
  }
  fVar2 = in_EDX[2] * -param_2[2] + *in_EDX * -*param_2 + in_EDX[1] * -param_2[1] + fVar2;
  fVar1 = *(float *)(unaff_ESI + 0x5c) * (param_3 - *(float *)(unaff_ESI + 0x4c));
  fVar3 = 1.0 - fVar1;
  fVar4 = *unaff_EDI - (fVar3 * *(float *)(unaff_ESI + 0x40) + *(float *)(unaff_ESI + 0x50) * fVar1)
  ;
  fVar5 = unaff_EDI[1] -
          (*(float *)(unaff_ESI + 0x44) * fVar3 + *(float *)(unaff_ESI + 0x54) * fVar1);
  fVar1 = unaff_EDI[2] -
          (fVar3 * *(float *)(unaff_ESI + 0x48) + *(float *)(unaff_ESI + 0x58) * fVar1);
  fVar1 = (in_ECX[4] * fVar5 - fVar4 * in_ECX[5]) * in_EDX[2] +
          in_EDX[1] * (fVar4 * in_ECX[6] - in_ECX[4] * fVar1) +
          *in_EDX * (fVar1 * in_ECX[5] - fVar5 * in_ECX[6]);
  if (0.0 <= fVar1) {
    return (float10)(fVar2 - fVar1 * 1.2);
  }
  return (float10)(fVar2 - fVar1 / 1.2);
}



// ===== 00b2ff50 FUN_00b2ff50

void FUN_00b2ff50(int param_1,int *param_2)

{
  uint uVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      iVar9 = iVar5 * 8;
      iVar5 = iVar5 + 1;
      *(undefined4 *)((uint)*(ushort *)(*(int *)(param_1 + 4) + iVar9) * 0x10 + 0xc + *param_2) =
           0x40000000;
    } while (iVar5 < *(int *)(param_1 + 8));
  }
  uVar3 = param_2[1];
  piVar6 = TlsGetValue(DAT_0195b754);
  iVar5 = piVar6[8];
  uVar7 = uVar3 * 4 + 0x10 & 0xfffffff0;
  uVar1 = uVar7 + iVar5;
  if ((uint)piVar6[0xb] < uVar1) {
    iVar5 = (**(code **)(*piVar6 + 0x14))(uVar7);
  }
  else {
    piVar6[8] = uVar1;
  }
  iVar9 = 0;
  iVar11 = 0;
  if (0 < param_2[1]) {
    iVar8 = 0;
    iVar10 = 0;
    do {
      iVar4 = *param_2;
      if (*(float *)(iVar10 + 0xc + iVar4) == 2.0) {
        *(undefined4 *)(iVar8 + iVar4) = *(undefined4 *)(iVar10 + iVar4);
        *(undefined4 *)(iVar8 + 4 + iVar4) = *(undefined4 *)(iVar10 + 4 + iVar4);
        *(undefined4 *)(iVar8 + 8 + iVar4) = *(undefined4 *)(iVar10 + 8 + iVar4);
        *(undefined4 *)(iVar8 + 0xc + iVar4) = *(undefined4 *)(iVar10 + 0xc + iVar4);
        *(int *)(iVar5 + iVar11 * 4) = iVar9;
        iVar9 = iVar9 + 1;
        iVar8 = iVar8 + 0x10;
      }
      else {
        *(undefined4 *)(iVar5 + iVar11 * 4) = 0xffffffff;
      }
      iVar11 = iVar11 + 1;
      iVar10 = iVar10 + 0x10;
    } while (iVar11 < param_2[1]);
  }
  if ((int)(param_2[2] & 0x3fffffffU) < iVar9) {
    iVar11 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar11 <= iVar9) {
      iVar11 = iVar9;
    }
    FUN_00a4dbe0(param_2,iVar11,0x10);
  }
  iVar11 = 0;
  param_2[1] = iVar9;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      puVar2 = (ushort *)(*(int *)(param_1 + 4) + iVar11 * 8);
      iVar11 = iVar11 + 1;
      *puVar2 = *(ushort *)(iVar5 + (uint)*puVar2 * 4);
    } while (iVar11 < *(int *)(param_1 + 8));
  }
  piVar6 = TlsGetValue(DAT_0195b754);
  piVar6[8] = iVar5;
  if (iVar5 == piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(iVar5);
  }
// ===== 00b39660 FUN_00b39660

int FUN_00b39660(void)

{
  float *pfVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  float local_8;
  
  local_8 = *(float *)(in_ECX + 0xfb0);
  iVar4 = in_ECX + 0xf70;
  iVar3 = *(int *)(in_ECX + 0x10) + -2;
  uVar2 = *(int *)(in_ECX + 0x10) - 1;
  iVar5 = iVar4;
  if (3 < (int)uVar2) {
    uVar2 = uVar2 >> 2;
    iVar3 = iVar3 + uVar2 * -4;
    do {
      if (*(float *)(iVar4 + 0x90) < local_8) {
        iVar5 = iVar4 + 0x50;
        local_8 = *(float *)(iVar4 + 0x90);
      }
      if (*(float *)(iVar4 + 0xe0) < local_8) {
        iVar5 = iVar4 + 0xa0;
        local_8 = *(float *)(iVar4 + 0xe0);
      }
      if (*(float *)(iVar4 + 0x130) < local_8) {
        iVar5 = iVar4 + 0xf0;
        local_8 = *(float *)(iVar4 + 0x130);
      }
      if (*(float *)(iVar4 + 0x180) < local_8) {
        iVar5 = iVar4 + 0x140;
        local_8 = *(float *)(iVar4 + 0x180);
      }
      iVar4 = iVar4 + 0x140;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  for (; -1 < iVar3; iVar3 = iVar3 + -1) {
    pfVar1 = (float *)(iVar4 + 0x90);
    iVar4 = iVar4 + 0x50;
    if (*pfVar1 < local_8) {
      iVar5 = iVar4;
      local_8 = *pfVar1;
    }
  }
  return iVar5;
}



// ===== 00b3be80 FUN_00b3be80

void FUN_00b3be80(undefined1 *param_1,float param_2)

{
  char *pcVar1;
  float *in_ECX;
  undefined1 local_5 [5];
  
  pcVar1 = (char *)FUN_00b3be00(local_5);
  if (*pcVar1 == '\0') {
    *param_1 = 0;
    return;
  }
  if (ABS((in_ECX[2] * in_ECX[2] + *in_ECX * *in_ECX + in_ECX[1] * in_ECX[1]) - 1.0) < param_2) {
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  return;
}



// ===== 00b4ecc0 FUN_00b4ecc0

void FUN_00b4ecc0(void)

{
  int *piVar1;
  int iVar2;
  int *in_EAX;
  undefined1 local_c [12];
  
  FUN_00b465e0();
  FUN_00a4d860();
  iVar2 = *in_EAX;
  while (iVar2 != 0) {
    FUN_00b46ad0(iVar2,local_c);
    piVar1 = in_EAX + 1;
    in_EAX = in_EAX + 1;
    iVar2 = *piVar1;
  }
  FUN_00a4d8b0();
  return;
}



// ===== 00b73c80 FUN_00b73c80

void FUN_00b73c80(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    FUN_00427720(iVar2);
    iVar2 = iVar1;
  }
  *in_ECX = 0;
  return;
}



// ===== 00b76a26 FUN_00b76a26

undefined4 FUN_00b76a26(uint param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    puVar1 = (uint *)(*(int *)(in_ECX + 0x10) + 0x84);
    *puVar1 = *puVar1 | 1;
  }
  iVar3 = FUN_00427700(-(uint)((int)((ulonglong)param_1 * 8 >> 0x20) != 0) |
                       (uint)((ulonglong)param_1 * 8));
  if (iVar3 == 0) {
    uVar4 = 0x8007000e;
  }
  else {
    iVar6 = 0;
    if (0 < *(int *)(in_ECX + 4)) {
      do {
        if ((int)param_1 <= iVar6) break;
        iVar2 = *(int *)(in_ECX + 8);
        iVar5 = iVar6 * 8;
        *(undefined4 *)(iVar5 + iVar3) = *(undefined4 *)(iVar2 + iVar5);
        iVar6 = iVar6 + 1;
        *(undefined4 *)(iVar5 + 4 + iVar3) = *(undefined4 *)(iVar2 + 4 + iVar5);
      } while (iVar6 < *(int *)(in_ECX + 4));
    }
    *(uint *)(in_ECX + 4) = param_1;
    FUN_00427720(*(undefined4 *)(in_ECX + 8));
    *(int *)(in_ECX + 8) = iVar3;
    uVar4 = 0;
  }
  return uVar4;
}



// ===== 00b782c6 FUN_00b782c6

undefined4 FUN_00b782c6(int param_1)

{
  if (param_1 != 0) {
    FUN_00b8cb54();
    FUN_00427720(param_1);
  }
  return 0;
}



// ===== 00b7891e FUN_00b7891e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b7891e(void)

{
  if ((_DAT_01987840 & 1) == 0) {
    _DAT_01987840 = _DAT_01987840 | 1;
    FUN_00b85c85(&DAT_0198782c,0);
    FUN_0098982e(&LAB_00f013e7);
  }
  return &DAT_0198782c;
}



// ===== 00b7bc80 FUN_00b7bc80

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



// ===== 00b7c23e FUN_00b7c23e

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



// ===== 00b7fee0 FUN_00b7fee0

void FUN_00b7fee0(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x1c);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b80360 FUN_00b80360

void FUN_00b80360(byte param_1)

{
  undefined4 in_ECX;
  
  thunk_FUN_00b99ca2();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b8067a FUN_00b8067a

void FUN_00b8067a(byte param_1)

{
  undefined4 in_ECX;
  
  thunk_FUN_00b7f1a5(in_ECX);
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b808ba FUN_00b808ba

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



// ===== 00b809a0 FUN_00b809a0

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



// ===== 00b80b87 FUN_00b80b87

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



// ===== 00b81691 FUN_00b81691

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



// ===== 00b81f05 FUN_00b81f05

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



// ===== 00b85097 FUN_00b85097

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



// ===== 00b855a7 FUN_00b855a7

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



// ===== 00b86eff FUN_00b86eff

void FUN_00b86eff(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_00b86d81(param_2,&param_3);
  return;
}



// ===== 00b86f12 FUN_00b86f12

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



// ===== 00b87a47 FUN_00b87a47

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



// ===== 00b881be FUN_00b881be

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



// ===== 00b88a0d FUN_00b88a0d

void FUN_00b88a0d(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7db);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b8da1b FUN_00b8da1b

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
  iVar3 = FUN_00b7adf4(iVar3,local_18);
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
    in_ECX[0x25] = uVar2;
    in_ECX[0x1e] = 1;
// ===== 00b90904 FUN_00b90904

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
        thunk_FUN_00b85cb4(local_20);
        return iVar1;
      }
      thunk_FUN_00b85cb4(local_20);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(unaff_ESI + 4) + -1);
  }
  iVar2 = (*(code *)(*pppuVar3)[4])
                    (*(undefined4 *)
                      (*(int *)(*(int *)(unaff_ESI + 8) + -4 + *(int *)(unaff_ESI + 4) * 4) + 4),
                     param_1,param_2);
  return iVar2;
}



// ===== 00b94ca1 FUN_00b94ca1

undefined4 FUN_00b94ca1(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (param_2 == -1) {
    param_2 = in_ECX[1];
  }
  iVar1 = in_ECX[1] + param_3;
  if (in_ECX[2] < iVar1) {
    iVar2 = FUN_00427740(*in_ECX,iVar1 * 8);
    if (iVar2 == 0) {
      return 0;
    }
    in_ECX[2] = iVar1 * 2;
    *in_ECX = iVar2;
  }
  in_ECX[1] = in_ECX[1] + param_3;
  iVar1 = param_3 + param_2;
  memmove((void *)(*in_ECX + iVar1 * 4),(void *)(*in_ECX + param_2 * 4),
          ((in_ECX[1] - param_2) - param_3) * 4);
  for (; param_2 < iVar1; param_2 = param_2 + 1) {
    FUN_00b91c0c(param_2,param_1);
  }
  return 1;
}



// ===== 00b973e2 FUN_00b973e2

void FUN_00b973e2(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// ===== 00b998ab FUN_00b998ab

undefined4 FUN_00b998ab(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_00427700(0x1800);
    *(int *)(in_ECX + iVar2 * 4) = iVar1;
    if (iVar1 == 0) {
      FUN_00b9962e();
      return 0x8007000e;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  *(undefined4 *)(in_ECX + 0x218) = 0;
  *(undefined4 *)(in_ECX + 0x220) = 0;
  *(undefined4 *)(in_ECX + 0x21c) = 0x400;
  FUN_00b996a3(0);
  return 0;
}



// ===== 00b9ab72 FUN_00b9ab72

void FUN_00b9ab72(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0xe);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b9b48d FUN_00b9b48d

undefined4 FUN_00b9b48d(int param_1)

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



// ===== 00b9bc85 FUN_00b9bc85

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
        FUN_00427720(*piVar1);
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
      iVar3 = FUN_00baaeb2(*(undefined4 *)(in_ECX + 0x48),local_8,0xffffffff,0,0,1,&local_18,piVar2,
                           piVar1);
      if (iVar3 < 0) {
        return iVar3;
      }
      if ((*piVar2 != 0) &&
         (pwVar4 = wcschr((wchar_t *)(local_8 + *(int *)(*piVar1 + -4 + *piVar2 * 4) * 2),L'\n'),
         pwVar4 != (wchar_t *)0x0)) {
        iVar3 = FUN_00427740(*piVar1,*piVar2 * 4 + 4);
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



// ===== 00b9c483 FUN_00b9c483

undefined4 FUN_00b9c483(undefined4 *param_1)

{
  void *_Dst;
  undefined4 *in_ECX;
  
  FUN_00b9b743();
  if (in_ECX[6] != 0) {
    _Dst = (void *)FUN_00427700(in_ECX[6]);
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



// ===== 00b9f9c3 FUN_00b9f9c3

size_t FUN_00b9f9c3(int *param_1,void *param_2,size_t param_3)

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
    iVar2 = FUN_00427740(*param_1,uVar3);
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



// ===== 00b9fd85 FUN_00b9fd85

void FUN_00b9fd85(undefined4 param_1)

{
  int in_ECX;
  
  FUN_00b75bf5(in_ECX + 8,param_1);
  return;
}



// ===== 00ba0a32 FUN_00ba0a32

void FUN_00ba0a32(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  ushort *puVar4;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = FUN_00ba0a0c(param_1);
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



// ===== 00ba1673 FUN_00ba1673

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
  iVar2 = FUN_00b87a87(piVar1,0);
  (**(code **)(*piVar1 + 4))(piVar1);
  if (-1 < iVar2) {
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 00ba1d66 FUN_00ba1d66

undefined4 FUN_00ba1d66(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// ===== 00ba1eca FUN_00ba1eca

undefined4 FUN_00ba1eca(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_24 [20];
  undefined4 local_10;
  
  FUN_00ba1bc5(param_2);
  iVar1 = FUN_00b7adf4(param_1,local_24);
  if (iVar1 < 0) {
    local_10 = 0;
  }
  return local_10;
}



// ===== 00ba3010 FUN_00ba3010

undefined1
FUN_00ba3010(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  
  cVar1 = FUN_00ba2ef7(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((((cVar1 == '\0') &&
       (cVar1 = FUN_00ba2e56(param_1,param_2,param_3,param_4,param_5,param_6), cVar1 == '\0')) &&
      (cVar1 = FUN_00ba2e56(param_1,param_2,param_3,param_4,param_7,param_8), cVar1 == '\0')) &&
     ((cVar1 = FUN_00ba2e56(param_5,param_6,param_7,param_8,param_1,param_2), cVar1 == '\0' &&
      (cVar1 = FUN_00ba2e56(param_5,param_6,param_7,param_8,param_3,param_4), cVar1 == '\0')))) {
    return 0;
  }
  return 1;
}



// ===== 00ba5778 FUN_00ba5778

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
// ===== 00ba70cf FUN_00ba70cf

undefined4
FUN_00ba70cf(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,uint param_5,
            int *param_6)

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
  iVar1 = FUN_00baef69(param_1,0,param_2);
  if (iVar1 != 0) {
LAB_00ba7138:
    local_c = 0x80004005;
    goto LAB_00ba727e;
  }
  local_8 = FUN_00bac237("1.0.5",0,&DAT_00ba6d6b,&DAT_00ba6d77);
  if ((local_8 != 0) && (local_10 = FUN_00baf0bb(local_8), local_10 != 0)) {
    iVar1 = setjmp3(local_8,0);
    if (iVar1 != 0) goto LAB_00ba7138;
    local_30 = param_1;
    local_2c = param_2;
    FUN_00baeef7(local_8,&local_30,&LAB_00ba6d78);
    FUN_00bac3d1(local_8,local_10);
    FUN_00bacce9(local_8,local_10,&local_28,&local_18,&local_24,&local_20,0,0,0);
    iVar1 = FUN_00bacc27(local_8,local_10,0x10);
    if (iVar1 != 0) {
      FUN_00bad73f(local_8);
    }
    FUN_00bad09d(local_8);
    if (local_20 == 0) {
LAB_00ba71d9:
      if (local_24 < 8) {
        FUN_00bad715(local_8);
      }
      FUN_00bad74d(local_8);
LAB_00ba71ef:
      local_14 = 1;
    }
    else {
      if (local_20 == 2) goto LAB_00ba71ef;
      if (local_20 == 3) {
        FUN_00bad715(local_8);
        goto LAB_00ba71ef;
      }
      if (local_20 == 4) goto LAB_00ba71d9;
      if (local_20 != 6) {
        local_c = 0x8030002c;
        goto LAB_00ba727e;
      }
    }
    FUN_00bace59(local_8);
    if (local_14 != 0) {
      FUN_00baceca(local_8,0xff,1);
    }
    FUN_00bac524(local_8,local_10);
    *param_6 = local_28;
    param_6[1] = local_18;
    if ((param_4 < local_28 * local_18 * 4) || (param_5 < (uint)(local_28 << 2))) {
      local_c = 0x80070057;
      goto LAB_00ba727e;
    }
    local_1c = FUN_00427700(local_18 << 2);
    if (local_1c != 0) {
      uVar2 = 0;
// ===== 00ba8134 FUN_00ba8134

bool FUN_00ba8134(uint param_1,uint param_2,uint param_3)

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
      FUN_00ba80cc(uVar2,(int)&uStack_8 + 3,(int)&param_2 + 3);
      if (param_2._3_1_ != '\0') {
        return false;
      }
      FUN_00ba80cc(uVar1,(int)&param_1 + 3,(int)&param_2 + 3);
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



// ===== 00ba8d5a FUN_00ba8d5a

void FUN_00ba8d5a(void)

{
  int *in_ECX;
  int iVar1;
  
  if (*in_ECX != 0) {
    iVar1 = 0;
    if (0 < in_ECX[1]) {
      do {
        FUN_00ba8d03(iVar1);
        iVar1 = iVar1 + 1;
      } while (iVar1 < in_ECX[1]);
    }
    FUN_00427760(*in_ECX);
    FUN_00427720(*in_ECX);
    *in_ECX = 0;
    in_ECX[1] = 0;
  }
  return;
}



// ===== 00ba8d95 FUN_00ba8d95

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
          FUN_00ba85c4(&local_c);
          if (local_c == 0) goto LAB_00ba8e6d;
          *(undefined2 *)(local_c + 0x20) = 0;
          *(short *)(local_c + 0x22) = *(short *)(in_ECX + 0x38) * (short)iVar3;
          *(undefined2 *)(local_c + 0x24) = *(undefined2 *)(in_ECX + 0x46);
          *(undefined2 *)(local_c + 0x26) = *(undefined2 *)(in_ECX + 0x38);
          FUN_00ba7e4d(local_c,piVar2);
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)((ulonglong)*(ushort *)(in_ECX + 0x48) /
                              (ulonglong)(longlong)(int)(uint)*(ushort *)(in_ECX + 0x38)));
      }
      FUN_00427760(*(undefined4 *)(in_ECX + 0x40));
      iVar3 = FUN_00427740(*(undefined4 *)(in_ECX + 0x40),(uint)*(ushort *)(in_ECX + 0x44) * 4 + 4);
      if (iVar3 != 0) {
        *(int *)(in_ECX + 0x40) = iVar3;
        *(int **)(iVar3 + (uint)*(ushort *)(in_ECX + 0x44) * 4) = piVar2;
        *(short *)(in_ECX + 0x44) = *(short *)(in_ECX + 0x44) + 1;
        FUN_00427760(*(undefined4 *)(in_ECX + 0x40));
        for (iVar3 = piVar2[1]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x14)) {
          FUN_00ba8959(iVar3);
        }
        return 0;
      }
      FUN_00427760(*(undefined4 *)(in_ECX + 0x40));
LAB_00ba8e6d:
      local_8 = -0x7ff8fff2;
    }
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      iVar3 = piVar2[1];
      while (iVar3 != 0) {
        local_c = *(int *)(iVar3 + 0x14);
        FUN_00ba7e11(iVar3);
        FUN_00ba74e3(iVar3);
        iVar3 = local_c;
      }
    }
    FUN_00427720(piVar2);
  }
  return local_8;
}


// ===== 00bab2f2 FUN_00bab2f2

undefined4 FUN_00bab2f2(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x1f8);
  *(undefined4 *)(in_ECX + 0x1f8) = 1;
  return uVar1;
}



// ===== 00bab92f FUN_00bab92f

void FUN_00bab92f(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  int local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x19));
  local_8 = 0x11;
  piVar3 = in_ECX;
  do {
    piVar3 = piVar3 + 1;
    iVar2 = *piVar3;
    while (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x3c);
      FUN_00bab51d();
      FUN_00427720(iVar2);
      iVar2 = iVar1;
    }
    *piVar3 = 0;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x17] = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x19));
  return;
}



// ===== 00babef2 FUN_00babef2

int FUN_00babef2(int *param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (((param_3 == 0) || (param_4 == 0)) || (param_5 == (int *)0x0)) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    *param_5 = 0;
    uVar2 = FUN_00bab855(param_2,param_3);
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x19);
    EnterCriticalSection(lpCriticalSection);
    iVar3 = FUN_00bab791(param_2,param_3,uVar2);
    if (iVar3 == 0) {
      iVar3 = param_1[0x16];
      if (param_1[0x14] != 0) {
        if (0x1ff < param_1[0x17] + 1U) {
          FUN_00babdef();
        }
        if ((uint)param_1[0x14] < (uint)(param_1[0x15] + iVar3)) {
          (**(code **)(*param_1 + 0x28))(param_1,iVar3);
        }
      }
      iVar4 = FUN_00427700(0x4c);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_00bab4e5();
      }
      if (iVar4 == 0) {
        iVar3 = -0x7ff8fff2;
      }
      else {
        iVar3 = FUN_00bab586(param_2,param_3,uVar2,param_4,iVar3);
        if (iVar3 < 0) {
          FUN_00bab51d();
          FUN_00427720(iVar4);
        }
        else {
          piVar1 = param_1 + uVar2 % 0x11 + 1;
          *(int *)(iVar4 + 0x3c) = *piVar1;
          if (*piVar1 != 0) {
            *(int *)(*piVar1 + 0x40) = iVar4;
          }
          *piVar1 = iVar4;
          (**(code **)(*param_1 + 0x20))(param_1,iVar4);
          *param_5 = iVar4;
          param_1[0x15] = param_1[0x15] + *(int *)(iVar4 + 0x38);
          param_1[0x17] = param_1[0x17] + 1;
        }
      }
      LeaveCriticalSection(lpCriticalSection);
    }
    else {
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
      *param_5 = iVar3;
      LeaveCriticalSection(lpCriticalSection);
      iVar3 = 1;
    }
  }
  return iVar3;
}



// ===== 00bacce9 FUN_00bacce9

undefined4
FUN_00bacce9(int param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,uint *param_6,
            uint *param_7,uint *param_8,uint *param_9)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((((param_1 == 0) || (param_2 == (uint *)0x0)) || (param_3 == (uint *)0x0)) ||
     (((param_4 == (uint *)0x0 || (param_5 == (uint *)0x0)) || (param_6 == (uint *)0x0)))) {
    uVar3 = 0;
  }
  else {
    *param_3 = *param_2;
    *param_4 = param_2[1];
    *param_5 = (uint)(byte)param_2[6];
    *param_6 = (uint)*(byte *)((int)param_2 + 0x19);
    if (param_8 != (uint *)0x0) {
      *param_8 = (uint)*(byte *)((int)param_2 + 0x1a);
    }
    if (param_9 != (uint *)0x0) {
      *param_9 = (uint)*(byte *)((int)param_2 + 0x1b);
    }
    if (param_7 != (uint *)0x0) {
      *param_7 = (uint)(byte)param_2[7];
    }
    uVar1 = *param_6;
    if (uVar1 == 3) {
      uVar2 = 1;
    }
    else {
      uVar2 = (int)(char)uVar1 & 2U | 1;
    }
    if ((uVar1 & 4) != 0) {
      uVar2 = uVar2 + 1;
    }
    if ((uint)(0x7fffffff / (ulonglong)(uint)((int)(*param_5 * uVar2 + 7) >> 3)) < *param_3) {
      FUN_00bac1ba(param_1,&DAT_00f0b108);
    }
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 00bad96d FUN_00bad96d

int * FUN_00bad96d(int *param_1,byte *param_2,byte *param_3)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  byte bVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  int local_14 [4];
  
  pbVar11 = param_2;
  if (*(byte *)(param_1 + 2) != 3) {
    iVar13 = *param_1;
    bVar2 = false;
    if ((*(byte *)(param_1 + 2) & 2) == 0) {
      local_14[0] = (uint)*(byte *)((int)param_1 + 9) - (uint)param_3[3];
      uVar7 = 1;
    }
    else {
      uVar7 = (uint)*(byte *)((int)param_1 + 9);
      local_14[0] = uVar7 - *param_3;
      local_14[1] = uVar7 - param_3[1];
      local_14[2] = uVar7 - param_3[2];
      uVar7 = 3;
    }
    uVar12 = 0;
    if ((*(byte *)(param_1 + 2) & 4) != 0) {
      local_14[uVar7] = (uint)*(byte *)((int)param_1 + 9) - (uint)param_3[4];
      uVar7 = uVar7 + 1;
    }
    iVar10 = 0;
    if (uVar7 != 0) {
      do {
        if (local_14[iVar10] < 1) {
          local_14[iVar10] = 0;
        }
        else {
          bVar2 = true;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)uVar7);
      if (bVar2) {
        cVar1 = *(char *)((int)param_1 + 9);
        if (cVar1 == '\x02') {
          for (iVar13 = param_1[1]; param_1 = (int *)0x0, iVar13 != 0; iVar13 = iVar13 + -1) {
            *param_2 = *param_2 >> 1 & 0x55;
            param_2 = param_2 + 1;
          }
        }
        else if (cVar1 == '\x04') {
          piVar8 = param_1 + 1;
          bVar6 = (byte)local_14[0];
          param_1 = (int *)(0xf >> (bVar6 & 0x1f));
          bVar3 = (byte)param_1;
          for (iVar13 = *piVar8; iVar13 != 0; iVar13 = iVar13 + -1) {
            bVar4 = *param_2 >> (bVar6 & 0x1f) & ((byte)(0xf0 >> (bVar6 & 0x1f)) & 0xf0 | bVar3);
            param_1 = (int *)CONCAT31((int3)((uint)param_1 >> 8),bVar4);
            *param_2 = bVar4;
            param_2 = param_2 + 1;
          }
        }
        else if (cVar1 == '\b') {
          uVar9 = iVar13 * uVar7;
          if (uVar9 != 0) {
            do {
              param_1 = (int *)(uVar12 / uVar7);
              *param_2 = *param_2 >> (*(byte *)(local_14 + uVar12 % uVar7) & 0x1f);
              param_2 = param_2 + 1;
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar9);
          }
// ===== 00baf5f3 FUN_00baf5f3

void FUN_00baf5f3(byte param_1)

{
  int in_ECX;
  
  FUN_00bb21b5(*(undefined4 *)(in_ECX + 4));
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00baf6c9 FUN_00baf6c9

int FUN_00baf6c9(void)

{
  int iVar1;
  
  iVar1 = FUN_009899f6();
  return 7 - iVar1;
}



// ===== 00bb6977 FUN_00bb6977

int FUN_00bb6977(code *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 local_1a8 [152];
  undefined4 auStack_110 [4];
  undefined4 local_100 [36];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68 [8];
  undefined4 local_48 [8];
  undefined1 local_28 [24];
  undefined4 local_10;
  undefined4 *local_c;
  int local_8;
  
  local_10 = 0;
  FUN_00bb3ed4(local_28,local_1a8,0xa0);
  auStack_110[2] = *in_EAX;
  local_8 = 0;
  auStack_110[3] = in_EAX[1];
  puVar2 = auStack_110 + 0x22;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *in_EAX;
    in_EAX = in_EAX + 1;
    puVar2 = puVar2 + 1;
  }
  do {
    iVar3 = 1;
    local_c = auStack_110 + 4;
    while( true ) {
      while (iVar1 = FUN_00bb68c4(), iVar1 != 0) {
        puVar2 = (undefined4 *)FUN_00bb3f0d(local_28,0x20);
        if (puVar2 == (undefined4 *)0x0) {
          iVar1 = -8;
          goto LAB_00bb6aaa;
        }
        iVar6 = 8;
        puVar4 = local_68;
        puVar5 = auStack_110 + 0x22;
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        puVar4 = local_48;
        puVar5 = puVar2;
        for (; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        FUN_00bb3f9b(local_28,puVar2 + 8);
        local_8 = local_8 + 1;
      }
      *local_c = local_70;
      local_c[1] = local_6c;
      iVar3 = iVar3 + 1;
      local_c = local_c + 2;
      if (iVar3 == 0x10) break;
      if (local_8 == 0) goto LAB_00bb6a61;
      iVar6 = FUN_00bb3f0d(local_28,0);
      local_8 = local_8 + -1;
      puVar2 = (undefined4 *)(iVar6 + -0x20);
      puVar4 = auStack_110 + 0x22;
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      FUN_00bb3f9b(local_28,(undefined4 *)(iVar6 + -0x20));
    }
    if (local_8 != 0) goto LAB_00bb6a67;
// ===== 00bb9bc7 FUN_00bb9bc7

void FUN_00bb9bc7(void)

{
  ushort uVar1;
  int in_EAX;
  byte bVar2;
  int in_ECX;
  uint uVar3;
  int in_EDX;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iStack_2c;
  int local_1c;
  uint local_18;
  ushort *local_10;
  uint local_c;
  int local_8;
  
  local_18 = 0xffffffff;
  iVar6 = 7;
  iStack_2c = 4;
  if (*(ushort *)(in_ECX + 2) == 0) {
    iVar6 = 0x8a;
    iStack_2c = 3;
  }
  if (-1 < in_EDX) {
    local_10 = (ushort *)(in_ECX + 6);
    local_1c = in_EDX + 1;
    iVar5 = 0;
    local_c = (uint)*(ushort *)(in_ECX + 2);
    do {
      uVar3 = (uint)*local_10;
      local_8 = iVar5 + 1;
      if ((iVar6 <= local_8) || (local_c != uVar3)) {
        if (local_8 < iStack_2c) {
          do {
            uVar7 = (uint)*(ushort *)(in_EAX + 0xa76 + local_c * 4);
            bVar2 = (byte)*(int *)(in_EAX + 0x16b4);
            if ((int)(0x10 - uVar7) < *(int *)(in_EAX + 0x16b4)) {
              uVar4 = *(ushort *)(in_EAX + 0xa74 + local_c * 4);
              *(ushort *)(in_EAX + 0x16b0) = *(ushort *)(in_EAX + 0x16b0) | uVar4 << (bVar2 & 0x1f);
              *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                   *(undefined1 *)(in_EAX + 0x16b0);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                   *(undefined1 *)(in_EAX + 0x16b1);
              *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
              iVar6 = *(int *)(in_EAX + 0x16b4) + -0x10;
              *(ushort *)(in_EAX + 0x16b0) =
                   uVar4 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
            }
            else {
              iVar6 = *(int *)(in_EAX + 0x16b4);
              *(ushort *)(in_EAX + 0x16b0) =
                   *(ushort *)(in_EAX + 0x16b0) |
                   *(short *)(in_EAX + 0xa74 + local_c * 4) << (bVar2 & 0x1f);
            }
            local_8 = local_8 + -1;
            *(uint *)(in_EAX + 0x16b4) = iVar6 + uVar7;
          } while (local_8 != 0);
        }
        else {
          if (local_c == 0) {
            iVar6 = *(int *)(in_EAX + 0x16b4);
            bVar2 = (byte)iVar6;
            if (local_8 < 0xb) {
              uVar4 = *(ushort *)(in_EAX + 0xaba);
              if ((int)(0x10 - (uint)uVar4) < iVar6) {
                uVar1 = *(ushort *)(in_EAX + 0xab8);
                *(ushort *)(in_EAX + 0x16b0) =
                     *(ushort *)(in_EAX + 0x16b0) | uVar1 << (bVar2 & 0x1f);
                *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
                     *(undefined1 *)(in_EAX + 0x16b0);
                *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
                *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
                     *(undefined1 *)(in_EAX + 0x16b1);
                *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
// ===== 00bbb800 FUN_00bbb800

undefined4 FUN_00bbb800(float *param_1,float *param_2)

{
  float *in_ECX;
  
  if (ABS(*in_ECX - *param_1) <= *param_2) {
    if (ABS(in_ECX[1] - param_1[1]) <= param_2[1]) {
      if (ABS(in_ECX[2] - param_1[2]) <= param_2[2]) {
        if (ABS(in_ECX[3] - param_1[3]) <= param_2[3]) {
          return 1;
        }
      }
    }
  }
  return 0;
}



// ===== 00bc4580 FUN_00bc4580

void FUN_00bc4580(void)

{
  float fVar1;
  undefined1 *in_ECX;
  
  *in_ECX = 0;
  if (*(float *)(in_ECX + 8) <= *(float *)(in_ECX + 4)) {
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0x14);
    return;
  }
  fVar1 = *(float *)(in_ECX + 4) / *(float *)(in_ECX + 8);
  *(float *)(in_ECX + 0xc) =
       (1.0 - fVar1) * *(float *)(in_ECX + 0x10) + *(float *)(in_ECX + 0x14) * fVar1;
  return;
}



// ===== 00bc7020 FUN_00bc7020

void FUN_00bc7020(void)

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



// ===== 00bccba0 FUN_00bccba0

void FUN_00bccba0(int *param_1)

{
  int *piVar1;
  int unaff_ESI;
  
  piVar1 = param_1;
  param_1[4] = param_1[4] + 0x20;
  if ((uint)param_1[5] < (uint)param_1[4]) {
    param_1[5] = param_1[4];
  }
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_ESI != 0) {
    (**(code **)(*piVar1 + 0x18))(param_1[1],unaff_ESI);
  }
  return;
}



// ===== 00bd6820 FUN_00bd6820

int FUN_00bd6820(int param_1,int param_2,undefined4 param_3)

{
  FUN_00bd63e0(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// ===== 00bd7be0 FUN_00bd7be0

void FUN_00bd7be0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_00bd7880(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00bd6720(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// ===== 00c0a890 FUN_00c0a890

void FUN_00c0a890(float *param_1,float *param_2)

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
  float *in_ECX;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_1[4];
  fVar5 = *param_1;
  fVar6 = param_1[8];
  fVar7 = param_1[5];
  fVar8 = param_1[1];
  fVar9 = param_1[9];
  fVar10 = param_1[6];
  fVar11 = param_1[2];
  fVar12 = param_1[10];
  fVar13 = param_2[4];
  fVar14 = param_2[5];
  fVar15 = param_2[6];
  *in_ECX = fVar14 * param_1[0x10] + fVar13 * param_1[0xc] + fVar15 * param_1[0x14];
  in_ECX[1] = param_1[0x15] * fVar15 + param_1[0x11] * fVar14 + param_1[0xd] * fVar13;
  in_ECX[2] = param_1[0xe] * fVar13 + param_1[0x12] * fVar14 + param_1[0x16] * fVar15;
  in_ECX[3] = 0.0;
  fVar13 = *param_2;
  fVar14 = param_2[1];
  fVar15 = param_2[2];
  fVar16 = param_1[0x1c];
  fVar17 = param_1[0x18];
  fVar18 = param_1[0x20];
  fVar19 = param_1[0x1d];
  fVar20 = param_1[0x19];
  fVar21 = param_1[0x21];
  fVar22 = param_1[0x1e];
  fVar23 = param_1[0x1a];
  fVar24 = param_1[0x22];
  fVar25 = param_2[4];
  fVar26 = param_2[5];
  fVar27 = param_2[6];
  in_ECX[4] = fVar26 * param_1[0x28] + fVar25 * param_1[0x24] + fVar27 * param_1[0x2c];
  in_ECX[5] = param_1[0x2d] * fVar27 + param_1[0x25] * fVar25 + param_1[0x29] * fVar26;
  in_ECX[6] = fVar27 * param_1[0x2e] + param_1[0x2a] * fVar26 + param_1[0x26] * fVar25;
  in_ECX[7] = 0.0;
  *in_ECX = *in_ECX + fVar2 * fVar4 + fVar1 * fVar5 + fVar3 * fVar6;
  in_ECX[1] = in_ECX[1] + fVar9 * fVar3 + fVar8 * fVar1 + fVar7 * fVar2;
  in_ECX[2] = in_ECX[2] + fVar3 * fVar12 + fVar10 * fVar2 + fVar11 * fVar1;
  in_ECX[3] = in_ECX[3] + 0.0;
  in_ECX[4] = in_ECX[4] + fVar13 * fVar17 + fVar14 * fVar16 + fVar15 * fVar18;
  in_ECX[5] = fVar21 * fVar15 + fVar20 * fVar13 + fVar19 * fVar14 + in_ECX[5];
  in_ECX[6] = in_ECX[6] + fVar13 * fVar23 + fVar22 * fVar14 + fVar24 * fVar15;
  in_ECX[7] = in_ECX[7] + 0.0;
  return;
