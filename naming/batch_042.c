// ===== 00407d50 FUN_00407d50

void FUN_00407d50(void)

{
  return;
}



// ===== 00407e90 FUN_00407e90

undefined4 FUN_00407e90(void)

{
  return 1;
}



// ===== 00408080 FUN_00408080

undefined4 FUN_00408080(void)

{
  return 1;
}



// ===== 00408fc0 FUN_00408fc0

int FUN_00408fc0(undefined8 *param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  undefined8 local_c;
  undefined8 *local_4;
  
  if (in_ECX[5] != 0) {
    piVar1 = in_ECX + 3;
    if ((in_ECX[3] == 0) && (iVar3 = FUN_00ba5e5a(piVar1), iVar3 < 0)) {
      return iVar3;
    }
    if (param_1 == (undefined8 *)0x0) {
      local_4 = param_1;
      local_c = 0xc;
      param_1 = &local_c;
    }
    iVar3 = FUN_00b7db4e(param_1);
    if (iVar3 < 0) {
      FUN_00ba47d5(*piVar1);
      *piVar1 = 0;
      return iVar3;
    }
  }
  pcVar2 = *(code **)(*in_ECX + 0x28);
  in_ECX[4] = 1;
  iVar4 = (*pcVar2)();
  iVar3 = *in_ECX;
  if (-1 < iVar4) {
    iVar4 = (**(code **)(iVar3 + 0x30))();
    if (-1 < iVar4) {
      return 0;
    }
    iVar3 = *in_ECX;
  }
  (**(code **)(iVar3 + 4))();
  return iVar4;
}



// ===== 0040fee0 FUN_0040fee0

void FUN_0040fee0(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e18b8);
}



// ===== 00410520 FUN_00410520

undefined4 FUN_00410520(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00411480 FUN_00411480

void FUN_00411480(int *param_1)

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



// ===== 0041a190 FUN_0041a190

undefined4 FUN_0041a190(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = FUN_004665d0(0x7c,DAT_011e18b8);
  if (iVar1 != 0) {
    iVar1 = CSRMainMenu::ctor_dtor();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = param_1;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0x8007000e;
}



// ===== 004287b0 FUN_004287b0

void FUN_004287b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00428770();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00429dd0 FUN_00429dd0

void FUN_00429dd0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004299b0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0042ea70 FUN_0042ea70

undefined4 FUN_0042ea70(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = DAT_011dcdcc;
  *param_2 = 1;
  return 0;
}



// ===== 0042ece0 FUN_0042ece0

void FUN_0042ece0(int param_1)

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



// ===== 00432e00 FUN_00432e00

void FUN_00432e00(undefined4 *param_1,undefined4 param_2)

{
  FUN_00432dc0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00434730 FUN_00434730

int FUN_00434730(undefined4 param_1,undefined4 param_2,char param_3)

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
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e3bc8,1,0,param_1,param_2);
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
  FUN_00433d00(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e3fdc + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3fdc + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3fdc + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e3fdc + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3fdc + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e3fdc + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e3fdc + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00434dc0 FUN_00434dc0

void FUN_00434dc0(int param_1,int param_2,char param_3)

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
  iVar4 = FUN_00433f70(*(undefined4 *)(in_ECX + 0x58),uVar3);
  if (param_1 != iVar4) {
    FUN_00433f70(*(undefined4 *)(in_ECX + 0x58),uVar3);
    FUN_004340c0(*(undefined4 *)(in_ECX + 0x58));
    FUN_00434090(*(undefined4 *)(in_ECX + 0x58));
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
      FUN_00412400(&param_2,L"%dx%d",iVar2,iVar1);
      iVar1 = param_2;
      FUN_004340f0(*(undefined4 *)(in_ECX + 0x58));
      local_4 = 0xffffffff;
      if (iVar1 != 0) {
        lpAddend = (LONG *)(iVar1 + -4);
        LVar6 = InterlockedDecrement(lpAddend);
        if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(lpAddend,DAT_011e86d8);
// ===== 004355b0 FUN_004355b0

undefined4 FUN_004355b0(void)

{
  undefined4 in_ECX;
  
  DAT_011e41ec = in_ECX;
  return 0;
}



// ===== 00436b00 FUN_00436b00

void FUN_00436b00(undefined4 *param_1,undefined4 param_2)

{
  FUN_00436ac0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00437f30 FUN_00437f30

void FUN_00437f30(undefined4 *param_1,undefined4 param_2)

{
  FUN_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0043d460 FUN_0043d460

void FUN_0043d460(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0043d0f0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0043f410 FUN_0043f410

bool FUN_0043f410(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  LONG LVar4;
  undefined4 uVar5;
  int in_ECX;
  wchar_t *pwVar6;
  bool bVar7;
  LONG *lpAddend;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  wchar_t *local_38 [4];
  undefined2 *local_28;
  undefined2 *local_24;
  undefined2 *local_20;
  undefined2 *local_1c;
  undefined2 *local_18;
  undefined2 *local_14;
  wchar_t *local_10;
  wchar_t *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar3 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bdd0;
  local_c = ExceptionList;
  ExceptionList = local_38 + 0xb;
  iVar2 = *(int *)(in_ECX + 0x54);
  bVar7 = false;
  if (iVar2 == 0x2d) {
    local_40 = 0;
    local_44 = 0;
    FUN_00b813d2(param_1,L"text_help",&local_44);
    FUN_00b813d2(iVar3,param_2,&local_40);
    local_38[1] = L"Tienes que iniciar sesión en LIVE para conseguir logros.";
    local_10 = L"Tienes que iniciar sesión en LIVE para conseguir logros.";
    local_38[0] = L"You must be signed in to LIVE to earn achievements";
    local_38[2] = L"Vous devez être identifié dans LIVE pour accomplir des exploits";
    local_38[3] = L"Sie müssen bei LIVE angemeldet sein, um Erfolge verbuchen zu können.";
    local_28 = (undefined2 *)&DAT_00f14608;
    local_24 = &DAT_00f0d35c;
    local_20 = (undefined2 *)&DAT_00f145c4;
    local_1c = (undefined2 *)&DAT_00f14580;
    local_18 = (undefined2 *)&DAT_00f14558;
    local_14 = (undefined2 *)&DAT_00f14534;
    iVar2 = FUN_00b81a47(local_44,local_38[DAT_01268cf8]);
    ExceptionList = local_c;
    return iVar2 == 0;
  }
  if (iVar2 == 0x41) {
    local_40 = 0;
    local_44 = 0;
    FUN_00b813d2(param_1,L"text_help",&local_44);
    FUN_00b813d2(iVar3,param_2,&local_40);
    local_38[1] = 
    L"Se requiere un perfil para jugar en interconexión. Pulsa el Botón Guía en el mando para crear un perfil."
    ;
    local_10 = 
    L"Se requiere un perfil para jugar en interconexión. Pulsa el Botón Guía en el mando para crear un perfil."
    ;
    local_38[0] = 
    L"A profile is required to play System Link.  Press the Guide Button on the controller to create a new profile."
    ;
    local_38[2] = 
    L"Un profil est requis pour participer à System Link. Appuyez sur la touche Guide de la manette pour créer un nouveau profil."
    ;
    local_38[3] = 
    L"Zum Spielen über System Link wird ein Profil benötigt. Drücken Sie die Guide-Taste auf dem Controller, um ein neues Profil zu erstellen."
    ;
    local_28 = (undefined2 *)&DAT_00f14078;
    local_24 = &DAT_00f0d35c;
    local_20 = (undefined2 *)&DAT_00f13fe8;
// ===== 00441260 FUN_00441260

void FUN_00441260(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00441060(&local_18);
  puVar2 = local_14;
  local_18 = param_2;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 00443860 FUN_00443860

int FUN_00443860(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar2 = param_1 * 0x10;
  iVar1 = *(int *)(iVar2 + 0x68 + in_ECX);
  iVar3 = iVar2 + in_ECX;
  for (iVar2 = *(int *)(iVar2 + 100 + in_ECX); iVar2 != iVar1; iVar2 = iVar2 + 0x150) {
    iVar3 = FUN_004429a0(iVar2,param_1);
  }
  return iVar3;
}



// ===== 0044ee10 FUN_0044ee10

int FUN_0044ee10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x150;
}



// ===== 0044f520 FUN_0044f520

/* WARNING: Removing unreachable block (ram,0x0044f550) */

void FUN_0044f520(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int *local_8;
  int local_4;
  
  local_8 = (int *)(in_ECX + 0x60);
  piVar2 = (int *)(in_ECX + 0x88);
  local_4 = 2;
  do {
    iVar1 = piVar2[-1];
    if (iVar1 != *piVar2) {
      FUN_00420280(iVar1,*piVar2,piVar2 + -2,local_4);
      *piVar2 = iVar1;
    }
    if (*local_8 != 0) {
      *(undefined4 *)(*local_8 + 8) = 0;
    }
    local_8 = local_8 + 1;
    piVar2 = piVar2 + 4;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return;
}



// ===== 00453460 FUN_00453460

void FUN_00453460(void)

{
  FUN_00453360();
  w_memset();
  return;
}



// ===== 00454360 FUN_00454360

undefined4 FUN_00454360(uint *param_1,uint *param_2)

{
  if ((param_2[1] < param_1[1]) || ((param_2[1] <= param_1[1] && (*param_2 <= *param_1)))) {
    return 0;
  }
  return 1;
}



// ===== 0045b720 FUN_0045b720

void FUN_0045b720(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0045b5b0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 004634c0 FUN_004634c0

int FUN_004634c0(int param_1,int param_2,undefined4 param_3)

{
  FUN_00462190(param_1,param_2,param_3);
  return param_1 + param_2 * 0x28;
}



// ===== 00471fc0 FUN_00471fc0

void FUN_00471fc0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_004720a0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004782d0 FUN_004782d0

void FUN_004782d0(wchar_t *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  wchar_t wVar1;
  char cVar2;
  wchar_t *_Str;
  wchar_t *pwVar3;
  undefined4 uVar4;
  int iVar5;
  LONG LVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  wchar_t *pwVar10;
  bool bVar11;
  undefined1 local_30 [4];
  int local_2c;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e463;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  for (_Str = param_1; (*_Str == L' ' || (*_Str == L'\t')); _Str = _Str + 1) {
  }
  if (*_Str == L'[') {
    do {
      do {
        _Str = _Str + 1;
      } while (*_Str == L' ');
    } while (*_Str == L'\t');
    pwVar3 = wcschr(_Str,L']');
    if (pwVar3 != (wchar_t *)0x0) {
LAB_0047834b:
      do {
        pwVar10 = pwVar3;
        pwVar3 = pwVar10 + -1;
        if (_Str < pwVar3) {
          if (*pwVar3 == L' ') goto LAB_0047834b;
        }
      } while (*pwVar3 == L'\t');
      *pwVar10 = L'\0';
    }
    uVar4 = FUN_00467320(_Str);
    local_4 = 0;
    iVar5 = std::bad_alloc::ctor_dtor(uVar4);
    *param_4 = iVar5;
    if ((param_1 != (wchar_t *)0x0) &&
       (LVar6 = InterlockedDecrement((LONG *)(param_1 + -2)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(param_1 + -2,DAT_011e86d8);
    }
  }
  else if (*_Str != L'\0') {
    param_1 = (wchar_t *)0x0;
    pwVar3 = wcschr(_Str,L'=');
    if (pwVar3 != (wchar_t *)0x0) {
      param_1 = pwVar3 + 1;
      *pwVar3 = L'\0';
      pwVar3 = pwVar3 + -1;
      do {
        if ((*pwVar3 != L' ') && (*pwVar3 != L'\t')) break;
        *pwVar3 = L'\0';
        pwVar3 = pwVar3 + -1;
      } while (_Str <= pwVar3);
    }
    if (*param_4 == 0) {
      uVar4 = FUN_00467320(&DAT_00f0d35c);
      local_4 = 1;
      iVar5 = std::bad_alloc::ctor_dtor(uVar4);
// ===== 00482ba0 FUN_00482ba0

void FUN_00482ba0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  if (param_2 == param_3) {
    *param_1 = param_2;
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  iVar2 = param_2;
  for (; param_3 != iVar1; param_3 = param_3 + 0x10) {
    FUN_00482120(param_3);
    iVar2 = iVar2 + 0x10;
  }
  FUN_004826f0(iVar2,*(undefined4 *)(in_ECX + 8));
  *(int *)(in_ECX + 8) = iVar2;
  *param_1 = param_2;
  return;
}



// ===== 00488ca0 FUN_00488ca0

undefined4 FUN_00488ca0(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 != 0) {
    if (param_1 == in_ECX) {
      return 1;
    }
    iVar1 = *(int *)(in_ECX + 0x14);
    if (iVar1 != 0) {
      do {
        if (*(int *)(iVar1 + 0x1c) < *(int *)(param_1 + 0x1c)) {
          return 0;
        }
        if (iVar1 == param_1) {
          return 1;
        }
        iVar1 = *(int *)(iVar1 + 0x14);
      } while (iVar1 != 0);
    }
  }
  return 0;
}



// ===== 0048bb00 FUN_0048bb00

undefined1 FUN_0048bb00(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  LONG LVar4;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f820;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  FUN_00467360(param_1);
  local_4 = 0;
  puVar3 = (undefined4 *)FUN_00469880(&local_10,&local_14,uVar2);
  local_4 = CONCAT31(local_4._1_3_,1);
  uVar1 = FUN_0048ba60(*puVar3);
  if (local_10 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  if (local_14 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// ===== 0048cc00 FUN_0048cc00

void FUN_0048cc00(void)

{
  int *piVar1;
  int iVar2;
  LONG LVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  if (*in_ECX == 0) {
    return;
  }
  iVar5 = 0;
  if (0 < in_ECX[1]) {
    iVar4 = 0;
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
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// ===== 0048cf20 FUN_0048cf20

void FUN_0048cf20(int param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  
  if (*(int *)(in_ECX + 4) < param_2) {
    FUN_0048cd70(param_2);
  }
  else if (param_2 < *(int *)(in_ECX + 4)) {
    FUN_0048ca40(param_2);
  }
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    do {
      FUN_0048b570(iVar1 * 8 + param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 4));
  }
  return;
}



// ===== 00490ef0 FUN_00490ef0

void FUN_00490ef0(void)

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



// ===== 00495f10 FUN_00495f10

undefined1 FUN_00495f10(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30578;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = FUN_00467d30(&local_10,param_1,uVar2);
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



// ===== 0049c4d0 FUN_0049c4d0

undefined4
FUN_0049c4d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_20 [2];
  undefined1 auStack_1e [2];
  undefined4 local_1c;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30fd9;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_20 + -0xc);
  ExceptionList = &local_c;
  local_1c = 0;
  FUN_0049bc20(DAT_0127795c,param_2);
  local_4 = 1;
  if (local_10 != *(int *)(local_14 + 4)) {
    iVar2 = FUN_0049b1b0(uVar1);
    if (iVar2 != 0) {
      FUN_0047c770(iVar2);
      FUN_00489070();
      InterlockedDecrement((LONG *)(local_14 + 0x24));
      LeaveCriticalSection((LPCRITICAL_SECTION)(local_14 + 0xc));
      ExceptionList = local_c;
      return param_1;
    }
    std::out_of_range::ctor_dtor(local_18,local_10);
  }
  local_4 = local_4 & 0xffffff00;
  InterlockedDecrement((LONG *)(local_14 + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(local_14 + 0xc));
  if (param_6 == 0) {
    FUN_00489070();
    ExceptionList = local_c;
    return param_1;
  }
  FUN_0049ab20(auStack_20,param_3,param_6,param_4,param_5,0);
  local_4 = 2;
  std::bad_alloc::ctor_dtor(param_2,auStack_20);
  FUN_00489210(auStack_20);
  local_1c = 1;
  local_4 = local_4 & 0xffffff00;
  FUN_00489250();
  ExceptionList = local_c;
  return param_1;
}



// ===== 004a2850 FUN_004a2850

void FUN_004a2850(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// ===== 004a8790 FUN_004a8790

undefined4 FUN_004a8790(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004a8700();
  FUN_004a6d00(param_1,param_2);
  return uVar1;
}



// ===== 004a9020 FUN_004a9020

float10 FUN_004a9020(void)

{
  float *in_ECX;
  
  return (float10)(in_ECX[2] * in_ECX[2] + *in_ECX * *in_ECX + in_ECX[1] * in_ECX[1]);
}



// ===== 004b4a40 FUN_004b4a40

float10 FUN_004b4a40(float param_1)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  
  fVar1 = param_1 * param_1;
  fVar2 = fVar1 * param_1;
  return (float10)((fVar2 - fVar1) * in_ECX[2] +
                  (param_1 + (fVar2 - (fVar1 + fVar1))) * in_ECX[1] +
                  ((fVar2 * 2.0 - fVar1 * 3.0) + 1.0) * *in_ECX +
                  (fVar1 * 3.0 - fVar2 * 2.0) * in_ECX[3]);
}



// ===== 004b4c80 FUN_004b4c80

void FUN_004b4c80(void)

{
  return;
}



// ===== 004b98b0 FUN_004b98b0

void FUN_004b98b0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_004b9820();
  if ((param_1 & 1) != 0) {
    FUN_004c9de0(in_ECX);
  }
  return;
}



// ===== 004b9c80 FUN_004b9c80

void FUN_004b9c80(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x2c);
  iVar1 = iVar2 + 1;
  if (*(int *)(in_ECX + 0x30) < iVar1) {
    *(int *)(in_ECX + 0x30) = iVar1;
  }
  if (*(int *)(in_ECX + 0x38) < iVar1) {
    uVar3 = *(uint *)(in_ECX + 0x30);
    iVar1 = *(int *)(in_ECX + 0x2c);
    if (uVar3 != *(uint *)(in_ECX + 0x38)) {
      if ((int)uVar3 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
      }
      iVar4 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
      if (*(int *)(in_ECX + 0x34) != 0) {
        iVar2 = *(int *)(in_ECX + 0x38);
        if (iVar1 < *(int *)(in_ECX + 0x38)) {
          iVar2 = iVar1;
        }
        while (iVar2 != 0) {
          *(undefined4 *)(iVar4 + (iVar2 + -1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x34) + -4 + iVar2 * 4);
          iVar2 = iVar2 + -1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x34) = iVar4;
      *(uint *)(in_ECX + 0x38) = uVar3;
    }
  }
  *(int *)(in_ECX + 0x2c) = iVar2 + 1;
  *(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar2 * 4) = param_1;
  return;
}



// ===== 004c94c0 FUN_004c94c0

void FUN_004c94c0(wchar_t *param_1,wchar_t *param_2)

{
  wchar_t *_Src;
  int *in_ECX;
  size_t sVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  _Src = param_1;
  puStack_8 = &LAB_00e32b18;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sVar1 = 0;
  local_4 = 0;
  *in_ECX = 0;
  if (param_1 != (wchar_t *)0x0) {
    sVar1 = wcsnlen(param_1,0x7fffffff);
  }
  if (param_2 == (wchar_t *)0x0) {
    param_1 = (wchar_t *)0x0;
  }
  else {
    param_1 = (wchar_t *)wcsnlen(param_2,0x7fffffff);
  }
  iVar2 = (int)param_1 + sVar1 + 1;
  std::bad_alloc::ctor_dtor(iVar2);
  *(undefined2 *)*in_ECX = 0;
  in_ECX[1] = iVar2;
  *(undefined1 *)(in_ECX + 2) = 1;
  if (_Src != (wchar_t *)0x0) {
    memcpy_s((void *)*in_ECX,iVar2 * 2,_Src,sVar1 * 2);
  }
  if (param_2 != (wchar_t *)0x0) {
    memcpy_s((void *)(*in_ECX + sVar1 * 2),(iVar2 - sVar1) * 2,param_2,(int)param_1 * 2);
  }
  *(undefined2 *)(*in_ECX + ((int)param_1 + sVar1) * 2) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 004cc640 FUN_004cc640

void FUN_004cc640(void)

{
  int in_ECX;
  
  FUN_004cc4b0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 004d6780 FUN_004d6780

void FUN_004d6780(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = FUN_0063d950();
  if (iVar3 != 0) {
    iVar6 = *(int *)(iVar3 + 0x54);
    if (iVar6 != iVar3 + 0x60) {
      do {
        iVar1 = *(int *)(iVar6 + 0x50);
        iVar6 = *(int *)(iVar6 + 0x54);
        if (iVar1 != 0) {
          cVar2 = FUN_00641a60(iVar1 + 0xa8);
          if (((cVar2 != '\0') && (iVar4 = FUN_00641a70(iVar1 + 0xa8), iVar4 != 0)) &&
             (*(char *)(iVar4 + 0x1b0) == '\0')) {
            uStack_8 = *(undefined4 *)(iVar1 + 0xa0);
            uStack_4 = *(undefined4 *)(iVar1 + 0xa4);
            piVar5 = (int *)FUN_004d56a0(auStack_c,&uStack_8);
            if (*piVar5 != *(int *)(in_ECX + 0x2094)) {
              FUN_004d4e90(param_1,iVar1,*(undefined1 *)(*piVar5 + 0x18));
            }
          }
        }
      } while (iVar6 != iVar3 + 0x60);
    }
  }
  return;
}



// ===== 004d6b70 FUN_004d6b70

void FUN_004d6b70(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  bool bVar5;
  
  puVar2 = param_2;
  puVar4 = *(undefined4 **)(in_ECX + 4);
  bVar5 = true;
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar3 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar3;
      bVar5 = *param_2 < (uint)puVar4[3];
      if (bVar5) {
        puVar3 = (undefined4 *)*puVar4;
      }
      else {
        puVar3 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  param_2 = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar4,puVar2);
      uVar1 = *puVar4;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    FUN_004d3d90();
  }
  if (param_2[3] < *puVar2) {
    puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar5,puVar4,puVar2);
    *param_1 = *puVar4;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// ===== 004dc090 FUN_004dc090

void FUN_004dc090(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004e14b0 FUN_004e14b0

void FUN_004e14b0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return;
}



// ===== 004f1090 FUN_004f1090

void FUN_004f1090(void)

{
  if (DAT_012790c0 != (undefined4 *)0x0) {
    (**(code **)*DAT_012790c0)(1);
  }
  DAT_012790c0 = (undefined4 *)0x0;
  return;
}



// ===== 004f4c10 FUN_004f4c10

void FUN_004f4c10(void)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  int in_ECX;
  uint uVar4;
  int *piVar5;
  
  DVar3 = GetTickCount();
  if ((999 < DVar3 - *(int *)(in_ECX + 0x18)) &&
     (piVar5 = (int *)**(int **)(in_ECX + 4), piVar5 != *(int **)(in_ECX + 4))) {
    do {
      iVar1 = piVar5[2];
      piVar5 = (int *)*piVar5;
      DVar3 = GetTickCount();
      iVar2 = *(int *)(iVar1 + 0x10);
      uVar4 = DVar3 - iVar2;
      if ((*(uint *)(iVar1 + 0x14) < uVar4) && (*(DWORD *)(iVar1 + 0x10) = DVar3, iVar2 != 0)) {
        iVar2 = *(int *)(iVar1 + 8);
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 4);
        *(uint *)(iVar1 + 0xc) = (uint)((*(int *)(iVar1 + 4) - iVar2) * 1000) / uVar4;
      }
    } while (piVar5 != (int *)*(int *)(in_ECX + 4));
  }
  return;
}



// ===== 004fd1e0 FUN_004fd1e0

undefined4 FUN_004fd1e0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_ECX;
  
  in_ECX[3] = 0.0;
  fVar2 = *param_2 - *param_1;
  fVar3 = param_2[1] - param_1[1];
  fVar1 = param_2[2] - param_1[2];
  fVar4 = *param_3 - *param_2;
  fVar5 = param_3[1] - param_2[1];
  fVar6 = param_3[2] - param_2[2];
  fVar7 = fVar6 * fVar3 - fVar5 * fVar1;
  fVar3 = fVar5 * fVar2 - fVar3 * fVar4;
  fVar1 = fVar4 * fVar1 - fVar6 * fVar2;
  fVar2 = SQRT(fVar7 * fVar7 + fVar1 * fVar1 + fVar3 * fVar3);
  if (ABS(fVar2 - 0.0) <= 0.0001) {
    return 0;
  }
  fVar2 = 1.0 / fVar2;
  *in_ECX = fVar7 * fVar2;
  in_ECX[2] = fVar3 * fVar2;
  in_ECX[1] = fVar1 * fVar2;
  in_ECX[3] = -0.0 - (param_1[1] * fVar1 * fVar2 + *param_1 * fVar7 * fVar2 +
                     fVar3 * fVar2 * param_1[2]);
  return 1;
}



// ===== 004ff580 FUN_004ff580

void FUN_004ff580(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x144) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x144) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x144) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0x138) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x138),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x130) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x130),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x128) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x128),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x120) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x120),DAT_011e86d8);
  }
  FUN_004f7cd0();
  return;
}



// ===== 00505b20 FUN_00505b20

void FUN_00505b20(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
        param_1[3] = param_3[3];
        param_1[4] = param_3[4];
        param_1[5] = param_3[5];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 6;
    } while (param_2 != 0);
  }
  return;
}



// ===== 00506550 FUN_00506550

void FUN_00506550(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00505420(param_1,param_2,param_3);
  return;
}



// ===== 0050f7e0 FUN_0050f7e0

uint FUN_0050f7e0(void)

{
  float *in_ECX;
  
  return (((int)(in_ECX[3] * 255.0) << 8 | (int)(*in_ECX * 255.0) & 0xffU) << 8 |
         (int)(in_ECX[1] * 255.0) & 0xffU) << 8 | (int)(in_ECX[2] * 255.0) & 0xffU;
}



// ===== 00519180 FUN_00519180

void FUN_00519180(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0051fbf0 FUN_0051fbf0

void FUN_0051fbf0(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = *param_1;
  return;
}



// ===== 00520020 FUN_00520020

void FUN_00520020(void)

{
  code *in_EDX;
  int unaff_EBX;
  int *unaff_ESI;
  int unaff_EDI;
  undefined4 uStack00000004;
  
  *(int *)(unaff_EBX + 0x1c528b16) = *(int *)(unaff_EBX + 0x1c528b16) + -1;
  uStack00000004 = 0x10;
  (*in_EDX)();
  FUN_004eaa50();
  FUN_004e7530();
  (**(code **)(*unaff_ESI + 0x1c))(unaff_EDI + 0x40,0x10);
  return;
}



// ===== 00521ee0 FUN_00521ee0

undefined1 FUN_00521ee0(float *param_1)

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
  undefined1 uVar18;
  int in_ECX;
  float *pfVar19;
  int iVar20;
  float *pfVar21;
  
  uVar18 = 0;
  iVar20 = 0;
  if (0 < *(int *)(in_ECX + 0x3c)) {
    pfVar21 = *(float **)(in_ECX + 0x44);
    fVar1 = param_1[1];
    fVar2 = *param_1;
    fVar3 = param_1[2];
    pfVar19 = pfVar21 + 5;
    while( true ) {
      fVar4 = *pfVar19;
      fVar5 = pfVar19[-1];
      fVar6 = pfVar19[1];
      fVar7 = pfVar19[2];
      fVar8 = fVar4 * fVar4;
      fVar9 = fVar6 * fVar6;
      fVar10 = ((fVar5 * fVar5 + fVar7 * fVar7) - fVar8) - fVar9;
      fVar11 = (fVar5 * fVar4 - fVar6 * fVar7) * 2.0;
      fVar12 = (fVar7 * fVar4 + fVar5 * fVar6) * 2.0;
      fVar13 = (fVar6 * fVar7 + fVar5 * fVar4) * 2.0;
      fVar14 = fVar7 * fVar7 - fVar5 * fVar5;
      fVar15 = (fVar8 + fVar14) - fVar9;
      fVar16 = (fVar6 * fVar4 - fVar5 * fVar7) * 2.0;
      fVar17 = (fVar5 * fVar6 - fVar7 * fVar4) * 2.0;
      fVar7 = (fVar5 * fVar7 + fVar6 * fVar4) * 2.0;
      fVar4 = pfVar19[-3];
      fVar9 = (fVar14 - fVar8) + fVar9;
      fVar5 = pfVar19[-4];
      fVar6 = *pfVar21;
      if (((ABS((((fVar2 * fVar10 + fVar1 * fVar13 + fVar3 * fVar17) - fVar6 * fVar10) -
                fVar5 * fVar13) - fVar4 * fVar17) <= pfVar19[3]) &&
          (ABS((((fVar1 * fVar15 + fVar2 * fVar11 + fVar3 * fVar7) - fVar6 * fVar11) -
               fVar5 * fVar15) - fVar4 * fVar7) <= pfVar19[4])) &&
         (ABS((((fVar1 * fVar16 + fVar2 * fVar12 + fVar3 * fVar9) - fVar6 * fVar12) - fVar5 * fVar16
              ) - fVar4 * fVar9) <= pfVar19[5])) break;
      iVar20 = iVar20 + 1;
      pfVar21 = pfVar21 + 0xc;
      pfVar19 = pfVar19 + 0xc;
      if (*(int *)(in_ECX + 0x3c) <= iVar20) {
        return uVar18;
      }
    }
    uVar18 = 1;
  }
  return uVar18;
}



// ===== 005229b0 FUN_005229b0

void FUN_005229b0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x54) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x54),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x44) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x44),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x34) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x34),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x24),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x14),DAT_011e86d8);
  }
  return;
}



