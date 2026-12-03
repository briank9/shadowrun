// ===== 00402210 FUN_00402210

void FUN_00402210(undefined4 param_1)

{
  HMODULE hModule;
  undefined4 *puVar1;
  LONG LVar2;
  uint uStack_42c;
  undefined4 local_420;
  int local_41c;
  int local_418 [2];
  WCHAR local_410 [506];
  uint uStack_1c;
  void *pvStack_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2a431;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_420;
  uStack_42c = DAT_01106d90 ^ (uint)(local_418 + -4);
  ExceptionList = &local_c;
  hModule = GetModuleHandleA((LPCSTR)0x0);
  GetModuleFileNameW(hModule,local_410,0x400);
  FUN_00467320(local_410);
  local_4 = 0;
  FUN_00469210();
  FUN_00467360(param_1);
  local_4._0_1_ = 1;
  puVar1 = (undefined4 *)FUN_00469880(local_418,&local_41c);
  local_4 = CONCAT31(local_4._1_3_,2);
  thunk_FUN_00402130(*puVar1);
  if (local_418[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_418[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_418[0] + -4,DAT_011e86d8);
    }
  }
  if (local_41c != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_41c + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_41c + -4,DAT_011e86d8);
    }
  }
  local_418[1] = 0;
  Ordinal_5028(local_420,local_418 + 1,0);
  if (uStack_42c != 0) {
    LVar2 = InterlockedDecrement((LONG *)(uStack_42c - 4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(uStack_42c - 4,DAT_011e86d8);
    }
  }
  ExceptionList = pvStack_18;
  __security_check_cookie(uStack_1c ^ (uint)&uStack_42c);
  return;
}



// ===== 004058c0 FUN_004058c0

void FUN_004058c0(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x24);
  uVar1 = uVar2 + 1;
  if (uVar1 == uVar2) {
    *(undefined4 *)(*(int *)(in_ECX + 0x20) + uVar2 * 4) = param_1;
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0x20),DAT_011e86d8);
  }
  iVar3 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
  if (*(int *)(in_ECX + 0x20) == 0) {
    *(int *)(in_ECX + 0x20) = iVar3;
    *(uint *)(in_ECX + 0x24) = uVar1;
    *(undefined4 *)(*(int *)(in_ECX + 0x20) + uVar2 * 4) = param_1;
    return;
  }
  uVar2 = *(uint *)(in_ECX + 0x24);
  if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x24)) {
    uVar2 = uVar1;
  }
  while (uVar2 != 0) {
    *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) =
         *(undefined4 *)(*(int *)(in_ECX + 0x20) + -4 + uVar2 * 4);
    uVar2 = uVar2 - 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 0x20),DAT_011e86d8);
}



// ===== 00407a20 FUN_00407a20

void FUN_00407a20(void)

{
  return;
}



// ===== 00407f00 FUN_00407f00

undefined4 FUN_00407f00(void)

{
  return 1;
}



// ===== 0040dd50 FUN_0040dd50

void FUN_0040dd50(byte param_1)

{
  undefined4 in_ECX;
  
  CAsserts::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e18b8);
  }
  return;
}



// ===== 00419f00 FUN_00419f00

void FUN_00419f00(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_004151c0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0041ac80 FUN_0041ac80

undefined4 FUN_0041ac80(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = FUN_004665d0(0xc0,DAT_011e18b8);
  if (iVar1 != 0) {
    iVar1 = CSettings_Video_Advanced::ctor_dtor();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = param_1;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0x8007000e;
}



// ===== 0041f6f0 FUN_0041f6f0

void FUN_0041f6f0(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041f680();
  wcscpy_s(local_20c,0x104,L"UI_beta\\");
  wcscat_s(local_20c,0x104,L"SRConnecting");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e7a18,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 00422430 FUN_00422430

void FUN_00422430(void)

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



// ===== 00423340 FUN_00423340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00423340(void)

{
  int in_ECX;
  float10 fVar1;
  float fVar2;
  float local_a8;
  float local_a4 [16];
  undefined1 local_64 [20];
  undefined1 local_50 [16];
  undefined1 local_40 [64];
  
  if (*(char *)(in_ECX + 0xb5) != '\0') {
    FUN_00422890();
    FUN_00422980();
    *(undefined1 *)(in_ECX + 0xb5) = 0;
  }
  if (*(int *)(in_ECX + 0x68) == 0) {
    return;
  }
  FUN_00b855a7();
  fVar1 = (float10)FUN_00408f40();
  local_a8 = (float)fVar1;
  if ((local_a8 < 0.0) || (1000.0 < local_a8)) {
    QueryPerformanceFrequency((LARGE_INTEGER *)(in_ECX + 0x20));
    QueryPerformanceCounter((LARGE_INTEGER *)(in_ECX + 0x28));
    fVar1 = (float10)FUN_00408f40();
    local_a8 = (float)fVar1;
  }
  if (0.0 <= local_a8) {
    if (250.0 < local_a8) {
      local_a8 = 250.0;
    }
  }
  else {
    local_a8 = 0.0;
  }
  FUN_00b7f130(local_a8);
  FUN_00ba67a3(*(undefined4 *)(in_ECX + 0xc),0xff000000);
  FUN_00ba4851(*(undefined4 *)(in_ECX + 0xc),local_40);
  local_a4[0xe] = 0.0;
  local_a4[0xd] = 0.0;
  local_a4[0xc] = 0.0;
  local_a4[0xb] = 0.0;
  local_a4[9] = 0.0;
  local_a4[8] = 0.0;
  local_a4[7] = 0.0;
  local_a4[6] = 0.0;
  local_a4[4] = 0.0;
  local_a4[3] = 0.0;
  local_a4[2] = 0.0;
  local_a4[1] = 0.0;
  local_a4[0xf] = 1.0;
  local_a4[10] = 1.0;
  local_a4[5] = 1.0;
  local_a4[0] = 1.0;
  if ((float)_DAT_0109ac60 < *(float *)(DAT_011b63d8 + 0x40)) {
    local_a4[0] = *(float *)(DAT_011b63d8 + 0x48) / *(float *)(DAT_011b63d8 + 0x40);
    local_a4[5] = *(float *)(DAT_011b63d8 + 0x4c) / *(float *)(DAT_011b63d8 + 0x44);
    goto LAB_004235f1;
  }
  if (*(int *)(DAT_011b63d8 + 0x58) == 1) {
    fVar2 = *(float *)(DAT_011b63d8 + 0x4c) / 720.0;
    local_a4[0] = (*(float *)(DAT_011b63d8 + 0x48) / 1280.0) * DAT_0109ac70;
    local_a4[5] = DAT_0109ac74;
LAB_00423576:
    local_a4[5] = local_a4[5] * fVar2;
  }
  else if (*(int *)(DAT_011b63d8 + 0x58) == 0) {
    fVar2 = *(float *)(DAT_011b63d8 + 0x4c) / 480.0;
    local_a4[0] = (*(float *)(DAT_011b63d8 + 0x48) / 640.0) * DAT_0109ac68;
    local_a4[5] = DAT_0109ac6c;
    goto LAB_00423576;
  }
  local_a4[0xc] = (*(float *)(DAT_011b63d8 + 0x48) - (float)_DAT_0109ac60 * local_a4[0]) * 0.5;
  local_a4[0xd] = (*(float *)(DAT_011b63d8 + 0x4c) - (float)_DAT_0109ac64 * local_a4[5]) * 0.5;
LAB_004235f1:
// ===== 00423690 FUN_00423690

void FUN_00423690(int *param_1,char param_2,char param_3)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x70);
  if ((piVar1 != (int *)0x0) && (param_1 != piVar1)) {
    *(undefined4 *)(in_ECX + 0x70) = 0;
    FUN_004227e0(piVar1);
  }
  if (*(char *)((int)param_1 + 0x25) == '\0') {
    if ((*(int **)(in_ECX + 0x68) != param_1) || (*(int *)(in_ECX + 100) != 0)) {
      if (param_3 == '\0') {
        param_1[0xe] = (int)*(int **)(in_ECX + 0x68);
      }
      *(int **)(in_ECX + 0x68) = param_1;
      *(undefined4 *)(in_ECX + 100) = 0;
      FUN_00408d20(param_1[1],in_ECX + 0x40,in_ECX + 0x44);
    }
  }
  else {
    piVar1 = *(int **)(in_ECX + 100);
    if (piVar1 != param_1) {
      if (param_3 == '\0') {
        if (piVar1 == (int *)0x0) {
          param_1[0xe] = *(int *)(in_ECX + 0x68);
        }
        else {
          param_1[0xe] = (int)piVar1;
        }
      }
      *(int **)(in_ECX + 100) = param_1;
    }
  }
  (**(code **)(*param_1 + 0x4c))();
  if (param_2 != '\0') {
    FUN_00713d90(1,(char)param_1[9]);
  }
  return;
}



// ===== 00423f10 FUN_00423f10

void FUN_00423f10(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00422e20();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004273a0 FUN_004273a0

undefined4 FUN_004273a0(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00427280(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// ===== 0042e2f0 FUN_0042e2f0

undefined4 FUN_0042e2f0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0042e0e0(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 0042edb0 FUN_0042edb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0042edb0(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined7 uStack_9;
  undefined2 local_2;
  
  FUN_004277b0();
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



// ===== 00430090 FUN_00430090

undefined4 FUN_00430090(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = DAT_010ba6dc;
  *param_2 = 1;
  return 0;
}



// ===== 00432190 FUN_00432190

void FUN_00432190(undefined4 *param_1,undefined4 param_2)

{
  FUN_00432100();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00435750 FUN_00435750

undefined4 FUN_00435750(int *param_1,undefined4 *param_2)

{
  if ((param_1[1] == 0) && (*param_1 < DAT_010c76b0)) {
    param_1[3] = (int)(&DAT_010ba6e0 + *param_1 * 0x418);
    *param_2 = 1;
  }
  return 0;
}



// ===== 0043a770 FUN_0043a770

void FUN_0043a770(void)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  byte bVar6;
  int in_ECX;
  uint uVar7;
  uint local_4;
  
  iVar2 = *(int *)(in_ECX + 0x238);
  uVar7 = 0;
  local_4 = 0;
  if (0 < iVar2) {
    puVar3 = *(uint **)(in_ECX + 0x240);
    do {
      bVar6 = 0;
      puVar4 = puVar3;
      if (uVar7 != 0) {
        if (((int)uVar7 < 0) && (uVar7 != 0)) {
          iVar1 = -((-uVar7 - 1 >> 5) * 4 + 4);
        }
        else {
          iVar1 = (uVar7 >> 5) * 4;
        }
        puVar4 = (uint *)((int)puVar3 + iVar1);
        bVar6 = (byte)uVar7 & 0x1f;
      }
      if ((*puVar4 & 1 << bVar6) == 0) {
        uVar5 = __allshl();
        local_4 = local_4 | uVar5;
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < iVar2);
  }
  std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 0x24c),&local_4);
  return;
}



// ===== 0044a000 FUN_0044a000

void FUN_0044a000(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x18 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x18;
  }
  FUN_00449c30(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x18;
  return;
}



// ===== 0044ed90 FUN_0044ed90

void FUN_0044ed90(void)

{
  undefined2 *puVar1;
  int in_ECX;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  iVar4 = 0;
  do {
    puVar1 = (undefined2 *)(*(int *)(in_ECX + 0xc) + iVar4);
    iVar3 = 0xc;
    puVar2 = puVar1;
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 0x104;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar4 = iVar4 + 0x1a70;
    puVar1[0xc30] = 0;
    *(undefined4 *)(puVar1 + 0xd34) = 0;
    *(undefined4 *)(puVar1 + 0xd36) = 0;
  } while (iVar4 < 0x1a700);
  return;
}



// ===== 00450ec0 FUN_00450ec0

undefined4 FUN_00450ec0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00450d60(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00451d30 FUN_00451d30

void FUN_00451d30(void)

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



// ===== 00452490 FUN_00452490

void FUN_00452490(void)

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



// ===== 00453150 FUN_00453150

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



// ===== 00453600 FUN_00453600

void FUN_00453600(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00453400(&local_18);
  puVar2 = local_14;
  local_18 = param_2;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 00455180 FUN_00455180

void FUN_00455180(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1d0) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x1d0) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x1d0) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(in_ECX + 0x1d0) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined1 *)(in_ECX + 0x1fd) = 1;
  return;
}



// ===== 0045dca0 FUN_0045dca0

int * FUN_0045dca0(int *param_1,int *param_2,int *param_3)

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
      iVar1 = param_1[1];
      param_3[1] = iVar1;
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(iVar1 + -4));
      }
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}



// ===== 0045fe80 FUN_0045fe80

undefined4 FUN_0045fe80(int param_1)

{
  if (((param_1 < 0x54) || (0x5d < param_1)) && (4 < param_1 - 0x6eU)) {
    return 0;
  }
  return 1;
}



// ===== 00463c50 FUN_00463c50

void FUN_00463c50(int param_1,uint param_2,uint *param_3)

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
  puStack_c = &LAB_00e2d340;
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
      uVar3 = FUN_00461e40(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_00463530(uVar3,param_2,&param_3);
      param_3 = (uint *)((uint)param_3 & 0xffffff00);
      FUN_00461e40(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
// ===== 00466f50 FUN_00466f50

void FUN_00466f50(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  return;
}



// ===== 00476720 FUN_00476720

void FUN_00476720(int param_1)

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



// ===== 00477260 FUN_00477260

void FUN_00477260(void)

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
  return;
}



// ===== 0047a300 FUN_0047a300

void FUN_0047a300(undefined4 param_1)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2e771;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  local_4 = 2;
  std::bad_alloc::ctor_dtor(param_1);
  ExceptionList = local_c;
  return;
}



// ===== 0047f320 FUN_0047f320

void FUN_0047f320(void)

{
  if (DAT_01268e50 == 0) {
    return;
  }
  FUN_00491b30();
  return;
}



// ===== 004829d0 FUN_004829d0

int FUN_004829d0(int param_1,int param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e2ed81;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_004822b0(param_1);
    }
    param_3 = param_3 + 0x10;
  }
  ExceptionList = local_10;
  return param_3;
}



// ===== 00484760 FUN_00484760

void FUN_00484760(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = *in_ECX;
  iVar2 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    iVar2 = FUN_00472250(0x69);
    if (iVar2 != 0) {
      w_strnlen(iVar2,param_1);
    }
  }
  FUN_004721c0(iVar2);
  return;
}



// ===== 00487630 FUN_00487630

void FUN_00487630(void)

{
  CryptDestroyKey(DAT_0126dee4);
  CryptReleaseContext(DAT_0126dee0,0);
  return;
}



// ===== 00487f60 FUN_00487f60

uint FUN_00487f60(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  do {
    uVar3 = DAT_010f1028;
    iVar4 = DAT_010f1028 - 0x10b;
    if (DAT_010f1028 < 0x10b) {
      iVar4 = DAT_010f1028 + 0x67;
    }
    uVar1 = (&DAT_0126def0)[iVar4];
    uVar2 = (&DAT_0126def0)[DAT_010f1028];
    uVar5 = DAT_010f1028 + 1;
    if (0x171 < uVar5) {
      uVar5 = 0;
    }
    uVar5 = InterlockedCompareExchange((LONG *)&DAT_010f1028,uVar5,DAT_010f1028);
  } while (uVar5 != uVar3);
  (&DAT_0126def0)[uVar3] = uVar1 ^ uVar2;
  return uVar1 ^ uVar2;
}



// ===== 004885f0 FUN_004885f0

float10 FUN_004885f0(float param_1,float param_2)

{
  if (param_1 < -0.0 - param_2) {
    return (float10)-1.0;
  }
  if (param_2 < param_1) {
    return (float10)1.0;
  }
  return (float10)0.0;
}



// ===== 0048b350 FUN_0048b350

void FUN_0048b350(LPVOID param_1,DWORD param_2,LPOVERLAPPED param_3,
                 LPOVERLAPPED_COMPLETION_ROUTINE param_4)

{
  int lDistanceToMove;
  int in_ECX;
  
  lDistanceToMove = *(int *)(in_ECX + 0x10);
  if (lDistanceToMove != *(int *)(in_ECX + 0x28)) {
    *(int *)(in_ECX + 0x28) = lDistanceToMove;
    SetFilePointer(*(HANDLE *)(in_ECX + 0x20),lDistanceToMove,(PLONG)0x0,0);
  }
  if (param_4 == (LPOVERLAPPED_COMPLETION_ROUTINE)0x0) {
    ReadFile(*(HANDLE *)(in_ECX + 0x20),param_1,param_2,(LPDWORD)&param_3,param_3);
    *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + param_2;
    *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(in_ECX + 0x10);
    return;
  }
  ReadFileEx(*(HANDLE *)(in_ECX + 0x20),param_1,param_2,param_3,param_4);
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + param_2;
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(in_ECX + 0x10);
  return;
}



// ===== 0048d650 FUN_0048d650

uint FUN_0048d650(undefined4 *param_1)

{
  uint uVar1;
  DWORD DVar2;
  BOOL BVar3;
  
  if (DAT_010f10fc == 1) {
    DVar2 = GetFileAttributesA((LPCSTR)*param_1);
    BVar3 = SetFileAttributesA((LPCSTR)*param_1,DVar2 & 0xfffffffe);
    return (uint)(BVar3 == 1);
  }
  if (DAT_010f10fc == 2) {
    uVar1 = FUN_0048d430();
    return uVar1;
  }
  if (DAT_010f10fc - 3U == 0) {
    uVar1 = FUN_0048c4e0();
    return uVar1;
  }
  return DAT_010f10fc - 3U & 0xffffff00;
}



// ===== 0048e6e0 FUN_0048e6e0

void FUN_0048e6e0(int *param_1)

{
  char *_Str;
  int *piVar1;
  uint uVar2;
  size_t sVar3;
  undefined4 *puVar4;
  LONG LVar5;
  int in_ECX;
  int iVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2fa78;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  sVar3 = strnlen("ERRORS:\r\n",0x7fffffff);
  piVar1 = param_1;
  if (sVar3 != 0) {
    (**(code **)(*param_1 + 0x1c))("ERRORS:\r\n",sVar3,uVar2);
  }
  iVar6 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      sVar3 = strnlen("    ",0x7fffffff);
      if (sVar3 != 0) {
        (**(code **)(*piVar1 + 0x1c))(&DAT_00f1c800,sVar3);
      }
      puVar4 = (undefined4 *)FUN_00469760(&param_1,*(int *)(in_ECX + 4) + iVar6 * 4);
      _Str = (char *)*puVar4;
      uStack_4 = 0;
      sVar3 = strnlen(_Str,0x7fffffff);
      if (sVar3 != 0) {
        (**(code **)(*piVar1 + 0x1c))(_Str,sVar3);
      }
      uStack_4 = 0xffffffff;
      if ((param_1 != (int *)0x0) && (LVar5 = InterlockedDecrement(param_1 + -1), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_1 + -1,DAT_011e86d8);
      }
      sVar3 = strnlen("\r\n",0x7fffffff);
      if (sVar3 != 0) {
        (**(code **)(*piVar1 + 0x1c))(&DAT_00f1ba24,sVar3);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(in_ECX + 0xc));
  }
  ExceptionList = local_c;
  return;
}



// ===== 00495640 FUN_00495640

void FUN_00495640(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30338;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FUN_00488bb0(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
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



// ===== 00498120 FUN_00498120

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00498120(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e30ad8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *(int *)(in_ECX + 0x10);
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2c));
  for (puVar3 = (uint *)(iVar1 + (param_1 / 0x50000) * 0x28);
      puVar3 <= (uint *)(iVar1 + (((param_1 - 1) + param_2) / 0x50000) * 0x28); puVar3 = puVar3 + 10
      ) {
    uVar2 = *puVar3;
    *puVar3 = uVar2 - 1;
    if ((uVar2 - 1 & 0x3fff) == 0) {
      uVar2 = *puVar3;
      *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
      VirtualFree((LPVOID)(*puVar3 & 0xffff0000),0x50000,0x4000);
      _DAT_01277930 = _DAT_01277930 + -0x50000;
      *puVar3 = uVar2 & 0xffff3fff;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2c));
  ExceptionList = local_c;
  return;
}



// ===== 0049bfe0 FUN_0049bfe0

void FUN_0049bfe0(void)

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



// ===== 0049dc20 FUN_0049dc20

void FUN_0049dc20(void)

{
  FUN_0049da70();
  return;
}



// ===== 004a26e0 FUN_004a26e0

void FUN_004a26e0(void)

{
  if (DAT_012779c8 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779c8)(1);
  }
  DAT_012779c8 = (undefined4 *)0x0;
  return;
}



// ===== 004a46c0 FUN_004a46c0

undefined1 FUN_004a46c0(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x94) == 0) {
    uVar1 = *(undefined1 *)(in_ECX + 0xa5);
  }
  else {
    uVar1 = FUN_004a46c0();
  }
  return uVar1;
}



// ===== 004ab5d0 FUN_004ab5d0

undefined4 * FUN_004ab5d0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  return in_ECX;
}



// ===== 004ab610 FUN_004ab610

undefined4 FUN_004ab610(undefined4 param_1)

{
  return param_1;
}



// ===== 004ae120 FUN_004ae120

void FUN_004ae120(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x50) < 0) {
    *param_1 = *(undefined4 *)(in_ECX + 0x3c);
    *param_2 = *(undefined4 *)(in_ECX + 0x40);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x50) * 4);
  *param_1 = *(undefined4 *)(iVar1 + 0x10);
  *param_2 = *(undefined4 *)(iVar1 + 0x14);
  return;
}



// ===== 004af890 FUN_004af890

undefined4 FUN_004af890(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  
  iVar2 = *(int *)(in_ECX + 0x54);
  if (iVar2 != 0) {
    if (*(int *)(in_ECX + 100) != 0) {
      piVar1 = (int *)FUN_004a4640();
      iVar2 = (**(code **)(*piVar1 + 0x74))();
    }
    if (iVar2 != 0) {
      if ((*(int **)(in_ECX + 0x60) != (int *)0x0) &&
         (iVar2 = (**(code **)(**(int **)(in_ECX + 0x60) + 0x74))(), iVar2 == 0)) {
        if (*(char *)(*(int *)(in_ECX + 0x60) + 0x2d) != '\0') {
          return 1;
        }
        piVar1 = *(int **)(*(int *)(in_ECX + 0x60) + 0x24);
        if (((piVar1 != (int *)0x0) && ((**(code **)(*piVar1 + 0x48))(), (float10)0 < extraout_ST0))
           && ((**(code **)(*piVar1 + 0x38))(), extraout_ST0_00 < (float10)1)) {
          return 1;
        }
      }
      return 0;
    }
  }
  return 1;
}



// ===== 004b2450 FUN_004b2450

float10 FUN_004b2450(float param_1,float param_2)

{
  uint3 uVar1;
  
  uVar1 = FUN_00487f60();
  return (float10)((param_2 - param_1) * (float)uVar1 * DAT_0126e4b8 + param_1);
}



// ===== 004b7500 FUN_004b7500

void FUN_004b7500(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x15) != '\0') {
    return;
  }
  FUN_004b7500(*(undefined4 *)(param_1 + 8));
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



// ===== 004b9450 FUN_004b9450

void FUN_004b9450(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x24) = 0;
  return;
}



// ===== 004ba990 FUN_004ba990

void FUN_004ba990(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  piVar1 = in_ECX + 2;
  in_ECX[1] = param_1[1];
  if (piVar1 != param_1 + 2) {
    uVar2 = param_1[3];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = param_1[2];
      if (uVar2 != in_ECX[3]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        in_ECX[3] = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < (int)in_ECX[3]) {
        do {
          *(undefined4 *)(*piVar1 + iVar4 * 4) = *(undefined4 *)(iVar3 + iVar4 * 4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)in_ECX[3]);
      }
    }
  }
  return;
}



// ===== 004bef60 FUN_004bef60

void FUN_004bef60(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float *in_ECX;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = *param_2;
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  fVar3 = param_2[3];
  fVar1 = *param_1;
  if (fVar2 * fVar1 + fVar4 * param_1[1] + fVar5 * param_1[2] + param_1[3] * fVar3 < 0.0) {
    fVar2 = -0.0 - fVar2;
    fVar4 = -0.0 - fVar4;
    fVar3 = -0.0 - fVar3;
    fVar5 = -0.0 - fVar5;
  }
  *in_ECX = (fVar2 - fVar1) * param_3 + fVar1;
  in_ECX[1] = (fVar4 - param_1[1]) * param_3 + param_1[1];
  fVar2 = in_ECX[1];
  in_ECX[2] = (fVar5 - param_1[2]) * param_3 + param_1[2];
  fVar4 = in_ECX[2];
  fVar5 = *in_ECX;
  fVar3 = (fVar3 - param_1[3]) * param_3 + param_1[3];
  in_ECX[3] = fVar3;
  fVar3 = SQRT(fVar5 * fVar5 + fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3);
  if (0.0001 < ABS(fVar3 - 0.0)) {
    fVar3 = 1.0 / fVar3;
    *in_ECX = fVar5 * fVar3;
    in_ECX[1] = fVar2 * fVar3;
    in_ECX[2] = fVar4 * fVar3;
    in_ECX[3] = in_ECX[3] * fVar3;
    return;
  }
  in_ECX[3] = 1.0;
  *in_ECX = 0.0;
  in_ECX[2] = 0.0;
  in_ECX[1] = 0.0;
  return;
}



// ===== 004ce960 FUN_004ce960

void FUN_004ce960(undefined4 *param_1)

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



// ===== 004d4940 FUN_004d4940

void FUN_004d4940(void)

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



// ===== 004d4ab0 FUN_004d4ab0

