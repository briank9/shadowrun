// ===== 00404200 FUN_00404200

void FUN_00404200(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00478220();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00407d30 FUN_00407d30

void FUN_00407d30(void)

{
  return;
}



// ===== 00408cc0 FUN_00408cc0

void FUN_00408cc0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00408bf0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0040a720 FUN_0040a720

void FUN_0040a720(byte param_1)

{
  undefined4 in_ECX;
  
  CSRBasicTrainingLoading::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e18b8);
  }
  return;
}



// ===== 00415340 FUN_00415340

void FUN_00415340(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x14) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x14) + -4,DAT_011e86d8);
    }
  }
  sr::XUICommand::ctor_dtor();
  return;
}



// ===== 0041df40 FUN_0041df40

void FUN_0041df40(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041ded0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Settings_Video");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e3dd0,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041e340 FUN_0041e340

void FUN_0041e340(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041e2d0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PublicMatch_Connecting");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e4408,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041e4d0 FUN_0041e4d0

uint FUN_0041e4d0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c3c400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40d3300041ae70);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 004202d0 FUN_004202d0

void FUN_004202d0(int *param_1,int *param_2)

{
  LONG LVar1;
  
  while( true ) {
    if (param_1 == param_2) {
      return;
    }
    if ((param_1[1] != 0) && (LVar1 = InterlockedDecrement((LONG *)(param_1[1] + -4)), LVar1 == 0))
    break;
    if ((*param_1 != 0) && (LVar1 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_1 + -4,DAT_011e86d8);
    }
    param_1 = param_1 + 2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1[1] + -4,DAT_011e86d8);
}



// ===== 00420630 FUN_00420630

int FUN_00420630(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e1cd8 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e1ad0,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e1cd8 != 0)) {
      *(undefined1 *)(DAT_011e1cd8 + 0x27) = 1;
      *(undefined1 *)(DAT_011e1cd8 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e1cd8) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e1cd8)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e1cd8 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e1cd8 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00408cc0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e1cd8 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e1cd8 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e1cd8 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e1cd8 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e1cd8 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e1cd8 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e1cd8 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00426f50 FUN_00426f50

uint FUN_00426f50(void)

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
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 00427680 FUN_00427680

void * FUN_00427680(void)

{
  void *_Dst;
  uint _Size;
  void *unaff_ESI;
  uint unaff_EDI;
  
  if ((unaff_ESI != (void *)0x0) && (unaff_EDI == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(unaff_ESI,0x24180000);
  }
  _Dst = (void *)FUN_004665d0(unaff_EDI,0x24180000);
  if (_Dst == (void *)0x0) {
    return (void *)0x0;
  }
  if (unaff_ESI == (void *)0x0) {
    return _Dst;
  }
  _Size = FUN_004665b0(unaff_ESI,0x24180000);
  if (unaff_EDI <= _Size) {
    _Size = unaff_EDI;
  }
  memcpy(_Dst,unaff_ESI,_Size);
                    /* WARNING: Subroutine does not return */
  FUN_00466680(unaff_ESI,0x24180000);
}



// ===== 00429c90 FUN_00429c90

void FUN_00429c90(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00429870();
  FUN_00b7bdd2(param_1,uVar1);
  return;
}



// ===== 0042a8a0 FUN_0042a8a0

void FUN_0042a8a0(int param_1)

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



// ===== 0042a8e0 FUN_0042a8e0

uint FUN_0042a8e0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    return (uint)(*(int *)(in_ECX + 0x44) != iRam00000000);
  }
  return CONCAT31((int3)((uint)(param_1 + 0x44) >> 8),
                  *(int *)(in_ECX + 0x44) != *(int *)(param_1 + 0x44));
}



// ===== 0042e330 FUN_0042e330

void FUN_0042e330(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042e100(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0042e360 FUN_0042e360

undefined4 FUN_0042e360(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0042e130(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// ===== 004301e0 FUN_004301e0

void FUN_004301e0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0042fda0(*(undefined4 *)(in_ECX + 4));
  if (-1 < iVar1) {
    FUN_00712860((&DAT_010c7520)[iVar1]);
    *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
    FUN_00427780(0xff);
  }
  return;
}



// ===== 00431710 FUN_00431710

void FUN_00431710(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x78) != 0) && (iVar1 = FUN_00b755f3(*(int *)(in_ECX + 0x78)), iVar1 == 0))
  {
    return;
  }
  FUN_00b8103f(*(undefined4 *)(in_ECX + 0x78));
  iVar1 = FUN_00b7bd38(*(undefined4 *)(in_ECX + 0x78));
  if (-1 < iVar1) {
    *(undefined4 *)(in_ECX + 0x78) = 0;
  }
  *(undefined4 *)(in_ECX + 0x78) = 0;
  return;
}



// ===== 0043be30 FUN_0043be30

void FUN_0043be30(uint param_1,undefined4 param_2)

{
  uint *in_ECX;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_8;
  undefined4 local_4;
  
  uVar4 = *in_ECX;
  if (uVar4 < param_1) {
    uVar2 = in_ECX[2];
    iVar1 = param_1 - uVar4;
    uVar3 = 0;
    if (*in_ECX != 0) {
      FUN_004386d0(*in_ECX);
    }
    FUN_0043bbc0(uVar2,uVar3,iVar1,param_2);
    return;
  }
  if (param_1 < uVar4) {
    uVar4 = in_ECX[2];
    uVar3 = 0;
    if (*in_ECX != 0) {
      FUN_004386d0(*in_ECX);
    }
    local_8 = in_ECX[2];
    local_4 = 0;
    FUN_004386d0(param_1);
    FUN_0043a800(&local_8,local_8,local_4,uVar4,uVar3);
  }
  return;
}



// ===== 0043d0f0 FUN_0043d0f0

void FUN_0043d0f0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0043d090();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0043d4f0 FUN_0043d4f0

void FUN_0043d4f0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0043d1f0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00442090 FUN_00442090

int FUN_00442090(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  while ((uVar1 = *(uint *)(in_ECX + iVar2 * 4) & 0xffff,
         (&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + iVar2 * 4) ||
         ((&DAT_011e8cf0)[uVar1 * 2] == 0))) {
    iVar2 = iVar2 + 1;
    if (3 < iVar2) {
      return 0;
    }
  }
  return (&DAT_011e8cf0)[uVar1 * 2];
}



// ===== 00445580 FUN_00445580

void FUN_00445580(undefined4 *param_1,undefined4 param_2)

{
  FUN_00445540();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0044f860 FUN_0044f860

void FUN_0044f860(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uVar2;
  
  if (*(int *)(in_ECX + 0x54) != 2) {
    return;
  }
  if (*(int *)(in_ECX + 0x58) == param_1) {
    return;
  }
  if (param_1 == 0) {
    uVar1 = *(undefined4 *)(in_ECX + 0x6c);
    uVar2 = *(undefined4 *)(in_ECX + 0x70);
  }
  else {
    if (param_1 <= *(int *)(in_ECX + 0x58)) goto LAB_0044f89b;
    uVar1 = *(undefined4 *)(in_ECX + 0x68);
    uVar2 = *(undefined4 *)(in_ECX + 0x6c);
  }
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),uVar1,uVar1,uVar2,0,0);
LAB_0044f89b:
  *(int *)(in_ECX + 0x58) = param_1;
  return;
}



// ===== 00450280 FUN_00450280

void FUN_00450280(void)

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



// ===== 00451af0 FUN_00451af0

undefined4 FUN_00451af0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00451a80();
  iVar2 = FUN_00451a40();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// ===== 00457e50 FUN_00457e50

void FUN_00457e50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_004571d0(param_1,param_2,param_3,param_4,param_5,param_6,0,0);
  return;
}



// ===== 00458d60 FUN_00458d60

void FUN_00458d60(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5
                 ,int param_6,code *param_7)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *local_1c;
  int local_14 [5];
  
  iVar3 = param_4 + param_5;
  while( true ) {
    if (iVar3 == 2) {
      cVar2 = (*param_7)();
      if (cVar2 == '\0') {
        return;
      }
      uVar1 = *param_1;
      *param_1 = *param_2;
      *param_2 = uVar1;
      return;
    }
    if ((param_4 <= param_5) && (iVar3 = FUN_00457070(), param_4 <= iVar3)) break;
    iVar3 = FUN_00457070();
    if (param_5 <= iVar3) {
      (*(undefined4 **)(param_6 + 0x10))[1] = **(undefined4 **)(param_6 + 0x10);
      FUN_00457de0(local_14,param_2,param_3);
      if (local_14[0] != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680();
      }
      FUN_00457270(param_1,param_2);
      return;
    }
    if (param_5 < param_4) {
      iVar6 = param_4 / 2;
      local_1c = param_1 + iVar6;
      puVar4 = (undefined4 *)FUN_00455f00();
      iVar3 = (int)puVar4 - (int)param_2 >> 2;
    }
    else {
      iVar3 = param_5 / 2;
      puVar4 = param_2 + iVar3;
      local_1c = (undefined4 *)FUN_00455f60();
      iVar6 = (int)local_1c - (int)param_1 >> 2;
    }
    param_4 = param_4 - iVar6;
    puVar5 = (undefined4 *)FUN_00457ec0(local_1c);
    FUN_00458d60(param_1,local_1c,puVar5,iVar6,iVar3,param_6,param_7);
    param_5 = param_5 - iVar3;
    iVar3 = param_4 + param_5;
    param_2 = puVar4;
    param_1 = puVar5;
  }
  (*(undefined4 **)(param_6 + 0x10))[1] = **(undefined4 **)(param_6 + 0x10);
  FUN_00457de0(local_14,param_1,param_2);
  if (local_14[0] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680();
  }
  FUN_00457e50(**(undefined4 **)(param_6 + 0x10));
  return;
}



// ===== 00459e00 FUN_00459e00

void FUN_00459e00(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  uint uVar2;
  
  if (*(uint *)(in_ECX + 8) <= *(int *)(in_ECX + 0x10) + 1U) {
    FUN_00459700(1);
  }
  uVar2 = *(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10);
  if (*(uint *)(in_ECX + 8) <= uVar2) {
    uVar2 = uVar2 - *(uint *)(in_ECX + 8);
  }
  if (*(int *)(*(int *)(in_ECX + 4) + uVar2 * 4) == 0) {
    uVar1 = std::bad_alloc::ctor_dtor(1,0);
    *(undefined4 *)(*(int *)(in_ECX + 4) + uVar2 * 4) = uVar1;
  }
  if (*(int *)(*(int *)(in_ECX + 4) + uVar2 * 4) != 0) {
    Netlib::Moniker::ctor_dtor(param_1);
  }
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}



// ===== 00459ef0 FUN_00459ef0

int FUN_00459ef0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint *puVar4;
  int *in_ECX;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  
  iVar1 = *in_ECX;
  iVar6 = iVar1 + 1;
  if (in_ECX[1] < iVar6) {
    in_ECX[1] = iVar6;
  }
  if ((in_ECX[3] < iVar6) && (uVar2 = in_ECX[1], uVar2 != in_ECX[3])) {
    if ((int)uVar2 < 1) {
      pvVar3 = (void *)in_ECX[2];
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar3,0x148,*(int *)((int)pvVar3 + -4),FUN_00419610);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
      }
      in_ECX[2] = 0;
    }
    else {
      uVar5 = -(uint)((int)((ulonglong)uVar2 * 0x148 >> 0x20) != 0) |
              (uint)((ulonglong)uVar2 * 0x148);
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar5) | uVar5 + 4,&DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        puVar7 = (uint *)0x0;
      }
      else {
        puVar7 = puVar4 + 1;
        *puVar4 = uVar2;
        _eh_vector_constructor_iterator_(puVar7,0x148,uVar2,Netlib::KeyPair::ctor_dtor,FUN_00419610)
        ;
      }
      if (in_ECX[2] != 0) {
        iVar6 = iVar1;
        if (in_ECX[3] <= iVar1) {
          iVar6 = in_ECX[3];
        }
        if (iVar6 != 0) {
          iVar8 = iVar6 * 0x148;
          do {
            iVar8 = iVar8 + -0x148;
            iVar6 = iVar6 + -1;
            FUN_00458980(in_ECX[2] + iVar8);
          } while (iVar6 != 0);
        }
        pvVar3 = (void *)in_ECX[2];
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar3,0x148,*(int *)((int)pvVar3 + -4),FUN_00419610);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
        }
      }
      in_ECX[2] = (int)puVar7;
    }
    in_ECX[3] = uVar2;
  }
  *in_ECX = iVar1 + 1;
  FUN_00458980(param_1);
  return iVar1;
}



// ===== 004665b0 FUN_004665b0

void FUN_004665b0(undefined4 param_1,undefined4 param_2)

{
  FUN_0048a740(param_1,&param_2);
  return;
}



// ===== 00469210 FUN_00469210

void FUN_00469210(void)

{
  wchar_t *pwVar1;
  int *in_ECX;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  pwVar1 = wcschr((wchar_t *)*in_ECX,L'{');
  if (pwVar1 != (wchar_t *)0x0) {
    *pwVar1 = L'\0';
  }
  pwVar1 = wcsrchr((wchar_t *)*in_ECX,L'\\');
  if (pwVar1 == (wchar_t *)0x0) {
    *(undefined2 *)*in_ECX = 0;
    return;
  }
  pwVar1[1] = L'\0';
  return;
}



// ===== 0046a2d0 FUN_0046a2d0

undefined4 FUN_0046a2d0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  std::bad_alloc::ctor_dtor(*param_2,*param_3);
  return param_1;
}



// ===== 0046bd30 FUN_0046bd30

void FUN_0046bd30(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  if (iVar2 != *(int *)(in_ECX + 4)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar2,DAT_011e86d8);
  }
  return;
}



// ===== 004733d0 FUN_004733d0

void FUN_004733d0(void)

{
  if (DAT_01268d44 != (undefined4 *)0x0) {
    (**(code **)*DAT_01268d44)(1);
    DAT_01268d44 = (undefined4 *)0x0;
  }
  return;
}



// ===== 00474540 FUN_00474540

undefined4 * FUN_00474540(undefined4 *param_1,uint param_2,int param_3)

{
  char *_Str;
  char cVar1;
  uint uVar2;
  size_t sVar3;
  int *in_ECX;
  uint uVar4;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2dfe9;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  *param_1 = 0;
  _Str = (char *)*in_ECX;
  local_4 = 0;
  sVar3 = strnlen(_Str,0x7fffffff);
  uVar4 = param_2 + param_3;
  if (sVar3 < param_2 + param_3) {
    uVar4 = sVar3;
  }
  cVar1 = FUN_00466df0(uVar2);
  if (cVar1 == '\0') {
    for (; (param_2 < uVar4 && (*(char *)(*in_ECX + param_2) != '\0')); param_2 = param_2 + 1) {
      FUN_00473630(_Str[param_2]);
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// ===== 004771d0 FUN_004771d0

void FUN_004771d0(void)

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



// ===== 0047bc70 FUN_0047bc70

void FUN_0047bc70(void)

{
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 0x30) & 0x10000) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
  }
  FUN_004756d0();
  return;
}



// ===== 00480360 FUN_00480360

bool FUN_00480360(char param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  int in_ECX;
  bool bVar3;
  code *local_8;
  undefined4 local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x20);
  while( true ) {
    EnterCriticalSection(lpCriticalSection);
    iVar1 = *(int *)(in_ECX + 0x10);
    bVar3 = iVar1 == *(int *)(in_ECX + 0x14);
    if (!bVar3) {
      local_8 = *(code **)(*(int *)(in_ECX + 8) + iVar1 * 8);
      local_4 = *(undefined4 *)(*(int *)(in_ECX + 8) + 4 + iVar1 * 8);
      *(uint *)(in_ECX + 0x10) = -(uint)(iVar1 + 1U != *(uint *)(in_ECX + 0xc)) & iVar1 + 1U;
    }
    LeaveCriticalSection(lpCriticalSection);
    if (bVar3) break;
    (*local_8)(local_4);
    EnterCriticalSection(lpCriticalSection);
    *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + 1;
    if (((*(int *)(in_ECX + 0x1c) == *(int *)(in_ECX + 0x18)) && (param_1 != '\0')) &&
       (*(HANDLE *)(in_ECX + 4) != (HANDLE)0x0)) {
      SetEvent(*(HANDLE *)(in_ECX + 4));
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  EnterCriticalSection(lpCriticalSection);
  iVar2 = *(int *)(in_ECX + 0x18);
  iVar1 = *(int *)(in_ECX + 0x1c);
  LeaveCriticalSection(lpCriticalSection);
  return iVar2 != iVar1;
}



// ===== 0048ce30 FUN_0048ce30

void FUN_0048ce30(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_0048cce0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00490350 FUN_00490350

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



// ===== 00492c70 FUN_00492c70

int FUN_00492c70(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xc) >> 2;
  if (*(uint *)(in_ECX + 8) <= uVar1) {
    uVar1 = uVar1 - *(uint *)(in_ECX + 8);
  }
  return *(int *)(*(int *)(in_ECX + 4) + uVar1 * 4) + (*(uint *)(in_ECX + 0xc) & 3) * 4;
}



// ===== 0049a170 FUN_0049a170

void FUN_0049a170(void)

{
  void **ppvVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30d38;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  iVar4 = *(int *)(in_ECX + 0x10);
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  while (ExceptionList = ppvVar1, iVar4 != 0) {
    puVar3 = (undefined4 *)FUN_00492c70(uVar2);
    FUN_00489080(*puVar3);
    local_4 = 0;
    if (*(int *)(in_ECX + 0x10) != 0) {
      *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
      if ((uint)(*(int *)(in_ECX + 8) * 4) <= *(uint *)(in_ECX + 0xc)) {
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
      iVar4 = *(int *)(in_ECX + 0x10) + -1;
      *(int *)(in_ECX + 0x10) = iVar4;
      if (iVar4 == 0) {
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
    }
    if (in_ECX != 0) {
      FUN_00489100();
    }
    local_4 = 0xffffffff;
    FUN_00489250();
    ppvVar1 = ExceptionList;
    iVar4 = *(int *)(in_ECX + 0x10);
  }
  ExceptionList = local_c;
  return;
}



// ===== 0049ddb0 FUN_0049ddb0

void FUN_0049ddb0(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x10) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x10) + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 004a8c30 FUN_004a8c30

void FUN_004a8c30(void)

{
  if (DAT_012779e4 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779e4)(1);
  }
  DAT_012779e4 = (undefined4 *)0x0;
  return;
}



// ===== 004b6a30 FUN_004b6a30

undefined4 * FUN_004b6a30(undefined4 *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar2 = puVar3;
    puVar7 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar7;
      puVar4 = (ushort *)puVar3[3];
      puVar6 = (ushort *)*param_1;
      do {
        uVar1 = *puVar4;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_004b6a76:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_004b6a7b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_004b6a76;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_004b6a7b:
      if (iVar5 < 0) {
        puVar7 = (undefined4 *)puVar3[2];
        puVar3 = puVar2;
      }
      else {
        puVar7 = (undefined4 *)*puVar3;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar7 + 0x15) == '\0');
  }
  return puVar3;
}



// ===== 004b8380 FUN_004b8380

void FUN_004b8380(void)

{
  int in_ECX;
  undefined1 local_10 [2];
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e325d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  DAT_01277b18 = 0;
  FUN_00480fc0(DAT_01106d90 ^ (uint)(local_10 + -8));
  local_4 = 0xffffffff;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  FUN_004b7910(local_10,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004c9f80 FUN_004c9f80

undefined4 FUN_004c9f80(int *param_1)

{
  int *in_ECX;
  
  if ((((*in_ECX == *param_1) &&
       ((*in_ECX == 0 ||
        (((in_ECX[1] == param_1[1] && (in_ECX[2] == param_1[2])) && (in_ECX[3] == param_1[3]))))))
      && ((in_ECX[4] == param_1[4] &&
          ((in_ECX[4] == 0 ||
           (((in_ECX[5] == param_1[5] && (in_ECX[6] == param_1[6])) && (in_ECX[7] == param_1[7])))))
          ))) &&
     ((in_ECX[8] == param_1[8] &&
      (((in_ECX[8] == 0 ||
        (((in_ECX[9] == param_1[9] && (in_ECX[10] == param_1[10])) && (in_ECX[0xb] == param_1[0xb]))
        )) && ((in_ECX[0xc] == param_1[0xc] &&
               ((in_ECX[0xc] == 0 ||
                (((in_ECX[0xd] == param_1[0xd] && (in_ECX[0xe] == param_1[0xe])) &&
                 (in_ECX[0xf] == param_1[0xf])))))))))))) {
    return 1;
  }
  return 0;
}



// ===== 004da5d0 FUN_004da5d0

void FUN_004da5d0(int *param_1)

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



// ===== 004e0640 FUN_004e0640

void FUN_004e0640(void)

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



// ===== 004f3da0 FUN_004f3da0

undefined4 FUN_004f3da0(void)

{
  return DAT_012790c8;
}



// ===== 00506520 FUN_00506520

void FUN_00506520(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005053f0(param_1,param_2,param_3);
  return;
}



// ===== 0050b3d0 FUN_0050b3d0

void FUN_0050b3d0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(DAT_0127926c,DAT_011e86d8);
}



// ===== 00513630 FUN_00513630

void FUN_00513630(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)(param_1 * 0x30 + *(int *)(in_ECX + 0x260));
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  puVar1[3] = param_2[3];
  puVar1[4] = param_2[4];
  puVar1[5] = param_2[5];
  puVar1[6] = param_2[6];
  puVar1[7] = param_2[7];
  puVar1[8] = param_2[8];
  puVar1[9] = param_2[9];
  puVar1[10] = param_2[10];
  puVar1[0xb] = param_2[0xb];
  return;
}