// ===== 0052a6a0 FUN_0052a6a0

undefined4 FUN_0052a6a0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 005308d0 FUN_005308d0

void FUN_005308d0(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x4c))();
  return;
}



// ===== 00533a00 FUN_00533a00

void FUN_00533a00(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00532960();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00533e90 FUN_00533e90

undefined4 * FUN_00533e90(undefined4 *param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar3 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar3) {
    if (*param_3 < *(byte *)(param_2 + 3)) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar3) {
    if (*(byte *)(piVar3[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar3[2],param_3);
      return param_1;
    }
  }
  else {
    bVar1 = *param_3;
    bVar2 = *(byte *)(param_2 + 3);
    if (bVar1 < bVar2) {
      FUN_00531c30();
      if (*(byte *)(param_2 + 3) < bVar1) {
        if (*(char *)(param_2[2] + 0x25) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      bVar2 = *(byte *)(param_2 + 3);
    }
    if (bVar2 < bVar1) {
      FUN_005322e0();
      if ((param_2 == *(int **)(in_ECX + 4)) || (bVar1 < *(byte *)(param_2 + 3))) {
        if (*(char *)(param_2[2] + 0x25) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar4 = (undefined4 *)FUN_00533c80(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 0053a0f0 FUN_0053a0f0

void FUN_0053a0f0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x70) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x70)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0x48),*(undefined4 *)(in_ECX + 0x4c));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x70) = 0;
  }
  return;
}



// ===== 00541220 FUN_00541220

undefined4 FUN_00541220(undefined4 param_1,undefined4 *param_2,float *param_3)

{
  char cVar1;
  float *extraout_EDX;
  float local_c;
  float local_8;
  float local_4;
  
  *param_2 = 0x7f7fffff;
  param_2[1] = 0x7f7fffff;
  param_2[2] = 0x7f7fffff;
  *param_3 = -3.4028235e+38;
  param_3[1] = -3.4028235e+38;
  param_3[2] = -3.4028235e+38;
  cVar1 = FUN_0053fc80(param_1,&local_c);
  if (cVar1 == '\0') {
    return 0;
  }
  if (local_c < *extraout_EDX) {
    *extraout_EDX = local_c;
  }
  if (local_8 < extraout_EDX[1]) {
    extraout_EDX[1] = local_8;
  }
  if (local_4 < extraout_EDX[2]) {
    extraout_EDX[2] = local_4;
  }
  if (*param_3 < local_c) {
    *param_3 = local_c;
  }
  if (param_3[1] < local_8) {
    param_3[1] = local_8;
  }
  if (param_3[2] < local_4) {
    param_3[2] = local_4;
  }
  return 1;
}



// ===== 00553ee0 FUN_00553ee0

undefined4 FUN_00553ee0(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_00551950(param_1);
  if (cVar1 == '\0') {
    *(undefined4 *)(in_ECX + 0x20) = 0;
    return 0;
  }
  *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
  return 1;
}



// ===== 00555b70 FUN_00555b70

undefined4 FUN_00555b70(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 005614e0 FUN_005614e0

void FUN_005614e0(void)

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



// ===== 00562de0 FUN_00562de0

undefined4
FUN_00562de0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            int *param_6,undefined4 *param_7,int *param_8)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  uVar1 = *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x18);
  if ((param_5 == (int *)0x0) || (param_6 == (int *)0x0)) {
    FUN_0057f890(param_1,uVar1,param_3,param_4);
    iVar2 = *(int *)(param_2 + 0x40);
    piVar5 = (int *)(iVar2 + 0x4c);
    iVar4 = 0;
    if (0 < *piVar5) {
      iVar3 = 0;
      puVar6 = (undefined4 *)(param_2 + 0x44);
      do {
        (**(code **)(*(int *)*puVar6 + 0x38))
                  (uVar1,*(undefined4 *)(*(int *)(iVar2 + 0x54) + 4 + iVar3));
        iVar4 = iVar4 + 1;
        puVar6 = puVar6 + 1;
        iVar3 = iVar3 + 0x10;
      } while (iVar4 < *piVar5);
    }
  }
  else {
    iVar2 = *param_5;
    while (iVar2 != 0) {
      if (*param_6 != 0) {
        FUN_0057f840(param_1,uVar1,param_3,*param_6);
      }
      piVar5 = param_5 + 1;
      param_5 = param_5 + 1;
      param_6 = param_6 + 1;
      iVar2 = *piVar5;
    }
  }
  if (param_7 != (undefined4 *)0x0) {
    do {
      if (param_8 == (int *)0x0) {
        return 1;
      }
      if (*param_8 == 0) {
        return 1;
      }
      iVar2 = FUN_00579180(*param_7);
      if (iVar2 != 0) {
        (**(code **)(*(int *)*param_8 + 0x38))(uVar1,*(undefined4 *)(iVar2 + 4));
      }
      param_7 = param_7 + 1;
      param_8 = param_8 + 1;
    } while (param_7 != (undefined4 *)0x0);
  }
  return 1;
}



// ===== 00563710 FUN_00563710

void FUN_00563710(void)

{
  int in_ECX;
  
  FUN_00562ba0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 0056dfb0 FUN_0056dfb0

void FUN_0056dfb0(void)

{
  if (DAT_01279b6c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b6c)(1);
  }
  DAT_01279b6c = (undefined4 *)0x0;
  return;
}



// ===== 00578f60 FUN_00578f60

void FUN_00578f60(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int local_20;
  int local_1c;
  int local_14;
  
  local_1c = -1;
  if (-1 < *(int *)(in_ECX + 0x28)) {
    local_20 = -0x10;
    do {
      if (local_1c < 0) {
        piVar7 = (int *)(in_ECX + 0x34);
      }
      else {
        piVar7 = (int *)(*(int *)(in_ECX + 0x44) + local_20);
      }
      iVar5 = 1;
      if (1 < *piVar7) {
        iVar6 = 0xc;
        do {
          uVar2 = *(undefined8 *)(piVar7[2] + iVar6);
          uVar3 = *(undefined4 *)(piVar7[2] + iVar6 + 8);
          iVar4 = iVar5;
          if (0 < iVar5) {
            iVar8 = iVar6;
            do {
              puVar1 = (undefined8 *)(piVar7[2] + iVar8);
              local_14 = (int)uVar2;
              if (*(int *)((int)puVar1 + -0xc) <= local_14) break;
              *puVar1 = *(undefined8 *)((int)puVar1 + -0xc);
              iVar4 = iVar4 + -1;
              iVar8 = iVar8 + -0xc;
              *(undefined4 *)(puVar1 + 1) = *(undefined4 *)((int)puVar1 + -4);
            } while (0 < iVar4);
          }
          puVar1 = (undefined8 *)(piVar7[2] + iVar4 * 0xc);
          *puVar1 = uVar2;
          iVar5 = iVar5 + 1;
          *(undefined4 *)(puVar1 + 1) = uVar3;
          iVar6 = iVar6 + 0xc;
        } while (iVar5 < *piVar7);
      }
      local_20 = local_20 + 0x10;
      local_1c = local_1c + 1;
    } while (local_1c < *(int *)(in_ECX + 0x28));
  }
  return;
}



// ===== 005909f0 FUN_005909f0

void FUN_005909f0(int param_1)

{
  int *in_ECX;
  uint uVar1;
  
  if (param_1 != 0) {
    if ((param_1 < 0) && ((uint)in_ECX[1] < (uint)-param_1)) {
      uVar1 = param_1 + in_ECX[1];
      *in_ECX = *in_ECX + (-uVar1 - 1 >> 5) * -4 + -4;
      in_ECX[1] = uVar1 & 0x1f;
      return;
    }
    *in_ECX = *in_ECX + ((uint)(param_1 + in_ECX[1]) >> 5) * 4;
    in_ECX[1] = param_1 + in_ECX[1] & 0x1f;
  }
  return;
}



// ===== 005925a0 FUN_005925a0

undefined4 * FUN_005925a0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 00594690 FUN_00594690

void FUN_00594690(undefined4 param_1)

{
  FUN_005da3a0(param_1);
  return;
}



// ===== 005a35e0 FUN_005a35e0

void FUN_005a35e0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x17a) != '\0') {
    FUN_00480c70();
    iVar2 = FUN_00480de0();
    while (iVar2 != 0) {
      FUN_00480d20();
      FUN_00480c70();
      iVar2 = FUN_00480de0();
      while (iVar2 != 0) {
        FUN_00480d20();
        cVar1 = FUN_00488ca0(DAT_01279d84);
        if (cVar1 != '\0') {
          (**(code **)(**(int **)(iVar2 + 0x180) + 0x44))();
        }
        iVar2 = FUN_00480de0();
      }
      FUN_005a7100();
      iVar2 = FUN_00480de0();
    }
  }
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  while (iVar2 != 0) {
    FUN_00480d20();
    FUN_005a7100();
    iVar2 = FUN_00480de0();
  }
  return;
}



// ===== 005a42c0 FUN_005a42c0

void FUN_005a42c0(char param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = FUN_004808c0();
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      piVar3 = (int *)FUN_00480a20(iVar4);
      if (((piVar3 != (int *)0x0) && (cVar1 = FUN_00488ca0(DAT_01279d84), cVar1 != '\0')) &&
         (piVar3[0x76] != 0)) {
        if (param_1 == '\0') {
          cVar1 = (**(code **)(*piVar3 + 0x18c))();
          if (cVar1 != '\0') {
            FUN_005bdd70(0xbf800000);
          }
        }
        else {
          FUN_005f4ae0();
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return;
}



// ===== 005a4d40 FUN_005a4d40

void FUN_005a4d40(int *param_1,int param_2)

{
  LONG *lpAddend;
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  undefined4 local_3c;
  int local_38;
  int *local_34;
  wchar_t awStack_30 [16];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c2f8;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_3c;
  uVar2 = DAT_01106d90 ^ (uint)(awStack_30 + -0xe);
  ExceptionList = &local_c;
  local_34 = param_1;
  local_38 = 0;
  cVar1 = FUN_00480840(param_2);
  if (cVar1 == '\0') {
    FUN_00467320(&DAT_00f0d35c);
  }
  else {
    local_3c = *(int *)(in_ECX + 0x168);
    local_4 = 0;
    local_38 = 0;
    if (local_3c != 0) {
      InterlockedIncrement((LONG *)(local_3c + -4));
    }
    thunk_FUN_00402130(&DAT_00f2b200);
    iVar3 = FUN_004808c0(uVar2);
    iVar6 = 0;
    if (0 < iVar3) {
      do {
        piVar4 = (int *)FUN_00480a20(iVar6);
        cVar1 = (**(code **)(*piVar4 + 0x18c))();
        if (cVar1 != '\0') {
          iVar5 = FUN_00480a20(iVar6);
          if (iVar5 == param_2) {
            _itow_s(local_38,awStack_30,0x10,10);
            thunk_FUN_00402130(awStack_30);
            *local_34 = local_3c;
            if (local_3c == 0) goto LAB_005a4e60;
            lpAddend = (LONG *)(local_3c + -4);
            InterlockedIncrement(lpAddend);
            iVar3 = InterlockedDecrement(lpAddend);
            goto joined_r0x005a4ec7;
          }
          local_38 = local_38 + 1;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3);
    }
    thunk_FUN_00402130(&DAT_00f19e2c);
    *local_34 = local_3c;
    if (local_3c != 0) {
      lpAddend = (LONG *)(local_3c + -4);
      InterlockedIncrement(lpAddend);
      iVar3 = InterlockedDecrement(lpAddend);
joined_r0x005a4ec7:
      if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(lpAddend,DAT_011e86d8);
      }
    }
  }
LAB_005a4e60:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_3c);
// ===== 005a98b0 FUN_005a98b0

void FUN_005a98b0(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_3a [2];
  undefined4 local_38 [2];
  int *local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3c8c8;
  local_14 = ExceptionList;
  if (param_3 == 5) {
    ExceptionList = &local_14;
    (**(code **)(*param_1 + 0x198))(DAT_01106d90 ^ (uint)(auStack_3a + -0xe));
    iVar2 = FUN_005988c0();
    uVar3 = FUN_0059bc90(iVar2 + 0x16c);
    uVar4 = 6;
  }
  else {
    if (param_3 != 6) {
      if (param_3 != 7) {
        return;
      }
      ExceptionList = &local_14;
      local_24 = std::bad_alloc::ctor_dtor();
      local_20 = 0;
      local_1c = 0xffffffff;
      local_c = 0;
      local_2c = 0;
      local_30 = param_1 + 0x23;
      FUN_00480c70();
      iVar2 = FUN_00480de0();
      while (iVar2 != 0) {
        FUN_00480d20();
        if (iVar2 == 0) {
          local_38[0] = 0;
        }
        else {
          local_38[0] = *(undefined4 *)(iVar2 + 4);
        }
        piVar1 = (int *)(local_24 + 4);
        iVar2 = std::bad_alloc::ctor_dtor(local_24,*(undefined4 *)(local_24 + 4),local_38);
        std::length_error::ctor_dtor(1);
        *piVar1 = iVar2;
        **(int **)(iVar2 + 4) = iVar2;
        iVar2 = FUN_00480de0();
      }
      local_30 = (int *)local_28;
      local_2c = 0;
      FUN_00480c70();
      iVar2 = FUN_00480de0();
      while (iVar2 != 0) {
        FUN_00480d20();
        FUN_005a96f0(iVar2,param_2);
        iVar2 = FUN_00480de0();
      }
      local_c = 0xffffffff;
      FUN_00480fc0();
      ExceptionList = local_14;
      return;
    }
    ExceptionList = &local_14;
    uVar3 = FUN_005a2f90(param_1 + 0x5b);
    uVar4 = 7;
  }
  FUN_005a98b0(param_1,uVar3,uVar4);
  ExceptionList = local_14;
  return;
// ===== 005c0a20 FUN_005c0a20

int FUN_005c0a20(int param_1,char param_2)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x22c);
  if (piVar3 != *(int **)(in_ECX + 0x230)) {
    do {
      uVar2 = *(uint *)(*piVar3 + 0x1c) & 0xffff;
      iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
      if ((&DAT_011e8cf4)[uVar2 * 2] != *(uint *)(*piVar3 + 0x1c)) {
        iVar1 = 0;
      }
      if (iVar1 == param_1) goto LAB_005c0ade;
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_ECX + 0x230));
  }
  if ((param_2 != '\0') && (piVar3 = *(int **)(in_ECX + 0x23c), piVar3 != *(int **)(in_ECX + 0x240))
     ) {
    do {
      uVar2 = *(uint *)(*piVar3 + 0x1c) & 0xffff;
      iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
      if ((&DAT_011e8cf4)[uVar2 * 2] != *(uint *)(*piVar3 + 0x1c)) {
        iVar1 = 0;
      }
      if (iVar1 == param_1) {
LAB_005c0ade:
        return *piVar3;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_ECX + 0x240));
  }
  return 0;
}



// ===== 005c1670 FUN_005c1670

void FUN_005c1670(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0x3f800000;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0x3f800000;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0x3f800000;
  in_ECX[9] = *param_1;
  in_ECX[10] = param_1[1];
  in_ECX[0xb] = param_1[2];
  return;
}



// ===== 005c2290 FUN_005c2290

int FUN_005c2290(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined1 local_10 [4];
  uint local_c;
  short local_8;
  
  local_c = 0;
  iVar2 = FUN_00585340(param_1,local_10);
  if (((iVar2 == 0) && ((&DAT_011e8cf4)[(local_c & 0xffff) * 2] == local_c)) &&
     ((&DAT_011e8cf0)[(local_c & 0xffff) * 2] != 0)) {
    if (*(short *)((&DAT_011e8cf0)[(local_c & 0xffff) * 2] + 4) == local_8) {
      return 1;
    }
    uVar3 = (**(code **)(*in_ECX + 0x154))();
    cVar1 = FUN_004e9f30(uVar3);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return iVar2;
}



// ===== 005c4070 FUN_005c4070

void FUN_005c4070(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int local_8;
  int local_4;
  
  iVar1 = param_2 - param_1 >> 2;
  if (0x20 < iVar1) {
    do {
      if (param_3 < 1) {
        if (0x20 < iVar1) {
          if (4 < (int)(param_2 - param_1 & 0xfffffffcU)) {
            FUN_005c3020(param_1,param_2,param_4,0,0);
          }
          FUN_005c3ad0(param_1,param_2,param_4);
          return;
        }
        break;
      }
      FUN_005c2600(&local_8,param_1,param_2,param_4);
      iVar1 = local_4;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((int)(local_8 - param_1 & 0xfffffffcU) < (int)(param_2 - local_4 & 0xfffffffcU)) {
        FUN_005c4070(param_1,local_8,param_3,param_4);
        param_1 = iVar1;
      }
      else {
        FUN_005c4070(local_4,param_2,param_3,param_4);
        param_2 = local_8;
      }
      iVar1 = param_2 - param_1 >> 2;
    } while (0x20 < iVar1);
  }
  if (1 < iVar1) {
    FUN_005c3330(param_1,param_2,param_4);
  }
  return;
}



// ===== 005cd930 FUN_005cd930

void FUN_005cd930(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*param_1 + 0x1c))(in_ECX + 8,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x20,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x28,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x2c,1);
  return;
}



// ===== 005cfc00 FUN_005cfc00

uint FUN_005cfc00(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x18) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x18)) {
    return CONCAT31((int3)((uint)(&DAT_011e8cf0)[uVar1 * 2] >> 8),
                    (&DAT_011e8cf0)[uVar1 * 2] == param_1);
  }
  return (uint)(param_1 == 0);
}



// ===== 005d4060 FUN_005d4060

void FUN_005d4060(void)

{
  LPVOID pvVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa80));
  *(undefined1 *)(in_ECX + 0xa60) = 1;
  *(int *)(in_ECX + 0xab0) = *(int *)(in_ECX + 0xab0) + 1;
  pvVar1 = TlsGetValue(DAT_01268dec);
  *(LPVOID *)(in_ECX + 0xab4) = pvVar1;
  return;
}



// ===== 005d6990 FUN_005d6990

void FUN_005d6990(int param_1)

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



// ===== 005d8d40 FUN_005d8d40

uint FUN_005d8d40(int param_1)

{
  uint uVar1;
  short *in_ECX;
  
  uVar1 = 0;
  param_1 = param_1 - (int)in_ECX;
  do {
    if (*(short *)(param_1 + (int)in_ECX) != *in_ECX) {
      return uVar1 & 0xffffff00;
    }
    uVar1 = uVar1 + 1;
    in_ECX = in_ECX + 1;
  } while ((int)uVar1 < 0x10);
  return CONCAT31((int3)(uVar1 >> 8),1);
}



// ===== 005e5ca0 FUN_005e5ca0

void FUN_005e5ca0(void)