void FUN_004d4ab0(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_004d4ab0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 004d5a90 FUN_004d5a90

void FUN_004d5a90(void)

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



// ===== 004e0f40 FUN_004e0f40

int * FUN_004e0f40(wchar_t *param_1,undefined4 param_2,ulong param_3,wchar_t *param_4,int param_5)

{
  int iVar1;
  ulong uVar2;
  undefined4 uVar3;
  ulong uVar4;
  int in_ECX;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar5 = (int *)0x0;
  if (*(char *)(in_ECX + 0xd) != '\0') {
    piVar5 = (int *)Adept::WSoundInstance::ctor_dtor(4);
    uVar2 = param_3;
    if (param_3 == 0) {
      uVar2 = FUN_004dfd00();
      iVar1 = param_5;
      if (uVar2 == 0xffffffff) goto LAB_004e1053;
      if (param_5 == 0) {
        FUN_004dbc00(uVar2);
      }
      else {
        if (*(int *)(in_ECX + 0x1c) == 0) {
          local_4 = 0;
          local_8 = 0;
          param_5 = 0;
        }
        else {
          (**(code **)(**(int **)(in_ECX + 0x1c) + 8))(param_5 + 0x24,&local_4,&local_8,&param_5);
        }
        uVar6 = local_4;
        uVar7 = local_8;
        iVar8 = param_5;
        uVar3 = FUN_004a8ec0(local_4,local_8,param_5);
        FUN_004dcde0(uVar2,iVar1,uVar3,uVar6,uVar7,iVar8);
      }
    }
    if (param_4 != (wchar_t *)0x0) {
      AK::SoundEngine::SetSwitch(L"material",param_4,uVar2);
    }
    uVar4 = AK::SoundEngine::PostEvent(param_1,uVar2,1,FUN_004e2820,piVar5,(AkCustomParamType *)0x0)
    ;
    if (uVar4 == 0) {
      if ((param_3 == 0) && (uVar2 != 0xffffffff)) {
        FUN_004e0eb0(uVar2);
      }
LAB_004e1053:
      (**(code **)(*piVar5 + 0x1c))();
      return (int *)0x0;
    }
    FUN_004e5240(param_2,uVar2);
  }
  return piVar5;
}



// ===== 004e2930 FUN_004e2930

void FUN_004e2930(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x1c),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004e9bd0 FUN_004e9bd0

int * FUN_004e9bd0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)FUN_004e9680(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 004ec030 FUN_004ec030

void FUN_004ec030(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)**(int **)(in_ECX + 4);
  if (piVar1 != *(int **)(in_ECX + 4)) {
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar1,DAT_011e86d8);
  }
  return;
}



// ===== 004f5460 FUN_004f5460

void FUN_004f5460(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_004f4da0(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004fc8b0 FUN_004fc8b0

void FUN_004fc8b0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = *param_2;
  in_ECX[4] = param_2[1];
  in_ECX[5] = param_2[2];
  return;
}



// ===== 0050c8b0 FUN_0050c8b0

void FUN_0050c8b0(void)

{
  if (DAT_01279298 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279298)(1);
  }
  DAT_01279298 = (undefined4 *)0x0;
  return;
}



// ===== 0050f8c0 FUN_0050f8c0

void FUN_0050f8c0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00522930 FUN_00522930

void FUN_00522930(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (((*(float *)(in_ECX + 0x5c) == 3.4028235e+38) && (*(float *)(in_ECX + 0x60) == 3.4028235e+38))
     && (*(float *)(in_ECX + 100) == 3.4028235e+38)) {
    FUN_00522740();
  }
  *param_2 = *(undefined4 *)(in_ECX + 0x5c);
  param_2[1] = *(undefined4 *)(in_ECX + 0x60);
  param_2[2] = *(undefined4 *)(in_ECX + 100);
  *param_1 = *(undefined4 *)(in_ECX + 0x68);
  param_1[1] = *(undefined4 *)(in_ECX + 0x6c);
  param_1[2] = *(undefined4 *)(in_ECX + 0x70);
  return;
}



// ===== 005274a0 FUN_005274a0

void FUN_005274a0(undefined4 param_1,undefined4 param_2,float *param_3,byte param_4,byte param_5,
                 byte param_6,byte param_7)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  int in_ECX;
  float *pfVar7;
  uint uVar8;
  float fVar9;
  byte local_30 [4];
  byte local_2c [4];
  byte local_28 [4];
  byte local_24 [4];
  float local_20;
  float local_18;
  float local_14;
  
  while( true ) {
    fVar9 = 0.0;
    bVar3 = param_6 - param_4;
    bVar6 = param_7 - param_5;
    if ((bVar3 == 1) && (bVar6 == 1)) break;
    local_28[0] = param_5;
    local_24[0] = param_4;
    if (bVar3 < bVar6) {
      local_30[0] = (bVar6 >> 1) + param_5;
      local_20 = -1.0;
      fVar2 = *(float *)(in_ECX + 300) * (float)local_30[0];
      fVar1 = *(float *)(in_ECX + 0x134);
      local_28[1] = local_30[0];
      local_24[1] = param_4;
      local_2c[1] = param_6;
      local_2c[0] = param_6;
    }
    else {
      local_24[1] = (bVar3 >> 1) + param_4;
      local_20 = 0.0;
      fVar9 = -1.0;
      local_28[1] = param_5;
      fVar2 = *(float *)(in_ECX + 0x130) * (float)local_24[1];
      fVar1 = *(float *)(in_ECX + 0x138);
      local_30[0] = param_7;
      local_2c[1] = param_6;
      local_2c[0] = local_24[1];
    }
    local_2c[1] = param_6;
    local_18 = fVar9;
    local_30[1] = param_7;
    local_14 = fVar2 + fVar1;
    uVar8 = (uint)(*param_3 * local_20 + param_3[1] * 0.0 + param_3[2] * fVar9 + fVar2 + fVar1 <=
                  0.0);
    FUN_005274a0(param_1,param_2,param_3,local_24[uVar8],local_28[uVar8],local_2c[uVar8],
                 local_30[uVar8]);
    iVar4 = 1;
    pfVar7 = param_3 + 5;
    while( true ) {
      if (4 < iVar4) {
        return;
      }
      if (0.0 < pfVar7[-2] * local_20 + pfVar7[-1] * 0.0 + local_18 * *pfVar7 + local_14 ==
          (uVar8 != 0)) break;
      iVar4 = iVar4 + 1;
      pfVar7 = pfVar7 + 3;
    }
    uVar8 = uVar8 ^ 1;
    param_7 = local_30[uVar8];
    param_6 = local_2c[uVar8];
    param_5 = local_28[uVar8];
    param_4 = local_24[uVar8];
  }
  uVar5 = FUN_004eb140();
  FUN_00555780(uVar5,param_2);
  return;
}
// ===== 0052a950 FUN_0052a950

int * FUN_0052a950(int *param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int unaff_retaddr;
  undefined1 auStack_18 [4];
  undefined4 uStack_8;
  uint uStack_4;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1);
  iVar3 = param_3;
  iVar5 = FUN_00488d50(&uStack_4);
  if (iVar5 == 0) {
    if (uStack_4 != 0) {
      FUN_0048f100(unaff_retaddr,L"Cannot find class %d:%d (version=%d), should be derived from %s",
                   uStack_4 >> 0xc & 0xff,uStack_4 & 0xfff,uStack_4 >> 0x14,
                   *(undefined4 *)(iVar3 + 4));
    }
  }
  else {
    uVar7 = *(uint *)(iVar5 + 8) >> 0x14;
    if (uVar7 < uStack_4 >> 0x14) {
      FUN_0048f100(unaff_retaddr,L"Class %s cannot read version %d, must be <= %d)!",
                   *(undefined4 *)(iVar5 + 4),uStack_4 >> 0x14,uVar7);
    }
    else {
      if (*(code **)(iVar5 + 0x20) != (code *)0x0) {
        piVar6 = (int *)(**(code **)(iVar5 + 0x20))(param_1);
        if (piVar6 == (int *)0x0) {
          FUN_0048f100(unaff_retaddr,L"%s: Couldn\'t allocate a node!",*(undefined4 *)(iVar5 + 4));
          return (int *)0x0;
        }
        (**(code **)(*piVar2 + 0x18))(auStack_18 + 0xc,4);
        pcVar1 = *(code **)(*piVar6 + 4);
        piVar6[0x19] = unaff_retaddr;
        (*pcVar1)(piVar2,auStack_18 + 0xc,uStack_8);
        (**(code **)(*piVar6 + 0xc))(uStack_8);
        if (0 < *(int *)(uStack_8 + 0xc)) {
          FUN_0048f100(uStack_8,L"Class %s couldn\'t create a node!",*(undefined4 *)(iVar5 + 4));
          return piVar6;
        }
        cVar4 = FUN_00488ca0(iVar5);
        if (cVar4 == '\0') {
          FUN_0048f100(uStack_8,L"Class %s shouldn\'t build a %s type object",
                       *(undefined4 *)(iVar5 + 4),*(undefined4 *)(piVar6[2] + 4));
        }
        return piVar6;
      }
      FUN_0048f100(unaff_retaddr,L"Class %s need to set its node factory",*(undefined4 *)(iVar5 + 4)
                  );
    }
  }
  (**(code **)(*piVar2 + 0x18))(auStack_18 + 8,4);
  piVar2[4] = piVar2[4] + 4;
  if ((uint)piVar2[5] < (uint)piVar2[4]) {
    piVar2[5] = piVar2[4];
  }
  return (int *)0x0;
}



// ===== 0052af70 FUN_0052af70

void FUN_0052af70(int *param_1,int param_2)

{
  undefined1 auStack_56 [10];
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0052ed30(param_1,param_2);
  local_4c = *(undefined4 *)(param_2 + 0x54);
  (**(code **)(*param_1 + 0x1c))(&local_4c,4);
  uStack_48 = 0x3f800000;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0x3f800000;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0x3f800000;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  (**(code **)(*param_1 + 0x1c))(&uStack_48,0x30);
  (**(code **)(*param_1 + 0x1c))(param_2 + 0x50,4);
  FUN_004e8df0(0xfe);
  FUN_004e9260(param_1,auStack_56 + -10);
  (**(code **)(*param_1 + 0x1c))(auStack_56 + -6,4);
  return;
}



// ===== 00536ae0 FUN_00536ae0

void FUN_00536ae0(undefined4 param_1,ushort param_2,ushort param_3)

{
  int in_ECX;
  uint uVar1;
  undefined2 *puVar2;
  undefined1 auStack_10 [4];
  
  uVar1 = (uint)param_3;
  puVar2 = &param_2;
  (**(code **)(**(int **)(in_ECX + 4) + 0x2c))
            (*(int **)(in_ECX + 4),(uint)param_2 * 2,uVar1 * 2,puVar2);
  (**(code **)(iRam00000010 + 0x1c))(auStack_10 + 8,2);
  (**(code **)(iRam00000010 + 0x1c))(puVar2,uVar1 * 2);
  (**(code **)(**(int **)(in_ECX + 4) + 0x30))(*(int **)(in_ECX + 4));
  return;
}



// ===== 00548100 FUN_00548100

int FUN_00548100(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((((param_1 < 0) || ((*(uint *)(in_ECX + 0x84) & 0x2000) == 0)) ||
      (*(int *)(in_ECX + 0x210) <= param_1)) ||
     (iVar1 = *(int *)(in_ECX + 0x20c) + param_1 * 8,
     *(int *)(*(int *)(in_ECX + 0x20c) + 4 + param_1 * 8) == -1)) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 0054b140 FUN_0054b140

void FUN_0054b140(float *param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0x180);
  fVar2 = *(float *)(in_ECX + 0x184);
  fVar3 = *(float *)(in_ECX + 0x188);
  fVar4 = *(float *)(in_ECX + 0x18c);
  uVar5 = *(uint *)(in_ECX + 0x84);
  *param_1 = fVar1;
  param_1[1] = fVar2;
  param_1[2] = fVar3;
  param_1[3] = fVar4;
  if ((uVar5 & 0x4000) != 0) {
    fVar6 = (float)*(byte *)((uint)*(byte *)(in_ECX + 0x560) + *(int *)(in_ECX + 0x528)) / 255.0;
    *param_1 = fVar1 * fVar6;
    param_1[1] = fVar2 * fVar6;
    param_1[2] = fVar3 * fVar6;
    param_1[3] = fVar4 * fVar6;
  }
  if (param_2 == '\0') {
    fVar1 = *(float *)(in_ECX + 0x1d0);
  }
  else {
    fVar1 = *(float *)(in_ECX + 0x1ec);
  }
  *param_1 = *param_1 * fVar1;
  param_1[1] = param_1[1] * fVar1;
  param_1[2] = param_1[2] * fVar1;
  param_1[3] = param_1[3] * fVar1;
  return;
}



// ===== 00551260 FUN_00551260

int FUN_00551260(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00558880(&param_4,param_2,1,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_4;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  FUN_0057f740(param_1,param_3);
  return iVar1;
}



// ===== 005518f0 FUN_005518f0

undefined4 FUN_005518f0(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)(in_ECX + 0x20);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (piVar1 == (int *)0xffffffff) {
    return 1;
  }
  iVar3 = 0;
  if (0 < *piVar1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_004fb030(piVar1[2] + iVar4);
      if (iVar2 == 0) {
        return 1;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x30;
    } while (iVar3 < *piVar1);
  }
  return 0;
}



// ===== 00554c50 FUN_00554c50

undefined4 FUN_00554c50(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_0057f740(param_1,&local_4);
    return local_4;
  }
  iVar1 = FUN_005523d0(param_1,0);
  if ((iVar1 == -1) || (iVar1 = *(int *)(param_1 + 0x274) + iVar1 * 8, iVar1 == 0)) {
    *(undefined4 *)(in_ECX + 0x10) = 0;
    return local_4;
  }
  FUN_0057f740(param_1,&local_4);
  *(int *)(in_ECX + 0x10) = iVar1;
  return local_4;
}



// ===== 00555e20 FUN_00555e20

void FUN_00555e20(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00558e30 FUN_00558e30

undefined4
FUN_00558e30(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  undefined4 *puVar1;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    puVar1 = (undefined4 *)FUN_00558ce0();
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[0x1e] = param_5;
      puVar1[0x1f] = param_6;
      puVar1[0x20] = param_7;
      puVar1[0x21] = param_8;
      puVar1[0x22] = param_9;
      puVar1[0x1c] = param_3;
      puVar1[0x1d] = param_4;
      puVar1[0x23] = param_10;
      puVar1[0xc] = *param_2;
      puVar1[0xd] = param_2[4];
      puVar1[0xe] = param_2[8];
      puVar1[0xf] = param_2[0xc];
      puVar1[0x10] = param_2[1];
      puVar1[0x11] = param_2[5];
      puVar1[0x12] = param_2[9];
      puVar1[0x13] = param_2[0xd];
      puVar1[0x14] = param_2[2];
      puVar1[0x15] = param_2[6];
      puVar1[0x16] = param_2[10];
      puVar1[0x17] = param_2[0xe];
      puVar1[0x18] = param_2[3];
      puVar1[0x19] = param_2[7];
      puVar1[0x1a] = param_2[0xb];
      puVar1[0x1b] = param_2[0xf];
      *puVar1 = *param_1;
      puVar1[1] = param_1[3];
      puVar1[2] = param_1[6];
      puVar1[3] = param_1[9];
      puVar1[4] = param_1[1];
      puVar1[5] = param_1[4];
      puVar1[6] = param_1[7];
      puVar1[7] = param_1[10];
      puVar1[8] = param_1[2];
      puVar1[9] = param_1[5];
      puVar1[10] = param_1[8];
      puVar1[0xb] = param_1[0xb];
      return 1;
    }
  }
  return 0;
}



// ===== 00561f40 FUN_00561f40

void FUN_00561f40(void)

{
  int in_ECX;
  undefined1 local_10 [2];
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e38f68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_00bbb640(DAT_01106d90 ^ (uint)(local_10 + -4));
  local_4 = 0xffffffff;
  FUN_00560f00(local_10,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00562db0 FUN_00562db0

undefined4 FUN_00562db0(int param_1,int param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  
  uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x40) + 0x24) + param_2 * 4);
  uVar2 = FUN_0057eae0(*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x18),uVar1);
  *param_3 = uVar2;
  return uVar1;
}



// ===== 00564bd0 FUN_00564bd0

void FUN_00564bd0(void)

{
  if (DAT_01279b18 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b18)(1);
  }
  DAT_01279b18 = (undefined4 *)0x0;
  return;
}



// ===== 00565160 FUN_00565160

void FUN_00565160(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  FUN_005779d0(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd8,8);
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0xd0,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0xcc,1);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0xcd,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x70,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x80,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x90,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa0,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 200,4);
  }
  return;
}



// ===== 00567f20 FUN_00567f20