// ===== 00520890 FUN_00520890

void FUN_00520890(void)

{
  if (DAT_012793e8 != (undefined4 *)0x0) {
    (**(code **)*DAT_012793e8)(1);
  }
  DAT_012793e8 = (undefined4 *)0x0;
  return;
}



// ===== 0052d290 FUN_0052d290

void FUN_0052d290(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_0052cff0(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 0052f5e0 FUN_0052f5e0

void FUN_0052f5e0(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  uint *puVar4;
  int *in_ECX;
  uint uVar5;
  uint *puVar6;
  
  uVar2 = in_ECX[1];
  uVar1 = uVar2 + 1;
  if (uVar1 != uVar2) {
    if ((int)uVar1 < 1) {
      pvVar3 = (void *)*in_ECX;
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar3,4,*(int *)((int)pvVar3 + -4),(_func_void_void_ptr *)&DAT_0052f070);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
      }
      *in_ECX = 0;
    }
    else {
      uVar5 = -(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 4);
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar5) | uVar5 + 4,&DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        puVar6 = (uint *)0x0;
      }
      else {
        puVar6 = puVar4 + 1;
        *puVar4 = uVar1;
        _eh_vector_constructor_iterator_
                  (puVar6,4,uVar1,(_func_void_void_ptr *)&LAB_0052f480,
                   (_func_void_void_ptr *)&DAT_0052f070);
      }
      if (*in_ECX != 0) {
        uVar5 = in_ECX[1];
        if ((int)uVar1 < in_ECX[1]) {
          uVar5 = uVar1;
        }
        while (uVar5 != 0) {
          puVar6[uVar5 - 1] = *(uint *)(*in_ECX + -4 + uVar5 * 4);
          uVar5 = uVar5 - 1;
        }
        pvVar3 = (void *)*in_ECX;
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar3,4,*(int *)((int)pvVar3 + -4),(_func_void_void_ptr *)&DAT_0052f070);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
        }
      }
      *in_ECX = (int)puVar6;
    }
    in_ECX[1] = uVar1;
  }
  *(undefined4 *)(*in_ECX + uVar2 * 4) = *param_1;
  return;
}



// ===== 00531050 FUN_00531050

void FUN_00531050(void)

{
  if (DAT_01279748 != 0) {
    FPStateSaver::ctor_dtor(DAT_01279748);
    FPStateSaver::ctor_dtor(DAT_01279748);
  }
  DAT_01279748 = 0;
  DAT_0127974c = 0;
  DAT_01279750 = 0;
  return;
}



// ===== 0053109a FUN_0053109a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053109a(void)

{
  int in_ECX;
  int unaff_EBX;
  int iVar1;
  bool in_ZF;
  
  if (!in_ZF) {
    FPStateSaver::ctor_dtor();
    FPStateSaver::ctor_dtor(DAT_01279748);
  }
  DAT_01279748 = unaff_EBX;
  DAT_0127974c = unaff_EBX;
  DAT_01279750 = unaff_EBX;
  if (*(int *)(in_ECX + 4) != unaff_EBX) {
    iVar1 = 0;
    do {
      (**(code **)(**(int **)(in_ECX + 4) + 400))(*(int **)(in_ECX + 4),iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x10);
    (**(code **)(**(int **)(in_ECX + 4) + 0x1a0))(*(int **)(in_ECX + 4));
    iVar1 = 0;
    do {
      (**(code **)(**(int **)(in_ECX + 4) + 0x104))(*(int **)(in_ECX + 4),iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x10);
    (**(code **)(**(int **)(in_ECX + 4) + 0x1ac))(*(int **)(in_ECX + 4));
    (**(code **)(**(int **)(in_ECX + 4) + 0x170))(*(int **)(in_ECX + 4));
    (**(code **)(**(int **)(in_ECX + 4) + 0x15c))(*(int **)(in_ECX + 4));
  }
  _DAT_012796f0 = 0;
  _DAT_012796f8 = 0;
  _DAT_01279700 = 0;
  _DAT_01279708 = 0;
  _DAT_01279710 = 0;
  _DAT_01279718 = 0;
  _DAT_01279720 = 0;
  _DAT_01279728 = 0;
  DAT_01279734 = unaff_EBX;
  DAT_01279738 = unaff_EBX;
  DAT_0127973c = unaff_EBX;
  _DAT_012796a8 = unaff_EBX;
  _DAT_012797e0 = 0;
  _DAT_012797e8 = 0;
  _DAT_012797f0 = 0;
  _DAT_012797f8 = 0;
  _DAT_01279800 = 0;
  _DAT_01279808 = 0;
  _DAT_01279810 = 0;
  _DAT_01279818 = 0;
  return;
}



// ===== 00532640 FUN_00532640

void FUN_00532640(byte param_1)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0053d8a0 FUN_0053d8a0

void FUN_0053d8a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 int param_5)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = param_5 * 0x60 + *(int *)(in_ECX + 0x164);
  *param_1 = *(undefined4 *)(param_5 * 0x60 + 0x54 + *(int *)(in_ECX + 0x164));
  *param_2 = *(undefined4 *)(iVar1 + 0x58);
  *param_3 = *(undefined4 *)(iVar1 + 0x5c);
  *param_4 = *(undefined4 *)(iVar1 + 0x40);
  return;
}



// ===== 00547d60 FUN_00547d60

void FUN_00547d60(uint param_1)

{
  int *in_ECX;
  
  in_ECX[0x21] = in_ECX[0x21] & 0xffffffe7U | param_1;
  (**(code **)(*in_ECX + 0x6c))();
  return;
}



// ===== 00560b80 FUN_00560b80

void FUN_00560b80(int param_1)

{
  int *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = param_1;
  FUN_00bbb660();
  in_ECX[1] = **(int **)(param_1 + 4);
  return;
}



// ===== 00562180 FUN_00562180

void FUN_00562180(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00561f40();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00566d00 FUN_00566d00

float10 FUN_00566d00(undefined4 param_1)

{
  float local_8 [2];
  
  local_8[0] = 0.0;
  local_8[1] = 0.0;
  FUN_00566af0(param_1,local_8,local_8 + 1,0);
  return (float10)local_8[0];
}



// ===== 0056e3e0 FUN_0056e3e0

undefined4 FUN_0056e3e0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 005709f0 FUN_005709f0

void FUN_005709f0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 005758e0 FUN_005758e0

void FUN_005758e0(void)

{
  if (DAT_01279ba4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279ba4)(1);
  }
  DAT_01279ba4 = (undefined4 *)0x0;
  return;
}



// ===== 00575d80 FUN_00575d80

void FUN_00575d80(void)

{
  if (DAT_01279ba8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279ba8)(1);
  }
  DAT_01279ba8 = (undefined4 *)0x0;
  return;
}



// ===== 00582f00 FUN_00582f00

void FUN_00582f00(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_005d2730();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00585140 FUN_00585140

void FUN_00585140(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00585160 FUN_00585160

void FUN_00585160(void)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = (int *)*in_ECX;
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (piVar1[-4] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar1 + -4,DAT_011e86d8);
  }
  (**(code **)(*piVar1 + 4))(3);
  return;
}



// ===== 00589930 FUN_00589930

void FUN_00589930(undefined4 param_1,undefined4 param_2)

{
  FUN_005897f0(param_1,param_2);
  return;
}



// ===== 00589aa0 FUN_00589aa0

void FUN_00589aa0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_005897f0(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 0058b180 FUN_0058b180

void FUN_0058b180(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*param_1 + 0x1c))(in_ECX + 4,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 8,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x14,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1c,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x20,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x24,4);
  FUN_0048fa40(param_1,in_ECX + 0x38);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,4);
  FUN_0048fa40(param_1,in_ECX + 0x44);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4c,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x50,4);
  FUN_0048fa40(param_1,in_ECX + 0x54);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x28,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x2c,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x30,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x34,4);
  return;
}



// ===== 0058cbc0 FUN_0058cbc0

void FUN_0058cbc0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
    }
    param_3 = param_3 + 2;
  }
  return;
}



// ===== 005945a0 FUN_005945a0

void FUN_005945a0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 005a6a90 FUN_005a6a90

void FUN_005a6a90(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005a6760(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 005aeaa0 FUN_005aeaa0

void FUN_005aeaa0(void)

{
  FUN_00586510();
  return;
}



// ===== 005b23d0 FUN_005b23d0

void FUN_005b23d0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  uVar2 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    uVar2 = 0;
  }
  iVar1 = FUN_00587d40(uVar2);
  if (iVar1 == 0xc) {
    FUN_00587d60(param_1,*(undefined4 *)(in_ECX + 0x54));
    return;
  }
  uVar2 = FUN_004807b0();
  FUN_00587d60(param_1,uVar2);
  return;
}



// ===== 005b46d0 FUN_005b46d0

void FUN_005b46d0(void)

{
  if (DAT_01279d70 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d70)(1);
  }
  DAT_01279d70 = (undefined4 *)0x0;
  return;
}



// ===== 005b6470 FUN_005b6470

void FUN_005b6470(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  
  local_10 = in_ECX + 0x3c;
  local_c = 0;
  FUN_00480c70();
  iVar1 = FUN_00480de0();
  while (iVar1 != 0) {
    FUN_00480d20();
    if (iVar1 == 0) {
      local_14 = 0;
    }
    else {
      local_14 = *(undefined4 *)(iVar1 + 4);
    }
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_14);
    std::length_error::ctor_dtor(1);
    *(int *)(iVar1 + 4) = iVar2;
    **(int **)(iVar2 + 4) = iVar2;
    iVar1 = FUN_00480de0();
  }
  return;
}



// ===== 005b8a90 FUN_005b8a90

void FUN_005b8a90(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 005b8f10 FUN_005b8f10

void FUN_005b8f10(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = FUN_005b8850(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_005b8f56:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_005b8f5b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_005b8f56;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_005b8f5b:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// ===== 005c6fc0 FUN_005c6fc0

float10 FUN_005c6fc0(float *param_1,char param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *in_ECX;
  float fStack_8;
  
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  iVar3 = (**(code **)(*in_ECX + 0x1cc))();
  fVar1 = *param_1 - *(float *)(iVar3 + 0x24);
  fStack_8 = param_1[1] - *(float *)(iVar3 + 0x28);
  fVar2 = param_1[2] - *(float *)(iVar3 + 0x2c);
  if (param_2 != '\0') {
    fStack_8 = 0.0;
  }
  return (float10)(fVar2 * fVar2 + fStack_8 * fStack_8 + fVar1 * fVar1);
}



// ===== 005cc940 FUN_005cc940

void FUN_005cc940(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 005cea10 FUN_005cea10

float10 FUN_005cea10(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1e) == '\0') {
    *(float *)(in_ECX + 8) = SQRT(*(float *)(in_ECX + 0xc));
    *(undefined1 *)(in_ECX + 0x1e) = 1;
    return (float10)SQRT(*(float *)(in_ECX + 0xc));
  }
  return (float10)*(float *)(in_ECX + 8);
}



// ===== 005cfc70 FUN_005cfc70

bool FUN_005cfc70(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  
  if (in_ECX == param_1) {
    return true;
  }
  iVar4 = FUN_005ceaa0();
  if (iVar4 != 0) {
    iVar4 = FUN_005ceaa0();
    if (iVar4 != 0) {
      iVar4 = FUN_005ceaa0();
      iVar5 = FUN_005ceaa0();
      return iVar5 == iVar4;
    }
  }
  iVar4 = FUN_005ceaa0();
  if (iVar4 == 0) {
    if (((*(int *)(param_1 + 0x144) == *(int *)(in_ECX + 0x144)) &&
        (*(int *)(param_1 + 0x46c) == *(int *)(in_ECX + 0x46c))) &&
       (fVar1 = *(float *)(in_ECX + 0x104) - *(float *)(param_1 + 0x104),
       fVar2 = *(float *)(in_ECX + 0x108) - *(float *)(param_1 + 0x108),
       fVar3 = *(float *)(in_ECX + 0x10c) - *(float *)(param_1 + 0x10c),
       fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3 < 2.0)) {
      return true;
    }
  }
  return false;
}



// ===== 005d1ee0 FUN_005d1ee0

void FUN_005d1ee0(void)

{
  LPVOID pvVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x520));
  *(undefined1 *)(in_ECX + 0x558) = 1;
  *(int *)(in_ECX + 0x550) = *(int *)(in_ECX + 0x550) + 1;
  pvVar1 = TlsGetValue(DAT_01268dec);
  *(LPVOID *)(in_ECX + 0x554) = pvVar1;
  return;
}



// ===== 005d2310 FUN_005d2310

int FUN_005d2310(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e3eb11;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_005e6eb0(param_1);
    }
    param_3 = param_3 + 0x20;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// ===== 005d5250 FUN_005d5250

void FUN_005d5250(void)

{
  FUN_00599460();
  return;
}



// ===== 005d53d0 FUN_005d53d0

void FUN_005d53d0(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  uint uVar5;
  uint uStack_48;
  undefined1 local_38 [36];
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3ede0;
  local_10 = ExceptionList;
  uStack_48 = DAT_01106d90 ^ (uint)(local_38 + 0x34);
  local_14 = (undefined1 *)&uStack_48;
  ExceptionList = &local_10;
  FUN_005d45a0(param_3);
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(in_ECX + 0xc) - iVar2) / 0x24;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x24;
    }
    if (0x71c71c7U - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x24;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x71c71c7 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x24;
      }
      if (uVar5 < iVar2 + param_2) {
        iVar2 = FUN_005d3e90();
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5);
      local_8 = 0;
      uVar3 = FUN_005d48e0(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_005d4e90(uVar3,param_2,local_38);
      FUN_005d48e0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(in_ECX + 8) - iVar2) / 0x24;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
// ===== 005d8f80 FUN_005d8f80

undefined4 FUN_005d8f80(int param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  undefined2 local_40 [2];
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (0x1d4da < DAT_010f3764) {
    iVar1 = *param_2;
    *param_2 = iVar1 + 1;
    swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar1 * 4),
              L"%hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu");
    return 1;
  }
  if (DAT_010f3764 < 0x1d4d9) {
    iVar1 = *param_2;
    *param_2 = iVar1 + 1;
    swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar1 * 4),
              L"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",local_40,local_3c,local_38,local_34
              ,local_30,local_2c,local_28,local_24,local_20,local_1c,local_18,local_14,local_10,
              local_c,local_8,local_4);
  }
  else if (DAT_010f3764 < 0x1d4db) {
    iVar1 = *param_2;
    *param_2 = iVar1 + 1;
    swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar1 * 4),
              L"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",local_40,local_3c,local_38,
              local_34,local_30,local_2c,local_28,local_24,local_20,local_1c,local_18,local_14,
              local_10,local_c,local_8,local_4,&param_1,&param_2);
  }
  iVar1 = 0;
  do {
    *(undefined2 *)(in_ECX + iVar1 * 2) = local_40[iVar1 * 2];
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  return 1;
}



// ===== 005d9a00 FUN_005d9a00

void FUN_005d9a00(void)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  *(undefined4 *)(in_ECX + 0xc) =
       *(undefined4 *)(iVar3 * 0x5c + 0x44 + **(int **)(DAT_01279d80 + 0x3c0));
  if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  fVar1 = *(float *)(iVar2 * 0x5c + 0x48 + **(int **)(DAT_01279d80 + 0x3c0));
  *(float *)(in_ECX + 8) = fVar1;
  *(float *)(in_ECX + 0x10) = fVar1 / 127.0;
  return;
}



// ===== 005e8fd0 FUN_005e8fd0

void FUN_005e8fd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005e8eb0(param_1,param_2,param_3);
  return;
}



// ===== 005eaa80 FUN_005eaa80

void FUN_005eaa80(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_8;
  
  piVar2 = param_2;
  iVar6 = *param_2;
  *param_2 = iVar6 + 1;
  FUN_00412400(*(int *)(param_1 + 8) + iVar6 * 4,L"%d %d %d %d",*in_ECX,in_ECX[1],10,
               *(undefined1 *)(in_ECX + 0x57));
  iVar6 = 0;
  puVar5 = in_ECX + 0x41;
  do {
    uVar3 = 0xffffffff;
    local_8 = 0xffffffff;
    param_2 = (int *)0xffffffff;
    uVar4 = 0xffffffff;
    if (iVar6 < 3) {
      local_8 = puVar5[-3];
    }
    if (iVar6 < 6) {
      param_2 = (int *)*puVar5;
    }
    if (iVar6 < 10) {
      uVar4 = puVar5[6];
    }
    if (iVar6 < 6) {
      uVar3 = puVar5[0x10];
    }
    iVar1 = *piVar2;
    *piVar2 = iVar1 + 1;
    FUN_00412400(*(int *)(param_1 + 8) + iVar1 * 4,L"%d %d %d %d",local_8,param_2,uVar4,uVar3);
    iVar6 = iVar6 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar6 < 10);
  iVar6 = *piVar2;
  *piVar2 = iVar6 + 1;
  FUN_00412400(*(int *)(param_1 + 8) + iVar6 * 4,&DAT_00f1614c,10);
  iVar6 = 10;
  do {
    FUN_005ea860(param_1,piVar2);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}



// ===== 005f03c0 FUN_005f03c0

undefined4 FUN_005f03c0(void)

{
  int iVar1;
  int in_ECX;
  
  if ((0.5 < *(float *)(in_ECX + 0x5c) || *(float *)(in_ECX + 0x5c) == 0.5) &&
     (iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x1d8),
     *(float *)(iVar1 + 0x100) * *(float *)(iVar1 + 0x100) +
     *(float *)(iVar1 + 0x104) * *(float *)(iVar1 + 0x104) +
     *(float *)(iVar1 + 0x108) * *(float *)(iVar1 + 0x108) <= 1.0)) {
    return 0;
  }
  return 1;
}



// ===== 005f2a10 FUN_005f2a10

int FUN_005f2a10(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    std::bad_alloc::ctor_dtor(param_1);
    *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    param_1 = param_1 + 0x28;
    param_3 = param_3 + 0x28;
  } while (param_1 != param_2);
  return param_3;
}



// ===== 005f3230 FUN_005f3230

int FUN_005f3230(int param_1,int param_2,undefined4 param_3)

{
  FUN_005f3110(param_1,param_2,param_3);
  return param_1 + param_2 * 0x28;
}



// ===== 006020d0 FUN_006020d0

void FUN_006020d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 00607690 FUN_00607690

void FUN_00607690(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = FUN_005d4320(iVar1,iVar1,*(int *)(in_ECX + 0xe4),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 0xe8) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  FUN_00603030();
  FUN_00604480();
  return;
}



// ===== 0062eb20 FUN_0062eb20

void FUN_0062eb20(undefined4 param_1)

{
  FUN_0065d700(param_1,3);
  return;
}



// ===== 0062f780 FUN_0062f780

void FUN_0062f780(undefined4 param_1)

{
  FUN_0065d6a0(param_1,3);
  return;
}



// ===== 00633860 FUN_00633860

void FUN_00633860(void)

{
  int in_ECX;
  
  FUN_006334e0();
  DeleteCriticalSection(*(LPCRITICAL_SECTION *)(in_ECX + 4));
  (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 4),100);
  return;
}



// ===== 00633b20 FUN_00633b20

void FUN_00633b20(void)

{
  return;
}



// ===== 00633d00 FUN_00633d00

void FUN_00633d00(undefined4 param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e419fa;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  puVar2 = DAT_0153b5e4;
  if (DAT_0153b5e4 == (undefined *)0x0) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153b5e4 == (undefined *)0x0) {
      if ((DAT_0153b5e0 & 1) == 0) {
        DAT_0153b5e0 = DAT_0153b5e0 | 1;
        local_4 = 0;
        FUN_00633920(1,"network:status");
        local_4 = 0xffffffff;
      }
      DAT_0153b5e4 = &DAT_0153b5d4;
    }
    puVar2 = DAT_0153b5e4;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,
                 "%s: session id = %02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x, exchange key = %02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x"
                 ,param_1,param_2[7],param_2[6],param_2[5],param_2[4],param_2[3],param_2[2],
                 param_2[1],*param_2,param_2[0x3b],param_2[0x3a],param_2[0x39],param_2[0x38],
                 param_2[0x37],param_2[0x36],param_2[0x35],param_2[0x34],param_2[0x33],param_2[0x32]
                 ,param_2[0x31],param_2[0x30],param_2[0x2f],param_2[0x2e],param_2[0x2d],
                 param_2[0x2c]);
  }
  puVar2 = DAT_0153b5d0;
  if (DAT_0153b5d0 == (undefined *)0x0) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153b5d0 == (undefined *)0x0) {
      if ((DAT_0153b5e0 & 2) == 0) {
        DAT_0153b5e0 = DAT_0153b5e0 | 2;
        local_4 = 1;
        FUN_00633920(1,"network:status");
        local_4 = 0xffffffff;
      }
      DAT_0153b5d0 = &DAT_0153b5c4;
    }
    puVar2 = DAT_0153b5d0;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,"%s mac = %02x:%02x:%02x:%02x:%02x:%02x, ina = %u.%u.%u.%u",param_1,
                 param_2[0x17],param_2[0x16],param_2[0x15],param_2[0x14],param_2[0x13],param_2[0x12]
                 ,param_2[8],param_2[9],param_2[10],param_2[0xb]);
  }
  puVar2 = DAT_0153b5c0;
  if (DAT_0153b5c0 == (undefined *)0x0) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153b5c0 == (undefined *)0x0) {
      if ((DAT_0153b5e0 & 4) == 0) {
        DAT_0153b5e0 = DAT_0153b5e0 | 4;
        local_4 = 2;
        FUN_00633920(1,"network:status");
        local_4 = 0xffffffff;
      }
      DAT_0153b5c0 = &DAT_0153b5b4;
    }
    puVar2 = DAT_0153b5c0;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
