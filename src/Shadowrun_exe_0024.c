// Ghidra decompile of Shadowrun.exe - chunk 24

// 0067bb30  Netlib::Moniker::ctor_dtor
// DECOMPILE FAILED: Low-level Error: Cannot properly adjust input varnodes

// 0067bcd0  FUN_0067bcd0

void FUN_0067bcd0(void)

{
  FUN_0069d240();
  return;
}



// 0067bcf0  PCNetwork::PCNetworkManager::vf05

void PCNetwork::PCNetworkManager::vf05(undefined4 param_1)

{
  int iVar1;
  undefined4 in_ECX;
  int *piVar2;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e46ddc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = in_ECX;
  if ((DAT_0193e588 != 0) && (DAT_0193f324 == '\0')) {
    local_10 = 0xf;
    (**(code **)(DAT_0193e520 + 0x14))(&local_10,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  }
  Adept::Network::vf05(param_1);
  piVar2 = DAT_0193e138;
  if (DAT_0193e138 == (int *)0x0) {
    FUN_00471d60();
    if (DAT_0193e138 == (int *)0x0) {
      if ((DAT_0193e134 & 1) == 0) {
        DAT_0193e134 = DAT_0193e134 | 1;
        uStack_4 = 0;
        FUN_00473140(1,"network:status");
        uStack_4 = 0xffffffff;
      }
      DAT_0193e138 = &DAT_0193e128;
    }
    piVar2 = DAT_0193e138;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    FUN_00472900(piVar2,"disconnected from game for reason \'%s\'",param_1);
  }
  piVar2 = DAT_0193e124;
  if (DAT_0193e124 == (int *)0x0) {
    FUN_00471d60();
    if (DAT_0193e124 == (int *)0x0) {
      if ((DAT_0193e134 & 2) == 0) {
        DAT_0193e134 = DAT_0193e134 | 2;
        uStack_4 = 1;
        FUN_00473140(1,"srm:disconnect");
        uStack_4 = 0xffffffff;
      }
      DAT_0193e124 = &DAT_0193e118;
    }
    piVar2 = DAT_0193e124;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    FUN_00472900(piVar2,&DAT_00f3a7cc,param_1);
  }
  ExceptionList = local_c;
  return;
}



// 0067be70  FUN_0067be70

void FUN_0067be70(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x60) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x60),DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0067beb0  FUN_0067beb0

void FUN_0067beb0(int param_1)

{
  int iVar1;
  
  iVar1 = 4;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d480(param_1);
    param_1 = param_1 + 2;
  } while (iVar1 != 0);
  return;
}



// 0067bee0  FUN_0067bee0

void FUN_0067bee0(int param_1)

{
  int iVar1;
  
  iVar1 = 4;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d440(param_1);
    param_1 = param_1 + 2;
  } while (iVar1 != 0);
  return;
}



// 0067bf10  FUN_0067bf10

void FUN_0067bf10(undefined4 *param_1)

{
  int local_4;
  
  local_4 = -0x80000000;
  FUN_0062eed0(&local_4);
  std::bad_alloc::ctor_dtor(local_4);
  if (local_4 != 0) {
    FUN_0065e270(*param_1,local_4);
  }
  return;
}



// 0067bf50  FUN_0067bf50

void FUN_0067bf50(undefined4 *param_1)

{
  char cVar1;
  size_t local_4;
  
  local_4 = 0;
  cVar1 = FUN_00466dc0();
  if (cVar1 == '\0') {
    local_4 = wcsnlen((wchar_t *)*param_1,0x7fffffff);
  }
  FUN_0062ebf0(&local_4);
  if (local_4 != 0) {
    FUN_0065e240(*param_1,local_4);
  }
  return;
}



// 0067bfb0  FUN_0067bfb0

void FUN_0067bfb0(int param_1)

{
  int iVar1;
  
  iVar1 = 0x10;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d500(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// 0067bfe0  FUN_0067bfe0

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



// 0067c010  FUN_0067c010

void FUN_0067c010(undefined4 *param_1)

{
  char cVar1;
  size_t local_4;
  
  local_4 = 0;
  cVar1 = FUN_00466df0();
  if (cVar1 == '\0') {
    local_4 = strnlen((char *)*param_1,0x7fffffff);
  }
  FUN_0062ebf0(&local_4);
  if (local_4 != 0) {
    FUN_0062fac0(*param_1,local_4);
  }
  return;
}



// 0067c070  FUN_0067c070

void FUN_0067c070(undefined4 *param_1)

{
  int local_4;
  
  local_4 = -0x80000000;
  FUN_0062eed0(&local_4);
  std::bad_alloc::ctor_dtor(local_4);
  if (local_4 != 0) {
    FUN_0062faf0(*param_1,local_4);
  }
  return;
}



// 0067c110  FUN_0067c110

void FUN_0067c110(char param_1,int param_2)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x13c) == '\0') {
    if ((param_1 != '\0') && (param_2 != 0)) {
      *(int *)(in_ECX + 0x134) = param_2;
      *(undefined4 *)(in_ECX + 0x130) = 2;
      FUN_0067a440();
      return;
    }
    *(undefined4 *)(in_ECX + 0x134) = 0x42680;
    *(undefined4 *)(in_ECX + 0x130) = 1;
    FUN_0067a440();
  }
  return;
}



// 0067c160  FUN_0067c160

void FUN_0067c160(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x138) = param_1;
  FUN_0067a440();
  return;
}



// 0067c180  FUN_0067c180

void FUN_0067c180(void)

{
  if (DAT_01268d44 != (int *)0x0) {
    (**(code **)(*DAT_01268d44 + 0x30))();
  }
  FUN_0067a440();
  return;
}



// 0067c1a0  FUN_0067c1a0

void FUN_0067c1a0(void)

{
  if (DAT_01268d44 != (int *)0x0) {
    (**(code **)(*DAT_01268d44 + 0x2c))();
  }
  FUN_0067a440();
  return;
}



// 0067c2e0  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46e08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = PipeMessageClass<PCNetwork::WrapperMessage>::vftable;
  local_4 = 0;
  DAT_0193e098 = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 0067c380  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e46e38;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = PipeMessageClass<PCNetwork::WrapperMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0193e098 = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 0067c400  Netlib::PipeMessageClass<PCNetwork::WrapperMessage>::vf00

void Netlib::PipeMessageClass<PCNetwork::WrapperMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0067c430  Netlib::PipeMessageClass<PCNetwork::WrapperMessage>::vf01

int * Netlib::PipeMessageClass<PCNetwork::WrapperMessage>::vf01
                (undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;
  int *piVar2;
  undefined4 in_ECX;
  
  pvVar1 = malloc(0xc0);
  if (pvVar1 == (void *)0x0) {
    (**(code **)(iRam00000000 + 4))(param_1);
    return (int *)0x0;
  }
  piVar2 = (int *)TrunkPortAddress::ctor_dtor(in_ECX,param_2);
  (**(code **)(*piVar2 + 4))(param_1);
  return piVar2;
}



// 0067c480  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46e68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = MessengerMessageClass<PCNetwork::AdvertisedGameMessage>::vftable;
  local_4 = 0;
  DAT_0193e09c = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 0067c530  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e46e98;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = MessengerMessageClass<PCNetwork::AdvertisedGameMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0193e09c = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 0067c5b0  Netlib::MessengerMessageClass<PCNetwork::AdvertisedGameMessage>::vf00

void Netlib::MessengerMessageClass<PCNetwork::AdvertisedGameMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0067c610  FUN_0067c610

void FUN_0067c610(int param_1)

{
  if (*(char *)(param_1 + 0x79) == '\0') {
    FUN_0067c610(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// 0067c680  FUN_0067c680

void FUN_0067c680(int param_1)

{
  if (*(char *)(param_1 + 0x149) == '\0') {
    FUN_0067c680(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// 0067c6f0  FUN_0067c6f0

void FUN_0067c6f0(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_0067c6f0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// 0067c780  FUN_0067c780

void FUN_0067c780(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x79) == '\0') {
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



// 0067c7d0  FUN_0067c7d0

void FUN_0067c7d0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x79) == '\0') {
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



// 0067c830  FUN_0067c830

void FUN_0067c830(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x149) == '\0') {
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



// 0067c890  FUN_0067c890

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



// 0067c8f0  FUN_0067c8f0

void FUN_0067c8f0(int param_1)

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



// 0067c940  FUN_0067c940

void FUN_0067c940(int *param_1)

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



// 0067cac0  FUN_0067cac0

void FUN_0067cac0(void)

{
  FUN_0067af10();
  return;
}



// 0067cad0  FUN_0067cad0

void FUN_0067cad0(void)

{
  FUN_0067af60();
  return;
}



// 0067cae0  FUN_0067cae0

void FUN_0067cae0(void)

{
  FUN_0067afc0();
  return;
}



// 0067cb20  PCNetwork::WrapperMessage::vf03

void PCNetwork::WrapperMessage::vf03(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX != (undefined4 *)0x0) {
    *in_ECX = vftable;
    if (in_ECX[0x2c] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x2c],DAT_011e86d8);
    }
    free(in_ECX);
  }
  return;
}



// 0067cb80  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_019417c0;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = NetworkTrunkPortAddress::vftable;
  in_ECX[0x17] = NetworkAddress::vftable;
  *(undefined1 *)(in_ECX + 0x28) = 1;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  in_ECX[0x32] = 4;
  in_ECX[0x33] = 0x80000000;
  *in_ECX = PCNetwork::GameUserTransaction::vftable;
  in_ECX[0x34] = 0x80000000;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x37) = 0;
  in_ECX[0x36] = vftable;
  in_ECX[0x5b] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x4b) = 0;
  in_ECX[0x4a] = UserIndex::vftable;
  in_ECX[0x6d] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x5d) = 0;
  in_ECX[0x5c] = DyconetConnectionIndex::vftable;
  in_ECX[0x6e] = 4;
  memset(in_ECX + 0x6f,0,0x40);
  in_ECX[0x7f] = 0x80000000;
  in_ECX[0x81] = 0;
  in_ECX[0x82] = 0;
  in_ECX[0x94] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x84) = 0;
  in_ECX[0x83] = PCNetwork::TeamIdentifier::vftable;
  in_ECX[0xa6] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x96) = 0;
  in_ECX[0x95] = PCNetwork::RaceIdentifier::vftable;
  in_ECX[0xbb] = 0x80000000;
  in_ECX[0xba] = 0;
  *(undefined1 *)(in_ECX + 0xa9) = 0;
  in_ECX[0xa8] = DyconetConnectionIdentifier::vftable;
  return;
}



// 0067ccb0  PCNetwork::GameUserTransaction::vf00

void PCNetwork::GameUserTransaction::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = Netlib::Transaction::vftable;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0067cce0  Netlib::NetworkAddress::ctor_dtor

void Netlib::NetworkAddress::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_019418bc;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = NetworkTrunkPortAddress::vftable;
  in_ECX[0x17] = vftable;
  *(undefined1 *)(in_ECX + 0x28) = 1;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  in_ECX[0x32] = 4;
  in_ECX[0x33] = 0x80000000;
  *in_ECX = PCNetwork::GameClientTransaction::vftable;
  in_ECX[0x34] = 3;
  in_ECX[0x46] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x36) = 0;
  in_ECX[0x35] = DyconetConnectionIndex::vftable;
  in_ECX[0x49] = 7;
  in_ECX[0x4a] = 10;
  return;
}



// 0067cd70  PCNetwork::GameClientTransaction::vf00

void PCNetwork::GameClientTransaction::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = Netlib::Transaction::vftable;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0067cda0  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = KeyPair::vftable;
  *(undefined1 *)(in_ECX + 1) = 0;
  *(undefined1 *)(in_ECX + 0x11) = 1;
  *(undefined1 *)((int)in_ECX + 0x4e) = 1;
  *(undefined1 *)(in_ECX + 0x19) = 0;
  in_ECX[0x18] = NetworkTrunkPortAddress::vftable;
  *(undefined1 *)(in_ECX + 0x3a) = 1;
  in_ECX[0x29] = NetworkAddress::vftable;
  *(undefined1 *)(in_ECX + 0x2a) = 0;
  in_ECX[0x44] = 4;
  in_ECX[0x45] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x47) = 0;
  in_ECX[0x46] = vftable;
  in_ECX[0x5b] = 3;
  *(undefined1 *)(in_ECX + 0x5a) = 0;
  in_ECX[0x58] = 0;
  in_ECX[0x59] = 0x80000000;
  return;
}



// 0067ce20  Netlib::KeyPair::ctor_dtor

void Netlib::KeyPair::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_01941994;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = NetworkTrunkPortAddress::vftable;
  in_ECX[0x17] = NetworkAddress::vftable;
  *(undefined1 *)(in_ECX + 0x28) = 1;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  in_ECX[0x32] = 4;
  in_ECX[0x33] = 0x80000000;
  *in_ECX = PCNetwork::PartyStateTransaction::vftable;
  in_ECX[0x34] = 0x80000000;
  UserIdentifier::ctor_dtor();
  in_ECX[0x94] = 5;
  *(undefined1 *)(in_ECX + 0x96) = 0;
  in_ECX[0x95] = vftable;
  *(undefined1 *)(in_ECX + 0xa6) = 1;
  *(undefined1 *)((int)in_ECX + 0x2a2) = 1;
  *(undefined1 *)(in_ECX + 0xae) = 0;
  in_ECX[0xad] = NetworkTrunkPortAddress::vftable;
  *(undefined1 *)(in_ECX + 0xbf) = 0;
  in_ECX[0xbe] = NetworkAddress::vftable;
  *(undefined1 *)(in_ECX + 0xcf) = 1;
  in_ECX[0xd9] = 4;
  in_ECX[0xda] = 0x80000000;
  in_ECX[0xdb] = 3;
  return;
}



// 0067cef0  Netlib::Transaction::ctor_dtor

void Netlib::Transaction::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e46ec8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = PCNetwork::PartyStateTransaction::vftable;
  local_4 = 0;
  FUN_006a18e0(uVar1);
  *in_ECX = vftable;
  ExceptionList = local_c;
  return;
}



// 0067cf50  PCNetwork::PartyStateTransaction::vf00

void PCNetwork::PartyStateTransaction::vf00(byte param_1)

{
  Netlib::Transaction::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0067cf80  Netlib::NetworkAddress::ctor_dtor

void Netlib::NetworkAddress::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_01941998;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = NetworkTrunkPortAddress::vftable;
  in_ECX[0x17] = vftable;
  *(undefined1 *)(in_ECX + 0x28) = 1;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  in_ECX[0x32] = 4;
  in_ECX[0x33] = 0x80000000;
  *in_ECX = PCNetwork::PartyClientTransaction::vftable;
  in_ECX[0x34] = 1;
  in_ECX[0x46] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x36) = 0;
  in_ECX[0x35] = DyconetConnectionIndex::vftable;
  return;
}



// 0067d000  PCNetwork::PartyClientTransaction::vf00

void PCNetwork::PartyClientTransaction::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = Netlib::Transaction::vftable;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0067d030  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_019419d8;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = NetworkTrunkPortAddress::vftable;
  in_ECX[0x17] = NetworkAddress::vftable;
  *(undefined1 *)(in_ECX + 0x28) = 1;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  in_ECX[0x32] = 4;
  in_ECX[0x33] = 0x80000000;
  *in_ECX = PCNetwork::PartyUserTransaction::vftable;
  in_ECX[0x34] = 0x80000000;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x37) = 0;
  in_ECX[0x36] = vftable;
  in_ECX[0x5b] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x4b) = 0;
  in_ECX[0x4a] = UserIndex::vftable;
  in_ECX[0x6d] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x5d) = 0;
  in_ECX[0x5c] = DyconetConnectionIndex::vftable;
  in_ECX[0x6e] = 4;
  memset(in_ECX + 0x6f,0,0x40);
  in_ECX[0x7f] = 0x80000000;
  return;
}



// 0067d100  PCNetwork::PartyUserTransaction::vf00

void PCNetwork::PartyUserTransaction::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = Netlib::Transaction::vftable;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0067d130  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined1 param_1,int param_2,void *param_3,int param_4)

{
  void *_Dst;
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined **local_c [3];
  
  in_ECX[1] = DAT_0193e098;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *in_ECX = PCNetwork::WrapperMessage::vftable;
  *(undefined1 *)(in_ECX + 5) = 0;
  in_ECX[4] = Netlib::TrunkPortAddress::vftable;
  in_ECX[0x15] = 4;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0x80000000;
  in_ECX[0x18] = 0x80000000;
  in_ECX[0x2b] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x1b) = 0;
  in_ECX[0x1a] = Netlib::DyconetConnectionIndex::vftable;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = param_4;
  if (param_4 == 0) {
    in_ECX[0x2e] = 0;
  }
  else {
    in_ECX[0x2e] = param_4 + 0x10;
    _Dst = (void *)FUN_004665d0(param_4 + 0x10,DAT_0193e158);
    if (_Dst == (void *)0x0) {
      std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010ff030,1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
    in_ECX[0x2c] = _Dst;
    memcpy_s(_Dst,in_ECX[0x2d],param_3,in_ECX[0x2d]);
  }
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 0x44);
  }
  in_ECX[0x2b] = *puVar1;
  *(undefined1 *)(in_ECX + 0x1b) = 0;
  *(undefined1 *)(in_ECX + 0x2f) = param_1;
  return;
}



// 0067d230  FUN_0067d230

void FUN_0067d230(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  *in_ECX = *param_1;
  FUN_00454d40(param_1 + 1);
  if (param_1 == (undefined4 *)0xffffff40) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_1 + 0x42;
  }
  in_ECX[0x42] = *puVar2;
  uVar1 = puVar2[1];
  *(undefined1 *)(in_ECX + 0x31) = 0;
  in_ECX[0x43] = uVar1;
  *(undefined1 *)(in_ECX + 0x45) = 0;
  *(undefined8 *)(in_ECX + 0x55) = *(undefined8 *)(param_1 + 0x55);
  *(undefined2 *)(in_ECX + 0x57) = *(undefined2 *)(param_1 + 0x57);
  *(undefined8 *)((int)in_ECX + 0x15e) = *(undefined8 *)((int)param_1 + 0x15e);
  *(undefined8 *)((int)in_ECX + 0x166) = *(undefined8 *)((int)param_1 + 0x166);
  *(undefined2 *)((int)in_ECX + 0x16e) = *(undefined2 *)((int)param_1 + 0x16e);
  puVar2 = in_ECX + 0x5c;
  iVar3 = 0x20;
  do {
    *(undefined2 *)puVar2 = *(undefined2 *)(((int)param_1 - (int)in_ECX) + (int)puVar2);
    puVar2 = (undefined4 *)((int)puVar2 + 2);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  in_ECX[0x6c] = param_1[0x6c];
  in_ECX[0x6d] = param_1[0x6d];
  in_ECX[0x6e] = param_1[0x6e];
  return;
}



// 0067d310  PCNetwork::AdvertisedGameMessage::vf04

void PCNetwork::AdvertisedGameMessage::vf04(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0067b470(in_ECX + 0x68);
    return;
  }
  FUN_0067b500(in_ECX + 0x68);
  return;
}



// 0067d340  FUN_0067d340

void FUN_0067d340(int param_1)

{
  size_t _Size;
  void *_Dst;
  int in_ECX;
  
  FUN_0067d230(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 0x1d4) = *(undefined4 *)(param_1 + 0x1d4);
  *(undefined4 *)(in_ECX + 0x1d8) = *(undefined4 *)(param_1 + 0x1d8);
  if ((*(int *)(param_1 + 0x1dc) == 0) || (*(int *)(param_1 + 0x1e0) == 0)) {
    *(undefined4 *)(in_ECX + 0x1dc) = 0;
    *(undefined4 *)(in_ECX + 0x1e0) = 0;
    return;
  }
  _Dst = (void *)std::bad_alloc::ctor_dtor(*(int *)(param_1 + 0x1e0),&DAT_0193e158);
  *(void **)(in_ECX + 0x1dc) = _Dst;
  _Size = *(size_t *)(param_1 + 0x1e0);
  *(size_t *)(in_ECX + 0x1e0) = _Size;
  memcpy(_Dst,*(void **)(param_1 + 0x1dc),_Size);
  return;
}



// 0067d400  FUN_0067d400

void FUN_0067d400(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1d4) = 0;
  if (*(int *)(in_ECX + 0x1dc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x1dc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  FUN_0067d230(param_1);
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  *(undefined4 *)(in_ECX + 0x1d4) = param_2;
  return;
}



// 0067d460  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  undefined1 uVar4;
  undefined1 auStack_2a [6];
  undefined **local_24 [2];
  undefined1 uStack_1c;
  undefined **local_18;
  undefined1 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e46f50;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0067b7f0(0,"SystemMessageStartID",DAT_01106d90 ^ (uint)(auStack_2a + -10));
  FUN_0067b7f0(0x13,"SystemMessageStartID");
  FUN_0067b7f0(1,"GamePauseMessageID");
  FUN_0067b7f0(0x14,"GameMessageStartID");
  FUN_0067b7f0(0x15,"FirstFreeGameMessageID");
  FUN_0067b7f0(0xfe,"GameMessageStopID");
  puVar1 = (undefined4 *)FUN_004665d0(4,DAT_0193e158);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010ff030,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  Netlib::Console::ctor_dtor();
  *puVar1 = ShadowrunConsole::vftable;
  puVar1 = (undefined4 *)FUN_004665d0(8,DAT_0193e158);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)&local_18,&PTR_s_bad_allocation_010ff030,1);
    local_18 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_18,(ThrowInfo *)&DAT_01050758);
  }
  Netlib::Logger::ctor_dtor();
  *puVar1 = ShadowrunLogger::vftable;
  FUN_006328a0(param_1,param_4,param_9);
  DAT_0193de84 = param_5;
  _DAT_0193de80 = param_6;
  _DAT_0193de7c = param_7;
  _DAT_0193de78 = param_8;
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  local_c._0_1_ = 1;
  if (iVar2 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("Wrapper");
  }
  local_c = (void *)((uint)local_c._1_3_ << 8);
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  uStack_14 = 2;
  if (iVar2 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("AdvertisedGame");
  }
  uVar4 = (undefined1)iVar2;
  pvVar3 = (void *)0x39;
  uStack_14 = 0;
  puVar1 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10);
  uStack_1c = 3;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0x80000000;
    puVar1[2] = "GameStateTransaction";
    *puVar1 = Netlib::TransactionClass<PCNetwork::GameStateTransaction>::vftable;
    DAT_0194195c = puVar1;
    FUN_00658e60(puVar1);
  }
  uStack_1c = 0;
  puVar1 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x39);
  local_24[0]._0_1_ = (exception)0x4;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0x80000000;
    puVar1[2] = "GameClientTransaction";
    *puVar1 = Netlib::TransactionClass<PCNetwork::GameClientTransaction>::vftable;
    DAT_019418bc = puVar1;
    FUN_00658e60(puVar1);
  }
  local_24[0] = (undefined **)((uint)local_24[0]._1_3_ << 8);
  puVar1 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x39);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0x80000000;
    puVar1[2] = "GameUserTransaction";
    *puVar1 = Netlib::TransactionClass<PCNetwork::GameUserTransaction>::vftable;
    DAT_019417c0 = puVar1;
    FUN_00658e60(puVar1);
  }
  puVar1 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x39);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0x80000000;
    puVar1[2] = "PartyStateTransaction";
    *puVar1 = Netlib::TransactionClass<PCNetwork::PartyStateTransaction>::vftable;
    DAT_01941994 = puVar1;
    FUN_00658e60(puVar1);
  }
  puVar1 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x39);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0x80000000;
    puVar1[2] = "PartyClientTransaction";
    *puVar1 = Netlib::TransactionClass<PCNetwork::PartyClientTransaction>::vftable;
    DAT_01941998 = puVar1;
    FUN_00658e60(puVar1);
  }
  puVar1 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x39);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0x80000000;
    puVar1[2] = "PartyUserTransaction";
    *puVar1 = Netlib::TransactionClass<PCNetwork::PartyUserTransaction>::vftable;
    DAT_019419d8 = puVar1;
    FUN_00658e60(puVar1);
  }
  DAT_010f5620 = uVar4;
  FUN_00631560();
  ExceptionList = pvVar3;
  return;
}



// 0067d800  Netlib::TransactionClass<PCNetwork::GameUserTransaction>::ctor_dtor

void Netlib::TransactionClass<PCNetwork::GameUserTransaction>::ctor_dtor(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e46f78;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -10));
  puVar2 = DAT_019419d8;
  uStack_4 = 0;
  if (DAT_019419d8 != (undefined4 *)0x0) {
    *DAT_019419d8 = TransactionClass<PCNetwork::PartyUserTransaction>::vftable;
    FUN_00658e40(puVar2);
    DAT_019419d8 = (undefined4 *)0x0;
    (**(code **)(*DAT_0153caa8 + 0x10))(puVar2,0x39);
  }
  puVar2 = DAT_01941998;
  if (DAT_01941998 != (undefined4 *)0x0) {
    *DAT_01941998 = TransactionClass<PCNetwork::PartyClientTransaction>::vftable;
    FUN_00658e40(puVar2);
    DAT_01941998 = (undefined4 *)0x0;
    (**(code **)(*DAT_0153caa8 + 0x10))(puVar2,0x39);
  }
  puVar2 = DAT_01941994;
  if (DAT_01941994 != (undefined4 *)0x0) {
    *DAT_01941994 = TransactionClass<PCNetwork::PartyStateTransaction>::vftable;
    FUN_00658e40(puVar2);
    DAT_01941994 = (undefined4 *)0x0;
    (**(code **)(*DAT_0153caa8 + 0x10))(puVar2,0x39);
  }
  puVar2 = DAT_019417c0;
  if (DAT_019417c0 != (undefined4 *)0x0) {
    *DAT_019417c0 = vftable;
    FUN_00658e40(puVar2);
    DAT_019417c0 = (undefined4 *)0x0;
    (**(code **)(*DAT_0153caa8 + 0x10))(puVar2,0x39);
  }
  puVar2 = DAT_019418bc;
  if (DAT_019418bc != (undefined4 *)0x0) {
    *DAT_019418bc = TransactionClass<PCNetwork::GameClientTransaction>::vftable;
    FUN_00658e40(puVar2);
    DAT_019418bc = (undefined4 *)0x0;
    (**(code **)(*DAT_0153caa8 + 0x10))(puVar2,0x39);
  }
  puVar2 = DAT_0194195c;
  if (DAT_0194195c != (undefined4 *)0x0) {
    *DAT_0194195c = TransactionClass<PCNetwork::GameStateTransaction>::vftable;
    FUN_00658e40(puVar2);
    DAT_0194195c = (undefined4 *)0x0;
    (**(code **)(*DAT_0153caa8 + 0x10))(puVar2,0x39);
  }
  if (DAT_0127a049 != '\0') {
    DAT_0127a04a = 1;
    FUN_00632c30();
  }
  if (DAT_0193e09c != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e09c)(1);
  }
  if (DAT_0193e098 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e098)(1);
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  FUN_00632e20();
  iVar1 = FUN_00633280();
  if (iVar1 != 0) {
    Logger::ctor_dtor();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  puVar2 = (undefined4 *)FUN_00bd7f10();
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  ExceptionList = local_c;
  return;
}



// 0067da40  FUN_0067da40

void FUN_0067da40(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (in_ECX[0xe] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[0xe] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0xe] + -4,DAT_011e86d8);
    }
  }
  FUN_0067baa0();
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// 0067daa0  PCNetwork::PCNetworkManager::ctor_dtor

void PCNetwork::PCNetworkManager::ctor_dtor(void)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e46fa8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  if (in_ECX[0x39] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x39] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x39] + -4,DAT_011e86d8);
    }
  }
  FUN_0067da40(uVar1);
  FUN_0069d7b0();
  local_4 = 0xffffffff;
  Adept::Network::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 0067db40  PCNetwork::PCNetworkManager::vf01

undefined1 PCNetwork::PCNetworkManager::vf01(void)

{
  return 1;
}



// 0067db50  PCNetwork::WrapperMessage::ctor_dtor

void PCNetwork::WrapperMessage::ctor_dtor
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  byte *pbVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined1 auStack_dc [2];
  undefined1 uStack_da;
  char local_d9;
  byte *local_d8;
  int local_d4;
  undefined **local_d0 [3];
  undefined4 local_c4;
  int local_20;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46fdb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_dc;
  ExceptionList = &local_c;
  local_d4 = DAT_0193f658;
  FUN_004f3da0(DAT_01106d90 ^ (uint)(auStack_dc + -0x10));
  if ((DAT_012790d5 != '\0') && (DAT_012791d9 == '\0')) {
    FUN_004cdcb0(param_2,local_d4,param_3);
  }
  uVar2 = FUN_00bcb1a0();
  FUN_004f5940(0x100,1);
  FUN_004f5940(0x101,uVar2);
  FUN_004f5940(*(undefined4 *)(param_1 + 0xdc),uVar2);
  local_d8 = (byte *)(param_2 + 0x38);
  FUN_004f5940(*local_d8 + 300,1);
  local_d9 = FUN_0066ae70();
  FUN_0065dd90(*(int *)(param_1 + 0xb04) + 0x56c,0,0,0);
  if (local_d9 == '\0') {
    if ((char)param_3 == '\0') {
      fVar3 = (float10)FUN_00669d80();
      if (fVar3 <= (float10)0.5) goto LAB_0067dce3;
    }
    pbVar1 = local_d8;
    local_d8 = (byte *)CONCAT31(local_d8._1_3_,*local_d8);
    std::bad_alloc::ctor_dtor(local_d8,local_d4 + 0x98,pbVar1,uVar2);
    local_c4 = param_6;
    local_4 = 0;
    FUN_0066a800(local_d0);
    local_d0[0] = vftable;
    if (local_20 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_20,DAT_011e86d8);
    }
  }
LAB_0067dce3:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_dc);
  return;
}



// 0067dd10  PCNetwork::WrapperMessage::ctor_dtor

void PCNetwork::WrapperMessage::ctor_dtor(int param_1,int param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined4 local_d8;
  undefined **local_d4;
  undefined **local_d0 [44];
  int local_20;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4701b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_d8;
  ExceptionList = &local_c;
  local_d4 = (undefined **)DAT_01940f60;
  FUN_004f3da0(DAT_01106d90 ^ (uint)(local_d0 + -6));
  uVar2 = FUN_00bcb1a0();
  FUN_004f5940(0x100,1);
  FUN_004f5940(0x101,uVar2);
  FUN_004f5940(*(undefined4 *)(param_1 + 0xdc),uVar2);
  FUN_004f5940(*(byte *)(param_2 + 0x38) + 300,1);
  cVar1 = FUN_0066ae70();
  if (cVar1 == '\0') {
    if (param_3 == '\0') {
      fVar3 = (float10)FUN_00669d80();
      if (fVar3 <= (float10)0.5) goto LAB_0067de43;
    }
    local_d8 = CONCAT31(local_d8._1_3_,*(undefined1 *)(param_2 + 0x38));
    std::bad_alloc::ctor_dtor(local_d8,(int)local_d4 + 0x98,(undefined1 *)(param_2 + 0x38),uVar2);
    local_4 = 0;
    FUN_0066a800(local_d0);
    local_d0[0] = vftable;
    if (local_20 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_20,DAT_011e86d8);
    }
  }
LAB_0067de43:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_d8);
  return;
}



// 0067de70  Netlib::TransactionClass<PCNetwork::GameUserTransaction>::vf00

int * Netlib::TransactionClass<PCNetwork::GameUserTransaction>::vf00(void)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x2f0,0x38);
  if (iVar1 == 0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar2 = (int *)UserIdentifier::ctor_dtor();
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 0067ded0  FUN_0067ded0

void FUN_0067ded0(void)

{
  int in_ECX;
  
  FUN_0067c610(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 0067df00  FUN_0067df00

void FUN_0067df00(void)

{
  int in_ECX;
  
  FUN_0067c680(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 0067df30  FUN_0067df30

void FUN_0067df30(void)

{
  int in_ECX;
  
  FUN_0067c6f0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 0067df60  Netlib::TransactionClass<PCNetwork::GameClientTransaction>::vf00

int * Netlib::TransactionClass<PCNetwork::GameClientTransaction>::vf00(void)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x130,0x38);
  if (iVar1 == 0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar2 = (int *)NetworkAddress::ctor_dtor();
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 0067dfc0  Netlib::TransactionClass<PCNetwork::PartyStateTransaction>::vf00

int * Netlib::TransactionClass<PCNetwork::PartyStateTransaction>::vf00(void)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x378,0x38);
  if (iVar1 == 0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar2 = (int *)KeyPair::ctor_dtor();
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 0067e020  Netlib::TransactionClass<PCNetwork::PartyClientTransaction>::vf00

int * Netlib::TransactionClass<PCNetwork::PartyClientTransaction>::vf00(void)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x128,0x38);
  if (iVar1 == 0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar2 = (int *)NetworkAddress::ctor_dtor();
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 0067e080  Netlib::TransactionClass<PCNetwork::PartyUserTransaction>::vf00

int * Netlib::TransactionClass<PCNetwork::PartyUserTransaction>::vf00(void)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x208,0x38);
  if (iVar1 == 0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar2 = (int *)UserIdentifier::ctor_dtor();
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 0067e170  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x80,DAT_0193e158);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010ff030,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 0x1e) = 1;
  *(undefined1 *)((int)puVar1 + 0x79) = 0;
  return;
}



// 0067e1f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x150,DAT_0193e158);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010ff030,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 0x52) = 1;
  *(undefined1 *)((int)puVar1 + 0x149) = 0;
  return;
}



// 0067e280  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x18,DAT_0193e158);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010ff030,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 5) = 1;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 0067e300  FUN_0067e300

void FUN_0067e300(void)

{
  FUN_0067af10();
  return;
}



// 0067e310  FUN_0067e310

void FUN_0067e310(void)

{
  FUN_0067af60();
  return;
}



// 0067e320  FUN_0067e320

void FUN_0067e320(void)

{
  FUN_0067afc0();
  return;
}



// 0067e330  FUN_0067e330

void FUN_0067e330(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  puVar1 = *(undefined1 **)(param_1 + 0xb0);
  iVar2 = *(int *)(param_1 + 0xb4);
  iVar3 = *(int *)(param_1 + 0xb8);
  *(undefined1 **)(in_ECX + 0x5c) = puVar1 + 1;
  *(int *)(in_ECX + 0x54) = iVar2 + -1;
  *(int *)(in_ECX + 0x58) = iVar3 + -1;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined1 **)(in_ECX + 0x60) = puVar1;
  *(undefined1 *)(in_ECX + 0x50) = *puVar1;
  uVar4 = FUN_00679630();
  *(undefined4 *)(in_ECX + 100) = uVar4;
  if (param_1 == -0x68) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)(param_1 + 0xac);
  }
  *(undefined4 *)(in_ECX + 0x4c) = *puVar5;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  *(int *)(in_ECX + 0x68) = DAT_0193de88;
  DAT_0193de88 = DAT_0193de88 + 1;
  return;
}



// 0067e3b0  Netlib::KeyPair::ctor_dtor

void Netlib::KeyPair::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = NetworkTrunkPortAddress::vftable;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[0x12] = NetworkAddress::vftable;
  *(undefined1 *)(in_ECX + 0x13) = 0;
  *(undefined1 *)(in_ECX + 0x23) = 1;
  in_ECX[0x2d] = 4;
  in_ECX[0x2e] = 0x80000000;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x31) = 0;
  in_ECX[0x30] = DyconetConnectionIdentifier::vftable;
  *(undefined1 *)(in_ECX + 0x45) = 0;
  in_ECX[0x44] = vftable;
  *(undefined1 *)(in_ECX + 0x55) = 1;
  *(undefined1 *)((int)in_ECX + 0x15e) = 1;
  in_ECX[0x6e] = 3;
  *in_ECX = 0;
  *(undefined2 *)(in_ECX + 0x5c) = 0;
  *(undefined8 *)(in_ECX + 0x6c) = 0;
  return;
}



// 0067e440  FUN_0067e440

void FUN_0067e440(void)

{
  int in_ECX;
  
  FUN_0067c610(*(undefined4 *)(*(int *)(in_ECX + 0xc) + 4));
  *(int *)(*(int *)(in_ECX + 0xc) + 4) = *(int *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0xc);
  *(int *)(*(int *)(in_ECX + 0xc) + 8) = *(int *)(in_ECX + 0xc);
  FUN_0067c680(*(undefined4 *)(*(int *)(in_ECX + 0x18) + 4));
  *(int *)(*(int *)(in_ECX + 0x18) + 4) = *(int *)(in_ECX + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x18);
  *(int *)(*(int *)(in_ECX + 0x18) + 8) = *(int *)(in_ECX + 0x18);
  FUN_0067c6f0(*(undefined4 *)(*(int *)(in_ECX + 0x24) + 4));
  *(int *)(*(int *)(in_ECX + 0x24) + 4) = *(int *)(in_ECX + 0x24);
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 0x24);
  *(int *)(*(int *)(in_ECX + 0x24) + 8) = *(int *)(in_ECX + 0x24);
  return;
}



// 0067e4d0  Netlib::PortAddress::ctor_dtor

void Netlib::PortAddress::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = DAT_0193e09c;
  in_ECX[2] = 0;
  in_ECX[3] = 0x80000000;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = vftable;
  in_ECX[0x17] = 0x80000000;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0x80000000;
  *in_ECX = PCNetwork::AdvertisedGameMessage::vftable;
  KeyPair::ctor_dtor();
  FUN_0067d230(param_1);
  return;
}



// 0067e530  PCNetwork::AdvertisedGameMessage::vf03

void PCNetwork::AdvertisedGameMessage::vf03(void)

{
  void *in_ECX;
  
  free(in_ECX);
  return;
}



// 0067e5a0  Netlib::PortAddress::ctor_dtor

void Netlib::PortAddress::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = param_1;
  in_ECX[3] = 0x80000000;
  in_ECX[2] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = vftable;
  in_ECX[0x17] = 0x80000000;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0x80000000;
  *in_ECX = PCNetwork::AdvertisedGameMessage::vftable;
  KeyPair::ctor_dtor();
  memset(in_ECX + 0x1a,0,0x1c0);
  return;
}



// 0067e600  FUN_0067e600

void FUN_0067e600(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  Netlib::KeyPair::ctor_dtor();
  in_ECX[0x77] = 0;
  in_ECX[0x78] = 0;
  in_ECX[0x76] = 0;
  return;
}



// 0067e630  FUN_0067e630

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



// 0067e690  FUN_0067e690

void FUN_0067e690(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  Netlib::KeyPair::ctor_dtor();
  FUN_0067d340(param_1);
  return;
}



// 0067e6c0  FUN_0067e6c0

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



// 0067e710  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(void)

{
  DWORD DVar1;
  undefined4 *in_ECX;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4707c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Adept::Network::ctor_dtor(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  local_4 = 0;
  *in_ECX = PCNetwork::PCNetworkManager::vftable;
  ::w_InitializeCriticalSection();
  in_ECX[0x14] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x25) = 0;
  in_ECX[0x24] = vftable;
  in_ECX[0x39] = 0;
  in_ECX[0x47] = in_ECX[0x47] & 0xffff7000 | 0x7000;
  *(undefined1 *)((int)in_ECX + 0x11e) = 0;
  in_ECX[0x48] = in_ECX[0x48] & 0xffff7000 | 0x7000;
  *(undefined1 *)((int)in_ECX + 0x122) = 0;
  in_ECX[0x47] = in_ECX[0x47] & 0xffffff | 0x20000000;
  in_ECX[0x48] = in_ECX[0x48] & 0xffffff | 0x20000000;
  in_ECX[0x49] = in_ECX[0x49] & 0xffff7000 | 0x7000;
  in_ECX[0x4a] = in_ECX[0x4a] & 0xffff7000 | 0x7000;
  *(undefined1 *)((int)in_ECX + 0x12a) = 0;
  *(undefined1 *)((int)in_ECX + 0x126) = 0;
  in_ECX[0x4a] = in_ECX[0x4a] & 0xffffff | 0x20000000;
  in_ECX[0x49] = in_ECX[0x49] & 0xffffff | 0x20000000;
  local_4 = CONCAT31(local_4._1_3_,3);
  *(undefined8 *)(in_ECX + 0x42) = 0;
  PCNetworkManager::PCNetworkManager();
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  *(undefined8 *)(in_ECX + 0x3c) = 0;
  in_ECX[0x3b] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x3a) = 0;
  *(undefined1 *)(in_ECX + 0x4f) = 0;
  *(undefined1 *)((int)in_ECX + 0x13d) = 0;
  in_ECX[0x50] = 0x1e;
  in_ECX[0x38] = 0;
  in_ECX[0x41] = 0;
  *(undefined8 *)(in_ECX + 2) = 0;
  *(undefined8 *)(in_ECX + 4) = 0;
  *(undefined1 *)((int)in_ECX + 0x101) = 0;
  *(undefined1 *)((int)in_ECX + 0x102) = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0x20107000;
  in_ECX[0x49] = 0x20107000;
  in_ECX[0x48] = 0x20107000;
  in_ECX[0x4a] = 0x20107000;
  DVar1 = GetTickCount();
  in_ECX[0x3f] = DVar1;
  *(undefined1 *)(in_ECX + 0x4b) = 0;
  in_ECX[0x4c] = 1;
  in_ECX[0x4d] = 0x42680;
  in_ECX[0x4e] = 0x1f400;
  FUN_0067a440();
  ExceptionList = local_c;
  return;
}



// 0067e950  PCNetwork::PCNetworkManager::vf00

void PCNetwork::PCNetworkManager::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0067e980  FUN_0067e980

void FUN_0067e980(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_0193e588 == 7) {
    iVar2 = FUN_00641a80();
    iVar1 = *(int *)(iVar2 + 0xbc);
    while (iVar1 != iVar2 + 0xc4) {
      iVar3 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0xb8),0,
                              &Netlib::DyconetClient::RTTI_Type_Descriptor,
                              &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
      iVar1 = *(int *)(iVar1 + 0xbc);
      if (((*(uint *)(iVar3 + 0xb28) >> 4 & 1) != 0) && (*(char *)(iVar3 + 0x1b0) == '\0')) {
        PCNetwork::WrapperMessage::ctor_dtor(iVar3,param_1,1,0,0,0);
      }
    }
  }
  return;
}



// 0067ea10  FUN_0067ea10

void FUN_0067ea10(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e470ae;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_0193e588 == 7) {
    PCNetwork::WrapperMessage::ctor_dtor(DAT_0193f65c,param_1,1,0,0,0);
    ExceptionList = local_c;
    return;
  }
  piVar2 = DAT_0193e14c;
  if (DAT_0193e14c == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x10U);
    if (DAT_0193e14c == (int *)0x0) {
      if ((DAT_0193e148 & 1) == 0) {
        DAT_0193e148 = DAT_0193e148 | 1;
        local_4 = 0;
        FUN_00473140(2,"network:status");
        local_4 = 0xffffffff;
      }
      DAT_0193e14c = &DAT_0193e13c;
    }
    piVar2 = DAT_0193e14c;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    FUN_00472900(piVar2,"unable to send net message, no longer connected to game");
  }
  ExceptionList = local_c;
  return;
}



// 0067eb10  FUN_0067eb10

void FUN_0067eb10(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (DAT_0193e588 == 7) {
    cVar1 = thunk_FUN_0063d930(param_1 + 0x60);
    if (cVar1 != '\0') {
      iVar2 = FUN_00680ca0(param_1 + 0x60);
      uVar3 = FUN_00680d90(iVar2 + 0xa8);
      PCNetwork::WrapperMessage::ctor_dtor(uVar3,param_1,1,0,0,0);
    }
  }
  return;
}



// 0067eb70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *in_ECX;
  undefined4 uVar6;
  undefined1 auStack_52 [2];
  undefined **local_50 [3];
  undefined **local_44 [14];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e470d8;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_52 + -0x12);
  ExceptionList = &local_c;
  puVar4 = (undefined4 *)
           FUN_004665d0(0x26c,*(undefined4 *)
                               (DAT_01278c34 + 0x11c + *(int *)(DAT_01278c34 + 0x118) * 4));
  if (puVar4 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_50,&PTR_s_bad_allocation_010ff030,1);
    local_50[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_50,(ThrowInfo *)&DAT_01050758);
  }
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[0x13] = 0x80000000;
  puVar1 = puVar4 + 2;
  *(undefined1 *)(puVar4 + 3) = 0;
  *puVar1 = Netlib::DyconetConnectionIndex::vftable;
  puVar4[0x17] = 0;
  puVar4[0x15] = 0;
  puVar4[0x16] = 0;
  puVar4[0x18] = 0;
  FUN_0067e330(param_1);
  Netlib::Bitstream::ctor_dtor(puVar4[0x15],puVar4[0x16],puVar4[0x17]);
  local_44[0] = Memory::Bitstream::vftable;
  uVar6 = 0;
  local_4 = 0;
  if ((DAT_0193e588 == 7) && (cVar2 = thunk_FUN_00641a60(puVar1,uVar3), cVar2 != '\0')) {
    uVar6 = FUN_00680d90(puVar1);
  }
  if ((DAT_012790d5 != '\0') && (DAT_012791d9 == '\0')) {
    FUN_004cdc70(local_44,uVar6,*(undefined1 *)(puVar4 + 0x14));
  }
  uVar5 = (**(code **)(*DAT_01277b7c + 0xd0))();
  Netlib::Bitstream::vf05();
  (**(code **)(*in_ECX + 0x34))(uVar5,*(undefined1 *)(puVar4 + 0x14),uVar6,local_44,0);
  FUN_0065d1c0();
  if (puVar4[0x18] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(puVar4,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(puVar4[0x18],DAT_011e86d8);
}



// 0067ed20  FUN_0067ed20

void FUN_0067ed20(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  LONG LVar4;
  DWORD DVar5;
  int in_ECX;
  int local_404;
  uint local_400;
  int local_3fc [93];
  undefined1 local_288 [64];
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined1 local_238 [552];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47116;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_404;
  ExceptionList = &local_c;
  if ((((DAT_0193e588 == 7) &&
       (cVar2 = FUN_0063d190(DAT_01106d90 ^ (uint)(local_3fc + -5)), cVar2 != '\0')) &&
      (DAT_0193e588 != 0)) && (DAT_0193e52c == 0)) {
    Netlib::KeyPair::ctor_dtor();
    local_3fc[1] = 0x41444731;
    FUN_00454d40(DAT_0193f65c + 0xe4);
    FUN_0050edd0(&DAT_0193f288);
    FUN_00454dd0(&DAT_0193efb8);
    iVar3 = FUN_00632250();
    FUN_00467360(*(undefined4 *)(iVar3 + 4));
    local_4 = 0;
    FUN_00469880(&local_404,local_3fc);
    local_4 = CONCAT31(local_4._1_3_,2);
    if ((local_3fc[0] != 0) &&
       (LVar4 = InterlockedDecrement((LONG *)(local_3fc[0] + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_3fc[0] + -4,DAT_011e86d8);
    }
    iVar3 = DAT_01279fd8;
    if (*(uint *)(DAT_01279fd8 + 0x2d0) < 4) {
      uVar1 = *(uint *)(DAT_01279fd8 + 0x2d0);
LAB_0067ee93:
      std::bad_alloc::ctor_dtor(uVar1 * 0x40 + 0x178 + iVar3);
    }
    else {
      local_400 = 0;
      do {
        cVar2 = FUN_006303a0(&local_400);
        if (cVar2 != '\0') {
          uVar1 = local_400;
          goto LAB_0067ee93;
        }
        local_400 = local_400 + 1;
      } while ((int)local_400 < 4);
    }
    w__vswprintf_c_l(local_288,&DAT_00f10e58,local_404);
    local_248 = *(undefined4 *)(in_ECX + 0x108);
    local_244 = *(undefined4 *)(in_ECX + 0x10c);
    local_240 = DAT_0193e530;
    if ((DAT_0193e150 == 0) || (DVar5 = GetTickCount(), DAT_0193e150 + 1000 < DVar5)) {
      DAT_0193e150 = GetTickCount();
      Netlib::PortAddress::ctor_dtor(local_3fc + 1);
      FUN_0065fa90(local_238);
    }
    if ((local_404 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_404 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_404 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_404);
  return;
}



// 0067ef80  Netlib::MessengerMessageClass<PCNetwork::AdvertisedGameMessage>::vf02

int * Netlib::MessengerMessageClass<PCNetwork::AdvertisedGameMessage>::vf02(int param_1)

{
  void *pvVar1;
  int *_Memory;
  undefined4 in_ECX;
  
  pvVar1 = malloc(0x228);
  if (pvVar1 == (void *)0x0) {
    _Memory = (int *)0x0;
  }
  else {
    _Memory = (int *)PortAddress::ctor_dtor(in_ECX);
  }
  (**(code **)(*_Memory + 0x10))(param_1);
  if (*(char *)(param_1 + 0x31) == '\0') {
    return _Memory;
  }
  free(_Memory);
  return (int *)0x0;
}



// 0067f000  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0067f10e) */
/* WARNING: Removing unreachable block (ram,0x0067f11e) */
/* WARNING: Removing unreachable block (ram,0x0067f127) */
/* WARNING: Removing unreachable block (ram,0x0067f12a) */
/* WARNING: Removing unreachable block (ram,0x0067f11a) */
/* WARNING: Removing unreachable block (ram,0x0067f138) */
/* WARNING: Removing unreachable block (ram,0x0067f145) */
/* WARNING: Removing unreachable block (ram,0x0067f150) */
/* WARNING: Removing unreachable block (ram,0x0067f14c) */
/* WARNING: Removing unreachable block (ram,0x0067f140) */
/* WARNING: Removing unreachable block (ram,0x0067f153) */

void std::out_of_range::ctor_dtor(undefined4 param_1,int *param_2)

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
  puStack_8 = &LAB_00e47159;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x79) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  FUN_0067af10(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar6 = (int *)*param_2;
  if (*(char *)((int)piVar6 + 0x79) == '\0') {
    if (*(char *)(param_2[2] + 0x79) == '\0') {
      piVar6 = (int *)param_2[2];
    }
  }
  else {
    piVar6 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar6 + 0x79) == '\0') {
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
    if (*(char *)((int)piVar6 + 0x79) == '\0') {
      piVar3 = (int *)FUN_0067ab00(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x79) == '\0') {
      uVar4 = FUN_0067aae0(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[0x1e] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[0x1e] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[0x1e] == '\0') {
            *(undefined1 *)(piVar5 + 0x1e) = 1;
            *(undefined1 *)(piVar3 + 0x1e) = 0;
            FUN_0067c780(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x79) == '\0') {
            if ((*(char *)(*piVar5 + 0x78) == '\x01') && (*(char *)(piVar5[2] + 0x78) == '\x01'))
            goto LAB_0067f21e;
            if (*(char *)(piVar5[2] + 0x78) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x78) = 1;
              *(undefined1 *)(piVar5 + 0x1e) = 0;
              FUN_0067c7d0(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 0x1e) = (char)piVar3[0x1e];
            *(undefined1 *)(piVar3 + 0x1e) = 1;
            *(undefined1 *)(piVar5[2] + 0x78) = 1;
            FUN_0067c780(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[0x1e] == '\0') {
            *(undefined1 *)(piVar5 + 0x1e) = 1;
            *(undefined1 *)(piVar3 + 0x1e) = 0;
            FUN_0067c7d0(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x79) == '\0') {
            if ((*(char *)(piVar5[2] + 0x78) != '\x01') || (*(char *)(*piVar5 + 0x78) != '\x01')) {
              if (*(char *)(*piVar5 + 0x78) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x78) = 1;
                *(undefined1 *)(piVar5 + 0x1e) = 0;
                FUN_0067c780(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 0x1e) = (char)piVar3[0x1e];
              *(undefined1 *)(piVar3 + 0x1e) = 1;
              *(undefined1 *)(*piVar5 + 0x78) = 1;
              FUN_0067c7d0(piVar3);
              break;
            }
LAB_0067f21e:
            *(undefined1 *)(piVar5 + 0x1e) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 0x1e) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_2,DAT_011e86d8);
}



// 0067f2b0  FUN_0067f2b0

void FUN_0067f2b0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x79) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0067f2f0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0067f414) */
/* WARNING: Removing unreachable block (ram,0x0067f424) */
/* WARNING: Removing unreachable block (ram,0x0067f430) */
/* WARNING: Removing unreachable block (ram,0x0067f433) */
/* WARNING: Removing unreachable block (ram,0x0067f420) */
/* WARNING: Removing unreachable block (ram,0x0067f441) */
/* WARNING: Removing unreachable block (ram,0x0067f44e) */
/* WARNING: Removing unreachable block (ram,0x0067f459) */
/* WARNING: Removing unreachable block (ram,0x0067f455) */
/* WARNING: Removing unreachable block (ram,0x0067f449) */
/* WARNING: Removing unreachable block (ram,0x0067f45c) */

void std::out_of_range::ctor_dtor(undefined4 param_1,int *param_2)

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
  puStack_8 = &LAB_00e47189;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x149) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  FUN_0067af60(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar6 = (int *)*param_2;
  if (*(char *)((int)piVar6 + 0x149) == '\0') {
    if (*(char *)(param_2[2] + 0x149) == '\0') {
      piVar6 = (int *)param_2[2];
    }
  }
  else {
    piVar6 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar6 + 0x149) == '\0') {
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
    if (*(char *)((int)piVar6 + 0x149) == '\0') {
      piVar3 = (int *)FUN_0067abc0(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x149) == '\0') {
      uVar4 = FUN_0067aba0(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[0x52] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[0x52] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[0x52] == '\0') {
            *(undefined1 *)(piVar5 + 0x52) = 1;
            *(undefined1 *)(piVar3 + 0x52) = 0;
            FUN_0067c830(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x149) == '\0') {
            if ((*(char *)(*piVar5 + 0x148) == '\x01') && (*(char *)(piVar5[2] + 0x148) == '\x01'))
            goto LAB_0067f589;
            if (*(char *)(piVar5[2] + 0x148) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x148) = 1;
              *(undefined1 *)(piVar5 + 0x52) = 0;
              FUN_0067c890(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 0x52) = (char)piVar3[0x52];
            *(undefined1 *)(piVar3 + 0x52) = 1;
            *(undefined1 *)(piVar5[2] + 0x148) = 1;
            FUN_0067c830(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[0x52] == '\0') {
            *(undefined1 *)(piVar5 + 0x52) = 1;
            *(undefined1 *)(piVar3 + 0x52) = 0;
            FUN_0067c890(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x149) == '\0') {
            if ((*(char *)(piVar5[2] + 0x148) != '\x01') || (*(char *)(*piVar5 + 0x148) != '\x01'))
            {
              if (*(char *)(*piVar5 + 0x148) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x148) = 1;
                *(undefined1 *)(piVar5 + 0x52) = 0;
                FUN_0067c830(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 0x52) = (char)piVar3[0x52];
              *(undefined1 *)(piVar3 + 0x52) = 1;
              *(undefined1 *)(*piVar5 + 0x148) = 1;
              FUN_0067c890(piVar3);
              break;
            }
LAB_0067f589:
            *(undefined1 *)(piVar5 + 0x52) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 0x52) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_2,DAT_011e86d8);
}



// 0067f630  FUN_0067f630

void FUN_0067f630(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x149) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0067f670  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0067f77e) */
/* WARNING: Removing unreachable block (ram,0x0067f78e) */
/* WARNING: Removing unreachable block (ram,0x0067f797) */
/* WARNING: Removing unreachable block (ram,0x0067f79a) */
/* WARNING: Removing unreachable block (ram,0x0067f78a) */
/* WARNING: Removing unreachable block (ram,0x0067f7a8) */
/* WARNING: Removing unreachable block (ram,0x0067f7b5) */
/* WARNING: Removing unreachable block (ram,0x0067f7c0) */
/* WARNING: Removing unreachable block (ram,0x0067f7bc) */
/* WARNING: Removing unreachable block (ram,0x0067f7b0) */
/* WARNING: Removing unreachable block (ram,0x0067f7c3) */

void std::out_of_range::ctor_dtor(undefined4 param_1,int *param_2)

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
  puStack_8 = &LAB_00e471b9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x15) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  FUN_0067afc0(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar6 = (int *)*param_2;
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
    if (*(char *)(param_2[2] + 0x15) == '\0') {
      piVar6 = (int *)param_2[2];
    }
  }
  else {
    piVar6 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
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
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      piVar3 = (int *)FUN_0067ac40(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = FUN_0067ac20(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[5] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[5] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_0067c8f0(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_0067f88e;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              FUN_0067c940(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            FUN_0067c8f0(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_0067c940(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                FUN_0067c8f0(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              FUN_0067c940(piVar3);
              break;
            }
LAB_0067f88e:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 5) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_2,DAT_011e86d8);
}



// 0067f920  FUN_0067f920

void FUN_0067f920(void)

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



// 0067f9c0  PCNetwork::WrapperMessage::vf02

void PCNetwork::WrapperMessage::vf02(void)

{
  std::bad_alloc::ctor_dtor();
  return;
}



// 0067f9d0  PCNetwork::PCNetworkManager::vf09

undefined1 PCNetwork::PCNetworkManager::vf09(void)

{
  if (DAT_0127a049 != '\0') {
    FUN_0067ed20();
    FUN_00632720();
  }
  return 1;
}



// 0067f9f0  FUN_0067f9f0

void FUN_0067f9f0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x79) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0067fa20  FUN_0067fa20

void FUN_0067fa20(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_0067c610(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x79) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x79) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x79);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x79);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x79);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x79);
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



// 0067fb20  FUN_0067fb20

void FUN_0067fb20(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x149) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0067fb50  FUN_0067fb50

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



// 0067fc10  FUN_0067fc10

void FUN_0067fc10(void)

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



// 0067fc40  FUN_0067fc40

void FUN_0067fc40(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_0067c6f0(piVar6[1]);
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



// 0067fe00  FUN_0067fe00

void FUN_0067fe00(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_0067fa20(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 0067fe40  FUN_0067fe40

void FUN_0067fe40(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_0067fb50(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 0067fe80  FUN_0067fe80

void FUN_0067fe80(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_0067fc40(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 0067fec0  FUN_0067fec0

void FUN_0067fec0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x79) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0067fef0  FUN_0067fef0

void FUN_0067fef0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x149) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0067ff20  FUN_0067ff20

void FUN_0067ff20(void)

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



// 0067ff50  FUN_0067ff50

void FUN_0067ff50(void)

{
  int iVar1;
  int in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47201;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStackY_a4 + 0x84));
  *(int *)(in_ECX + 0xc) = iVar1;
  *(undefined1 *)(iVar1 + 0x79) = 1;
  *(int *)(*(int *)(in_ECX + 0xc) + 4) = *(int *)(in_ECX + 0xc);
  *(undefined4 *)*(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0xc);
  *(int *)(*(int *)(in_ECX + 0xc) + 8) = *(int *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  local_4 = 0;
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 0x18) = iVar1;
  *(undefined1 *)(iVar1 + 0x149) = 1;
  *(int *)(*(int *)(in_ECX + 0x18) + 4) = *(int *)(in_ECX + 0x18);
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x18);
  *(int *)(*(int *)(in_ECX + 0x18) + 8) = *(int *)(in_ECX + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  local_4._0_1_ = 1;
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 0x24) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 0x24) + 4) = *(int *)(in_ECX + 0x24);
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 0x24);
  *(int *)(*(int *)(in_ECX + 0x24) + 8) = *(int *)(in_ECX + 0x24);
  *(undefined4 *)(in_ECX + 0x28) = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0067e440();
  ExceptionList = local_c;
  return;
}



// 00680020  FUN_00680020

void FUN_00680020(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00e47252;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  in_ECX[2] = DAT_0194195c;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = Netlib::NetworkTrunkPortAddress::vftable;
  in_ECX[0x17] = Netlib::NetworkAddress::vftable;
  *(undefined1 *)(in_ECX + 0x28) = 1;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  in_ECX[0x32] = 4;
  in_ECX[0x33] = 0x80000000;
  *in_ECX = PCNetwork::GameStateTransaction::vftable;
  in_ECX[0x34] = 0x80000000;
  in_ECX[0x35] = 4;
  in_ECX[0x36] = 4;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0x80000000;
  uStack_4 = 2;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0x80000000;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0x80000000;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0x80000000;
  FUN_0067ff50(uVar1);
  uStack_4 = CONCAT31(uStack_4._1_3_,3);
  FUN_004e8df0(0xff);
  FUN_004e8df0(0xff);
  in_ECX[0x57] = 10;
  in_ECX[0x58] = 6;
  in_ECX[0x5c] = 0;
  in_ECX[0x5d] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x76] = 0;
  in_ECX[0x77] = 0x80000000;
  in_ECX[100] = Netlib::UserIdentifier::vftable;
  *(undefined1 *)(in_ECX + 0x65) = 0;
  in_ECX[0x8a] = 0;
  in_ECX[0x8b] = 0x80000000;
  in_ECX[0x78] = Netlib::UserIdentifier::vftable;
  *(undefined1 *)(in_ECX + 0x79) = 0;
  ExceptionList = local_c;
  return;
}



// 00680054  Adept::ComponentClassData::vf02

void Adept::ComponentClassData::vf02(void)

{
  undefined1 uVar1;
  undefined4 unaff_EBX;
  undefined4 *unaff_ESI;
  void *in_stack_00000014;
  
  unaff_ESI[4] = unaff_EBX;
  unaff_ESI[5] = 0x80000000;
  uVar1 = (undefined1)unaff_EBX;
  *(undefined1 *)(unaff_ESI + 7) = uVar1;
  unaff_ESI[6] = Netlib::NetworkTrunkPortAddress::vftable;
  unaff_ESI[0x17] = Netlib::NetworkAddress::vftable;
  *(undefined1 *)(unaff_ESI + 0x28) = 1;
  *(undefined1 *)(unaff_ESI + 0x18) = uVar1;
  unaff_ESI[0x32] = 4;
  unaff_ESI[0x33] = 0x80000000;
  *unaff_ESI = PCNetwork::GameStateTransaction::vftable;
  unaff_ESI[0x34] = 0x80000000;
  unaff_ESI[0x35] = 4;
  unaff_ESI[0x36] = 4;
  unaff_ESI[0x38] = unaff_EBX;
  unaff_ESI[0x39] = unaff_EBX;
  unaff_ESI[0x3a] = unaff_EBX;
  unaff_ESI[0x3b] = unaff_EBX;
  unaff_ESI[0x3c] = unaff_EBX;
  unaff_ESI[0x3d] = 0x80000000;
  unaff_ESI[0x3e] = unaff_EBX;
  unaff_ESI[0x3f] = 0x80000000;
  unaff_ESI[0x40] = unaff_EBX;
  unaff_ESI[0x41] = 0x80000000;
  unaff_ESI[0x42] = unaff_EBX;
  unaff_ESI[0x43] = 0x80000000;
  FUN_0067ff50();
  FUN_004e8df0(0xff);
  FUN_004e8df0(0xff);
  unaff_ESI[0x57] = 10;
  unaff_ESI[0x58] = 6;
  unaff_ESI[0x5c] = unaff_EBX;
  unaff_ESI[0x5d] = unaff_EBX;
  unaff_ESI[0x5e] = unaff_EBX;
  unaff_ESI[0x5f] = unaff_EBX;
  unaff_ESI[0x76] = unaff_EBX;
  unaff_ESI[0x77] = 0x80000000;
  unaff_ESI[100] = Netlib::UserIdentifier::vftable;
  *(undefined1 *)(unaff_ESI + 0x65) = uVar1;
  unaff_ESI[0x8a] = unaff_EBX;
  unaff_ESI[0x8b] = 0x80000000;
  unaff_ESI[0x78] = Netlib::UserIdentifier::vftable;
  *(undefined1 *)(unaff_ESI + 0x79) = uVar1;
  ExceptionList = in_stack_00000014;
  return;
}



// 006801a0  Netlib::Transaction::ctor_dtor

void Netlib::Transaction::ctor_dtor(void)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e47294;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = PCNetwork::GameStateTransaction::vftable;
  local_4 = 2;
  FUN_006a3eb0(uVar1);
  if (in_ECX[0x3b] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x3b] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x3b] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0x3a] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x3a] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x3a] + -4,DAT_011e86d8);
    }
  }
  *in_ECX = vftable;
  ExceptionList = local_c;
  return;
}



// 00680260  PCNetwork::GameStateTransaction::vf00

void PCNetwork::GameStateTransaction::vf00(byte param_1)

{
  Netlib::Transaction::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00680290  Netlib::TransactionClass<PCNetwork::GameStateTransaction>::vf00

int * Netlib::TransactionClass<PCNetwork::GameStateTransaction>::vf00(void)

{
  void *pvVar1;
  int *piVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e472bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pvVar1 = (void *)(**(code **)(*DAT_0153caa8 + 0xc))
                             (0x238,0x38,DAT_01106d90 ^ (uint)(auStack_e + -6));
  piVar2 = (int *)0x0;
  local_c = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    piVar2 = (int *)FUN_00680020();
  }
  local_c = (void *)0xffffffff;
  (**(code **)(*piVar2 + 4))(uStack_4);
  ExceptionList = pvVar1;
  return piVar2;
}



// 00680310  FUN_00680310

int FUN_00680310(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_0193e154 + 1;
  bVar2 = DAT_0193e154 == 0;
  DAT_0193e154 = iVar1;
  if (bVar2) {
    std::bad_alloc::ctor_dtor
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    FUN_00684b30();
    FUN_00690930();
  }
  return DAT_0193e154;
}



// 00680370  FUN_00680370

int FUN_00680370(void)

{
  DAT_0193e154 = DAT_0193e154 + -1;
  if (DAT_0193e154 == 0) {
    FUN_0068dbc0();
    FUN_00682790();
    Netlib::TransactionClass<PCNetwork::GameUserTransaction>::ctor_dtor();
  }
  return DAT_0193e154;
}



// 00680440  FUN_00680440

uint FUN_00680440(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    return (uint)(*(int *)(in_ECX + 0x44) != iRam00000000);
  }
  return CONCAT31((int3)((uint)(param_1 + 0x44) >> 8),
                  *(int *)(in_ECX + 0x44) != *(int *)(param_1 + 0x44));
}



// 00680780  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_1 + 0x11;
  }
  in_ECX[0x11] = *puVar1;
  *in_ECX = vftable;
  iVar2 = 0x10;
  puVar1 = in_ECX;
  while( true ) {
    puVar1 = puVar1 + 1;
    param_1 = param_1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar1 = *param_1;
  }
  *in_ECX = PCNetwork::TeamIdentifier::vftable;
  return;
}



// 006807c0  FUN_006807c0

int FUN_006807c0(uint param_1,int param_2,uint param_3,float param_4,int param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  byte bVar7;
  float fVar8;
  float local_2c;
  uint local_20 [8];
  
  uVar6 = 0;
  uVar1 = 0;
  if (param_3 != 0) {
    do {
      iVar3 = uVar1 * 4;
      uVar1 = uVar1 + 1;
      uVar6 = uVar6 | 1 << ((byte)*(undefined4 *)((int)param_4 + iVar3) & 0x1f);
    } while (uVar1 < param_3);
  }
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  local_20[4] = 0;
  local_20[5] = 0;
  local_20[6] = 0;
  local_20[7] = 0;
  uVar1 = 0;
  param_4 = 0.0;
  local_2c = 0.0;
  if (3 < (int)param_1) {
    bVar7 = 2;
    piVar2 = (int *)(param_2 + 0x58);
    do {
      fVar8 = (float)piVar2[-2];
      if ((uVar6 & 1 << ((byte)uVar1 & 0x1f)) == 0) {
        if (piVar2[-2] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        local_2c = fVar8 + local_2c;
        if (-1 < *piVar2) {
          local_20[*piVar2] = local_20[*piVar2] | 2;
        }
      }
      else {
        if (piVar2[-2] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        param_4 = fVar8 + param_4;
        if (-1 < *piVar2) {
          local_20[*piVar2] = local_20[*piVar2] | 1;
        }
      }
      fVar8 = (float)piVar2[0x16];
      if ((uVar6 & 1 << (bVar7 - 1 & 0x1f)) == 0) {
        if (piVar2[0x16] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        local_2c = fVar8 + local_2c;
        if (-1 < piVar2[0x18]) {
          local_20[piVar2[0x18]] = local_20[piVar2[0x18]] | 2;
        }
      }
      else {
        if (piVar2[0x16] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        param_4 = fVar8 + param_4;
        if (-1 < piVar2[0x18]) {
          local_20[piVar2[0x18]] = local_20[piVar2[0x18]] | 1;
        }
      }
      fVar8 = (float)piVar2[0x2e];
      if ((uVar6 & 1 << (bVar7 & 0x1f)) == 0) {
        if (piVar2[0x2e] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        local_2c = fVar8 + local_2c;
        if (-1 < piVar2[0x30]) {
          local_20[piVar2[0x30]] = local_20[piVar2[0x30]] | 2;
        }
      }
      else {
        if (piVar2[0x2e] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        param_4 = fVar8 + param_4;
        if (-1 < piVar2[0x30]) {
          local_20[piVar2[0x30]] = local_20[piVar2[0x30]] | 1;
        }
      }
      fVar8 = (float)piVar2[0x46];
      if ((uVar6 & 1 << (bVar7 + 1 & 0x1f)) == 0) {
        if (piVar2[0x46] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        local_2c = fVar8 + local_2c;
        if (-1 < piVar2[0x48]) {
          local_20[piVar2[0x48]] = local_20[piVar2[0x48]] | 2;
        }
      }
      else {
        if (piVar2[0x46] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        param_4 = fVar8 + param_4;
        if (-1 < piVar2[0x48]) {
          local_20[piVar2[0x48]] = local_20[piVar2[0x48]] | 1;
        }
      }
      uVar1 = uVar1 + 4;
      bVar7 = bVar7 + 4;
      piVar2 = piVar2 + 0x60;
    } while (uVar1 < param_1 - 3);
  }
  if (uVar1 < param_1) {
    piVar2 = (int *)(uVar1 * 0x60 + 0x58 + param_2);
    do {
      fVar8 = (float)piVar2[-2];
      if ((uVar6 & 1 << ((byte)uVar1 & 0x1f)) == 0) {
        if (piVar2[-2] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        local_2c = fVar8 + local_2c;
        if (-1 < *piVar2) {
          local_20[*piVar2] = local_20[*piVar2] | 2;
        }
      }
      else {
        if (piVar2[-2] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        param_4 = fVar8 + param_4;
        if (-1 < *piVar2) {
          local_20[*piVar2] = local_20[*piVar2] | 1;
        }
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 0x18;
    } while (uVar1 < param_1);
  }
  uVar1 = (uint)(local_20[0] == 3);
  if (local_20[1] == 3) {
    uVar1 = uVar1 + 1;
  }
  if (local_20[2] == 3) {
    uVar1 = uVar1 + 1;
  }
  if (local_20[3] == 3) {
    uVar1 = uVar1 + 1;
  }
  if (local_20[4] == 3) {
    uVar1 = uVar1 + 1;
  }
  if (local_20[5] == 3) {
    uVar1 = uVar1 + 1;
  }
  if (local_20[6] == 3) {
    uVar1 = uVar1 + 1;
  }
  if (local_20[7] == 3) {
    uVar1 = uVar1 + 1;
  }
  if (param_3 != 0) {
    fVar8 = (float)(int)param_3;
    if ((int)param_3 < 0) {
      fVar8 = fVar8 + 4.2949673e+09;
    }
    param_4 = param_4 / fVar8;
  }
  iVar3 = param_1 - param_3;
  if (iVar3 != 0) {
    fVar8 = (float)iVar3;
    if (iVar3 < 0) {
      fVar8 = fVar8 + 4.2949673e+09;
    }
    local_2c = local_2c / fVar8;
  }
  uVar4 = 5;
  if (uVar1 < 6) {
    uVar4 = uVar1;
  }
  fVar8 = ABS((param_4 - local_2c) * 0.125);
  if (1.0 < fVar8) {
    fVar8 = 1.0;
  }
  iVar3 = (int)((1.0 - fVar8) * 145.0 + (float)(int)(5 - uVar4) * 750.0);
  if (param_5 < iVar3) {
    uVar1 = 0;
    if (param_1 != 0) {
      puVar5 = (uint *)(param_2 + 0x54);
      do {
        *puVar5 = (uint)((1 << ((byte)uVar1 & 0x1f) & uVar6) == 0);
        uVar1 = uVar1 + 1;
        puVar5 = puVar5 + 0x18;
      } while (uVar1 < param_1);
    }
    param_5 = iVar3;
  }
  return param_5;
}



// 00680bd0  FUN_00680bd0

int FUN_00680bd0(uint param_1,undefined4 param_2,int param_3,int param_4,int param_5,uint param_6,
                int param_7)

{
  uint uVar1;
  int iVar2;
  
  if (param_4 == param_3) {
    iVar2 = FUN_006807c0(param_1,param_2,param_4,param_5,param_7);
    return iVar2;
  }
  while (param_6 < param_1) {
    uVar1 = param_6 + 1;
    *(uint *)(param_5 + param_4 * 4) = param_6;
    iVar2 = FUN_00680bd0(param_1,param_2,param_3,param_4 + 1,param_5,uVar1,param_7);
    param_6 = uVar1;
    if (param_7 < iVar2) {
      param_7 = iVar2;
    }
  }
  return param_7;
}



// 00680c90  thunk_FUN_0063d930
// (thunk/external - skipped)

// 00680ca0  FUN_00680ca0

void FUN_00680ca0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0063d940(param_1);
  __RTDynamicCast(uVar1,0,&Netlib::User::RTTI_Type_Descriptor,
                  &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
  return;
}



// 00680cd0  FUN_00680cd0

int FUN_00680cd0(void)

{
  int in_ECX;
  
  return in_ECX + 0xfb8;
}



// 00680cf0  FUN_00680cf0

undefined1 FUN_00680cf0(void)

{
  return 1;
}



// 00680d00  PCNetwork::GameConnection::vf10

void PCNetwork::GameConnection::vf10(void)

{
  char cVar1;
  int in_ECX;
  
  Netlib::DyconetConnection::vf10();
  cVar1 = FUN_0063d190();
  if (cVar1 != '\0') {
    FUN_00633ff0(*(undefined1 *)(in_ECX + 0x1140));
  }
  AK::SoundEngine::CancelBankCallbackCookie_dup();
  return;
}



// 00680d40  thunk_FUN_00641a40
// (thunk/external - skipped)

// 00680d50  FUN_00680d50

void FUN_00680d50(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00641a50(param_1,0,&Netlib::DyconetClient::RTTI_Type_Descriptor,
                       &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
  __RTDynamicCast(uVar1);
  return;
}



// 00680d80  thunk_FUN_00641a60
// (thunk/external - skipped)

// 00680d90  FUN_00680d90

void FUN_00680d90(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00641a70(param_1,0,&Netlib::DyconetClient::RTTI_Type_Descriptor,
                       &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
  __RTDynamicCast(uVar1);
  return;
}



// 00680e00  PCNetwork::GameConnection::vf0E

void PCNetwork::GameConnection::vf0E(int param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e472ee;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  Netlib::DyconetConnection::vf0E(param_1);
  piVar3 = DAT_0193e184;
  if (DAT_0193e184 == (int *)0x0) {
    FUN_00471d60(uVar2);
    if (DAT_0193e184 == (int *)0x0) {
      if ((DAT_0193e180 & 1) == 0) {
        DAT_0193e180 = DAT_0193e180 | 1;
        local_4 = 0;
        FUN_00473140(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e184 = &DAT_0193e174;
    }
    piVar3 = DAT_0193e184;
    FUN_00471d80();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    if (*(char *)(param_1 + 0x4c) == '\0') {
      (*(code *)**(undefined4 **)(param_1 + 0x48))();
    }
    if (*(char *)(param_1 + 0x9c) == '\0') {
      (*(code *)**(undefined4 **)(param_1 + 0x98))();
    }
    if (*(char *)(param_1 + 0xe8) == '\0') {
      (*(code *)**(undefined4 **)(param_1 + 0xe4))();
    }
    FUN_00472900(piVar3,"add game connection: trunk %s %s %s",param_1 + 0xe8,param_1 + 0x9c,
                 param_1 + 0x4c);
  }
  uVar2 = 1 << ((byte)*(undefined4 *)(param_1 + 0xdc) & 0x1f);
  *(uint *)(in_ECX + 0x1148) = *(uint *)(in_ECX + 0x1148) | uVar2;
  if (*(char *)(param_1 + 0x1b0) == '\0') {
    *(uint *)(in_ECX + 0x114c) = *(uint *)(in_ECX + 0x114c) | uVar2;
  }
  FUN_0072c4c0(param_1);
  ExceptionList = local_c;
  return;
}



// 00680f50  PCNetwork::GameConnection::vf0F

void PCNetwork::GameConnection::vf0F(int param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4731e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0072c980(param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  Netlib::DyconetConnection::vf0F(param_1);
  piVar3 = DAT_0193e198;
  if (DAT_0193e198 == (int *)0x0) {
    FUN_00471d60();
    if (DAT_0193e198 == (int *)0x0) {
      if ((DAT_0193e194 & 1) == 0) {
        DAT_0193e194 = DAT_0193e194 | 1;
        local_4 = 0;
        FUN_00473140(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e198 = &DAT_0193e188;
    }
    piVar3 = DAT_0193e198;
    FUN_00471d80();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    if (*(char *)(param_1 + 0xe8) == '\0') {
      (*(code *)**(undefined4 **)(param_1 + 0xe4))();
    }
    FUN_00472900(piVar3,"delete game connection: trunk %s",param_1 + 0xe8);
  }
  uVar2 = ~(1 << ((byte)*(undefined4 *)(param_1 + 0xdc) & 0x1f));
  *(uint *)(in_ECX + 0x1148) = *(uint *)(in_ECX + 0x1148) & uVar2;
  if (*(char *)(param_1 + 0x1b0) == '\0') {
    *(uint *)(in_ECX + 0x114c) = *(uint *)(in_ECX + 0x114c) & uVar2;
  }
  ExceptionList = local_c;
  return;
}



// 00681060  PCNetwork::GameConnection::vf17

void PCNetwork::GameConnection::vf17(void)

{
  Netlib::DyconetConnection::vf17();
  FUN_0069faa0();
  return;
}



// 00681080  PCNetwork::GameConnection::vf16

void PCNetwork::GameConnection::vf16(undefined4 param_1)

{
  Netlib::DyconetConnection::vf16(param_1);
  FUN_006a0200(param_1);
  return;
}



// 006810a0  PCNetwork::GameConnection::vf04

void PCNetwork::GameConnection::vf04(void)

{
  int in_ECX;
  
  FUN_00693b80(*(undefined4 *)(in_ECX + 0x80));
  return;
}



// 006810c0  Netlib::DyconetConnection::vf18
// (thunk/external - skipped)

// 006810d0  PCNetwork::GameConnection::vf1A

void PCNetwork::GameConnection::vf1A(void)

{
  undefined4 *puVar1;
  undefined1 local_8 [8];
  
  puVar1 = (undefined4 *)FUN_00641480(local_8);
  FUN_0071da40(*puVar1,puVar1[1]);
  return;
}



// 006810f0  FUN_006810f0

void FUN_006810f0(void)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4734e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = DAT_0193e1ac;
  if (DAT_0193e1ac == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    if (DAT_0193e1ac == (int *)0x0) {
      if ((DAT_0193e1a8 & 1) == 0) {
        DAT_0193e1a8 = DAT_0193e1a8 | 1;
        local_4 = 0;
        FUN_00473140(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e1ac = &DAT_0193e19c;
    }
    piVar3 = DAT_0193e1ac;
    FUN_00471d80();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    FUN_00472900(piVar3,"start round");
  }
  if (*(char *)(in_ECX[0x2a5] + 0x20c) == '\0') {
    FUN_00634930();
  }
  if (in_ECX[0x39f] == 2) {
    cVar2 = FUN_0063d190();
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*in_ECX + 0x20))();
      if ((cVar2 != '\0') && (DAT_010fc7f0 != '\0')) {
        FUN_00662930();
      }
    }
  }
  *(undefined1 *)((int)in_ECX + 0x1152) = 1;
  ExceptionList = local_c;
  return;
}



// 00681200  FUN_00681200

undefined4 FUN_00681200(void)

{
  int in_ECX;
  
  if (((*(char *)(in_ECX + 0x1152) == '\0') || (*(char *)(*(int *)(in_ECX + 0xa94) + 0x20c) == '\0')
      ) || (*(char *)(*(int *)(in_ECX + 0xa94) + 0xca) == '\0')) {
    return 0;
  }
  return 1;
}



// 00681230  FUN_00681230

void FUN_00681230(undefined1 param_1)

{
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  
  FUN_00634ae0(&param_1,in_stack_00000054,in_stack_00000058);
  return;
}



// 00681250  FUN_00681250

void FUN_00681250(void)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4737e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = DAT_0193e1c0;
  if (DAT_0193e1c0 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_0193e1c0 == (int *)0x0) {
      if ((DAT_0193e1bc & 1) == 0) {
        DAT_0193e1bc = DAT_0193e1bc | 1;
        local_4 = 0;
        FUN_00473140(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e1c0 = &DAT_0193e1b0;
    }
    piVar3 = DAT_0193e1c0;
    FUN_00471d80();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    FUN_00472900(piVar3,"end round");
  }
  if (*(char *)((int)in_ECX + 0x1152) != '\0') {
    if (*(char *)(in_ECX[0x2a5] + 0x20c) != '\0') {
      FUN_00634c70();
    }
    if (in_ECX[0x39f] == 2) {
      cVar2 = FUN_0063d190();
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(*in_ECX + 0x20))();
        if (((cVar2 != '\0') && (DAT_010fc7f0 != '\0')) && (DAT_010fc8c8 != '\0')) {
          FUN_00662a30();
        }
      }
    }
    *(undefined1 *)((int)in_ECX + 0x1152) = 0;
  }
  ExceptionList = local_c;
  return;
}



// 00681370  FUN_00681370

void FUN_00681370(void)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e473ae;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = DAT_0193e1d4;
  if (DAT_0193e1d4 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    if (DAT_0193e1d4 == (int *)0x0) {
      if ((DAT_0193e1d0 & 1) == 0) {
        DAT_0193e1d0 = DAT_0193e1d0 | 1;
        local_4 = 0;
        FUN_00473140(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e1d4 = &DAT_0193e1c4;
    }
    piVar3 = DAT_0193e1d4;
    FUN_00471d80();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    FUN_00472900(piVar3,"reset round");
  }
  if (*(char *)((int)in_ECX + 0x1152) != '\0') {
    if (*(char *)(in_ECX[0x2a5] + 0x20c) != '\0') {
      FUN_00634c80();
    }
    if (in_ECX[0x39f] == 2) {
      cVar2 = FUN_0063d190();
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(*in_ECX + 0x20))();
        if (((cVar2 != '\0') && (DAT_010fc7f0 != '\0')) && (DAT_010fc8c8 != '\0')) {
          FUN_00662a30();
        }
      }
    }
  }
  *(undefined1 *)((int)in_ECX + 0x1152) = 0;
  ExceptionList = local_c;
  return;
}



// 00681490  PCNetwork::GameConnection::vf09

int PCNetwork::GameConnection::vf09(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(byte *)(in_ECX + 0x1140) - 1;
  return iVar1 * iVar1 * 0x5dc + 50000;
}



// 00681550  FUN_00681550

void FUN_00681550(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 006815d0  FUN_006815d0

void FUN_006815d0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 00681620  FUN_00681620

void FUN_00681620(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 00681670  FUN_00681670

void FUN_00681670(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 006816f0  FUN_006816f0

void FUN_006816f0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 00681740  FUN_00681740

void FUN_00681740(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 00681870  FUN_00681870

int FUN_00681870(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0xa0;
}



// 006818c0  FUN_006818c0

int FUN_006818c0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x58;
}



// 00681a90  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e473d9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<T> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 00681b10  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47409;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<T> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 00681b90  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47439;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<T> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 00681dc0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined **local_c [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0xa0) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = FUN_004665d0((int)pcVar2 * 0xa0,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010ff5f8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00681e50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined **local_c [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x58) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = FUN_004665d0((int)pcVar2 * 0x58,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010ff5f8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00681ee0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined **local_c [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 8) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = FUN_004665d0((int)pcVar2 * 8,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010ff5f8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 006821f0  FUN_006821f0

void FUN_006821f0(int param_1)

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



// 00682220  FUN_00682220

void FUN_00682220(int param_1)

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



// 00682310  FUN_00682310

void FUN_00682310(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00682330  FUN_00682330

void FUN_00682330(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f9a0();
  }
  else {
    FUN_0062f990(in_ECX + 0x10);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f9a0();
  }
  else {
    FUN_0062f990(in_ECX + 0x60);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(in_ECX + 0xb0);
    return;
  }
  FUN_0065cc60(in_ECX + 0xb0);
  return;
}



// 006823a0  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  in_ECX[1] = DAT_0193e16c;
  in_ECX[2] = param_1;
  puVar1 = (undefined4 *)0x0;
  in_ECX[3] = 0;
  *in_ECX = PCNetwork::VoteCastMessage::vftable;
  in_ECX[4] = 3;
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = param_2 + 0x12;
  }
  in_ECX[0x18] = *puVar1;
  in_ECX[0x19] = puVar1[1];
  in_ECX[6] = vftable;
  puVar1 = in_ECX + 7;
  for (iVar2 = 0x10; param_2 = param_2 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_2;
    puVar1 = puVar1 + 1;
  }
  in_ECX[6] = UserIdentifier::vftable;
  in_ECX[4] = param_3;
  return;
}



// 00682430  FUN_00682430

void FUN_00682430(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00682480  FUN_00682480

void FUN_00682480(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f9a0();
  }
  else {
    FUN_0062f990(in_ECX + 0x18);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d6a0(in_ECX + 0x10,2);
    return;
  }
  FUN_0065d700(in_ECX + 0x10,2);
  return;
}



// 006824e0  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  in_ECX[1] = DAT_0193e170;
  in_ECX[2] = param_1;
  puVar1 = (undefined4 *)0x0;
  in_ECX[3] = 0;
  *in_ECX = PCNetwork::VoteResultMessage::vftable;
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = param_2 + 0x12;
  }
  in_ECX[0x16] = *puVar1;
  in_ECX[0x17] = puVar1[1];
  in_ECX[4] = vftable;
  puVar1 = in_ECX + 5;
  for (iVar2 = 0x10; param_2 = param_2 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_2;
    puVar1 = puVar1 + 1;
  }
  in_ECX[4] = UserIdentifier::vftable;
  return;
}



// 00682560  FUN_00682560

void FUN_00682560(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00682580  FUN_00682580

void FUN_00682580(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f9a0();
    return;
  }
  FUN_0062f990(in_ECX + 0x10);
  return;
}



// 006825d0  FUN_006825d0

uint FUN_006825d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *in_ECX;
  int *piVar6;
  undefined1 *puVar7;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4746e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar4 = *param_1;
  uVar2 = w_ResetEvent(in_ECX + 0x30,DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  puVar7 = in_ECX + 0x40;
  iVar3 = Ordinal_5300(5,uVar4,0x10,0,in_ECX + 0x38,puVar7,uVar2);
  if (iVar3 == 0x3e5) {
    uVar5 = 1;
    *(undefined4 *)(in_ECX + 8) = 1;
    *(undefined4 *)(in_ECX + 4) = *param_1;
    *in_ECX = 1;
  }
  else {
    piVar6 = DAT_0193e1e8;
    if (DAT_0193e1e8 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_0193e1e8 == (int *)0x0) {
        if ((DAT_0193e1e4 & 1) == 0) {
          DAT_0193e1e4 = DAT_0193e1e4 | 1;
          FUN_00473140(3,"MirroredSession");
        }
        DAT_0193e1e8 = &DAT_0193e1d8;
      }
      piVar6 = DAT_0193e1e8;
      FUN_00471d80();
    }
    iVar1 = *piVar6;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
      uVar4 = w_Ordinal_1082();
      FUN_00472900(piVar6,"XSessionCreate failed with error = %08x, extended error = %08x",iVar3,
                   uVar4);
    }
    uVar5 = FUN_00668ee0();
    uVar5 = uVar5 & 0xffffff00;
  }
  ExceptionList = puVar7;
  return uVar5;
}



// 006826f0  FUN_006826f0

void FUN_006826f0(void)

{
  LONG LVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e474a6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 1;
  FUN_006a3eb0(DAT_01106d90 ^ (uint)(auStack_e + -10));
  if (*(int *)(in_ECX + 0x1c) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x1c) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x1c) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0x18) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x18) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x18) + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00682790  FUN_00682790

void FUN_00682790(void)

{
  if (DAT_0193e15c != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e15c)(1);
  }
  if (DAT_0193e160 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e160)(1);
  }
  if (DAT_0193e164 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e164)(1);
  }
  if (DAT_0193e168 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e168)(1);
  }
  if (DAT_0193e16c != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e16c)(1);
  }
  if (DAT_0193e170 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e170)(1);
  }
  return;
}



// 00682800  FUN_00682800

void FUN_00682800(void)

{
  return;
}



// 00682810  FUN_00682810

void FUN_00682810(void)

{
  return;
}



// 00682820  FUN_00682820

void FUN_00682820(void)

{
  return;
}



// 00682830  FUN_00682830

undefined1 FUN_00682830(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint3 in_ECX;
  undefined4 unaff_EBX;
  undefined1 uVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uVar5 = (undefined1)((uint)unaff_EBX >> 0x18);
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47524;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uStack_10 = (void *)(uint)in_ECX;
  cVar2 = FUN_00641a60(param_1 + 0xd4,DAT_01106d90 ^ (int)register0x00000010 - 0x20U);
  if (cVar2 == '\0') {
    piVar6 = DAT_0193e24c;
    if (DAT_0193e24c == (int *)0x0) {
      FUN_00471d60();
      if (DAT_0193e24c == (int *)0x0) {
        if ((DAT_0193e248 & 1) == 0) {
          DAT_0193e248 = DAT_0193e248 | 1;
          puStack_8 = (undefined1 *)0x0;
          FUN_00473140(1,"game-client");
          puStack_8 = (undefined1 *)0xffffffff;
        }
        DAT_0193e24c = &DAT_0193e23c;
      }
      piVar6 = DAT_0193e24c;
      FUN_00471d80();
    }
    iVar4 = *piVar6;
    if (((*(char *)(iVar4 + 9) == '\0') && (*(char *)(iVar4 + 10) == '\0')) &&
       (*(char *)(iVar4 + 0xb) == '\0')) {
      ExceptionList = uStack_10;
      return uVar5;
    }
    if (piVar6[1] < *(int *)(iVar4 + 0x6c)) {
      ExceptionList = uStack_10;
      return uVar5;
    }
    pcVar7 = "unable to authorize game client transaction, game client is not available";
  }
  else {
    uVar3 = FUN_00641a70(param_1 + 0xd4,0,&Netlib::DyconetClient::RTTI_Type_Descriptor,
                         &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
    iVar4 = __RTDynamicCast(uVar3);
    cVar2 = FUN_006599b0(param_1 + 0x18);
    if ((cVar2 == '\0') || (cVar2 = FUN_006599b0(param_1 + 0x18), cVar2 == '\0')) {
      iVar1 = *(int *)(param_1 + 0xd0);
      if (iVar1 == 0) {
        if (((*(uint *)(iVar4 + 0xb28) ^ *(uint *)(param_1 + 0x11c)) & *(uint *)(param_1 + 0x120))
            != 0) {
          ExceptionList = uStack_10;
          return 1;
        }
        piVar6 = DAT_0193e228;
        if (DAT_0193e228 == (int *)0x0) {
          FUN_00471d60();
          if (DAT_0193e228 == (int *)0x0) {
            if ((DAT_0193e248 & 4) == 0) {
              DAT_0193e248 = DAT_0193e248 | 4;
              puStack_8 = (undefined1 *)0x2;
              FUN_00473140(1,"game-client");
              puStack_8 = (undefined1 *)0xffffffff;
            }
            DAT_0193e228 = (int *)&DAT_0193e21c;
          }
          piVar6 = DAT_0193e228;
          FUN_00471d80();
        }
        cVar2 = FUN_0043e760();
        if (cVar2 == '\0') {
          ExceptionList = uStack_10;
          return uVar5;
        }
        pcVar7 = "unable to authorize game client set flags transaction, no changes detected";
      }
      else if (iVar1 == 1) {
        if (*(int *)(param_1 + 0x124) != *(int *)(iVar4 + 0xb2c)) {
          ExceptionList = uStack_10;
          return 1;
        }
        piVar6 = DAT_0193e218;
        if (DAT_0193e218 == (int *)0x0) {
          FUN_00471d60();
          if (DAT_0193e218 == (int *)0x0) {
            if ((DAT_0193e248 & 8) == 0) {
              DAT_0193e248 = DAT_0193e248 | 8;
              puStack_8 = (undefined1 *)0x3;
              FUN_00473140(1,"game-client");
              puStack_8 = (undefined1 *)0xffffffff;
            }
            DAT_0193e218 = (int *)&DAT_0193e20c;
          }
          piVar6 = DAT_0193e218;
          FUN_00471d80();
        }
        cVar2 = FUN_0043e760();
        if (cVar2 == '\0') {
          ExceptionList = uStack_10;
          return uVar5;
        }
        pcVar7 = 
        "unable to authorize game client sr application state transaction, no change detected";
      }
      else if (iVar1 == 2) {
        if (*(int *)(param_1 + 0x128) != *(int *)(iVar4 + 0xb30)) {
          ExceptionList = uStack_10;
          return 1;
        }
        piVar6 = DAT_0193e208;
        if (DAT_0193e208 == (int *)0x0) {
          FUN_00471d60();
          if (DAT_0193e208 == (int *)0x0) {
            if ((DAT_0193e248 & 0x10) == 0) {
              DAT_0193e248 = DAT_0193e248 | 0x10;
              puStack_8 = (undefined1 *)0x4;
              FUN_00473140(1,"game-client");
              puStack_8 = (undefined1 *)0xffffffff;
            }
            DAT_0193e208 = (int *)&DAT_0193e1fc;
          }
          piVar6 = DAT_0193e208;
          FUN_00471d80();
        }
        cVar2 = FUN_0043e760();
        if (cVar2 == '\0') {
          ExceptionList = uStack_10;
          return uVar5;
        }
        pcVar7 = "unable to authorize game client game phase state transaction, no change detected";
      }
      else {
        piVar6 = DAT_0193e1f8;
        if (DAT_0193e1f8 == (int *)0x0) {
          FUN_00471d60();
          if (DAT_0193e1f8 == (int *)0x0) {
            if ((DAT_0193e248 & 0x20) == 0) {
              DAT_0193e248 = DAT_0193e248 | 0x20;
              puStack_8 = (undefined1 *)0x5;
              FUN_00473140(1,"game-client");
              puStack_8 = (undefined1 *)0xffffffff;
            }
            DAT_0193e1f8 = (int *)&DAT_0193e1ec;
          }
          piVar6 = DAT_0193e1f8;
          FUN_00471d80();
        }
        cVar2 = FUN_0043e760();
        if (cVar2 == '\0') {
          ExceptionList = uStack_10;
          return uVar5;
        }
        pcVar7 = "unable to authorize game client set flags transaction, unknown change request";
      }
    }
    else {
      piVar6 = DAT_0193e238;
      if (DAT_0193e238 == (int *)0x0) {
        FUN_00471d60();
        if (DAT_0193e238 == (int *)0x0) {
          if ((DAT_0193e248 & 2) == 0) {
            DAT_0193e248 = DAT_0193e248 | 2;
            puStack_8 = (undefined1 *)0x1;
            FUN_00473140(1,"game-client");
            puStack_8 = (undefined1 *)0xffffffff;
          }
          DAT_0193e238 = &DAT_0193e22c;
        }
        piVar6 = DAT_0193e238;
        FUN_00471d80();
      }
      iVar4 = *piVar6;
      if (((*(char *)(iVar4 + 9) == '\0') && (*(char *)(iVar4 + 10) == '\0')) &&
         (*(char *)(iVar4 + 0xb) == '\0')) {
        ExceptionList = uStack_10;
        return uVar5;
      }
      if (piVar6[1] < *(int *)(iVar4 + 0x6c)) {
        ExceptionList = uStack_10;
        return uVar5;
      }
      pcVar7 = 
      "unable to authorize game client transaction, requester is not the authority or the corresponding client"
      ;
    }
  }
  FUN_00472900(piVar6,pcVar7);
  ExceptionList = uStack_10;
  return uVar5;
}



// 00682c20  PCNetwork::GameConnection::vf11

void PCNetwork::GameConnection::vf11(void)

{
  int *piVar1;
  
  piVar1 = DAT_01278c34;
  Netlib::DyconetConnection::vf11();
  if ((char)piVar1[1] == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00682c3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x1c))();
  return;
}



// 00682c40  PCNetwork::GameConnection::vf0D

undefined4
PCNetwork::GameConnection::vf0D
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  void *unaff_ESI;
  undefined4 unaff_retaddr;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4754b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0xbc0,0x20,DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_c = (void *)0x0;
  if (iVar1 == 0) {
    ExceptionList = unaff_ESI;
    return 0;
  }
  uVar2 = GameClient::ctor_dtor
                    (in_ECX,uStack_4,unaff_retaddr,param_3,param_1,param_2,param_4,param_5);
  ExceptionList = unaff_ESI;
  return uVar2;
}



// 00682cf0  FUN_00682cf0

bool FUN_00682cf0(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x10) == 0;
}



// 00682d00  FUN_00682d00

bool FUN_00682d00(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x10) == 1;
}



// 00682d10  FUN_00682d10

bool FUN_00682d10(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x10) == 2;
}



// 00682d20  PCNetwork::GameConnection::vf19

void PCNetwork::GameConnection::vf19(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = __RTDynamicCast(*(undefined4 *)(in_ECX + 0xca8),0,
                          &Netlib::DyconetClient::RTTI_Type_Descriptor,
                          &GameClient::RTTI_Type_Descriptor,0);
  *(undefined4 *)(in_ECX + 0x113c) = uVar1;
  FUN_00690da0();
  FUN_0071e590();
  return;
}



// 00682d60  PCNetwork::GameConnection::vf05

void PCNetwork::GameConnection::vf05(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1152) != '\0') {
    FUN_00681370();
  }
  Netlib::DyconetConnection::vf05(param_1);
  return;
}



// 00682d90  FUN_00682d90

void FUN_00682d90(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_6c [104];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_6c;
  if (*(char *)(in_ECX + 0x1081) != '\0') {
    if (in_ECX == -0x10d8) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(in_ECX + 0x1120);
    }
    if ((*(int *)(param_2 + 0x48) == *piVar1) && (*(int *)(param_2 + 0x4c) == piVar1[1])) {
      uVar2 = 1;
    }
    else {
      if (in_ECX == -0x1088) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(in_ECX + 0x10d0);
      }
      if ((*(int *)(param_2 + 0x48) == *piVar1) && (*(int *)(param_2 + 0x4c) == piVar1[1])) {
        uVar2 = 0;
      }
      else {
        uVar2 = 2;
      }
    }
    Netlib::Moniker::ctor_dtor(*(undefined4 *)(*(int *)(in_ECX + 0xca8) + 0xb08),param_1,uVar2);
    FUN_0066a800(local_6c);
  }
  __security_check_cookie(local_4 ^ (uint)local_6c);
  return;
}



// 00682e40  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47578;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = MessengerMessageClass<PCNetwork::GameJoinReserveMessage>::vftable;
  local_4 = 0;
  DAT_0193e15c = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 00682f10  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e475a8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = MessengerMessageClass<PCNetwork::GameJoinReserveMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0193e15c = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 00682f90  Netlib::MessengerMessageClass<PCNetwork::GameJoinReserveMessage>::vf00

void Netlib::MessengerMessageClass<PCNetwork::GameJoinReserveMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00682fc0  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e475d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = MessengerMessageClass<PCNetwork::GameJoinResponseMessage>::vftable;
  local_4 = 0;
  DAT_0193e160 = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 00683090  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e47608;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = MessengerMessageClass<PCNetwork::GameJoinResponseMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0193e160 = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 00683110  Netlib::MessengerMessageClass<PCNetwork::GameJoinResponseMessage>::vf00

void Netlib::MessengerMessageClass<PCNetwork::GameJoinResponseMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00683140  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47638;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = PipeMessageClass<PCNetwork::GameUserCreateRequestMessage>::vftable;
  local_4 = 0;
  DAT_0193e164 = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 00683210  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e47668;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = PipeMessageClass<PCNetwork::GameUserCreateRequestMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0193e164 = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 00683290  Netlib::PipeMessageClass<PCNetwork::GameUserCreateRequestMessage>::vf00

void Netlib::PipeMessageClass<PCNetwork::GameUserCreateRequestMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 006832c0  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = param_1;
  in_ECX[2] = param_2;
  *in_ECX = PCNetwork::GameUserCreateRequestMessage::vftable;
  in_ECX[3] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0x80000000;
  *(undefined1 *)(in_ECX + 5) = 0;
  in_ECX[4] = vftable;
  in_ECX[0x29] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x19) = 0;
  in_ECX[0x18] = DyconetConnectionIndex::vftable;
  in_ECX[0x2a] = 4;
  memset(in_ECX + 0x2b,0,0x40);
  in_ECX[0x3b] = 0x80000000;
  in_ECX[0x4d] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x3d) = 0;
  in_ECX[0x3c] = PCNetwork::RaceIdentifier::vftable;
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[99] = 0x80000000;
  in_ECX[0x62] = 0;
  *(undefined1 *)(in_ECX + 0x51) = 0;
  in_ECX[0x50] = DyconetConnectionIdentifier::vftable;
  return;
}



// 00683370  PCNetwork::GameUserCreateRequestMessage::vf03

void PCNetwork::GameUserCreateRequestMessage::vf03(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00683420  Netlib::PipeMessageClass<PCNetwork::GameUserCreateRequestMessage>::vf01

int * Netlib::PipeMessageClass<PCNetwork::GameUserCreateRequestMessage>::vf01(void)

{
  int iVar1;
  int *piVar2;
  undefined4 in_ECX;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(400,0x6d);
  if (iVar1 == 0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar2 = (int *)UserIdentifier::ctor_dtor(in_ECX,unaff_retaddr);
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 00683480  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47698;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = PipeMessageClass<PCNetwork::RequestVoteMessage>::vftable;
  local_4 = 0;
  DAT_0193e168 = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 00683580  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e476c8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = PipeMessageClass<PCNetwork::RequestVoteMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0193e168 = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 00683600  Netlib::PipeMessageClass<PCNetwork::RequestVoteMessage>::vf01

int * Netlib::PipeMessageClass<PCNetwork::RequestVoteMessage>::vf01(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0xb8,0x7b);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[1] = in_ECX;
  piVar1[2] = unaff_retaddr;
  piVar1[3] = 0;
  *piVar1 = (int)PCNetwork::RequestVoteMessage::vftable;
  piVar1[0x16] = 0;
  piVar1[0x17] = -0x80000000;
  *(undefined1 *)(piVar1 + 5) = 0;
  piVar1[4] = (int)UserIdentifier::vftable;
  piVar1[0x2a] = 0;
  piVar1[0x2b] = -0x80000000;
  *(undefined1 *)(piVar1 + 0x19) = 0;
  piVar1[0x18] = (int)UserIdentifier::vftable;
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 00683690  Netlib::PipeMessageClass<PCNetwork::RequestVoteMessage>::vf00

void Netlib::PipeMessageClass<PCNetwork::RequestVoteMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 006836c0  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e476f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = PipeMessageClass<PCNetwork::VoteCastMessage>::vftable;
  local_4 = 0;
  DAT_0193e16c = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 00683770  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e47728;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = PipeMessageClass<PCNetwork::VoteCastMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0193e16c = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 006837f0  Netlib::PipeMessageClass<PCNetwork::VoteCastMessage>::vf00

void Netlib::PipeMessageClass<PCNetwork::VoteCastMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00683860  Netlib::PipeMessageClass<PCNetwork::VoteCastMessage>::vf01

int * Netlib::PipeMessageClass<PCNetwork::VoteCastMessage>::vf01(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x68,0x7c);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[3] = 0;
  piVar1[1] = in_ECX;
  piVar1[2] = unaff_retaddr;
  *piVar1 = (int)PCNetwork::VoteCastMessage::vftable;
  piVar1[4] = 3;
  piVar1[0x18] = 0;
  piVar1[0x19] = -0x80000000;
  *(undefined1 *)(piVar1 + 7) = 0;
  piVar1[6] = (int)UserIdentifier::vftable;
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 006838e0  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47758;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = PipeMessageClass<PCNetwork::VoteResultMessage>::vftable;
  local_4 = 0;
  DAT_0193e170 = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 006839d0  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e47788;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = PipeMessageClass<PCNetwork::VoteResultMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0193e170 = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 00683a50  Netlib::PipeMessageClass<PCNetwork::VoteResultMessage>::vf01

int * Netlib::PipeMessageClass<PCNetwork::VoteResultMessage>::vf01(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x60,0x7d);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[3] = 0;
  piVar1[1] = in_ECX;
  piVar1[2] = unaff_retaddr;
  *piVar1 = (int)PCNetwork::VoteResultMessage::vftable;
  piVar1[0x16] = 0;
  piVar1[0x17] = -0x80000000;
  *(undefined1 *)(piVar1 + 5) = 0;
  piVar1[4] = (int)UserIdentifier::vftable;
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 00683ad0  Netlib::PipeMessageClass<PCNetwork::VoteResultMessage>::vf00

void Netlib::PipeMessageClass<PCNetwork::VoteResultMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00683c50  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_1 + 0x12;
  }
  in_ECX[0x12] = *puVar2;
  in_ECX[0x13] = puVar2[1];
  *in_ECX = vftable;
  iVar1 = 0x10;
  puVar2 = in_ECX;
  while( true ) {
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    *puVar2 = *param_1;
  }
  *in_ECX = UserIdentifier::vftable;
  if (param_2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_2 + 0x12;
  }
  in_ECX[0x26] = *puVar2;
  in_ECX[0x27] = puVar2[1];
  in_ECX[0x14] = vftable;
  puVar2 = in_ECX + 0x15;
  for (iVar1 = 0x10; param_2 = param_2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    puVar2 = puVar2 + 1;
  }
  in_ECX[0x14] = UserIdentifier::vftable;
  return;
}



// 00683e70  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = param_1 + 0x12;
  }
  in_ECX[0x12] = *puVar3;
  in_ECX[0x13] = puVar3[1];
  *in_ECX = vftable;
  iVar2 = 0x10;
  puVar3 = param_1;
  puVar4 = in_ECX;
  while( true ) {
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar4 = *puVar3;
  }
  *in_ECX = UserIdentifier::vftable;
  if (param_1 == (undefined4 *)0xffffffb0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = param_1 + 0x26;
  }
  in_ECX[0x26] = *puVar3;
  uVar1 = puVar3[1];
  in_ECX[0x14] = vftable;
  in_ECX[0x27] = uVar1;
  puVar3 = param_1 + 0x15;
  puVar4 = in_ECX + 0x15;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  in_ECX[0x14] = UserIdentifier::vftable;
  return;
}



// 00683f90  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_1 + 0x12;
  }
  in_ECX[0x12] = *puVar1;
  in_ECX[0x13] = puVar1[1];
  *in_ECX = vftable;
  iVar2 = 0x10;
  puVar1 = param_1;
  puVar3 = in_ECX;
  while( true ) {
    puVar3 = puVar3 + 1;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar3 = *puVar1;
  }
  *in_ECX = Adept::PlayerIdentifier::vftable;
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x15] = param_1[0x15];
  in_ECX[0x16] = param_1[0x16];
  in_ECX[0x17] = param_1[0x17];
  in_ECX[0x18] = param_1[0x18];
  in_ECX[0x19] = param_1[0x19];
  return;
}



// 00684040  FUN_00684040

void FUN_00684040(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  iVar1 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    FUN_0065cca0((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      FUN_006a4480(param_1);
      return;
    }
  }
  else {
    param_1 = CONCAT31(param_1._1_3_,*(int *)(param_1 + 0x44) == -0x80000000);
    FUN_0065cc60(&param_1);
    if ((char)param_1 == '\0') {
      FUN_006a4460(iVar1);
    }
  }
  return;
}



// 006840a0  FUN_006840a0

void FUN_006840a0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x50);
  while (iVar3 != in_ECX + 0x58) {
    iVar1 = *(int *)(iVar3 + 0x54);
    iVar2 = *(int *)(iVar3 + 0x50);
    *(int *)(iVar1 + 0x50) = iVar2;
    *(int *)(iVar2 + 0x54) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 00684100  FUN_00684100

void FUN_00684100(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// 00684130  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_1 + 0x12;
  }
  in_ECX[0x12] = *puVar1;
  in_ECX[0x13] = puVar1[1];
  *in_ECX = vftable;
  iVar2 = 0x10;
  puVar1 = in_ECX;
  while( true ) {
    puVar1 = puVar1 + 1;
    param_1 = param_1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar1 = *param_1;
  }
  *in_ECX = UserIdentifier::vftable;
  in_ECX[0x14] = param_3;
  in_ECX[0x15] = param_2;
  return;
}



// 006842f0  PCNetwork::GameJoinReserveMessage::vf03

void PCNetwork::GameJoinReserveMessage::vf03(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00684310  FUN_00684310

void FUN_00684310(int param_1)

{
  int in_ECX;
  
  Netlib::MessengerMessage::vf04(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0063cf80();
  }
  else {
    FUN_0063cf60(in_ECX + 0x68);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d6a0(in_ECX + 0xb8,5);
  }
  else {
    FUN_0065d700(in_ECX + 0xb8,5);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d2a0(in_ECX + 0xbc);
  }
  else {
    FUN_0065d250(in_ECX + 0xbc);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d480(in_ECX + 0xc0);
  }
  else {
    FUN_0065d440(in_ECX + 0xc0);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d3a0(in_ECX + 200);
    return;
  }
  FUN_0065d2f0(in_ECX + 200);
  return;
}



// 006843f0  PCNetwork::GameJoinResponseMessage::vf03

void PCNetwork::GameJoinResponseMessage::vf03(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00684440  PCNetwork::GameJoinResponseMessage::vf02

void PCNetwork::GameJoinResponseMessage::vf02(void)

{
  undefined4 in_ECX;
  
  FUN_00695a60(in_ECX);
  return;
}



// 00684450  FUN_00684450

void FUN_00684450(int param_1)

{
  int in_ECX;
  
  Netlib::MessengerMessage::vf04(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d6a0(in_ECX + 0x68,3);
  }
  else {
    FUN_0065d700(in_ECX + 0x68,3);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d2a0(in_ECX + 0x70);
  }
  else {
    FUN_0065d250(in_ECX + 0x70);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(in_ECX + 0x6c);
    return;
  }
  FUN_0065cc60(in_ECX + 0x6c);
  return;
}



// 00684510  PCNetwork::GameUserCreateRequestMessage::vf01

void PCNetwork::GameUserCreateRequestMessage::vf01(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f9a0();
  }
  else {
    FUN_0062f990(in_ECX + 0x10);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0063cfc0(in_ECX + 0x60);
  }
  else {
    FUN_0063cfa0(in_ECX + 0x60);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f780(in_ECX + 0xa8);
  }
  else {
    FUN_0062f770(in_ECX + 0xa8);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065e350(in_ECX + 0xac);
  }
  else {
    FUN_0065e320(in_ECX + 0xac);
  }
  FUN_004d5280(in_ECX + 0xec);
  FUN_00684040(in_ECX + 0xf0);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0073fe80(in_ECX + 0x138);
  }
  else {
    FUN_0073fe50(in_ECX + 0x138);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0073fee0(in_ECX + 0x13c);
    FUN_006464f0(in_ECX + 0x140);
    return;
  }
  FUN_0073feb0(in_ECX + 0x13c);
  FUN_006464f0(in_ECX + 0x140);
  return;
}



// 00684600  FUN_00684600

void FUN_00684600(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e477be;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 8) == 1) {
    if ((char)param_1 != '\0') {
      FUN_00668fd0(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    }
    cVar2 = FUN_00668f70();
    if (cVar2 != '\0') {
      iVar3 = w_Ordinal_1083();
      if (iVar3 == 0) {
        FUN_00634c90(*(undefined4 *)(in_ECX + 0x30),in_ECX + 0x7c,0);
        iVar3 = (**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x67);
        if (iVar3 == 0) {
          param_1 = 0;
        }
        else {
          param_1 = Netlib::UserIdentifier::ctor_dtor(in_ECX + 4,0);
        }
        FUN_00635a30(&param_1);
        *(undefined4 *)(in_ECX + 8) = 2;
      }
      else {
        piVar5 = DAT_0193e260;
        if (DAT_0193e260 == (int *)0x0) {
          FUN_00471d60();
          if (DAT_0193e260 == (int *)0x0) {
            if ((DAT_0193e25c & 1) == 0) {
              DAT_0193e25c = DAT_0193e25c | 1;
              local_4 = 0;
              FUN_00473140(3,"MirroredSession");
              local_4 = 0xffffffff;
            }
            DAT_0193e260 = &DAT_0193e250;
          }
          piVar5 = DAT_0193e260;
          FUN_00471d80();
        }
        iVar1 = *piVar5;
        if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
            (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
          uVar4 = w_Ordinal_1082();
          FUN_00472900(piVar5,"XSessionCreate failed with error = %08x, extended error = %08x",iVar3
                       ,uVar4);
        }
        *(undefined4 *)(in_ECX + 8) = 3;
      }
      FUN_00668ee0();
    }
  }
  ExceptionList = local_c;
  return;
}



// 00684770  FUN_00684770

void FUN_00684770(int *param_1,int *param_2,float *param_3,float *param_4)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_38;
  float local_34;
  int local_30;
  float local_2c;
  int local_28;
  float *local_24;
  int *local_20;
  float *local_1c;
  int *local_18;
  int iStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int *local_4;
  
  local_4 = (int *)0xffffffff;
  puStack_8 = &LAB_00e477fc;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_38;
  ExceptionList = &local_c;
  local_20 = param_1;
  local_18 = param_2;
  local_24 = param_3;
  local_1c = param_4;
  local_30 = 0;
  local_34 = 0.0;
  local_38 = 0;
  local_2c = 0.0;
  iVar3 = FUN_0063d950(DAT_01106d90 ^ (int)register0x00000010 - 0x48U);
  if (iVar3 == 0) {
    piVar5 = DAT_0193e270;
    if (DAT_0193e270 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_0193e270 == (int *)0x0) {
        if ((DAT_0193e280 & 2) == 0) {
          DAT_0193e280 = DAT_0193e280 | 2;
          local_4 = (int *)0x1;
          FUN_00473140(1,"teamBalance");
          local_4 = (int *)0xffffffff;
        }
        DAT_0193e270 = &DAT_0193e264;
      }
      piVar5 = DAT_0193e270;
      FUN_00471d80();
    }
    iVar3 = *piVar5;
    if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
        (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
      FUN_00472900(piVar5,"Balance> User map is NULL");
    }
  }
  else {
    iVar6 = *(int *)(iVar3 + 0x54);
    iVar3 = iVar3 + 0x60;
    local_28 = iVar3;
    if (iVar6 != iVar3) {
      do {
        iVar4 = __RTDynamicCast(*(undefined4 *)(iVar6 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                                &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
        iVar6 = *(int *)(iVar6 + 0x54);
        if (iVar4 == -0x148) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(iVar4 + 0x18c);
        }
        iVar1 = *piVar5;
        if (iVar1 != -0x80000000) {
          if (iVar1 == 0) {
            iStack_14 = *(int *)(iVar4 + 0x134);
            local_30 = local_30 + 1;
            if (iStack_14 == -0x80000000) {
              iStack_14 = 8;
            }
            fVar2 = (float)iStack_14;
            if (iStack_14 < 0) {
              fVar2 = fVar2 + 4.2949673e+09;
            }
            local_34 = fVar2 + local_34;
          }
          else if (iVar1 == 1) {
            local_38 = local_38 + 1;
            iStack_14 = *(int *)(iVar4 + 0x134);
            if (iStack_14 == -0x80000000) {
              iStack_14 = 8;
            }
            fVar2 = (float)iStack_14;
            if (iStack_14 < 0) {
              fVar2 = fVar2 + 4.2949673e+09;
            }
            local_2c = fVar2 + local_2c;
          }
          else {
            piVar5 = DAT_0193e284;
            if (DAT_0193e284 == (int *)0x0) {
              FUN_00471d60();
              if (DAT_0193e284 == (int *)0x0) {
                if ((DAT_0193e280 & 1) == 0) {
                  DAT_0193e280 = DAT_0193e280 | 1;
                  local_4 = DAT_0193e284;
                  FUN_00473140(2,"teamBalance");
                  local_4 = (int *)0xffffffff;
                }
                DAT_0193e284 = &DAT_0193e274;
              }
              piVar5 = DAT_0193e284;
              FUN_00471d80();
            }
            iVar3 = *piVar5;
            if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
                (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
              FUN_00472900(piVar5,"Balance> UserID%0x is on an invalid team",
                           *(undefined4 *)(iVar4 + 0xa0),*(undefined4 *)(iVar4 + 0xa4));
            }
            iVar3 = local_28;
          }
        }
      } while (iVar6 != iVar3);
    }
  }
  *local_20 = local_30;
  *local_18 = local_38;
  *local_24 = local_34;
  *local_1c = local_2c;
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_38);
  return;
}



// 00684a30  PCNetwork::TeamIdentifier::ctor_dtor

void PCNetwork::TeamIdentifier::ctor_dtor(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  undefined4 local_50;
  undefined **ppuStack_4c;
  undefined1 uStack_48;
  int iStack_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_50;
  local_50 = param_2;
  iVar3 = FUN_0063d950();
  if (((*(int *)(in_ECX + 0x68) == 7) && (cVar2 = FUN_0063d190(), cVar2 != '\0')) && (iVar3 != 0)) {
    iVar1 = *(int *)(iVar3 + 0x54);
    while (iVar1 != iVar3 + 0x60) {
      iVar4 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                              &GameUser::RTTI_Type_Descriptor,0);
      iVar1 = *(int *)(iVar1 + 0x54);
      if (iVar4 != param_1) {
        if (iVar4 == -0x1f8) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(iVar4 + 0x240);
        }
        if ((*(int *)(param_1 + 0x240) == *piVar5) && (*(int *)(param_1 + 0x244) == piVar5[1])) {
          ppuStack_4c = vftable;
          if (iVar4 == -0x148) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)(iVar4 + 0x18c);
          }
          iStack_8 = *piVar5;
          uStack_48 = 0;
          if ((iStack_8 == 0) || (iStack_8 == 1)) {
            FUN_006821f0(&ppuStack_4c);
            __security_check_cookie(local_4 ^ (uint)&local_50);
            return;
          }
        }
      }
    }
  }
  __security_check_cookie(local_4 ^ (uint)&local_50);
  return;
}



// 00684b30  FUN_00684b30

void FUN_00684b30(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47872;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar8 = 0x17;
  uVar7 = 0x10;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_c = (void *)0x0;
  if (iVar1 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("GameJoinReserveMessage");
  }
  uVar6 = 0x17;
  uVar5 = 0x10;
  local_c = (void *)0xffffffff;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar7,uVar8,iVar1);
  if (iVar1 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("GameJoinResponseMessage");
  }
  uVar8 = 0x17;
  uVar7 = 0x10;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar5,uVar6,iVar1);
  if (iVar2 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("GameUserCreateRequestMessage");
  }
  uVar5 = 0x17;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar7,uVar8,iVar2,uVar6,iVar1,0xffffffff);
  if (iVar1 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("RequestVoteMessage");
  }
  pvVar4 = (void *)0x17;
  uVar7 = 0x10;
  uVar8 = 0xffffffff;
  iVar3 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10);
  if (iVar3 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("VoteCastMessage");
  }
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))
                    (0x10,0x17,uVar7,pvVar4,iVar3,uVar5,iVar1,0xffffffff,iVar2,uVar8);
  if (iVar1 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("VoteResultMessage");
  }
  ExceptionList = pvVar4;
  return;
}



// 00684cc0  FUN_00684cc0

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



// 00684d30  FUN_00684d30

uint * FUN_00684d30(uint *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  uVar4 = 0;
  iVar2 = FUN_0063d950();
  iVar1 = *(int *)(iVar2 + 0x54);
  while (iVar1 != iVar2 + 0x60) {
    iVar3 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                            &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
    iVar1 = *(int *)(iVar1 + 0x54);
    if (*(int *)(iVar3 + 0x134) != -0x80000000) {
      uVar5 = uVar5 + 1;
      uVar4 = uVar4 + *(int *)(iVar3 + 0x134);
    }
  }
  *param_1 = 0x80000000;
  if (uVar5 != 0) {
    *param_1 = uVar4 / uVar5;
  }
  return param_1;
}



// 00684db0  FUN_00684db0

uint * FUN_00684db0(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  *param_1 = 0x80000000;
  iVar3 = FUN_0063d950();
  iVar1 = *(int *)(iVar3 + 0x54);
  while (iVar1 != iVar3 + 0x60) {
    iVar4 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                            &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
    uVar2 = *(uint *)(iVar4 + 0x134);
    iVar1 = *(int *)(iVar1 + 0x54);
    if ((uVar2 != 0x80000000) && ((*param_1 == 0x80000000 || (*param_1 < uVar2)))) {
      *param_1 = uVar2;
    }
  }
  return param_1;
}



// 00684e20  FUN_00684e20

uint * FUN_00684e20(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  *param_1 = 0x80000000;
  iVar3 = FUN_0063d950();
  iVar1 = *(int *)(iVar3 + 0x54);
  while (iVar1 != iVar3 + 0x60) {
    iVar4 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                            &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
    uVar2 = *(uint *)(iVar4 + 0x134);
    iVar1 = *(int *)(iVar1 + 0x54);
    if ((uVar2 != 0x80000000) && ((*param_1 == 0x80000000 || (uVar2 < *param_1)))) {
      *param_1 = uVar2;
    }
  }
  return param_1;
}



// 00684e90  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(int param_1)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  short sVar5;
  uint uVar6;
  int *in_ECX;
  uint uVar7;
  int *piVar8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined **ppuStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined **ppuStack_c0;
  undefined1 uStack_bc;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  undefined1 uStack_6c;
  undefined4 uStack_68;
  undefined **ppuStack_60;
  undefined1 uStack_5c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e478ac;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_e4;
  uVar6 = DAT_01106d90 ^ (int)register0x00000010 - 0xf4U;
  ExceptionList = &local_c;
  piVar8 = DAT_0193e2a8;
  local_e4 = in_ECX;
  if (DAT_0193e2a8 == (int *)0x0) {
    FUN_00471d60(uVar6);
    if (DAT_0193e2a8 == (int *)0x0) {
      if ((DAT_0193e2a4 & 1) == 0) {
        DAT_0193e2a4 = DAT_0193e2a4 | 1;
        local_4 = 0;
        FUN_00473140(1,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193e2a8 = &DAT_0193e298;
    }
    piVar8 = DAT_0193e2a8;
    FUN_00471d80();
  }
  iVar2 = *piVar8;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar8[1])) {
    local_e0 = *(undefined4 *)(param_1 + 0xbc);
    if (*(char *)(param_1 + 0x6c) == '\0') {
      (*(code *)**(undefined4 **)(param_1 + 0x68))();
    }
    local_dc = *(undefined4 *)(param_1 + 0xb8);
    if (*(char *)(param_1 + 0x1c) == '\0') {
      (*(code *)**(undefined4 **)(param_1 + 0x18))();
    }
    FUN_00472900(piVar8,
                 "Received GameJoinReserve message from %s, reserving %u slots on behalf of %s, sequence number %u"
                 ,param_1 + 0x1c,local_dc,param_1 + 0x6c,local_e0);
    in_ECX = local_e4;
  }
  cVar4 = FUN_0063d190();
  if (cVar4 == '\0') {
    uVar7 = 3;
  }
  else if ((in_ECX[0x3d8] == 0) || (in_ECX[0x3d8] == 1)) {
    uStack_14 = *(undefined4 *)(param_1 + 0xcc);
    uStack_18 = *(undefined4 *)(param_1 + 200);
    iVar2 = *(int *)(param_1 + 0xb8);
    uStack_5c = 0;
    ppuStack_60 = vftable;
    cVar4 = (**(code **)(*in_ECX + 0x50))(&ppuStack_60);
    if (cVar4 == '\0') {
      sVar1 = *(short *)(param_1 + 0xc0);
      sVar5 = FUN_00679e10();
      if (sVar1 == sVar5) {
        if (iVar2 == 0) {
          uVar7 = 0;
        }
        else {
          cVar4 = FUN_0064a0c0(iVar2,param_1 + 0x68);
          uVar7 = (uint)(cVar4 == '\0');
        }
      }
      else {
        uVar7 = 2;
      }
    }
    else {
      uVar7 = 5;
    }
  }
  else {
    uVar7 = 4;
  }
  piVar8 = DAT_0193e294;
  if (DAT_0193e294 == (int *)0x0) {
    FUN_00471d60(uVar6);
    if (DAT_0193e294 == (int *)0x0) {
      if ((DAT_0193e2a4 & 2) == 0) {
        DAT_0193e2a4 = DAT_0193e2a4 | 2;
        local_4 = 1;
        FUN_00473140(1,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193e294 = &DAT_0193e288;
    }
    piVar8 = DAT_0193e294;
    FUN_00471d80();
  }
  iVar2 = *piVar8;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar8[1])) {
    FUN_00472900(piVar8,"Returning result of %s",(&PTR_s_okay_to_join_010ff5d8)[uVar7]);
  }
  uStack_68 = *(undefined4 *)(param_1 + 0xbc);
  if (((char)in_ECX[0x1b3] == '\0') && (*(char *)((int)in_ECX + 0x6d6) == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  uStack_6c = !bVar3;
  uStack_d4 = DAT_0193e160;
  uStack_d0 = 0;
  uStack_cc = 0x80000000;
  uStack_c8 = 0;
  uStack_c4 = 0x80000000;
  uStack_bc = 0;
  ppuStack_c0 = PortAddress::vftable;
  uStack_7c = 0x80000000;
  uStack_78 = 0;
  uStack_74 = 0x80000000;
  ppuStack_d8 = PCNetwork::GameJoinResponseMessage::vftable;
  uStack_70 = uVar7;
  FUN_0065fc30(&ppuStack_d8,param_1 + 0x18);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_e4);
  return;
}



// 006851c0  FUN_006851c0

bool FUN_006851c0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int *piVar7;
  undefined *puVar8;
  char local_1d;
  uint auStack_1c [2];
  uint auStack_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47972;
  local_c = ExceptionList;
  iVar2 = *(int *)(param_1 + 0xd0);
  if (iVar2 == 0) {
    puVar1 = (undefined4 *)(param_1 + 0xd8);
    ExceptionList = &local_c;
    cVar3 = FUN_0063d930(puVar1,DAT_01106d90 ^ (uint)(auStack_14 + -7));
    if (cVar3 != '\0') {
      piVar7 = DAT_0193e34c;
      if (DAT_0193e34c == (int *)0x0) {
        FUN_00471d60();
        if (DAT_0193e34c == (int *)0x0) {
          if ((DAT_0193e348 & 1) == 0) {
            DAT_0193e348 = DAT_0193e348 | 1;
            uStack_4 = 0;
            FUN_00473140(1,"game-user");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e34c = &DAT_0193e33c;
        }
        piVar7 = DAT_0193e34c;
        FUN_00471d80();
      }
      iVar2 = *piVar7;
      if (((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
         (*(char *)(iVar2 + 0xb) == '\0')) {
        ExceptionList = local_c;
        return false;
      }
      if (piVar7[1] < *(int *)(iVar2 + 0x6c)) {
        ExceptionList = local_c;
        return false;
      }
      if (*(char *)(param_1 + 0xdc) == '\0') {
        (**(code **)*puVar1)();
      }
      FUN_00472900(piVar7,"unable to authorize game user add, user %s is already available",
                   param_1 + 0xdc);
      ExceptionList = local_c;
      return false;
    }
    cVar3 = FUN_006599b0(in_ECX + 0xafc);
    if (cVar3 != '\0') {
      piVar7 = DAT_0193e338;
      if (DAT_0193e338 == (int *)0x0) {
        FUN_00471d60();
        if (DAT_0193e338 == (int *)0x0) {
          if ((DAT_0193e348 & 2) == 0) {
            DAT_0193e348 = DAT_0193e348 | 2;
            uStack_4 = 1;
            FUN_00473140(1,"game-user");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e338 = &DAT_0193e32c;
        }
        piVar7 = DAT_0193e338;
        FUN_00471d80();
      }
      iVar2 = *piVar7;
      if (((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
         (*(char *)(iVar2 + 0xb) == '\0')) {
        ExceptionList = local_c;
        return false;
      }
      if (piVar7[1] < *(int *)(iVar2 + 0x6c)) {
        ExceptionList = local_c;
        return false;
      }
      if (*(char *)(param_1 + 0xdc) == '\0') {
        (**(code **)*puVar1)();
      }
      FUN_00472900(piVar7,
                   "unable to authorize game user add, user %s request is not from the authority",
                   param_1 + 0xdc);
      ExceptionList = local_c;
      return false;
    }
  }
  else {
    if ((((((iVar2 != 1) && (iVar2 != 3)) && (iVar2 != 2)) && ((iVar2 != 10 && (iVar2 != 4)))) &&
        (iVar2 != 5)) &&
       (((iVar2 != 6 && (iVar2 != 7)) && ((iVar2 != 8 && ((iVar2 != 9 && (iVar2 != 0xb)))))))) {
      return false;
    }
    puVar1 = (undefined4 *)(param_1 + 0xd8);
    ExceptionList = &local_c;
    cVar3 = FUN_0063d930(puVar1,DAT_01106d90 ^ (uint)(auStack_14 + -7));
    if (cVar3 == '\0') {
      piVar7 = DAT_0193e328;
      if (DAT_0193e328 == (int *)0x0) {
        FUN_00471d60();
        if (DAT_0193e328 == (int *)0x0) {
          if ((DAT_0193e348 & 4) == 0) {
            DAT_0193e348 = DAT_0193e348 | 4;
            uStack_4 = 2;
            FUN_00473140(1,"game-user");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e328 = &DAT_0193e31c;
        }
        piVar7 = DAT_0193e328;
        FUN_00471d80();
      }
      iVar2 = *piVar7;
      if (((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
         (*(char *)(iVar2 + 0xb) == '\0')) {
        ExceptionList = local_c;
        return false;
      }
      if (piVar7[1] < *(int *)(iVar2 + 0x6c)) {
        ExceptionList = local_c;
        return false;
      }
      if (*(char *)(param_1 + 0xdc) == '\0') {
        (**(code **)*puVar1)();
      }
      FUN_00472900(piVar7,"unable to authorize game user transaction: %s is not available",
                   param_1 + 0xdc);
      ExceptionList = local_c;
      return false;
    }
    uVar4 = FUN_0063d940(puVar1);
    iVar5 = __RTDynamicCast(uVar4,0,&Netlib::User::RTTI_Type_Descriptor,
                            &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
    uVar4 = FUN_00641a70(iVar5 + 0xa8,0,&Netlib::DyconetClient::RTTI_Type_Descriptor,
                         &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
    iVar6 = __RTDynamicCast(uVar4);
    puVar1 = (undefined4 *)(param_1 + 0x18);
    cVar3 = FUN_0063ec50(puVar1);
    if (cVar3 == '\0') {
      cVar3 = FUN_0063ec50(puVar1);
      if ((cVar3 == '\0') &&
         ((*(int *)(in_ECX + 0x10) == 0 || (cVar3 = FUN_00693710(), cVar3 == '\0')))) {
        piVar7 = DAT_0193e308;
        if (DAT_0193e308 == (int *)0x0) {
          FUN_00471d60();
          if (DAT_0193e308 == (int *)0x0) {
            if ((DAT_0193e348 & 8) == 0) {
              DAT_0193e348 = DAT_0193e348 | 8;
              uStack_4 = 3;
              FUN_00473140(1,"game-user");
              uStack_4 = 0xffffffff;
            }
            DAT_0193e308 = &DAT_0193e2fc;
          }
          piVar7 = DAT_0193e308;
          FUN_00471d80();
        }
        iVar2 = *piVar7;
        if (((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
           (*(char *)(iVar2 + 0xb) == '\0')) {
          ExceptionList = local_c;
          return false;
        }
        if (piVar7[1] < *(int *)(iVar2 + 0x6c)) {
          ExceptionList = local_c;
          return false;
        }
        if (*(char *)(iVar6 + 0xe8) == '\0') {
          (*(code *)**(undefined4 **)(iVar6 + 0xe4))();
        }
        if (*(char *)(in_ECX + 0xb00) == '\0') {
          (*(code *)**(undefined4 **)(in_ECX + 0xafc))();
        }
        if (*(char *)(param_1 + 0x1c) == '\0') {
          (**(code **)*puVar1)();
        }
        FUN_00472900(piVar7,
                     "unable to authorize game user transaction: request from %s does not come from authority %s or user client %s"
                     ,(char *)(param_1 + 0x1c),(char *)(in_ECX + 0xb00),(char *)(iVar6 + 0xe8));
        ExceptionList = local_c;
        return false;
      }
    }
    if (iVar2 == 3) {
      cVar3 = FUN_00680440(param_1 + 0x254);
      if (cVar3 != '\0') {
        ExceptionList = local_c;
        return (bool)cVar3;
      }
      puVar8 = DAT_0193e318;
      if (DAT_0193e318 == (undefined *)0x0) {
        FUN_00471d60();
        if (DAT_0193e318 == (undefined *)0x0) {
          if ((DAT_0193e348 & 0x10) == 0) {
            DAT_0193e348 = DAT_0193e348 | 0x10;
            uStack_4 = 4;
            FUN_00473140(1,"game-user");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e318 = &DAT_0193e30c;
        }
        puVar8 = DAT_0193e318;
        FUN_00471d80();
      }
      cVar3 = FUN_0043e760();
      if (cVar3 == '\0') {
        ExceptionList = local_c;
        return false;
      }
      uVar4 = FUN_004d3430();
      uVar4 = FUN_004d3430(uVar4);
      FUN_00472900(puVar8,"unable to authorize game user race change: %s races %s match",uVar4);
      ExceptionList = local_c;
      return false;
    }
    if (iVar2 == 10) {
      cVar3 = FUN_0042a8e0(param_1 + 0x20c);
      if (cVar3 != '\0') {
        ExceptionList = local_c;
        return (bool)cVar3;
      }
      puVar8 = DAT_0193e2f8;
      if (DAT_0193e2f8 == (undefined *)0x0) {
        FUN_00471d60();
        if (DAT_0193e2f8 == (undefined *)0x0) {
          if ((DAT_0193e348 & 0x20) == 0) {
            DAT_0193e348 = DAT_0193e348 | 0x20;
            uStack_4 = 5;
            FUN_00473140(1,"game-user");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e2f8 = &DAT_0193e2ec;
        }
        puVar8 = DAT_0193e2f8;
        FUN_00471d80();
      }
      cVar3 = FUN_0043e760();
      if (cVar3 == '\0') {
        ExceptionList = local_c;
        return false;
      }
      uVar4 = FUN_004d3430();
      uVar4 = FUN_004d3430(uVar4);
      FUN_00472900(puVar8,"unable to authorize game user team change: %s teams %s match",uVar4);
      ExceptionList = local_c;
      return false;
    }
    if (iVar2 == 2) {
      FUN_00684cc0(auStack_14,2);
      if (auStack_14[*(int *)(param_1 + 0x250)] < 9) {
        local_1d = FUN_0042a8e0(param_1 + 0x20c);
        if (local_1d != '\0') {
          ExceptionList = local_c;
          return (bool)local_1d;
        }
      }
      else {
        local_1d = '\0';
      }
      puVar8 = DAT_0193e2e8;
      if (DAT_0193e2e8 == (undefined *)0x0) {
        FUN_00471d60();
        if (DAT_0193e2e8 == (undefined *)0x0) {
          if ((DAT_0193e348 & 0x40) == 0) {
            DAT_0193e348 = DAT_0193e348 | 0x40;
            uStack_4 = 6;
            FUN_00473140(1,"game-user");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e2e8 = &DAT_0193e2dc;
        }
        puVar8 = DAT_0193e2e8;
        FUN_00471d80();
      }
      cVar3 = FUN_0043e760();
      if (cVar3 == '\0') {
        ExceptionList = local_c;
        return (bool)local_1d;
      }
      uVar4 = FUN_004d3430();
      uVar4 = FUN_004d3430(uVar4);
      FUN_00472900(puVar8,"unable to authorize game user team change: %s teams %s match",uVar4);
      ExceptionList = local_c;
      return (bool)local_1d;
    }
    if (iVar2 == 4) {
      if (*(char *)(iVar5 + 0x1f1) != *(char *)(param_1 + 0x29c)) {
        ExceptionList = local_c;
        return true;
      }
      puVar8 = DAT_0193e2d8;
      if (DAT_0193e2d8 == (undefined *)0x0) {
        FUN_00471d60();
        if (DAT_0193e2d8 == (undefined *)0x0) {
          if ((DAT_0193e348 & 0x80) == 0) {
            DAT_0193e348 = DAT_0193e348 | 0x80;
            uStack_4 = 7;
            FUN_00473140(1,"game-user");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e2d8 = &DAT_0193e2cc;
        }
        puVar8 = DAT_0193e2d8;
        FUN_00471d80();
      }
      cVar3 = FUN_0043e760();
      if (cVar3 == '\0') {
        ExceptionList = local_c;
        return false;
      }
      uVar4 = FUN_004d3430(*(undefined1 *)(iVar5 + 0x1f1));
      FUN_00472900(puVar8,"unable to authorize game user loaded change: %s player loaded %d match",
                   uVar4);
      ExceptionList = local_c;
      return false;
    }
    if (iVar2 == 0xb) {
      if (*(char *)(iVar5 + 499) != *(char *)(param_1 + 0x29f)) {
        ExceptionList = local_c;
        return true;
      }
      puVar8 = DAT_0193e2c8;
      if (DAT_0193e2c8 == (undefined *)0x0) {
        FUN_00471d60();
        if (DAT_0193e2c8 == (undefined *)0x0) {
          if ((DAT_0193e348 & 0x100) == 0) {
            DAT_0193e348 = DAT_0193e348 | 0x100;
            uStack_4 = 8;
            FUN_00473140(1,"game-user");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e2c8 = &DAT_0193e2bc;
        }
        puVar8 = DAT_0193e2c8;
        FUN_00471d80();
      }
      cVar3 = FUN_0043e760();
      if (cVar3 == '\0') {
        ExceptionList = local_c;
        return false;
      }
      uVar4 = FUN_004d3430(*(undefined1 *)(iVar5 + 499));
      FUN_00472900(puVar8,
                   "unable to authorize game user loaded change: %s player has fever %d match",uVar4
                  );
      ExceptionList = local_c;
      return false;
    }
    if (iVar2 == 5) {
      if (*(char *)(iVar5 + 0x1f2) != *(char *)(param_1 + 0x29d)) {
        ExceptionList = local_c;
        return true;
      }
      puVar8 = DAT_0193e2b8;
      if (DAT_0193e2b8 == (undefined *)0x0) {
        FUN_00471d60();
        if (DAT_0193e2b8 == (undefined *)0x0) {
          if ((DAT_0193e348 & 0x200) == 0) {
            DAT_0193e348 = DAT_0193e348 | 0x200;
            uStack_4 = 9;
            FUN_00473140(1,"game-user");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e2b8 = &DAT_0193e2ac;
        }
        puVar8 = DAT_0193e2b8;
        FUN_00471d80();
      }
      cVar3 = FUN_0043e760();
      if (cVar3 == '\0') {
        ExceptionList = local_c;
        return false;
      }
      uVar4 = FUN_004d3430(*(undefined1 *)(iVar5 + 0x1f2));
      FUN_00472900(puVar8,
                   "unable to authorize game user biped bound change: %s biped bound %d match",uVar4
                  );
      ExceptionList = local_c;
      return false;
    }
    if (iVar2 == 1) {
      ExceptionList = local_c;
      return true;
    }
    if (((iVar2 != 6) && (iVar2 != 7)) && (iVar2 != 8)) {
      ExceptionList = local_c;
      return iVar2 == 9;
    }
  }
  ExceptionList = local_c;
  return true;
}



// 00685a70  PCNetwork::GameConnection::vf0A

char PCNetwork::GameConnection::vf0A(int *param_1,char param_2)

{
  int iVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int *piVar7;
  undefined *puVar8;
  bool bVar9;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e479ba;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *(int *)(in_ECX + 0x113c);
  iVar4 = __RTDynamicCast(param_1,0,&Netlib::DyconetClient::RTTI_Type_Descriptor,
                          &GameClient::RTTI_Type_Descriptor,0,
                          DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  if (*(int *)(iVar1 + 0xb2c) == *(int *)(iVar4 + 0xb2c)) {
    if ((param_2 == '\0') && (cVar3 = (**(code **)(*param_1 + 8))(), cVar3 == '\0')) {
      piVar7 = DAT_0193e36c;
      if (DAT_0193e36c == (int *)0x0) {
        FUN_00471d60();
        if (DAT_0193e36c == (int *)0x0) {
          if ((DAT_0193e37c & 2) == 0) {
            DAT_0193e37c = DAT_0193e37c | 2;
            uStack_4 = 1;
            FUN_00473140(1,"pick-best-authority");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e36c = &DAT_0193e360;
        }
        piVar7 = DAT_0193e36c;
        FUN_00471d80();
      }
      iVar1 = *piVar7;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar7[1])) {
        if ((char)param_1[1] == '\0') {
          (**(code **)*param_1)();
        }
        FUN_00472900(piVar7,
                     "%s not valid for migration because server isn\'t leaving and client isn\'t ready"
                     ,param_1 + 1);
      }
      param_2 = 0;
    }
    else {
      bVar9 = param_2 != '\0';
      param_2 = 1;
      if (((bVar9) && (DAT_019401c8 == 7)) &&
         ((cVar3 = FUN_00693710(), cVar3 != '\0' && (DAT_01940f64 == '\0')))) {
        iVar4 = FUN_00641a80();
        iVar1 = *(int *)(iVar4 + 0xbc);
        do {
          if (iVar1 == iVar4 + 0xc4) goto LAB_00685d6a;
          piVar7 = (int *)(iVar1 + 0xb8);
          iVar1 = *(int *)(iVar1 + 0xbc);
          if (*(char *)(*piVar7 + 0x16c) == '\0') {
            iVar5 = FUN_00636b90(*piVar7 + 0x178,param_1 + 0x5e,6);
            cVar3 = iVar5 == 0;
          }
          else {
            cVar3 = (char)param_1[0x5b];
          }
        } while (cVar3 == '\0');
        puVar8 = DAT_0193e35c;
        if (DAT_0193e35c == (undefined *)0x0) {
          FUN_00471d60();
          if (DAT_0193e35c == (undefined *)0x0) {
            if ((DAT_0193e37c & 4) == 0) {
              DAT_0193e37c = DAT_0193e37c | 4;
              uStack_4 = 2;
              FUN_00473140(1,"pick-best-authority");
              uStack_4 = 0xffffffff;
            }
            DAT_0193e35c = &DAT_0193e350;
          }
          puVar8 = DAT_0193e35c;
          FUN_00471d80();
        }
        cVar3 = FUN_0043e760();
        if (cVar3 != '\0') {
          uVar6 = FUN_004d3430();
          FUN_00472900(puVar8,
                       "%s not valid for migration because we are their party leader and we\'re leaving the game"
                       ,uVar6);
        }
        param_2 = 0;
      }
    }
  }
  else {
    piVar7 = DAT_0193e380;
    if (DAT_0193e380 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_0193e380 == (int *)0x0) {
        if ((DAT_0193e37c & 1) == 0) {
          DAT_0193e37c = DAT_0193e37c | 1;
          uStack_4 = 0;
          FUN_00473140(1,"pick-best-authority");
          uStack_4 = 0xffffffff;
        }
        DAT_0193e380 = &DAT_0193e370;
      }
      piVar7 = DAT_0193e380;
      FUN_00471d80();
    }
    iVar5 = *piVar7;
    if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
        (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
      puVar8 = (&PTR_s_unknown_01100010)[*(int *)(iVar4 + 0xb2c)];
      puVar2 = (&PTR_s_unknown_01100010)[*(int *)(iVar1 + 0xb2c)];
      if ((char)param_1[1] == '\0') {
        (**(code **)*param_1)();
      }
      FUN_00472900(piVar7,
                   "%s not valid for migration because server is in state %s and client is in state %s"
                   ,param_1 + 1,puVar2,puVar8);
    }
    param_2 = 0;
  }
LAB_00685d6a:
  ExceptionList = local_c;
  return param_2;
}



// 00685d80  FUN_00685d80

void FUN_00685d80(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e479ee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar4 = DAT_0193e394;
  if (DAT_0193e394 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    if (DAT_0193e394 == (int *)0x0) {
      if ((DAT_0193e390 & 1) == 0) {
        DAT_0193e390 = DAT_0193e390 | 1;
        local_4 = 0;
        FUN_00473140(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e394 = &DAT_0193e384;
    }
    piVar4 = DAT_0193e394;
    FUN_00471d80();
  }
  iVar1 = *piVar4;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
    FUN_00472900(piVar4,"%s: received vote result",*(undefined4 *)(in_ECX + 0x6f8));
  }
  if ((*(int *)(in_ECX + 0xf60) == 0) || (*(int *)(in_ECX + 0xf60) == 1)) {
    uVar5 = 0;
    cVar2 = FUN_0063d930(param_1 + 0x10);
    if (cVar2 != '\0') {
      uVar5 = FUN_0063d940(param_1 + 0x10);
      uVar5 = __RTDynamicCast(uVar5,0,&Netlib::User::RTTI_Type_Descriptor,
                              &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
    }
    if ((*(int *)(param_1 + 0x58) == 0) && (*(int *)(param_1 + 0x5c) == -0x80000000)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    FUN_00714460(uVar5,uVar3);
  }
  ExceptionList = local_c;
  return;
}



// 00685eb0  FUN_00685eb0

undefined1 FUN_00685eb0(void)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  
  uVar3 = 1;
  iVar1 = FUN_00641a80();
  iVar4 = *(int *)(iVar1 + 0xbc);
  if (iVar4 != iVar1 + 0xc4) {
    uVar3 = 1;
    do {
      iVar2 = __RTDynamicCast(*(undefined4 *)(iVar4 + 0xb8),0,
                              &Netlib::DyconetClient::RTTI_Type_Descriptor,
                              &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
      iVar4 = *(int *)(iVar4 + 0xbc);
      if ((*(char *)(iVar2 + 0x1b0) == '\0') && (*(int *)(iVar2 + 0xb2c) != 3)) {
        uVar3 = 0;
      }
    } while (iVar4 != iVar1 + 0xc4);
  }
  return uVar3;
}



// 00685f80  Netlib::MessengerMessageClass<PCNetwork::GameJoinReserveMessage>::vf02

int * Netlib::MessengerMessageClass<PCNetwork::GameJoinReserveMessage>::vf02(void)

{
  int *piVar1;
  int in_ECX;
  int unaff_EBX;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0xd0,0x6e);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = in_ECX;
    piVar1[2] = 0;
    piVar1[3] = -0x80000000;
    piVar1[4] = 0;
    piVar1[5] = -0x80000000;
    *(undefined1 *)(piVar1 + 7) = 0;
    piVar1[6] = (int)PortAddress::vftable;
    piVar1[0x17] = -0x80000000;
    piVar1[0x18] = 0;
    piVar1[0x19] = -0x80000000;
    *piVar1 = (int)PCNetwork::GameJoinReserveMessage::vftable;
    piVar1[0x2c] = 0;
    piVar1[0x2d] = -0x80000000;
    *(undefined1 *)(piVar1 + 0x1b) = 0;
    piVar1[0x1a] = (int)DyconetConnectionIdentifier::vftable;
  }
  (**(code **)(*piVar1 + 0x10))(unaff_EBX);
  if (*(char *)(unaff_EBX + 0x31) == '\0') {
    return piVar1;
  }
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar1,0x6e);
  return (int *)0x0;
}



// 00686030  Netlib::MessengerMessageClass<PCNetwork::GameJoinResponseMessage>::vf02

int * Netlib::MessengerMessageClass<PCNetwork::GameJoinResponseMessage>::vf02(void)

{
  int *piVar1;
  int in_ECX;
  int unaff_EBX;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x78,0x6f);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = in_ECX;
    piVar1[2] = 0;
    piVar1[3] = -0x80000000;
    piVar1[4] = 0;
    piVar1[5] = -0x80000000;
    *(undefined1 *)(piVar1 + 7) = 0;
    piVar1[6] = (int)PortAddress::vftable;
    piVar1[0x17] = -0x80000000;
    piVar1[0x18] = 0;
    piVar1[0x19] = -0x80000000;
    *piVar1 = (int)PCNetwork::GameJoinResponseMessage::vftable;
    piVar1[0x1a] = 6;
  }
  (**(code **)(*piVar1 + 0x10))(unaff_EBX);
  if (*(char *)(unaff_EBX + 0x31) == '\0') {
    return piVar1;
  }
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar1,0x6f);
  return (int *)0x0;
}



// 006860d0  FUN_006860d0

void FUN_006860d0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x50);
  while (iVar3 != in_ECX + 0x58) {
    iVar1 = *(int *)(iVar3 + 0x54);
    iVar2 = *(int *)(iVar3 + 0x50);
    *(int *)(iVar1 + 0x50) = iVar2;
    *(int *)(iVar2 + 0x54) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 00686260  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x18,DAT_0193e158);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010ff5f8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = *param_4;
  puVar1[4] = param_4[1];
  *(undefined1 *)(puVar1 + 5) = param_5;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 00686310  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  in_ECX[1] = param_2;
  *in_ECX = param_1;
  in_ECX[2] = param_3;
  if (param_4 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_4 + 0x12;
  }
  in_ECX[0x16] = *puVar1;
  in_ECX[0x17] = puVar1[1];
  in_ECX[4] = vftable;
  puVar3 = in_ECX + 5;
  puVar1 = param_4;
  for (iVar2 = 0x10; puVar1 = puVar1 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar3 = puVar3 + 1;
  }
  in_ECX[4] = Adept::PlayerIdentifier::vftable;
  puVar1 = param_4 + 0x14;
  puVar3 = in_ECX + 0x18;
  for (iVar2 = 0x3a; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)(in_ECX + 0x52) = param_5;
  *(undefined1 *)((int)in_ECX + 0x149) = 0;
  return;
}



// 00686380  FUN_00686380

void FUN_00686380(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0xac);
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x18);
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x50) = 0;
    *(undefined4 *)(in_ECX + 0xac) = 0;
    *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + 1;
    return;
  }
  uVar3 = Netlib::Moniker::ctor_dtor(unaff_EBX,iVar1,in_ECX + 0x58);
  *(undefined4 *)(iVar1 + 0x50) = uVar3;
  *(undefined4 *)(in_ECX + 0xac) = uVar3;
  *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + 1;
  return;
}



// 006863e0  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 3;
  _Dst = (void *)(param_3 + iVar1 * -8);
  if (0 < iVar1) {
    memmove_s(_Dst,iVar1 * 8,param_1,iVar1 * 8);
  }
  return _Dst;
}



// 00686550  FUN_00686550

int FUN_00686550(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    puVar1 = (undefined1 *)(param_3 + 0x54);
    do {
      iVar2 = param_2 + -0xa0;
      param_3 = param_3 + -0xa0;
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(param_2 + -0x58);
      }
      *(undefined4 *)(puVar1 + -0xac) = *puVar3;
      *(undefined4 *)(puVar1 + -0xa8) = puVar3[1];
      puVar1[-0xf0] = 0;
      if (param_2 == 0x50) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(param_2 + -8);
      }
      *(undefined4 *)(puVar1 + -0x5c) = *puVar3;
      *(undefined4 *)(puVar1 + -0x58) = puVar3[1];
      puVar1[-0xa0] = 0;
      puVar1 = puVar1 + -0xa0;
      param_2 = iVar2;
    } while (param_1 != iVar2);
  }
  return param_3;
}



// 006865c0  FUN_006865c0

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



// 00686630  FUN_00686630

int FUN_00686630(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != 0) {
      Netlib::Moniker::ctor_dtor(param_1);
    }
    param_1 = param_1 + 0xa0;
    param_3 = param_3 + 0xa0;
  } while (param_1 != param_2);
  return param_3;
}



// 00686670  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    puVar3 = param_3 + 1;
    do {
      if (param_3 != (undefined4 *)0x0) {
        if (param_1 == (undefined4 *)0x0) {
          puVar1 = (undefined4 *)0x0;
        }
        else {
          puVar1 = param_1 + 0x12;
        }
        puVar3[0x11] = *puVar1;
        puVar3[0x12] = puVar1[1];
        *param_3 = vftable;
        puVar4 = puVar3;
        puVar1 = param_1;
        for (iVar2 = 0x10; puVar1 = puVar1 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = *puVar1;
          puVar4 = puVar4 + 1;
        }
        *param_3 = UserIdentifier::vftable;
        puVar3[0x13] = param_1[0x14];
      }
      param_1 = param_1 + 0x16;
      param_3 = param_3 + 0x16;
      puVar3 = puVar3 + 0x16;
    } while (param_1 != param_2);
  }
  return;
}



// 006866e0  FUN_006866e0

void FUN_006866e0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5,int param_6,int param_7,undefined4 *param_8,undefined4 *param_9,
                 undefined1 param_10,undefined1 param_11,undefined1 param_12,int param_13,
                 undefined1 param_14)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_EBX;
  int unaff_retaddr;
  
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x2f0,0x38);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Netlib::UserIdentifier::ctor_dtor();
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0;
  if (unaff_EBX == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(unaff_EBX + 0x48);
  }
  *(undefined4 *)(iVar2 + 0x120) = *puVar3;
  *(undefined4 *)(iVar2 + 0x124) = puVar3[1];
  *(undefined1 *)(iVar2 + 0xdc) = 0;
  if (unaff_retaddr == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(unaff_retaddr + 0x44);
  }
  *(undefined4 *)(iVar2 + 0x16c) = *puVar3;
  *(undefined1 *)(iVar2 + 300) = 0;
  if (param_1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x44);
  }
  *(undefined4 *)(iVar2 + 0x1b4) = *puVar3;
  *(undefined1 *)(iVar2 + 0x174) = 0;
  *(undefined4 *)(iVar2 + 0x1b8) = *param_2;
  puVar3 = (undefined4 *)(iVar2 + 0x1bc);
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(iVar2 + 0x1fc) = *param_4;
  *(undefined4 *)(iVar2 + 0x200) = param_5;
  if (param_6 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_6 + 0x44);
  }
  *(undefined4 *)(iVar2 + 0x250) = *puVar3;
  *(undefined1 *)(iVar2 + 0x210) = 0;
  if (param_7 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_7 + 0x44);
  }
  *(undefined4 *)(iVar2 + 0x298) = *puVar3;
  *(undefined1 *)(iVar2 + 600) = 0;
  *(undefined1 *)(iVar2 + 0x29c) = param_11;
  *(undefined1 *)(iVar2 + 0x29d) = param_12;
  *(undefined1 *)(iVar2 + 0x29e) = param_10;
  *(undefined4 *)(iVar2 + 0x204) = *param_8;
  *(undefined4 *)(iVar2 + 0x208) = *param_9;
  if (param_13 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_13 + 0x48);
  }
  *(undefined4 *)(iVar2 + 0x2e8) = *puVar3;
  uVar1 = puVar3[1];
  *(undefined1 *)(iVar2 + 0x2a4) = 0;
  *(undefined4 *)(iVar2 + 0x2ec) = uVar1;
  *(undefined1 *)(iVar2 + 0x29f) = param_14;
  return;
}



// 00686850  FUN_00686850

/* WARNING: Removing unreachable block (ram,0x00686891) */

void FUN_00686850(void)

{
  int iVar1;
  int unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x2f0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::UserIdentifier::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 10;
  *(undefined4 *)(iVar1 + 0x120) = uRam00000080;
  *(undefined4 *)(iVar1 + 0x124) = uRam00000084;
  *(undefined1 *)(iVar1 + 0xdc) = 0;
  if (unaff_retaddr == 0) {
    *(undefined4 *)(iVar1 + 0x250) = uRam00000000;
    *(undefined1 *)(iVar1 + 0x210) = 0;
    return;
  }
  *(undefined4 *)(iVar1 + 0x250) = *(undefined4 *)(unaff_retaddr + 0x44);
  *(undefined1 *)(iVar1 + 0x210) = 0;
  return;
}



// 006868e0  PCNetwork::GameJoinReserveMessage::vf02

void PCNetwork::GameJoinReserveMessage::vf02(void)

{
  undefined4 in_ECX;
  
  Netlib::UserIdentifier::ctor_dtor(in_ECX);
  return;
}



// 006868f0  PCNetwork::PartyDestinationRequestMessage::vf02_dup

void PCNetwork::PartyDestinationRequestMessage::vf02_dup(void)

{
  int in_ECX;
  
  __RTDynamicCast(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + 0x8080) + 0x44),0,
                  &Netlib::DyconetConnection::RTTI_Type_Descriptor,
                  &GameConnection::RTTI_Type_Descriptor,0);
  FUN_00685d80(in_ECX);
  return;
}



// 00686920  FUN_00686920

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



// 00686a40  FUN_00686a40

void FUN_00686a40(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  void *unaff_ESI;
  int *piVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47a4e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((*(int *)(in_ECX + 0x9c) != 0) || (*(int *)(in_ECX + 0xd4) == 1)) {
    iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x67);
    if (iVar1 == 0) {
      FUN_00635a30(auStack_e + -10);
      ExceptionList = unaff_ESI;
      return;
    }
    Netlib::UserIdentifier::ctor_dtor(local_4,0);
    FUN_00635a30(auStack_e + -10);
    ExceptionList = unaff_ESI;
    return;
  }
  piVar2 = DAT_0193e3bc;
  if (DAT_0193e3bc == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_e + -10));
    if (DAT_0193e3bc == (int *)0x0) {
      if ((DAT_0193e3b8 & 1) == 0) {
        DAT_0193e3b8 = DAT_0193e3b8 | 1;
        local_4 = 0;
        FUN_00473140(3,"MirroredSession");
        local_4 = 0xffffffff;
      }
      DAT_0193e3bc = &DAT_0193e3ac;
    }
    piVar2 = DAT_0193e3bc;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    if (*(char *)(param_1 + 1) == '\0') {
      (**(code **)*param_1)();
    }
    FUN_00472900(piVar2,"AddPlayer [%s] when JoinLeaveProcess is not running",param_1 + 1);
  }
  ExceptionList = local_c;
  return;
}



// 00686ba0  FUN_00686ba0

void FUN_00686ba0(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  void *unaff_ESI;
  int *piVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47a7e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((*(int *)(in_ECX + 0x9c) != 0) || (*(int *)(in_ECX + 0xd4) == 1)) {
    iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x67);
    if (iVar1 == 0) {
      FUN_00635a30(auStack_e + -10);
      ExceptionList = unaff_ESI;
      return;
    }
    Netlib::UserIdentifier::ctor_dtor(local_4,1);
    FUN_00635a30(auStack_e + -10);
    ExceptionList = unaff_ESI;
    return;
  }
  piVar2 = DAT_0193e3d0;
  if (DAT_0193e3d0 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_e + -10));
    if (DAT_0193e3d0 == (int *)0x0) {
      if ((DAT_0193e3cc & 1) == 0) {
        DAT_0193e3cc = DAT_0193e3cc | 1;
        local_4 = 0;
        FUN_00473140(3,"MirroredSession");
        local_4 = 0xffffffff;
      }
      DAT_0193e3d0 = &DAT_0193e3c0;
    }
    piVar2 = DAT_0193e3d0;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    if (*(char *)(param_1 + 1) == '\0') {
      (**(code **)*param_1)();
    }
    FUN_00472900(piVar2,"RemovePlayer [%s] when JoinLeaveProcess is not running",param_1 + 1);
  }
  ExceptionList = local_c;
  return;
}



// 00686d70  FUN_00686d70

void FUN_00686d70(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  FUN_006840a0();
  FUN_006840a0();
  for (iVar1 = *(int *)(param_1 + 0x50); iVar1 != param_1 + 0x58; iVar1 = *(int *)(iVar1 + 0x50)) {
    if (*(int *)(param_2 + 0xb0) == *(int *)(param_3 + 0xb0)) {
      rand();
    }
    FUN_00686380(iVar1);
  }
  return;
}



// 00686de0  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined ***pppuVar4;
  undefined4 local_280;
  undefined1 local_27c;
  undefined4 local_23c;
  undefined **local_238;
  undefined1 local_234;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined ***local_1e8;
  undefined4 local_1e4;
  undefined **local_1e0;
  undefined1 local_1dc;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined ***local_18c;
  undefined4 local_188;
  undefined **local_180;
  undefined1 local_17c;
  undefined4 local_138;
  undefined4 local_134;
  undefined ***local_130;
  undefined4 local_12c;
  undefined **local_128;
  undefined1 local_124;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined ***local_d4;
  undefined4 local_d0;
  undefined **local_c8;
  undefined1 local_c4;
  undefined4 local_80;
  undefined4 local_7c;
  undefined ***local_78;
  undefined4 local_74;
  undefined **local_70;
  undefined1 local_6c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined ***local_1c;
  undefined4 local_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e47ac1;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_280;
  ExceptionList = &local_c;
  local_78 = &local_70;
  local_1c = &local_c8;
  local_80 = 0;
  local_7c = 0x80000000;
  local_c4 = 0;
  local_c8 = vftable;
  local_74 = 0;
  local_28 = 0;
  local_24 = 0x80000000;
  local_6c = 0;
  local_70 = vftable;
  local_20 = 0;
  local_18 = 0;
  local_130 = &local_128;
  local_d4 = &local_180;
  local_138 = 0;
  local_134 = 0x80000000;
  local_17c = 0;
  local_180 = vftable;
  local_12c = 0;
  local_e0 = 0;
  local_dc = 0x80000000;
  local_124 = 0;
  local_128 = vftable;
  local_d8 = 0;
  local_d0 = 0;
  local_238 = vftable;
  local_1e0 = vftable;
  local_1e8 = &local_1e0;
  local_18c = &local_238;
  local_1f0 = 0;
  local_1ec = 0x80000000;
  local_234 = 0;
  local_1e4 = 0;
  local_198 = 0;
  local_194 = 0x80000000;
  local_1dc = 0;
  local_190 = 0;
  local_188 = 0;
  local_4 = 2;
  iVar2 = FUN_0063d950(DAT_01106d90 ^ (int)register0x00000010 - 0x290U);
  if ((*(int *)(in_ECX + 0x68) == 7) && (iVar2 != 0)) {
    for (iVar1 = *(int *)(iVar2 + 0x54); iVar1 != iVar2 + 0x60; iVar1 = *(int *)(iVar1 + 0x54)) {
      FUN_00686380(iVar1);
    }
    FUN_00686d70(&local_c8,&local_180,&local_238);
    pppuVar4 = local_130;
    if (local_130 != &local_128) {
      do {
        local_23c = 0;
        local_27c = 0;
        local_280 = PCNetwork::TeamIdentifier::vftable;
        uVar3 = FUN_00686850(pppuVar4,&local_280);
        DyconetHiveTransactionRequestMessage::ctor_dtor(uVar3);
        pppuVar4 = (undefined ***)pppuVar4[0x14];
      } while (pppuVar4 != &local_128);
    }
    if (local_1e8 != &local_1e0) {
      pppuVar4 = local_1e8;
      do {
        local_23c = 1;
        local_27c = 0;
        local_280 = PCNetwork::TeamIdentifier::vftable;
        uVar3 = FUN_00686850(pppuVar4,&local_280);
        DyconetHiveTransactionRequestMessage::ctor_dtor(uVar3);
        pppuVar4 = (undefined ***)pppuVar4[0x14];
      } while (pppuVar4 != &local_1e0);
    }
  }
  local_4._0_1_ = 1;
  FUN_006840a0();
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_006840a0();
  local_4 = 0xffffffff;
  FUN_006840a0();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_280);
  return;
}



// 006870c0  PCNetwork::TeamIdentifier::ctor_dtor

void PCNetwork::TeamIdentifier::ctor_dtor(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined **ppuStack_48;
  undefined1 uStack_44;
  uint uStack_4;
  
  if (((*(int *)(in_ECX + 0x68) == 7) && (cVar2 = FUN_0063d190(), cVar2 != '\0')) &&
     (iVar3 = FUN_0063d950(), iVar3 != 0)) {
    for (iVar1 = *(int *)(iVar3 + 0x54); iVar1 != iVar3 + 0x60; iVar1 = *(int *)(iVar1 + 0x54)) {
      iVar4 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                              &GameUser::RTTI_Type_Descriptor,0);
      if (*(int *)(iVar4 + 0x18c) != -0x80000000) {
        uStack_44 = 0;
        ppuStack_48 = vftable;
        uStack_4 = (uint)(*(int *)(iVar4 + 0x18c) != 1);
        uVar5 = FUN_00686850(iVar4 + 0x58,&ppuStack_48);
        Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar5);
      }
    }
  }
  return;
}



// 00687180  FUN_00687180

void FUN_00687180(char param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  undefined *puVar7;
  undefined4 local_68;
  float local_64;
  uint local_60;
  uint local_5c;
  undefined1 auStack_58 [68];
  int iStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47b36;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_68;
  ExceptionList = &local_c;
  iVar3 = FUN_0063d950(DAT_01106d90 ^ (uint)(auStack_58 + -0x20));
  if ((((*(int *)(in_ECX + 0x68) == 7) && (cVar2 = FUN_0063d190(), cVar2 != '\0')) && (iVar3 != 0))
     && (*(int *)(in_ECX + 0x10) == 0)) {
    local_5c = 0;
    local_60 = 0;
    local_64 = 0.0;
    local_68 = 0.0;
    if (param_1 != '\0') {
      iVar4 = *(int *)(in_ECX + 0x1058) - *(int *)(in_ECX + 0x1054);
      if (iVar4 < 1) {
        iVar4 = -iVar4;
      }
      if (2 < iVar4) {
        puVar7 = DAT_0193e424;
        if (DAT_0193e424 == (undefined *)0x0) {
          FUN_00471d60();
          if (DAT_0193e424 == (undefined *)0x0) {
            if ((DAT_0193e420 & 1) == 0) {
              DAT_0193e420 = DAT_0193e420 | 1;
              local_4 = 0;
              FUN_00473140(1,"teamBalance");
              local_4 = 0xffffffff;
            }
            DAT_0193e424 = &DAT_0193e414;
          }
          puVar7 = DAT_0193e424;
          FUN_00471d80();
        }
        cVar2 = FUN_0043e760();
        if (cVar2 != '\0') {
          FUN_00472900(puVar7,"Balance> Need team rebalance because last game was a landslide");
        }
        goto LAB_006874de;
      }
    }
    cVar2 = FUN_00684770();
    if (cVar2 == '\0') {
      if (local_5c != 0) {
        fVar1 = (float)(int)local_5c;
        if ((int)local_5c < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        local_64 = local_64 / fVar1;
      }
      if (local_60 != 0) {
        fVar1 = (float)(int)local_60;
        if ((int)local_60 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        local_68 = local_68 / fVar1;
      }
      if (local_60 < local_5c) {
        uVar5 = local_5c - local_60;
      }
      else {
        uVar5 = local_60 - local_5c;
      }
      if ((1 < uVar5) || (((local_5c != 0 && (local_60 != 0)) && (2.0 < ABS(local_64 - local_68)))))
      {
        puVar7 = DAT_0193e3e0;
        if (DAT_0193e3e0 == (undefined *)0x0) {
          FUN_00471d60();
          if (DAT_0193e3e0 == (undefined *)0x0) {
            if ((DAT_0193e420 & 4) == 0) {
              DAT_0193e420 = DAT_0193e420 | 4;
              local_4 = 2;
              FUN_00473140(1,"teamBalance");
              local_4 = 0xffffffff;
            }
            DAT_0193e3e0 = &DAT_0193e3d4;
          }
          puVar7 = DAT_0193e3e0;
          FUN_00471d80();
        }
        cVar2 = FUN_0043e760();
        if (cVar2 != '\0') {
          FUN_00472900(puVar7,
                       "Balance> Rebalancing because: %u users on team 0 [average skill %.02f], %u users on team 1 [average skill %.02f]"
                       ,local_5c,(double)local_64,local_60,(double)local_68);
        }
      }
      else {
        iVar4 = *(int *)(iVar3 + 0x54);
        puVar7 = DAT_0193e400;
        do {
          DAT_0193e400 = puVar7;
          if (iVar4 == iVar3 + 0x60) {
            if (puVar7 == (undefined *)0x0) {
              FUN_00471d60();
              if (DAT_0193e400 == (undefined *)0x0) {
                if ((DAT_0193e420 & 0x10) == 0) {
                  DAT_0193e420 = DAT_0193e420 | 0x10;
                  local_4 = 4;
                  FUN_00473140(1,"teamBalance");
                  local_4 = 0xffffffff;
                }
                DAT_0193e400 = &DAT_0193e3f4;
              }
              puVar7 = DAT_0193e400;
              FUN_00471d80();
            }
            cVar2 = FUN_0043e760();
            if (cVar2 != '\0') {
              FUN_00472900(puVar7,
                           "Balance> No need to rebalance: %u users on team 0 [average skill %.02f], %u users on team 1 [average skill %.02f]"
                           ,local_5c,(double)local_64,local_60,(double)local_68);
            }
            goto LAB_006874de;
          }
          iVar6 = __RTDynamicCast(*(undefined4 *)(iVar4 + 0x50),0,
                                  &Netlib::User::RTTI_Type_Descriptor,
                                  &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
          iVar4 = *(int *)(iVar4 + 0x54);
          Netlib::Moniker::ctor_dtor();
          cVar2 = PCNetwork::TeamIdentifier::ctor_dtor(iVar6,auStack_58);
          puVar7 = DAT_0193e400;
        } while ((cVar2 == '\0') || (iStack_14 == *(int *)(iVar6 + 0x18c)));
        puVar7 = DAT_0193e3f0;
        if (DAT_0193e3f0 == (undefined *)0x0) {
          FUN_00471d60();
          if (DAT_0193e3f0 == (undefined *)0x0) {
            if ((DAT_0193e420 & 8) == 0) {
              DAT_0193e420 = DAT_0193e420 | 8;
              local_4 = 3;
              FUN_00473140(1,"teamBalance");
              local_4 = 0xffffffff;
            }
            DAT_0193e3f0 = &DAT_0193e3e4;
          }
          puVar7 = DAT_0193e3f0;
          FUN_00471d80();
        }
        cVar2 = FUN_0043e760();
        if (cVar2 != '\0') {
          FUN_00472900(puVar7,"Balance> Need to rebalance...party split found");
        }
      }
    }
    else {
      puVar7 = DAT_0193e410;
      if (DAT_0193e410 == (undefined *)0x0) {
        FUN_00471d60();
        if (DAT_0193e410 == (undefined *)0x0) {
          if ((DAT_0193e420 & 2) == 0) {
            DAT_0193e420 = DAT_0193e420 | 2;
            local_4 = 1;
            FUN_00473140(1,"teamBalance");
            local_4 = 0xffffffff;
          }
          DAT_0193e410 = &DAT_0193e404;
        }
        puVar7 = DAT_0193e410;
        FUN_00471d80();
      }
      cVar2 = FUN_0043e760();
      if (cVar2 != '\0') {
        FUN_00472900(puVar7,"Balance> Need team rebalance because a user is not on any team");
      }
    }
  }
LAB_006874de:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_68);
  return;
}



// 00687630  PCNetwork::TeamIdentifier::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0068788a) */

void PCNetwork::TeamIdentifier::ctor_dtor(void)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  undefined *puVar6;
  int iVar7;
  undefined1 auStack_1b4 [2];
  undefined1 auStack_1b2 [28];
  bool local_196;
  char local_195;
  float fStack_194;
  float local_190;
  float local_18c;
  uint local_188;
  int local_184;
  uint local_180;
  uint local_17c;
  int local_178;
  float local_174;
  int local_170;
  float local_16c;
  uint local_164;
  undefined **ppuStack_160;
  undefined1 uStack_15c;
  uint uStack_11c;
  undefined **ppuStack_118;
  undefined1 uStack_114;
  int iStack_d4;
  undefined **ppuStack_d0;
  undefined1 uStack_cc;
  int iStack_8c;
  uint local_84;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  local_44 = 0xffffffff;
  puStack_48 = &LAB_00e47b7c;
  local_4c = ExceptionList;
  local_84 = DAT_01106d90 ^ (uint)auStack_1b4;
  ExceptionList = &local_4c;
  iVar3 = FUN_0063d950(DAT_01106d90 ^ (uint)(auStack_1b4 + -0xc));
  local_170 = iVar3;
  if (((*(int *)(in_ECX + 0x68) == 7) && (iVar3 != 0)) && (*(int *)(in_ECX + 0x10) == 0)) {
    local_17c = 0;
    local_180 = 0;
    local_190 = 0.0;
    local_18c = 0.0;
    FUN_00684770(&local_17c,&local_180,&local_190,&local_18c);
    if (local_17c <= local_180) {
      local_188 = local_180 - local_17c;
    }
    else {
      local_188 = local_17c - local_180;
    }
    local_196 = local_17c > local_180;
    if (1 < local_188) {
      puVar6 = DAT_0193e448;
      if (DAT_0193e448 == (undefined *)0x0) {
        FUN_00471d60();
        if (DAT_0193e448 == (undefined *)0x0) {
          if ((DAT_0193e444 & 1) == 0) {
            DAT_0193e444 = DAT_0193e444 | 1;
            local_44 = 0;
            FUN_00473140(1,"teamBalance");
            local_44 = 0xffffffff;
          }
          DAT_0193e448 = &DAT_0193e438;
        }
        puVar6 = DAT_0193e448;
        FUN_00471d80();
      }
      cVar2 = FUN_0043e760();
      if (cVar2 != '\0') {
        FUN_00472900(puVar6,
                     "Balance> Teams need rebalancing between rounds; %u users on team 0, %u users on team 1"
                     ,local_17c,local_180);
      }
      iVar4 = iVar3 + 0x60;
      local_164 = (uint)(local_196 != false);
      do {
        if (local_190 <= local_18c) {
          local_174 = local_18c - local_190;
        }
        else {
          local_174 = local_190 - local_18c;
        }
        iVar3 = *(int *)(iVar3 + 0x54);
        local_184 = 0;
        local_16c = 0.0;
        local_178 = 0;
        local_195 = '\0';
        if (iVar3 != iVar4) {
          do {
            iVar4 = __RTDynamicCast(*(undefined4 *)(iVar3 + 0x50),0,
                                    &Netlib::User::RTTI_Type_Descriptor,
                                    &GameUser::RTTI_Type_Descriptor,0);
            iVar3 = *(int *)(iVar3 + 0x54);
            ppuStack_d0 = vftable;
            if (iVar4 == -0x148) {
              piVar5 = (int *)0x0;
            }
            else {
              piVar5 = (int *)(iVar4 + 0x18c);
            }
            iStack_8c = *piVar5;
            uStack_cc = 0;
            if (iStack_8c == 0) {
              if (local_196 != false) goto LAB_00687861;
            }
            else if ((iStack_8c == 1) && (local_196 == false)) {
LAB_00687861:
              iVar7 = *(int *)(iVar4 + 0x134);
              if (iVar7 == -0x80000000) {
                iVar7 = 8;
              }
              fVar1 = (float)(iVar7 * 2);
              if (iVar7 * 2 < 0) {
                fVar1 = fVar1 + 4.2949673e+09;
              }
              ppuStack_118 = vftable;
              fStack_194 = ABS(local_174 / (float)(local_188 >> 1) - fVar1);
              iStack_d4 = -0x80000000;
              uStack_114 = 0;
              cVar2 = ctor_dtor(iVar4,&ppuStack_118);
              if ((cVar2 == '\0') || (iStack_d4 != *(int *)(iVar4 + 0x18c))) {
                cVar2 = '\0';
              }
              else {
                cVar2 = '\x01';
              }
              if (local_184 == 0) {
LAB_00687938:
                local_16c = fStack_194;
                local_195 = cVar2;
                local_184 = iVar4;
                local_178 = iVar7;
              }
              else if (local_16c <= fStack_194) {
                if ((local_195 != '\0') && (cVar2 == '\0')) goto LAB_00687938;
              }
              else if ((cVar2 == '\0') || (local_195 != '\0')) goto LAB_00687938;
            }
            iVar4 = local_170 + 0x60;
          } while (iVar3 != iVar4);
        }
        iVar3 = local_178;
        uStack_11c = local_164;
        uStack_15c = 0;
        ppuStack_160 = vftable;
        FUN_00686850(local_184 + 0x58);
        Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor();
        if (local_196 == false) {
          fStack_194 = (float)iVar3;
          if (iVar3 < 0) {
            fStack_194 = fStack_194 + 4.2949673e+09;
          }
          local_18c = local_18c - fStack_194;
          local_190 = fStack_194 + local_190;
        }
        else {
          fStack_194 = (float)iVar3;
          if (iVar3 < 0) {
            fStack_194 = fStack_194 + 4.2949673e+09;
          }
          local_190 = local_190 - fStack_194;
          local_18c = fStack_194 + local_18c;
        }
        local_188 = local_188 - 2;
        piVar5 = DAT_0193e434;
        if (DAT_0193e434 == (int *)0x0) {
          FUN_00471d60();
          if (DAT_0193e434 == (int *)0x0) {
            if ((DAT_0193e444 & 2) == 0) {
              DAT_0193e444 = DAT_0193e444 | 2;
              local_44 = 1;
              FUN_00473140(1,"teamBalance");
              local_44 = 0xffffffff;
            }
            DAT_0193e434 = &DAT_0193e428;
          }
          piVar5 = DAT_0193e434;
          FUN_00471d80();
        }
        iVar3 = *piVar5;
        if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
            (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
          FUN_00472900(piVar5,
                       "Balance> Moved UserID%0x [skill %u] to team %d; team 0 total skill is now %.02f, team 1 total skill is now %.02f"
                       ,*(undefined4 *)(local_184 + 0xa0),*(undefined4 *)(local_184 + 0xa4),
                       local_178);
        }
        if (local_188 < 2) break;
        iVar3 = local_170;
      } while( true );
    }
  }
  ExceptionList = local_4c;
  __security_check_cookie(local_84 ^ (uint)auStack_1b4);
  return;
}



// 00687b00  PCNetwork::TeamIdentifier::ctor_dtor

void PCNetwork::TeamIdentifier::ctor_dtor(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 local_b90;
  int iStack_b8c;
  int local_b84;
  uint local_b80;
  int local_b7c;
  undefined **ppuStack_b78;
  undefined1 uStack_b74;
  undefined4 uStack_b34;
  undefined1 local_b30 [32];
  undefined1 local_b10 [4];
  undefined1 local_b0c [76];
  undefined4 local_ac0 [364];
  undefined1 local_510 [72];
  int aiStack_4c8 [302];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int *piStack_4;
  
  piStack_4 = (int *)0xffffffff;
  puStack_8 = &LAB_00e47bbe;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_b90;
  ExceptionList = &local_c;
  iVar3 = FUN_0063d950(DAT_01106d90 ^ (uint)(local_b30 + -0x70));
  if ((((*(int *)(in_ECX + 0x68) == 7) && (cVar2 = FUN_0063d190(), cVar2 != '\0')) && (iVar3 != 0))
     && ((*(int *)(in_ECX + 0xf60) == 0 || (*(int *)(in_ECX + 0xf60) == 1)))) {
    iVar6 = *(int *)(iVar3 + 0xc0);
    uVar9 = iVar6 + 1U >> 1;
    local_b84 = iVar6;
    local_b80 = uVar9;
    _vector_constructor_iterator_(local_b10,0x60,0x10,(_func_void_ptr_void_ptr *)&LAB_00680c50);
    iVar11 = *(int *)(iVar3 + 0x54);
    local_b7c = iVar3 + 0x60;
    _vector_constructor_iterator_(local_510,0x50,0x10,(_func_void_ptr_void_ptr *)&LAB_0042ded0);
    if (iVar11 != iVar3 + 0x60) {
      local_b90 = local_b0c;
      do {
        puVar10 = local_b90;
        iVar3 = __RTDynamicCast(*(undefined4 *)(iVar11 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor
                                ,&GameUser::RTTI_Type_Descriptor,0);
        iVar11 = *(int *)(iVar11 + 0x54);
        if (iVar3 == -0x58) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = (undefined4 *)(iVar3 + 0xa0);
        }
        *(undefined4 *)(puVar10 + 0x44) = *puVar5;
        *(undefined4 *)(puVar10 + 0x48) = puVar5[1];
        *puVar10 = 0;
        iVar6 = *(int *)(iVar3 + 0x134);
        if (iVar6 == -0x80000000) {
          iVar6 = 8;
        }
        *(int *)(puVar10 + 0x4c) = iVar6;
        iVar6 = 0;
        bVar1 = false;
        if ((*(int *)(iVar3 + 0x240) == 0) && (*(int *)(iVar3 + 0x244) == -0x80000000)) {
          *(undefined4 *)(puVar10 + 0x54) = 0xffffffff;
        }
        else {
          piVar7 = aiStack_4c8;
          do {
            if (bVar1) break;
            if ((*piVar7 == 0) && (piVar7[1] == -0x80000000)) {
              if (iVar3 == -0x1f8) {
                piVar8 = (int *)0x0;
              }
              else {
                piVar8 = (int *)(iVar3 + 0x240);
              }
              *piVar7 = *piVar8;
              piVar7[1] = piVar8[1];
              *(undefined1 *)(piVar7 + -0x11) = 0;
              bVar1 = true;
            }
            else {
              if (iVar3 == -0x1f8) {
                piVar8 = (int *)0x0;
              }
              else {
                piVar8 = (int *)(iVar3 + 0x240);
              }
              if ((*piVar7 == *piVar8) && (piVar7[1] == piVar8[1])) {
                bVar1 = true;
              }
              else {
                iVar6 = iVar6 + 1;
                piVar7 = piVar7 + 0x14;
              }
            }
            puVar10 = local_b90;
          } while (iVar6 < 0x10);
          *(int *)(puVar10 + 0x54) = iVar6;
        }
        local_b90 = puVar10 + 0x60;
        iStack_b8c = iVar11;
      } while (iVar11 != local_b7c);
      iVar6 = local_b84;
      uVar9 = local_b80;
    }
    FUN_00680bd0(iVar6,local_b10,uVar9,0,local_b30,0,0xffffffff);
    if (iVar6 != 0) {
      puVar5 = local_ac0;
      do {
        piVar7 = DAT_0193e45c;
        if (DAT_0193e45c == (int *)0x0) {
          FUN_00471d60();
          if (DAT_0193e45c == (int *)0x0) {
            if ((DAT_0193e458 & 1) == 0) {
              DAT_0193e458 = DAT_0193e458 | 1;
              piStack_4 = DAT_0193e45c;
              FUN_00473140(1,"teamBalance");
              piStack_4 = (int *)0xffffffff;
            }
            DAT_0193e45c = &DAT_0193e44c;
          }
          piVar7 = DAT_0193e45c;
          FUN_00471d80();
        }
        iVar3 = *piVar7;
        if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
            (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar7[1])) {
          FUN_00472900(piVar7,"Balance> UserID%0x [skill %u, party %d] is on team %d",puVar5[-2],
                       puVar5[-1],*puVar5,puVar5[2],puVar5[1]);
        }
        uStack_b34 = puVar5[1];
        uStack_b74 = 0;
        ppuStack_b78 = vftable;
        uVar4 = FUN_00686850(puVar5 + -0x14,&ppuStack_b78);
        FUN_0064b460(uVar4);
        puVar5 = puVar5 + 0x18;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_b90);
  return;
}



// 00687e20  PCNetwork::TeamIdentifier::ctor_dtor

void PCNetwork::TeamIdentifier::ctor_dtor(char param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined *puVar8;
  float fVar9;
  int iVar10;
  undefined4 uStack_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  int local_2ec;
  float local_2e8;
  float local_2e4;
  undefined **ppuStack_2e0;
  undefined1 uStack_2dc;
  undefined4 uStack_29c;
  undefined **ppuStack_298;
  undefined1 uStack_294;
  undefined4 uStack_254;
  undefined **ppuStack_250;
  undefined1 uStack_24c;
  undefined4 uStack_20c;
  undefined **ppuStack_208;
  undefined1 uStack_204;
  undefined4 uStack_1c4;
  undefined **ppuStack_1c0;
  undefined1 uStack_1bc;
  undefined4 uStack_17c;
  undefined **ppuStack_178;
  undefined1 uStack_174;
  undefined4 uStack_134;
  undefined **ppuStack_130;
  undefined1 uStack_12c;
  undefined4 uStack_ec;
  undefined **ppuStack_e8;
  undefined1 uStack_e4;
  undefined4 uStack_a4;
  undefined **ppuStack_a0;
  undefined1 uStack_9c;
  int iStack_5c;
  undefined **ppuStack_58;
  undefined1 uStack_54;
  int iStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47c62;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_300;
  ExceptionList = &local_c;
  local_2ec = in_ECX;
  iVar5 = FUN_0063d950(DAT_01106d90 ^ (int)register0x00000010 - 0x310U);
  if (((*(int *)(in_ECX + 0x68) == 7) && (cVar4 = FUN_0063d190(), cVar4 != '\0')) && (iVar5 != 0)) {
    local_2f0 = 0.0;
    local_2f4 = 0.0;
    local_2fc = 0.0;
    local_2f8 = 0.0;
    cVar4 = FUN_00684770(&local_2f0,&local_2f4,&local_2fc,&local_2f8);
    if (cVar4 != '\0') {
      fVar9 = *(float *)(iVar5 + 0x54);
      local_2e4 = (float)(iVar5 + 0x60);
      if (local_2f0 != 0.0) {
        local_2e8 = local_2f0;
        fVar3 = (float)(int)local_2f0;
        if ((int)local_2f0 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        local_2fc = local_2fc / fVar3;
      }
      if (local_2f4 != 0.0) {
        local_2e8 = local_2f4;
        fVar3 = (float)(int)local_2f4;
        if ((int)local_2f4 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        local_2f8 = local_2f8 / fVar3;
      }
      if (fVar9 != local_2e4) {
        do {
          fVar3 = local_2f0;
          iVar5 = __RTDynamicCast(*(undefined4 *)((int)fVar9 + 0x50),0,
                                  &Netlib::User::RTTI_Type_Descriptor,
                                  &GameUser::RTTI_Type_Descriptor,0);
          local_2e8 = *(float *)((int)fVar9 + 0x54);
          ppuStack_58 = vftable;
          if (iVar5 == -0x148) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)(iVar5 + 0x18c);
          }
          iStack_14 = *piVar6;
          uStack_54 = 0;
          if ((iStack_14 == -0x80000000) || ((iStack_14 != 0 && (iStack_14 != 1)))) {
            iVar10 = *(int *)(iVar5 + 0x134);
            if (iVar10 == -0x80000000) {
              iVar10 = 8;
            }
            if ((uint)local_2f4 < (uint)fVar3) {
              piVar6 = DAT_0193e4e0;
              if (DAT_0193e4e0 == (int *)0x0) {
                FUN_00471d60();
                if (DAT_0193e4e0 == (int *)0x0) {
                  if ((DAT_0193e4dc & 1) == 0) {
                    DAT_0193e4dc = DAT_0193e4dc | 1;
                    uStack_4 = 0;
                    FUN_00473140(1,"teamBalance");
                    uStack_4 = 0xffffffff;
                  }
                  DAT_0193e4e0 = &DAT_0193e4d0;
                }
                piVar6 = DAT_0193e4e0;
                FUN_00471d80();
              }
              iVar1 = *piVar6;
              if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
                  (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
                FUN_00472900(piVar6,"Balance> UserID%0x [skill %u] added to team 1",
                             *(undefined4 *)(iVar5 + 0xa0),*(undefined4 *)(iVar5 + 0xa4),iVar10);
              }
              uStack_20c = 1;
              uStack_24c = 0;
              ppuStack_250 = vftable;
              uVar7 = FUN_00686850(iVar5 + 0x58,&ppuStack_250);
              Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar7);
              fVar9 = (float)(int)local_2f4;
              if ((int)local_2f4 < 0) {
                fVar9 = fVar9 + 4.2949673e+09;
              }
              fVar3 = (float)iVar10;
              if (iVar10 < 0) {
                fVar3 = fVar3 + 4.2949673e+09;
              }
              fVar3 = fVar3 + fVar9 * local_2f8;
              local_2f8 = (float)((int)local_2f4 + 1);
              uStack_300 = (float)((int)local_2f4 + 1);
LAB_006887c9:
              if ((int)uStack_300 < 0) {
                local_2f8 = local_2f8 + 4.2949673e+09;
              }
LAB_006887d3:
              local_2f8 = fVar3 / local_2f8;
              local_2f4 = uStack_300;
            }
            else {
              if ((uint)fVar3 < (uint)local_2f4) {
                puVar8 = DAT_0193e4cc;
                if (DAT_0193e4cc == (undefined *)0x0) {
                  FUN_00471d60();
                  if (DAT_0193e4cc == (undefined *)0x0) {
                    if ((DAT_0193e4dc & 2) == 0) {
                      DAT_0193e4dc = DAT_0193e4dc | 2;
                      uStack_4 = 1;
                      FUN_00473140(1,"teamBalance");
                      uStack_4 = 0xffffffff;
                    }
                    DAT_0193e4cc = &DAT_0193e4c0;
                  }
                  puVar8 = DAT_0193e4cc;
                  FUN_00471d80();
                }
                cVar4 = FUN_0043e760();
                if (cVar4 != '\0') {
                  FUN_00472900(puVar8,"Balance> UserID%0x [skill %u] added to team 0",
                               *(undefined4 *)(iVar5 + 0xa0),*(undefined4 *)(iVar5 + 0xa4),iVar10);
                }
                uStack_ec = 0;
                uStack_12c = 0;
                ppuStack_130 = vftable;
                uVar7 = FUN_00686850(iVar5 + 0x58,&ppuStack_130);
                Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar7);
                fVar9 = (float)(int)local_2f0;
                uStack_300 = (float)((int)local_2f0 + 1);
                if ((int)local_2f0 < 0) {
                  fVar9 = fVar9 + 4.2949673e+09;
                }
                fVar3 = (float)iVar10;
                if (iVar10 < 0) {
                  fVar3 = fVar3 + 4.2949673e+09;
                }
                fVar3 = fVar3 + fVar9 * local_2fc;
                local_2fc = (float)(int)uStack_300;
              }
              else {
                iVar1 = *(int *)(local_2ec + 0x1058);
                iVar2 = *(int *)(local_2ec + 0x1054);
                iStack_5c = -0x80000000;
                uStack_9c = 0;
                ppuStack_a0 = vftable;
                cVar4 = ctor_dtor(iVar5,&ppuStack_a0);
                if (cVar4 == '\0') {
                  if (param_1 != '\0') {
                    if ((uint)(iVar1 - iVar2) < 3) {
                      if (2 < (uint)(iVar2 - iVar1)) {
                        puVar8 = DAT_0193e48c;
                        if (DAT_0193e48c == (undefined *)0x0) {
                          FUN_00471d60();
                          if (DAT_0193e48c == (undefined *)0x0) {
                            if ((DAT_0193e4dc & 0x20) == 0) {
                              DAT_0193e4dc = DAT_0193e4dc | 0x20;
                              uStack_4 = 5;
                              FUN_00473140(1,"teamBalance");
                              uStack_4 = 0xffffffff;
                            }
                            DAT_0193e48c = &DAT_0193e480;
                          }
                          puVar8 = DAT_0193e48c;
                          FUN_00471d80();
                        }
                        cVar4 = FUN_0043e760();
                        if (cVar4 != '\0') {
                          FUN_00472900(puVar8,"Balance> UserID%0x [skill %u] added to team 0",
                                       *(undefined4 *)(iVar5 + 0xa0),*(undefined4 *)(iVar5 + 0xa4),
                                       iVar10);
                        }
                        uStack_134 = 0;
                        uStack_174 = 0;
                        ppuStack_178 = vftable;
                        uVar7 = FUN_00686850(iVar5 + 0x58,&ppuStack_178);
                        Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar7);
                        fVar9 = (float)(int)local_2f0;
                        uStack_300 = (float)((int)local_2f0 + 1);
                        if ((int)local_2f0 < 0) {
                          fVar9 = fVar9 + 4.2949673e+09;
                        }
                        fVar3 = (float)iVar10;
                        if (iVar10 < 0) {
                          fVar3 = fVar3 + 4.2949673e+09;
                        }
                        fVar3 = fVar3 + fVar9 * local_2fc;
                        local_2fc = (float)(int)uStack_300;
                        goto LAB_006888e6;
                      }
                      goto LAB_00688662;
                    }
                    puVar8 = DAT_0193e49c;
                    if (DAT_0193e49c == (undefined *)0x0) {
                      FUN_00471d60();
                      if (DAT_0193e49c == (undefined *)0x0) {
                        if ((DAT_0193e4dc & 0x10) == 0) {
                          DAT_0193e4dc = DAT_0193e4dc | 0x10;
                          uStack_4 = 4;
                          FUN_00473140(1,"teamBalance");
                          uStack_4 = 0xffffffff;
                        }
                        DAT_0193e49c = &DAT_0193e490;
                      }
                      puVar8 = DAT_0193e49c;
                      FUN_00471d80();
                    }
                    cVar4 = FUN_0043e760();
                    if (cVar4 != '\0') {
                      FUN_00472900(puVar8,"Balance> UserID%0x [skill %u] added to team 1",
                                   *(undefined4 *)(iVar5 + 0xa0),*(undefined4 *)(iVar5 + 0xa4),
                                   iVar10);
                    }
                    uStack_1c4 = 1;
                    uStack_204 = 0;
                    ppuStack_208 = vftable;
                    uVar7 = FUN_00686850(iVar5 + 0x58,&ppuStack_208);
                    Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar7);
                    fVar9 = (float)(int)local_2f4;
                    uStack_300 = (float)((int)local_2f4 + 1);
                    if ((int)local_2f4 < 0) {
                      fVar9 = fVar9 + 4.2949673e+09;
                    }
                    fVar3 = (float)iVar10;
                    if (iVar10 < 0) {
                      fVar3 = fVar3 + 4.2949673e+09;
                    }
                    fVar3 = fVar3 + fVar9 * local_2f8;
                    local_2f8 = (float)(int)uStack_300;
                    if ((int)uStack_300 < 0) {
                      local_2f8 = fVar3 / (local_2f8 + 4.2949673e+09);
                      local_2f4 = uStack_300;
                      goto LAB_006888f8;
                    }
                    goto LAB_006887d3;
                  }
LAB_00688662:
                  if (local_2fc < local_2f8) {
                    uStack_300 = (float)iVar10;
                    if (iVar10 < 0) {
                      uStack_300 = uStack_300 + 4.2949673e+09;
                    }
                    if (local_2fc <= uStack_300) goto LAB_006886a0;
LAB_006886da:
                    puVar8 = DAT_0193e47c;
                    if (DAT_0193e47c == (undefined *)0x0) {
                      FUN_00471d60();
                      if (DAT_0193e47c == (undefined *)0x0) {
                        if ((DAT_0193e4dc & 0x40) == 0) {
                          DAT_0193e4dc = DAT_0193e4dc | 0x40;
                          uStack_4 = 6;
                          FUN_00473140(1,"teamBalance");
                          uStack_4 = 0xffffffff;
                        }
                        DAT_0193e47c = &DAT_0193e470;
                      }
                      puVar8 = DAT_0193e47c;
                      FUN_00471d80();
                    }
                    cVar4 = FUN_0043e760();
                    if (cVar4 != '\0') {
                      FUN_00472900(puVar8,"Balance> UserID%0x [skill %u] added to team 1",
                                   *(undefined4 *)(iVar5 + 0xa0),*(undefined4 *)(iVar5 + 0xa4),
                                   iVar10);
                    }
                    uStack_a4 = 1;
                    uStack_e4 = 0;
                    ppuStack_e8 = vftable;
                    uVar7 = FUN_00686850(iVar5 + 0x58,&ppuStack_e8);
                    Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar7);
                    fVar9 = (float)(int)local_2f4;
                    if ((int)local_2f4 < 0) {
                      fVar9 = fVar9 + 4.2949673e+09;
                    }
                    fVar3 = fVar9 * local_2f8 + uStack_300;
                    local_2f8 = (float)((int)local_2f4 + 1);
                    uStack_300 = (float)((int)local_2f4 + 1);
                    goto LAB_006887c9;
                  }
LAB_006886a0:
                  if (local_2f8 < local_2fc) {
                    uStack_300 = (float)iVar10;
                    if (iVar10 < 0) {
                      uStack_300 = uStack_300 + 4.2949673e+09;
                    }
                    if (local_2f8 <= uStack_300) goto LAB_006886da;
                  }
                  puVar8 = DAT_0193e46c;
                  if (DAT_0193e46c == (undefined *)0x0) {
                    FUN_00471d60();
                    if (DAT_0193e46c == (undefined *)0x0) {
                      if ((DAT_0193e4dc & 0x80) == 0) {
                        DAT_0193e4dc = DAT_0193e4dc | 0x80;
                        uStack_4 = 7;
                        FUN_00473140(1,"teamBalance");
                        uStack_4 = 0xffffffff;
                      }
                      DAT_0193e46c = &DAT_0193e460;
                    }
                    puVar8 = DAT_0193e46c;
                    FUN_00471d80();
                  }
                  cVar4 = FUN_0043e760();
                  if (cVar4 != '\0') {
                    FUN_00472900(puVar8,"Balance> UserID%0x [skill %u] added to team 0",
                                 *(undefined4 *)(iVar5 + 0xa0),*(undefined4 *)(iVar5 + 0xa4),iVar10)
                    ;
                  }
                  uStack_17c = 0;
                  uStack_1bc = 0;
                  ppuStack_1c0 = vftable;
                  uVar7 = FUN_00686850(iVar5 + 0x58,&ppuStack_1c0);
                  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar7);
                  fVar9 = (float)(int)local_2f0;
                  uStack_300 = (float)((int)local_2f0 + 1);
                  if ((int)local_2f0 < 0) {
                    fVar9 = fVar9 + 4.2949673e+09;
                  }
                  fVar3 = (float)iVar10;
                  if (iVar10 < 0) {
                    fVar3 = fVar3 + 4.2949673e+09;
                  }
                  fVar3 = fVar3 + fVar9 * local_2fc;
                  local_2fc = (float)(int)uStack_300;
                }
                else {
                  if (iStack_5c != 0) {
                    puVar8 = DAT_0193e4ac;
                    if (DAT_0193e4ac == (undefined *)0x0) {
                      FUN_00471d60();
                      if (DAT_0193e4ac == (undefined *)0x0) {
                        if ((DAT_0193e4dc & 8) == 0) {
                          DAT_0193e4dc = DAT_0193e4dc | 8;
                          uStack_4 = 3;
                          FUN_00473140(1,"teamBalance");
                          uStack_4 = 0xffffffff;
                        }
                        DAT_0193e4ac = &DAT_0193e4a0;
                      }
                      puVar8 = DAT_0193e4ac;
                      FUN_00471d80();
                    }
                    cVar4 = FUN_0043e760();
                    if (cVar4 != '\0') {
                      FUN_00472900(puVar8,"Balance> UserID%0x [skill %u] added to team 1",
                                   *(undefined4 *)(iVar5 + 0xa0),*(undefined4 *)(iVar5 + 0xa4),
                                   iVar10);
                    }
                    uStack_254 = 1;
                    uStack_294 = 0;
                    ppuStack_298 = vftable;
                    uVar7 = FUN_00686850(iVar5 + 0x58,&ppuStack_298);
                    Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar7);
                    fVar9 = (float)(int)local_2f4;
                    if ((int)local_2f4 < 0) {
                      fVar9 = fVar9 + 4.2949673e+09;
                    }
                    fVar3 = (float)iVar10;
                    if (iVar10 < 0) {
                      fVar3 = fVar3 + 4.2949673e+09;
                    }
                    fVar3 = fVar3 + fVar9 * local_2f8;
                    local_2f8 = (float)((int)local_2f4 + 1);
                    uStack_300 = (float)((int)local_2f4 + 1);
                    goto LAB_006887c9;
                  }
                  puVar8 = DAT_0193e4bc;
                  if (DAT_0193e4bc == (undefined *)0x0) {
                    FUN_00471d60();
                    if (DAT_0193e4bc == (undefined *)0x0) {
                      if ((DAT_0193e4dc & 4) == 0) {
                        DAT_0193e4dc = DAT_0193e4dc | 4;
                        uStack_4 = 2;
                        FUN_00473140(1,"teamBalance");
                        uStack_4 = 0xffffffff;
                      }
                      DAT_0193e4bc = &DAT_0193e4b0;
                    }
                    puVar8 = DAT_0193e4bc;
                    FUN_00471d80();
                  }
                  cVar4 = FUN_0043e760();
                  if (cVar4 != '\0') {
                    FUN_00472900(puVar8,"Balance> UserID%0x [skill %u] added to team 0",
                                 *(undefined4 *)(iVar5 + 0xa0),*(undefined4 *)(iVar5 + 0xa4),iVar10)
                    ;
                  }
                  uStack_29c = 0;
                  uStack_2dc = 0;
                  ppuStack_2e0 = vftable;
                  uVar7 = FUN_00686850(iVar5 + 0x58,&ppuStack_2e0);
                  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar7);
                  fVar9 = (float)(int)local_2f0;
                  uStack_300 = (float)((int)local_2f0 + 1);
                  if ((int)local_2f0 < 0) {
                    fVar9 = fVar9 + 4.2949673e+09;
                  }
                  fVar3 = (float)iVar10;
                  if (iVar10 < 0) {
                    fVar3 = fVar3 + 4.2949673e+09;
                  }
                  fVar3 = fVar3 + fVar9 * local_2fc;
                  local_2fc = (float)(int)uStack_300;
                }
              }
LAB_006888e6:
              if ((int)uStack_300 < 0) {
                local_2fc = local_2fc + 4.2949673e+09;
              }
              local_2fc = fVar3 / local_2fc;
              local_2f0 = uStack_300;
            }
          }
LAB_006888f8:
          if (local_2e8 == local_2e4) break;
          fVar9 = local_2e8;
        } while( true );
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_300);
  return;
}



// 00688930  PCNetwork::GameConnection::vf0C

void PCNetwork::GameConnection::vf0C(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1138) = 0;
  *(undefined4 *)(in_ECX + 0x113c) = 0;
  DAT_0153b258 = 0;
  if (*(char *)(in_ECX + 0x1158) != '\0') {
    FUN_00686920();
  }
  Netlib::DyconetConnection::vf0C();
  return;
}



// 00688960  PCNetwork::GameConnection::vf12

void PCNetwork::GameConnection::vf12(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  Netlib::DyconetConnection::vf12(param_1);
  if (in_ECX == -0xdb8) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(in_ECX + 0xdfc);
  }
  if ((*(int *)(param_1 + 0xec) != *piVar1) && (*(char *)(in_ECX + 0x1158) != '\0')) {
    FUN_00686a40(param_1 + 0x58);
  }
  return;
}



// 006889b0  PCNetwork::GameConnection::vf13

void PCNetwork::GameConnection::vf13(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  Netlib::DyconetConnection::vf13(param_1);
  if (in_ECX == -0xdb8) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(in_ECX + 0xdfc);
  }
  if ((*(int *)(param_1 + 0xec) != *piVar1) && (*(char *)(in_ECX + 0x1158) != '\0')) {
    FUN_00686ba0(param_1 + 0x58);
  }
  return;
}



// 00688a00  PCNetwork::GameConnection::vf14

undefined4 PCNetwork::GameConnection::vf14(int param_1)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  
  cVar1 = (**(code **)(*DAT_01278c80 + 8))(param_1);
  if (cVar1 != '\0') {
    return 1;
  }
  piVar2 = *(int **)(in_ECX + 0xfac);
  if (piVar2 != *(int **)(in_ECX + 0xfb0)) {
    do {
      if ((*piVar2 == *(int *)(param_1 + 0x48)) && (piVar2[1] == *(int *)(param_1 + 0x4c))) {
        return 1;
      }
      piVar2 = piVar2 + 2;
    } while (piVar2 != *(int **)(in_ECX + 0xfb0));
  }
  return 0;
}



// 00688a60  FUN_00688a60

undefined1 FUN_00688a60(void)

{
  char cVar1;
  
  cVar1 = FUN_0063d190();
  if (cVar1 == '\0') {
    return 0;
  }
  PCNetwork::TeamIdentifier::ctor_dtor();
  return 1;
}



// 00688a80  PCNetwork::TeamIdentifier::ctor_dtor

void PCNetwork::TeamIdentifier::ctor_dtor(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int *piVar3;
  undefined1 *puVar4;
  undefined4 local_a0;
  undefined1 local_9c;
  undefined4 local_5c;
  undefined1 local_58 [68];
  int local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47c9e;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_a0;
  ExceptionList = &local_c;
  piVar3 = DAT_0193e4f4;
  if (DAT_0193e4f4 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(local_58 + -0x54));
    if (DAT_0193e4f4 == (int *)0x0) {
      if ((DAT_0193e4f0 & 1) == 0) {
        DAT_0193e4f0 = DAT_0193e4f0 | 1;
        local_4 = 0;
        FUN_00473140(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e4f4 = &DAT_0193e4e4;
    }
    piVar3 = DAT_0193e4f4;
    FUN_00471d80();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    FUN_00472900(piVar3,"%s: received game user create request",*(undefined4 *)(in_ECX + 0x6f8));
  }
  puVar4 = local_58;
  FUN_0063d480(puVar4);
  Netlib::Moniker::ctor_dtor(puVar4);
  if (((*(int *)(in_ECX + 0xf60) == 0) || (*(int *)(in_ECX + 0xf60) == 1)) &&
     (local_14 != -0x80000000)) {
    local_5c = 0x80000000;
    local_9c = 0;
    local_a0 = vftable;
    uVar2 = FUN_006866e0(param_1 + 0x10,local_58,param_1 + 0x60,param_1 + 0xa8,param_1 + 0xac,
                         param_1 + 0xec,0,&local_a0,param_1 + 0xf0,param_1 + 0x138,param_1 + 0x13c,0
                         ,0,0,param_1 + 0x140,0);
    FUN_0064b460(uVar2);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_a0);
  return;
}



// 00688c20  FUN_00688c20

uint FUN_00688c20(int param_1,int param_2)

{
  int *in_EAX;
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0xf8c);
  do {
    if (iVar2 == *(int *)(in_ECX + 0xf90)) {
      return (uint)in_EAX & 0xffffff00;
    }
    if (param_1 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(param_1 + 0x48);
    }
    if ((*(int *)(iVar2 + 0x48) == *piVar1) && (*(int *)(iVar2 + 0x4c) == piVar1[1])) {
      if (param_2 == 0) {
        in_EAX = (int *)0x0;
      }
      else {
        in_EAX = (int *)(param_2 + 0x48);
      }
      if ((*(int *)(iVar2 + 0x98) == *in_EAX) && (*(int *)(iVar2 + 0x9c) == in_EAX[1]))
      goto LAB_00688ccb;
    }
    if (param_2 == 0) {
      in_EAX = (int *)0x0;
    }
    else {
      in_EAX = (int *)(param_2 + 0x48);
    }
    if ((*(int *)(iVar2 + 0x48) == *in_EAX) && (*(int *)(iVar2 + 0x4c) == in_EAX[1])) {
      if (param_1 == 0) {
        in_EAX = (int *)0x0;
      }
      else {
        in_EAX = (int *)(param_1 + 0x48);
      }
      if ((*(int *)(iVar2 + 0x98) == *in_EAX) && (*(int *)(iVar2 + 0x9c) == in_EAX[1])) {
LAB_00688ccb:
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
    }
    iVar2 = iVar2 + 0xa0;
  } while( true );
}



// 00688d80  FUN_00688d80

void FUN_00688d80(void)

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



// 00688db0  FUN_00688db0

undefined4 * FUN_00688db0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e47cd0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)param_1 + 0x15) == '\0') {
    puVar1 = (undefined4 *)
             std::bad_alloc::ctor_dtor
                       (local_18,param_2,local_18,param_1 + 3,*(undefined1 *)(param_1 + 5));
    if (*(char *)((int)local_18 + 0x15) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_00688db0(*param_1,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_00688db0(param_1[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// 00688e4d  Catch_All@00688e4d

void Catch_All_00688e4d(void)

{
  int unaff_EBP;
  
  FUN_0067c6f0(*(undefined4 *)(unaff_EBP + -0x14));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00688e70  std::bad_alloc::ctor_dtor

undefined4 *
std::bad_alloc::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x80,DAT_0193e158);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010ff5f8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[2] = param_3;
  puVar1[1] = param_2;
  Netlib::Moniker::ctor_dtor(param_4);
  *(undefined1 *)(puVar1 + 0x1e) = param_5;
  *(undefined1 *)((int)puVar1 + 0x79) = 0;
  return puVar1;
}



// 00688ef0  std::bad_alloc::ctor_dtor

int std::bad_alloc::ctor_dtor
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(0x150,DAT_0193e158);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010ff5f8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  Netlib::Moniker::ctor_dtor(param_1,param_2,param_3,param_4,param_5);
  return iVar1;
}



// 00688f80  FUN_00688f80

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



// 00688ff0  FUN_00688ff0

void FUN_00688ff0(int param_1,int param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != 0) {
        Netlib::Moniker::ctor_dtor(param_3);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 0xa0;
    } while (param_2 != 0);
  }
  return;
}



// 00689020  FUN_00689020

void FUN_00689020(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x58) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = (undefined4 *)(param_1 + 0x48);
    }
    *(undefined4 *)(param_3 + 0x48) = *puVar1;
    *(undefined4 *)(param_3 + 0x4c) = puVar1[1];
    *(undefined1 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 0x50) = *(undefined4 *)(param_1 + 0x50);
    param_3 = param_3 + 0x58;
  }
  return;
}



// 00689060  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_2 != 0) {
    puVar1 = param_1 + 1;
    do {
      if (param_1 != (undefined4 *)0x0) {
        if (param_3 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)0x0;
        }
        else {
          puVar2 = param_3 + 0x12;
        }
        puVar1[0x11] = *puVar2;
        puVar1[0x12] = puVar2[1];
        *param_1 = vftable;
        puVar4 = puVar1;
        puVar2 = param_3;
        for (iVar3 = 0x10; puVar2 = puVar2 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = *puVar2;
          puVar4 = puVar4 + 1;
        }
        *param_1 = UserIdentifier::vftable;
        puVar1[0x13] = param_3[0x14];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 0x16;
      puVar1 = puVar1 + 0x16;
    } while (param_2 != 0);
  }
  return;
}



// 00689100  FUN_00689100

void FUN_00689100(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = (undefined1 *)(param_1 + 0x54);
    do {
      if (param_3 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)(param_3 + 0x48);
      }
      *(undefined4 *)(puVar1 + -0xc) = *puVar2;
      *(undefined4 *)(puVar1 + -8) = puVar2[1];
      puVar1[-0x50] = 0;
      if (param_3 == -0x50) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)(param_3 + 0x98);
      }
      *(undefined4 *)(puVar1 + 0x44) = *puVar2;
      *(undefined4 *)(puVar1 + 0x48) = puVar2[1];
      *puVar1 = 0;
      param_1 = param_1 + 0xa0;
      puVar1 = puVar1 + 0xa0;
    } while (param_1 != param_2);
  }
  return;
}



// 00689190  FUN_00689190

void FUN_00689190(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x58) {
    if (param_3 == 0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = (undefined4 *)(param_3 + 0x48);
    }
    *(undefined4 *)(param_1 + 0x48) = *puVar1;
    *(undefined4 *)(param_1 + 0x4c) = puVar1[1];
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_3 + 0x50);
  }
  return;
}



// 00689280  FUN_00689280

void FUN_00689280(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e47cfb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_00635f20(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0xffffffff;
  w_CloseHandle();
  ExceptionList = local_c;
  return;
}



// 006892e0  FUN_006892e0

void FUN_006892e0(void)

{
  uint uVar1;
  undefined1 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47d2b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 4;
  w_CreateEventA(uVar1);
  local_4 = 0;
  FUN_00635eb0();
  *in_ECX = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  ExceptionList = local_c;
  return;
}



// 00689350  PCNetwork::GameUserCreateRequestMessage::vf02

void PCNetwork::GameUserCreateRequestMessage::vf02(void)

{
  int in_ECX;
  
  __RTDynamicCast(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + 0x8080) + 0x44),0,
                  &Netlib::DyconetConnection::RTTI_Type_Descriptor,
                  &GameConnection::RTTI_Type_Descriptor,0);
  TeamIdentifier::ctor_dtor(in_ECX);
  return;
}



// 00689380  FUN_00689380

void FUN_00689380(void)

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



// 006893b0  FUN_006893b0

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



// 00689430  FUN_00689430

undefined4 * FUN_00689430(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e47d50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)param_1 + 0x79) == '\0') {
    puVar1 = (undefined4 *)
             std::bad_alloc::ctor_dtor
                       (local_18,param_2,local_18,param_1 + 4,*(undefined1 *)(param_1 + 0x1e));
    if (*(char *)((int)local_18 + 0x79) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_00689430(*param_1,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_00689430(param_1[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// 006894cd  Catch_All@006894cd

void Catch_All_006894cd(void)

{
  int unaff_EBP;
  
  FUN_0067c610(*(undefined4 *)(unaff_EBP + -0x14));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 006894f0  FUN_006894f0

undefined4 * FUN_006894f0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e47d70;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)param_1 + 0x149) == '\0') {
    puVar1 = (undefined4 *)
             std::bad_alloc::ctor_dtor
                       (local_18,param_2,local_18,param_1 + 4,*(undefined1 *)(param_1 + 0x52));
    if (*(char *)((int)local_18 + 0x149) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_006894f0(*param_1,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_006894f0(param_1[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// 00689596  Catch_All@00689596

void Catch_All_00689596(void)

{
  int unaff_EBP;
  
  FUN_0067c680(*(undefined4 *)(unaff_EBP + -0x14));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 006896d0  FUN_006896d0

void FUN_006896d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00686550(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 00689710  FUN_00689710

void FUN_00689710(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006865c0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 00689740  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 3;
  _DstSize = iVar1 * 8;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 006897f0  FUN_006897f0

void FUN_006897f0(int param_1)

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
  uVar7 = FUN_00689430(*(undefined4 *)(*(int *)(param_1 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x79) != '\0') {
    *piVar3 = (int)piVar3;
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    return;
  }
  cVar1 = *(char *)(*piVar4 + 0x79);
  piVar6 = (int *)*piVar4;
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*piVar6 + 0x79);
    piVar4 = piVar6;
    piVar6 = (int *)*piVar6;
  }
  *piVar3 = (int)piVar4;
  iVar2 = *(int *)(*(int *)(in_ECX + 4) + 4);
  iVar5 = *(int *)(iVar2 + 8);
  cVar1 = *(char *)(iVar5 + 0x79);
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x79);
    iVar2 = iVar5;
    iVar5 = *(int *)(iVar5 + 8);
  }
  *(int *)(*(int *)(in_ECX + 4) + 8) = iVar2;
  return;
}



// 00689870  FUN_00689870

void FUN_00689870(int param_1)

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
  uVar7 = FUN_006894f0(*(undefined4 *)(*(int *)(param_1 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x149) != '\0') {
    *piVar3 = (int)piVar3;
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    return;
  }
  cVar1 = *(char *)(*piVar4 + 0x149);
  piVar6 = (int *)*piVar4;
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*piVar6 + 0x149);
    piVar4 = piVar6;
    piVar6 = (int *)*piVar6;
  }
  *piVar3 = (int)piVar4;
  iVar2 = *(int *)(*(int *)(in_ECX + 4) + 4);
  iVar5 = *(int *)(iVar2 + 8);
  cVar1 = *(char *)(iVar5 + 0x149);
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x149);
    iVar2 = iVar5;
    iVar5 = *(int *)(iVar5 + 8);
  }
  *(int *)(*(int *)(in_ECX + 4) + 8) = iVar2;
  return;
}



// 00689940  FUN_00689940

void FUN_00689940(void)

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



// 00689970  FUN_00689970

int FUN_00689970(int param_1,int param_2,undefined4 param_3)

{
  FUN_00688ff0(param_1,param_2,param_3);
  return param_2 * 0xa0 + param_1;
}



// 006899f0  FUN_006899f0

void FUN_006899f0(void)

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



// 00689a20  FUN_00689a20

int FUN_00689a20(int param_1,int param_2,undefined4 param_3)

{
  Netlib::Moniker::ctor_dtor(param_1,param_2,param_3);
  return param_2 * 0x58 + param_1;
}



// 00689a60  FUN_00689a60

undefined4 * FUN_00689a60(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1;
  for (iVar2 = param_2; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_3;
    puVar1[1] = param_3[1];
    puVar1 = puVar1 + 2;
  }
  return param_1 + param_2 * 2;
}



// 00689aa0  FUN_00689aa0

void FUN_00689aa0(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_3[1];
  local_8 = *param_3;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(in_ECX + 0xc) - iVar1 >> 3;
  }
  if (param_2 != 0) {
    if (iVar1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(in_ECX + 8) - iVar1 >> 3;
    }
    if (0x1fffffffU - iVar3 < param_2) {
      iVar1 = std::length_error::ctor_dtor();
    }
    if (iVar1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(in_ECX + 8) - iVar1 >> 3;
    }
    if (uVar5 < iVar3 + param_2) {
      if (0x1fffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar1 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar1 >> 3;
      }
      if (uVar5 < iVar3 + param_2) {
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(in_ECX + 8) - iVar1 >> 3;
        }
        uVar5 = iVar1 + param_2;
      }
      iVar3 = std::bad_alloc::ctor_dtor(uVar5,0);
      uVar2 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar3);
      uVar2 = FUN_00689a60(uVar2,param_2,&local_8);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar1 >> 3;
      }
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar3;
      *(uint *)(in_ECX + 0xc) = iVar3 + uVar5 * 8;
      *(uint *)(in_ECX + 8) = iVar3 + (param_2 + iVar4) * 8;
      return;
    }
    iVar3 = *(int *)(in_ECX + 8);
    iVar1 = param_2 * 8;
    if ((uint)(iVar3 - param_1 >> 3) < param_2) {
      w_memmove_s(param_1,iVar3,iVar1 + param_1);
      FUN_00689a60(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 3),&local_8);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar1;
      FUN_00684100(param_1,*(int *)(in_ECX + 8) + param_2 * -8,&local_8);
      return;
    }
    iVar4 = iVar3 + param_2 * -8;
    uVar2 = w_memmove_s(iVar4,iVar3,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar4,iVar3);
    FUN_00684100(param_1,iVar1 + param_1,&local_8);
  }
  return;
}



// 00689d60  FUN_00689d60

void FUN_00689d60(void)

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



// 00689dd0  FUN_00689dd0

void FUN_00689dd0(void)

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



// 00689e00  FUN_00689e00

void FUN_00689e00(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (*(int *)(in_ECX + 4) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = FUN_00689020(iVar1,iVar1,*(int *)(in_ECX + 4),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}



// 00689e40  FUN_00689e40

void FUN_00689e40(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00689aa0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// 00689e90  FUN_00689e90

void FUN_00689e90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00686630(param_1,param_2,param_3);
  return;
}



// 00689ec0  FUN_00689ec0

void FUN_00689ec0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Netlib::Moniker::ctor_dtor(param_1,param_2,param_3);
  return;
}



// 00689ef0  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e47db1;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  *in_ECX = 4;
  in_ECX[1] = 4;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0x80000000;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0x80000000;
  local_4 = 1;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0x80000000;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0x80000000;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0x80000000;
  FUN_0067ff50(uVar1);
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_004e8df0(0xff);
  FUN_004e8df0(0xff);
  in_ECX[0x29] = 10;
  in_ECX[0x2a] = 10;
  in_ECX[0x2b] = 6;
  in_ECX[0x2c] = 6;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x35) = 0;
  in_ECX[0x34] = vftable;
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x49) = 0;
  in_ECX[0x48] = vftable;
  FUN_0069faa0();
  ExceptionList = local_c;
  return;
}



// 0068a020  FUN_0068a020

void FUN_0068a020(void)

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
  puStack_8 = &LAB_00e47ddb;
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
  *(undefined4 *)(iVar2 + 0xd0) = 0;
  *(undefined1 *)(iVar2 + 0x189) = (undefined1)uStack_4;
  *(undefined4 *)(iVar2 + 0x184) = unaff_retaddr;
  ExceptionList = pvVar1;
  return;
}



// 0068a0b0  FUN_0068a0b0

void FUN_0068a0b0(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47e0b;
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
  *(undefined4 *)(iVar2 + 0xd0) = 0x11;
  *(undefined1 *)(iVar2 + 0x188) = (undefined1)uStack_4;
  ExceptionList = pvVar1;
  return;
}



// 0068a130  FUN_0068a130

void FUN_0068a130(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47e3b;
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
  *(undefined4 *)(iVar2 + 0xd0) = 0xc;
  *(undefined1 *)(iVar2 + 0x188) = (undefined1)uStack_4;
  ExceptionList = pvVar1;
  return;
}



// 0068a1b0  FUN_0068a1b0

int FUN_0068a1b0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  LONG LVar3;
  void *unaff_EBX;
  undefined4 unaff_retaddr;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47e6b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38,DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00680020();
  }
  *(undefined4 *)(iVar2 + 0xd0) = 1;
  if (*(int *)(iVar2 + 0xe8) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(iVar2 + 0xe8) + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(iVar2 + 0xe8) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(iVar2 + 0xe8) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (*(int *)(iVar2 + 0xec) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(iVar2 + 0xec) + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(iVar2 + 0xec) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_2;
  *(int *)(iVar2 + 0xec) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined4 *)(iVar2 + 0xe0) = uStack_4;
  *(undefined4 *)(iVar2 + 0xe4) = unaff_retaddr;
  *(undefined4 *)(iVar2 + 0xf4) = param_4;
  *(undefined4 *)(iVar2 + 0xf0) = param_3;
  ExceptionList = unaff_EBX;
  return iVar2;
}



// 0068a2e0  FUN_0068a2e0

void FUN_0068a2e0(void)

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
  puStack_8 = &LAB_00e47e9b;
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
  *(undefined4 *)(iVar2 + 0xd0) = 5;
  *(undefined4 *)(iVar2 + 0xf0) = uStack_4;
  *(undefined4 *)(iVar2 + 0xf4) = unaff_retaddr;
  ExceptionList = pvVar1;
  return;
}



// 0068a370  FUN_0068a370

void FUN_0068a370(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_00e47ecb;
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
  *(undefined4 *)(iVar2 + 0xd0) = 0xe;
  *(undefined4 *)(iVar2 + 0xf8) = *puStack_4;
  *(undefined4 *)(iVar2 + 0xfc) = puStack_4[1];
  *(undefined4 *)(iVar2 + 0x100) = puStack_4[2];
  *(undefined4 *)(iVar2 + 0x104) = puStack_4[3];
  *(undefined4 *)(iVar2 + 0x108) = puStack_4[4];
  *(undefined4 *)(iVar2 + 0x10c) = puStack_4[5];
  ExceptionList = pvVar1;
  return;
}



// 0068a420  FUN_0068a420

void FUN_0068a420(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_00e47efb;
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
  *(undefined4 *)(iVar2 + 0xd0) = 2;
  *(undefined4 *)(iVar2 + 0xd4) = *puStack_4;
  ExceptionList = pvVar1;
  return;
}



// 0068a4a0  FUN_0068a4a0

void FUN_0068a4a0(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_00e47f2b;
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
  *(undefined4 *)(iVar2 + 0xd0) = 3;
  *(undefined4 *)(iVar2 + 0xd8) = *puStack_4;
  ExceptionList = pvVar1;
  return;
}



// 0068a520  FUN_0068a520

void FUN_0068a520(void)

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
  puStack_8 = &LAB_00e47f5b;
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
  *(undefined4 *)(iVar2 + 0xd0) = 6;
  *(undefined4 *)(iVar2 + 0x13c) = uStack_4;
  *(undefined4 *)(iVar2 + 0x140) = unaff_retaddr;
  ExceptionList = pvVar1;
  return;
}



// 0068a5b0  FUN_0068a5b0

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



// 0068a640  FUN_0068a640

void FUN_0068a640(void)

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
  puStack_8 = &LAB_00e47fbb;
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
  *(undefined4 *)(iVar2 + 0xd0) = 7;
  *(undefined4 *)(iVar2 + 0x144) = unaff_retaddr;
  *(undefined4 *)(iVar2 + 0x148) = uStack_4;
  ExceptionList = pvVar1;
  return;
}



// 0068a6d0  FUN_0068a6d0

void FUN_0068a6d0(undefined1 param_1,undefined4 param_2)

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
  puStack_8 = &LAB_00e47feb;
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
  *(undefined4 *)(iVar2 + 0xd0) = 8;
  *(undefined4 *)(iVar2 + 0x14c) = uStack_4;
  *(undefined4 *)(iVar2 + 0x180) = unaff_retaddr;
  *(undefined1 *)(iVar2 + 0x18a) = param_1;
  *(undefined4 *)(iVar2 + 0x150) = param_2;
  ExceptionList = pvVar1;
  return;
}



// 0068a770  FUN_0068a770

void FUN_0068a770(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_00e4801b;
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
  *(undefined4 *)(iVar2 + 0xd0) = 9;
  *(undefined4 *)(iVar2 + 0x170) = *puStack_4;
  *(undefined4 *)(iVar2 + 0x174) = puStack_4[1];
  *(undefined4 *)(iVar2 + 0x178) = puStack_4[2];
  *(undefined4 *)(iVar2 + 0x17c) = puStack_4[3];
  ExceptionList = pvVar1;
  return;
}



// 0068a810  FUN_0068a810

void FUN_0068a810(void)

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
  puStack_8 = &LAB_00e4804b;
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
  *(undefined4 *)(iVar2 + 0xd0) = 10;
  *(undefined4 *)(iVar2 + 0x15c) = unaff_retaddr;
  *(undefined4 *)(iVar2 + 0x168) = uStack_4;
  ExceptionList = pvVar1;
  return;
}



// 0068a8a0  FUN_0068a8a0

void FUN_0068a8a0(void)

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
  puStack_8 = &LAB_00e4807b;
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
  *(undefined4 *)(iVar2 + 0xd0) = 0xb;
  *(undefined4 *)(iVar2 + 0x160) = unaff_retaddr;
  *(undefined4 *)(iVar2 + 0x168) = uStack_4;
  ExceptionList = pvVar1;
  return;
}



// 0068a930  FUN_0068a930

void FUN_0068a930(void)

{
  void *pvVar1;
  int iVar2;
  undefined1 unaff_retaddr;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e480ab;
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
  *(undefined4 *)(iVar2 + 0xd0) = 0x13;
  *(undefined1 *)(iVar2 + 0x164) = unaff_retaddr;
  *(undefined4 *)(iVar2 + 0x168) = uStack_4;
  ExceptionList = pvVar1;
  return;
}



// 0068a9c0  FUN_0068a9c0

void FUN_0068a9c0(int param_1,undefined1 param_2)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_retaddr;
  undefined4 uVar4;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e480db;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar4 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00680020(uVar4,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0xf;
  if (unaff_retaddr == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(unaff_retaddr + 0x48);
  }
  *(undefined4 *)(iVar2 + 0x1d8) = *puVar3;
  *(undefined4 *)(iVar2 + 0x1dc) = puVar3[1];
  *(undefined1 *)(iVar2 + 0x194) = 0;
  if (param_1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(iVar2 + 0x228) = *puVar3;
  *(undefined4 *)(iVar2 + 0x22c) = puVar3[1];
  *(undefined1 *)(iVar2 + 0x1e4) = 0;
  *(undefined1 *)(iVar2 + 0x230) = param_2;
  *(undefined4 *)(iVar2 + 0x18c) = uStack_4;
  ExceptionList = pvVar1;
  return;
}



// 0068aaa0  FUN_0068aaa0

void FUN_0068aaa0(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4810b;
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
  *(undefined4 *)(iVar2 + 0xd0) = 0x10;
  ExceptionList = pvVar1;
  return;
}



// 0068ab20  FUN_0068ab20

void FUN_0068ab20(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4813b;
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
  *(undefined4 *)(iVar2 + 0xd0) = 0x12;
  *(undefined1 *)(iVar2 + 0x18b) = (undefined1)uStack_4;
  ExceptionList = pvVar1;
  return;
}



// 0068ac00  PCNetwork::GameConnection::ctor_dtor

void PCNetwork::GameConnection::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e481a0;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  Netlib::KeyPair::ctor_dtor(param_1,1);
  *in_ECX = vftable;
  in_ECX[0x3e3] = 0;
  in_ECX[0x3e4] = 0;
  in_ECX[0x3e5] = 0;
  in_ECX[999] = 0;
  in_ECX[1000] = 0;
  in_ECX[0x3e9] = 0;
  in_ECX[0x3eb] = 0;
  in_ECX[0x3ec] = 0;
  in_ECX[0x3ed] = 0;
  local_4 = 3;
  Netlib::UserIdentifier::ctor_dtor(uVar1);
  local_4 = CONCAT31(local_4._1_3_,4);
  FUN_006892e0();
  in_ECX[0x44e] = 0;
  in_ECX[0x44f] = 0;
  ExceptionList = local_c;
  return;
}



// 0068acc0  PCNetwork::GameConnection::vf07

undefined1 PCNetwork::GameConnection::vf07(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x1140);
}



// 0068acd0  PCNetwork::GameConnection::vf08

undefined1 PCNetwork::GameConnection::vf08(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x1151);
}



// 0068ace0  PCNetwork::GameConnection::ctor_dtor

void PCNetwork::GameConnection::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e48200;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 4;
  FUN_00689280(uVar1);
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_006826f0();
  if (in_ECX[0x3eb] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x3eb],DAT_011e86d8);
  }
  in_ECX[0x3eb] = 0;
  in_ECX[0x3ec] = 0;
  in_ECX[0x3ed] = 0;
  if (in_ECX[999] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[999],DAT_011e86d8);
  }
  in_ECX[999] = 0;
  in_ECX[1000] = 0;
  in_ECX[0x3e9] = 0;
  if (in_ECX[0x3e3] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x3e3],DAT_011e86d8);
  }
  in_ECX[0x3e3] = 0;
  in_ECX[0x3e4] = 0;
  in_ECX[0x3e5] = 0;
  local_4 = 0xffffffff;
  Netlib::DyconetConnection::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 0068add0  FUN_0068add0

void FUN_0068add0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x1140) != (char)param_1) &&
     (*(char *)(in_ECX + 0x1140) = (char)param_1, *(int *)(in_ECX + 0x68) == 7)) {
    cVar1 = FUN_0063d190();
    if (cVar1 != '\0') {
      FUN_00633ff0(*(undefined1 *)(in_ECX + 0x1140));
      uVar2 = FUN_0068a130(param_1);
      Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar2);
    }
  }
  return;
}



// 0068ae20  FUN_0068ae20

void FUN_0068ae20(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a020(param_1,param_2);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// 0068ae50  FUN_0068ae50

void FUN_0068ae50(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068ab20(param_1);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// 0068aea0  FUN_0068aea0

void FUN_0068aea0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068aaa0();
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// 0068aec0  FUN_0068aec0

void FUN_0068aec0(void)

{
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e48230;
  local_c = ExceptionList;
  uStack_20 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  local_14 = 0;
  local_18 = 0;
  uStack_24 = 0x80000000;
  uStack_28 = 0;
  puStack_2c = &local_18;
  puStack_30 = &local_14;
  local_10 = (undefined1 *)&local_38;
  local_38 = DAT_01277b08;
  local_4 = 1;
  local_34 = DAT_01277b0c;
  uStack_24 = FUN_0068a1b0();
  uStack_28 = 0x68af34;
  FUN_0064b460();
  ExceptionList = local_c;
  return;
}



// 0068af50  FUN_0068af50

void FUN_0068af50(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a0b0(param_1);
  FUN_0064b460(uVar1);
  return;
}



// 0068af70  FUN_0068af70

void FUN_0068af70(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a2e0(0,0x80000000);
  FUN_0064b460(uVar1);
  return;
}



// 0068af90  FUN_0068af90

void FUN_0068af90(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a370(param_1);
  FUN_0064b460(uVar1);
  return;
}



// 0068afb0  FUN_0068afb0

void FUN_0068afb0(void)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = 0x80000000;
  local_c = 0x80000000;
  local_4 = 0x80000000;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  uVar1 = FUN_0068a370(&local_18);
  FUN_0064b460(uVar1);
  return;
}



// 0068aff0  FUN_0068aff0

void FUN_0068aff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a1b0(param_1,param_2,param_3,param_4,param_5,param_6);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// 0068b030  FUN_0068b030

void FUN_0068b030(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a2e0(param_1,param_2);
  FUN_0064b460(uVar1);
  return;
}



// 0068b060  FUN_0068b060

void FUN_0068b060(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a420(param_1);
  FUN_0064b460(uVar1);
  return;
}



// 0068b080  FUN_0068b080

void FUN_0068b080(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a4a0(param_1);
  FUN_0064b460(uVar1);
  return;
}



// 0068b0a0  FUN_0068b0a0

void FUN_0068b0a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a020(param_1,param_2);
  FUN_0064b460(uVar1);
  return;
}



// 0068b0d0  FUN_0068b0d0

void FUN_0068b0d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a520(param_1,param_2);
  FUN_0064b460(uVar1);
  return;
}



// 0068b100  FUN_0068b100

void FUN_0068b100(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a640(param_1,param_2);
  FUN_0064b460(uVar1);
  return;
}



// 0068b130  FUN_0068b130

void FUN_0068b130(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a5b0(param_1,param_2);
  FUN_0064b460(uVar1);
  return;
}



// 0068b160  FUN_0068b160

void FUN_0068b160(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a6d0(param_1,param_2,param_3,param_4);
  FUN_0064b460(uVar1);
  return;
}



// 0068b190  FUN_0068b190

void FUN_0068b190(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a770(param_1);
  FUN_0064b460(uVar1);
  return;
}



// 0068b1b0  FUN_0068b1b0

void FUN_0068b1b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a810(param_1,param_2);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// 0068b1e0  FUN_0068b1e0

void FUN_0068b1e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a8a0(param_1,param_2);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// 0068b210  FUN_0068b210

void FUN_0068b210(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a930(param_1,param_2);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// 0068b280  FUN_0068b280

void FUN_0068b280(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined1 auStack_16 [2];
  undefined1 local_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4825e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar5 = DAT_0193e508;
  if (DAT_0193e508 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_16 + -10));
    if (DAT_0193e508 == (int *)0x0) {
      if ((DAT_0193e504 & 1) == 0) {
        DAT_0193e504 = DAT_0193e504 | 1;
        local_4 = 0;
        FUN_00473140(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e508 = &DAT_0193e4f8;
    }
    piVar5 = DAT_0193e508;
    FUN_00471d80();
  }
  iVar2 = *piVar5;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar5[1])) {
    FUN_00472900(piVar5,"%s: received request vote",*(undefined4 *)(in_ECX + 0x6f8));
  }
  if ((*(int *)(in_ECX + 0xf60) == 0) || (*(int *)(in_ECX + 0xf60) == 1)) {
    cVar4 = FUN_0063d190();
    if ((cVar4 != '\0') && (*(char *)(in_ECX + 0x1081) == '\0')) {
      FUN_00689e00();
      uVar1 = *(undefined1 *)(param_1 + 0xb0);
      piVar5 = (int *)FUN_00641480(local_14);
      fVar3 = (float)*piVar5;
      if (*piVar5 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      uVar6 = FUN_0068a9c0(fVar3 / 1000.0,param_1 + 0x10,param_1 + 0x60,uVar1);
      Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar6);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0068b3d0  FUN_0068b3d0

void FUN_0068b3d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 3))) {
    FUN_00689aa0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  *(undefined4 **)(in_ECX + 8) = puVar2 + 2;
  return;
}



// 0068b430  FUN_0068b430

void FUN_0068b430(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  uint uVar5;
  void *local_b4;
  undefined1 *puStack_b0;
  undefined4 local_ac;
  undefined1 local_a8 [160];
  uint local_8;
  
  local_ac = 0xffffffff;
  puStack_b0 = &LAB_00e48280;
  local_b4 = ExceptionList;
  local_8 = DAT_01106d90 ^ (uint)local_a8;
  ExceptionList = &local_b4;
  Netlib::Moniker::ctor_dtor(param_3);
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(in_ECX + 0xc) - iVar2) / 0xa0;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0xa0;
    }
    if (0x1999999U - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0xa0;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x1999999 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0xa0;
      }
      if (uVar5 < iVar2 + param_2) {
        iVar2 = FUN_00681870();
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5,0);
      local_ac = 0;
      uVar3 = FUN_00686630(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_00689970(uVar3,param_2,local_a8);
      FUN_00686630(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(in_ECX + 8) - iVar2) / 0xa0;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar2,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = uVar5 * 0xa0 + iVar1;
      *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0xa0 + iVar1;
      *(int *)(in_ECX + 4) = iVar1;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8);
      if ((uint)((iVar2 - param_1) / 0xa0) < param_2) {
        FUN_00689e90(param_1,iVar2,param_2 * 0xa0 + param_1);
        local_ac = 2;
        FUN_00689970(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0xa0,local_a8
                    );
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0xa0;
        FUN_00689100(param_1,*(int *)(in_ECX + 8) + param_2 * -0xa0,local_a8);
      }
      else {
        iVar1 = iVar2 + param_2 * -0xa0;
        uVar3 = FUN_00689e90(iVar1,iVar2,iVar2);
        *(undefined4 *)(in_ECX + 8) = uVar3;
        FUN_006896d0(param_1,iVar1,iVar2);
        FUN_00689100(param_1,param_2 * 0xa0 + param_1,local_a8);
      }
    }
  }
  ExceptionList = local_b4;
  __security_check_cookie(local_8 ^ (uint)local_a8);
  return;
}



// 0068b5fc  Catch_All@0068b5fc

void Catch_All_0068b5fc(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 0068b60b  Catch_All@0068b60b

void Catch_All_0068b60b(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0068b700  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  int iVar5;
  int extraout_ECX;
  uint uVar6;
  uint uStack_88;
  undefined **local_70;
  undefined4 local_6c [17];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e482b0;
  local_10 = ExceptionList;
  uStack_88 = DAT_01106d90 ^ (uint)(local_6c + 0x1a);
  local_14 = (undefined1 *)&uStack_88;
  ExceptionList = &local_10;
  if (param_3 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = param_3 + 0x12;
  }
  local_28 = *puVar4;
  local_24 = puVar4[1];
  uVar2 = param_3[0x14];
  puVar4 = local_6c;
  local_18 = uStack_88;
  for (iVar5 = 0x10; param_3 = param_3 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = *param_3;
    puVar4 = puVar4 + 1;
  }
  iVar5 = *(int *)(in_ECX + 4);
  local_70 = vftable;
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(in_ECX + 0xc) - iVar5) / 0x58;
  }
  local_20 = uVar2;
  if (param_2 != 0) {
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar5) / 0x58;
    }
    if (0x2e8ba2eU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar5 = extraout_ECX;
    }
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar5) / 0x58;
    }
    if (uVar6 < iVar1 + param_2) {
      if (0x2e8ba2e - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(in_ECX + 8) - iVar5) / 0x58;
      }
      if (uVar6 < iVar5 + param_2) {
        iVar5 = FUN_006818c0();
        uVar6 = iVar5 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar2 = Moniker::ctor_dtor(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar2 = FUN_00689a20(uVar2,param_2,&local_70);
      Moniker::ctor_dtor(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar5 = *(int *)(in_ECX + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(in_ECX + 8) - iVar5) / 0x58;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar5,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = uVar6 * 0x58 + iVar1;
      *(uint *)(in_ECX + 8) = (param_2 + iVar3) * 0x58 + iVar1;
      *(int *)(in_ECX + 4) = iVar1;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8);
      if ((uint)((iVar5 - param_1) / 0x58) < param_2) {
        FUN_00689ec0(param_1,iVar5,param_2 * 0x58 + param_1);
        local_8 = 2;
        FUN_00689a20(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x58,
                     &local_70);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x58;
        FUN_00689190(param_1,*(int *)(in_ECX + 8) + param_2 * -0x58,&local_70);
      }
      else {
        iVar1 = iVar5 + param_2 * -0x58;
        uVar2 = FUN_00689ec0(iVar1,iVar5,iVar5);
        *(undefined4 *)(in_ECX + 8) = uVar2;
        FUN_00689710(param_1,iVar1,iVar5);
        FUN_00689190(param_1,param_2 * 0x58 + param_1,&local_70);
      }
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (uint)(local_6c + 0x1a));
  return;
}



// 0068b8d3  Catch_All@0068b8d3

void Catch_All_0068b8d3(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x74),DAT_011e86d8);
}



// 0068b8e2  Catch_All@0068b8e2

void Catch_All_0068b8e2(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0068b9c0  PCNetwork::PartyDestinationRequestMessage::vf02_dup

void PCNetwork::PartyDestinationRequestMessage::vf02_dup(void)

{
  int in_ECX;
  
  __RTDynamicCast(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + 0x8080) + 0x44),0,
                  &Netlib::DyconetConnection::RTTI_Type_Descriptor,
                  &GameConnection::RTTI_Type_Descriptor,0);
  FUN_0068b280(in_ECX);
  return;
}



// 0068b9f0  FUN_0068b9f0

void FUN_0068b9f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  *in_ECX = *param_1;
  *(undefined1 *)(in_ECX + 1) = *(undefined1 *)(param_1 + 1);
  puVar1 = param_1 + 2;
  *(undefined1 *)((int)in_ECX + 5) = *(undefined1 *)((int)param_1 + 5);
  if (in_ECX + 2 != puVar1) {
    FUN_0067fa20(&param_1,*(undefined4 *)in_ECX[3],(undefined4 *)in_ECX[3]);
    FUN_006897f0(puVar1);
  }
  puVar1 = puVar2 + 5;
  if (in_ECX + 5 != puVar1) {
    FUN_0067fb50(&param_1,*(undefined4 *)in_ECX[6],(undefined4 *)in_ECX[6]);
    FUN_00689870(puVar1);
  }
  puVar2 = puVar2 + 8;
  if (in_ECX + 8 != puVar2) {
    FUN_0067fc40(&param_1,*(undefined4 *)in_ECX[9],(undefined4 *)in_ECX[9]);
    FUN_006893b0(puVar2);
  }
  return;
}



// 0068ba90  PCNetwork::GameConnection::vf03

void PCNetwork::GameConnection::vf03(byte param_1)

{
  ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0068bac0  PCNetwork::GameConnection::vf0B

void PCNetwork::GameConnection::vf0B
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  Netlib::DyconetConnection::vf0B(param_1,param_2,param_3,param_4,param_5);
  if (((*(char *)(in_ECX + 0x6cc) == '\0') && (*(char *)(in_ECX + 0x6d6) == '\0')) &&
     (*(char *)(in_ECX + 0xaf8) == '\0')) {
    FUN_006825d0(param_1);
  }
  *(undefined4 *)(in_ECX + 0x1138) = 0;
  *(undefined4 *)(in_ECX + 0x113c) = 0;
  if ((*(char *)(in_ECX + 0x1140) != '\x10') &&
     (*(undefined1 *)(in_ECX + 0x1140) = 0x10, *(int *)(in_ECX + 0x68) == 7)) {
    cVar1 = FUN_0063d190();
    if (cVar1 != '\0') {
      FUN_00633ff0(*(undefined1 *)(in_ECX + 0x1140));
      uVar2 = FUN_0068a130(0x10);
      Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar2);
    }
  }
  *(undefined4 *)(in_ECX + 0x1148) = 0;
  *(undefined4 *)(in_ECX + 0x114c) = 0;
  *(undefined1 *)(in_ECX + 0x1150) = 0;
  *(undefined1 *)(in_ECX + 0x1151) = 0;
  *(undefined1 *)(in_ECX + 0x1152) = 0;
  *(undefined4 *)(in_ECX + 0x1144) = 0x10;
  DAT_0153b258 = in_ECX;
  return;
}



// 0068bba0  Netlib::Moniker::ctor_dtor
// DECOMPILE FAILED: Low-level Error: Cannot properly adjust input varnodes

// 0068bc90  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  undefined ***pppuVar12;
  bool bVar13;
  int local_168;
  int local_164;
  undefined4 uStack_160;
  float local_15c;
  undefined **ppuStack_158;
  undefined **local_154;
  float local_150 [16];
  undefined4 uStack_110;
  undefined4 local_10c;
  undefined **local_108;
  undefined **appuStack_104 [17];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined **ppuStack_b4;
  undefined1 uStack_b0;
  int iStack_6c;
  int iStack_68;
  undefined1 auStack_64 [96];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_168;
  if ((DAT_0127905c != 0) && (*(char *)(DAT_0127905c + 0x58) != '\0')) {
    if ((*(int *)(DAT_0127905c + 0xa8) == 7) || (*(int *)(DAT_0127905c + 0xa8) == 9)) {
      if (*(char *)(DAT_0127905c + 0x58) == '\0') goto LAB_0068bcfc;
      fVar7 = *(float *)(in_ECX + 0x1048);
    }
    else {
      piVar2 = (int *)FUN_00641480(&local_15c);
      fVar7 = (float)*piVar2;
      if (*piVar2 < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      fVar7 = fVar7 / 1000.0;
    }
    *(float *)(in_ECX + 0x1084) = fVar7;
  }
LAB_0068bcfc:
  cVar1 = FUN_0063d190();
  if (cVar1 == '\0') goto LAB_0068c1e2;
  piVar2 = (int *)FUN_00641480(&local_15c);
  fVar7 = (float)*piVar2;
  if (*piVar2 < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  local_168 = 0;
  local_15c = fVar7 / 1000.0 - *(float *)(in_ECX + 0x1084);
  local_164 = 0;
  if (in_ECX == -0x1088) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(in_ECX + 0x10d0);
  }
  local_10c = *puVar4;
  local_108 = (undefined **)puVar4[1];
  pfVar10 = (float *)(in_ECX + 0x108c);
  pfVar11 = local_150;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar11 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar11 = pfVar11 + 1;
  }
  local_154 = vftable;
  cVar1 = FUN_0063d930(&local_154);
  if (cVar1 != '\0') {
    if (in_ECX == -0x1088) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(in_ECX + 0x10d0);
    }
    uStack_110 = *puVar4;
    local_10c = puVar4[1];
    puVar4 = (undefined4 *)(in_ECX + 0x108c);
    pppuVar12 = &local_154;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pppuVar12 = (undefined **)*puVar4;
      puVar4 = puVar4 + 1;
      pppuVar12 = pppuVar12 + 1;
    }
    ppuStack_158 = vftable;
    uVar3 = FUN_0063d940(&ppuStack_158);
    __RTDynamicCast(uVar3,0,&User::RTTI_Type_Descriptor,&PCNetwork::GameUser::RTTI_Type_Descriptor,0
                   );
  }
  if (in_ECX == -0x10d8) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(in_ECX + 0x1120);
  }
  uStack_c0 = *puVar4;
  uStack_bc = puVar4[1];
  puVar4 = (undefined4 *)(in_ECX + 0x10dc);
  pppuVar12 = appuStack_104;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pppuVar12 = (undefined **)*puVar4;
    puVar4 = puVar4 + 1;
    pppuVar12 = pppuVar12 + 1;
  }
  local_108 = vftable;
  cVar1 = FUN_0063d930(&local_108);
  if (cVar1 == '\0') {
    iVar8 = local_164;
  }
  else {
    if (in_ECX == -0x10d8) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(in_ECX + 0x1120);
    }
    uStack_bc = *puVar4;
    uStack_b8 = puVar4[1];
    pppuVar12 = appuStack_104;
    puVar4 = (undefined4 *)(in_ECX + 0x10dc);
    for (iVar8 = 0x10; pppuVar12 = pppuVar12 + 1, iVar8 != 0; iVar8 = iVar8 + -1) {
      *pppuVar12 = (undefined **)*puVar4;
      puVar4 = puVar4 + 1;
    }
    appuStack_104[0] = vftable;
    uVar3 = FUN_0063d940(appuStack_104);
    iVar8 = __RTDynamicCast(uVar3,0,&User::RTTI_Type_Descriptor,
                            &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
  }
  iVar6 = local_168;
  if (local_168 == 0) {
    iVar5 = ctor_dtor(&ppuStack_b4);
    local_164 = *(int *)(iVar5 + 0x48);
    uStack_160 = *(undefined4 *)(iVar5 + 0x4c);
    FUN_0068b3d0(&local_164);
    if (iVar8 == 0) goto LAB_0068bed2;
LAB_0068bf03:
    uVar3 = FUN_0068aaa0();
    DyconetHiveTransactionRequestMessage::ctor_dtor(uVar3);
  }
  else if (iVar8 == 0) {
LAB_0068bed2:
    iVar5 = ctor_dtor(&ppuStack_b4);
    local_164 = *(int *)(iVar5 + 0x48);
    uStack_160 = *(undefined4 *)(iVar5 + 0x4c);
    FUN_0068b3d0(&local_164);
    goto LAB_0068bf03;
  }
  if (((local_15c <= 10.0) || (iVar6 == 0)) || (iVar8 == 0)) goto LAB_0068c1e2;
  uVar3 = FUN_0068aaa0();
  DyconetHiveTransactionRequestMessage::ctor_dtor(uVar3);
  FUN_00684cc0(&local_15c,2);
  iVar6 = *(int *)(in_ECX + 0xf9c);
  iVar5 = 0;
  local_164 = 0;
  for (; iVar6 != *(int *)(in_ECX + 4000); iVar6 = iVar6 + 0x58) {
    if (*(int *)(iVar6 + 0x50) == 0) {
      local_164 = local_164 + 1;
    }
    else if (*(int *)(iVar6 + 0x50) == 1) {
      iVar5 = iVar5 + 1;
    }
  }
  if (*(char *)(in_ECX + 0x1128) == '\0') {
    if (local_168 == -0x148) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(local_168 + 0x18c);
    }
    if (*(int *)(iVar8 + 0x18c) == *piVar2) {
      bVar13 = SBORROW4(local_164,iVar5);
      iVar6 = local_164 - iVar5;
      if (local_164 <= iVar5) goto LAB_0068c04f;
    }
    else {
      iVar6 = FUN_00641520();
      iVar6 = (int)((float)iVar6 * 0.5 + 0.5) + 1;
      if (iVar6 < 1) {
        iVar6 = 1;
      }
      iVar9 = 0;
      if (iVar6 <= iVar5) {
        iVar9 = iVar8;
      }
      if (iVar6 <= local_164) {
        iVar9 = local_168;
      }
      if (iVar9 != 0) goto LAB_0068c055;
    }
LAB_0068c051:
    iVar9 = local_168;
  }
  else {
    if (local_168 == -0x148) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(local_168 + 0x18c);
    }
    if (*(int *)(iVar8 + 0x18c) == *piVar2) {
      fVar7 = (&local_15c)[*(int *)(iVar8 + 0x18c)];
    }
    else {
      fVar7 = (float)FUN_00641520();
    }
    iVar6 = (int)((float)(int)fVar7 * 0.5 + 0.5) + 1;
    if (iVar6 < 1) {
      iVar6 = 1;
    }
    iVar9 = 0;
    if (iVar6 <= iVar5) {
      iVar9 = iVar8;
    }
    bVar13 = SBORROW4(local_164,iVar6);
    iVar6 = local_164 - iVar6;
    iVar8 = iVar9;
LAB_0068c04f:
    iVar9 = iVar8;
    if (bVar13 == iVar6 < 0) goto LAB_0068c051;
  }
LAB_0068c055:
  iVar8 = FUN_0063d950();
  fVar7 = *(float *)(iVar8 + 0x54);
  local_15c = (float)(iVar8 + 0x60);
  if (fVar7 != local_15c) {
    do {
      iVar8 = __RTDynamicCast(*(undefined4 *)((int)fVar7 + 0x50),0,&User::RTTI_Type_Descriptor,
                              &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
      fVar7 = *(float *)((int)fVar7 + 0x54);
      cVar1 = FUN_00641a60(iVar8 + 0xa8);
      if (cVar1 != '\0') {
        uVar3 = FUN_00641a70(iVar8 + 0xa8,0,&DyconetClient::RTTI_Type_Descriptor,
                             &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
        iVar8 = __RTDynamicCast(uVar3);
        if (iVar9 == 0) {
          iStack_68 = -0x80000000;
          uStack_b0 = 0;
          ppuStack_b4 = vftable;
          iStack_6c = iVar9;
          Moniker::ctor_dtor(*(undefined4 *)(iVar8 + 0xb08),&ppuStack_b4);
        }
        else {
          Moniker::ctor_dtor(*(undefined4 *)(iVar8 + 0xb08),iVar9 + 0x58);
        }
        FUN_0066a800(auStack_64);
      }
    } while (fVar7 != local_15c);
  }
  if (iVar9 != 0) {
    Moniker::ctor_dtor(iVar9 + 0x1f8);
    iVar6 = FUN_0063d950();
    iVar8 = iStack_6c;
    fVar7 = *(float *)(iVar6 + 0x54);
    local_15c = (float)(iVar6 + 0x60);
    if (fVar7 != local_15c) {
      do {
        iVar6 = __RTDynamicCast(*(undefined4 *)((int)fVar7 + 0x50),0,&User::RTTI_Type_Descriptor,
                                &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
        fVar7 = *(float *)((int)fVar7 + 0x54);
        if ((*(int *)(iVar6 + 0x240) == iVar8) && (*(int *)(iVar6 + 0x244) == iStack_68)) {
          local_164 = *(int *)(iVar6 + 0xa0);
          uStack_160 = *(undefined4 *)(iVar6 + 0xa4);
          FUN_0068b3d0(&local_164);
          RequestLeaveMessage::ctor_dtor(iVar6 + 0xa8);
        }
      } while (fVar7 != local_15c);
    }
  }
LAB_0068c1e2:
  __security_check_cookie(local_4 ^ (uint)&local_168);
  return;
}



// 0068c200  FUN_0068c200

void FUN_0068c200(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0xa0 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0xa0;
  }
  FUN_0068b430(param_2,1,param_3);
  *param_1 = iVar3 * 0xa0 + *(int *)(in_ECX + 4);
  return;
}



// 0068c270  FUN_0068c270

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



// 0068c2e0  FUN_0068c2e0

int FUN_0068c2e0(void)

{
  int iVar1;
  void *unaff_ESI;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e482eb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar4 = 0x38;
  uVar3 = 0x238;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38,DAT_01106d90 ^ (uint)(auStack_e + -6));
  iVar2 = 0;
  local_c = (void *)0x0;
  if (iVar1 != 0) {
    iVar2 = FUN_00680020(uVar3,uVar4,iVar1);
  }
  local_c = (void *)0xffffffff;
  *(undefined4 *)(iVar2 + 0xd0) = 4;
  FUN_0068b9f0(uStack_4);
  ExceptionList = unaff_ESI;
  return iVar2;
}



// 0068c370  PCNetwork::GameConnection::vf06

void PCNetwork::GameConnection::vf06(void)

{
  int in_ECX;
  
  Netlib::DyconetConnection::vf06();
  if (*(char *)(in_ECX + 0x1158) != '\0') {
    FUN_00684600(0);
    if ((*(int *)(in_ECX + 0x11f4) != 0) || (*(int *)(in_ECX + 0x122c) == 1)) {
      FUN_00636660();
    }
  }
  if ((*(int *)(in_ECX + 0x68) == 7) && (*(char *)(in_ECX + 0x1081) != '\0')) {
    Netlib::UserIdentifier::ctor_dtor();
  }
  if ((((DAT_01279fd8 == 0) || (3 < *(uint *)(DAT_01279fd8 + 0x1c))) ||
      (*(char *)(DAT_01279fd8 + 0x2e0) != '\0')) || (*(int *)(in_ECX + 0x68) != 7)) {
    return;
  }
  FUN_00630400();
  return;
}



// 0068c3f0  FUN_0068c3f0

void FUN_0068c3f0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068c2e0(param_1);
  FUN_0064b460(uVar1);
  return;
}



// 0068c410  FUN_0068c410

void FUN_0068c410(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0xa0) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0xa0))) {
    FUN_0068c200(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00688ff0(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0xa0;
  return;
}



// 0068c4b0  FUN_0068c4b0

void FUN_0068c4b0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x58) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x58))) {
    FUN_0068c270(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Netlib::Moniker::ctor_dtor(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x58;
  return;
}



// 0068c540  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_EBX;
  int iVar5;
  int iVar6;
  undefined4 local_14c;
  undefined **ppuStack_148;
  undefined1 uStack_144;
  int iStack_c;
  uint uStack_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_14c;
  local_14c = param_2;
  iVar6 = 0;
  cVar1 = FUN_0063d930(param_1);
  if (cVar1 != '\0') {
    uVar2 = FUN_0063d940(param_1);
    iVar6 = __RTDynamicCast(uVar2,0,&User::RTTI_Type_Descriptor,
                            &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
  }
  if (iVar6 == -0x1f8) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(iVar6 + 0x240);
  }
  iStack_c = piVar3[1];
  iVar6 = *piVar3;
  local_14c = FUN_0063d950();
  iVar5 = *(int *)(local_14c + 0x54);
  local_14c = local_14c + 0x60;
  if (iVar5 != local_14c) {
    do {
      iVar4 = __RTDynamicCast(*(undefined4 *)(iVar5 + 0x50),0,&User::RTTI_Type_Descriptor,
                              &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
      iVar5 = *(int *)(iVar5 + 0x54);
      if ((*(int *)(iVar4 + 0x240) == iVar6) && (*(int *)(iVar4 + 0x244) == iStack_c)) {
        if (*(int *)(iVar4 + 0xa0) != 0 || *(int *)(iVar4 + 0xa4) != 0) {
          FUN_0062f9b0();
        }
        uStack_144 = 0;
        ppuStack_148 = vftable;
        cVar1 = FUN_00688c20(&ppuStack_148,unaff_EBX);
        if (cVar1 == '\0') {
          if (*(int *)(iVar4 + 0xa0) != 0 || *(int *)(iVar4 + 0xa4) != 0) {
            FUN_0062f9b0();
          }
          uStack_144 = 0;
          ppuStack_148 = vftable;
          uVar2 = Moniker::ctor_dtor(&ppuStack_148,unaff_EBX);
          FUN_0068c410(uVar2);
        }
      }
    } while (iVar5 != local_14c);
  }
  __security_check_cookie(uStack_8 ^ (int)register0x00000010 - 0x150U);
  return;
}



// 0068c6c0  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  int *piVar5;
  undefined4 *puVar6;
  undefined **local_64;
  undefined4 local_60 [17];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4831e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar5 = DAT_0193e51c;
  if (DAT_0193e51c == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(local_60 + -5));
    if (DAT_0193e51c == (int *)0x0) {
      if ((DAT_0193e518 & 1) == 0) {
        DAT_0193e518 = DAT_0193e518 | 1;
        local_4 = 0;
        FUN_00473140(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e51c = &DAT_0193e50c;
    }
    piVar5 = DAT_0193e51c;
    FUN_00471d80();
  }
  iVar3 = *piVar5;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
    FUN_00472900(piVar5,"%s: received cast vote",*(undefined4 *)(in_ECX + 0x6f8));
  }
  if (((*(int *)(in_ECX + 0xf60) == 0) || (*(int *)(in_ECX + 0xf60) == 1)) &&
     ((cVar2 = FUN_0063d190(), cVar2 != '\0' && (*(char *)(in_ECX + 0x1081) != '\0')))) {
    for (iVar3 = *(int *)(in_ECX + 0xf9c); iVar3 != *(int *)(in_ECX + 4000); iVar3 = iVar3 + 0x58) {
      if (param_1 == -0x18) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(param_1 + 0x60);
      }
      if ((*(int *)(iVar3 + 0x48) == *piVar5) && (*(int *)(iVar3 + 0x4c) == piVar5[1])) {
        ExceptionList = local_c;
        return;
      }
    }
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    if (param_1 == -0x18) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(param_1 + 0x60);
    }
    local_1c = *puVar4;
    local_18 = puVar4[1];
    puVar4 = (undefined4 *)(param_1 + 0x1c);
    puVar6 = local_60;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    local_64 = vftable;
    local_14 = uVar1;
    FUN_0068c4b0(&local_64);
  }
  ExceptionList = local_c;
  return;
}



// 0068c830  PCNetwork::PartyDestinationRequestMessage::vf02_dup

void PCNetwork::PartyDestinationRequestMessage::vf02_dup(void)

{
  int in_ECX;
  
  __RTDynamicCast(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + 0x8080) + 0x44),0,
                  &Netlib::DyconetConnection::RTTI_Type_Descriptor,
                  &GameConnection::RTTI_Type_Descriptor,0);
  Netlib::UserIdentifier::ctor_dtor(in_ECX);
  return;
}



// 0068c880  FUN_0068c880

undefined4 FUN_0068c880(int param_1)

{
  int iVar1;
  int in_ECX;
  char cVar2;
  
  if (*(char *)(param_1 + 0x44) == '\0') {
    iVar1 = FUN_00636b90(param_1 + 0x46,in_ECX + 0x46,8);
    cVar2 = iVar1 == 0;
  }
  else {
    cVar2 = *(char *)(in_ECX + 0x44);
  }
  if (cVar2 != '\0') {
    if (*(char *)(param_1 + 0x4e) == '\0') {
      iVar1 = FUN_00636b90(param_1 + 0x50,in_ECX + 0x50,0x10);
      cVar2 = iVar1 == 0;
    }
    else {
      cVar2 = *(char *)(in_ECX + 0x4e);
    }
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}



// 0068cd50  thunk_FUN_006a18e0
// (thunk/external - skipped)

// 0068cd60  PCNetwork::PartyConnection::vf0B

void PCNetwork::PartyConnection::vf0B
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 in_ECX;
  
  Netlib::DyconetConnection::vf0B(param_1,param_2,param_3,param_4,param_5);
  FUN_006a07c0();
  DAT_0153b25c = in_ECX;
  return;
}



// 0068cda0  PCNetwork::PartyConnection::vf0C

void PCNetwork::PartyConnection::vf0C(void)

{
  DAT_0153b25c = 0;
  Netlib::DyconetConnection::vf0C();
  return;
}



// 0068cdb0  FUN_0068cdb0

void FUN_0068cdb0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1340) = param_1;
  return;
}



// 0068cdc0  FUN_0068cdc0

void FUN_0068cdc0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x718) = param_1;
  return;
}



// 0068cde0  FUN_0068cde0

void FUN_0068cde0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 0x10;
  if (DAT_0193e588 == 7) {
    iVar2 = (**(code **)(DAT_0193e520 + 0x1c))();
    iVar3 = FUN_00641520();
    iVar1 = FUN_00641520();
    iVar1 = iVar1 + (iVar2 - iVar3);
  }
  FUN_00633ff0(iVar1);
  return;
}



// 0068ce30  FUN_0068ce30

undefined1 FUN_0068ce30(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x12dc);
}



// 0068ce40  FUN_0068ce40

void FUN_0068ce40(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x12dc) = param_1;
  return;
}



// 0068ce60  FUN_0068ce60

bool FUN_0068ce60(int *param_1)

{
  int in_ECX;
  
  *param_1 = *(int *)(in_ECX + 0x12c0);
  *(undefined4 *)(in_ECX + 0x12c0) = 0;
  return *param_1 != 0;
}



// 0068ce90  PCNetwork::PartyConnection::vf17

void PCNetwork::PartyConnection::vf17(void)

{
  Netlib::DyconetConnection::vf17();
  FUN_006a07c0();
  return;
}



// 0068ceb0  PCNetwork::PartyConnection::vf16

void PCNetwork::PartyConnection::vf16(undefined4 param_1)

{
  Netlib::DyconetConnection::vf16(param_1);
  FUN_006a0be0(param_1);
  return;
}



// 0068ced0  thunk_FUN_0063d930
// (thunk/external - skipped)

// 0068cee0  FUN_0068cee0

undefined4 FUN_0068cee0(undefined4 param_1)

{
  undefined4 uVar1;
  void *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e48348;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -6));
  uStack_4 = 0;
  uVar1 = FUN_0063d940(param_1);
  uVar1 = __RTDynamicCast(uVar1,0,&Netlib::User::RTTI_Type_Descriptor,
                          &PCNetwork::PartyUser::RTTI_Type_Descriptor,0);
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_00631560();
  ExceptionList = in_ECX;
  return uVar1;
}



// 0068cf60  PCNetwork::PartyConnection::vf19

void PCNetwork::PartyConnection::vf19(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x15fd) = 0;
  return;
}



// 0068cf70  PCNetwork::PartyConnection::vf07

undefined4 PCNetwork::PartyConnection::vf07(void)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e48378;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -6));
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    pcVar2 = *(code **)(DAT_0193e520 + 0x1c);
  }
  else {
    pcVar2 = *(code **)(*DAT_01277b7c + 0xac);
  }
  uVar1 = (*pcVar2)();
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return uVar1;
}



// 0068cff0  FUN_0068cff0

undefined4 FUN_0068cff0(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e483a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -6));
  if ((*(int *)(in_ECX + 0x68) == 7) &&
     (((*(int *)(in_ECX + 0x10e8) != 0 || (*(int *)(in_ECX + 0x10ec) != -0x80000000)) &&
      (*(int *)(DAT_0153cb1c + 0x14) == 9)))) {
    uStack_4 = 0xffffffff;
    FUN_00631560();
    ExceptionList = local_c;
    return 1;
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return 0;
}



// 0068d0c0  FUN_0068d0c0

void FUN_0068d0c0(int param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e483ec;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  piVar3 = DAT_0193f79c;
  if (DAT_0193f79c == (int *)0x0) {
    FUN_00471d60(uVar2);
    if (DAT_0193f79c == (int *)0x0) {
      if ((DAT_0193f798 & 1) == 0) {
        DAT_0193f798 = DAT_0193f798 | 1;
        local_4 = 0;
        FUN_00473140(1,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193f79c = &DAT_0193f78c;
    }
    piVar3 = DAT_0193f79c;
    FUN_00471d80();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    if (*(char *)(param_1 + 0x1c) == '\0') {
      (*(code *)**(undefined4 **)(param_1 + 0x18))();
    }
    FUN_00472900(piVar3,"Received PartyMemberJoinAcknowledgeMessage message from %s",param_1 + 0x1c)
    ;
  }
  if (*(uint *)(in_ECX + 0x15f8) < *(uint *)(in_ECX + 0x15f4)) {
    *(uint *)(in_ECX + 0x15f8) = *(uint *)(in_ECX + 0x15f8) + 1;
    ExceptionList = local_c;
    return;
  }
  piVar3 = DAT_0193f788;
  if (DAT_0193f788 == (int *)0x0) {
    FUN_00471d60(uVar2);
    if (DAT_0193f788 == (int *)0x0) {
      if ((DAT_0193f798 & 2) == 0) {
        DAT_0193f798 = DAT_0193f798 | 2;
        local_4 = 1;
        FUN_00473140(2,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193f788 = &DAT_0193f77c;
    }
    piVar3 = DAT_0193f788;
    FUN_00471d80();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    FUN_00472900(piVar3,
                 "Received a member join acknowledgement when we\'d already had all of the responses that we expected"
                );
  }
  ExceptionList = local_c;
  return;
}



// 0068d250  FUN_0068d250

void FUN_0068d250(void)

{
  return;
}



// 0068d2d0  FUN_0068d2d0

void FUN_0068d2d0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 0068d3a0  FUN_0068d3a0

void FUN_0068d3a0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0068d3f0  FUN_0068d3f0

void FUN_0068d3f0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0068d440  FUN_0068d440

void FUN_0068d440(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0068d4e0  FUN_0068d4e0

void FUN_0068d4e0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0068d530  FUN_0068d530

void FUN_0068d530(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0068d580  FUN_0068d580

void FUN_0068d580(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0068d5d0  FUN_0068d5d0

void FUN_0068d5d0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0068d650  FUN_0068d650

void FUN_0068d650(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0068d6e0  FUN_0068d6e0

void FUN_0068d6e0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0068d730  FUN_0068d730

void FUN_0068d730(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0068d780  FUN_0068d780

void FUN_0068d780(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0068d7e0  FUN_0068d7e0

undefined4 FUN_0068d7e0(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(param_1 + 0x48);
  }
  if ((*(int *)(in_ECX + 0x160) == *piVar1) && (*(int *)(in_ECX + 0x164) == piVar1[1])) {
    return 1;
  }
  return 0;
}



// 0068d8a0  FUN_0068d8a0

void FUN_0068d8a0(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d6a0(in_ECX + 0x10,3);
    return;
  }
  FUN_0065d700(in_ECX + 0x10,3);
  return;
}



// 0068d8f0  FUN_0068d8f0

void FUN_0068d8f0(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 0068d910  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  in_ECX[1] = DAT_0193f770;
  in_ECX[2] = param_1;
  puVar1 = (undefined4 *)0x0;
  in_ECX[3] = 0;
  *in_ECX = PCNetwork::PartyMemberResponseMessage::vftable;
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = param_2 + 0x12;
  }
  in_ECX[0x16] = *puVar1;
  in_ECX[0x17] = puVar1[1];
  in_ECX[4] = vftable;
  puVar1 = in_ECX + 5;
  for (iVar2 = 0x10; param_2 = param_2 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_2;
    puVar1 = puVar1 + 1;
  }
  in_ECX[4] = UserIdentifier::vftable;
  in_ECX[0x18] = *param_3;
  return;
}



// 0068d9a0  FUN_0068d9a0

void FUN_0068d9a0(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f9a0();
  }
  else {
    FUN_0062f990(in_ECX + 0x10);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d6a0(in_ECX + 0x60,3);
    return;
  }
  FUN_0065d700(in_ECX + 0x60,3);
  return;
}



// 0068da10  PCNetwork::PartyMemberJoinAcknowledgeMessage::vf03_dup

void PCNetwork::PartyMemberJoinAcknowledgeMessage::vf03_dup(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 0068da70  FUN_0068da70

void FUN_0068da70(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065e350(in_ECX + 0x10);
    return;
  }
  FUN_0065e320(in_ECX + 0x10);
  return;
}



// 0068dac0  FUN_0068dac0

void FUN_0068dac0(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 0068db00  FUN_0068db00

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



// 0068dbc0  FUN_0068dbc0

void FUN_0068dbc0(void)

{
  if (DAT_0193f750 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f750)(1);
  }
  if (DAT_0193f754 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f754)(1);
  }
  if (DAT_0193f758 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f758)(1);
  }
  if (DAT_0193f75c != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f75c)(1);
  }
  if (DAT_0193f760 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f760)(1);
  }
  if (DAT_0193f764 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f764)(1);
  }
  if (DAT_0193f768 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f768)(1);
  }
  if (DAT_0193f76c != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f76c)(1);
  }
  if (DAT_0193f770 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f770)(1);
  }
  if (DAT_0193f774 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f774)(1);
  }
  if (DAT_0193f778 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f778)(1);
  }
  return;
}



// 0068dc90  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_d8 [16];
  undefined8 local_98;
  undefined2 local_90;
  undefined8 local_8e;
  undefined6 local_86;
  undefined2 uStack_80;
  undefined2 local_7e;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_60 [16];
  undefined1 local_20;
  undefined7 uStack_1f;
  undefined2 local_18;
  undefined1 local_16;
  undefined7 uStack_15;
  undefined8 local_e;
  undefined2 local_6;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_6c;
  local_68 = param_3;
  local_6c = 1;
  local_20 = 1;
  local_98 = CONCAT71(uStack_1f,1);
  local_16 = 1;
  local_60[0]._0_1_ = 0;
  puVar2 = local_60;
  puVar3 = local_d8;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8e = CONCAT71(uStack_15,local_16);
  local_90 = local_18;
  local_86 = (undefined6)local_e;
  uStack_80 = (undefined2)((ulonglong)local_e >> 0x30);
  local_7e = local_6;
  DyconetConnectionIndex::ctor_dtor(param_1,param_2,&local_6c,local_68,param_4,KeyPair::vftable);
  uStack_80 = 0xdd59;
  local_7e = 0x68;
  FUN_0068db00();
  uStack_80 = 0xdd64;
  local_7e = 0x68;
  FUN_0062f9b0();
  *(undefined1 *)(in_ECX + 0x1584) = 0;
  __security_check_cookie(local_4 ^ (uint)&local_6c);
  return;
}



// 0068dd80  PCNetwork::PartyConnection::vf0D

undefined4
PCNetwork::PartyConnection::vf0D
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  void *unaff_ESI;
  undefined4 unaff_retaddr;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4841b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0xb30,0x20,DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_c = (void *)0x0;
  if (iVar1 == 0) {
    ExceptionList = unaff_ESI;
    return 0;
  }
  uVar2 = PartyClient::ctor_dtor
                    (in_ECX,uStack_4,unaff_retaddr,param_3,param_1,param_2,param_4,param_5);
  ExceptionList = unaff_ESI;
  return uVar2;
}



// 0068de30  FUN_0068de30

uint FUN_0068de30(undefined4 *param_1)

{
  uint in_EAX;
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)(in_ECX + 0x12d0) == 0) {
    return in_EAX & 0xffffff00;
  }
  puVar3 = (undefined4 *)(*(int *)(in_ECX + 0x12c4) + *(int *)(in_ECX + 0x12cc) * 0x44);
  *param_1 = *puVar3;
  iVar2 = 0x10;
  while( true ) {
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *param_1 = *puVar3;
  }
  uVar1 = *(int *)(in_ECX + 0x12cc) + 1;
  *(int *)(in_ECX + 0x12d0) = *(int *)(in_ECX + 0x12d0) + -1;
  *(uint *)(in_ECX + 0x12cc) = uVar1 % 0x14;
  return CONCAT31((int3)(uVar1 / 0x14 >> 8),1);
}



// 0068dea0  FUN_0068dea0

void FUN_0068dea0(void)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int in_ECX;
  int *piVar7;
  undefined *puVar8;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pvVar3 = ExceptionList;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48478;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)(in_ECX + 0xf88);
  *(undefined1 *)(in_ECX + 0x12dc) = *(undefined1 *)(in_ECX + 0x1269);
  if (*(char *)(in_ECX + 0x10f0) == '\0') {
    if (DAT_0193e588 == 7) {
      if (DAT_0193f324 != '\0') {
        ExceptionList = pvVar3;
        return;
      }
      piVar7 = DAT_0193f7e0;
      if (DAT_0193f7e0 == (int *)0x0) {
        FUN_00471d60(uVar5);
        if (DAT_0193f7e0 == (int *)0x0) {
          if ((DAT_0193f7dc & 1) == 0) {
            DAT_0193f7dc = DAT_0193f7dc | 1;
            local_4 = 0;
            FUN_00473140(1,"party");
            local_4 = 0xffffffff;
          }
          DAT_0193f7e0 = &DAT_0193f7d0;
        }
        piVar7 = DAT_0193f7e0;
        FUN_00471d80();
      }
      iVar2 = *piVar7;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar7[1])) {
        if (DAT_0193efbc == '\0') {
          (*(code *)*DAT_0193efb8)();
        }
        if (DAT_0193f020 == '\0') {
          (*(code *)*DAT_0193f01c)();
        }
        FUN_00472900(piVar7,
                     "Leaving game at %s, key %s, because party state says that we should leave",
                     &DAT_0193f020,&DAT_0193efbc);
      }
      local_18 = 0x13;
      (**(code **)(DAT_0193e520 + 0x14))(&local_18);
    }
    if (DAT_0193e588 == 0) {
      (**(code **)(DAT_0193e520 + 8))();
      ExceptionList = local_c;
      return;
    }
  }
  else {
    if (DAT_0193e588 == 7) {
      if ((DAT_0193f480 != 0) && (DAT_0193f480 != 1)) {
        ExceptionList = pvVar3;
        return;
      }
      if (*(char *)(in_ECX + 0x12dd) == '\0') {
        cVar4 = FUN_004531a0(puVar1);
        if (cVar4 != '\0') {
          puVar8 = DAT_0193f7bc;
          if (DAT_0193f7bc == (undefined *)0x0) {
            FUN_00471d60();
            if (DAT_0193f7bc == (undefined *)0x0) {
              if ((DAT_0193f7dc & 4) == 0) {
                DAT_0193f7dc = DAT_0193f7dc | 4;
                local_4 = 2;
                FUN_00473140(1,"party");
                local_4 = 0xffffffff;
              }
              DAT_0193f7bc = &DAT_0193f7b0;
            }
            puVar8 = DAT_0193f7bc;
            FUN_00471d80();
          }
          cVar4 = FUN_0043e760();
          if (cVar4 != '\0') {
            uVar6 = FUN_004d3430();
            uVar6 = FUN_004d3430(uVar6);
            FUN_00472900(puVar8,
                         "Leaving game at %s, key %s, because party state says that we should be in a different game"
                         ,uVar6);
          }
          local_14 = 0x13;
          (**(code **)(DAT_0193e520 + 0x14))(&local_14);
        }
      }
      else {
        cVar4 = FUN_004531a0(in_ECX + 0x12e0);
        if (cVar4 != '\0') {
          puVar8 = DAT_0193f7cc;
          if (DAT_0193f7cc == (undefined *)0x0) {
            FUN_00471d60();
            if (DAT_0193f7cc == (undefined *)0x0) {
              if ((DAT_0193f7dc & 2) == 0) {
                DAT_0193f7dc = DAT_0193f7dc | 2;
                local_4 = 1;
                FUN_00473140(1,"party");
                local_4 = 0xffffffff;
              }
              DAT_0193f7cc = &DAT_0193f7c0;
            }
            puVar8 = DAT_0193f7cc;
            FUN_00471d80();
          }
          cVar4 = FUN_0043e760();
          if (cVar4 != '\0') {
            uVar6 = FUN_004d3430();
            FUN_00472900(puVar8,"Party leader updated shared state keypair to %s after a migration",
                         uVar6);
          }
          *(undefined1 *)(in_ECX + 0x12dd) = 0;
        }
      }
    }
    if (DAT_0193e588 == 0) {
      piVar7 = DAT_0193f7ac;
      if (DAT_0193f7ac == (int *)0x0) {
        FUN_00471d60(uVar5);
        if (DAT_0193f7ac == (int *)0x0) {
          if ((DAT_0193f7dc & 8) == 0) {
            DAT_0193f7dc = DAT_0193f7dc | 8;
            local_4 = 3;
            FUN_00473140(1,"party");
            local_4 = 0xffffffff;
          }
          DAT_0193f7ac = &DAT_0193f7a0;
        }
        piVar7 = DAT_0193f7ac;
        FUN_00471d80();
      }
      iVar2 = *piVar7;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar7[1])) {
        if (*(char *)(in_ECX + 0xf8c) == '\0') {
          (**(code **)*puVar1)();
        }
        if (*(char *)(in_ECX + 0xfec) == '\0') {
          (*(code *)**(undefined4 **)(in_ECX + 0xfe8))();
        }
        FUN_00472900(piVar7,
                     "Joining game at %s, key %s, because party state says that we should join",
                     in_ECX + 0xfec,in_ECX + 0xf8c);
      }
      local_10 = 1;
      FUN_0069d900(in_ECX + 8,&local_10,in_ECX + 0x10f4,*(undefined4 *)(in_ECX + 0x1340),
                   in_ECX + 0xfe8,puVar1,1,in_ECX + 0x1580,*(undefined1 *)(in_ECX + 0x10f8));
      *(undefined1 *)(in_ECX + 0x14a4) = 1;
      *(undefined1 *)(in_ECX + 0x14ae) = 1;
      *(undefined1 *)(in_ECX + 0x1548) = 1;
      *(undefined1 *)(in_ECX + 0x1508) = 0;
      *(undefined4 *)(in_ECX + 0x1570) = 4;
      *(undefined4 *)(in_ECX + 0x1574) = 0x80000000;
      *(undefined1 *)(in_ECX + 0x14c4) = 0;
      *(undefined1 *)(in_ECX + 0x1578) = 0;
    }
  }
  ExceptionList = local_c;
  return;
}



// 0068e2d0  PCNetwork::PartyConnection::vf01

void PCNetwork::PartyConnection::vf01(undefined4 param_1)

{
  char cVar1;
  undefined4 in_ECX;
  undefined *puVar2;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e484ae;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = in_ECX;
  if ((((DAT_0193e588 == 7) && (DAT_0193f324 == '\0')) && (DAT_0193e52c == 1)) &&
     (DAT_0193e530 == 1)) {
    puVar2 = DAT_0193f7f4;
    if (DAT_0193f7f4 == (undefined *)0x0) {
      FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
      if (DAT_0193f7f4 == (undefined *)0x0) {
        if ((DAT_0193f7f0 & 1) == 0) {
          DAT_0193f7f0 = DAT_0193f7f0 | 1;
          local_4 = 0;
          FUN_00473140(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f7f4 = &DAT_0193f7e4;
      }
      puVar2 = DAT_0193f7f4;
      FUN_00471d80();
    }
    cVar1 = FUN_0043e760();
    if (cVar1 != '\0') {
      FUN_00472900(puVar2,"forcing private game leave due to disconnecting from the party");
    }
    local_10 = 0x13;
    (**(code **)(DAT_0193e520 + 0x14))(&local_10);
  }
  Netlib::DyconetConnection::vf01(param_1);
  ExceptionList = local_c;
  return;
}



// 0068e3e0  FUN_0068e3e0

undefined1 FUN_0068e3e0(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  undefined *puVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e484ec;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(param_1 + 0xd0) == 0) {
    cVar2 = FUN_0063d930(param_1 + 0xd8,DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    if ((cVar2 == '\0') && (cVar2 = FUN_0063ec50(in_ECX + 0xafc), cVar2 != '\0')) {
      ExceptionList = local_c;
      return 1;
    }
  }
  else if (*(int *)(param_1 + 0xd0) == 1) {
    puVar1 = (undefined4 *)(param_1 + 0xd8);
    cVar2 = FUN_0063d930(puVar1,DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    if (cVar2 == '\0') {
      piVar5 = DAT_0193f818;
      if (DAT_0193f818 == (int *)0x0) {
        FUN_00471d60();
        if (DAT_0193f818 == (int *)0x0) {
          if ((DAT_0193f814 & 1) == 0) {
            DAT_0193f814 = DAT_0193f814 | 1;
            uStack_4 = 0;
            FUN_00473140(1,"party");
            uStack_4 = 0xffffffff;
          }
          DAT_0193f818 = &DAT_0193f808;
        }
        piVar5 = DAT_0193f818;
        FUN_00471d80();
      }
      iVar3 = *piVar5;
      if (((*(char *)(iVar3 + 9) == '\0') && (*(char *)(iVar3 + 10) == '\0')) &&
         (*(char *)(iVar3 + 0xb) == '\0')) {
        ExceptionList = local_c;
        return 0;
      }
      if (piVar5[1] < *(int *)(iVar3 + 0x6c)) {
        ExceptionList = local_c;
        return 0;
      }
      if (*(char *)(param_1 + 0xdc) == '\0') {
        (**(code **)*puVar1)();
      }
      FUN_00472900(piVar5,"unable to authorize party user transaction: %s is not available",
                   param_1 + 0xdc);
      ExceptionList = local_c;
      return 0;
    }
    iVar3 = FUN_0068cee0(puVar1);
    FUN_00641a70(iVar3 + 0xa8);
    cVar2 = FUN_0063ec50(param_1 + 0x18);
    if (cVar2 != '\0') {
      ExceptionList = local_c;
      return 1;
    }
    cVar2 = FUN_0063ec50(param_1 + 0x18);
    if (cVar2 != '\0') {
      ExceptionList = local_c;
      return 1;
    }
    puVar6 = DAT_0193f804;
    if (DAT_0193f804 == (undefined *)0x0) {
      FUN_00471d60();
      if (DAT_0193f804 == (undefined *)0x0) {
        if ((DAT_0193f814 & 2) == 0) {
          DAT_0193f814 = DAT_0193f814 | 2;
          uStack_4 = 1;
          FUN_00473140(1,"party");
          uStack_4 = 0xffffffff;
        }
        DAT_0193f804 = &DAT_0193f7f8;
      }
      puVar6 = DAT_0193f804;
      FUN_00471d80();
    }
    cVar2 = FUN_0043e760();
    if (cVar2 == '\0') {
      ExceptionList = local_c;
      return 0;
    }
    uVar4 = FUN_004d3430();
    uVar4 = FUN_004d3430(uVar4);
    uVar4 = FUN_004d3430(uVar4);
    FUN_00472900(puVar6,
                 "unable to authorize party user transaction: request from %s does not come from authority %s or user client %s"
                 ,uVar4);
    ExceptionList = local_c;
    return 0;
  }
  ExceptionList = local_c;
  return 0;
}



// 0068e600  FUN_0068e600

void FUN_0068e600(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00641a70(param_1 + 0xd4);
  FUN_0063ec50(iVar1 + 0xe4);
  return;
}



// 0068e640  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48518;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = MessengerMessageClass<PCNetwork::PartyStatusRequestMessage>::vftable;
  local_4 = 0;
  DAT_0193f75c = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 0068e6d0  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e48548;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = MessengerMessageClass<PCNetwork::PartyStatusRequestMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0193f75c = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 0068e750  Netlib::MessengerMessageClass<PCNetwork::PartyStatusRequestMessage>::vf00

void Netlib::MessengerMessageClass<PCNetwork::PartyStatusRequestMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0068e7a0  FUN_0068e7a0

void FUN_0068e7a0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x71);
  return;
}



// 0068e7c0  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48578;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = MessengerMessageClass<PCNetwork::PartyStatusResponseMessage>::vftable;
  local_4 = 0;
  DAT_0193f760 = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 0068e850  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e485a8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = MessengerMessageClass<PCNetwork::PartyStatusResponseMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0193f760 = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 0068e8d0  Netlib::MessengerMessageClass<PCNetwork::PartyStatusResponseMessage>::vf00

void Netlib::MessengerMessageClass<PCNetwork::PartyStatusResponseMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0068e920  FUN_0068e920

void FUN_0068e920(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x72);
  return;
}



// 0068e940  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e485d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = MessengerMessageClass<PCNetwork::PartyJoinReserveMessage>::vftable;
  local_4 = 0;
  DAT_0193f750 = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 0068e9d0  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e48608;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = MessengerMessageClass<PCNetwork::PartyJoinReserveMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0193f750 = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 0068ea50  Netlib::MessengerMessageClass<PCNetwork::PartyJoinReserveMessage>::vf00

void Netlib::MessengerMessageClass<PCNetwork::PartyJoinReserveMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0068eac0  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48638;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = MessengerMessageClass<PCNetwork::PartyJoinResponseMessage>::vftable;
  local_4 = 0;
  DAT_0193f754 = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 0068eb50  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e48668;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = MessengerMessageClass<PCNetwork::PartyJoinResponseMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0193f754 = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 0068ebd0  Netlib::MessengerMessageClass<PCNetwork::PartyJoinResponseMessage>::vf00

void Netlib::MessengerMessageClass<PCNetwork::PartyJoinResponseMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0068ec40  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48698;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = MessengerMessageClass<PCNetwork::PartyMemberJoinAcknowledgeMessage>::vftable;
  local_4 = 0;
  DAT_0193f758 = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 0068ecd0  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e486c8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = MessengerMessageClass<PCNetwork::PartyMemberJoinAcknowledgeMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0193f758 = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 0068ed50  Netlib::MessengerMessageClass<PCNetwork::PartyMemberJoinAcknowledgeMessage>::vf00

void Netlib::MessengerMessageClass<PCNetwork::PartyMemberJoinAcknowledgeMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0068edc0  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e486f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = PipeMessageClass<PCNetwork::PartyRequestKickMessage>::vftable;
  local_4 = 0;
  DAT_0193f764 = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 0068ee50  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e48728;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = PipeMessageClass<PCNetwork::PartyRequestKickMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0193f764 = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 0068eed0  Netlib::PipeMessageClass<PCNetwork::PartyRequestKickMessage>::vf00

void Netlib::PipeMessageClass<PCNetwork::PartyRequestKickMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0068ef40  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48758;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = PipeMessageClass<PCNetwork::PartyDestinationRequestMessage>::vftable;
  local_4 = 0;
  DAT_0193f768 = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 0068efd0  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e48788;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = PipeMessageClass<PCNetwork::PartyDestinationRequestMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0193f768 = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 0068f050  Netlib::PipeMessageClass<PCNetwork::PartyDestinationRequestMessage>::vf00

void Netlib::PipeMessageClass<PCNetwork::PartyDestinationRequestMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0068f0c0  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e487b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = PipeMessageClass<PCNetwork::PartyDestinationResponseMessage>::vftable;
  local_4 = 0;
  DAT_0193f76c = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 0068f160  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e487e8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = PipeMessageClass<PCNetwork::PartyDestinationResponseMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0193f76c = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 0068f1e0  Netlib::PipeMessageClass<PCNetwork::PartyDestinationResponseMessage>::vf00

void Netlib::PipeMessageClass<PCNetwork::PartyDestinationResponseMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0068f260  Netlib::PipeMessageClass<PCNetwork::PartyDestinationResponseMessage>::vf01

int * Netlib::PipeMessageClass<PCNetwork::PartyDestinationResponseMessage>::vf01(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x14,0x78);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[1] = in_ECX;
  piVar1[2] = unaff_retaddr;
  piVar1[3] = 0;
  *piVar1 = (int)PCNetwork::PartyDestinationResponseMessage::vftable;
  piVar1[4] = 6;
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 0068f2d0  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = PipeMessageClass<PCNetwork::PartyMemberResponseMessage>::vftable;
  local_4 = 0;
  DAT_0193f770 = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 0068f370  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e48848;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = PipeMessageClass<PCNetwork::PartyMemberResponseMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0193f770 = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 0068f3f0  Netlib::PipeMessageClass<PCNetwork::PartyMemberResponseMessage>::vf00

void Netlib::PipeMessageClass<PCNetwork::PartyMemberResponseMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0068f480  Netlib::PipeMessageClass<PCNetwork::PartyMemberResponseMessage>::vf01

int * Netlib::PipeMessageClass<PCNetwork::PartyMemberResponseMessage>::vf01(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x68,0x79);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[3] = 0;
  piVar1[1] = in_ECX;
  piVar1[2] = unaff_retaddr;
  *piVar1 = (int)PCNetwork::PartyMemberResponseMessage::vftable;
  piVar1[0x16] = 0;
  piVar1[0x17] = -0x80000000;
  *(undefined1 *)(piVar1 + 5) = 0;
  piVar1[4] = (int)UserIdentifier::vftable;
  piVar1[0x18] = 6;
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 0068f500  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48878;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = PipeMessageClass<PCNetwork::PartyUserCreateRequestMessage>::vftable;
  local_4 = 0;
  DAT_0193f774 = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 0068f590  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e488a8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = PipeMessageClass<PCNetwork::PartyUserCreateRequestMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0193f774 = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 0068f610  Netlib::PipeMessageClass<PCNetwork::PartyUserCreateRequestMessage>::vf00

void Netlib::PipeMessageClass<PCNetwork::PartyUserCreateRequestMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0068f680  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e488d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = PipeMessageClass<PCNetwork::PartyInformKickMessage>::vftable;
  local_4 = 0;
  DAT_0193f778 = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 0068f710  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e48908;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = PipeMessageClass<PCNetwork::PartyInformKickMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0193f778 = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 0068f790  Netlib::PipeMessageClass<PCNetwork::PartyInformKickMessage>::vf00

void Netlib::PipeMessageClass<PCNetwork::PartyInformKickMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0068f820  Netlib::PipeMessageClass<PCNetwork::PartyInformKickMessage>::vf01

int * Netlib::PipeMessageClass<PCNetwork::PartyInformKickMessage>::vf01(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x50,0x7a);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[1] = in_ECX;
  piVar1[2] = unaff_retaddr;
  piVar1[3] = 0;
  *piVar1 = (int)PCNetwork::PartyInformKickMessage::vftable;
  memset(piVar1 + 4,0,0x40);
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 0068f8a0  FUN_0068f8a0

void FUN_0068f8a0(undefined4 param_1,undefined1 param_2,int param_3,undefined4 param_4)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x16c) = param_1;
  *(undefined1 *)(in_ECX + 0x170) = param_2;
  *(undefined1 *)(in_ECX + 0x168) = 1;
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined8 *)(in_ECX + 0x44) = *(undefined8 *)(param_3 + 0x44);
  *(undefined2 *)(in_ECX + 0x4c) = *(undefined2 *)(param_3 + 0x4c);
  *(undefined8 *)(in_ECX + 0x4e) = *(undefined8 *)(param_3 + 0x4e);
  *(undefined8 *)(in_ECX + 0x56) = *(undefined8 *)(param_3 + 0x56);
  *(undefined2 *)(in_ECX + 0x5e) = *(undefined2 *)(param_3 + 0x5e);
  FUN_00454d40(param_4);
  return;
}



// 0068f910  FUN_0068f910

void FUN_0068f910(int param_1)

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



// 0068f940  Netlib::KeyPair::ctor_dtor

void Netlib::KeyPair::ctor_dtor(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48938;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  UserIdentifier::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_e + -6));
  *(undefined4 *)(in_ECX + 0x1bc) = 0x80000000;
  *(undefined1 *)(in_ECX + 0x17c) = 0;
  *(undefined ***)(in_ECX + 0x178) = DyconetConnectionIndex::vftable;
  *(undefined4 *)(in_ECX + 0x1c0) = 5;
  *(undefined1 *)(in_ECX + 0x1c8) = 0;
  *(undefined ***)(in_ECX + 0x1c4) = vftable;
  *(undefined1 *)(in_ECX + 0x208) = 1;
  *(undefined1 *)(in_ECX + 0x212) = 1;
  *(undefined1 *)(in_ECX + 0x228) = 0;
  *(undefined ***)(in_ECX + 0x224) = NetworkTrunkPortAddress::vftable;
  *(undefined1 *)(in_ECX + 0x2ac) = 1;
  *(undefined ***)(in_ECX + 0x268) = NetworkAddress::vftable;
  *(undefined1 *)(in_ECX + 0x26c) = 0;
  *(undefined4 *)(in_ECX + 0x2d4) = 4;
  *(undefined4 *)(in_ECX + 0x2d8) = 0x80000000;
  local_4 = 0;
  *(undefined4 *)(in_ECX + 0x2dc) = 3;
  FUN_006a07c0();
  ExceptionList = local_c;
  return;
}



// 0068fa10  FUN_0068fa10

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



// 0068fa40  FUN_0068fa40

void FUN_0068fa40(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined8 *)(in_ECX + 0x44) = *(undefined8 *)(param_1 + 0x44);
  *(undefined2 *)(in_ECX + 0x4c) = *(undefined2 *)(param_1 + 0x4c);
  *(undefined8 *)(in_ECX + 0x4e) = *(undefined8 *)(param_1 + 0x4e);
  *(undefined8 *)(in_ECX + 0x56) = *(undefined8 *)(param_1 + 0x56);
  *(undefined2 *)(in_ECX + 0x5e) = *(undefined2 *)(param_1 + 0x5e);
  FUN_00454d40(param_1 + 0x60);
  if (param_1 == -0x118) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x160);
  }
  *(undefined4 *)(in_ECX + 0x160) = *puVar1;
  *(undefined4 *)(in_ECX + 0x164) = puVar1[1];
  *(undefined1 *)(in_ECX + 0x11c) = 0;
  *(undefined1 *)(in_ECX + 0x168) = *(undefined1 *)(param_1 + 0x168);
  *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(param_1 + 0x16c);
  *(undefined1 *)(in_ECX + 0x170) = *(undefined1 *)(param_1 + 0x170);
  return;
}



// 0068fae0  FUN_0068fae0

void FUN_0068fae0(void)

{
  undefined4 *in_ECX;
  
  memset(in_ECX + 1,0,0x40);
  wcsncpy_s((wchar_t *)(in_ECX + 1),0x20,L"",0x1f);
  *(undefined2 *)((int)in_ECX + 0x42) = 0;
  *in_ECX = 0;
  return;
}



// 0068fb20  FUN_0068fb20

void FUN_0068fb20(undefined4 param_1,wchar_t *param_2)

{
  undefined4 *in_ECX;
  
  memset(in_ECX + 1,0,0x40);
  wcsncpy_s((wchar_t *)(in_ECX + 1),0x20,param_2,0x1f);
  *(undefined2 *)((int)in_ECX + 0x42) = 0;
  *in_ECX = param_1;
  return;
}



// 0068fba0  PCNetwork::AdvertisedGameMessage::vf04_dup

void PCNetwork::AdvertisedGameMessage::vf04_dup(int param_1)

{
  int in_ECX;
  
  Netlib::MessengerMessage::vf04(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d480(in_ECX + 0x68);
    return;
  }
  FUN_0065d440(in_ECX + 0x68);
  return;
}



// 0068fbd0  PCNetwork::PartyStatusRequestMessage::vf03

void PCNetwork::PartyStatusRequestMessage::vf03(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 0068fbf0  Netlib::PortAddress::ctor_dtor

void Netlib::PortAddress::ctor_dtor(void)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4896b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  in_ECX[1] = DAT_0193f760;
  in_ECX[2] = 0;
  in_ECX[3] = 0x80000000;
  in_ECX[5] = 0x80000000;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = vftable;
  in_ECX[0x17] = 0x80000000;
  in_ECX[0x19] = 0x80000000;
  in_ECX[0x18] = 0;
  *in_ECX = PCNetwork::PartyStatusResponseMessage::vftable;
  in_ECX[0x1a] = 0;
  *(undefined1 *)(in_ECX + 0x1b) = 1;
  local_4 = 0;
  *(undefined1 *)((int)in_ECX + 0x85) = 0;
  *(undefined1 *)((int)in_ECX + 0x86) = 0;
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  ExceptionList = local_c;
  return;
}



// 0068fca0  PCNetwork::PartyStatusResponseMessage::vf02

void PCNetwork::PartyStatusResponseMessage::vf02(void)

{
  int in_ECX;
  
  if (DAT_0153da98 != (int *)0x0) {
    (**(code **)(*DAT_0153da98 + 0x38))
              (*(undefined8 *)(in_ECX + 0x6c),*(undefined2 *)(in_ECX + 0x74));
  }
  return;
}



// 0068fcd0  PCNetwork::PartyStatusResponseMessage::vf04

void PCNetwork::PartyStatusResponseMessage::vf04(int param_1)

{
  char *pcVar1;
  int in_ECX;
  
  Netlib::MessengerMessage::vf04(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(in_ECX + 0x86);
  }
  else {
    FUN_0065cc60(in_ECX + 0x86);
  }
  pcVar1 = (char *)(in_ECX + 0x85);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d500(pcVar1);
  }
  else {
    FUN_0065d4c0(pcVar1);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d500(pcVar1);
  }
  else {
    FUN_0065d4c0(pcVar1);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_00639c80(in_ECX + 0x6c);
  }
  else {
    FUN_00639c40(in_ECX + 0x6c);
  }
  if (*pcVar1 != '\0') {
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0067bf10(in_ECX + 0x68);
    }
    else {
      FUN_0067bf50(in_ECX + 0x68);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0065d3a0(in_ECX + 0x78);
    }
    else {
      FUN_0065d2f0(in_ECX + 0x78);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0065d500(in_ECX + 0x80);
    }
    else {
      FUN_0065d4c0(in_ECX + 0x80);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0065d500(in_ECX + 0x81);
    }
    else {
      FUN_0065d4c0(in_ECX + 0x81);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0065d500(in_ECX + 0x82);
    }
    else {
      FUN_0065d4c0(in_ECX + 0x82);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0065d500(in_ECX + 0x83);
    }
    else {
      FUN_0065d4c0(in_ECX + 0x83);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0065d500(in_ECX + 0x84);
      return;
    }
    FUN_0065d4c0(in_ECX + 0x84);
  }
  return;
}



// 0068fe10  Netlib::PortAddress::ctor_dtor

void Netlib::PortAddress::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4899b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  in_ECX[1] = param_1;
  in_ECX[2] = 0;
  in_ECX[3] = 0x80000000;
  in_ECX[5] = 0x80000000;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = vftable;
  in_ECX[0x17] = 0x80000000;
  in_ECX[0x19] = 0x80000000;
  in_ECX[0x18] = 0;
  *in_ECX = PCNetwork::PartyStatusResponseMessage::vftable;
  in_ECX[0x1a] = 0;
  *(undefined1 *)(in_ECX + 0x1b) = 1;
  local_4 = 0;
  *(undefined1 *)((int)in_ECX + 0x85) = 0;
  *(undefined1 *)((int)in_ECX + 0x86) = 0;
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  ExceptionList = local_c;
  return;
}



// 0068feb0  FUN_0068feb0

void FUN_0068feb0(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x68) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x68) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x68) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 0068ff30  FUN_0068ff30

void FUN_0068ff30(int param_1)

{
  int in_ECX;
  
  Netlib::MessengerMessage::vf04(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0063cf80();
  }
  else {
    FUN_0063cf60(in_ECX + 0x68);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d6a0(in_ECX + 0xb8,5);
  }
  else {
    FUN_0065d700(in_ECX + 0xb8,5);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(in_ECX + 0xbc);
  }
  else {
    FUN_0065cc60(in_ECX + 0xbc);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d2a0(in_ECX + 0xc0);
  }
  else {
    FUN_0065d250(in_ECX + 0xc0);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d480(in_ECX + 0xc4);
    return;
  }
  FUN_0065d440(in_ECX + 0xc4);
  return;
}



// 0068ffd0  PCNetwork::PartyJoinReserveMessage::vf03

void PCNetwork::PartyJoinReserveMessage::vf03(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 0068fff0  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor
               (undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
               undefined2 param_5)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  in_ECX[1] = DAT_0193f750;
  puVar1 = (undefined4 *)0x0;
  in_ECX[2] = 0;
  in_ECX[3] = 0x80000000;
  in_ECX[5] = 0x80000000;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = PortAddress::vftable;
  in_ECX[0x17] = 0x80000000;
  in_ECX[0x19] = 0x80000000;
  in_ECX[0x18] = 0;
  *in_ECX = PCNetwork::PartyJoinReserveMessage::vftable;
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = param_1 + 0x12;
  }
  in_ECX[0x2c] = *puVar1;
  in_ECX[0x2d] = puVar1[1];
  in_ECX[0x1a] = vftable;
  puVar1 = in_ECX + 0x1b;
  for (iVar2 = 0x10; param_1 = param_1 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_1;
    puVar1 = puVar1 + 1;
  }
  in_ECX[0x1a] = DyconetConnectionIdentifier::vftable;
  in_ECX[0x2e] = param_2;
  *(undefined1 *)(in_ECX + 0x2f) = param_3;
  in_ECX[0x30] = param_4;
  *(undefined2 *)(in_ECX + 0x31) = param_5;
  return;
}



// 00690068  sr::MultipassSnapshot::vf08

void sr::MultipassSnapshot::vf08(void)

{
  int in_EAX;
  undefined1 in_CL;
  undefined4 in_EDX;
  undefined4 in_stack_00000018;
  undefined2 in_stack_0000001c;
  
  *(undefined4 *)(in_EAX + 0xb8) = in_EDX;
  *(undefined1 *)(in_EAX + 0xbc) = in_CL;
  *(undefined4 *)(in_EAX + 0xc0) = in_stack_00000018;
  *(undefined2 *)(in_EAX + 0xc4) = in_stack_0000001c;
  return;
}



// 00690090  Netlib::KeyPair::ctor_dtor

void Netlib::KeyPair::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = param_1;
  in_ECX[2] = 0;
  in_ECX[3] = 0x80000000;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = PortAddress::vftable;
  in_ECX[0x17] = 0x80000000;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0x80000000;
  *in_ECX = PCNetwork::PartyJoinResponseMessage::vftable;
  in_ECX[0x1a] = 5;
  *(undefined1 *)(in_ECX + 0x1c) = 0;
  in_ECX[0x1b] = vftable;
  *(undefined1 *)(in_ECX + 0x2c) = 1;
  *(undefined1 *)((int)in_ECX + 0xba) = 1;
  *(undefined1 *)(in_ECX + 0x34) = 0;
  in_ECX[0x33] = NetworkTrunkPortAddress::vftable;
  in_ECX[0x44] = NetworkAddress::vftable;
  *(undefined1 *)(in_ECX + 0x55) = 1;
  *(undefined1 *)(in_ECX + 0x45) = 0;
  in_ECX[0x5f] = 4;
  in_ECX[0x60] = 0x80000000;
  return;
}



// 006901f0  PCNetwork::PartyJoinResponseMessage::vf03

void PCNetwork::PartyJoinResponseMessage::vf03(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00690210  FUN_00690210

void FUN_00690210(uint param_1)

{
  char *pcVar1;
  uint uVar2;
  int in_ECX;
  undefined4 uStack_4;
  
  uVar2 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    FUN_0065cca0((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      FUN_00639dd0(param_1);
      return;
    }
  }
  else {
    if ((*(char *)(param_1 + 0x44) != '\0') ||
       (pcVar1 = (char *)(param_1 + 0x4e), param_1 = param_1 & 0xffffff00, *pcVar1 != '\0')) {
      param_1 = CONCAT31(param_1._1_3_,1);
    }
    FUN_0065cc60(&param_1);
    if ((char)param_1 == '\0') {
      FUN_00639da0(uVar2);
    }
  }
  return;
}



// 00690280  FUN_00690280

void FUN_00690280(uint param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = param_1;
  if (((*(char *)(param_1 + 0x88) != '\0') || (3 < *(uint *)(param_1 + 0xb0))) ||
     (piVar1 = (int *)(param_1 + 0xb4), param_1 = param_1 & 0xffffff00, *piVar1 == -0x80000000)) {
    param_1 = CONCAT31(param_1._1_3_,1);
  }
  FUN_0065cc60(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0063b120(uVar2);
  }
  return;
}



// 006902d0  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor
               (undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined1 param_4,
               undefined1 param_5,undefined1 param_6,undefined4 param_7)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  in_ECX[1] = DAT_0193f754;
  in_ECX[2] = 0;
  in_ECX[3] = 0x80000000;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = PortAddress::vftable;
  in_ECX[0x17] = 0x80000000;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0x80000000;
  *in_ECX = PCNetwork::PartyJoinResponseMessage::vftable;
  in_ECX[0x1a] = *param_1;
  in_ECX[0x1b] = vftable;
  puVar3 = in_ECX + 0x1c;
  puVar2 = param_2;
  for (iVar1 = 0x10; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar3 = puVar3 + 1;
  }
  in_ECX[0x1b] = KeyPair::vftable;
  *(undefined8 *)(in_ECX + 0x2c) = *(undefined8 *)(param_2 + 0x11);
  *(undefined2 *)(in_ECX + 0x2e) = *(undefined2 *)(param_2 + 0x13);
  *(undefined8 *)((int)in_ECX + 0xba) = *(undefined8 *)((int)param_2 + 0x4e);
  *(undefined8 *)((int)in_ECX + 0xc2) = *(undefined8 *)((int)param_2 + 0x56);
  *(undefined2 *)((int)in_ECX + 0xca) = *(undefined2 *)((int)param_2 + 0x5e);
  ctor_dtor(param_3);
  *(undefined1 *)(in_ECX + 0x61) = param_4;
  *(undefined1 *)((int)in_ECX + 0x186) = param_6;
  *(undefined1 *)((int)in_ECX + 0x185) = param_5;
  in_ECX[0x62] = param_7;
  return;
}



// 006903f0  PCNetwork::PartyMemberJoinAcknowledgeMessage::vf02

void PCNetwork::PartyMemberJoinAcknowledgeMessage::vf02(void)

{
  undefined4 in_ECX;
  
  FUN_0068d0c0(in_ECX);
  return;
}



// 00690400  PCNetwork::PartyMemberJoinAcknowledgeMessage::vf03

void PCNetwork::PartyMemberJoinAcknowledgeMessage::vf03(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00690420  Netlib::PortAddress::ctor_dtor

void Netlib::PortAddress::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = DAT_0193f758;
  in_ECX[2] = 0;
  in_ECX[3] = 0x80000000;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = vftable;
  in_ECX[0x17] = 0x80000000;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0x80000000;
  *in_ECX = PCNetwork::PartyMemberJoinAcknowledgeMessage::vftable;
  return;
}



// 00690490  FUN_00690490

void FUN_00690490(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0063cfc0(in_ECX + 0x10);
    return;
  }
  FUN_0063cfa0(in_ECX + 0x10);
  return;
}



// 006904c0  FUN_006904c0

void FUN_006904c0(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 006904e0  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  in_ECX[1] = DAT_0193f764;
  in_ECX[2] = param_1;
  puVar1 = (undefined4 *)0x0;
  in_ECX[3] = 0;
  *in_ECX = PCNetwork::PartyRequestKickMessage::vftable;
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = param_2 + 0x11;
  }
  in_ECX[0x15] = *puVar1;
  in_ECX[4] = vftable;
  puVar1 = in_ECX + 5;
  for (iVar2 = 0x10; param_2 = param_2 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_2;
    puVar1 = puVar1 + 1;
  }
  in_ECX[4] = DyconetConnectionIndex::vftable;
  return;
}



// 00690530  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = param_1;
  in_ECX[2] = param_2;
  *in_ECX = PCNetwork::PartyDestinationRequestMessage::vftable;
  in_ECX[3] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0x80000000;
  *(undefined1 *)(in_ECX + 5) = 0;
  in_ECX[4] = vftable;
  in_ECX[0x18] = 2;
  in_ECX[0x19] = 3;
  *(undefined1 *)(in_ECX + 0x1b) = 0;
  in_ECX[0x1a] = KeyPair::vftable;
  *(undefined1 *)(in_ECX + 0x2b) = 1;
  *(undefined1 *)((int)in_ECX + 0xb6) = 1;
  *(undefined1 *)(in_ECX + 0x33) = 0;
  in_ECX[0x32] = NetworkTrunkPortAddress::vftable;
  in_ECX[0x43] = NetworkAddress::vftable;
  *(undefined1 *)(in_ECX + 0x54) = 1;
  *(undefined1 *)(in_ECX + 0x44) = 0;
  in_ECX[0x5e] = 4;
  in_ECX[0x5f] = 0x80000000;
  return;
}



// 00690610  PCNetwork::PartyDestinationRequestMessage::vf01

void PCNetwork::PartyDestinationRequestMessage::vf01(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f9a0();
  }
  else {
    FUN_0062f990(in_ECX + 0x10);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d6a0(in_ECX + 0x60,1);
  }
  else {
    FUN_0065d700(in_ECX + 0x60,1);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062fa30(in_ECX + 100);
  }
  else {
    FUN_0062fa20(in_ECX + 100);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_00639dd0(in_ECX + 0x68);
  }
  else {
    FUN_00639da0(in_ECX + 0x68);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0063b170(in_ECX + 200);
  }
  else {
    FUN_0063b120(in_ECX + 200);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(in_ECX + 0x180);
  }
  else {
    FUN_0065cc60(in_ECX + 0x180);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(in_ECX + 0x181);
    return;
  }
  FUN_0065cc60(in_ECX + 0x181);
  return;
}



// 006906e0  PCNetwork::PartyDestinationRequestMessage::vf03

void PCNetwork::PartyDestinationRequestMessage::vf03(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00690700  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor
               (undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
               undefined4 *param_5,undefined4 param_6,undefined1 param_7,undefined1 param_8)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  in_ECX[1] = DAT_0193f768;
  in_ECX[2] = param_1;
  puVar1 = (undefined4 *)0x0;
  in_ECX[3] = 0;
  *in_ECX = PCNetwork::PartyDestinationRequestMessage::vftable;
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = param_2 + 0x12;
  }
  in_ECX[0x16] = *puVar1;
  in_ECX[0x17] = puVar1[1];
  in_ECX[4] = vftable;
  puVar1 = in_ECX + 5;
  for (iVar2 = 0x10; param_2 = param_2 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_2;
    puVar1 = puVar1 + 1;
  }
  in_ECX[4] = UserIdentifier::vftable;
  in_ECX[0x18] = *param_3;
  in_ECX[0x19] = *param_4;
  in_ECX[0x1a] = vftable;
  puVar3 = in_ECX + 0x1b;
  puVar1 = param_5;
  for (iVar2 = 0x10; puVar1 = puVar1 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar3 = puVar3 + 1;
  }
  in_ECX[0x1a] = KeyPair::vftable;
  *(undefined8 *)(in_ECX + 0x2b) = *(undefined8 *)(param_5 + 0x11);
  *(undefined2 *)(in_ECX + 0x2d) = *(undefined2 *)(param_5 + 0x13);
  *(undefined8 *)((int)in_ECX + 0xb6) = *(undefined8 *)((int)param_5 + 0x4e);
  *(undefined8 *)((int)in_ECX + 0xbe) = *(undefined8 *)((int)param_5 + 0x56);
  *(undefined2 *)((int)in_ECX + 0xc6) = *(undefined2 *)((int)param_5 + 0x5e);
  ctor_dtor(param_6);
  *(undefined1 *)(in_ECX + 0x60) = param_7;
  *(undefined1 *)((int)in_ECX + 0x181) = param_8;
  return;
}



// 006907f0  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = param_1;
  in_ECX[2] = param_2;
  *in_ECX = PCNetwork::PartyUserCreateRequestMessage::vftable;
  in_ECX[3] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0x80000000;
  *(undefined1 *)(in_ECX + 5) = 0;
  in_ECX[4] = vftable;
  in_ECX[0x29] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x19) = 0;
  in_ECX[0x18] = DyconetConnectionIndex::vftable;
  in_ECX[0x2a] = 4;
  memset(in_ECX + 0x2b,0,0x40);
  in_ECX[0x3b] = 0x80000000;
  return;
}



// 00690860  PCNetwork::PartyUserCreateRequestMessage::vf03

void PCNetwork::PartyUserCreateRequestMessage::vf03(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00690880  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  in_ECX[1] = DAT_0193e15c;
  puVar1 = (undefined4 *)0x0;
  in_ECX[2] = 0;
  in_ECX[3] = 0x80000000;
  in_ECX[5] = 0x80000000;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = PortAddress::vftable;
  in_ECX[0x17] = 0x80000000;
  in_ECX[0x19] = 0x80000000;
  in_ECX[0x18] = 0;
  *in_ECX = PCNetwork::GameJoinReserveMessage::vftable;
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = param_1 + 0x12;
  }
  in_ECX[0x2c] = *puVar1;
  in_ECX[0x2d] = puVar1[1];
  in_ECX[0x1a] = vftable;
  puVar1 = in_ECX + 0x1b;
  for (iVar2 = 0x10; param_1 = param_1 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_1;
    puVar1 = puVar1 + 1;
  }
  in_ECX[0x1a] = DyconetConnectionIdentifier::vftable;
  in_ECX[0x2e] = param_2;
  in_ECX[0x2f] = param_3;
  *(undefined2 *)(in_ECX + 0x30) = param_4;
  in_ECX[0x32] = param_5;
  in_ECX[0x33] = param_6;
  return;
}



// 00690930  FUN_00690930

void FUN_00690930(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e48a39;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar9 = 0x17;
  uVar8 = 0x10;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_c = (void *)0x0;
  if (iVar1 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("PartyJoinReserveMessage");
  }
  uVar7 = 0x17;
  uVar6 = 0x10;
  local_c = (void *)0xffffffff;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar8,uVar9,iVar1);
  if (iVar1 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("PartyJoinResponseMessage");
  }
  uVar9 = 0x17;
  uVar8 = 0x10;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar6,uVar7,iVar1);
  if (iVar2 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("PartyMemberJoinAcknowledgeMessage");
  }
  uVar5 = 0x17;
  uVar6 = 0x10;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar8,uVar9,iVar2,uVar7,iVar1,0xffffffff);
  if (iVar1 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("PartyStatusRequestMessage");
  }
  uVar7 = 0x17;
  uVar8 = 0x10;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar6,uVar5,iVar1,uVar9,iVar2,0xffffffff);
  if (iVar2 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("PartyStatusResponseMessage");
  }
  uVar6 = 0x17;
  uVar9 = 0x10;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar8,uVar7,iVar2,uVar5,iVar1,0xffffffff);
  if (iVar1 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("PartyRequestKickMessage");
  }
  uVar5 = 0x17;
  uVar8 = 0x10;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar9,uVar6,iVar1,uVar7,iVar2,0xffffffff);
  if (iVar2 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("PartyDestinationRequestMessage");
  }
  uVar7 = 0x17;
  uVar9 = 0x10;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar8,uVar5,iVar2,uVar6,iVar1,0xffffffff);
  if (iVar1 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("PartyDestinationResponseMessage");
  }
  uVar8 = 0x17;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar9,uVar7,iVar1,uVar5,iVar2,0xffffffff);
  if (iVar2 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("PartyMemeberResponseMessage");
  }
  pvVar4 = (void *)0x17;
  uVar9 = 0x10;
  uVar6 = 0xffffffff;
  iVar3 = (**(code **)(*DAT_0153caa8 + 0xc))(0x10);
  if (iVar3 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("PartyUserCreateRequestMessage");
  }
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))
                    (0x10,0x17,uVar9,pvVar4,iVar3,uVar8,iVar2,0xffffffff,iVar1,uVar6);
  if (iVar1 != 0) {
    Netlib::AbstractMessageClass::ctor_dtor("PartyInformKickMessage");
  }
  ExceptionList = pvVar4;
  return;
}



// 00690bd0  FUN_00690bd0

undefined4 FUN_00690bd0(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int in_ECX;
  ushort *puVar7;
  int iVar8;
  ushort *puVar9;
  bool bVar10;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e48a68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
  uStack_4 = 0;
  iVar3 = FUN_0063d950();
  iVar2 = *(int *)(iVar3 + 0x54);
  do {
    if (iVar2 == iVar3 + 0x60) {
      uStack_4 = 0xffffffff;
      FUN_00631560();
      ExceptionList = local_c;
      return 0;
    }
    iVar4 = __RTDynamicCast(*(undefined4 *)(iVar2 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                            &PCNetwork::PartyUser::RTTI_Type_Descriptor,0);
    iVar2 = *(int *)(iVar2 + 0x54);
    puVar9 = (ushort *)(iVar4 + 0xf4);
    puVar7 = param_1;
    do {
      uVar1 = *puVar7;
      bVar10 = uVar1 < *puVar9;
      if (uVar1 != *puVar9) {
LAB_00690c6a:
        iVar8 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_00690c6f;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar7[1];
      bVar10 = uVar1 < puVar9[1];
      if (uVar1 != puVar9[1]) goto LAB_00690c6a;
      puVar7 = puVar7 + 2;
      puVar9 = puVar9 + 2;
    } while (uVar1 != 0);
    iVar8 = 0;
LAB_00690c6f:
    if (iVar8 == 0) {
      if (iVar4 == -0x58) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(iVar4 + 0xa0);
      }
      if ((*(int *)(in_ECX + 0x10e8) == *piVar5) && (*(int *)(in_ECX + 0x10ec) == piVar5[1])) {
        uStack_4 = 0xffffffff;
        FUN_00631560();
        uVar6 = 1;
      }
      else {
        uStack_4 = 0xffffffff;
        FUN_00631560();
        uVar6 = 0;
      }
      ExceptionList = local_c;
      return uVar6;
    }
  } while( true );
}



// 00690cf0  FUN_00690cf0

void FUN_00690cf0(int param_1,wchar_t *param_2)

{
  int in_ECX;
  int iVar1;
  wchar_t *pwVar2;
  int *piVar3;
  wchar_t local_40 [31];
  undefined2 local_2;
  
  if ((param_1 != 0) && (*(uint *)(in_ECX + 0x12d0) < 3)) {
    memset(local_40,0,0x40);
    wcsncpy_s(local_40,0x20,param_2,0x1f);
    local_2 = 0;
    piVar3 = (int *)(*(int *)(in_ECX + 0x12c4) +
                    ((uint)(*(int *)(in_ECX + 0x12cc) + *(int *)(in_ECX + 0x12d0)) % 0x14) * 0x44);
    *piVar3 = param_1;
    pwVar2 = local_40;
    for (iVar1 = 0x10; piVar3 = piVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar3 = *(int *)pwVar2;
      pwVar2 = pwVar2 + 2;
    }
    if (*(int *)(in_ECX + 0x12d0) == 0x14) {
      *(int *)(in_ECX + 0x12cc) = *(int *)(in_ECX + 0x12cc) + 1;
      return;
    }
    *(int *)(in_ECX + 0x12d0) = *(int *)(in_ECX + 0x12d0) + 1;
  }
  return;
}



// 00690da0  FUN_00690da0

void FUN_00690da0(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48a9e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x68) == 7) {
    *(undefined1 *)(in_ECX + 0x12dd) = 1;
    if (*(char *)(in_ECX + 0x10f0) == '\0') {
      *(undefined1 *)(in_ECX + 0x1324) = 1;
      *(undefined1 *)(in_ECX + 0x132e) = 1;
    }
    else {
      *(undefined1 *)(in_ECX + 0x12e4) = 0;
      *(undefined8 *)(in_ECX + 0x1324) = *(undefined8 *)(in_ECX + 0xfcc);
      *(undefined2 *)(in_ECX + 0x132c) = *(undefined2 *)(in_ECX + 0xfd4);
      *(undefined8 *)(in_ECX + 0x132e) = *(undefined8 *)(in_ECX + 0xfd6);
      *(undefined8 *)(in_ECX + 0x1336) = *(undefined8 *)(in_ECX + 0xfde);
      *(undefined2 *)(in_ECX + 0x133e) = *(undefined2 *)(in_ECX + 0xfe6);
    }
    piVar3 = DAT_0193f82c;
    if (DAT_0193f82c == (int *)0x0) {
      FUN_00471d60(uVar2);
      if (DAT_0193f82c == (int *)0x0) {
        if ((DAT_0193f828 & 1) == 0) {
          DAT_0193f828 = DAT_0193f828 | 1;
          local_4 = 0;
          FUN_00473140(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f82c = &DAT_0193f81c;
      }
      piVar3 = DAT_0193f82c;
      FUN_00471d80();
    }
    iVar1 = *piVar3;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
      if (*(char *)(in_ECX + 0x12e4) == '\0') {
        (*(code *)**(undefined4 **)(in_ECX + 0x12e0))();
      }
      FUN_00472900(piVar3,"GameAuthority changed, saving old keypair: %s",in_ECX + 0x12e4);
    }
  }
  ExceptionList = local_c;
  return;
}