void FUN_00567f20(ushort *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  short sVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  uint *puVar9;
  uint uVar10;
  float *pfVar11;
  int *in_ECX;
  uint uVar12;
  ushort *puVar13;
  int extraout_EDX;
  ushort uVar14;
  float unaff_EBX;
  int iVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float *pfVar19;
  ushort in_FPUControlWord;
  float10 fVar20;
  float10 extraout_ST0;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  undefined8 uVar27;
  float local_60;
  float local_5c [3];
  float fStack_50;
  int iStack_40;
  uint *puStack_38;
  int local_34;
  float local_30 [6];
  float fStack_18;
  float fStack_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e392c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar7 = (int *)((float)(int)(*param_2 / (float)in_ECX[0x4e] + 0.5) * (float)in_ECX[0x4e]);
  iVar15 = 0;
  local_60 = (float)(int)(param_2[1] / (float)in_ECX[0x4f] + 0.5) * (float)in_ECX[0x4f];
  local_34 = 0;
  local_30[0] = 0.0;
  local_4 = 0;
  local_30[3] = 1.0;
  local_30[4] = 1.0;
  local_30[1] = 1.0;
  local_30[2] = 1.0;
  (**(code **)(*in_ECX + 0x40))(&local_34,DAT_01106d90 ^ (uint)(local_30 + -0x10));
  if (local_34 == 0) {
    puStack_8 = (undefined1 *)0xffffffff;
    if (puStack_38 == (uint *)0x0) {
      ExceptionList = pvStack_10;
      return;
    }
    _eh_vector_destructor_iterator_(puStack_38,4,puStack_38[-1],thunk_FUN_00402cf0);
  }
  else {
    if (0 < local_34) {
      puVar9 = puStack_38;
      do {
        if (1 < iVar15) break;
        iVar6 = (&DAT_011e8cf0)[(*puVar9 & 0xffff) * 2];
        if (((&DAT_011e8cf4)[(*puVar9 & 0xffff) * 2] == *puVar9) && (iVar6 != 0)) {
          uVar14 = *(ushort *)(iVar6 + 0x5e);
// ===== 0056d020 FUN_0056d020

void FUN_0056d020(int param_1,float param_2)

{
  int iVar1;
  float fVar2;
  int *in_ECX;
  
  iVar1 = (&DAT_011e8cf0)[(in_ECX[2] & 0xffffU) * 2];
  if ((((&DAT_011e8cf4)[(in_ECX[2] & 0xffffU) * 2] == in_ECX[2]) && (iVar1 != 0)) &&
     (0.0001 <= param_2)) {
    FUN_0056c9e0(*in_ECX + 0x50);
    if (0.0001 <= (float)in_ECX[4]) {
      fVar2 = (float)in_ECX[5] / (float)in_ECX[4];
    }
    else {
      fVar2 = 1.0;
    }
    FUN_0056ba30(in_ECX[1] + 0x50,iVar1 + 0x50,fVar2);
    FUN_0047c770(param_1);
    in_ECX[5] = 0;
    in_ECX[4] = (int)param_2;
    return;
  }
  FUN_0047c770(param_1);
  FUN_0056c9e0(param_1 + 0x50);
  in_ECX[5] = 0;
  in_ECX[4] = 0;
  return;
}



// ===== 00573350 FUN_00573350

int * FUN_00573350(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  int *unaff_retaddr;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if (unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    iVar3 = std::bad_alloc::ctor_dtor(unaff_EBX,&DAT_0127991c);
    if (*unaff_retaddr != 0) {
      iVar1 = unaff_retaddr[1];
      if (unaff_EBX < unaff_retaddr[1]) {
        iVar1 = unaff_EBX;
      }
      while (iVar1 != 0) {
        *(undefined1 *)(iVar1 + -1 + iVar3) = *(undefined1 *)(iVar1 + -1 + *unaff_retaddr);
        iVar1 = iVar1 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar3;
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < unaff_EBX) {
    (**(code **)(*piVar2 + 0x18))(*unaff_retaddr,unaff_retaddr[1]);
  }
  return piVar2;
}



// ===== 00579700 FUN_00579700

void FUN_00579700(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x18),DAT_011e86d8);
  }
  return;
}



// ===== 0057f840 FUN_0057f840

void FUN_0057f840(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  ushort *in_ECX;
  code *pcVar1;
  uint uVar2;
  
  if (in_ECX[3] == 3) {
    uVar2 = (uint)in_ECX[1];
    pcVar1 = *(code **)(*param_2 + 0xa0);
  }
  else {
    pcVar1 = *(code **)(*param_2 + 0x50);
    uVar2 = 0xffffffff;
  }
  (*pcVar1)(param_2,*(undefined4 *)(param_4 + 4),(uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264),
            uVar2);
  return;
}



// ===== 005801f0 FUN_005801f0

void FUN_005801f0(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (in_ECX[10] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[10] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[10] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[6] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[6] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[6] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[5] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[5] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[5] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[4] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[4] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[4] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[1] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 00580390 FUN_00580390

void FUN_00580390(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00580170();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00581820 FUN_00581820

void FUN_00581820(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  LONG LVar7;
  int iVar8;
  int *in_ECX;
  undefined4 *puVar9;
  undefined1 auStack_66 [10];
  int local_5c;
  int local_58;
  int local_50;
  int local_4c;
  undefined1 local_38 [44];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar8 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a568;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_66 + -0x12);
  ExceptionList = &local_c;
  iVar4 = FUN_005803f0(param_1,&param_2);
  iVar1 = param_2;
  if (iVar4 != 0) {
    FUN_00530970(iVar8,param_2);
    switch(local_5c) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 5:
      puVar5 = (undefined4 *)std::bad_alloc::ctor_dtor(0x18,&DAT_01279910);
      puVar9 = (undefined4 *)0x0;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[3] = 0;
        puVar9 = puVar5;
      }
      puVar9[2] = iVar1;
      uVar6 = FUN_005309a0();
      FUN_00467360(uVar6);
      local_4 = 0;
      uVar6 = FUN_00469880(&param_1,&param_2);
      thunk_FUN_00401ff0(uVar6);
      if ((param_1 != 0) && (LVar7 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_1 + -4,DAT_011e86d8);
      }
      local_4 = 0xffffffff;
      if ((param_2 != 0) && (LVar7 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_2 + -4,DAT_011e86d8);
      }
      FUN_00468f90();
      puVar9[4] = local_4c;
      if ((local_5c == 1) && ((local_58 == 2 || (local_58 == 1)))) {
        puVar9[4] = local_50 * local_4c;
      }
      puVar9[5] = iVar4;
      FUN_00530970(iVar8,puVar9[2]);
      FUN_0057fdb0(iVar8,local_38,puVar9[2],"description",puVar9 + 1);
      FUN_0057fdb0(iVar8,local_38,puVar9[2],"defaultValue",puVar9 + 3);
      iVar1 = *in_ECX;
      iVar8 = iVar1 + 1;
      if (in_ECX[1] < iVar8) {
        in_ECX[1] = iVar8;
      }
      if ((in_ECX[3] < iVar8) && (uVar3 = in_ECX[1], uVar3 != in_ECX[3])) {
        if ((int)uVar3 < 1) {
                    /* WARNING: Subroutine does not return */
// ===== 00581f20 FUN_00581f20

int FUN_00581f20(void)

{
  DAT_01279c0c = DAT_01279c0c + -1;
  if (DAT_01279c0c == 0) {
    FUN_0058a360();
    FUN_0058a760();
    FUN_0058ab80();
    FUN_0058b690();
    FUN_0058bd90();
    FUN_00590790();
    FUN_00590810();
    FUN_00593570();
    FUN_00594020();
    FUN_00598090();
    FUN_00599d30();
    FUN_00599f70();
    FUN_0059a1b0();
    FUN_0059b190();
    FUN_0059cd70();
    FUN_0059d080();
    FUN_0059d5e0();
    FUN_005a2170();
    FUN_005a3900();
    FUN_005a8e60();
    FUN_005a93e0();
    FUN_005a9d80();
    FUN_005aa1f0();
    FUN_005aa560();
    FUN_005aa980();
    FUN_005aad90();
    FUN_005ab4a0();
    FUN_005ab9c0();
    FUN_005abd00();
    FUN_005ac150();
    FUN_005ac700();
    FUN_005acca0();
    FUN_005ad2f0();
    FUN_005aea80();
    FUN_005b0920();
    FUN_005b21c0();
    FUN_005b2730();
    FUN_005b2ca0();
    FUN_005b46d0();
    FUN_005b4670();
    FUN_005b7d90();
    FUN_00588af0();
    FUN_005b8240();
    FUN_005bb1c0();
    FUN_005bea60();
    FUN_005c6420();
    FUN_005cc370();
    FUN_005cc880();
  }
  return DAT_01279c0c;
}



// ===== 00586c70 FUN_00586c70

void FUN_00586c70(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0;
  FUN_00480c70();
  return;
}



// ===== 0058b690 FUN_0058b690

void FUN_0058b690(void)

{
  if (DAT_01279c30 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c30)(1);
  }
  DAT_01279c30 = (undefined4 *)0x0;
  return;
}



// ===== 0058cc20 FUN_0058cc20

void FUN_0058cc20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    param_3 = param_3 + 4;
  }
  return;
}



// ===== 0058dee0 FUN_0058dee0

void FUN_0058dee0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    iVar3 = param_2;
    do {
      iVar4 = iVar3 + -0x10;
      puVar2 = puVar1 + -4;
      *puVar2 = *(undefined4 *)(iVar3 + -0x10);
      puVar1[-3] = *(undefined4 *)(iVar3 + -0xc);
      puVar1[-2] = *(undefined4 *)((param_2 - (int)param_3) + 8 + (int)puVar2);
      puVar1 = puVar2;
      iVar3 = iVar4;
    } while (iVar4 != param_1);
  }
  return;
}



// ===== 00590ef0 FUN_00590ef0

int * FUN_00590ef0(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  uVar1 = FUN_004808c0();
  if (uVar1 == 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_00480a20(0);
  iVar3 = (**(code **)(*piVar2 + 0x16c))();
  uVar6 = 1;
  if (1 < uVar1) {
    do {
      piVar4 = (int *)FUN_00480a20(uVar6);
      iVar5 = (**(code **)(*piVar4 + 0x16c))();
      if (iVar5 < iVar3) {
        piVar2 = piVar4;
        iVar3 = iVar5;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  return piVar2;
}



// ===== 005a43c0 FUN_005a43c0

float * FUN_005a43c0(float *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  *param_1 = DAT_012779a8;
  param_1[1] = DAT_012779ac;
  param_1[2] = DAT_012779b0;
  iVar4 = FUN_004808c0();
  iVar8 = 0;
  iVar7 = 0;
  if (0 < iVar4) {
    do {
      piVar5 = (int *)FUN_00480a20(iVar7);
      if ((piVar5 != (int *)0x0) && (cVar3 = (**(code **)(*piVar5 + 0x18c))(), cVar3 != '\0')) {
        iVar6 = (**(code **)(*piVar5 + 0x1cc))();
        fVar1 = *(float *)(iVar6 + 0x28);
        fVar2 = *(float *)(iVar6 + 0x2c);
        *param_1 = *param_1 + *(float *)(iVar6 + 0x24);
        param_1[1] = fVar1 + param_1[1];
        param_1[2] = param_1[2] + fVar2;
        iVar8 = iVar8 + 1;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar4);
    if (iVar8 != 0) {
      fVar1 = 1.0 / (float)iVar8;
      *param_1 = *param_1 * fVar1;
      param_1[1] = fVar1 * param_1[1];
      param_1[2] = param_1[2] * fVar1;
      return param_1;
    }
  }
  return param_1;
}



// ===== 005a6580 FUN_005a6580

void FUN_005a6580(void)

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



// ===== 005b4b60 FUN_005b4b60

undefined4 FUN_005b4b60(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004808c0();
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00480a20(0);
  return uVar2;
}



// ===== 005c6500 FUN_005c6500

void FUN_005c6500(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + 1;
  return;
}



// ===== 005ce770 FUN_005ce770

int FUN_005ce770(int param_1)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x4b0);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 <= *(int *)(param_1 + 0x4b0)) &&
     ((iVar1 < *(int *)(param_1 + 0x4b0) ||
      (*(float *)(param_1 + 0x458) <= *(float *)(in_ECX + 0x45c))))) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}



// ===== 005d46f0 FUN_005d46f0

void FUN_005d46f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d4320(param_1,param_2,param_3,0,0,0);
  return;
}



// ===== 005d6d60 FUN_005d6d60

void FUN_005d6d60(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x29) == '\0') {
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



// ===== 005da6c0 FUN_005da6c0

undefined4 FUN_005da6c0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  undefined4 uVar6;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar1 = param_1;
  FUN_005e6eb0(param_1);
  iVar4 = *(int *)(iVar1 + 8);
  local_8 = *(int *)(in_ECX + 0x14);
  local_4 = iVar4 % local_8;
  iVar5 = *(int *)(in_ECX + 0x1c) * local_8;
  iVar2 = iVar4 / iVar5;
  local_8 = (iVar4 % iVar5) / local_8;
  if (param_4 == 0) {
    iVar2 = iVar2 + -1;
  }
  else if (param_4 == 2) {
    iVar2 = iVar2 + 1;
  }
  if (iVar2 < 0) {
    return 0;
  }
  if (*(int *)(in_ECX + 0x18) <= iVar2) {
    return 0;
  }
  local_10 = 0;
  local_c = 0;
  local_14 = 0;
  local_18 = 0;
  param_4 = FUN_005d8920(*(undefined4 *)(iVar1 + 0x10),param_3,&local_10,&local_c);
  uVar3 = *(undefined4 *)(iVar1 + 0xc);
  if (local_10 == 1) {
    uVar6 = 2;
LAB_005da77e:
    uVar3 = FUN_005fcb90(uVar3,uVar6,&local_14,&param_1);
  }
  else if (local_10 == -1) {
    uVar6 = 6;
    goto LAB_005da77e;
  }
  if (local_c == 1) {
    uVar6 = 0;
  }
  else {
    if (local_c != -1) goto LAB_005da7bb;
    uVar6 = 4;
  }
  uVar3 = FUN_005fcb90(uVar3,uVar6,&param_1,&local_18);
LAB_005da7bb:
  iVar4 = FUN_005d9170(local_14 + local_4,iVar2,local_18 + local_8);
  if (iVar4 == -1) {
    return 0;
  }
  FUN_005da4a0(iVar4,uVar3,param_4,param_2);
  return 1;
}



// ===== 005e7ff0 FUN_005e7ff0

undefined4 FUN_005e7ff0(int param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *param_2;
  *param_2 = iVar2 + 1;
  swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar2 * 4),L"%d",in_ECX + 0x380);
  iVar2 = 0;
  do {
    cVar1 = FUN_005fd9d0(param_1,param_2);
    if (cVar1 == '\0') {
      return 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  return 1;
}



// ===== 005e9000 FUN_005e9000

void FUN_005e9000(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int extraout_ECX;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3f3f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = *(int *)(in_ECX + 4);
  uVar1 = (param_3 - param_2) / 0x24;
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(in_ECX + 0xc) - iVar3) / 0x24;
  }
  if (uVar1 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x24;
    }
    if (0x71c71c7U - iVar2 < uVar1) {
      std::length_error::ctor_dtor();
      iVar3 = extraout_ECX;
    }
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x24;
    }
    if (uVar6 < iVar2 + uVar1) {
      if (0x71c71c7 - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0x24;
      }
      if (uVar6 < iVar3 + uVar1) {
        iVar3 = FUN_005d3e90();
        uVar6 = iVar3 + uVar1;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar6);
      local_8 = 0;
      uVar4 = FUN_005d48e0(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = FUN_005e8eb0(param_2,param_3,uVar4);
      FUN_005d48e0(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(in_ECX + 8) - iVar3) / 0x24;
      }
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar3,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar6 * 0x24;
      *(uint *)(in_ECX + 8) = iVar2 + (uVar1 + iVar5) * 0x24;
// ===== 005ea900 FUN_005ea900

void FUN_005ea900(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  gaia::AIMap_PositionInfo::ctor_dtor(param_1,param_3);
  return;
}



// ===== 005ee1e0 FUN_005ee1e0

/* WARNING: Removing unreachable block (ram,0x005ee666) */

void FUN_005ee1e0(int *param_1,float param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  float *in_ECX;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  float fVar12;
  undefined1 auStack_6e [2];
  float local_6c;
  float local_68;
  float local_64;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined1 local_50 [4];
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar4 = param_1;
  puStack_8 = &LAB_00e3f638;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_6e + -0x12);
  ExceptionList = &local_c;
  *in_ECX = param_2;
  in_ECX[1] = 0.0;
  iVar11 = *(int *)(param_3 + 4);
  if (iVar11 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = (*(int *)(param_3 + 8) - iVar11) / 0x24;
  }
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_4 = 0;
  FUN_005e9000(0,iVar11,*(undefined4 *)(param_3 + 8),param_1);
  while (uVar10 < 7) {
    while( true ) {
      iVar11 = local_5c;
      if ((*(byte *)(local_5c + -4 + uVar10 * 0x24) & 1) != 0) goto LAB_005ee640;
      fVar12 = 0.0;
      uVar7 = 0;
      uVar8 = 6;
      if (uVar10 != 1) {
        pfVar9 = (float *)(local_5c + 0x3c);
        do {
          fVar3 = SQRT((pfVar9[-9] - *pfVar9) * (pfVar9[-9] - *pfVar9) +
                       (pfVar9[-10] - pfVar9[-1]) * (pfVar9[-10] - pfVar9[-1]) +
                       (pfVar9[-8] - pfVar9[1]) * (pfVar9[-8] - pfVar9[1]));
          if (fVar12 < fVar3) {
            uVar8 = uVar7;
            fVar12 = fVar3;
          }
          uVar7 = uVar7 + 1;
          pfVar9 = pfVar9 + 9;
        } while (uVar7 < uVar10 - 1);
      }
      if (fVar12 * 0.5 <= (float)param_1[3]) goto LAB_005ee640;
      FUN_005e6e40(uVar6);
      iVar1 = iVar11 + uVar8 * 0x24;
// ===== 005eff40 FUN_005eff40

void FUN_005eff40(void)

{
  undefined4 *in_ECX;
  
  FUN_005d1aa0();
  FUN_005d4120();
  FUN_005d4120();
  *in_ECX = 0;
  return;
}



// ===== 00608470 FUN_00608470

uint FUN_00608470(int param_1)

{
  uint uVar1;
  int *in_ECX;
  
  uVar1 = 0;
  param_1 = param_1 - (int)in_ECX;
  do {
    if (*in_ECX != *(int *)(param_1 + (int)in_ECX)) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
    in_ECX = in_ECX + 1;
  } while ((int)uVar1 < 3);
  return uVar1 & 0xffffff00;
}



// ===== 00609820 FUN_00609820

void FUN_00609820(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  
  fVar1 = *in_ECX;
  fVar2 = in_ECX[1];
  fVar3 = in_ECX[2];
  fVar4 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3 + in_ECX[3] * in_ECX[3]);
  if (ABS(fVar4 - 0.0) <= param_1) {
    in_ECX[3] = 1.0;
    *in_ECX = 0.0;
    in_ECX[2] = 0.0;
    in_ECX[1] = 0.0;
    return;
  }
  fVar4 = 1.0 / fVar4;
  *in_ECX = fVar1 * fVar4;
  in_ECX[1] = fVar2 * fVar4;
  in_ECX[2] = fVar3 * fVar4;
  in_ECX[3] = in_ECX[3] * fVar4;
  return;
}



// ===== 006187a0 FUN_006187a0

void FUN_006187a0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x21) == '\0') {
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



// ===== 0062f8c0 FUN_0062f8c0

void FUN_0062f8c0(undefined4 param_1)

{
  uint *in_ECX;
  
  FUN_0065ed60(param_1,"{%I64X-%I64X-%I64X-%I64X-%I64X}",in_ECX[1],0,
               *(undefined2 *)((int)in_ECX + 2),0,*in_ECX & 0xffff,0,
               *(undefined2 *)((int)in_ECX + 0xe),0,in_ECX[2],(short)in_ECX[3]);
  return;
}



// ===== 006300b0 FUN_006300b0

int * FUN_006300b0(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e414a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_a8 + 0x84));
  iVar1 = 0;
  piVar2 = (int *)(in_ECX + 0x80);
  piVar5 = (int *)(in_ECX + 0x24);
  do {
    if (*piVar5 == 2) {
      if (param_2 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(param_2 + 0x48);
      }
      if ((*piVar2 == *piVar3) && (piVar2[1] == piVar3[1])) {
        iVar4 = iVar1;
        goto LAB_0063012a;
      }
    }
    iVar4 = 4;
    iVar1 = iVar1 + 1;
    piVar5 = piVar5 + 1;
    piVar2 = piVar2 + 0x14;
    if (3 < iVar1) {
LAB_0063012a:
      if ((*(uint *)(in_ECX + 0x2d0) < 4) && (*(int *)(in_ECX + 0x2d0) != iVar4)) {
        *param_1 = 4;
      }
      else {
        *param_1 = iVar4;
      }
      uStack_4 = 0xffffffff;
      FUN_00631560();
      ExceptionList = local_c;
      return param_1;
    }
  } while( true );
}



// ===== 00636660 FUN_00636660

void FUN_00636660(void)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x54) == 0) {
    if (*(char *)(in_ECX + 0x20) == '\0') {
      if (*(int *)(in_ECX + 0x18) != 0) {
        piVar2 = (int *)**(int **)(in_ECX + 4);
        cVar3 = FUN_00633a50();
        if (cVar3 == '\0') {
          iVar5 = piVar2[1];
          piVar1 = (int *)(in_ECX + 0x48);
          *piVar1 = iVar5;
          *(undefined4 *)(in_ECX + 0x4c) = 0;
          if (*piVar2 == 0) {
            Ordinal_5277(iVar5,0x800a,1);
            uVar4 = FUN_00668ec0();
            iVar5 = Ordinal_5327(*(undefined4 *)(in_ECX + 0x1c),1,piVar1,in_ECX + 0x4c,uVar4);
          }
          else {
            uVar4 = FUN_00668ec0();
            iVar5 = Ordinal_5325(*(undefined4 *)(in_ECX + 0x1c),1,piVar1,uVar4);
          }
        }
        else {
          piVar1 = (int *)(in_ECX + 0x40);
          *piVar1 = piVar2[0x14];
          *(int *)(in_ECX + 0x44) = piVar2[0x15];
          *(undefined4 *)(in_ECX + 0x4c) = 0;
          if (*piVar2 == 0) {
            uVar4 = FUN_00668ec0();
            iVar5 = Ordinal_5326(*(undefined4 *)(in_ECX + 0x1c),1,piVar1,in_ECX + 0x4c,uVar4);
          }
          else {
            uVar4 = FUN_00668ec0();
            iVar5 = Ordinal_5336(*(undefined4 *)(in_ECX + 0x1c),1,piVar1,uVar4);
          }
        }
        if (iVar5 != 0x3e5) {
          FUN_00636250();
        }
      }
      if (*(char *)(in_ECX + 0x20) == '\0') {
        return;
      }
    }
    cVar3 = FUN_00668f70();
    if (cVar3 != '\0') {
      FUN_00636250();
      return;
    }
  }
  return;
}



// ===== 00636fd0 FUN_00636fd0

void FUN_00636fd0(void)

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



// ===== 006372a0 FUN_006372a0

void FUN_006372a0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = in_ECX + 4;
  in_ECX[3] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = in_ECX + 1;
  in_ECX[7] = 0;
  DAT_0153caac = in_ECX;
  *in_ECX = 0;
  return;
}



// ===== 0063dd20 FUN_0063dd20

void FUN_0063dd20(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0063e360 FUN_0063e360

void FUN_0063e360(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0063e4e0 FUN_0063e4e0

void FUN_0063e4e0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 00641d70 FUN_00641d70

uint FUN_00641d70(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0xca8);
  iVar1 = FUN_0065a860(param_1 + 0x18);
  uVar2 = FUN_0065bc70(param_1 + 0xd8);
  if (*(int *)(param_1 + 0xd0) == 0) {
    if ((char)uVar2 == '\0') {
      if (param_1 == -0x170) {
        return (uint)(*(int *)(iVar1 + 0xdc) == iRam00000000);
      }
      return CONCAT31((int3)((uint)(param_1 + 0x1b4) >> 8),
                      *(int *)(iVar1 + 0xdc) == *(int *)(param_1 + 0x1b4));
    }
  }
  else if ((char)uVar2 != '\0') {
    uVar2 = FUN_0063ec50(iVar3 + 0xe4);
    if ((char)uVar2 == '\0') {
      iVar3 = FUN_0065a980(param_1 + 0xd8);
      uVar2 = FUN_0063ea40(iVar3 + 0xa8);
      return uVar2;
    }
    return uVar2;
  }
  return uVar2 & 0xffffff00;
}



// ===== 0064a990 FUN_0064a990

void FUN_0064a990(int param_1)

{
  char cVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x68) == 7) {
    cVar1 = FUN_0065a640(param_1 + 0x78);
    if (cVar1 != '\0') {
      FUN_0065a6a0(param_1 + 0x78);
      FUN_00659510(*(undefined4 *)(param_1 + 200),*(undefined4 *)(param_1 + 0xcc));
    }
  }
  return;
}



// ===== 0064c9a0 FUN_0064c9a0

void FUN_0064c9a0(uint param_1)

{
  int iVar1;
  int in_ECX;
  undefined *puVar2;
  bool bVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = DAT_0153d544;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e438ac;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *(int *)(in_ECX + 0xe80);
  if (iVar1 == 3) {
    if (param_1 <= *(uint *)(in_ECX + 0xe98)) goto LAB_0064cac4;
  }
  else if (iVar1 != 4) {
    if (iVar1 != 5) goto LAB_0064cac4;
    bVar3 = DAT_0153d544 == (undefined *)0x0;
    *(undefined4 *)(in_ECX + 0xea0) = 64000;
    if (bVar3) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153d544 == (undefined *)0x0) {
        if ((DAT_0153d540 & 1) == 0) {
          DAT_0153d540 = DAT_0153d540 | 1;
          local_4 = 0;
          FUN_00633920();
          local_4 = 0xffffffff;
        }
        DAT_0153d544 = &DAT_0153d534;
      }
      puVar2 = DAT_0153d544;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
      FUN_006337a0(puVar2,"%s: current bandwidth = %ukbps");
    }
  }
  FUN_00642190();
LAB_0064cac4:
  puVar2 = DAT_0153d530;
  bVar3 = DAT_0153d530 == (undefined *)0x0;
  *(uint *)(in_ECX + 0xe98) = param_1;
  *(undefined4 *)(in_ECX + 0xea4) = 0;
  *(undefined4 *)(in_ECX + 0xea8) = 0;
  *(undefined1 *)(in_ECX + 0xeac) = 0;
  *(undefined1 *)(in_ECX + 0xeb8) = 0;
  *(undefined4 *)(in_ECX + 0xe9c) = 0;
  if (bVar3) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d530 == (undefined *)0x0) {
      if ((DAT_0153d540 & 2) == 0) {
        DAT_0153d540 = DAT_0153d540 | 2;
        local_4 = 1;
        FUN_00633920();
        local_4 = 0xffffffff;
      }
      DAT_0153d530 = &DAT_0153d524;
    }
    puVar2 = DAT_0153d530;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,"%s: target bandwidth = %ukbps");
  }
  ExceptionList = local_c;
  return;
}



// ===== 00656990 FUN_00656990

uint FUN_00656990(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  puVar1 = (undefined4 *)(in_ECX + 0xac);
  *(undefined4 *)(in_ECX + 0xc0) = 1;
  uVar2 = Ordinal_5312(*(undefined4 *)(in_ECX + 0xa8),0,100,puVar1,(undefined4 *)(in_ECX + 0xb0));
  if (uVar2 == 0) {
    iVar3 = (**(code **)(*DAT_0153caa8 + 0xc))(*puVar1,0x7f);
    *(int *)(in_ECX + 0xb4) = iVar3;
    if (iVar3 == 0) {
      uVar2 = FUN_00654b50();
    }
    else {
      w_memset(iVar3,0,*puVar1);
      *(undefined4 *)(in_ECX + 0xc4) = 0;
      uVar2 = Ordinal_5256(*(undefined4 *)(in_ECX + 0xb0),*(undefined4 *)(in_ECX + 0xb4),*puVar1,
                           (undefined4 *)(in_ECX + 0xc4),0);
      if (uVar2 == 0) {
        uVar2 = FUN_006561f0();
        return uVar2;
      }
    }
  }
  return uVar2 & 0xffffff00;
}



// ===== 0065a7c0 FUN_0065a7c0

char FUN_0065a7c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  char cVar4;
  char cVar5;
  
  iVar1 = *(int *)(in_ECX + 0x18c);
  cVar4 = '\0';
  while ((iVar1 != in_ECX + 0x194 && (cVar4 == '\0'))) {
    iVar2 = *(int *)(iVar1 + 0xb8);
    iVar1 = *(int *)(iVar1 + 0xbc);
    if (*(char *)(iVar2 + 0x16c) == '\0') {
      iVar3 = FUN_00636b90(iVar2 + 0x178,param_1 + 0x94,6);
      cVar5 = iVar3 == 0;
    }
    else {
      cVar5 = *(char *)(param_1 + 0x88);
    }
    if (((cVar5 != '\0') && (*(int *)(iVar2 + 0x194) == *(int *)(param_1 + 0xb0))) &&
       (*(int *)(iVar2 + 0x198) == *(int *)(param_1 + 0xb4))) {
      cVar4 = '\x01';
    }
  }
  return cVar4;
}



// ===== 0065d660 FUN_0065d660

void FUN_0065d660(ushort *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  int in_ECX;
  uint *puVar3;
  
  uVar2 = *(uint *)(in_ECX + 0x14);
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - uVar2 < param_2;
  if (*pbVar1 == 0) {
    puVar3 = (uint *)((uVar2 >> 3) + *(int *)(in_ECX + 8));
    *puVar3 = *puVar3 | (uint)*param_1 << ((byte)uVar2 & 7);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2;
  }
  return;
}



// ===== 0065d880 FUN_0065d880

void FUN_0065d880(undefined4 *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int in_ECX;
  
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | (uint)(*(int *)(in_ECX + 0x18) - *(int *)(in_ECX + 0x14)) < 0x20;
  if (*pbVar1 == 0) {
    uVar2 = __aullshr();
    *param_1 = uVar2;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 0x20;
  }
  return;
}



// ===== 0065ef10 FUN_0065ef10

uint FUN_0065ef10(void)

{
  uint uVar1;
  uint uVar2;
  uint *in_ECX;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
  uVar2 = 0;
  uVar3 = 1;
  if (1 < *in_ECX) {
    iVar4 = 0;
    puVar5 = in_ECX + 6;
    do {
      uVar1 = *(uint *)(iVar4 + 0xc + (int)in_ECX);
      if ((uVar1 <= puVar5[1]) &&
         ((uVar1 < puVar5[1] || (*(uint *)(iVar4 + 8 + (int)in_ECX) < *puVar5)))) {
        iVar4 = uVar3 << 4;
        uVar2 = uVar3;
      }
      uVar3 = uVar3 + 1;
      puVar5 = puVar5 + 4;
    } while (uVar3 < *in_ECX);
  }
  return uVar2;
}



// ===== 00663b30 FUN_00663b30

/* WARNING: Removing unreachable block (ram,0x00663b8f) */

int FUN_00663b30(void)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int *in_ECX;
  undefined *puVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e455be;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  in_ECX[10] = in_ECX[10] + -1;
  iVar1 = in_ECX[in_ECX[10] * 4 + 0xc];
  w_memset(in_ECX + in_ECX[10] * 4 + 0xc,0,0x10,uVar2);
  puVar4 = DAT_01540264;
  uVar2 = *(int *)(iVar1 + 0x18) + 7U >> 3;
  in_ECX[9] = in_ECX[9] - uVar2;
  in_ECX[8] = (int)((float)in_ECX[8] - (float)uVar2);
  if (puVar4 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_01540264 == (undefined *)0x0) {
      if ((DAT_01540260 & 1) == 0) {
        DAT_01540260 = DAT_01540260 | 1;
        uStack_4 = 0;
        FUN_00633920(0,"sprocket:readerWriter:simulation");
        uStack_4 = 0xffffffff;
      }
      DAT_01540264 = &DAT_01540254;
    }
    puVar4 = DAT_01540264;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
    pcVar3 = "send";
    if (*in_ECX != 0) {
      pcVar3 = "receive";
    }
    FUN_006337a0(puVar4,"packet #%d poped from simulation %s queue",*(undefined4 *)(iVar1 + 0x48),
                 pcVar3);
  }
  ExceptionList = local_c;
  return iVar1;
}



// ===== 00664100 FUN_00664100