// ===== 006345a0 FUN_006345a0

void FUN_006345a0(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined *puVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41aec;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x368) != '\0') {
    if (param_1 != '\0') {
      FUN_00668fd0(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
    }
    cVar1 = FUN_00668f70();
    if (cVar1 != '\0') {
      iVar2 = w_Ordinal_1083();
      if (iVar2 == 0) {
        puVar4 = DAT_0153b664;
        if (DAT_0153b664 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b664 == (undefined *)0x0) {
            if ((DAT_0153b660 & 1) == 0) {
              DAT_0153b660 = DAT_0153b660 | 1;
              local_4 = iVar2;
              FUN_00633920(2,"GameSession");
              local_4 = 0xffffffff;
            }
            DAT_0153b664 = &DAT_0153b654;
          }
          puVar4 = DAT_0153b664;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          FUN_006337a0(puVar4,"deleted live session");
        }
      }
      else {
        puVar4 = DAT_0153b650;
        if (DAT_0153b650 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b650 == (undefined *)0x0) {
            if ((DAT_0153b660 & 2) == 0) {
              DAT_0153b660 = DAT_0153b660 | 2;
              local_4 = 1;
              FUN_00633920(3,"GameSession");
              local_4 = 0xffffffff;
            }
            DAT_0153b650 = &DAT_0153b644;
          }
          puVar4 = DAT_0153b650;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          uVar3 = w_Ordinal_1082();
          FUN_006337a0(puVar4,"XSessionDelete failed with error= %08x, extended error= %08x",iVar2,
                       uVar3);
        }
      }
      FUN_00668ee0();
      *(undefined1 *)(in_ECX + 0x209) = 0;
    }
  }
  ExceptionList = local_c;
  return;
}


// ===== 00637260 FUN_00637260

void FUN_00637260(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 4);
  while (iVar3 != in_ECX + 0xc) {
    iVar1 = *(int *)(iVar3 + 8);
    iVar2 = *(int *)(iVar3 + 4);
    *(int *)(iVar1 + 4) = iVar2;
    *(int *)(iVar2 + 8) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
    iVar3 = iVar2;
  }
  return;
}



// ===== 00638170 FUN_00638170

void FUN_00638170(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x58);
  while (iVar3 != in_ECX + 0x60) {
    iVar1 = *(int *)(iVar3 + 0x5c);
    iVar2 = *(int *)(iVar3 + 0x58);
    *(int *)(iVar1 + 0x58) = iVar2;
    *(int *)(iVar2 + 0x5c) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + -1;
    iVar3 = iVar2;
  }
  return;
}



// ===== 0063f920 FUN_0063f920

void FUN_0063f920(byte param_1)

{
  FUN_0065eb00();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// ===== 0065a300 FUN_0065a300

void FUN_0065a300(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0xbc);
  while (iVar3 != in_ECX + 0xc4) {
    iVar1 = *(int *)(iVar3 + 0xc0);
    iVar2 = *(int *)(iVar3 + 0xbc);
    *(int *)(iVar1 + 0xbc) = iVar2;
    *(int *)(iVar2 + 0xc0) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x37);
    *(int *)(in_ECX + 0x188) = *(int *)(in_ECX + 0x188) + -1;
    iVar3 = iVar2;
  }
  return;
}



// ===== 0065eb30 FUN_0065eb30

void FUN_0065eb30(ushort param_1)

{
  undefined4 uVar1;
  ushort *in_ECX;
  
  if ((uint)in_ECX[1] < param_1 + 1) {
    if (in_ECX[1] != 0) {
      (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 2),0x13);
    }
    in_ECX[1] = param_1 + 1;
    uVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(in_ECX[1],0x13);
    *(undefined4 *)(in_ECX + 2) = uVar1;
  }
  *in_ECX = param_1;
  return;
}



// ===== 0065ebe0 FUN_0065ebe0

void FUN_0065ebe0(void)

{
  undefined2 *in_ECX;
  
  if (in_ECX[1] != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 2),0x13);
  }
  *(undefined2 **)(in_ECX + 2) = in_ECX + 1;
  in_ECX[1] = 0;
  *in_ECX = 0;
  return;
}



// ===== 0065f100 FUN_0065f100

void FUN_0065f100(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char *in_ECX;
  int local_5c;
  int local_58;
  int local_54;
  uint local_50;
  undefined1 local_4c [72];
  uint local_4;
  
  iVar6 = DAT_0153b258;
  local_4 = DAT_01106d90 ^ (uint)&local_5c;
  if ((DAT_0153b258 != 0) && (local_54 = DAT_0153b258, *(int *)(DAT_0153b258 + 0x68) == 7)) {
    iVar3 = FUN_0063d490();
    iVar3 = *(int *)(iVar3 + 8);
    uVar1 = *(uint *)(iVar3 + 0x260);
    if (iVar3 == -0x264) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(iVar3 + 0x2a8);
    }
    if (*(int *)(iVar6 + 0xe00) == -0x98) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(*(int *)(iVar6 + 0xe00) + 0xdc);
    }
    if ((uVar1 == 2) && (*piVar4 == *piVar5)) {
      cVar2 = FUN_0063d850();
      if (cVar2 == '\0') {
        FUN_0064cba0();
      }
      else {
        cVar2 = FUN_0063d860();
        if (cVar2 != '\0') {
          local_5c = 1;
          uVar8 = FUN_00646d60(&local_5c);
          Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar8);
        }
      }
    }
    else {
      cVar2 = FUN_0063d850();
      if (cVar2 != '\0') {
        FUN_0063d870();
      }
    }
    cVar2 = FUN_0063d190();
    if (cVar2 != '\0') {
      if (*in_ECX == '\0') {
        if ((uVar1 < 3) && (uVar1 == 0)) goto LAB_0065f303;
        local_54 = 0;
        piVar4 = &local_54;
      }
      else if ((uVar1 < 3) && (uVar1 != 0)) {
        if (uVar1 != 1) goto LAB_0065f303;
        iVar6 = FUN_0063d480();
        local_50 = *(uint *)(iVar6 + 600);
        if (local_50 < 2) goto LAB_0065f303;
        iVar3 = *(int *)(iVar6 + 0x18c);
        local_58 = iVar6 + 0x194;
        local_5c = 0;
        if (iVar3 == local_58) goto LAB_0065f303;
        do {
          iVar6 = *(int *)(iVar3 + 0xb8);
          cVar2 = *(char *)(iVar6 + 0x1b1);
          iVar3 = *(int *)(iVar3 + 0xbc);
          if (*(int *)(iVar6 + 0x1f0) == 0) {
LAB_0065f286:
// ===== 00660bd0 FUN_00660bd0

void FUN_00660bd0(void)

{
  int in_ECX;
  int iVar1;
  uint uVar2;
  
  iVar1 = in_ECX + 8;
  for (uVar2 = 0; uVar2 < 4; uVar2 = uVar2 + 1) {
    if (*(char *)(iVar1 + 0xd60) != '\0') {
      FUN_00660330();
    }
    iVar1 = iVar1 + 0xd68;
  }
  return;
}


// ===== 00663970 FUN_00663970

undefined4 FUN_00663970(void)

{
  return 0xb4;
}



// ===== 006689c0 FUN_006689c0

void FUN_006689c0(void)

{
  int iVar1;
  undefined1 *in_ECX;
  void *unaff_ESI;
  undefined *puVar2;
  uint unaff_EDI;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e45c2c;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_18;
  uStack_28 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  uStack_2c = 0x10;
  local_18 = *(undefined4 *)(in_ECX + 3);
  local_14 = *(undefined4 *)(in_ECX + 7);
  iVar1 = Ordinal_69(&local_18,0,0,0x4000);
  if (iVar1 != 0) {
    puVar2 = DAT_01540894;
    if (DAT_01540894 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_01540894 == (undefined *)0x0) {
        if ((DAT_01540890 & 1) == 0) {
          DAT_01540890 = DAT_01540890 | 1;
          local_18 = 0;
          FUN_00633920(2,"network:status");
          local_18 = 0xffffffff;
        }
        DAT_01540894 = &DAT_01540884;
      }
      puVar2 = DAT_01540894;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
      FUN_006337a0(puVar2,"XNetQosListen returned error=%08x when trying to release",iVar1);
    }
  }
  *in_ECX = 0;
  puVar2 = DAT_01540880;
  if (DAT_01540880 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_01540880 == (undefined *)0x0) {
      if ((DAT_01540890 & 2) == 0) {
        DAT_01540890 = DAT_01540890 | 2;
        local_18 = 1;
        FUN_00633920(1,"network:status");
        local_18 = 0xffffffff;
      }
      DAT_01540880 = &DAT_01540874;
    }
    puVar2 = DAT_01540880;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,"qos listener stopped");
  }
  ExceptionList = unaff_ESI;
  __security_check_cookie(unaff_EDI ^ (uint)&uStack_2c);
  return;
}



// ===== 0066a690 FUN_0066a690

void FUN_0066a690(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006699e0(param_1,param_2,param_3);
  return;
}



// ===== 00679c10 FUN_00679c10

void FUN_00679c10(void)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46c4e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_0193e0d8;
  if (DAT_0193e0d8 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_0193e0d8 == (int *)0x0) {
      if ((DAT_0193e0d4 & 1) == 0) {
        DAT_0193e0d4 = DAT_0193e0d4 | 1;
        local_4 = 0;
        FUN_00473140(1,"network");
        local_4 = 0xffffffff;
      }
      DAT_0193e0d8 = &DAT_0193e0c8;
    }
    piVar2 = DAT_0193e0d8;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    FUN_00472900(piVar2,"stoping and clearing session enumeration");
  }
  FUN_0069d6d0();
  ExceptionList = local_c;
  return;
}



// ===== 0067a9c0 FUN_0067a9c0

void FUN_0067a9c0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 00681230 FUN_00681230

void FUN_00681230(undefined1 param_1)

{
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  
  FUN_00634ae0(&param_1,in_stack_00000054,in_stack_00000058);
  return;
}



// ===== 006893b0 FUN_006893b0

void FUN_006893b0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  uVar7 = FUN_00688db0(*(undefined4 *)(*(int *)(param_1 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x15) != '\0') {
    *piVar3 = (int)piVar3;
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    return;
  }
  cVar1 = *(char *)(*piVar4 + 0x15);
  piVar6 = (int *)*piVar4;
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*piVar6 + 0x15);
    piVar4 = piVar6;
    piVar6 = (int *)*piVar6;
  }
  *piVar3 = (int)piVar4;
  iVar2 = *(int *)(*(int *)(in_ECX + 4) + 4);
  iVar5 = *(int *)(iVar2 + 8);
  cVar1 = *(char *)(iVar5 + 0x15);
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x15);
    iVar2 = iVar5;
    iVar5 = *(int *)(iVar5 + 8);
  }
  *(int *)(*(int *)(in_ECX + 4) + 8) = iVar2;
  return;
}



// ===== 0068c270 FUN_0068c270

void FUN_0068c270(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x58 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x58;
  }
  Netlib::UserIdentifier::ctor_dtor(param_2,1,param_3);
  *param_1 = iVar3 * 0x58 + *(int *)(in_ECX + 4);
  return;
}



// ===== 0069ebd0 FUN_0069ebd0

/* WARNING: Removing unreachable block (ram,0x0069ec11) */

void FUN_0069ebd0(void)

{
  int iVar1;
  undefined4 *unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x130);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::NetworkAddress::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 2;
  *(undefined4 *)(iVar1 + 0x118) = uRam0000007c;
  *(undefined1 *)(iVar1 + 0xd8) = 0;
  *(undefined4 *)(iVar1 + 0x128) = *unaff_retaddr;
  return;
}



// ===== 006a4c30 FUN_006a4c30

void FUN_006a4c30(void)

{
  if (DAT_01941a18 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a18)(1);
  }
  DAT_01941a18 = (undefined4 *)0x0;
  return;
}



// ===== 006b14d0 FUN_006b14d0

void FUN_006b14d0(void)

{
  if (DAT_01941a54 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a54)(1);
  }
  DAT_01941a54 = (undefined4 *)0x0;
  return;
}



// ===== 006b2ba0 FUN_006b2ba0

undefined1 FUN_006b2ba0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int in_ECX;
  float10 extraout_ST0;
  float fVar8;
  double dVar9;
  int **ppiVar10;
  undefined4 uVar11;
  int *piStack_1bc;
  int *piStack_1b8;
  char *pcStack_1b4;
  int *piStack_1b0;
  int *piStack_1ac;
  char *pcStack_1a8;
  int *piStack_1a4;
  undefined1 uStack_181;
  undefined1 auStack_17c [7];
  undefined1 local_175;
  int *local_174;
  int local_170;
  uint local_16c;
  char *local_168;
  void *local_164;
  int local_160;
  uint local_15c;
  int local_158;
  void *pvStack_154;
  undefined8 local_150;
  int *local_144;
  int local_140;
  undefined4 uStack_138;
  undefined1 auStack_10c [228];
  void *pvStack_28;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e4a50b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_175 = 0;
  if ((*(int *)(in_ECX + 8) != 0) && (*(char *)(DAT_01277b7c + 0xe0) == '\0')) {
    local_144 = (int *)DAT_0127967c[1];
    local_158 = in_ECX;
    if (param_2 == 0) {
      local_150 = (double)w_QueryPerformanceCounter();
      FUN_00671bd0();
      local_150 = (double)extraout_ST0;
      dVar9 = local_150 - *(double *)(in_ECX + 0x28);
      *(double *)(in_ECX + 0x28) = (double)extraout_ST0;
      if (0.0344828 <= dVar9) {
        if (0.0416667 <= dVar9) {
          fVar8 = 0.0;
        }
        else {
          fVar8 = (float)((1.0 / dVar9 - 24.0) / 5.0);
        }
      }
      else {
        fVar8 = 1.0;
      }
      *(float *)(in_ECX + 0x30) = fVar8;
    }
    if (*(int *)(in_ECX + 8) != 0) {
      local_150 = (double)CONCAT44(local_150._4_4_,(LPCRITICAL_SECTION)(in_ECX + 0x44));
      EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
      local_14 = 0;
      if (*(int *)(in_ECX + 0x38) < 0) {
        *(undefined4 *)(in_ECX + 0x38) = 0;
      }
// ===== 006bb070 FUN_006bb070

undefined4 FUN_006bb070(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006c7820 FUN_006c7820

void FUN_006c7820(void)

{
  if (DAT_0194212c != (undefined4 *)0x0) {
    (**(code **)*DAT_0194212c)(1);
  }
  DAT_0194212c = (undefined4 *)0x0;
  return;
}



// ===== 006ebae0 FUN_006ebae0

undefined4 * FUN_006ebae0(void)

{
  if ((DAT_01942bf0 & 1) == 0) {
    DAT_01942bf0 = DAT_01942bf0 | 1;
    DAT_01942be0 = 0;
    DAT_01942be4 = 0;
    DAT_01942be8 = 0;
    DAT_01942bec = 0;
  }
  return &DAT_01942be0;
}



// ===== 006f6f70 FUN_006f6f70

void FUN_006f6f70(int *param_1,int param_2,undefined4 param_3)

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
  FUN_006f6bd0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// ===== 006f7040 FUN_006f7040

void FUN_006f7040(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 3))) {
    FUN_006f6bd0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_006f5a90(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 8;
  return;
}



// ===== 006f8080 FUN_006f8080

void FUN_006f8080(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 006fe9f0 FUN_006fe9f0

void FUN_006fe9f0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  undefined4 unaff_retaddr;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar5 = 0;
  iVar2 = (**(code **)(*in_ECX + 0x60))();
  if (0 < iVar2) {
    do {
      iVar2 = (**(code **)(*in_ECX + 0x5c))(iVar5);
      FUN_0054bab0(unaff_retaddr);
      if ((((*(int *)(iVar2 + 0x150) == 4) && (*(int *)(iVar2 + 0x55c) == -1)) &&
          (uVar4 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff,
          (&DAT_011e8cf4)[uVar4 * 2] == *(int *)(DAT_012790c4 + 0x9c))) &&
         ((int *)(&DAT_011e8cf0)[uVar4 * 2] != (int *)0x0)) {
        uStack_10 = *(undefined4 *)(iVar2 + 0xb4);
        uStack_c = *(undefined4 *)(iVar2 + 0xb8);
        uStack_8 = *(undefined4 *)(iVar2 + 0xbc);
        iVar3 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar4 * 2] + 0xb0))(&uStack_10);
        cVar1 = FUN_00488ca0(DAT_01957964);
        if (cVar1 != '\0') {
          *(uint *)(iVar2 + 0x55c) = (uint)*(ushort *)(iVar3 + 0x140);
        }
      }
      iVar5 = iVar5 + 1;
      iVar2 = (**(code **)(*in_ECX + 0x60))();
    } while (iVar5 < iVar2);
  }
  return;
}



// ===== 00705d30 FUN_00705d30

void FUN_00705d30(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x310);
  iVar4 = iVar1 + 1;
  if (*(int *)(in_ECX + 0x314) < iVar4) {
    *(int *)(in_ECX + 0x314) = iVar4;
  }
  if ((*(int *)(in_ECX + 0x31c) < iVar4) &&
     (uVar2 = *(uint *)(in_ECX + 0x314), uVar2 != *(uint *)(in_ECX + 0x31c))) {
    if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x318),DAT_011e86d8);
    }
    iVar4 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
    if (*(int *)(in_ECX + 0x318) != 0) {
      iVar3 = *(int *)(in_ECX + 0x31c);
      if (iVar1 < *(int *)(in_ECX + 0x31c)) {
        iVar3 = iVar1;
      }
      while (iVar3 != 0) {
        *(undefined4 *)(iVar4 + (iVar3 + -1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x318) + -4 + iVar3 * 4);
        iVar3 = iVar3 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x318),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x318) = iVar4;
    *(uint *)(in_ECX + 0x31c) = uVar2;
  }
  *(int *)(in_ECX + 0x310) = iVar1 + 1;
  *(undefined4 *)(*(int *)(in_ECX + 0x318) + iVar1 * 4) = param_1;
  return;
}



// ===== 00705f10 FUN_00705f10

void FUN_00705f10(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 800);
  iVar4 = iVar1 + 1;
  if (*(int *)(in_ECX + 0x324) < iVar4) {
    *(int *)(in_ECX + 0x324) = iVar4;
  }
  if ((*(int *)(in_ECX + 0x32c) < iVar4) &&
     (uVar2 = *(uint *)(in_ECX + 0x324), uVar2 != *(uint *)(in_ECX + 0x32c))) {
    if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x328),DAT_011e86d8);
    }
    iVar4 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
    if (*(int *)(in_ECX + 0x328) != 0) {
      iVar3 = *(int *)(in_ECX + 0x32c);
      if (iVar1 < *(int *)(in_ECX + 0x32c)) {
        iVar3 = iVar1;
      }
      while (iVar3 != 0) {
        *(undefined4 *)(iVar4 + (iVar3 + -1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x328) + -4 + iVar3 * 4);
        iVar3 = iVar3 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x328),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x328) = iVar4;
    *(uint *)(in_ECX + 0x32c) = uVar2;
  }
  *(int *)(in_ECX + 800) = iVar1 + 1;
  *(undefined4 *)(*(int *)(in_ECX + 0x328) + iVar1 * 4) = param_1;
  return;
}



// ===== 00710550 FUN_00710550

void FUN_00710550(void)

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



// ===== 00711dc0 FUN_00711dc0

void FUN_00711dc0(void)

{
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e358;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)auStack_10);
  uStack_4 = 0;
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// ===== 00712180 FUN_00712180

void FUN_00712180(char param_1,char param_2)

{
  int in_ECX;
  
  if (param_1 == '\0') {
    std::bad_alloc::ctor_dtor(4);
    FUN_00672210(0xffffffff);
    return;
  }
  if (*(char *)(in_ECX + 0x651) != param_1) {
    *(undefined1 *)(DAT_011b63d8 + 0xb5) = 0;
    *(undefined1 *)(in_ECX + 0x652) = 1;
    *(char *)(in_ECX + 0x651) = param_1;
  }
  if (param_2 == '\0') {
    FUN_00672210(0xffffffff);
    return;
  }
  FUN_00672210(1);
  return;
}



