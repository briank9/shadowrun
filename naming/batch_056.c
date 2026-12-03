// ===== 00407ec0 FUN_00407ec0

undefined4 FUN_00407ec0(void)

{
  return 1;
}



// ===== 004081b0 FUN_004081b0

void FUN_004081b0(void)

{
  return;
}



// ===== 00408c30 FUN_00408c30

void FUN_00408c30(void)

{
  FUN_00408bf0();
  w_memset();
  return;
}



// ===== 0040d3e0 FUN_0040d3e0

void FUN_0040d3e0(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e18b8);
}



// ===== 00411340 FUN_00411340

void FUN_00411340(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x21);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x21);
  }
  return;
}



// ===== 004170c0 FUN_004170c0

uint FUN_004170c0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0c32000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40d02000413ba0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 0041a9a0 FUN_0041a9a0

undefined4 FUN_0041a9a0(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = FUN_004665d0(0xc0,DAT_011e18b8);
  if (iVar1 != 0) {
    iVar1 = CSettings_Audio::ctor_dtor();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = param_1;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0x8007000e;
}



// ===== 00428040 FUN_00428040

int FUN_00428040(undefined8 *param_1)

{
  int iVar1;
  int in_ECX;
  int local_18;
  undefined8 local_14;
  undefined8 local_c;
  undefined4 local_4;
  
  local_18 = 0;
  iVar1 = FUN_00b81065(*(undefined4 *)(in_ECX + 4),&local_18);
  if ((-1 < iVar1) && (local_18 != 0)) {
    local_14 = *param_1;
    local_4 = *(undefined4 *)(param_1 + 2);
    local_c = param_1[1];
    iVar1 = FUN_00b7adf4(local_18,&local_14);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}



// ===== 00428770 FUN_00428770

void FUN_00428770(void)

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



// ===== 0042f630 FUN_0042f630

undefined4 FUN_0042f630(void)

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
  
  FUN_0042f530();
  iVar3 = 0;
  iVar1 = FUN_0042e390(*(undefined4 *)(in_ECX + 0x58));
  if (0 < iVar1) {
    do {
      iVar1 = FUN_0042e360(*(undefined4 *)(in_ECX + 0x58));
      if ((iVar1 != 0) && (FUN_00b82e9b(iVar1,&local_2c), local_2c != 0)) {
        FUN_00b813d2(local_2c,L"txt_btnlabel",&local_28);
        FUN_00b813d2(local_2c,L"txt_mapsize",&local_20);
        FUN_00b813d2(local_2c,L"txt_btnlabel12",&local_1c);
        FUN_00b813d2(local_2c,L"txt_mapsize12",&local_18);
        if ((local_28 != 0) && (((local_20 != 0 && (local_1c != 0)) && (local_18 != 0)))) {
          uVar2 = FUN_0042e4e0(*(undefined4 *)(in_ECX + 0x58));
          FUN_00b830bf(local_28,uVar2,local_10);
          local_24 = 0.0;
          FUN_0042e260(local_28,&local_24,local_14);
          FUN_0042e2c0(local_28);
          FUN_0042e2c0(local_20);
          FUN_0042e2c0(local_1c);
          FUN_0042e2c0(local_18);
        }
      }
      iVar3 = iVar3 + 1;
      iVar1 = FUN_0042e390(*(undefined4 *)(in_ECX + 0x58));
    } while (iVar3 < iVar1);
  }
  return 0;
}



// ===== 00430fa0 FUN_00430fa0

int FUN_00430fa0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00430e00();
  if ((iVar1 < 0) || (iVar2 = FUN_00430f60(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00430eb0();
  return iVar1;
}



// ===== 00432100 FUN_00432100

void FUN_00432100(void)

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



// ===== 00433f40 FUN_00433f40

void FUN_00433f40(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00433d80(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 004354e0 FUN_004354e0

int FUN_004354e0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00435320();
  if ((iVar1 < 0) || (iVar2 = FUN_004354a0(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00435440();
  return iVar1;
}



// ===== 004390a0 FUN_004390a0

undefined4 FUN_004390a0(int param_1,undefined4 *param_2)

{
  if (*(char *)(DAT_011e4828 + 0x280) == '\0') {
    *(undefined4 *)(param_1 + 4) = 0;
    *param_2 = 1;
    return 0;
  }
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(DAT_011e4828 + 0x214);
  *param_2 = 1;
  return 0;
}



// ===== 0043adc0 FUN_0043adc0

int FUN_0043adc0(int param_1,int param_2,undefined4 param_3)

{
  FUN_0043a6c0(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// ===== 0044eae0 FUN_0044eae0

void FUN_0044eae0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0044eaa0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0045d1e0 FUN_0045d1e0

void FUN_0045d1e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0045d0c0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0xbf800000;
  return;
}



// ===== 0045dad0 FUN_0045dad0

int FUN_0045dad0(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -8;
    param_3 = param_3 + -8;
    FUN_0045d5b0(param_2);
  }
  return param_3;
}



// ===== 0046e420 FUN_0046e420

undefined4 FUN_0046e420(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 local_44 [2];
  undefined1 auStack_42 [54];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d978;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_44 + -4);
  ExceptionList = &local_c;
  IO::Resource::ctor_dtor(param_1,1,1);
  local_4 = 0;
  uVar2 = FUN_0046dfc0(local_44,param_2,param_3,param_4,uVar1);
  local_4 = 0xffffffff;
  IO::Stream::ctor_dtor();
  ExceptionList = local_c;
  return uVar2;
}



// ===== 0046eeb0 FUN_0046eeb0

void FUN_0046eeb0(void)

{
  FUN_0046ea80();
  return;
}



// ===== 0046f810 FUN_0046f810

void FUN_0046f810(void)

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



// ===== 0046fff0 FUN_0046fff0

void FUN_0046fff0(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x15) != '\0') {
    return;
  }
  FUN_0046fff0(*(undefined4 *)(param_1 + 8));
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



// ===== 004723f0 FUN_004723f0

void FUN_004723f0(void)

{
  int iVar1;
  LPCRITICAL_SECTION p_Var2;
  int iVar3;
  
  iVar3 = DAT_01268e54;
  p_Var2 = DAT_01268d2c;
  iVar1 = DAT_01268d28;
  DAT_01268d30 = 0;
  if (DAT_01268d2c != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(DAT_01268d2c);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(p_Var2,DAT_011e86d8);
  }
  if (DAT_01268d28 != 0) {
    FUN_004720a0();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  DAT_01268d28 = 0;
  if (DAT_01268e54 != 0) {
    FUN_00480100();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar3,DAT_011e86d8);
  }
  return;
}



// ===== 00481b00 FUN_00481b00

void FUN_00481b00(void)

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



// ===== 00481bc0 FUN_00481bc0

void FUN_00481bc0(undefined4 *param_1,void *param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    iVar1 = *(int *)(in_ECX + 8) - (int)param_3 >> 2;
    _DstSize = iVar1 * 4;
    if (0 < iVar1) {
      memmove_s(param_2,_DstSize,param_3,_DstSize);
    }
    *(void **)(in_ECX + 8) = (void *)(_DstSize + (int)param_2);
  }
  *param_1 = param_2;
  return;
}



// ===== 004838b0 FUN_004838b0

void FUN_004838b0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  code *pcVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = *(int *)(in_ECX + 0x28) + -1;
  if (-1 < iVar4) {
    piVar2 = (int *)(*(int *)(in_ECX + 0x30) + iVar4 * 4);
    do {
      if (*piVar2 == param_1) break;
      iVar4 = iVar4 + -1;
      piVar2 = piVar2 + -1;
    } while (-1 < iVar4);
  }
  if (param_1 == 0) {
    if (iVar4 < *(int *)(in_ECX + 0x28) + -1) {
      do {
        puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x30) + iVar4 * 4);
        *puVar1 = puVar1[1];
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(in_ECX + 0x28) + -1);
    }
    *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + -1;
    return;
  }
  pcVar3 = DecodePointer(DAT_01277958);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(param_1);
  }
  if (iVar4 < *(int *)(in_ECX + 0x28) + -1) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0x30) + iVar4 * 4) =
           *(undefined4 *)(*(int *)(in_ECX + 0x30) + 4 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x28) + -1);
  }
  *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + -1;
  FUN_00486f50();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e86d8);
}



// ===== 00484520 FUN_00484520

void FUN_00484520(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = DAT_0126dea0;
  if (DAT_0126dea0 == 0) {
    DAT_0126dea0 = 0;
    return;
  }
  puVar1 = (undefined4 *)(DAT_0126dea0 + 4);
  if (*(int *)(DAT_0126dea0 + 4) == 0) {
    *puVar1 = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar2,DAT_011e86d8);
  }
  FUN_0041f490(*(int *)(DAT_0126dea0 + 4),*(undefined4 *)(DAT_0126dea0 + 8),DAT_0126dea0);
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*puVar1,DAT_011e86d8);
}



// ===== 00489150 FUN_00489150

void FUN_00489150(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xc))();
  return;
}



// ===== 0048e170 FUN_0048e170

void FUN_0048e170(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_004b8380();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0048f3f0 FUN_0048f3f0

int * FUN_0048f3f0(int *param_1,int param_2)

{
  int aiStack_44 [3];
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  uStack_10 = 0x10;
  iStack_14 = param_2;
  uStack_18 = 0x48f40f;
  (**(code **)(*param_1 + 0x1c))();
  uStack_18 = 0x10;
  iStack_1c = param_2 + 0x10;
  uStack_20 = 0x48f41e;
  (**(code **)(*param_1 + 0x1c))();
  uStack_20 = 4;
  iStack_24 = param_2 + 0x20;
  uStack_28 = 0x48f42d;
  (**(code **)(*param_1 + 0x1c))();
  uStack_28 = 4;
  iStack_2c = param_2 + 0x24;
  uStack_30 = 0x48f43c;
  (**(code **)(*param_1 + 0x1c))();
  uStack_30 = 4;
  iStack_34 = param_2 + 0x28;
  uStack_38 = 0x48f44b;
  (**(code **)(*param_1 + 0x1c))();
  uStack_38 = 4;
  aiStack_44[2] = param_2 + 0x2c;
  aiStack_44[1] = 0x48f45a;
  (**(code **)(*param_1 + 0x1c))();
  aiStack_44[1] = 8;
  aiStack_44[0] = param_2 + 0x30;
  (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*param_1 + 0x1c))(aiStack_44 + 2,4);
  (**(code **)(*param_1 + 0x1c))(aiStack_44,4);
  return param_1;
}



// ===== 00490670 FUN_00490670

char FUN_00490670(void *param_1,rsize_t param_2)

{
  LONG *Destination;
  LONG LVar1;
  int iVar2;
  LONG *in_ECX;
  int Exchange;
  bool bVar3;
  
  Destination = in_ECX + 1;
  iVar2 = in_ECX[1];
  do {
    if (iVar2 < 0) {
      return '\x01';
    }
    Exchange = iVar2 + 1;
    LVar1 = InterlockedCompareExchange(Destination,Exchange,iVar2);
    bVar3 = iVar2 != LVar1;
    iVar2 = LVar1;
  } while (bVar3);
  iVar2 = *in_ECX;
  do {
    if (0xfff4 < iVar2 + param_2) {
      do {
        iVar2 = Exchange + -1;
        if (-1 < Exchange) {
          iVar2 = Exchange + 0x7fffffff;
        }
        LVar1 = InterlockedCompareExchange(Destination,iVar2,Exchange);
        bVar3 = Exchange != LVar1;
        Exchange = LVar1;
      } while (bVar3);
      return (-1 < LVar1) + '\x01';
    }
    LVar1 = InterlockedCompareExchange(in_ECX,iVar2 + param_2,iVar2);
    bVar3 = iVar2 != LVar1;
    iVar2 = LVar1;
  } while (bVar3);
  memcpy_s((void *)(LVar1 + 0xc + (int)in_ECX),param_2,param_1,param_2);
  do {
    LVar1 = InterlockedCompareExchange(Destination,Exchange + -1,Exchange);
    bVar3 = Exchange != LVar1;
    Exchange = LVar1;
  } while (bVar3);
  return '\0';
}



// ===== 00494fe0 FUN_00494fe0

undefined1 FUN_00494fe0(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30188;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = w_wcstoul(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// ===== 00496120 FUN_00496120

void FUN_00496120(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30608;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FUN_00467e60(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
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



// ===== 0049c300 FUN_0049c300

void FUN_0049c300(void)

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



// ===== 004a40e0 FUN_004a40e0

undefined4 FUN_004a40e0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  int local_c;
  int local_8;
  
  local_c = 1;
  local_8 = *(int *)(in_ECX + 0x94);
  if (in_ECX == param_1) {
    uVar1 = 1;
  }
  else {
    for (; local_8 != 0; local_8 = *(int *)(local_8 + 0x94)) {
      if (local_8 == param_1) {
        return 1;
      }
      if (3 < local_c) {
        return 1;
      }
      local_c = local_c + 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 004a4620 FUN_004a4620

undefined4 FUN_004a4620(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x94);
}



// ===== 004ab460 FUN_004ab460

void FUN_004ab460(void)

{
  if (DAT_01277a1c != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a1c)(1);
  }
  DAT_01277a1c = (undefined4 *)0x0;
  return;
}



// ===== 004ab620 FUN_004ab620

undefined4 FUN_004ab620(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) < 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x1c) + *(int *)(in_ECX + 0x24) * 4) + 8);
}



// ===== 004ac3d0 FUN_004ac3d0

undefined4 * FUN_004ac3d0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  return in_ECX;
}



// ===== 004ad520 FUN_004ad520

void FUN_004ad520(void)

{
  if (DAT_01277a20 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a20)(1);
  }
  DAT_01277a20 = (undefined4 *)0x0;
  return;
}



// ===== 004b67c0 FUN_004b67c0

void FUN_004b67c0(int *param_1)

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



// ===== 004bb200 FUN_004bb200

void FUN_004bb200(void)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int *in_ECX;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int local_2c;
  int local_c;
  undefined4 *local_8;
  int local_4;
  
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    if (in_ECX[5] < iVar1) {
      in_ECX[5] = iVar1;
    }
    if (in_ECX[7] < iVar1) {
      uVar2 = in_ECX[5];
      iVar14 = in_ECX[4];
      local_c = iVar14;
      if (uVar2 != in_ECX[7]) {
        if ((int)uVar2 < 1) {
          pvVar3 = (void *)in_ECX[6];
          if (pvVar3 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar3,0x10,*(int *)((int)pvVar3 + -4),FUN_004b9800);
                    /* WARNING: Subroutine does not return */
            FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
          }
          in_ECX[6] = 0;
        }
        else {
          uVar12 = -(uint)((int)((ulonglong)uVar2 * 0x10 >> 0x20) != 0) |
                   (uint)((ulonglong)uVar2 * 0x10);
          puVar8 = (uint *)std::bad_alloc::ctor_dtor
                                     (-(uint)(0xfffffffb < uVar12) | uVar12 + 4,&DAT_011e86e0);
          if (puVar8 == (uint *)0x0) {
            puVar13 = (uint *)0x0;
          }
          else {
            puVar13 = puVar8 + 1;
            *puVar8 = uVar2;
            _eh_vector_constructor_iterator_
                      (puVar13,0x10,uVar2,(_func_void_void_ptr *)&LAB_004b9920,FUN_004b9800);
            iVar14 = local_c;
          }
          if (in_ECX[6] != 0) {
            iVar16 = in_ECX[7];
            if (iVar14 < in_ECX[7]) {
              iVar16 = iVar14;
            }
            if (iVar16 != 0) {
              iVar14 = iVar16 << 4;
              do {
                iVar14 = iVar14 + -0x10;
                iVar16 = iVar16 + -1;
                FUN_004ba990(in_ECX[6] + iVar14);
              } while (iVar16 != 0);
            }
            pvVar3 = (void *)in_ECX[6];
            if (pvVar3 != (void *)0x0) {
              _eh_vector_destructor_iterator_(pvVar3,0x10,*(int *)((int)pvVar3 + -4),FUN_004b9800);
                    /* WARNING: Subroutine does not return */
              FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
            }
          }
// ===== 004d4750 FUN_004d4750

int FUN_004d4750(void)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)DAT_0127905c >> 8);
  if ((DAT_0127905c == 0) || (*(int *)(DAT_0127905c + 0xa8) != 9)) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}



// ===== 004db430 FUN_004db430

void FUN_004db430(void)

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



// ===== 004debe0 FUN_004debe0

void FUN_004debe0(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_004dc8d0(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x15);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x15);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x15);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x15);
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



// ===== 004e10b0 FUN_004e10b0

void FUN_004e10b0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x1c),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  return;
}



// ===== 004e1b40 FUN_004e1b40

void FUN_004e1b40(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_004dfbb0(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x15);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x15);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x15);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x15);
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



// ===== 004e2d20 FUN_004e2d20

undefined4 * FUN_004e2d20(undefined4 *param_1,int *param_2,undefined4 param_3)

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
    cVar3 = FUN_00438410(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = FUN_00438410(iVar2 + 0xc,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = FUN_00438410(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      FUN_004db430();
      cVar3 = FUN_00438410(param_2 + 3,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_00438410(param_2 + 3,param_3);
    if (cVar3 != '\0') {
      FUN_004dafd0();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_00438410(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_004e2e9b;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_004e2e9b:
  puVar4 = (undefined4 *)FUN_004e1a30(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 004e4540 FUN_004e4540

undefined4 FUN_004e4540(undefined4 *param_1,AkBankStatus param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  AKRESULT AVar5;
  int in_ECX;
  
  puVar2 = param_1;
  iVar1 = *(int *)(in_ECX + 0x10);
  piVar3 = (int *)FUN_004de170(&param_1,param_1);
  if (*piVar3 == *(int *)(iVar1 + 0xc)) {
    puVar4 = (undefined4 *)FUN_004e3c90(puVar2);
    if (param_2 == 0) {
      *puVar4 = 0;
    }
    else {
      *puVar4 = *(undefined4 *)(param_2 + 4);
    }
  }
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AVar5 = AK::SoundEngine::LoadBank((wchar_t *)*puVar2,-1,&param_2,(ulong *)&param_1);
    if (AVar5 != 1) {
      return 0;
    }
  }
  return 1;
}



// ===== 004e5050 FUN_004e5050

void FUN_004e5050(void)

{
  int in_ECX;
  
  if (*(ulong *)(in_ECX + 0xc) != 0xffffffff) {
    AK::SoundEngine::PostEvent
              (*(ulong *)(in_ECX + 0xc),*(ulong *)(in_ECX + 0x10),(AkCustomParamType *)0x0);
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x14);
  }
  return;
}



// ===== 004e8910 FUN_004e8910

void FUN_004e8910(int *param_1,int param_2,undefined4 param_3)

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
  FUN_004e8750(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 004f6b40 FUN_004f6b40

void FUN_004f6b40(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_4;
  
  iVar9 = DAT_0127920c;
  iVar8 = DAT_01279208;
  iVar7 = DAT_01279204;
  iVar6 = DAT_01279200;
  iVar5 = DAT_012791fc;
  iVar4 = DAT_012791f8;
  iVar3 = DAT_012791f4;
  iVar2 = DAT_012791f0;
  iVar1 = DAT_012791e4;
  if (DAT_012791e4 != 0) {
    local_4 = DAT_012791e4;
    FUN_004f6890(&local_4);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  DAT_012791e4 = 0;
  if (DAT_012791f0 != 0) {
    local_4 = DAT_012791f0;
    FUN_004f6890(&local_4);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar2,DAT_011e86d8);
  }
  DAT_012791f0 = 0;
  if (DAT_012791f4 != 0) {
    local_4 = DAT_012791f4;
    FUN_004f6890(&local_4);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar3,DAT_011e86d8);
  }
  DAT_012791f4 = 0;
  if (DAT_012791f8 != 0) {
    local_4 = DAT_012791f8;
    FUN_004f6890(&local_4);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar4,DAT_011e86d8);
  }
  DAT_012791f8 = 0;
  if (DAT_012791fc != 0) {
    local_4 = DAT_012791fc;
    FUN_004f6890(&local_4);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar5,DAT_011e86d8);
  }
  DAT_012791fc = 0;
  if (DAT_01279200 != 0) {
    local_4 = DAT_01279200;
    FUN_004f6890(&local_4);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar6,DAT_011e86d8);
  }
  DAT_01279200 = 0;
  if (DAT_01279204 != 0) {
    local_4 = DAT_01279204;
    FUN_004f6890(&local_4);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar7,DAT_011e86d8);
  }
  DAT_01279204 = 0;
  if (DAT_01279208 != 0) {
    local_4 = DAT_01279208;
    FUN_004f6890(&local_4);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar8,DAT_011e86d8);
  }
  DAT_01279208 = 0;
// ===== 004ffff0 FUN_004ffff0

void FUN_004ffff0(undefined4 *param_1)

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
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  in_ECX[0x12] = param_1[0x12];
  in_ECX[0x13] = param_1[0x13];
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x15] = param_1[0x15];
  in_ECX[0x16] = param_1[0x16];
  in_ECX[0x17] = param_1[0x17];
  in_ECX[0x18] = param_1[0x18];
  in_ECX[0x19] = param_1[0x19];
  in_ECX[0x1a] = param_1[0x1a];
  in_ECX[0x1b] = param_1[0x1b];
  return;
}



// ===== 00506970 FUN_00506970

void FUN_00506970(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int extraout_ECX;
  uint uVar6;
  uint uStack_54;
  undefined8 local_44;
  undefined8 local_3c;
  undefined8 local_34;
  undefined8 local_2c;
  undefined8 local_24;
  undefined8 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e351f0;
  local_10 = ExceptionList;
  uStack_54 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_54;
  ExceptionList = &local_10;
  local_44 = *param_3;
  iVar3 = *(int *)(in_ECX + 4);
  local_3c = param_3[1];
  local_34 = param_3[2];
  local_2c = param_3[3];
  local_24 = param_3[4];
  local_1c = param_3[5];
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(in_ECX + 0xc) - iVar3) / 0x30;
  }
  if (param_2 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x30;
    }
    puVar1 = &uStack_54;
    if (0x5555555U - iVar2 < param_2) {
      std::length_error::ctor_dtor();
      iVar3 = extraout_ECX;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x30;
    }
    if (uVar6 < iVar2 + param_2) {
      if (0x5555555 - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0x30;
      }
      if (uVar6 < iVar3 + param_2) {
        iVar3 = FUN_00504d40();
        uVar6 = iVar3 + param_2;
      }
// ===== 00513cf0 FUN_00513cf0

void FUN_00513cf0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0052aae0 FUN_0052aae0

int * FUN_0052aae0(int *param_1,undefined4 param_2,int param_3)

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
      if (*(int *)(iVar5 + 0x20) != 0) {
        piVar6 = (int *)(**(code **)(iVar5 + 0x44))(param_1);
        if (piVar6 == (int *)0x0) {
          FUN_0048f100(unaff_retaddr,L"%s: Couldn\'t allocate a ent!",*(undefined4 *)(iVar5 + 4));
          return (int *)0x0;
        }
        (**(code **)(*piVar2 + 0x18))(auStack_18 + 0xc,4);
        pcVar1 = *(code **)(*piVar6 + 4);
        piVar6[0x19] = unaff_retaddr;
        (*pcVar1)(piVar2,auStack_18 + 0xc,uStack_8);
        (**(code **)(*piVar6 + 0xc))(uStack_8);
        if (0 < *(int *)(uStack_8 + 0xc)) {
          FUN_0048f100(uStack_8,L"Class %s couldn\'t create a ent!",*(undefined4 *)(iVar5 + 4));
          return piVar6;
        }
        cVar4 = FUN_00488ca0(iVar5);
        if (cVar4 == '\0') {
          FUN_0048f100(uStack_8,L"Class %s shouldn\'t build a %s type object",
                       *(undefined4 *)(iVar5 + 4),*(undefined4 *)(piVar6[2] + 4));
        }
        return piVar6;
      }
      FUN_0048f100(unaff_retaddr,L"Class %s need to set its ent factory",*(undefined4 *)(iVar5 + 4))
      ;
    }
  }
  (**(code **)(*piVar2 + 0x18))(auStack_18 + 8,4);
  piVar2[4] = piVar2[4] + 4;
  if ((uint)piVar2[5] < (uint)piVar2[4]) {
    piVar2[5] = piVar2[4];
  }
  return (int *)0x0;
}