void FUN_00664100(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  undefined *puVar5;
  char *pcVar6;
  undefined1 auStack_1e [2];
  int local_1c [2];
  undefined1 local_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e456b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = param_1[6] + 7 >> 3;
  if ((uint)in_ECX[6] < in_ECX[9] + uVar1) {
    puVar5 = DAT_015402cc;
    if (DAT_015402cc == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (uint)(auStack_1e + -0x12));
      w_EnterCriticalSection();
      if (DAT_015402cc == (undefined *)0x0) {
        if ((DAT_015402c8 & 1) == 0) {
          DAT_015402c8 = DAT_015402c8 | 1;
          local_4 = 0;
          FUN_00633920(0,"sprocket:readerWriter:simulation");
          local_4 = 0xffffffff;
        }
        DAT_015402cc = &DAT_015402bc;
      }
      puVar5 = DAT_015402cc;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar5 + 8) < *(int *)(*(int *)(puVar5 + 4) + 0x20c)) goto LAB_006642f6;
    pcVar6 = "buffer overflowed, packet lost";
  }
  else if (in_ECX[10] == in_ECX[0xb]) {
    puVar5 = DAT_015402b8;
    if (DAT_015402b8 == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (uint)(auStack_1e + -0x12));
      w_EnterCriticalSection();
      if (DAT_015402b8 == (undefined *)0x0) {
        if ((DAT_015402c8 & 2) == 0) {
          DAT_015402c8 = DAT_015402c8 | 2;
          local_4 = 1;
          FUN_00633920(0,"sprocket:readerWriter:simulation");
          local_4 = 0xffffffff;
        }
        DAT_015402b8 = &DAT_015402ac;
      }
      puVar5 = DAT_015402b8;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar5 + 8) < *(int *)(*(int *)(puVar5 + 4) + 0x20c)) goto LAB_006642f6;
    pcVar6 = "queue full, packet lost";
  }
  else {
    iVar2 = rand();
    if (in_ECX[3] <= iVar2 % 100) {
      w_timeGetTime(local_1c);
      if (in_ECX[10] == 0) {
        in_ECX[8] = 0;
        piVar3 = (int *)w_timeGetTime(local_14);
        in_ECX[4] = *piVar3;
        in_ECX[5] = piVar3[1];
      }
      iVar2 = in_ECX[1];
      iVar4 = rand();
      iVar2 = iVar4 % ((in_ECX[2] - iVar2) + 1) + iVar2 + local_1c[0];
      puVar5 = DAT_01540298;
      if (DAT_01540298 == (undefined *)0x0) {
// ===== 0066a230 FUN_0066a230

void FUN_0066a230(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x28) = 5000;
  *(undefined4 *)(in_ECX + 0x2c) = 0xfa;
  *(undefined4 *)(in_ECX + 0x30) = 0x3e4ccccd;
  FUN_00669fc0();
  return;
}



// ===== 0066a800 FUN_0066a800

bool FUN_0066a800(int *param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  undefined *puVar7;
  undefined4 *unaff_retaddr;
  undefined1 auStack_72 [6];
  undefined4 *puStack_5c;
  uint local_58;
  int iStack_54;
  uint uStack_50;
  undefined1 *puStack_4c;
  int iStack_40;
  int iStack_30;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45f00;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Netlib::Bitstream::ctor_dtor(0x4000);
  local_4 = 0;
  Netlib::Bitstream::vf03();
  (**(code **)(*param_1 + 4))();
  Netlib::Bitstream::vf04();
  iVar5 = *(int *)(in_ECX[0x201e] + 0x174);
  uVar1 = iStack_30 + 7U >> 3;
  iStack_54 = iStack_40;
  puVar7 = DAT_017b7764;
  while( true ) {
    DAT_017b7764 = puVar7;
    local_58 = uVar1;
    if ((iVar5 != 0) || (uVar1 == 0)) break;
    cVar3 = FUN_00669d60();
    if (cVar3 == '\0') {
      uStack_50 = 0x20;
      puVar4 = &local_58;
      if (0x1f < uVar1) {
        puVar4 = &uStack_50;
      }
      uVar1 = *puVar4;
      iVar5 = FUN_00669b80(iStack_54);
      in_ECX = puStack_5c;
      if (iVar5 == 0) {
        puVar7 = DAT_017b7784;
        if (DAT_017b7784 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_017b7784 == (undefined *)0x0) {
            if ((DAT_017b7794 & 2) == 0) {
              DAT_017b7794 = DAT_017b7794 | 2;
              puStack_8._0_1_ = 2;
              FUN_00633920(1);
              puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
            }
            DAT_017b7784 = &DAT_017b7778;
          }
          puVar7 = DAT_017b7784;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
          FUN_006337a0(puVar7);
        }
        puStack_4c = auStack_72 + -6;
        FUN_0066dcf0();
      }
      else {
        iStack_54 = iStack_54 + uVar1;
        local_58 = local_58 - uVar1;
// ===== 0067c160 FUN_0067c160

void FUN_0067c160(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x138) = param_1;
  FUN_0067a440();
  return;
}



// ===== 0067fb50 FUN_0067fb50

void FUN_0067fb50(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = param_3;
  piVar1 = *(int **)(in_ECX + 4);
  if ((param_2 == (int *)*piVar1) && (param_3 == piVar1)) {
    FUN_0067c680(piVar1[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (param_2 != piVar2) {
    FUN_0067af60();
    std::out_of_range::ctor_dtor(&param_3,param_2);
  }
  *param_1 = param_2;
  return;
}



// ===== 006815d0 FUN_006815d0

void FUN_006815d0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 006abb80 FUN_006abb80

void FUN_006abb80(void)

{
  return;
}



// ===== 006ac0a0 FUN_006ac0a0

void FUN_006ac0a0(void)

{
  return;
}



// ===== 006be320 FUN_006be320

void FUN_006be320(void)

{
  if (DAT_019420b4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019420b4)(1);
  }
  DAT_019420b4 = (undefined4 *)0x0;
  return;
}



// ===== 006c3f90 FUN_006c3f90

void FUN_006c3f90(void)

{
  if (DAT_01942118 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942118)(1);
  }
  DAT_01942118 = (undefined4 *)0x0;
  return;
}



// ===== 006e1ad0 FUN_006e1ad0

void FUN_006e1ad0(void)

{
  if (DAT_019421b4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019421b4)(1);
  }
  DAT_019421b4 = (undefined4 *)0x0;
  return;
}



// ===== 006f38c0 FUN_006f38c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006f38c0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  LONG LVar6;
  HANDLE hProcess;
  int in_ECX;
  code *pcVar7;
  UINT uExitCode;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 auStack_60 [4];
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  LPCRITICAL_SECTION local_4c;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4cca0;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_60 + -0x1c);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  local_4c = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  piVar1 = DAT_01277b7c;
  local_4 = 0;
  uStack_54 = (**(code **)(*DAT_01277b7c + 0x90))(uVar2);
  piStack_50 = (int *)(in_ECX + 0x2e8);
  if (*piStack_50 == 0x3e5) goto LAB_006f3bae;
  *(undefined1 *)(in_ECX + 0x328) = 1;
  *(undefined1 *)(in_ECX + 0x329) = 1;
  if (*(char *)(in_ECX + 0x36c) != '\0') {
    FUN_00467320(piVar1[0x4b]);
    iStack_58 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    local_4._0_1_ = 3;
    uVar3 = FUN_00586510();
    local_4._0_1_ = 4;
    FUN_005a7fd0(uVar3);
    local_4._0_1_ = 3;
    FUN_005865e0();
    if (((char)piVar1[0x4a] == '\0') && (*(char *)((int)piVar1 + 0x129) == '\0')) {
      FUN_00467320(*(undefined4 *)(in_ECX + 0x338));
      local_4._0_1_ = 6;
      FUN_00585fa0(auStack_60);
      local_4 = CONCAT31(local_4._1_3_,3);
      thunk_FUN_004020f0();
LAB_006f39e9:
      pcVar7 = InterlockedDecrement_exref;
    }
    else {
      FUN_00467320(iStack_64);
      local_4._0_1_ = 5;
      FUN_00585fa0(&uStack_6c);
      pcVar7 = InterlockedDecrement_exref;
      local_4 = CONCAT31(local_4._1_3_,3);
      if (uStack_6c == 0) goto LAB_006f39e9;
      LVar6 = InterlockedDecrement((LONG *)(uStack_6c + -4));
// ===== 006f85e0 FUN_006f85e0

void FUN_006f85e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 006fa1f0 FUN_006fa1f0

/* WARNING: Removing unreachable block (ram,0x006fa254) */
/* WARNING: Removing unreachable block (ram,0x006fa2b6) */

void FUN_006fa1f0(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x58));
  FUN_006f89b0();
  piVar2 = *(int **)(in_ECX + 0x78);
  if (piVar2 != *(int **)(in_ECX + 0x7c)) {
    do {
      iVar3 = *piVar2;
      if (iVar3 != 0) {
        FUN_006f91a0();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar3,DAT_011e86d8);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(in_ECX + 0x7c));
  }
  if (*(int *)(in_ECX + 0x78) != *(int *)(in_ECX + 0x7c)) {
    *(int *)(in_ECX + 0x7c) = *(int *)(in_ECX + 0x78);
  }
  piVar2 = (int *)(in_ECX + 0x40);
  iVar3 = 2;
  do {
    piVar4 = (int *)piVar2[-1];
    if (piVar4 != (int *)*piVar2) {
      do {
        iVar1 = *piVar4;
        if (iVar1 != 0) {
          FUN_006f91a0();
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iVar1,DAT_011e86d8);
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != (int *)*piVar2);
    }
    if (piVar2[-1] != *piVar2) {
      *piVar2 = piVar2[-1];
    }
    piVar2 = piVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x58));
  return;
}



// ===== 00708290 FUN_00708290

void FUN_00708290(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_006fdad0(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x25) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x25) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x25);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x25);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x25);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x25);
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



// ===== 00708350 FUN_00708350

void FUN_00708350(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x25) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00712aa0 FUN_00712aa0

void FUN_00712aa0(void)

{
  std::bad_alloc::ctor_dtor(4,5,0,4);
  return;
}



// ===== 00712b60 FUN_00712b60

void FUN_00712b60(void)

{
  if (DAT_011019d8 != '\0') {
    FUN_007392d0();
  }
  std::bad_alloc::ctor_dtor(4,2,0,4);
  return;
}



// ===== 007161f0 FUN_007161f0

void FUN_007161f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00714c00(param_1,param_2,param_3);
  return;
}



// ===== 00727840 FUN_00727840

undefined4 FUN_00727840(void)

{
  if (((DAT_0110109c == '\0') || (DAT_0110128c != 0)) || (DAT_01101278 == 0)) {
    return 0;
  }
  return 1;
}



// ===== 0072d650 FUN_0072d650

void FUN_0072d650(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (DAT_0193e588 == 7) {
    uVar1 = FUN_0072d530(param_1,param_2);
    Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  }
  return;
}



// ===== 00732e60 FUN_00732e60

void FUN_00732e60(char param_1,int *param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  LONG LVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *in_ECX;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  float fVar13;
  char cVar14;
  undefined4 uVar15;
  uint uStack_148;
  int *piStack_144;
  int *piStack_140;
  int *piStack_13c;
  float fStack_138;
  int *piStack_134;
  float fStack_130;
  float fStack_12c;
  int *piStack_128;
  int *piStack_124;
  int *piStack_120;
  int *piVar16;
  int *piStack_108;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_80;
  int iStack_6c;
  int aiStack_64 [17];
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  piVar16 = DAT_0127967c;
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4fd9c;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if (param_1 != '\0') {
    FUN_00678540();
    FUN_00561330();
    param_3 = DAT_010f2ab8;
    param_2 = DAT_010f2ab4;
  }
  iVar3 = (**(code **)(*(int *)piVar16[1] + 0xc))();
  if (iVar3 != 0) {
    ExceptionList = pvStack_20;
    return;
  }
  iVar3 = in_ECX[2];
  *(int **)(iVar3 + 0x68) = param_3;
  *(int **)(iVar3 + 100) = param_2;
  *(undefined1 *)(iVar3 + 0x30) = 1;
  *(undefined1 *)(iVar3 + 0x2c) = 1;
  *(undefined1 *)(iVar3 + 0x2d) = 0;
  *(undefined1 *)(iVar3 + 0x2e) = 0;
  aiStack_64[0] = 0x23;
  aiStack_64[7] = 0x23;
  *(undefined4 *)(iVar3 + 0x40) = 0;
  *(undefined4 *)(iVar3 + 0x44) = 0;
  *(undefined4 *)(iVar3 + 0x48) = 0;
  *(undefined4 *)(iVar3 + 0x4c) = 0;
  aiStack_64[0xd] = 0x4d;
  aiStack_64[0xf] = 0x4d;
  iStack_98 = 0;
  iStack_6c = 0;
  iStack_80 = 0;
// ===== 00736320 FUN_00736320

void FUN_00736320(uint param_1)

{
  int iVar1;
  
  DAT_011e6dac = 1;
  (**(code **)(*DAT_01277b7c + 0x90))();
  if (((DAT_011b63eb == '\0') || (iVar1 = FUN_00744f60(&DAT_010eea08), DAT_011b63eb == '\0')) ||
     ((iVar1 != 0 && (*(char *)(iVar1 + 0x42) != '\0')))) {
    if ((char)param_1 == '\0') {
      if (DAT_011e5708 != (int *)0x0) {
        (**(code **)(*DAT_011e5708 + 0x58))();
        return;
      }
    }
    else {
      param_1 = *(uint *)(DAT_01279fd8 + 0x20);
      if ((param_1 < 4) && (iVar1 = FUN_004eafc0(&param_1), iVar1 != 0)) {
        FUN_006f8020();
        FUN_00734590(*(undefined4 *)(iVar1 + 0x100),4,1);
        AK::SoundEngine::CancelBankCallbackCookie_dup(0);
        FUN_007361a0(DAT_011e5708);
      }
    }
  }
  return;
}



// ===== 0073fee0 FUN_0073fee0

void FUN_0073fee0(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    FUN_0065d6a0(param_1,3);
    return;
  }
  FUN_0065d700(param_1,3);
  return;
}



// ===== 00746470 FUN_00746470

undefined4 FUN_00746470(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (DAT_01953f7c == '\0') {
    FUN_00746200(param_1,in_ECX + 0x90,param_2,param_3);
    return param_1;
  }
  FUN_00746200(param_1,in_ECX + 0x78,param_2,param_3);
  return param_1;
}



// ===== 00753b20 FUN_00753b20

void FUN_00753b20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 007577e0 FUN_007577e0

void FUN_007577e0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(param_1 + 0x1c)) {
    iVar2 = 0;
  }
  FUN_007551b0(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14));
  return;
}



// ===== 0075ec60 FUN_0075ec60

void FUN_0075ec60(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_0075d7e0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00756610(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// ===== 0077bc10 FUN_0077bc10

void FUN_0077bc10(void)

{
  if (DAT_019541c4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019541c4)(1);
  }
  DAT_019541c4 = (undefined4 *)0x0;
  return;
}



// ===== 0077bfb0 FUN_0077bfb0

int FUN_0077bfb0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  switch(param_1) {
  case 0:
    return *(int *)(in_ECX + 0x4e8) + *(int *)(in_ECX + 0x4e4) + *(int *)(in_ECX + 0x4e0) +
           *(int *)(in_ECX + 0x4dc) + *(int *)(in_ECX + 0x4d8) + *(int *)(in_ECX + 0x4d4) +
           *(int *)(in_ECX + 0x4d0) + *(int *)(in_ECX + 0x4c8) + *(int *)(in_ECX + 0x4c4) +
           *(int *)(in_ECX + 0x4c0) + *(int *)(in_ECX + 0x4bc) + *(int *)(in_ECX + 0x4b8) +
           *(int *)(in_ECX + 0x4b4) + *(int *)(in_ECX + 0x4b0) + *(int *)(in_ECX + 0x4ac) +
           *(int *)(in_ECX + 0x4a8) + *(int *)(in_ECX + 0x4a4) + *(int *)(in_ECX + 0x4a0) +
           *(int *)(in_ECX + 0x49c) + *(int *)(in_ECX + 0x498) + *(int *)(in_ECX + 0x494) +
           *(int *)(in_ECX + 0x490) + *(int *)(in_ECX + 0x48c) + *(int *)(in_ECX + 0x488) +
           *(int *)(in_ECX + 0x484);
  case 1:
    return *(int *)(in_ECX + 0x484);
  case 2:
    return *(int *)(in_ECX + 0x488);
  case 3:
    return *(int *)(in_ECX + 0x4a4);
  case 4:
    return *(int *)(in_ECX + 0x4a0);
  case 5:
    return *(int *)(in_ECX + 0x4ac) + *(int *)(in_ECX + 0x4a8);
  case 6:
    return *(int *)(in_ECX + 0x4d0);
  case 7:
    return *(int *)(in_ECX + 0x4dc);
  case 8:
    return *(int *)(in_ECX + 0x4e0);
  case 9:
    return *(int *)(in_ECX + 0x4c4) + *(int *)(in_ECX + 0x4bc);
  case 10:
    return *(int *)(in_ECX + 0x4c0) + *(int *)(in_ECX + 0x4b8);
  case 0xb:
    return *(int *)(in_ECX + 0x4d4) + *(int *)(in_ECX + 0x4c8);
  case 0xc:
    return *(int *)(in_ECX + 0x4b4);
  case 0xd:
    return *(int *)(in_ECX + 0x4b0);
  case 0xe:
    return *(int *)(in_ECX + 0x4e8);
  case 0xf:
    iVar1 = *(int *)(in_ECX + 0x498);
  }
  return iVar1;
}



// ===== 0078b610 FUN_0078b610

void FUN_0078b610(int param_1)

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



// ===== 00791c00 FUN_00791c00

void FUN_00791c00(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    FUN_007910d0(param_3);
  }
  return;
}



// ===== 007923f0 FUN_007923f0

void FUN_007923f0(undefined4 param_1,undefined4 param_2)

{
  FUN_00791c30(param_1,param_2);
  return;
}



// ===== 007a4820 FUN_007a4820

int * FUN_007a4820(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  int **ppiStack_18;
  undefined4 uStack_14;
  int *local_4;
  
  local_4 = (int *)param_2[1];
  uStack_14 = 4;
  ppiStack_18 = &local_4;
  (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*param_1 + 0x10))(param_2[1] << 5);
  iVar2 = 0;
  if (0 < unaff_EDI) {
    iVar3 = 0;
    while( true ) {
      iVar1 = *param_2;
      (**(code **)(*param_1 + 0x1c))(iVar1 + iVar3,0x10);
      (**(code **)(*param_1 + 0x1c))(iVar1 + iVar3 + 0x10,0xc);
      ppiStack_18 = (int **)0x0;
      (**(code **)(*param_1 + 0x1c))(&ppiStack_18,4);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x20;
      if (unaff_EDI <= iVar2) break;
      param_2 = local_4;
    }
  }
  return param_1;
}



// ===== 007a6440 FUN_007a6440

uint FUN_007a6440(int param_1,char param_2,char param_3,char param_4,char param_5)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  uint *in_ECX;
  
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x2c] = DAT_01279040;
  in_ECX[0x2d] = DAT_01279044;
  in_ECX[0x2e] = DAT_01279048;
  cVar3 = FUN_00488ca0(DAT_01279a78);
  if (cVar3 == '\0') {
    *in_ECX = *in_ECX | 2;
    uVar4 = *in_ECX;
    if (param_4 == '\0') {
      if (param_2 == '\0') {
        if (param_3 == '\0') goto LAB_007a65ff;
        uVar4 = uVar4 | 0x24;
      }
      else {
        uVar4 = uVar4 | 0x14;
      }
    }
    else {
      uVar4 = uVar4 | 0x40;
    }
    *in_ECX = uVar4;
  }
  else {
    *in_ECX = *in_ECX | 1;
    if ((*(uint *)(param_1 + 0x84) & 0x400) != 0) {
      *in_ECX = *in_ECX | 8;
    }
    if ((*(uint *)(param_1 + 0x84) & 0x800) != 0) {
      *in_ECX = *in_ECX | 4;
    }
    if ((*(uint *)(param_1 + 0x84) & 0x1000) != 0) {
      *in_ECX = *in_ECX | 0x80;
    }
    if (*(int *)(param_1 + 0x150) == 1) {
      fVar1 = *(float *)(param_1 + 0xac);
      fVar2 = *(float *)(param_1 + 0xb0);
      if ((DAT_012779b4 & 1) == 0) {
        DAT_012779b4 = DAT_012779b4 | 1;
        DAT_012779a8 = 0.0;
        DAT_012779ac = 0.0;
        DAT_012779b0 = 0.0;
      }
      in_ECX[0x2c] = (uint)(DAT_012779a8 - *(float *)(param_1 + 0xa8) * 1000.0);
      in_ECX[0x2d] = (uint)(DAT_012779ac - fVar1 * 1000.0);
      in_ECX[0x2e] = (uint)(DAT_012779b0 - fVar2 * 1000.0);
    }
    if ((*(uint *)(param_1 + 0x84) & 0x20000) != 0) {
      *in_ECX = *in_ECX | 0x400;
    }
    if ((*(uint *)(param_1 + 0x84) & 0x40000) != 0) {
      *in_ECX = *in_ECX | 0x800;
    }
  }
LAB_007a65ff:
  if (param_5 != '\0') {
    *in_ECX = *in_ECX | 0x100;
  }
  in_ECX[0x24] = *(uint *)(param_1 + 4);
  in_ECX[0x26] = 0xffffffff;
  in_ECX[0x2a] = 0xffffffff;
  in_ECX[0x2b] = 0xffffffff;
  return *in_ECX >> 2 & 1;
}


// ===== 007a7e00 FUN_007a7e00

void FUN_007a7e00(void)

{
  FUN_007a61f0();
  return;
}



// ===== 007a8c50 FUN_007a8c50

float10 FUN_007a8c50(int param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  int *piVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  float fVar9;
  int iVar10;
  float fVar11;
  float local_64;
  undefined1 local_60 [4];
  undefined1 local_5c [12];
  undefined1 local_50 [4];
  undefined4 local_4c;
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  local_64 = (float)(param_1 * 0x10000 + param_2);
  iVar10 = 0;
  piVar4 = (int *)FUN_007a8510(local_60,&local_64);
  if (*piVar4 == *(int *)(in_ECX + 0x298)) {
    uStack_2c = 0;
    local_30 = 0;
    local_28 = 0xffffffff;
    uStack_24 = 0;
    puVar5 = (undefined8 *)FUN_007a8b80(&local_64);
    *puVar5 = CONCAT44(uStack_2c,local_30);
    puVar5[1] = CONCAT44(uStack_24,local_28);
    *(undefined4 *)(puVar5 + 2) = 0xffffffff;
    piVar4 = (int *)FUN_007a8910(local_50,&local_64);
    if (*piVar4 != 0) {
      iVar10 = piVar4[1];
    }
  }
  else {
    iVar10 = *piVar4;
  }
  if ((*(float *)(iVar10 + 0x10) <= *(float *)(in_ECX + 0x290)) || (*(int *)(iVar10 + 0x20) != -1))
  {
    if (*(int *)(iVar10 + 0x20) == -1) {
      uVar2 = *(uint *)(iVar10 + 0x1c);
      if (((uVar2 == 0) || (uVar2 < *(uint *)(param_1 * 0xf0 + 0xac + *(int *)(in_ECX + 0x10c)))) ||
         (uVar2 < *(uint *)(param_2 * 0xf0 + 0xac + *(int *)(in_ECX + 0x10c)))) {
        if (*(int *)(in_ECX + 0x288) != 0) {
          *(int *)(in_ECX + 0x288) = *(int *)(in_ECX + 0x288) + -1;
          FUN_007a6cb0(param_1,local_5c);
          FUN_007a6cb0(param_2,local_50);
          FUN_00609fd0(&local_30,local_5c);
          FUN_00609fd0(local_40,local_50);
          uVar8 = FUN_00585030(1,0xffff,&local_30,local_40,0);
          *(undefined4 *)(iVar10 + 0x20) = uVar8;
        }
      }
      else {
        *(float *)(iVar10 + 0x10) = *(float *)(in_ECX + 0x290) + 0.25;
      }
    }
    else {
      local_4c = 0;
      iVar6 = FUN_00585340(*(int *)(iVar10 + 0x20),local_50);
      if ((iVar6 == 0) || (iVar6 == 1)) {
        fVar9 = (float)(uint)(iVar6 == 0);
        if (fVar9 != 0.0) {
          local_64 = fVar9;
          iVar6 = FUN_005bf270();
          if (iVar6 != 0) {
            iVar6 = FUN_004ce200();
            iVar7 = FUN_004807b0();
            if (iVar6 == iVar7) {
              fVar9 = 0.0;
// ===== 007ab5c0 FUN_007ab5c0

uint FUN_007ab5c0(byte param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x790) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar3 * 2];
  uVar3 = (&DAT_011e8cf4)[uVar3 * 2];
  if (((uVar3 != *(uint *)(in_ECX + 0x790)) || (iVar2 == 0)) ||
     (uVar3 = FUN_00488ca0(DAT_01279334), (char)uVar3 == '\0')) {
    return uVar3 & 0xffffff00;
  }
  bVar1 = *(byte *)(iVar2 + 0x1d2);
  if (((bVar1 & (byte)(1 << (param_1 & 0x1f))) == 0) && (bVar1 != 0xff)) {
    return 1;
  }
  return 0;
}



// ===== 007b2e40 FUN_007b2e40

void FUN_007b2e40(float param_1)

{
  int iVar1;
  int in_ECX;
  float fVar2;
  
  iVar1 = FUN_007b0500();
  if ((iVar1 == 0) || (fVar2 = 0.3, *(float *)(iVar1 + 0xfc) <= 0.3)) {
    fVar2 = *(float *)(in_ECX + 0xdf0) - param_1;
  }
  *(float *)(in_ECX + 0xdf0) = fVar2;
  return;
}



// ===== 007d1660 FUN_007d1660

void FUN_007d1660(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *in_ECX;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar6 = (float10)(**(code **)(*in_ECX + 0x214))();
  if (((((float)fVar6 != 0.0) && (DAT_01279030 != 0)) && (cVar3 = FUN_007ade20(), cVar3 != '\0')) &&
     (cVar3 = FUN_007afa30(), cVar3 != '\0')) {
    fVar7 = (float10)(**(code **)(*in_ECX + 0x210))();
    pfVar5 = (float *)(param_1 + 0x99c);
    iVar4 = 5;
    fVar2 = (float)(fVar7 / (float10)(float)fVar6);
    do {
      fVar1 = *pfVar5;
      if (((fVar2 < fVar1) && (fVar1 < (float)in_ECX[0x260])) ||
         ((fVar1 < fVar2 && ((float)in_ECX[0x260] < fVar1)))) {
        FUN_004e1d30(pfVar5[5],in_ECX);
      }
      pfVar5 = pfVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    in_ECX[0x260] = (int)fVar2;
  }
  return;
}



// ===== 007dd650 FUN_007dd650

float10 FUN_007dd650(int param_1,char param_2)

{
  int in_ECX;
  
  if (param_2 == '\0') {
    return (float10)*(float *)(*(int *)(in_ECX + 0xf4) + param_1 * 4);
  }
  return (float10)*(float *)(*(int *)(in_ECX + 0x134) + param_1 * 4);
}



// ===== 007efd10 FUN_007efd10

undefined4 * FUN_007efd10(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  int local_10 [2];
  undefined4 local_8;
  undefined4 local_4;
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x21) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((int)puVar1[4] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (int)puVar4[4])) {
    local_10[0] = *param_1;
    local_8 = 0;
    local_4 = 0;
    piVar3 = (int *)FUN_007ef730(&param_1,puVar4,local_10);
    return (undefined4 *)(*piVar3 + 0x18);
  }
  return puVar4 + 6;
}



// ===== 007f9760 FUN_007f9760

void FUN_007f9760(void)

{
  if (DAT_0195954c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195954c)(1);
  }
  DAT_0195954c = (undefined4 *)0x0;
  return;
}



// ===== 00809360 FUN_00809360

void FUN_00809360(void)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int in_ECX;
  undefined4 *puVar9;
  int *piVar10;
  uint *puVar11;
  float10 fVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  int iVar19;
  undefined1 auStack_66 [2];
  int *local_64;
  int local_60;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5b318;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_64 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  local_60 = (&DAT_011e8cf4)[uVar3 * 2];
  if (local_60 == *(int *)(in_ECX + 0x20)) {
    piVar10 = local_64;
  }
  else {
    piVar10 = (int *)0x0;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(*piVar10 + 0x26c))(local_24,DAT_01106d90 ^ (uint)(auStack_66 + -0x12));
  (**(code **)(*piVar10 + 0x270))(auStack_28);
  iVar19 = piVar10[0x76];
  uStack_44 = *(undefined4 *)(iVar19 + 0x94);
  uStack_40 = *(undefined4 *)(iVar19 + 0x98);
  uStack_3c = *(undefined4 *)(iVar19 + 0x9c);
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
// ===== 0081d190 FUN_0081d190

void FUN_0081d190(void)

{
  double dVar1;
  float fVar2;
  float fVar3;
  uint3 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  
  iVar5 = FUN_0081d0a0();
  uVar6 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar7 = (&DAT_011e8cf0)[uVar6 * 2];
  if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar7 = 0;
  }
  fVar2 = *(float *)(in_ECX + 0xe0);
  *(undefined4 *)(in_ECX + 0x54) = 1;
  dVar1 = *(double *)(iVar7 + 0x30);
  fVar3 = *(float *)(in_ECX + 0xdc);
  uVar4 = FUN_00487f60();
  *(double *)(in_ECX + 0x60) =
       (double)((fVar2 - fVar3) * (float)uVar4 * DAT_0126e4b8 + fVar3) *
       (double)*(float *)(iVar5 + 0x18) + dVar1;
  return;
}



// ===== 00824120 FUN_00824120

void FUN_00824120(void)

{
  if (DAT_01959614 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959614)(1);
  }
  DAT_01959614 = (undefined4 *)0x0;
  return;
}



// ===== 0082a7a0 FUN_0082a7a0

void FUN_0082a7a0(void)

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



// ===== 0082c840 FUN_0082c840

void FUN_0082c840(void)

{
  if (DAT_01959658 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959658)(1);
  }
  DAT_01959658 = (undefined4 *)0x0;
  return;
}



// ===== 00846330 FUN_00846330