// ===== 0071ea00 FUN_0071ea00

void FUN_0071ea00(void)

{
  char cVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  FUN_0065d610(&local_8,0x10);
  local_4 = 0;
  iVar2 = FUN_0048e550(local_8);
  if (iVar2 != 0) {
    cVar1 = FUN_007d85e0(6);
    if (cVar1 != '\0') {
      iVar2 = FUN_007d5fb0(6);
      if (iVar2 != 0) {
        FUN_00866370();
      }
    }
  }
  return;
}



// ===== 007316e0 FUN_007316e0

void FUN_007316e0(void)

{
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 0x6c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x6c))(1);
  }
  if (*(undefined4 **)(in_ECX + 0x70) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x70))(1);
  }
  if (*(undefined4 **)(in_ECX + 0x74) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x74))(1);
  }
  if (*(undefined4 **)(in_ECX + 0x78) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x78))(1);
  }
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  return;
}



// ===== 0073fe50 FUN_0073fe50

void FUN_0073fe50(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    FUN_0065d6a0(param_1,0x20);
    return;
  }
  FUN_0065d700(param_1,0x20);
  return;
}



// ===== 00744c60 FUN_00744c60

int * FUN_00744c60(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  LONG LVar2;
  
  FUN_00467360(&DAT_00f0b108);
  if (*(int *)(*(int *)(param_2 + 4) + *param_3 * 4) == 0) {
    return param_1;
  }
  iVar1 = *(int *)(*(int *)(*(int *)(param_2 + 4) + *param_3 * 4) + 0x18);
  if (*param_1 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*param_1 + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_1 + -4,DAT_011e86d8);
    }
  }
  iVar1 = *(int *)(iVar1 + 0x38);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return param_1;
}



// ===== 00762160 FUN_00762160

void FUN_00762160(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 != 0) {
    *(undefined4 *)(in_ECX + 0x480) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(in_ECX + 0x484) = *(undefined4 *)(param_1 + 0x24);
  }
  uVar1 = *(uint *)(in_ECX + 0x478) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x478)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    if (param_1 == 0) goto LAB_00762215;
    *(undefined1 *)(in_ECX + 0x401) = 1;
    *(undefined1 *)(in_ECX + 0x415) = 1;
    iVar2 = FUN_004ce200();
    *(undefined4 *)(in_ECX + 0x418) = *(undefined4 *)(iVar2 + 0xb4);
    *(undefined4 *)(in_ECX + 0x41c) = *(undefined4 *)(iVar2 + 0xb8);
    *(undefined4 *)(in_ECX + 0x420) = *(undefined4 *)(iVar2 + 0xbc);
  }
  if (param_1 != 0) {
    *(undefined4 *)(in_ECX + 0x478) = *(undefined4 *)(param_1 + 4);
    return;
  }
LAB_00762215:
  *(undefined4 *)(in_ECX + 0x478) = 0;
  return;
}



// ===== 0076adb0 FUN_0076adb0

int FUN_0076adb0(void)

{
  int iVar1;
  uint uVar2;
  uint3 uVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x24);
  uVar3 = (uint3)((uint)iVar1 >> 8);
  if (iVar1 == 0) {
    *(undefined1 *)(in_ECX + 0x48) = 0;
  }
  else {
    uVar2 = *(uint *)(in_ECX + 0x40);
    if ((uVar2 != 5) || (*(float *)(in_ECX + 0x3c) <= 0.0)) {
      if (((iVar1 != 2) || ((uVar2 & 1) == 0)) && ((iVar1 != 1 || ((uVar2 & 4) == 0)))) {
        if ((*(char *)(in_ECX + 0x48) != '\0') ||
           (((iVar1 != 3 || ((uVar2 & 2) == 0)) ||
            (*(float *)(in_ECX + 0x1c) < ABS(*(float *)(in_ECX + 0x3c)))))) goto LAB_0076adba;
        if (*(float *)(in_ECX + 0x3c) < 0.0) {
          *(undefined4 *)(in_ECX + 0x1c) = 0;
        }
      }
      return CONCAT31(uVar3,1);
    }
    if ((iVar1 == 1) && (*(float *)(in_ECX + 0x20) <= *(float *)(in_ECX + 0x3c))) {
      return 1;
    }
  }
LAB_0076adba:
  return (uint)uVar3 << 8;
}



// ===== 00772c40 FUN_00772c40

undefined4 FUN_00772c40(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((((1.0 <= *(double *)(in_ECX + 0x30) - *(double *)(in_ECX + 0x330)) &&
       (iVar1 = *(int *)(in_ECX + 0x1d8), *(char *)(iVar1 + 0x1e3) == '\0')) &&
      (*(char *)(iVar1 + 0x1e5) == '\0')) && (*(int *)(iVar1 + 0x38c) == 0)) {
    FUN_00952f50(param_1);
    *(undefined8 *)(in_ECX + 0x330) = *(undefined8 *)(in_ECX + 0x30);
    return 1;
  }
  return 0;
}



// ===== 0078d380 FUN_0078d380

void FUN_0078d380(void)

{
  FUN_0078c530();
  return;
}



// ===== 00790980 FUN_00790980

undefined4 FUN_00790980(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)FUN_007904b0(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// ===== 00790a00 FUN_00790a00

undefined4 FUN_00790a00(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)FUN_007904f0(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// ===== 00798020 FUN_00798020

int * FUN_00798020(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint unaff_EBX;
  int *unaff_retaddr;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if ((int)unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    iVar2 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)unaff_EBX * 0x20 >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_EBX * 0x20),&DAT_011e86e0);
    if (*unaff_retaddr != 0) {
      uVar6 = unaff_retaddr[1];
      if ((int)unaff_EBX < unaff_retaddr[1]) {
        uVar6 = unaff_EBX;
      }
      if (uVar6 != 0) {
        iVar4 = uVar6 << 5;
        do {
          iVar5 = iVar4 + -0x20;
          iVar3 = *unaff_retaddr + iVar5;
          *(undefined8 *)(iVar5 + iVar2) = *(undefined8 *)(*unaff_retaddr + iVar5);
          *(undefined8 *)(iVar4 + -0x18 + iVar2) = *(undefined8 *)(iVar3 + 8);
          uVar6 = uVar6 - 1;
          *(undefined8 *)(iVar4 + -0x10 + iVar2) = *(undefined8 *)(iVar3 + 0x10);
          *(undefined8 *)(iVar4 + -8 + iVar2) = *(undefined8 *)(iVar3 + 0x18);
          iVar4 = iVar5;
        } while (uVar6 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar2;
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*piVar1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] << 5);
  }
  return piVar1;
}



// ===== 007a4710 FUN_007a4710

int * FUN_007a4710(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  int iVar3;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] * 0x48);
  iVar3 = 0;
  if (0 < unaff_EBP) {
    iVar2 = 0;
    do {
      FUN_007a4040(param_1,*piVar1 + iVar2);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x48;
    } while (iVar3 < unaff_EBP);
  }
  return param_1;
}



// ===== 007a9050 FUN_007a9050

void FUN_007a9050(char param_1,double param_2)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  undefined8 uVar7;
  int local_1c;
  int local_18;
  uint local_10;
  undefined8 local_8;
  
  FUN_00bc2f10(*(undefined4 *)(in_ECX + 0x1d8),*(undefined4 *)(in_ECX + 0x1e0),0);
  iVar5 = *(int *)(in_ECX + 0x1e4);
  uVar1 = 0xffffffff;
  local_18 = 100;
  if (*(int *)(in_ECX + 0x1e0) <= iVar5) {
    *(int *)(in_ECX + 0x1e4) = iVar5;
    return;
  }
  do {
    uVar3 = *(uint *)(*(int *)(in_ECX + 0x1d8) + *(int *)(*(int *)(in_ECX + 0x1fc) + iVar5 * 4) * 4)
    ;
    uVar4 = uVar3 >> 0x10;
    if (((param_1 == '\0') && (local_18 < 1)) && (uVar4 != uVar1)) {
      uVar7 = w_QueryPerformanceCounter();
      local_8 = uVar7;
      fVar6 = (float10)FUN_00671bd0(&local_8);
      if ((float10)0.0017999999690800905 <= fVar6 - (float10)param_2) {
LAB_007a91c2:
        *(int *)(in_ECX + 0x1e4) = iVar5;
        return;
      }
      local_18 = 100;
    }
    iVar5 = iVar5 + 1;
    local_1c = 1;
    if (iVar5 < *(int *)(in_ECX + 0x1e0)) {
      piVar2 = (int *)(*(int *)(in_ECX + 0x1fc) + iVar5 * 4);
      do {
        if (*(uint *)(*(int *)(in_ECX + 0x1d8) + *piVar2 * 4) != uVar3) break;
        local_1c = local_1c + 1;
        iVar5 = iVar5 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar5 < *(int *)(in_ECX + 0x1e0));
      if (local_1c == 3) {
        uVar3 = uVar3 & 0xffff;
        fVar6 = (float10)FUN_007a8f90(uVar3,uVar4);
        if (0.0 < (float)fVar6) {
          FUN_007a7bc0(uVar3,uVar4);
          local_10 = (uint)(longlong)ROUND((float)fVar6 * 1023.0);
          FUN_007a7bc0(uVar4,(local_10 & 0x3ff) << 0x14 ^ uVar3);
          *(int *)(in_ECX + 0x1e8) = *(int *)(in_ECX + 0x1e8) + 1;
        }
      }
    }
    local_18 = local_18 + -1;
    if (*(int *)(in_ECX + 0x1e0) <= iVar5) goto LAB_007a91c2;
    uVar1 = uVar4;
  } while( true );
}



// ===== 007ab800 FUN_007ab800

undefined4 FUN_007ab800(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007c08b0 FUN_007c08b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007c08b0(void)

{
  if ((_DAT_01957a2c & 1) == 0) {
    _DAT_01957a2c = _DAT_01957a2c | 1;
    _DAT_01957a20 = 0xbf800000;
    _DAT_01957a24 = 0x80000000;
    _DAT_01957a28 = 0x80000000;
  }
  return &DAT_01957a20;
}



// ===== 007c5c00 FUN_007c5c00

/* WARNING: Removing unreachable block (ram,0x007c5c41) */

void FUN_007c5c00(void)

{
  int iVar1;
  undefined1 unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x2f0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::UserIdentifier::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 0xb;
  *(undefined4 *)(iVar1 + 0x120) = uRam00000080;
  *(undefined4 *)(iVar1 + 0x124) = uRam00000084;
  *(undefined1 *)(iVar1 + 0xdc) = 0;
  *(undefined1 *)(iVar1 + 0x29f) = unaff_retaddr;
  return;
}



// ===== 007d1230 FUN_007d1230

undefined4 FUN_007d1230(float *param_1)

{
  float *in_ECX;
  
  if ((((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) && (in_ECX[2] == param_1[2])) &&
     (in_ECX[3] == param_1[3])) {
    return 1;
  }
  return 0;
}



// ===== 007eee00 FUN_007eee00

void FUN_007eee00(void)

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



// ===== 007ef730 FUN_007ef730

undefined4 * FUN_007ef730(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    if (*param_3 < param_2[4]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(int *)(piVar1[2] + 0x10) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    iVar2 = *param_3;
    iVar3 = param_2[4];
    iVar4 = iVar3 - iVar2;
    if (iVar2 < iVar3) {
      FUN_007eac20();
      if (param_2[4] < iVar2) {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      iVar3 = param_2[4];
      iVar4 = iVar3 - iVar2;
    }
    if (SBORROW4(iVar3,iVar2) != iVar4 < 0) {
      FUN_007eb4b0();
      if ((param_2 == *(int **)(in_ECX + 4)) || (iVar2 < param_2[4])) {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar5 = (undefined4 *)FUN_007eef10(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// ===== 007f8b30 FUN_007f8b30

void FUN_007f8b30(void)

{
  if (DAT_01959540 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959540)(1);
  }
  DAT_01959540 = (undefined4 *)0x0;
  return;
}



// ===== 008106e0 FUN_008106e0

void FUN_008106e0(void)

{
  if (DAT_019595b0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595b0)(1);
  }
  DAT_019595b0 = (undefined4 *)0x0;
  return;
}



// ===== 00815480 FUN_00815480

void FUN_00815480(void)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int unaff_EBP;
  int *piVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_2e [2];
  uint local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  void *pvStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5bb28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  local_2c = (&DAT_011e8cf4)[uVar1 * 2];
  if (local_2c != *(uint *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  puVar2 = (uint *)(**(code **)(*piVar6 + 0x284))(DAT_01106d90 ^ (uint)(auStack_2e + -0x12));
  local_2c = (&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2];
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  pvStack_14 = (void *)0x0;
  uStack_10 = 0;
  uStack_4 = 0;
  uVar3 = FUN_0084b4b0(piVar6,in_ECX + 0x50);
  (**(code **)(*piVar6 + 0x26c))(auStack_24);
  (**(code **)(*piVar6 + 0x1cc))();
  uVar9 = *(undefined4 *)(in_ECX + 0x44);
  uVar11 = 0;
  uVar10 = 0;
  puVar8 = auStack_28;
  puVar2 = &local_2c;
  uVar4 = (**(code **)(*piVar6 + 0x210))(puVar2,puVar8,uVar9,0,0,0);
  uVar7 = 6;
  iVar5 = unaff_EBP + 0x24;
  FUN_005bdcd0(iVar5,uVar3,6,uVar4);
  FUN_005f0140(iVar5,uVar3,uVar7,uVar4,puVar2,puVar8,uVar9,uVar10,uVar11);
  local_c = (void *)0xffffffff;
  FUN_00599460();
  ExceptionList = pvStack_14;
  return;
}



// ===== 008398d0 FUN_008398d0

void FUN_008398d0(void)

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



// ===== 00851d70 FUN_00851d70

void FUN_00851d70(void)

{
  int iVar1;
  int in_ECX;
  
  (**(code **)(*DAT_0127905c + 0x100))();
  iVar1 = FUN_0058ceb0(in_ECX + 0x114,0,0);
  if (iVar1 == 0) {
    FUN_0058ceb0(in_ECX + 0x114,0x3f800000,0);
  }
  return;
}



// ===== 00857970 FUN_00857970

void FUN_00857970(uint param_1)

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
  puStack_c = &LAB_00e5f2f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  if (0x3fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar3 = extraout_EDX;
  }
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
  }
  if (uVar1 < uVar3) {
    iVar2 = std::bad_alloc::ctor_dtor(uVar3,0);
    local_8 = 0;
    FUN_00855b90(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 00862770 FUN_00862770

void FUN_00862770(void)

{
  int iVar1;
  undefined4 *in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)in_ECX[2];
  if (piVar2 != (int *)in_ECX[2]) {
    do {
      iVar1 = piVar2[2];
      if (iVar1 != 0) {
        FUN_00862140();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)in_ECX[2]);
  }
  piVar2 = (int *)in_ECX[2];
  iVar1 = *piVar2;
  *piVar2 = (int)piVar2;
  *(undefined4 *)(in_ECX[2] + 4) = in_ECX[2];
  in_ECX[3] = 0;
  if (iVar1 != in_ECX[2]) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  *in_ECX = 0;
  return;
}



// ===== 00863070 FUN_00863070

void FUN_00863070(uint param_1,uint param_2)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x48) == '\0') {
    *(uint *)(in_ECX + 0x58) =
         ~param_1 & *(uint *)(in_ECX + 0x44) | ~*(uint *)(in_ECX + 0x44) & param_1;
  }
  else {
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),param_1);
  }
  if (*(char *)(in_ECX + 0x30) == '\0') {
    *(uint *)(in_ECX + 0x40) =
         ~param_2 & *(uint *)(in_ECX + 0x2c) | ~*(uint *)(in_ECX + 0x2c) & param_2;
  }
  else {
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),param_2);
  }
  if (param_1 == 0) {
    *(uint *)(in_ECX + 0x60) = 3 - (uint)(param_2 != 0);
    return;
  }
  *(undefined4 *)(in_ECX + 0x60) = 0;
  return;
}



// ===== 008674e0 FUN_008674e0

void FUN_008674e0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_00866430();
  FUN_00866f00(**(undefined4 **)(in_ECX + 4),param_1,param_2,param_2);
  return;
}



// ===== 0086eaf0 FUN_0086eaf0

void FUN_0086eaf0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00875040 FUN_00875040

void FUN_00875040(void)

{
  if (DAT_01959ce8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ce8)(1);
  }
  DAT_01959ce8 = (undefined4 *)0x0;
  return;
}



// ===== 00880dc0 FUN_00880dc0

uint FUN_00880dc0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  return ~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 0x78) |
         ~*(uint *)(iVar2 + 0x78) & *(uint *)(iVar2 + 0x10);
}



// ===== 00887ad0 FUN_00887ad0

int FUN_00887ad0(void)

{
  int in_ECX;
  
  return in_ECX + 0x374;
}



// ===== 00888740 FUN_00888740

int FUN_00888740(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x78);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (((iVar1 == 5) || (iVar1 == 6)) || ((iVar1 == 2 && (*(char *)(in_ECX + 0x423) != '\0')))) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// ===== 00890e00 FUN_00890e00

void FUN_00890e00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined1 *puVar3;
  undefined1 local_40 [60];
  
  FUN_0088e080();
  if (in_ECX[0x101] == 4) {
    FUN_0088c460(param_1,param_2,param_3);
  }
  else if (in_ECX[0x101] == 3) {
    iVar1 = *in_ECX;
    puVar3 = local_40;
    FUN_006a4fd0(puVar3);
    uVar2 = FUN_00528510(puVar3);
    (**(code **)(iVar1 + 0x90))(uVar2);
  }
  else {
    FUN_0088a1f0(param_1);
    FUN_0088aaf0(param_1);
  }
  in_ECX[10] = in_ECX[10] | 0x84;
  *(undefined1 *)(in_ECX + 0x22) = 0;
  return;
}



// ===== 0089d820 FUN_0089d820

void FUN_0089d820(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 0089e2f0 FUN_0089e2f0

void FUN_0089e2f0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0089dee0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 008a2900 FUN_008a2900

void FUN_008a2900(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_8;
  int local_4;
  
  iVar1 = param_2 - param_1 >> 5;
  if (0x20 < iVar1) {
    do {
      if (param_3 < 1) {
        if (0x20 < iVar1) {
          if (0x20 < (int)(param_2 - param_1 & 0xffffffe0U)) {
            FUN_008a1b60(param_1,param_2,0,0);
          }
          FUN_008a2470(param_1,param_2);
          return;
        }
        break;
      }
      FUN_008a15e0(&local_8,param_1,param_2);
      iVar1 = local_4;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((int)(local_8 - param_1 & 0xffffffe0U) < (int)(param_2 - local_4 & 0xffffffe0U)) {
        FUN_008a2900(param_1,local_8,param_3);
        param_1 = iVar1;
      }
      else {
        FUN_008a2900(local_4,param_2,param_3);
        param_2 = local_8;
      }
      iVar1 = param_2 - param_1 >> 5;
    } while (0x20 < iVar1);
  }
  if (1 < iVar1) {
    FUN_008a0f70(param_1,param_2,0);
  }
  return;
}



// ===== 008a3160 FUN_008a3160

undefined4 FUN_008a3160(void)

{
  return DAT_01959de8;
}



// ===== 008a47e0 FUN_008a47e0

void FUN_008a47e0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
    }
    param_3 = param_3 + 2;
  }
  return;
}



// ===== 008a5c20 FUN_008a5c20

void FUN_008a5c20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3 = param_3 + 5;
  }
  return;
}



// ===== 008a6480 FUN_008a6480

void FUN_008a6480(undefined4 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int in_ECX;
  undefined8 *puVar2;
  
  if (param_2 != param_3) {
    puVar1 = *(undefined8 **)(in_ECX + 8);
    puVar2 = param_2;
    for (; param_3 != puVar1; param_3 = param_3 + 2) {
      *puVar2 = *param_3;
      puVar2[1] = param_3[1];
      puVar2 = puVar2 + 2;
    }
    *(undefined8 **)(in_ECX + 8) = puVar2;
  }
  *param_1 = param_2;
  return;
}



// ===== 008b9ce0 FUN_008b9ce0

undefined4 FUN_008b9ce0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_c;
  
  iVar2 = (**(code **)(*DAT_0127905c + 0xd0))();
  iStack_c = 0;
  if (iVar2 < 1) {
    return 0;
  }
  do {
    iVar3 = FUN_004e70e0(iStack_c);
    if (iVar3 != 0) {
      iVar3 = FUN_004808c0();
      iVar5 = 0;
      if (0 < iVar3) {
        do {
          piVar4 = (int *)FUN_00480a20(iVar5);
          cVar1 = (**(code **)(*piVar4 + 0x4c))();
          if ((cVar1 != '\0') && (cVar1 = FUN_0050e8e0(param_1), cVar1 != '\0')) {
            return 1;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
      }
    }
    iStack_c = iStack_c + 1;
    if (iVar2 <= iStack_c) {
      return 0;
    }
  } while( true );
}



// ===== 008b9dd0 FUN_008b9dd0

undefined4 FUN_008b9dd0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    iVar1 = FUN_006f7fd0();
    if (iVar1 != 0) {
      uVar2 = FUN_004ea140(iVar1 + 0x128);
      return uVar2;
    }
  }
  return 0;
}