// ===== 0052c760 FUN_0052c760

void FUN_0052c760(void)

{
  undefined4 *puVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  int iVar4;
  int in_ECX;
  wchar_t *pwVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int local_8;
  
  if (DAT_01279030 != 0) {
    if (*(int *)(in_ECX + 0x10) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 0x14) - *(int *)(in_ECX + 0x10) >> 3;
    }
    iVar7 = 0;
    local_8 = -1;
    if (0 < iVar6) {
      do {
        puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x10) + iVar7 * 8);
        pwVar3 = (wchar_t *)*puVar1;
        pwVar5 = L"init.bnk";
        do {
          wVar2 = *pwVar3;
          bVar8 = (ushort)wVar2 < (ushort)*pwVar5;
          if (wVar2 != *pwVar5) {
LAB_0052c7d6:
            iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_0052c7db;
          }
          if (wVar2 == L'\0') break;
          wVar2 = pwVar3[1];
          bVar8 = (ushort)wVar2 < (ushort)pwVar5[1];
          if (wVar2 != pwVar5[1]) goto LAB_0052c7d6;
          pwVar3 = pwVar3 + 2;
          pwVar5 = pwVar5 + 2;
        } while (wVar2 != L'\0');
        iVar4 = 0;
LAB_0052c7db:
        if (iVar4 == 0) {
          local_8 = iVar7;
        }
        else {
          FUN_004e1c00(puVar1);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar6);
      if (local_8 != -1) {
        FUN_004e1c00(*(int *)(in_ECX + 0x10) + local_8 * 8);
      }
    }
  }
  return;
}



// ===== 0052cc90 FUN_0052cc90

void FUN_0052cc90(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  LONG LVar2;
  
  while( true ) {
    if (param_1 == param_2) {
      return;
    }
    if ((*param_1 != 0) && (LVar2 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar2 == 0))
    break;
    iVar1 = *param_3;
    *param_1 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    param_1[1] = param_3[1];
    param_1 = param_1 + 2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*param_1 + -4,DAT_011e86d8);
}



// ===== 0052ce80 FUN_0052ce80

void FUN_0052ce80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0052c9f0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 0052d040 FUN_0052d040

void FUN_0052d040(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    do {
      if (param_1 != (int *)0x0) {
        iVar1 = *param_3;
        *param_1 = iVar1;
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(iVar1 + -4));
        }
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// ===== 0053c2e0 FUN_0053c2e0

void FUN_0053c2e0(undefined4 param_1)

{
  code *pcVar1;
  
  FUN_00561990(param_1);
  pcVar1 = DecodePointer(DAT_012798a0);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1);
  }
  return;
}



// ===== 00545910 FUN_00545910

void FUN_00545910(undefined4 param_1)

{
  int in_ECX;
  
  FUN_0049bb60(param_1);
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined2 *)(in_ECX + 0x66) = 0;
  *(undefined2 *)(in_ECX + 0x5c) = 0;
  *(undefined2 *)(in_ECX + 0x5e) = 0;
  *(undefined2 *)(in_ECX + 0x60) = 0;
  *(undefined2 *)(in_ECX + 0x62) = 0;
  *(undefined2 *)(in_ECX + 100) = 0;
  return;
}



// ===== 005511a0 FUN_005511a0

int FUN_005511a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00558880(&param_4,param_2,0xb,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_4;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  FUN_0057f7c0(param_1,param_3);
  return iVar1;
}



// ===== 0055d7a0 FUN_0055d7a0

void FUN_0055d7a0(undefined4 *param_1,int *param_2)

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
  if (*(char *)((int)puVar5[1] + 0x21) == '\0') {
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
    } while (*(char *)((int)puVar4 + 0x21) == '\0');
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
    FUN_00555420();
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



// ===== 00560110 FUN_00560110

void FUN_00560110(void)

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



// ===== 00566490 FUN_00566490

float10 FUN_00566490(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    return (float10)*(float *)(in_ECX + 0x13c);
  }
  return (float10)0.0027777778;
}



// ===== 0057d630 FUN_0057d630

void FUN_0057d630(void)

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
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// ===== 0057f890 FUN_0057f890

void FUN_0057f890(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined2 *puVar4;
  int *piVar5;
  
  cVar1 = FUN_005518d0(param_1);
  if (cVar1 != '\0') {
    piVar5 = (int *)(param_4 * 0x10 + *(int *)(*(int *)(in_ECX + 0x40) + 0x44));
    iVar3 = 0;
    puVar4 = (undefined2 *)piVar5[2];
    if (0 < *piVar5) {
      do {
        iVar2 = FUN_00553e40(param_1,*puVar4);
        if (iVar2 != 0) {
          FUN_0057f840(param_1,param_2,param_3,puVar4);
        }
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + 6;
      } while (iVar3 < *piVar5);
    }
  }
  return;
}



// ===== 0057fcf0 FUN_0057fcf0

undefined1 FUN_0057fcf0(void)

{
  return 1;
}



// ===== 00582100 FUN_00582100

void FUN_00582100(void)

{
  FUN_00480d20();
  return;
}



// ===== 00584950 FUN_00584950

void FUN_00584950(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_00584670(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// ===== 00586f70 FUN_00586f70

void FUN_00586f70(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x15) != '\0') {
    return;
  }
  FUN_00586f70(*(undefined4 *)(param_1 + 8));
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



// ===== 0058bef0 FUN_0058bef0

void FUN_0058bef0(void)

{
  FUN_00480d20();
  return;
}



// ===== 0058e980 FUN_0058e980

int FUN_0058e980(int param_1,int param_2,undefined4 param_3)

{
  FUN_0058d540(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// ===== 0058f230 FUN_0058f230

void FUN_0058f230(uint param_1)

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
  puStack_c = &LAB_00e3b070;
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
    FUN_0058cbc0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 005926c0 FUN_005926c0

void FUN_005926c0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_005925a0(uVar3,param_2,&param_3);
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
// ===== 00592c50 FUN_00592c50

int FUN_00592c50(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *in_ECX;
  int iVar3;
  undefined1 auStack_28 [8];
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uVar1 = param_3;
  iVar3 = ((int)(param_1 - in_ECX[2]) >> 2) * 0x20 + param_2;
  if (param_3 != 0) {
    uVar2 = *in_ECX;
    if (-uVar2 - 1 < param_3) {
      uStack_14 = 0x592c87;
      uVar2 = std::length_error::ctor_dtor();
    }
    uStack_14 = 0;
    uStack_18 = uVar2 + 0x1f + uVar1 >> 5;
    uStack_1c = 0x592c99;
    FUN_00592be0();
    uVar2 = *in_ECX;
    if (uVar2 == 0) {
      *in_ECX = uVar1;
      return iVar3;
    }
    param_1 = in_ECX[2];
    param_2 = 0;
    if (uVar2 != 0) {
      uStack_18 = 0x592cc9;
      uStack_14 = uVar2;
      FUN_005909f0();
    }
    uStack_18 = in_ECX[2];
    *in_ECX = uVar2 + uVar1;
    uStack_14 = 0;
    uStack_1c = *in_ECX;
    if (uStack_1c != 0) {
      uStack_20 = 0x592cea;
      FUN_005909f0();
    }
    uStack_20 = param_1;
    uStack_1c = param_2;
    param_1 = in_ECX[2];
    param_2 = 0;
    FUN_00591d40(auStack_28,iVar3);
    FUN_005922c0(&param_1);
  }
  return iVar3;
}



// ===== 00598ba0 FUN_00598ba0

void FUN_00598ba0(undefined4 *param_1)

{
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_00598270(in_ECX + 0x6c);
  *param_1 = local_c;
  param_1[1] = local_8;
  param_1[2] = local_4;
  return;
}



// ===== 0059ec10 FUN_0059ec10

void FUN_0059ec10(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 4;
    } while (param_2 != 0);
  }
  return;
}



// ===== 005a04f0 FUN_005a04f0

void FUN_005a04f0(void)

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



// ===== 005a1610 FUN_005a1610

void FUN_005a1610(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_005a09c0(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 005b0f40 FUN_005b0f40

void FUN_005b0f40(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
        *(undefined4 *)((int)param_1 + 0xc) = *(undefined4 *)((int)param_3 + 0xc);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// ===== 005b1be0 FUN_005b1be0

void FUN_005b1be0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 4) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 4))) {
    FUN_005b1610(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_005b0f40(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x10;
  return;
}



// ===== 005b8fe0 FUN_005b8fe0

void FUN_005b8fe0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 6) = 1;
  *(undefined1 *)((int)puVar1 + 0x19) = 0;
  return;
}



// ===== 005bd860 FUN_005bd860

int FUN_005bd860(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  cVar1 = FUN_005ce750();
  if ((cVar1 != '\0') || (iVar2 = in_ECX + 0x200, *(char *)(in_ECX + 0x444) != '\0')) {
    iVar2 = in_ECX + 0x170;
  }
  return iVar2;
}



// ===== 005c16d0 FUN_005c16d0

int FUN_005c16d0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x88) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0x8c) - *(int *)(in_ECX + 0x88) >> 2;
}



// ===== 005c2de0 FUN_005c2de0

void FUN_005c2de0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3e0d0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar6 = *(int *)(in_ECX + 4);
  uVar1 = param_3 - param_2 >> 2;
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(in_ECX + 0xc) - iVar6 >> 2;
  }
  if (uVar1 != 0) {
    if (iVar6 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar6 >> 2;
    }
    uVar2 = uVar1;
    if (0x3fffffffU - iVar5 < uVar1) {
      uVar2 = std::length_error::ctor_dtor();
      iVar6 = extraout_ECX;
    }
    if (iVar6 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar6 >> 2;
    }
    if (uVar7 < iVar5 + uVar2) {
      if (0x3fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar6 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(in_ECX + 8) - iVar6 >> 2;
      }
      if (uVar7 < iVar5 + uVar2) {
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(in_ECX + 8) - iVar6 >> 2;
        }
        uVar7 = iVar6 + uVar2;
      }
      iVar5 = std::bad_alloc::ctor_dtor(uVar7);
      local_8 = 0;
      uVar3 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = FUN_005bf7e0(param_2,param_3,uVar3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar6 = *(int *)(in_ECX + 4);
      if (iVar6 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar6 >> 2;
// ===== 005ce750 FUN_005ce750

undefined1 FUN_005ce750(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x442);
}



// ===== 005d5e00 FUN_005d5e00

void FUN_005d5e00(undefined4 param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  BOOL BVar3;
  LPVOID pvVar4;
  int in_ECX;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  BVar3 = TryEnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa80));
  if (BVar3 == 1) {
    *(int *)(in_ECX + 0xab0) = *(int *)(in_ECX + 0xab0) + 1;
    pvVar4 = TlsGetValue(DAT_01268dec);
    *(LPVOID *)(in_ECX + 0xab4) = pvVar4;
    FUN_005e98a0(param_1,param_2);
    if ((*(int *)(in_ECX + 0xa4c) != 0) &&
       (param_2 < (uint)((*(int *)(in_ECX + 0xa50) - *(int *)(in_ECX + 0xa4c)) / 0x24))) {
      iVar2 = *(int *)(in_ECX + 0xa4c);
      local_c = *(float *)(iVar2 + 0x18 + param_2 * 0x24) + 0.2;
      local_10 = *(float *)(iVar2 + 0x14 + param_2 * 0x24) - 0.2;
      local_8 = *(float *)(iVar2 + 0x1c + param_2 * 0x24) - 0.2;
      local_4 = 0xff96dcb4;
      FUN_005d5d00(&local_10);
      local_10 = local_10 + 0.4;
      FUN_005d5d00(&local_10);
      FUN_005d5d00(&local_10);
      local_8 = local_8 + 0.4;
      FUN_005d5d00(&local_10);
      FUN_005d5d00(&local_10);
      local_10 = local_10 - 0.4;
      FUN_005d5d00(&local_10);
      FUN_005d5d00(&local_10);
      local_8 = local_8 - 0.4;
      FUN_005d5d00(&local_10);
    }
    piVar1 = (int *)(in_ECX + 0xab0);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined4 *)(in_ECX + 0xab4) = 0;
    }
    *(undefined1 *)(in_ECX + 0xa60) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa80));
  }
  return;
}



// ===== 005d8d10 FUN_005d8d10

void FUN_005d8d10(int param_1)

{
  undefined2 *in_ECX;
  int iVar1;
  
  param_1 = param_1 - (int)in_ECX;
  iVar1 = 0x10;
  do {
    *in_ECX = *(undefined2 *)(param_1 + (int)in_ECX);
    in_ECX = in_ECX + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 005f0480 FUN_005f0480

undefined1 FUN_005f0480(void)

{
  char cVar1;
  uint uVar2;
  int *in_ECX;
  undefined1 uVar3;
  int iVar4;
  
  if ((*in_ECX != 5) && (*in_ECX != 6)) {
    return 0;
  }
  uVar3 = 0;
  if (*in_ECX == 6) {
    iVar4 = in_ECX[0x1e];
  }
  else {
    iVar4 = in_ECX[0x1d];
  }
  cVar1 = FUN_005d4020();
  if (cVar1 != '\0') {
    uVar3 = 0;
    if (*(int *)(iVar4 + 0x164) == 2) {
      FUN_005d3b30();
      uVar2 = 0;
      if (*(int *)(iVar4 + 0xa4c) != 0) {
        uVar2 = (*(int *)(iVar4 + 0xa50) - *(int *)(iVar4 + 0xa4c)) / 0x24;
      }
      if (uVar2 <= (uint)in_ECX[0x14]) {
        uVar3 = 1;
      }
    }
    w_LeaveCriticalSection();
  }
  return uVar3;
}



// ===== 005f0500 FUN_005f0500

uint FUN_005f0500(void)

{
  uint uVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar1 = *in_ECX;
  if ((uVar1 == 5) || (*in_ECX == 6)) {
    uVar1 = *in_ECX;
    if (uVar1 == 6) {
      uVar2 = in_ECX[0x1e];
    }
    else {
      uVar2 = in_ECX[0x1d];
    }
    if (*(int *)(uVar2 + 0x164) == 2) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}



// ===== 005f85c0 FUN_005f85c0

void FUN_005f85c0(void)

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



// ===== 006086a0 FUN_006086a0

bool FUN_006086a0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 *local_4;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  local_4 = in_ECX;
  iVar1 = swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar1 * 4),L"%d %d %d",&param_2,&param_1,
                    &local_4);
  *in_ECX = param_2;
  in_ECX[1] = param_1;
  in_ECX[2] = local_4;
  return iVar1 == 3;
}



// ===== 0060a070 FUN_0060a070

void FUN_0060a070(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  param_1[4] = param_2[3];
  param_1[5] = param_2[4];
  uVar1 = param_2[5];
  param_1[7] = 0;
  param_1[6] = uVar1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  uVar1 = param_2[2];
  param_1[3] = 0;
  param_1[2] = uVar1;
  return;
}



// ===== 006199e0 FUN_006199e0

undefined4 * FUN_006199e0(undefined4 *param_1,int *param_2,uint *param_3)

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
    if ((param_3[1] <= (uint)param_2[5]) &&
       ((param_3[1] < (uint)param_2[5] || (*param_3 < (uint)param_2[4])))) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = FUN_0049b290(iVar2 + 0x10,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = FUN_0049b290(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      FUN_006185d0();
      cVar3 = FUN_0049b290(param_2 + 4,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_0049b290(param_2 + 4,param_3);
    if (cVar3 != '\0') {
      FUN_00618530();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_0049b290(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_00619b62;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_00619b62:
  puVar4 = (undefined4 *)FUN_00619890(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 00625f30 FUN_00625f30

void FUN_00625f30(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e410a8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  iVar1 = in_ECX[3];
  local_4 = 0;
  piVar3 = TlsGetValue(DAT_0195b754);
  piVar3[8] = iVar1;
  if (iVar1 == piVar3[10]) {
    (**(code **)(*piVar3 + 0x18))(iVar1,uVar2);
  }
  iVar1 = in_ECX[2];
  local_4 = 0xffffffff;
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,iVar1 * 4,0x15);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00629dc0 FUN_00629dc0

void FUN_00629dc0(int param_1)

{
  TlsGetValue(DAT_0195b754);
  FUN_00a49ce0(param_1,*(undefined2 *)(param_1 + 4),0x32);
  return;
}



// ===== 006429e0 FUN_006429e0

void FUN_006429e0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int *in_ECX;
  undefined *puVar3;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e428ec;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  puVar3 = DAT_0153d170;
  if (DAT_0153d170 == (undefined *)0x0) {
    FUN_00633280(uVar2);
    w_EnterCriticalSection();
    if (DAT_0153d170 == (undefined *)0x0) {
      if ((DAT_0153d16c & 1) == 0) {
        DAT_0153d16c = DAT_0153d16c | 1;
        local_4 = 0;
        FUN_00633920(1,"dyconet:status");
        local_4 = 0xffffffff;
      }
      DAT_0153d170 = &DAT_0153d160;
    }
    puVar3 = DAT_0153d170;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    FUN_006337a0(puVar3,"%s: received request leave message",in_ECX[0x1be]);
  }
  if (*(int *)(*(int *)(param_1 + 8) + 0x8080) == in_ECX[0x32a]) {
    local_10 = (void *)0xa;
    (**(code **)(*in_ECX + 0x14))(&local_10);
    in_ECX[0x1f] = 4;
    ExceptionList = local_10;
    return;
  }
  puVar3 = DAT_0153d15c;
  if (DAT_0153d15c == (undefined *)0x0) {
    FUN_00633280(uVar2);
    w_EnterCriticalSection();
    if (DAT_0153d15c == (undefined *)0x0) {
      if ((DAT_0153d16c & 2) == 0) {
        DAT_0153d16c = DAT_0153d16c | 2;
        local_4 = 1;
        FUN_00633920(1,"dyconet:status");
        local_4 = 0xffffffff;
      }
      DAT_0153d15c = &DAT_0153d150;
    }
    puVar3 = DAT_0153d15c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x8080);
    if (*(char *)(puVar1 + 1) == '\0') {
      (**(code **)*puVar1)();
    }
    FUN_006337a0(puVar3,"rejecting request leave message sent by %s as they are not the authority",
                 puVar1 + 1);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00658ec0 FUN_00658ec0

undefined4 FUN_00658ec0(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  int *piVar4;
  
  piVar4 = *(int **)(in_ECX + 0xc);
  piVar1 = (int *)(in_ECX + 0x14);
  uVar2 = 0;
  if (piVar4 != piVar1) {
    do {
      if (*piVar4 == *param_1) break;
      piVar4 = (int *)piVar4[2];
    } while (piVar4 != piVar1);
    if (piVar4 != piVar1) {
      puVar3 = (undefined4 *)FUN_00658d70(param_1);
      uVar2 = *puVar3;
    }
  }
  return uVar2;
}



// ===== 0065cff0 FUN_0065cff0

void FUN_0065cff0(uint param_1,uint param_2)

{
  int in_ECX;
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  
  uVar2 = param_1 >> 3;
  param_1 = param_1 & 7;
  if (param_1 != 0) {
    uVar1 = 8 - param_1;
    if (param_2 < 8 - param_1) {
      uVar1 = param_2;
    }
    pbVar3 = (byte *)(*(int *)(in_ECX + 8) + uVar2);
    param_2 = param_2 - uVar1;
    *pbVar3 = *pbVar3 & ~(('\x01' << ((byte)uVar1 & 0x1f)) + -1 << (sbyte)param_1);
    uVar2 = uVar2 + 1;
  }
  if (7 < param_2) {
    uVar1 = param_2 >> 3;
    w_memset(*(int *)(in_ECX + 8) + uVar2,0,uVar1);
    param_2 = param_2 + uVar1 * -8;
    uVar2 = uVar2 + uVar1;
  }
  if (param_2 != 0) {
    pbVar3 = (byte *)(uVar2 + *(int *)(in_ECX + 8));
    *pbVar3 = *pbVar3 & ~(('\x01' << ((byte)param_2 & 0x1f)) - 1U);
  }
  return;
}



// ===== 0065de90 FUN_0065de90

void FUN_0065de90(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x30) != '\0') {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 8),10);
    *(undefined1 *)(in_ECX + 0x30) = 0;
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  if (*(char *)(in_ECX + 0x33) != '\0') {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0x28),0xb);
    *(undefined4 *)(in_ECX + 0x28) = 0;
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0x2c),0xb);
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// ===== 00663c70 FUN_00663c70

void FUN_00663c70(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  iVar2 = 0x3ff;
  puVar1 = in_ECX;
  do {
    puVar1[4] = 0;
    puVar1[5] = 0x80000000;
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + 4;
  } while (-1 < iVar2);
  *in_ECX = 0;
  w_memset(in_ECX + 2,0,0x4000);
  return;
}



// ===== 006699e0 FUN_006699e0

void FUN_006699e0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  int *in_ECX;
  undefined *puVar6;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined *puStack_4;
  
  puStack_4 = (undefined *)0xffffffff;
  puStack_8 = &LAB_00e45dde;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  FUN_00670730(param_3);
  local_18 = in_ECX[2];
  if (local_18 != in_ECX[1]) {
    do {
      puVar1 = (undefined4 *)in_ECX[local_18 + 3];
      if (((puVar1 != (undefined4 *)0x0) && (puVar1[0xc] == 0)) && (puVar1[0xd] == -0x80000000)) {
        cVar4 = FUN_00670a70(puVar1);
        if (cVar4 != '\0') break;
        FUN_006707e0(puVar1);
        puVar1[0xc] = param_1;
        puVar1[0xd] = param_2;
        if (puVar1[0xe] != 0) {
          (*(code *)**(undefined4 **)puVar1[0xe])(uVar5);
        }
        puVar6 = DAT_01540960;
        if (DAT_01540960 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_01540960 == (undefined *)0x0) {
            if ((DAT_0154095c & 1) == 0) {
              DAT_0154095c = DAT_0154095c | 1;
              puStack_4 = DAT_01540960;
              FUN_00633920(0,"outbound-fragment-queue");
              puStack_4 = (undefined *)0xffffffff;
            }
            DAT_01540960 = &DAT_01540950;
          }
          puVar6 = DAT_01540960;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
          puVar2 = (undefined4 *)*in_ECX;
          uVar3 = *puVar1;
          if (*(char *)(puVar2 + 1) == '\0') {
            (**(code **)*puVar2)();
          }
          FUN_006337a0(puVar6,"%s: fragment #%d in flight in packet #%d",puVar2 + 1,uVar3,param_1);
        }
      }
      local_18 = local_18 + 1 & 0xfff;
    } while (local_18 != in_ECX[1]);
  }
  *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + -2;
  *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 2;
  FUN_00670740();
  ExceptionList = local_c;
  return;
}