int * FUN_00846330(float *param_1,undefined4 param_2)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  float local_20;
  int *local_1c;
  
  FUN_00480c70();
  local_1c = (int *)0x0;
  local_20 = 3.4028235e+38;
  piVar6 = (int *)FUN_00480de0();
  if (piVar6 != (int *)0x0) {
    do {
      FUN_00480d20();
      cVar5 = (**(code **)(*piVar6 + 0xec))();
      if (cVar5 != '\0') goto LAB_0084649f;
      bVar2 = true;
      switch(param_2) {
      case 1:
        cVar5 = FUN_007700d0();
        if (cVar5 == '\0') break;
        goto LAB_008463e6;
      case 2:
        cVar5 = FUN_007700d0();
        goto LAB_008463e2;
      case 3:
        cVar5 = FUN_007700b0();
        if (cVar5 != '\0') goto LAB_008463e6;
        break;
      case 4:
        cVar5 = FUN_007700b0();
LAB_008463e2:
        if (cVar5 == '\0') {
LAB_008463e6:
          bVar2 = false;
        }
      }
      iVar7 = (**(code **)(*piVar6 + 0x1cc))();
      fVar1 = *param_1 - *(float *)(iVar7 + 0x24);
      fVar3 = param_1[1] - *(float *)(iVar7 + 0x28);
      fVar4 = param_1[2] - *(float *)(iVar7 + 0x2c);
      fVar1 = fVar3 * fVar3 + fVar1 * fVar1 + fVar4 * fVar4;
      fVar3 = fVar1;
      if (!bVar2) {
        fVar3 = fVar1 * 3.0;
      }
      if (fVar3 < local_20) {
        local_20 = fVar1;
        local_1c = piVar6;
      }
LAB_0084649f:
      piVar6 = (int *)FUN_00480de0();
    } while (piVar6 != (int *)0x0);
    if (local_1c != (int *)0x0) {
      return local_1c;
    }
  }
  FUN_00480c70();
  do {
    piVar6 = (int *)FUN_00480de0();
    if (piVar6 == (int *)0x0) {
      return (int *)0x0;
    }
    FUN_00480d20();
    cVar5 = (**(code **)(*piVar6 + 0xec))();
  } while (cVar5 != '\0');
  return piVar6;
}



// ===== 00855920 FUN_00855920

void FUN_00855920(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -8) {
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -2;
  }
  return;
}



// ===== 00855d40 FUN_00855d40

void FUN_00855d40(void)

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



// ===== 00856c00 FUN_00856c00

void FUN_00856c00(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int extraout_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  param_3 = (undefined4 *)*param_3;
  iVar5 = *(int *)(in_ECX + 4);
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(in_ECX + 0xc) - iVar5 >> 2;
  }
  if (param_2 != 0) {
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 2;
    }
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar5 = extraout_ECX;
    }
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 2;
    }
    if (uVar4 < iVar1 + param_2) {
      if (0x3fffffff - (uVar4 >> 1) < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
      }
      if (iVar5 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 2;
      }
      if (uVar4 < iVar1 + param_2) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(in_ECX + 8) - iVar5 >> 2;
        }
        uVar4 = iVar5 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar4,0);
      uVar2 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar2 = FUN_00856ba0(uVar2,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar5 = *(int *)(in_ECX + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar5 >> 2;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar5,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar4 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar3) * 4;
      return;
    }
    iVar1 = *(int *)(in_ECX + 8);
// ===== 00858aa0 FUN_00858aa0

void FUN_00858aa0(undefined4 param_1,undefined4 param_2,char param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int in_ECX;
  
  if (param_3 == '\0') {
    FUN_00856540(param_1,param_2,in_ECX + 0x30,param_4,param_5,param_6,1,param_7);
    return;
  }
  FUN_008586a0(param_1,param_2,in_ECX + 0x30,1,param_7);
  return;
}



// ===== 008663f0 FUN_008663f0

void FUN_008663f0(int *param_1,int *param_2)

{
  int in_ECX;
  
  if (param_2 != *(int **)(in_ECX + 4)) {
    *(int *)param_2[1] = *param_2;
    *(int *)(*param_2 + 4) = param_2[1];
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_2,DAT_011e86d8);
  }
  *param_1 = *param_2;
  return;
}



// ===== 00871ac0 FUN_00871ac0

void FUN_00871ac0(void)

{
  if (DAT_01959cd4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cd4)(1);
  }
  DAT_01959cd4 = (undefined4 *)0x0;
  return;
}



// ===== 008799e0 FUN_008799e0

undefined4 FUN_008799e0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0088d7f0 FUN_0088d7f0

void FUN_0088d7f0(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  int in_ECX;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  undefined1 *puStack_148;
  float *pfStack_144;
  float *pfStack_140;
  float *pfStack_13c;
  int *piStack_138;
  undefined4 uStack_134;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float local_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  int local_f4;
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [4];
  int local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  undefined1 *puStack_cc;
  undefined1 local_c0 [12];
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [44];
  undefined1 auStack_84 [44];
  undefined1 auStack_58 [60];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e61abf;
  local_1c = ExceptionList;
  uStack_134 = DAT_01106d90 ^ (uint)(auStack_f0 + -0x40);
  ExceptionList = &local_1c;
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_e8 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_e8 = 0;
  }
  uVar3 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if (((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x44c)) && (piVar1 != (int *)0x0)) &&
      ((float)piVar1[0x261] <= 0.05)) && (*(char *)(param_1 + 4) == '\0')) {
    piStack_138 = (int *)0x88d8e3;
    piVar4 = (int *)FUN_004dbf00();
    if (piVar4 != (int *)0x0) {
      piStack_138 = (int *)DAT_01279f44;
      pfStack_13c = (float *)0x88d8fc;
      cVar2 = FUN_00488ca0();
      if (cVar2 != '\0') {
        if (*(char *)(in_ECX + 0x428) == '\0') {
          piStack_138 = (int *)0x88d91d;
          FUN_0071eac0();
          piStack_138 = (int *)DAT_019579e8;
          pfStack_13c = (float *)0x88d92c;
          cVar2 = FUN_00488ca0();
          if (cVar2 != '\0') {
            piStack_138 = (int *)0x88d93f;
// ===== 0088f2f0 FUN_0088f2f0

void FUN_0088f2f0(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_0088f2f0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 00890cb0 FUN_00890cb0

undefined4 FUN_00890cb0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x448)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    uVar2 = w_Ordinal_5020();
    return uVar2;
  }
  return 0;
}



// ===== 00897af0 FUN_00897af0

void FUN_00897af0(void)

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



// ===== 008a02e0 FUN_008a02e0

void FUN_008a02e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_3[6] = param_1[6];
    param_3[7] = param_1[7];
    param_3 = param_3 + 8;
  }
  return;
}



// ===== 008a5bb0 FUN_008a5bb0

void FUN_008a5bb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_008a46d0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 008a6c10 FUN_008a6c10

void FUN_008a6c10(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uStack_34;
  undefined8 local_24;
  undefined8 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e62db0;
  local_10 = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_24 = *param_3;
  local_1c = param_3[1];
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(in_ECX + 0xc) - iVar2 >> 4;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 4;
    }
    puVar1 = &uStack_34;
    if (0xfffffffU - iVar5 < param_2) {
      iVar2 = std::length_error::ctor_dtor();
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 4;
    }
    if (uVar6 < iVar5 + param_2) {
      if (0xfffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 4;
      }
      if (uVar6 < iVar5 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 4;
        }
        uVar6 = iVar2 + param_2;
      }
      iVar5 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar3 = FUN_008a47e0(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = FUN_008a5f50(uVar3,param_2,&local_24);
      FUN_008a47e0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
// ===== 008a7c80 FUN_008a7c80

/* WARNING: Removing unreachable block (ram,0x008a8c72) */
/* WARNING: Removing unreachable block (ram,0x008a8acc) */
/* WARNING: Removing unreachable block (ram,0x008a89b2) */
/* WARNING: Removing unreachable block (ram,0x008a7fe4) */
/* WARNING: Removing unreachable block (ram,0x008a7ead) */
/* WARNING: Removing unreachable block (ram,0x008a7dbd) */
/* WARNING: Removing unreachable block (ram,0x008a7e35) */
/* WARNING: Removing unreachable block (ram,0x008a7f6f) */
/* WARNING: Removing unreachable block (ram,0x008a84b1) */
/* WARNING: Removing unreachable block (ram,0x008a8b44) */
/* WARNING: Removing unreachable block (ram,0x008a8bb9) */
/* WARNING: Removing unreachable block (ram,0x008a8ce7) */

void FUN_008a7c80(int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 int *param_6,int param_7,int *param_8,int param_9,undefined4 *param_10)

{
  undefined4 uVar1;
  int iVar2;
  LONG LVar3;
  uint *puVar4;
  code *pcVar5;
  int *piVar6;
  undefined4 unaff_retaddr;
  undefined1 *puVar7;
  int **ppiVar8;
  int aiStack_2c4 [3];
  int local_2b8;
  int iStack_2b4;
  int *local_2b0;
  int iStack_2ac;
  int aiStack_2a8 [2];
  int aiStack_2a0 [2];
  int aiStack_298 [2];
  int aiStack_290 [2];
  int aiStack_288 [2];
  int aiStack_280 [2];
  int iStack_278;
  int iStack_274;
  int aiStack_270 [2];
  int iStack_268;
  int iStack_264;
  int iStack_260;
  int iStack_25c;
  undefined1 auStack_258 [4];
  undefined1 auStack_254 [4];
  undefined1 auStack_250 [4];
  undefined1 auStack_24c [4];
  undefined1 auStack_248 [4];
  undefined1 auStack_244 [4];
  undefined1 auStack_240 [4];
  undefined1 auStack_23c [4];
  int aiStack_238 [2];
  undefined1 auStack_230 [4];
  undefined1 auStack_22c [4];
  undefined1 auStack_228 [4];
  undefined1 auStack_224 [4];
  undefined1 auStack_220 [4];
  undefined1 auStack_21c [4];
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [4];
  undefined1 auStack_210 [4];
  undefined1 auStack_20c [4];
  undefined1 auStack_208 [4];
  undefined1 auStack_204 [4];
  undefined1 auStack_200 [4];
  int *piStack_1fc;
  uint uStack_1f8;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e631e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_2b0 = DAT_0127905c;
  iStack_2b4 = (**(code **)(*DAT_0127905c + 0x100))(DAT_01106d90 ^ (uint)(aiStack_2a8 + -0xc));
// ===== 008af5b0 FUN_008af5b0

undefined4 * FUN_008af5b0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 008bcf30 FUN_008bcf30

void FUN_008bcf30(void)

{
  if (DAT_01959e40 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e40)(1);
  }
  DAT_01959e40 = (undefined4 *)0x0;
  return;
}



// ===== 008c2610 FUN_008c2610

void FUN_008c2610(undefined4 param_1)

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
      if (((iVar1 != 0) && (*(int *)(iVar1 + 0x34) == 0x12)) && (*(int *)(iVar1 + 0x38) != 0)) {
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



// ===== 008c9830 FUN_008c9830

void FUN_008c9830(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined4 uVar2;
  
  FUN_004e8df0(0xff);
  uVar2 = 0;
  in_ECX[6] = 0;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  uVar1 = *param_2;
  in_ECX[5] = param_4;
  in_ECX[3] = uVar1;
  in_ECX[4] = param_3;
  if (param_5 != 0) {
    uVar2 = *(undefined4 *)(param_5 + 4);
  }
  in_ECX[6] = uVar2;
  return;
}



// ===== 008d73e0 FUN_008d73e0

undefined4 FUN_008d73e0(int *param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  iVar2 = *(int *)(*param_1 + 0x10);
  uVar3 = Connect::ParamErrorBase::ctor_dtor(param_1,param_2);
  uVar4 = *(uint *)(iVar2 + 0xd4) & 0xffff;
  param_1 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  iVar5 = 0;
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(iVar2 + 0xd4)) {
    param_1 = (int *)0x0;
  }
  if (0 < *(int *)(iVar2 + 0xe4)) {
    do {
      puVar1 = (uint *)(*(int *)(iVar2 + 0xe0) + iVar5 * 4);
      uVar4 = *puVar1 & 0xffff;
      if (((&DAT_011e8cf4)[uVar4 * 2] == *puVar1) && ((&DAT_011e8cf0)[uVar4 * 2] != 0)) {
        FUN_00565710(param_1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(iVar2 + 0xe4));
  }
  return uVar3;
}



// ===== 008fdd00 FUN_008fdd00

void FUN_008fdd00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0078ad20(param_1,&DAT_01102150,param_2,1,1,param_3);
  return;
}



// ===== 00921a50 FUN_00921a50

undefined4 FUN_00921a50(undefined4 param_1,undefined4 param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *in_ECX;
  float fStack_8;
  float fStack_4;
  
  if (*(char *)(in_ECX[6] + 0x58) == '\0') {
    return 0;
  }
  param_1 = in_ECX[0x3e];
  param_2 = in_ECX[0x3f];
  FUN_006f7fd0();
  FUN_006f8020();
  FUN_00712cc0();
  fVar1 = (float)in_ECX[0x3e];
  fVar2 = (float)in_ECX[0x3f];
  *(undefined1 *)(in_ECX + 0x2c) = 0;
  *(undefined1 *)((int)in_ECX + 0xb1) = 0;
  *(undefined1 *)((int)in_ECX + 0xb2) = 0;
  switch(in_ECX[0x39] + -1) {
  case 0:
    FUN_0078cdd0(in_ECX + 0x236,in_ECX[0x238],in_ECX[0x239],&fStack_8);
    fStack_8 = fStack_8 + (float)in_ECX[9];
    fStack_4 = (float)in_ECX[10] + fStack_4;
    fVar6 = (float)in_ECX[600] * (float)in_ECX[4] + fStack_8;
    fVar7 = (float)in_ECX[0x259] * (float)in_ECX[5] + fStack_4;
    if ((((fVar6 <= fVar1) && (fVar7 <= fVar2)) &&
        (fVar1 <= (float)in_ECX[4] * (float)in_ECX[0x25a] + fVar6)) &&
       ((fVar2 <= (float)in_ECX[5] * (float)in_ECX[0x25b] + fVar7 &&
        (*(undefined1 *)((int)in_ECX + 0xb1) = 1, param_3 != '\0')))) {
code_r0x00921c54:
      (**(code **)(*in_ECX + 0x4c))(0x52,param_1,param_2,1);
      return 1;
    }
    fVar6 = (float)in_ECX[0x25c] * (float)in_ECX[4] + fStack_8;
    fVar7 = (float)in_ECX[5] * (float)in_ECX[0x25d] + fStack_4;
    if (fVar1 < fVar6) {
      return 0;
    }
    if (fVar2 < fVar7) {
      return 0;
    }
    fVar3 = (float)in_ECX[0x25e];
    fVar4 = (float)in_ECX[0x25f];
    break;
  case 1:
    FUN_0078cdd0(in_ECX + 0x12a,in_ECX[300],in_ECX[0x12d],&fStack_8);
    fStack_8 = (float)in_ECX[9] + fStack_8;
    fStack_4 = (float)in_ECX[10] + fStack_4;
    fVar6 = (float)in_ECX[4] * (float)in_ECX[0x14c] + fStack_8;
    fVar7 = (float)in_ECX[0x14d] * (float)in_ECX[5] + fStack_4;
    if (((fVar6 <= fVar1) && (fVar7 <= fVar2)) &&
       ((fVar1 <= (float)in_ECX[4] * (float)in_ECX[0x14e] + fVar6 &&
        ((fVar2 <= (float)in_ECX[5] * (float)in_ECX[0x14f] + fVar7 &&
         (*(undefined1 *)((int)in_ECX + 0xb1) = 1, param_3 != '\0')))))) goto code_r0x00921c54;
    fVar6 = (float)in_ECX[4] * (float)in_ECX[0x150] + fStack_8;
    fVar7 = (float)in_ECX[5] * (float)in_ECX[0x151] + fStack_4;
    if (fVar1 < fVar6) {
      return 0;
    }
    if (fVar2 < fVar7) {
      return 0;
    }
    fVar5 = (float)in_ECX[0x152];
    fVar3 = (float)in_ECX[4];
    fVar4 = (float)in_ECX[0x153];
    goto code_r0x009224c7;
  case 2:
    FUN_0078cdd0(in_ECX + 0x1b0,in_ECX[0x1b2],in_ECX[0x1b3],&fStack_8);
    fStack_8 = fStack_8 + (float)in_ECX[9];
    fStack_4 = (float)in_ECX[10] + fStack_4;
// ===== 00924b70 FUN_00924b70

void FUN_00924b70(void)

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



// ===== 009427d0 FUN_009427d0

void FUN_009427d0(char param_1)

{
  float fVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  float local_8;
  
  cVar2 = FUN_009401d0(0);
  if ((cVar2 == '\0') && (*(byte *)(in_ECX + 0x833) < 4)) {
    local_8 = 1.0;
    cVar2 = FUN_007d8ca0(0x13);
    cVar3 = FUN_007d8d20(0x13);
    if ((cVar2 != '\0') && (cVar2 = FUN_009403a0(), cVar2 == '\0')) {
      iVar4 = FUN_007d5e70(0x13);
      if (cVar3 == '\0') {
        local_8 = *(float *)(iVar4 + 0xfc);
      }
      else {
        local_8 = *(float *)(iVar4 + 0x13c);
      }
    }
    iVar4 = FUN_007aba60();
    iVar5 = FUN_007aba60();
    iVar6 = FUN_0071eb40();
    if (iVar6 != 0) {
      iVar6 = FUN_0077d080();
      *(undefined1 *)(in_ECX + 0x830) = 1;
      *(undefined1 *)(in_ECX + 0x831) = 1;
      iVar7 = FUN_00890cb0();
      if ((iVar7 == 0) || (param_1 != '\0')) {
        *(float *)(in_ECX + 0x47c) = *(float *)(iVar6 + 0x3a8) * local_8;
        fVar1 = *(float *)(iVar6 + 0x3a8);
        _param_1 = 1;
      }
      else {
        *(float *)(in_ECX + 0x47c) = local_8 * *(float *)(iVar6 + 0x3a4);
        fVar1 = *(float *)(iVar6 + 0x3a4);
        _param_1 = 0;
      }
      FUN_00887a40(local_8 * fVar1);
      if (iVar5 != 0) {
        FUN_008c3490(_param_1);
      }
      if (iVar4 != 0) {
        FUN_008c3490(_param_1);
      }
    }
  }
  return;
}



// ===== 00951b70 FUN_00951b70

void FUN_00951b70(void)

{
  undefined4 *in_ECX;
  
  FUN_0063b2b0(0,*in_ECX);
  return;
}



// ===== 00952180 FUN_00952180

undefined1 FUN_00952180(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 uVar4;
  LONG LVar5;
  int in_ECX;
  int *piVar6;
  undefined4 local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b3b6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined1 *)(in_ECX + 0x54) = 1;
  cVar3 = FUN_00951970(param_1,0,in_ECX);
  *(bool *)(in_ECX + 0x54) = cVar3 != '\0';
  if (cVar3 != '\0') {
    cVar3 = FUN_00951970(puVar2,1,in_ECX + 4);
    if (cVar3 == '\0') goto LAB_009521df;
    cVar3 = '\x01';
  }
  else {
LAB_009521df:
    cVar3 = '\0';
  }
  *(char *)(in_ECX + 0x54) = cVar3;
  if (cVar3 == '\0') {
LAB_00952208:
    cVar3 = '\0';
  }
  else {
    cVar3 = FUN_00951910(puVar2,0,&local_4c);
    if (cVar3 == '\0') goto LAB_00952208;
    *(undefined4 *)(in_ECX + 8) = local_4c;
    cVar3 = '\x01';
  }
  *(char *)(in_ECX + 0x54) = cVar3;
  if (cVar3 == '\0') {
LAB_00952235:
    cVar3 = '\0';
  }
  else {
    cVar3 = FUN_00951970(puVar2,2,&local_48);
    if (cVar3 == '\0') goto LAB_00952235;
    cVar3 = '\x01';
    *(bool *)(in_ECX + 0x55) = local_48 != 0;
  }
  *(char *)(in_ECX + 0x54) = cVar3;
  if (cVar3 == '\0') {
LAB_00952262:
    cVar3 = '\0';
  }
  else {
    cVar3 = FUN_00951970(puVar2,3,&local_44);
    if (cVar3 == '\0') goto LAB_00952262;
    *(bool *)(in_ECX + 0x56) = local_44 != 0;
    cVar3 = '\x01';
// ===== 0095a400 FUN_0095a400

int FUN_0095a400(int param_1)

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
  short sVar11;
  int iVar12;
  int *in_ECX;
  int iVar13;
  float *pfVar14;
  float local_40;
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
  
  if ((*(byte *)(in_ECX[7] + param_1) & 1) == 0) {
    return param_1 * 0x30 + in_ECX[1];
  }
  sVar11 = *(short *)(*(int *)(*in_ECX + 4) + param_1 * 2);
  iVar13 = param_1 * 0x30;
  pfVar1 = (float *)(in_ECX[4] + iVar13);
  if (sVar11 == -1) {
    FUN_0061c950(pfVar1);
  }
  else {
    iVar12 = (int)sVar11;
    if ((*(byte *)(in_ECX[7] + iVar12) & 2) == 0) {
      iVar12 = iVar12 * 0x30 + in_ECX[4];
    }
    else {
      iVar12 = FUN_00a43420(iVar12);
    }
    pfVar14 = (float *)(in_ECX[1] + iVar13);
    FUN_00b3e9b0(iVar12);
    fVar2 = local_24 * local_24;
    fVar3 = pfVar1[1] * local_2c + *pfVar1 * local_30 + pfVar1[2] * local_28;
    fVar5 = local_24 * (pfVar1[2] * local_2c - pfVar1[1] * local_28) +
            local_30 * fVar3 + *pfVar1 * (fVar2 + -0.5);
    fVar4 = local_24 * (*pfVar1 * local_28 - pfVar1[2] * local_30) +
            local_2c * fVar3 + pfVar1[1] * (fVar2 + -0.5);
    fVar6 = local_24 * (pfVar1[1] * local_30 - *pfVar1 * local_2c) +
            local_28 * fVar3 + pfVar1[2] * (fVar2 + -0.5);
    fVar2 = local_24 * 0.0 + local_24 * fVar3 + pfVar1[3] * (fVar2 + -0.5);
    *pfVar14 = fVar5 + fVar5 + local_40;
    pfVar14[1] = local_3c + fVar4 + fVar4;
    pfVar14[2] = local_38 + fVar6 + fVar6;
    pfVar14[3] = local_34 + fVar2 + fVar2;
    fVar2 = pfVar1[6];
    fVar3 = pfVar1[4];
    fVar4 = pfVar1[5];
    fVar5 = pfVar1[4];
    fVar6 = pfVar1[5];
    fVar7 = pfVar1[6];
    fVar8 = pfVar1[7];
    fVar9 = pfVar1[5];
    fVar10 = pfVar1[6];
    pfVar14[4] = local_30 * fVar8 + local_24 * fVar5 + (local_2c * fVar2 - local_28 * pfVar1[5]);
    pfVar14[5] = local_2c * fVar8 + local_24 * fVar6 + (local_28 * fVar3 - local_30 * fVar2);
    pfVar14[6] = local_28 * fVar8 + local_24 * fVar7 + (local_30 * fVar4 - local_2c * fVar3);
    pfVar14[7] = local_24 * fVar8 - (local_2c * fVar9 + local_30 * fVar5 + local_28 * fVar10);
    pfVar14[8] = pfVar1[8] * local_20;
    pfVar14[9] = pfVar1[9] * local_1c;
    pfVar14[10] = pfVar1[10] * local_18;
// ===== 0096e2c0 FUN_0096e2c0

undefined4 FUN_0096e2c0(undefined4 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int in_ECX;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x798)) {
    pbVar2 = (byte *)*param_1;
    puVar6 = *(undefined4 **)(in_ECX + 0x794);
    do {
      pbVar3 = (byte *)*puVar6;
      pbVar4 = pbVar2;
      if (pbVar3 == (byte *)0x0) {
LAB_0096e31f:
        if (pbVar4 == (byte *)0x0) {
          return *(undefined4 *)(*(int *)(in_ECX + 0x79c) + iVar5 * 4);
        }
      }
      else if (pbVar2 != (byte *)0x0) {
        do {
          bVar1 = *pbVar3;
          bVar7 = bVar1 < *pbVar4;
          if (bVar1 != *pbVar4) {
LAB_0096e313:
            pbVar4 = (byte *)((1 - (uint)bVar7) - (uint)(bVar7 != 0));
            goto LAB_0096e31f;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar7 = bVar1 < pbVar4[1];
          if (bVar1 != pbVar4[1]) goto LAB_0096e313;
          pbVar3 = pbVar3 + 2;
          pbVar4 = pbVar4 + 2;
        } while (bVar1 != 0);
        pbVar4 = (byte *)0x0;
        goto LAB_0096e31f;
      }
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x798));
  }
  return 0;
}



// ===== 00988450 FUN_00988450

undefined1 FUN_00988450(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x7d);
}



// ===== 0098e7f0 FUN_0098e7f0

void FUN_0098e7f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  FUN_0098c110(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x40000000;
    local_8[1] = DAT_0195aeec;
    local_8[2] = param_1;
    local_8[3] = param_2;
    iVar1 = DAT_0195aee0;
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// ===== 0098eef0 FUN_0098eef0

void FUN_0098eef0(undefined4 param_1,wchar_t *param_2)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *local_8;
  undefined4 local_4;
  
  if ((DAT_0195aee0 != 0) && (param_2 != (wchar_t *)0x0)) {
    sVar2 = wcslen(param_2);
    uVar4 = sVar2 + 1 & 0xffff;
    FUN_0098c110(uVar4 * 2 + 0xe);
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = 0x20000;
      local_8[1] = DAT_0195aeec;
      local_8[2] = param_1;
      *(short *)(local_8 + 3) = (short)(sVar2 + 1);
      puVar5 = (undefined4 *)((int)local_8 + 0xe);
      for (uVar3 = uVar4 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = *(undefined4 *)param_2;
        param_2 = param_2 + 2;
        puVar5 = puVar5 + 1;
      }
      for (uVar4 = uVar4 * 2 & 3; iVar1 = DAT_0195aee0, uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)puVar5 = (char)*param_2;
        param_2 = (wchar_t *)((int)param_2 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      FUN_00992850(local_8,local_4);
      SetEvent(*(HANDLE *)(iVar1 + 0xc));
    }
  }
  return;
}



// ===== 0098fbf0 FUN_0098fbf0

void FUN_0098fbf0(void)

{
  int in_ECX;
  
  if (*(HANDLE *)(in_ECX + 0x84) != (HANDLE)0x0) {
    SetEvent(*(HANDLE *)(in_ECX + 0x84));
    WaitForSingleObject(DAT_0195aee4,10000);
    CloseHandle(*(HANDLE *)(in_ECX + 0x84));
    *(undefined4 *)(in_ECX + 0x84) = 0;
    CloseHandle(*(HANDLE *)(in_ECX + 0x88));
    *(undefined4 *)(in_ECX + 0x88) = 0;
    CloseHandle(DAT_0195aee4);
    DAT_0195aee4 = (HANDLE)0x0;
  }
  return;
}



// ===== 009906d0 FUN_009906d0

void FUN_009906d0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f6309c;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 00993ef0 FUN_00993ef0

undefined4 FUN_00993ef0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x28);
  while( true ) {
    if (piVar3 == *(int **)(in_ECX + 0x2c)) goto LAB_00993f74;
    if (((*piVar3 == param_1) && (piVar3[3] == param_2)) && (piVar3[2] == param_3)) break;
    piVar3 = piVar3 + 7;
  }
  if ((void *)piVar3[4] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)piVar3[4]);
    piVar3[4] = 0;
  }
  piVar3[5] = 0;
  piVar3[6] = 0;
  piVar1 = (int *)(*(int *)(in_ECX + 0x2c) + -0x1c);
  if (piVar3 < piVar1) {
    uVar2 = ((uint)((int)piVar1 + (-1 - (int)piVar3)) / 0x1c + 1) * 0x1c >> 2;
    piVar1 = piVar3 + 7;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *piVar3 = *piVar1;
      piVar1 = piVar1 + 1;
      piVar3 = piVar3 + 1;
    }
  }
  *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + -0x1c;