// ===== 008ba5d0 FUN_008ba5d0

void FUN_008ba5d0(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)(param_1 + 0xf90) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if (((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(param_1 + 0xf90)) && (piVar1 != (int *)0x0)) &&
      (cVar2 = (**(code **)(*piVar1 + 0x80))(), cVar2 != '\0')) &&
     ((cVar2 = (**(code **)(*piVar1 + 0x4c))(), cVar2 != '\0' &&
      (iVar4 = FUN_00441f30(), iVar4 != 0)))) {
    FUN_0078e260(6);
    FUN_00902950();
  }
  return;
}



// ===== 008bbb70 FUN_008bbb70

int FUN_008bbb70(int param_1,int param_2,undefined4 param_3)

{
  FUN_008bb670(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 008df660 FUN_008df660

void FUN_008df660(void)

{
  int in_ECX;
  
  FUN_008df510();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 008f3360 FUN_008f3360

void FUN_008f3360(void)

{
  int in_ECX;
  
  FUN_008f2c50();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 008fa090 FUN_008fa090

void FUN_008fa090(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_20 [28];
  
  FUN_00466f70(param_3);
  Connect::ParamErrorBase::ctor_dtor(param_1,param_2,local_20,param_4);
  return;
}



// ===== 009026e0 FUN_009026e0

void FUN_009026e0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xb0) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xb0) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0xb0) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(in_ECX + 0xb0) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  FUN_00902200(param_2);
  if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0xc4) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(param_3 + 4);
  }
  *(undefined8 *)(in_ECX + 0x100) = 0xbff0000000000000;
  if ((DAT_01942bf0 & 1) == 0) {
    DAT_01942bf0 = DAT_01942bf0 | 1;
    DAT_01942be0 = 0;
    DAT_01942be4 = 0;
    DAT_01942be8 = 0;
    DAT_01942bec = 0;
  }
  *(undefined4 *)(in_ECX + 0x110) = DAT_01942be0;
  *(undefined4 *)(in_ECX + 0x114) = DAT_01942be4;
  *(undefined4 *)(in_ECX + 0x118) = DAT_01942be8;
  *(undefined4 *)(in_ECX + 0x11c) = DAT_01942bec;
  *(undefined4 *)(in_ECX + 0x120) = *(undefined4 *)(in_ECX + 0xe0);
  *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(in_ECX + 0xe4);
  *(undefined4 *)(in_ECX + 0x128) = *(undefined4 *)(in_ECX + 0xe8);
  *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(in_ECX + 0xec);
  return;
}



// ===== 0091f9c0 FUN_0091f9c0

void FUN_0091f9c0(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// ===== 00922ac0 FUN_00922ac0

void FUN_00922ac0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  iVar1 = param_1[2];
  in_ECX[2] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  iVar1 = param_1[3];
  in_ECX[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  FUN_0049aff0(param_1 + 7);
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  *(undefined1 *)(in_ECX + 10) = *(undefined1 *)(param_1 + 10);
  return;
}



// ===== 00945e50 FUN_00945e50

void FUN_00945e50(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 009661f0 FUN_009661f0

void FUN_009661f0(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_004af700();
  *param_2 = iVar1;
  if (iVar1 == -1) {
    iVar1 = FUN_004af810();
    *param_2 = iVar1;
  }
  *param_3 = 1;
  if (param_1 == 1) {
    switch(*(undefined4 *)(in_ECX + 0x498)) {
    case 1:
      *param_2 = 0x1c;
      *param_3 = 0x12;
      return;
    case 2:
    case 3:
      *param_2 = 1;
      *param_3 = 1;
      return;
    case 4:
      *param_2 = 0x24;
      *param_3 = 0x2c;
      return;
    case 5:
      *param_2 = 0x22;
      *param_3 = 1;
      return;
    case 6:
      *param_2 = 8;
      *param_3 = 3;
      return;
    case 7:
      *param_2 = 0x27;
      break;
    default:
      goto switchD_0096628f_default;
    }
  }
  else {
    if (param_1 != 2) {
      return;
    }
    switch(*(undefined4 *)(in_ECX + 0x498)) {
    case 1:
      if ((*param_2 < 0x1d) || (0x1e < *param_2)) {
        *param_2 = 0x1d;
      }
      *param_3 = 0x13;
      return;
    case 2:
      if ((*param_2 < 2) || (5 < *param_2)) {
        *param_2 = 2;
      }
      *param_3 = 2;
      return;
    case 3:
      if ((*param_2 < 2) || (5 < *param_2)) {
        *param_2 = 2;
      }
      *param_3 = 2;
      return;
    case 4:
      if ((*param_2 < 0x1d) || (0x1e < *param_2)) {
        *param_2 = 0x1d;
      }
      *param_3 = 0x26;
      return;
    case 5:
      *param_2 = 0x23;
      *param_3 = 2;
      return;
    case 6:
      if ((*param_2 < 9) || (0xc < *param_2)) {
        *param_2 = 9;
// ===== 00970480 FUN_00970480

void FUN_00970480(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x21) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((int)puVar1[4] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (int)puVar3[4])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// ===== 0098af00 FUN_0098af00

void FUN_0098af00(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  
  for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
    *(undefined1 *)param_1 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  return;
}



// ===== 0098be50 FUN_0098be50

char FUN_0098be50(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_0099b100(param_1);
  bVar2 = iVar1 != 1;
  if ((DAT_0195ae30 != 0) || (bVar2)) goto LAB_0098bec3;
  iVar1 = FUN_009c7590(0x90,DAT_01106dd0);
  if (iVar1 == 0) {
    DAT_0195ae30 = 0;
LAB_0098bea2:
    bVar2 = true;
  }
  else {
    DAT_0195ae30 = FUN_00990660();
    if (DAT_0195ae30 == 0) goto LAB_0098bea2;
  }
  if (DAT_0195ae30 != 0) {
    if ((bVar2) || (iVar1 = FUN_0098ffe0(), iVar1 != 1)) {
      return '\x02';
    }
    FUN_009925b0();
  }
LAB_0098bec3:
  return bVar2 + '\x01';
}



// ===== 0098bfb0 FUN_0098bfb0

void FUN_0098bfb0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  return;
}



// ===== 0098c920 FUN_0098c920

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0098c920(void)

{
  longlong lVar1;
  LARGE_INTEGER local_8;
  
  QueryPerformanceFrequency(&local_8);
  lVar1 = __alldiv(local_8.s.LowPart,local_8.s.HighPart,1000,0);
  DAT_01106de8 = 0;
  _DAT_01106df0 = 0;
  _DAT_01106df4 = 0;
  _DAT_0195aec0 = (float)lVar1;
  _DAT_01106de4 = 0;
  DAT_01106ddc = 0;
  _DAT_01106de0 = 0;
  _DAT_01106df8 = DAT_01106dd4;
  _DAT_01106dec = 0xffffffff;
  return;
}



// ===== 0098f6f0 FUN_0098f6f0

void FUN_0098f6f0(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    SetEvent(*(HANDLE *)(in_ECX + 0x10));
    WaitForSingleObject(*(HANDLE *)(in_ECX + 8),10000);
    CloseHandle(*(HANDLE *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = 0;
    CloseHandle(*(HANDLE *)(in_ECX + 0xc));
    *(undefined4 *)(in_ECX + 0xc) = 0;
    CloseHandle(*(HANDLE *)(in_ECX + 0x10));
    *(undefined4 *)(in_ECX + 0x10) = 0;
    iVar1 = (**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 4))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 4))();
      (**(code **)(*piVar2 + 4))();
    }
    FUN_0098f680();
    FUN_00993900();
    FUN_00992680(DAT_01106e00);
    AK::MemoryMgr::DestroyPool(DAT_01106e00);
    AK::MemoryMgr::DestroyPool(DAT_01106e04);
  }
  return;
}



// ===== 00995d70 FUN_00995d70

void FUN_00995d70(void)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 != (int *)0x0) {
    do {
      FUN_00995490();
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
  }
  FUN_00995d00();
  return;
}



// ===== 00996100 FUN_00996100

AKRESULT FUN_00996100(uint param_1,int param_2,wchar_t *param_3)

{
  int iVar1;
  int iVar2;
  AKRESULT AVar3;
  long lVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint local_20 [8];
  
  uVar7 = param_1;
  if (param_1 < 0x20) {
    return 0x38;
  }
  AVar3 = FUN_00993190(local_20,0x20);
  iVar2 = param_2;
  if (uVar7 == 0x20) {
    return AVar3;
  }
  uVar7 = uVar7 - 0x20;
  uVar8 = uVar7;
  if (local_20[1] != 0) {
    if (local_20[1] < uVar7) {
      return 0x38;
    }
    uVar8 = local_20[1];
  }
  if (AVar3 != 1) {
    return AVar3;
  }
  iVar1 = *(int *)(param_2 + 0xc);
  puVar9 = local_20;
  puVar10 = (uint *)(param_2 + 0x18);
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  if (iVar1 == -1) {
    lVar4 = AK::MemoryMgr::CreatePool((void *)0x0,uVar8,uVar8,1,0);
    *(long *)(iVar2 + 0xc) = lVar4;
    if (lVar4 != -1) {
      if (param_3 != (wchar_t *)0x0) {
        AK::MemoryMgr::SetPoolName(lVar4,param_3);
      }
      *(undefined1 *)(iVar2 + 0x14) = 1;
      goto LAB_009961bf;
    }
  }
  else {
    AVar3 = AK::MemoryMgr::CheckPoolId(iVar1);
    if (AVar3 != 1) goto LAB_009961d8;
LAB_009961bf:
    pvVar5 = AK::MemoryMgr::Malloc(*(long *)(iVar2 + 0xc),uVar8);
    *(void **)(iVar2 + 8) = pvVar5;
    if (pvVar5 != (void *)0x0) {
      param_1 = 0;
      AVar3 = FUN_00992f70(pvVar5,uVar7,&param_1);
      if (AVar3 != 1) {
        return AVar3;
      }
      if (param_1 == uVar7) {
        return 1;
      }
      FUN_0098e790(0x1fd);
      return 7;
    }
  }
  AVar3 = 2;
LAB_009961d8:
  FUN_0098e790(0x1fe);
  return AVar3;
}

// ===== 00996db0 FUN_00996db0

undefined4 FUN_00996db0(int param_1)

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



// ===== 0099bc80 FUN_0099bc80

void FUN_0099bc80(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 3 <= puVar1)) {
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



// ===== 009a3d40 FUN_009a3d40

uint FUN_009a3d40(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0x14;
  if (*in_ECX <= uVar1) {
    cVar2 = FUN_009a35a0(1);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  if (uVar1 != 0) {
    *(undefined4 *)(uVar1 + 8) = 0;
    *(undefined4 *)(uVar1 + 0xc) = 0;
    *(undefined4 *)(uVar1 + 0x10) = 0;
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0x14;
  return uVar1;
}



// ===== 009a4610 FUN_009a4610

void FUN_009a4610(undefined1 param_1,undefined4 param_2)

{
  FUN_009a4170(param_2,&param_1);
  return;
}



// ===== 009b5330 FUN_009b5330

int FUN_009b5330(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_009aa890();
  if (iVar2 == 1) {
    *(undefined4 *)(in_ECX + 0x94) = DAT_01106dd4;
    *(undefined4 *)(in_ECX + 0x84) = 0;
    *(undefined4 *)(in_ECX + 0x8c) = 0;
    *(undefined4 *)(in_ECX + 0x90) = 0;
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x78) = 0;
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    *(undefined4 *)(in_ECX + 0x88) = 100;
    uVar1 = DAT_01106dd4;
    *(undefined4 *)(in_ECX + 0xa4) = 0;
    *(undefined4 *)(in_ECX + 0xac) = 0;
    *(undefined4 *)(in_ECX + 0xb0) = 0;
    *(undefined4 *)(in_ECX + 0xa0) = 0;
    *(undefined4 *)(in_ECX + 0x98) = 0;
    *(undefined4 *)(in_ECX + 0x9c) = 0;
    *(undefined4 *)(in_ECX + 0xb4) = uVar1;
    *(undefined4 *)(in_ECX + 0xa8) = 100;
    iVar2 = 1;
  }
  return iVar2;
}



// ===== 009b69b0 FUN_009b69b0

undefined4 FUN_009b69b0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 extraout_var;
  uint3 uVar3;
  int iVar2;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  
  if (*(uint *)(in_ECX + 0x60) == 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x400) != 0) {
    iVar2 = *(int *)(in_ECX + 0x7c);
    fVar4 = (float10)FUN_009a4840(in_ECX,10,param_1);
    FUN_009c68c0((float)(fVar4 + (float10)*(float *)(iVar2 + 0x2c)));
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x800) != 0) {
    FUN_009a4840(in_ECX,0xb,param_1);
    uVar1 = FUN_009899f6();
    FUN_009c68f0(uVar1);
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x1000) != 0) {
    fVar4 = (float10)FUN_009a4840(in_ECX,0xc,param_1);
    fVar5 = (float10)0.0;
    uVar3 = (uint3)(CONCAT22(extraout_var,
                             (ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10
                             | (ushort)(fVar5 == fVar4) << 0xe) >> 8);
    if (fVar5 == fVar4) {
      iVar2 = (uint)uVar3 << 8;
    }
    else {
      iVar2 = CONCAT31(uVar3,1);
    }
    FUN_009c66c0(iVar2);
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x2000) != 0) {
    fVar4 = (float10)FUN_009a4840(in_ECX,0xd,param_1);
    FUN_009c67d0((float)fVar4);
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x4000) != 0) {
    iVar2 = *(int *)(in_ECX + 0x7c);
    fVar4 = (float10)FUN_009a4840(in_ECX,0xe,param_1);
    FUN_009c6800((float)(fVar4 + (float10)*(float *)(iVar2 + 0x1c)));
  }
  if ((char)((uint)*(undefined4 *)(in_ECX + 0x60) >> 8) < '\0') {
    fVar4 = (float10)FUN_009a4840(in_ECX,0xf,param_1);
    fVar5 = (float10)0.0;
    uVar3 = (uint3)(CONCAT22(extraout_var_00,
                             (ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10
                             | (ushort)(fVar5 == fVar4) << 0xe) >> 8);
    if (fVar5 == fVar4) {
      iVar2 = (uint)uVar3 << 8;
    }
    else {
      iVar2 = CONCAT31(uVar3,1);
    }
    FUN_009c6720(iVar2);
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x100000) != 0) {
    fVar4 = (float10)FUN_009a4840(in_ECX,0x14,param_1);
    FUN_009c6920((float)fVar4);
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x200000) != 0) {
    fVar4 = (float10)FUN_009a4840(in_ECX,0x15,param_1);
    FUN_009c6950((float)fVar4);
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x400000) != 0) {
    fVar4 = (float10)FUN_009a4840(in_ECX,0x16,param_1);
    fVar5 = (float10)0.0;
    uVar3 = (uint3)(CONCAT22(extraout_var_01,
                             (ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10
                             | (ushort)(fVar5 == fVar4) << 0xe) >> 8);
    if (fVar5 == fVar4) {
      iVar2 = (uint)uVar3 << 8;
// ===== 009bd310 FUN_009bd310

void FUN_009bd310(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4,uint *param_5,
                 undefined4 param_6,undefined1 param_7)

{
  undefined4 *in_ECX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  
  in_ECX[1] = &PTR_purecall_00f63090;
  in_ECX[2] = &PTR_purecall_00f64650;
  *in_ECX = &PTR_FUN_00f6466c;
  in_ECX[1] = &PTR_LAB_00f64668;
  in_ECX[2] = &PTR_FUN_00f64660;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  *(byte *)(in_ECX + 0x16) = *(byte *)(in_ECX + 0x16) & 0xfc;
  in_ECX[0x21] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x46));
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4c));
  *(byte *)((int)in_ECX + 0xad) = *(byte *)((int)in_ECX + 0xad) & 0xe0;
  in_ECX[0x19] = param_2;
  *(undefined1 *)((int)in_ECX + 0xae) = 0xff;
  *(undefined1 *)((int)in_ECX + 0xaf) = 0xff;
  *(undefined1 *)(in_ECX + 0x2c) = param_7;
  in_ECX[0x17] = param_6;
  in_ECX[0x45] = 0xffffffff;
  in_ECX[0x2d] = 0xffffffff;
  in_ECX[0x2f] = 0xffffffff;
  in_ECX[0x31] = 0xffffffff;
  in_ECX[0x42] = 0xffffffff;
  in_ECX[0x20] = param_3;
  in_ECX[0x18] = param_1;
  in_ECX[0xd] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x44] = 0;
  in_ECX[5] = 0;
  in_ECX[0x34] = 0;
  *(undefined2 *)(in_ECX + 0x33) = 1;
  *(undefined1 *)(in_ECX + 0x30) = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x32] = 0;
  *(undefined1 *)(in_ECX + 0x2b) = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x36] = 0;
  puVar4 = &DAT_01106ef8;
  puVar5 = in_ECX + 0x39;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  *(int *)(param_3 + 0xd4) = *(int *)(param_3 + 0xd4) + 1;
  (**(code **)(*param_1 + 4))();
  if (param_1[0x28] == 0) {
    param_1[0x28] = (int)in_ECX;
    in_ECX[4] = 0;
  }
  else {
    in_ECX[4] = param_1[0x28];
    param_1[0x28] = (int)in_ECX;
  }
// ===== 009be2d0 FUN_009be2d0

int FUN_009be2d0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  iVar2 = FUN_009bd4d0(param_1);
  if (iVar2 != 1) {
    return iVar2;
  }
  if (in_ECX[0x14] != 0) {
    iVar2 = FUN_009a0340(in_ECX[0x14],in_ECX + 1);
    if (iVar2 == 1) {
      cVar1 = FUN_0099f3c0(in_ECX[0x14]);
      if (cVar1 == '\0') {
        (**(code **)(*in_ECX + 0x28))(0xe,0xffffffff);
      }
      else {
        FUN_0099ffb0(in_ECX[0x14],in_ECX + 1);
        in_ECX[0x14] = 0;
LAB_009be34c:
        if ((*(byte *)(in_ECX + 0x16) & 1) != 0) {
          in_ECX[5] = 2;
          *(byte *)(in_ECX + 0x16) = *(byte *)(in_ECX + 0x16) & 0xfe;
        }
      }
    }
    else {
      if (iVar2 != 0x1c) {
        in_ECX[0x14] = 0;
      }
      if (iVar2 == 0x18) goto LAB_009be34c;
    }
  }
  if (in_ECX[0x15] != 0) {
    iVar2 = FUN_009a0340(in_ECX[0x15],in_ECX + 1);
    if (iVar2 == 1) {
      cVar1 = FUN_0099f3c0(in_ECX[0x15]);
      if (cVar1 == '\0') {
        (**(code **)(*in_ECX + 0x28))(0xe,0xffffffff);
        goto LAB_009be3d5;
      }
      FUN_0099ffb0(in_ECX[0x15],in_ECX + 1);
      in_ECX[0x15] = 0;
    }
    else {
      if (iVar2 != 0x1c) {
        in_ECX[0x15] = 0;
      }
      if (iVar2 != 0x18) goto LAB_009be3d5;
    }
    if ((*(byte *)(in_ECX + 0x16) & 2) != 0) {
      if (in_ECX[5] == 0) {
        in_ECX[5] = 1;
      }
      *(byte *)(in_ECX + 0x16) = *(byte *)(in_ECX + 0x16) & 0xfd;
    }
  }
LAB_009be3d5:
  if (((in_ECX[5] == 0) && (in_ECX[0x34] != 0)) && (in_ECX[0x15] == 0)) {
    in_ECX[5] = 1;
    return 1;
  }
  return 1;
}



// ===== 009bf100 FUN_009bf100

undefined4 FUN_009bf100(undefined4 param_1,undefined1 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  w_EnterCriticalSection();
  if (*(int *)(in_ECX + 0x140) != 0) {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x140) + 8);
    param_3[2] = *(undefined4 *)(iVar1 + 8);
    if (((((*(byte *)((int)param_3 + 10) & 1) != 0) && (iVar1 = *(int *)(iVar1 + 4), iVar1 != 0)) &&
        (*(short *)(iVar1 + 6) == 0)) && (*(char *)(iVar1 + 4) != '\0')) {
      *(short *)(param_3 + 2) = *(short *)(param_3 + 2) + 1;
    }
    if (*(int *)(in_ECX + 0x140) != 0) {
      FUN_009a9b10();
    }
    *(undefined4 *)(in_ECX + 0x140) = 0;
  }
  iVar1 = FUN_009a99e0();
  if (*(int *)(in_ECX + 0x140) != 0) {
    FUN_009a9b10();
  }
  *(int *)(in_ECX + 0x140) = iVar1;
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_00995280();
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_3;
      puVar2[1] = param_3[1];
      puVar2[2] = param_3[2];
      puVar2[3] = param_3[3];
      puVar2[4] = param_3[4];
    }
  }
  *(undefined4 *)(in_ECX + 0x144) = 0;
  *(undefined1 *)(*(int *)(in_ECX + 0x144) + 0x168 + in_ECX) = 1;
  *(undefined1 *)(*(int *)(in_ECX + 0x144) + 0x148 + in_ECX) = param_2;
  *(int *)(in_ECX + 0x144) = *(int *)(in_ECX + 0x144) + 1;
  *(undefined4 *)(in_ECX + 0x18c) = param_1;
  *(byte *)(in_ECX + 0x194) = *(byte *)(in_ECX + 0x194) | 4;
  *(uint *)(in_ECX + 400) = *(uint *)(in_ECX + 400) & 0xfffffff0;
  FUN_009bc1f0(1,0);
  w_LeaveCriticalSection();
  return 1;
}