// ===== 0066dcf0 FUN_0066dcf0

void FUN_0066dcf0(int param_1)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 *in_ECX;
  undefined *puVar4;
  bool bVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4632c;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  if (in_ECX[0x5c] != 0) {
    if (in_ECX[0x5c] == 1) {
      in_ECX[0x66] = in_ECX[0x66] + 1;
    }
    FUN_0066d790(0);
    iVar1 = *(int *)(*(int *)(in_ECX[0x14] + 0x44) + 0xca8);
    if ((iVar1 != 0) && (iVar1 == in_ECX[0x14])) {
      puVar4 = DAT_017b7950;
      if (DAT_017b7950 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_017b7950 == (undefined *)0x0) {
          if ((DAT_017b794c & 1) == 0) {
            DAT_017b794c = DAT_017b794c | 1;
            local_4 = 0;
            FUN_00633920(1,"srm:conduit");
            local_4 = 0xffffffff;
          }
          DAT_017b7950 = &DAT_017b7940;
        }
        puVar4 = DAT_017b7950;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        FUN_006337a0(puVar4,"sp:%d,%d",param_1,in_ECX[0x5c]);
      }
    }
  }
  puVar4 = DAT_017b793c;
  bVar5 = DAT_017b793c == (undefined *)0x0;
  in_ECX[0x5d] = param_1;
  if (bVar5) {
    FUN_00633280(uVar3);
    w_EnterCriticalSection();
    if (DAT_017b793c == (undefined *)0x0) {
      if ((DAT_017b794c & 2) == 0) {
        DAT_017b794c = DAT_017b794c | 2;
        local_4 = 1;
        FUN_00633920(1,"conduit:status");
        local_4 = 0xffffffff;
      }
      DAT_017b793c = &DAT_017b7930;
    }
    puVar4 = DAT_017b793c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
    puVar2 = (&PTR_DAT_010fc9e0)[param_1];
    if (*(char *)(in_ECX + 1) == '\0') {
      (**(code **)*in_ECX)();
    }
    FUN_006337a0(puVar4,"%s: stopped with reason %s",in_ECX + 1,puVar2);
  }
  FUN_0066a600();
  ExceptionList = local_c;
  return;
}


// ===== 0067c6f0 FUN_0067c6f0

void FUN_0067c6f0(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_0067c6f0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 00682810 FUN_00682810

void FUN_00682810(void)

{
  return;
}



// ===== 00684cc0 FUN_00684cc0

void FUN_00684cc0(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_2 != 0) {
    puVar4 = param_1;
    for (; param_2 != 0; param_2 = param_2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  iVar2 = FUN_0063d950();
  iVar1 = *(int *)(iVar2 + 0x54);
  while (iVar1 != iVar2 + 0x60) {
    iVar3 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                            &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
    iVar1 = *(int *)(iVar1 + 0x54);
    if (*(int *)(iVar3 + 0x18c) != -0x80000000) {
      param_1[*(int *)(iVar3 + 0x18c)] = param_1[*(int *)(iVar3 + 0x18c)] + 1;
    }
  }
  return;
}



// ===== 00689ec0 FUN_00689ec0

void FUN_00689ec0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Netlib::Moniker::ctor_dtor(param_1,param_2,param_3);
  return;
}



// ===== 0068a5b0 FUN_0068a5b0

void FUN_0068a5b0(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47f8b;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00680020(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0xd;
  *(undefined4 *)(iVar2 + 0x154) = uStack_4;
  *(undefined4 *)(iVar2 + 0x158) = unaff_retaddr;
  ExceptionList = pvVar1;
  return;
}



// ===== 0068b100 FUN_0068b100

void FUN_0068b100(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a640(param_1,param_2);
  FUN_0064b460(uVar1);
  return;
}



// ===== 0068db00 FUN_0068db00

void FUN_0068db00(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1344) = 0;
  *(undefined4 *)(in_ECX + 0x12c0) = 0;
  *(undefined4 *)(in_ECX + 0x12cc) = 0;
  *(undefined4 *)(in_ECX + 0x12d0) = 0;
  FUN_006a07c0();
  *(undefined1 *)(in_ECX + 0x1608) = 0;
  *(undefined1 *)(in_ECX + 0x15fc) = 0;
  *(undefined1 *)(in_ECX + 0x15fd) = 0;
  *(undefined1 *)(in_ECX + 0x12dd) = 0;
  *(undefined1 *)(in_ECX + 0x138c) = 1;
  *(undefined1 *)(in_ECX + 0x1396) = 1;
  *(undefined1 *)(in_ECX + 0x13f0) = 0;
  *(undefined1 *)(in_ECX + 0x1430) = 1;
  *(undefined1 *)(in_ECX + 0x13ac) = 0;
  *(undefined4 *)(in_ECX + 0x1458) = 4;
  *(undefined4 *)(in_ECX + 0x145c) = 0x80000000;
  *(undefined1 *)(in_ECX + 0x14a4) = 1;
  *(undefined1 *)(in_ECX + 0x14ae) = 1;
  *(undefined1 *)(in_ECX + 0x1508) = 0;
  *(undefined1 *)(in_ECX + 0x1548) = 1;
  *(undefined1 *)(in_ECX + 0x14c4) = 0;
  *(undefined4 *)(in_ECX + 0x1570) = 4;
  *(undefined4 *)(in_ECX + 0x1574) = 0x80000000;
  *(undefined1 *)(in_ECX + 0x1578) = 0;
  *(undefined1 *)(in_ECX + 0x1324) = 1;
  *(undefined1 *)(in_ECX + 0x132e) = 1;
  return;
}



// ===== 00698310 FUN_00698310

void FUN_00698310(ushort *param_1)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  ushort *puVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  undefined1 auStack_194 [2];
  undefined1 auStack_192 [2];
  ushort *local_190;
  int iStack_18c;
  undefined1 auStack_188 [284];
  undefined1 uStack_6c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e49514;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_194;
  ExceptionList = &local_c;
  local_190 = param_1;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_194 + -0xc));
  iStack_4 = 0;
  cVar2 = FUN_00690bd0(param_1);
  if (cVar2 == '\0') {
    if ((*(int *)(in_ECX + 0xf60) == 0) || (*(int *)(in_ECX + 0xf60) == 1)) {
      iStack_18c = FUN_0063d950();
      iVar8 = *(int *)(iStack_18c + 0x54);
      iStack_18c = iStack_18c + 0x60;
      if (iVar8 != iStack_18c) {
        do {
          iVar3 = __RTDynamicCast(*(undefined4 *)(iVar8 + 0x50),0,
                                  &Netlib::User::RTTI_Type_Descriptor,
                                  &PCNetwork::PartyUser::RTTI_Type_Descriptor,0);
          iVar8 = *(int *)(iVar8 + 0x54);
          puVar7 = (ushort *)(iVar3 + 0xf4);
          puVar4 = local_190;
          do {
            uVar1 = *puVar4;
            bVar10 = uVar1 < *puVar7;
            if (uVar1 != *puVar7) {
LAB_00698406:
              iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
              goto LAB_0069840b;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar4[1];
            bVar10 = uVar1 < puVar7[1];
            if (uVar1 != puVar7[1]) goto LAB_00698406;
            puVar4 = puVar4 + 2;
            puVar7 = puVar7 + 2;
          } while (uVar1 != 0);
          iVar5 = 0;
LAB_0069840b:
          if (iVar5 == 0) {
            Netlib::UserIdentifier::ctor_dtor();
            iStack_4._0_1_ = 1;
            FUN_0068fa40(in_ECX + 0xf88);
            if (iVar3 == -0x58) {
              puVar6 = (undefined4 *)0x0;
            }
            else {
              puVar6 = (undefined4 *)(iVar3 + 0xa0);
            }
            uStack_28 = *puVar6;
            uStack_24 = puVar6[1];
            uStack_6c = 0;
// ===== 006b4190 FUN_006b4190

void FUN_006b4190(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 006c0a20 FUN_006c0a20

int * FUN_006c0a20(int *param_1)

{
  void *pvVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint unaff_EBP;
  int iVar5;
  int iVar6;
  int *unaff_retaddr;
  undefined1 local_8 [4];
  int *piStack_4;
  
  (**(code **)(*param_1 + 0x18))(local_8,4);
  if (unaff_EBP != unaff_retaddr[1]) {
    if ((int)unaff_EBP < 1) {
      pvVar1 = (void *)*unaff_retaddr;
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar1,0x30,*(int *)((int)pvVar1 + -4),FUN_006a93a0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
      }
      *unaff_retaddr = 0;
    }
    else {
      uVar3 = -(uint)((int)((ulonglong)unaff_EBP * 0x30 >> 0x20) != 0) |
              (uint)((ulonglong)unaff_EBP * 0x30);
      puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar3) | uVar3 + 4,&DAT_011e86e0);
      if (puVar2 == (uint *)0x0) {
        puVar4 = (uint *)0x0;
      }
      else {
        puVar4 = puVar2 + 1;
        *puVar2 = unaff_EBP;
        _eh_vector_constructor_iterator_
                  (puVar4,0x30,unaff_EBP,(_func_void_void_ptr *)&LAB_006a96d0,FUN_006a93a0);
      }
      if (*unaff_retaddr != 0) {
        uVar3 = unaff_EBP;
        if (unaff_retaddr[1] <= (int)unaff_EBP) {
          uVar3 = unaff_retaddr[1];
        }
        if (uVar3 != 0) {
          iVar5 = uVar3 * 0x30;
          do {
            iVar5 = iVar5 + -0x30;
            uVar3 = uVar3 - 1;
            FUN_006c0560(*unaff_retaddr + iVar5);
          } while (uVar3 != 0);
        }
        if (*unaff_retaddr != 0) {
          FUN_006bfe90(3);
        }
      }
      *unaff_retaddr = (int)puVar4;
      param_1 = piStack_4;
    }
    unaff_retaddr[1] = unaff_EBP;
  }
  if (((int)unaff_EBP < 1) || (iVar5 = 0, (int)unaff_EBP < 1)) {
    return param_1;
  }
  iVar6 = 0;
  do {
    FUN_006bffe0(piStack_4,*unaff_retaddr + iVar6);
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0x30;
  } while (iVar5 < (int)unaff_EBP);
  return piStack_4;
}



// ===== 006cdea0 FUN_006cdea0

void FUN_006cdea0(void)

{
  if (DAT_01942148 == (int *)0x0) {
    DAT_01942148 = (int *)0x0;
    if (DAT_0194214c != (undefined4 *)0x0) {
      (**(code **)*DAT_0194214c)(1);
    }
    DAT_0194214c = (undefined4 *)0x0;
    return;
  }
  if (*DAT_01942148 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(DAT_01942148,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*DAT_01942148,DAT_011e86d8);
}



// ===== 006e6290 FUN_006e6290

void FUN_006e6290(void)

{
  if (DAT_019427a0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019427a0)(1);
  }
  DAT_019427a0 = (undefined4 *)0x0;
  return;
}



// ===== 006e8db0 FUN_006e8db0

void FUN_006e8db0(void)

{
  if (DAT_019427b4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019427b4)(1);
  }
  DAT_019427b4 = (undefined4 *)0x0;
  return;
}



// ===== 006f8fd0 FUN_006f8fd0

void FUN_006f8fd0(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -4) {
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + -4);
  }
  return;
}



// ===== 006fd8b0 FUN_006fd8b0

undefined4 FUN_006fd8b0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007121f0 FUN_007121f0

void FUN_007121f0(void)

{
  int iVar1;
  
  iVar1 = DAT_0127905c;
  if (DAT_0127905c != 0) {
    *(undefined1 *)(DAT_0127905c + 0x38c) = 0;
    *(undefined1 *)(iVar1 + 0x38d) = 0;
  }
  std::bad_alloc::ctor_dtor(4);
  FUN_00672210(0xffffffff);
  return;
}



// ===== 0072f0b0 FUN_0072f0b0

void FUN_0072f0b0(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  uVar1 = (uint)(*(char *)(DAT_01279898 + 0x3d) != '\0');
  uVar2 = *(uint *)(in_ECX + 0x150 + uVar1 * 4) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x150 + uVar1 * 4)) ||
     ((&DAT_011e8cf0)[uVar2 * 2] == 0)) {
    puVar4 = (undefined4 *)(in_ECX + 0xc0);
    if (uVar1 == 0) {
      puVar4 = (undefined4 *)(in_ECX + 0xb8);
    }
    iVar3 = Connect::ParamErrorBase::ctor_dtor(*puVar4,puVar4[1]);
    if (iVar3 != 0) {
      *(undefined4 *)(in_ECX + 0x150 + uVar1 * 4) = *(undefined4 *)(iVar3 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x150 + uVar1 * 4) = 0;
  }
  return;
}



// ===== 0072f1f0 FUN_0072f1f0

void FUN_0072f1f0(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  uVar1 = (uint)(*(char *)(DAT_01279898 + 0x3d) != '\0');
  uVar2 = *(uint *)(in_ECX + 0x15c + uVar1 * 4) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x15c + uVar1 * 4)) ||
     ((&DAT_011e8cf0)[uVar2 * 2] == 0)) {
    puVar4 = (undefined4 *)(in_ECX + 0xd8);
    if (uVar1 == 0) {
      puVar4 = (undefined4 *)(in_ECX + 0xd0);
    }
    iVar3 = Connect::ParamErrorBase::ctor_dtor(*puVar4,puVar4[1]);
    if (iVar3 != 0) {
      *(undefined4 *)(in_ECX + 0x15c + uVar1 * 4) = *(undefined4 *)(iVar3 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x15c + uVar1 * 4) = 0;
  }
  return;
}



// ===== 007404f0 FUN_007404f0

void FUN_007404f0(undefined4 *param_1)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  if (in_ECX[2] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  iVar1 = param_1[2];
  in_ECX[2] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// ===== 00740f90 FUN_00740f90

void FUN_00740f90(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_00740f40(in_ECX + 0x108,param_1,param_2);
  return;
}



// ===== 00742a00 FUN_00742a00

undefined4 FUN_00742a00(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x118,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = Netlib::UserIdentifier::ctor_dtor(DAT_01953f74);
  return uVar2;
}



// ===== 00743cb0 FUN_00743cb0

uint FUN_00743cb0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x18) + 0x44);
  iVar2 = *(int *)(*(int *)(param_2 + 0x18) + 0x44);
  if (iVar5 != iVar2) {
    return (uint)(iVar2 < iVar5);
  }
  puVar3 = (ushort *)FUN_004ea990();
  puVar4 = (ushort *)FUN_004ea990();
  do {
    uVar1 = *puVar4;
    bVar6 = uVar1 < *puVar3;
    if (uVar1 != *puVar3) {
LAB_00743d0b:
      iVar5 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_00743d10;
    }
    if (uVar1 == 0) break;
    uVar1 = puVar4[1];
    bVar6 = uVar1 < puVar3[1];
    if (uVar1 != puVar3[1]) goto LAB_00743d0b;
    puVar4 = puVar4 + 2;
    puVar3 = puVar3 + 2;
  } while (uVar1 != 0);
  iVar5 = 0;
LAB_00743d10:
  if (iVar5 == 0) {
    puVar3 = *(ushort **)(param_2 + 0x1c);
    puVar4 = *(ushort **)(param_1 + 0x1c);
    while( true ) {
      uVar1 = *puVar4;
      bVar6 = uVar1 < *puVar3;
      if (uVar1 != *puVar3) break;
      if (uVar1 == 0) {
        return 0;
      }
      uVar1 = puVar4[1];
      bVar6 = uVar1 < puVar3[1];
      if (uVar1 != puVar3[1]) break;
      puVar4 = puVar4 + 2;
      puVar3 = puVar3 + 2;
      if (uVar1 == 0) {
        return 0;
      }
    }
    iVar5 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),iVar5 < 0);
}



// ===== 0074f430 FUN_0074f430

void FUN_0074f430(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int local_8;
  int local_4;
  
  iVar1 = param_2 - param_1 >> 4;
  if (0x20 < iVar1) {
    do {
      if (param_3 < 1) {
        if (0x20 < iVar1) {
          if (0x10 < (int)(param_2 - param_1 & 0xfffffff0U)) {
            FUN_0074e700(param_1,param_2,param_4,0,0);
          }
          FUN_0074f300(param_1,param_2,param_4);
          return;
        }
        break;
      }
      FUN_0074eb10(&local_8,param_1,param_2,param_4);
      iVar1 = local_4;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((int)(local_8 - param_1 & 0xfffffff0U) < (int)(param_2 - local_4 & 0xfffffff0U)) {
        FUN_0074f430(param_1,local_8,param_3,param_4);
        param_1 = iVar1;
      }
      else {
        FUN_0074f430(local_4,param_2,param_3,param_4);
        param_2 = local_8;
      }
      iVar1 = param_2 - param_1 >> 4;
    } while (0x20 < iVar1);
  }
  if (1 < iVar1) {
    FUN_0074eee0(param_1,param_2,param_4);
  }
  return;
}



// ===== 0075d790 FUN_0075d790