{
  short *psVar1;
  LONG *pLVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  char cVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  LONG LVar11;
  int in_ECX;
  LONG *pLVar12;
  undefined4 *puVar13;
  ushort *puVar14;
  int iVar15;
  undefined1 auStack_d34 [2];
  undefined1 auStack_d32 [57];
  char local_cf9;
  undefined4 *local_cf8;
  ushort *local_cf4;
  ushort *local_cf0;
  int local_cec;
  ushort *local_ce8;
  undefined4 *local_ce4;
  int local_ce0;
  uint local_cdc;
  uint local_cd8;
  int local_cd4;
  uint local_cd0;
  undefined4 local_ccc;
  uint local_cc8;
  uint local_cc4;
  undefined1 local_cc0 [4];
  int local_cbc;
  int local_cb8;
  int local_cb4;
  int local_cb0;
  float local_cac;
  float local_ca8;
  float local_ca4;
  undefined1 local_ca0 [32];
  undefined1 local_c80 [156];
  undefined4 *local_be4;
  undefined4 *local_be0;
  undefined4 local_bdc;
  undefined4 *local_b2c;
  undefined4 *local_b28;
  undefined4 local_b24;
  undefined4 *local_a74;
  undefined4 *local_a70;
  undefined4 local_a6c;
  LONG *local_9bc;
  LONG *local_9b8;
  ushort local_790 [452];
  ushort local_408 [450];
  uint local_84;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  local_44 = 0xffffffff;
  puStack_48 = &LAB_00e3f388;
  local_4c = ExceptionList;
  local_84 = DAT_01106d90 ^ (uint)auStack_d34;
  uVar7 = DAT_01106d90 ^ (uint)(auStack_d34 + -0xc);
  ExceptionList = &local_4c;
  local_ce8 = (ushort *)0x0;
  if (0 < *(int *)(in_ECX + 0x18)) {
    do {
      local_cec = 0;
      puVar14 = local_ce8;
      if (0 < *(int *)(in_ECX + 0x1c)) {
        do {
          local_cf8 = (undefined4 *)0x0;
          if (0 < *(int *)(in_ECX + 0x14)) {
// ===== 005eca80 FUN_005eca80

undefined4 FUN_005eca80(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  int iVar4;
  bool bVar5;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = (int)param_1;
  if (DAT_010f3764 < 0x1d4de) {
    bVar5 = DAT_010f3764 != 0x1d4dd;
    iVar4 = *param_2;
    *param_2 = iVar4 + 1;
    if (bVar5) {
      swscanf_s(*(wchar_t **)(*(int *)((int)param_1 + 8) + iVar4 * 4),L"%d %d %d");
      goto LAB_005ecafb;
    }
  }
  else {
    iVar4 = *param_2;
    *param_2 = iVar4 + 1;
  }
  swscanf_s(*(wchar_t **)(*(int *)((int)param_1 + 8) + iVar4 * 4),L"%d %d %d %d");
LAB_005ecafb:
  iVar4 = 0;
  if (0 < (int)param_2) {
    param_1 = (undefined4 *)(in_ECX + 0x104);
    do {
      iVar1 = *param_2;
      *param_2 = iVar1 + 1;
      swscanf_s(*(wchar_t **)(*(int *)(iVar2 + 8) + iVar1 * 4),L"%d %d %d %d",&local_10,&local_c,
                &local_8,&local_4);
      if (iVar4 < 3) {
        param_1[-3] = local_10;
      }
      if (iVar4 < 6) {
        *param_1 = local_c;
      }
      if (iVar4 < 10) {
        param_1[6] = local_8;
      }
      if (iVar4 < 6) {
        param_1[0x10] = local_4;
      }
      iVar4 = iVar4 + 1;
      param_1 = param_1 + 1;
    } while (iVar4 < (int)param_2);
  }
  iVar4 = *param_2;
  *param_2 = iVar4 + 1;
  local_14 = 10;
  swscanf_s(*(wchar_t **)(*(int *)(iVar2 + 8) + iVar4 * 4),L"%d",&local_14);
  iVar4 = 0;
  if (0 < local_14) {
    do {
      cVar3 = FUN_005ec860(iVar2,param_2);
      if (cVar3 == '\0') {
        return 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_14);
  }
  return 1;
}



// ===== 005f00e0 FUN_005f00e0

int FUN_005f00e0(void)

{
  int in_ECX;
  
  FUN_005d3b30();
  return in_ECX + 0xa48;
}



// ===== 005f8520 FUN_005f8520

void FUN_005f8520(undefined4 *param_1,void *param_2,void *param_3)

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



// ===== 005fcc70 FUN_005fcc70

undefined4 FUN_005fcc70(int param_1,int param_2)

{
  return (&DAT_00f2e530)[param_2 + param_1 * 4];
}



// ===== 005fcf40 FUN_005fcf40

void FUN_005fcf40(undefined2 *param_1)

{
  undefined2 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  FUN_005d8d10(param_1 + 4);
  FUN_005d8a70(param_1 + 0x14);
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  return;
}



// ===== 0060a250 FUN_0060a250

void FUN_0060a250(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  FUN_0060a190();
  return;
}



// ===== 0062e6d0 FUN_0062e6d0

undefined4 FUN_0062e6d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_3;
  local_4 = 0xffffffff;
  FUN_0062e530(param_1,param_2,&local_8,0);
  return param_1;
}



// ===== 0062f970 FUN_0062f970

void FUN_0062f970(int param_1)

{
  FUN_0065d6a0(param_1 + 0x44,5);
  return;
}



// ===== 00631360 FUN_00631360

void FUN_00631360(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  undefined *puVar3;
  undefined2 uStack_48;
  undefined2 uStack_46;
  undefined2 *puStack_44;
  undefined1 uStack_40;
  undefined4 uStack_3f;
  undefined2 uStack_3b;
  undefined1 uStack_39;
  undefined1 uStack_38;
  undefined1 local_34 [10];
  undefined4 uStack_2a;
  undefined2 uStack_26;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e416c4;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_48;
  uVar1 = DAT_01106d90 ^ (uint)(local_34 + -0x20);
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x9c) != '\0') {
    puVar3 = DAT_0153b2d4;
    if (DAT_0153b2d4 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153b2d4 == (undefined *)0x0) {
        if ((DAT_0153b2d0 & 1) == 0) {
          DAT_0153b2d0 = DAT_0153b2d0 | 1;
          local_4 = 0;
          FUN_00633920(1,"network:status");
          local_4 = 0xffffffff;
        }
        DAT_0153b2d4 = &DAT_0153b2c4;
      }
      puVar3 = DAT_0153b2d4;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
      FUN_006337a0(puVar3,"aquiring local network address...");
    }
    iVar2 = Ordinal_73(local_34);
    if (iVar2 != 0) {
      uStack_39 = 0;
      uStack_38 = 0;
      uStack_40 = 0;
      uStack_3f = uStack_2a;
      uStack_3b = uStack_26;
      *(longlong *)(in_ECX + 0x9c) = (ulonglong)CONCAT24(uStack_26,uStack_2a) << 8;
      *(undefined1 *)(in_ECX + 0xa4) = 0;
    }
    if (*(char *)(in_ECX + 0x9c) == '\0') {
      puStack_44 = &uStack_46;
      uStack_48 = 0;
      uStack_46 = 0;
      local_4 = 1;
      FUN_0062f910(&uStack_48);
      puVar3 = DAT_0153b2c0;
      if (DAT_0153b2c0 == (undefined *)0x0) {
        FUN_00633280(uVar1);
        w_EnterCriticalSection();
        if (DAT_0153b2c0 == (undefined *)0x0) {
          if ((DAT_0153b2d0 & 2) == 0) {
            DAT_0153b2d0 = DAT_0153b2d0 | 2;
            local_4._0_1_ = 2;
            FUN_00633920(1,"network:status");
            local_4 = CONCAT31(local_4._1_3_,1);
          }
          DAT_0153b2c0 = &DAT_0153b2b4;
        }
// ===== 00634c80 FUN_00634c80

void FUN_00634c80(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x20d) = 1;
  return;
}



// ===== 006382c0 FUN_006382c0

void FUN_006382c0(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x48) = *puVar1;
  *(undefined4 *)(in_ECX + 0x4c) = puVar1[1];
  *(undefined1 *)(in_ECX + 4) = 0;
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x98) = *puVar1;
  *(undefined4 *)(in_ECX + 0x9c) = puVar1[1];
  *(undefined1 *)(in_ECX + 0x54) = 0;
  *(undefined1 *)(in_ECX + 0xa4) = 0;
  *(undefined8 *)(in_ECX + 0xe4) = *(undefined8 *)(param_3 + 0x44);
  *(undefined2 *)(in_ECX + 0xec) = *(undefined2 *)(param_3 + 0x4c);
  *(undefined8 *)(in_ECX + 0xee) = *(undefined8 *)(param_3 + 0x4e);
  *(undefined8 *)(in_ECX + 0xf6) = *(undefined8 *)(param_3 + 0x56);
  *(undefined2 *)(in_ECX + 0xfe) = *(undefined2 *)(param_3 + 0x5e);
  FUN_00454d40(param_4);
  *(undefined1 *)(in_ECX + 0x1b8) = param_5;
  return;
}



// ===== 00640040 FUN_00640040

void FUN_00640040(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_00639dd0(in_ECX + 0x10);
    return;
  }
  FUN_00639da0(in_ECX + 0x10);
  return;
}



// ===== 00641a90 FUN_00641a90

void FUN_00641a90(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_4;
  iVar1 = *(int *)(in_ECX + 0xca8);
  iVar2 = *(int *)(*(int *)(in_ECX + 0xe28) + 8);
  iVar4 = FUN_0065a860(param_1 + 0x18);
  cVar3 = FUN_0063ec50(iVar1 + 0xe4);
  if (cVar3 == '\0') {
    if (iVar2 == -0x264) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(iVar2 + 0x2a8);
    }
    if (*(int *)(iVar2 + 0x260) == 2) {
      if (iVar4 == -0x98) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(iVar4 + 0xdc);
      }
      if (*piVar5 == *piVar6) {
        __security_check_cookie(local_4 ^ (uint)&local_4);
        return;
      }
    }
  }
  __security_check_cookie(local_4 ^ (uint)&local_4);
  return;
}



// ===== 00646870 FUN_00646870

void FUN_00646870(undefined8 *param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5
                 ,undefined4 param_6,int param_7,int param_8,undefined4 *param_9,
                 undefined4 *param_10)

{
  undefined4 *puVar1;
  int in_ECX;
  
  *(undefined8 *)(in_ECX + 0x68) = *param_1;
  *(undefined2 *)(in_ECX + 0x70) = *(undefined2 *)(param_1 + 1);
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0xc0) = *puVar1;
  *(undefined4 *)(in_ECX + 0xc4) = puVar1[1];
  *(undefined1 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x270) = 0;
  *(undefined4 *)(in_ECX + 0x110) = *param_4;
  FUN_0065ec70(param_5);
  FUN_00454d40(param_6);
  *(undefined4 *)(in_ECX + 0x278) = *param_9;
  *(undefined4 *)(in_ECX + 0x27c) = param_9[1];
  *(undefined4 *)(in_ECX + 0x280) = *param_10;
  *(undefined4 *)(in_ECX + 0x284) = param_10[1];
  if (param_3 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_3 + 0x44);
  }
  *(undefined4 *)(in_ECX + 0x10c) = *puVar1;
  *(undefined1 *)(in_ECX + 0xcc) = 0;
  if (param_7 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_7 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x220) = *puVar1;
  *(undefined4 *)(in_ECX + 0x224) = puVar1[1];
  *(undefined1 *)(in_ECX + 0x1dc) = 0;
  if (param_8 == 0) {
    *(undefined4 *)(in_ECX + 0x26c) = uRam00000000;
    *(undefined1 *)(in_ECX + 0x22c) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x26c) = *(undefined4 *)(param_8 + 0x44);
  *(undefined1 *)(in_ECX + 0x22c) = 0;
  return;
}



// ===== 006540a0 FUN_006540a0

void FUN_006540a0(void)

{
  byte *pbVar1;
  undefined8 uVar2;
  code *pcVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  int in_ECX;
  undefined *puVar7;
  undefined1 auStack_20 [2];
  undefined1 uStack_1e;
  char local_1d;
  undefined2 uStack_1c;
  undefined4 uStack_1a;
  undefined2 uStack_16;
  undefined2 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e441dc;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_20;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_20 + -0x10);
  ExceptionList = &local_c;
  local_1d = '\0';
  *(undefined1 *)(in_ECX + 0x5b) = 1;
  *(undefined1 *)(in_ECX + 0x59) = 1;
  if ((*(int *)(in_ECX + 0x4c) != 0) &&
     ((*(int *)(in_ECX + 0x54) == 3 || (*(int *)(in_ECX + 0x54) == 2)))) {
    pbVar1 = (byte *)(*(int *)(in_ECX + 0x4c) + 8);
    *(undefined1 *)(in_ECX + 0x59) = 1;
    bVar5 = *pbVar1 >> 1 & 1;
    *(byte *)(in_ECX + 0x5a) = bVar5;
    *(byte *)(in_ECX + 0x5c) = bVar5;
    if (bVar5 != 0) {
      pcVar3 = *(code **)(**(int **)(in_ECX + 0x50) + 0x14);
      *(undefined1 *)((int)*(int **)(in_ECX + 0x50) + 0xd9) = 1;
      (*pcVar3)(pbVar1,uVar6);
      pcVar3 = *(code **)(**(int **)(in_ECX + 0x50) + 0x14);
      *(undefined1 *)(*(int **)(in_ECX + 0x50) + 0x36) = 1;
      (*pcVar3)(pbVar1);
      local_1d = '\x01';
      *(undefined4 *)(in_ECX + 0x54) = 4;
    }
  }
  if (*(int *)(in_ECX + 0x4c) != 0) {
    Ordinal_72(*(int *)(in_ECX + 0x4c));
    *(undefined4 *)(in_ECX + 0x4c) = 0;
  }
  iVar4 = *(int *)(in_ECX + 0x50);
  if (iVar4 != 0) {
    uVar2 = *(undefined8 *)(iVar4 + 0x1f0);
    uStack_14 = *(undefined2 *)(iVar4 + 0x1f8);
    uStack_1c = (undefined2)uVar2;
    uStack_1a = (undefined4)((ulonglong)uVar2 >> 0x10);
    uStack_16 = (undefined2)((ulonglong)uVar2 >> 0x30);
    puVar7 = DAT_0153daec;
    if (DAT_0153daec == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153daec == (undefined *)0x0) {
        if ((DAT_0153dae8 & 1) == 0) {
          DAT_0153dae8 = DAT_0153dae8 | 1;
          uStack_4 = 0;
          FUN_00633920(1,"network:GameSearch");
          uStack_4 = 0xffffffff;
        }
        DAT_0153daec = &DAT_0153dadc;
      }
      puVar7 = DAT_0153daec;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
// ===== 00654f70 FUN_00654f70

void FUN_00654f70(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  undefined4 *unaff_EBX;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(in_ECX + 0x8c);
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x48,0x18);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar4 = puVar2;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *unaff_EBX;
      unaff_EBX = unaff_EBX + 1;
      puVar4 = puVar4 + 1;
    }
    puVar2[0x10] = in_ECX + 0x48;
    puVar2[0x11] = iVar1;
  }
  *(undefined4 **)(iVar1 + 0x40) = puVar2;
  *(undefined4 **)(in_ECX + 0x8c) = puVar2;
  *(int *)(in_ECX + 0x90) = *(int *)(in_ECX + 0x90) + 1;
  return;
}



// ===== 00658b90 FUN_00658b90

undefined4 * FUN_00658b90(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *unaff_EBX;
  undefined4 *unaff_retaddr;
  
  iVar1 = *(int *)(in_ECX + 0x1c);
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x37);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = *unaff_retaddr;
    puVar2[1] = *param_1;
    puVar2[2] = in_ECX + 0x10;
    puVar2[3] = iVar1;
  }
  *(undefined4 **)(iVar1 + 8) = puVar2;
  *(undefined4 **)(in_ECX + 0x1c) = puVar2;
  *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + 1;
  *unaff_EBX = puVar2;
  return unaff_EBX;
}



// ===== 006599b0 FUN_006599b0

undefined4 FUN_006599b0(int param_1)

{
  int iVar1;
  int in_ECX;
  char cVar2;
  
  if (*(char *)(param_1 + 0x88) == '\0') {
    iVar1 = FUN_00636b90(param_1 + 0x94,in_ECX + 0x94,6);
    cVar2 = iVar1 == 0;
  }
  else {
    cVar2 = *(char *)(in_ECX + 0x88);
  }
  if (((cVar2 == '\0') || (*(int *)(in_ECX + 0xb0) != *(int *)(param_1 + 0xb0))) ||
     (*(int *)(in_ECX + 0xb4) != *(int *)(param_1 + 0xb4))) {
    return 1;
  }
  return 0;
}



// ===== 0065ff60 FUN_0065ff60

void FUN_0065ff60(void)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < 4; uVar1 = uVar1 + 1) {
  }
  return;
}



// ===== 006619e0 FUN_006619e0

void FUN_006619e0(void)

{
  FUN_00661750();
  return;
}



// ===== 00663530 FUN_00663530

void FUN_00663530(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = 0;
  w_memset(in_ECX + 3,0,0x200);
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x83));
  return;
}



// ===== 006690f0 FUN_006690f0

LONG FUN_006690f0(void)

{
  LONG LVar1;
  int in_ECX;
  
  LVar1 = InterlockedDecrement((LONG *)(in_ECX + 4));
  if (LVar1 == 0) {
    thunk_FUN_00401f40();
    LVar1 = 0;
  }
  return LVar1;
}



// ===== 0066c940 FUN_0066c940