// ===== 009bf700 FUN_009bf700

undefined4
FUN_009bf700(int param_1,ulong param_2,uint param_3,undefined1 param_4,undefined1 param_5,
            ushort *param_6)

{
  ushort uVar1;
  undefined4 uVar2;
  void *pvVar3;
  int in_ECX;
  
  uVar2 = 2;
  if (*(int *)(in_ECX + 4) == 0) {
    *(undefined1 *)(in_ECX + 0x21) = param_4;
    *(int *)(in_ECX + 8) = param_1;
    *(short *)(in_ECX + 0x16) = (short)param_2;
    *(uint *)(in_ECX + 0x1c) = param_3;
    *(undefined1 *)(in_ECX + 0x22) = param_5;
    if (*(int *)(param_6 + 2) != 0) {
      *(int *)(in_ECX + 0xc) = *(int *)(param_6 + 2);
      uVar1 = *param_6;
      *(ushort *)(in_ECX + 0x14) = uVar1;
      *(uint *)(in_ECX + 0x10) = param_1 + (uint)uVar1 * 8;
      return 1;
    }
    *(undefined2 *)(in_ECX + 0x14) = 0;
    *(int *)(in_ECX + 0x10) = param_1;
    pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,param_2);
    *(void **)(in_ECX + 0xc) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      return 2;
    }
    FUN_009bf350();
    if ((param_3 & 1) != 0) {
      FUN_009bf460();
    }
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 009c0060 FUN_009c0060

void FUN_009c0060(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x14);
  if (iVar2 != *(int *)(in_ECX + 0x18)) {
    do {
      piVar1 = *(int **)(iVar2 + 8);
      if ((piVar1 != (int *)0x0) && ((short)piVar1[6] != 0)) {
        (**(code **)(*piVar1 + 0x40))();
      }
      iVar2 = iVar2 + 0x18;
    } while (iVar2 != *(int *)(in_ECX + 0x18));
  }
  return;
}



// ===== 009c07f0 FUN_009c07f0

undefined4 FUN_009c07f0(void)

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



// ===== 009c1590 FUN_009c1590

undefined4 FUN_009c1590(void)

{
  int *in_ECX;
  
  if (*in_ECX == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*in_ECX + 0xc);
}



// ===== 009c1630 FUN_009c1630

undefined1 FUN_009c1630(void)

{
  undefined1 uVar1;
  int *in_ECX;
  
  if (*in_ECX == 0) {
    return 0;
  }
  uVar1 = FUN_009b3100();
  return uVar1;
}



// ===== 009c1910 FUN_009c1910

void FUN_009c1910(byte param_1)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64748;
  pvVar1 = (void *)in_ECX[10];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0xb] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    in_ECX[10] = 0;
    in_ECX[0xb] = 0;
    in_ECX[9] = 0;
  }
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c39c0 FUN_009c39c0

void FUN_009c39c0(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0x88))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// ===== 009c4df0 FUN_009c4df0

int FUN_009c4df0(void)

{
  short sVar1;
  int in_ECX;
  
  sVar1 = 0;
  if (*(short *)(in_ECX + 0xa6) != *(short *)(in_ECX + 0xa4)) {
    rand();
    sVar1 = FUN_009899f6();
  }
  return (uint)(ushort)(*(short *)(in_ECX + 0xa4) + sVar1) + (uint)*(ushort *)(in_ECX + 0xa8);
}



// ===== 009c7590 FUN_009c7590

void FUN_009c7590(ulong param_1,long param_2)

{
  AK::MemoryMgr::Malloc(param_2,param_1);
  return;
}



// ===== 009c7950 FUN_009c7950

float10 FUN_009c7950(float param_1)

{
  int iVar1;
  float10 fVar2;
  
  if (!NAN(param_1) && param_1 < -96.3 != (param_1 == -96.3)) {
    return (float10)0.0;
  }
  if (0.0 <= param_1) {
    return (float10)1.0;
  }
  iVar1 = (int)ROUND((param_1 + 97.0) - 0.5);
  fVar2 = (float10)iVar1;
  if (iVar1 < 0) {
    fVar2 = fVar2 + (float10)4.2949673e+09;
  }
  fVar2 = (float10)(param_1 + 97.0) - fVar2;
  return fVar2 * (float10)*(float *)(&DAT_00f64f64 + iVar1 * 4) +
         ((float10)1.0 - fVar2) * (float10)*(float *)(&DAT_00f64f60 + iVar1 * 4);
}



// ===== 009c7f50 FUN_009c7f50

void FUN_009c7f50(undefined4 param_1)

{
  if (DAT_0195afdc != 0) {
    FUN_009d0b00(param_1);
  }
  return;
}



// ===== 009c9600 FUN_009c9600

undefined4 FUN_009c9600(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  
  iVar1 = *in_ECX;
  iVar4 = 0;
  iVar3 = iVar1;
  if (iVar1 != 0) {
    do {
      iVar2 = iVar3;
      iVar3 = iVar2;
      if (iVar2 == param_1) break;
      iVar3 = *(int *)(iVar2 + 4);
      iVar4 = iVar2;
    } while (iVar3 != 0);
    if (iVar3 != 0) {
      if (iVar3 == iVar1) {
        *in_ECX = *(int *)(iVar3 + 4);
      }
      else {
        *(int *)(iVar4 + 4) = *(int *)(iVar3 + 4);
      }
      if (iVar3 == in_ECX[1]) {
        in_ECX[1] = iVar4;
      }
      in_ECX[2] = in_ECX[2] + -1;
      return 1;
    }
  }
  return 2;
}



// ===== 009ccf90 FUN_009ccf90

void FUN_009ccf90(void)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(in_ECX + 0xc);
  iVar2 = 2;
  do {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x28))();
    }
    piVar1 = piVar1 + 6;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// ===== 009ce4c0 FUN_009ce4c0

int FUN_009ce4c0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  int *piVar4;
  
  iVar2 = 1;
  uVar3 = 0;
  piVar4 = (int *)(in_ECX + 0xc);
  do {
    if ((*piVar4 != 0) && ((*(byte *)(piVar4 + 5) & 1) == 0)) {
      iVar2 = (**(code **)(*(int *)*piVar4 + 0x1c))();
      if (iVar2 == 0x3f) {
        return 0x3f;
      }
      if (iVar2 != 1) {
LAB_009ce50f:
        puVar1 = (undefined4 *)(in_ECX + 0xc + uVar3 * 0x18);
        if (puVar1 != (undefined4 *)0x0) {
          FUN_009ccd10(puVar1,1);
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0;
          puVar1[3] = 0;
          puVar1[4] = 0;
          puVar1[5] = 0;
          if (*(short *)(in_ECX + 0x40) != 0) {
            *(short *)(in_ECX + 0x40) = *(short *)(in_ECX + 0x40) + -1;
          }
        }
        return 2;
      }
      iVar2 = FUN_009cd150(piVar4);
      if (iVar2 != 1) goto LAB_009ce50f;
    }
    uVar3 = uVar3 + 1;
    piVar4 = piVar4 + 6;
    if (1 < uVar3) {
      return iVar2;
    }
  } while( true );
}



// ===== 009d0740 FUN_009d0740

undefined4 FUN_009d0740(int param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  uVar1 = FUN_009cf500(param_1);
  if (param_1 < 0x40) {
    if (param_1 != 0x3f) {
      if (param_1 == 1) {
        *(undefined1 *)(in_ECX + 0xb4) = 1;
        *(undefined4 *)(in_ECX + 0x90) = 0x1000;
        goto LAB_009d07ba;
      }
      if (param_1 == 3) {
        *(undefined1 *)(in_ECX + 0xb4) = 2;
        *(undefined4 *)(in_ECX + 0x90) = 0x2000;
        goto LAB_009d07ba;
      }
    }
  }
  else if (param_1 == 0x63f) {
    *(undefined1 *)(in_ECX + 0xb4) = 8;
    *(undefined4 *)(in_ECX + 0x90) = 0x8000;
    goto LAB_009d07ba;
  }
  *(undefined1 *)(in_ECX + 0xb4) = 6;
  *(undefined4 *)(in_ECX + 0x90) = 0x6000;
LAB_009d07ba:
  *(undefined4 *)(in_ECX + 0xa4) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xa0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xa8) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xac) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x34) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x84) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined1 *)(in_ECX + 0xb5) = 0;
  *(undefined1 *)(in_ECX + 0xb6) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined2 *)(in_ECX + 0x26) = 0;
  *(undefined2 *)(in_ECX + 0x28) = 0;
  *(undefined2 *)(in_ECX + 0x2a) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x38) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x3c) = 1;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined2 *)(in_ECX + 0x76) = 0;
  *(undefined2 *)(in_ECX + 0x78) = 0;
  *(undefined2 *)(in_ECX + 0x7a) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x88) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x8c) = 1;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106f94,*(ulong *)(in_ECX + 0x90));
  *(void **)(in_ECX + 0x20) = pvVar2;
  if (pvVar2 != (void *)0x0) {
    pvVar2 = AK::MemoryMgr::Malloc(DAT_01106f94,*(ulong *)(in_ECX + 0x90));
    *(void **)(in_ECX + 0x70) = pvVar2;
    if (pvVar2 != (void *)0x0) {
      uVar4 = *(uint *)(in_ECX + 0x90);
      puVar5 = *(undefined4 **)(in_ECX + 0x20);
      for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar5 = 0;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      uVar4 = *(uint *)(in_ECX + 0x90);
// ===== 009d1b00 FUN_009d1b00

void FUN_009d1b00(void)

{
  undefined4 *in_ECX;
  
  in_ECX[6] = 0;
  in_ECX[1] = 0x4f000000;
  in_ECX[2] = 0xcf000000;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *in_ECX = &PTR_LAB_00f6540c;
  DAT_0195b434 = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[8] = 0;
  *(undefined1 *)((int)in_ECX + 0x46) = 0;
  return;
}



// ===== 009d2960 FUN_009d2960

undefined4 FUN_009d2960(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x6c) = param_4;
  *(undefined4 *)(in_ECX + 0x68) = param_1;
  *(undefined1 *)(in_ECX + 0x71) = 0;
  *(undefined1 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined2 *)(in_ECX + 0x2e) = 0;
  *(undefined2 *)(in_ECX + 0x30) = 0;
  *(undefined2 *)(in_ECX + 0x32) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined2 *)(in_ECX + 0x4e) = 0;
  *(undefined2 *)(in_ECX + 0x50) = 0;
  *(undefined2 *)(in_ECX + 0x52) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x40) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x58) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x60) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x3c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x44) = 1;
  *(undefined4 *)(in_ECX + 0x5c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 100) = 1;
  if (((byte)*(undefined4 *)(param_2 + 4) & 0xf) < 3) {
    uVar1 = FUN_009d46b0(param_2,param_3);
    return uVar1;
  }
  return 2;
}



// ===== 009d8240 FUN_009d8240

void FUN_009d8240(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009d3740(param_1);
  in_ECX[7] = 0;
  in_ECX[5] = 0;
  *in_ECX = &PTR_LAB_00f656b4;
  *(undefined2 *)(in_ECX + 8) = *(undefined2 *)(in_ECX[3] + 0xcc);
  FUN_00994d80(param_1,(int)in_ECX + 0x22,(int)in_ECX + 0x23);
  return;
}



// ===== 009e28c0 FUN_009e28c0

void FUN_009e28c0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xe0) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0xe8) = 0;
  *(undefined4 *)(in_ECX + 0xf8) = 0;
  *(undefined4 *)(in_ECX + 0x108) = 0;
  *(undefined4 *)(in_ECX + 0xec) = 0;
  *(undefined4 *)(in_ECX + 0xfc) = 0;
  *(undefined4 *)(in_ECX + 0x10c) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined4 *)(in_ECX + 0x100) = 0;
  *(undefined4 *)(in_ECX + 0x110) = 0;
  *(undefined4 *)(in_ECX + 0xf4) = 0;
  *(undefined4 *)(in_ECX + 0x104) = 0;
  *(undefined4 *)(in_ECX + 0x114) = 0;
  return;
}



// ===== 00a0ee90 FUN_00a0ee90

void FUN_00a0ee90(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  return;
}


// ===== 00a102a0 FUN_00a102a0

void FUN_00a102a0(float *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fStack_18;
  float fStack_14;
  int iStack_10;
  
  piVar3 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar3 + 0x14))();
  fStack_18 = (float)piVar3[8];
  (**(code **)(*piVar3 + 0x18))();
  piVar3 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar3 + 0x14))();
  fStack_14 = (float)piVar3[9];
  (**(code **)(*piVar3 + 0x18))();
  piVar3 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar3 + 0x14))();
  (**(code **)(*piVar3 + 0x18))();
  fVar9 = (float10)_CIpow();
  *(float *)(in_ECX + 0x140) = (float)fVar9;
  fVar10 = *(float *)(in_ECX + 0x144);
  *(undefined4 *)(in_ECX + 0x148) = 0;
  uVar5 = FUN_009899f6();
  *(undefined4 *)(in_ECX + 0x14c) = uVar5;
  if ((float)fVar9 - fVar10 <= 0.0) {
    fVar10 = 0.0 - *(float *)(in_ECX + 0x138);
  }
  else {
    fVar10 = *(float *)(in_ECX + 0x138);
  }
  *(float *)(in_ECX + 0x13c) = fVar10;
  fStack_18 = *(float *)(in_ECX + 0x28) + fStack_18;
  fStack_14 = *(float *)(in_ECX + 0x30) + fStack_14;
  if (20.0 <= fStack_18) {
    if (*(float *)(in_ECX + 0x2c) <= fStack_18) {
      fStack_18 = *(float *)(in_ECX + 0x2c) - 1.0;
    }
  }
  else {
    fStack_18 = 20.0;
  }
  if (20.0 <= fStack_14) {
    if (*(float *)(in_ECX + 0x2c) <= fStack_14) {
      fStack_14 = *(float *)(in_ECX + 0x2c) - 1.0;
    }
  }
  else {
    fStack_14 = 20.0;
  }
  if (fStack_18 < fStack_14) {
    fVar10 = (float)*(int *)(in_ECX + 0x18);
    bVar4 = false;
    if (*(int *)(in_ECX + 0x18) < 0) {
      fVar10 = fVar10 + 4.2949673e+09;
    }
    *(float *)(in_ECX + 0x34) = (fStack_14 - fStack_18) / (fVar10 * 4.0 * fVar10 * 4.0);
  }
  else {
    fVar10 = (float)*(int *)(in_ECX + 0x18);
    bVar4 = true;
    if (*(int *)(in_ECX + 0x18) < 0) {
      fVar10 = fVar10 + 4.2949673e+09;
    }
    *(float *)(in_ECX + 0x34) = (fStack_14 - fStack_18) / SQRT(fVar10 * 4.0);
  }
// ===== 00a4eb10 FUN_00a4eb10

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00a4eb10(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  size_t *_Dst;
  char *_Str;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int *in_ECX;
  char *pcVar5;
  int iVar6;
  size_t *local_c;
  char *local_8;
  char *local_4;
  
  _DAT_0195b90c = _DAT_0195b90c + 1;
  local_4 = (char *)*param_2;
  _Str = (char *)*in_ECX;
  iVar6 = 0;
  pcVar3 = strstr(_Str,local_4);
  if (pcVar3 != (char *)0x0) {
    do {
      local_8 = pcVar3 + (-iVar6 - (int)_Str);
      pcVar5 = (char *)(*(int *)(*in_ECX + -0xc) - iVar6);
      pcVar3 = local_8;
      if ((int)pcVar5 < (int)local_8) {
        pcVar3 = pcVar5;
      }
      pcVar5 = pcVar3;
      if ((int)pcVar3 < 0x33) {
        pcVar5 = (char *)0x33;
      }
      TlsGetValue(DAT_0195b754);
      puVar4 = (undefined4 *)FUN_00a49c70(pcVar5 + 0xd,0x14);
      puVar4[1] = pcVar5;
      *puVar4 = pcVar3;
      puVar4[2] = 0;
      _Dst = puVar4 + 3;
      memcpy(_Dst,(void *)(iVar6 + *in_ECX),(size_t)pcVar3);
      *(char *)((int)_Dst + (int)pcVar3) = '\0';
      local_c = _Dst;
      FUN_00a4e7d0(&local_c);
      piVar1 = puVar4 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        iVar2 = puVar4[1];
        TlsGetValue(DAT_0195b754);
        FUN_00a49ce0(puVar4,iVar2 + 0xd,0x14);
      }
      FUN_00a4e7d0(param_3);
      iVar6 = iVar6 + (int)(local_8 + *(int *)(*param_2 + -0xc));
    } while ((param_4 != 0) && (pcVar3 = strstr(_Str + iVar6,local_4), pcVar3 != (char *)0x0));
    if (iVar6 != 0) {
      FUN_00a4e8b0(_Str + iVar6);
      iVar6 = _DAT_0195b90c;
      *param_1 = (int)&DAT_0195b910;
      goto joined_r0x00a4ec9e;
    }
  }
  iVar2 = *in_ECX;
  piVar1 = (int *)(iVar2 + -4);
  *piVar1 = *piVar1 + 1;
  iVar6 = _DAT_0195b90c + -1;
  _DAT_0195b90c = iVar6;
  *param_1 = iVar2;
joined_r0x00a4ec9e:
  if (iVar6 < 0) {
    iVar6 = iRam0195b908 + 0xd;
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(0x195b904,iVar6,0x14);
  }
  return param_1;
}


// ===== 00a50290 FUN_00a50290

undefined1 FUN_00a50290(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xd);
}



// ===== 00a652f0 FUN_00a652f0

void FUN_00a652f0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,(uVar1 & 0x3fffffff) * 0x70,0x15);
  }
  return;
}



// ===== 00a73740 FUN_00a73740

void FUN_00a73740(int param_1,int param_2,float param_3,float *param_4)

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
  
  fVar1 = *(float *)(param_1 + 0x44);
  fVar2 = *(float *)(param_1 + 0x54);
  fVar3 = *(float *)(param_1 + 0x48);
  fVar4 = *(float *)(param_1 + 0x58);
  fVar5 = *(float *)(param_1 + 0x4c);
  fVar6 = *(float *)(param_1 + 0x5c);
  fVar7 = *(float *)(param_2 + 0x54);
  fVar8 = *(float *)(param_2 + 0x44);
  fVar9 = *(float *)(param_2 + 0x58);
  fVar10 = *(float *)(param_2 + 0x48);
  fVar11 = *(float *)(param_2 + 0x5c);
  fVar12 = *(float *)(param_2 + 0x4c);
  fVar13 = param_3 * *(float *)(param_1 + 0x5c);
  param_3 = param_3 * *(float *)(param_2 + 0x5c);
  *param_4 = param_3 * (*(float *)(param_2 + 0x50) - *(float *)(param_2 + 0x40)) +
             fVar13 * (*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x50));
  param_4[1] = (fVar7 - fVar8) * param_3 + (fVar1 - fVar2) * fVar13;
  param_4[2] = (fVar9 - fVar10) * param_3 + (fVar3 - fVar4) * fVar13;
  param_4[3] = (fVar11 - fVar12) * param_3 + (fVar5 - fVar6) * fVar13;
  param_4[3] = param_3 * *(float *)(param_2 + 0x9c) * *(float *)(param_2 + 0xa0) +
               *(float *)(param_1 + 0xa0) * *(float *)(param_1 + 0x9c) * fVar13;
  return;
}



// ===== 00acc9b0 FUN_00acc9b0

void FUN_00acc9b0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  iVar4 = *(int *)(param_1 + 0x134);
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    if (*(int *)(*(int *)(param_1 + 0x130) + iVar4 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x130) + iVar4 * 4) + 4))(param_2);
    }
  }
  FUN_00acc470();
  iVar4 = 0;
  if (0 < *(int *)(param_2 + 0x50)) {
    do {
      iVar2 = *(int *)(*(int *)(param_2 + 0x4c) + iVar4 * 4);
      uVar5 = (uint)*(ushort *)(iVar2 + 0x1dc);
      while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
        iVar3 = *(int *)(iVar2 + 0x1d8);
        if (*(int *)(iVar3 + uVar5 * 4) != 0) {
          (**(code **)(**(int **)(iVar3 + uVar5 * 4) + 8))
                    (*(undefined4 *)(*(int *)(param_2 + 0x4c) + iVar4 * 4));
        }
      }
      FUN_00acc4b0();
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_2 + 0x50));
  }
  piVar1 = (int *)(param_1 + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(param_1 + 0x7c) != 0)) && (*(char *)(param_1 + 0x88) == '\0')) {
    FUN_00aa4650();
    return;
  }
  return;
}