void FUN_0075d790(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0075d3d0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 007634d0 FUN_007634d0

void FUN_007634d0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  LONG LVar6;
  int *in_ECX;
  uint uVar7;
  int *piVar8;
  undefined1 auStack_72 [6];
  int iStack_6c;
  int *piStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int *piStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int *piStack_3c;
  int *piStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  int iStack_14;
  
  iStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e53420;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  (**(code **)(*in_ECX + 0x100))(DAT_01106d90 ^ (uint)(auStack_72 + -0xe));
  cVar1 = FUN_00488ca0(DAT_01959e0c);
  if (cVar1 != '\0') {
    iStack_54 = FUN_0071eb40();
    piVar8 = (int *)0x0;
    if (iStack_54 != 0) {
      piStack_3c = (int *)0x0;
      piStack_38 = (int *)0x0;
      iStack_34 = 0;
      iStack_14 = 0;
      iStack_60 = (**(code **)(*in_ECX + 0xd0))();
      piStack_68 = (int *)0x0;
      if (0 < iStack_60) {
        do {
          iStack_5c = FUN_004e70e0(piStack_68);
          iStack_5c = iStack_5c + 0x1c;
          iStack_50 = FUN_004808c0();
          iStack_64 = 0;
          if (0 < iStack_50) {
            do {
              piVar2 = (int *)FUN_00480a20(iStack_64);
              piStack_58 = piVar2;
              if ((piVar8 == (int *)0x0) ||
                 ((uint)(iStack_34 - (int)piVar8 >> 2) <= (uint)((int)piStack_38 - (int)piVar8 >> 2)
                 )) {
                FUN_00763270();
                piVar8 = piStack_3c;
              }
              else {
                *piStack_38 = (int)piVar2;
                piStack_38 = piStack_38 + 1;
              }
              if (piVar2 != (int *)0x0) {
                cVar1 = (**(code **)(*piVar2 + 0x80))();
                if (cVar1 != '\0') {
                  iVar4 = piVar2[0x159];
                  iVar3 = FUN_007c5550();
                  if ((iVar3 != 0) && (iVar4 = FUN_008ff880(iVar4), iVar4 == 0)) {
                    uVar5 = FUN_004ea990();
                    FUN_00467320(uVar5);
// ===== 0076e020 FUN_0076e020

void FUN_0076e020(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  
  piVar1 = *(int **)(in_ECX + 0x50);
  piVar3 = *(int **)(in_ECX + 0x4c);
  if (piVar3 != piVar1) {
    while (*piVar3 != param_1) {
      piVar3 = piVar3 + 1;
      if (piVar3 == piVar1) {
        return;
      }
    }
    piVar2 = piVar3 + 1;
    if (piVar2 != piVar1) {
      iVar4 = (int)piVar3 - (int)piVar2;
      do {
        *(int *)(iVar4 + (int)piVar2) = *piVar2;
        piVar2 = piVar2 + 1;
      } while (piVar2 != piVar1);
    }
    *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + -4;
  }
  return;
}



// ===== 007785e0 FUN_007785e0

undefined4 FUN_007785e0(float param_1,float param_2)

{
  int in_ECX;
  undefined1 local_c [4];
  float *local_8;
  float *local_4;
  
  if (*(int *)(in_ECX + 0x340) == 0) {
    return 0;
  }
  FUN_007782c0(local_c);
  while( true ) {
    if (local_8 == local_4) {
      return 0;
    }
    if (((local_8[4] == param_1) && (local_8[5] == param_2)) && (0.0 < *local_8)) break;
    local_8 = local_8 + 8;
  }
  return 1;
}



// ===== 0077b7d0 FUN_0077b7d0

undefined4 FUN_0077b7d0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(param_1) {
  case 0:
    return 0x10000034;
  case 1:
    return 0x10000029;
  case 2:
    return 0x10000028;
  case 3:
    return 0x10000002;
  case 4:
    return 0x10000023;
  case 5:
    return 0x10000016;
  case 6:
    return 0x10000004;
  case 7:
    return 0x10000005;
  case 8:
    return 0x10000019;
  case 9:
  case 0x30:
    return 0x1000001b;
  case 10:
  case 0x2f:
    return 0x1000001a;
  case 0xb:
    return 0x10000017;
  case 0xc:
    return 0x10000020;
  case 0xd:
    return 0x1000001e;
  case 0xe:
    return 0x1000001f;
  case 0xf:
    return 0x10000022;
  case 0x10:
    return 0x10000021;
  case 0x11:
    return 0x10000035;
  case 0x12:
    return 0x10000001;
  case 0x13:
    return 0x10000006;
  case 0x14:
    return 0x10000007;
  case 0x15:
    return 0x10000008;
  case 0x16:
    return 0x10000009;
  case 0x17:
    return 0x1000000a;
  case 0x18:
    return 0x1000000b;
  case 0x19:
    return 0x1000000c;
  case 0x1a:
    return 0x1000000d;
  case 0x1b:
    return 0x1000000e;
  case 0x1c:
    return 0x1000000f;
  case 0x1d:
    return 0x10000010;
  case 0x1e:
    return 0x10000011;
  case 0x1f:
    return 0x10000012;
  case 0x20:
    return 0x10000013;
  case 0x21:
    return 0x10000014;
  case 0x22:
    return 0x10000015;
// ===== 00784860 FUN_00784860

void FUN_00784860(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  void *pvVar6;
  int iVar7;
  int *in_ECX;
  uint uVar8;
  uint *puVar9;
  int local_8;
  
  uVar2 = param_1[1];
  if ((int)uVar2 < 1) {
    pvVar6 = (void *)*in_ECX;
    if (pvVar6 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar6,8,*(int *)((int)pvVar6 + -4),FUN_004e62d0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar6 + -4,DAT_011e86d8);
    }
  }
  else {
    param_1 = (int *)*param_1;
    if (uVar2 != in_ECX[1]) {
      pvVar6 = (void *)*in_ECX;
      if (pvVar6 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar6,8,*(int *)((int)pvVar6 + -4),FUN_004e62d0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar6 + -4,DAT_011e86d8);
      }
      in_ECX[1] = uVar2;
      uVar8 = -(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 8);
      puVar5 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar8) | uVar8 + 4,&DAT_011e86e0);
      if (puVar5 == (uint *)0x0) {
        puVar9 = (uint *)0x0;
      }
      else {
        puVar9 = puVar5 + 1;
        *puVar5 = uVar2;
        _eh_vector_constructor_iterator_
                  (puVar9,8,uVar2,(_func_void_void_ptr *)&LAB_004e62c0,FUN_004e62d0);
      }
      *in_ECX = (int)puVar9;
    }
    local_8 = 0;
    if (0 < in_ECX[1]) {
      do {
        piVar1 = (int *)(*in_ECX + local_8 * 8);
        if (piVar1 != param_1) {
          uVar2 = param_1[1];
          if ((int)uVar2 < 1) {
            if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00466680(*piVar1,DAT_011e86d8);
            }
          }
          else {
            iVar3 = *param_1;
            if (uVar2 != piVar1[1]) {
              if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00466680(*piVar1,DAT_011e86d8);
              }
              piVar1[1] = uVar2;
              pvVar6 = (void *)std::bad_alloc::ctor_dtor
                                         (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) |
                                          (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0);
              if (pvVar6 == (void *)0x0) {
                pvVar6 = (void *)0x0;
              }
              else {
                _vector_constructor_iterator_
                          (pvVar6,8,uVar2,(_func_void_ptr_void_ptr *)&LAB_00409360);
              }
              *piVar1 = (int)pvVar6;
// ===== 00789c80 FUN_00789c80

void FUN_00789c80(undefined4 *param_1,float param_2,float param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6,undefined4 param_7,int param_8)

{
  undefined4 *in_ECX;
  
  in_ECX[0x23] = 4;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[4] = *param_6;
  in_ECX[5] = param_6[1];
  in_ECX[6] = param_6[2];
  in_ECX[7] = param_6[3];
  in_ECX[8] = param_2 * 3.1415927 * 2.0;
  in_ECX[9] = param_3 * 3.1415927 * 2.0;
  in_ECX[10] = param_4;
  in_ECX[0xb] = param_5;
  FUN_0049b540(param_7);
  if (param_8 == 0) {
    in_ECX[0x25] = 0;
    return;
  }
  in_ECX[0x25] = *(undefined4 *)(param_8 + 0x468);
  return;
}



// ===== 0078b540 FUN_0078b540

void FUN_0078b540(int *param_1)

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



// ===== 0078cb00 FUN_0078cb00

void FUN_0078cb00(int param_1)

{
  char cVar1;
  int in_ECX;
  
  FUN_00480b20(param_1);
  *(undefined4 *)(param_1 + 0x18) = 0;
  cVar1 = FUN_00488ca0(DAT_0195a178);
  if (cVar1 != '\0') {
    *(undefined4 *)(in_ECX + 0x70) = 0;
    return;
  }
  cVar1 = FUN_00488ca0(DAT_0195a14c);
  if (cVar1 != '\0') {
    *(undefined4 *)(in_ECX + 0x74) = 0;
    return;
  }
  cVar1 = FUN_00488ca0(DAT_0195a164);
  if (cVar1 != '\0') {
    *(undefined4 *)(in_ECX + 0x78) = 0;
  }
  return;
}



// ===== 0078cc60 FUN_0078cc60

void FUN_0078cc60(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x7c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x7c)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0078cca8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x38))();
    return;
  }
  return;
}



// ===== 0078d860 FUN_0078d860

void FUN_0078d860(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((int)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (int)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// ===== 007918d0 FUN_007918d0

void FUN_007918d0(void)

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
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// ===== 00797dd0 FUN_00797dd0

void FUN_00797dd0(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  *(undefined4 *)(*(int *)(in_ECX + 0x14) + param_2 * 4) = param_1;
  return;
}



// ===== 007a3e80 FUN_007a3e80

void FUN_007a3e80(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x20)) {
    piVar1 = *(int **)(in_ECX + 0x1c);
    piVar3 = piVar1;
    do {
      if ((*piVar3 == param_1) && (piVar3[1] == param_2)) {
        *param_3 = piVar1[iVar2 * 8 + 4];
        param_3[1] = piVar1[iVar2 * 8 + 5];
        param_3[2] = piVar1[iVar2 * 8 + 6];
        param_3[3] = piVar1[iVar2 * 8 + 7];
        return;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 8;
    } while (iVar2 < *(int *)(in_ECX + 0x20));
  }
  if ((DAT_01279bd0 & 1) == 0) {
    DAT_01279bd0 = DAT_01279bd0 | 1;
    DAT_01279bc0 = 0;
    DAT_01279bc4 = 0;
    DAT_01279bc8 = 0;
    DAT_01279bcc = 0;
  }
  *param_3 = DAT_01279bc0;
  param_3[1] = DAT_01279bc4;
  param_3[2] = DAT_01279bc8;
  param_3[3] = DAT_01279bcc;
  return;
}



// ===== 007a40f0 FUN_007a40f0

int * FUN_007a40f0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 3;
  do {
    iVar1 = 9;
    do {
      (**(code **)(*param_1 + 0x1c))(param_2,4);
      param_2 = param_2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return param_1;
}



// ===== 007a8b80 FUN_007a8b80

undefined4 * FUN_007a8b80(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  uint local_18 [6];
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x25) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((uint)puVar1[3] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x25) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (uint)puVar4[3])) {
    local_18[0] = *param_1;
    local_18[5] = 0xffffffff;
    local_18[1] = 0;
    local_18[2] = 0;
    local_18[3] = 0xffffffff;
    local_18[4] = 0;
    piVar3 = (int *)FUN_007a8a10(&param_1,puVar4,local_18);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// ===== 007ae4d0 FUN_007ae4d0

void FUN_007ae4d0(float param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *in_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined1 auStack_12 [2];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5736b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((char)in_ECX[0x2ee] != '\0') {
    iVar2 = FUN_006fd750(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
    piVar5 = in_ECX + 0x2f1;
    iVar3 = FUN_007ac840();
    if ((iVar3 == 0) &&
       ((*(int *)(iVar2 + 0x808) != DAT_01277b08 || (*(int *)(iVar2 + 0x80c) != DAT_01277b0c)))) {
      iVar3 = std::bad_alloc::ctor_dtor(0x100);
      local_4 = 0;
      if (iVar3 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        iVar3 = FUN_004ce200();
        pcVar9 = FUN_007fc340;
        uVar8 = 0;
        iVar3 = iVar3 + 0x90;
        uVar7 = 0;
        uVar6 = 3;
        uVar4 = FUN_00611c90(local_10);
        piVar5 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (iVar2 + 0x808,uVar4,uVar6,uVar7,iVar3,piVar5,uVar8,pcVar9);
      }
      iVar2 = *piVar5;
      local_4 = 0xffffffff;
      uVar4 = (**(code **)(*in_ECX + 0x98))();
      (**(code **)(iVar2 + 0x18))(uVar4);
      pcVar9 = *(code **)(*piVar5 + 8);
      piVar5[0x21] = in_ECX[0x20];
      (*pcVar9)();
    }
    fVar1 = (float)in_ECX[0x2ef];
    in_ECX[0x2ef] = (int)(fVar1 - param_1);
    if (fVar1 - param_1 <= 0.0) {
      *(undefined1 *)(in_ECX + 0x2ee) = 0;
      iVar2 = FUN_007ac840();
      if (iVar2 != 0) {
        FUN_007fb8d0(1);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 007b3d30 FUN_007b3d30

void FUN_007b3d30(void)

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



// ===== 007b5540 FUN_007b5540

void FUN_007b5540(void)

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



// ===== 007bfcb0 FUN_007bfcb0

int FUN_007bfcb0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x3c) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0x40) - *(int *)(in_ECX + 0x3c) >> 2;
}



// ===== 007c5200 FUN_007c5200

uint FUN_007c5200(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x690) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(uint *)(in_ECX + 0x690)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
     ) {
    uVar1 = FUN_0078e590();
    return uVar1;
  }
  return (&DAT_011e8cf4)[uVar1 * 2] & 0xffffff00;
}



// ===== 007c82c0 FUN_007c82c0

void FUN_007c82c0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *in_ECX;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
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
  undefined4 uStack_18;
  
  in_ECX[0x159] = 0;
  in_ECX[0x15a] = 0;
  in_ECX[0x15b] = 0;
  in_ECX[0x15c] = 0;
  in_ECX[0x15d] = 0;
  in_ECX[0x15e] = 0;
  in_ECX[0x15f] = 0;
  in_ECX[0x160] = 0;
  in_ECX[0x161] = 0;
  in_ECX[0x162] = 0;
  in_ECX[0x163] = 0;
  in_ECX[0x164] = 0;
  in_ECX[0x165] = 0;
  in_ECX[0x166] = 0;
  in_ECX[0x167] = 0;
  in_ECX[0x168] = 0;
  in_ECX[0x169] = 0;
  in_ECX[0x16a] = 0;
  in_ECX[0x16b] = 0;
  in_ECX[0x16c] = 0;
  piVar8 = in_ECX + 0x16d;
  for (iVar5 = 0x32; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
  }
  cVar1 = (**(code **)(*in_ECX + 0x4c))();
  if (cVar1 == '\0') {
    *(undefined1 *)(in_ECX + 0x1ac) = 0;
    *(undefined1 *)(in_ECX + 0x1a9) = 0;
  }
  else {
    if ((char)in_ECX[0x152] == '\0') {
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      FUN_007c5cc0(&uStack_40);
    }
    iVar5 = DAT_01277b7c;
    iVar2 = (**(code **)(*in_ECX + 0x54))();
    uVar6 = *(uint *)(iVar5 + 0x40 + iVar2 * 4) & 0xffff;
    piVar8 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
    if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(iVar5 + 0x40 + iVar2 * 4)) {
      piVar8 = (int *)0x0;
    }
    FUN_0053cfe0();
    uVar3 = Connect::ParamErrorBase::ctor_dtor();
    (**(code **)(*piVar8 + 0xb4))(uVar3,0);
// ===== 007cc7c0 FUN_007cc7c0

void FUN_007cc7c0(void)

{
  int iVar1;
  int in_ECX;
  
  thunk_FUN_0053cfe0();
  iVar1 = FUN_0072f1f0();
  if (iVar1 != 0) {
    *(undefined4 *)(in_ECX + 0x3cc) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(in_ECX + 0x3d8) = 0xd;
    FUN_007cc240((undefined4 *)(in_ECX + 0x3cc));
  }
  return;
}



// ===== 007d1550 FUN_007d1550

void FUN_007d1550(int param_1)

{
  float fVar1;
  float fVar2;
  int *in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = (float)in_ECX[0x228];
  fVar2 = 1.0 - fVar1;
  local_20 = (float)in_ECX[0x3c] * fVar2 + *(float *)(param_1 + 0x4b0) * fVar1;
  local_1c = (float)in_ECX[0x3d] * fVar2 + *(float *)(param_1 + 0x4b4) * fVar1;
  local_18 = (float)in_ECX[0x3e] * fVar2 + *(float *)(param_1 + 0x4b8) * fVar1;
  local_14 = (float)in_ECX[0x3f] * fVar2 + *(float *)(param_1 + 0x4bc) * fVar1;
  (**(code **)(*in_ECX + 0x174))(&local_20);
  return;
}



// ===== 007d75c0 FUN_007d75c0

bool FUN_007d75c0(undefined4 param_1,float *param_2,float *param_3,char param_4,float param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined1 auStack_d2 [14];
  int local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  int *local_b0;
  int local_ac;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48 [3];
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [20];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e58bbb;
  local_1c = ExceptionList;
  uVar8 = DAT_01106d90 ^ (uint)(auStack_d2 + -0xe);
  ExceptionList = &local_1c;
  cVar7 = FUN_008dc7e0(param_1);
  if (cVar7 == '\0') {
    cVar7 = FUN_007ade90(uVar8);
    if ((cVar7 != '\0') && (cVar7 = FUN_007d3530(param_1,param_2,param_3,param_6), cVar7 != '\0')) {
      ExceptionList = local_1c;
      return true;
    }
    iVar9 = FUN_004ce200();
    local_c0 = *(float *)(iVar9 + 0xb4);
    local_bc = *(float *)(iVar9 + 0xb8);
    local_b8 = *(float *)(iVar9 + 0xbc);
    local_a4 = FUN_005bb620();
    *param_3 = local_c0;
    param_3[1] = local_bc;
    param_3[2] = local_b8;
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0.0;
      DAT_012779fc = 0.0;
      DAT_01277a00 = 0.0;
    }
// ===== 007d87c0 FUN_007d87c0

void FUN_007d87c0(undefined4 param_1)

{
  int *piVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d5520(local_c,&param_1);
  if (local_8 != local_4) {
    piVar1 = (int *)FUN_007ab7b0();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x74))();
    }
  }
  return;
}



// ===== 007dd610 FUN_007dd610

void FUN_007dd610(void)

{
  if (DAT_01957c6c != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c6c)(1);
  }
  DAT_01957c6c = (undefined4 *)0x0;
  return;
}



// ===== 007ecd00 FUN_007ecd00

void FUN_007ecd00(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_007eb9b0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 008144f0 FUN_008144f0

undefined4 FUN_008144f0(int param_1)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x2dc) + param_1 * 0x14);
  uVar2 = *puVar1 & 0xffff;
  if ((&DAT_011e8cf4)[uVar2 * 2] == *puVar1) {
    return (&DAT_011e8cf0)[uVar2 * 2];
  }
  return 0;
}



// ===== 0081b8f0 FUN_0081b8f0

bool FUN_0081b8f0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x254))(1);
  if ((*(char *)(in_ECX + 0x3c) == '\0') && (*(int *)(piVar3[0x61] + 8) != 4)) {
    if (iVar2 == 0) {
      return false;
    }
    if ((*(char *)(iVar2 + 0x4d6) == '\0') && (100.0 <= *(float *)(iVar2 + 0x29c))) {
      return *(char *)(piVar3[0x76] + 0x44e) != '\0';
    }
  }
  return true;
}



// ===== 0081eef0 FUN_0081eef0

void FUN_0081eef0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_2 != param_3) {
    puVar1 = *(undefined4 **)(in_ECX + 8);
    puVar5 = param_2;
    puVar4 = param_2;
    if (param_3 != puVar1) {
      do {
        puVar2 = param_3 + 0xe;
        puVar5 = puVar4 + 0xe;
        for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = *param_3;
          param_3 = param_3 + 1;
          puVar4 = puVar4 + 1;
        }
        param_3 = puVar2;
        puVar4 = puVar5;
      } while (puVar2 != puVar1);
    }
    *(undefined4 **)(in_ECX + 8) = puVar5;
  }
  *param_1 = param_2;
  return;
}



// ===== 00829020 FUN_00829020

void FUN_00829020(int param_1)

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



// ===== 00838c20 FUN_00838c20

void FUN_00838c20(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
      }
      param_2 = param_2 + -1;
      param_1 = (undefined8 *)((int)param_1 + 0xc);
    } while (param_2 != 0);
  }
  return;
}



// ===== 00839190 FUN_00839190

void FUN_00839190(uint *param_1,undefined8 *param_2,undefined8 *param_3)

{
  float fVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  float *pfVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  float fVar11;
  
  puVar4 = (undefined8 *)((int)param_2 + (((int)param_3 - (int)param_2) / 0x18) * 0xc);
  FUN_00838c70(param_2,puVar4,(int)param_3 + -0xc);
  puVar8 = (undefined8 *)((int)puVar4 + 0xc);
  if (param_2 < puVar4) {
    pfVar7 = (float *)(puVar4 + -1);
    do {
      fVar1 = *(float *)((int)puVar4 + 4);
      if ((fVar1 < 0.0) && (0.0 <= *pfVar7)) break;
      if ((fVar1 < 0.0) || (fVar11 = *pfVar7, 0.0 <= fVar11)) {
        fVar11 = *pfVar7;
        if (fVar11 < fVar1) break;
        if (fVar11 < 0.0) goto LAB_00839216;
      }
      else {
LAB_00839216:
        if (0.0 <= fVar1) break;
      }
      if (((fVar11 < 0.0) || (0.0 <= fVar1)) && (fVar1 < fVar11)) break;
      puVar4 = (undefined8 *)((int)puVar4 - 0xc);
      pfVar7 = pfVar7 + -3;
    } while (param_2 < puVar4);
  }
  puVar9 = puVar8;
  puVar5 = puVar4;
  if (puVar8 < param_3) {
    fVar1 = *(float *)((int)puVar4 + 4);
    do {
      puVar9 = puVar8;
      if (((((fVar1 < 0.0) && (0.0 <= *(float *)((int)puVar8 + 4))) ||
           (((fVar1 < 0.0 || (fVar11 = *(float *)((int)puVar8 + 4), 0.0 <= fVar11)) &&
            (fVar11 = *(float *)((int)puVar8 + 4), fVar11 < fVar1)))) ||
          ((fVar11 < 0.0 && (0.0 <= fVar1)))) ||
         (((fVar11 < 0.0 || (0.0 <= fVar1)) && (fVar1 < fVar11)))) break;
      puVar8 = (undefined8 *)((int)puVar8 + 0xc);
      puVar9 = puVar8;
    } while (puVar8 < param_3);
  }
joined_r0x008392a4:
  do {
    if (param_3 <= puVar8) {
LAB_00839336:
      if (param_2 < puVar4) {
        pfVar7 = (float *)(puVar4 + -1);
        puVar10 = puVar5;
        do {
          fVar1 = *(float *)((int)puVar10 + 4);
          puVar5 = puVar10;
          if ((0.0 <= fVar1) || (*pfVar7 < 0.0)) {
            if ((fVar1 < 0.0) || (fVar11 = *pfVar7, 0.0 <= fVar11)) {
              fVar11 = *pfVar7;
              if (fVar11 < fVar1) goto LAB_008393b8;
              if (fVar11 < 0.0) goto LAB_00839377;
            }
            else {
LAB_00839377:
              if (0.0 <= fVar1) break;
            }
            if (((fVar11 < 0.0) || (0.0 <= fVar1)) && (fVar1 < fVar11)) break;
            fVar1 = *(float *)((int)puVar10 - 4);
            uVar2 = *(undefined8 *)((int)puVar10 - 0xc);
            puVar5 = (undefined8 *)((int)puVar10 - 0xc);
            *puVar5 = *(undefined8 *)(pfVar7 + -1);
            *(float *)((int)puVar10 - 4) = pfVar7[1];
            *(undefined8 *)(pfVar7 + -1) = uVar2;
// ===== 008496b0 FUN_008496b0

void FUN_008496b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    *(undefined1 *)(param_3 + 3) = *(undefined1 *)(param_1 + 3);
    *(undefined1 *)((int)param_3 + 0xd) = *(undefined1 *)((int)param_1 + 0xd);
    param_3[4] = param_1[4];
    *(undefined8 *)(param_3 + 6) = *(undefined8 *)(param_1 + 6);
    *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_1 + 8);
    param_3[10] = param_1[10];
    param_3 = param_3 + 0xc;
  }
  return;
}



// ===== 00867850 FUN_00867850

void FUN_00867850(void)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int in_ECX;
  undefined2 uVar13;
  int *local_98;
  int local_90;
  int local_70;
  int local_6c;
  void *local_14;
  undefined1 *puStack_10;
  int local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e602de;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  uVar6 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_90 = (&DAT_011e8cf0)[uVar6 * 2];
  if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_90 = 0;
  }
  uVar6 = *(uint *)(in_ECX + 0x38) & 0xffff;
  local_98 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
  if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(in_ECX + 0x38)) {
    local_98 = (int *)0x0;
  }
  if ((*(char *)(DAT_01279074 + 0x10d) != '\0') && (local_98 != (int *)0x0)) {
    cVar4 = FUN_008dc880();
    piVar2 = DAT_0127905c;
    if ((cVar4 != '\0') && ((char)local_98[0x241] == '\0')) {
      local_70 = 0;
      local_6c = 0;
      local_c = 0;
      FUN_0071ea70();
      iVar7 = FUN_0071eac0();
      FUN_00480c70();
      iVar8 = FUN_00480de0();
      iVar12 = local_6c;
      while (iVar8 != 0) {
        FUN_00480d20();
        cVar4 = (**(code **)(*piVar2 + 0x6c))();
        local_6c = iVar12;
        if ((((cVar4 == '\0') && (piVar9 = (int *)FUN_0071ea70(), piVar9 != (int *)0x0)) &&
            (((uint)piVar9[10] >> 3 & 1) == 0)) && (cVar4 = FUN_004e9f90(), cVar4 != '\0')) {
          FUN_006fd750();
          cVar4 = FUN_0096b9c0();
          if (((cVar4 != '\0') || ((char)piVar9[0xb6] != '\0')) &&
             (((char)piVar9[0x241] == '\0' && (cVar5 = FUN_00867540(), cVar5 == '\0')))) {
            FUN_004ce200();
            FUN_0077d520();
            FUN_004ce200();
            cVar5 = FUN_00866120();
            if (cVar5 != '\0') {
              *(undefined1 *)(piVar9 + 0x241) = 1;
              if (cVar4 == '\0') {
                if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
                  iVar8 = std::bad_alloc::ctor_dtor();
                  local_c._0_1_ = 1;
                  if (iVar8 != 0) {
                    sr::BipedBleedOutChange::ctor_dtor(piVar9,0,0);
                  }
                  local_c = (uint)local_c._1_3_ << 8;
                  FUN_007249d0();
                }
                (**(code **)(*piVar9 + 0x21c))();
                uVar13 = (undefined2)piVar9[1];
// ===== 00868f50 FUN_00868f50

undefined4 FUN_00868f50(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0086a1a0 FUN_0086a1a0

undefined4 FUN_0086a1a0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 0087a610 FUN_0087a610

void FUN_0087a610(void)

{
  int in_ECX;
  
  FUN_0087a520();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0087d360 FUN_0087d360

undefined4 FUN_0087d360(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  float10 fVar7;
  
  uVar4 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar5 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar5 = 0;
  }
  uVar4 = *(uint *)(in_ECX + 0x38) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x38)) {
    piVar6 = (int *)0x0;
  }
  iVar1 = *(int *)(in_ECX + 0x28);
  if (iVar1 == 5) {
    return 3;
  }
  if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) {
    return 4;
  }
  cVar3 = (**(code **)(*piVar6 + 700))
                    ((float)(int)(~*(uint *)(iVar5 + 0x10) & *(uint *)(iVar5 + 0x78) |
                                 ~*(uint *)(iVar5 + 0x78) & *(uint *)(iVar5 + 0x10)));
  if (cVar3 == '\0') {
    return 2;
  }
  uVar4 = *(uint *)(iVar5 + 0x10);
  uVar2 = *(uint *)(iVar5 + 0x78);
  fVar7 = (float10)(**(code **)(*piVar6 + 0x2dc))();
  if (fVar7 < (float10)(int)(~uVar4 & uVar2 | ~uVar2 & uVar4)) {
    return 1;
  }
  return 0;
}



// ===== 0087e4a0 FUN_0087e4a0

void FUN_0087e4a0(void)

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



// ===== 0087e870 FUN_0087e870

void FUN_0087e870(void)

{
  undefined4 in_ECX;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_0087e4d0(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 4) {
    FUN_00982520(in_ECX);
  }
  return;
}



// ===== 00885fb0 FUN_00885fb0

void FUN_00885fb0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined2 local_10;
  undefined1 auStack_e [2];
  undefined4 local_c;
  undefined2 uStack_8;
  undefined1 auStack_4 [4];
  
  puVar1 = param_3;
  if (param_1 < param_2 + param_1) {
    iVar4 = param_1 << 5;
    iVar2 = (param_2 + param_1) - param_1;
    do {
      local_c = *puVar1;
      iVar3 = *(int *)(in_ECX + 0xf0) + iVar4;
      D3DXFloat32To16Array(&param_1,&local_c,1);
      *(undefined2 *)(iVar3 + 8) = uStack_8;
      D3DXFloat32To16Array(auStack_4,auStack_e + -6,1);
      local_10 = (undefined2)in_ECX;
      *(undefined2 *)(iVar3 + 10) = local_10;
      D3DXFloat32To16Array(&local_c,auStack_e + -0xe,1);
      iVar4 = iVar4 + 0x20;
      iVar2 = iVar2 + -1;
      *(undefined2 *)(iVar3 + 0xc) = param_3._0_2_;
    } while (iVar2 != 0);
  }
  return;
}



// ===== 0088cff0 FUN_0088cff0

void FUN_0088cff0(char param_1)

{
  uint uVar1;
  int in_ECX;
  
  *(char *)(in_ECX + 0x426) = param_1;
  if (param_1 == '\0') {
    uVar1 = *(uint *)(in_ECX + 0x51c) & 0xffff;
    if ((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x51c)) &&
        ((&DAT_011e8cf0)[uVar1 * 2] != 0)) && (*(float *)(in_ECX + 0x520) != 0.0)) {
      *(undefined1 *)(in_ECX + 0x42d) = 1;
    }
    FUN_0088cf00();
    *(undefined4 *)(in_ECX + 0x434) = 0;
    *(undefined1 *)(in_ECX + 0x425) = 1;
    *(undefined1 *)(in_ECX + 0x42a) = 1;
  }
  return;
}



// ===== 0088f500 FUN_0088f500

void FUN_0088f500(void)

{
  int *piVar1;
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    piVar1 = (int *)FUN_006a4f30();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))();
      in_ECX[8] = '\0';
      in_ECX[9] = '\0';
      in_ECX[10] = '\0';
      in_ECX[0xb] = '\0';
    }
  }
  else {
    *in_ECX = '\0';
    if (*(int **)(in_ECX + 4) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 4) + 4))();
      in_ECX[4] = '\0';
      in_ECX[5] = '\0';
      in_ECX[6] = '\0';
      in_ECX[7] = '\0';
      return;
    }
  }
  return;
}