uint FUN_0066c940(void)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  undefined1 local_8 [8];
  
  piVar1 = (int *)w_timeGetTime(local_8);
  uVar2 = (uint)piVar1 & 0xffffff00;
  if (*(int *)(in_ECX + 0x170) == 2) {
    if ((*(int *)(in_ECX + 0x1748) != 0) || (*(int *)(in_ECX + 0x174c) != -0x80000000)) {
      if ((uint)(*piVar1 - *(int *)(in_ECX + 0x1748)) < 1000) {
        return 1;
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ===== 006719b0 FUN_006719b0

uint FUN_006719b0(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_2 == 0) {
    return *param_3;
  }
  do {
    uVar1 = *param_3 >> 8 ^
            *(uint *)(&DAT_010fcab0 + (((uint)*(byte *)(uVar2 + param_1) ^ *param_3) & 0xff) * 4);
    uVar2 = uVar2 + 1;
    *param_3 = uVar1;
  } while (uVar2 < param_2);
  return uVar1;
}



// ===== 0067fec0 FUN_0067fec0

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



// ===== 00686630 FUN_00686630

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



// ===== 00687180 FUN_00687180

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
// ===== 0068af90 FUN_0068af90

void FUN_0068af90(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a370(param_1);
  FUN_0064b460(uVar1);
  return;
}



// ===== 0068dea0 FUN_0068dea0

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
// ===== 00691210 FUN_00691210

bool FUN_00691210(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  int unaff_EBX;
  
  iVar2 = FUN_0063d950();
  iVar4 = *(int *)(iVar2 + 0x54);
  do {
    if (iVar4 == iVar2 + 0x60) {
      return false;
    }
    iVar3 = __RTDynamicCast(*(undefined4 *)(iVar4 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                            &PCNetwork::PartyUser::RTTI_Type_Descriptor,0);
    iVar4 = *(int *)(iVar4 + 0x54);
    if (iVar3 == -0x58) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(iVar3 + 0xa0);
    }
  } while ((*(int *)(in_ECX + 0x10e8) != *piVar5) || (*(int *)(in_ECX + 0x10ec) != piVar5[1]));
  cVar1 = FUN_00641a60(iVar3 + 0xa8);
  if (cVar1 == '\0') {
    return false;
  }
  iVar4 = FUN_00641a70(iVar3 + 0xa8);
  return iVar4 == unaff_EBX;
}



// ===== 00695a60 FUN_00695a60

void FUN_00695a60(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e491e2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = DAT_0193fc54;
  if (DAT_0193fc54 == (int *)0x0) {
    FUN_00471d60();
    if (DAT_0193fc54 == (int *)0x0) {
      if ((DAT_0193fc50 & 1) == 0) {
        DAT_0193fc50 = DAT_0193fc50 | 1;
        local_4 = 0;
        FUN_00473140();
        local_4 = 0xffffffff;
      }
      DAT_0193fc54 = &DAT_0193fc44;
    }
    piVar3 = DAT_0193fc54;
    FUN_00471d80();
  }
  iVar2 = *piVar3;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar3[1])) {
    if (*(char *)(param_1 + 0x1c) == '\0') {
      (*(code *)**(undefined4 **)(param_1 + 0x18))();
    }
    FUN_00472900(piVar3);
  }
  if (*(int *)(param_1 + 0x70) == in_ECX[0x581]) {
    if ((*(byte *)(in_ECX + 0x4d1) & 2) == 0) {
      piVar3 = DAT_0193fbe0;
      if (DAT_0193fbe0 == (int *)0x0) {
        FUN_00471d60();
        if (DAT_0193fbe0 == (int *)0x0) {
          if ((DAT_0193fc50 & 0x80) == 0) {
            DAT_0193fc50 = DAT_0193fc50 | 0x80;
            local_4 = 7;
            FUN_00473140();
            local_4 = 0xffffffff;
          }
          DAT_0193fbe0 = &DAT_0193fbd4;
        }
        piVar3 = DAT_0193fbe0;
        FUN_00471d80();
      }
      iVar2 = *piVar3;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar3[1])) {
        FUN_00472900();
      }
    }
    else {
      in_ECX[0x581] = in_ECX[0x581] + 1;
      thunk_FUN_0063a8c0();
      if (*(int *)(param_1 + 0x68) == 0) {
        if ((*(byte *)(in_ECX + 0x4d1) & 8) == 0) {
          FUN_0050edd0();
          if (in_ECX[0x57a] == 0) {
            if (DAT_0193fc10 == (undefined *)0x0) {
              FUN_00471d60();
              if (DAT_0193fc10 == (undefined *)0x0) {
                if ((DAT_0193fc50 & 0x10) == 0) {
                  DAT_0193fc50 = DAT_0193fc50 | 0x10;
                  local_4 = 4;
// ===== 00698980 FUN_00698980

void FUN_00698980(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 auStack_568 [2];
  undefined1 auStack_566 [78];
  undefined1 local_518 [80];
  undefined1 local_4c8 [80];
  undefined1 local_478 [284];
  undefined1 local_35c;
  undefined4 local_318;
  undefined4 local_314;
  undefined1 local_300 [376];
  undefined1 local_188 [376];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4961b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_568;
  ExceptionList = &local_c;
  if ((*(char *)(in_ECX + 0x1269) != *(char *)(in_ECX + 0x12dc)) &&
     ((*(int *)(in_ECX + 0xf60) == 0 || (*(int *)(in_ECX + 0xf60) == 1)))) {
    uVar2 = FUN_00692f80(*(char *)(in_ECX + 0x12dc),DAT_01106d90 ^ (uint)(auStack_568 + -0xc));
    Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar2);
  }
  if ((((*(char *)(in_ECX + 0x12dd) != '\0') && (DAT_0193e588 == 7)) &&
      ((DAT_0193f480 == 0 || (DAT_0193f480 == 1)))) && (DAT_0193e52c == 1)) {
    puVar5 = DAT_0193fed0;
    if (DAT_0193fed0 == (undefined *)0x0) {
      FUN_00471d60();
      if (DAT_0193fed0 == (undefined *)0x0) {
        if ((DAT_0193fecc & 1) == 0) {
          DAT_0193fecc = DAT_0193fecc | 1;
          local_4 = 0;
          FUN_00473140(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193fed0 = &DAT_0193fec0;
      }
      puVar5 = DAT_0193fed0;
      FUN_00471d80();
    }
    cVar1 = FUN_0043e760();
    if (cVar1 != '\0') {
      uVar2 = FUN_004d3430();
      uVar2 = FUN_004d3430(uVar2);
      FUN_00472900(puVar5,"Game authority changed to %s, key %s",uVar2);
    }
    Netlib::UserIdentifier::ctor_dtor();
    local_4 = 1;
    uVar2 = Netlib::Moniker::ctor_dtor(local_4c8);
    FUN_0068f910(uVar2);
    puVar7 = &DAT_0193f01c;
    puVar6 = &DAT_0193efb8;
    uVar2 = FUN_0040f8e0(&DAT_0193efb8,&DAT_0193f01c);
    FUN_0068f8a0(DAT_0193e530,uVar2,puVar6,puVar7);
    FUN_00694b80(local_300);
    *(undefined1 *)(in_ECX + 0x12dd) = 0;
    local_4 = 0xffffffff;
    FUN_006a18e0();
  }
  if ((*(char *)(in_ECX + 0x10f0) != '\0') && (DAT_0193e588 == 0)) {
    piVar4 = DAT_0193febc;
    if (DAT_0193febc == (int *)0x0) {
      FUN_00471d60();
      if (DAT_0193febc == (int *)0x0) {
        if ((DAT_0193fecc & 2) == 0) {
          DAT_0193fecc = DAT_0193fecc | 2;
// ===== 006a23f0 FUN_006a23f0

void FUN_006a23f0(void)

{
  FUN_006a1ea0();
  return;
}



// ===== 006a5380 FUN_006a5380

void FUN_006a5380(void)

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



// ===== 006ac2e0 FUN_006ac2e0

undefined1 FUN_006ac2e0(void)

{
  return 1;
}



// ===== 006ac4f0 FUN_006ac4f0

void FUN_006ac4f0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *in_ECX;
  
  fVar2 = *param_2 - *param_1;
  fVar1 = param_2[3];
  fVar3 = SQRT(fVar2 * fVar2 + (param_2[1] - param_1[1]) * (param_2[1] - param_1[1]) +
               (param_2[2] - param_1[2]) * (param_2[2] - param_1[2]));
  fVar2 = param_1[3];
  if ((fVar2 + fVar3 <= fVar1) || (fVar2 == 0.0)) {
    if (in_ECX != param_2) {
      *in_ECX = *param_2;
      in_ECX[1] = param_2[1];
      in_ECX[2] = param_2[2];
      in_ECX[3] = param_2[3];
      in_ECX[4] = param_2[4];
      in_ECX[5] = param_2[5];
      in_ECX[6] = param_2[6];
      in_ECX[7] = param_2[7];
      in_ECX[8] = param_2[8];
      in_ECX[9] = param_2[9];
      in_ECX[10] = param_2[10];
    }
  }
  else {
    if ((fVar2 < fVar1 + fVar3) && (fVar1 != 0.0)) {
      pfVar4 = (float *)FUN_00471310();
      in_ECX[4] = *pfVar4;
      in_ECX[5] = pfVar4[1];
      in_ECX[6] = pfVar4[2];
      in_ECX[7] = pfVar4[3];
      pfVar4 = (float *)FUN_004a8ec0();
      in_ECX[8] = *pfVar4;
      in_ECX[9] = pfVar4[1];
      in_ECX[10] = pfVar4[2];
      fVar1 = (((param_2[3] + fVar3) - param_1[3]) * 0.5) / fVar3;
      fVar2 = 1.0 - fVar1;
      *in_ECX = *param_1 * fVar2 + *param_2 * fVar1;
      in_ECX[1] = param_1[1] * fVar2 + param_2[1] * fVar1;
      in_ECX[2] = param_1[2] * fVar2 + fVar1 * param_2[2];
      in_ECX[3] = (param_1[3] + fVar3 + param_2[3]) * 0.5;
      return;
    }
    if (in_ECX != param_1) {
      FUN_005f4bd0(param_1);
      return;
    }
  }
  return;
}



// ===== 006bc000 FUN_006bc000

uint FUN_006bc000(float *param_1,float param_2,float param_3,undefined4 *param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  undefined4 uStack_1c;
  float *pfStack_c;
  undefined4 uStack_8;
  float *pfStack_4;
  
  uVar3 = *(uint *)(in_ECX + 0xd4) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar3 * 2];
  uVar3 = (&DAT_011e8cf4)[uVar3 * 2];
  if ((uVar3 != *(uint *)(in_ECX + 0xd4)) || (iVar1 == 0)) {
    return uVar3 & 0xffffff00;
  }
  uStack_1c = (float)CONCAT13(1,(uint3)uStack_1c);
  if ((0.0001 < ABS(*(float *)(in_ECX + 0x54))) &&
     ((param_2 = param_2 / *(float *)(in_ECX + 0x54), param_2 <= 1.0 &&
      (uStack_1c = (float)(uint)(uint3)uStack_1c, param_3 != 0.0)))) {
    *param_1 = param_2;
    FUN_004a0620();
    param_1[1] = *(float *)(in_ECX + 0x9c);
    fVar4 = (float10)FUN_004662a0();
    piVar2 = *(int **)(iVar1 + 0x40);
    param_1[2] = (float)fVar4;
    (**(code **)(*piVar2 + 0x2c))(param_1);
    param_1[1] = *(float *)(in_ECX + 0xa0);
    fVar4 = (float10)FUN_004662a0();
    piVar2 = *(int **)(iVar1 + 0x44);
    param_1[2] = (float)fVar4;
    (**(code **)(*piVar2 + 0x2c))(param_1);
    param_1[1] = *(float *)(in_ECX + 0xa4);
    fVar4 = (float10)FUN_004662a0();
    piVar2 = *(int **)(iVar1 + 0x48);
    param_1[2] = (float)fVar4;
    fVar4 = (float10)(**(code **)(*piVar2 + 0x2c))(param_1);
    FUN_0049f800();
    param_1[1] = *(float *)(in_ECX + 0xa8);
    fVar5 = (float10)FUN_004662a0();
    piVar2 = *(int **)(iVar1 + 0x4c);
    param_1[2] = (float)fVar5;
    (**(code **)(*piVar2 + 0x2c))(param_1);
    param_1[1] = *(float *)(in_ECX + 0xac);
    fVar5 = (float10)FUN_004662a0();
    piVar2 = *(int **)(iVar1 + 0x50);
    param_1[2] = (float)fVar5;
    (**(code **)(*piVar2 + 0x2c))(param_1);
    param_1[1] = *(float *)(in_ECX + 0xb0);
    fVar5 = (float10)FUN_004662a0();
    piVar2 = *(int **)(iVar1 + 0x54);
    param_1[2] = (float)fVar5;
    (**(code **)(*piVar2 + 0x2c))(param_1);
    uStack_1c = *(float *)(in_ECX + 0x88) * *(float *)(in_ECX + 0x58) * (float)pfStack_c * uStack_1c
    ;
    if (*(char *)(in_ECX + 0x32) != '\0') {
      uStack_1c = *(float *)(in_ECX + 0x94) * uStack_1c;
    }
    param_1[1] = *(float *)(in_ECX + 0xb4);
    fVar5 = (float10)FUN_004662a0();
    piVar2 = *(int **)(iVar1 + 0x58);
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(*piVar2 + 0x2c))(param_1);
    *pfStack_4 = (float)fVar5;
    param_1[1] = *(float *)(in_ECX + 0xb8);
    fVar5 = (float10)FUN_004662a0();
    piVar2 = *(int **)(iVar1 + 0x5c);
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(*piVar2 + 0x2c))(param_1);
    pfStack_4[1] = (float)fVar5;
    param_1[1] = *(float *)(in_ECX + 0xbc);
    fVar5 = (float10)FUN_004662a0();
    piVar2 = *(int **)(iVar1 + 0x60);
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(*piVar2 + 0x2c))(param_1);
// ===== 006c2ee0 FUN_006c2ee0

undefined4 FUN_006c2ee0(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  
  iVar1 = *(int *)(in_ECX + 0xc4);
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      uVar3 = *(uint *)(*(int *)(in_ECX + 0xc0) + iVar4 * 4) & 0xffff;
      if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(*(int *)(in_ECX + 0xc0) + iVar4 * 4)) &&
          ((int *)(&DAT_011e8cf0)[uVar3 * 2] != (int *)0x0)) &&
         (cVar2 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar3 * 2] + 0x80))(), cVar2 == '\0')) {
        return 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return 1;
}



// ===== 006c4500 FUN_006c4500

undefined4 FUN_006c4500(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006c6650 FUN_006c6650

void FUN_006c6650(void)

{
  if (DAT_01942120 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942120)(1);
  }
  DAT_01942120 = (undefined4 *)0x0;
  return;
}



// ===== 006dfea0 FUN_006dfea0

void FUN_006dfea0(void)

{
  if (DAT_019421ac != (undefined4 *)0x0) {
    (**(code **)*DAT_019421ac)(1);
  }
  DAT_019421ac = (undefined4 *)0x0;
  return;
}



// ===== 006f4ea0 FUN_006f4ea0

undefined4 FUN_006f4ea0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = GetSystemMetrics(0);
  iVar2 = GetSystemMetrics(1);
  if (1.5 < (float)iVar1 / (float)iVar2) {
    return 1;
  }
  return 0;
}



// ===== 006fe970 FUN_006fe970

void FUN_006fe970(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 006fe990 FUN_006fe990

void FUN_006fe990(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 00711a20 FUN_00711a20

undefined4 FUN_00711a20(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x658,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = std::bad_alloc::ctor_dtor(DAT_01942c7c);
  return uVar2;
}



// ===== 0071c940 FUN_0071c940

void FUN_0071c940(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_0071c870();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00723c80 FUN_00723c80

void FUN_00723c80(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// ===== 0072c980 FUN_0072c980

void FUN_0072c980(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = thunk_FUN_00641a40(param_1 + 0x48);
  if (cVar1 != '\0') {
    iVar2 = FUN_00680d50(param_1 + 0x48);
    *(undefined4 *)(iVar2 + 0xb0c) = 0;
  }
  return;
}



// ===== 007361a0 FUN_007361a0

void FUN_007361a0(int param_1)

{
  rsize_t _DstSize;
  int iVar1;
  int in_ECX;
  int *piVar2;
  int *_Src;
  
  piVar2 = *(int **)(in_ECX + 0x44);
  if (piVar2 != *(int **)(in_ECX + 0x48)) {
    _Src = piVar2 + 1;
    do {
      if (*piVar2 == param_1) {
        iVar1 = *(int *)(in_ECX + 0x48) - (int)_Src >> 2;
        if (0 < iVar1) {
          _DstSize = iVar1 * 4;
          memmove_s(piVar2,_DstSize,_Src,_DstSize);
        }
        *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x48) + -4;
      }
      else {
        piVar2 = piVar2 + 1;
        _Src = _Src + 1;
      }
    } while (piVar2 != *(int **)(in_ECX + 0x48));
  }
  iVar1 = *(int *)(in_ECX + 0x44);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0x4c) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0x48) - iVar1 >> 2)))
  {
    FUN_00735e10(*(undefined4 *)(in_ECX + 0x48),1,&param_1);
    FUN_00734cc0();
    return;
  }
  piVar2 = *(int **)(in_ECX + 0x48);
  *piVar2 = param_1;
  *(int **)(in_ECX + 0x48) = piVar2 + 1;
  FUN_00734cc0();
  return;
}



// ===== 0073a020 FUN_0073a020

void FUN_0073a020(int param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int in_ECX;
  int *piVar13;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e502be;
  local_c = ExceptionList;
  uVar9 = DAT_01106d90 ^ (uint)(auStack_12 + -0xe);
  ExceptionList = &local_c;
  uVar1 = *(uint *)(in_ECX + 0xe4);
  if (200 < uVar1) {
    piVar13 = DAT_01953e8c;
    if (DAT_01953e8c == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01953e8c == (int *)0x0) {
        if ((DAT_01953e88 & 1) == 0) {
          DAT_01953e88 = DAT_01953e88 | 1;
          local_4 = 0;
          FUN_00473140(1,"network:GameSearch");
          local_4 = 0xffffffff;
        }
        DAT_01953e8c = &DAT_01953e7c;
      }
      piVar13 = DAT_01953e8c;
      FUN_00471d80();
    }
    iVar10 = *piVar13;
    if ((((*(char *)(iVar10 + 9) != '\0') || (*(char *)(iVar10 + 10) != '\0')) ||
        (*(char *)(iVar10 + 0xb) != '\0')) && (*(int *)(iVar10 + 0x6c) <= piVar13[1])) {
      FUN_00472900(piVar13,"rejecting game %S in pass three because ping = %u",in_ECX + 0x20c,
                   *(undefined4 *)(in_ECX + 0xe4));
    }
    *(undefined4 *)(in_ECX + 0xe8) = 0xfffffc18;
    ExceptionList = local_c;
    return;
  }
  if (uVar1 < 0x32) {
    iVar10 = 0;
  }
  else {
    iVar10 = uVar1 - 0x32;
  }
  fVar2 = (float)iVar10;
  if (iVar10 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  iVar10 = *(int *)(in_ECX + 0x294) + *(int *)(param_1 + 0x88);
  fVar3 = (float)iVar10;
  if (iVar10 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar4 = (float)*(int *)(in_ECX + 0x290);
  if (*(int *)(in_ECX + 0x290) < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar5 = (float)*(int *)(in_ECX + 0x26c);
  if (*(int *)(in_ECX + 0x26c) < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar6 = (float)*(int *)(param_1 + 0x84);
  if (*(int *)(param_1 + 0x84) < 0) {
// ===== 007449e0 FUN_007449e0

undefined4 FUN_007449e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (DAT_01953f7c == '\0') {
    FUN_007443c0(param_1,in_ECX + 0xa8,param_2,param_3);
    return param_1;
  }
  FUN_007443c0(param_1,in_ECX + 0x78,param_2,param_3);
  return param_1;
}



// ===== 0074bfd0 FUN_0074bfd0

undefined4 FUN_0074bfd0(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x68) == 0) || (*(int *)(in_ECX + 0xc) != 3)) {
    return 0;
  }
  return 1;
}



// ===== 0074e700 FUN_0074e700

void FUN_0074e700(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2 - param_1 >> 4;
  iVar2 = iVar1 - (param_2 - param_1 >> 0x1f) >> 1;
  if (0 < iVar2) {
    iVar3 = iVar2 * 0x10 + param_1;
    do {
      iVar2 = iVar2 + -1;
      FUN_0074dc90(param_1,iVar2,iVar1,*(undefined8 *)(iVar3 + -0x10),*(undefined8 *)(iVar3 + -8),
                   param_3);
      iVar3 = iVar3 + -0x10;
    } while (0 < iVar2);
  }
  return;
}



// ===== 007631a0 FUN_007631a0

void FUN_007631a0(void)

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



// ===== 00771cf0 FUN_00771cf0

undefined4 FUN_00771cf0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007793d0 FUN_007793d0

void FUN_007793d0(void)

{
  int iVar1;
  int iVar2;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_019541a0);
  if (DAT_019541bc != (undefined4 *)0x0) {
    (**(code **)*DAT_019541bc)(1);
  }
  iVar2 = DAT_019541b8;
  DAT_019541bc = (undefined4 *)0x0;
  if (DAT_019541b8 == 0) {
    return;
  }
  iVar1 = *(int *)(DAT_019541b8 + 4);
  if (iVar1 == 0) {
    *(int *)(DAT_019541b8 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar2,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(iVar1,DAT_011e86d8);
}



// ===== 007794a0 FUN_007794a0

/* WARNING: Removing unreachable block (ram,0x00779603) */

void FUN_007794a0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  rsize_t _DstSize;
  char cVar3;
  int iVar4;
  int in_ECX;
  undefined4 *puVar5;
  int *_Dst;
  
  if (*(int **)(in_ECX + 0x340) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x340) + 0x1c))();
    *(undefined4 *)(in_ECX + 0x340) = 0;
    *(undefined4 *)(in_ECX + 0x358) = DAT_01277b08;
    *(undefined4 *)(in_ECX + 0x35c) = DAT_01277b0c;
  }
  *(int *)(in_ECX + 0x340) = param_1;
  *(undefined4 *)(in_ECX + 0x358) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x35c) = *(undefined4 *)(param_1 + 0x14);
  puVar5 = *(undefined4 **)(*(int *)(in_ECX + 0x340) + 0x4c);
  if (puVar5 != *(undefined4 **)(*(int *)(in_ECX + 0x340) + 0x50)) {
    do {
      _Dst = *(int **)(in_ECX + 0x100);
      if (_Dst != *(int **)(in_ECX + 0x104)) {
        do {
          cVar3 = FUN_00488ca0(*(undefined4 *)(*_Dst + 8));
          if (cVar3 != '\0') {
            piVar1 = (int *)*_Dst;
            iVar4 = *(int *)(in_ECX + 0x104) - (int)(_Dst + 1) >> 2;
            if (0 < iVar4) {
              _DstSize = iVar4 * 4;
              memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
            }
            *(int *)(in_ECX + 0x104) = *(int *)(in_ECX + 0x104) + -4;
            (**(code **)(*piVar1 + 0x1c))();
            break;
          }
          _Dst = _Dst + 1;
        } while (_Dst != *(int **)(in_ECX + 0x104));
      }
      (**(code **)(*(int *)*puVar5 + 0xd4))();
      iVar4 = *(int *)(in_ECX + 0x100);
      if ((iVar4 == 0) ||
         ((uint)(*(int *)(in_ECX + 0x108) - iVar4 >> 2) <=
          (uint)(*(int *)(in_ECX + 0x104) - iVar4 >> 2))) {
        FUN_005ca670(*(undefined4 *)(in_ECX + 0x104),1,puVar5);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + 0x104);
        *puVar2 = *puVar5;
        *(undefined4 **)(in_ECX + 0x104) = puVar2 + 1;
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 != *(undefined4 **)(*(int *)(in_ECX + 0x340) + 0x50));
  }
  iVar4 = *(int *)(in_ECX + 0x340);
  if (*(int *)(iVar4 + 0x4c) != *(int *)(iVar4 + 0x50)) {
    *(int *)(iVar4 + 0x50) = *(int *)(iVar4 + 0x4c);
  }
  return;
}



// ===== 00786070 FUN_00786070

int * FUN_00786070(int *param_1)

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
  
  if (in_ECX != param_1) {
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
// ===== 00789be0 FUN_00789be0

void FUN_00789be0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  in_ECX[0x23] = 3;
  std::bad_alloc::ctor_dtor(param_2);
  *in_ECX = *param_3;
  in_ECX[1] = param_3[1];
  uVar1 = FUN_0078c120(param_1);
  FUN_0049b540(uVar1);
  in_ECX[4] = *param_4;
  in_ECX[5] = param_4[1];
  in_ECX[6] = param_4[2];
  in_ECX[7] = param_4[3];
  in_ECX[8] = param_5;
  in_ECX[9] = *(undefined4 *)(param_6 + 0x474);
  in_ECX[10] = *(undefined4 *)(param_6 + 0x478);
  in_ECX[0x25] = *(undefined4 *)(param_6 + 0x468);
  return;
}



// ===== 00797670 FUN_00797670

void FUN_00797670(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1a8) = 1;
  return;
}



// ===== 007aae00 FUN_007aae00

undefined1 FUN_007aae00(void)

{
  float fVar1;
  int in_ECX;
  float fVar2;
  
  fVar2 = 0.0;
  if (0.0 < *(float *)(in_ECX + 0xcd0)) {
    fVar1 = 1.0 - *(float *)(in_ECX + 0xcd0) / *(float *)(in_ECX + 0xcd4);
    if (0.33 < fVar1) {
      fVar2 = (fVar1 - 0.33) / 0.66999996;
    }
    if (ABS(fVar2) <= 0.0001) {
      return 1;
    }
  }
  return 0;
}



// ===== 007adf40 FUN_007adf40

void FUN_007adf40(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xf90) = 0;
  return;
}



// ===== 007b0cd0 FUN_007b0cd0

void FUN_007b0cd0(void)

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



// ===== 007d1880 FUN_007d1880

undefined4 FUN_007d1880(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007d8130 FUN_007d8130

undefined1 FUN_007d8130(void)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = FUN_009403a0();
  if (cVar1 == '\0') {
    uVar2 = FUN_007d6610(4);
    return uVar2;
  }
  return 0;
}



// ===== 007e1040 FUN_007e1040

undefined4 FUN_007e1040(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    uVar1 = FUN_007e0ef0(in_ECX + 0x13c,*(undefined4 *)(in_ECX + 0xf0),
                         *(undefined4 *)(in_ECX + 0xf4));
    return uVar1;
  }
  if (param_1 == 1) {
    uVar1 = FUN_007e0ef0(in_ECX + 0x148,*(undefined4 *)(in_ECX + 0x108),
                         *(undefined4 *)(in_ECX + 0x10c));
    return uVar1;
  }
  if (param_1 == 2) {
    uVar1 = FUN_007e0ef0(in_ECX + 0x154,*(undefined4 *)(in_ECX + 0x120),
                         *(undefined4 *)(in_ECX + 0x124));
    return uVar1;
  }
  return 0;
}



// ===== 0080d290 FUN_0080d290

void FUN_0080d290(void)

{
  if (DAT_019595a4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595a4)(1);
  }
  DAT_019595a4 = (undefined4 *)0x0;
  return;
}



// ===== 0080fd50 FUN_0080fd50

void FUN_0080fd50(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  uint *puVar7;
  int *piVar8;
  float10 fVar9;
  float fVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint *puStack_7c;
  int *local_78;
  int local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  uint uStack_5c;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int iStack_2c;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_78 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_74 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_74 == *(int *)(in_ECX + 0x20)) {
    piVar8 = local_78;
  }
  else {
    piVar8 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar8 + 0x250))(DAT_01106d90 ^ (uint)(auStack_58 + -0x54));
  iVar4 = (**(code **)(*(int *)piVar8[0x60] + 0x14))();
  cVar1 = (**(code **)(*(int *)piVar8[0x60] + 0xc))(0x40000000);
  if (((cVar1 != '\0') && (iVar4 != 0)) && (iVar4 != iVar3)) {
    iVar3 = iVar4;
  }
  if (iVar3 == 0) {
    ExceptionList = pvStack_10;
    return;
  }
  uStack_54 = 0;
// ===== 00827b60 FUN_00827b60

void FUN_00827b60(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  undefined1 auStack_46 [30];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5c9c8;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_24 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_46 + -10));
  local_20 = 0;
  local_1c = 0xffffffff;
  local_c = 0;
  FUN_005b23d0(local_28);
  FUN_00480c70();
  piVar4 = (int *)FUN_00480de0();
  while (piVar4 != (int *)0x0) {
    FUN_00480d20();
    cVar3 = (**(code **)(*piVar4 + 0xdc))();
    if ((((cVar3 != '\0') &&
         (iVar6 = (&DAT_011e8cf0)[(piVar4[0xb8] & 0xffffU) * 2],
         (&DAT_011e8cf4)[(piVar4[0xb8] & 0xffffU) * 2] == piVar4[0xb8])) && (iVar6 != 0)) &&
       (((cVar3 = FUN_00488ca0(DAT_01957a30), cVar3 != '\0' &&
         (uVar5 = *(uint *)(iVar6 + 0x690) & 0xffff,
         (&DAT_011e8cf4)[uVar5 * 2] == *(int *)(iVar6 + 0x690))) &&
        ((&DAT_011e8cf0)[uVar5 * 2] != 0)))) {
      iVar6 = FUN_0078e260(*(undefined4 *)(in_ECX + 0x58));
      fVar1 = *(float *)(in_ECX + 0x6c);
      fVar2 = *(float *)(in_ECX + 0x70);
      *(double *)(iVar6 + 0x50) = (double)*(float *)(in_ECX + 0x68);
      *(double *)(iVar6 + 0x58) = (double)fVar1;
      *(double *)(iVar6 + 0x60) = (double)fVar2;
      *(undefined4 *)(iVar6 + 0x84) = *(undefined4 *)(in_ECX + 0x1b4);
      *(undefined4 *)(iVar6 + 0x70) = *(undefined4 *)(in_ECX + 0x170);
      *(undefined4 *)(iVar6 + 0x74) = *(undefined4 *)(in_ECX + 0x174);
      *(undefined4 *)(iVar6 + 0x78) = *(undefined4 *)(in_ECX + 0x178);
      *(undefined4 *)(iVar6 + 0x7c) = *(undefined4 *)(in_ECX + 0x17c);
      *(undefined1 *)(iVar6 + 0x8c) = 1;
      *(undefined8 *)(iVar6 + 0x48) = *(undefined8 *)(DAT_0126deec + 0x30);
      *(undefined4 *)(iVar6 + 0x80) = 0;
      *(undefined4 *)(iVar6 + 0x88) = 0;
    }
    piVar4 = (int *)FUN_00480de0();
  }
  local_c = 0xffffffff;
  FUN_00480fc0();
  ExceptionList = local_14;
  return;
}



// ===== 00828490 FUN_00828490

void FUN_00828490(void)

{
  if (DAT_01959634 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959634)(1);
  }
  DAT_01959634 = (undefined4 *)0x0;
  return;
}



// ===== 00828dd0 FUN_00828dd0

void FUN_00828dd0(int *param_1)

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



// ===== 0082bb00 FUN_0082bb00

void FUN_0082bb00(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_0082b6d0(piVar6[1]);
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



// ===== 0084e440 FUN_0084e440

void FUN_0084e440(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    iVar3 = 0;
  }
  uVar2 = *(uint *)(iVar3 + 0x24c) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(iVar3 + 0x24c)) || (iVar1 == 0)) ||
     ((*(int *)(iVar1 + 0x3c) == *(int *)(iVar1 + 0x40) &&
      (*(int *)(iVar1 + 0x2c) == *(int *)(iVar1 + 0x30))))) {
    FUN_0084ddd0();
    return;
  }
  FUN_00480c70();
  iVar3 = FUN_00480de0();
  while (iVar3 != 0) {
    FUN_00480d20();
    iVar3 = *(int *)(iVar1 + 0x40);
    for (iVar4 = *(int *)(iVar1 + 0x3c); iVar4 != iVar3; iVar4 = iVar4 + 0xc) {
      std::bad_alloc::ctor_dtor(iVar4);
    }
    iVar3 = *(int *)(iVar1 + 0x30);
    for (iVar4 = *(int *)(iVar1 + 0x2c); iVar4 != iVar3; iVar4 = iVar4 + 0xc) {
      std::bad_alloc::ctor_dtor(iVar4);
    }
    iVar3 = FUN_00480de0();
  }
  return;
}



// ===== 00851700 FUN_00851700

void FUN_00851700(void)

{
  if (DAT_01959740 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959740)(1);
  }
  DAT_01959740 = (undefined4 *)0x0;
  return;
}



// ===== 00859e40 FUN_00859e40

void FUN_00859e40(int param_1,int param_2,undefined4 *param_3)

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



// ===== 00861630 FUN_00861630