// ===== 00accce0 FUN_00accce0

void FUN_00accce0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x140);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x13c) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x13c) + iVar1 * 4) + 8))(param_2);
    }
  }
  FUN_00acc470();
  return;
}



// ===== 00ad91b0 FUN_00ad91b0

void FUN_00ad91b0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  FUN_00b42520(param_1 + 0x30);
  fVar1 = *(float *)(param_1 + 0x40);
  fVar2 = *(float *)(param_1 + 0x44);
  fVar3 = *(float *)(param_1 + 0x48);
  param_2[0xc] = *(float *)(param_1 + 0x10) -
                 (fVar2 * param_2[4] + fVar1 * *param_2 + fVar3 * param_2[8]);
  param_2[0xd] = *(float *)(param_1 + 0x14) -
                 (param_2[9] * fVar3 + param_2[1] * fVar1 + param_2[5] * fVar2);
  param_2[0xe] = *(float *)(param_1 + 0x18) -
                 (fVar3 * param_2[10] + param_2[6] * fVar2 + param_2[2] * fVar1);
  param_2[0xf] = *(float *)(param_1 + 0x1c) - 0.0;
  return;
}



// ===== 00add340 FUN_00add340

int FUN_00add340(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  puVar1 = (uint *)param_3[2];
  iVar3 = 1;
  switch(*(undefined2 *)param_3) {
  case 1:
  case 2:
    *puVar1 = *puVar1 - 1;
    if (*puVar1 == 0) {
      if ((int)puVar1[0x1a] < 1) {
        FUN_00add140();
        return 0;
      }
      if (param_4 + 4 != (undefined4 *)0x0) {
        *(undefined2 *)(param_4 + 4) = 3;
        *(undefined2 *)((int)param_4 + 0x12) = *(undefined2 *)((int)param_3 + 2);
        param_4[5] = param_3[1];
        param_4[6] = param_3[2];
      }
      param_4[1] = 0;
      *param_4 = 0;
      return 0;
    }
    break;
  case 3:
    FUN_00add140();
    return 0;
  case 4:
    *puVar1 = *puVar1 - 1;
    if (*puVar1 == 0) {
      if ((char)puVar1[0x13] == '\0') {
        puVar6 = param_4 + 4;
        if (puVar6 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          *(undefined2 *)puVar6 = 7;
          *(undefined2 *)((int)param_4 + 0x12) = *(undefined2 *)((int)param_3 + 2);
          param_4[5] = param_3[1];
          param_4[6] = param_3[2];
          param_4[8] = puVar1[8];
          param_4[9] = puVar1[9];
        }
        param_4[1] = 0;
        *param_4 = 0;
        *puVar1 = puVar1[10];
      }
      else {
        puVar6 = param_4 + 4;
        if (puVar6 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)0x0;
          param_4[1] = 0;
          *param_4 = 0;
        }
        else {
          *(undefined2 *)puVar6 = 6;
          *(undefined2 *)((int)param_4 + 0x12) = *(undefined2 *)((int)param_3 + 2);
          param_4[5] = param_3[1];
          param_4[6] = param_3[2];
          uVar4 = puVar1[4];
          param_4[8] = uVar4;
          param_4[10] = puVar1[8] - uVar4;
          param_4[0xb] = puVar1[0xc] - param_4[8];
          param_4[0xc] = puVar1[0xd] - param_4[8];
          param_4[9] = puVar1[6];
          param_4[0xd] = puVar1[0xe];
// ===== 00ae28e0 FUN_00ae28e0

void FUN_00ae28e0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xf8) = param_1;
  return;
}



// ===== 00ae2e20 FUN_00ae2e20

void FUN_00ae2e20(float param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pfVar1 = (float *)(in_ECX + 0x70);
  FUN_00b3d450(pfVar1,-((param_1 + param_2) * 0.5));
  fVar6 = local_14 * local_14;
  fVar2 = local_1c * *(float *)(in_ECX + 100) + local_20 * *(float *)(in_ECX + 0x60) +
          local_18 * *(float *)(in_ECX + 0x68);
  fVar5 = local_14 * (*(float *)(in_ECX + 0x68) * local_1c - *(float *)(in_ECX + 100) * local_18) +
          fVar2 * local_20 + *(float *)(in_ECX + 0x60) * (fVar6 + -0.5);
  fVar4 = (local_18 * *(float *)(in_ECX + 0x60) - *(float *)(in_ECX + 0x68) * local_20) * local_14 +
          local_1c * fVar2 + *(float *)(in_ECX + 100) * (fVar6 + -0.5);
  fVar3 = (*(float *)(in_ECX + 100) * local_20 - local_1c * *(float *)(in_ECX + 0x60)) * local_14 +
          local_18 * fVar2 + *(float *)(in_ECX + 0x68) * (fVar6 + -0.5);
  fVar2 = local_14 * 0.0 + fVar2 * local_14 + *(float *)(in_ECX + 0x6c) * (fVar6 + -0.5);
  *(float *)(in_ECX + 0x60) = fVar5 + fVar5;
  *(float *)(in_ECX + 100) = fVar4 + fVar4;
  *(float *)(in_ECX + 0x68) = fVar3 + fVar3;
  *(float *)(in_ECX + 0x6c) = fVar2 + fVar2;
  *(float *)(in_ECX + 0x80) =
       *(float *)(in_ECX + 100) * *(float *)(in_ECX + 0x78) -
       *(float *)(in_ECX + 0x68) * *(float *)(in_ECX + 0x74);
  *(float *)(in_ECX + 0x84) =
       *(float *)(in_ECX + 0x68) * *pfVar1 - *(float *)(in_ECX + 0x60) * *(float *)(in_ECX + 0x78);
  *(float *)(in_ECX + 0x88) =
       *(float *)(in_ECX + 0x60) * *(float *)(in_ECX + 0x74) - *(float *)(in_ECX + 100) * *pfVar1;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(float *)(in_ECX + 0x11c) = (param_2 - param_1) * 0.5;
  return;
}



// ===== 00af2f40 FUN_00af2f40

void FUN_00af2f40(undefined4 param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = 0;
  if (*(byte *)(param_2 + 0x21) != 0) {
    psVar2 = (short *)(param_2 + 2);
    while (*psVar2 != -1) {
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 2;
      if ((int)(uint)*(byte *)(param_2 + 0x21) <= iVar1) {
        return;
      }
    }
    *(undefined2 *)(param_2 + 2 + iVar1 * 4) = param_3;
  }
  return;
}



// ===== 00af3030 FUN_00af3030

int FUN_00af3030(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtBoxBox3";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  FUN_00aff990(param_3);
  *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_3 + 0x21);
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return param_3 + 0x40;
}



// ===== 00af3500 FUN_00af3500

void FUN_00af3500(void)

{
  undefined4 *puVar1;
  undefined4 *in_EAX;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = in_ECX - (int)in_EAX;
  iVar2 = 2;
  do {
    if (*(int *)(iVar3 + (int)in_EAX) != 0) {
      puVar1 = (undefined4 *)**(int **)*in_EAX;
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)(1);
      }
      *(undefined4 *)*in_EAX = *(undefined4 *)(iVar3 + (int)in_EAX);
    }
    in_EAX = in_EAX + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// ===== 00b0d7c0 FUN_00b0d7c0

uint FUN_00b0d7c0(void)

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
  byte bVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  byte *in_EAX;
  int iVar39;
  int in_ECX;
  float *pfVar40;
  uint uVar41;
  float *pfVar42;
  uint uVar43;
  float *pfVar44;
  float *pfVar45;
  float *unaff_ESI;
  byte bVar46;
  byte bVar47;
  uint uVar48;
  float10 fVar49;
  float fStack_84;
  
  switch((uint)in_EAX[1] + (uint)*in_EAX * 4) {
  default:
    return 1;
  case 5:
    fVar9 = *(float *)((uint)in_EAX[4] + in_ECX) - *(float *)((uint)in_EAX[5] + in_ECX);
    pfVar40 = (float *)((uint)in_EAX[4] + in_ECX);
    iVar39 = (uint)in_EAX[5] + in_ECX;
    fVar10 = pfVar40[1] - *(float *)(iVar39 + 4);
    fVar11 = pfVar40[2] - *(float *)(iVar39 + 8);
    fVar7 = pfVar40[3];
    fVar8 = *(float *)(iVar39 + 0xc);
    if (*(float *)(in_ECX + 0x11c) < fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11) {
      return 1;
    }
    unaff_ESI[4] = fVar9;
    unaff_ESI[5] = fVar10;
    unaff_ESI[6] = fVar11;
    unaff_ESI[7] = fVar7 - fVar8;
    unaff_ESI[8] = *(float *)(in_ECX + 0x100);
    unaff_ESI[9] = *(float *)(in_ECX + 0x104);
    unaff_ESI[10] = *(float *)(in_ECX + 0x108);
    unaff_ESI[0xb] = *(float *)(in_ECX + 0x10c);
// ===== 00b37ab0 FUN_00b37ab0

void FUN_00b37ab0(undefined4 param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float fVar11;
  float *pfVar12;
  int in_ECX;
  int local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_30 = 0;
  do {
    puVar9 = (undefined4 *)param_2[4];
    puVar10 = *(undefined4 **)(in_ECX + 0x68);
    *puVar10 = *puVar9;
    puVar10[1] = puVar9[1];
    puVar10[2] = puVar9[2];
    puVar10[3] = puVar9[3];
    puVar9 = (undefined4 *)param_2[8];
    puVar10[4] = *puVar9;
    puVar10[5] = puVar9[1];
    puVar10[6] = puVar9[2];
    puVar10[7] = puVar9[3];
    puVar9 = (undefined4 *)param_2[0xc];
    puVar10[8] = *puVar9;
    puVar10[9] = puVar9[1];
    puVar10[10] = puVar9[2];
    puVar10[0xb] = puVar9[3];
    FUN_00af9b00(&DAT_00feaf50,puVar10,puVar10 + 4,puVar10 + 8,&local_2c);
    if (((0.0 <= local_2c) && (0.0 <= local_28)) && (0.0 <= local_24)) break;
    param_2 = (float *)FUN_00b3a670(param_2);
    local_30 = local_30 + 1;
  } while (local_30 < 10);
  fVar11 = param_2[4];
  puVar9 = *(undefined4 **)(in_ECX + 0x60);
  *puVar9 = *(undefined4 *)((int)fVar11 + 0x10);
  puVar10 = *(undefined4 **)(in_ECX + 100);
  puVar9[1] = *(undefined4 *)((int)fVar11 + 0x14);
  puVar9[2] = *(undefined4 *)((int)fVar11 + 0x18);
  puVar9[3] = *(undefined4 *)((int)fVar11 + 0x1c);
  *puVar10 = *(undefined4 *)((int)fVar11 + 0x20);
  puVar10[1] = *(undefined4 *)((int)fVar11 + 0x24);
  puVar10[2] = *(undefined4 *)((int)fVar11 + 0x28);
  puVar10[3] = *(undefined4 *)((int)fVar11 + 0x2c);
  fVar11 = param_2[8];
  puVar9[4] = *(undefined4 *)((int)fVar11 + 0x10);
  puVar9[5] = *(undefined4 *)((int)fVar11 + 0x14);
  puVar9[6] = *(undefined4 *)((int)fVar11 + 0x18);
  puVar9[7] = *(undefined4 *)((int)fVar11 + 0x1c);
  puVar10[4] = *(undefined4 *)((int)fVar11 + 0x20);
  puVar10[5] = *(undefined4 *)((int)fVar11 + 0x24);
  puVar10[6] = *(undefined4 *)((int)fVar11 + 0x28);
  puVar10[7] = *(undefined4 *)((int)fVar11 + 0x2c);
  fVar11 = param_2[0xc];
  puVar9[8] = *(undefined4 *)((int)fVar11 + 0x10);
  puVar9[9] = *(undefined4 *)((int)fVar11 + 0x14);
  puVar9[10] = *(undefined4 *)((int)fVar11 + 0x18);
  puVar9[0xb] = *(undefined4 *)((int)fVar11 + 0x1c);
  puVar9 = *(undefined4 **)(in_ECX + 0x6c);
  puVar10[8] = *(undefined4 *)((int)fVar11 + 0x20);
  puVar10[9] = *(undefined4 *)((int)fVar11 + 0x24);
  puVar10[10] = *(undefined4 *)((int)fVar11 + 0x28);
  puVar10[0xb] = *(undefined4 *)((int)fVar11 + 0x2c);
  *puVar9 = 3;
  pfVar12 = *(float **)(in_ECX + 0x60);
  fVar11 = pfVar12[1];
  fVar1 = pfVar12[2];
  fVar2 = pfVar12[3];
// ===== 00b39d60 FUN_00b39d60

char * FUN_00b39d60(char *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                   int *param_6,undefined4 param_7)

{
  short sVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float10 extraout_ST0;
  char local_34;
  char local_33;
  char local_32;
  undefined1 local_31;
  int local_30;
  int local_2c;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  *param_1 = '\x01';
  pcVar4 = (char *)FUN_00b39b50(&local_32,param_2,param_4,param_5,param_7);
  iVar8 = param_6[1];
  iVar9 = 0;
  *param_1 = *pcVar4 != '\0';
  local_30 = 0;
  if (0 < iVar8) {
    fVar10 = (float10)0.001;
    local_28 = iVar8;
    do {
      if (*param_1 == '\0') {
LAB_00b39de0:
        cVar3 = '\0';
      }
      else {
        iVar2 = *param_6;
        sVar1 = **(short **)(iVar2 + 0x14 + iVar9);
        if ((**(short **)(iVar2 + 0x10 + iVar9) == sVar1) ||
           (sVar1 == **(short **)(iVar2 + iVar9 + 0x18))) goto LAB_00b39de0;
        cVar3 = '\x01';
      }
      *param_1 = cVar3;
      local_34 = '\0';
      local_33 = '\0';
      local_32 = '\0';
      local_2c = 0;
      if (0 < iVar8) {
        iVar8 = 0;
        do {
          if (local_2c != local_30) {
            if (*param_1 == '\0') {
LAB_00b39f31:
              cVar3 = '\0';
            }
            else {
              iVar2 = *param_6;
              if (((**(short **)(iVar9 + 0x10 + iVar2) == **(short **)(iVar8 + 0x10 + iVar2)) &&
                  (**(short **)(iVar9 + 0x14 + iVar2) == **(short **)(iVar8 + 0x14 + iVar2))) &&
                 (**(short **)(iVar9 + 0x18 + iVar2) == **(short **)(iVar8 + 0x18 + iVar2))) {
                local_20 = ABS(*(float *)(iVar9 + iVar2) - *(float *)(iVar8 + iVar2));
                local_1c = ABS(*(float *)(iVar9 + 4 + iVar2) - *(float *)(iVar8 + 4 + iVar2));
                local_18 = ABS(*(float *)(iVar9 + 8 + iVar2) - *(float *)(iVar8 + 8 + iVar2));
                local_24 = ABS(*(float *)(iVar9 + 0xc + iVar2) - *(float *)(iVar8 + 0xc + iVar2));
                if (fVar10 < (float10)local_20) {
                  bVar7 = 0;
                }
                else {
                  bVar7 = 8;
                }
                if (fVar10 < (float10)local_1c) {
                  bVar6 = 0;
// ===== 00b4c8d0 FUN_00b4c8d0

void FUN_00b4c8d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00a4cd40(param_1,0xffffffff);
  if (iVar1 == -1) {
    uVar2 = FUN_00a4c2c0();
    iVar1 = FUN_00bdb0f0(uVar2,0xffffffff);
    if (iVar1 == -1) {
      while (iVar1 = FUN_00a4c2d0(), iVar1 != 0) {
        uVar2 = FUN_00a4c2c0();
        iVar1 = FUN_00bdb0f0(uVar2,0xffffffff);
        if (iVar1 != -1) {
          return;
        }
      }
      uVar2 = FUN_00a4c2c0();
      uVar2 = FUN_00a4c2c0(uVar2);
      iVar1 = FUN_00a4de70(uVar2);
      if (iVar1 == 0) {
        FUN_00b4c860(PTR_s___types___011646a0);
      }
      uVar2 = FUN_00a4c2c0();
      uVar2 = FUN_00a4c2c0(uVar2);
      iVar1 = FUN_00a4de70(uVar2);
      if (iVar1 == 0) {
        FUN_00b4c860(PTR_s___types___011646a0);
      }
      uVar2 = FUN_00a4c2c0();
      uVar2 = FUN_00a4c2c0(uVar2);
      iVar1 = FUN_00a4de70(uVar2);
      if (iVar1 == 0) {
        FUN_00b4c860(PTR_s___types___011646a0);
        return;
      }
      FUN_00b4c860(param_3);
    }
  }
  return;
}



// ===== 00b4e2c0 FUN_00b4e2c0

undefined4 FUN_00b4e2c0(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 in_ECX;
  int iVar6;
  
  FUN_00bdb2f0();
  piVar1 = param_3;
  iVar6 = 0;
  if (param_2[1] < 1) {
    return in_ECX;
  }
  do {
    uVar5 = *(undefined4 *)(*param_2 + 4 + iVar6 * 8);
    uVar2 = FUN_00a4c2c0();
    iVar3 = FUN_00bdb0b0(uVar2,&param_3);
    if (iVar3 == 0) {
      piVar4 = param_3;
    }
    else {
      piVar4 = (int *)FUN_00b4d460(uVar5);
      uVar5 = FUN_00a4c2c0();
      FUN_00bdaf60(uVar5,piVar4);
    }
    if (piVar4 != (int *)0x0) {
      if (piVar1[1] == (piVar1[2] & 0x3fffffffU)) {
        FUN_00a4dc60(piVar1,4);
      }
      *(int *)(*piVar1 + piVar1[1] * 4) = iVar6;
      piVar1[1] = piVar1[1] + 1;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < param_2[1]);
  return in_ECX;
}



// ===== 00b514d0 FUN_00b514d0

/* Source: r.cpp */

void FUN_00b514d0(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  undefined4 unaff_ESI;
  uint uVar7;
  uint local_21c;
  uint local_218;
  uint local_214;
  uint local_210;
  undefined1 local_20c;
  undefined4 local_20b;
  undefined4 local_207;
  undefined2 local_203;
  undefined1 local_201;
  undefined1 local_200 [512];
  
  cVar1 = *(char *)(param_2 + 0xd);
  uVar7 = 0;
  switch(cVar1) {
  case '\x01':
  case '\x02':
  case '\x03':
  case '\x04':
  case '\x05':
  case '\x06':
  case '\a':
  case '\b':
  case '\t':
  case '\n':
  case '\v':
  case '\f':
  case '\r':
  case '\x0e':
  case '\x0f':
  case '\x10':
  case '\x11':
  case '\x12':
  case '\x18':
    uVar7 = FUN_00a50080();
    break;
  default:
    hkErrStream::ctor_dtor(local_200,0x200);
    FUN_00a4a3f0("Unknown class member type found!");
    (**(code **)(*DAT_0195b8f4 + 8))(3,0x5ef4e5a4,local_200,".\\copier\\hkObjectCopier.cpp",0xa9);
    hkBaseObject::ctor_dtor();
    break;
  case '\x14':
  case '\x15':
  case '\x1e':
    iVar2 = FUN_00a50060();
    if (iVar2 == 0) {
      uVar7 = (uint)*(byte *)(in_ECX + 0xc);
    }
    else {
      iVar2 = FUN_00a50060();
      uVar7 = (uint)*(byte *)(in_ECX + 0xc) * iVar2;
    }
    break;
  case '\x16':
  case '\x17':
  case '\x1a':
  case '\x1b':
    if (cVar1 == '\x1b') {
      uVar7 = (uint)*(byte *)(in_ECX + 0xc);
    }
    uVar7 = uVar7 + 4 + (uint)*(byte *)(in_ECX + 0xc);
    if (cVar1 == '\x16') {
      local_20b = 0;
      local_207 = 0;
      local_203 = 0;
// ===== 00b56cd0 FUN_00b56cd0

void FUN_00b56cd0(float *param_1)

{
  byte bVar1;
  int in_ECX;
  byte bVar2;
  byte bVar3;
  
  if (0.001 < ABS(*param_1 - *(float *)(in_ECX + 0x30))) {
    bVar3 = 0;
  }
  else {
    bVar3 = 8;
  }
  if (0.001 < ABS(param_1[1] - *(float *)(in_ECX + 0x34))) {
    bVar2 = 0;
  }
  else {
    bVar2 = 4;
  }
  if (0.001 < ABS(param_1[2] - *(float *)(in_ECX + 0x38))) {
    bVar1 = 0;
  }
  else {
    bVar1 = 2;
  }
  if ((((byte)(bVar1 | bVar2 | bVar3) != 0xe) && (*(int *)(in_ECX + 0x18) != 0)) &&
     (*(int *)(*(int *)(in_ECX + 0x18) + 8) != 0)) {
    FUN_00ac27d0();
  }
  *(float *)(in_ECX + 0x30) = *param_1;
  *(float *)(in_ECX + 0x34) = param_1[1];
  *(float *)(in_ECX + 0x38) = param_1[2];
  *(float *)(in_ECX + 0x3c) = param_1[3];
  return;
}



// ===== 00b76aa1 FUN_00b76aa1

void FUN_00b76aa1(undefined4 param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) | 1;
  FUN_00b75bf5(in_ECX + 0x10,param_1);
  return;
}



// ===== 00b76d39 FUN_00b76d39

int FUN_00b76d39(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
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



// ===== 00b77227 FUN_00b77227

undefined4 FUN_00b77227(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  FUN_00b75505(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 2)) {
    uVar1 = 0x80070057;
  }
  else {
    FUN_00b90d9d(param_3[1]);
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b7af3c FUN_00b7af3c

void FUN_00b7af3c(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = *(int *)(in_ECX + iVar2 * 4);
    while (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 0xc);
      FUN_00b77ef0(1);
    }
    *(undefined4 *)(in_ECX + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x1b);
  return;
}



// ===== 00b7b7b4 FUN_00b7b7b4

void FUN_00b7b7b4(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b74a8f(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// ===== 00b7c61c FUN_00b7c61c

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



// ===== 00b7de78 FUN_00b7de78

float10 FUN_00b7de78(float param_1)

{
  return (float10)ABS(param_1);
}



// ===== 00b84ea7 FUN_00b84ea7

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



// ===== 00b85703 FUN_00b85703

void FUN_00b85703(void)

{
  FUN_00b85635(0x11);
  w_memset();
  return;
}



// ===== 00b85721 FUN_00b85721

void FUN_00b85721(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b85635(0x802);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b857ba FUN_00b857ba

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



// ===== 00b858ef FUN_00b858ef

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



// ===== 00b8694b FUN_00b8694b

void FUN_00b8694b(int *param_1)

{
  if (param_1 != (int *)0x0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
    (**(code **)(*param_1 + 4))(param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  }
  return;
}



// ===== 00b88318 FUN_00b88318

float10 FUN_00b88318(float *param_1,float *param_2)

{
  return (float10)(*param_1 * *param_2 + param_1[1] * param_2[1]);
}



// ===== 00b88fb5 FUN_00b88fb5

undefined4 FUN_00b88fb5(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  FUN_00ba6105(*param_1,param_2[1]);
  piVar1 = (int *)param_2[3];
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = piVar1 + 1;
    }
    FUN_00ba4d5f(*param_1,piVar2);
    FUN_00427720(piVar1);
    param_2[3] = 0;
  }
  return 0;
}



// ===== 00b8a2de FUN_00b8a2de

undefined4 FUN_00b8a2de(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_2c [36];
  int local_8;
  
  local_8 = 0;
  FUN_00b81065(param_1,&local_8);
  if (local_8 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00b75ba6(param_1);
    FUN_00b88690(param_2,uVar1);
    uVar1 = FUN_00b7aeca(local_8,local_2c);
  }
  return uVar1;
}



// ===== 00b8ad29 FUN_00b8ad29

void FUN_00b8ad29(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *in_ECX;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  int local_8;
  
  local_8 = 0;
  FUN_00b82e9b(param_1,&local_8);
  if (local_8 == 0) {
    return;
  }
  if (*param_2 == 0) {
    iVar3 = FUN_00b82cd5(param_1);
  }
  else {
    iVar3 = param_2[1];
  }
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = FUN_00b89365(uVar1);
  if ((*in_ECX & 2) == 0) {
    if (*param_2 == 0) {
      FUN_00b8a76f(param_1,param_2);
      return;
    }
    FUN_00b80be9(param_1,param_2[1]);
    return;
  }
  if (iVar3 == 0) {
    if (iVar2 == 0) {
      pwVar6 = L"EndNormalCheckDisable";
      pwVar5 = L"NormalCheckDisable";
    }
    else {
      if (((byte)DAT_01987298 & 2) == 0) {
        if (param_2[2] == 0) {
          iVar3 = FUN_00b75ba6(param_1);
          iVar2 = FUN_00b85ba6();
          uVar4 = (uint)(iVar2 == iVar3);
        }
        else {
          uVar4 = param_2[3];
        }
        if ((uVar4 != 0) &&
           (iVar3 = FUN_00b82f00(param_1,L"NormalCheckHover",0,L"EndNormalCheckHover"), -1 < iVar3))
        {
          return;
        }
        if ((param_2[2] != 0) && (param_2[3] == 0)) {
          pwVar6 = L"EndNormalCheckKillHover";
          pwVar5 = L"NormalCheckKillHover";
          goto LAB_00b8aeba;
        }
      }
      pwVar6 = L"EndNormalCheck";
      pwVar5 = L"NormalCheck";
    }
  }
  else if ((*param_2 == 0) || (iVar3 = FUN_00b8098e(), iVar3 == 0)) {
    if (iVar2 == 0) {
      pwVar6 = L"EndFocusCheckDisable";
      pwVar5 = L"FocusCheckDisable";
    }
    else {
      if (((byte)DAT_01987298 & 2) == 0) {
        if (param_2[2] == 0) {
          iVar3 = FUN_00b75ba6(param_1);
          iVar2 = FUN_00b85ba6();
          uVar4 = (uint)(iVar2 == iVar3);
        }
        else {
          uVar4 = param_2[3];
        }
        if ((uVar4 != 0) &&
// ===== 00b8cf90 FUN_00b8cf90

void FUN_00b8cf90(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    return;
  }
  iVar1 = param_1[2];
  if (param_1[1] == iVar1) {
    return;
  }
  if (iVar1 == 2) {
    param_1[1] = 2;
    *(undefined1 *)(param_1 + 3) = 0;
    uVar2 = 2;
  }
  else {
    if (iVar1 == 1) {
      if ((char)param_1[3] == '\0') {
        return;
      }
      param_1[1] = 1;
      uVar2 = 1;
    }
    else {
      if (iVar1 != 0) {
        return;
      }
      if ((char)param_1[3] == '\0') {
        return;
      }
      param_1[1] = 0;
      uVar2 = 0;
    }
    *(undefined1 *)(param_1 + 3) = 1;
  }
  FUN_00b89ba1(*param_1,uVar2);
  return;
}



// ===== 00b8d079 FUN_00b8d079

undefined4 FUN_00b8d079(void)

{
  int in_ECX;
  
  if ((*(float *)(in_ECX + 0xa4) - 0.001 < *(float *)(in_ECX + 0x9c)) &&
     (*(float *)(in_ECX + 0x9c) < *(float *)(in_ECX + 0xa4) + 0.001)) {
    return 1;
  }
  return 0;
}



// ===== 00b8f382 FUN_00b8f382

undefined4 FUN_00b8f382(float *param_1,float param_2)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float local_c;
  float local_8;
  
  local_c = param_1[6] - *param_1;
  local_8 = param_1[7] - param_1[1];
  if (param_2 <= local_8 * local_8 + local_c * local_c) {
    D3DXVec2Normalize(&local_c,&local_c);
    fVar2 = (float10)FUN_00b8f2e7(param_1,&local_c,param_1 + 2);
    fVar3 = (float10)FUN_00b8f2e7(param_1,&local_c,param_1 + 4);
    fVar1 = (float)fVar3;
    if (fVar1 < (float)fVar2) {
      fVar1 = (float)fVar2;
    }
    if (param_2 <= fVar1) {
      return 0;
    }
  }
  return 1;
}



// ===== 00b90c07 FUN_00b90c07

void FUN_00b90c07(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x6c)) {
    do {
      iVar1 = FUN_00b8c78f(iVar2,*(undefined4 *)(*(int *)(in_ECX + 0x70) + iVar2 * 4));
      if (iVar1 < 0) {
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x6c));
  }
  return;
}



// ===== 00b9673f FUN_00b9673f

undefined4 FUN_00b9673f(uint param_1,int param_2,uint param_3)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  uint uVar6;
  int local_8;
  
  if (((*(byte *)(in_ECX + 0x25) & 1) != 0) || (iVar3 = FUN_00b89365(*in_ECX), iVar3 == 0)) {
    return 0x8000ffff;
  }
  psVar2 = (short *)in_ECX[0x17];
  if (psVar2 == (short *)0x0) {
    local_8 = 0;
  }
  else {
    psVar4 = psVar2;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    local_8 = (int)psVar4 - (int)(psVar2 + 1) >> 1;
  }
  uVar6 = local_8 + param_3;
  if ((uint)in_ECX[0x24] < uVar6) {
    return 0x80070057;
  }
  if ((uint)in_ECX[0x23] <= uVar6) {
    iVar3 = FUN_00427740(psVar2,(uVar6 + 0x32) * 4);
    if (iVar3 == 0) {
      return 0x8007000e;
    }
    in_ECX[0x23] = uVar6 + 0x32;
    in_ECX[0x17] = iVar3;
    *(undefined2 *)(iVar3 + local_8 * 2) = 0;
  }
  if (param_1 < uVar6) {
    iVar3 = (uVar6 - param_3) * 2;
    do {
      *(undefined2 *)(in_ECX[0x17] + uVar6 * 2) = *(undefined2 *)(iVar3 + in_ECX[0x17]);
      uVar6 = uVar6 - 1;
      iVar3 = iVar3 + -2;
    } while (param_1 < uVar6);
  }
  uVar6 = 0;
  if (param_3 != 0) {
    iVar3 = param_1 * 2;
    do {
      *(undefined2 *)(iVar3 + in_ECX[0x17]) = *(undefined2 *)(param_2 + uVar6 * 2);
      uVar6 = uVar6 + 1;
      iVar3 = iVar3 + 2;
    } while (uVar6 < param_3);
  }
  FUN_00b8cf0d();
  if (param_1 <= (uint)(in_ECX[0x1d] + in_ECX[0x1b])) {
    FUN_00b95fb8(in_ECX[0x1d] + in_ECX[0x1b] + param_3);
  }
  uVar5 = FUN_00b911f3();
  return uVar5;
}



// ===== 00b993c0 FUN_00b993c0

void FUN_00b993c0(int param_1,undefined4 *param_2,undefined4 *param_3)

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



// ===== 00b9b1d8 FUN_00b9b1d8

void FUN_00b9b1d8(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 2;
  *in_ECX = &PTR_FUN_00ff2908;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  return;
}



// ===== 00b9bb36 FUN_00b9bb36

undefined4 FUN_00b9bb36(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  *param_1 = 0;
  puVar1 = (undefined4 *)FUN_00427700(0xc);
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



// ===== 00b9e068 FUN_00b9e068

void FUN_00b9e068(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  FUN_00b9dc39(*piVar1,0);
  FUN_00b9dc39(piVar1[1] + *piVar1,1);
  FUN_00b9ce0c();
  return;
}



// ===== 00b9e39c FUN_00b9e39c

void FUN_00b9e39c(void)

{
  int iVar1;
  
  iVar1 = FUN_00b9c56e();
  if (iVar1 != 0) {
    FUN_00b9d194();
  }
  return;
}



// ===== 00b9fb1a FUN_00b9fb1a

void FUN_00b9fb1a(undefined4 param_1,undefined2 param_2)

{
  _param_2 = (uint)CONCAT11((char)param_2,(char)((ushort)param_2 >> 8));
  FUN_00b9f9c3(param_1,&param_2,2);
  return;
}



// ===== 00ba0fb2 FUN_00ba0fb2

undefined4 FUN_00ba0fb2(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    (**(code **)**(undefined4 **)(param_1 + 0x1c))(*(undefined4 **)(param_1 + 0x1c));
  }
  return *(undefined4 *)(param_1 + 0x1c);
}



// ===== 00ba1f69 FUN_00ba1f69

undefined4 FUN_00ba1f69(int param_1)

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
    FUN_00ba1af3(local_14);
    local_8 = *piVar1;
    local_c = 1;
    FUN_00b7adf4(uVar2,local_28);
  }
  else {
    iVar3 = FUN_00ba1ea5(uVar2);
    if ((iVar3 != 0) && (*piVar1 != 0)) {
      param_1 = 0;
      FUN_00b809cc(uVar2,&param_1);
      if (param_1 != 0) {
        iVar3 = FUN_00b82cd5(uVar2);
        if (iVar3 == 0) {
          FUN_00b809bb(uVar2);
        }
      }
    }
  }
  return 0;
}



// ===== 00ba4b06 FUN_00ba4b06

void FUN_00ba4b06(void)

{
  int *piVar1;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_01988b98 + 0xc))(DAT_01988b98);
  (**(code **)(*piVar1 + 0x30))(piVar1,unaff_retaddr);
  return;
}



// ===== 00ba5e27 FUN_00ba5e27

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00ba5e27(void)

{
  FUN_00ba9b73();
  if (DAT_01988b98 != (int *)0x0) {
    (**(code **)(*DAT_01988b98 + 4))(DAT_01988b98);
  }
  DAT_01988b98 = (int *)0x0;
  DAT_01988bac = 0;
  DAT_01988b9c = 0;
  _DAT_01988ba0 = 0;
  return 0;
}



// ===== 00ba5ee0 FUN_00ba5ee0

undefined4 FUN_00ba5ee0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00ba524f(param_2);
  }
  return uVar1;
}



// ===== 00ba72a7 FUN_00ba72a7

void FUN_00ba72a7(void)

{
  FUN_00ba6dac();
  return;
}



// ===== 00baba1f FUN_00baba1f

int FUN_00baba1f(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((param_3 != 0) && (param_4 != (undefined4 *)0x0)) {
    *param_4 = 0;
    uVar2 = FUN_00bab855(param_2,param_3);
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x19);
    EnterCriticalSection(lpCriticalSection);
    iVar3 = FUN_00bab791(param_2,param_3,uVar2);
    if (iVar3 != 0) {
      piVar1 = *(int **)(iVar3 + 0x28);
      *param_4 = piVar1;
      (**(code **)(*piVar1 + 4))(piVar1);
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
      (**(code **)(*param_1 + 0x20))(param_1,iVar3);
      LeaveCriticalSection(lpCriticalSection);
      return iVar3;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return 0;
}



// ===== 00bac98c FUN_00bac98c

void FUN_00bac98c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1;
  FUN_00bb1208(param_1,0);
  do {
    FUN_00baeece(iVar2,&param_1,4);
    iVar3 = FUN_00bb11e0(iVar2,&param_1);
    FUN_00baf028(iVar2);
    FUN_00bb0900(iVar2,(int *)(iVar2 + 0x10c),4);
    iVar1 = *(int *)(iVar2 + 0x10c);
    if (iVar1 == 0x52444849) {
      FUN_00bb1291(iVar2,param_2,iVar3);
    }
    else if (iVar1 == 0x54414449) {
      if ((iVar3 != 0) || ((*(byte *)(iVar2 + 0x58) & 8) != 0)) {
                    /* WARNING: Subroutine does not return */
        w_longjmp(iVar2,&DAT_00f0b108);
      }
      FUN_00bb1208(iVar2,0);
    }
    else if (iVar1 == 0x45544c50) {
      FUN_00bb1473(iVar2,param_2,iVar3);
    }
    else if (iVar1 == 0x444e4549) {
      FUN_00bb159c(iVar2,param_2,iVar3);
    }
    else if (iVar1 == 0x414d4167) {
      FUN_00bb15e1(iVar2,param_2,iVar3);
    }
    else if (iVar1 == 0x42475273) {
      FUN_00bb16ee(iVar2,param_2,iVar3);
    }
    else if (iVar1 == 0x534e5274) {
      FUN_00bb17d1(iVar2,param_2,iVar3);
    }
    else {
      FUN_00bb196f(iVar2,param_2,iVar3);
    }
    if ((*(byte *)(iVar2 + 0x58) & 0x10) != 0) {
      return;
    }
  } while( true );
}



// ===== 00baf374 FUN_00baf374

float10 FUN_00baf374(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = FUN_00bb2867(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// ===== 00bb16ee FUN_00bb16ee

void FUN_00bb16ee(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1;
  uVar1 = *(uint *)(param_1 + 0x58);
  if ((uVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    w_longjmp(param_1,"Missing IHDR before sRGB");
  }
  if ((uVar1 & 4) == 0) {
    if ((uVar1 & 2) == 0) {
      if ((param_2 != 0) && ((*(ushort *)(param_2 + 8) & 0x800) != 0)) goto LAB_00bb1718;
    }
    else {
      FUN_00bac1ba(param_1,&DAT_00f0b108);
    }
    if (param_3 == 1) {
      FUN_00bb0900(uVar2,(int)&param_1 + 3,1);
      iVar3 = FUN_00bb1208(uVar2,0);
      if (iVar3 != 0) {
        return;
      }
      uVar1 = param_1 >> 0x18;
      if (3 < uVar1) {
        FUN_00bac1ba(uVar2,&DAT_00f0b108);
        return;
      }
      if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
        w_longjmp(uVar2,&DAT_00f0b108);
      }
      if (((*(byte *)(param_2 + 8) & 1) != 0) &&
         (500.0 < ABS((*(float *)(uVar2 + 0x130) * 100000.0 + 0.5) - 45455.0))) {
        FUN_00bac1ba(uVar2,&DAT_00f0b108);
      }
      FUN_00bb3dd0(uVar2,param_2,uVar1);
      return;
    }
  }
LAB_00bb1718:
  FUN_00bac1ba(uVar2,&DAT_00f0b108);
  FUN_00bb1208(uVar2,param_3);
  return;
}



// ===== 00bb544a FUN_00bb544a

void FUN_00bb544a(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



// ===== 00bb6ad9 FUN_00bb6ad9

void FUN_00bb6ad9(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00bb67af(param_1,param_2,param_3,3,0,1);
  return;
}



// ===== 00bc7540 FUN_00bc7540

undefined4 * FUN_00bc7540(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00bcdb10 FUN_00bcdb10

void FUN_00bcdb10(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00bce350 FUN_00bce350

void FUN_00bce350(void)

{
  int in_ECX;
  
  FUN_00bce210();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00bce4f0 FUN_00bce4f0

void FUN_00bce4f0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00bd71c0 FUN_00bd71c0

undefined4 * FUN_00bd71c0(undefined4 *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    if (*param_3 < (uint)param_2[3]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(uint *)(piVar1[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    uVar2 = *param_3;
    uVar3 = param_2[3];
    if (uVar2 < uVar3) {
      FUN_00bd5cf0();
      if ((uint)param_2[3] < uVar2) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      uVar3 = param_2[3];
    }
    if (uVar3 < uVar2) {
      FUN_00888240();
      if ((param_2 == *(int **)(in_ECX + 4)) || (uVar2 < (uint)param_2[3])) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar4 = (undefined4 *)FUN_00bd6fb0(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 00bd7710 FUN_00bd7710

void FUN_00bd7710(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00bd64b0(param_1,param_2,param_3);
  return;
}



// ===== 00bd9160 FUN_00bd9160

int FUN_00bd9160(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 4;
}



// ===== 00bdacf0 FUN_00bdacf0

void FUN_00bdacf0(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *in_ECX;
  uint uVar7;
  undefined4 *puVar8;
  
  iVar4 = 0;
  if (0 < (int)in_ECX[1]) {
    do {
      iVar1 = iVar4 * 4;
      iVar2 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      *(undefined4 *)(*(int *)*in_ECX + iVar2) =
           *(undefined4 *)(*param_1 + *(int *)(*(int *)*in_ECX + iVar1) * 4);
    } while (iVar4 < (int)in_ECX[1]);
  }
  piVar5 = TlsGetValue(DAT_0195b754);
  puVar6 = (undefined4 *)piVar5[8];
  uVar7 = param_2 * 4 + 0x10U & 0xfffffff0;
  uVar3 = (int)puVar6 + uVar7;
  if ((uint)piVar5[0xb] < uVar3) {
    puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x14))(uVar7);
  }
  else {
    piVar5[8] = uVar3;
  }
  if (0 < param_2) {
    puVar8 = puVar6;
    for (iVar4 = param_2; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
  }
  iVar4 = 0;
  if (0 < param_3[1]) {
    do {
      puVar6[*(int *)(*param_1 + iVar4 * 4)] =
           puVar6[*(int *)(*param_1 + iVar4 * 4)] + *(int *)(*param_3 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_3[1]);
  }
  if ((int)(param_3[2] & 0x3fffffffU) < param_2) {
    iVar4 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar4 <= param_2) {
      iVar4 = param_2;
    }
    FUN_00a4dbe0(param_3,iVar4,4);
  }
  iVar4 = 0;
  param_3[1] = param_2;
  if (0 < param_2) {
    do {
      *(undefined4 *)(*param_3 + iVar4 * 4) = puVar6[iVar4];
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
  }
  piVar5 = TlsGetValue(DAT_0195b754);
  piVar5[8] = (int)puVar6;
  if (puVar6 == (undefined4 *)piVar5[10]) {
    (**(code **)(*piVar5 + 0x18))(puVar6);
  }
  return;
}



// ===== 00c22cbb FUN_00c22cbb

void FUN_00c22cbb(void)

{
  return;
}