LAB_00993f74:
  FUN_0099a9a0(param_1,param_2,param_3);
  return 1;
}



// ===== 00996f70 FUN_00996f70

AKRESULT FUN_00996f70(void)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  AkBankStatus in_ECX;
  AKRESULT AVar4;
  ulong *puVar5;
  AkBankStatus local_4;
  
  iVar1 = *(int *)(in_ECX + 0x108) - *(int *)(in_ECX + 0x104) >> 3;
  AVar4 = 1;
  if (iVar1 == 0) {
    return 1;
  }
  local_4 = in_ECX;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,iVar1 << 2);
  iVar1 = 0;
  if (pvVar2 == (void *)0x0) {
    return 2;
  }
  puVar3 = *(undefined4 **)(in_ECX + 0x104);
  if (puVar3 != *(undefined4 **)(in_ECX + 0x108)) {
    do {
      *(undefined4 *)((int)pvVar2 + iVar1 * 4) = *puVar3;
      puVar3 = puVar3 + 2;
      iVar1 = iVar1 + 1;
    } while (puVar3 != *(undefined4 **)(in_ECX + 0x108));
    if (0 < iVar1) {
      puVar5 = (ulong *)((int)pvVar2 + iVar1 * 4 + -4);
      do {
        AVar4 = AK::SoundEngine::UnloadBank(*puVar5,&local_4,(long *)0x0);
        if ((AVar4 == 1) && (local_4 != 3)) {
          AVar4 = 2;
          break;
        }
        iVar1 = iVar1 + -1;
        puVar5 = puVar5 + -1;
      } while (0 < iVar1);
    }
  }
  AK::MemoryMgr::Free(DAT_01106dd8,pvVar2);
  return AVar4;
}



// ===== 00998ab0 FUN_00998ab0

undefined4 FUN_00998ab0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00997b00();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 9 <= puVar2)) {
        AK::MemoryMgr::Free(*(long *)(in_ECX + 0x1c),puVar2);
      }
    }
    if (*(void **)(in_ECX + 0x18) != (void *)0x0) {
      AK::MemoryMgr::Free(*(long *)(in_ECX + 0x1c),*(void **)(in_ECX + 0x18));
    }
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  return 1;
}



// ===== 0099cf40 FUN_0099cf40

undefined4 FUN_0099cf40(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar4;
  
  puVar3 = *(undefined4 **)(in_ECX + 8);
  if (puVar3 != *(undefined4 **)(in_ECX + 0xc)) {
    do {
      FUN_0098b4b0(*puVar3,0,1);
      puVar3 = puVar3 + 2;
    } while (puVar3 != *(undefined4 **)(in_ECX + 0xc));
  }
  iVar2 = DAT_0195ae2c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 4);
  EnterCriticalSection(lpCriticalSection);
  puVar3 = (undefined4 *)(iVar2 + 0x1c);
  piVar1 = (int *)*puVar3;
  uVar4 = 0;
  while ((piVar1 == (int *)0x0 && (uVar4 = uVar4 + 1, uVar4 < 0x1f))) {
    piVar1 = (int *)puVar3[uVar4];
  }
  while (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xcc))(1);
    piVar1 = (int *)piVar1[2];
    while ((piVar1 == (int *)0x0 && (uVar4 = uVar4 + 1, uVar4 < 0x1f))) {
      piVar1 = (int *)puVar3[uVar4];
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// ===== 0099d940 FUN_0099d940

undefined4 * FUN_0099d940(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_0099d96c:
    if ((undefined4 *)in_ECX[1] == (undefined4 *)0x0) {
      *in_ECX = in_ECX[2];
    }
    else {
      *(undefined4 *)in_ECX[1] = in_ECX[2];
    }
    puVar2 = (undefined4 *)in_ECX[2];
    in_ECX[1] = puVar2;
    in_ECX[2] = *puVar2;
    *puVar2 = 0;
    iVar1 = in_ECX[1];
    in_ECX[3] = in_ECX[3] + 1;
    *(undefined4 *)(iVar1 + 4) = param_1;
    return (undefined4 *)(iVar1 + 4);
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar2 = AK::MemoryMgr::Malloc(in_ECX[7],8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = in_ECX[2];
      in_ECX[2] = puVar2;
      goto LAB_0099d96c;
    }
  }
  return (undefined4 *)0x0;
}



// ===== 009a1cf0 FUN_009a1cf0

undefined4 FUN_009a1cf0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  if (param_2 != 0) {
    FUN_009a1bb0(param_1);
    return 1;
  }
  piVar5 = *(int **)(in_ECX + 0x28);
  uVar3 = 0;
  while ((uVar2 = uVar3, piVar5 == (int *)0x0 && (uVar3 = uVar3 + 1, uVar2 = uVar3, uVar3 < 0x1f)))
  {
    piVar5 = *(int **)(in_ECX + 0x28 + uVar3 * 4);
  }
  do {
    do {
      if (piVar5 == (int *)0x0) {
        return 1;
      }
      iVar1 = piVar5[2];
      piVar7 = *(int **)(iVar1 + 0x84);
      piVar6 = *(int **)(iVar1 + 0x88);
      if (piVar7 != piVar6) {
        do {
          if (*piVar7 == param_1) break;
          piVar7 = piVar7 + 3;
        } while (piVar7 != piVar6);
        if (piVar7 != piVar6) {
          if (piVar7 < piVar6 + -3) {
            uVar4 = ((uint)((int)(piVar6 + -3) + (-1 - (int)piVar7)) / 0xc + 1) * 0xc >> 2;
            piVar6 = piVar7 + 3;
            for (; uVar3 = uVar2, uVar4 != 0; uVar4 = uVar4 - 1) {
              *piVar7 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar7 = piVar7 + 1;
            }
          }
          *(int *)(iVar1 + 0x88) = *(int *)(iVar1 + 0x88) + -0xc;
        }
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
    do {
      uVar3 = uVar3 + 1;
      uVar2 = uVar3;
      if (0x1e < uVar3) break;
      piVar5 = (int *)((undefined4 *)(in_ECX + 0x28))[uVar3];
    } while (piVar5 == (int *)0x0);
  } while( true );
}



// ===== 009a3de0 FUN_009a3de0

undefined4 * FUN_009a3de0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009a3e0c:
    if ((undefined4 *)in_ECX[1] == (undefined4 *)0x0) {
      *in_ECX = in_ECX[2];
    }
    else {
      *(undefined4 *)in_ECX[1] = in_ECX[2];
    }
    puVar2 = (undefined4 *)in_ECX[2];
    in_ECX[1] = puVar2;
    in_ECX[2] = *puVar2;
    *puVar2 = 0;
    iVar1 = in_ECX[1];
    in_ECX[3] = in_ECX[3] + 1;
    *(undefined4 *)(iVar1 + 4) = param_1;
    return (undefined4 *)(iVar1 + 4);
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar2 = AK::MemoryMgr::Malloc(in_ECX[7],8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = in_ECX[2];
      in_ECX[2] = puVar2;
      goto LAB_009a3e0c;
    }
  }
  return (undefined4 *)0x0;
}



// ===== 009a8050 FUN_009a8050

void FUN_009a8050(void)

{
  int in_ECX;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x14);
  if (puVar1 != *(undefined4 **)(in_ECX + 0x18)) {
    do {
      (**(code **)(*(int *)*puVar1 + 8))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(in_ECX + 0x18));
  }
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x14);
  return;
}



// ===== 009af3a0 FUN_009af3a0

uint FUN_009af3a0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009aecb0(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// ===== 009b9c90 FUN_009b9c90

void FUN_009b9c90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  iVar1 = in_ECX[0xf];
  if (iVar1 != param_1) {
    if (iVar1 != 0) {
      FUN_0099dd60(iVar1,in_ECX);
      (**(code **)(*in_ECX + 0xe4))();
    }
    if (param_1 != 0) {
      in_ECX[0xf] = param_1;
      FUN_0099dd10(param_1,in_ECX);
      iVar1 = *in_ECX;
      uVar2 = FUN_0099d640(param_1);
      (**(code **)(iVar1 + 200))(uVar2);
    }
    (**(code **)(*in_ECX + 0xec))();
  }
  return;
}



// ===== 009bb8e0 FUN_009bb8e0

void FUN_009bb8e0(int param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_34 [9];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = 0;
  if (*(int *)(in_ECX + 0x60) != 0) {
    uStack_10 = *(undefined4 *)(*(int *)(in_ECX + 0x60) + 0xc);
  }
  if ((*(byte *)(in_ECX + 0xad) & 4) == 0) {
    if ((param_1 == 1) || (param_1 == 6)) {
      param_1 = 8;
    }
    else {
      if (param_1 == 2) {
        return;
      }
      if (param_1 == 7) {
        return;
      }
    }
  }
  uStack_c = 0;
  puVar2 = (undefined4 *)(in_ECX + 0x84);
  puVar3 = auStack_34;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0098e850(*(undefined4 *)(in_ECX + 0x48),*(undefined4 *)(*(int *)(in_ECX + 0x80) + 0xd0),
               *(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),
               *(undefined4 *)(in_ECX + 0x40),*(undefined4 *)(in_ECX + 0x44),param_1);
  return;
}



// ===== 009bf400 FUN_009bf400

void FUN_009bf400(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f646d0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined2 *)((int)in_ECX + 0x16) = 0;
  in_ECX[7] = 0;
  *(undefined1 *)(in_ECX + 8) = 0;
  *(undefined1 *)((int)in_ECX + 0x21) = 0;
  *(undefined1 *)((int)in_ECX + 0x22) = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)((int)in_ECX + 0x31) = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x19] = 0xffffffff;
  in_ECX[0x1a] = 0;
  return;
}



// ===== 009bf460 FUN_009bf460

undefined4 FUN_009bf460(void)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  char *pcVar5;
  uint uVar6;
  
  pcVar5 = *(char **)(in_ECX + 0xc);
  bVar1 = true;
  if (*(short *)(in_ECX + 0x16) != 0) {
    uVar6 = (uint)*(ushort *)(in_ECX + 0x16);
    pcVar2 = pcVar5;
    do {
      if ((bVar1) && (*pcVar2 != '\0')) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      pcVar2 = pcVar2 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    if (bVar1 == false) goto LAB_009bf4ad;
  }
  if ((pcVar5 != (char *)0x0) && (uVar6 = 0, *(short *)(in_ECX + 0x16) != 0)) {
    do {
      *pcVar5 = '\0';
      uVar6 = uVar6 + 1;
      pcVar5 = pcVar5 + 1;
    } while (uVar6 < *(ushort *)(in_ECX + 0x16));
  }
LAB_009bf4ad:
  iVar3 = rand();
  iVar4 = iVar3 / (int)(uint)*(ushort *)(in_ECX + 0x16);
  uVar6 = iVar3 % (int)(uint)*(ushort *)(in_ECX + 0x16);
  *(short *)(in_ECX + 0x14) = (short)uVar6;
  if ((*(byte *)(in_ECX + 0x1c) & 2) != 0) {
    iVar4 = *(int *)(in_ECX + 8) + (uVar6 & 0xffff) * 8;
    *(int *)(in_ECX + 0x10) = iVar4;
  }
  if (*(int *)(in_ECX + 0xc) != 0) {
    *(undefined1 *)((uVar6 & 0xffff) + *(int *)(in_ECX + 0xc)) = 1;
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),bVar1);
}



// ===== 009bf5a0 FUN_009bf5a0

void FUN_009bf5a0(void)

{
  void *pvVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  pvVar1 = *(void **)(in_ECX + 0x28);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0x2c) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (((*(byte *)(in_ECX + 0x1c) & 2) != 0) && (*(void **)(in_ECX + 0xc) != (void *)0x0)) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0xc));
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  return;
}



// ===== 009c0220 FUN_009c0220

int FUN_009c0220(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar1 = *(int *)(in_ECX + 0x24);
  iVar2 = 1;
  if (iVar1 != param_1) {
    if (iVar1 != 0) {
      FUN_009a4630(in_ECX,iVar1);
    }
    *(int *)(in_ECX + 0x24) = param_1;
    if (param_1 != 0) {
      iVar2 = FUN_009a4610(in_ECX,param_1);
      if (iVar2 != 1) {
        *(undefined4 *)(in_ECX + 0x24) = 0;
      }
    }
    FUN_009c0060();
  }
  return iVar2;
}



// ===== 009c0e10 FUN_009c0e10

undefined4
FUN_009c0e10(int param_1,float *param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  float *pfVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  float10 fVar6;
  uint local_4;
  
  uVar2 = param_5;
  pfVar1 = param_2;
  for (piVar5 = *(int **)(in_ECX + 0x14);
      (piVar5 != *(int **)(in_ECX + 0x18) && (*piVar5 != *(int *)(param_1 + 0xc)));
      piVar5 = piVar5 + 6) {
  }
  if (((param_3 & 1) != 0) && ((*(byte *)(in_ECX + 0x1c) & 1) != 0)) {
    fVar6 = (float10)FUN_009a4840(in_ECX,0,param_5);
    *pfVar1 = (float)(fVar6 + (float10)*pfVar1);
  }
  if (((param_3 & 4) != 0) && ((*(byte *)(in_ECX + 0x1c) & 4) != 0)) {
    FUN_009a4840(in_ECX,2,uVar2);
    iVar4 = FUN_009899f6();
    pfVar1[2] = (float)((int)pfVar1[2] + iVar4);
  }
  if (((param_3 & 0x2000) != 0) && ((*(byte *)(in_ECX + 0x1c) & 8) != 0)) {
    fVar6 = (float10)FUN_009a4840(in_ECX,3,uVar2);
    pfVar1[3] = (float)(fVar6 + (float10)pfVar1[3]);
  }
  if (((param_3 & 0x4000) != 0) && ((*(byte *)(in_ECX + 0x1c) & 2) != 0)) {
    fVar6 = (float10)FUN_009a4840(in_ECX,1,uVar2);
    pfVar1[1] = (float)(fVar6 + (float10)pfVar1[1]);
  }
  if ((*(int *)(in_ECX + 0x24) != 0) && (piVar5[3] != 0)) {
    param_3._0_1_ = '\x01';
    cVar3 = FUN_009a3b70(*(int *)(in_ECX + 0x24),uVar2,&param_1,&param_3);
    if (cVar3 == '\0') {
      param_1 = *(int *)(in_ECX + 0x28);
      param_3._0_1_ = '\0';
    }
    cVar3 = FUN_009a2070(param_1);
    param_5 = CONCAT31(param_5._1_3_,cVar3);
    if ((cVar3 != -1) || ((char)param_3 != '\0')) {
      FUN_009b5180(in_ECX,local_4 & 0xfffffffc | (uint)((char)param_3 == '\0'),param_5);
    }
  }
  return 1;
}



// ===== 009c1280 FUN_009c1280

void FUN_009c1280(void)

{
  int in_ECX;
  
  if (*(void **)(in_ECX + 4) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  return;
}



// ===== 009c68f0 FUN_009c68f0

undefined4 FUN_009c68f0(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x54) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// ===== 009c92e0 FUN_009c92e0

undefined4 FUN_009c92e0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_0195b004;
  while( true ) {
    if (piVar2 == DAT_0195b008) {
      return 0;
    }
    iVar1 = *piVar2;
    if (*(int *)(iVar1 + 0x10) == param_1) break;
    piVar2 = piVar2 + 1;
  }
  if (*(int *)(iVar1 + 0x18) == 2) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x88);
}



// ===== 009ccc10 FUN_009ccc10

undefined4 FUN_009ccc10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    uVar2 = 0x1f;
  }
  else {
    uVar2 = 1;
    if (*(void **)(in_ECX + 0x44) != (void *)0x0) {
      AK::MemoryMgr::Free(DAT_01106f94,*(void **)(in_ECX + 0x44));
      *(undefined4 *)(in_ECX + 0x44) = 0;
      return 1;
    }
    iVar1 = in_ECX + 0xc + (uint)*(ushort *)(in_ECX + 0x42) * 0x18;
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x009ccc68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(**(int **)(iVar1 + 0x10) + 8))();
      return uVar2;
    }
  }
  return uVar2;
}



// ===== 009cd150 FUN_009cd150

int FUN_009cd150(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  char cVar6;
  byte bVar7;
  int *piVar8;
  uint uVar9;
  undefined4 local_2c;
  uint local_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int local_14 [5];
  
  local_14[0] = *param_1;
  iVar5 = *(int *)(local_14[0] + 0xc);
  local_2c = *(undefined4 *)(*(int *)(iVar5 + 100) + 0x20);
  local_28 = *(uint *)(*(int *)(iVar5 + 100) + 0x24) & 0xfffe7fff;
  cVar6 = '\x01';
  iVar2 = FUN_009bbc10();
  if ((local_28 & 0x60000) == 0x20000) {
    if ((iVar2 != 1) && (1 < ((byte)local_28 & 0xf))) {
      local_28 = local_28 & 0xfffffff1 | 1;
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_009c7590(0x1c,DAT_01106f94);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = &PTR_FUN_00f65204;
      FUN_009d3810();
    }
    param_1[1] = (int)puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      return 2;
    }
    iVar2 = FUN_009d34a0(&local_2c,iVar2 != 1);
    if (iVar2 != 1) {
      return iVar2;
    }
    local_14[1] = param_1[1];
    cVar6 = '\x02';
  }
  puVar4 = (undefined4 *)FUN_009c7590(0x74,DAT_01106f94);
  puVar3 = (undefined4 *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = &PTR_FUN_00f65220;
    FUN_009d3960();
    puVar3 = puVar4;
  }
  param_1[2] = (int)puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    return 2;
  }
  iVar2 = FUN_009d2960(in_ECX + 0x84,&local_2c,in_ECX + 0x180,iVar5);
  if (iVar2 == 1) {
    iVar2 = *(int *)(iVar5 + 0xb4);
    uVar1 = *(undefined4 *)(iVar5 + 0xb8);
    local_14[cVar6] = param_1[2];
    uStack_1c = *(undefined4 *)(iVar5 + 0xbc);
    uStack_18 = *(undefined4 *)(iVar5 + 0xc0);
    bVar7 = cVar6 + 1;
    if (iVar2 != -1) {
      puVar3 = (undefined4 *)FUN_009c7590(0x44,DAT_01106f94);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
// ===== 009d2f00 FUN_009d2f00

int FUN_009d2f00(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 4))(param_1);
  if (((iVar1 == 0x2d) || (iVar1 == 0x11)) && (*(short *)((int)param_1 + 6) != 0)) {
    if (*param_1 == 0) {
      return 2;
    }
    FUN_009d50e0(*(undefined4 *)(*(int *)(in_ECX + 0xc) + 0xc));
    FUN_009d48b0(param_1);
  }
  return iVar1;
}



// ===== 00a08a00 FUN_00a08a00

undefined4 FUN_00a08a00(undefined4 *param_1,char param_2)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  float *pfVar10;
  int in_ECX;
  uint uVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  uint uVar17;
  int *piVar18;
  float *pfVar19;
  uint uVar20;
  uint uVar21;
  float *pfVar22;
  float10 fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  uint *puStack_50;
  int local_4c;
  uint local_48;
  int iStack_44;
  int iStack_40;
  undefined4 local_34;
  
  pfVar19 = *(float **)*param_1;
  pfVar22 = (float *)((undefined4 *)*param_1)[1];
  pfVar2 = *(float **)(in_ECX + 0x148);
  pfVar3 = *(float **)(in_ECX + 0x144);
  uVar6 = *(int *)(in_ECX + 0xc) << 2;
  piVar18 = (int *)(in_ECX + 0x5c);
  local_4c = 8;
  do {
    uVar20 = uVar6;
    if (0x3ff < uVar6) {
      uVar20 = 0x400;
    }
    uVar11 = piVar18[-8] - *piVar18;
    if (uVar20 <= uVar11) {
      uVar11 = uVar20;
    }
    uVar7 = 0;
    if (uVar11 != 0) {
      do {
        uVar7 = uVar7 + 0x20;
      } while (uVar7 < uVar11);
    }
    if (uVar11 < uVar20) {
      uVar7 = piVar18[-8] - piVar18[-0x10];
      if (uVar20 - uVar11 <= uVar7) {
        uVar7 = uVar20 - uVar11;
      }
      uVar20 = 0;
      if (uVar7 != 0) {
        do {
          uVar20 = uVar20 + 0x20;
        } while (uVar20 < uVar7);
      }
    }
    piVar18 = piVar18 + 1;
    local_4c = local_4c + -1;
  } while (local_4c != 0);
  uVar6 = *(int *)(in_ECX + 0xc) << 3;
  piVar18 = (int *)(in_ECX + 0x114);
  local_48 = 4;
  do {
// ===== 00a10f90 FUN_00a10f90

undefined4 * FUN_00a10f90(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)(**(code **)*param_1)(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &PTR_purecall_00f65c28;
  InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 1));
  *puVar1 = &PTR_LAB_00f66ca8;
  puVar1[7] = *(undefined4 *)(in_ECX + 0x1c);
  puVar1[8] = *(undefined4 *)(in_ECX + 0x20);
  puVar1[9] = *(undefined4 *)(in_ECX + 0x24);
  return puVar1;
}



// ===== 00a43a20 FUN_00a43a20

void FUN_00a43a20(void)

{
  float *pfVar1;
  float fVar2;
  short sVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int *in_ECX;
  float *pfVar11;
  float *pfVar12;
  int local_74;
  int local_70;
  
  if ((char)in_ECX[10] == '\0') {
    iVar4 = *(int *)(*in_ECX + 0x10);
    local_70 = 0;
    if (0 < iVar4) {
      local_74 = 0;
      do {
        if ((*(byte *)(local_70 + in_ECX[7]) & 2) != 0) {
          sVar3 = *(short *)(*(int *)(*in_ECX + 4) + local_70 * 2);
          pfVar11 = (float *)(in_ECX[1] + local_74);
          if (sVar3 == -1) {
            iVar10 = in_ECX[4];
            *(float *)(iVar10 + local_74) = *pfVar11;
            iVar10 = iVar10 + local_74;
            *(float *)(iVar10 + 4) = pfVar11[1];
            *(float *)(iVar10 + 8) = pfVar11[2];
            *(float *)(iVar10 + 0xc) = pfVar11[3];
            *(float *)(iVar10 + 0x10) = pfVar11[4];
            *(float *)(iVar10 + 0x14) = pfVar11[5];
            *(float *)(iVar10 + 0x18) = pfVar11[6];
            *(float *)(iVar10 + 0x1c) = pfVar11[7];
            *(float *)(iVar10 + 0x20) = pfVar11[8];
            *(float *)(iVar10 + 0x24) = pfVar11[9];
            *(float *)(iVar10 + 0x28) = pfVar11[10];
            *(float *)(iVar10 + 0x2c) = pfVar11[0xb];
          }
          else {
            iVar10 = in_ECX[4];
            pfVar12 = (float *)(sVar3 * 0x30 + iVar10);
            pfVar1 = pfVar12 + 4;
            fVar2 = pfVar12[7];
            fVar8 = fVar2 * fVar2;
            fVar9 = pfVar11[2] * pfVar12[6] + pfVar12[5] * pfVar11[1] + *pfVar1 * *pfVar11;
            fVar7 = (pfVar11[2] * pfVar12[5] - pfVar12[6] * pfVar11[1]) * fVar2 +
                    *pfVar11 * (fVar8 + -0.5) + fVar9 * *pfVar1;
            fVar6 = (*pfVar11 * pfVar12[6] - pfVar11[2] * *pfVar1) * fVar2 +
                    pfVar12[5] * fVar9 + (fVar8 + -0.5) * pfVar11[1];
            fVar5 = (*pfVar1 * pfVar11[1] - *pfVar11 * pfVar12[5]) * fVar2 +
                    pfVar12[6] * fVar9 + pfVar11[2] * (fVar8 + -0.5);
            fVar2 = fVar2 * 0.0 + fVar9 * pfVar12[7] + pfVar11[3] * (fVar8 + -0.5);
            *(float *)(iVar10 + local_74) = *pfVar12 + fVar7 + fVar7;
            *(float *)(iVar10 + 4 + local_74) = pfVar12[1] + fVar6 + fVar6;
            *(float *)(iVar10 + 8 + local_74) = pfVar12[2] + fVar5 + fVar5;
            *(float *)(iVar10 + 0xc + local_74) = pfVar12[3] + fVar2 + fVar2;
            FUN_0061bff0(pfVar1,pfVar11 + 4);
            pfVar1 = (float *)(iVar10 + 0x20 + local_74);
            *pfVar1 = pfVar12[8] * pfVar11[8];
            pfVar1[1] = pfVar11[9] * pfVar12[9];
            pfVar1[2] = pfVar11[10] * pfVar12[10];
            pfVar1[3] = pfVar11[0xb] * pfVar12[0xb];
          }
          *(byte *)(in_ECX[7] + local_70) = *(byte *)(in_ECX[7] + local_70) & 0xfd;
        }
        local_70 = local_70 + 1;
        local_74 = local_74 + 0x30;
      } while (local_70 < iVar4);
    }
    *(undefined1 *)(in_ECX + 10) = 1;
  }
  return;
}
// ===== 00a4b940 FUN_00a4b940