// ===== 008a1540 FUN_008a1540

int FUN_008a1540(int param_1,int param_2,undefined4 param_3)

{
  FUN_008a03a0(param_1,param_2,param_3);
  return param_2 * 0x20 + param_1;
}



// ===== 008a4440 FUN_008a4440

void FUN_008a4440(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// ===== 008ac410 FUN_008ac410

void FUN_008ac410(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 008aedc0 FUN_008aedc0

void FUN_008aedc0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 008b2710 FUN_008b2710

void FUN_008b2710(void)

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



// ===== 008b72e0 FUN_008b72e0

void FUN_008b72e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// ===== 008c81c0 FUN_008c81c0

void FUN_008c81c0(void)

{
  if (DAT_01959e84 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e84)(1);
  }
  DAT_01959e84 = (undefined4 *)0x0;
  return;
}



// ===== 008c9b10 FUN_008c9b10

void FUN_008c9b10(int param_1)

{
  int *piVar1;
  float *pfVar2;
  int in_ECX;
  undefined1 auStackY_d8 [128];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e64fa8;
  local_1c = ExceptionList;
  if (*(char *)(in_ECX + 0x1f) == '\0') {
    *(int *)(in_ECX + 0xdc) = param_1;
    return;
  }
  if (((*(int *)(in_ECX + 0xdc) != param_1) && (*(int *)(in_ECX + 0x68) != 0)) &&
     (*(int *)(in_ECX + 0xd0 + param_1 * 4) != 0)) {
    piVar1 = *(int **)(in_ECX + 0x18);
    ExceptionList = &local_1c;
    FUN_00bbb660(DAT_01106d90 ^ (uint)(auStackY_d8 + 0x88));
    local_14 = 0;
    pfVar2 = (float *)FUN_00b58fb0();
    local_2c = pfVar2[1] + 0.0;
    local_28 = pfVar2[2] + 0.0;
    local_30 = *pfVar2 + 0.0;
    local_24 = pfVar2[3] + 0.0;
    FUN_00ac1810();
    FUN_00aa4990(piVar1);
    (**(code **)(*piVar1 + 8))(*(undefined4 *)(*(int *)(in_ECX + 0xd0 + param_1 * 4) + 0x10));
    FUN_00aa5950(piVar1);
    FUN_00ac1820();
    FUN_00b58fc0(&local_30);
    *(int *)(in_ECX + 0xdc) = param_1;
    local_14 = 0xffffffff;
    FUN_00bbb6a0();
  }
  ExceptionList = local_1c;
  return;
}



// ===== 008df4d0 FUN_008df4d0

void FUN_008df4d0(int *param_1,int *param_2)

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



// ===== 008f9560 FUN_008f9560

void FUN_008f9560(void)

{
  FUN_00480d20();
  return;
}



// ===== 00918d10 FUN_00918d10

void FUN_00918d10(void)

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



// ===== 0091e8f0 FUN_0091e8f0

void FUN_0091e8f0(void)

{
  if (DAT_0195a1d8 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a1d8)(1);
  }
  DAT_0195a1d8 = (undefined4 *)0x0;
  return;
}



// ===== 0091e990 FUN_0091e990

int FUN_0091e990(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x38;
}



// ===== 00922dc0 FUN_00922dc0

void FUN_00922dc0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 00928b20 FUN_00928b20

void FUN_00928b20(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x30 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x30;
  }
  FUN_00925f60(param_2,1,param_3);
  *param_1 = iVar3 * 0x30 + *(int *)(in_ECX + 4);
  return;
}



// ===== 0093bde0 FUN_0093bde0

void FUN_0093bde0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 009401d0 FUN_009401d0

uint FUN_009401d0(undefined4 param_1)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (3 < *(byte *)(in_ECX + 0x833)) {
    return in_EAX & 0xffffff00;
  }
  FUN_00964ba0();
  iVar1 = FUN_007aba60();
  uVar2 = FUN_0071eb40();
  if ((iVar1 == 0) || (uVar2 == 0)) {
    return uVar2 & 0xffffff00;
  }
  uVar2 = FUN_008c13d0(param_1);
  return uVar2;
}



// ===== 00945a10 FUN_00945a10

void FUN_00945a10(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  return;
}



// ===== 00945f20 FUN_00945f20

void FUN_00945f20(undefined1 param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e69ffb;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = 2;
  in_ECX[1] = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  local_4 = 0;
  iVar3 = std::bad_alloc::ctor_dtor(0x4b0,&DAT_011e86e0,uVar2);
  if (*(int *)(in_ECX + 8) == 0) {
    *(int *)(in_ECX + 8) = iVar3;
    *(undefined4 *)(in_ECX + 0xc) = 300;
    *in_ECX = param_1;
    in_ECX[1] = param_2;
    *(undefined4 *)(in_ECX + 4) = param_3;
    *(undefined4 *)(in_ECX + 0x10) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    ExceptionList = local_c;
    return;
  }
  iVar4 = *(int *)(in_ECX + 0xc);
  if (iVar4 < 0x12d) {
    if (iVar4 == 0) goto LAB_00945fb2;
  }
  else {
    iVar4 = 300;
  }
  do {
    iVar1 = iVar4 * 4;
    iVar4 = iVar4 + -1;
    *(undefined4 *)(iVar3 + iVar4 * 4) = *(undefined4 *)(*(int *)(in_ECX + 8) + -4 + iVar1);
  } while (iVar4 != 0);
LAB_00945fb2:
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 8),DAT_011e86d8);
}



// ===== 0096ad20 FUN_0096ad20

void FUN_0096ad20(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_4;
  
  local_c = 0;
  local_14 = 0;
  local_4 = 0;
  local_10 = 0;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x268) != 0)) {
    iVar1 = FUN_0077d080();
    local_c = *(int *)(iVar1 + 0x438);
    local_14 = FUN_00888e00();
    local_4 = FUN_00888e00();
    local_10 = FUN_00888e00();
  }
  if (*(int *)(in_ECX + 0x25c) < 1) {
    *(undefined4 *)(in_ECX + 0x25c) = 1;
  }
  if (*(int *)(in_ECX + 0x264) < 1) {
    uVar5 = *(uint *)(in_ECX + 0x25c);
    iVar1 = *(int *)(in_ECX + 600);
    if (uVar5 != *(uint *)(in_ECX + 0x264)) {
      if ((int)uVar5 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x260),DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar5 * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar5 * 8),&DAT_011e86e0);
      if (*(int *)(in_ECX + 0x260) != 0) {
        iVar6 = *(int *)(in_ECX + 0x264);
        if (iVar1 < *(int *)(in_ECX + 0x264)) {
          iVar6 = iVar1;
        }
        while (iVar6 != 0) {
          iVar1 = *(int *)(in_ECX + 0x260);
          iVar3 = iVar6 + -1;
          *(undefined4 *)(iVar2 + iVar3 * 8) = *(undefined4 *)(iVar1 + -8 + iVar6 * 8);
          *(undefined4 *)(iVar2 + 4 + iVar3 * 8) = *(undefined4 *)(iVar1 + 4 + iVar3 * 8);
          iVar6 = iVar3;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x260),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x260) = iVar2;
      *(uint *)(in_ECX + 0x264) = uVar5;
    }
  }
  *(undefined4 *)(in_ECX + 600) = 1;
  if (*(int *)(in_ECX + 0x7ec) < 1) {
    *(undefined4 *)(in_ECX + 0x7ec) = 1;
  }
  if (*(int *)(in_ECX + 0x7f4) < 1) {
    uVar5 = *(uint *)(in_ECX + 0x7ec);
    iVar1 = *(int *)(in_ECX + 0x7e8);
    if (uVar5 != *(uint *)(in_ECX + 0x7f4)) {
      if ((int)uVar5 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x7f0),DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar5 * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar5 * 8),&DAT_011e86e0);
      if (*(int *)(in_ECX + 0x7f0) != 0) {
        iVar6 = *(int *)(in_ECX + 0x7f4);
        if (iVar1 < *(int *)(in_ECX + 0x7f4)) {
          iVar6 = iVar1;
// ===== 00978780 FUN_00978780

void FUN_00978780(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x330) != '\0') {
    *(undefined1 *)(in_ECX + 0x330) = 0;
  }
  return;
}



// ===== 00979c10 FUN_00979c10

void FUN_00979c10(float param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_4;
  
  *(undefined1 *)(in_ECX + 0x232) = 1;
  FUN_005cd520(in_ECX + 0x170);
  switch(param_3) {
  case 1:
    uVar1 = 0xd;
    break;
  case 2:
    uVar1 = 2;
    break;
  case 3:
    uVar1 = 5;
    break;
  case 4:
    uVar1 = 1;
    break;
  default:
    uVar1 = 0;
  }
  *(undefined4 *)(in_ECX + 0x298) = 0;
  *(undefined4 *)(in_ECX + 0x2a0) = local_4;
  *(undefined4 *)(in_ECX + 0x2a4) = local_4;
  *(float *)(in_ECX + 0x2a8) = param_1 * 0.017453292;
  *(undefined4 *)(in_ECX + 0x29c) = param_2;
  FUN_004b4cc0(uVar1,0,0x3f800000,0,0x3f800000,0,0);
  *(undefined1 *)(in_ECX + 0x294) = 1;
  FUN_00bc8110();
  return;
}



// ===== 00984700 FUN_00984700

void FUN_00984700(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00984460(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 0098dd50 FUN_0098dd50

void FUN_0098dd50(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined1 auStack_fa [6];
  undefined1 auStack_f4 [244];
  
  piVar1 = (int *)(**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 4))();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 8))();
    uVar4 = 0;
    if (iVar2 != 0) {
      do {
        piVar3 = (int *)(**(code **)(*piVar1 + 0xc))(uVar4);
        (**(code **)*piVar3)(auStack_f4);
        (**(code **)(*piVar3 + 8))();
        (**(code **)*param_1)(auStack_fa + -6);
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x100000);
    }
  }
  return;
}



// ===== 0098e730 FUN_0098e730

void FUN_0098e730(int param_1)

{
  char cVar1;
  DWORD DVar2;
  HANDLE local_8;
  undefined4 local_4;
  
  local_8 = *(HANDLE *)(param_1 + 0x10);
  local_4 = *(undefined4 *)(param_1 + 0xc);
  do {
    while (DVar2 = WaitForMultipleObjects(2,&local_8,0,0xffffffff), DVar2 == 1) {
      if (*(int *)(param_1 + 100) != *(int *)(param_1 + 0x68)) {
        do {
          cVar1 = FUN_0098e630();
        } while (cVar1 != '\0');
      }
    }
  } while (DVar2 != 0);
  return;
}



// ===== 0098ed30 FUN_0098ed30

void FUN_0098ed30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  FUN_0098c110(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x80;
    local_8[1] = DAT_0195aeec;
    local_8[2] = param_1;
    local_8[3] = param_2;
    local_8[4] = param_3;
    iVar1 = DAT_0195aee0;
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// ===== 0098f1d0 FUN_0098f1d0

char FUN_0098f1d0(void)

{
  HANDLE pvVar1;
  LPVOID in_ECX;
  char cVar2;
  ulong uVar3;
  
  cVar2 = '\x01';
  if (*(int *)((int)in_ECX + 8) != 0) {
    return '\x01';
  }
  uVar3 = DAT_0195ae74;
  if (DAT_0195ae74 == 0) {
    uVar3 = 0x10000;
  }
  DAT_01106e00 = AK::MemoryMgr::CreatePool((void *)0x0,uVar3,0x10000,1,0);
  if (DAT_01106e00 == -1) {
    cVar2 = '\x02';
  }
  else {
    FUN_00992640(DAT_01106e00,uVar3);
  }
  uVar3 = DAT_0195ae70;
  if (DAT_0195ae70 == 0) {
    uVar3 = 0x40000;
  }
  DAT_01106e04 = AK::MemoryMgr::CreatePool((void *)0x0,uVar3,0x40,1,0);
  if (DAT_01106e04 == -1) {
    return '\x02';
  }
  FUN_0098e0d0(4,0xffffffff,DAT_01106e04);
  thunk_FUN_00993580(DAT_01106e04);
  if (cVar2 != '\x01') {
    return cVar2;
  }
  if (DAT_01106e00 != -1) {
    AK::MemoryMgr::SetPoolName(DAT_01106e00,L"Monitor Queue");
  }
  if (DAT_01106e04 != -1) {
    AK::MemoryMgr::SetPoolName(DAT_01106e04,L"Monitor");
  }
  pvVar1 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  *(HANDLE *)((int)in_ECX + 0xc) = pvVar1;
  pvVar1 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
  *(HANDLE *)((int)in_ECX + 0x10) = pvVar1;
  pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_0098e730,in_ECX,0,(LPDWORD)0x0);
  *(HANDLE *)((int)in_ECX + 8) = pvVar1;
  return (pvVar1 == (HANDLE)0x0) + '\x01';
}



// ===== 009908a0 FUN_009908a0

undefined4 FUN_009908a0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 auStack_60 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 local_24 [9];
  
  iVar1 = param_2;
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(in_ECX + 0x78);
  puStack_38 = &param_2;
  *(undefined4 *)(param_2 + 0x30) = param_3;
  uStack_3c = param_1;
  uStack_40 = 0x9908ca;
  uVar2 = FUN_009904c0();
  uStack_3c = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xc);
  local_24[0] = 0;
  if (*(int *)(iVar1 + 0x34) == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x34) + 0xd0);
  }
  puStack_38 = (undefined4 *)0x0;
  puVar5 = local_24;
  puVar6 = auStack_60;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_0098e850(*(undefined4 *)(iVar1 + 0x28),uVar3,*(undefined4 *)(iVar1 + 0x18),
               *(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x20),
               *(undefined4 *)(iVar1 + 0x24),3);
  return uVar2;
}



// ===== 00992a30 FUN_00992a30

undefined4 FUN_00992a30(void)

{
  undefined4 *puVar1;
  char cVar2;
  void *pvVar3;
  uint *in_ECX;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  while( true ) {
    pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,0x800);
    if (pvVar3 == (void *)0x0) {
      return 0x34;
    }
    uVar5 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
    if ((*in_ECX <= uVar5) && ((cVar2 = FUN_009927c0(8), cVar2 == '\0' || (*in_ECX <= uVar5))))
    break;
    puVar1 = (undefined4 *)in_ECX[2];
    in_ECX[2] = (uint)(puVar1 + 2);
    if (puVar1 == (undefined4 *)0x0) break;
    uVar4 = uVar4 + 1;
    *puVar1 = pvVar3;
    puVar1[1] = 0;
    if (1 < uVar4) {
      return 1;
    }
  }
  AK::MemoryMgr::Free(DAT_01106dd8,pvVar3);
  return 0x34;
}



// ===== 00992c40 FUN_00992c40

void FUN_00992c40(void)

{
  return;
}



// ===== 009a18a0 FUN_009a18a0

undefined4 FUN_009a18a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_009a14c0(param_1);
    if (iVar1 != 0) {
      FUN_009bb360(param_2,param_3);
      return 1;
    }
  }
  return 2;
}



// ===== 009a5690 FUN_009a5690

undefined4 FUN_009a5690(int param_1)

{
  int *piVar1;
  int iVar2;
  float in_ECX;
  int *piVar3;
  float10 fVar4;
  float local_4;
  
  local_4 = in_ECX;
  EnterCriticalSection((LPCRITICAL_SECTION)((int)in_ECX + 0x18c));
  piVar3 = *(int **)((int)in_ECX + 0x10c);
  if (piVar3 != (int *)0x0) {
    do {
      piVar1 = piVar3 + 1;
      if (piVar3[1] == param_1) {
        iVar2 = piVar3[4];
        if ((iVar2 == 2) || (iVar2 == 1)) {
          (**(code **)(*(int *)*piVar1 + 0x40))();
        }
        else if (iVar2 == 0) {
          fVar4 = (float10)FUN_009a4730(piVar1,piVar3[3],0xffffffff);
          local_4 = (float)fVar4;
          (*(code *)**(undefined4 **)*piVar1)((short)piVar3[2],&local_4,4);
        }
        else {
          FUN_009c0060();
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)in_ECX + 0x18c));
  return 1;
}



// ===== 009a5810 FUN_009a5810

undefined4 FUN_009a5810(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x11c) != 0) {
    for (puVar1 = *(undefined4 **)(in_ECX + 0x10c); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      FUN_009a44c0();
    }
  }
  if (*(int *)(in_ECX + 0x15c) != 0) {
    for (puVar1 = *(undefined4 **)(in_ECX + 0x14c); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      FUN_009a4b90();
      if ((void *)puVar1[3] != (void *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,(void *)puVar1[3]);
        puVar1[3] = 0;
      }
      puVar1[4] = 0;
      puVar1[5] = 0;
    }
  }
  if (*(int *)(in_ECX + 0x88) != -1) {
    FUN_009a25e0();
    *(undefined4 *)(in_ECX + 0x88) = 0xffffffff;
  }
  if (*(int *)(in_ECX + 4) != -1) {
    FUN_009a24a0();
    *(undefined4 *)(in_ECX + 4) = 0xffffffff;
  }
  FUN_009a5730();
  FUN_009a4cb0();
  FUN_009a57a0();
  FUN_009a4d60();
  return 1;
}



// ===== 009a6aa0 FUN_009a6aa0

undefined4 FUN_009a6aa0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[0x1f] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  return 1;
}



// ===== 009a7f70 FUN_009a7f70

uint FUN_009a7f70(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009a7d20(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// ===== 009a94b0 FUN_009a94b0

int FUN_009a94b0(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1[1] != *param_1) {
    rand();
    iVar1 = FUN_009899f6();
  }
  return *param_1 + iVar1;
}



// ===== 009aa3c0 FUN_009aa3c0

undefined4 FUN_009aa3c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar3;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae3c + 4);
  EnterCriticalSection(lpCriticalSection);
  uVar3 = *(int *)(in_ECX + 0x30) - *(int *)(in_ECX + 0x2c) >> 3;
  if (*(uint *)(in_ECX + 0x28) <= uVar3) {
    cVar2 = FUN_009a9de0(4);
    if ((cVar2 == '\0') || (*(uint *)(in_ECX + 0x28) <= uVar3)) goto LAB_009aa429;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x30);
  *(undefined4 **)(in_ECX + 0x30) = puVar1 + 2;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    LeaveCriticalSection(lpCriticalSection);
    return 1;
  }
LAB_009aa429:
  LeaveCriticalSection(lpCriticalSection);
  return 2;
}



// ===== 009ab210 FUN_009ab210

void FUN_009ab210(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_009a9f70(param_1,param_2,param_3,param_4);
  return;
}



// ===== 009acb80 FUN_009acb80

void FUN_009acb80(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x4c))(param_1);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// ===== 009b7010 FUN_009b7010