void FUN_00861630(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int in_ECX;
  undefined1 auStack_18 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5fd5e;
  local_c = ExceptionList;
  pvVar3 = (void *)(DAT_01106d90 ^ (uint)(auStack_18 + 4));
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 8);
  do {
    if (puVar1 == *(undefined4 **)(in_ECX + 8)) {
LAB_00861672:
      piVar4 = DAT_01959c80;
      if (DAT_01959c80 == (int *)0x0) {
        FUN_00471d60();
        if (DAT_01959c80 == (int *)0x0) {
          if ((DAT_01959c7c & 1) == 0) {
            DAT_01959c7c = DAT_01959c7c | 1;
            local_4 = 0;
            FUN_00473140(3,"outofsyncerror");
            local_4 = 0xffffffff;
          }
          DAT_01959c80 = &DAT_01959c70;
        }
        piVar4 = DAT_01959c80;
        FUN_00471d80();
      }
      iVar2 = *piVar4;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
        FUN_00472900(piVar4,"Can\'t DumpContents on version %d",param_1);
      }
      ExceptionList = local_c;
      return;
    }
    if (*(int *)(puVar1[2] + 0x14) == param_1) {
      if (puVar1[2] != 0) {
        piVar4 = (int *)FUN_00633280();
        (**(code **)(*piVar4 + 8))("worldupdatechange",0,2);
        FUN_00860dd0();
        ExceptionList = pvVar3;
        return;
      }
      goto LAB_00861672;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 00861a00 FUN_00861a00

void FUN_00861a00(void)

{
  int *in_ECX;
  
  if (*in_ECX == 0) {
    return;
  }
  FUN_00860b60();
  return;
}



// ===== 0086fbc0 FUN_0086fbc0

void FUN_0086fbc0(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 00876e60 FUN_00876e60

void FUN_00876e60(void)

{
  if (DAT_01959cec != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cec)(1);
  }
  DAT_01959cec = (undefined4 *)0x0;
  return;
}



// ===== 00886070 FUN_00886070

void FUN_00886070(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,float param_5,
                 float param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 *puStack_70;
  undefined2 *puStack_6c;
  undefined4 uStack_68;
  undefined1 *puStack_64;
  undefined2 *puStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined2 uStack_2e;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined2 uStack_20;
  undefined2 auStack_18 [2];
  undefined1 auStack_14 [4];
  undefined2 uStack_10;
  undefined1 auStack_c [4];
  float local_8;
  int local_4;
  
  puVar2 = param_4;
  puVar1 = param_3;
  local_4 = param_2 + param_1;
  if (param_1 < local_4) {
    local_8 = param_5 + param_6;
    local_2c = param_1 << 5;
    iVar4 = param_1;
    local_28 = in_ECX;
    do {
      local_24 = *puVar1;
      puVar3 = (undefined2 *)(*(int *)(local_28 + 0xf0) + local_2c);
      uStack_44 = 1;
      puStack_48 = &local_24;
      puStack_4c = &param_1;
      uStack_50 = 0x8860e9;
      D3DXFloat32To16Array();
      uStack_50 = 1;
      piStack_54 = &local_2c;
      piStack_58 = &local_4;
      *puVar3 = local_8._0_2_;
      local_2c = puVar1[1];
      uStack_5c = 0x88610d;
      D3DXFloat32To16Array();
      uStack_5c = 1;
      puStack_60 = auStack_18 + -0xe;
      puStack_64 = auStack_c;
      puVar3[1] = uStack_10;
      uStack_68 = 0x886132;
      D3DXFloat32To16Array();
      puVar3[2] = auStack_18[0];
      uStack_68 = 1;
      puStack_6c = auStack_18 + -0x12;
      puStack_70 = auStack_14;
      uStack_74 = 0x886172;
      D3DXFloat32To16Array();
      uStack_74 = 1;
      uStack_78 = &uStack_44;
      puVar3[3] = uStack_20;
      uStack_44 = *puVar2;
      D3DXFloat32To16Array(auStack_18);
      puVar3[4] = (undefined2)local_24;
      puStack_4c = (undefined4 *)puVar2[1];
      D3DXFloat32To16Array(&puStack_6c,&puStack_4c,1);
      puVar3[5] = (undefined2)uStack_78;
// ===== 00887950 FUN_00887950

void FUN_00887950(void)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)FUN_00671f90();
  *(double *)(in_ECX + 0x470) = (double)fVar1;
  return;
}



// ===== 008892c0 FUN_008892c0

void FUN_008892c0(int *param_1)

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



// ===== 0088d1d0 FUN_0088d1d0

void FUN_0088d1d0(float *param_1,float *param_2,float *param_3)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  *param_2 = (1.0 - *param_1) * *(float *)(iVar2 + 0x3ec) + *(float *)(iVar2 + 0x3dc) * *param_1;
  param_2[1] = (1.0 - *param_1) * *(float *)(iVar2 + 0x3f0) + *(float *)(iVar2 + 0x3e0) * *param_1;
  *param_3 = (1.0 - *param_1) * *(float *)(iVar2 + 0x3f4) + *(float *)(iVar2 + 0x3e4) * *param_1;
  param_3[1] = (1.0 - *param_1) * *(float *)(iVar2 + 0x3f8) + *(float *)(iVar2 + 1000) * *param_1;
  return;
}



// ===== 0089e370 FUN_0089e370

void FUN_0089e370(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_0089dee0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_0089db00(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// ===== 008a1180 FUN_008a1180

void FUN_008a1180(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar2 = param_2;
  while( true ) {
    iVar4 = iVar2 * 2 + 2;
    if (param_3 <= iVar4) break;
    if (*(float *)(iVar4 * 0x20 + -0x20 + param_1) < *(float *)(iVar4 * 0x20 + param_1)) {
      iVar4 = iVar2 * 2 + 1;
    }
    iVar1 = iVar4 * 0x20 + param_1;
    puVar3 = (undefined4 *)(iVar2 * 0x20 + param_1);
    *puVar3 = *(undefined4 *)(iVar4 * 0x20 + param_1);
    puVar3[1] = *(undefined4 *)(iVar1 + 4);
    puVar3[2] = *(undefined4 *)(iVar1 + 8);
    puVar3[4] = *(undefined4 *)(iVar1 + 0x10);
    puVar3[5] = *(undefined4 *)(iVar1 + 0x14);
    puVar3[6] = *(undefined4 *)(iVar1 + 0x18);
    puVar3[7] = *(undefined4 *)(iVar1 + 0x1c);
    iVar2 = iVar4;
  }
  if (iVar4 == param_3) {
    iVar4 = param_3 * 0x20 + -0x20 + param_1;
    *(undefined4 *)(iVar2 * 0x20 + param_1) = *(undefined4 *)(param_3 * 0x20 + -0x20 + param_1);
    iVar2 = iVar2 * 0x20 + param_1;
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
    *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar4 + 0x14);
    *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar4 + 0x18);
    *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar4 + 0x1c);
    iVar2 = param_3 + -1;
  }
  FUN_008a0610(param_1,iVar2,param_2,param_4,param_5,param_6);
  return;
}



// ===== 008a3e20 FUN_008a3e20

undefined4 FUN_008a3e20(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 008b7d20 FUN_008b7d20

void FUN_008b7d20(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uStack_34;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e64150;
  local_10 = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_24 = *param_3;
  local_20 = param_3[1];
  local_1c = param_3[2];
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
      uVar3 = FUN_008b7320(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
// ===== 008c3140 FUN_008c3140

void FUN_008c3140(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int in_ECX;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  code *pcVar15;
  undefined4 local_24;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar9 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6491b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((3 < param_1) && (param_1 < 7)) || (param_1 - 0x41U < 3)) {
    uVar2 = FUN_0071ea70();
    iVar3 = FUN_0093f060();
    param_1 = 0;
    local_24 = 0;
    if ((iVar3 != 0) && (param_1 = FUN_0071eb40(), param_1 != 0)) {
      local_24 = FUN_0077d080();
    }
    if (((iVar9 == 4) || (iVar9 == 0x41)) &&
       ((*(int *)(in_ECX + 0x94) != 0 && (*(char *)(in_ECX + 0x100) != '\0')))) {
      if (param_1 == 0) goto LAB_008c3317;
      *(undefined1 *)(in_ECX + 0x100) = 0;
      cVar1 = FUN_004afad0(&DAT_01277b08);
      if (cVar1 != '\0') {
        FUN_00887b10();
        iVar3 = FUN_006a4fd0();
        FUN_00887ae0();
        uVar4 = FUN_006a4fd0();
        cVar1 = FUN_007a96f0();
        if ((cVar1 == *(char *)(in_ECX + 0xf8)) && (iVar3 != 0)) {
          iVar5 = std::bad_alloc::ctor_dtor(0x100);
          local_4 = 0;
          if (iVar5 == 0) {
            piVar7 = (int *)0x0;
          }
          else {
            pcVar15 = FUN_007fc340;
            uVar14 = 0;
            uVar13 = 0;
            uVar12 = 0;
            uVar11 = 0;
            uVar10 = 3;
            uVar6 = FUN_00611c90(local_10);
            piVar7 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                      (local_24 + 0x480,uVar6,uVar10,uVar11,uVar12,uVar13,uVar14,
                                       pcVar15);
          }
          local_4 = 0xffffffff;
          (**(code **)(*piVar7 + 0x18))(0,uVar2,uVar2,iVar3,0,uVar4,0,1,0);
          (**(code **)(*piVar7 + 8))();
        }
      }
    }
    if ((param_1 != 0) &&
       (((uVar8 = *(uint *)(local_24 + 0x36c) & 1, uVar8 != 0 && ((iVar9 == 5 || (iVar9 == 0x42))))
        || ((uVar8 != 1 && ((iVar9 == 4 || (iVar9 == 0x41)))))))) {
      *(undefined1 *)(in_ECX + 0x100) = 1;
    }
LAB_008c3317:
// ===== 008cfb30 FUN_008cfb30

void FUN_008cfb30(float *param_1,undefined4 *param_2)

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
  int iVar17;
  float *pfVar18;
  int in_ECX;
  
  *param_2 = 0;
  if (*(char *)(in_ECX + 0x426) == '\0') {
    if (*(char *)(in_ECX + 0x427) != '\0') {
      iVar16 = FUN_005bf270();
      if (iVar16 != 0) {
        iVar16 = FUN_004ce200();
        fVar1 = *(float *)(in_ECX + 0x434);
        fVar2 = *(float *)(in_ECX + 0x430);
        fVar3 = *(float *)(in_ECX + 0x438);
        fVar4 = *(float *)(iVar16 + 0x94);
        fVar5 = *(float *)(iVar16 + 0xa0);
        fVar6 = *(float *)(iVar16 + 0xac);
        fVar7 = *(float *)(iVar16 + 0xb8);
        fVar8 = *(float *)(iVar16 + 0x98);
        fVar9 = *(float *)(iVar16 + 0xa4);
        fVar10 = *(float *)(iVar16 + 0xb0);
        fVar11 = *(float *)(iVar16 + 0xbc);
        *param_1 = *(float *)(iVar16 + 0x9c) * fVar1 + *(float *)(iVar16 + 0x90) * fVar2 +
                   *(float *)(iVar16 + 0xa8) * fVar3 + *(float *)(iVar16 + 0xb4);
        param_1[1] = fVar4 * fVar2 + fVar5 * fVar1 + fVar6 * fVar3 + fVar7;
        param_1[2] = fVar8 * fVar2 + fVar9 * fVar1 + fVar10 * fVar3 + fVar11;
        return;
      }
    }
  }
  else {
    iVar16 = FUN_0071ea70();
    if (iVar16 != 0) {
      iVar17 = FUN_004ce200();
      iVar16 = FUN_005bb620();
      iVar16 = *(int *)(*(int *)(iVar16 + 0x34) + (uint)*(byte *)(in_ECX + 0x446) * 4);
      fVar1 = *(float *)(in_ECX + 0x434);
      fVar2 = *(float *)(in_ECX + 0x430);
      fVar3 = *(float *)(in_ECX + 0x438);
      pfVar18 = (float *)(iVar16 * 0x30 + *(int *)(iVar17 + 0x250));
      fVar4 = pfVar18[3];
      fVar5 = *pfVar18;
      fVar6 = pfVar18[6];
      fVar7 = pfVar18[9];
      fVar8 = pfVar18[1];
      fVar9 = pfVar18[4];
      fVar10 = pfVar18[7];
      fVar11 = pfVar18[10];
      fVar12 = pfVar18[2];
      fVar13 = pfVar18[5];
      fVar14 = pfVar18[8];
      fVar15 = pfVar18[0xb];
      *param_2 = *(undefined4 *)(*(int *)(iVar17 + 0x238) + iVar16 * 4);
      *param_1 = fVar4 * fVar1 + fVar2 * fVar5 + fVar6 * fVar3 + fVar7;
      param_1[1] = fVar8 * fVar2 + fVar9 * fVar1 + fVar10 * fVar3 + fVar11;
      param_1[2] = fVar12 * fVar2 + fVar13 * fVar1 + fVar14 * fVar3 + fVar15;
      return;
    }
  }
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
// ===== 008d0e10 FUN_008d0e10

int FUN_008d0e10(void)

{
  uint uVar1;
  uint3 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  uVar2 = (uint3)((uint)(&DAT_011e8cf4)[uVar1 * 2] >> 8);
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x44c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// ===== 008dc050 FUN_008dc050

void FUN_008dc050(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = DAT_01279d8c;
  *(undefined4 *)(DAT_01279d8c + 8) = param_2;
  *(undefined4 *)(iVar1 + 4) = 0x19;
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *(undefined4 *)(iVar1 + 0x10) = *param_1;
  *(undefined4 *)(iVar1 + 0x14) = param_1[1];
  *(undefined4 *)(iVar1 + 0x18) = param_1[2];
  *(undefined4 *)(iVar1 + 0x1c) = param_1[3];
  *(undefined4 *)(iVar1 + 0x20) = param_1[4];
  *(undefined4 *)(iVar1 + 0x28) = param_1[6];
  *(undefined4 *)(iVar1 + 0x24) = param_1[5];
  return;
}



// ===== 008dfa20 FUN_008dfa20

void FUN_008dfa20(byte param_1)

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
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 008f3290 FUN_008f3290

void FUN_008f3290(void)

{
  FUN_00940ce0(0);
  FUN_008f2ea0(0x3f800000,0);
  return;
}



// ===== 0090e0a0 FUN_0090e0a0

uint FUN_0090e0a0(void)

{
  uint in_EAX;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xc) == '\0') || (in_EAX = *(uint *)(in_ECX + 0xb4), in_EAX == 0xffffffff)
     ) {
    return in_EAX & 0xffffff00;
  }
  return CONCAT31((int3)((uint)(&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] >> 8),
                  *(int *)((&PTR_DAT_011062c4)[*(int *)(in_ECX + 0xb0) * 0xc] + in_EAX * 0x30 + 0x20
                          ) != -1);
}



// ===== 00916c20 FUN_00916c20

void FUN_00916c20(int param_1)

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



// ===== 009177f0 FUN_009177f0

void FUN_009177f0(void)

{
  FUN_00916da0();
  return;
}



// ===== 00917840 FUN_00917840

void FUN_00917840(void)

{
  int in_ECX;
  
  FUN_00917490(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 00919bd0 FUN_00919bd0

undefined4 FUN_00919bd0(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)FUN_00919780(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return **(undefined4 **)(*(int *)(piVar1[1] + 0x10) + 8);
}



// ===== 0091d690 FUN_0091d690

void FUN_0091d690(void)

{
  if (DAT_0195a1d4 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a1d4)(1);
  }
  DAT_0195a1d4 = (undefined4 *)0x0;
  return;
}



// ===== 00940660 FUN_00940660

undefined4 FUN_00940660(void)

{
  uint uVar1;
  int in_ECX;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int local_10;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_10 = (&DAT_011e8cf0)[uVar1 * 2];
  iVar4 = 0;
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_10 = 0;
  }
  puVar2 = (uint *)(in_ECX + 0x838);
  iVar3 = 4;
  do {
    if ((((&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2] == *puVar2) &&
        ((&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2] != 0)) &&
       ((*(uint *)((&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2] + 0x28) >> 3 & 1) == 0)) {
      iVar4 = iVar4 + 1;
    }
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return CONCAT31((int3)((uint)local_10 >> 8),*(int *)(local_10 + 0x59c) < iVar4);
}



// ===== 00975060 FUN_00975060

void FUN_00975060(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  FUN_00974c90(param_1 + 2);
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x15] = param_1[0x15];
  in_ECX[0x16] = param_1[0x16];
  in_ECX[0x17] = param_1[0x17];
  in_ECX[0x18] = param_1[0x18];
  in_ECX[0x19] = param_1[0x19];
  in_ECX[0x1a] = param_1[0x1a];
  in_ECX[0x1b] = param_1[0x1b];
  in_ECX[0x1c] = param_1[0x1c];
  return;
}



// ===== 00975270 FUN_00975270

void FUN_00975270(int param_1,uint param_2)

{
  void *pvVar1;
  uint *puVar2;
  undefined4 *in_ECX;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 != in_ECX[1]) {
    pvVar1 = (void *)*in_ECX;
    if ((int)param_2 < 1) {
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar1,0x80,*(int *)((int)pvVar1 + -0x10),FUN_00704cd0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar1 + -0x10,DAT_011e86d8);
      }
      *in_ECX = 0;
    }
    else {
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar1,0x80,*(int *)((int)pvVar1 + -0x10),FUN_00704cd0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar1 + -0x10,DAT_011e86d8);
      }
      in_ECX[1] = param_2;
      uVar3 = -(uint)((int)((ulonglong)param_2 * 0x80 >> 0x20) != 0) |
              (uint)((ulonglong)param_2 * 0x80);
      puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xffffffef < uVar3) | uVar3 + 0x10,&DAT_011e86e0);
      if (puVar2 == (uint *)0x0) {
        *in_ECX = 0;
      }
      else {
        *puVar2 = param_2;
        _eh_vector_constructor_iterator_
                  (puVar2 + 4,0x80,param_2,(_func_void_void_ptr *)&LAB_00974490,FUN_00704cd0);
        *in_ECX = puVar2 + 4;
      }
    }
  }
  iVar4 = 0;
  if (0 < (int)in_ECX[1]) {
    iVar5 = 0;
    do {
      FUN_00975060(iVar5 + param_1);
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x80;
    } while (iVar4 < (int)in_ECX[1]);
  }
  return;
}



// ===== 0097c5c0 FUN_0097c5c0

void FUN_0097c5c0(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6bb7b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  local_4 = 0;
  *(undefined4 *)(in_ECX + 8) = 1;
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_2 + 4);
  }
  *(undefined4 *)(in_ECX + 0x14) = 1;
  if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_3 + 4);
  }
  *(undefined4 *)(in_ECX + 0x20) = *param_4;
  *(undefined4 *)(in_ECX + 0x24) = param_4[1];
  *(undefined4 *)(in_ECX + 0x28) = param_4[2];
  FUN_0097c4a0(param_1,param_5,param_6,param_7,param_8,param_9);
  ExceptionList = local_c;
  return;
}



// ===== 0097cb00 FUN_0097cb00

void FUN_0097cb00(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)((int)in_ECX + 0x13) = *(undefined1 *)((int)param_1 + 0x13);
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  *(undefined1 *)(in_ECX + 5) = *(undefined1 *)(param_1 + 5);
  *(undefined1 *)((int)in_ECX + 0x15) = *(undefined1 *)((int)param_1 + 0x15);
  *(undefined1 *)((int)in_ECX + 0x16) = *(undefined1 *)((int)param_1 + 0x16);
  in_ECX[2] = param_1[2];
  *(undefined1 *)((int)in_ECX + 0x17) = *(undefined1 *)((int)param_1 + 0x17);
  *(undefined1 *)(in_ECX + 6) = *(undefined1 *)(param_1 + 6);
  *(undefined1 *)((int)in_ECX + 0x19) = *(undefined1 *)((int)param_1 + 0x19);
  *(undefined1 *)((int)in_ECX + 0x1a) = *(undefined1 *)((int)param_1 + 0x1a);
  in_ECX[3] = param_1[3];
  *(undefined1 *)((int)in_ECX + 0x1b) = *(undefined1 *)((int)param_1 + 0x1b);
  *(undefined1 *)(in_ECX + 4) = *(undefined1 *)(param_1 + 4);
  *(undefined1 *)((int)in_ECX + 0x11) = *(undefined1 *)((int)param_1 + 0x11);
  *(undefined1 *)((int)in_ECX + 0x12) = *(undefined1 *)((int)param_1 + 0x12);
  return;
}



// ===== 009856d0 FUN_009856d0

void FUN_009856d0(void)

{
  int iVar1;
  int in_ECX;
  undefined1 local_28 [36];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_28;
  *(undefined1 *)(in_ECX + 0xb7) = 1;
  do {
    iVar1 = Ordinal_73(local_28);
  } while (iVar1 == 0);
  *(undefined1 *)(in_ECX + 0xb1) = 1;
  __security_check_cookie(local_4 ^ (uint)local_28);
  return;
}



// ===== 00989771 FUN_00989771

void FUN_00989771(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + -0x1c),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x18));
  }
  return;
}



// ===== 0098e850 FUN_0098e850

void FUN_0098e850(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 *local_8;
  undefined4 local_4;
  
  FUN_0098c110(0x50);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 1;
    local_8[1] = DAT_0195aeec;
    local_8[4] = param_7;
    local_8[3] = param_2;
    local_8[0xe] = param_3;
    local_8[0xf] = param_4;
    local_8[0x10] = param_5;
    local_8[0x11] = param_6;
    local_8[2] = param_1;
    puVar2 = &param_8;
    puVar3 = local_8 + 5;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    local_8[0x12] = in_stack_00000044;
    local_8[0x13] = in_stack_00000048;
    iVar1 = DAT_0195aee0;
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// ===== 00991970 FUN_00991970

undefined4 FUN_00991970(int param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char cVar6;
  int in_ECX;
  undefined4 *local_4;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x58); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = puVar1[2];
    iVar3 = *(int *)(iVar2 + 8);
    if ((((param_1 == 0) ||
         (cVar6 = FUN_00991130(param_1,*(undefined4 *)(iVar3 + 0x10)), cVar6 != '\0')) &&
        ((uVar4 = *(uint *)(iVar3 + 0x14), (uVar4 & 0xff000) != 0x3000 || (param_3 != '\0')))) &&
       (((param_2 == 0 || (param_2 == *(int *)(iVar2 + 0x34))) && (uVar4 != 0x50100)))) {
      *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + 1;
    }
  }
  local_4 = (undefined4 *)0x0;
  puVar1 = *(undefined4 **)(in_ECX + 0x38);
  while (puVar5 = puVar1, puVar5 != (undefined4 *)0x0) {
    iVar2 = puVar5[2];
    iVar3 = *(int *)(iVar2 + 8);
    if ((((param_1 == 0) ||
         (cVar6 = FUN_00991130(param_1,*(undefined4 *)(iVar3 + 0x10)), cVar6 != '\0')) &&
        (((*(uint *)(iVar3 + 0x14) & 0xff000) != 0x3000 || (param_3 != '\0')))) &&
       (((param_2 == 0 || (param_2 == *(int *)(iVar2 + 0x34))) &&
        (*(uint *)(iVar3 + 0x14) != 0x50100)))) {
      FUN_009908a0(*(undefined4 *)(iVar3 + 0x10),iVar2,0);
      puVar1 = (undefined4 *)*puVar5;
      if (puVar5 == *(undefined4 **)(in_ECX + 0x38)) {
        *(undefined4 **)(in_ECX + 0x38) = puVar1;
      }
      else {
        *local_4 = *puVar5;
      }
      if (puVar5 == *(undefined4 **)(in_ECX + 0x3c)) {
        *(undefined4 **)(in_ECX + 0x3c) = local_4;
      }
      *puVar5 = *(undefined4 *)(in_ECX + 0x40);
      *(undefined4 **)(in_ECX + 0x40) = puVar5;
      *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -1;
    }
    else {
      puVar1 = (undefined4 *)*puVar5;
      local_4 = puVar5;
    }
  }
  return 1;
}



// ===== 009938a0 FUN_009938a0

void FUN_009938a0(uint param_1)

{
  int *piVar1;
  int *piVar2;
  long *in_ECX;
  int *piVar3;
  
  if ((int *)in_ECX[param_1 % 0x1f + 1] != (int *)0x0) {
    piVar1 = (int *)in_ECX[param_1 % 0x1f + 1];
    piVar3 = (int *)0x0;
    while (piVar2 = piVar1, piVar2[1] != param_1) {
      piVar1 = (int *)*piVar2;
      piVar3 = piVar2;
      if ((int *)*piVar2 == (int *)0x0) {
        return;
      }
    }
    if (piVar3 == (int *)0x0) {
      in_ECX[param_1 % 0x1f + 1] = *piVar2;
    }
    else {
      *piVar3 = *piVar2;
    }
    AK::MemoryMgr::Free(*in_ECX,piVar2);
    in_ECX[0x20] = in_ECX[0x20] + -1;
  }
  return;
}



// ===== 00995990 FUN_00995990

void FUN_00995990(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  int *piVar4;
  
  piVar1 = (int *)*in_ECX;
  piVar4 = (int *)0x0;
  piVar2 = piVar1;
  if (piVar1 != (int *)0x0) {
    while (piVar3 = piVar2, piVar3[2] != param_1) {
      piVar2 = (int *)*piVar3;
      piVar4 = piVar3;
      if ((int *)*piVar3 == (int *)0x0) {
        return;
      }
    }
    if (piVar3 == piVar1) {
      *in_ECX = *piVar3;
    }
    else {
      *piVar4 = *piVar3;
    }
    if (piVar3 == (int *)in_ECX[1]) {
      in_ECX[1] = (int)piVar4;
    }
    if ((piVar3 < (int *)in_ECX[6]) || ((int *)in_ECX[6] + in_ECX[5] * 0x18 <= piVar3)) {
      AK::MemoryMgr::Free(in_ECX[7],piVar3);
      in_ECX[3] = in_ECX[3] + -1;
      return;
    }
    *piVar3 = in_ECX[2];
    in_ECX[2] = (int)piVar3;
    in_ECX[3] = in_ECX[3] + -1;
  }
  return;
}



// ===== 00996ee0 FUN_00996ee0

void FUN_00996ee0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f6327c;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x28));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x22));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
  FUN_00992c40();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// ===== 00998210 FUN_00998210