void FUN_00a4b940(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// ===== 00a4d140 FUN_00a4d140

void FUN_00a4d140(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *in_ECX;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  uint local_20;
  uint local_1c;
  uint local_14;
  
  local_1c = (int)param_1 >> 0x1f;
  in_ECX[1] = in_ECX[1] + -1;
  iVar1 = *in_ECX;
  *(undefined4 *)(iVar1 + param_1 * 8) = 0;
  *(undefined4 *)(iVar1 + 4 + param_1 * 8) = 0;
  uVar6 = in_ECX[2];
  uVar7 = (int)uVar6 >> 0x1f;
  iVar1 = *in_ECX;
  uVar4 = uVar6 + param_1 & uVar6;
  uVar8 = uVar7 + local_1c + (uint)CARRY4(uVar6,param_1) & uVar7;
  if (*(int *)(iVar1 + uVar4 * 8) != 0 || *(int *)(iVar1 + 4 + uVar4 * 8) != 0) {
    do {
      bVar10 = CARRY4(uVar6,uVar4);
      uVar4 = uVar6 + uVar4 & uVar6;
      uVar8 = uVar7 + uVar8 + (uint)bVar10 & uVar7;
    } while (*(int *)(iVar1 + uVar4 * 8) != 0 || *(int *)(iVar1 + 4 + uVar4 * 8) != 0);
  }
  uVar5 = uVar4 + 1 & uVar6;
  uVar4 = uVar8 + (0xfffffffe < uVar4) & uVar7;
  local_20 = param_1;
  local_14 = local_1c + (0xfffffffe < param_1) & uVar7;
  uVar8 = param_1 + 1 & uVar6;
  if (*(int *)(*in_ECX + uVar8 * 8) != 0 || *(int *)(*in_ECX + 4 + uVar8 * 8) != 0) {
    do {
      uVar2 = *(uint *)(*in_ECX + 4 + uVar8 * 8);
      uVar11 = __allmul(*(uint *)(*in_ECX + uVar8 * 8) >> 4 | uVar2 << 0x1c,uVar2 >> 4,0x9e3779b1,0)
      ;
      uVar6 = (uint)uVar11 & uVar6;
      uVar7 = (uint)((ulonglong)uVar11 >> 0x20) & uVar7;
      if ((((local_14 < uVar4) || ((local_14 <= uVar4 && (uVar8 < uVar5)))) ||
          ((uVar7 <= local_1c && ((uVar7 < local_1c || (uVar6 <= local_20)))))) &&
         ((((local_1c < local_14 || ((local_1c <= local_14 && (local_20 <= uVar8)))) ||
           ((uVar7 <= local_1c &&
            ((((uVar7 < local_1c || (uVar6 <= local_20)) && (local_14 <= uVar7)) &&
             ((local_14 < uVar7 || (uVar8 < uVar6)))))))) &&
          (((uVar7 < local_1c || ((uVar7 <= local_1c && (uVar6 <= local_20)))) ||
           ((uVar4 <= uVar7 && ((uVar4 < uVar7 || (uVar5 <= uVar6)))))))))) {
        iVar1 = *in_ECX;
        *(undefined4 *)(iVar1 + local_20 * 8) = *(undefined4 *)(iVar1 + uVar8 * 8);
        *(uint *)(iVar1 + 4 + local_20 * 8) = uVar2;
        iVar3 = *in_ECX;
        iVar1 = in_ECX[2] + uVar8;
        iVar9 = in_ECX[2] + local_20;
        *(undefined4 *)(iVar3 + 8 + iVar9 * 8) = *(undefined4 *)(iVar3 + 8 + iVar1 * 8);
        *(undefined4 *)(iVar3 + 0xc + iVar9 * 8) = *(undefined4 *)(iVar3 + 0xc + iVar1 * 8);
        iVar1 = *in_ECX;
        *(undefined4 *)(iVar1 + uVar8 * 8) = 0;
        *(undefined4 *)(iVar1 + 4 + uVar8 * 8) = 0;
        local_1c = local_14;
        local_20 = uVar8;
      }
      uVar6 = in_ECX[2];
      uVar7 = (int)uVar6 >> 0x1f;
      local_14 = local_14 + (0xfffffffe < uVar8) & uVar7;
      uVar8 = uVar8 + 1 & uVar6;
    } while (*(int *)(*in_ECX + uVar8 * 8) != 0 || *(int *)(*in_ECX + 4 + uVar8 * 8) != 0);
  }
  return;
}

// ===== 00a5a9a0 FUN_00a5a9a0

void FUN_00a5a9a0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00a8e630 FUN_00a8e630

void FUN_00a8e630(int *param_1,int *param_2,int *param_3,undefined4 param_4,int *param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  undefined1 uStack00000000;
  uint *local_24;
  uint *local_10;
  uint local_c;
  uint local_8;
  uint *local_4;
  
  puVar9 = (uint *)*param_1;
  puVar11 = puVar9 + param_1[1] * 3;
  puVar13 = (uint *)*param_2;
  uVar8 = param_2[1];
  local_10 = (uint *)0x0;
  local_c = 0;
  puVar1 = puVar13 + uVar8;
  local_8 = 0x80000000;
  piVar5 = TlsGetValue(DAT_0195b754);
  puVar2 = (uint *)piVar5[8];
  uVar12 = uVar8 * 0xc + 0x10 & 0xfffffff0;
  uVar10 = (int)puVar2 + uVar12;
  if ((uint)piVar5[0xb] < uVar10) {
    local_10 = (uint *)(**(code **)(*piVar5 + 0x14))(uVar12);
  }
  else {
    piVar5[8] = uVar10;
    local_10 = puVar2;
  }
  uVar10 = param_2[1];
  local_8 = uVar8 | 0x80000000;
  local_4 = local_10;
  if ((int)(uVar8 & 0x3fffffff) < (int)uVar10) {
    uVar8 = (uVar8 & 0x3fffffff) * 2;
    if ((int)uVar8 <= (int)uVar10) {
      uVar8 = uVar10;
    }
    FUN_00a4dbe0(&local_10,uVar8,0xc);
  }
  local_c = uVar10;
  local_24 = local_10;
  puVar4 = local_10;
  while (puVar9 != puVar11) {
    if (puVar13 == puVar1) goto joined_r0x00a8e831;
    uVar8 = *puVar13;
    uVar10 = *puVar9;
    if (uVar8 == uVar10) {
      *puVar4 = uVar10;
      puVar4[1] = puVar9[1];
      puVar4[2] = puVar9[2];
      local_24 = puVar4 + 3;
      puVar9 = puVar9 + 3;
      puVar13 = puVar13 + 1;
      puVar4 = local_24;
    }
    else if (uVar8 < uVar10) {
      piVar5 = param_8 + 1;
      iVar6 = (**(code **)(*(int *)*param_8 + 0x14))(uVar8,param_8 + 8);
      *piVar5 = iVar6;
      param_8[2] = puVar11;
      pcVar7 = (char *)(*(code *)**(undefined4 **)param_5[2])
                                 (&uStack00000000,param_5,param_1,puVar2,puVar1,*puVar13);
      if (*pcVar7 == '\0') {
        uVar8 = FUN_00a96520();
        local_24[2] = uVar8;
// ===== 00a96050 FUN_00a96050

void FUN_00a96050(undefined1 *param_1,int *param_2,int *param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  int in_ECX;
  int iVar7;
  undefined1 auStack_1f2 [10];
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1d8;
  float fStack_1d4;
  float local_1d0;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined1 local_170 [180];
  undefined1 auStack_bc [184];
  
  piVar4 = (int *)*param_3;
  piVar5 = (int *)*param_2;
  FUN_00b3d020(param_2[2],param_3[2]);
  local_18c = (uint)*(byte *)(in_ECX + 0x15);
  local_190 = (uint)*(byte *)(in_ECX + 0x14);
  iVar7 = in_ECX + 0xc;
  local_188 = (uint)*(byte *)(in_ECX + 0x16);
  local_184 = (uint)*(byte *)(in_ECX + 0x17);
  local_180 = 0;
  local_17c = 0;
  (**(code **)(*piVar5 + 0x30))(iVar7,local_190,local_170);
  (**(code **)(*piVar4 + 0x30))(iVar7 + iStack_19c * 2,uStack_198,auStack_bc);
  FUN_00b09ac0(piVar5,piVar4,&fStack_1e8,auStack_1f2 + -6);
  if (iStack_194 != 0) {
    FUN_00b079e0(iVar7);
  }
  FUN_00b07ad0(auStack_1f2 + -6,param_5);
  fVar1 = *param_5;
  pfVar6 = (float *)param_2[2];
  fVar2 = param_5[1];
  fVar3 = param_5[2];
  param_5[0x10] = fVar2 * pfVar6[4] + fVar1 * *pfVar6 + fVar3 * pfVar6[8];
  param_5[0x11] = pfVar6[9] * fVar3 + pfVar6[1] * fVar1 + pfVar6[5] * fVar2;
  param_5[0x12] = fVar3 * pfVar6[10] + pfVar6[6] * fVar2 + pfVar6[2] * fVar1;
  param_5[0x13] = 0.0;
  fVar1 = (param_5[8] - (float)piVar5[4]) - (float)piVar4[4];
  param_5[8] = fVar1;
  if (fVar1 < *(float *)(param_4 + 4)) {
    fVar2 = (float)piVar5[4];
    param_5[4] = param_5[4] - fVar2 * *param_5;
    param_5[5] = param_5[5] - param_5[1] * fVar2;
    param_5[6] = param_5[6] - param_5[2] * fVar2;
    param_5[7] = param_5[7] - param_5[3] * fVar2;
    fVar1 = -fVar1;
    fStack_1b8 = (param_5[4] + fVar1 * *param_5) - fStack_1b8;
    fStack_1b4 = (param_5[1] * fVar1 + param_5[5]) - fStack_1b4;
    fStack_1b0 = (fVar1 * param_5[2] + param_5[6]) - fStack_1b0;
    param_5[0xc] = fStack_1b4 * fStack_1e4 + fStack_1b8 * fStack_1e8 + fStack_1b0 * fStack_1e0;
    param_5[0xd] = local_1d0 * fStack_1b0 + fStack_1d8 * fStack_1b8 + fStack_1d4 * fStack_1b4;
    *param_1 = 1;
    param_5[0xe] = fStack_1b0 * fStack_1c0 + fStack_1c4 * fStack_1b4 + fStack_1c8 * fStack_1b8;
    param_5[0xf] = 0.0;
    return;
// ===== 00a96b80 FUN_00a96b80

void FUN_00a96b80(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_00bd9080(param_1,"ascendingGain");
  FUN_00bd9080(param_2,"groundAscendingGain");
  puVar1 = (undefined4 *)FUN_00bd9150(0);
  puVar2 = (undefined4 *)FUN_00bd9150(0);
  *puVar2 = *puVar1;
  FUN_00bd9080(param_1,"descendingGain");
  FUN_00bd9080(param_2,"groundDescendingGain");
  puVar1 = (undefined4 *)FUN_00bd9150(0);
  puVar2 = (undefined4 *)FUN_00bd9150(0);
  *puVar2 = *puVar1;
  return;
}



// ===== 00a99030 FUN_00a99030

void FUN_00a99030(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined1 local_19 [25];
  
  FUN_00bd9080(param_2,"threadId");
  FUN_00bd9080(param_2,"lockBitStack");
  FUN_00bd9080(param_2,"lockCount");
  pcVar1 = (char *)FUN_00bd90f0(local_19);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)FUN_00bd90f0(local_19);
    if (*pcVar1 != '\0') {
      pcVar1 = (char *)FUN_00bd90f0(local_19);
      if (*pcVar1 != '\0') {
        puVar2 = (undefined4 *)FUN_00bd9160(0);
        *puVar2 = 0xfffffff1;
        puVar2 = (undefined4 *)FUN_00bd9160(0);
        *puVar2 = 0;
        puVar3 = (undefined2 *)FUN_00bd9170(0);
        *puVar3 = 0;
      }
    }
  }
  return;
}



// ===== 00a9afd0 FUN_00a9afd0

void FUN_00a9afd0(undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 local_10 [8];
  undefined1 local_8 [8];
  
  FUN_00bd9080(param_2,"atoms");
  if (DAT_01161b10 == -1) {
    DAT_01161b10 = FUN_00a999b0();
  }
  uVar2 = *param_2;
  puVar1 = local_10;
  FUN_00bd9220(local_8,"bridgeAtom");
  FUN_00bd92a0(puVar1);
  FUN_00a99a50(uVar2);
  return;
}



// ===== 00aa6b30 FUN_00aa6b30

void FUN_00aa6b30(int *param_1,undefined1 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int *piVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  int unaff_retaddr;
  undefined1 local_1c [4];
  int *local_18;
  int local_14;
  int *local_10;
  int local_c;
  uint local_8;
  int *local_4;
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    local_14 = CONCAT31(local_14._1_3_,param_2);
    local_1c[0] = 0x13;
    local_18 = param_1;
    FUN_00ac8ce0(local_1c);
    return;
  }
  *(undefined4 *)(in_ECX + 0x80) = 1;
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = "LtUpdateFilterOnPhantom";
    puVar2[3] = "Stbroadphase";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 4;
  }
  uVar3 = *(uint *)(in_ECX + 0x308);
  local_10 = (int *)0x0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar6 = TlsGetValue(DAT_0195b754);
  local_4 = (int *)piVar6[8];
  uVar7 = uVar3 * 8 + 0x10 & 0xfffffff0;
  uVar1 = (int)local_4 + uVar7;
  if ((uint)piVar6[0xb] < uVar1) {
    local_4 = (int *)(**(code **)(*piVar6 + 0x14))(uVar7);
  }
  else {
    piVar6[8] = uVar1;
  }
  local_8 = uVar3 | 0x80000000;
  local_10 = local_4;
  (**(code **)(**(int **)(in_ECX + 0x54) + 0x34))(param_1 + 9,&local_10);
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = "StUpdateOverlaps";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
  }
  iVar8 = 0;
  if (0 < local_14) {
    do {
      if (*(int **)((int)local_18 + 4 + iVar8 * 8) != param_1 + 9) {
        FUN_00aa4330(*(undefined4 *)(in_ECX + 0x6c));
        param_1 = local_4;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_14);
  }
  if (unaff_retaddr != 0) {
    pvVar5 = TlsGetValue(DAT_0195b8f8);
    puVar2 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar2 = "StcollectionFilter";
      uVar4 = rdtsc();
// ===== 00abc030 FUN_00abc030

void FUN_00abc030(int *param_1,int *param_2,undefined4 param_3,float *param_4,int param_5,
                 undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  int local_1c;
  
  local_1c = *(int *)(param_5 + 0x4c);
  *param_1 = *param_1 + 4;
  iVar2 = *(int *)*param_1 + 2;
  local_30 = param_4[iVar2 * 4];
  local_2c = param_4[iVar2 * 4 + 1];
  local_28 = param_4[iVar2 * 4 + 2];
  local_24 = param_4[iVar2 * 4 + 3];
  puVar1 = (undefined4 *)*param_2;
  local_40 = *param_4 - param_4[4];
  local_3c = param_4[1] - param_4[5];
  local_38 = param_4[2] - param_4[6];
  local_34 = param_4[3];
  *param_2 = (int)(puVar1 + 4);
  local_34 = local_34 - param_4[7];
  local_20 = *puVar1;
  local_1c = local_1c + (int)param_4[0x2e] * 8;
  FUN_00bdfa30(&local_40,param_5,param_6);
  param_4[0x2e] = (float)((int)param_4[0x2e] + 1);
  return;
}



// ===== 00ac44d0 FUN_00ac44d0

void FUN_00ac44d0(void)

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



// ===== 00ac8c60 FUN_00ac8c60

void FUN_00ac8c60(void)

{
  undefined4 *in_ECX;
  
  if ((*(short *)(in_ECX + 1) != 0) &&
     (*(short *)((int)in_ECX + 6) = *(short *)((int)in_ECX + 6) + -1,
     *(short *)((int)in_ECX + 6) == 0)) {
    (**(code **)*in_ECX)(1);
  }
  return;
}



// ===== 00ad1030 FUN_00ad1030

void FUN_00ad1030(void)

{
  return;
}



// ===== 00ae35b0 FUN_00ae35b0

void FUN_00ae35b0(float *param_1,float *param_2,undefined4 param_3,float *param_4,float *param_5)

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
  float *pfVar11;
  int in_ECX;
  float *pfVar12;
  int iVar13;
  float10 fVar14;
  float local_7c;
  float afStack_50 [6];
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  fVar1 = *param_4;
  fVar2 = param_4[1];
  if (param_4[2] * param_4[2] + fVar1 * fVar1 + fVar2 * fVar2 == 0.0) {
    local_7c = 0.0;
  }
  else {
    fVar14 = (float10)_CIsqrt();
    local_7c = 1.0 / (float)fVar14;
  }
  fVar1 = local_7c * fVar1;
  fVar2 = fVar2 * local_7c;
  fVar3 = *param_5;
  fVar4 = param_5[1];
  if (param_5[2] * param_5[2] + fVar3 * fVar3 + fVar4 * fVar4 == 0.0) {
    local_7c = 0.0;
  }
  else {
    fVar14 = (float10)_CIsqrt();
    local_7c = 1.0 / (float)fVar14;
  }
  iVar13 = 2;
  afStack_50[2] = fVar4 * local_7c * fVar1 - fVar2 * local_7c * fVar3;
  afStack_50[3] = 0.0;
  afStack_50[4] = *param_1;
  afStack_50[5] = param_1[1];
  fVar1 = param_1[2];
  fVar2 = param_1[4];
  fVar3 = param_1[5];
  fVar4 = param_1[6];
  fVar5 = param_1[8];
  fVar6 = param_1[9];
  fVar7 = param_1[10];
  pfVar11 = (float *)(in_ECX + 0x48);
  pfVar12 = afStack_50 + 2;
  while( true ) {
    fVar8 = pfVar12[-2];
    iVar13 = iVar13 + -1;
    fVar9 = pfVar12[-1];
    fVar10 = *pfVar12;
    pfVar11[-2] = fVar9 * afStack_50[5] + fVar8 * afStack_50[4] + fVar10 * fVar1;
    pfVar11[-1] = fVar4 * fVar10 + fVar2 * fVar8 + fVar3 * fVar9;
    *pfVar11 = fVar10 * fVar7 + fVar6 * fVar9 + fVar5 * fVar8;
    pfVar11[1] = 0.0;
    if (iVar13 < 0) break;
    pfVar11 = pfVar11 + -4;
    pfVar12 = pfVar12 + -4;
  }
  afStack_50[4] = *param_2;
  iVar13 = 2;
  afStack_50[5] = param_2[1];
  fStack_38 = param_2[2];
// ===== 00ae4e60 FUN_00ae4e60

void FUN_00ae4e60(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_EAX;
  float *in_ECX;
  float *unaff_ESI;
  float10 fVar4;
  float local_24;
  
  *unaff_ESI = *in_ECX;
  unaff_ESI[1] = in_ECX[1];
  unaff_ESI[2] = in_ECX[2];
  unaff_ESI[3] = in_ECX[3];
  *unaff_ESI = *in_EAX * param_1 + *unaff_ESI;
  unaff_ESI[1] = in_EAX[1] * param_1 + unaff_ESI[1];
  unaff_ESI[2] = in_EAX[2] * param_1 + unaff_ESI[2];
  unaff_ESI[3] = in_EAX[3] * param_1 + unaff_ESI[3];
  unaff_ESI[4] = in_ECX[4];
  unaff_ESI[5] = in_ECX[5];
  unaff_ESI[6] = in_ECX[6];
  unaff_ESI[7] = in_ECX[7];
  unaff_ESI[4] = in_EAX[4] * param_1 + unaff_ESI[4];
  unaff_ESI[5] = in_EAX[5] * param_1 + unaff_ESI[5];
  unaff_ESI[6] = in_EAX[6] * param_1 + unaff_ESI[6];
  unaff_ESI[7] = param_1 * in_EAX[7] + unaff_ESI[7];
  if (unaff_ESI[2] * unaff_ESI[2] + *unaff_ESI * *unaff_ESI + unaff_ESI[1] * unaff_ESI[1] == 0.0) {
    local_24 = 0.0;
  }
  else {
    fVar4 = (float10)_CIsqrt();
    local_24 = 1.0 / (float)fVar4;
  }
  fVar3 = *unaff_ESI * local_24;
  *unaff_ESI = fVar3;
  fVar1 = unaff_ESI[1];
  unaff_ESI[1] = fVar1 * local_24;
  fVar2 = unaff_ESI[2];
  unaff_ESI[2] = fVar2 * local_24;
  unaff_ESI[3] = unaff_ESI[3] * local_24;
  fVar1 = unaff_ESI[4] * fVar3 + fVar1 * local_24 * unaff_ESI[5] + unaff_ESI[6] * fVar2 * local_24;
  unaff_ESI[4] = unaff_ESI[4] - fVar3 * fVar1;
  unaff_ESI[5] = unaff_ESI[5] - unaff_ESI[1] * fVar1;
  unaff_ESI[6] = unaff_ESI[6] - unaff_ESI[2] * fVar1;
  unaff_ESI[7] = unaff_ESI[7] - unaff_ESI[3] * fVar1;
  fVar1 = unaff_ESI[5];
  fVar2 = unaff_ESI[4];
  fVar3 = unaff_ESI[6];
  if (fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2 == 0.0) {
    local_24 = 0.0;
  }
  else {
    fVar4 = (float10)_CIsqrt();
    local_24 = 1.0 / (float)fVar4;
  }
  unaff_ESI[4] = fVar2 * local_24;
  unaff_ESI[5] = fVar1 * local_24;
  unaff_ESI[6] = fVar3 * local_24;
  unaff_ESI[7] = local_24 * unaff_ESI[7];
  unaff_ESI[8] = unaff_ESI[1] * unaff_ESI[6] - unaff_ESI[5] * unaff_ESI[2];
  unaff_ESI[9] = unaff_ESI[4] * unaff_ESI[2] - *unaff_ESI * unaff_ESI[6];
  unaff_ESI[10] = unaff_ESI[5] * *unaff_ESI - unaff_ESI[1] * unaff_ESI[4];
  unaff_ESI[0xb] = 0.0;
  fVar1 = unaff_ESI[9];
  fVar2 = unaff_ESI[8];
  fVar3 = unaff_ESI[10];
  if (fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2 == 0.0) {
    local_24 = 0.0;
  }
  else {
    fVar4 = (float10)_CIsqrt();
    local_24 = 1.0 / (float)fVar4;
  }
  unaff_ESI[8] = fVar2 * local_24;
  unaff_ESI[9] = fVar1 * local_24;
  unaff_ESI[10] = fVar3 * local_24;
  unaff_ESI[0xb] = local_24 * unaff_ESI[0xb];
// ===== 00ae6ab0 FUN_00ae6ab0

void FUN_00ae6ab0(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int local_c;
  int local_8;
  uint local_4;
  
  puVar5 = param_1;
  uVar4 = param_1[2];
  if ((uVar4 == 0x10) && ((*param_1 & 0xf) == 0)) {
    FUN_00b32220(*param_1,param_1[1],param_2,param_3,param_4);
    return;
  }
  puVar1 = param_1 + 1;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  param_1 = (uint *)0x0;
  if (0 < (int)*puVar1) {
    iVar8 = 0;
    do {
      iVar6 = local_8;
      iVar2 = local_8 + 1;
      if ((int)(local_4 & 0x3fffffff) < iVar2) {
        iVar7 = (local_4 & 0x3fffffff) * 2;
        if (iVar7 <= iVar2) {
          iVar7 = iVar2;
        }
        FUN_00a4dbe0(&local_c,iVar7,0x10);
      }
      puVar9 = (undefined4 *)(iVar6 * 0x10 + local_c);
      *puVar9 = *(undefined4 *)(iVar8 + *puVar5);
      puVar9[1] = *(undefined4 *)(*puVar5 + 4 + iVar8);
      puVar3 = (undefined4 *)(*puVar5 + 8 + iVar8);
      iVar8 = iVar8 + ((int)(uVar4 + ((int)uVar4 >> 0x1f & 3U)) >> 2) * 4;
      param_1 = (uint *)((int)param_1 + 1);
      puVar9[2] = *puVar3;
      local_8 = iVar2;
    } while ((int)param_1 < (int)puVar5[1]);
  }
  FUN_00b32220(local_c,puVar5[1],param_2,param_3,param_4);
  uVar4 = local_4;
  if (-1 < (int)local_4) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(local_c,uVar4 << 4,0x15);
  }
  return;
}



// ===== 00b064b0 FUN_00b064b0

void FUN_00b064b0(float *param_1,float *param_2,int param_3,uint param_4,float *param_5,
                 float *param_6,float *param_7)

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
  float *pfVar10;
  float10 fVar11;
  float local_84;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  param_4 = param_3 * 8 | param_4;
  switch(param_4) {
  case 9:
    *param_7 = *param_1 - *param_2;
    param_7[1] = param_1[1] - param_2[1];
    param_7[2] = param_1[2] - param_2[2];
    param_7[3] = param_1[3] - param_2[3];
    if (param_7[2] * param_7[2] + *param_7 * *param_7 + param_7[1] * param_7[1] <=
        (param_7[2] * param_5[2] + param_7[1] * param_5[1] + *param_5 * *param_7) * 1000.0) {
      fVar11 = (float10)_CIsqrt();
      local_84 = (float)fVar11;
      fVar1 = 1.0 / local_84;
      *param_7 = fVar1 * *param_7;
      param_7[1] = param_7[1] * fVar1;
      param_7[2] = param_7[2] * fVar1;
      param_7[3] = fVar1 * param_7[3];
    }
    else {
      local_84 = param_7[2] * param_5[2] + param_7[1] * param_5[1] + *param_5 * *param_7;
      *param_7 = *param_5;
      param_7[1] = param_5[1];
      param_7[2] = param_5[2];
      param_7[3] = param_5[3];
    }
    param_7[3] = local_84;
    *param_6 = *param_1;
    param_6[1] = param_1[1];
    param_6[2] = param_1[2];
    param_6[3] = param_1[3];
    return;
  case 10:
    fVar1 = *param_1;
    fVar2 = *param_2;
    fVar3 = param_1[1];
    fVar4 = param_2[1];
    fVar5 = param_1[2];
    fVar6 = param_2[2];
    *param_7 = *param_5;
    param_7[1] = param_5[1];
    param_7[2] = param_5[2];
    param_7[3] = param_5[3];
    param_7[3] = param_7[2] * (fVar5 - fVar6) +
                 *param_7 * (fVar1 - fVar2) + param_7[1] * (fVar3 - fVar4);
    *param_6 = *param_1;
    param_6[1] = param_1[1];
    param_6[2] = param_1[2];
// ===== 00b29ff0 FUN_00b29ff0

void FUN_00b29ff0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  puVar2 = (undefined4 *)(iVar1 * 0x20 + *in_ECX);
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  puVar2[3] = param_1[3];
  puVar2[4] = param_1[4];
  puVar2[5] = param_1[5];
  puVar2[6] = param_1[6];
  return;
}



// ===== 00b3b000 FUN_00b3b000

undefined4 FUN_00b3b000(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *in_ECX;
  float10 fVar6;
  
  fVar2 = (param_1[1] - param_2[1]) * (param_2[2] - param_3[2]) -
          (param_1[2] - param_2[2]) * (param_2[1] - param_3[1]);
  fVar1 = (*param_2 - *param_3) * (param_1[2] - param_2[2]) -
          (*param_1 - *param_2) * (param_2[2] - param_3[2]);
  fVar3 = (param_2[1] - param_3[1]) * (*param_1 - *param_2) -
          (param_1[1] - param_2[1]) * (*param_2 - *param_3);
  fVar4 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
  fVar5 = 0.0;
  if (fVar4 == 0.0) {
    return 1;
  }
  if (fVar4 != 0.0) {
    fVar6 = (float10)_CIsqrt();
    fVar5 = 1.0 / (float)fVar6;
  }
  in_ECX[0x10] = fVar5 * fVar1 * param_1[1] + fVar5 * fVar2 * *param_1 + fVar5 * fVar3 * param_1[2];
  *in_ECX = fVar5 * fVar2;
  in_ECX[1] = fVar5 * fVar1;
  in_ECX[2] = fVar5 * fVar3;
  in_ECX[3] = fVar5 * 0.0;
  return 0;
}



// ===== 00b46600 FUN_00b46600

/* Source: t.cpp */

uint FUN_00b46600(int param_1,byte *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 local_200 [512];
  
  iVar1 = 0;
  switch(param_3) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x18:
    uVar2 = FUN_00a50080();
    return uVar2;
  case 0x13:
    uVar2 = FUN_00b46600(param_1,param_2,*(undefined1 *)(param_1 + 0xd));
    return uVar2;
  case 0x14:
  case 0x15:
  case 0x1d:
  case 0x1e:
    uVar2 = (uint)*param_2;
    break;
  case 0x16:
    iVar1 = 4;
  case 0x1a:
    return iVar1 + 4 + (uint)*param_2;
  case 0x17:
    return 0;
  case 0x19:
    FUN_00a50040();
    uVar2 = FUN_00a4c5a0();
    break;
  case 0x1b:
    return (uint)*param_2 * 2 + 4;
  case 0x1c:
    return (uint)*param_2 * 2;
  default:
    hkErrStream::ctor_dtor(local_200,0x200);
    FUN_00a4a3f0("Unknown class member type in structureLayout::getMemberSize().");
    (**(code **)(*DAT_0195b8f4 + 8))(3,0x50a18b58,local_200,".\\util\\hkStructureLayout.cpp",0xbc);
    hkBaseObject::ctor_dtor();
    return 0;
  }
  iVar1 = FUN_00a50060();
  if (iVar1 == 0) {
    return uVar2;
  }
  iVar1 = FUN_00a50060();
  return iVar1 * uVar2;
}



// ===== 00b4d1a0 FUN_00b4d1a0

void FUN_00b4d1a0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b74a59 FUN_00b74a59

void FUN_00b74a59(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7486c(0x10);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[3] = param_4;
  return;
}



// ===== 00b74ff9 FUN_00b74ff9

undefined4 FUN_00b74ff9(wchar_t *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = swscanf(param_1,L"0x%08x",&param_1);
  if (iVar1 < 1) {
    uVar2 = 0x80300003;
  }
  else {
    FUN_00b85d54(param_2,param_1);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b764a8 FUN_00b764a8

void FUN_00b764a8(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b88d76();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b764f9 FUN_00b764f9

void FUN_00b764f9(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b7440e();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b770ca FUN_00b770ca

undefined4 FUN_00b770ca(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  FUN_00b75505(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 2)) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(param_2 + 8) = param_3[1];
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b7744d FUN_00b7744d

int FUN_00b7744d(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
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



// ===== 00b785bf FUN_00b785bf

void FUN_00b785bf(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  iVar2 = FUN_00b784b2();
  *in_ECX = *(undefined4 *)(iVar2 + 4);
  iVar2 = FUN_00b784f1();
  in_ECX[1] = *(undefined4 *)(iVar2 + 4);
  iVar2 = FUN_00b78530();
  uVar1 = *(undefined4 *)(iVar2 + 4);
  in_ECX[3] = 0;
  in_ECX[2] = uVar1;
  in_ECX[4] = 0;
  iVar2 = FUN_00b78565();
  in_ECX[5] = *(undefined4 *)(iVar2 + 4);
  iVar2 = FUN_00b78592();
  in_ECX[6] = *(undefined4 *)(iVar2 + 4);
  return;
}



// ===== 00b7a16b FUN_00b7a16b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b7a16b(undefined4 *param_1)

{
  if ((_DAT_01987d98 & 1) == 0) {
    _DAT_01987d98 = _DAT_01987d98 | 1;
    _DAT_011659ac = 0;
    _DAT_011659b0 = 0x10;
    _DAT_011659b4 = 0;
    _DAT_011659b8 = L"RangeMin";
    _DAT_011659bc = 2;
    _DAT_011659c0 = FUN_00b77e9c();
    _DAT_011659c4 = 0;
    _DAT_011659c8 = 0;
    _DAT_011659cc = FUN_00b771c5;
    DAT_011659d0 = 0;
    DAT_011659d4 = 0;
    DAT_011659d8 = 0;
    _DAT_011659dc = 8;
    _DAT_011659e0 = 1;
    _DAT_011659e4 = 0x14;
    _DAT_011659e8 = 0;
    _DAT_011659ec = L"RangeMax";
    _DAT_011659f0 = 2;
    _DAT_011659f4 = FUN_00b7715f();
    _DAT_011659f8 = 0;
    _DAT_011659fc = 0;
    _DAT_01165a00 = FUN_00b771f6;
    DAT_01165a04 = 0;
    DAT_01165a08 = 0;
    DAT_01165a0c = 0;
    _DAT_01165a10 = 0;
    _DAT_01165a14 = 2;
    _DAT_01165a18 = 0x18;
    _DAT_01165a1c = 0;
    _DAT_01165a20 = L"Value";
    _DAT_01165a24 = 2;
    _DAT_01165a28 = FUN_00b77e9c();
    _DAT_01165a2c = 0;
    _DAT_01165a30 = 0;
    _DAT_01165a34 = FUN_00b77227;
    DAT_01165a38 = 0;
    DAT_01165a3c = 0;
    DAT_01165a40 = 0;
    _DAT_01165a44 = 0;
    _DAT_01165a48 = 3;
    _DAT_01165a4c = 0x1c;
    _DAT_01165a50 = 0;
    _DAT_01165a54 = L"Step";
    _DAT_01165a58 = 2;
    _DAT_01165a5c = FUN_00b77192();
    _DAT_01165a60 = 0;
    _DAT_01165a64 = 0;
    _DAT_01165a68 = FUN_00b7725a;
    DAT_01165a6c = 0;
    DAT_01165a70 = 0;
    DAT_01165a74 = 0;
    _DAT_01165a78 = 0;
    _DAT_01165a7c = 4;
    _DAT_01165a80 = 0x48;
    _DAT_01165a84 = 0;
    _DAT_01165a88 = L"Vertical";
    _DAT_01165a8c = 1;
    _DAT_01165a90 = FUN_00b77e26();
    _DAT_01165a94 = 0;
    _DAT_01165a98 = FUN_00b772c9;
    _DAT_01165a9c = FUN_00b7728b;
    DAT_01165aa0 = 0;
    DAT_01165aa4 = 0;
    DAT_01165aa8 = 0;
    _DAT_01165aac = 0;
    _DAT_01165ab0 = 5;
    _DAT_01165ab4 = 0x20;
    _DAT_01165ab8 = 0;
    _DAT_01165abc = L"AccelInc";
    _DAT_01165ac0 = 2;
    _DAT_01165ac4 = FUN_00b77e9c();
    _DAT_01165ac8 = 0;
// ===== 00b7fe7e FUN_00b7fe7e

void FUN_00b7fe7e(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x2b);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b80cf3 FUN_00b80cf3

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



// ===== 00b81ac1 FUN_00b81ac1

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



// ===== 00b87e56 FUN_00b87e56

void FUN_00b87e56(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  (**(code **)(*param_1 + 0x20))(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



// ===== 00b88534 FUN_00b88534

void FUN_00b88534(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(3);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b88e4b FUN_00b88e4b

undefined4 FUN_00b88e4b(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b88593(&local_8);
  FUN_00b7adf4(param_1,local_1c);
  return local_8;
}



// ===== 00b88ed4 FUN_00b88ed4

void FUN_00b88ed4(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b8897d(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// ===== 00b8a9ea FUN_00b8a9ea

int FUN_00b8a9ea(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  FUN_00b810a1(param_1,&param_1);
  while (param_1 != 0) {
    FUN_00b80c4e(param_1,iVar1);
    iVar1 = iVar1 + 1;
    FUN_00b81119(param_1,&param_1);
  }
  return iVar1;
}



// ===== 00b8cd71 FUN_00b8cd71

void FUN_00b8cd71(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if (in_ECX[1] != 0) {
    if (param_2 == 0) {
      param_3 = FUN_00b82cd5(*in_ECX);
    }
    local_c = FUN_00b89365(*in_ECX);
    FUN_00b8163b(in_ECX[1],&local_10);
    if (local_10 != 0) {
      param_2 = -1;
      local_8 = -1;
      FUN_00b8cc9a(in_ECX[1],local_c,param_3,&param_2,&local_8);
      if ((-1 < param_2) && (-1 < local_8)) {
        iVar2 = in_ECX[5];
        iVar1 = in_ECX[4];
        if ((iVar2 == iVar1) || ((iVar1 < iVar2 && (iVar2 - iVar1 < 0)))) {
          iVar2 = local_8;
        }
        else {
          iVar2 = ((in_ECX[6] - iVar1) * (local_8 - param_2)) / (iVar2 - iVar1) + param_2;
        }
        FUN_00b81691(in_ECX[1],iVar2,iVar2,iVar2,1,0);
      }
    }
    if ((param_1 != 0) && (FUN_00b813d2(in_ECX[1],L"SliderThumb",&local_8), local_8 != 0)) {
      param_2 = -1;
      param_1 = -1;
      FUN_00b8cc9a(local_8,local_c,param_3,&param_2,&param_1);
      if ((-1 < param_2) && (-1 < param_1)) {
        FUN_00b81691(local_8,param_2,param_2,param_1,1,1);
      }
    }
  }
  return;
}



// ===== 00b8d864 FUN_00b8d864

void FUN_00b8d864(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_44 [64];
  
  FUN_00b8d332(param_1,param_2,param_3,param_4,local_44);
  FUN_00ba48ca(param_3,local_44);
  return;
}



// ===== 00b96848 FUN_00b96848

undefined4 FUN_00b96848(uint param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  uint uVar6;
  uint uVar7;
  
  if (((*(byte *)(in_ECX + 0x25) & 1) != 0) || (iVar3 = FUN_00b89365(*in_ECX), iVar3 == 0)) {
    return 0;
  }
  psVar4 = (short *)in_ECX[0x17];
  if (psVar4 == (short *)0x0) {
    uVar7 = 0;
  }
  else {
    psVar1 = psVar4 + 1;
    do {
      sVar2 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar2 != 0);
    uVar7 = (int)psVar4 - (int)psVar1 >> 1;
  }
  uVar6 = param_1 + param_2;
  if (uVar7 < uVar6) {
    return 0x80070057;
  }
  iVar3 = (uVar6 - param_2) * 2;
  do {
    *(undefined2 *)(iVar3 + in_ECX[0x17]) = *(undefined2 *)(in_ECX[0x17] + uVar6 * 2);
    uVar6 = uVar6 + 1;
    iVar3 = iVar3 + 2;
  } while (uVar6 <= uVar7);
  FUN_00b8cf0d();
  if (param_1 < (uint)(in_ECX[0x1d] + in_ECX[0x1b])) {
    FUN_00b95fb8((in_ECX[0x1d] + in_ECX[0x1b]) - param_2);
  }
  uVar5 = FUN_00b911f3();
  return uVar5;
}



// ===== 00b97252 FUN_00b97252

LONG FUN_00b97252(int param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement((LONG *)(param_1 + 0x18));
  if (LVar1 == 0) {
    if ((*(byte *)(param_1 + 0x24) & 4) == 0) {
      FUN_00b97288(param_1);
      FUN_00427720(param_1);
    }
    else {
      FUN_00b97288(param_1);
    }
  }
  return LVar1;
}



// ===== 00b9b623 FUN_00b9b623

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



// ===== 00b9bec4 FUN_00b9bec4

undefined4 FUN_00b9bec4(void)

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
    hWndNewOwner = (HWND)FUN_00b85b7a(*in_ECX);
    if ((hWndNewOwner == (HWND)0x0) || (BVar2 = OpenClipboard(hWndNewOwner), BVar2 == 0)) {
      local_10 = 0;
    }
    else {
      local_10 = 0;
      BVar2 = EmptyClipboard();
      if (BVar2 != 0) {
        FUN_00b9b664(&local_c,&local_8);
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
// ===== 00ba1a86 FUN_00ba1a86

void FUN_00ba1a86(undefined4 param_1)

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



// ===== 00ba4d24 FUN_00ba4d24

void FUN_00ba4d24(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    FUN_00ba3d8d(param_2,param_3,param_4);
  }
  return;
}



// ===== 00ba546a FUN_00ba546a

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
                   (pfVar1 = (float *)(param_4 + 4 + local_10 * 8), *pfVar5 - *pfVar1 < 0.0001))
                goto LAB_00ba5674;
// ===== 00ba7c18 FUN_00ba7c18

int FUN_00ba7c18(int param_1)

{
  int iVar1;
  int in_ECX;
  
  floorf(*(undefined4 *)(in_ECX + 0x34));
  iVar1 = FUN_009899c0();
  if (param_1 < -iVar1) {
    iVar1 = 0;
  }
  else {
    floorf(*(undefined4 *)(in_ECX + 0x34));
    iVar1 = FUN_009899f6();
    iVar1 = iVar1 + param_1;
  }
  return iVar1;
}



// ===== 00ba7e4d FUN_00ba7e4d

void FUN_00ba7e4d(int *param_1,int param_2)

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



// ===== 00ba80cc FUN_00ba80cc

void FUN_00ba80cc(ushort param_1,undefined1 *param_2,undefined1 *param_3)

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



// ===== 00ba90f7 FUN_00ba90f7

undefined2 * FUN_00ba90f7(undefined2 *param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined2 uVar4;
  
  uVar1 = (uint)param_1;
  puVar2 = (undefined2 *)FUN_00ba7c60(param_1);
  uVar4 = (undefined2)uVar1;
  param_1 = puVar2;
  if (puVar2 == (undefined2 *)0x0) {
    FUN_00ba8615(&param_1);
    puVar2 = param_1;
    if (param_1 == (undefined2 *)0x0) {
      return (undefined2 *)0x0;
    }
    *param_1 = uVar4;
    *(undefined1 *)(param_1 + 0xe) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    for (piVar3 = (int *)(in_ECX + 0x4c + (uVar1 & 0x1f) * 4); *piVar3 != 0;
        piVar3 = (int *)(*piVar3 + 0x48)) {
    }
    *piVar3 = (int)param_1;
    FUN_00ba7edb(param_1);
  }
  else {
    if (*(int *)(puVar2 + 0xc) == 0) {
      if ((*(char *)(puVar2 + 0xe) != '\0') && (*(int *)(puVar2 + 0x10) != 0)) {
        (**(code **)(**(int **)(puVar2 + 0x10) + 8))(*(int **)(puVar2 + 0x10));
      }
    }
    else {
      FUN_00ba8959(*(undefined4 *)(puVar2 + 0xc));
      *(undefined4 *)(puVar2 + 0xc) = 0;
    }
    *puVar2 = uVar4;
    *(undefined1 *)(puVar2 + 0xe) = 1;
    *(undefined4 *)(puVar2 + 0x10) = 0;
  }
  return puVar2;
}



// ===== 00bac8ce FUN_00bac8ce

void FUN_00bac8ce(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    if (param_3 != (undefined4 *)0x0) {
      for (; param_4 != 0; param_4 = param_4 + -1) {
        FUN_00bac556(param_1,0,*param_3);
        param_3 = param_3 + 1;
      }
    }
  }
  else if (param_3 == (undefined4 *)0x0) {
    for (; param_4 != 0; param_4 = param_4 + -1) {
      FUN_00bac556(param_1,*param_2,0);
      param_2 = param_2 + 1;
    }
  }
  else {
    for (; param_4 != 0; param_4 = param_4 + -1) {
      uVar1 = *param_3;
      uVar2 = *param_2;
      param_2 = param_2 + 1;
      param_3 = param_3 + 1;
      FUN_00bac556(param_1,uVar2,uVar1);
    }
  }
  return;
}



// ===== 00baca79 FUN_00baca79

void FUN_00baca79(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 local_44 [16];
  
  iVar6 = 0;
  if (param_2 != 0) {
    w_memset(param_1,param_2);
  }
  if (param_3 != 0) {
    w_memset(param_1,param_3);
  }
  FUN_00bb087c(param_1,param_1[0x27]);
  FUN_00bb087c(param_1,param_1[0x37]);
  FUN_00bb087c(param_1,param_1[0x36]);
  FUN_00bb087c(param_1,param_1[0x5d]);
  FUN_00bb087c(param_1,param_1[0x5e]);
  FUN_00bb087c(param_1,param_1[0x4e]);
  if ((*(ushort *)(param_1 + 0x17) & 0x1000) != 0) {
    thunk_FUN_00bb087c(param_1,param_1[0x41]);
  }
  if ((*(ushort *)(param_1 + 0x17) & 0x2000) != 0) {
    FUN_00bb087c(param_1,param_1[0x57]);
  }
  if (param_1[0x51] != 0) {
    iVar4 = 1 << (8U - (char)param_1[0x4b] & 0x1f);
    if (0 < iVar4) {
      do {
        FUN_00bb087c(param_1,*(undefined4 *)(param_1[0x51] + iVar6 * 4));
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar4);
    }
    FUN_00bb087c(param_1,param_1[0x51]);
  }
  FUN_00bb01fd(param_1 + 0x19);
  uVar1 = param_1[0x12];
  puVar5 = param_1;
  puVar7 = local_44;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  uVar2 = param_1[0x10];
  uVar3 = param_1[0x11];
  memset(param_1,0,0x19c);
  param_1[0x10] = uVar2;
  param_1[0x11] = uVar3;
  puVar5 = local_44;
  puVar7 = param_1;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  param_1[0x12] = uVar1;
  return;
}



// ===== 00bacdf0 FUN_00bacdf0

undefined4 FUN_00bacdf0(int param_1,int param_2,undefined4 *param_3,uint *param_4,int *param_5)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((param_1 != 0) && (param_2 != 0)) && ((*(byte *)(param_2 + 8) & 0x10) != 0)) {
    if (*(char *)(param_2 + 0x19) == '\x03') {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(param_2 + 0x30);
        uVar1 = 0x10;
      }
      if (param_5 != (int *)0x0) {
        *param_5 = param_2 + 0x34;
      }
    }
    else {
      if (param_5 != (int *)0x0) {
        *param_5 = param_2 + 0x34;
        uVar1 = 0x10;
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 0;
      }
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = (uint)*(ushort *)(param_2 + 0x16);
      uVar1 = 0x10;
    }
  }
  return uVar1;
}



// ===== 00baef69 FUN_00baef69

int FUN_00baef69(int param_1,uint param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  bool bVar3;
  bool bVar4;
  
  if (param_3 < 9) {
    if (param_3 == 0) {
      return 0;
    }
  }
  else {
    param_3 = 8;
  }
  if (7 < param_2) {
    return 0;
  }
  if (8 < param_2 + param_3) {
    param_3 = 8 - param_2;
  }
  bVar3 = false;
  bVar4 = true;
  pbVar1 = (byte *)(param_1 + param_2);
  pbVar2 = &DAT_00ff37b8 + param_2;
  do {
    if (param_3 == 0) break;
    param_3 = param_3 - 1;
    bVar3 = *pbVar1 < *pbVar2;
    bVar4 = *pbVar1 == *pbVar2;
    pbVar1 = pbVar1 + 1;
    pbVar2 = pbVar2 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0;
  }
  return (1 - (uint)bVar3) - (uint)(bVar3 != 0);
}



// ===== 00bb0917 FUN_00bb0917

bool FUN_00bb0917(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = param_1;
  bVar3 = true;
  if ((*(byte *)(param_1 + 0x10c) & 0x20) == 0) {
    if ((*(ushort *)(param_1 + 0x5c) & 0x800) == 0) goto LAB_00bb0945;
  }
  else if ((*(uint *)(param_1 + 0x5c) & 0x300) != 0x300) goto LAB_00bb0945;
  bVar3 = false;
LAB_00bb0945:
  FUN_00baeece(param_1,&param_1,4);
  if (bVar3) {
    iVar2 = FUN_00bb08c4(&param_1);
    bVar3 = iVar2 != *(int *)(iVar1 + 0x100);
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}



// ===== 00bb7fe4 FUN_00bb7fe4

void FUN_00bb7fe4(void)

{
  uint _Size;
  int *piVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *unaff_ESI;
  uint local_c;
  uint local_8;
  
  _Size = unaff_ESI[9];
  do {
    uVar6 = unaff_ESI[0x19];
    local_c = (unaff_ESI[0xd] - uVar6) - unaff_ESI[0x1b];
    if (local_c == 0) {
      if ((uVar6 == 0) && (unaff_ESI[0x1b] == 0)) {
        local_c = _Size;
      }
      else {
LAB_00bb8024:
        if ((_Size - 0x106) + unaff_ESI[9] <= uVar6) {
          memcpy((void *)unaff_ESI[0xc],(void *)(unaff_ESI[0xc] + _Size),_Size);
          iVar7 = unaff_ESI[0x11];
          unaff_ESI[0x1a] = unaff_ESI[0x1a] - _Size;
          unaff_ESI[0x19] = unaff_ESI[0x19] - _Size;
          unaff_ESI[0x15] = unaff_ESI[0x15] - _Size;
          puVar4 = (ushort *)(unaff_ESI[0xf] + iVar7 * 2);
          do {
            puVar4 = puVar4 + -1;
            iVar7 = iVar7 + -1;
            *puVar4 = ~-(ushort)(*puVar4 < _Size) & *puVar4 - (short)_Size;
          } while (iVar7 != 0);
          puVar4 = (ushort *)(unaff_ESI[0xe] + _Size * 2);
          uVar6 = _Size;
          do {
            puVar4 = puVar4 + -1;
            uVar6 = uVar6 - 1;
            *puVar4 = ~-(ushort)(*puVar4 < _Size) & *puVar4 - (short)_Size;
          } while (uVar6 != 0);
          local_c = local_c + _Size;
        }
      }
    }
    else {
      if (local_c != 0xffffffff) goto LAB_00bb8024;
      local_c = 0xfffffffe;
    }
    piVar1 = (int *)*unaff_ESI;
    if (piVar1[1] == 0) {
      return;
    }
    iVar7 = unaff_ESI[0x1b];
    iVar2 = unaff_ESI[0x19];
    uVar6 = piVar1[1];
    iVar3 = unaff_ESI[0xc];
    local_8 = uVar6;
    if (local_c < uVar6) {
      local_8 = local_c;
    }
    if (local_8 == 0) {
      local_8 = 0;
    }
    else {
      piVar1[1] = uVar6 - local_8;
      if (*(int *)(piVar1[7] + 0x18) == 0) {
        iVar5 = FUN_00bb3b4f(piVar1[0xc],*piVar1,local_8);
        piVar1[0xc] = iVar5;
      }
      memcpy((void *)(iVar7 + iVar2 + iVar3),(void *)*piVar1,local_8);
      *piVar1 = *piVar1 + local_8;
      piVar1[2] = piVar1[2] + local_8;
    }
    unaff_ESI[0x1b] = unaff_ESI[0x1b] + local_8;
    if (2 < (uint)unaff_ESI[0x1b]) {
// ===== 00bb8875 FUN_00bb8875

undefined4 FUN_00bb8875(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) ||
      (*(int *)(param_1 + 0x20) == 0)) || (*(int *)(param_1 + 0x24) == 0)) {
    uVar2 = 0xfffffffe;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 2;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 8);
    if (*(int *)(iVar1 + 0x18) < 0) {
      *(undefined4 *)(iVar1 + 0x18) = 0;
    }
    *(uint *)(iVar1 + 4) = (-(uint)(*(int *)(iVar1 + 0x18) != 0) & 0x47) + 0x2a;
    *(undefined4 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    FUN_00bba899(iVar1);
    FUN_00bb7e25();
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00bd6720 FUN_00bd6720

void FUN_00bd6720(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// ===== 00bd9190 FUN_00bd9190

int FUN_00bd9190(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1;
}



// ===== 00be5760 FUN_00be5760

void FUN_00be5760(float param_1,undefined1 param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int in_EDX;
  
  pfVar1 = (float *)*in_ECX;
  uVar2 = *(undefined4 *)(in_EDX + 0x54);
  *(short *)(pfVar1 + 1) = (short)*(undefined4 *)(in_EDX + 0x50);
  *pfVar1 = *pfVar1 + 1.1920929e-07;
  pfVar1[2] = param_1;
  *(short *)((int)pfVar1 + 6) = (short)uVar2;
  *(undefined1 *)pfVar1 = 1;
  *(undefined1 *)((int)pfVar1 + 1) = param_2;
  *in_ECX = pfVar1 + 4;
  return;
}