undefined4 FUN_009b7010(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *in_ECX;
  uint uVar5;
  
  iVar1 = *in_ECX;
  pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,(iVar1 + param_1) * 8);
  if (pvVar3 == (void *)0x0) {
    return 0;
  }
  uVar5 = in_ECX[2] - in_ECX[1] >> 3;
  if (in_ECX[1] != 0) {
    uVar4 = 0;
    if (uVar5 != 0) {
      do {
        iVar2 = in_ECX[1];
        *(undefined4 *)((int)pvVar3 + uVar4 * 8) = *(undefined4 *)(iVar2 + uVar4 * 8);
        *(undefined4 *)((int)pvVar3 + uVar4 * 8 + 4) = *(undefined4 *)(iVar2 + 4 + uVar4 * 8);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar3;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar3 + uVar5 * 8);
  return 1;
}



// ===== 009b7d80 FUN_009b7d80

void FUN_009b7d80(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  
  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xd0);
  }
  FUN_0098ee70(0x65,*(undefined4 *)(in_ECX + 0xc),uVar2,0,0,param_3);
  if (param_1 == 0) {
    if (*(int *)(in_ECX + 0x44) == 0) {
      return;
    }
    if (*(char *)(*(int *)(in_ECX + 0x44) + 0x34) == -1) {
      return;
    }
    FUN_009a1e10(in_ECX);
    iVar4 = *(int *)(in_ECX + 0x44);
  }
  else {
    piVar3 = *(int **)(in_ECX + 0x74);
    piVar1 = *(int **)(in_ECX + 0x78);
    if (piVar3 == piVar1) {
      return;
    }
    do {
      if (*piVar3 == param_1) break;
      piVar3 = piVar3 + 2;
    } while (piVar3 != piVar1);
    if (piVar3 == piVar1) {
      return;
    }
    if (piVar3 + 1 == (int *)0x0) {
      return;
    }
    FUN_009bb600(in_ECX);
    iVar4 = piVar3[1];
  }
  if (iVar4 != 0) {
    FUN_009b9860(iVar4,0xff,param_2,param_3);
  }
  return;
}



// ===== 009b8720 FUN_009b8720

void FUN_009b8720(int param_1,int param_2,int param_3)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_009b9370(4);
  if (cVar1 != '\0') {
    FUN_009aa620(param_1 - *(short *)(in_ECX + 0x54),0,0);
  }
  *(short *)(in_ECX + 0x54) = (short)param_1;
  if (((param_2 != 0) || (param_3 != 0)) || (*(int *)(in_ECX + 0x80) != 0)) {
    cVar1 = FUN_009b8210();
    if (cVar1 != '\0') {
      *(int *)(*(int *)(in_ECX + 0x80) + 0x14) = param_2;
      *(int *)(*(int *)(in_ECX + 0x80) + 0x18) = param_3;
    }
  }
  return;
}



// ===== 009b8e00 FUN_009b8e00

undefined4
FUN_009b8e00(float *param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,
            float *param_6,undefined4 param_7)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  uint uStack_4;
  
  uVar5 = param_2;
  if (((*(byte *)(in_ECX + 0x17) & 0x10) != 0) && (in_ECX[8] != 0)) {
    iVar3 = (**(code **)(*in_ECX + 0xc0))();
    if (iVar3 == 0) {
      if ((param_2 & 1) != 0) {
        *param_1 = *(float *)(in_ECX[8] + 4) + *param_1;
      }
      if ((param_2 & 4) != 0) {
        param_1[2] = (float)((int)param_1[2] + *(int *)(in_ECX[8] + 0xc));
      }
      if ((param_2 & 0x2000) != 0) {
        param_1[3] = *(float *)(in_ECX[8] + 0x10) + param_1[3];
      }
      if ((param_2 & 0x4000) != 0) {
        fVar1 = *(float *)(in_ECX[8] + 8);
        goto LAB_009b8eee;
      }
    }
    else {
      if ((param_2 & 1) != 0) {
        iVar3 = FUN_009aac50();
        if (iVar3 == 1) {
          uVar5 = param_2 & 0xfffffffe;
        }
        *param_1 = *(float *)(in_ECX[8] + 4) + *param_1;
      }
      if ((uVar5 & 4) != 0) {
        iVar3 = FUN_009aad00();
        if (iVar3 == 1) {
          uVar5 = uVar5 & 0xfffffffb;
        }
        param_1[2] = (float)((int)param_1[2] + *(int *)(in_ECX[8] + 0xc));
      }
      if ((uVar5 & 0x2000) != 0) {
        iVar3 = FUN_009aadb0();
        if (iVar3 == 1) {
          uVar5 = uVar5 & 0xffffdfff;
        }
        param_1[3] = *(float *)(in_ECX[8] + 0x10) + param_1[3];
      }
      if ((uVar5 & 0x4000) != 0) {
        iVar3 = FUN_009aae60();
        if (iVar3 == 1) {
          uVar5 = uVar5 & 0xffffbfff;
        }
        fVar1 = *(float *)(in_ECX[8] + 8);
LAB_009b8eee:
        param_1[1] = fVar1 + param_1[1];
      }
    }
  }
  if (((uVar5 & 1) != 0) &&
     (*param_1 = (float)(int)(short)in_ECX[0x14] * 0.1 + *param_1,
     (*(byte *)(in_ECX + 0x18) & 1) != 0)) {
    fVar7 = (float10)FUN_009a4840(in_ECX,0,param_4);
    *param_1 = (float)(fVar7 + (float10)*param_1);
  }
  if (((uVar5 & 4) != 0) &&
     (param_1[2] = (float)((int)param_1[2] + (int)(short)in_ECX[0x15]),
     (*(byte *)(in_ECX + 0x18) & 4) != 0)) {
    FUN_009a4840(in_ECX,2,param_4);
    iVar3 = FUN_009899f6();
    param_1[2] = (float)((int)param_1[2] + iVar3);
  }
// ===== 009ba1a0 FUN_009ba1a0

void FUN_009ba1a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (param_1 != -1) {
    (**(code **)(*in_ECX + 0xfc))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    return;
  }
  in_ECX[0x18] = in_ECX[0x18] | 1 << ((byte)param_3 & 0x1f);
  if (DAT_0195ae4c != 0) {
    uVar1 = (**(code **)(*in_ECX + 0x120))();
    FUN_009a5a20(in_ECX,param_2,param_3,param_4,param_5,param_6,param_7,0,uVar1);
  }
  (**(code **)(*in_ECX + 0x108))();
  return;
}



// ===== 009ba240 FUN_009ba240

undefined4 FUN_009ba240(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *in_ECX;
  undefined4 uVar2;
  
  uVar1 = param_2;
  uVar2 = 1;
  if (param_1 != -1) {
    uVar1 = (**(code **)(*in_ECX + 0x100))(param_1,param_2,param_3);
    return uVar1;
  }
  param_1 = 0xffffff00;
  if (DAT_0195ae4c != 0) {
    uVar2 = FUN_009a5260(in_ECX,param_2,param_3,&param_1);
    if ((char)param_1 != '\0') goto LAB_009ba294;
  }
  in_ECX[0x18] = in_ECX[0x18] & ~(1 << ((byte)uVar1 & 0x1f));
LAB_009ba294:
  (**(code **)(*in_ECX + 0x40))();
  (**(code **)(*in_ECX + 0x108))();
  return uVar2;
}



// ===== 009bdd20 FUN_009bdd20

int FUN_009bdd20(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  if ((*(byte *)(in_ECX + 0xac) & 1) == 0) {
    local_4 = 1;
    local_68 = 0;
    local_6c = 0;
    local_64 = 0;
    local_60 = 0;
    FUN_009bda70(&local_6c);
  }
  iVar1 = *(int *)(in_ECX + 0x78);
  iVar2 = *(int *)(in_ECX + 0x2c);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  return iVar1 + iVar2;
}



// ===== 009c5010 FUN_009c5010

void FUN_009c5010(int param_1)

{
  int in_ECX;
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x30);
  for (uVar1 = param_1 + 7U >> 5; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  for (uVar1 = param_1 + 7U >> 3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)puVar2 = 0;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  *(short *)(in_ECX + 0xc) = (short)param_1;
  return;
}



// ===== 009ca3a0 FUN_009ca3a0

void FUN_009ca3a0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_0195b004;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      iVar1 = *piVar2;
      FUN_009c9df0(iVar1);
      if ((*(int *)(iVar1 + 0x18) == 1) || (*(int *)(iVar1 + 0xc) != 0)) {
        piVar2 = piVar2 + 1;
      }
      else {
        FUN_009d09e0(iVar1 + 0x14);
        FUN_009c9830(iVar1);
        if (1 < (uint)((int)DAT_0195b008 - (int)DAT_0195b004 >> 2)) {
          *piVar2 = DAT_0195b008[-1];
        }
        DAT_0195b008 = DAT_0195b008 + -1;
      }
    } while (piVar2 != DAT_0195b008);
  }
  return;
}



// ===== 009ccbc0 FUN_009ccbc0

undefined4 FUN_009ccbc0(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(float *)(param_1 + 0x84) == 0.0) {
    uVar1 = 0;
    if (*(char *)(in_ECX + 0x4b) == '\0') {
      *(undefined1 *)(in_ECX + 0x4b) = 0;
      return 1;
    }
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(in_ECX + 0x4b) = uVar1;
  uVar2 = FUN_009d2e00(param_1,*(undefined4 *)(param_1 + 0x84));
  return uVar2;
}



// ===== 009d0ae0 FUN_009d0ae0

undefined4 FUN_009d0ae0(undefined4 param_1)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)FUN_009c7950(param_1);
  *(float *)(in_ECX + 0xac) = (float)fVar1;
  return 1;
}



// ===== 009d48f0 FUN_009d48f0

void FUN_009d48f0(float param_1)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  float fVar4;
  
  if (0.1 < param_1) {
    if (30.0 <= param_1) {
      fVar3 = (float10)_CIpow();
      *(undefined1 *)(*(int *)(in_ECX + 4) + 0x44) = 0;
      param_1 = (float)(fVar3 * (float10)16.797443);
    }
    else {
      param_1 = (30.0 - param_1) * 433.33334 + 7000.0;
      *(undefined1 *)(*(int *)(in_ECX + 4) + 0x44) = 0;
    }
  }
  else {
    *(undefined1 *)(*(int *)(in_ECX + 4) + 0x44) = 1;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if ((*(char *)(iVar2 + 0x44) == '\0') && (param_1 < 24000.0)) {
    fVar3 = (float10)fptan((float10)param_1 * (float10)6.544985e-05);
    fVar1 = (float)((float10)1.0 / fVar3);
    fVar4 = fVar1 * fVar1;
    *(float *)(iVar2 + 0x20) = 1.0 / (fVar4 + fVar1 * 1.4142135 + 1.0);
    *(float *)(*(int *)(in_ECX + 4) + 0x24) = *(float *)(*(int *)(in_ECX + 4) + 0x20) * 2.0;
    *(float *)(*(int *)(in_ECX + 4) + 0x28) =
         (1.0 - fVar4) * *(float *)(*(int *)(in_ECX + 4) + 0x20) * -2.0;
    *(float *)(*(int *)(in_ECX + 4) + 0x2c) =
         0.0 - ((1.0 - fVar1 * 1.4142135) + fVar4) * *(float *)(*(int *)(in_ECX + 4) + 0x20);
    return;
  }
  *(undefined1 *)(iVar2 + 0x44) = 1;
  return;
}



// ===== 009da5c0 FUN_009da5c0

void FUN_009da5c0(void)

{
  int in_ECX;
  
  if (*(HANDLE *)(in_ECX + 0x38) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(in_ECX + 0x38));
    *(undefined4 *)(in_ECX + 0x38) = 0;
  }
  FUN_009dc3e0();
  return;
}



// ===== 009daa30 FUN_009daa30

void FUN_009daa30(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f65994;
  in_ECX[1] = &PTR_LAB_00f65990;
  w_DeleteCriticalSection();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009de2a0 FUN_009de2a0

void FUN_009de2a0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f659ec;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xf));
  if ((param_1 & 1) != 0) {
    thunk_FUN_00401f40();
  }
  return;
}



// ===== 009e2d30 FUN_009e2d30

void FUN_009e2d30(void)

{
  int in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x1b0) = 0;
  puVar1 = (undefined4 *)(in_ECX + 0x50);
  iVar2 = 0x10;
  do {
    puVar1[-0x10] = 0;
    *puVar1 = 0;
    puVar1[0x10] = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(in_ECX + 0x1b8) = 0;
  *(undefined4 *)(in_ECX + 0x1d8) = 0;
  *(undefined4 *)(in_ECX + 0x1f8) = 0;
  *(undefined4 *)(in_ECX + 0x1bc) = 0;
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  *(undefined4 *)(in_ECX + 0x1fc) = 0;
  *(undefined4 *)(in_ECX + 0x1c0) = 0;
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  *(undefined4 *)(in_ECX + 0x200) = 0;
  *(undefined4 *)(in_ECX + 0x1c4) = 0;
  *(undefined4 *)(in_ECX + 0x1e4) = 0;
  *(undefined4 *)(in_ECX + 0x204) = 0;
  *(undefined4 *)(in_ECX + 0x1c8) = 0;
  *(undefined4 *)(in_ECX + 0x1e8) = 0;
  *(undefined4 *)(in_ECX + 0x208) = 0;
  *(undefined4 *)(in_ECX + 0x1cc) = 0;
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  *(undefined4 *)(in_ECX + 0x20c) = 0;
  *(undefined4 *)(in_ECX + 0x1d0) = 0;
  *(undefined4 *)(in_ECX + 0x1f0) = 0;
  *(undefined4 *)(in_ECX + 0x210) = 0;
  *(undefined4 *)(in_ECX + 0x1d4) = 0;
  *(undefined4 *)(in_ECX + 500) = 0;
  *(undefined4 *)(in_ECX + 0x214) = 0;
  return;
}



// ===== 009f53f0 FUN_009f53f0

void FUN_009f53f0(int param_1,int *param_2)

{
  int *piVar1;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x14))();
  piVar1 = in_ECX + param_1 * 5 + 7;
  *param_2 = *piVar1;
  param_2[1] = piVar1[1];
  param_2[2] = piVar1[2];
  param_2[3] = piVar1[3];
  param_2[4] = piVar1[4];
  (**(code **)(*in_ECX + 0x18))();
  return;
}



// ===== 00a10de0 FUN_00a10de0

undefined4 FUN_00a10de0(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 local_8;
  
  uVar2 = param_1[1];
  uVar6 = uVar2 << 2;
  local_8 = 0x2d;
  if (*(short *)(in_ECX + 0x10) == 0) {
    puVar7 = *(undefined4 **)*param_1;
    for (uVar6 = uVar2 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar7 = 0;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    param_1[2] = uVar2 & 0x3fffffff;
    return 0x2d;
  }
  piVar1 = *(int **)(in_ECX + 0x18);
  (**(code **)(*piVar1 + 0x14))();
  (**(code **)(*piVar1 + 0x18))();
  iVar4 = FUN_009899f6();
  uVar2 = iVar4 * *(short *)(in_ECX + 0x10) * 4;
  if (uVar2 <= *(uint *)(in_ECX + 8)) {
    return 0x11;
  }
  uVar2 = uVar2 - *(uint *)(in_ECX + 8);
  uVar5 = uVar6;
  if (uVar2 <= uVar6) {
    uVar5 = uVar2;
  }
  puVar7 = *(undefined4 **)*param_1;
  for (uVar2 = uVar5 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  for (uVar2 = uVar5 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar7 = 0;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  *(uint *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar5;
  uVar3 = 0x11;
  if (uVar6 <= uVar5) {
    uVar3 = local_8;
  }
  param_1[2] = uVar5 >> 2;
  return uVar3;
}



// ===== 00a41a80 FUN_00a41a80

void FUN_00a41a80(uint param_1)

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



// ===== 00a4e450 FUN_00a4e450

void FUN_00a4e450(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1;
  if (param_1 < 0x33) {
    iVar2 = 0x33;
  }
  TlsGetValue(DAT_0195b754);
  piVar1 = (int *)FUN_00a49c70(iVar2 + 0xd,0x14);
  *piVar1 = param_1;
  piVar1[1] = iVar2;
  piVar1[2] = 0;
  return;
}



// ===== 00a592a0 FUN_00a592a0

void FUN_00a592a0(int *param_1)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = in_ECX[2] & 0x3fffffff;
  if ((int)uVar5 < param_1[1]) {
    if (-1 < (int)in_ECX[2]) {
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(*in_ECX,uVar5 * 2,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar1 = FUN_00a49c70(param_1[1] * 2,0x15);
    *in_ECX = uVar1;
    in_ECX[2] = in_ECX[2] & 0x40000000 | param_1[1];
  }
  iVar4 = param_1[1];
  puVar2 = (undefined2 *)*in_ECX;
  in_ECX[1] = iVar4;
  if (0 < iVar4) {
    iVar3 = *param_1 - (int)puVar2;
    do {
      *puVar2 = *(undefined2 *)(iVar3 + (int)puVar2);
      puVar2 = puVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}



// ===== 00a6db20 FUN_00a6db20

void FUN_00a6db20(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float *pfVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  
  do {
    fVar2 = *(float *)((param_2 + param_3 >> 1) * 0x30 + 0x1c + param_1);
    iVar17 = param_3;
    iVar18 = param_2;
    do {
      for (pfVar15 = (float *)(iVar18 * 0x30 + 0x1c + param_1); *pfVar15 < fVar2;
          pfVar15 = pfVar15 + 0xc) {
        iVar18 = iVar18 + 1;
      }
      for (pfVar15 = (float *)(iVar17 * 0x30 + 0x1c + param_1); fVar2 < *pfVar15;
          pfVar15 = pfVar15 + -0xc) {
        iVar17 = iVar17 + -1;
      }
      if (iVar17 < iVar18) break;
      if (iVar17 != iVar18) {
        uVar3 = *(undefined4 *)(iVar17 * 0x30 + param_1);
        puVar1 = (undefined4 *)(iVar17 * 0x30 + param_1);
        uVar11 = puVar1[9];
        uVar4 = puVar1[1];
        uVar12 = puVar1[8];
        uVar5 = puVar1[2];
        uVar13 = puVar1[10];
        uVar6 = puVar1[3];
        uVar14 = puVar1[0xb];
        uVar7 = puVar1[4];
        uVar8 = puVar1[5];
        puVar16 = (undefined4 *)(iVar18 * 0x30 + param_1);
        uVar9 = puVar1[6];
        uVar10 = puVar1[7];
        *puVar1 = *puVar16;
        puVar1[1] = puVar16[1];
        puVar1[2] = puVar16[2];
        puVar1[3] = puVar16[3];
        puVar1[4] = puVar16[4];
        puVar1[5] = puVar16[5];
        puVar1[6] = puVar16[6];
        puVar1[7] = puVar16[7];
        puVar1[8] = puVar16[8];
        puVar1[9] = puVar16[9];
        puVar1[10] = puVar16[10];
        puVar1[0xb] = puVar16[0xb];
        *puVar16 = uVar3;
        puVar16[1] = uVar4;
        puVar16[2] = uVar5;
        puVar16[3] = uVar6;
        puVar16[4] = uVar7;
        puVar16[5] = uVar8;
        puVar16[6] = uVar9;
        puVar16[7] = uVar10;
        puVar16[9] = uVar11;
        puVar16[10] = uVar13;
        puVar16[8] = uVar12;
        puVar16[0xb] = uVar14;
      }
      iVar17 = iVar17 + -1;
      iVar18 = iVar18 + 1;
    } while (iVar18 <= iVar17);
// ===== 00a7a100 FUN_00a7a100

void FUN_00a7a100(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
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
    pfVar18[-1] = fVar13 * fVar3 + fVar1 * fVar7 + fVar10 * fVar2 + fVar16;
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
// ===== 00a97100 FUN_00a97100

void FUN_00a97100(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  FUN_00bd9080(param_1,"lowerBodyBones");
  FUN_00bd9080(param_2,"keyframedBones");
  piVar4 = (int *)FUN_00bd9110();
  piVar5 = (int *)FUN_00bd9110();
  iVar3 = piVar4[1];
  iVar7 = 0;
  if (0 < iVar3) {
    do {
      sVar2 = *(short *)(*piVar4 + iVar7 * 2);
      iVar6 = (int)sVar2;
      if ((int)(piVar5[2] & 0x7fffffffU) <= iVar6) {
        FUN_00bd9350(iVar6 + 1,0);
      }
      puVar1 = (uint *)(*piVar5 + (iVar6 >> 5) * 4);
      iVar7 = iVar7 + 1;
      *puVar1 = *puVar1 | 1 << ((byte)sVar2 & 0x1f);
    } while (iVar7 < iVar3);
  }
  return;
}



// ===== 00a976e0 FUN_00a976e0

void FUN_00a976e0(undefined4 param_1,code *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_2c;
  int local_20 [2];
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  
  piVar1 = (int *)FUN_00bd91f0(0);
  piVar2 = (int *)FUN_00bd91f0(0);
  local_10 = 0;
  iVar3 = FUN_00bd92a0(local_20);
  local_c = *(undefined4 *)(iVar3 + 4);
  iVar4 = 0;
  local_18 = 0;
  iVar3 = FUN_00bd92a0(local_20);
  local_14 = *(undefined4 *)(iVar3 + 4);
  iVar3 = FUN_00a4c5a0();
  local_20[0] = FUN_00a4c5a0();
  iVar5 = 0;
  if (0 < piVar1[1]) {
    local_2c = 0;
    do {
      local_10 = *piVar1 + iVar4;
      local_18 = *piVar2 + local_2c;
      (*param_2)(&local_10,&local_18,param_1);
      iVar4 = iVar4 + iVar3;
      local_2c = local_2c + local_20[0];
      iVar5 = iVar5 + 1;
    } while (iVar5 < piVar1[1]);
  }
  return;
}



// ===== 00aa5040 FUN_00aa5040

void FUN_00aa5040(int param_1)

{
  int in_ECX;
  undefined1 uVar1;
  
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(in_ECX + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(in_ECX + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(in_ECX + 0x308);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(in_ECX + 0x2e0);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(in_ECX + 0x2e4);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(in_ECX + 0x2e8);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(in_ECX + 0x2ec);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(in_ECX + 0x2f0);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(in_ECX + 0x2f4);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(in_ECX + 0x2f8);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(in_ECX + 0x2fc);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(*(int *)(in_ECX + 0x68) + 4);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(in_ECX + 0x6c);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(in_ECX + 0x74);
  if (*(int *)(in_ECX + 0x184) == 0) {
    uVar1 = 3;
  }
  else {
    uVar1 = (undefined1)*(undefined4 *)(*(int *)(in_ECX + 0x184) + 0x2c);
  }
  *(undefined1 *)(param_1 + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(*(int *)(in_ECX + 0x70) + 0x1d00);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(*(int *)(in_ECX + 0x70) + 0x1d04);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(in_ECX + 0xc4);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(in_ECX + 200);
  *(undefined1 *)(param_1 + 0x90) = *(undefined1 *)(in_ECX + 0xcc);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(in_ECX + 0x50);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(in_ECX + 0x300);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(in_ECX + 0x304);
  *(undefined1 *)(param_1 + 0x70) = *(undefined1 *)(in_ECX + 0x310);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(in_ECX + 0x200);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(in_ECX + 0x1a4);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(in_ECX + 0x1a8);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(in_ECX + 0x2cc);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(in_ECX + 0x2d0);
  *(undefined1 *)(param_1 + 0x84) = *(undefined1 *)(in_ECX + 0x2dc);
  *(undefined1 *)(param_1 + 0xa4) = *(undefined1 *)(in_ECX + 0x2dd);
  *(undefined1 *)(param_1 + 0xa5) = *(undefined1 *)(in_ECX + 0x2de);
  *(undefined1 *)(param_1 + 0xa6) = *(undefined1 *)(in_ECX + 0x2df);
  *(undefined4 *)(param_1 + 0x94) = **(undefined4 **)(*(int *)(in_ECX + 0x68) + 0x38);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x68) + 0x38) + 4);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(in_ECX + 0xd0);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(in_ECX + 0xd4);
  *(undefined1 *)(param_1 + 0xa7) = *(undefined1 *)(in_ECX + 0xcf);
  *(undefined1 *)(param_1 + 0xa8) = *(undefined1 *)(in_ECX + 0xce);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(in_ECX + 0xdc);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(in_ECX + 0xd8);
  *(undefined1 *)(param_1 + 0xb4) = *(undefined1 *)(in_ECX + 0xcd);
  *(undefined1 *)(param_1 + 0xb5) = *(undefined1 *)(in_ECX + 0xe0);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(*(int *)(in_ECX + 8) + 0x20);
  *(undefined1 *)(param_1 + 0xb6) = *(undefined1 *)(in_ECX + 0xc0);
  *(undefined1 *)(param_1 + 0xbc) = *(undefined1 *)(in_ECX + 0x9c);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(in_ECX + 0xa0);
  return;
}



// ===== 00aa5470 FUN_00aa5470

void FUN_00aa5470(undefined4 param_1)

{
  int unaff_ESI;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(unaff_ESI + 0x28);
  if (puVar1 != puVar1 + *(int *)(unaff_ESI + 0x2c)) {
    do {
      FUN_00aa5400(*puVar1,param_1);
      puVar1 = puVar1 + 1;
    } while (puVar1 != (undefined4 *)(*(int *)(unaff_ESI + 0x28) + *(int *)(unaff_ESI + 0x2c) * 4));
  }
  puVar1 = *(undefined4 **)(unaff_ESI + 0x34);
  if (puVar1 != puVar1 + *(int *)(unaff_ESI + 0x38)) {
    do {
      FUN_00aa5400(*puVar1,param_1);
      puVar1 = puVar1 + 1;
    } while (puVar1 != (undefined4 *)(*(int *)(unaff_ESI + 0x34) + *(int *)(unaff_ESI + 0x38) * 4));
  }
  return;
}



// ===== 00aa6260 FUN_00aa6260

void FUN_00aa6260(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  
  TlsGetValue(DAT_0195b754);
  iVar2 = FUN_00a49c70(0x44,0x2d);
  *(undefined2 *)(iVar2 + 4) = 0x44;
  uVar3 = hkPhysicsSystem::ctor_dtor();
  piVar1 = param_1;
  if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
    FUN_00a4dc60(param_1,4);
  }
  *(undefined4 *)(*piVar1 + piVar1[1] * 4) = uVar3;
  piVar1[1] = piVar1[1] + 1;
  FUN_00aa5370(&param_1);
  FUN_00aa5560(uVar3);
  FUN_00aa5470(uVar3);
  FUN_00aa54d0();
  TlsGetValue(DAT_0195b754);
  iVar2 = FUN_00a49c70(0x44,0x2d);
  *(undefined2 *)(iVar2 + 4) = 0x44;
  puVar4 = (undefined4 *)hkPhysicsSystem::ctor_dtor();
  pcVar5 = (char *)FUN_00aa52a0(&param_1);
  if (*pcVar5 == '\0') {
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
    return;
  }
  *(undefined1 *)(puVar4 + 0x10) = 0;
  if (piVar1[1] == (piVar1[2] & 0x3fffffffU)) {
    FUN_00a4dc60(piVar1,4);
  }
  *(undefined4 **)(*piVar1 + piVar1[1] * 4) = puVar4;
  piVar1[1] = piVar1[1] + 1;
  return;
}



// ===== 00aabff0 FUN_00aabff0

void FUN_00aabff0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00ab8960 FUN_00ab8960

void FUN_00ab8960(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  
  uVar1 = in_ECX[2];
  if ((int)(uVar1 & 0x3fffffff) < param_1[1]) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(*in_ECX,uVar1 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar2 = FUN_00a49c70(param_1[1] * 4,0x15);
    *in_ECX = iVar2;
    in_ECX[2] = in_ECX[2] & 0x40000000U | param_1[1];
  }
  iVar2 = param_1[1];
  puVar3 = (undefined4 *)*in_ECX;
  in_ECX[1] = iVar2;
  if (0 < iVar2) {
    iVar4 = *param_1 - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// ===== 00ac0770 FUN_00ac0770

void FUN_00ac0770(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,iVar1 << 5,0x15);
  }
  return;
}



// ===== 00ac2310 FUN_00ac2310

void FUN_00ac2310(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (*(ushort *)(in_ECX + 0x1d4) != 0) {
    piVar2 = *(int **)(in_ECX + 0x1d0);
    do {
      if (*piVar2 == param_1) {
        *(undefined4 *)(*(int *)(in_ECX + 0x1d0) + iVar1 * 4) = 0;
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(in_ECX + 0x1d4));
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x1d0) + -4) = 0;
  return;
}



// ===== 00ac27d0 FUN_00ac27d0

void FUN_00ac27d0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x90);
  if ((((iVar1 == 0) || ((*(byte *)(iVar1 + 0x28) >> 2 & 3) == 0)) &&
      (*(char *)(in_ECX + 0xa8) != '\a')) && (*(int *)(in_ECX + 8) != 0)) {
    *(undefined2 *)(in_ECX + 0xaa) = 0;
    *(undefined2 *)(in_ECX + 0xac) = 0;
    FUN_00acdac0(*(int *)(in_ECX + 8),iVar1);
    iVar1 = *(int *)(in_ECX + 8);
    FUN_00aa41e0(*(undefined1 *)(iVar1 + 0x2dd),*(undefined1 *)(iVar1 + 0x2de),
                 *(undefined1 *)(iVar1 + 0x2df));
  }
  return;
}



// ===== 00acc180 FUN_00acc180

void FUN_00acc180(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x1e4);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    if (*(int *)(*(int *)(param_1 + 0x1e0) + uVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1e0) + uVar1 * 4) + 4))(param_1);
    }
  }
  return;
}



// ===== 00acd760 FUN_00acd760

void FUN_00acd760(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  
  *(undefined4 *)(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_2 + 0x20) * 4) =
       *(undefined4 *)(*(int *)(param_1 + 0x34) + -4 + *(int *)(param_1 + 0x38) * 4);
  *(ushort *)(*(int *)(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_2 + 0x20) * 4) + 0x20) =
       *(ushort *)(param_2 + 0x20);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
  if (*(uint *)(param_1 + 0x2c) == (*(uint *)(param_1 + 0x30) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(param_1 + 0x28),4);
  }
  *(int *)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x2c) * 4) = param_2;
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  sVar1 = *(short *)(param_1 + 0x2c);
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  iVar5 = 0;
  *(short *)(param_2 + 0x20) = sVar1 + -1;
  *(byte *)(param_2 + 0x28) = *(byte *)(param_2 + 0x28) & 0xfd | 1;
  if (0 < *(int *)(param_2 + 0x50)) {
    do {
      iVar2 = *(int *)(*(int *)(param_2 + 0x4c) + iVar5 * 4);
      FUN_00b3f740(0,0,iVar2 + 0xb0);
      uVar3 = (ushort)*(byte *)(param_1 + 0x2de);
      uVar4 = (ushort)*(byte *)(param_1 + 0x2dd);
      if ((*(byte *)(param_1 + 0x2df) & 3) < (*(byte *)(iVar2 + 0xa9) & 3)) {
        uVar4 = ~uVar4;
      }
      if (*(byte *)(param_1 + 0x2df) < *(byte *)(iVar2 + 0xa9)) {
        uVar3 = ~uVar3;
      }
      iVar5 = iVar5 + 1;
      *(ushort *)(iVar2 + 0xaa) = *(ushort *)(iVar2 + 0xaa) & 0x3fff | uVar4 << 0xe;
      *(ushort *)(iVar2 + 0xac) = *(ushort *)(iVar2 + 0xac) & 0x3fff | uVar3 << 0xe;
    } while (iVar5 < *(int *)(param_2 + 0x50));
  }
  FUN_00ad1cb0(param_2,*(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_1 + 400),
               *(undefined4 *)(param_1 + 0x68));
  uVar3 = *(ushort *)(param_2 + 0x20);
  if ((uVar3 != 0) &&
     (iVar5 = **(int **)(param_1 + 0x28), *(int *)(iVar5 + 0x50) < *(int *)(param_2 + 0x50))) {
    *(undefined2 *)(param_2 + 0x20) = 0;
    *(ushort *)(iVar5 + 0x20) = uVar3;
    **(int **)(param_1 + 0x28) = param_2;
    *(int *)(*(int *)(param_1 + 0x28) + (uint)uVar3 * 4) = iVar5;
  }
  FUN_00acc9b0(param_1,param_2);
  return;
}