int FUN_00998210(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)FUN_00993340(*(undefined4 *)(param_1 + 4));
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  uVar1 = *puVar2;
  piVar3 = (int *)FUN_0098ca80(uVar1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_009ab300(uVar1);
    if (piVar3 == (int *)0x0) {
      FUN_00992f40();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = (**(code **)(*piVar3 + 0x140))(puVar2,*(undefined4 *)(param_1 + 4),param_2,0);
    if (iVar4 != 1) {
      (**(code **)(*piVar3 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
LAB_00998327:
    if (iVar4 != 1) goto LAB_00998337;
  }
  else {
    if (((*(byte *)(piVar3 + 0x32) & 0x1f) == 0) ||
       ((piVar3[0x37] - piVar3[0x36] & 0xfffffff8U) == 0)) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
      iVar4 = (**(code **)(*piVar3 + 0x140))(puVar2,*(undefined4 *)(param_1 + 4),param_2,1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    }
    else {
      iVar4 = FUN_009aa3c0(param_3,puVar2[3]);
    }
    if (iVar4 != 1) {
      (**(code **)(*piVar3 + 8))();
      goto LAB_00998327;
    }
  }
  FUN_00998030(param_2,piVar3);
LAB_00998337:
  FUN_00992f40();
  return iVar4;
}



// ===== 00998fc0 FUN_00998fc0

int FUN_00998fc0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 local_8;
  ulong local_4;
  
  iVar2 = 1;
  if (param_1 != 0) {
    while( true ) {
      iVar1 = param_1;
      if (iVar2 != 1) {
        return iVar2;
      }
      iVar2 = FUN_00993190(&local_8,8);
      if (iVar2 != 1) {
        return iVar2;
      }
      pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,local_4);
      if (pvVar3 == (void *)0x0) break;
      iVar2 = FUN_00993190(pvVar3,local_4);
      param_1 = (iVar1 + -8) - local_4;
      if (iVar2 != 1) {
        return iVar2;
      }
      iVar2 = 1;
      switch(local_8) {
      case 1:
        *(void **)(param_2 + 4) = pvVar3;
        break;
      case 2:
        *(void **)(DAT_0195ae2c + 0x304) = pvVar3;
        iVar2 = FUN_00998ec0(&param_1,DAT_0195ae2c + 0x30c);
        break;
      default:
        iVar2 = 2;
        break;
      case 4:
        *(void **)(DAT_0195ae2c + 0x2fc) = pvVar3;
        break;
      case 5:
        *(void **)(DAT_0195ae2c + 0x308) = pvVar3;
        iVar2 = FUN_00998ec0(&param_1,DAT_0195ae2c + 0x318);
        break;
      case 7:
        *(void **)(DAT_0195ae2c + 0x300) = pvVar3;
      }
      if (param_1 == 0) {
        return iVar2;
      }
    }
    iVar2 = 2;
  }
  return iVar2;
}



// ===== 0099a8e0 FUN_0099a8e0

void FUN_0099a8e0(int param_1)

{
  int iVar1;
  
  w_EnterCriticalSection();
  iVar1 = FUN_009c7ff0();
  if (iVar1 != 0) {
    FUN_009a5a20(iVar1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                 *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0,0);
  }
  w_LeaveCriticalSection();
  return;
}



// ===== 0099ba80 FUN_0099ba80

int FUN_0099ba80(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_0099baac:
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
    return in_ECX[1] + 4;
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0xc);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_0099baac;
    }
  }
  return 0;
}



// ===== 009a5fe0 FUN_009a5fe0

undefined4 FUN_009a5fe0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  int *in_ECX;
  
  iVar2 = 4;
  if ((param_4 & 1) != 0) {
    iVar2 = 5;
  }
  if ((param_4 & 2) != 0) {
    iVar2 = iVar2 + 1;
  }
  if ((param_4 & 4) != 0) {
    iVar2 = iVar2 + 1;
  }
  lVar3 = AK::MemoryMgr::CreatePool((void *)0x0,iVar2 << 5,0x20,1,0);
  in_ECX[7] = lVar3;
  if (lVar3 == -1) {
    return 2;
  }
  AK::MemoryMgr::SetPoolName(lVar3,L"Interpolation Table");
  if ((param_4 & 1) == 0) {
LAB_009a609d:
    if ((param_4 & 2) != 0) {
      iVar2 = FUN_009c7590(0x20,in_ECX[7]);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_009c1470(&LAB_009c1520,0,0x3f800000,param_1,param_3);
      }
      in_ECX[3] = iVar2;
      if ((iVar2 == 0) || (iVar2 = FUN_009c11d0(), iVar2 != 1)) goto LAB_009a612f;
    }
    bVar1 = false;
    if ((param_4 & 4) != 0) {
      iVar2 = FUN_009c7590(0x20,in_ECX[7]);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_009c1470(&LAB_009c1550,0,0x3f800000,param_1,param_3);
      }
      in_ECX[4] = iVar2;
      if ((iVar2 == 0) || (iVar2 = FUN_009c11d0(), iVar2 != 1)) goto LAB_009a612f;
      bVar1 = false;
    }
  }
  else {
    iVar2 = FUN_009c7590(0x20,in_ECX[7]);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_009c1470(&LAB_009c12f0,0,0x3f800000,param_1,param_3);
    }
    in_ECX[2] = iVar2;
    if ((iVar2 != 0) && (iVar2 = FUN_009c11d0(), iVar2 == 1)) goto LAB_009a609d;
LAB_009a612f:
    bVar1 = true;
  }
  iVar2 = FUN_009c7590(0x20,in_ECX[7]);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_009c1470(&LAB_009c1300,0xc2c0999a,0x42c0999a,param_2,1);
  }
  *in_ECX = iVar2;
  if ((bVar1) || (iVar2 == 0)) {
LAB_009a617a:
    bVar1 = true;
  }
  else {
    iVar2 = FUN_009c11d0();
    bVar1 = false;
// ===== 009a8d50 FUN_009a8d50

int FUN_009a8d50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_009c7590(0xac,DAT_01106dd8);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_009a8c20(param_1,param_2,param_3);
  if (iVar1 != 0) {
    FUN_009a97c0();
  }
  return iVar1;
}



// ===== 009aa5a0 FUN_009aa5a0

void FUN_009aa5a0(undefined4 param_1)

{
  int *in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  local_14 = param_1;
  local_8 = 0;
  local_6 = 0;
  local_10 = 0;
  local_7 = 0;
  local_c = 4;
  local_18 = 1;
  (**(code **)(*in_ECX + 0x1c))(&local_18);
  return;
}



// ===== 009af580 FUN_009af580

void FUN_009af580(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009c5ec0(param_1);
  FUN_009c5f50();
  *in_ECX = &PTR_FUN_00f638a0;
  in_ECX[7] = &PTR_LAB_00f63898;
  in_ECX[0x2b] = &PTR_LAB_00f63890;
  in_ECX[0x2c] = 0;
  *(undefined1 *)(in_ECX + 0x2f) = 0;
  in_ECX[0x2d] = 0xffffffff;
  in_ECX[0x2e] = 0xffffffff;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x37] = 0xffffffff;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3f] = 0xffffffff;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x47] = 0xffffffff;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4f] = 0xffffffff;
  return;
}



// ===== 009b5110 FUN_009b5110

undefined4 FUN_009b5110(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009b4920();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 6 <= puVar2)) {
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



// ===== 009b73e0 FUN_009b73e0

void FUN_009b73e0(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  int iVar1;
  
  iVar1 = in_ECX[0x1d];
  if (iVar1 != in_ECX[0x1e]) {
    do {
      if (*(int *)(*(int *)(iVar1 + 4) + 0x30) != 0) {
        (**(code **)(*in_ECX + 0x84))(*(undefined4 *)(*(int *)(iVar1 + 4) + 0xc),0,0,4,0);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != in_ECX[0x1e]);
  }
  if (in_ECX[0x11] != 0) {
    (**(code **)(*in_ECX + 0x84))(0,0,0,param_1,param_2);
  }
  return;
}



// ===== 009b7bc0 FUN_009b7bc0

undefined4 FUN_009b7bc0(void)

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



// ===== 009b8650 FUN_009b8650

void FUN_009b8650(undefined4 param_1,float param_2,float param_3)

{
  char cVar1;
  int in_ECX;
  
  FUN_009b2cf0(param_1);
  cVar1 = FUN_009b9370(0x4000);
  if (cVar1 != '\0') {
    FUN_009aa6e0(0.0 - (float)(int)*(short *)(in_ECX + 0x52) * 0.1,0,0);
  }
  *(undefined2 *)(in_ECX + 0x52) = 0;
  if (((param_2 != 0.0) || (param_3 != 0.0)) || (*(int *)(in_ECX + 0x80) != 0)) {
    cVar1 = FUN_009b8210();
    if (cVar1 != '\0') {
      *(float *)(*(int *)(in_ECX + 0x80) + 0xc) = param_2;
      *(float *)(*(int *)(in_ECX + 0x80) + 0x10) = param_3;
    }
  }
  return;
}



// ===== 009ba7c0 FUN_009ba7c0

ushort FUN_009ba7c0(float param_1)

{
  float fVar1;
  int iVar2;
  ushort uVar3;
  byte bVar4;
  int in_ECX;
  
  uVar3 = FUN_009ba2e0();
  if ((char)uVar3 == '\0') {
    return uVar3 & 0xff00;
  }
  iVar2 = *(int *)(in_ECX + 0x20);
  fVar1 = *(float *)(iVar2 + 0x10);
  bVar4 = fVar1 < param_1 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(param_1)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar1 == param_1) << 0xe) >> 8);
  if (fVar1 == param_1) {
    *(float *)(iVar2 + 0x10) = param_1;
    return (ushort)bVar4 << 8;
  }
  *(float *)(iVar2 + 0x10) = param_1;
  return CONCAT11(bVar4,1);
}



// ===== 009bc050 FUN_009bc050

void FUN_009bc050(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 8) + -0xc);
  if (puVar3 < puVar1) {
    uVar2 = ((uint)((int)puVar1 + (-1 - (int)puVar3)) / 0xc + 1) * 0xc >> 2;
    puVar1 = puVar3 + 3;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0xc;
  *param_1 = *param_2;
  return;
}



// ===== 009bf3c0 FUN_009bf3c0

void FUN_009bf3c0(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x21) = param_1;
  return;
}



// ===== 009c2750 FUN_009c2750

undefined4 * FUN_009c2750(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x2c,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009a9790(param_1,param_2);
  *puVar1 = &PTR_FUN_00f64890;
  puVar1[9] = 0xffffffff;
  puVar1[10] = 0;
  FUN_009a97c0();
  return puVar1;
}



// ===== 009c4ac0 FUN_009c4ac0

void FUN_009c4ac0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009b7cc0(param_1);
  *in_ECX = &PTR_FUN_00f64b88;
  in_ECX[7] = &PTR_LAB_00f64b80;
  *(undefined2 *)(in_ECX + 0x29) = 0;
  *(undefined2 *)((int)in_ECX + 0xa6) = 0;
  in_ECX[0x28] = 0;
  *(undefined2 *)(in_ECX + 0x2a) = 1;
  return;
}



// ===== 009c5f20 FUN_009c5f20

void FUN_009c5f20(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63c90;
  in_ECX[7] = &PTR_LAB_00f63c88;
  FUN_009b2930();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c7630 FUN_009c7630

float10 FUN_009c7630(float param_1)

{
  int iVar1;
  
  iVar1 = FUN_009899f6();
  return ((float10)param_1 - (float10)iVar1) * (float10)0.017453292;
}



// ===== 009ce580 FUN_009ce580

undefined4 FUN_009ce580(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 3;
  return 1;
}



// ===== 009ced80 FUN_009ced80

void FUN_009ced80(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  puVar1 = DAT_01106ddc;
  do {
    if (puVar1 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
LAB_009ceda6:
      piVar2 = (int *)FUN_009cec70();
      if (piVar2 != (int *)0x0) {
        *piVar2 = param_1;
        piVar3 = piVar2 + 2;
      }
      if (piVar3 != (int *)0x0) {
LAB_009cedbd:
        piVar3[6] = piVar3[6] + 1;
      }
      return;
    }
    if (puVar1[2] == param_1) {
      piVar3 = puVar1 + 4;
      if (piVar3 != (int *)0x0) goto LAB_009cedbd;
      goto LAB_009ceda6;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 009d2a20 FUN_009d2a20

void FUN_009d2a20(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  ushort uVar8;
  undefined4 *puVar9;
  
  iVar1 = param_2;
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar2 = (uint)*(ushort *)(param_1 + 10);
    uVar8 = 0;
    if (uVar2 != 0) {
      puVar5 = (uint *)(*(int *)(param_1 + 0xc) + 4);
      do {
        if ((param_3 <= *puVar5) && (*puVar5 < param_4 + param_3)) {
          uVar8 = uVar8 + 1;
        }
        puVar5 = puVar5 + 5;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      if (uVar8 != 0) {
        puVar3 = AK::MemoryMgr::Malloc
                           (DAT_01106f94,(uint)uVar8 + (uint)*(ushort *)(param_2 + 10) * 0x14);
        if (*(undefined4 **)(param_2 + 0xc) != (undefined4 *)0x0) {
          puVar9 = *(undefined4 **)(param_2 + 0xc);
          puVar4 = puVar3;
          for (uVar2 = (uint)*(ushort *)(param_2 + 10) * 0x14 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar4 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar4 = puVar4 + 1;
          }
          for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(undefined1 *)puVar4 = *(undefined1 *)puVar9;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
            puVar4 = (undefined4 *)((int)puVar4 + 1);
          }
        }
        puVar4 = *(undefined4 **)(param_1 + 0xc);
        puVar9 = puVar3 + (uint)*(ushort *)(param_2 + 10) * 5;
        param_2 = 0;
        if (*(short *)(param_1 + 10) != 0) {
          puVar7 = puVar9 + 2;
          do {
            if ((param_3 <= (uint)puVar4[1]) && ((uint)puVar4[1] < param_4 + param_3)) {
              *puVar9 = *puVar4;
              puVar7[-1] = 0;
              *puVar7 = puVar4[2];
              puVar7[1] = puVar4[3];
              puVar9 = puVar9 + 5;
              puVar7[2] = puVar4[4];
              puVar7 = puVar7 + 5;
            }
            puVar4 = puVar4 + 5;
            param_2 = param_2 + 1;
          } while (param_2 < *(ushort *)(param_1 + 10));
        }
        if (*(void **)(iVar1 + 0xc) != (void *)0x0) {
          AK::MemoryMgr::Free(DAT_01106f94,*(void **)(iVar1 + 0xc));
        }
        *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + uVar8;
        *(undefined4 **)(iVar1 + 0xc) = puVar3;
      }
    }
    if (*(short *)(in_ECX + 0x2e) == 0) {
      AK::MemoryMgr::Free(DAT_01106f94,*(void **)(param_1 + 0xc));
    }
  }
  return;
}



// ===== 009d4720 FUN_009d4720

void FUN_009d4720(float param_1)

{
  int iVar1;
  int *in_ECX;
  float10 fVar2;
  float fVar3;
  
  fVar3 = -2400.0;
  if ((param_1 < -2400.0) || (fVar3 = 2400.0, 2400.0 < param_1)) {
    param_1 = fVar3;
  }
  if (*(char *)(*in_ECX + 0x24) != '\0') {
    *(float *)(*in_ECX + 0x20) = param_1;
    fVar2 = (float10)_CIpow();
    *(float *)(*in_ECX + 0x10) = (float)((float10)(float)in_ECX[2] / fVar2);
    *(undefined4 *)(*in_ECX + 0x14) = *(undefined4 *)(*in_ECX + 0x10);
    *(undefined4 *)(*in_ECX + 0x18) = 0;
    *(undefined4 *)(*in_ECX + 0x1c) = 0x400;
    *(undefined1 *)(*in_ECX + 0x24) = 0;
    *(undefined1 *)(*in_ECX + 0x25) = 1;
  }
  iVar1 = *in_ECX;
  in_ECX[3] = *(int *)(iVar1 + 0x10);
  if (param_1 != *(float *)(iVar1 + 0x20)) {
    *(undefined1 *)(iVar1 + 0x25) = 0;
    *(float *)(*in_ECX + 0x20) = param_1;
  }
  iVar1 = *in_ECX;
  if (*(char *)(iVar1 + 0x25) == '\0') {
    fVar2 = (float10)_CIpow();
    *(float *)(iVar1 + 0x14) = (float)((float10)(float)in_ECX[2] / fVar2);
    iVar1 = *in_ECX;
    *(float *)(iVar1 + 0x18) = (*(float *)(iVar1 + 0x14) - *(float *)(iVar1 + 0x10)) * 0.0009765625;
    *(undefined4 *)(*in_ECX + 0x1c) = 0;
    if (in_ECX[6] == 1) {
      in_ECX[1] = (int)FUN_009d3c40;
      return;
    }
    in_ECX[1] = (int)FUN_009d3eb0;
    return;
  }
  if (0.00014436396 <= ABS((float)in_ECX[3] - 1.0)) {
    if (in_ECX[6] == 1) {
      in_ECX[1] = (int)FUN_009d41a0;
      return;
    }
    in_ECX[1] = (int)FUN_009d43e0;
    return;
  }
  if (in_ECX[6] == 1) {
    in_ECX[1] = (int)&LAB_009d3a90;
    return;
  }
  in_ECX[1] = (int)FUN_009d3b40;
  return;
}



// ===== 009d50a0 FUN_009d50a0

undefined4 FUN_009d50a0(int param_1,int param_2)

{
  int in_ECX;
  
  *(int *)(in_ECX + 4) = param_2;
  *(int *)(param_2 + 0x40) = param_1;
  if (param_1 == 1) {
    *(undefined1 **)(in_ECX + 8) = &LAB_009d4dd0;
    return 1;
  }
  if (param_1 == 2) {
    *(undefined1 **)(in_ECX + 8) = &LAB_009d4ec0;
    return 1;
  }
  return 2;
}



// ===== 009d8cd0 FUN_009d8cd0

void FUN_009d8cd0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 1;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  return;
}



// ===== 009de540 FUN_009de540

undefined4 * FUN_009de540(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_009de130(8);
    if ((cVar2 == '\0') || (*in_ECX <= uVar3)) {
      return (undefined4 *)0x0;
    }
  }
  puVar1 = (undefined4 *)in_ECX[2];
  in_ECX[2] = (uint)(puVar1 + 1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  return puVar1;
}



// ===== 009e08d0 FUN_009e08d0

undefined4 FUN_009e08d0(int *param_1)

{
  undefined4 *in_ECX;
  
  if (in_ECX[5] != 0) {
    (**(code **)(*param_1 + 4))(in_ECX[5]);
    in_ECX[5] = 0;
  }
  *in_ECX = &PTR_FUN_00f65be0;
  (**(code **)(*param_1 + 4))();
  return 1;
}



// ===== 009e2200 FUN_009e2200

undefined4 FUN_009e2200(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_ECX;
  int *piVar4;
  int iVar5;
  
  piVar3 = param_1;
  iVar5 = 0;
  if (in_ECX[2] == 0) {
    if (in_ECX[3] != 0) {
      FUN_009e3050(param_1);
      if (in_ECX[3] != 0) {
        FUN_009e2df0();
      }
      (**(code **)(*param_1 + 4))(in_ECX[3]);
      in_ECX[3] = 0;
    }
  }
  else {
    FUN_009e2b80(param_1);
    if (in_ECX[2] != 0) {
      FUN_009e2960();
    }
    (**(code **)(*param_1 + 4))(in_ECX[2]);
    in_ECX[2] = 0;
  }
  if (in_ECX[9] != 0) {
    param_1 = (int *)0x0;
    if (in_ECX[0x38] != 0) {
      do {
        iVar1 = in_ECX[9];
        iVar2 = *(int *)(iVar1 + 4 + iVar5);
        if (iVar2 != 0) {
          (**(code **)(*piVar3 + 4))(iVar2);
          *(undefined4 *)(iVar1 + iVar5 + 4) = 0;
        }
        param_1 = (int *)((int)param_1 + 1);
        iVar5 = iVar5 + 0x10;
      } while (param_1 < (uint)in_ECX[0x38]);
    }
    (**(code **)(*piVar3 + 4))(in_ECX[9]);
    in_ECX[9] = 0;
  }
  iVar5 = 0;
  if (in_ECX[10] != 0) {
    param_1 = (int *)0x0;
    if (in_ECX[0x38] != 0) {
      do {
        iVar1 = in_ECX[10];
        iVar2 = *(int *)(iVar1 + 4 + iVar5);
        if (iVar2 != 0) {
          (**(code **)(*piVar3 + 4))(iVar2);
          *(undefined4 *)(iVar1 + iVar5 + 4) = 0;
        }
        param_1 = (int *)((int)param_1 + 1);
        iVar5 = iVar5 + 0x10;
      } while (param_1 < (uint)in_ECX[0x38]);
    }
    (**(code **)(*piVar3 + 4))(in_ECX[10]);
    in_ECX[10] = 0;
  }
  iVar5 = 0;
  if (in_ECX[0xb] != 0) {
    param_1 = (int *)0x0;
    if (in_ECX[0x38] != 0) {
      do {
        iVar1 = in_ECX[0xb];
        iVar2 = *(int *)(iVar1 + 0x18 + iVar5);
        if (iVar2 != 0) {
          (**(code **)(*piVar3 + 4))(iVar2);
          *(undefined4 *)(iVar1 + iVar5 + 0x18) = 0;
        }
        param_1 = (int *)((int)param_1 + 1);
        iVar5 = iVar5 + 0x3c;
      } while (param_1 < (uint)in_ECX[0x38]);
// ===== 00a495c0 FUN_00a495c0

void FUN_00a495c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  undefined2 *puVar5;
  
  iVar3 = in_ECX[1];
  iVar4 = param_3 + iVar3;
  if ((int)(in_ECX[2] & 0x3fffffffU) < iVar4) {
    FUN_00a4dbe0();
  }
  iVar2 = *in_ECX;
  iVar1 = iVar2 + (param_1 + param_3) * 2;
  iVar3 = (iVar3 - param_1) + -1;
  if (-1 < iVar3) {
    puVar5 = (undefined2 *)(iVar1 + iVar3 * 2);
    do {
      *puVar5 = *(undefined2 *)(((iVar2 + param_1 * 2) - iVar1) + (int)puVar5);
      iVar3 = iVar3 + -1;
      puVar5 = puVar5 + -1;
    } while (-1 < iVar3);
  }
  iVar3 = *in_ECX + param_1 * 2;
  param_3 = param_3 + -1;
  if (param_3 < 0) {
    in_ECX[1] = iVar4;
    return;
  }
  puVar5 = (undefined2 *)(iVar3 + param_3 * 2);
  do {
    *puVar5 = *(undefined2 *)((param_2 - iVar3) + (int)puVar5);
    param_3 = param_3 + -1;
    puVar5 = puVar5 + -1;
  } while (-1 < param_3);
  in_ECX[1] = iVar4;
  return;
}



// ===== 00a4e9a0 FUN_00a4e9a0

void FUN_00a4e9a0(undefined4 *param_1,int param_2,size_t param_3)

{
  size_t *_Dst;
  size_t sVar1;
  size_t *psVar2;
  int *in_ECX;
  
  sVar1 = *(int *)(*in_ECX + -0xc) - param_2;
  if ((int)sVar1 < (int)param_3) {
    param_3 = sVar1;
  }
  sVar1 = param_3;
  if ((int)param_3 < 0x33) {
    sVar1 = 0x33;
  }
  TlsGetValue(DAT_0195b754);
  psVar2 = (size_t *)FUN_00a49c70(sVar1 + 0xd,0x14);
  psVar2[1] = sVar1;
  _Dst = psVar2 + 3;
  *psVar2 = param_3;
  psVar2[2] = 0;
  memcpy(_Dst,(void *)(*in_ECX + param_2),param_3);
  *(undefined1 *)((int)_Dst + param_3) = 0;
  *param_1 = _Dst;
  return;
}



// ===== 00a59040 FUN_00a59040

int FUN_00a59040(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x34 + *in_ECX;
}



// ===== 00a5a960 FUN_00a5a960

void FUN_00a5a960(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00a5b670 FUN_00a5b670

void FUN_00a5b670(void)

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



// ===== 00a61480 FUN_00a61480

void FUN_00a61480(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  
  do {
    uVar1 = *(uint *)(param_1 + 4 + (param_2 + param_3 >> 1) * 8);
    iVar5 = param_3;
    iVar7 = param_2;
    do {
      puVar6 = (uint *)(param_1 + 4 + iVar7 * 8);
      uVar2 = *(uint *)(param_1 + 4 + iVar7 * 8);
      while (uVar2 < uVar1) {
        puVar6 = puVar6 + 2;
        iVar7 = iVar7 + 1;
        uVar2 = *puVar6;
      }
      puVar6 = (uint *)(param_1 + 4 + iVar5 * 8);
      uVar2 = *(uint *)(param_1 + 4 + iVar5 * 8);
      while (uVar1 < uVar2) {
        puVar6 = puVar6 + -2;
        iVar5 = iVar5 + -1;
        uVar2 = *puVar6;
      }
      if (iVar5 < iVar7) break;
      if (iVar5 != iVar7) {
        uVar3 = *(undefined4 *)(param_1 + 4 + iVar5 * 8);
        uVar4 = *(undefined4 *)(param_1 + iVar5 * 8);
        *(undefined4 *)(param_1 + iVar5 * 8) = *(undefined4 *)(param_1 + iVar7 * 8);
        *(undefined4 *)(param_1 + 4 + iVar5 * 8) = *(undefined4 *)(param_1 + 4 + iVar7 * 8);
        *(undefined4 *)(param_1 + iVar7 * 8) = uVar4;
        *(undefined4 *)(param_1 + 4 + iVar7 * 8) = uVar3;
      }
      iVar5 = iVar5 + -1;
      iVar7 = iVar7 + 1;
    } while (iVar7 <= iVar5);
    if (param_2 < iVar5) {
      FUN_00a61480(param_1,param_2,iVar5,param_4);
    }
    if (param_3 <= iVar7) {
      return;
    }
    param_2 = iVar7;
  } while( true );
}



// ===== 00a70e70 FUN_00a70e70

void FUN_00a70e70(int *param_1,int param_2,int param_3,int param_4,ushort *param_5)

{
  undefined1 *puVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  byte bVar6;
  undefined4 uStack_4ac;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  float local_488;
  float local_484;
  int iStack_428;
  int iStack_424;
  undefined1 *local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined1 local_414 [508];
  undefined1 auStack_218 [532];
  
  local_420 = local_414;
  iVar2 = (param_4 % 3) * 0x10;
  local_48c = *(float *)(iVar2 + 4 + param_2 + 0x20);
  pfVar3 = (float *)(iVar2 + param_2 + 0x20);
  local_4a0 = *pfVar3 - 0.0001;
  local_49c = local_48c - 0.0001;
  local_41c = 0;
  local_418 = 0x80000080;
  local_498 = pfVar3[2] - 0.0001;
  local_494 = pfVar3[3] + 0.0;
  local_490 = *pfVar3 + 0.0001;
  local_48c = local_48c + 0.0001;
  local_488 = pfVar3[2] + 0.0001;
  local_484 = local_494;
  (**(code **)(*param_1 + 0x28))(&local_4a0,&local_420);
  puVar1 = local_420;
  iVar2 = iStack_424;
  while (iVar2 = iVar2 + -1, local_420 = puVar1, -1 < iVar2) {
    iVar5 = *(int *)(iStack_428 + iVar2 * 4);
    if (iVar5 != param_3) {
      piVar4 = (int *)(**(code **)(*param_1 + 0x10))();
      iVar5 = (**(code **)(*piVar4 + 0x14))(iVar5,auStack_218);
      puVar1 = local_420;
      if ((*(int *)(iVar5 + 0xc) == 5) &&
         (iVar5 = FUN_00a709c0(uStack_4ac,iVar5 + 0x20,param_4,&local_488), puVar1 = local_420,
         iVar5 == 4)) {
        iVar5 = FUN_00a70de0(&local_488);
        bVar6 = (char)param_4 * '\x05';
        *param_5 = ~(ushort)(0x1f << (bVar6 & 0x1f)) & *param_5 | (ushort)(iVar5 << (bVar6 & 0x1f));
        puVar1 = local_420;
      }
    }
  }
  if (-1 < (int)puVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(iStack_428,(int)puVar1 * 4,0x15);
  }
  return;
}



// ===== 00a9a670 FUN_00a9a670

void FUN_00a9a670(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  short *psVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  char *pcVar5;
  short local_14 [8];
  
  if (DAT_01161af4 == -1) {
    FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar2 = local_14;
    pcVar5 = "TYPE_TWIST_LIMIT";
    FUN_00bd9210("TYPE_TWIST_LIMIT",psVar2);
    FUN_00a50050();
    FUN_00a511c0(pcVar5,psVar2);
    DAT_01161af4 = local_14[0];
  }
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar2 = (short *)FUN_00bd9170(0);
  *psVar2 = DAT_01161af4;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"isEnabled");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_1;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"twistAxis");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_2;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"refAxis");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_3;
  FUN_00bd90c0(*unaff_ESI,unaff_ESI[1],"minAngle");
  puVar4 = (undefined4 *)FUN_00bd9150(0);
  uVar1 = unaff_ESI[1];
  *puVar4 = param_4;
  FUN_00bd90c0(*unaff_ESI,uVar1,"maxAngle");
  puVar4 = (undefined4 *)FUN_00bd9150(0);
  uVar1 = *unaff_ESI;
  *puVar4 = param_5;
  FUN_00bd90c0(uVar1,unaff_ESI[1],"angularLimitsTauFactor");
  puVar4 = (undefined4 *)FUN_00bd9150(0);
  *puVar4 = param_6;
  return;
}



// ===== 00a9da40 FUN_00a9da40

void FUN_00a9da40(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcVar11;
  int local_90;
  int local_8c [2];
  int local_84 [2];
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_64 [8];
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  undefined4 local_4c [18];
  
  FUN_00a9d1a0(param_1,param_2,param_3);
  FUN_00bd9080(param_2,"atoms");
  FUN_00bd9280(param_2);
  FUN_00bd9280(param_1);
  FUN_00bd90c0(local_7c,local_78,"targetFrameAinB");
  puVar1 = (undefined4 *)FUN_00bd91c0(0);
  piVar4 = &local_90;
  pcVar11 = "MOTOR_TWIST";
  puVar8 = local_4c + 3;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_00a4c400("MotorIndex");
  FUN_00a511c0(pcVar11,piVar4);
  piVar4 = local_8c;
  pcVar11 = "MOTOR_PLANE";
  FUN_00a4c400("MotorIndex");
  FUN_00a511c0(pcVar11,piVar4);
  piVar4 = local_84;
  pcVar11 = "MOTOR_CONE";
  FUN_00a4c400("MotorIndex");
  FUN_00a511c0(pcVar11,piVar4);
  FUN_00bd90c0(local_7c,local_78,"twistMotor");
  puVar1 = (undefined4 *)FUN_00bd9120(0);
  local_4c[local_90] = *puVar1;
  FUN_00bd90c0(local_7c,local_78,"planeMotor");
  puVar1 = (undefined4 *)FUN_00bd9120(0);
  local_4c[local_8c[0]] = *puVar1;
  FUN_00bd90c0(local_7c,local_78,"coneMotor");
  puVar1 = (undefined4 *)FUN_00bd9120(0);
  local_4c[local_84[0]] = *puVar1;
  FUN_00bd90c0(local_7c,local_78,"motorsActive");
  puVar2 = (undefined1 *)FUN_00bd9140(0);
  puVar1 = local_4c;
  puVar8 = local_4c + 3;
  uVar10 = 100;
  uVar9 = 0x60;
  local_90 = CONCAT31(local_90._1_3_,*puVar2);
  puVar2 = local_64;
  iVar6 = local_90;
  FUN_00bd9220(local_84,"ragdollMotors");
  uVar3 = FUN_00bd92a0(puVar2);
  FUN_00a9ac10(uVar3,iVar6,uVar9,uVar10,puVar8,puVar1);
  piVar4 = local_84;
  FUN_00bd9220(local_8c,"ragdollMotors");
  puVar1 = (undefined4 *)FUN_00bd92a0(piVar4);
  FUN_00bd90c0(*puVar1,puVar1[1],"motors");
  piVar4 = (int *)FUN_00bd9120(0);
  if (*piVar4 != 0) {
    piVar4 = local_8c;
    FUN_00bd9220(local_5c,"ragdollMotors");
    puVar1 = (undefined4 *)FUN_00bd92a0(piVar4);
    FUN_00bd90c0(*puVar1,puVar1[1],"motors");
// ===== 00aac320 FUN_00aac320

void FUN_00aac320(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00aaeb40 FUN_00aaeb40

void FUN_00aaeb40(undefined4 *param_1,float param_2)

{
  int in_ECX;
  undefined1 local_30 [44];
  
  *(undefined4 *)(in_ECX + 0xa0) = *param_1;
  *(undefined4 *)(in_ECX + 0xa4) = param_1[1];
  *(undefined4 *)(in_ECX + 0xa8) = param_1[2];
  *(undefined4 *)(in_ECX + 0xac) = param_1[3];
  if (*(int *)(in_ECX + 8) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x18))
              (in_ECX + 0x70,*(float *)(*(int *)(*(int *)(in_ECX + 8) + 0x68) + 4) * 0.5 + param_2,
               local_30);
    FUN_00ac4190(local_30);
  }
  return;
}



// ===== 00ac3e70 FUN_00ac3e70

void FUN_00ac3e70(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(in_ECX + 100) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(in_ECX + 100) + iVar1 * 4) + 4))();
    }
  }
  FUN_00ac3d80();
  return;
}



// ===== 00acc870 FUN_00acc870

void FUN_00acc870(int param_1,int param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_2 + 8) = 0;
  iVar1 = *(int *)(param_1 + 0x17c);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x178) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x178) + iVar1 * 4) + 4))(param_2);
    }
  }
  FUN_00acc470();
  return;
}



// ===== 00adfe10 FUN_00adfe10

undefined4 FUN_00adfe10(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 8;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x10),0x10);
  }
  iVar3 = *(int *)(iVar1 + 0x14);
  *(int *)(iVar1 + 0x14) = iVar3 + 1;
  iVar4 = *(int *)(in_ECX + 4);
  puVar5 = (undefined4 *)(iVar3 * 0x10 + *(int *)(iVar1 + 0x10));
  *puVar5 = *param_1;
  puVar5[1] = param_1[1];
  puVar5[2] = param_1[2];
  puVar5[3] = param_1[3];
  if (*(uint *)(iVar4 + 0x14) == (*(uint *)(iVar4 + 0x18) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar4 + 0x10),0x10);
  }
  puVar5 = (undefined4 *)(*(int *)(iVar4 + 0x14) * 0x10 + *(int *)(iVar4 + 0x10));
  *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *puVar5 = param_1[4];
  puVar5[1] = param_1[5];
  puVar5[2] = param_1[6];
  puVar5[3] = param_1[7];
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x10),0x10);
  }
  puVar5 = (undefined4 *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *puVar5 = param_1[8];
  puVar5[1] = param_1[9];
  puVar5[2] = param_1[10];
  puVar5[3] = param_1[0xb];
  *(undefined1 *)(in_ECX + 0x16) = 1;
  return uVar2;
}