// ===== 00ad4ec0 FUN_00ad4ec0

void FUN_00ad4ec0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00ae0ce0 FUN_00ae0ce0

void FUN_00ae0ce0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00ae99b0 FUN_00ae99b0

void FUN_00ae99b0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *in_ECX = fVar2 * param_1[4] + fVar1 * *param_1 + fVar3 * param_1[8];
  in_ECX[1] = param_1[9] * fVar3 + param_1[1] * fVar1 + param_1[5] * fVar2;
  in_ECX[2] = param_1[10] * fVar3 + param_1[2] * fVar1 + param_1[6] * fVar2;
  in_ECX[3] = fVar3 * param_1[0xb] + param_1[7] * fVar2 + param_1[3] * fVar1;
  return;
}



// ===== 00af4450 FUN_00af4450

void FUN_00af4450(int *param_1,int param_2,float *param_3)

{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  float unaff_ESI;
  float unaff_EDI;
  float fStack_1b8;
  undefined1 *puStack_1b4;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined1 local_170 [180];
  undefined1 auStack_bc [184];
  
  piVar1 = *(int **)param_1[1];
  fStack_1b8 = (float)(uint)*(byte *)(param_2 + 8);
  piVar2 = *(int **)*param_1;
  puStack_1b4 = local_170;
  (**(code **)(*piVar2 + 0x30))(param_2);
  (**(code **)(*piVar1 + 0x30))(param_2 + iStack_19c * 2,uStack_198,auStack_bc);
  FUN_00b09ac0(piVar2,piVar1,param_1 + 4,&fStack_1b8);
  if (iStack_194 != 0) {
    FUN_00b079e0(param_2);
  }
  pfVar3 = *(float **)(*param_1 + 8);
  *param_3 = (float)puStack_1b4 * pfVar3[4] + fStack_1b8 * *pfVar3 + unaff_EDI * pfVar3[8];
  param_3[1] = pfVar3[9] * unaff_EDI + pfVar3[1] * fStack_1b8 + pfVar3[5] * (float)puStack_1b4;
  param_3[2] = unaff_EDI * pfVar3[10] + pfVar3[6] * (float)puStack_1b4 + pfVar3[2] * fStack_1b8;
  param_3[3] = 0.0;
  param_3[3] = (unaff_ESI - (float)piVar2[4]) - (float)piVar1[4];
  return;
}



// ===== 00af68b0 FUN_00af68b0

void FUN_00af68b0(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  
  uVar1 = param_1[2] & 0x3fffffff;
  param_1[1] = 0;
  if (uVar1 < 4) {
    uVar2 = uVar1 * 2;
    if (uVar1 == 2 || uVar2 < 4) {
      uVar2 = 4;
    }
    FUN_00a4dbe0(param_1,uVar2,4);
  }
  if (param_1[1] == (param_1[2] & 0x3fffffff)) {
    FUN_00a4dc60(param_1,4);
  }
  param_1[1] = param_1[1] + 1;
  pvVar3 = TlsGetValue(DAT_0195b754);
  puVar4 = *(undefined4 **)((int)pvVar3 + 0x98);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_00a49b60(0xc);
  }
  else {
    *(int *)((int)pvVar3 + 0x9c) = *(int *)((int)pvVar3 + 0x9c) + -1;
    *(undefined4 *)((int)pvVar3 + 0x98) = *puVar4;
  }
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0;
  }
  *(undefined4 **)*param_1 = puVar4;
  *(undefined1 *)((int)puVar4 + 0x13) = 0x10;
  *(undefined1 *)(puVar4 + 4) = 1;
  puVar4[6] = 0xffffffff;
  *puVar4 = 0x10;
  return;
}



// ===== 00b02bd0 FUN_00b02bd0

void FUN_00b02bd0(int param_1,uint param_2,ushort param_3,float param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  short sVar7;
  float *pfVar8;
  undefined4 *in_ECX;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  undefined4 local_9c;
  float local_98;
  ushort *local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80 [5];
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  uint local_48;
  float local_40;
  float local_3c;
  float local_38;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  local_94 = &DAT_00fea6b0;
LAB_00b02bed:
  if ((*local_94 & param_3) == 0) {
    bVar6 = (byte)(param_2 >> 8);
    bVar6 = bVar6 & 0xf | (byte)*local_94 ^ bVar6;
    uVar9 = (uint)*(byte *)(param_1 + 0x21);
    local_9c._0_1_ = (byte)param_2;
    local_9c._2_2_ = (ushort)(param_2 >> 0x10);
    local_9c._0_2_ = CONCAT11(bVar6,(byte)local_9c);
    do {
      uVar9 = uVar9 - 1;
      if ((int)uVar9 < 0) {
        local_48 = param_2 & 0xff;
        local_98 = (float)((bVar6 & 0xfffffff8) << 0x1c | 0x3f800000);
        uVar9 = bVar6 >> 1 & 0x70;
        local_50 = local_98;
        local_80[4] = (float)in_ECX[0x1c] * *(float *)(&DAT_00fea630 + uVar9);
        local_6c = (float)in_ECX[0x1d] * *(float *)(&DAT_00fea634 + uVar9);
        local_68 = (float)in_ECX[0x1e] * *(float *)(&DAT_00fea638 + uVar9);
        local_64 = (float)in_ECX[0x1f] * *(float *)(&DAT_00fea63c + uVar9);
        fVar2 = local_80[4] * (float)in_ECX[8] + local_6c * (float)in_ECX[0xc] +
                local_68 * (float)in_ECX[0x10] + (float)in_ECX[0x14];
        local_80[0] = fVar2;
        fVar4 = (float)in_ECX[0x11] * local_68 +
                (float)in_ECX[9] * local_80[4] + (float)in_ECX[0xd] * local_6c + (float)in_ECX[0x15]
        ;
        local_80[1] = fVar4;
        fVar3 = (float)in_ECX[0x12] * local_68 +
                (float)in_ECX[10] * local_80[4] + (float)in_ECX[0xe] * local_6c +
                (float)in_ECX[0x16];
        local_80[2] = fVar3;
        local_80[3] = 0.0;
        local_84 = 0;
        local_90 = ABS(fVar2);
        local_8c = ABS(fVar4);
        local_88 = ABS(fVar3);
        if ((local_90 < (float)in_ECX[0x24]) &&
           ((local_8c < (float)in_ECX[0x25] && (local_88 < (float)in_ECX[0x26])))) {
// ===== 00b36070 FUN_00b36070

void FUN_00b36070(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x3c);
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*(undefined4 *)(in_ECX + 0x34),iVar1 * 4,0x15);
  }
  return;
}



// ===== 00b3fef0 FUN_00b3fef0

void FUN_00b3fef0(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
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
  
  local_2c = param_1[9];
  local_30 = param_1[8];
  local_28 = param_1[10];
  local_20 = param_1[0xc];
  local_24 = param_1[0xb];
  fVar1 = local_20 + local_30;
  local_14 = param_1[0xf];
  local_1c = param_1[0xd];
  fVar2 = local_1c + local_2c;
  local_18 = param_1[0xe];
  fVar3 = local_18 + local_28;
  fVar4 = local_24 + local_14;
  fVar5 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 + fVar4 * fVar4;
  fVar6 = 0.75 - fVar5 * 0.125;
  fVar6 = fVar6 * (1.5 - fVar6 * fVar6 * fVar5 * 0.5);
  fVar5 = param_2 + param_2;
  if (0.5 <= param_2) {
    fVar5 = fVar5 - 1.0;
    local_34 = 1.0 - fVar5;
    local_40 = fVar5 * local_20 + local_34 * fVar6 * fVar1;
    local_3c = fVar5 * local_1c + local_34 * fVar2 * fVar6;
    local_38 = local_18 * fVar5 + fVar3 * fVar6 * local_34;
    local_34 = local_34 * fVar6 * fVar4;
    fVar1 = local_14;
  }
  else {
    local_34 = 1.0 - fVar5;
    local_40 = local_34 * local_30 + fVar5 * fVar6 * fVar1;
    local_3c = local_34 * local_2c + fVar5 * fVar2 * fVar6;
    local_38 = local_34 * local_28 + fVar3 * fVar6 * fVar5;
    local_34 = local_34 * local_24;
    fVar1 = fVar6 * fVar4;
  }
  local_34 = local_34 + fVar1 * fVar5;
  fVar1 = 0.0;
  if (local_34 * local_34 + local_38 * local_38 + local_3c * local_3c + local_40 * local_40 != 0.0)
  {
    fVar7 = (float10)_CIsqrt();
    fVar1 = 1.0 / (float)fVar7;
  }
  local_40 = fVar1 * local_40;
  local_3c = fVar1 * local_3c;
  local_38 = local_38 * fVar1;
  local_34 = fVar1 * local_34;
  FUN_00b42520(&local_40);
  fVar1 = 1.0 - param_2;
  param_3[0xc] = param_1[4] * param_2 + fVar1 * *param_1;
  param_3[0xd] = param_1[5] * param_2 + param_1[1] * fVar1;
  param_3[0xe] = param_1[6] * param_2 + param_1[2] * fVar1;
  param_3[0xf] = fVar1 * param_1[3] + param_1[7] * param_2;
  fVar1 = param_1[0x10];
  fVar2 = param_1[0x11];
  fVar3 = param_1[0x12];
  param_3[0xc] = param_3[0xc] - (fVar1 * *param_3 + fVar2 * param_3[4] + fVar3 * param_3[8]);
  param_3[0xd] = param_3[0xd] - (param_3[9] * fVar3 + param_3[1] * fVar1 + param_3[5] * fVar2);
  param_3[0xe] = param_3[0xe] - (fVar1 * param_3[2] + param_3[6] * fVar2 + param_3[10] * fVar3);
// ===== 00b445b0 FUN_00b445b0

void FUN_00b445b0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0x80000000;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0x80000000;
  if ((in_ECX[2] & 0x3fffffff) == 0) {
    FUN_00a4dbe0();
  }
  in_ECX[1] = 1;
  puVar1 = (undefined4 *)FUN_00b442e0();
  puVar3 = (undefined4 *)*in_ECX;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00b444b0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8),
               *(undefined4 *)(*(int *)(param_1 + 0x20) + 4));
  return;
}



// ===== 00b46ad0 FUN_00b46ad0

void FUN_00b46ad0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00a4cd00(param_1);
  if (*(int *)(param_2 + 8) < iVar1) {
    FUN_00b46890(param_1);
  }
  return;
}



// ===== 00b486a0 FUN_00b486a0

void FUN_00b486a0(void)

{
  FUN_00a4d860();
  return;
}



// ===== 00b4ead0 FUN_00b4ead0

void FUN_00b4ead0(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  
  uVar1 = in_ECX[2];
  if ((int)(uVar1 & 0x3fffffff) < param_1[1]) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(*in_ECX,uVar1 * 8,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar2 = FUN_00a49c70(param_1[1] * 8,0x15);
    *in_ECX = iVar2;
    in_ECX[2] = in_ECX[2] & 0x40000000U | param_1[1];
  }
  iVar2 = param_1[1];
  puVar3 = (undefined4 *)*in_ECX;
  in_ECX[1] = iVar2;
  if (0 < iVar2) {
    iVar4 = *param_1 - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3[1] = *(undefined4 *)(iVar4 + 4 + (int)puVar3);
      puVar3 = puVar3 + 2;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// ===== 00b59020 FUN_00b59020

undefined4 FUN_00b59020(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x30);
}



// ===== 00b74bc7 FUN_00b74bc7

void FUN_00b74bc7(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7486c(0x7e0);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[3] = param_4;
  return;
}



// ===== 00b74fb1 FUN_00b74fb1

undefined4 FUN_00b74fb1(wchar_t *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = swscanf(param_1,L"%f",&param_1);
  if (iVar1 < 1) {
    uVar2 = 0x80300003;
  }
  else {
    FUN_00b85d38(param_2,param_1);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b7506d FUN_00b7506d

undefined4 FUN_00b7506d(wchar_t *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_14 [8];
  undefined8 local_c;
  
  iVar1 = swscanf(param_1,L"%f,%f,%f,%f",(double *)local_14,(double *)(local_14 + 4),
                  (double *)&local_c,(double *)((int)&local_c + 4));
  if (iVar1 < 4) {
    uVar2 = 0x80300003;
  }
  else {
    local_c._4_4_ = 0xb750ab;
    FUN_00b86233();
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b754a5 FUN_00b754a5

float10 FUN_00b754a5(uint param_1)

{
  return (float10)(float)(param_1 >> 0x18 | (param_1 & 0xff0000) >> 8 | (param_1 & 0xff00) << 8 |
                         param_1 << 0x18);
}



// ===== 00b755d5 FUN_00b755d5

undefined4 FUN_00b755d5(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b75129(param_1,&param_1);
  if (iVar1 < 0) {
    param_1 = 0;
  }
  return param_1;
}



// ===== 00b77f43 FUN_00b77f43

undefined4 FUN_00b77f43(int param_1)

{
  if (param_1 != 0) {
    FUN_00b88d76();
    FUN_00427720(param_1);
  }
  return 0;
}



// ===== 00b784b2 FUN_00b784b2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b784b2(void)

{
  if ((_DAT_019877ac & 1) == 0) {
    _DAT_019877ac = _DAT_019877ac | 1;
    FUN_00b85c4f(&DAT_01987798);
    FUN_0098982e(&LAB_00f013dc);
  }
  _DAT_01987798 = 6;
  _DAT_0198779c = 0xff000000;
  return &DAT_01987798;
}



// ===== 00b7b5ce FUN_00b7b5ce

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b7b5ce(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_01988190 & 1) == 0) {
    _DAT_01988190 = _DAT_01988190 | 1;
    _DAT_019880c4 = 0;
    _DAT_019880c8 = 4;
    _DAT_019880cc = 0;
    _DAT_019880d0 = L"State";
    _DAT_019880d4 = 3;
    _DAT_019880d8 = FUN_00b79b38();
    _DAT_019880dc = 0;
    _DAT_019880e0 = 0;
    _DAT_019880e4 = FUN_00b98f38;
    _DAT_019880e8 = 0;
    _DAT_019880ec = 0;
    _DAT_019880f0 = L"SoundStateEditor";
    _DAT_019880f4 = 8;
    _DAT_019880f8 = 1;
    _DAT_019880fc = 8;
    _DAT_01988100 = 4;
    _DAT_01988104 = L"Loop";
    _DAT_01988108 = 1;
    _DAT_0198810c = FUN_00b77e26();
    puVar2 = &DAT_01988110;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_01988128 = 8;
    _DAT_0198812c = 2;
    _DAT_01988130 = 8;
    _DAT_01988134 = 8;
    _DAT_01988138 = L"Finish";
    _DAT_0198813c = 1;
    _DAT_01988140 = FUN_00b77e26();
    puVar2 = &DAT_01988144;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_0198815c = 0;
    _DAT_01988160 = 3;
    _DAT_01988164 = 0xc;
    _DAT_01988168 = 0;
    _DAT_0198816c = L"Volume";
    _DAT_01988170 = 4;
    _DAT_01988174 = FUN_00b79b65();
    _DAT_01988178 = 0;
    _DAT_0198817c = 0;
    _DAT_01988180 = FUN_00b7b58f;
    DAT_01988184 = 0;
    DAT_01988188 = 0;
    DAT_0198818c = 0;
  }
  *param_1 = 4;
  return &DAT_019880c0;
}


// ===== 00b7ff99 FUN_00b7ff99

void FUN_00b7ff99(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x1e);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[2] = param_2;
  return;
}



// ===== 00b800f2 FUN_00b800f2

void FUN_00b800f2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 in_ECX;
  
  FUN_00b7def3(in_ECX,param_1,param_2,param_3,param_4,param_5);
  return;
}



// ===== 00b80d25 FUN_00b80d25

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



// ===== 00b83310 FUN_00b83310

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



// ===== 00b885f0 FUN_00b885f0

void FUN_00b885f0(void)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x22);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// ===== 00b88672 FUN_00b88672

void FUN_00b88672(void)

{
  FUN_00b8845d(0x1b);
  w_memset();
  return;
}



// ===== 00b8f250 FUN_00b8f250

void FUN_00b8f250(void)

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



// ===== 00b8f693 FUN_00b8f693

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
  param_2[2] = param_1[3];
  uVar2 = *param_1;
// ===== 00b91fa4 FUN_00b91fa4

int FUN_00b91fa4(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined1 local_20 [24];
  int local_8;
  
  iVar2 = FUN_00b75b31(param_1,DAT_019871c4);
  if (iVar2 == 0) {
    return -0x7fcffff6;
  }
  iVar3 = FUN_00b89712(iVar2);
  if (iVar3 == 0) {
    return -0x7fcffff6;
  }
  iVar2 = FUN_00b895ea(iVar2);
  if ((iVar2 != 0) || (*(int *)(iVar3 + 0x28) != 0)) {
    return -0x7ff8ffa9;
  }
  local_8 = 0;
  iVar2 = 0;
  if (param_2 != 0) {
    iVar4 = FUN_00b75b31(param_2,DAT_019871c4);
    if (iVar4 == 0) {
      return -0x7fcffff6;
    }
    local_8 = FUN_00b89712(iVar4);
    if (*(undefined4 **)(local_8 + 0x28) != in_ECX) {
      return -0x7ff8ffa9;
    }
  }
  if (param_3 != 0) {
    iVar2 = FUN_00b75b31(param_3,DAT_019871c4);
    if (iVar2 == 0) {
      return -0x7fcffff6;
    }
    iVar2 = FUN_00b89712(iVar2);
    if (*(undefined4 **)(iVar2 + 0x28) != in_ECX) {
      return -0x7ff8ffa9;
    }
  }
  *(undefined4 *)(iVar3 + 0x28) = 0;
  *(undefined4 *)(iVar3 + 0x20) = 0;
  *(undefined4 *)(iVar3 + 0x24) = 0;
  if (param_2 == 0) {
    if (in_ECX[6] == 0) {
      in_ECX[7] = iVar3;
    }
    else {
      *(int *)(in_ECX[6] + 0x24) = iVar3;
      *(undefined4 *)(iVar3 + 0x20) = in_ECX[6];
      *(undefined4 *)(iVar3 + 0x24) = 0;
    }
  }
  else {
    if (param_3 != 0) {
      if (local_8 == 0) {
        return -0x7fcffff6;
      }
      if (iVar2 == 0) {
        return -0x7fcffff6;
      }
      *(int *)(iVar3 + 0x24) = local_8;
      *(int *)(iVar3 + 0x20) = iVar2;
      *(int *)(local_8 + 0x20) = iVar3;
      *(int *)(iVar2 + 0x24) = iVar3;
      goto LAB_00b920b4;
    }
    piVar1 = in_ECX + 7;
    if (*piVar1 != 0) {
// ===== 00b948af FUN_00b948af

undefined4 FUN_00b948af(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  
  if ((((in_ECX[0x17] == 0) || ((in_ECX[0x25] & 1) == 0)) || ((in_ECX[0x25] & 2) == 0)) ||
     (iVar4 = FUN_00b89365(*in_ECX), iVar4 == 0)) {
    return 0x8000ffff;
  }
  cVar3 = FUN_00b8d079();
  if (cVar3 != '\0') {
    return 0x80070019;
  }
  if ((*(byte *)(in_ECX + 0x25) & 4) == 0) {
    fVar2 = (float)(int)in_ECX[0x22];
    if ((int)in_ECX[0x22] < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar1 = (float)in_ECX[0x28] + fVar2;
    if ((float)in_ECX[0x29] < fVar1) {
      fVar1 = (float)in_ECX[0x29];
    }
    in_ECX[0x28] = fVar1;
    in_ECX[0x2a] = fVar2;
  }
  else {
    in_ECX[0x28] = in_ECX[0x29];
    if ((float)in_ECX[0x2a] <= 0.0) {
      fVar2 = (float)(int)in_ECX[0x22];
      if ((int)in_ECX[0x22] < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      in_ECX[0x2a] = fVar2 * (float)in_ECX[0x2b];
    }
  }
  FUN_00b8d0dd();
  in_ECX[0xf] = 2;
  FUN_00b8cf90(in_ECX + 0xd);
  in_ECX[0xb] = 1;
  FUN_00b8cf90(in_ECX + 9);
  uVar5 = FUN_00b911f3();
  return uVar5;
}



// ===== 00b9777e FUN_00b9777e

int FUN_00b9777e(int param_1,int *param_2,char param_3,byte param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_8;
  
  piVar2 = param_2;
  iVar1 = param_1;
  *param_2 = 0;
  if (param_1 == 0) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    iVar3 = FUN_00b75776(param_1,&param_1,&param_2);
    if (-1 < iVar3) {
      for (; param_3 != '\0'; param_3 = param_3 + -1) {
        iVar3 = FUN_00b754e4(iVar1,&local_8);
        iVar1 = local_8;
        if (iVar3 < 0) {
          return iVar3;
        }
        if (local_8 == 0) goto LAB_00b977f5;
        iVar3 = FUN_00b75776(local_8,&param_1,&param_2);
        if (iVar3 < 0) {
          return iVar3;
        }
      }
      if ((int *)(uint)param_4 < param_2) {
        *piVar2 = (int)(uint)param_4 * 0x34 + param_1;
        iVar3 = 0;
      }
      else {
LAB_00b977f5:
        iVar3 = -0x7fcffff9;
      }
    }
  }
  return iVar3;
}



// ===== 00b98585 FUN_00b98585

int FUN_00b98585(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                int *param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  piVar1 = param_6;
  *param_6 = 0;
  iVar2 = FUN_00b754e4(param_1,&param_6);
  if (-1 < iVar2) {
    if (param_6 != (int *)0x0) {
      iVar2 = FUN_00b98585(param_6,param_2,param_3,param_4,param_5,&local_8,param_7);
      if (iVar2 < 0) {
        return iVar2;
      }
      if (param_2 != 0) {
        param_2 = param_2 + local_8 * 0x10;
      }
      *piVar1 = *piVar1 + local_8;
    }
    iVar2 = FUN_00b75776(param_1,&local_10,&local_c);
    if (-1 < iVar2) {
      param_1 = 0;
      iVar2 = FUN_00b98319(local_10,local_c,param_2,param_3,param_4,param_5,&param_1,param_7);
      if (-1 < iVar2) {
        *piVar1 = *piVar1 + param_1;
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}



// ===== 00b98d26 FUN_00b98d26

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
    iVar2 = FUN_00b7adf4(uVar1,puVar3);
    if (-1 < iVar2) {
      local_8 = local_c;
    }
  }
  return (float10)local_8;
}



// ===== 00b9a63d FUN_00b9a63d

void FUN_00b9a63d(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 != 0) {
    if (0 < param_2) {
      piVar2 = (int *)(param_1 + 0x18);
      do {
        iVar3 = 0;
        if ((*piVar2 != 0) && (iVar1 = param_3, 0 < param_3)) {
          do {
            thunk_FUN_00b85cb4(*piVar2 + iVar3);
            iVar3 = iVar3 + 0x14;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        piVar2 = piVar2 + 7;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    FUN_00427720(param_1);
  }
  return;
}



// ===== 00b9ab32 FUN_00b9ab32

void FUN_00b9ab32(void)

{
  FUN_00b9ab04(6);
  w_memset();
  return;
}



// ===== 00b9e14e FUN_00b9e14e

void FUN_00b9e14e(void)

{
  int in_ECX;
  
  FUN_00b9cb29(0,*(undefined4 *)(in_ECX + 0x20));
  FUN_00b9dc39(*(undefined4 *)(in_ECX + 0x20),1);
  return;
}



// ===== 00ba0a0c FUN_00ba0a0c

ushort FUN_00ba0a0c(short *param_1)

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



// ===== 00ba1385 FUN_00ba1385

LONG FUN_00ba1385(undefined4 *param_1)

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
      FUN_00427720(param_1[1]);
    }
    param_1[1] = 0;
    *param_1 = &PTR_LAB_00ff2af4;
    FUN_00427720(param_1);
    LVar2 = 0;
  }
  return LVar2;
}



// ===== 00ba14ef FUN_00ba14ef

LPSTR FUN_00ba14ef(LPCWSTR param_1,int param_2)

{
  int iVar1;
  LPSTR lpMultiByteStr;
  
  iVar1 = WideCharToMultiByte(0,0,param_1,param_2,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((iVar1 != 0) && (lpMultiByteStr = (LPSTR)FUN_00427700(iVar1), lpMultiByteStr != (LPSTR)0x0)) {
    iVar1 = WideCharToMultiByte(0,0,param_1,param_2,lpMultiByteStr,iVar1,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 != 0) {
      lpMultiByteStr[iVar1 + -1] = '\0';
      return lpMultiByteStr;
    }
    FUN_00427720(lpMultiByteStr);
  }
  return (LPSTR)0x0;
}



// ===== 00ba21aa FUN_00ba21aa

undefined4 FUN_00ba21aa(int param_1)

{
  undefined4 *in_ECX;
  
  if ((in_ECX[3] != 0) && (**(int **)(param_1 + 0x10) == 1)) {
    *(undefined4 *)(param_1 + 8) = 1;
    if (in_ECX[2] == 0) {
      in_ECX[3] = 0;
      FUN_00b8551d(*in_ECX,1);
      FUN_00b85b13();
    }
    else {
      FUN_00ba1eca(*in_ECX,0xff);
      if (in_ECX[4] == 0) {
        in_ECX[4] = 1;
        FUN_00b854aa(*in_ECX,1,0x78);
      }
    }
  }
  return 0;
}



// ===== 00ba3887 FUN_00ba3887

void FUN_00ba3887(void)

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



// ===== 00ba7756 FUN_00ba7756

undefined4 FUN_00ba7756(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  iVar1 = FUN_009899c0();
  iVar2 = FUN_009899c0();
  if (((iVar2 == iVar1) && (iVar1 = FUN_00b7f225(param_1,*in_ECX), iVar1 == 0)) &&
     (param_3 == in_ECX[2])) {
    return 1;
  }
  return 0;
}



// ===== 00ba7edb FUN_00ba7edb

void FUN_00ba7edb(int param_1)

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



// ===== 00ba9811 FUN_00ba9811

int FUN_00ba9811(int *param_1,float param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  short *psVar4;
  float fVar5;
  short sVar6;
  undefined2 uVar7;
  int iVar8;
  int *in_ECX;
  bool bVar9;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[1] == 0)) {
    return -0x7ff8ffa9;
  }
  if ((char)in_ECX[5] != '\0') {
    return -0x7fff0001;
  }
  param_1 = (int *)FUN_00b7f432(param_1,in_ECX);
  if (-1 < (int)param_1) {
    FUN_00b7f2fc(*in_ECX);
    bVar9 = DAT_01165f04 != '\0';
    in_ECX[1] = (int)param_2;
    puVar3 = (undefined4 *)*in_ECX;
    in_ECX[2] = param_3;
    local_14 = puVar3[1];
    local_18 = *puVar3;
    if (bVar9) {
      local_10 = puVar3[2];
    }
    param_1 = (int *)(**(code **)(*DAT_01988bdc + 0xc))(&local_18,param_2,param_3,0,in_ECX + 9);
    if (-1 < (int)param_1) {
      *(undefined1 *)(in_ECX + 10) = 1;
      psVar4 = *(short **)(*in_ECX + 0x10);
      if ((psVar4 != (short *)0x0) && (*psVar4 != 0)) {
        FUN_00ba9c1f(psVar4,in_ECX[1],in_ECX[2],0,in_ECX + 7);
      }
      pfVar1 = (float *)(in_ECX + 0x38);
      param_1 = (int *)(**(code **)(*DAT_01988bdc + 0x14))(in_ECX[9],pfVar1);
      if (-1 < (int)param_1) {
        iVar8 = in_ECX[7];
        fVar5 = *(float *)(*in_ECX + 0xc) * *pfVar1;
        in_ECX[8] = (int)fVar5;
        in_ECX[0xd] = (int)(*pfVar1 - fVar5);
        for (; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x1c)) {
          if ((float)in_ECX[0xd] <= *(float *)(iVar8 + 0x34)) {
            iVar2 = *(int *)(iVar8 + 0x34);
          }
          else {
            iVar2 = in_ECX[0xd];
          }
          in_ECX[0xd] = iVar2;
        }
        floorf(*pfVar1);
        sVar6 = FUN_009899f6();
        *(short *)(in_ECX + 0xe) = sVar6 + 5;
        floorf(in_ECX[0x3d]);
        uVar7 = FUN_009899f6();
        bVar9 = DAT_01988bd4 != '\0';
        *(undefined2 *)(in_ECX + 0xc) = uVar7;
        if (bVar9) {
          if (12.0 <= param_2) {
            if (64.0 <= param_2) {
              *(undefined2 *)((int)in_ECX + 0x46) = 0x200;
              *(undefined2 *)(in_ECX + 0x12) = 0x200;
            }
            else {
// ===== 00baaf88 FUN_00baaf88

int FUN_00baaf88(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined4 unaff_retaddr;
  
  iVar1 = GetSystemMetrics(0);
  *(int *)(in_ECX + 0x10) = iVar1;
  iVar1 = GetSystemMetrics(1);
  *(int *)(in_ECX + 0x14) = iVar1;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0x50;
  *(undefined4 *)(in_ECX + 0x1c) = 1;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 1;
  *(undefined4 *)(in_ECX + 0x2c) = param_1;
  *(undefined4 *)(in_ECX + 0x30) = 1;
  *(undefined4 *)(in_ECX + 0x34) = 1;
  *(undefined4 *)(in_ECX + 0x3c) = 1;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0x80000000;
  piVar2 = (int *)Direct3DCreate9(0x1f);
  *(int **)(in_ECX + 8) = piVar2;
  if (piVar2 == (int *)0x0) {
    iVar1 = -0x7fffbffb;
  }
  else {
    iVar1 = (**(code **)(*piVar2 + 0x40))
                      (piVar2,0,1,unaff_retaddr,0x40,in_ECX + 0x10,(undefined4 *)(in_ECX + 0xc));
    if (-1 < iVar1) {
      piVar2 = *(int **)(in_ECX + 0xc);
      (**(code **)(*piVar2 + 0x1c))(piVar2,in_ECX + 200);
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00bab1d3 FUN_00bab1d3

void FUN_00bab1d3(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x44))
            (*(int **)(param_1 + 0xc),param_2,param_3,param_4,param_5);
  return;
}



// ===== 00baebcb FUN_00baebcb

void FUN_00baebcb(int param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_8;
  
  iVar2 = param_1;
  cVar1 = *(char *)(param_1 + 0x116);
  if ((*(uint *)(param_1 + 0x60) & 0x602000) != 0) {
    FUN_00bae8cd(param_1);
    if (cVar1 == '\x03') {
      uVar5 = (uint)*(ushort *)(param_1 + 0x108);
      if (uVar5 != 0) {
        pbVar3 = (byte *)(*(int *)(param_1 + 0x104) + 2);
        do {
          pbVar3[-2] = *(byte *)((uint)pbVar3[-2] + *(int *)(param_1 + 0x138));
          pbVar3[-1] = *(byte *)((uint)pbVar3[-1] + *(int *)(param_1 + 0x138));
          *pbVar3 = *(byte *)((uint)*pbVar3 + *(int *)(param_1 + 0x138));
          pbVar3 = pbVar3 + 3;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
    }
  }
  if (((*(byte *)(param_1 + 0x60) & 8) != 0) && (cVar1 == '\x03')) {
    pbVar3 = (byte *)(param_1 + 0x152);
    iVar6 = 8 - (uint)*(byte *)(param_1 + 0x150);
    param_1 = 8 - (uint)*(byte *)(param_1 + 0x151);
    local_8 = 8 - (uint)*pbVar3;
    if ((iVar6 < 0) || (8 < iVar6)) {
      iVar6 = 0;
    }
    if ((param_1 < 0) || (8 < param_1)) {
      param_1 = 0;
    }
    if ((local_8 < 0) || (8 < local_8)) {
      local_8 = 0;
    }
    if (*(ushort *)(iVar2 + 0x108) != 0) {
      iVar4 = 0;
      uVar5 = (uint)*(ushort *)(iVar2 + 0x108);
      do {
        pbVar3 = (byte *)(iVar4 + *(int *)(iVar2 + 0x104));
        *pbVar3 = *pbVar3 >> ((byte)iVar6 & 0x1f);
        pbVar3 = (byte *)(iVar4 + 1 + *(int *)(iVar2 + 0x104));
        *pbVar3 = *pbVar3 >> ((byte)param_1 & 0x1f);
        pbVar3 = (byte *)(iVar4 + 2 + *(int *)(iVar2 + 0x104));
        *pbVar3 = *pbVar3 >> ((byte)local_8 & 0x1f);
        iVar4 = iVar4 + 3;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
  }
  return;
}



// ===== 00bb9744 FUN_00bb9744

void FUN_00bb9744(int param_1,int param_2,ushort *param_3)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  char *pcVar7;
  ushort uVar8;
  
  pcVar7 = *(char **)(param_1 + 0x14);
  cVar2 = '\0';
  uVar4 = param_2 + *(int *)(param_1 + 0x18);
  bVar1 = 8;
  if ((int)uVar4 < 0) {
    return;
  }
  uVar8 = 0;
  do {
    uVar6 = uVar4 & 0xffff;
    uVar3 = (ushort)bVar1;
    uVar5 = (ushort)uVar4;
    if (uVar8 == 0xf) {
      if (uVar5 < uVar3) {
        cVar2 = cVar2 + (char)uVar6;
      }
      else {
        if (uVar5 == uVar3) {
          *pcVar7 = (char)uVar6 + cVar2;
          pcVar7 = pcVar7 + 1;
          cVar2 = '\0';
          bVar1 = 8;
          goto LAB_00bb97d6;
        }
        uVar6 = uVar6 - bVar1;
        uVar4 = (uVar6 & 0xffff) >> 3;
        *pcVar7 = bVar1 + cVar2;
        memset(pcVar7 + 1,8,uVar4);
        pcVar7 = pcVar7 + 1 + uVar4;
        uVar6 = uVar6 & 7;
        cVar2 = (char)uVar6;
LAB_00bb97d2:
        bVar1 = 8;
      }
LAB_00bb97d4:
      bVar1 = bVar1 - (char)uVar6;
    }
    else {
      if (uVar5 < uVar3) goto LAB_00bb97d4;
      if (uVar5 != uVar3) {
        if (cVar2 != '\0') {
          *pcVar7 = cVar2;
        }
        uVar6 = uVar6 - bVar1;
        cVar2 = '\0';
        pcVar7 = pcVar7 + ((uVar6 & 0xffff) >> 3) + 1;
        uVar6 = (uint)((byte)uVar6 & 7);
        goto LAB_00bb97d2;
      }
      if (cVar2 != '\0') {
        *pcVar7 = cVar2;
      }
      pcVar7 = pcVar7 + 1;
      bVar1 = 8;
      cVar2 = '\0';
    }
LAB_00bb97d6:
    uVar8 = *param_3;
    param_3 = param_3 + 1;
    if (uVar8 == 0) {
      if (cVar2 != '\0') {
        *pcVar7 = cVar2;
      }
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + **(int **)(param_1 + 0x10);
      return;
    }
    uVar4 = (uint)(uVar8 >> 4);
// ===== 00bc96b0 FUN_00bc96b0

void FUN_00bc96b0(double param_1,double param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 100) = *param_3;
  *(undefined4 *)(in_ECX + 0x68) = *param_3;
  *(double *)(in_ECX + 0x70) = param_2;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined4 *)(in_ECX + 0x88) = *(undefined4 *)(in_ECX + 0xc);
  uVar2 = *(int *)(in_ECX + 0x60) + 1;
  *(float *)(*(int *)(in_ECX + 0x50) + -4 + uVar2 * 4) = (float)(param_2 - param_1);
  *(uint *)(in_ECX + 0x60) = -(uint)(uVar2 != *(uint *)(in_ECX + 0x54)) & uVar2;
  *(undefined4 *)(in_ECX + 0x94) = *param_3;
  iVar1 = *(int *)(in_ECX + 0x90);
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(int *)(in_ECX + 0x90) = iVar1 + 1;
  *(undefined4 *)(in_ECX + 0x30) = *param_3;
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(in_ECX + 0x34);
  *(double *)(in_ECX + 0x40) = param_1;
  *(float *)(in_ECX + 0x38) = (float)(param_2 - param_1);
  *(int *)(in_ECX + 0x48) = iVar1;
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x30);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x34);
  *(undefined8 *)(in_ECX + 0x20) = *(undefined8 *)(in_ECX + 0x40);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x38);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(in_ECX + 0x48);
  return;
}



// ===== 00bd91e0 FUN_00bd91e0

int FUN_00bd91e0(int param_1)

{
  int *in_ECX;
  
  return param_1 * 0x30 + *in_ECX;
}



// ===== 00bdb340 FUN_00bdb340

void FUN_00bdb340(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  uVar2 = *in_ECX;
  TlsGetValue(DAT_0195b754);
  FUN_00a49ce0(uVar2,(iVar1 + 1) * 0xc,0x15);
  return;
}