// ===== 00b1e8e0 FUN_00b1e8e0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00b1e8e0(int *param_1,int param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  uint _Size;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  void *local_30a8;
  int local_30a4;
  int local_30a0;
  undefined1 *local_3080;
  int local_307c;
  undefined1 local_3070 [12320];
  float local_50;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xb1e8f0;
  if ((param_2 != 0) && (FUN_00b1b430(param_1,param_2,param_3,0), *(int *)(DAT_0195b8e4 + 4) != 1))
  {
    iVar2 = *(int *)(*param_1 + 0x90);
    _Size = *(uint *)(iVar2 + 0x50);
    piVar5 = TlsGetValue(DAT_0195b754);
    local_30a8 = (void *)piVar5[8];
    uVar7 = _Size + 0x10 & 0xfffffff0;
    uVar1 = (int)local_30a8 + uVar7;
    if ((uint)piVar5[0xb] < uVar1) {
      local_30a8 = (void *)(**(code **)(*piVar5 + 0x14))(uVar7);
    }
    else {
      piVar5[8] = uVar1;
    }
    memset(local_30a8,0,_Size);
    local_50 = 3.40282e+38;
    local_30a0 = 0;
    local_307c = iVar2;
    if (0 < param_2) {
      do {
        iVar3 = param_1[local_30a0];
        *(undefined1 *)((uint)*(ushort *)(iVar3 + 0x68) + (int)local_30a8) = 1;
        local_30a4 = 0;
        if (0 < *(int *)(iVar3 + 0x38)) {
          do {
            piVar5 = (int *)(*(int *)(iVar3 + 0x34) + local_30a4 * 8);
            iVar6 = piVar5[1];
            iVar6 = *(char *)(iVar6 + 0x10) + iVar6;
            if ((*(int *)(iVar6 + 0x90) != iVar2) ||
               (*(char *)((uint)*(ushort *)(iVar6 + 0x68) + (int)local_30a8) == '\0')) {
              iVar4 = *piVar5;
              local_50 = 3.40282e+38;
              local_3080 = local_3070;
              local_20 = 0;
              iVar6 = *param_4 + 0x1b00 + *(char *)(iVar4 + 0x10) * 0x3c;
              param_4[0xc] = iVar6;
              *(undefined1 *)(param_4 + 4) = *(undefined1 *)(iVar6 + 0x10);
              FUN_00b18550(iVar4,param_4,&local_3080,*(undefined4 *)(iVar4 + 0xc));
              iVar6 = *(int *)(DAT_0195b8e4 + 0x28) + *(int *)(DAT_0195b8e4 + 0x14);
              if ((*(int *)(DAT_0195b8e4 + 8) <= iVar6) || (*(int *)(DAT_0195b8e4 + 8) == iVar6)) {
                *(undefined4 *)(DAT_0195b8e4 + 4) = 1;
              }
              if (*(int *)(DAT_0195b8e4 + 4) == 1) {
                piVar5 = TlsGetValue(DAT_0195b754);
                piVar5[8] = (int)local_30a8;
                if (local_30a8 == (void *)piVar5[10]) {
                  (**(code **)(*piVar5 + 0x18))(local_30a8);
                }
                if ((int)(_Size | 0x80000000) < 0) {
                  return;
                }
                TlsGetValue(DAT_0195b754);
                FUN_00a49ce0(local_30a8,_Size & 0x3fffffff,0x15);
                return;
              }
// ===== 00b2a970 FUN_00b2a970

void FUN_00b2a970(int *param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  
  if (0 < param_1[1]) {
    pfVar2 = (float *)*param_1;
    *param_2 = *pfVar2;
    iVar4 = 0;
    param_2[1] = pfVar2[1];
    param_2[2] = pfVar2[2];
    param_2[3] = pfVar2[3];
    pfVar2 = (float *)*param_1;
    param_2[4] = *pfVar2;
    param_2[5] = pfVar2[1];
    param_2[6] = pfVar2[2];
    param_2[7] = pfVar2[3];
    if (0 < param_1[1]) {
      iVar3 = 0;
      do {
        fVar1 = *(float *)(iVar3 + *param_1);
        if (*param_2 < fVar1) {
          fVar1 = *param_2;
        }
        *param_2 = fVar1;
        fVar1 = *(float *)(iVar3 + *param_1);
        if (fVar1 < param_2[4]) {
          fVar1 = param_2[4];
        }
        param_2[4] = fVar1;
        fVar1 = *(float *)(iVar3 + 4 + *param_1);
        if (param_2[1] < fVar1) {
          fVar1 = param_2[1];
        }
        param_2[1] = fVar1;
        fVar1 = *(float *)(iVar3 + 4 + *param_1);
        if (fVar1 < param_2[5]) {
          fVar1 = param_2[5];
        }
        param_2[5] = fVar1;
        fVar1 = *(float *)(iVar3 + 8 + *param_1);
        if (param_2[2] < fVar1) {
          fVar1 = param_2[2];
        }
        param_2[2] = fVar1;
        fVar1 = *(float *)(iVar3 + 8 + *param_1);
        if (fVar1 < param_2[6]) {
          fVar1 = param_2[6];
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x10;
        param_2[6] = fVar1;
      } while (iVar4 < param_1[1]);
    }
  }
  return;
}



// ===== 00b32d40 FUN_00b32d40

int FUN_00b32d40(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x10 + *in_ECX;
}



// ===== 00b33d60 FUN_00b33d60

void FUN_00b33d60(ushort param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  uint local_8;
  uint local_4;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  local_4 = local_4 & 0xffff0000;
  local_8 = (uint)param_1;
  if (*(uint *)(in_ECX + 8) == (*(uint *)(in_ECX + 0xc) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(in_ECX + 4),8);
  }
  iVar1 = *(int *)(in_ECX + 8);
  iVar2 = *(int *)(in_ECX + 4);
  *(uint *)(iVar2 + iVar1 * 8) = local_8;
  *(uint *)(iVar2 + 4 + iVar1 * 8) = local_4;
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  return;
}



// ===== 00b3bf10 FUN_00b3bf10

void FUN_00b3bf10(undefined1 *param_1,float param_2)

{
  char *pcVar1;
  float *in_ECX;
  undefined1 local_5 [5];
  
  pcVar1 = (char *)FUN_00b3be40(local_5);
  if (*pcVar1 == '\0') {
    *param_1 = 0;
    return;
  }
  if (ABS((in_ECX[3] * in_ECX[3] + in_ECX[2] * in_ECX[2] + *in_ECX * *in_ECX + in_ECX[1] * in_ECX[1]
          ) - 1.0) < param_2) {
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  return;
}



// ===== 00b42880 FUN_00b42880

void FUN_00b42880(void)

{
  undefined4 in_ECX;
  undefined1 local_20 [28];
  
  FUN_00b3d700(in_ECX);
  FUN_00b42520(local_20);
  return;
}



// ===== 00b500c0 FUN_00b500c0

void FUN_00b500c0(undefined4 *param_1)

{
  FUN_00bdaf60(*param_1,param_1);
  return;
}



// ===== 00b5eec0 FUN_00b5eec0

void FUN_00b5eec0(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  
  *param_3 = *param_3 + param_2 * (param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  param_3[5] = (*param_1 * *param_1 + param_1[2] * param_1[2]) * param_2 + param_3[5];
  param_3[10] = (*param_1 * *param_1 + param_1[1] * param_1[1]) * param_2 + param_3[10];
  fVar1 = param_3[1] - *param_1 * param_2 * param_1[1];
  param_3[1] = fVar1;
  param_3[4] = fVar1;
  fVar1 = param_3[6] - param_1[1] * param_2 * param_1[2];
  param_3[6] = fVar1;
  param_3[9] = fVar1;
  fVar1 = param_3[8] - *param_1 * param_1[2] * param_2;
  param_3[8] = fVar1;
  param_3[2] = fVar1;
  return;
}



// ===== 00b5f770 FUN_00b5f770

void FUN_00b5f770(int param_1,int param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  int iVar2;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  param_3[3] = 0.0;
  param_3[2] = 0.0;
  param_3[1] = 0.0;
  *param_3 = 0.0;
  param_4[3] = 0.0;
  param_4[2] = 0.0;
  param_4[1] = 0.0;
  *param_4 = 0.0;
  local_20 = 3.40282e+38;
  local_1c = 3.40282e+38;
  local_18 = 3.40282e+38;
  local_14 = 3.40282e+38;
  local_30 = -3.40282e+38;
  local_2c = -3.40282e+38;
  local_28 = -3.40282e+38;
  local_24 = -3.40282e+38;
  if (0 < param_2) {
    pfVar1 = (float *)(param_1 + 8);
    iVar2 = param_2;
    do {
      if (pfVar1[-2] < local_20) {
        local_20 = pfVar1[-2];
      }
      if (pfVar1[-1] < local_1c) {
        local_1c = pfVar1[-1];
      }
      if (*pfVar1 < local_18) {
        local_18 = *pfVar1;
      }
      if (pfVar1[1] < local_14) {
        local_14 = pfVar1[1];
      }
      if (local_30 < pfVar1[-2]) {
        local_30 = pfVar1[-2];
      }
      if (local_2c < pfVar1[-1]) {
        local_2c = pfVar1[-1];
      }
      if (local_28 < *pfVar1) {
        local_28 = *pfVar1;
      }
      if (local_24 < pfVar1[1]) {
        local_24 = pfVar1[1];
      }
      pfVar1 = pfVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (param_2 != 0) {
    *param_3 = local_20 * 0.5 + local_30 * 0.5;
    param_3[1] = local_2c * 0.5 + local_1c * 0.5;
    param_3[2] = local_18 * 0.5 + local_28 * 0.5;
    param_3[3] = local_24 * 0.5 + local_14 * 0.5;
    *param_4 = local_30 - local_20;
    param_4[1] = local_2c - local_1c;
    param_4[2] = local_28 - local_18;
    param_4[3] = local_24 - local_14;
  }
  return;
}



// ===== 00b70da0 FUN_00b70da0

void FUN_00b70da0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [60];
  
  FUN_00b3ebd0(param_1);
  FUN_00b3c240(local_40,param_2);
  FUN_00b3c240(local_40,param_3);
  FUN_00b70cf0(local_50,local_60,param_4,param_5);
  return;
}



// ===== 00b78d45 FUN_00b78d45

void FUN_00b78d45(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff0f14;
  in_ECX[5] = &PTR_LAB_00ff0d38;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[2] = 0;
  iVar2 = FUN_00b78cca();
  uVar1 = *(undefined4 *)(iVar2 + 4);
  in_ECX[4] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[3] = uVar1;
  in_ECX[9] = in_ECX;
  in_ECX[0x10] = 0;
  in_ECX[0xd] = 0x3f800000;
  in_ECX[0xe] = 0x3f800000;
  in_ECX[0xf] = 0x3f800000;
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
  in_ECX[0x20] = 0x3f800000;
  in_ECX[0x1b] = 0x3f800000;
  in_ECX[0x16] = 0x3f800000;
  in_ECX[0x11] = 0x3f800000;
  in_ECX[0x22] = 1;
  in_ECX[0x21] = 1;
  return;
}



// ===== 00b79b9a FUN_00b79b9a

void FUN_00b79b9a(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00b76dff(3);
  }
  FUN_00427720(*(undefined4 *)(in_ECX + 0x14));
  if (*(int *)(in_ECX + 0x18) != 0) {
    FUN_00b76e47(3);
  }
  return;
}



// ===== 00b7a407 FUN_00b7a407

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b7a407(undefined4 *param_1)

{
  if ((_DAT_01987ed8 & 1) == 0) {
    _DAT_01987ed8 = _DAT_01987ed8 | 1;
    _DAT_01987da4 = 0;
    _DAT_01987da8 = 0x90;
    _DAT_01987dac = 0;
    _DAT_01987db0 = L"TextLimit";
    _DAT_01987db4 = 3;
    _DAT_01987db8 = FUN_00b773e6();
    _DAT_01987dbc = 0;
    _DAT_01987dc0 = 0;
    _DAT_01987dc4 = FUN_00b7741c;
    DAT_01987dc8 = 0;
    DAT_01987dcc = 0;
    DAT_01987dd0 = 0;
    _DAT_01987dd4 = 4;
    _DAT_01987dd8 = 1;
    _DAT_01987ddc = 100;
    _DAT_01987de0 = 0;
    _DAT_01987de4 = L"AllowedChars";
    _DAT_01987de8 = 5;
    _DAT_01987dec = FUN_00b77dea();
    _DAT_01987df0 = 0;
    _DAT_01987df4 = 0;
    _DAT_01987df8 = FUN_00b7744d;
    _DAT_01987dfc = 0;
    _DAT_01987e00 = 0;
    _DAT_01987e04 = L"AllowedCharactersEditor";
    _DAT_01987e08 = 0;
    _DAT_01987e0c = 2;
    _DAT_01987e10 = 0x68;
    _DAT_01987e14 = 0;
    _DAT_01987e18 = L"PasswordChar";
    _DAT_01987e1c = 5;
    _DAT_01987e20 = FUN_00b77dea();
    _DAT_01987e24 = 0;
    _DAT_01987e28 = 0;
    _DAT_01987e2c = FUN_00b7747e;
    DAT_01987e30 = 0;
    DAT_01987e34 = 0;
    DAT_01987e38 = 0;
    _DAT_01987e40 = 3;
    _DAT_01987e3c = 0;
    _DAT_01987e44 = 0x94;
    _DAT_01987e48 = 1;
    _DAT_01987e4c = L"ReadOnly";
    _DAT_01987e50 = 1;
    _DAT_01987e54 = FUN_00b77e26();
    _DAT_01987e58 = 0;
    _DAT_01987e5c = 0;
    _DAT_01987e60 = FUN_00b774af;
    DAT_01987e64 = 0;
    DAT_01987e68 = 0;
    DAT_01987e6c = 0;
    _DAT_01987e70 = 0;
    _DAT_01987e74 = 4;
    _DAT_01987e78 = 0x94;
    _DAT_01987e7c = 2;
    _DAT_01987e80 = L"Multiline";
    _DAT_01987e84 = 1;
    _DAT_01987e88 = FUN_00b77e26();
    _DAT_01987e8c = 0;
    _DAT_01987e90 = 0;
    _DAT_01987e94 = FUN_00b774e0;
    DAT_01987e98 = 0;
    DAT_01987e9c = 0;
    DAT_01987ea0 = 0;
    _DAT_01987ea4 = 0;
    _DAT_01987ea8 = 5;
    _DAT_01987eac = 0x94;
    _DAT_01987eb0 = 4;
    _DAT_01987eb4 = L"SmoothScroll";
    _DAT_01987eb8 = 1;
    _DAT_01987ebc = FUN_00b77e26();
    _DAT_01987ec0 = 0;
// ===== 00b7b751 FUN_00b7b751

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



// ===== 00b7b80b FUN_00b7b80b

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



// ===== 00b7b83c FUN_00b7b83c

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
// ===== 00b7cd35 FUN_00b7cd35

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



// ===== 00b7fd5d FUN_00b7fd5d

void FUN_00b7fd5d(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x2f);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b80e1d FUN_00b80e1d

undefined4 FUN_00b80e1d(void)

{
  return DAT_01988578;
}



// ===== 00b81065 FUN_00b81065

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



// ===== 00b8163b FUN_00b8163b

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



// ===== 00b81a6f FUN_00b81a6f

void FUN_00b81a6f(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871bc);
  if (iVar1 != 0) {
    FUN_00b8bf12();
  }
  return;
}



// ===== 00b82c76 FUN_00b82c76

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



// ===== 00b82fc7 FUN_00b82fc7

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



// ===== 00b8442b FUN_00b8442b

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



// ===== 00b86254 FUN_00b86254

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
// ===== 00b8990f FUN_00b8990f

void FUN_00b8990f(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_2c [24];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00b8860d(param_2);
  puVar2 = local_2c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  *param_3 = local_14;
  *param_4 = local_10;
  *param_5 = local_c;
  *param_6 = local_8;
  return;
}



// ===== 00b8bdd9 FUN_00b8bdd9

undefined4 FUN_00b8bdd9(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  if (*(int *)(param_1 + 4) == 0x10) {
    iVar1 = *(int *)(param_1 + 0x10);
    iVar2 = FUN_00b75b31(*in_ECX,DAT_019871c4);
    if ((iVar2 != 0) && (FUN_00b75505(iVar2,&param_1), param_1 != 0)) {
      FUN_00b89dce(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
      FUN_00b89b2f(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
    }
  }
  return 0;
}



// ===== 00b92150 FUN_00b92150

undefined4 FUN_00b92150(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = param_1;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  FUN_00b86eff(&local_10,&DAT_00ff277c,param_1[1]);
  iVar4 = 0;
  if (0 < param_1[1]) {
    param_1 = (int *)0x0;
    do {
      pfVar2 = (float *)(*piVar1 + (int)param_1);
      FUN_00b86eff(&local_10,L"%f,%f,%f,%f,%f,%f,%d,",(double)*pfVar2,(double)pfVar2[1],
                   (double)pfVar2[2],(double)pfVar2[3],(double)pfVar2[4],(double)pfVar2[5],pfVar2[6]
                  );
      param_1 = (int *)((int)param_1 + 0x1c);
      iVar4 = iVar4 + 1;
    } while (iVar4 < piVar1[1]);
  }
  *param_2 = 0;
  uVar3 = FUN_00b75bf5();
  FUN_00b751b5();
  return uVar3;
}



// ===== 00b9a152 FUN_00b9a152

int FUN_00b9a152(undefined4 param_1,int param_2,int param_3,code *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00b7556c(param_1,&local_8);
  uVar4 = 0;
  if ((local_8 == 0) || (iVar2 = FUN_00b9a152(local_8,param_2 + -1,param_3,param_4), -1 < iVar2)) {
    iVar2 = FUN_00b7563a(param_1,&local_10);
    if ((iVar2 != 0) && (local_10 != 0)) {
      do {
        uVar1 = *(undefined4 *)(param_3 + 8);
        FUN_00b86eff(param_3,&DAT_00f10e58,*(undefined4 *)(iVar2 + 0x10));
        iVar3 = (*param_4)(param_1,param_2 * 0x100 + uVar4,iVar2,param_3,local_c);
        if (iVar3 < 0) {
          FUN_00b99c03(uVar1);
          return iVar3;
        }
        FUN_00b99c03(uVar1);
        uVar4 = uVar4 + 1;
        iVar2 = iVar2 + 0x34;
      } while (uVar4 < local_10);
    }
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 00b9c8fd FUN_00b9c8fd

uint FUN_00b9c8fd(uint param_1)

{
  int iVar1;
  BOOL BVar2;
  uint uVar3;
  WORD WVar4;
  uint local_c;
  int local_8;
  
  iVar1 = FUN_00b9b9b6(&local_8);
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



// ===== 00ba17c3 FUN_00ba17c3

undefined4 FUN_00ba17c3(int param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    (**(code **)**(undefined4 **)(param_1 + 0x14))(*(undefined4 **)(param_1 + 0x14));
  }
  return *(undefined4 *)(param_1 + 0x14);
}



// ===== 00ba2091 FUN_00ba2091

undefined4 FUN_00ba2091(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int local_8;
  
  piVar1 = (int *)FUN_00b80808(0xff);
  if (*piVar1 == 0) {
    local_8 = 0;
    FUN_00b81065(*in_ECX,&local_8);
    if (local_8 == 0) {
      return 0x8030000b;
    }
    uVar2 = FUN_00b80c30(*in_ECX);
    FUN_00ba1df9(local_8,uVar2);
  }
  else {
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 0;
}



// ===== 00ba3bf3 FUN_00ba3bf3

void FUN_00ba3bf3(void)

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



// ===== 00ba4737 FUN_00ba4737

undefined4 FUN_00ba4737(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// ===== 00ba477a FUN_00ba477a

undefined4 FUN_00ba477a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00ba39ab(param_2,param_3,param_4);
  }
  return uVar1;
}



// ===== 00ba6ae8 FUN_00ba6ae8

undefined4 FUN_00ba6ae8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  iVar2 = FUN_009899f6();
  iVar1 = in_ECX[3];
  iVar3 = FUN_009899f6();
  return *(undefined4 *)(iVar2 * iVar1 + iVar3 * 4 + *in_ECX);
}



// ===== 00ba7738 FUN_00ba7738

void FUN_00ba7738(void)

{
  int in_ECX;
  
  floorf(*(undefined4 *)(in_ECX + 0x34));
  FUN_009899f6();
  return;
}



// ===== 00baceca FUN_00baceca

void FUN_00baceca(int param_1,byte param_2,int param_3)

{
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x8000;
  *(ushort *)(param_1 + 0x11e) = (ushort)param_2;
  if (param_3 == 1) {
    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x80;
  }
  else {
    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) & 0xffffff7f;
  }
  if (*(char *)(param_1 + 0x116) == '\x02') {
    *(undefined1 *)(param_1 + 0x11b) = 4;
  }
  if ((*(char *)(param_1 + 0x116) == '\0') && (7 < *(byte *)(param_1 + 0x117))) {
    *(undefined1 *)(param_1 + 0x11b) = 2;
  }
  return;
}



// ===== 00badefc FUN_00badefc

void FUN_00badefc(int *param_1,byte *param_2,int param_3,byte *param_4,byte param_5)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  
  iVar5 = (int)param_4;
  iVar4 = param_3;
  bVar1 = *(byte *)((int)param_1 + 9);
  iVar11 = *param_1;
  if (((bVar1 < 9) && (param_3 != 0)) || ((bVar1 == 0x10 && (param_4 != (byte *)0x0)))) {
    cVar2 = (char)param_1[2];
    if (cVar2 == '\0') {
      if ((bVar1 == 2) && (param_4 = param_2, iVar11 != 0)) {
        param_3 = (iVar11 - 1U >> 2) + 1;
        do {
          uVar7 = (uint)*param_4;
          uVar9 = uVar7 & 0xc0;
          uVar8 = uVar7 & 3;
          uVar10 = uVar7 & 0xc;
          uVar7 = uVar7 & 0x30;
          param_3 = param_3 + -1;
          *param_4 = (byte)((byte)(*(byte *)(((uVar10 << 2 | uVar10) << 2 | (int)uVar10 >> 2 |
                                             uVar10) + iVar4) & 0xcf |
                                  *(byte *)((((uVar8 << 2 | uVar8) << 2 | uVar8) << 2 | uVar8) +
                                           iVar4) >> 2) >> 2 |
                           *(byte *)(((int)((int)uVar7 >> 2 | uVar7) >> 2 | uVar7 << 2 | uVar7) +
                                    iVar4) & 0xc3) >> 2 |
                     *(byte *)(((int)((int)((int)uVar9 >> 2 | uVar9) >> 2 | uVar9) >> 2 | uVar9) +
                              iVar4) & 0xc0;
          param_4 = param_4 + 1;
        } while (param_3 != 0);
      }
      cVar2 = *(char *)((int)param_1 + 9);
      if (cVar2 == '\x04') {
        if (iVar11 != 0) {
          iVar11 = (iVar11 - 1U >> 1) + 1;
          do {
            uVar8 = *param_2 & 0xf0;
            uVar7 = *param_2 & 0xf;
            *param_2 = *(byte *)(((int)uVar8 >> 4 | uVar8) + iVar4) & 0xf0 |
                       *(byte *)((uVar7 << 4 | uVar7) + iVar4) >> 4;
            param_2 = param_2 + 1;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
      }
      else if (cVar2 == '\b') {
        if (iVar11 != 0) {
          do {
            *param_2 = *(byte *)((uint)*param_2 + iVar4);
            param_2 = param_2 + 1;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
      }
      else if (cVar2 == '\x10') {
        for (; iVar11 != 0; iVar11 = iVar11 + -1) {
          uVar3 = *(undefined2 *)
                   (*(int *)(iVar5 + (uint)(param_2[1] >> (param_5 & 0x1f)) * 4) +
                   (uint)*param_2 * 2);
          *param_2 = (byte)((ushort)uVar3 >> 8);
          param_2[1] = (byte)uVar3;
          param_2 = param_2 + 2;
        }
      }
    }
    else if (cVar2 == '\x02') {
      if (bVar1 == 8) {
        if (iVar11 != 0) {
// ===== 00baf311 FUN_00baf311

void FUN_00baf311(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_3 + 4);
  }
  uVar1 = FUN_00bb2f27(param_1,param_2,uVar1,in_ECX + 1);
  *in_ECX = uVar1;
  return;
}



// ===== 00bb01be FUN_00bb01be

undefined4 FUN_00bb01be(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (puVar1 = *(uint **)(param_1 + 0x1c), puVar1 == (uint *)0x0)) {
    uVar2 = 0xfffffffe;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *puVar1 = -(uint)(puVar1[3] != 0) & 7;
    FUN_00bb32d5(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14),param_1,0);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00bb09d7 FUN_00bb09d7

void FUN_00bb09d7(int param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *_Src;
  byte *pbVar4;
  byte *_Dst;
  
  _Dst = param_2;
  pbVar4 = (byte *)(param_1 + 0xfb);
  uVar2 = (uint)*pbVar4;
  if (param_3 == 0xff) {
    memcpy(param_2,(void *)(*(int *)(param_1 + 0xdc) + 1),uVar2 * *(int *)(param_1 + 0xb8) + 7 >> 3)
    ;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xdc);
    param_1 = *(int *)(param_1 + 0xb8);
    if (uVar2 == 1) {
      pbVar4 = (byte *)(iVar3 + 1);
      param_2 = (byte *)0x80;
      iVar3 = 7;
      if (param_1 != 0) {
        do {
          if (((uint)param_2 & param_3) != 0) {
            bVar1 = (byte)iVar3;
            *_Dst = (byte)(0x7f7f >> (7 - bVar1 & 0x1f)) & *_Dst |
                    (*pbVar4 >> (bVar1 & 0x1f) & 1) << (bVar1 & 0x1f);
          }
          if (iVar3 == 0) {
            pbVar4 = pbVar4 + 1;
            iVar3 = 7;
            _Dst = _Dst + 1;
          }
          else {
            iVar3 = iVar3 + -1;
          }
          if (param_2 == (byte *)0x1) {
            param_2 = (byte *)0x80;
          }
          else {
            param_2 = (byte *)((int)param_2 >> 1);
          }
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
    }
    else if (uVar2 == 2) {
      pbVar4 = (byte *)(iVar3 + 1);
      param_2 = (byte *)0x80;
      iVar3 = 6;
      if (param_1 != 0) {
        do {
          if (((uint)param_2 & param_3) != 0) {
            bVar1 = (byte)iVar3;
            *_Dst = (byte)(0x3f3f >> (6 - bVar1 & 0x1f)) & *_Dst |
                    (*pbVar4 >> (bVar1 & 0x1f) & 3) << (bVar1 & 0x1f);
          }
          if (iVar3 == 0) {
            pbVar4 = pbVar4 + 1;
            iVar3 = 6;
            _Dst = _Dst + 1;
          }
          else {
            iVar3 = iVar3 + -2;
          }
          if (param_2 == (byte *)0x1) {
            param_2 = (byte *)0x80;
          }
          else {
            param_2 = (byte *)((int)param_2 >> 1);
          }
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
    }
    else {
// ===== 00bb434c FUN_00bb434c

void FUN_00bb434c(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  *param_1 = (param_2 != param_6) - 1;
  param_1[1] = (param_3 != param_7) - 1;
  param_1[2] = (param_4 != param_8) - 1;
  param_1[3] = (param_5 != param_9) - 1;
  return;
}



// ===== 00bc12a0 FUN_00bc12a0

void FUN_00bc12a0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_00bc1270(uVar2,param_2,&param_3);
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
// ===== 00bc79d0 FUN_00bc79d0

void FUN_00bc79d0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00bc77c0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00bcc980 FUN_00bcc980

undefined4 FUN_00bcc980(void)

{
  int *in_ECX;
  undefined1 local_20 [16];
  undefined4 uStack_10;
  
  if (in_ECX[1] == 0) {
    return 0xffffffff;
  }
  (**(code **)(*in_ECX + 0xc))(0,local_20);
  return uStack_10;
}



// ===== 00bcd300 FUN_00bcd300

void FUN_00bcd300(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int in_ECX;
  
  (**(code **)(*DAT_0127967c + 0xec))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,(undefined4 *)(in_ECX + 4));
  piVar1 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar1 + 0x34))(piVar1);
  return;
}



// ===== 00bd3b10 FUN_00bd3b10

void FUN_00bd3b10(undefined1 *param_1,int *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

{
  uint uVar1;
  char cVar2;
  undefined1 *puVar3;
  char *pcVar4;
  int in_ECX;
  float unaff_EDI;
  float fVar5;
  undefined4 uStack_88;
  undefined1 *puStack_84;
  byte bVar6;
  byte bVar7;
  undefined4 uStack_74;
  float local_70;
  float local_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined1 local_20 [28];
  
  local_70 = *(float *)(in_ECX + 0x7c);
  local_58 = *(float *)(in_ECX + 0x80);
  local_5c = local_58 + local_70;
  *param_6 = 0.0;
  param_6[2] = 0.0;
  param_6[3] = 0.0;
  local_6c = 3.40282e+38;
  local_58 = -0.0 - local_58;
  param_6[1] = 1.0;
  local_40 = *(float *)(in_ECX + 0x40) * local_58 + *param_3;
  local_3c = *(float *)(in_ECX + 0x44) * local_58 + param_3[1];
  local_38 = *(float *)(in_ECX + 0x48) * local_58 + param_3[2];
  local_34 = *(float *)(in_ECX + 0x4c) * local_58 + param_3[3];
  local_50 = local_70 * *(float *)(in_ECX + 0x40) + *param_3;
  local_4c = *(float *)(in_ECX + 0x44) * local_70 + param_3[1];
  puStack_84 = local_20;
  uStack_88 = &local_6c;
  local_48 = *(float *)(in_ECX + 0x48) * local_70 + param_3[2];
  local_44 = *(float *)(in_ECX + 0x4c) * local_70 + param_3[3];
  puVar3 = (undefined1 *)(**(code **)(*param_2 + 4))((int)&uStack_74 + 3,&local_50,&local_40);
  fStack_54 = *param_4;
  fVar5 = 3.40282e+38;
  uStack_88 = (float *)(CONCAT13(*puVar3,(undefined3)uStack_88) & 0xff00ffff);
  uVar1 = (uint)uStack_88;
  fStack_68 = 3.40282e+38;
  uStack_74 = 8;
  if (0.001 < ABS(fStack_54 - *param_3)) {
    uStack_74 = 0;
  }
  bVar7 = 4;
  if (0.001 < ABS(param_4[1] - param_3[1])) {
    bVar7 = 0;
  }
  bVar6 = 2;
  if (0.001 < ABS(param_4[2] - param_3[2])) {
    bVar6 = 0;
  }
  if ((byte)(bVar6 | bVar7 | (byte)uStack_74) == 0xe) {
    uStack_88._2_1_ = '\0';
    cVar2 = uStack_88._2_1_;
    uStack_88 = (float *)uVar1;
  }
// ===== 00bdf280 FUN_00bdf280

void FUN_00bdf280(int param_1,int param_2,float *param_3,float param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = 0.0;
  fVar1 = *param_3;
  if (*(char *)(param_1 + 1) == '\0') {
    fVar2 = param_3[1];
    fVar3 = param_3[2];
    *param_5 = fVar2 * *(float *)(param_1 + 0x60) + fVar1 * *(float *)(param_1 + 0x50) +
               fVar3 * *(float *)(param_1 + 0x70);
    param_5[1] = *(float *)(param_1 + 0x74) * fVar3 +
                 *(float *)(param_1 + 0x54) * fVar1 + *(float *)(param_1 + 100) * fVar2;
    param_5[2] = fVar3 * *(float *)(param_1 + 0x78) +
                 *(float *)(param_1 + 0x68) * fVar2 + *(float *)(param_1 + 0x58) * fVar1;
    param_5[3] = 0.0;
  }
  else {
    *param_5 = fVar1;
    param_5[1] = param_3[1];
    param_5[2] = param_3[2];
    param_5[3] = param_3[3];
  }
  if (*(char *)(param_2 + 1) == '\0') {
    fVar1 = -*param_3;
    fVar2 = -param_3[1];
    fVar3 = -param_3[2];
    param_5[4] = fVar2 * *(float *)(param_2 + 0x60) + fVar1 * *(float *)(param_2 + 0x50) +
                 fVar3 * *(float *)(param_2 + 0x70);
    param_5[5] = *(float *)(param_2 + 0x74) * fVar3 +
                 *(float *)(param_2 + 0x54) * fVar1 + *(float *)(param_2 + 100) * fVar2;
    param_5[6] = fVar3 * *(float *)(param_2 + 0x78) +
                 *(float *)(param_2 + 0x68) * fVar2 + *(float *)(param_2 + 0x58) * fVar1;
  }
  else {
    param_5[4] = -*param_3;
    param_5[5] = -param_3[1];
    param_5[6] = -param_3[2];
    fVar4 = -param_3[3];
  }
  param_5[7] = fVar4;
  param_5[3] = param_4 / (*(float *)(param_2 + 0x30) * param_5[4] * param_5[4] +
                          *(float *)(param_1 + 0x30) * *param_5 * *param_5 +
                          *(float *)(param_2 + 0x34) * param_5[5] * param_5[5] +
                          *(float *)(param_1 + 0x34) * param_5[1] * param_5[1] +
                          *(float *)(param_2 + 0x38) * param_5[6] * param_5[6] +
                          *(float *)(param_1 + 0x38) * param_5[2] * param_5[2] + 1.1920929e-07);
  return;
}



// ===== 00be2290 FUN_00be2290

void FUN_00be2290(float *param_1,float *param_2,int param_3,undefined4 *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  int local_90;
  
  iVar5 = *(int *)(param_3 + 0x30);
  iVar6 = *(int *)(param_3 + 0x34);
  pfVar15 = (float *)&DAT_01164204;
  local_90 = 3;
  pfVar14 = (float *)*param_4 + 5;
  pfVar16 = (float *)*param_4;
  while( true ) {
    fVar3 = *(float *)(param_3 + 0x20);
    fVar4 = *(float *)(param_3 + 0x1c);
    *pfVar16 = pfVar15[-1];
    pfVar14[-4] = *pfVar15;
    pfVar14[-3] = pfVar15[1];
    pfVar14[-2] = pfVar15[2];
    fVar7 = *param_1 - *(float *)(iVar5 + 0x40);
    fVar8 = param_1[1] - *(float *)(iVar5 + 0x44);
    fVar9 = param_1[2] - *(float *)(iVar5 + 0x48);
    fVar10 = *param_2 - *(float *)(iVar6 + 0x40);
    fVar11 = param_2[1] - *(float *)(iVar6 + 0x44);
    fVar12 = param_2[2] - *(float *)(iVar6 + 0x48);
    fVar13 = fVar8 * pfVar15[1] - fVar9 * *pfVar15;
    fVar9 = fVar9 * pfVar15[-1] - fVar7 * pfVar15[1];
    fVar7 = fVar7 * *pfVar15 - pfVar15[-1] * fVar8;
    if (*(char *)(iVar5 + 1) == '\0') {
      pfVar14[-1] = fVar13 * *(float *)(iVar5 + 0x50) + fVar9 * *(float *)(iVar5 + 0x60) +
                    fVar7 * *(float *)(iVar5 + 0x70);
      *pfVar14 = *(float *)(iVar5 + 0x74) * fVar7 +
                 *(float *)(iVar5 + 100) * fVar9 + *(float *)(iVar5 + 0x54) * fVar13;
      fVar7 = fVar13 * *(float *)(iVar5 + 0x58) + *(float *)(iVar5 + 0x68) * fVar9 +
              *(float *)(iVar5 + 0x78) * fVar7;
    }
    else {
      pfVar14[-1] = fVar13;
      *pfVar14 = fVar9;
    }
    pfVar14[1] = fVar7;
    pfVar14[2] = 0.0;
    fVar7 = fVar12 * *pfVar15 - fVar11 * pfVar15[1];
    fVar9 = fVar10 * pfVar15[1] - pfVar15[-1] * fVar12;
    fVar8 = pfVar15[-1] * fVar11 - fVar10 * *pfVar15;
    if (*(char *)(iVar6 + 1) == '\0') {
      pfVar14[3] = fVar9 * *(float *)(iVar6 + 0x60) + fVar7 * *(float *)(iVar6 + 0x50) +
                   fVar8 * *(float *)(iVar6 + 0x70);
      pfVar14[4] = *(float *)(iVar6 + 0x74) * fVar8 +
                   *(float *)(iVar6 + 0x54) * fVar7 + *(float *)(iVar6 + 100) * fVar9;
      fVar8 = fVar8 * *(float *)(iVar6 + 0x78) +
              *(float *)(iVar6 + 0x68) * fVar9 + *(float *)(iVar6 + 0x58) * fVar7;
    }
    else {
      pfVar14[3] = fVar7;
      pfVar14[4] = fVar9;
    }
    pfVar14[5] = fVar8;
    pfVar14[6] = 0.0;
    fVar7 = *(float *)(iVar6 + 0x34) * pfVar14[4] * pfVar14[4] +
            *pfVar14 * *pfVar14 * *(float *)(iVar5 + 0x34) +
            *(float *)(iVar6 + 0x30) * pfVar14[3] * pfVar14[3] +
            *(float *)(iVar5 + 0x30) * pfVar14[-1] * pfVar14[-1] +
            pfVar14[5] * pfVar14[5] * *(float *)(iVar6 + 0x38) +
// ===== 00bf2360 FUN_00bf2360

float10 FUN_00bf2360(float *param_1,int param_2,int param_3)

{
  return (float10)(param_1[7] -
                  (*(float *)(param_3 + 0x24) * param_1[5] + *(float *)(param_2 + 0x24) * param_1[1]
                   + *(float *)(param_3 + 0x20) * param_1[4] + *param_1 * *(float *)(param_2 + 0x20)
                  + *(float *)(param_3 + 0x28) * param_1[6] +
                    *(float *)(param_2 + 0x28) * param_1[2]));
}



// ===== 00c0af80 FUN_00c0af80

void FUN_00c0af80(float *param_1,float *param_2,char param_3,float *param_4,char *param_5,
                 char *param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  byte bVar10;
  float *pfVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  
  if (param_6 == (char *)0x0) {
    param_6 = (char *)0xffffffff;
  }
joined_r0x00c0afa1:
  while( true ) {
    if (param_6 <= param_5) {
      return;
    }
    cVar4 = *param_5;
    if (cVar4 == '\0') break;
    if (cVar4 == '\x01') {
      fVar3 = *(float *)(param_5 + 0x10) - *(float *)(param_5 + 0x40);
      fVar5 = *(float *)(param_5 + 0x14) - *(float *)(param_5 + 0x44);
      fVar6 = *(float *)(param_5 + 0x18) - *(float *)(param_5 + 0x48);
      fVar7 = *(float *)(param_5 + 0x1c) - *(float *)(param_5 + 0x4c);
      local_80 = *(float *)(param_5 + 0x20) - *(float *)(param_5 + 0x50);
      local_7c = *(float *)(param_5 + 0x24) - *(float *)(param_5 + 0x54);
      local_78 = *(float *)(param_5 + 0x28) - *(float *)(param_5 + 0x58);
      fVar8 = *(float *)(param_5 + 0x2c) - *(float *)(param_5 + 0x5c);
      fVar2 = param_1[0xc];
      *(float *)(param_5 + 0x40) = *(float *)(param_5 + 0x40) + fVar3 * fVar2;
      *(float *)(param_5 + 0x44) = fVar5 * fVar2 + *(float *)(param_5 + 0x44);
      *(float *)(param_5 + 0x48) = *(float *)(param_5 + 0x48) + fVar6 * fVar2;
      *(float *)(param_5 + 0x4c) = *(float *)(param_5 + 0x4c) + fVar7 * fVar2;
      fVar2 = param_1[0xc];
      *(float *)(param_5 + 0x50) = fVar2 * local_80 + *(float *)(param_5 + 0x50);
      *(float *)(param_5 + 0x54) = fVar2 * local_7c + *(float *)(param_5 + 0x54);
      *(float *)(param_5 + 0x58) = local_78 * fVar2 + *(float *)(param_5 + 0x58);
      *(float *)(param_5 + 0x5c) = *(float *)(param_5 + 0x5c) + fVar8 * fVar2;
      if (param_3 == '\0') {
        local_80 = *(float *)(param_5 + 0x50) + local_80;
        local_7c = *(float *)(param_5 + 0x54) + local_7c;
        local_78 = *(float *)(param_5 + 0x58) + local_78;
        fVar8 = fVar8 + *(float *)(param_5 + 0x5c);
        fVar3 = *(float *)(param_5 + 0x40) + fVar3 + 0.0;
        fVar5 = *(float *)(param_5 + 0x44) + fVar5 + 0.0;
        fVar6 = fVar6 + *(float *)(param_5 + 0x48) + 0.0;
        fVar7 = *(float *)(param_5 + 0x4c) + fVar7 + 0.0;
      }
      else {
        *(float *)(param_5 + 0x40) = *(float *)(param_5 + 0x40) * *param_4;
        *(float *)(param_5 + 0x44) = *(float *)(param_5 + 0x44) * param_4[1];
        *(float *)(param_5 + 0x48) = *(float *)(param_5 + 0x48) * param_4[2];
        *(float *)(param_5 + 0x4c) = *(float *)(param_5 + 0x4c) * param_4[3];
        *(float *)(param_5 + 0x50) = *(float *)(param_5 + 0x50) * *param_4;
        *(float *)(param_5 + 0x54) = param_4[1] * *(float *)(param_5 + 0x54);
        *(float *)(param_5 + 0x58) = *(float *)(param_5 + 0x58) * param_4[2];
// ===== 00e9b6a0 FUN_00e9b6a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e9b6a0(void)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a07a;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)&local_c;
  ExceptionList = &local_c;
  FUN_00467360(0);
  local_4 = 0;
  _DAT_01957d0c = 0;
  _eh_vector_constructor_iterator_
            (&DAT_01957d14,0xc,0x1ff,(_func_void_void_ptr *)&LAB_007f4680,FUN_007f4650);
  FUN_0098982e(&LAB_00f01130,uVar1);
  ExceptionList = local_c;
  return;
}



