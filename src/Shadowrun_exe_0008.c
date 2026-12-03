// Ghidra decompile of Shadowrun.exe - chunk 8

// 004afd50  Anim::AnimStateEngine::vf16

void __thiscall
Anim::AnimStateEngine::vf16(AnimStateEngine *this,int param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  
  iVar4 = 0;
  if (*(int *)(this + 0x30) < 1) {
    return;
  }
  piVar5 = *(int **)(this + 0x2c);
  iVar6 = 0;
  while (iVar1 = *piVar5, *(int *)(iVar1 + 0x28) != param_2) {
    iVar4 = iVar4 + 1;
    piVar5 = piVar5 + 1;
    if (*(int *)(this + 0x30) <= iVar4) {
      return;
    }
  }
  piVar5 = *(int **)(iVar1 + 0x24);
  if (piVar5 != (int *)0x0) {
    cVar3 = Tree_IsAncestorOf(DAT_012779f4);
    if (cVar3 != '\0') {
      (**(code **)(*piVar5 + 0x88))(param_3,param_4,param_5);
      return;
    }
    cVar3 = Tree_IsAncestorOf(DAT_012779f0);
    if (cVar3 != '\0') {
      (**(code **)(*piVar5 + 0x88))(param_3,param_4,0);
      if (param_2 == 0) {
        return;
      }
      if (piVar5[0xb] < 1) {
        return;
      }
      piVar7 = piVar5 + 2;
      do {
        iVar4 = *(int *)(*piVar7 + 8);
        if ((iVar4 != 0) && (cVar3 = Tree_IsAncestorOf(DAT_01277a58), cVar3 != '\0')) {
          *(int *)(iVar4 + 0x98) = param_2;
        }
        iVar6 = iVar6 + 1;
        piVar7 = piVar7 + 1;
      } while (iVar6 < piVar5[0xb]);
      return;
    }
    cVar3 = Tree_IsAncestorOf(DAT_012779ec);
    if (cVar3 != '\0') {
      (**(code **)(*piVar5 + 0x88))(param_3,0,0);
      return;
    }
    cVar3 = Tree_IsAncestorOf(DAT_01277a5c);
    if (cVar3 != '\0') {
      (**(code **)(*piVar5 + 0x78))(param_3);
      return;
    }
    cVar3 = Tree_IsAncestorOf(DAT_01277a28);
    if (cVar3 != '\0') {
      piVar5[0xc] = (int)param_3;
      if (param_4 == 0) {
        return;
      }
      param_2 = 0;
      if (piVar5[8] < 1) {
        return;
      }
      param_3 = piVar5 + 2;
      do {
        piVar7 = *(int **)(*param_3 + 8);
        cVar3 = Tree_IsAncestorOf(DAT_012779ec);
        if (((cVar3 != '\0') && ((**(code **)(*piVar7 + 0x88))(param_4,0,0), param_5 != 0)) &&
           (iVar4 = 0, 0 < piVar7[0xb])) {
          piVar8 = piVar7 + 2;
          do {
            piVar2 = *(int **)(*piVar8 + 8);
            cVar3 = Tree_IsAncestorOf(DAT_012779e8);
            if (cVar3 != '\0') {
              (**(code **)(*piVar2 + 0x88))(param_5,0,0);
            }
            iVar4 = iVar4 + 1;
            piVar8 = piVar8 + 1;
          } while (iVar4 < piVar7[0xb]);
        }
        cVar3 = Tree_IsAncestorOf(DAT_012779f0);
        if (cVar3 != '\0') {
          (**(code **)(*piVar7 + 0x88))(param_4,param_5,0);
        }
        param_3 = param_3 + 1;
        param_2 = param_2 + 1;
      } while (param_2 < piVar5[8]);
      return;
    }
  }
  iVar4 = *(int *)(iVar1 + 0x24);
  if ((iVar4 != 0) && (cVar3 = Tree_IsAncestorOf(DAT_01277a58), cVar3 != '\0')) {
    *(int **)(iVar4 + 0x98) = param_3;
  }
  return;
}



// 004affe0  Anim::AnimStateEngine::vf17

void __thiscall
Anim::AnimStateEngine::vf17
          (AnimStateEngine *this,int param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  code *pcVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  iVar4 = 0;
  if (*(int *)(this + 0x30) < 1) {
    return;
  }
  piVar6 = *(int **)(this + 0x2c);
  while (iVar1 = *piVar6, *(int *)(iVar1 + 0x28) != param_2) {
    iVar4 = iVar4 + 1;
    piVar6 = piVar6 + 1;
    if (*(int *)(this + 0x30) <= iVar4) {
      return;
    }
  }
  piVar6 = *(int **)(iVar1 + 0x24);
  if (piVar6 == (int *)0x0) goto LAB_004b026f;
  cVar3 = Tree_IsAncestorOf(DAT_012779c0);
  if (cVar3 != '\0') {
    piVar8 = *(int **)piVar6[2];
    if ((piVar8 != (int *)0x0) && (cVar3 = Tree_IsAncestorOf(DAT_012779e8), cVar3 != '\0')) {
      (**(code **)(*piVar8 + 0x88))(param_3,param_4,0);
    }
    iVar4 = piVar6[3];
    if (iVar4 == 2) {
      piVar8 = *(int **)(piVar6[2] + 4);
      if ((piVar8 != (int *)0x0) && (cVar3 = Tree_IsAncestorOf(DAT_012779e8), cVar3 != '\0')) {
        pcVar7 = *(code **)(*piVar8 + 0x88);
        uVar5 = param_5;
        uVar9 = param_6;
        uVar10 = param_7;
LAB_004b01b2:
        (*pcVar7)(uVar5,uVar9,uVar10);
      }
    }
    else if (iVar4 == 3) {
      piVar8 = *(int **)(piVar6[2] + 4);
      if ((piVar8 != (int *)0x0) && (cVar3 = Tree_IsAncestorOf(DAT_012779e8), cVar3 != '\0')) {
        (**(code **)(*piVar8 + 0x88))(param_5,param_7,0);
      }
      piVar8 = *(int **)(piVar6[2] + 8);
      if ((piVar8 != (int *)0x0) && (cVar3 = Tree_IsAncestorOf(DAT_012779e8), cVar3 != '\0')) {
        uVar5 = param_6;
LAB_004b01a5:
        pcVar7 = *(code **)(*piVar8 + 0x88);
        uVar10 = 0;
        uVar9 = 0;
        goto LAB_004b01b2;
      }
    }
    else if (iVar4 == 4) {
      piVar8 = *(int **)(piVar6[2] + 4);
      if ((piVar8 != (int *)0x0) && (cVar3 = Tree_IsAncestorOf(DAT_012779e8), cVar3 != '\0')) {
        (**(code **)(*piVar8 + 0x88))(param_5,0,0);
      }
      piVar8 = *(int **)(piVar6[2] + 8);
      if ((piVar8 != (int *)0x0) && (cVar3 = Tree_IsAncestorOf(DAT_012779e8), cVar3 != '\0')) {
        (**(code **)(*piVar8 + 0x88))(param_6,0,0);
      }
      piVar8 = *(int **)(piVar6[2] + 0xc);
      if ((piVar8 != (int *)0x0) && (cVar3 = Tree_IsAncestorOf(DAT_012779e8), cVar3 != '\0')) {
        uVar5 = param_7;
        goto LAB_004b01a5;
      }
    }
  }
  cVar3 = Tree_IsAncestorOf(DAT_012779e8);
  if (cVar3 != '\0') {
    cVar3 = Tree_IsAncestorOf(DAT_012779f0);
    if (cVar3 != '\0') {
      (**(code **)(*piVar6 + 0x88))(param_3,param_4,0);
    }
    cVar3 = Tree_IsAncestorOf(DAT_012779ec);
    if (cVar3 != '\0') {
      (**(code **)(*piVar6 + 0x88))(param_3,0,0);
    }
    iVar4 = 0;
    if (0 < piVar6[0xb]) {
      piVar8 = piVar6 + 2;
      do {
        piVar2 = *(int **)(*piVar8 + 8);
        cVar3 = Tree_IsAncestorOf(DAT_012779e8);
        if (cVar3 != '\0') {
          (**(code **)(*piVar2 + 0x88))(param_4,0,0);
        }
        iVar4 = iVar4 + 1;
        piVar8 = piVar8 + 1;
      } while (iVar4 < piVar6[0xb]);
    }
  }
LAB_004b026f:
  cVar3 = Tree_IsAncestorOf(DAT_012779bc);
  if (cVar3 != '\0') {
    piVar6 = (int *)**(int **)(iVar1 + 0x3c);
    if ((piVar6 != (int *)0x0) && (cVar3 = Tree_IsAncestorOf(DAT_012779e8), cVar3 != '\0')) {
      (**(code **)(*piVar6 + 0x88))(param_3,param_4,0);
    }
    iVar4 = *(int *)(iVar1 + 0x40);
    if (iVar4 == 2) {
      piVar6 = *(int **)(*(int *)(iVar1 + 0x3c) + 4);
      if ((piVar6 != (int *)0x0) && (cVar3 = Tree_IsAncestorOf(DAT_012779e8), cVar3 != '\0')) {
        (**(code **)(*piVar6 + 0x88))(param_5,param_6,param_7);
        return;
      }
    }
    else {
      if (iVar4 == 3) {
        piVar6 = *(int **)(*(int *)(iVar1 + 0x3c) + 4);
        if ((piVar6 != (int *)0x0) && (cVar3 = Tree_IsAncestorOf(DAT_012779e8), cVar3 != '\0')) {
          (**(code **)(*piVar6 + 0x88))(param_5,param_7,0);
        }
        piVar6 = *(int **)(*(int *)(iVar1 + 0x3c) + 8);
        if (piVar6 == (int *)0x0) {
          return;
        }
        cVar3 = Tree_IsAncestorOf(DAT_012779e8);
        if (cVar3 == '\0') {
          return;
        }
      }
      else {
        if (iVar4 != 4) {
          return;
        }
        piVar6 = *(int **)(*(int *)(iVar1 + 0x3c) + 4);
        if ((piVar6 != (int *)0x0) && (cVar3 = Tree_IsAncestorOf(DAT_012779e8), cVar3 != '\0')) {
          (**(code **)(*piVar6 + 0x88))(param_5,0,0);
        }
        piVar6 = *(int **)(*(int *)(iVar1 + 0x3c) + 8);
        if ((piVar6 != (int *)0x0) && (cVar3 = Tree_IsAncestorOf(DAT_012779e8), cVar3 != '\0')) {
          (**(code **)(*piVar6 + 0x88))(param_6,0,0);
        }
        piVar6 = *(int **)(*(int *)(iVar1 + 0x3c) + 0xc);
        if (piVar6 == (int *)0x0) {
          return;
        }
        cVar3 = Tree_IsAncestorOf(DAT_012779e8);
        if (cVar3 == '\0') {
          return;
        }
        param_6 = param_7;
      }
      (**(code **)(*piVar6 + 0x88))(param_6,0,0);
    }
  }
  return;
}



// 004b0420  Anim::AnimStateEngine::vf18

void __thiscall
Anim::AnimStateEngine::vf18(AnimStateEngine *this,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (0 < *(int *)(this + 0x38)) {
    while (iVar1 = *(int *)(*(int *)(this + 0x34) + iVar5 * 4), iVar1 == 0) {
LAB_004b048c:
      iVar5 = iVar5 + 1;
      if (*(int *)(this + 0x38) <= iVar5) {
        return;
      }
    }
    iVar3 = FUN_004a4640();
    iVar4 = Chain_GetRootValue();
    if (((param_2 != -3) || (iVar3 == 0)) || (*(int *)(iVar3 + 0x28) != param_3)) {
      if (param_3 == -3) {
        if (iVar4 == 0) goto LAB_004b048c;
        if (*(int *)(iVar4 + 0x28) == param_2) goto LAB_004b049c;
      }
      if (((iVar4 == 0) || (*(int *)(iVar4 + 0x28) != param_2)) ||
         ((iVar3 == 0 || (*(int *)(iVar3 + 0x28) != param_3)))) goto LAB_004b048c;
    }
LAB_004b049c:
    iVar5 = *(int *)(iVar1 + 0x38);
    if (iVar5 != 0) {
      cVar2 = Tree_IsAncestorOf(DAT_01277a28);
      if (cVar2 != '\0') {
        *(undefined4 *)(iVar5 + 0x30) = param_4;
        return;
      }
      cVar2 = Tree_IsAncestorOf(DAT_01277a58);
      if (cVar2 != '\0') {
        *(undefined4 *)(iVar5 + 0x98) = param_4;
      }
    }
  }
  return;
}



// 004b04f0  Anim::AnimStateEngine::vf1D

void __thiscall Anim::AnimStateEngine::vf1D(AnimStateEngine *this,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x54) != -1) {
    (**(code **)(*(int *)this + 0x84))();
  }
  piVar1 = *(int **)(this + 100);
  if (piVar1 == (int *)0x0) {
    if (*(int **)(this + 0x60) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x60) + 0x38))(param_2);
    }
  }
  else {
    (**(code **)(*piVar1 + 0x38))(param_2);
    if (piVar1[9] == 6) {
      (**(code **)(*piVar1 + 0x7c))();
      uVar3 = FUN_004a4640();
      *(undefined4 *)(this + 0x60) = uVar3;
      (**(code **)(*piVar1 + 0x74))(uVar3);
      *(undefined4 *)(this + 100) = 0;
      cVar2 = FUN_004a3a40();
      if (cVar2 == '\0') {
        (**(code **)(**(int **)(this + 0x60) + 0x3c))();
      }
      (**(code **)(**(int **)(this + 0x60) + 0x38))(this);
      return;
    }
  }
  return;
}



// 004b05c0  Obj_IsInActiveSlot

/* AI name (med): checks handle state and active index */

undefined4 Obj_IsInActiveSlot(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (((*(int *)(in_ECX + 0x60) != 0) && (*(int *)(in_ECX + 100) == 0)) &&
     (*(int *)(*(int *)(in_ECX + 0x60) + 0x24) != 0)) {
    cVar1 = Tree_IsAncestorOf(DAT_01277a64);
    if (cVar1 != '\0') {
      iVar2 = Obj_GetActiveIndex();
      if ((iVar2 == -1) || (iVar2 == *(int *)(*(int *)(in_ECX + 0x60) + 0x28))) {
        return 1;
      }
    }
  }
  return 0;
}



// 004b0610  Obj_GetActiveFlagByte

/* AI guess (low): Class_GetStateFlagByte - checks state and returns flag byte
   AI guess (low): Obj_GetActiveFlagByte - Checks state and returns flag byte
   AI name (med): checks ancestor state, returns flag byte 0x84 */

uint Obj_GetActiveFlagByte(void)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x60);
  if (((uVar2 != 0) && (*(int *)(in_ECX + 100) == 0)) &&
     (piVar1 = (int *)(uVar2 + 0x24), uVar2 = 0, *piVar1 != 0)) {
    uVar2 = Tree_IsAncestorOf(DAT_01277a64);
    if ((char)uVar2 != '\0') {
      uVar2 = Obj_GetActiveIndex();
      if ((uVar2 == 0xffffffff) || (uVar2 == *(uint *)(*(int *)(in_ECX + 0x60) + 0x28))) {
        return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x60) >> 8),
                        *(undefined1 *)(*(int *)(*(int *)(in_ECX + 0x60) + 0x24) + 0x84));
      }
    }
  }
  return uVar2 & 0xffffff00;
}



// 004b0660  Table_FindByKeyAt28

/* AI name (med): Linear search matching key at offset 0x28 */

int Table_FindByKeyAt28(int param_1)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x30)) {
    piVar1 = *(int **)(in_ECX + 0x2c);
    do {
      if (*(int *)(*piVar1 + 0x28) == param_1) {
        return *piVar1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x30));
  }
  return 0;
}



// 004b0690  Anim::AnimStateEngine::vf04

void __thiscall Anim::AnimStateEngine::vf04(AnimStateEngine *this)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  *(undefined4 *)(this + 0x54) = 0xffffffff;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x58) = 0xffffffff;
  if (*(int **)(this + 100) != (int *)0x0) {
    (**(code **)(**(int **)(this + 100) + 0x74))(0);
    *(undefined4 *)(this + 100) = 0;
  }
  piVar1 = *(int **)(this + 0x60);
  if (piVar1 != (int *)0x0) {
    cVar2 = FUN_004a3a40();
    if (cVar2 != '\0') {
      (**(code **)(*piVar1 + 0x40))();
    }
    *(undefined4 *)(this + 0x60) = 0;
  }
  iVar3 = 0;
  if (0 < *(int *)(this + 0x30)) {
    do {
      piVar1 = *(int **)(*(int *)(*(int *)(this + 0x2c) + iVar3 * 4) + 0x24);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x50))();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(this + 0x30));
  }
  iVar3 = 0;
  if (0 < *(int *)(this + 0x38)) {
    do {
      piVar1 = *(int **)(*(int *)(*(int *)(this + 0x34) + iVar3 * 4) + 0x38);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x50))();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(this + 0x38));
  }
  iVar3 = 0;
  if (0 < *(int *)(this + 0x40)) {
    do {
      piVar1 = *(int **)(*(int *)(*(int *)(this + 0x3c) + iVar3 * 4) + 0x38);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x50))();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(this + 0x40));
  }
  iVar3 = 0;
  if (0 < *(int *)(this + 0x48)) {
    do {
      piVar1 = *(int **)(*(int *)(*(int *)(this + 0x44) + iVar3 * 4) + 0x38);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x50))();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(this + 0x48));
  }
  return;
}



// 004b0780  Anim::AnimStateEngine::vf14

int __thiscall
Anim::AnimStateEngine::vf14(AnimStateEngine *this,int param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int local_4;
  
  iVar3 = param_2;
  iVar5 = 0;
  if ((param_2 == 0) && (param_4 == 0)) {
    return 0;
  }
  bVar7 = param_2 != 0;
  iVar1 = *(int *)(param_3 + 0x28);
  local_4 = 0;
  param_2 = -3;
  if (bVar7) {
    cVar2 = Tree_IsAncestorOf(DAT_012779d4);
    if (cVar2 == '\0') {
      iVar3 = FUN_004a4640();
      param_2 = *(int *)(iVar3 + 0x28);
    }
    else {
      param_2 = *(int *)(iVar3 + 0x28);
    }
  }
  if (param_4 == 0) {
    this = this + 0x34;
  }
  else {
    this = this + 0x3c;
  }
  if (*(int *)(this + 4) < 1) {
    return 0;
  }
  do {
    iVar3 = *(int *)(*(int *)this + iVar5 * 4);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x34) == param_4)) {
      iVar6 = -3;
      iVar4 = FUN_004a4640();
      if (iVar4 != 0) {
        iVar6 = *(int *)(iVar3 + 0x28);
      }
      if (iVar6 == iVar1) {
        iVar6 = *(int *)(iVar3 + 0x2c);
        cVar2 = Obj_GetFlagChained();
        if (cVar2 == '\0') {
          if (iVar6 == param_2) {
            return iVar3;
          }
        }
        else {
          local_4 = iVar3;
        }
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < *(int *)(this + 4));
  return local_4;
}



// 004b09c0  Vector_EnsureIndexCapacity

/* AI name (med): Grows pointer array so index is valid */

void Vector_EnsureIndexCapacity(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  
  if ((in_ECX[1] <= param_1) && (uVar1 = param_1 + 1, uVar1 != in_ECX[1])) {
    if (0 < (int)uVar1) {
      iVar3 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
      if (*in_ECX != 0) {
        uVar2 = in_ECX[1];
        if ((int)uVar1 < in_ECX[1]) {
          uVar2 = uVar1;
        }
        while (uVar2 != 0) {
          *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) = *(undefined4 *)(*in_ECX + -4 + uVar2 * 4);
          uVar2 = uVar2 - 1;
        }
        Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
      }
      *in_ECX = iVar3;
      in_ECX[1] = uVar1;
      return;
    }
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
    *in_ECX = 0;
    in_ECX[1] = uVar1;
  }
  return;
}



// 004b0bb0  Anim::AnimStateEngine::ctor_dtor

AnimStateEngine * __thiscall
Anim::AnimStateEngine::ctor_dtor(AnimStateEngine *this,undefined4 param_2)

{
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  this[0x50] = (AnimStateEngine)0x0;
  this[0x51] = (AnimStateEngine)0x0;
  this[0x52] = (AnimStateEngine)0x0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  this[0x68] = (AnimStateEngine)0x0;
  this[0x69] = (AnimStateEngine)0x0;
  this[0x6a] = (AnimStateEngine)0x0;
  *(undefined4 *)(this + 0x5c) = 0;
  this[0x18] = (AnimStateEngine)0x0;
  *(undefined4 *)(this + 0x58) = 0xffffffff;
  *(undefined4 *)(this + 0x6c) = 0xffffffff;
  this[0x6b] = (AnimStateEngine)0x1;
  *(undefined4 *)(this + 0x54) = 0xffffffff;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  return this;
}



// 004b0c20  Anim::AnimStateEngine::vf0E

void __thiscall Anim::AnimStateEngine::vf0E(void)

{
  return;
}



// 004b0c30  Anim::AnimStateEngine::vf0F

void __thiscall Anim::AnimStateEngine::vf0F(void)

{
  return;
}



// 004b0c40  Anim::AnimStateEngine::vf22

undefined1 __thiscall Anim::AnimStateEngine::vf22(void)

{
  return 0;
}



// 004b0c50  Anim::AnimStateEngine::ctor_dtor

void __thiscall Anim::AnimStateEngine::ctor_dtor(AnimStateEngine *this)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x44) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x44),DAT_011e86d8);
  }
  if (*(int *)(this + 0x3c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x3c),DAT_011e86d8);
  }
  if (*(int *)(this + 0x34) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x34),DAT_011e86d8);
  }
  if (*(int *)(this + 0x2c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x2c),DAT_011e86d8);
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 004b0cc0  Anim::AnimStateEngine::vf12

undefined4 * __thiscall
Anim::AnimStateEngine::vf12(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e31e59;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *param_2 = 0;
  local_4 = 0;
  IntToWString(param_2,param_3,uVar1);
  ExceptionList = local_c;
  return param_2;
}



// 004b0d20  Anim::AnimStateEngine::vf13

undefined4 * __thiscall
Anim::AnimStateEngine::vf13(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e31e99;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *param_2 = 0;
  local_4 = 0;
  IntToWString(param_2,param_3,uVar1);
  ExceptionList = local_c;
  return param_2;
}



// 004b0d80  Node_DispatchToChildren

/* AI name (med): walks child arrays calling vtable update slot */

void Node_DispatchToChildren(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  int iStack_4;
  
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x30)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x2c) + iVar5 * 4);
      if (*(int **)(iVar1 + 0x24) == (int *)0x0) {
        cVar2 = Tree_IsAncestorOf(DAT_012779bc);
        if ((cVar2 != '\0') && (0 < *(int *)(iVar1 + 0x40))) {
          iVar4 = 0;
          do {
            piVar3 = *(int **)(*(int *)(iVar1 + 0x3c) + iVar4 * 4);
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 0x30))(param_1,param_2,param_3);
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(iVar1 + 0x40));
        }
      }
      else {
        (**(code **)(**(int **)(iVar1 + 0x24) + 0x30))(param_1,param_2,param_3);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x30));
  }
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    do {
      iVar5 = *(int *)(*(int *)(in_ECX + 0x34) + local_8 * 4);
      if (*(int **)(iVar5 + 0x38) != (int *)0x0) {
        (**(code **)(**(int **)(iVar5 + 0x38) + 0x30))(param_1,param_2,param_3);
      }
      iVar1 = *(int *)(in_ECX + 0x30);
      iVar4 = 0;
      if (0 < iVar1) {
        piVar3 = *(int **)(in_ECX + 0x2c);
        do {
          iStack_4 = *piVar3;
          if (*(int *)(iStack_4 + 0x28) == *(int *)(iVar5 + 0x28)) goto LAB_004b0e6d;
          iVar4 = iVar4 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar4 < iVar1);
      }
      iStack_4 = 0;
LAB_004b0e6d:
      iVar4 = 0;
      if (0 < iVar1) {
        piVar3 = *(int **)(in_ECX + 0x2c);
        do {
          iVar6 = *piVar3;
          if (*(int *)(iVar6 + 0x28) == *(int *)(iVar5 + 0x2c)) goto LAB_004b0e93;
          iVar4 = iVar4 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar4 < iVar1);
      }
      iVar6 = 0;
LAB_004b0e93:
      ObjectApply_Dispatch(iVar6,iStack_4);
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(in_ECX + 0x38));
  }
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0x40)) {
    do {
      iVar5 = *(int *)(*(int *)(in_ECX + 0x3c) + local_8 * 4);
      if (*(int **)(iVar5 + 0x38) != (int *)0x0) {
        (**(code **)(**(int **)(iVar5 + 0x38) + 0x30))(param_1,param_2,param_3);
      }
      iVar1 = *(int *)(in_ECX + 0x30);
      iVar4 = 0;
      if (0 < iVar1) {
        piVar3 = *(int **)(in_ECX + 0x2c);
        do {
          iStack_4 = *piVar3;
          if (*(int *)(iStack_4 + 0x28) == *(int *)(iVar5 + 0x28)) goto LAB_004b0f1d;
          iVar4 = iVar4 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar4 < iVar1);
      }
      iStack_4 = 0;
LAB_004b0f1d:
      iVar4 = 0;
      if (0 < iVar1) {
        piVar3 = *(int **)(in_ECX + 0x2c);
        do {
          iVar6 = *piVar3;
          if (*(int *)(iVar6 + 0x28) == *(int *)(iVar5 + 0x2c)) goto LAB_004b0f43;
          iVar4 = iVar4 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar4 < iVar1);
      }
      iVar6 = 0;
LAB_004b0f43:
      ObjectApply_Dispatch(iVar6,iStack_4);
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(in_ECX + 0x40));
  }
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0x48)) {
    do {
      iVar5 = *(int *)(*(int *)(in_ECX + 0x44) + local_8 * 4);
      if (*(int **)(iVar5 + 0x38) != (int *)0x0) {
        (**(code **)(**(int **)(iVar5 + 0x38) + 0x30))(param_1,param_2,param_3);
      }
      iVar1 = *(int *)(in_ECX + 0x30);
      iVar4 = 0;
      if (0 < iVar1) {
        piVar3 = *(int **)(in_ECX + 0x2c);
        do {
          iStack_4 = *piVar3;
          if (*(int *)(iStack_4 + 0x28) == *(int *)(iVar5 + 0x28)) goto LAB_004b0fc9;
          iVar4 = iVar4 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar4 < iVar1);
      }
      iStack_4 = 0;
LAB_004b0fc9:
      iVar4 = 0;
      if (0 < iVar1) {
        piVar3 = *(int **)(in_ECX + 0x2c);
        do {
          iVar6 = *piVar3;
          if (*(int *)(iVar6 + 0x28) == *(int *)(iVar5 + 0x2c)) goto LAB_004b0fe8;
          iVar4 = iVar4 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar4 < iVar1);
      }
      iVar6 = 0;
LAB_004b0fe8:
      ObjectApply_Dispatch(iVar6,iStack_4);
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(in_ECX + 0x48));
  }
  return;
}



// 004b1030  Anim::AnimStateEngine::vf01

void __thiscall
Anim::AnimStateEngine::vf01(AnimStateEngine *this,int *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_EBP;
  uint unaff_ESI;
  undefined1 uStack00000000;
  undefined ***pppuStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  uint local_10;
  undefined4 uStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  iVar3 = param_4;
  uStack_24 = DAT_01277a2c;
  piStack_28 = (int *)param_3;
  pppuStack_2c = (undefined ***)0x4b1051;
  uStack_24 = (undefined **)Table_FindIndexBinary();
  piStack_28 = param_2;
  pppuStack_2c = (undefined ***)0x4b105e;
  Stub_NoOp_46d8a0();
  if (*(int *)(iVar3 + 0xc) < 1) {
    uStack_24 = (undefined **)0x4;
    piStack_28 = &param_3;
    pppuStack_2c = (undefined ***)0x4b107a;
    (**(code **)(*param_2 + 0x18))();
    if (_uStack00000000 != *(uint *)(this + 0x30)) {
      if ((int)_uStack00000000 < 1) {
        pppuStack_2c = (undefined ***)DAT_011e86d8;
        Mem_FreeOrRelease(*(undefined4 *)(this + 0x2c));
        *(undefined4 *)(this + 0x2c) = 0;
      }
      else {
        pppuStack_2c = &DAT_011e86e0;
        iVar3 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)_uStack00000000 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)_uStack00000000 * 4));
        if (*(int *)(this + 0x2c) != 0) {
          uVar1 = *(uint *)(this + 0x30);
          if ((int)_uStack00000000 < (int)*(uint *)(this + 0x30)) {
            uVar1 = _uStack00000000;
          }
          while (uVar1 != 0) {
            *(undefined4 *)(iVar3 + (uVar1 - 1) * 4) =
                 *(undefined4 *)(*(int *)(this + 0x2c) + -4 + uVar1 * 4);
            uVar1 = uVar1 - 1;
          }
          pppuStack_2c = (undefined ***)DAT_011e86d8;
          Mem_FreeOrRelease(*(undefined4 *)(this + 0x2c));
        }
        *(int *)(this + 0x2c) = iVar3;
      }
      *(uint *)(this + 0x30) = _uStack00000000;
    }
    iVar3 = 0;
    if (0 < (int)_uStack00000000) {
      do {
        pppuStack_2c = *(undefined ****)(this + 0x4c);
        w_TlsSetValue();
        pppuStack_2c = (undefined ***)DAT_012779d4;
        iVar4 = Archive_CreateClassInstance(param_2,param_2);
        pppuStack_2c = (undefined ***)0x0;
        w_TlsSetValue();
        *(int *)(*(int *)(this + 0x2c) + iVar3 * 4) = iVar4;
        iVar3 = iVar3 + 1;
        *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(this + 4);
      } while (iVar3 < (int)_uStack00000000);
    }
    pppuStack_2c = (undefined ***)0x4;
    (**(code **)(*param_2 + 0x18))(&uStack00000000);
    uVar1 = uStack_8;
    if (uStack_8 != *(uint *)(this + 0x38)) {
      if ((int)uStack_8 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 0x34),DAT_011e86d8);
        *(undefined4 *)(this + 0x34) = 0;
      }
      else {
        iVar3 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)uStack_8 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uStack_8 * 4),DAT_011e86e0);
        if (iVar3 == 0) {
          std::exception::exception
                    ((exception *)((int)register0x00000010 + -0x1c),&PTR_s_bad_allocation_010f177c,1
                    );
                    /* WARNING: Subroutine does not return */
          _CxxThrowException((void *)((int)register0x00000010 + -0x1c),(ThrowInfo *)&DAT_01050758);
        }
        if (*(int *)(this + 0x34) != 0) {
          uVar2 = *(uint *)(this + 0x38);
          if ((int)uVar1 < (int)*(uint *)(this + 0x38)) {
            uVar2 = uVar1;
          }
          while (uVar2 != 0) {
            *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) =
                 *(undefined4 *)(*(int *)(this + 0x34) + -4 + uVar2 * 4);
            uVar2 = uVar2 - 1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(this + 0x34),DAT_011e86d8);
        }
        *(int *)(this + 0x34) = iVar3;
      }
      *(uint *)(this + 0x38) = uVar1;
    }
    iVar3 = 0;
    if (0 < (int)uStack_8) {
      do {
        w_TlsSetValue(*(undefined4 *)(this + 0x4c));
        iVar4 = Archive_CreateClassInstance(param_2,uStack_4,DAT_012779d8);
        w_TlsSetValue(0);
        *(int *)(*(int *)(this + 0x34) + iVar3 * 4) = iVar4;
        iVar3 = iVar3 + 1;
        *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(this + 4);
      } while (iVar3 < (int)uStack_8);
    }
    (**(code **)(*param_2 + 0x18))(&uStack_8,4);
    uVar1 = local_10;
    if (local_10 != *(uint *)(this + 0x40)) {
      if ((int)local_10 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 0x3c),DAT_011e86d8);
        *(undefined4 *)(this + 0x3c) = 0;
      }
      else {
        iVar3 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)local_10 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)local_10 * 4),DAT_011e86e0);
        if (iVar3 == 0) {
          std::exception::exception((exception *)&uStack_24,&PTR_s_bad_allocation_010f177c,1);
          uStack_24 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&uStack_24,(ThrowInfo *)&DAT_01050758);
        }
        if (*(int *)(this + 0x3c) != 0) {
          uVar2 = *(uint *)(this + 0x40);
          if ((int)uVar1 < (int)*(uint *)(this + 0x40)) {
            uVar2 = uVar1;
          }
          while (uVar2 != 0) {
            *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) =
                 *(undefined4 *)(*(int *)(this + 0x3c) + -4 + uVar2 * 4);
            uVar2 = uVar2 - 1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(this + 0x3c),DAT_011e86d8);
        }
        *(int *)(this + 0x3c) = iVar3;
      }
      *(uint *)(this + 0x40) = uVar1;
    }
    iVar3 = 0;
    if (0 < (int)local_10) {
      do {
        w_TlsSetValue(*(undefined4 *)(this + 0x4c));
        iVar4 = Archive_CreateClassInstance(param_2,uStack_c,DAT_012779d8);
        w_TlsSetValue(0);
        *(int *)(*(int *)(this + 0x3c) + iVar3 * 4) = iVar4;
        iVar3 = iVar3 + 1;
        *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(this + 4);
      } while (iVar3 < (int)local_10);
    }
    (**(code **)(*param_2 + 0x18))(&local_10,4);
    if (unaff_ESI != *(uint *)(this + 0x48)) {
      if ((int)unaff_ESI < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 0x44),DAT_011e86d8);
        *(undefined4 *)(this + 0x44) = 0;
      }
      else {
        iVar3 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)unaff_ESI * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)unaff_ESI * 4),DAT_011e86e0);
        if (iVar3 == 0) {
          std::exception::exception((exception *)&pppuStack_2c,&PTR_s_bad_allocation_010f177c,1);
          pppuStack_2c = (undefined ***)std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&pppuStack_2c,(ThrowInfo *)&DAT_01050758);
        }
        if (*(int *)(this + 0x44) != 0) {
          uVar1 = *(uint *)(this + 0x48);
          if ((int)unaff_ESI < (int)*(uint *)(this + 0x48)) {
            uVar1 = unaff_ESI;
          }
          while (uVar1 != 0) {
            *(undefined4 *)(iVar3 + (uVar1 - 1) * 4) =
                 *(undefined4 *)(*(int *)(this + 0x44) + -4 + uVar1 * 4);
            uVar1 = uVar1 - 1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(this + 0x44),DAT_011e86d8);
        }
        *(int *)(this + 0x44) = iVar3;
      }
      *(uint *)(this + 0x48) = unaff_ESI;
    }
    iVar3 = 0;
    if (0 < (int)unaff_ESI) {
      do {
        w_TlsSetValue(*(undefined4 *)(this + 0x4c));
        iVar4 = Archive_CreateClassInstance(param_2,unaff_EBP,DAT_012779dc);
        w_TlsSetValue(0);
        *(int *)(*(int *)(this + 0x44) + iVar3 * 4) = iVar4;
        iVar3 = iVar3 + 1;
        *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(this + 4);
      } while (iVar3 < (int)unaff_ESI);
    }
  }
  return;
}



// 004b1480  Anim::AnimStateEngine::vf02

void __thiscall Anim::AnimStateEngine::vf02(AnimStateEngine *this,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uStack00000000;
  undefined1 auStackY_b8 [128];
  
  iVar1 = param_3;
  Serialize_WriteSizeWord(param_2);
  if (*(int *)(iVar1 + 0xc) < 1) {
    param_3 = *(int *)(this + 0x30);
    (**(code **)(*param_2 + 0x1c))(&param_3,4);
    iVar2 = 0;
    if (0 < *(int *)(this + 0x30)) {
      do {
        Archive_WriteSizedBlock(param_2,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(this + 0x30));
    }
    (**(code **)(*param_2 + 0x1c))(&uStack00000000,4);
    iVar2 = 0;
    if (0 < *(int *)(this + 0x38)) {
      do {
        Archive_WriteSizedBlock(param_2,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(this + 0x38));
    }
    (**(code **)(*param_2 + 0x1c))(auStackY_b8 + 0xb0,4);
    iVar2 = 0;
    if (0 < *(int *)(this + 0x40)) {
      do {
        Archive_WriteSizedBlock(param_2,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(this + 0x40));
    }
    (**(code **)(*param_2 + 0x1c))(auStackY_b8 + 0xa8,4);
    iVar2 = 0;
    if (0 < *(int *)(this + 0x48)) {
      do {
        Archive_WriteSizedBlock(param_2,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(this + 0x48));
    }
  }
  return;
}



// 004b1580  Anim::AnimStateEngine::vf1A

void __thiscall Anim::AnimStateEngine::vf1A(AnimStateEngine *this,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x54);
  if (iVar2 != param_2) {
    if (*(int *)(this + 100) != 0) {
      piVar1 = (int *)FUN_004a4640();
      iVar2 = (**(code **)(*piVar1 + 0x74))();
    }
    if ((iVar2 != param_2) && (*(int *)(this + 0x5c) == 0)) {
      iVar2 = Table_FindByKeyAt28(param_2);
      if (iVar2 != 0) {
        *(int *)(this + 0x54) = param_2;
        *(undefined4 *)(this + 0x5c) = 0;
      }
    }
  }
  return;
}



// 004b15d0  Anim::AnimStateEngine::vf1C

void __thiscall Anim::AnimStateEngine::vf1C(AnimStateEngine *this,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  undefined4 uVar6;
  
  iVar3 = 0;
  if (0 < *(int *)(this + 0x30)) {
    piVar5 = *(int **)(this + 0x2c);
    while (iVar4 = *piVar5, *(int *)(iVar4 + 0x28) != param_3) {
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
      if (*(int *)(this + 0x30) <= iVar3) {
        return;
      }
    }
    if ((*(int *)(this + 0x54) != -1) && (*(int *)(this + 0x5c) != 0)) {
      iVar3 = *(int *)(this + 0x60);
      iVar1 = *(int *)(this + 100);
      Table_FindByKeyAt28(*(int *)(this + 0x54));
      if (iVar1 == 0) {
        iVar4 = (**(code **)(*(int *)this + 0x50))(iVar3,iVar4,param_2);
        uVar6 = *(undefined4 *)(this + 0x5c);
      }
      else {
        iVar4 = (**(code **)(*(int *)this + 0x50))(iVar1,iVar4,param_2);
        uVar6 = *(undefined4 *)(this + 0x5c);
        iVar3 = iVar1;
      }
      piVar5 = (int *)(**(code **)(*(int *)this + 0x50))(iVar3,unaff_EBP,uVar6);
      if (iVar4 == 0) {
        return;
      }
      if ((piVar5 != (int *)0x0) && (cVar2 = (**(code **)(*piVar5 + 0x70))(iVar4), cVar2 != '\0')) {
        return;
      }
    }
    *(int *)(this + 0x54) = param_3;
    *(undefined4 *)(this + 0x5c) = param_2;
  }
  return;
}



// 004b16a0  Anim::AnimStateEngine::vf19

void __thiscall Anim::AnimStateEngine::vf19(AnimStateEngine *this,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*(int **)(this + 100) != (int *)0x0) {
    (**(code **)(**(int **)(this + 100) + 0x74))(0);
    *(undefined4 *)(this + 100) = 0;
  }
  piVar3 = *(int **)(this + 0x60);
  if (piVar3 != (int *)0x0) {
    cVar1 = FUN_004a3a40();
    if (cVar1 != '\0') {
      (**(code **)(*piVar3 + 0x40))();
    }
  }
  iVar2 = 0;
  if (0 < *(int *)(this + 0x30)) {
    piVar3 = *(int **)(this + 0x2c);
    do {
      piVar4 = (int *)*piVar3;
      if (piVar4[10] == param_2) goto LAB_004b16f8;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < *(int *)(this + 0x30));
  }
  piVar4 = (int *)0x0;
LAB_004b16f8:
  *(int **)(this + 0x60) = piVar4;
  (**(code **)(*piVar4 + 0x3c))();
  if (0.0 <= (float)piVar4[0xd]) {
    (**(code **)(*piVar4 + 0x30))(piVar4[0xd],0);
  }
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x54) = 0xffffffff;
  return;
}



// 004b1740  Anim::AnimStateEngine::vf11

void __thiscall
Anim::AnimStateEngine::vf11(AnimStateEngine *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = Anim_CreateTransitionApply(param_2,param_3);
  if (this == (AnimStateEngine *)0x0) {
    *(undefined4 *)(iVar1 + 0x20) = 0;
    return;
  }
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(this + 4);
  return;
}



// 004b1770  Anim::AnimStateEngine::vf10

void __thiscall
Anim::AnimStateEngine::vf10(AnimStateEngine *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = Anim_CreateTransitionApply_87c0(param_2,param_3);
  if (this == (AnimStateEngine *)0x0) {
    *(undefined4 *)(iVar1 + 0x20) = 0;
    return;
  }
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(this + 4);
  return;
}



// 004b17a0  Anim::AnimStateEngine::vf21

undefined4 __thiscall Anim::AnimStateEngine::vf21(AnimStateEngine *this)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int *unaff_EBP;
  int *piVar7;
  int unaff_ESI;
  
  iVar3 = 0;
  if (0 < *(int *)(this + 0x30)) {
    piVar5 = *(int **)(this + 0x2c);
    do {
      piVar7 = (int *)*piVar5;
      if (piVar7[10] == *(int *)(this + 0x54)) goto LAB_004b17cc;
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar3 < *(int *)(this + 0x30));
  }
  piVar7 = (int *)0x0;
LAB_004b17cc:
  iVar3 = *(int *)(this + 0x5c);
  iVar1 = *(int *)(this + 100);
  piVar5 = *(int **)(this + 0x60);
  *(undefined4 *)(this + 0x54) = 0xffffffff;
  *(undefined4 *)(this + 0x5c) = 0;
  if (piVar7 == (int *)0x0) {
    return 0;
  }
  if (iVar1 == 0) {
    if ((piVar7 == piVar5) && (iVar3 == 0)) {
      return 0;
    }
    if ((piVar5 == (int *)0x0) && (iVar3 == 0)) {
LAB_004b181d:
      *(int **)(this + 0x60) = piVar7;
      (**(code **)(*piVar7 + 0x3c))();
      return 0;
    }
    piVar4 = (int *)(**(code **)(*(int *)this + 0x50))(piVar5,piVar7,iVar3);
    if (piVar4 == (int *)0x0) {
      if (piVar5 == (int *)0x0) goto LAB_004b181d;
      if (iVar3 != 0) {
        return 0;
      }
      if (*(char *)((int)piVar7 + 0x2e) == '\0') {
        return 0;
      }
      cVar2 = (**(code **)(*piVar5 + 0x70))(piVar7);
      if ((cVar2 != '\0') && (this[0x18] == (AnimStateEngine)0x0)) {
        return 0;
      }
      piVar4 = (int *)(**(code **)(*(int *)this + 0x44))(piVar5,piVar7);
      piVar4[0x1b] = piVar7[0xd];
      piVar4[0x20] = piVar7[0xc];
      piVar4[0x1a] = piVar5[0xe];
      cVar2 = Tree_IsAncestorOf(DAT_012779b8);
      if (cVar2 != '\0') {
        piVar4[0x20] = piVar5[0xf];
      }
      *(undefined1 *)(piVar4 + 0x29) = 1;
    }
    else {
      if (((piVar7 == piVar5) && (iVar3 != 0)) && (piVar4[0xe] == 0)) {
        return 0;
      }
      if (piVar5 == (int *)0x0) {
        if (piVar4[0xe] == 0) {
          *(int **)(this + 0x60) = piVar7;
          (**(code **)(*piVar7 + 0x3c))();
          return 0;
        }
      }
      else {
        cVar2 = (**(code **)(*piVar5 + 0x70))(piVar4);
        if ((cVar2 != '\0') && (this[0x18] == (AnimStateEngine)0x0)) {
          return 0;
        }
      }
    }
    Obj_SetLinkedNode(piVar5);
  }
  else {
    if ((iVar3 == 0) && (piVar5 = (int *)FUN_004a4640(), piVar5 == piVar7)) {
      return 0;
    }
    piVar4 = (int *)(**(code **)(*(int *)this + 0x50))(iVar1,piVar7,iVar3);
    cVar2 = Obj_IsAboveThreshold();
    if (cVar2 == '\0') {
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      if (piVar4[5] < 1000) {
        return 0;
      }
    }
    if ((unaff_ESI != 0) && (piVar4 == (int *)0x0)) {
      return 0;
    }
    if (piVar4 == unaff_EBP) {
      return 0;
    }
    if (((unaff_ESI == 0) && (*(char *)((int)piVar7 + 0x2e) == '\0')) &&
       (this[0x18] == (AnimStateEngine)0x0)) {
      return 0;
    }
    if ((piVar4 != (int *)0x0) && (cVar2 = FUN_004a3a40(), cVar2 != '\0')) {
      if (piVar4[9] < 6) {
        piVar4[9] = 6;
        uVar6 = FUN_004a4640();
        Obj_UpdateByMode(uVar6);
        (**(code **)(*piVar4 + 0x84))(0);
        return 0;
      }
      return 0;
    }
    cVar2 = Class_IsAncestorWithinDepth(piVar4);
    if ((cVar2 != '\0') && (this[0x18] == (AnimStateEngine)0x0)) {
      return 0;
    }
    if (((unaff_ESI == 0) && (cVar2 = (**(code **)(*(int *)this + 0x88))(), cVar2 != '\0')) &&
       (this[0x18] == (AnimStateEngine)0x0)) {
      return 0;
    }
    if (piVar4 == (int *)0x0) {
      cVar2 = (**(code **)(*unaff_EBP + 0x70))(piVar7);
      if (cVar2 != '\0') {
        return 0;
      }
      piVar4 = (int *)(**(code **)(*(int *)this + 0x40))(unaff_EBP,piVar7);
      piVar4[0x1b] = piVar7[0xd];
      iVar3 = piVar7[0xc];
      *(undefined1 *)(piVar4 + 0x29) = 1;
      piVar4[0x20] = iVar3;
    }
    else {
      cVar2 = (**(code **)(*unaff_EBP + 0x70))(piVar4);
      if ((cVar2 != '\0') && (this[0x18] == (AnimStateEngine)0x0)) {
        return 0;
      }
    }
    (**(code **)(*unaff_EBP + 0x44))();
    FUN_004a4050(unaff_EBP);
  }
  *(undefined4 *)(this + 0x60) = 0;
  *(int **)(this + 100) = piVar4;
  (**(code **)(*piVar4 + 0x3c))();
  (**(code **)(*(int *)this + 0x54))(*(undefined4 *)(this + 100));
  return 1;
}



// 004b1a80  Sched_EnqueueWithTlsSlot

/* AI guess (low): Sched_EnqueueWithTlsSlot - TLS slot per thread, sets fields, schedules via vtable
   AI name (med): TLS slot per thread, sets fields, schedules via vtable */

undefined4
Sched_EnqueueWithTlsSlot
          (int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          float param_6,float param_7,int param_8,undefined1 param_9)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  float10 fVar5;
  float fVar6;
  
  if (in_ECX[5] == -1) {
    uVar2 = in_ECX[0xc];
    in_ECX[5] = uVar2;
    if ((!SBORROW4(uVar2,uVar2)) && (uVar1 = uVar2 + 1, uVar1 != uVar2)) {
      if ((int)uVar1 < 1) {
        Mem_FreeOrRelease(in_ECX[0xb],DAT_011e86d8);
        in_ECX[0xb] = 0;
      }
      else {
        iVar3 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
        if (in_ECX[0xb] != 0) {
          uVar2 = in_ECX[0xc];
          if ((int)uVar1 < in_ECX[0xc]) {
            uVar2 = uVar1;
          }
          while (uVar2 != 0) {
            *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) = *(undefined4 *)(in_ECX[0xb] + -4 + uVar2 * 4)
            ;
            uVar2 = uVar2 - 1;
          }
          Mem_FreeOrRelease(in_ECX[0xb],DAT_011e86d8);
        }
        in_ECX[0xb] = iVar3;
      }
      in_ECX[0xc] = uVar1;
    }
    w_TlsSetValue(in_ECX[0x13]);
    iVar3 = Anim_CreateHolderState();
    w_TlsSetValue(0);
    *(undefined4 *)(iVar3 + 0x28) = 0;
    *(undefined1 *)(iVar3 + 8) = 1;
    *(undefined1 *)(iVar3 + 10) = 1;
    *(int *)(in_ECX[0xb] + in_ECX[5] * 4) = iVar3;
    w_TlsSetValue(in_ECX[0x13]);
    piVar4 = (int *)std::bad_alloc::ctor_dtor();
    w_TlsSetValue(0);
    *(int **)(*(int *)(in_ECX[0xb] + in_ECX[5] * 4) + 0x24) = piVar4;
  }
  else {
    piVar4 = *(int **)(*(int *)(in_ECX[0xb] + in_ECX[5] * 4) + 0x24);
  }
  iVar3 = param_1[1];
  if ((*param_1 == DAT_01277b08) && (iVar3 == DAT_01277b0c)) {
    if (param_2 != 0) {
      piVar4[2] = DAT_01277b08;
      piVar4[3] = DAT_01277b0c;
      std::bad_alloc::ctor_dtor(param_2,param_3,param_4);
    }
  }
  else {
    piVar4[2] = *param_1;
    piVar4[3] = iVar3;
    (**(code **)(*piVar4 + 0x30))(param_3,param_4,param_5);
  }
  in_ECX[7] = (int)param_6;
  in_ECX[8] = (int)param_7;
  in_ECX[9] = param_8;
  *(undefined1 *)(in_ECX + 10) = param_9;
  fVar5 = (float10)(**(code **)(*piVar4 + 0x48))();
  if (0.0 < (float)fVar5) {
    *(float *)(*(int *)(in_ECX[0xb] + in_ECX[5] * 4) + 0x30) =
         ((float)param_8 / 30.0) / (float)fVar5;
  }
  iVar3 = *(int *)(in_ECX[0xb] + in_ECX[5] * 4);
  fVar6 = *(float *)(iVar3 + 0x30);
  if (0.0 <= fVar6) {
    if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
  }
  else {
    fVar6 = 0.0;
  }
  *(float *)(iVar3 + 0x30) = fVar6;
  *(undefined1 *)(*(int *)(in_ECX[0xb] + in_ECX[5] * 4) + 0x2d) = param_9;
  *(undefined4 *)(*(int *)(in_ECX[0xb] + in_ECX[5] * 4) + 0x14) = 0x7fffffff;
  *(undefined1 *)(*(int *)(in_ECX[0xb] + in_ECX[5] * 4) + 0x19) = 1;
  fVar5 = (float10)(**(code **)(**(int **)(in_ECX[0xb] + in_ECX[5] * 4) + 0x50))();
  if (fVar5 == (float10)0) {
    in_ECX[3] = 0;
    fVar6 = 0.0;
  }
  else {
    fVar5 = (float10)(**(code **)(**(int **)(in_ECX[0xb] + in_ECX[5] * 4) + 0x50))();
    fVar6 = (float)((float10)param_6 / fVar5);
    in_ECX[3] = (int)fVar6;
    if (0.0 <= fVar6) {
      if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
    }
    else {
      fVar6 = 0.0;
    }
    in_ECX[3] = (int)fVar6;
    if (0.0 <= param_7) {
      fVar5 = (float10)(**(code **)(**(int **)(in_ECX[0xb] + in_ECX[5] * 4) + 0x50))();
      in_ECX[4] = (int)(float)((float10)param_7 / fVar5);
    }
    else {
      in_ECX[4] = 0x3f7d70a4;
    }
    fVar6 = (float)in_ECX[4];
    if ((float)in_ECX[3] <= fVar6) {
      if (0.99 < fVar6) {
        fVar6 = 0.99;
      }
    }
    else {
      fVar6 = (float)in_ECX[3];
    }
  }
  in_ECX[4] = (int)fVar6;
  (**(code **)(**(int **)(in_ECX[0xb] + in_ECX[5] * 4) + 0x30))(in_ECX[3],1);
  (**(code **)(*in_ECX + 0x68))(0);
  return 1;
}



// 004b1df0  Anim::AnimStateEngine::vf00

AnimStateEngine * __thiscall Anim::AnimStateEngine::vf00(AnimStateEngine *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004b1e20  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31ee4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f177c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::AnimStateEngine");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0xc,0xc,2,&DAT_00f1dda0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_004b1dc0;
  DAT_01277a2c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004b1f20  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,int *param_2)

{
  undefined4 local_6628;
  void *local_6624;
  int local_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31f0b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6628;
  ExceptionList = &local_c;
  if ((*param_2 != DAT_01277b08) || (param_2[1] != DAT_01277b0c)) {
    ctor_dtor((ParamErrorBase *)&local_6628,DAT_01106d90 ^ (int)register0x00000010 - 0x662cU);
    local_4 = 0;
    Resource_LoadAndPublish(param_2,&local_6628);
    local_4 = 0xffffffff;
    local_6628 = vftable;
    if (local_661c < 1) {
      if (local_6624 != (void *)0x0) {
        _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
        Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
      }
    }
    else if (local_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
      Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6628);
  return;
}



// 004b2030  Global_ReleaseSingleton_A

/* AI name (med): deletes global object via vtable, nulls global */

void Global_ReleaseSingleton_A(void)

{
  if (DAT_01277a50 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a50)(1);
  }
  DAT_01277a50 = (undefined4 *)0x0;
  return;
}



// 004b20b0  Anim::AnimTransitionData::ctor_dtor

void __thiscall Anim::AnimTransitionData::ctor_dtor(AnimTransitionData *this)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x20) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x20) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x20) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 0x1c) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x1c) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x1c) + -4,DAT_011e86d8);
    }
  }
  Stub_NoOp_4b8530();
  return;
}



// 004b2110  Anim::AnimTransitionData::vf01

void __thiscall
Anim::AnimTransitionData::vf01(AnimTransitionData *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01277a50);
  Stub_NoopC(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 8,4);
    (**(code **)(*param_2 + 0x18))(this + 0xc,4);
    (**(code **)(*param_2 + 0x18))(this + 0x10,4);
    (**(code **)(*param_2 + 0x18))(this + 0x14,4);
    (**(code **)(*param_2 + 0x18))(this + 0x18,4);
    Stream_ReadWString(param_2,this + 0x1c);
    Stream_ReadWString(param_2,this + 0x20);
    (**(code **)(*param_2 + 0x18))(this + 0x24,1);
    (**(code **)(*param_2 + 0x18))(this + 0x25,1);
  }
  return;
}



// 004b21d0  Anim::AnimTransitionData::vf02

void __thiscall Anim::AnimTransitionData::vf02(AnimTransitionData *this,int *param_2,int param_3)

{
  Stream_WriteOwnerPointer(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 8,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xc,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x10,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x14,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x18,4);
    Archive_WriteWString(param_2,this + 0x1c);
    Archive_WriteWString(param_2,this + 0x20);
    (**(code **)(*param_2 + 0x1c))(this + 0x24,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x25,1);
  }
  return;
}



// 004b2280  std::bad_alloc::ctor_dtor

undefined4 * std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31f4b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x28,DAT_01277b28);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f17a4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  SetFieldOff4(DAT_01277a50);
  *puVar1 = Anim::AnimTransitionData::vftable;
  puVar1[7] = 0;
  puVar1[8] = 0;
  ExceptionList = local_c;
  return puVar1;
}



// 004b2320  Anim::AnimTransitionData::vf00

AnimTransitionData * __thiscall
Anim::AnimTransitionData::vf00(AnimTransitionData *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004b2350  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31f94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f17a4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::AnimTransitionData");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277b20,0xc,4,0,&DAT_00f1de78);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_01277a50 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004b2450  Math_LerpRandom

/* AI name (med): Interpolates between two floats using random word */

float10 Math_LerpRandom(float param_1,float param_2)

{
  uint3 uVar1;
  
  uVar1 = Rand_NextWord();
  return (float10)((param_2 - param_1) * (float)uVar1 * DAT_0126e4b8 + param_1);
}



// 004b2490  Global_DeleteSingleton

/* AI name (med): Deletes global object via vtable, nulls pointer */

void Global_DeleteSingleton(void)

{
  if (DAT_01277a54 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a54)(1);
  }
  DAT_01277a54 = (undefined4 *)0x0;
  return;
}



// 004b24c0  Anim::AnimHolder::vf0B

void __thiscall Anim::AnimHolder::vf0B(AnimHolder *this)

{
  if (*(int *)(this + 0x28) == 0) {
    return;
  }
  Anim_ReleaseEntriesByType();
  return;
}



// 004b24d0  Anim::AnimHolder::vf10

void __thiscall Anim::AnimHolder::vf10(AnimHolder *this,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(this + 0x28) != 0) {
    Queue_EnqueueType2(param_3,*(int *)(this + 0x28));
  }
  return;
}



// 004b24f0  Anim::AnimHolder::vf13

float10 __thiscall Anim::AnimHolder::vf13(AnimHolder *this)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*(int *)this + 0x48))();
  return (float10)((float)fVar1 / *(float *)(this + 0x20));
}



// 004b2510  Anim::AnimHolder::vf15

void __thiscall Anim::AnimHolder::vf15(AnimHolder *this)

{
  this[0x24] = (AnimHolder)0x1;
  return;
}



// 004b2520  Global_ReleaseSingleton

/* AI name (med): Releases global object via vtable slot 0, nulls it */

void Global_ReleaseSingleton(void)

{
  if (DAT_01277a58 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a58)(1);
  }
  DAT_01277a58 = (undefined4 *)0x0;
  return;
}



// 004b2550  Global_ReleaseComObjB

/* AI name (med): calls vtable release then clears global */

void Global_ReleaseComObjB(void)

{
  if (DAT_01277a5c != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a5c)(1);
  }
  DAT_01277a5c = (undefined4 *)0x0;
  return;
}



// 004b2600  Math_LerpWithFactor

/* AI name (med): Linear interpolation scaled by helper factor */

float10 Math_LerpWithFactor(float param_1,float param_2)

{
  uint3 uVar1;
  
  uVar1 = Rand_NextWord();
  return (float10)((param_2 - param_1) * (float)uVar1 * DAT_0126e4b8 + param_1);
}



// 004b26d0  Class_GetFloatModulo

/* AI guess (low): Class_GetFloatModulo - float fmod of two fields
   AI name (med): Float fmod of two fields when ordered */

float10 Class_GetFloatModulo(void)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(float *)(in_ECX + 0x3c) <= *(float *)(in_ECX + 0x2c)) {
    fVar1 = (float10)_CIfmod(*(float *)(in_ECX + 0x2c),*(float *)(in_ECX + 0x3c));
    return (float10)(float)fVar1;
  }
  return (float10)0;
}



// 004b2850  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  undefined4 uVar3;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31fbb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -10);
  ExceptionList = &local_c;
  if (in_ECX[10] == 0) {
    iVar2 = Mem_AllocWithTlsHeap(0x50,DAT_011e86d8);
    if (iVar2 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f17d0,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    iVar2 = Ctor_InitFieldsThenCall(param_1,param_2,param_3);
    local_4 = 0xffffffff;
    in_ECX[10] = iVar2;
  }
  else {
    Rig_FindAppropriate(param_1,param_2,param_3);
  }
  if (*(char *)((int)in_ECX + 0x15) == '\0') {
    uVar3 = 0xbf800000;
  }
  else {
    uVar3 = 0x3f800000;
  }
  *(undefined4 *)(in_ECX[10] + 0x30) = uVar3;
  *(byte *)((int)in_ECX + 0x16) = *(byte *)((int)in_ECX + 0x16) & 0 < *(int *)(param_1 + 0xc);
  *(undefined1 *)(in_ECX[10] + 0x38) = *(undefined1 *)((int)in_ECX + 0x16);
  (**(code **)(*in_ECX + 0x50))(uVar1);
  ExceptionList = local_c;
  return;
}



// 004b2950  Anim::AnimHolder::vf12

float10 __thiscall Anim::AnimHolder::vf12(AnimHolder *this)

{
  if (*(int *)(this + 0x28) == 0) {
    return (float10)0.0;
  }
  return (float10)*(float *)(*(int *)(this + 0x28) + 0x3c);
}



// 004b29b0  Anim::AnimHolder::vf0E

float10 __thiscall Anim::AnimHolder::vf0E(AnimHolder *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x28);
  if (iVar1 == 0) {
    return (float10)-1.0;
  }
  return (float10)(*(float *)(iVar1 + 0x2c) / *(float *)(iVar1 + 0x3c));
}



// 004b29d0  Anim::AnimHolder::vf0F

void __thiscall Anim::AnimHolder::vf0F(AnimHolder *this,float param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x28);
  if (iVar1 != 0) {
    *(float *)(iVar1 + 0x2c) = *(float *)(iVar1 + 0x3c) * param_2;
  }
  return;
}



// 004b2a00  Anim::AnimHolder::vf20

void __thiscall Anim::AnimHolder::vf20(AnimHolder *this,char param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x28);
  if (iVar1 != 0) {
    if (param_2 != '\0') {
      *(char *)(iVar1 + 0x38) = param_2;
      return;
    }
    *(AnimHolder *)(iVar1 + 0x38) = this[0x16];
  }
  return;
}



// 004b2a20  Anim::AnimSpeedHolder::vf0F

void __thiscall Anim::AnimSpeedHolder::vf0F(AnimSpeedHolder *this,undefined4 param_2,char param_3)

{
  int iVar1;
  float unaff_ESI;
  undefined4 uVar2;
  
  if (param_3 == '\0') {
    uVar2 = 0xbf800000;
  }
  else {
    uVar2 = 0x3d072b02;
  }
  (**(code **)(*(int *)this + 100))(uVar2,0);
  iVar1 = *(int *)(this + 0x28);
  if (iVar1 != 0) {
    *(float *)(iVar1 + 0x2c) = *(float *)(iVar1 + 0x3c) * unaff_ESI;
  }
  return;
}



// 004b2a90  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 004b2aa0  Handle_Resolve

/* AI name (med): table lookup by 16-bit handle, validates tag */

undefined4 Handle_Resolve(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004b2b90  Anim::AnimHolder::ctor_dtor

AnimHolder * __thiscall Anim::AnimHolder::ctor_dtor(AnimHolder *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31ff3;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  BlenderNodeBase::ctor_dtor((BlenderNodeBase *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  local_4 = 1;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  Init_ResetStateDefaults(uVar1);
  *(undefined4 *)(this + 0x7c) = 0;
  *(AnimHolder **)(this + 0x28) = this + 0x2c;
  this[0x24] = (AnimHolder)0x0;
  this[0x14] = (AnimHolder)0x0;
  this[0x15] = (AnimHolder)0x0;
  this[0x16] = (AnimHolder)0x0;
  *(undefined4 *)(this + 0x18) = 0x3f800000;
  *(undefined4 *)(this + 0x1c) = 0x3f800000;
  *(undefined4 *)(this + 0x20) = 0x3f800000;
  ExceptionList = local_c;
  return this;
}



// 004b2c40  Anim::AnimHolder::vf18

void __thiscall Anim::AnimHolder::vf18(void)

{
  return;
}



// 004b2c50  Anim::AnimHolder::ctor_dtor

void __thiscall Anim::AnimHolder::ctor_dtor(AnimHolder *this)

{
  uint uVar1;
  LONG LVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e32023;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  TableRef_ReleaseEntry(uVar1);
  if (*(int *)(this + 0x10) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x10) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x10) + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  BlenderNodeBase::ctor_dtor((BlenderNodeBase *)this);
  ExceptionList = local_c;
  return;
}



// 004b2ce0  Anim::AnimHolder::vf01

void __thiscall Anim::AnimHolder::vf01(AnimHolder *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 auStackY_b0 [128];
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01277a54);
  BlenderNodeBase::vf01((BlenderNodeBase *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 8,8);
    (**(code **)(*param_2 + 0x18))(this + 0x14,1);
    if ((*param_3 & 0xfff00000) < 0x700000) {
      (**(code **)(*param_2 + 0x18))(auStackY_b0 + 0xac,1);
    }
    (**(code **)(*param_2 + 0x18))(this + 0x15,1);
    if (0x6fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x16,1);
    }
    if ((*param_3 & 0xfff00000) < 0x700000) {
      (**(code **)(*param_2 + 0x18))(auStackY_b0 + 0xa4,1);
    }
    (**(code **)(*param_2 + 0x18))(this + 0x18,8);
    if ((*param_3 & 0xfff00000) < 0x600000) {
      *(undefined4 *)(this + 8) = DAT_01277b08;
      *(undefined4 *)(this + 0xc) = DAT_01277b0c;
    }
  }
  return;
}



// 004b2de0  Anim::AnimHolder::vf02

void __thiscall Anim::AnimHolder::vf02(AnimHolder *this,int *param_2,int param_3)

{
  BlenderNodeBase::vf02((BlenderNodeBase *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 8,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x14,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x15,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x16,1);
    Obj_CallVirt1CArg8(param_2,this + 0x18);
  }
  return;
}



// 004b2e50  Anim::AnimHolder::vf17

void __thiscall
Anim::AnimHolder::vf17
          (AnimHolder *this,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (&g_HandleTable)[(*(uint *)(this + 0x7c) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x7c) & 0xffff) * 2] != *(int *)(this + 0x7c)) {
    iVar1 = 0;
  }
  if (iVar1 == param_2) {
    Rig_FindAppropriate(param_2,param_3,param_4,param_5);
    if (this[0x15] == (AnimHolder)0x0) {
      uVar2 = 0xbf800000;
    }
    else {
      uVar2 = 0x3f800000;
    }
    *(undefined4 *)(*(int *)(this + 0x28) + 0x30) = uVar2;
    this[0x16] = (AnimHolder)((byte)this[0x16] & 0 < *(int *)(param_2 + 0x4c));
    *(AnimHolder *)(*(int *)(this + 0x28) + 0x38) = this[0x16];
    (**(code **)(*(int *)this + 0x50))();
  }
  return;
}



// 004b2f40  Anim::AnimSpeedHolder::vf1A

void __thiscall Anim::AnimSpeedHolder::vf1A(AnimSpeedHolder *this)

{
  this[0xa0] = (AnimSpeedHolder)0x1;
  return;
}



// 004b2f50  Anim::AnimSpeedHolder::vf1B

void __thiscall Anim::AnimSpeedHolder::vf1B(AnimSpeedHolder *this)

{
  this[0xa1] = (AnimSpeedHolder)0x1;
  return;
}



// 004b2f60  Anim::AnimSpeedHolder::vf16

undefined1 __thiscall Anim::AnimSpeedHolder::vf16(void)

{
  return 1;
}



// 004b2f80  Anim::AnimSpeedHolder::vf01

void __thiscall
Anim::AnimSpeedHolder::vf01(AnimSpeedHolder *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01277a58);
  AnimHolder::vf01((AnimHolder *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x80,4);
    (**(code **)(*param_2 + 0x18))(this + 0x84,4);
    (**(code **)(*param_2 + 0x18))(this + 0x88,4);
    (**(code **)(*param_2 + 0x18))(this + 0x94,4);
    *(undefined4 *)(this + 0x8c) = *(undefined4 *)(this + 0x84);
    *(undefined4 *)(this + 0x90) = *(undefined4 *)(this + 0x88);
  }
  return;
}



// 004b3020  Anim::AnimSpeedHolder::vf02

void __thiscall Anim::AnimSpeedHolder::vf02(AnimSpeedHolder *this,int *param_2,int param_3)

{
  AnimHolder::vf02((AnimHolder *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x80,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x84,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x88,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x94,4);
  }
  return;
}



// 004b3090  Anim::AnimSpeedHolder::vf19

undefined4 __thiscall Anim::AnimSpeedHolder::vf19(AnimSpeedHolder *this,float param_2)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  
  if (this[0xa1] != (AnimSpeedHolder)0x0) {
    return 0;
  }
  fVar4 = *(float *)(this + 0x88);
  fVar1 = *(float *)(this + 0x84);
  fVar3 = **(float **)(this + 0x98);
  if (fVar4 <= fVar1) {
    if (fVar3 < fVar4) {
      fVar3 = fVar4;
      goto LAB_004b30fd;
    }
    if (fVar3 <= fVar1) goto LAB_004b30fd;
  }
  else if (fVar1 <= fVar3) {
    if (fVar4 < fVar3) {
      fVar3 = fVar4;
    }
    goto LAB_004b30fd;
  }
  fVar3 = fVar1;
LAB_004b30fd:
  if (0.0 <= param_2) {
    fVar4 = *(float *)(this + 0x9c);
    if (fVar3 <= fVar4) {
      if (fVar4 <= fVar3) {
        return 0;
      }
      fVar4 = fVar4 - *(float *)(this + 0x94) * param_2;
      bVar2 = fVar3 < fVar4;
    }
    else {
      fVar4 = *(float *)(this + 0x94) * param_2 + fVar4;
      bVar2 = fVar4 < fVar3;
    }
    *(float *)(this + 0x9c) = fVar4;
    if (bVar2 || fVar4 == fVar3) {
      fVar3 = fVar4;
    }
  }
  *(float *)(this + 0x9c) = fVar3;
  return 0;
}



// 004b31f0  Anim::AnimTimeHolder::vf1E

void __thiscall Anim::AnimTimeHolder::vf1E(AnimTimeHolder *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x80) = param_2;
  return;
}



// 004b3200  Anim::AnimTimeHolder::vf16

undefined1 __thiscall Anim::AnimTimeHolder::vf16(void)

{
  return 1;
}



// 004b3210  Anim::AnimTimeHolder::vf1F

void __thiscall Anim::AnimTimeHolder::vf1F(AnimTimeHolder *this,float param_2,float param_3)

{
  if (param_3 == -1.0) {
    param_3 = 1.0;
  }
  *(float *)(this + 0x88) = param_2;
  *(float *)(this + 0x8c) = param_3;
  if (0.0 <= param_2) {
    if (1.0 < param_2) {
      param_2 = 1.0;
    }
  }
  else {
    param_2 = 0.0;
  }
  *(float *)(this + 0x88) = param_2;
  if (param_3 < param_2) {
    *(float *)(this + 0x8c) = param_2;
    return;
  }
  if (1.0 < param_3) {
    *(undefined4 *)(this + 0x8c) = 0x3f800000;
    return;
  }
  *(float *)(this + 0x8c) = param_3;
  return;
}



// 004b32b0  Anim::AnimTimeHolder::vf01

void __thiscall
Anim::AnimTimeHolder::vf01
          (AnimTimeHolder *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01277a5c);
  AnimHolder::vf01((AnimHolder *)this,param_2,uVar1,param_4);
  return;
}



// 004b32e0  Anim::AnimHolder::vf02
// (thunk/external - skipped)

// 004b3380  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  AnimHolder *pAVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3204b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAVar1 = (AnimHolder *)Mem_AllocWithTlsHeap(0x80,DAT_01277b28);
  if (pAVar1 == (AnimHolder *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f17d0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::AnimHolder::ctor_dtor(pAVar1,DAT_01277a54);
  ExceptionList = local_c;
  return;
}



// 004b3410  Anim::AnimHolder::vf00

AnimHolder * __thiscall Anim::AnimHolder::vf00(AnimHolder *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004b3440  Anim::AnimHolder::vf14

void __thiscall Anim::AnimHolder::vf14(AnimHolder *this)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint3 uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  fVar1 = *(float *)(this + 0x18);
  fVar2 = *(float *)(this + 0x1c);
  uVar4 = Rand_NextWord();
  iVar3 = *(int *)(this + 0x28);
  *(float *)(this + 0x20) = (float)uVar4 * DAT_0126e4b8 * (fVar2 - fVar1) + fVar1;
  if (iVar3 != 0) {
    iVar5 = 0;
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    if (0 < *(int *)(iVar3 + 0x20)) {
      puVar6 = (undefined4 *)(iVar3 + 0x18);
      do {
        iVar5 = iVar5 + 1;
        *puVar6 = *(undefined4 *)(iVar3 + 0x2c);
        puVar6 = puVar6 + 1;
      } while (iVar5 < *(int *)(iVar3 + 0x20));
    }
    *(AnimHolder *)(*(int *)(this + 0x28) + 0x38) = this[0x16];
    *(undefined4 *)(*(int *)(this + 0x28) + 0x4c) = 0xffffffff;
  }
  return;
}



// 004b34f0  Anim::AnimHolder::vf0D

uint __thiscall Anim::AnimHolder::vf0D(AnimHolder *this,float param_2,char param_3)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 extraout_ST0;
  
  uVar2 = *(uint *)(this + 0x28);
  iVar3 = 0;
  if (uVar2 != 0) {
    if (this[0x24] == (AnimHolder)0x0) {
      fVar1 = *(float *)(this + 0x20) * param_2 + *(float *)(uVar2 + 0x2c);
      *(float *)(uVar2 + 0x2c) = fVar1;
      if (*(float *)(uVar2 + 0x3c) <= fVar1) {
        if (param_3 == '\0') goto LAB_004b3530;
        iVar3 = *(int *)(this + 0x28);
        uVar2 = Class_GetFloatModulo();
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        *(float *)(*(int *)(this + 0x28) + 0x2c) =
             *(float *)(*(int *)(this + 0x28) + 0x2c) + (float)extraout_ST0;
      }
    }
    else {
      this[0x24] = (AnimHolder)0x0;
      if (param_3 == '\0') {
        *(undefined4 *)(uVar2 + 0x2c) = *(undefined4 *)(uVar2 + 0x3c);
        if (0 < *(int *)(uVar2 + 0x20)) {
          puVar4 = (undefined4 *)(uVar2 + 0x18);
          do {
            iVar3 = iVar3 + 1;
            *puVar4 = *(undefined4 *)(uVar2 + 0x2c);
            puVar4 = puVar4 + 1;
          } while (iVar3 < *(int *)(uVar2 + 0x20));
        }
LAB_004b3530:
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
    }
  }
  return uVar2 & 0xffffff00;
}



// 004b35b0  Anim::AnimHolder::vf21

void __thiscall Anim::AnimHolder::vf21(AnimHolder *this,float param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(this + 0x28);
  iVar2 = 0;
  if (iVar1 != 0) {
    this[0x24] = (AnimHolder)0x0;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    if (0 < *(int *)(iVar1 + 0x20)) {
      puVar3 = (undefined4 *)(iVar1 + 0x18);
      do {
        iVar2 = iVar2 + 1;
        *puVar3 = *(undefined4 *)(iVar1 + 0x2c);
        puVar3 = puVar3 + 1;
      } while (iVar2 < *(int *)(iVar1 + 0x20));
    }
    if (0.0 < param_2) {
      *(float *)(*(int *)(this + 0x28) + 0x2c) =
           *(float *)(this + 0x20) * param_2 + *(float *)(*(int *)(this + 0x28) + 0x2c);
    }
  }
  return;
}



// 004b3620  std::bad_alloc::ctor_dtor

AnimHolder * std::bad_alloc::ctor_dtor(void)

{
  AnimHolder *pAVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3207b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAVar1 = (AnimHolder *)Mem_AllocWithTlsHeap(0xa8,DAT_01277b28);
  if (pAVar1 == (AnimHolder *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f17d0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::AnimHolder::ctor_dtor(pAVar1,DAT_01277a58);
  *(undefined ***)pAVar1 = Anim::AnimSpeedHolder::vftable;
  pAVar1[0xa0] = (AnimHolder)0x0;
  pAVar1[0xa1] = (AnimHolder)0x0;
  *(undefined4 *)(pAVar1 + 0x98) = 0;
  *(undefined4 *)(pAVar1 + 0x9c) = 0;
  *(undefined4 *)(pAVar1 + 0x94) = 0;
  ExceptionList = local_c;
  return pAVar1;
}



// 004b36e0  Anim::AnimSpeedHolder::vf00

AnimSpeedHolder * __thiscall Anim::AnimSpeedHolder::vf00(AnimSpeedHolder *this,byte param_2)

{
  *(undefined ***)this = vftable;
  AnimHolder::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004b3710  Anim::AnimSpeedHolder::vf0D

void __thiscall Anim::AnimSpeedHolder::vf0D(AnimSpeedHolder *this,float param_2)

{
  float unaff_ESI;
  float fVar1;
  float fVar2;
  
  (**(code **)(*(int *)this + 100))(param_2,0);
  if (this[0xa0] == (AnimSpeedHolder)0x0) {
    fVar1 = 0.01;
  }
  else {
    fVar1 = 0.25;
  }
  fVar2 = *(float *)(this + 0x9c) / *(float *)(this + 0x80);
  if (*(float *)(this + 0x9c) / *(float *)(this + 0x80) < fVar1) {
    fVar2 = fVar1;
  }
  (**(code **)(*(int *)this + 0x60))(fVar2);
  AnimHolder::vf0D((AnimHolder *)this,param_2 * unaff_ESI,this);
  return;
}



// 004b37b0  std::bad_alloc::ctor_dtor

AnimHolder * std::bad_alloc::ctor_dtor(void)

{
  AnimHolder *pAVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e320ab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAVar1 = (AnimHolder *)Mem_AllocWithTlsHeap(0x90,DAT_01277b28);
  if (pAVar1 == (AnimHolder *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f17d0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::AnimHolder::ctor_dtor(pAVar1,DAT_01277a5c);
  *(undefined4 *)(pAVar1 + 0x84) = 0xbf800000;
  *(undefined4 *)(pAVar1 + 0x88) = 0;
  *(undefined ***)pAVar1 = Anim::AnimTimeHolder::vftable;
  *(undefined4 *)(pAVar1 + 0x80) = 0;
  *(undefined4 *)(pAVar1 + 0x8c) = 0x3f800000;
  ExceptionList = local_c;
  return pAVar1;
}



// 004b3880  Anim::AnimTimeHolder::vf00

AnimTimeHolder * __thiscall Anim::AnimTimeHolder::vf00(AnimTimeHolder *this,byte param_2)

{
  *(undefined ***)this = vftable;
  AnimHolder::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004b38b0  Anim::AnimTimeHolder::vf0D

void __thiscall Anim::AnimTimeHolder::vf0D(AnimTimeHolder *this,undefined4 param_2)

{
  float unaff_ESI;
  float10 fVar1;
  float unaff_retaddr;
  
  if (*(float *)(this + 0x84) <= 0.0 && *(float *)(this + 0x84) != 0.0) {
    fVar1 = (float10)(**(code **)(*(int *)this + 0x48))();
    *(float *)(this + 0x84) =
         (float)(((float10)*(float *)(this + 0x8c) - (float10)*(float *)(this + 0x88)) * fVar1);
  }
  (**(code **)(*(int *)this + 0x60))(*(float *)(this + 0x84) / **(float **)(this + 0x80));
  AnimHolder::vf0D((AnimHolder *)this,unaff_ESI * unaff_retaddr,param_2);
  return;
}



// 004b3940  Anim::AnimSpeedHolder::vf14

void __thiscall Anim::AnimSpeedHolder::vf14(AnimSpeedHolder *this)

{
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(this + 0x8c);
  this[0xa0] = (AnimSpeedHolder)0x0;
  *(undefined4 *)(this + 0x88) = *(undefined4 *)(this + 0x90);
  this[0xa1] = (AnimSpeedHolder)0x0;
  *(undefined4 *)(this + 0x9c) = 0;
  AnimHolder::vf14();
  return;
}



// 004b3980  Anim::AnimTimeHolder::vf14

void __thiscall Anim::AnimTimeHolder::vf14(AnimTimeHolder *this)

{
  *(undefined4 *)(this + 0x84) = 0xbf800000;
  AnimHolder::vf14();
  return;
}



// 004b39a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e320f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f17d0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::AnimHolder");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277a68,0xc,1,7,&DAT_00f1dee4);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_01277a54 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004b3aa0  Anim::AnimHolder::vf0C

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
Anim::AnimHolder::vf0C(AnimHolder *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_6630;
  undefined4 local_662c;
  undefined **local_6628;
  void *local_6624;
  int local_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3211b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6630;
  ExceptionList = &local_c;
  local_6630 = param_3;
  local_662c = param_4;
  if ((*(int *)(this + 8) != DAT_01277b08) || (*(int *)(this + 0xc) != DAT_01277b0c)) {
    Connect::ParamErrorBase::ctor_dtor
              ((ParamErrorBase *)&local_6628,DAT_01106d90 ^ (int)register0x00000010 - 0x6640U);
    local_4 = 0;
    iVar1 = Resource_LoadAndPublish(this + 8,&local_6628);
    if (local_661c < 1) {
      Rig_FindAppropriate(iVar1,param_2,local_6630,local_662c);
      iVar2 = Handle_Resolve();
      if (iVar2 == 0) {
        Handle_AssignNodeRef(iVar1);
      }
      if (this[0x15] == (AnimHolder)0x0) {
        uVar3 = 0xbf800000;
      }
      else {
        uVar3 = 0x3f800000;
      }
      *(undefined4 *)(*(int *)(this + 0x28) + 0x30) = uVar3;
      this[0x16] = (AnimHolder)((byte)this[0x16] & 0 < *(int *)(iVar1 + 0x4c));
      *(AnimHolder *)(*(int *)(this + 0x28) + 0x38) = this[0x16];
    }
    local_4 = 0xffffffff;
    local_6628 = Connect::ParamErrorBase::vftable;
    if (local_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
      Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
    }
  }
  (**(code **)(*(int *)this + 0x50))();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6630);
  return;
}



// 004b3c20  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32174;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f17d0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::AnimSpeedHolder");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277a54,0xc,0x32,7,&DAT_00f1def4);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_01277a58 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004b3d20  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e321b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f17d0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::AnimTimeHolder");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277a54,0xc,0x44,7,&DAT_00f1def8);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_01277a5c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004b3e20  Singleton_Release

/* AI name (med): calls virtual delete and nulls global */

void Singleton_Release(void)

{
  if (DAT_01277a60 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a60)(1);
  }
  DAT_01277a60 = (undefined4 *)0x0;
  return;
}



// 004b3e80  Anim::DampenedAnimHolder::vf0B

void __thiscall Anim::DampenedAnimHolder::vf0B(DampenedAnimHolder *this,undefined4 param_2)

{
  AnimHolder::vf0B((AnimHolder *)this,param_2);
  if (*(int *)(this + 0x88) != 0) {
    Anim_ReleaseEntriesByType(param_2);
  }
  return;
}



// 004b3eb0  std::bad_alloc::ctor_dtor

AnimHolder * std::bad_alloc::ctor_dtor(void)

{
  AnimHolder *pAVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e321db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAVar1 = (AnimHolder *)Mem_AllocWithTlsHeap(0x90,DAT_01277b28);
  if (pAVar1 == (AnimHolder *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f183c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::AnimHolder::ctor_dtor(pAVar1,DAT_01277a60);
  *(undefined ***)pAVar1 = Anim::DampenedAnimHolder::vftable;
  *(undefined4 *)(pAVar1 + 0x80) = 0;
  *(undefined4 *)(pAVar1 + 0x88) = 0;
  ExceptionList = local_c;
  return pAVar1;
}



// 004b3f60  Anim::DampenedAnimHolder::vf10

void __thiscall Anim::DampenedAnimHolder::vf10(DampenedAnimHolder *this)

{
  NodeList_Append(0x3f800000);
  NodeList_Append(**(undefined4 **)(this + 0x84));
  Queue_EnqueueType2(0x3f800000,*(undefined4 *)(this + 0x28));
  List_AdvanceHead();
  NodeList_Append(1.0 - **(float **)(this + 0x84));
  Queue_EnqueueType2(0x3f800000,*(undefined4 *)(this + 0x88));
  List_AdvanceHead();
  List_AdvanceHead();
  return;
}



// 004b4000  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32224;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f183c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::DampenedAnimHolder");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277a54,0xc,3,7,&DAT_00f1e12c);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_01277a60 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004b4120  Anim::DampenedAnimHolder::vf01

void __thiscall
Anim::DampenedAnimHolder::vf01(DampenedAnimHolder *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01277a60);
  AnimHolder::vf01((AnimHolder *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x80,4);
  }
  return;
}



// 004b4170  Anim::DampenedAnimHolder::vf02

void __thiscall Anim::DampenedAnimHolder::vf02(DampenedAnimHolder *this,int *param_2,int param_3)

{
  AnimHolder::vf02((AnimHolder *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x80,4);
  }
  return;
}



// 004b41b0  Anim::DampenedAnimHolder::ctor_dtor

void __thiscall Anim::DampenedAnimHolder::ctor_dtor(DampenedAnimHolder *this)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x88) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x88),DAT_011e86d8);
  }
  AnimHolder::ctor_dtor((AnimHolder *)this);
  return;
}



// 004b41e0  Anim::DampenedAnimHolder::vf0C

void __thiscall
Anim::DampenedAnimHolder::vf0C
          (DampenedAnimHolder *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3224b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  AnimHolder::vf0C((AnimHolder *)this,param_2,param_3,param_4);
  if (*(int *)(this + 0x88) == 0) {
    iVar2 = Mem_AllocWithTlsHeap(0x50,DAT_011e86d8);
    if (iVar2 == 0) {
      std::exception::exception((exception *)&local_18,&PTR_s_bad_allocation_010f183c,1);
      local_18 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    uVar3 = Handle_Resolve(param_2,param_3,param_4,uVar1);
    uVar3 = Init_ObjectDefaults(uVar3,param_2,param_3,param_4);
    *(undefined4 *)(this + 0x88) = uVar3;
  }
  else {
    uVar3 = Handle_Resolve(param_2,param_3,param_4,uVar1);
    Rig_FindAppropriate(uVar3,param_2,param_3,param_4);
  }
  if (this[0x15] == (DampenedAnimHolder)0x0) {
    uVar3 = 0xbf800000;
  }
  else {
    uVar3 = 0x3f800000;
  }
  *(undefined4 *)(*(int *)(this + 0x88) + 0x30) = uVar3;
  iVar2 = *(int *)(this + 0x88);
  iVar4 = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  if (0 < *(int *)(iVar2 + 0x20)) {
    puVar5 = (undefined4 *)(iVar2 + 0x18);
    do {
      iVar4 = iVar4 + 1;
      *puVar5 = *(undefined4 *)(iVar2 + 0x2c);
      puVar5 = puVar5 + 1;
    } while (iVar4 < *(int *)(iVar2 + 0x20));
  }
  *(float *)(*(int *)(this + 0x88) + 0x2c) =
       *(float *)(*(int *)(this + 0x88) + 0x3c) * *(float *)(this + 0x80);
  ExceptionList = local_c;
  return;
}



// 004b4330  Anim::DampenedAnimHolder::vf00

DampenedAnimHolder * __thiscall
Anim::DampenedAnimHolder::vf00(DampenedAnimHolder *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x88) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x88),DAT_011e86d8);
  }
  AnimHolder::ctor_dtor((AnimHolder *)this);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004b4380  Global_ReleaseCallbackObj

/* AI name (med): destroys global callback object, clears pointer */

void Global_ReleaseCallbackObj(void)

{
  if (DAT_01277a64 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a64)(1);
  }
  DAT_01277a64 = (undefined4 *)0x0;
  return;
}



// 004b43e0  Anim::PoseHolder::vf0D

undefined1 __thiscall Anim::PoseHolder::vf0D(void)

{
  return 1;
}



// 004b43f0  Anim::PoseHolder::vf0F

void __thiscall Anim::PoseHolder::vf0F(void)

{
  return;
}



// 004b4400  Anim::PoseHolder::vf14

void __thiscall Anim::PoseHolder::vf14(void)

{
  return;
}



// 004b4410  Anim::PoseHolder::vf12

float10 __thiscall Anim::PoseHolder::vf12(void)

{
  return (float10)-1.0;
}



// 004b4460  std::bad_alloc::ctor_dtor

AnimHolder * std::bad_alloc::ctor_dtor(void)

{
  AnimHolder *pAVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3227b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAVar1 = (AnimHolder *)Mem_AllocWithTlsHeap(0x88,DAT_01277b28);
  if (pAVar1 == (AnimHolder *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1868,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::AnimHolder::ctor_dtor(pAVar1,DAT_01277a64);
  *(undefined ***)pAVar1 = Anim::PoseHolder::vftable;
  *(undefined4 *)(pAVar1 + 0x80) = 0;
  pAVar1[0x84] = (AnimHolder)0x0;
  ExceptionList = local_c;
  return pAVar1;
}



// 004b4510  Anim::PoseHolder::vf00

PoseHolder * __thiscall Anim::PoseHolder::vf00(PoseHolder *this,byte param_2)

{
  *(undefined ***)this = vftable;
  AnimHolder::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004b4540  Anim::PoseHolder::vf0C

void __thiscall
Anim::PoseHolder::vf0C(PoseHolder *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  AnimHolder::vf0C((AnimHolder *)this,param_2,param_3,param_4);
  iVar1 = *(int *)(this + 0x28);
  iVar2 = *(int *)(this + 0x80);
  iVar3 = *(int *)(iVar1 + 0x48) + -1;
  if (iVar2 < 0) {
    iVar3 = 0;
  }
  else if (iVar2 <= iVar3) {
    *(int *)(this + 0x80) = iVar2;
    *(int *)(iVar1 + 0x28) = iVar2;
    return;
  }
  *(int *)(this + 0x80) = iVar3;
  *(int *)(iVar1 + 0x28) = iVar3;
  return;
}



// 004b4590  Anim::PoseHolder::vf17

void __thiscall
Anim::PoseHolder::vf17
          (PoseHolder *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  AnimHolder::vf17((AnimHolder *)this,param_2,param_3,param_4,param_5);
  iVar1 = *(int *)(this + 0x28);
  iVar2 = *(int *)(this + 0x80);
  iVar3 = *(int *)(iVar1 + 0x48) + -1;
  if (iVar2 < 0) {
    iVar3 = 0;
  }
  else if (iVar2 <= iVar3) {
    *(int *)(this + 0x80) = iVar2;
    *(int *)(iVar1 + 0x28) = iVar2;
    return;
  }
  *(int *)(this + 0x80) = iVar3;
  *(int *)(iVar1 + 0x28) = iVar3;
  return;
}



// 004b45f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e322c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1868,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::PoseHolder");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277a54,0xc,2,8,&DAT_00f1e1f4);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_01277a64 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004b46f0  Anim::PoseHolder::vf01

void __thiscall Anim::PoseHolder::vf01(PoseHolder *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01277a64);
  AnimHolder::vf01((AnimHolder *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x80,4);
    if (0x6fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x84,1);
    }
  }
  return;
}



// 004b4760  Anim::PoseHolder::vf02

void __thiscall Anim::PoseHolder::vf02(PoseHolder *this,int *param_2,int param_3)

{
  AnimHolder::vf02((AnimHolder *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x80,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x84,1);
  }
  return;
}



// 004b47b0  Global_ReleaseSingleton

/* AI name (med): Calls global release vtable slot and nulls pointer */

void Global_ReleaseSingleton(void)

{
  if (DAT_01277a68 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a68)(1);
  }
  DAT_01277a68 = (undefined4 *)0x0;
  return;
}



// 004b47e0  Anim::BlenderNodeBase::ctor_dtor

BlenderNodeBase * __thiscall
Anim::BlenderNodeBase::ctor_dtor(BlenderNodeBase *this,undefined4 param_2)

{
  SetFieldOff4(param_2);
  *(undefined ***)this = vftable;
  return this;
}



// 004b4800  Anim::BlenderNodeBase::vf0B

void __thiscall Anim::BlenderNodeBase::vf0B(void)

{
  return;
}



// 004b4810  Anim::BlenderNodeBase::vf0C

void __thiscall Anim::BlenderNodeBase::vf0C(void)

{
  return;
}



// 004b4820  Anim::BlenderNodeBase::vf14

void __thiscall Anim::BlenderNodeBase::vf14(void)

{
  return;
}



// 004b4830  Anim::BlenderNodeBase::vf15

void __thiscall Anim::BlenderNodeBase::vf15(void)

{
  return;
}



// 004b4840  Anim::BlenderNodeBase::ctor_dtor

void __thiscall Anim::BlenderNodeBase::ctor_dtor(BlenderNodeBase *this)

{
  *(undefined ***)this = vftable;
  Stub_NoOp_4b8530();
  return;
}



// 004b4850  Anim::BlenderNodeBase::vf00

BlenderNodeBase * __thiscall Anim::BlenderNodeBase::vf00(BlenderNodeBase *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Stub_NoOp_4b8530();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004b4880  Anim::BlenderNodeBase::vf01

void __thiscall
Anim::BlenderNodeBase::vf01(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = param_4;
  iVar3 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01277a68);
  Stub_NoopC(param_2,uVar2,iVar3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&param_4,4);
    if (param_2 != (int *)0x0) {
      param_2[4] = (int)param_2 + param_2[4] + 1;
      if ((uint)param_2[5] < (uint)param_2[4]) {
        param_2[5] = param_2[4];
      }
    }
  }
  return;
}



// 004b48e0  Anim::BlenderNodeBase::vf02

void __thiscall Anim::BlenderNodeBase::vf02(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  
  Stream_WriteOwnerPointer(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    iVar2 = Stub_ReturnZero_004811c0(&DAT_00f0fe28);
    if (iVar2 != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}



// 004b4910  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32304;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f188c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::BlenderNodeBase");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277b20,0xc,0,1,&DAT_00f1e2a8);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_01277a68 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004b4a40  Curve_EvalCubicBlend

/* AI name (med): Evaluates four-weight cubic polynomial blend over control values */

float10 Curve_EvalCubicBlend(float param_1)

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



// 004b4b10  Table_InitFloatDefaults

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): stores float constant table into globals */

void Table_InitFloatDefaults(void)

{
  _DAT_01277ac0 = 0x3f4ccccd;
  _DAT_01277ac4 = 0x40900000;
  _DAT_01277af0 = 0x40800000;
  _DAT_01277ab0 = 0xbe800000;
  _DAT_01277af4 = 0xc0800000;
  _DAT_01277aa4 = 0x40400000;
  _DAT_01277aec = 0;
  _DAT_01277af8 = 0;
  _DAT_01277adc = 0;
  _DAT_01277ae0 = 0;
  _DAT_01277ae4 = 0;
  _DAT_01277ae8 = 0x3f800000;
  _DAT_01277acc = 0;
  _DAT_01277ad0 = 0;
  _DAT_01277ad4 = 0x40000000;
  _DAT_01277ad8 = 0x3f800000;
  _DAT_01277abc = 0;
  _DAT_01277ac8 = 0x3f800000;
  _DAT_01277aac = 0;
  _DAT_01277ab4 = 0;
  _DAT_01277ab8 = 0x3f800000;
  _DAT_01277a9c = 0;
  _DAT_01277aa0 = 0;
  _DAT_01277aa8 = 0x3f800000;
  _DAT_01277a8c = 0;
  _DAT_01277a90 = 0x404ccccd;
  _DAT_01277a94 = 0;
  _DAT_01277a98 = 0x3f800000;
  _DAT_01277a7c = 0;
  _DAT_01277a80 = 0x40000000;
  _DAT_01277a84 = 0x3f800000;
  _DAT_01277a88 = 0x3f800000;
  _DAT_01277a6c = 0;
  _DAT_01277a70 = 0;
  _DAT_01277a74 = 0x3f800000;
  _DAT_01277a78 = 0x3f800000;
  return;
}



// 004b4c80  Stub_Empty_004b4c80

/* AI guess (low): Stub_Empty_004b4c80 - Empty void body, no calls
   AI name (med): Empty void body, no calls */

void Stub_Empty_004b4c80(void)

{
  return;
}



// 004b4c90  Init_BoundsDefault

/* AI name (med): Sets -1 and -1.0f defaults in struct */

void Init_BoundsDefault(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0xffffffff;
  in_ECX[1] = 0xbf800000;
  in_ECX[2] = 0xbf800000;
  in_ECX[3] = 0xbf800000;
  in_ECX[4] = 0xbf800000;
  *(undefined1 *)(in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 0x15) = 0;
  return;
}



// 004b4cc0  Struct_Init7Fields

/* AI guess (low): Init_FiveFieldStruct - stores parameters into struct fields
   AI name (med): Stores parameters into struct fields */

void Struct_Init7Fields(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,undefined1 param_6,undefined1 param_7)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  *in_ECX = param_1;
  in_ECX[3] = param_4;
  in_ECX[4] = param_5;
  *(undefined1 *)(in_ECX + 5) = param_6;
  *(undefined1 *)((int)in_ECX + 0x15) = param_7;
  return;
}



// 004b4d10  AnimCurve_Evaluate

/* AI name (high): easing curve switch, AnimCurve error string */

float10 AnimCurve_Evaluate(float param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *in_ECX;
  float10 fVar3;
  float fVar4;
  float local_4;
  
  fVar4 = 0.0;
  local_4 = 0.0;
  if ((float)in_ECX[3] <= param_1) {
    if (param_1 <= (float)in_ECX[4]) {
      fVar4 = (param_1 - (float)in_ECX[3]) / (float)in_ECX[4] - (float)in_ECX[3];
    }
    else {
      fVar4 = 1.0;
    }
  }
  param_1 = fVar4;
  if (*(char *)(in_ECX + 5) != '\0') {
    param_1 = 1.0 - fVar4;
  }
  switch(*in_ECX) {
  case 0:
    local_4 = param_1;
    break;
  case 1:
    local_4 = param_1 * param_1 * param_1;
    break;
  case 2:
    local_4 = param_1 * -2.0 * param_1 * param_1 + param_1 * 3.0 * param_1;
    break;
  case 3:
    local_4 = 1.0 - ABS((param_1 - 0.5) * 2.0);
    break;
  case 4:
    fVar3 = (float10)Curve_EvalCubicBlend(param_1);
    local_4 = (float)fVar3;
    break;
  case 5:
    fVar3 = (float10)Curve_EvalCubicBlend(param_1);
    local_4 = (float)fVar3;
    break;
  case 6:
    fVar3 = (float10)Curve_EvalCubicBlend(param_1);
    local_4 = (float)fVar3;
    break;
  case 7:
    fVar3 = (float10)Curve_EvalCubicBlend(param_1);
    local_4 = (float)fVar3;
    break;
  case 8:
    goto LAB_004b4f0d;
  case 9:
    goto LAB_004b4f0d;
  case 10:
    goto LAB_004b4f0d;
  case 0xb:
    goto LAB_004b4f0d;
  case 0xc:
LAB_004b4f0d:
    if (param_1 < 0.5) {
      fVar3 = (float10)Curve_EvalCubicBlend(param_1 * 2.0);
      local_4 = (float)fVar3;
    }
    else {
      fVar3 = (float10)Curve_EvalCubicBlend(1.0 - (param_1 - 0.5) * 2.0);
      local_4 = (float)fVar3;
    }
    break;
  case 0xd:
    local_4 = param_1 * -1.0 * param_1 + param_1 * 2.0;
    break;
  default:
    iVar2 = Stub_ReturnZero_004811c0(L"AnimCurve::Play : BAD CURVE TYPE!");
    if (iVar2 != 0) {
      pcVar1 = (code *)swi(3);
      fVar3 = (float10)(*pcVar1)();
      return fVar3;
    }
  }
  local_4 = ((float)in_ECX[2] - (float)in_ECX[1]) * local_4 + (float)in_ECX[1];
  if (*(char *)((int)in_ECX + 0x15) != '\0') {
    local_4 = 1.0 - local_4;
  }
  return (float10)local_4;
}



// 004b5090  Queue_DrainItems

/* AI guess (low): Queue_DrainItems - Pops ring entries in loop until empty
   AI name (med): Pops ring entries in loop until empty */

void Queue_DrainItems(void)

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
  puStack_8 = &LAB_00e32328;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  iVar4 = *(int *)(in_ECX + 0x10);
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  while (ExceptionList = ppvVar1, iVar4 != 0) {
    puVar3 = (undefined4 *)Deque_GetElementPtr(uVar2);
    Pool_TryAcquireSlot(*puVar3);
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
      FreeList_ReleaseSlot();
    }
    local_4 = 0xffffffff;
    RefTable_ReleaseThis();
    ppvVar1 = ExceptionList;
    iVar4 = *(int *)(in_ECX + 0x10);
  }
  ExceptionList = local_c;
  return;
}



// 004b5140  Range_AcquireAllLocked

/* AI guess (low): Table_ApplyRangeLocked - Loops table entries under locks
   AI guess (low): Range_AcquireAll_004b5140 - Loops range calling pool acquire, returns 0 or 1
   AI name (med): loops table range under locks, pool acquire */

undefined4 Range_AcquireAllLocked(int *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32358;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  uVar5 = *(uint *)(in_ECX + 0xc);
  piVar1 = (int *)*param_1;
  uVar4 = *(int *)(in_ECX + 0x10) + uVar5;
  while( true ) {
    if (uVar5 == uVar4) {
      ExceptionList = local_c;
      return 0;
    }
    uVar3 = uVar5 >> 2;
    if (*(uint *)(in_ECX + 8) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(in_ECX + 8);
    }
    Pool_TryAcquireSlot(*(undefined4 *)
                         (*(int *)(*(int *)(in_ECX + 4) + uVar3 * 4) + (uVar5 & 3) * 4));
    local_4 = 0xffffffff;
    if (piVar1 == param_1) break;
    uVar5 = uVar5 + 1;
    RefTable_ReleaseThis(uVar2);
  }
  RefTable_ReleaseThis(uVar2);
  ExceptionList = local_c;
  return 1;
}



// 004b51e0  Queue_ProcessPending

/* AI guess (low): Queue_ProcessPending - loops pending queue and dispatches entries
   AI name (med): Loops pending queue, acquires entries until empty */

undefined4 Queue_ProcessPending(void)

{
  int iVar1;
  void **ppvVar2;
  uint uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32388;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  iVar1 = *(int *)(in_ECX + 0x10);
  while( true ) {
    ExceptionList = ppvVar2;
    if (iVar1 == 0) {
      ExceptionList = local_c;
      return 1;
    }
    puVar4 = (undefined4 *)Deque_GetElementPtr(uVar3);
    Pool_TryAcquireSlot(*puVar4);
    if (in_ECX != 0) break;
    if (iRam00000010 != 0) {
      uRam0000000c = uRam0000000c + 1;
      if ((uint)(iRam00000008 * 4) <= uRam0000000c) {
        uRam0000000c = 0;
      }
      iRam00000010 = iRam00000010 + -1;
      if (iRam00000010 == 0) {
        uRam0000000c = 0;
      }
    }
    local_4 = 0xffffffff;
    RefTable_ReleaseThis();
    ppvVar2 = ExceptionList;
    iVar1 = iRam00000010;
  }
  local_4 = 0xffffffff;
  RefTable_ReleaseThis();
  ExceptionList = local_c;
  return 0;
}



// 004b52b0  Queue_DrainRingBuffer

/* AI guess (low): Queue_DrainRingBuffer - loops over ring buffer at this+0x10 with helpers
   AI name (med): Loops ring buffer with helpers, then clears pointer field */

undefined4 Queue_DrainRingBuffer(undefined4 param_1)

{
  void **ppvVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e323b8;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  local_10 = 0;
  iVar4 = *(int *)(in_ECX + 0x10);
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  while( true ) {
    ExceptionList = ppvVar1;
    if (iVar4 == 0) {
      Obj_ClearPtrField();
      ExceptionList = local_c;
      return param_1;
    }
    puVar3 = (undefined4 *)Deque_GetElementPtr(uVar2);
    Pool_TryAcquireSlot(*puVar3);
    local_4 = 0;
    if (local_10 != 0) break;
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
    local_4 = 0xffffffff;
    RefTable_ReleaseThis();
    iVar4 = *(int *)(in_ECX + 0x10);
    ppvVar1 = ExceptionList;
  }
  Wrap_InterlockedCmpXchg(&local_10);
  local_4 = 0xffffffff;
  RefTable_ReleaseThis();
  ExceptionList = local_c;
  return param_1;
}



// 004b5380  Queue_DrainRingBuffer_004b5380

/* AI guess (low): Pool_AcquireLoop - Loops acquiring pool slots, releases on exit
   AI name (med): Ring drain variant, interlocked flag ends loop */

undefined4 Queue_DrainRingBuffer_004b5380(undefined4 param_1)

{
  void **ppvVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e323e8;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  local_10 = 0;
  iVar4 = *(int *)(in_ECX + 0x10);
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  while( true ) {
    ExceptionList = ppvVar1;
    if (iVar4 == 0) {
      Obj_ClearPtrField();
      ExceptionList = local_c;
      return param_1;
    }
    puVar3 = (undefined4 *)Deque_GetElementPtr(uVar2);
    Pool_TryAcquireSlot(*puVar3);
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
    if (local_10 != 0) break;
    local_4 = 0xffffffff;
    RefTable_ReleaseThis();
    iVar4 = *(int *)(in_ECX + 0x10);
    ppvVar1 = ExceptionList;
  }
  Wrap_InterlockedCmpXchg(&local_10);
  local_4 = 0xffffffff;
  RefTable_ReleaseThis();
  ExceptionList = local_c;
  return param_1;
}



// 004b5580  w_Ordinal_5016

void w_Ordinal_5016(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  Ordinal_5016(0x100,in_ECX + 2);
  return;
}



// 004b55b0  w_Ordinal_5017

void w_Ordinal_5017(void)

{
  int in_ECX;
  
  Ordinal_5017(*(undefined4 *)(in_ECX + 8));
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004b55d0  Bits_FindLowestSetAndSet

/* AI guess (low): Bits_FindLowestSetAndSet - 64-bit bit scan loop, sets found bit
   AI name (med): 64-bit bit scan loop, sets found bit */

int Bits_FindLowestSetAndSet(void)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  uint *in_ECX;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  int local_c;
  
  uVar1 = *in_ECX;
  uVar2 = in_ECX[1];
  uVar5 = 0;
  uVar4 = ~uVar1;
  uVar7 = 0;
  local_c = 0;
  while ((uVar4 & 1) == 0) {
    uVar4 = __allshr();
    bVar6 = 0xfffffffe < uVar5;
    uVar5 = uVar5 + 1;
    bVar3 = SCARRY4(local_c,(uint)bVar6);
    local_c = local_c + (uint)bVar6;
    if ((-1 < local_c) && ((local_c != 0 && !bVar3 || (0xff < uVar5)))) goto LAB_004b5633;
  }
  uVar7 = __allshl();
LAB_004b5633:
  *in_ECX = uVar1 | (uint)uVar7;
  in_ECX[1] = uVar2 | (uint)((ulonglong)uVar7 >> 0x20);
  return uVar5 * 4;
}



// 004b5650  Bits_Clear64_004b5650

/* AI name (med): clears 64-bit mask bits from shifted value */

void Bits_Clear64_004b5650(void)

{
  uint *in_ECX;
  undefined8 uVar1;
  
  uVar1 = __allshl();
  *in_ECX = *in_ECX & ~(uint)uVar1;
  in_ECX[1] = in_ECX[1] & ~(uint)((ulonglong)uVar1 >> 0x20);
  return;
}



// 004b56c0  Class_CloseAndFree

/* AI name (med): Ordinal_5017 call on member then conditional free */

void Class_CloseAndFree(void)

{
  int in_ECX;
  byte unaff_retaddr;
  
  Ordinal_5017(*(undefined4 *)(in_ECX + 8));
  *(undefined4 *)(in_ECX + 8) = 0;
  if ((unaff_retaddr & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004b56f0  Bitset_ClearForKey

/* AI name (med): finds key in list, clears bit mask */

void Bitset_ClearForKey(undefined4 *param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  undefined8 uVar4;
  
  iVar2 = 0;
  if (0 < in_ECX[1]) {
    piVar3 = (int *)*in_ECX;
    while (*param_2 != *(int *)(*piVar3 + 8)) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      if (in_ECX[1] <= iVar2) {
        return;
      }
    }
    puVar1 = (uint *)((int *)*in_ECX)[iVar2];
    uVar4 = __allshl();
    *puVar1 = *puVar1 & ~(uint)uVar4;
    puVar1[1] = puVar1[1] & ~(uint)((ulonglong)uVar4 >> 0x20);
    *param_2 = 0;
    *param_1 = 0;
  }
  return;
}



// 004b5760  w_Ordinal_5017

void w_Ordinal_5017(void)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < DAT_01277afc[1]) {
    do {
      Ordinal_5017(*(undefined4 *)(*(int *)(*DAT_01277afc + iVar1 * 4) + 8));
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_01277afc[1]);
  }
  return;
}



// 004b57a0  Class_ReleaseHandleMember

/* AI name (med): Frees member pointer if nonzero */

void Class_ReleaseHandleMember(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004b5850  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *in_ECX;
  undefined1 auStackY_b8 [128];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e32448;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_b8 + 0x8c);
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  local_4 = 0;
  iVar3 = ctor_dtor(0x28,&DAT_011e86e0,uVar2);
  if (*in_ECX != 0) {
    iVar4 = in_ECX[1];
    if (iVar4 < 0xb) goto joined_r0x004b58c0;
    iVar4 = 10;
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + -1;
      *(undefined4 *)(iVar3 + iVar4 * 4) = *(undefined4 *)(*in_ECX + -4 + iVar1);
joined_r0x004b58c0:
    } while (iVar4 != 0);
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  *in_ECX = iVar3;
  in_ECX[1] = 10;
  iVar3 = 0;
  do {
    puVar5 = (undefined4 *)Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
    if (puVar5 == (undefined4 *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1898,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    Ordinal_5016(0x100,puVar5 + 2);
    *(undefined4 **)(iVar3 + *in_ECX) = puVar5;
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x28);
  DAT_01277afc = in_ECX;
  ExceptionList = local_c;
  return;
}



// 004b59e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *in_ECX;
  int *piVar8;
  undefined **local_c [3];
  
  uVar1 = in_ECX[1];
  uVar4 = 0;
  if (0 < (int)uVar1) {
    piVar8 = (int *)*in_ECX;
    do {
      if ((*(uint *)*piVar8 & ((uint *)*piVar8)[1]) != 0xffffffff) goto LAB_004b5b23;
      uVar4 = uVar4 + 1;
      piVar8 = piVar8 + 1;
    } while ((int)uVar4 < (int)uVar1);
  }
  uVar2 = uVar1 * 2;
  uVar3 = uVar1;
  if (uVar2 != uVar1) {
    if ((int)uVar2 < 1) {
      Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
      *in_ECX = 0;
    }
    else {
      iVar5 = Mem_AllocWithTlsHeap
                        (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar2 * 4),DAT_011e86e0);
      if (iVar5 == 0) {
        std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1898,1);
        local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
      }
      if (*in_ECX != 0) {
        uVar4 = in_ECX[1];
        if ((int)uVar2 < in_ECX[1]) {
          uVar4 = uVar2;
        }
        while (uVar4 != 0) {
          *(undefined4 *)(iVar5 + (uVar4 - 1) * 4) = *(undefined4 *)(*in_ECX + -4 + uVar4 * 4);
          uVar4 = uVar4 - 1;
        }
        Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
      }
      *in_ECX = iVar5;
    }
    in_ECX[1] = uVar2;
  }
  for (; uVar4 = uVar1, (int)uVar3 < (int)uVar2; uVar3 = uVar3 + 1) {
    puVar6 = (undefined4 *)Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
    if (puVar6 == (undefined4 *)0x0) {
      std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1898,1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    Ordinal_5016(0x100,puVar6 + 2);
    *(undefined4 **)(*in_ECX + uVar3 * 4) = puVar6;
  }
LAB_004b5b23:
  uVar7 = Bits_FindLowestSetAndSet();
  *param_1 = uVar7;
  *param_2 = *(undefined4 *)(*(int *)(uVar4 * 4 + *in_ECX) + 8);
  return;
}



// 004b5b70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  int local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3247b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)&local_1c;
  ExceptionList = &local_c;
  local_1c = Mem_AllocWithTlsHeap(8,DAT_011e86d8);
  if (local_1c == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1898,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  DAT_01277afc = ctor_dtor(uVar1);
  ExceptionList = local_c;
  return;
}



// 004b5c30  Hash_StringPair64

/* AI name (med): seeded string hash returning two 32-bit values */

undefined8 Hash_StringPair64(char *param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0x1505;
  cVar1 = *param_1;
  cVar2 = cVar1;
  pcVar3 = param_1;
  while (cVar2 != '\0') {
    pcVar3 = pcVar3 + 1;
    uVar5 = uVar5 ^ uVar5 * 0x20 + (uVar5 >> 2) + (int)cVar2;
    cVar2 = *pcVar3;
  }
  uVar4 = uVar5;
  while (cVar1 != '\0') {
    param_1 = param_1 + 1;
    uVar4 = uVar4 ^ uVar4 * 0x20 + (uVar4 >> 2) + (int)cVar1;
    cVar1 = *param_1;
  }
  return CONCAT44(uVar4,uVar5);
}



// 004b5ca0  Hash_RotateSumBytes

/* AI name (med): Rotating byte sum hash masked to 31 bits */

uint Hash_RotateSumBytes(int param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint local_4;
  
  uVar2 = 0;
  local_4 = 0;
  if (param_2 != 0) {
    do {
      bVar1 = (byte)local_4 & 0x1f;
      uVar2 = uVar2 + ((uint)(*(byte *)(local_4 + param_1) >> bVar1) |
                      (uint)*(byte *)(local_4 + param_1) << 0x20 - bVar1);
      local_4 = local_4 + 1;
    } while (local_4 < param_2);
  }
  return uVar2 & 0x7fffffff;
}



// 004b5cf0  Str_HashBounded512

/* AI guess (low): Str_AssignBounded512 - Measures string up to 512 chars then copies
   AI name (med): Measures string up to 512 chars, hashes bytes */

void Str_HashBounded512(char *param_1)

{
  size_t sVar1;
  
  sVar1 = strnlen(param_1,0x200);
  Hash_RotateSumBytes(param_1,sVar1);
  return;
}



// 004b5d10  Str_HashWideBounded512

/* AI guess (low): Str_ForwardWideByLength - wcsnlen then forwards byte length
   AI name (med): Wide string up to 512 chars, hashes bytes */

void Str_HashWideBounded512(wchar_t *param_1)

{
  size_t sVar1;
  
  sVar1 = wcsnlen(param_1,0x200);
  Hash_RotateSumBytes(param_1,sVar1 * 2);
  return;
}



// 004b5d60  FID_conflict:operator==

/* Library Function - Multiple Matches With Different Base Names
    int __cdecl operator==(struct _GUID const &,struct _GUID const &)
    int __cdecl IsEqualGUID(struct _GUID const &,struct _GUID const &)
   
   Library: Visual Studio 2005 Release */

int __cdecl FID_conflict_operator__(_GUID *param_1,_GUID *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0x10;
  do {
    if (param_1->Data1 != param_2->Data1) goto LAB_004b5d88;
    uVar3 = uVar3 - 4;
    param_2 = (_GUID *)&param_2->Data2;
    param_1 = (_GUID *)&param_1->Data2;
  } while (3 < uVar3);
  if (uVar3 == 0) {
LAB_004b5def:
    bVar1 = false;
  }
  else {
LAB_004b5d88:
    iVar2 = (uint)(byte)param_1->Data1 - (uint)(byte)param_2->Data1;
    if (iVar2 == 0) {
      if (uVar3 == 1) goto LAB_004b5def;
      iVar2 = (uint)*(byte *)((int)&param_1->Data1 + 1) - (uint)*(byte *)((int)&param_2->Data1 + 1);
      if (iVar2 == 0) {
        if (uVar3 == 2) goto LAB_004b5def;
        iVar2 = (uint)*(byte *)((int)&param_1->Data1 + 2) -
                (uint)*(byte *)((int)&param_2->Data1 + 2);
        if (iVar2 == 0) {
          if ((uVar3 == 3) ||
             (iVar2 = (uint)*(byte *)((int)&param_1->Data1 + 3) -
                      (uint)*(byte *)((int)&param_2->Data1 + 3), iVar2 == 0)) goto LAB_004b5def;
        }
      }
    }
    bVar1 = true;
    if (iVar2 < 1) {
      return 0;
    }
  }
  return (uint)!bVar1;
}



// 004b5e40  IO::ClientUser::vf01

undefined4 __thiscall IO::ClientUser::vf01(undefined4 param_1,int param_2)

{
  *(int *)(param_2 + 0x50) = *(int *)(param_2 + 0x50) + 1;
  return *(undefined4 *)(param_2 + 0x50);
}



// 004b5e50  IO::ClientUser::vf02

int __thiscall IO::ClientUser::vf02(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_2 + 0x14;
  *piVar1 = *piVar1 + -1;
  iVar2 = param_2[0x14];
  if (*piVar1 == 0) {
    (**(code **)(*param_2 + 0x28))(1);
    iVar2 = 0;
  }
  return iVar2;
}



// 004b5e70  IO::ClientUser::vf00

undefined4 __thiscall
IO::ClientUser::vf00(undefined4 param_1,int *param_2,_GUID *param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = FID_conflict_operator__(param_3,(_GUID *)&DAT_00f62184);
  if ((iVar1 == 0) && (iVar1 = FID_conflict_operator__(param_3,(_GUID *)&DAT_00f1e48c), iVar1 == 0))
  {
    iVar1 = FID_conflict_operator__(param_3,(_GUID *)&DAT_00f1e45c);
    if (iVar1 == 0) {
      iVar1 = FID_conflict_operator__(param_3,(_GUID *)&DAT_00f1e46c);
      if (iVar1 == 0) {
        *param_4 = 0;
        return 0x80004002;
      }
      param_2 = param_2 + 2;
      *param_4 = (int)param_2;
      (**(code **)(*param_2 + 4))(param_2);
      return 0;
    }
    param_2 = param_2 + 1;
  }
  *param_4 = (int)param_2;
  (**(code **)(*param_2 + 4))(param_2);
  return 0;
}



// 004b5f10  IO::ClientUser::vf03

undefined4 __thiscall
IO::ClientUser::vf03(undefined4 param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  FILE *pFVar1;
  
  pFVar1 = __iob_func();
  fwrite(param_3,param_4,1,pFVar1 + 1);
  return 0;
}



// 004b5f40  IO::ClientUser::vf04

undefined4 __thiscall
IO::ClientUser::vf04(undefined4 param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  FILE *pFVar1;
  
  if (DAT_01277b14 == (param_4 == 0)) {
    DAT_01277b14 = (uint)(param_4 != 0);
    pFVar1 = __iob_func();
    fflush(pFVar1 + 1);
  }
  pFVar1 = __iob_func();
  fwrite(param_3,param_4,1,pFVar1 + 1);
  return 0;
}



// 004b5fa0  IO::ClientUser::vf09

undefined4 __thiscall IO::ClientUser::vf09(void)

{
  return 0;
}



// 004b5fb0  IO::ClientUser::EISDInputUser::vf00

void __thiscall IO::ClientUser::EISDInputUser::vf00(undefined4 param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x004b5fc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_2 + -8))();
  return;
}



// 004b5fd0  IO::ClientUser::EISDInputUser::vf01

void __thiscall IO::ClientUser::EISDInputUser::vf01(undefined4 param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x004b5fe1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_2 + -8) + 4))();
  return;
}



// 004b5ff0  IO::ClientUser::EISDInputUser::vf02

void __thiscall IO::ClientUser::EISDInputUser::vf02(undefined4 param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x004b6001. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_2 + -8) + 8))();
  return;
}



// 004b6010  IO::ClientUser::EISDInputUser::vf05

undefined4 __thiscall IO::ClientUser::EISDInputUser::vf05(void)

{
  return 0x80004001;
}



// 004b6020  IO::ClientUser::EISDInputUser::vf06

void __thiscall
IO::ClientUser::EISDInputUser::vf06(undefined4 param_1,int param_2,undefined4 param_3)

{
  FILE *_File;
  int iStack_40c;
  undefined4 uStack_408;
  undefined1 auStack_404 [1016];
  uint uStack_c;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)auStack_404;
  iStack_40c = param_2 + -8;
  uStack_408 = param_3;
  (**(code **)(*(int *)(param_2 + -8) + 0x1c))();
  printf("prompt:\tHit return to continue...");
  _File = __iob_func();
  fgets((char *)&iStack_40c,0x400,_File);
  __security_check_cookie(uStack_c ^ (uint)&iStack_40c);
  return;
}



// 004b6090  IO::ClientUser::EISDActionUser::vf00

void __thiscall IO::ClientUser::EISDActionUser::vf00(undefined4 param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x004b60a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_2 + -4))();
  return;
}



// 004b60b0  IO::ClientUser::EISDActionUser::vf01

void __thiscall IO::ClientUser::EISDActionUser::vf01(undefined4 param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x004b60c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_2 + -4) + 4))();
  return;
}



// 004b60d0  IO::ClientUser::EISDActionUser::vf02

void __thiscall IO::ClientUser::EISDActionUser::vf02(undefined4 param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x004b60e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_2 + -4) + 8))();
  return;
}



// 004b60f0  IO::ClientUser::EISDActionUser::vf03

undefined4 __thiscall IO::ClientUser::EISDActionUser::vf03(void)

{
  return 0x80004001;
}



// 004b6100  IO::ClientUser::EISDActionUser::vf04

undefined4 __thiscall IO::ClientUser::EISDActionUser::vf04(void)

{
  return 0x80004001;
}



// 004b6110  IO::ClientUser::EISDActionUser::vf05

undefined4 __thiscall IO::ClientUser::EISDActionUser::vf05(void)

{
  return 0x80004001;
}



// 004b6120  IO::ClientUser::EISDActionUser::vf06

undefined4 __thiscall IO::ClientUser::EISDActionUser::vf06(void)

{
  return 0x80004001;
}



// 004b6240  IO::ClientUser::EISDInputUser::vf03

undefined4 __thiscall
IO::ClientUser::EISDInputUser::vf03(undefined4 param_1,int param_2,short *param_3)

{
  char *_Str;
  size_t cbMultiByte;
  LPWSTR lpWideCharStr;
  int iVar1;
  
  _Str = *(char **)(param_2 + 4);
  if ((*param_3 != 0) || (_Str == (char *)0x0)) {
    return 0x80070057;
  }
  cbMultiByte = strnlen(_Str,0x104);
  lpWideCharStr = (LPWSTR)Ordinal_4(0,cbMultiByte);
  if (lpWideCharStr != (LPWSTR)0x0) {
    iVar1 = MultiByteToWideChar(1,0,_Str,cbMultiByte,lpWideCharStr,cbMultiByte);
    lpWideCharStr[iVar1] = L'\0';
  }
  *(LPWSTR *)(param_3 + 4) = lpWideCharStr;
  *param_3 = 8;
  return 0;
}



// 004b62b0  IO::ClientUser::EISDInputUser::vf04

void __thiscall
IO::ClientUser::EISDInputUser::vf04
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,short *param_4,int param_5)

{
  FILE *pFVar1;
  char *pcVar2;
  size_t cbMultiByte;
  LPWSTR lpWideCharStr;
  int iVar3;
  char local_404 [1024];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_404;
  if (param_5 == 0) {
    if (DAT_01277b10 != 0) {
      printf("prompt:\t");
    }
    printf("%s",param_3);
    pFVar1 = __iob_func();
    fflush(pFVar1 + 1);
    pFVar1 = __iob_func();
    fflush(pFVar1);
    pFVar1 = __iob_func();
    pcVar2 = fgets(local_404,0x400,pFVar1);
    if (pcVar2 == (char *)0x0) {
      local_404[0] = '\0';
    }
    if (*param_4 == 0) {
      cbMultiByte = strnlen(local_404,0x104);
      lpWideCharStr = (LPWSTR)Ordinal_4(0,cbMultiByte);
      if (lpWideCharStr != (LPWSTR)0x0) {
        iVar3 = MultiByteToWideChar(1,0,local_404,cbMultiByte,lpWideCharStr,cbMultiByte);
        lpWideCharStr[iVar3] = L'\0';
      }
      *(LPWSTR *)(param_4 + 4) = lpWideCharStr;
      *param_4 = 8;
    }
  }
  __security_check_cookie(local_4 ^ (uint)local_404);
  return;
}



// 004b63f0  IO::ClientUser::vf07

undefined4 __thiscall IO::ClientUser::vf07(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(int *)(param_2 + 0x24) + 0x100U & 0xffffff00;
  if (*(int *)(param_2 + 0x2c) < (int)uVar2) {
    *(uint *)(param_2 + 0x2c) = uVar2;
  }
  iVar1 = *(int *)(param_2 + 0x24) + 1;
  if (*(int *)(param_2 + 0x24) < iVar1) {
    Array_ResizeZeroFill(iVar1);
  }
  else if (iVar1 < *(int *)(param_2 + 0x24)) {
    Vec_TruncateReleaseRefs(iVar1);
  }
  std::bad_alloc::ctor_dtor(param_3);
  return 0;
}



// 004b6450  IO::ClientUser::vf05

undefined4 __thiscall
IO::ClientUser::vf05(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_2 + 0x14);
  uVar4 = iVar3 + 0x2000U & 0xffffe000;
  if (*(int *)(param_2 + 0x1c) < (int)uVar4) {
    *(uint *)(param_2 + 0x1c) = uVar4;
  }
  iVar1 = iVar3 + 1;
  if (*(int *)(param_2 + 0x14) < iVar1) {
    Vector_ResizeVec12(iVar1);
  }
  else if (iVar1 < *(int *)(param_2 + 0x14)) {
    Vec_TruncateRefcounted_0048c860(iVar1);
  }
  puVar2 = (undefined4 *)(*(int *)(param_2 + 0x10) + iVar3 * 0xc);
  *puVar2 = param_3;
  std::bad_alloc::ctor_dtor(param_4);
  *(undefined1 *)(puVar2 + 2) = 0;
  return 0;
}



// 004b64c0  IO::ClientUser::vf06

undefined4 __thiscall
IO::ClientUser::vf06
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_2 + 0x34);
  uVar4 = iVar3 + 0x100U & 0xffffff00;
  if (*(int *)(param_2 + 0x3c) < (int)uVar4) {
    *(uint *)(param_2 + 0x3c) = uVar4;
  }
  iVar1 = iVar3 + 1;
  if (*(int *)(param_2 + 0x34) < iVar1) {
    Vector_ResizeVec12(iVar1);
  }
  else if (iVar1 < *(int *)(param_2 + 0x34)) {
    Vec_TruncateRefcounted_0048c860(iVar1);
  }
  puVar2 = (undefined4 *)(*(int *)(param_2 + 0x30) + iVar3 * 0xc);
  *puVar2 = param_3;
  std::bad_alloc::ctor_dtor(param_4);
  *(bool *)(puVar2 + 2) = param_5 != 0;
  return 0;
}



// 004b6530  IO::ClientUser::vf08

undefined4 __thiscall IO::ClientUser::vf08(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 unaff_ESI;
  int *piVar8;
  undefined4 unaff_EDI;
  int iVar9;
  int iVar10;
  undefined4 uStack_24;
  int *piStack_14;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar9 = *(int *)(param_2 + 0x44);
  uVar3 = iVar9 + 0x20U & 0xffffffe0;
  if (*(int *)(param_2 + 0x4c) < (int)uVar3) {
    *(uint *)(param_2 + 0x4c) = uVar3;
  }
  uStack_24 = (undefined1 *)(iVar9 + 1);
  if (*(int *)(param_2 + 0x44) < (int)uStack_24) {
    Vec_ResizeZeroFill16();
  }
  else if ((int)uStack_24 < *(int *)(param_2 + 0x44)) {
    Vec_ResizeTruncate();
  }
  uStack_24 = local_c;
  iVar10 = 0;
  iVar4 = (**(code **)(*param_3 + 0x18))(param_3,0,local_4,local_8,0);
  if (iVar4 == 0) {
    iVar9 = iVar9 << 4;
    piVar8 = (int *)(param_2 + 0x40);
    while( true ) {
      iVar4 = *(int *)(*piVar8 + 4 + iVar9);
      iVar7 = *piVar8 + iVar9;
      uVar3 = iVar4 + 8U & 0xfffffff8;
      if (*(int *)(iVar7 + 0xc) < (int)uVar3) {
        *(uint *)(iVar7 + 0xc) = uVar3;
      }
      iVar5 = *(int *)(*piVar8 + 4 + iVar9);
      piVar8 = (int *)(*piVar8 + iVar9);
      iVar7 = iVar4 + 1;
      if (iVar5 < iVar7) {
        std::bad_alloc::ctor_dtor(iVar7);
        for (iVar5 = piVar8[1]; iVar5 < iVar7; iVar5 = iVar5 + 1) {
          puVar1 = (undefined4 *)(*piVar8 + iVar5 * 8);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = 0;
            puVar1[1] = 0;
          }
        }
        piVar8[1] = iVar7;
      }
      else if (iVar7 < iVar5) {
        Vec_ShrinkReleaseRefs(iVar7);
      }
      puVar2 = uStack_24;
      iVar7 = *(int *)(*piStack_14 + iVar9);
      std::bad_alloc::ctor_dtor(unaff_ESI);
      puVar6 = &DAT_00f1e5a0;
      if (puVar2 == (undefined1 *)0x0) {
        puVar6 = &DAT_00f1e590;
      }
      String_FormatVarArgs(iVar7 + iVar4 * 8 + 4,puVar6,unaff_EDI);
      iVar10 = iVar10 + 1;
      iVar4 = (**(code **)(iRam00000000 + 0x18))
                        (0,iVar10,local_c + -0x10,local_c + -0x14,0,&uStack_24);
      if (iVar4 != 0) break;
      piVar8 = piStack_14;
    }
  }
  return 0;
}



// 004b66a0  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 004b67a0  RbTree_AdvanceRight

/* AI name (med): moves to right child then leftmost valid */

void RbTree_AdvanceRight(int param_1)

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



// 004b67c0  Tree_FindLeftmostAt0x15

/* AI name (med): walks left links until flag 0x15 */

void Tree_FindLeftmostAt0x15(int *param_1)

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



// 004b6820  Tree_IterNext

/* AI name (med): in-order tree iterator advance on color flags */

void Tree_IterNext(void)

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



// 004b68c0  RbTree_IterIncrement

/* AI name (high): red-black tree iterator advance to successor */

void RbTree_IterIncrement(void)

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



// 004b6990  w_LeaveCriticalSection

void w_LeaveCriticalSection(void)

{
  int *in_ECX;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)(*in_ECX + 0xc));
  return;
}



// 004b6a20  Wrap_TreeIterNext_004b6a20

/* AI guess (low): Wrap_TreeIterAdvance - forwards to tree iterator helper
   AI name (med): Single forwarding call to Tree_IterNext */

void Wrap_TreeIterNext_004b6a20(void)

{
  Tree_IterNext();
  return;
}



// 004b6a30  Map_LowerBoundWString

/* AI name (med): tree search comparing wide-string keys */

undefined4 * Map_LowerBoundWString(undefined4 *param_1)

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



// 004b6aa0  Tree_RotateNodes

/* AI name (med): Rotates tree nodes to rebalance structure */

void Tree_RotateNodes(int param_1)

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



// 004b6af0  List_RelinkNodeBefore

/* AI guess (low): List_RelinkNode - Unlinks node and reinserts it before neighbor
   AI name (med): Unlinks node and reinserts it before neighbor */

void List_RelinkNodeBefore(int *param_1)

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



// 004b6b70  Wrap_RbTreeIterIncrement

/* AI guess (low): Thunk_Unk4b68c0 - Forwards to FUN_004b68c0 only
   AI name (med): Single forwarding call to RbTree_IterIncrement */

void Wrap_RbTreeIterIncrement(void)

{
  RbTree_IterIncrement();
  return;
}



// 004b6c80  Wrap_TreeIterNext

/* AI name (high): calls Tree_IterNext only */

void Wrap_TreeIterNext(void)

{
  Tree_IterNext();
  return;
}



// 004b6c90  Str_ReleaseRef

/* AI name (med): Interlocked decrement of refcount on string buffer */

void Str_ReleaseRef(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// 004b6d00  Wrap_ForwardTo4b68c0

/* AI name (med): wrapper calling sibling function */

void Wrap_ForwardTo4b68c0(void)

{
  RbTree_IterIncrement();
  return;
}



// 004b6d10  Obj_ReleaseRefAt0C

/* AI guess (low): Obj_ReleaseRefAt0xC - decrements refcount at +0xC and frees
   AI name (med): Decrements refcount at +0xC and frees at zero */

void Obj_ReleaseRefAt0C(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 004b6e30  Wrap_TreeIterNext_004b6e30

/* AI guess (low): Thunk_Unk_004b6820 - Single forwarding call to another function
   AI name (med): Single forwarding call to Tree_IterNext */

void Wrap_TreeIterNext_004b6e30(void)

{
  Tree_IterNext();
  return;
}



// 004b6e50  Map_FindNodeByKey

/* AI name (med): tree search by wide-string key */

void Map_FindNodeByKey(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = Map_LowerBoundWString(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_004b6e96:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_004b6e9b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_004b6e96;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_004b6e9b:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// 004b6f20  Class_ScalarDtor

/* AI name (med): releases field then frees object when flag set */

void Class_ScalarDtor(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004b6f70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f18ac,1);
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



// 004b7070  List_InitEmptySentinel

/* AI name (med): creates circular list sentinel node (same as 00479530) */

void List_InitEmptySentinel(void)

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



// 004b70d0  std::bad_alloc::ctor_dtor

undefined4 *
std::bad_alloc::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined1 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **local_c [3];
  
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_012768f0);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f18ac,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar2 = param_1;
  puVar2[1] = param_2;
  puVar2[2] = param_3;
  iVar1 = *param_4;
  puVar2[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  puVar2[4] = param_4[1];
  *(undefined1 *)(puVar2 + 5) = param_5;
  *(undefined1 *)((int)puVar2 + 0x15) = 0;
  return puVar2;
}



// 004b7160  Map_LockedFindHandle

/* AI guess (low): Lookup_UnderCriticalSection - Locked lookup, returns result if not at end
   AI name (med): Locked map lookup, returns handle unless at end */

undefined4 Map_LockedFindHandle(undefined4 param_1,char param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  
  cVar1 = Str_IsBlankWide();
  if ((cVar1 != '\0') && (param_2 == '\0')) {
    return 0;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xc);
  EnterCriticalSection(lpCriticalSection);
  piVar2 = (int *)Map_FindNodeByKey(&param_2,param_1);
  if (*piVar2 == *(int *)(in_ECX + 4)) {
    LeaveCriticalSection(lpCriticalSection);
    return 0;
  }
  uVar3 = Handle_ResolveSelfPtr();
  LeaveCriticalSection(lpCriticalSection);
  return uVar3;
}



// 004b71d0  Init_AllocPtrSetNegOne

/* AI guess (low): Init_AllocPtrSetNegOne - Allocates pointer, zeroes count, sets -1
   AI name (med): Allocates pointer, zeroes count, sets -1 */

void Init_AllocPtrSetNegOne(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 004b71f0  Map_InitHeadNode

/* AI name (med): Sets sentinel node self-links and flag */

void Map_InitHeadNode(void)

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



// 004b7220  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x004b732b) */
/* WARNING: Removing unreachable block (ram,0x004b733c) */
/* WARNING: Removing unreachable block (ram,0x004b7345) */
/* WARNING: Removing unreachable block (ram,0x004b7348) */
/* WARNING: Removing unreachable block (ram,0x004b7338) */
/* WARNING: Removing unreachable block (ram,0x004b7356) */
/* WARNING: Removing unreachable block (ram,0x004b7363) */
/* WARNING: Removing unreachable block (ram,0x004b736e) */
/* WARNING: Removing unreachable block (ram,0x004b736a) */
/* WARNING: Removing unreachable block (ram,0x004b735e) */
/* WARNING: Removing unreachable block (ram,0x004b7371) */

void std::out_of_range::ctor_dtor(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  LONG LVar6;
  int in_ECX;
  int *piVar7;
  undefined1 auStackY_f0 [128];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e324a9;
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
  Tree_IterNext(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar7 = (int *)*param_2;
  if (*(char *)((int)piVar7 + 0x15) == '\0') {
    if (*(char *)(param_2[2] + 0x15) == '\0') {
      piVar7 = (int *)param_2[2];
    }
  }
  else {
    piVar7 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar7 + 0x15) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(in_ECX + 4) + 4) == param_2) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == param_2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if ((int *)*puVar1 == param_2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      piVar3 = (int *)Tree_FindLeftmostAt0x15(piVar7);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      uVar4 = RbTree_AdvanceRight(piVar7);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[5] == '\x01') {
    if (piVar7 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar7[5] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            Tree_RotateNodes(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_004b7444;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              List_RelinkNodeBefore(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            Tree_RotateNodes(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            List_RelinkNodeBefore(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                Tree_RotateNodes(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              List_RelinkNodeBefore(piVar3);
              break;
            }
LAB_004b7444:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar7 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 5) = 1;
  }
  if ((param_2[3] != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_2[3] + -4)), LVar6 == 0)) {
    Mem_FreeOrRelease(param_2[3] + -4,DAT_011e86d8);
  }
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
}



// 004b7500  Tree_FreeNodeRecursive

/* AI name (high): Recurses child links, releases refcount, frees node */

void Tree_FreeNodeRecursive(int *param_1)

{
  char cVar1;
  int *piVar2;
  LONG LVar3;
  
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    Tree_FreeNodeRecursive(param_1[2]);
    piVar2 = (int *)*param_1;
    if ((param_1[3] != 0) && (LVar3 = InterlockedDecrement((LONG *)(param_1[3] + -4)), LVar3 == 0))
    {
      Mem_FreeOrRelease(param_1[3] + -4,DAT_011e86d8);
    }
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  return;
}



// 004b7570  std::length_error::ctor_dtor

void std::length_error::ctor_dtor
               (undefined4 *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e324d9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0x1ffffffd < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"map/set<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  piVar5 = (int *)bad_alloc::ctor_dtor
                            (*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),param_4
                             ,0);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  if (param_3 == *(undefined4 **)(in_ECX + 4)) {
    (*(undefined4 **)(in_ECX + 4))[1] = piVar5;
    **(undefined4 **)(in_ECX + 4) = piVar5;
    *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
  }
  else if (param_2 == '\0') {
    param_3[2] = piVar5;
    if (param_3 == *(undefined4 **)(*(int *)(in_ECX + 4) + 8)) {
      *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
    }
  }
  else {
    *param_3 = piVar5;
    if (param_3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      **(int **)(in_ECX + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x14);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          Tree_RotateNodes(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        List_RelinkNodeBefore(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          List_RelinkNodeBefore(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x15) == '\0') {
          *(int *)(*piVar2 + 4) = iVar4;
        }
        piVar2[1] = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
          *(int **)(*(int *)(in_ECX + 4) + 4) = piVar2;
        }
        else {
          piVar3 = *(int **)(iVar4 + 4);
          if (iVar4 == *piVar3) {
            *piVar3 = (int)piVar2;
          }
          else {
            piVar3[2] = (int)piVar2;
          }
        }
        *piVar2 = iVar4;
        *(int **)(iVar4 + 4) = piVar2;
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x14);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x14) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 004b77b0  List_ResetSentinel_004b77b0

/* AI name (med): clears list nodes and resets self-links */

void List_ResetSentinel_004b77b0(void)

{
  int in_ECX;
  
  Tree_FreeNodeRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 004b7800  Map_LookupWideKey

/* AI name (med): tree lookup comparing wide-string keys */

void Map_LookupWideKey(undefined4 *param_1,undefined4 *param_2)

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
LAB_004b7856:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_004b785b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_004b7856;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_004b785b:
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
    RbTree_IterIncrement();
  }
  puVar7 = param_2;
  cVar2 = Ustr_IsLess_Alt(puVar5 + 3,param_2);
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



// 004b7910  List_EraseRange

/* AI name (med): walks and erases list nodes in range */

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
    Tree_FreeNodeRecursive(piVar6[1]);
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



// 004b79f0  List_ClearLocked

/* AI name (med): Critical section, unlink nodes, reset sentinel */

void List_ClearLocked(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  Tree_FreeNodeRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// 004b7a30  Tree_TryInsertHint

/* AI name (med): Hinted tree insert with length_error fallbacks */

undefined4 * Tree_TryInsertHint(undefined4 *param_1,int *param_2,undefined4 param_3)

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
    cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = Ustr_IsLess_Alt(iVar2 + 0xc,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      RbTree_IterIncrement();
      cVar3 = Ustr_IsLess_Alt(param_2 + 3,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = Ustr_IsLess_Alt(param_2 + 3,param_3);
    if (cVar3 != '\0') {
      Tree_IterNext();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_004b7bab;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_004b7bab:
  puVar4 = (undefined4 *)Map_LookupWideKey(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 004b7c10  Registry_UnregisterObject

/* AI name (med): locked removal of object from table */

void Registry_UnregisterObject(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int in_ECX;
  uint uVar5;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined1 auStack_2c [2];
  undefined1 auStack_2a [2];
  undefined1 auStack_28 [4];
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar4 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e32510;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = (**(code **)(*param_1 + 0x20))(DAT_01106d90 ^ (uint)(auStack_2c + -0xc));
  if (iVar2 == 0) {
    cVar1 = Table_FindByHandle16(piVar4);
    if (cVar1 == '\0') {
      ExceptionList = local_c;
      return;
    }
    iStack_24 = in_ECX;
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
    iStack_20 = **(int **)(in_ECX + 4);
    uStack_4 = 0;
    if (iStack_20 == *(int *)(in_ECX + 4)) {
LAB_004b7d14:
      Pool_ReleaseNodeByKey(piVar4);
      lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xc);
    }
    else {
      do {
        uVar5 = *(uint *)(iStack_20 + 0x10) & 0xffff;
        piStack_1c = (int *)(&g_HandleTable)[uVar5 * 2];
        iStack_18 = (&g_HandleTable_check)[uVar5 * 2];
        if (iStack_18 == *(int *)(iStack_20 + 0x10)) {
          piVar3 = piStack_1c;
        }
        else {
          piVar3 = (int *)0x0;
        }
        if (piVar3 == piVar4) {
          piVar3 = (int *)std::out_of_range::ctor_dtor(&param_1,iStack_20);
          iStack_20 = *piVar3;
          in_ECX = iStack_24;
          goto LAB_004b7d14;
        }
        Tree_IterNext();
      } while (iStack_20 != *(int *)(iStack_24 + 4));
      Pool_ReleaseNodeByKey(piVar4);
      lpCriticalSection = (LPCRITICAL_SECTION)(iStack_24 + 0xc);
    }
  }
  else {
    cVar1 = Str_IsBlankWide();
    if (cVar1 != '\0') {
      ExceptionList = local_c;
      return;
    }
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xc);
    EnterCriticalSection(lpCriticalSection);
    piVar4 = (int *)Map_FindNodeByKey(auStack_2c,iVar2);
    iStack_10 = *piVar4;
    uStack_4 = 1;
    if (iStack_10 != *(int *)(in_ECX + 4)) {
      std::out_of_range::ctor_dtor(auStack_28,iStack_10);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 004b7d90  List_ClearLocked

/* AI name (med): Clears list under critical section via helper */

void List_ClearLocked(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  Tree_FreeNodeRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// 004b7dd0  Map_GetOrInsertWStringKey

/* AI name (med): wide string key compare in tree, returns value slot */

int Map_GetOrInsertWStringKey(int *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int *piVar5;
  LONG LVar6;
  int in_ECX;
  ushort *puVar7;
  bool bVar8;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar5 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32538;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = Map_LowerBoundWString(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_004b7e36:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_004b7e3b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_004b7e36;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_004b7e3b:
    if (-1 < iVar4) goto LAB_004b7e96;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)Tree_TryInsertHint(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
      Mem_FreeOrRelease((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_004b7e96:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// 004b7ef0  SyncStore_SetDword

/* AI name (med): critical section guarded store into looked-up slot */

void SyncStore_SetDword(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  puVar1 = (undefined4 *)Map_GetOrInsertWStringKey(param_1);
  *puVar1 = *param_2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// 004b7f60  List_InitSentinel

/* AI name (high): initializes self-linked circular list head */

void List_InitSentinel(void)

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



// 004b7f90  Class_InsertUnderLock

/* AI name (med): Locks critical section, inserts value into tree */

void Class_InsertUnderLock(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  
  iVar3 = (**(code **)(*param_1 + 0x20))();
  if (iVar3 != 0) {
    cVar2 = Str_IsBlankWide();
    if (cVar2 == '\0') {
      lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xc);
      EnterCriticalSection(lpCriticalSection);
      LeaveCriticalSection(lpCriticalSection);
      iVar1 = param_1[1];
      EnterCriticalSection(lpCriticalSection);
      piVar4 = (int *)Map_GetOrInsertWStringKey(iVar3);
      *piVar4 = iVar1;
      LeaveCriticalSection(lpCriticalSection);
    }
  }
  return;
}



// 004b8060  Obj_ReplaceRefField

/* AI name (med): swaps refcounted pointer held in field under lock */

void Obj_ReplaceRefField(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  LONG LVar3;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
  if (piVar2 != (int *)0x0) {
    Registry_UnregisterObject(param_1);
    if (*piVar2 != 0) {
      LVar3 = InterlockedDecrement((LONG *)(*piVar2 + -4));
      if (LVar3 == 0) {
        Mem_FreeOrRelease(*piVar2 + -4,DAT_011e86d8);
      }
    }
    iVar1 = *param_2;
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    Class_InsertUnderLock(param_1);
  }
  return;
}



// 004b80d0  Obj_CopyRefsFromSources

/* AI guess (low): Obj_CopyFromTwoSources - virtual getters then assigns two outputs with refcounts
   AI name (med): Virtual getters then assigns two refcounted outputs */

void Obj_CopyRefsFromSources(int *param_1,int *param_2)

{
  LONG *lpAddend;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  LONG LVar5;
  undefined1 auStackY_ac [128];
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar2 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e32580;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))(DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c));
  iStack_10 = *piVar3;
  if (iStack_10 != 0) {
    InterlockedIncrement((LONG *)(iStack_10 + -4));
  }
  piVar3 = param_2;
  uStack_4 = 0;
  piVar4 = (int *)(**(code **)(*param_2 + 0x20))();
  iVar1 = *piVar4;
  param_2 = (int *)iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  uStack_4._0_1_ = 1;
  WString_Assign(&DAT_00f0d35c);
  uStack_4._0_1_ = 2;
  Obj_ReplaceRefField(piVar2,&param_1);
  uStack_4._0_1_ = 1;
  if (param_1 != (int *)0x0) {
    LVar5 = InterlockedDecrement(param_1 + -1);
    if (LVar5 == 0) {
      Mem_FreeOrRelease(param_1 + -1,DAT_011e86d8);
    }
  }
  WString_Assign(&DAT_00f0d35c);
  uStack_4._0_1_ = 3;
  Obj_ReplaceRefField(piVar3,&param_1);
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  if (param_1 != (int *)0x0) {
    LVar5 = InterlockedDecrement(param_1 + -1);
    if (LVar5 == 0) {
      Mem_FreeOrRelease(param_1 + -1,DAT_011e86d8);
    }
  }
  Obj_ReplaceRefField(piVar2,&param_2);
  Obj_ReplaceRefField(piVar3,&iStack_10);
  if (iVar1 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(iVar1 + -4));
    if (LVar5 == 0) {
      Mem_FreeOrRelease((LONG *)(iVar1 + -4),DAT_011e86d8);
    }
  }
  if (iStack_10 != 0) {
    lpAddend = (LONG *)(iStack_10 + -4);
    LVar5 = InterlockedDecrement(lpAddend);
    if (LVar5 == 0) {
      Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004b8260  List_InitWithCriticalSection

/* AI name (med): allocates sentinel node, inits critical section */

void List_InitWithCriticalSection(void)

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
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// 004b82a0  Obj_DestroyWithCritSection

/* AI name (high): Deletes critical section then frees owned object */

void Obj_DestroyWithCritSection(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  List_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004b82e0  CriticalRing_Init

/* AI name (med): allocates sentinel, initializes critical section */

void CriticalRing_Init(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e325a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_e + -10));
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  local_4 = 0;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 0x2c) = uVar2;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0xffffffff;
  DAT_01277b18 = in_ECX;
  ExceptionList = local_c;
  return;
}



// 004b8380  Dtor_DeleteCriticalSectionNode

/* AI name (high): deletes critical section, frees node */

void Dtor_DeleteCriticalSectionNode(void)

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
  Node_UnlinkAndDelete(DAT_01106d90 ^ (uint)(local_10 + -8));
  local_4 = 0xffffffff;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  List_EraseRange(local_10,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  ExceptionList = local_c;
  return;
}



// 004b8410  Subsystem_AddRef

/* AI name (med): Refcount increment, first use initializes subsystems */

int Subsystem_AddRef(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_01277b1c + 1;
  bVar2 = DAT_01277b1c == 0;
  DAT_01277b1c = iVar1;
  if (bVar2) {
    Init_OnceFirstRefEvent(0,0x3e800000,0);
    Stub_Empty();
    Stub_Noop_A();
    Stub_ReturnVoid2();
    Stub_Empty();
  }
  return DAT_01277b1c;
}



// 004b84d0  Subsystem_Release

/* AI name (med): Refcount decrement, shuts down at zero */

int Subsystem_Release(void)

{
  DAT_01277b1c = DAT_01277b1c + -1;
  if (DAT_01277b1c == 0) {
    Subsystems_ReleaseRefcounted();
  }
  return DAT_01277b1c;
}



// 004b8500  ReleaseGlobalObj01277b20

/* AI name (med): Virtual release of global object, clears pointer */

void ReleaseGlobalObj01277b20(void)

{
  if (DAT_01277b20 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277b20)(1);
  }
  DAT_01277b20 = (undefined4 *)0x0;
  return;
}



// 004b8520  SetFieldOff4

/* AI name (med): Stores parameter at offset +4 */

void SetFieldOff4(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = param_1;
  return;
}



// 004b8530  Stub_NoOp_4b8530

/* AI name (high): empty body returns immediately */

void Stub_NoOp_4b8530(void)

{
  return;
}



// 004b8540  Stub_NoopC

/* AI name (high): empty function */

void Stub_NoopC(void)

{
  return;
}



// 004b8550  Anim::AnimAimPoseHolder::vf04

void __thiscall Anim::AnimAimPoseHolder::vf04(AnimAimPoseHolder *this)

{
  if (this != (AnimAimPoseHolder *)0x0) {
    (*(code *)**(undefined4 **)this)(1);
  }
  return;
}



// 004b8580  Stream_WriteOwnerPointer

/* AI guess (low): Stream_WriteOwnerPointer - Writes owner pointer through stream interface
   AI name (med): Writes owner pointer through stream interface */

void Stream_WriteOwnerPointer(int *param_1)

{
  int *piVar1;
  int in_ECX;
  int aiStack_c [3];
  
  aiStack_c[0] = *(int *)(in_ECX + 4) + 8;
  aiStack_c[1] = 4;
  aiStack_c[2] = 0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
  (**(code **)(*piVar1 + 0x1c))(aiStack_c,4);
  return;
}



// 004b85c0  Archive_CreateClassInstance

/* AI name (high): Creates class instance, reports class-version errors */

int * Archive_CreateClassInstance(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 unaff_retaddr;
  undefined1 auStack_18 [4];
  undefined4 uStack_8;
  uint uStack_4;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1);
  piVar4 = param_1;
  iVar3 = Table_LookupHandle(&uStack_4);
  if (iVar3 == 0) {
    if (uStack_4 != 0) {
      Debug_SetByteFormatted
                (unaff_retaddr,L"Cannot find class %d:%d (version=%d), should be derived from %s",
                 uStack_4 >> 0xc & 0xff,uStack_4 & 0xfff,uStack_4 >> 0x14,piVar4[1]);
    }
  }
  else {
    uVar5 = *(uint *)(iVar3 + 8) >> 0x14;
    if (uVar5 < uStack_4 >> 0x14) {
      Debug_SetByteFormatted
                (unaff_retaddr,L"Class %s cannot read version %d, must be <= %d)!",
                 *(undefined4 *)(iVar3 + 4),uStack_4 >> 0x14,uVar5);
    }
    else {
      if (*(code **)(iVar3 + 0x20) != (code *)0x0) {
        piVar4 = (int *)(**(code **)(iVar3 + 0x20))();
        if (piVar4 == (int *)0x0) {
          Debug_SetByteFormatted
                    (unaff_retaddr,L"%s: Couldn\'t allocate a nodeLite!",*(undefined4 *)(iVar3 + 4))
          ;
          return (int *)0x0;
        }
        (**(code **)(*piVar1 + 0x18))(auStack_18 + 0xc,4);
        (**(code **)(*piVar4 + 4))(piVar1,auStack_18 + 0xc,uStack_8);
        (**(code **)(*piVar4 + 0xc))(uStack_8);
        if (0 < *(int *)(uStack_8 + 0xc)) {
          Debug_SetByteFormatted
                    (uStack_8,L"Class %s couldn\'t create a nodeLite!",*(undefined4 *)(iVar3 + 4));
          return piVar4;
        }
        cVar2 = Tree_IsAncestorOf(iVar3);
        if (cVar2 == '\0') {
          Debug_SetByteFormatted
                    (uStack_8,L"Class %s shouldn\'t build a %s type object",
                     *(undefined4 *)(iVar3 + 4),*(undefined4 *)(piVar4[1] + 4));
        }
        return piVar4;
      }
      Debug_SetByteFormatted
                (unaff_retaddr,L"Class %s need to set its nodeLite factory",
                 *(undefined4 *)(iVar3 + 4));
    }
  }
  (**(code **)(*piVar1 + 0x18))(auStack_18 + 8,4);
  piVar1[4] = piVar1[4] + 4;
  if ((uint)piVar1[5] < (uint)piVar1[4]) {
    piVar1[5] = piVar1[4];
  }
  return (int *)0x0;
}



// 004b8740  Archive_WriteSizedBlock

/* AI guess (low): Archive_WriteSizedBlock - Virtual calls with size from two offsets, 128-byte
   stack buffer
   AI name (med): Virtual writes with size from two offsets */

void Archive_WriteSizedBlock(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  undefined1 auStackY_a4 [128];
  
  iVar1 = param_1[4];
  iVar2 = param_1[3];
  (**(code **)(*in_ECX + 8))(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    iVar3 = param_1[4];
    iVar4 = param_1[3];
    (**(code **)(*param_1 + 0xc))((iVar1 - iVar2) + 4);
    (**(code **)(*param_1 + 0x1c))(auStackY_a4 + 0x9c,4);
    (**(code **)(*param_1 + 0xc))(iVar3 - iVar4);
  }
  return;
}



// 004b87f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32624;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f18b4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"NodeLite");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_0126e4c4,4,0x25,0,0);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_01277b20 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004b88f0  IO_OpenStreamWrap

/* AI name (med): constructs resource, calls open helper, releases stream */

undefined4 IO_OpenStreamWrap(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  Resource local_44 [2];
  Resource aRStack_42 [54];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32648;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_44 + -4);
  ExceptionList = &local_c;
  IO::Resource::ctor_dtor(local_44,param_1,1,1);
  local_4 = 0;
  uVar2 = Archive_CreateClassInstance(local_44,param_2,param_3,uVar1);
  local_4 = 0xffffffff;
  IO::Stream::ctor_dtor((Stream *)local_44);
  ExceptionList = local_c;
  return uVar2;
}



// 004b8970  Global_ReleaseSingleton_B

/* AI name (med): deletes global object via vtable, nulls global */

void Global_ReleaseSingleton_B(void)

{
  if (DAT_01277b2c != (undefined4 *)0x0) {
    (**(code **)*DAT_01277b2c)(1);
  }
  DAT_01277b2c = (undefined4 *)0x0;
  return;
}



// 004b89a0  Range_ContainsIndex

/* AI name (med): Checks index within start and count range */

undefined4 Range_ContainsIndex(uint param_1)

{
  int in_ECX;
  
  if ((param_1 < *(uint *)(in_ECX + 0x14)) ||
     (*(uint *)(in_ECX + 0x14) + *(int *)(in_ECX + 0x18) * 2 <= param_1)) {
    return 0;
  }
  return 1;
}



// 004b89f0  FUN_004b89f0

/* AI guess (low): Unk_TableOffset2x - computes offset from table entry times two
   AI guess (low): Unk_TableOffset2x - Computes table offset from entry times two
   AI guess (low): Unk_TableOffset2x - table entry times two plus base, no other evidence */

int FUN_004b89f0(int param_1)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x14) + *(int *)(*(int *)(in_ECX + 0xc) + param_1 * 4) * 2;
}



// 004b8a10  Vector_ResizeCount

/* AI name (med): reallocates pointer array to new count */

int * Vector_ResizeCount(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint unaff_EBX;
  int *unaff_retaddr;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if ((int)unaff_EBX < 1) {
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
      *unaff_retaddr = 0;
    }
    else {
      iVar3 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)unaff_EBX * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)unaff_EBX * 4),&DAT_011e86e0);
      if (*unaff_retaddr != 0) {
        uVar1 = unaff_retaddr[1];
        if ((int)unaff_EBX < unaff_retaddr[1]) {
          uVar1 = unaff_EBX;
        }
        while (uVar1 != 0) {
          *(undefined4 *)(iVar3 + (uVar1 - 1) * 4) =
               *(undefined4 *)(*unaff_retaddr + -4 + uVar1 * 4);
          uVar1 = uVar1 - 1;
        }
        Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
      }
      *unaff_retaddr = iVar3;
    }
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*piVar2 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 4);
  }
  return piVar2;
}



// 004b8ad0  IntArray_Serialize

/* AI name (med): writes count then elements through vtable writer */

int * IntArray_Serialize(int *param_1,int *param_2)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] * 4);
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2 * 4,4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}



// 004b8b30  Connect::DisplayStringTable::ctor_dtor

DisplayStringTable * __thiscall
Connect::DisplayStringTable::ctor_dtor(DisplayStringTable *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e32683;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  if (*(int *)(this + 0x10) != 0) {
    Mem_FreeOrRelease(*(undefined4 *)(this + 0xc),DAT_011e86d8);
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined4 *)(this + 0x18) = 0;
  ExceptionList = local_c;
  return this;
}



// 004b8bb0  Connect::DisplayStringTable::ctor_dtor

void __thiscall Connect::DisplayStringTable::ctor_dtor(DisplayStringTable *this)

{
  undefined4 *puVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  *(undefined ***)this = vftable;
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x14),DAT_011e86d8);
  *(undefined4 *)(this + 0x14) = 0;
  if (*(int *)(this + 0xc) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xc),DAT_011e86d8);
  }
  uVar3 = *(uint *)(this + 4);
  if (uVar3 >> 0x10 < 0xfff2) {
    if ((uVar3 & 0x8000) == 0) {
      uVar4 = (uVar3 & 0xffff) >> 0xd & 3;
      uVar3 = uVar3 & 0x1fff;
    }
    else {
      uVar4 = 4;
      uVar3 = uVar3 & 0x7fff;
    }
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_011e8cd8)[uVar4];
    puVar1 = (undefined4 *)(lpCriticalSection[1].LockCount + uVar3 * 8);
    EnterCriticalSection(lpCriticalSection);
    *puVar1 = 0;
    puVar1[1] = 0;
    if (lpCriticalSection[1].LockSemaphore == (HANDLE)0x1) {
      puVar2 = lpCriticalSection[1].OwningThread;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = puVar1;
        puVar2[1] = puVar2[1];
        lpCriticalSection[1].OwningThread = puVar1;
        LeaveCriticalSection(lpCriticalSection);
        return;
      }
      lpCriticalSection[1].RecursionCount = (LONG)puVar1;
      lpCriticalSection[1].OwningThread = puVar1;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}



// 004b8c40  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e326c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f18b8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Connect::DisplayStringTable");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,4,0x1f,0,&DAT_00f1e6b0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_004b8bf0;
  DAT_01277b2c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004b8d40  Connect::DisplayStringTable::vf00

DisplayStringTable * __thiscall
Connect::DisplayStringTable::vf00(DisplayStringTable *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x14),DAT_011e86d8);
  *(undefined4 *)(this + 0x14) = 0;
  if (*(int *)(this + 0xc) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xc),DAT_011e86d8);
  }
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004b8da0  Connect::DisplayStringTable::vf01

void __thiscall
Connect::DisplayStringTable::vf01
          (DisplayStringTable *this,int *param_2,undefined4 param_3,int param_4)

{
  DisplayStringTable *pDVar1;
  undefined4 uVar2;
  int iVar3;
  exception aeStack_a [10];
  
  iVar3 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01277b2c);
  Stub_NoOp_46d8a0(param_2,uVar2,iVar3);
  if (*(int *)(param_4 + 0xc) < 1) {
    Vector_ResizeCount(param_2,this + 0xc);
    pDVar1 = this + 0x18;
    (**(code **)(*param_2 + 0x18))(pDVar1,4);
    iVar3 = Mem_AllocWithTlsHeap
                      ((uint)((ulonglong)*(uint *)pDVar1 * 2) |
                       -(uint)((int)((ulonglong)*(uint *)pDVar1 * 2 >> 0x20) != 0),DAT_012768f0);
    if (iVar3 == 0) {
      std::exception::exception(aeStack_a + -10,&PTR_s_bad_allocation_010f18b8,1);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(aeStack_a + -10,(ThrowInfo *)&DAT_01050758);
    }
    *(int *)(this + 0x14) = iVar3;
    (**(code **)(*param_2 + 0x18))(iVar3,*(uint *)pDVar1 * 2);
  }
  return;
}



// 004b8e60  Connect::DisplayStringTable::vf02

void __thiscall Connect::DisplayStringTable::vf02(DisplayStringTable *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    IntArray_Serialize(param_2,this + 0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x18,4);
    (**(code **)(*param_2 + 0x1c))(*(undefined4 *)(this + 0x14),*(int *)(this + 0x18) * 2);
  }
  return;
}



// 004b8f00  FasaAnim::RedirectionTable::ctor_dtor

RedirectionTable * __thiscall
FasaAnim::RedirectionTable::ctor_dtor(RedirectionTable *this,undefined4 param_2)

{
  Class_InitDefaults(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = DAT_01277b08;
  *(undefined4 *)(this + 0x54) = DAT_01277b0c;
  *(undefined4 *)(this + 0x58) = DAT_01277b08;
  *(undefined4 *)(this + 0x5c) = DAT_01277b0c;
  return this;
}



// 004b8f60  FasaAnim::RedirectionTable::ctor_dtor

void __thiscall FasaAnim::RedirectionTable::ctor_dtor(RedirectionTable *this)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x60) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x60),DAT_011e86d8);
  }
  Class_ClearTwoArraysRelease();
  return;
}



// 004b8fc0  FasaAnim::RedirectionTable::vf00

RedirectionTable * __thiscall FasaAnim::RedirectionTable::vf00(RedirectionTable *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x60) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x60),DAT_011e86d8);
  }
  Class_ClearTwoArraysRelease();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004b9000  FasaAnim::RedirectionTable::vf01

void __thiscall
FasaAnim::RedirectionTable::vf01(RedirectionTable *this,int *param_2,undefined4 param_3,int param_4)

{
  RedirectionTable *pRVar1;
  void *_Dst;
  undefined **ppuStack_64;
  RedirectionTable *pRStack_60;
  undefined4 uStack_5c;
  RedirectionTable *pRStack_58;
  undefined4 uStack_54;
  RedirectionTable *pRStack_50;
  undefined4 uStack_4c;
  RedirectionTable *pRStack_48;
  undefined4 uStack_44;
  RedirectionTable *pRStack_40;
  undefined4 uStack_3c;
  RedirectionTable *pRStack_38;
  undefined4 uStack_34;
  RedirectionTable *pRStack_30;
  undefined4 uStack_2c;
  RedirectionTable *pRStack_28;
  int *piStack_24;
  RedirectionTable *pRStack_20;
  int iStack_1c;
  
  iStack_1c = param_4;
  pRStack_20 = (RedirectionTable *)DAT_01277b30;
  piStack_24 = (int *)param_3;
  pRStack_28 = (RedirectionTable *)0x4b9021;
  pRStack_20 = (RedirectionTable *)Table_FindIndexBinary();
  piStack_24 = param_2;
  pRStack_28 = (RedirectionTable *)0x4b902e;
  Resource_LoadStreamPos();
  if (*(int *)(param_4 + 0xc) < 1) {
    iStack_1c = 8;
    pRStack_20 = this + 0x50;
    piStack_24 = (int *)0x4b9047;
    (**(code **)(*param_2 + 0x18))();
    piStack_24 = (int *)0x8;
    pRStack_28 = this + 0x58;
    uStack_2c = 0x4b9056;
    (**(code **)(*param_2 + 0x18))();
    uStack_2c = 4;
    pRStack_30 = this + 0x40;
    uStack_34 = 0x4b9065;
    (**(code **)(*param_2 + 0x18))();
    uStack_34 = 4;
    pRStack_38 = this + 0x44;
    uStack_3c = 0x4b9074;
    (**(code **)(*param_2 + 0x18))();
    uStack_3c = 4;
    pRStack_40 = this + 0x48;
    uStack_44 = 0x4b9083;
    (**(code **)(*param_2 + 0x18))();
    uStack_44 = 4;
    pRStack_48 = this + 0x4c;
    uStack_4c = 0x4b9092;
    (**(code **)(*param_2 + 0x18))();
    uStack_4c = 4;
    pRVar1 = this + 100;
    uStack_54 = 0x4b90a1;
    pRStack_50 = pRVar1;
    (**(code **)(*param_2 + 0x18))();
    uStack_54 = 4;
    pRStack_58 = this + 0x68;
    uStack_5c = 0x4b90b0;
    (**(code **)(*param_2 + 0x18))();
    uStack_5c = 4;
    pRStack_60 = this + 0x6c;
    ppuStack_64 = (undefined **)0x4b90bf;
    (**(code **)(*param_2 + 0x18))();
    ppuStack_64 = (undefined **)0x4;
    (**(code **)(*param_2 + 0x18))(this + 0x70);
    (**(code **)(*param_2 + 0x18))(this + 0x74,4);
    _Dst = (void *)Mem_AllocWithTlsHeap(*(rsize_t *)pRVar1,DAT_0127690c);
    if (_Dst == (void *)0x0) {
      std::exception::exception((exception *)&ppuStack_64,&PTR_s_bad_allocation_010f18e8,1);
      ppuStack_64 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&ppuStack_64,(ThrowInfo *)&DAT_01050758);
    }
    *(void **)(this + 0x60) = _Dst;
    memcpy_s(_Dst,*(rsize_t *)pRVar1,(void *)param_2[4],*(rsize_t *)pRVar1);
    param_2[4] = param_2[4] + *(rsize_t *)pRVar1;
    if ((uint)param_2[5] < (uint)param_2[4]) {
      param_2[5] = param_2[4];
    }
  }
  return;
}



// 004b9150  FasaAnim::RedirectionTable::vf02

void __thiscall FasaAnim::RedirectionTable::vf02(RedirectionTable *this,int *param_2,int param_3)

{
  RedirectionTable *pRVar1;
  int iVar2;
  int iVar3;
  RedirectionTable *pRVar4;
  
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x50,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x58,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x40,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x44,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x48,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x4c,4);
    (**(code **)(*param_2 + 0x1c))(this + 100,4);
    pRVar1 = this + 0x68;
    pRVar4 = pRVar1;
    (**(code **)(*param_2 + 0x1c))(pRVar1,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x6c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x70,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x74,4);
    iVar2 = *(int *)pRVar1 + *(int *)(this + 0x60);
    iVar3 = *(int *)(this + 0x40);
    if (0 < iVar3) {
      do {
        (**(code **)(*param_2 + 0x1c))(iVar2,2);
        iVar2 = iVar2 + 2;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iVar3 = *(int *)(this + 0x44);
    iVar2 = *(int *)(this + 0x6c) + *(int *)(this + 0x60);
    if (0 < iVar3) {
      do {
        (**(code **)(*param_2 + 0x1c))(iVar2,2);
        iVar2 = iVar2 + 2;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iVar3 = *(int *)(this + 0x48);
    iVar2 = *(int *)(this + 0x70) + *(int *)(this + 0x60);
    if (0 < iVar3) {
      do {
        (**(code **)(*param_2 + 0x1c))(iVar2,2);
        iVar2 = iVar2 + 2;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iVar3 = *(int *)pRVar4;
    iVar2 = *(int *)(this + 0x74) + *(int *)(this + 0x60);
    if (0 < iVar3) {
      do {
        (**(code **)(*param_2 + 0x1c))(iVar2,2);
        iVar2 = iVar2 + 2;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  return;
}



// 004b92c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32704;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f18e8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"FasaAnim::RedirectionTable");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277960,0x15,0xd,0,&DAT_00f1e730);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_004b8f90;
  DAT_01277b30 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004b9440  List_AdvanceHead

/* AI name (med): moves list head pointer to next entry */

void List_AdvanceHead(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) != 0) {
    *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(*(int *)(in_ECX + 0x24) + 8);
  }
  return;
}



// 004b9450  Obj_ClearField0x24

/* AI name (high): Zeroes single dword at offset 0x24 */

void Obj_ClearField0x24(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x24) = 0;
  return;
}



// 004b9550  AK::SoundEngine::CancelBankCallbackCookie_dup

void AK::SoundEngine::CancelBankCallbackCookie_dup(undefined4 param_1)

{
  IntrusiveList_PushFront(param_1);
  return;
}



// 004b9570  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0x24,DAT_0127690c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1914,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  ctor_dtor(0x20,300,100);
  DAT_01277b34 = iVar1;
  return;
}



// 004b9800  Obj_FreeMember8

/* AI name (med): Frees pointer at +8 if nonzero */

void Obj_FreeMember8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 004b9820  Node_DestroyChildren

/* AI name (med): Recursively destroys child pointers, frees array */

void Node_DestroyChildren(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3272b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  iVar3 = 0;
  local_4 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x14) + iVar3 * 4);
      if (iVar1 != 0) {
        Node_DestroyChildren(uVar2);
        IntrusiveList_PushFront(iVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0xc));
  }
  if (*(int *)(in_ECX + 0x14) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x14),DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 004b98b0  Obj_ScalarDeletingDtor_004b98b0

/* AI name (med): Runs cleanup, frees object when flag bit 0 set */

void Obj_ScalarDeletingDtor_004b98b0(byte param_1)

{
  undefined4 in_ECX;
  
  Node_DestroyChildren();
  if ((param_1 & 1) != 0) {
    IntrusiveList_PushFront(in_ECX);
  }
  return;
}



// 004b98f0  Obj_DestroyScalarDeleting

/* AI name (med): Calls cleanup then frees when flag bit0 */

void Obj_DestroyScalarDeleting(byte param_1)

{
  undefined4 in_ECX;
  
  ListNode_Unlink();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004b9b90  String_ResetToSmallBuffer

/* AI name (med): resets string fields to 15-char small buffer */

void String_ResetToSmallBuffer(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3275b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  local_4 = 0;
  iVar3 = std::bad_alloc::ctor_dtor(0x3c,&DAT_011e86e0,uVar2);
  if (in_ECX[5] != 0) {
    iVar4 = in_ECX[6];
    if (iVar4 < 0x10) goto joined_r0x004b9c0a;
    iVar4 = 0xf;
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + -1;
      *(undefined4 *)(iVar3 + iVar4 * 4) = *(undefined4 *)(in_ECX[5] + -4 + iVar1);
joined_r0x004b9c0a:
    } while (iVar4 != 0);
    Mem_FreeOrRelease(in_ECX[5],DAT_011e86d8);
  }
  in_ECX[5] = iVar3;
  in_ECX[6] = 0xf;
  in_ECX[4] = 0xf;
  *in_ECX = 0;
  in_ECX[2] = 0;
  in_ECX[7] = 0;
  ExceptionList = local_c;
  return;
}



// 004b9c80  Vec_PushBackPointer

/* AI name (med): Grows pointer array when full, appends pointer at end */

void Vec_PushBackPointer(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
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
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x34) = 0;
      }
      else {
        iVar5 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
        if (*(int *)(in_ECX + 0x34) != 0) {
          iVar4 = *(int *)(in_ECX + 0x38);
          if (iVar1 < *(int *)(in_ECX + 0x38)) {
            iVar4 = iVar1;
          }
          while (iVar4 != 0) {
            *(undefined4 *)(iVar5 + (iVar4 + -1) * 4) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x34) + -4 + iVar4 * 4);
            iVar4 = iVar4 + -1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x34) = iVar5;
      }
      *(uint *)(in_ECX + 0x38) = uVar3;
    }
  }
  *(int *)(in_ECX + 0x2c) = iVar2 + 1;
  *(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar2 * 4) = param_1;
  return;
}



// 004b9d40  Vector_ReserveLocked

/* AI name (med): critical section guarded vector growth by ten */

undefined4 Vector_ReserveLocked(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined1 auStackY_b0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3279e;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c);
  ExceptionList = &local_c;
  iVar5 = *(int *)(in_ECX + 0x2c);
  if (iVar5 < 1) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277b38);
    uVar3 = *(int *)(in_ECX + 0x30) + 10;
    local_4._0_1_ = 0;
    local_4._1_3_ = 0;
    if (*(int *)(in_ECX + 0x38) < (int)uVar3) {
      if ((int)uVar3 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x34) = 0;
      }
      else {
        iVar5 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
        if (*(int *)(in_ECX + 0x34) != 0) {
          uVar1 = *(uint *)(in_ECX + 0x38);
          if ((int)uVar3 < (int)*(uint *)(in_ECX + 0x38)) {
            uVar1 = uVar3;
          }
          while (uVar1 != 0) {
            *(undefined4 *)(iVar5 + (uVar1 - 1) * 4) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x34) + -4 + uVar1 * 4);
            uVar1 = uVar1 - 1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x34) = iVar5;
      }
      *(uint *)(in_ECX + 0x38) = uVar3;
      *(uint *)(in_ECX + 0x30) = uVar3;
    }
    if (*(int *)(in_ECX + 0x30) < 9) {
      *(undefined4 *)(in_ECX + 0x30) = 9;
    }
    if (*(int *)(in_ECX + 0x38) < 9) {
      uVar3 = *(uint *)(in_ECX + 0x30);
      iVar5 = *(int *)(in_ECX + 0x2c);
      if (uVar3 != *(uint *)(in_ECX + 0x38)) {
        if ((int)uVar3 < 1) {
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
          *(undefined4 *)(in_ECX + 0x34) = 0;
        }
        else {
          iVar6 = std::bad_alloc::ctor_dtor
                            (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
          if (*(int *)(in_ECX + 0x34) != 0) {
            iVar4 = *(int *)(in_ECX + 0x38);
            if (iVar5 < *(int *)(in_ECX + 0x38)) {
              iVar4 = iVar5;
            }
            while (iVar4 != 0) {
              *(undefined4 *)(iVar6 + (iVar4 + -1) * 4) =
                   *(undefined4 *)(*(int *)(in_ECX + 0x34) + -4 + iVar4 * 4);
              iVar4 = iVar4 + -1;
            }
            Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
          }
          *(int *)(in_ECX + 0x34) = iVar6;
        }
        *(uint *)(in_ECX + 0x38) = uVar3;
      }
    }
    *(undefined4 *)(in_ECX + 0x2c) = 9;
    iVar5 = 0;
    do {
      iVar6 = Pool_PopFreeNode_004c9dc0();
      local_4._0_1_ = 1;
      if (iVar6 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = String_ResetToSmallBuffer();
      }
      *(undefined4 *)(iVar5 + *(int *)(in_ECX + 0x34)) = uVar7;
      iVar5 = iVar5 + 4;
      local_4._0_1_ = 0;
    } while (iVar5 < 0x24);
    iVar5 = Pool_PopFreeNode_004c9dc0();
    local_4 = CONCAT31(local_4._1_3_,2);
    if (iVar5 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = String_ResetToSmallBuffer();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277b38);
    ExceptionList = local_c;
    return uVar7;
  }
  uVar7 = *(undefined4 *)(*(int *)(in_ECX + 0x34) + -4 + iVar5 * 4);
  iVar5 = iVar5 + -1;
  if (*(int *)(in_ECX + 0x30) < iVar5) {
    *(int *)(in_ECX + 0x30) = iVar5;
  }
  if (*(int *)(in_ECX + 0x38) < iVar5) {
    uVar1 = *(uint *)(in_ECX + 0x30);
    iVar6 = *(int *)(in_ECX + 0x2c);
    if (uVar1 != *(uint *)(in_ECX + 0x38)) {
      if (0 < (int)uVar1) {
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0,uVar3);
        if (*(int *)(in_ECX + 0x34) != 0) {
          iVar2 = *(int *)(in_ECX + 0x38);
          if (iVar6 < *(int *)(in_ECX + 0x38)) {
            iVar2 = iVar6;
          }
          while (iVar2 != 0) {
            *(undefined4 *)(iVar4 + (iVar2 + -1) * 4) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x34) + -4 + iVar2 * 4);
            iVar2 = iVar2 + -1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x34) = iVar4;
        *(uint *)(in_ECX + 0x38) = uVar1;
        *(int *)(in_ECX + 0x2c) = iVar5;
        ExceptionList = local_c;
        return uVar7;
      }
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
      *(undefined4 *)(in_ECX + 0x34) = 0;
      *(uint *)(in_ECX + 0x38) = uVar1;
    }
  }
  *(int *)(in_ECX + 0x2c) = iVar5;
  ExceptionList = local_c;
  return uVar7;
}



// 004ba020  NodeList_Append

/* AI name (med): allocates node and links it at list tail */

undefined4 * NodeList_Append(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) == 0) {
    puVar6 = (undefined4 *)Vector_ReserveLocked();
    puVar6[2] = 0;
    puVar6[7] = 0;
    puVar6[1] = 0;
    *puVar6 = param_1;
    *(undefined4 **)(in_ECX + 0x24) = puVar6;
    *(undefined4 **)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x20) * 4) = puVar6;
    return *(undefined4 **)(in_ECX + 0x24);
  }
  puVar6 = (undefined4 *)Vector_ReserveLocked();
  *puVar6 = param_1;
  puVar6[2] = 0;
  puVar6[7] = 0;
  puVar6[1] = 0;
  iVar2 = *(int *)(in_ECX + 0x24);
  iVar3 = *(int *)(iVar2 + 0xc);
  iVar1 = iVar3 + 1;
  if (*(int *)(iVar2 + 0x10) < iVar1) {
    *(int *)(iVar2 + 0x10) = iVar1;
  }
  if (*(int *)(iVar2 + 0x18) < iVar1) {
    iVar1 = *(int *)(iVar2 + 0xc);
    uVar4 = *(uint *)(iVar2 + 0x10);
    if (uVar4 != *(uint *)(iVar2 + 0x18)) {
      if ((int)uVar4 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(iVar2 + 0x14),DAT_011e86d8);
        *(undefined4 *)(iVar2 + 0x14) = 0;
      }
      else {
        iVar7 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar4 * 4),&DAT_011e86e0);
        if (*(int *)(iVar2 + 0x14) != 0) {
          iVar5 = *(int *)(iVar2 + 0x18);
          if (iVar1 < *(int *)(iVar2 + 0x18)) {
            iVar5 = iVar1;
          }
          while (iVar5 != 0) {
            *(undefined4 *)(iVar7 + (iVar5 + -1) * 4) =
                 *(undefined4 *)(*(int *)(iVar2 + 0x14) + -4 + iVar5 * 4);
            iVar5 = iVar5 + -1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(iVar2 + 0x14),DAT_011e86d8);
        }
        *(int *)(iVar2 + 0x14) = iVar7;
      }
      *(uint *)(iVar2 + 0x18) = uVar4;
    }
  }
  *(int *)(iVar2 + 0xc) = iVar3 + 1;
  *(undefined4 **)(*(int *)(*(int *)(in_ECX + 0x24) + 0x14) + iVar3 * 4) = puVar6;
  puVar6[2] = *(undefined4 *)(in_ECX + 0x24);
  *(undefined4 **)(in_ECX + 0x24) = puVar6;
  return puVar6;
}



// 004ba160  Tree_AccumulateWeights

/* AI guess (low): Tree_AccumulateWeights - Recursive weight accumulation over tree nodes
   AI name (med): Recursive weight accumulation over tree nodes */

void Tree_AccumulateWeights(float *param_1,int *param_2,float param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  
  if ((param_1[1] == 2.8026e-45) && (0.0 < *param_1)) {
    fVar1 = *param_4;
    *param_4 = fVar1 + param_3;
    *param_1 = param_3 / (fVar1 + param_3);
    iVar2 = *param_2;
    iVar6 = iVar2 + 1;
    if (param_2[1] < iVar6) {
      param_2[1] = iVar6;
    }
    if ((param_2[3] < iVar6) && (uVar3 = param_2[1], uVar3 != param_2[3])) {
      if ((int)uVar3 < 1) {
        Mem_FreeOrRelease(param_2[2],DAT_011e86d8);
        param_2[2] = 0;
      }
      else {
        iVar6 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
        if (param_2[2] != 0) {
          iVar5 = param_2[3];
          if (iVar2 < param_2[3]) {
            iVar5 = iVar2;
          }
          while (iVar5 != 0) {
            *(undefined4 *)(iVar6 + (iVar5 + -1) * 4) = *(undefined4 *)(param_2[2] + -4 + iVar5 * 4)
            ;
            iVar5 = iVar5 + -1;
          }
          Mem_FreeOrRelease(param_2[2],DAT_011e86d8);
        }
        param_2[2] = iVar6;
      }
      param_2[3] = uVar3;
    }
    *param_2 = iVar2 + 1;
    *(float **)(param_2[2] + iVar2 * 4) = param_1;
  }
  iVar6 = 0;
  if (0 < (int)param_1[3]) {
    do {
      pfVar4 = *(float **)((int)param_1[5] + iVar6 * 4);
      fVar1 = param_3 * *pfVar4;
      if (0.0 < fVar1) {
        Tree_AccumulateWeights(pfVar4,param_2,fVar1,param_4);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)param_1[3]);
  }
  return;
}



// 004ba550  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined **local_c [3];
  
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      ctor_dtor(param_1);
      Vec_PushBackPointer(*(undefined4 *)(*(int *)(in_ECX + 0x14) + iVar4 * 4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0xc));
  }
  if (*(int *)(in_ECX + 0x10) < 0) {
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  if (*(int *)(in_ECX + 0x18) < 0) {
    uVar1 = *(uint *)(in_ECX + 0x10);
    iVar4 = *(int *)(in_ECX + 0xc);
    if (uVar1 != *(uint *)(in_ECX + 0x18)) {
      if (0 < (int)uVar1) {
        iVar3 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 4),DAT_011e86e0);
        if (iVar3 == 0) {
          std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1914,1);
          local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
        }
        if (*(int *)(in_ECX + 0x14) != 0) {
          iVar2 = *(int *)(in_ECX + 0x18);
          if (iVar4 < *(int *)(in_ECX + 0x18)) {
            iVar2 = iVar4;
          }
          while (iVar2 != 0) {
            *(undefined4 *)(iVar3 + (iVar2 + -1) * 4) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x14) + -4 + iVar2 * 4);
            iVar2 = iVar2 + -1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x14),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x14) = iVar3;
        *(uint *)(in_ECX + 0x18) = uVar1;
        *(undefined4 *)(in_ECX + 0xc) = 0;
        return;
      }
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x14),DAT_011e86d8);
      *(undefined4 *)(in_ECX + 0x14) = 0;
      *(uint *)(in_ECX + 0x18) = uVar1;
    }
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 004ba680  Array_DestroyElements

/* AI name (med): Vector destructor loop over 0x10-byte elements */

void Array_DestroyElements(void)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x10,*(int *)((int)pvVar1 + -4),Obj_FreeMember8);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 004ba6b0  Dtor_ClearObjectArrays

/* AI name (med): Destroys two object arrays under critical section */

void Dtor_ClearObjectArrays(void)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e327e6;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  iVar4 = 0;
  local_4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277b38);
  iVar5 = *in_ECX;
  local_4 = CONCAT31(local_4._1_3_,3);
  if (0 < iVar5) {
    do {
      iVar1 = *(int *)(in_ECX[2] + iVar4 * 4);
      if (iVar1 != 0) {
        Node_DestroyChildren(uVar3);
        IntrusiveList_PushFront(iVar1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  iVar5 = 0;
  if (0 < in_ECX[0xb]) {
    do {
      iVar4 = *(int *)(in_ECX[0xd] + iVar5 * 4);
      if (iVar4 != 0) {
        Node_DestroyChildren(uVar3);
        IntrusiveList_PushFront(iVar4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < in_ECX[0xb]);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277b38);
  if (in_ECX[0xd] != 0) {
    Mem_FreeOrRelease(in_ECX[0xd],DAT_011e86d8);
  }
  pvVar2 = (void *)in_ECX[6];
  local_4 = local_4 & 0xffffff00;
  if (pvVar2 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar2,0x10,*(int *)((int)pvVar2 + -4),Obj_FreeMember8);
    Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
  }
  if (in_ECX[2] != 0) {
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 004ba7d0  Array_GrowAndPush

/* AI name (med): grows int array then pushes new element */

void Array_GrowAndPush(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  
  in_ECX[8] = in_ECX[8] + 1;
  iVar5 = in_ECX[8] + 1;
  if (in_ECX[1] < iVar5) {
    in_ECX[1] = iVar5;
  }
  if (in_ECX[3] < iVar5) {
    uVar1 = in_ECX[1];
    iVar2 = *in_ECX;
    if (uVar1 != in_ECX[3]) {
      if ((int)uVar1 < 1) {
        Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
        in_ECX[2] = 0;
      }
      else {
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
        if (in_ECX[2] != 0) {
          iVar3 = in_ECX[3];
          if (iVar2 < in_ECX[3]) {
            iVar3 = iVar2;
          }
          while (iVar3 != 0) {
            *(undefined4 *)(iVar4 + (iVar3 + -1) * 4) = *(undefined4 *)(in_ECX[2] + -4 + iVar3 * 4);
            iVar3 = iVar3 + -1;
          }
          Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
        }
        in_ECX[2] = iVar4;
      }
      in_ECX[3] = uVar1;
    }
  }
  *in_ECX = iVar5;
  iVar5 = NodeList_Append(param_1);
  *(undefined4 *)(iVar5 + 4) = 1;
  return;
}



// 004ba8b0  Queue_EnqueueType2

/* AI guess (low): Queue_EnqueueType2 - allocates node, sets type 2, pops list
   AI name (med): Allocates node, sets type 2, pops list head */

void Queue_EnqueueType2(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = NodeList_Append(param_1);
  *(undefined4 *)(iVar1 + 0x1c) = param_2;
  *(undefined4 *)(iVar1 + 4) = 2;
  if (*(int *)(in_ECX + 0x24) != 0) {
    *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(*(int *)(in_ECX + 0x24) + 8);
  }
  return;
}



// 004ba990  Vec_CopyAssign

/* AI name (med): Copies vector contents resizing storage as needed */

void Vec_CopyAssign(undefined4 *param_1)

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
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        in_ECX[3] = 0;
        *piVar1 = 0;
        return;
      }
    }
    else {
      iVar3 = param_1[2];
      if (uVar2 != in_ECX[3]) {
        if (*piVar1 != 0) {
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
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



// 004bab60  Vector16_Resize

/* AI name (med): Resizes vector of 16-byte elements with constructors */

void Vector16_Resize(int param_1)

{
  uint uVar1;
  void *pvVar2;
  uint *puVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar5 = *in_ECX;
  uVar1 = in_ECX[1];
  if (uVar1 == in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  if ((int)uVar1 < 1) {
    pvVar2 = (void *)in_ECX[2];
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar2,0x10,*(int *)((int)pvVar2 + -4),Obj_FreeMember8);
      Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
    }
    in_ECX[3] = uVar1;
    in_ECX[2] = 0;
    *in_ECX = param_1;
    return;
  }
  uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x10);
  puVar3 = (uint *)std::bad_alloc::ctor_dtor(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,&DAT_011e86e0);
  if (puVar3 == (uint *)0x0) {
    puVar6 = (uint *)0x0;
  }
  else {
    puVar6 = puVar3 + 1;
    *puVar3 = uVar1;
    _eh_vector_constructor_iterator_
              (puVar6,0x10,uVar1,(_func_void_void_ptr *)&LAB_004b9920,Obj_FreeMember8);
  }
  if (in_ECX[2] != 0) {
    if (in_ECX[3] <= iVar5) {
      iVar5 = in_ECX[3];
    }
    if (iVar5 != 0) {
      iVar7 = iVar5 << 4;
      do {
        iVar7 = iVar7 + -0x10;
        iVar5 = iVar5 + -1;
        Vec_CopyAssign(in_ECX[2] + iVar7);
      } while (iVar5 != 0);
    }
    pvVar2 = (void *)in_ECX[2];
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar2,0x10,*(int *)((int)pvVar2 + -4),Obj_FreeMember8);
      Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = (int)puVar6;
  in_ECX[3] = uVar1;
  *in_ECX = param_1;
  return;
}



// 004bacc0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *in_ECX;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  undefined1 auStack_22 [10];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e32841;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_22 + -0x12);
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  local_4 = 2;
  in_ECX[9] = 0;
  if ((int)in_ECX[3] < 10) {
    if (in_ECX[3] != 10) {
      iVar4 = ctor_dtor(0x28,&DAT_011e86e0,uVar3);
      if (in_ECX[2] != 0) {
        iVar5 = in_ECX[3];
        if (iVar5 < 0xb) goto joined_r0x004bad62;
        iVar5 = 10;
        do {
          iVar7 = iVar5 * 4;
          iVar5 = iVar5 + -1;
          *(undefined4 *)(iVar4 + iVar5 * 4) = *(undefined4 *)(in_ECX[2] + -4 + iVar7);
joined_r0x004bad62:
        } while (iVar5 != 0);
        Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
      }
      in_ECX[2] = iVar4;
      in_ECX[3] = 10;
    }
    in_ECX[1] = 10;
  }
  if ((int)in_ECX[5] < 10) {
    in_ECX[5] = 10;
  }
  if (9 < (int)in_ECX[7]) goto LAB_004bae93;
  uVar11 = in_ECX[5];
  iVar4 = in_ECX[4];
  if (uVar11 == in_ECX[7]) goto LAB_004bae93;
  puVar12 = (uint *)0x0;
  if ((int)uVar11 < 1) {
    pvVar2 = (void *)in_ECX[6];
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar2,0x10,*(int *)((int)pvVar2 + -4),Obj_FreeMember8);
LAB_004bae83:
      Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
    }
  }
  else {
    uVar10 = -(uint)((int)((ulonglong)uVar11 * 0x10 >> 0x20) != 0) |
             (uint)((ulonglong)uVar11 * 0x10);
    puVar6 = (uint *)ctor_dtor(-(uint)(0xfffffffb < uVar10) | uVar10 + 4,&DAT_011e86e0,uVar3);
    if (puVar6 != (uint *)0x0) {
      puVar12 = puVar6 + 1;
      *puVar6 = uVar11;
      _eh_vector_constructor_iterator_
                (puVar12,0x10,uVar11,(_func_void_void_ptr *)&LAB_004b9920,Obj_FreeMember8);
    }
    if (in_ECX[6] != 0) {
      iVar5 = in_ECX[7];
      if (iVar4 < (int)in_ECX[7]) {
        iVar5 = iVar4;
      }
      if (iVar5 != 0) {
        iVar4 = iVar5 << 4;
        do {
          iVar4 = iVar4 + -0x10;
          iVar5 = iVar5 + -1;
          Vec_CopyAssign(in_ECX[6] + iVar4);
        } while (iVar5 != 0);
      }
      pvVar2 = (void *)in_ECX[6];
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar2,0x10,*(int *)((int)pvVar2 + -4),Obj_FreeMember8);
        goto LAB_004bae83;
      }
    }
  }
  in_ECX[6] = puVar12;
  in_ECX[7] = uVar11;
LAB_004bae93:
  in_ECX[4] = 10;
  iVar4 = 0;
  do {
    iVar5 = in_ECX[6] + iVar4;
    if (*(int *)(iVar5 + 0xc) < 0x1e) {
      iVar7 = Mem_AllocWithTlsHeap(0x78,DAT_011e86e0);
      if (iVar7 == 0) {
        std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1914,1);
        local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
      }
      if (*(int *)(iVar5 + 8) != 0) {
        iVar8 = *(int *)(iVar5 + 0xc);
        if (iVar8 < 0x1f) goto joined_r0x004baeef;
        iVar8 = 0x1e;
        do {
          iVar1 = iVar8 * 4;
          iVar8 = iVar8 + -1;
          *(undefined4 *)(iVar7 + iVar8 * 4) = *(undefined4 *)(*(int *)(iVar5 + 8) + -4 + iVar1);
joined_r0x004baeef:
        } while (iVar8 != 0);
        Mem_FreeOrRelease(*(undefined4 *)(iVar5 + 8),DAT_011e86d8);
      }
      *(int *)(iVar5 + 8) = iVar7;
      *(undefined4 *)(iVar5 + 0xc) = 0x1e;
      *(undefined4 *)(iVar5 + 4) = 0x1e;
    }
    iVar4 = iVar4 + 0x10;
  } while (iVar4 < 0xa0);
  if ((int)in_ECX[5] < 0) {
    in_ECX[5] = 0;
  }
  if ((int)in_ECX[7] < 0) {
    uVar3 = in_ECX[5];
    iVar4 = in_ECX[4];
    if (uVar3 != in_ECX[7]) {
      if ((int)uVar3 < 1) {
        pvVar2 = (void *)in_ECX[6];
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar2,0x10,*(int *)((int)pvVar2 + -4),Obj_FreeMember8);
          Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
        }
        in_ECX[6] = 0;
      }
      else {
        uVar11 = -(uint)((int)((ulonglong)uVar3 * 0x10 >> 0x20) != 0) |
                 (uint)((ulonglong)uVar3 * 0x10);
        puVar12 = (uint *)Mem_AllocWithTlsHeap
                                    (-(uint)(0xfffffffb < uVar11) | uVar11 + 4,DAT_011e86e0);
        if (puVar12 == (uint *)0x0) {
          std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1914,1);
          local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
        }
        *puVar12 = uVar3;
        _eh_vector_constructor_iterator_
                  (puVar12 + 1,0x10,uVar3,(_func_void_void_ptr *)&LAB_004b9920,Obj_FreeMember8);
        if (in_ECX[6] != 0) {
          if ((int)in_ECX[7] <= iVar4) {
            iVar4 = in_ECX[7];
          }
          if (iVar4 != 0) {
            iVar5 = iVar4 << 4;
            do {
              iVar5 = iVar5 + -0x10;
              iVar4 = iVar4 + -1;
              Vec_CopyAssign(in_ECX[6] + iVar5);
            } while (iVar4 != 0);
          }
          pvVar2 = (void *)in_ECX[6];
          if (pvVar2 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar2,0x10,*(int *)((int)pvVar2 + -4),Obj_FreeMember8);
            Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
          }
        }
        in_ECX[6] = puVar12 + 1;
      }
      in_ECX[7] = uVar3;
    }
  }
  in_ECX[4] = 0;
  in_ECX[8] = 0xffffffff;
  in_ECX[10] = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277b38);
  local_4._0_1_ = 3;
  if ((int)in_ECX[0xc] < 0x14) {
    in_ECX[0xc] = 0x14;
  }
  if ((int)in_ECX[0xe] < 0x14) {
    uVar3 = in_ECX[0xc];
    iVar4 = in_ECX[0xb];
    if (uVar3 != in_ECX[0xe]) {
      if ((int)uVar3 < 1) {
        Mem_FreeOrRelease(in_ECX[0xd],DAT_011e86d8);
        in_ECX[0xd] = 0;
      }
      else {
        iVar5 = Mem_AllocWithTlsHeap
                          ((uint)((ulonglong)uVar3 * 4) |
                           -(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0),DAT_011e86e0);
        if (iVar5 == 0) {
          std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1914,1);
          local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
        }
        if (in_ECX[0xd] != 0) {
          iVar7 = in_ECX[0xe];
          if (iVar4 < (int)in_ECX[0xe]) {
            iVar7 = iVar4;
          }
          while (iVar7 != 0) {
            *(undefined4 *)(iVar5 + (iVar7 + -1) * 4) =
                 *(undefined4 *)(in_ECX[0xd] + -4 + iVar7 * 4);
            iVar7 = iVar7 + -1;
          }
          Mem_FreeOrRelease(in_ECX[0xd],DAT_011e86d8);
        }
        in_ECX[0xd] = iVar5;
      }
      in_ECX[0xe] = uVar3;
    }
  }
  in_ECX[0xb] = 0x14;
  iVar4 = 0;
  do {
    iVar5 = Pool_PopFreeNode_004c9dc0();
    local_4._0_1_ = 4;
    if (iVar5 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = String_ResetToSmallBuffer();
    }
    *(undefined4 *)(iVar4 + in_ECX[0xd]) = uVar9;
    iVar4 = iVar4 + 4;
    local_4._0_1_ = 3;
  } while (iVar4 < 0x50);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277b38);
  ExceptionList = local_c;
  return;
}



// 004bb200  Vec_ResizeEhVector

/* AI name (med): resizes array of 16-byte elements */

void Vec_ResizeEhVector(void)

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
            _eh_vector_destructor_iterator_(pvVar3,0x10,*(int *)((int)pvVar3 + -4),Obj_FreeMember8);
            Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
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
                      (puVar13,0x10,uVar2,(_func_void_void_ptr *)&LAB_004b9920,Obj_FreeMember8);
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
                Vec_CopyAssign(in_ECX[6] + iVar14);
              } while (iVar16 != 0);
            }
            pvVar3 = (void *)in_ECX[6];
            if (pvVar3 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar3,0x10,*(int *)((int)pvVar3 + -4),Obj_FreeMember8);
              Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
            }
          }
          in_ECX[6] = (int)puVar13;
        }
        in_ECX[7] = uVar2;
      }
    }
    iVar14 = 0;
    in_ECX[4] = iVar1;
    if (0 < iVar1) {
      iVar16 = 0;
      do {
        local_c = 0;
        Tree_AccumulateWeights
                  (*(undefined4 *)(in_ECX[2] + iVar14 * 4),in_ECX[6] + iVar16,0x3f800000,&local_c);
        iVar14 = iVar14 + 1;
        iVar16 = iVar16 + 0x10;
      } while (iVar14 < iVar1);
    }
    puVar9 = TlsGetValue(DAT_01268e38);
    uVar4 = puVar9[1];
    uVar5 = *puVar9;
    iVar14 = puVar9[3];
    uVar6 = puVar9[2];
    local_4 = *(int *)in_ECX[10];
    local_2c = 0;
    if (0 < local_4) {
      do {
        *(undefined4 *)(iVar14 + 0x20) = 0;
        Struct_CopyFieldsFrom
                  (*(undefined4 *)(*(int *)(*(int *)(in_ECX[10] + 8) + 4 + local_2c * 8) + 0x44));
        local_c = 0;
        iVar16 = iVar1;
        if (0 < iVar1) {
          do {
            iVar11 = local_c;
            local_8 = *(undefined4 **)(in_ECX[2] + local_c * 4);
            piVar15 = (int *)(local_c * 0x10 + in_ECX[6]);
            iVar7 = *piVar15;
            if (iVar7 == 0) {
joined_r0x004bb439:
              if (iVar11 == 0) goto LAB_004bb50e;
            }
            else {
              iVar16 = CONCAT31((int3)((uint)iVar16 >> 8),local_c == 0);
              iVar10 = FUN_004c7090(uVar4,uVar6,local_2c,iVar16,1);
              if (iVar10 == 0) goto joined_r0x004bb439;
              Struct_CopyFieldsFrom(iVar10);
              iVar10 = 1;
              if (1 < iVar7) {
                do {
                  puVar9 = *(undefined4 **)(piVar15[2] + iVar10 * 4);
                  iVar11 = FUN_004c7090(uVar4,uVar6,local_2c,iVar16,1);
                  if (iVar11 != 0) {
                    FUN_004c0b20(*puVar9,uVar5,iVar11);
                  }
                  iVar10 = iVar10 + 1;
                } while (iVar10 < iVar7);
                iVar11 = local_c;
              }
              if (iVar11 == 0) {
                Struct_CopyFieldsFrom(uVar5);
                Mesh_CopyVertexBlocks(iVar14,uVar5);
                iVar16 = iVar14;
              }
              else {
                FUN_004c1a00(*local_8,iVar14,uVar5);
              }
            }
            local_c = iVar11 + 1;
          } while (local_c < iVar1);
        }
        (**(code **)**(undefined4 **)(*(int *)(in_ECX[10] + 8) + local_2c * 8))(iVar14);
LAB_004bb50e:
        local_2c = local_2c + 1;
      } while (local_2c < local_4);
    }
  }
  return;
}



// 004bb530  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  uint *puVar4;
  int *in_ECX;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_18;
  int local_14;
  undefined **local_c [3];
  
  iVar6 = *in_ECX;
  iVar7 = 0;
  if (0 < iVar6) {
    do {
      ctor_dtor(in_ECX);
      Vec_PushBackPointer(*(undefined4 *)(in_ECX[2] + iVar7 * 4));
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar6);
  }
  if (in_ECX[1] < 0) {
    in_ECX[1] = 0;
  }
  if (in_ECX[3] < 0) {
    uVar1 = in_ECX[1];
    iVar6 = *in_ECX;
    if (uVar1 != in_ECX[3]) {
      if ((int)uVar1 < 1) {
        Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
        in_ECX[2] = 0;
      }
      else {
        iVar7 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 4),DAT_011e86e0);
        if (iVar7 == 0) {
          std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1914,1);
          local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
        }
        if (in_ECX[2] != 0) {
          iVar3 = in_ECX[3];
          if (iVar6 < in_ECX[3]) {
            iVar3 = iVar6;
          }
          while (iVar3 != 0) {
            *(undefined4 *)(iVar7 + (iVar3 + -1) * 4) = *(undefined4 *)(in_ECX[2] + -4 + iVar3 * 4);
            iVar3 = iVar3 + -1;
          }
          Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
        }
        in_ECX[2] = iVar7;
      }
      in_ECX[3] = uVar1;
    }
  }
  *in_ECX = 0;
  local_14 = 0;
  if (0 < in_ECX[4]) {
    local_18 = 0;
    do {
      piVar8 = (int *)(in_ECX[6] + local_18);
      if (piVar8[1] < 0) {
        piVar8[1] = 0;
      }
      if (piVar8[3] < 0) {
        uVar1 = piVar8[1];
        iVar6 = *piVar8;
        if (uVar1 != piVar8[3]) {
          if ((int)uVar1 < 1) {
            Mem_FreeOrRelease(piVar8[2],DAT_011e86d8);
            piVar8[2] = 0;
          }
          else {
            iVar7 = Mem_AllocWithTlsHeap
                              (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                               (uint)((ulonglong)uVar1 * 4),DAT_011e86e0);
            if (iVar7 == 0) {
              std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1914,1);
              local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
              _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
            }
            if (piVar8[2] != 0) {
              iVar3 = piVar8[3];
              if (iVar6 < piVar8[3]) {
                iVar3 = iVar6;
              }
              while (iVar3 != 0) {
                *(undefined4 *)(iVar7 + (iVar3 + -1) * 4) =
                     *(undefined4 *)(piVar8[2] + -4 + iVar3 * 4);
                iVar3 = iVar3 + -1;
              }
              Mem_FreeOrRelease(piVar8[2],DAT_011e86d8);
            }
            piVar8[2] = iVar7;
          }
          piVar8[3] = uVar1;
        }
      }
      local_18 = local_18 + 0x10;
      local_14 = local_14 + 1;
      *piVar8 = 0;
    } while (local_14 < in_ECX[4]);
  }
  if (in_ECX[5] < 0) {
    in_ECX[5] = 0;
  }
  if (in_ECX[7] < 0) {
    uVar1 = in_ECX[5];
    iVar6 = in_ECX[4];
    if (uVar1 != in_ECX[7]) {
      if ((int)uVar1 < 1) {
        pvVar2 = (void *)in_ECX[6];
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar2,0x10,*(int *)((int)pvVar2 + -4),Obj_FreeMember8);
          Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
        }
        in_ECX[6] = 0;
      }
      else {
        uVar5 = -(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                (uint)((ulonglong)uVar1 * 0x10);
        puVar4 = (uint *)Mem_AllocWithTlsHeap(-(uint)(0xfffffffb < uVar5) | uVar5 + 4,DAT_011e86e0);
        if (puVar4 == (uint *)0x0) {
          std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1914,1);
          local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
        }
        *puVar4 = uVar1;
        _eh_vector_constructor_iterator_
                  (puVar4 + 1,0x10,uVar1,(_func_void_void_ptr *)&LAB_004b9920,Obj_FreeMember8);
        if (in_ECX[6] != 0) {
          if (in_ECX[7] <= iVar6) {
            iVar6 = in_ECX[7];
          }
          if (iVar6 != 0) {
            iVar7 = iVar6 << 4;
            do {
              iVar7 = iVar7 + -0x10;
              iVar6 = iVar6 + -1;
              Vec_CopyAssign(in_ECX[6] + iVar7);
            } while (iVar6 != 0);
          }
          pvVar2 = (void *)in_ECX[6];
          if (pvVar2 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar2,0x10,*(int *)((int)pvVar2 + -4),Obj_FreeMember8);
            Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
          }
        }
        in_ECX[6] = (int)(puVar4 + 1);
      }
      in_ECX[7] = uVar1;
    }
  }
  in_ECX[4] = 0;
  in_ECX[8] = -1;
  return;
}



// 004bba90  Obj_FreeTwoBuffers

/* AI name (med): Frees two owned pointers when nonzero */

void Obj_FreeTwoBuffers(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x20) != '\0') && (*(int *)(in_ECX + 0x24) != 0)) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x24),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 004bbad0  Archive_ReadVolumeHeader

/* AI guess (low): Archive_ReadVolumeHeader - sequence of archive reads, computes spacing from count
   AI name (med): Sequence of archive reads, computes spacing from count */

void Archive_ReadVolumeHeader(int param_1,int *param_2)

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



// 004bbde0  FUN_004bbde0

/* AI guess (low): Unk_BuildStackTable - Large stack-table function, body truncated in view
   AI guess (low): Unk_BuildStackTable - large stack-table function; body truncated in view */

void FUN_004bbde0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint auStack_148 [3];
  undefined4 uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uStack_24 = 8;
  iStack_28 = param_1;
  puStack_2c = (undefined4 *)0x4bbdfb;
  (**(code **)(*param_2 + 0x1c))();
  puStack_2c = (undefined4 *)0x4;
  iStack_30 = param_1 + 0x10;
  uStack_34 = 0x4bbe0a;
  (**(code **)(*param_2 + 0x1c))();
  uStack_34 = 4;
  iStack_38 = param_1 + 0x14;
  uStack_3c = 0x4bbe19;
  (**(code **)(*param_2 + 0x1c))();
  iStack_40 = param_1 + 0x1c;
  uStack_3c = 4;
  uStack_44 = 0x4bbe28;
  (**(code **)(*param_2 + 0x1c))();
  uStack_44 = 1;
  iStack_48 = param_1 + 0xb8;
  uStack_4c = 0x4bbe3a;
  (**(code **)(*param_2 + 0x1c))();
  puVar1 = (undefined4 *)(param_1 + 0x28);
  uStack_4c = 4;
  uStack_54 = 0x4bbe4d;
  puStack_50 = puVar1;
  puStack_2c = puVar1;
  (**(code **)(*param_2 + 0x1c))();
  iStack_58 = param_1 + 0x3c;
  uStack_54 = 4;
  uStack_5c = 0x4bbe5c;
  (**(code **)(*param_2 + 0x1c))();
  iStack_60 = param_1 + 0x2c;
  uStack_5c = 4;
  uStack_64 = 0x4bbe6b;
  (**(code **)(*param_2 + 0x1c))();
  iStack_68 = param_1 + 0x40;
  uStack_64 = 4;
  uStack_6c = 0x4bbe7a;
  (**(code **)(*param_2 + 0x1c))();
  iStack_70 = param_1 + 0x30;
  uStack_6c = 4;
  uStack_74 = 0x4bbe89;
  (**(code **)(*param_2 + 0x1c))();
  iStack_78 = param_1 + 0x44;
  uStack_74 = 4;
  uStack_7c = 0x4bbe98;
  (**(code **)(*param_2 + 0x1c))();
  iStack_80 = param_1 + 0x34;
  uStack_7c = 4;
  uStack_84 = 0x4bbea7;
  (**(code **)(*param_2 + 0x1c))();
  iStack_88 = param_1 + 0x48;
  uStack_84 = 4;
  uStack_8c = 0x4bbeb6;
  (**(code **)(*param_2 + 0x1c))();
  iStack_90 = param_1 + 0x38;
  uStack_8c = 4;
  uStack_94 = 0x4bbec5;
  (**(code **)(*param_2 + 0x1c))();
  iStack_98 = param_1 + 0x4c;
  uStack_94 = 4;
  uStack_9c = 0x4bbed4;
  (**(code **)(*param_2 + 0x1c))();
  iStack_a0 = param_1 + 0x50;
  uStack_9c = 4;
  uStack_a4 = 0x4bbee3;
  (**(code **)(*param_2 + 0x1c))();
  iStack_a8 = param_1 + 0x60;
  uStack_a4 = 4;
  uStack_ac = 0x4bbef2;
  (**(code **)(*param_2 + 0x1c))();
  iStack_b0 = param_1 + 0x54;
  uStack_ac = 4;
  uStack_b4 = 0x4bbf01;
  (**(code **)(*param_2 + 0x1c))();
  iStack_b8 = param_1 + 100;
  uStack_b4 = 4;
  uStack_bc = 0x4bbf10;
  (**(code **)(*param_2 + 0x1c))();
  iStack_c0 = param_1 + 0x58;
  uStack_bc = 4;
  uStack_c4 = 0x4bbf1f;
  (**(code **)(*param_2 + 0x1c))();
  iStack_c8 = param_1 + 0x68;
  uStack_c4 = 4;
  uStack_cc = 0x4bbf2e;
  (**(code **)(*param_2 + 0x1c))();
  iStack_d0 = param_1 + 0x5c;
  uStack_cc = 4;
  uStack_d4 = 0x4bbf3d;
  (**(code **)(*param_2 + 0x1c))();
  iStack_d8 = param_1 + 0x6c;
  uStack_d4 = 4;
  uStack_dc = 0x4bbf4c;
  (**(code **)(*param_2 + 0x1c))();
  iStack_e0 = param_1 + 0x70;
  uStack_dc = 4;
  uStack_e4 = 0x4bbf5b;
  (**(code **)(*param_2 + 0x1c))();
  iStack_e8 = param_1 + 0x90;
  uStack_e4 = 4;
  uStack_ec = 0x4bbf6d;
  (**(code **)(*param_2 + 0x1c))();
  iStack_f0 = param_1 + 0x74;
  uStack_ec = 4;
  uStack_f4 = 0x4bbf7c;
  (**(code **)(*param_2 + 0x1c))();
  iStack_f8 = param_1 + 0x94;
  uStack_f4 = 4;
  uStack_fc = 0x4bbf8e;
  (**(code **)(*param_2 + 0x1c))();
  iStack_100 = param_1 + 0x78;
  uStack_fc = 4;
  uStack_104 = 0x4bbf9d;
  (**(code **)(*param_2 + 0x1c))();
  iStack_108 = param_1 + 0x98;
  uStack_104 = 4;
  uStack_10c = 0x4bbfaf;
  (**(code **)(*param_2 + 0x1c))();
  iStack_110 = param_1 + 0x7c;
  uStack_10c = 4;
  uStack_114 = 0x4bbfbe;
  (**(code **)(*param_2 + 0x1c))();
  iStack_118 = param_1 + 0x9c;
  uStack_114 = 4;
  uStack_11c = 0x4bbfd0;
  (**(code **)(*param_2 + 0x1c))();
  iStack_120 = param_1 + 0x80;
  uStack_11c = 4;
  uStack_124 = 0x4bbfe2;
  (**(code **)(*param_2 + 0x1c))();
  iStack_128 = param_1 + 0xa0;
  uStack_124 = 4;
  uStack_12c = 0x4bbff4;
  (**(code **)(*param_2 + 0x1c))();
  iStack_130 = param_1 + 0x84;
  uStack_12c = 4;
  uStack_134 = 0x4bc006;
  (**(code **)(*param_2 + 0x1c))();
  iStack_138 = param_1 + 0xa4;
  uStack_134 = 4;
  uStack_13c = 0x4bc018;
  (**(code **)(*param_2 + 0x1c))();
  auStack_148[2] = param_1 + 0x88;
  uStack_13c = 4;
  auStack_148[1] = 0x4bc02a;
  (**(code **)(*param_2 + 0x1c))();
  auStack_148[0] = param_1 + 0xa8;
  auStack_148[1] = 4;
  (**(code **)(*param_2 + 0x1c))();
  piVar7 = (int *)(param_1 + 0x8c);
  (**(code **)(*param_2 + 0x1c))(piVar7,4);
  (**(code **)(*param_2 + 0x1c))(param_1 + 0xac);
  (**(code **)(*param_2 + 0x1c))(param_1 + 0xb4,4);
  auStack_148[0] = param_1 + 0xb0;
  (**(code **)(*param_2 + 0x1c))(auStack_148[0],4);
  uVar2 = -param_2[4] & 0xf;
  auStack_148[2] = auStack_148[2] & 0xffffff00;
  if (uVar2 != 0) {
    do {
      (**(code **)(*param_2 + 0x1c))(auStack_148 + 2,1);
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  (**(code **)(*param_2 + 0x10))(*puVar1);
  iVar3 = param_2[4] - param_2[3];
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    do {
      iVar5 = *(int *)(param_1 + 0x3c) * iVar6 + *(int *)(param_1 + 0x24);
      iVar4 = 0;
      if (0 < *(int *)(param_1 + 0x2c)) {
        auStack_148[0] = *(int *)(param_1 + 0x40) + iVar5;
        do {
          (**(code **)(*param_2 + 0x1c))(auStack_148[0],8);
          auStack_148[0] = auStack_148[0] + 8;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(param_1 + 0x2c));
      }
      iVar4 = 0;
      if (0 < *(int *)(param_1 + 0x30)) {
        auStack_148[0] = *(int *)(param_1 + 0x44) + iVar5;
        do {
          (**(code **)(*param_2 + 0x1c))(auStack_148[0],8);
          auStack_148[0] = auStack_148[0] + 8;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(param_1 + 0x30));
      }
      iVar4 = 0;
      if (0 < *(int *)(param_1 + 0x34)) {
        auStack_148[0] = *(int *)(param_1 + 0x48) + iVar5;
        do {
          (**(code **)(*param_2 + 0x1c))(auStack_148[0],8);
          auStack_148[0] = auStack_148[0] + 8;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(param_1 + 0x34));
      }
      iVar4 = 0;
      iVar5 = *(int *)(param_1 + 0x4c) + iVar5;
      if (0 < *(int *)(param_1 + 0x38)) {
        do {
          (**(code **)(*param_2 + 0x1c))(iVar5,4);
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 4;
        } while (iVar4 < *(int *)(param_1 + 0x38));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x1c));
  }
  iVar5 = *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x60);
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x50)) {
    do {
      (**(code **)(*param_2 + 0x1c))(iVar5,8);
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 8;
    } while (iVar6 < *(int *)(param_1 + 0x50));
  }
  iVar5 = *(int *)(param_1 + 100) + *(int *)(param_1 + 0x24);
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x54)) {
    do {
      (**(code **)(*param_2 + 0x1c))(iVar5,8);
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 8;
    } while (iVar6 < *(int *)(param_1 + 0x54));
  }
  iVar5 = *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x68);
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x58)) {
    do {
      (**(code **)(*param_2 + 0x1c))(iVar5,8);
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 8;
    } while (iVar6 < *(int *)(param_1 + 0x58));
  }
  iVar5 = *(int *)(param_1 + 0x6c) + *(int *)(param_1 + 0x24);
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x5c)) {
    do {
      (**(code **)(*param_2 + 0x1c))(iVar5,4);
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 4;
    } while (iVar6 < *(int *)(param_1 + 0x5c));
  }
  iVar5 = *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x90);
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x70)) {
    do {
      (**(code **)(*param_2 + 0x1c))(iVar5,2);
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 2;
    } while (iVar6 < *(int *)(param_1 + 0x70));
  }
  iVar5 = *(int *)(param_1 + 0x94) + *(int *)(param_1 + 0x24);
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x74)) {
    do {
      (**(code **)(*param_2 + 0x1c))(iVar5,2);
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 2;
    } while (iVar6 < *(int *)(param_1 + 0x74));
  }
  iVar5 = *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x98);
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x78)) {
    do {
      (**(code **)(*param_2 + 0x1c))(iVar5,2);
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 2;
    } while (iVar6 < *(int *)(param_1 + 0x78));
  }
  iVar5 = *(int *)(param_1 + 0x9c) + *(int *)(param_1 + 0x24);
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x7c)) {
    do {
      (**(code **)(*param_2 + 0x1c))(iVar5,2);
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 2;
    } while (iVar6 < *(int *)(param_1 + 0x7c));
  }
  iVar5 = *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0xa0);
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x80)) {
    do {
      (**(code **)(*param_2 + 0x1c))(iVar5,2);
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 2;
    } while (iVar6 < *(int *)(param_1 + 0x80));
  }
  iVar5 = *(int *)(param_1 + 0xa4) + *(int *)(param_1 + 0x24);
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x84)) {
    do {
      (**(code **)(*param_2 + 0x1c))(iVar5,2);
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 2;
    } while (iVar6 < *(int *)(param_1 + 0x84));
  }
  iVar5 = *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0xa8);
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x88)) {
    do {
      (**(code **)(*param_2 + 0x1c))(iVar5,2);
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 2;
    } while (iVar6 < *(int *)(param_1 + 0x88));
  }
  iVar5 = *(int *)(param_1 + 0xac) + *(int *)(param_1 + 0x24);
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x8c)) {
    do {
      (**(code **)(*param_2 + 0x1c))(iVar5,2);
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 2;
    } while (iVar6 < *(int *)(param_1 + 0x8c));
  }
  iVar6 = (*(int *)(param_1 + 0xb4) - param_2[4]) + param_2[3] + iVar3;
  if (0 < iVar6) {
    do {
      auStack_148[0] = auStack_148[0] & 0xffffff00;
      (**(code **)(*param_2 + 0x1c))(auStack_148,1);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  iVar6 = *(int *)(param_1 + 0xb4) + *(int *)(param_1 + 0x24);
  if (0 < iRam00000004) {
    iVar5 = 0;
    do {
      Archive_SerializeHeader(param_2,iVar6);
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x40;
    } while (iVar5 < iRam00000004);
  }
  iVar3 = (param_2[3] - param_2[4]) + *piVar7 + iVar3;
  if (0 < iVar3) {
    do {
      auStack_148[0] = auStack_148[0] & 0xffffff00;
      (**(code **)(*param_2 + 0x1c))(auStack_148,1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



// 004bc450  ClassDtor_ReleaseMembers

/* AI name (med): Destructor releases refcounted and owned members */

void ClassDtor_ReleaseMembers(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc0) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc0) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xc0) + -4,DAT_011e86d8);
    }
  }
  if ((*(char *)(in_ECX + 0x20) != '\0') && (*(int *)(in_ECX + 0x24) != 0)) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x24),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 004bc4d0  FasaAnim::CachableAnim::vf01

void __thiscall
FasaAnim::CachableAnim::vf01(CachableAnim *this,int *param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  Resource *pRVar5;
  CachableAnim *pCVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar2 = param_4;
  piVar1 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3286b;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1a + -0x12);
  ExceptionList = &local_c;
  iVar8 = param_4;
  uVar4 = Table_FindIndexBinary(param_3,DAT_01277b54);
  Resource_LoadStreamPos(param_2,uVar4,iVar8);
  if (*(int *)(iVar2 + 0xc) < 1) {
    param_4 = *(uint *)(this + 0x1d0);
    pRVar5 = (Resource *)Mem_AllocWithTlsHeap(0x38,DAT_01268e30);
    if (pRVar5 == (Resource *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1918,1);
      local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    uVar9 = 1;
    uVar7 = 1;
    local_4 = 0;
    uVar4 = (**(code **)(*param_2 + 4))(1,1,uVar3);
    uVar4 = IO::Resource::ctor_dtor(pRVar5,uVar4,uVar7,uVar9);
    *(undefined4 *)(this + 0x1d8) = uVar4;
    local_4 = 0xffffffff;
    (**(code **)(*param_2 + 0x18))(&param_4,4);
    pCVar6 = this + 0x40;
    if (param_4 <= *(uint *)(this + 0x1d4)) {
      *(uint *)(this + 0x1d0) = param_4;
    }
    param_2 = (int *)0x0;
    if (0 < (int)param_4) {
      do {
        Stream_ReadWString(piVar1,pCVar6 + 0xc0);
        Archive_ReadVolumeHeader(pCVar6,piVar1,param_3,iVar2);
        if (0 < *(int *)(iVar2 + 0xc)) {
          ExceptionList = local_c;
          return;
        }
        param_2 = (int *)((int)param_2 + 1);
        pCVar6 = pCVar6 + 200;
      } while ((int)param_2 < (int)param_4);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004bc630  FasaAnim::CachableAnim::vf02

void __thiscall FasaAnim::CachableAnim::vf02(CachableAnim *this,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 unaff_retaddr;
  
  iVar2 = param_3;
  piVar1 = param_2;
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(iVar2 + 0xc) < 1) {
    param_2 = *(int **)(this + 0x1d0);
    (**(code **)(*piVar1 + 0x1c))(&param_2,4);
    iVar2 = 0;
    if (0 < unaff_EBP) {
      this = this + 0x40;
      do {
        Archive_WriteWString(piVar1,this + 0xc0);
        FUN_004bbde0(this,piVar1,unaff_retaddr);
        iVar2 = iVar2 + 1;
        this = this + 200;
      } while (iVar2 < unaff_EBP);
    }
  }
  return;
}



// 004bc6b0  Array_DestroyBlock200

/* AI name (med): Vector destructor, 200 elements, callback */

void Array_DestroyBlock200(void)

{
  void *in_ECX;
  
  _eh_vector_destructor_iterator_(in_ECX,200,2,ClassDtor_ReleaseMembers);
  return;
}



// 004bc6f0  FasaAnim::CachableAnim::ctor_dtor

void __thiscall FasaAnim::CachableAnim::ctor_dtor(CachableAnim *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e328a3;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x1d0) = 0;
  local_4 = 1;
  if (*(undefined4 **)(this + 0x1d8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x1d8))(1,uVar1);
  }
  local_4 = local_4 & 0xffffff00;
  _eh_vector_destructor_iterator_(this + 0x40,200,2,ClassDtor_ReleaseMembers);
  local_4 = 0xffffffff;
  Class_ClearTwoArraysRelease();
  ExceptionList = local_c;
  return;
}



// 004bc7c0  FasaAnim::CachableAnim::ctor_dtor

CachableAnim * __thiscall FasaAnim::CachableAnim::ctor_dtor(CachableAnim *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e328c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Class_InitDefaults(param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  _eh_vector_constructor_iterator_
            (this + 0x40,200,2,(_func_void_void_ptr *)&LAB_004bc6d0,ClassDtor_ReleaseMembers);
  *(undefined4 *)(this + 0x1d0) = 0;
  *(undefined4 *)(this + 0x1d4) = 2;
  *(undefined4 *)(this + 0x1d8) = 0;
  ExceptionList = local_c;
  return this;
}



// 004bc850  FasaAnim::CachableAnim::vf00

CachableAnim * __thiscall FasaAnim::CachableAnim::vf00(CachableAnim *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004bc8b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32914;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1918,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"FasaAnim::CachableAnim");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277960,0x15,7,0,&DAT_00f1e7ac);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_004bc880;
  DAT_01277b54 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004bc9e0  IO::ReadCommand::ctor_dtor

ReadCommand * __thiscall
IO::ReadCommand::ctor_dtor
          (ReadCommand *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,int param_6)

{
  *(undefined ***)this = vftable;
  *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) & 0xffff0001 | 1;
  *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) & 0xfff8ffff;
  *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) & 0xffffff | param_6 << 0x18;
  *(undefined4 *)(this + 8) = param_3;
  *(undefined4 *)(this + 0x18) = param_5;
  *(undefined4 *)(this + 0xc) = param_4;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 4) = param_2;
  *(undefined4 *)(this + 0x14) = 0;
  InterlockedIncrement((LONG *)&DAT_01277b58);
  return this;
}



// 004bca50  IO::ReadCommand::vf01

undefined4 __thiscall IO::ReadCommand::vf01(void)

{
  return 1;
}



// 004bca60  IO::ReadCommand::ctor_dtor

void __thiscall IO::ReadCommand::ctor_dtor(ReadCommand *this)

{
  *(undefined ***)this = vftable;
  InterlockedDecrement((LONG *)&DAT_01277b58);
  return;
}



// 004bca80  IO::ReadCommand::vf02

bool __thiscall IO::ReadCommand::vf02(ReadCommand *this)

{
  uint uVar1;
  uint Comperand;
  
  uVar1 = *(uint *)(this + 0x1c);
  do {
    Comperand = uVar1 & 0xfffbffff | 0x30000;
    uVar1 = InterlockedCompareExchange((LONG *)(this + 0x1c),uVar1 & 0xfffcffff | 0x40000,Comperand)
    ;
    if (uVar1 == Comperand) break;
  } while (((Comperand ^ uVar1) & 0x70000) == 0);
  return uVar1 == Comperand;
}



// 004bcad0  IO::ReadCommand::vf03

bool __thiscall IO::ReadCommand::vf03(ReadCommand *this)

{
  uint uVar1;
  uint Comperand;
  
  uVar1 = *(uint *)(this + 0x1c);
  do {
    Comperand = uVar1 & 0xfffcffff | 0x40000;
    uVar1 = InterlockedCompareExchange((LONG *)(this + 0x1c),uVar1 & 0xfffdffff | 0x50000,Comperand)
    ;
    if (uVar1 == Comperand) break;
  } while (((Comperand ^ uVar1) & 0x70000) == 0);
  return uVar1 == Comperand;
}



// 004bcb20  IO::MemoryMappedFileReadCommand::vf04

undefined4 __thiscall
IO::MemoryMappedFileReadCommand::vf04(MemoryMappedFileReadCommand *this,int param_2)

{
  if (*(int *)(this + 4) == *(int *)(param_2 + 4)) {
    if ((*(int *)(this + 8) + *(int *)(this + 0xc) == *(int *)(param_2 + 8)) &&
       (*(int *)(this + 0x18) + *(int *)(this + 0xc) == *(int *)(param_2 + 0x18))) {
      return 1;
    }
  }
  return 0;
}



// 004bcb60  w_InterlockedCompareExchange

uint w_InterlockedCompareExchange(int param_1)

{
  uint Comperand;
  uint uVar1;
  uint *in_ECX;
  uint Exchange;
  bool bVar2;
  
  Comperand = *in_ECX;
  do {
    Exchange = (Comperand + param_1 ^ Comperand) & 0xffff ^ Comperand;
    uVar1 = InterlockedCompareExchange((LONG *)in_ECX,Exchange,Comperand);
    bVar2 = uVar1 != Comperand;
    Comperand = uVar1;
  } while (bVar2);
  return Exchange & 0xffff;
}



// 004bcba0  w_InterlockedCompareExchange

uint w_InterlockedCompareExchange(int param_1)

{
  uint Comperand;
  uint uVar1;
  uint *in_ECX;
  uint Exchange;
  bool bVar2;
  
  Comperand = *in_ECX;
  do {
    Exchange = (Comperand - param_1 ^ Comperand) & 0xffff ^ Comperand;
    uVar1 = InterlockedCompareExchange((LONG *)in_ECX,Exchange,Comperand);
    bVar2 = uVar1 != Comperand;
    Comperand = uVar1;
  } while (bVar2);
  return Exchange & 0xffff;
}



// 004bcbe0  w_InterlockedCompareExchange

void w_InterlockedCompareExchange(void)

{
  int in_EAX;
  uint uVar1;
  uint Comperand;
  
  uVar1 = *(uint *)(in_EAX + 0x1c);
  do {
    Comperand = uVar1 & 0xfffaffff | 0x20000;
    uVar1 = InterlockedCompareExchange
                      ((LONG *)(in_EAX + 0x1c),uVar1 & 0xf8ffff | 0x7f030000,Comperand);
    if (uVar1 == Comperand) {
      return;
    }
  } while (((Comperand ^ uVar1) & 0x70000) == 0);
  return;
}



// 004bcc70  w_WaitForSingleObject

void w_WaitForSingleObject(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(param_1 + 0x1c);
  while ((uVar1 & 0x70000) != 0x60000) {
    WaitForSingleObject(*(HANDLE *)(in_ECX + 0x20),10);
    uVar1 = *(uint *)(param_1 + 0x1c);
  }
  return;
}



// 004bce10  IO::ReadCommand::vf00

ReadCommand * __thiscall IO::ReadCommand::vf00(ReadCommand *this,byte param_2)

{
  *(undefined ***)this = vftable;
  InterlockedDecrement((LONG *)&DAT_01277b58);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004bce40  Ptr_CompareExchangeRelease

/* AI name (med): interlocked compare exchange then release call */

int Ptr_CompareExchangeRelease(undefined4 param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = w_InterlockedCompareExchange(param_1);
  if ((iVar1 == 0) && (in_ECX != (undefined4 *)0x0)) {
    (**(code **)*in_ECX)(1);
  }
  return iVar1;
}



// 004bce70  AsyncFile_ReadRequest

/* AI name (high): SetFilePointer and ReadFile for queued read */

undefined4 AsyncFile_ReadRequest(int *param_1)

{
  int *piVar1;
  int iVar2;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 uVar5;
  int in_ECX;
  
  piVar1 = param_1;
  iVar2 = (**(code **)(*param_1 + 8))();
  if (iVar2 == 0) {
    iVar2 = w_InterlockedCompareExchange(1);
    if (iVar2 == 0) {
      (**(code **)*piVar1)(1);
    }
    return 0;
  }
  if ((*(HANDLE *)(in_ECX + 0x4c) != (HANDLE)piVar1[1]) || (*(int *)(in_ECX + 0x50) != piVar1[2])) {
    SetFilePointer((HANDLE)piVar1[1],piVar1[2],(PLONG)0x0,0);
  }
  BVar3 = ReadFile((HANDLE)piVar1[1],(LPVOID)piVar1[6],piVar1[3],(LPDWORD)&param_1,(LPOVERLAPPED)0x0
                  );
  if (BVar3 == 0) {
    DVar4 = GetLastError();
    piVar1[5] = DVar4;
  }
  piVar1[4] = (int)param_1;
  *(int *)(in_ECX + 0x4c) = piVar1[1];
  *(int *)(in_ECX + 0x50) = piVar1[3] + piVar1[2];
  uVar5 = (**(code **)(*piVar1 + 0xc))();
  return uVar5;
}



// 004bcfa0  List_PopHeadAndFree

/* AI name (med): Unlinks list head and frees node if not sentinel */

void List_PopHeadAndFree(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  if (piVar2 != *(int **)(in_ECX + 4)) {
    do {
      piVar1 = (int *)*piVar2;
      Mem_FreeOrRelease(piVar2,DAT_011e86d8);
      piVar2 = piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 4));
  }
  return;
}



// 004bd160  Class_DestroyAndFree

/* AI name (med): calls cleanup then frees object */

void Class_DestroyAndFree(void)

{
  int in_ECX;
  
  List_PopHeadAndFree();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 004bd180  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32939;
  local_c = ExceptionList;
  if (0x3fffffffU - *(int *)(in_ECX + 8) < param_1) {
    ExceptionList = &local_c;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"list<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  *(uint *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_1;
  return;
}



// 004bd300  List_PopFrontFree

/* AI name (med): unlinks list head and frees node */

void List_PopFrontFree(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)**(int **)(in_ECX + 4);
  if (piVar1 != *(int **)(in_ECX + 4)) {
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    Mem_FreeOrRelease(piVar1,DAT_011e86d8);
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  return;
}



// 004bd340  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_01268e30);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1940,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *(int *)iVar1 = iVar1;
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// 004bd3a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01268e30);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1940,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = *param_3;
  }
  return;
}



// 004bd440  List_BinarySearchByCallback

/* AI guess (low): List_BinarySearchByCallback - binary search over list using callback predicate
   AI name (med): Binary search over list using callback predicate */

void List_BinarySearchByCallback
               (undefined4 *param_1,int *param_2,int *param_3,undefined4 *param_4,code *param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar2 = param_2;
  if (param_2 != param_3) {
    do {
      piVar2 = (int *)*piVar2;
      iVar4 = iVar4 + 1;
    } while (piVar2 != param_3);
    while (iVar1 = iVar4, 0 < iVar1) {
      iVar4 = iVar1 / 2;
      piVar2 = param_2;
      for (iVar3 = iVar4; 0 < iVar3; iVar3 = iVar3 + -1) {
        piVar2 = (int *)*piVar2;
      }
      if (iVar3 < 0) {
        iVar3 = -iVar3;
        do {
          iVar3 = iVar3 + -1;
          piVar2 = (int *)piVar2[1];
        } while (iVar3 != 0);
      }
      iVar3 = (*param_5)(piVar2[2],*param_4);
      if (iVar3 != 0) {
        param_2 = (int *)*piVar2;
        iVar4 = iVar1 + (-1 - iVar4);
      }
    }
  }
  *param_1 = param_2;
  return;
}



// 004bd4c0  List_RemoveHandle

/* AI name (med): Locked CAS on flags, unlinks handle from list */

undefined4 List_RemoveHandle(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  uint Comperand;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xc);
  EnterCriticalSection(lpCriticalSection);
  Comperand = *(uint *)(param_1 + 0x1c) & 0xfffa0002 | 0x20002;
  uVar2 = InterlockedCompareExchange
                    ((LONG *)(param_1 + 0x1c),Comperand & 0xffff0001 | 0x70001,Comperand);
  if (uVar2 != Comperand) {
    LeaveCriticalSection(lpCriticalSection);
    return 0;
  }
  piVar1 = *(int **)(in_ECX + 4);
  piVar3 = (int *)*piVar1;
  if (piVar3 != piVar1) {
    do {
      if (piVar3[2] == param_1) break;
      piVar3 = (int *)*piVar3;
    } while (piVar3 != piVar1);
    if (piVar3 != piVar1) {
      *(int *)piVar3[1] = *piVar3;
      *(int *)(*piVar3 + 4) = piVar3[1];
      Mem_FreeOrRelease(piVar3,DAT_011e86d8);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// 004bd560  Lock_TryAcquireState

/* AI name (med): interlocked compare-exchange state transition */

uint Lock_TryAcquireState(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1c);
  uVar2 = uVar1 >> 0x10 & 7;
  if (uVar2 == 0) {
    uVar2 = uVar1 & 0xfff80001 | 1;
    uVar1 = uVar1 & 0xffff0001 | 0x70001;
  }
  else {
    if (uVar2 == 1) {
      uVar2 = uVar1 & 0xfff90001 | 0x10001;
      uVar1 = InterlockedCompareExchange
                        ((LONG *)(param_1 + 0x1c),uVar1 & 0xffff0001 | 0x70001,uVar2);
      return (uint)(uVar1 == uVar2);
    }
    if (uVar2 == 2) {
      uVar1 = List_RemoveHandle(param_1);
      return uVar1;
    }
    uVar2 = uVar1 & 0xfffb0002 | 0x30002;
    uVar1 = uVar1 & 0xffff0002 | 0x70002;
  }
  uVar1 = InterlockedCompareExchange((LONG *)(param_1 + 0x1c),uVar1,uVar2);
  return (uint)(uVar1 == uVar2);
}



// 004bd610  Obj_InitAlloc

/* AI name (med): Allocates and zeroes second field */

void Obj_InitAlloc(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004bd630  Class_ScalarDelete

/* AI name (med): calls cleanup then frees object */

void Class_ScalarDelete(void)

{
  int in_ECX;
  
  List_PopHeadAndFree();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 004bd6c0  MegaReadCommand::ctor_dtor

MegaReadCommand * __thiscall
MegaReadCommand::ctor_dtor
          (MegaReadCommand *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32968;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  IO::ReadCommand::ctor_dtor((ReadCommand *)this,param_2,param_3,param_4,param_5,0x7f);
  local_4 = 0;
  *(undefined ***)this = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(this + 0x24) = uVar2;
  *(undefined4 *)(this + 0x28) = 0;
  *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) & 0xfffcffff | 0x40000;
  ExceptionList = local_c;
  return this;
}



// 004bd750  MegaReadCommand::vf02

undefined4 __thiscall MegaReadCommand::vf02(void)

{
  return 1;
}



// 004bd760  MegaReadCommand::vf03

uint __thiscall MegaReadCommand::vf03(MegaReadCommand *this)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  IO::ReadCommand::vf03();
  uVar6 = *(uint *)(this + 0x10);
  uVar7 = 0;
  iVar5 = *(int *)(this + 0x28);
  while (iVar5 != 0) {
    piVar1 = *(int **)(this + 0x24);
    piVar2 = *(int **)(*piVar1 + 8);
    piVar3 = (int *)*piVar1;
    if (piVar3 != piVar1) {
      *(int *)piVar3[1] = *piVar3;
      *(int *)(*piVar3 + 4) = piVar3[1];
      Mem_FreeOrRelease(piVar3,DAT_011e86d8);
      *(int *)(this + 0x28) = *(int *)(this + 0x28) + -1;
    }
    piVar2[5] = *(int *)(this + 0x14);
    uVar4 = piVar2[3];
    if (uVar6 <= (uint)piVar2[3]) {
      uVar4 = uVar6;
    }
    piVar2[4] = uVar4;
    uVar6 = uVar6 - uVar4;
    uVar4 = (**(code **)(*piVar2 + 0xc))();
    uVar7 = uVar7 | uVar4;
    iVar5 = *(int *)(this + 0x28);
  }
  iVar5 = w_InterlockedCompareExchange(1);
  if (iVar5 == 0) {
    (*(code *)**(undefined4 **)this)(1);
  }
  return uVar7;
}



// 004bd7f0  MegaReadCommand::ctor_dtor

void __thiscall MegaReadCommand::ctor_dtor(MegaReadCommand *this)

{
  *(undefined ***)this = vftable;
  List_PopHeadAndFree();
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x24),DAT_011e86d8);
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined ***)this = IO::ReadCommand::vftable;
  InterlockedDecrement((LONG *)&DAT_01277b58);
  return;
}



// 004bd830  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  MegaReadCommand *pMVar1;
  undefined **local_c [3];
  
  pMVar1 = (MegaReadCommand *)Mem_AllocWithTlsHeap(0x2c,DAT_01268e30);
  if (pMVar1 == (MegaReadCommand *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1940,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  MegaReadCommand::ctor_dtor(pMVar1,param_1,param_2,param_3,param_4);
  return;
}



// 004bd890  MegaReadCommand::vf00

MegaReadCommand * __thiscall MegaReadCommand::vf00(MegaReadCommand *this,byte param_2)

{
  *(undefined ***)this = vftable;
  List_PopHeadAndFree();
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x24),DAT_011e86d8);
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined ***)this = IO::ReadCommand::vftable;
  InterlockedDecrement((LONG *)&DAT_01277b58);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004bd8f0  Lock_Init

/* AI name (high): Allocates pointer member and initialises critical section */

void Lock_Init(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// 004bd910  Class_DtorWithCSScalarDelete

/* AI name (med): deletes critical section, cleanup, frees object */

void Class_DtorWithCSScalarDelete(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  List_PopHeadAndFree();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 004bd940  Generic::TriggeredThread::ctor_dtor

TriggeredThread * __thiscall
Generic::TriggeredThread::ctor_dtor(TriggeredThread *this,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  HANDLE pvVar3;
  undefined4 uVar4;
  LONG LVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32998;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  Thread::ctor_dtor((Thread *)this,param_2);
  *(undefined ***)this = vftable;
  pvVar3 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(this + 0x1c) = pvVar3;
  local_4 = 0;
  *(undefined ***)this = IO::ReadThread::vftable;
  uVar4 = std::bad_alloc::ctor_dtor(uVar2);
  *(undefined4 *)(this + 0x28) = uVar4;
  *(undefined4 *)(this + 0x2c) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(this + 0x30));
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0xffffffff;
  if (*(int *)(this + 0x54) != 0) {
    LVar5 = InterlockedDecrement((LONG *)(*(int *)(this + 0x54) + -4));
    if (LVar5 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x54) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_3;
  *(int *)(this + 0x54) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  pvVar3 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(this + 0x20) = pvVar3;
  ExceptionList = local_c;
  return this;
}



// 004bda20  IO::ReadThread::ctor_dtor

void __thiscall IO::ReadThread::ctor_dtor(ReadThread *this)

{
  LPCRITICAL_SECTION p_Var1;
  int iVar2;
  LONG LVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xc) != 0) {
    *(undefined4 *)(this + 0x14) = 1;
    SetEvent(*(HANDLE *)(this + 0x1c));
  }
  if ((*(int *)(this + 0x54) != 0) &&
     (LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0x54) + -4)), LVar3 == 0)) {
    Mem_FreeOrRelease(*(int *)(this + 0x54) + -4,DAT_011e86d8);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x30));
  List_PopHeadAndFree();
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x28),DAT_011e86d8);
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = Generic::TriggeredThread::vftable;
  CloseHandle(*(HANDLE *)(this + 0x1c));
  *(undefined ***)this = Generic::Thread::vftable;
  if (*(HANDLE *)(this + 0xc) != (HANDLE)0x0) {
    WaitForSingleObject(*(HANDLE *)(this + 0xc),0xffffffff);
    CloseHandle(*(HANDLE *)(this + 0xc));
    *(undefined4 *)(this + 0xc) = 0;
  }
  p_Var1 = DAT_01268de8;
  if (this[0x19] != (ReadThread)0x0) {
    EnterCriticalSection(DAT_01268de8);
    iVar2 = 0;
    if (0 < DAT_01268da0) {
      do {
        if ((ReadThread *)(&DAT_01268da8)[iVar2] == this) {
          DAT_01268da0 = DAT_01268da0 + -1;
          if (iVar2 < DAT_01268da0) {
            puVar5 = &DAT_01268dac + iVar2;
            puVar6 = &DAT_01268da8 + iVar2;
            for (iVar4 = DAT_01268da0 - iVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar6 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar6 = puVar6 + 1;
            }
          }
          break;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_01268da0);
    }
    LeaveCriticalSection(p_Var1);
    if (DAT_01268da0 == 0) {
      TlsFree(DAT_01268dec);
      p_Var1 = DAT_01268de8;
      if (DAT_01268de8 != (LPCRITICAL_SECTION)0x0) {
        DeleteCriticalSection(DAT_01268de8);
        Mem_FreeOrRelease(p_Var1,DAT_011e86d8);
      }
    }
  }
  return;
}



// 004bdb30  Pool_TransitionStateAndRemove

/* AI guess (low): Pool_TransitionStateAndRemove - CAS loop on state byte, unlinks and frees node
   AI name (med): CAS loop on state byte, unlinks and frees node */

undefined4 Pool_TransitionStateAndRemove(int param_1,int param_2,int param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  uint uVar2;
  uint Comperand;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  LONG *Destination;
  bool bVar7;
  undefined1 auStack_16 [6];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e329c8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_16 + -0x12);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xc);
  EnterCriticalSection(lpCriticalSection);
  iVar1 = param_3;
  Destination = (LONG *)(param_1 + 0x1c);
  local_4 = 0;
  Comperand = *(uint *)(param_1 + 0x1c);
  do {
    if (((int)Comperand >> 0x18 != param_2) || ((Comperand & 0x70000) != 0x20000)) {
      LeaveCriticalSection(lpCriticalSection);
      ExceptionList = local_c;
      return 0;
    }
    uVar3 = InterlockedCompareExchange(Destination,Comperand & 0xffffff | iVar1 << 0x18,Comperand);
    bVar7 = uVar3 != Comperand;
    Comperand = uVar3;
  } while (bVar7);
  piVar5 = *(int **)(in_ECX + 4);
  piVar4 = (int *)*piVar5;
  if (piVar4 != piVar5) {
    do {
      if (piVar4[2] == param_1) break;
      piVar4 = (int *)*piVar4;
    } while (piVar4 != piVar5);
    if (piVar4 != piVar5) {
      *(int *)piVar4[1] = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      Mem_FreeOrRelease(piVar4,DAT_011e86d8);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
    }
  }
  piVar5 = (int *)List_BinarySearchByCallback
                            (local_10,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4),
                             &param_1,&LAB_004bcc20,0,uVar2);
  iVar1 = *piVar5;
  iVar6 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar6;
  **(int **)(iVar6 + 4) = iVar6;
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return 1;
}



// 004bdc80  Pool_AcquireSlotLocked

/* AI guess (low): Pool_AcquireSlotLocked - spin CAS slot acquire under critical section
   AI name (med): Spin CAS slot acquire under critical section */

void Pool_AcquireSlotLocked(int param_1)

{
  int iVar1;
  uint uVar2;
  uint Comperand;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  LONG *Destination;
  bool bVar6;
  undefined1 auStack_12 [2];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e329f8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  Destination = (LONG *)(param_1 + 0x1c);
  local_4 = 0;
  Comperand = *(uint *)(param_1 + 0x1c);
  do {
    if ((Comperand & 0x70000) == 0x70000) goto LAB_004bdd4b;
    uVar3 = InterlockedCompareExchange
                      (Destination,Comperand + 1 & 0xffff | Comperand & 0xfffa0000 | 0x20000,
                       Comperand);
    bVar6 = uVar3 != Comperand;
    Comperand = uVar3;
  } while (bVar6);
  piVar4 = (int *)List_BinarySearchByCallback
                            (local_10,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4),
                             &param_1,&LAB_004bcc20,0,uVar2);
  iVar1 = *piVar4;
  iVar5 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar5;
  **(int **)(iVar5 + 4) = iVar5;
LAB_004bdd4b:
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  ExceptionList = local_c;
  return;
}



// 004bdd70  Queue_TryDequeueLocked

/* AI guess (low): Queue_TryDequeueLocked - locks, walks linked list, probes vtable calls
   AI name (med): Locks, walks linked list, probes vtable calls */

int * Queue_TryDequeueLocked(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uStack_24;
  int *piStack_20;
  int local_1c;
  LPCRITICAL_SECTION local_18;
  int *local_14;
  LPCRITICAL_SECTION local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32a28;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x34U;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xc);
  local_1c = in_ECX;
  local_18 = lpCriticalSection;
  local_10 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    piVar5 = *(int **)(**(int **)(in_ECX + 4) + 8);
    local_14 = piVar5;
    iVar2 = (**(code **)(*piVar5 + 4))(uVar1);
    if (iVar2 != 0) {
      piVar3 = (int *)**(int **)(in_ECX + 4);
      if (piVar3 != *(int **)(in_ECX + 4)) {
        *(int *)piVar3[1] = *piVar3;
        *(int *)(*piVar3 + 4) = piVar3[1];
        Mem_FreeOrRelease(piVar3,DAT_011e86d8);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
      }
      w_InterlockedCompareExchange();
      piVar3 = (int *)**(int **)(in_ECX + 4);
      piVar6 = (int *)0x0;
      piStack_20 = piVar5;
      if (piVar3 == *(int **)(in_ECX + 4)) {
LAB_004bdf82:
        LeaveCriticalSection(local_18);
        ExceptionList = local_c;
        return local_14;
      }
      do {
        uStack_24 = (int *)piVar3[2];
        iVar2 = (**(code **)(*piVar5 + 0x10))(uStack_24);
        if (iVar2 == 0) {
          piVar4 = (int *)*piVar3;
        }
        else {
          iVar2 = (**(code **)(*uStack_24 + 4))();
          if (iVar2 == 0) goto LAB_004bdf82;
          if (piVar6 == (int *)0x0) {
            iVar2 = (**(code **)(*piVar5 + 8))();
            if (iVar2 == 0) {
              Ptr_CompareExchangeRelease(1);
              lpCriticalSection = local_18;
              break;
            }
            piVar6 = (int *)std::bad_alloc::ctor_dtor(piVar5[1],piVar5[2],piVar5[3],piVar5[6]);
            iVar2 = piVar6[9];
            local_14 = (int *)std::bad_alloc::ctor_dtor
                                        (iVar2,*(undefined4 *)(iVar2 + 4),&piStack_20);
            std::length_error::ctor_dtor(1);
            *(int **)(iVar2 + 4) = local_14;
            **(int **)((int)local_14 + 4) = (int)local_14;
            in_ECX = local_1c;
            local_14 = piVar6;
          }
          piVar4 = (int *)*piVar3;
          if (piVar3 != *(int **)(in_ECX + 4)) {
            *(int **)piVar3[1] = piVar4;
            *(int *)(*piVar3 + 4) = piVar3[1];
            Mem_FreeOrRelease(piVar3,DAT_011e86d8);
            *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
          }
          piVar5 = uStack_24;
          w_InterlockedCompareExchange();
          iVar2 = (**(code **)(*piVar5 + 8))();
          if (iVar2 == 0) {
            Ptr_CompareExchangeRelease(1);
            goto LAB_004bdf82;
          }
          iVar2 = piVar6[9];
          piStack_20 = (int *)std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&uStack_24)
          ;
          std::length_error::ctor_dtor(1);
          *(int **)(iVar2 + 4) = piStack_20;
          *(int **)piStack_20[1] = piStack_20;
          piVar6[3] = piVar6[3] + uStack_24[3];
          piStack_20 = uStack_24;
          in_ECX = local_1c;
          piVar5 = uStack_24;
        }
        piVar3 = piVar4;
        if (piVar4 == *(int **)(in_ECX + 4)) {
          LeaveCriticalSection(local_18);
          ExceptionList = local_c;
          return local_14;
        }
      } while( true );
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return (int *)0x0;
}



// 004bdfd0  IO::ReadThread::vf00

ReadThread * __thiscall IO::ReadThread::vf00(ReadThread *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004be000  IO::ReadThread::vf01

undefined4 __thiscall IO::ReadThread::vf01(ReadThread *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x14);
  do {
    if ((iVar1 != 0) ||
       (WaitForSingleObject(*(HANDLE *)(this + 0x1c),0x1e), *(int *)(this + 0x14) != 0)) {
      SetEvent(*(HANDLE *)(this + 0x20));
      return 0;
    }
    iVar1 = Queue_TryDequeueLocked();
    while (iVar1 != 0) {
      iVar1 = AsyncFile_ReadRequest(iVar1);
      if (iVar1 != 0) {
        SetEvent(*(HANDLE *)(this + 0x20));
      }
      if (*(int *)(this + 0x14) != 0) break;
      iVar1 = Queue_TryDequeueLocked();
    }
    iVar1 = *(int *)(this + 0x14);
  } while( true );
}



// 004be080  Job_RunAndWaitIdle

/* AI name (med): runs call then polls status bits with WaitForSingleObject */

int Job_RunAndWaitIdle(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = Pool_TransitionStateAndRemove(param_1,param_2,param_3);
  if ((iVar2 != 0) && (param_3 == 0x7f)) {
    uVar1 = *(uint *)(param_1 + 0x1c);
    while ((uVar1 & 0x70000) != 0x60000) {
      WaitForSingleObject(*(HANDLE *)(in_ECX + 0x20),10);
      uVar1 = *(uint *)(param_1 + 0x1c);
    }
  }
  return iVar2;
}



// 004be0e0  Thread_SignalAndWait

/* AI name (med): SetEvent then waits while state not reached */

void Thread_SignalAndWait(int param_1,int param_2)

{
  uint uVar1;
  int in_ECX;
  
  Pool_AcquireSlotLocked(param_1);
  SetEvent(*(HANDLE *)(in_ECX + 0x1c));
  if (param_2 == 0x7f) {
    uVar1 = *(uint *)(param_1 + 0x1c);
    while ((uVar1 & 0x70000) != 0x60000) {
      WaitForSingleObject(*(HANDLE *)(in_ECX + 0x20),10);
      uVar1 = *(uint *)(param_1 + 0x1c);
    }
  }
  return;
}



// 004be140  IO::CachableRequest::ctor_dtor

CachableRequest * __thiscall IO::CachableRequest::ctor_dtor(CachableRequest *this)

{
  Request::ctor_dtor();
  *(undefined ***)this = vftable;
  return this;
}



// 004be170  std::bad_alloc::ctor_dtor

Request * std::bad_alloc::ctor_dtor(void)

{
  Request *pRVar1;
  undefined **local_c [3];
  
  pRVar1 = (Request *)Mem_AllocWithTlsHeap(0x20,DAT_012764ac);
  if (pRVar1 == (Request *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1980,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  IO::Request::ctor_dtor(pRVar1);
  *(undefined ***)pRVar1 = IO::CachableRequest::vftable;
  return pRVar1;
}



// 004be1d0  IO::CachableRequest::vf00

CachableRequest * __thiscall IO::CachableRequest::vf00(CachableRequest *this,byte param_2)

{
  Request::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004be210  Connect::NodeLiteClassData::ctor_dtor

void __thiscall Connect::NodeLiteClassData::ctor_dtor(NodeLiteClassData *this)

{
  *(undefined ***)this = vftable;
  ClassData::ctor_dtor();
  return;
}



// 004be3b0  Select_ByFloatSign

/* AI name (med): Returns one of two values by sign of float */

float10 Select_ByFloatSign(float param_1,float param_2,float param_3)

{
  if (0.0 <= param_1) {
    return (float10)param_2;
  }
  return (float10)param_3;
}



// 004be7a0  Struct_CopyAssign52

/* AI name (med): Copies 13 dwords from source to this */

void Struct_CopyAssign52(undefined4 *param_1)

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
  return;
}



// 004be850  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 004be870  Quat_UnpackShort4Norm

/* AI name (med): Converts four shorts to floats scaled by 1/32767 */

void Quat_UnpackShort4Norm(float *param_1,short *param_2)

{
  *param_1 = (float)(int)*param_2 / 32767.0;
  param_1[1] = (float)(int)param_2[1] / 32767.0;
  param_1[2] = (float)(int)param_2[2] / 32767.0;
  param_1[3] = (float)(int)param_2[3] / 32767.0;
  return;
}



// 004be8e0  Convert_Int16x4ToNormalizedFloat

/* AI name (high): divides four shorts by 32767 into floats */

void Convert_Int16x4ToNormalizedFloat(float *param_1,short *param_2)

{
  *param_1 = (float)(int)*param_2 / 32767.0;
  param_1[1] = (float)(int)param_2[1] / 32767.0;
  param_1[2] = (float)(int)param_2[2] / 32767.0;
  param_1[3] = (float)(int)param_2[3] / 32767.0;
  return;
}



// 004be950  Half_ConvertVec4

/* AI name (med): converts four half-float values to floats */

void Half_ConvertVec4(uint *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = *param_2;
  uVar3 = uVar1 & 0x3ff;
  if ((uVar1 & 0x7c00) == 0) {
    if ((uVar1 & 0x3ff) == 0) {
      uVar4 = 0xffffff90;
    }
    else {
      uVar4 = 1;
      do {
        uVar3 = uVar3 * 2;
        uVar4 = uVar4 - 1;
      } while ((uVar3 & 0x400) == 0);
      uVar3 = uVar3 & 0x3ff;
    }
  }
  else {
    uVar4 = uVar1 >> 10 & 0x1f;
  }
  uVar2 = param_2[1];
  *param_1 = ((uVar1 & 0xffff8000) * 8 | uVar3) << 0xd | (uVar4 + 0x70) * 0x800000;
  uVar3 = uVar2 & 0x3ff;
  if ((uVar2 & 0x7c00) == 0) {
    if ((uVar2 & 0x3ff) == 0) {
      uVar4 = 0xffffff90;
    }
    else {
      uVar4 = 1;
      do {
        uVar3 = uVar3 * 2;
        uVar4 = uVar4 - 1;
      } while ((uVar3 & 0x400) == 0);
      uVar3 = uVar3 & 0x3ff;
    }
  }
  else {
    uVar4 = uVar2 >> 10 & 0x1f;
  }
  uVar1 = param_2[2];
  uVar5 = uVar1 & 0x3ff;
  param_1[1] = ((uVar2 & 0xffff8000) * 8 | uVar3) << 0xd | (uVar4 + 0x70) * 0x800000;
  if ((uVar1 & 0x7c00) == 0) {
    if ((uVar1 & 0x3ff) == 0) {
      uVar3 = 0xffffff90;
    }
    else {
      uVar3 = 1;
      do {
        uVar5 = uVar5 * 2;
        uVar3 = uVar3 - 1;
      } while ((uVar5 & 0x400) == 0);
      uVar5 = uVar5 & 0x3ff;
    }
  }
  else {
    uVar3 = uVar1 >> 10 & 0x1f;
  }
  uVar2 = param_2[3];
  uVar4 = uVar2 & 0x3ff;
  param_1[2] = ((uVar1 & 0xffff8000) * 8 | uVar5) << 0xd | (uVar3 + 0x70) * 0x800000;
  if ((uVar2 & 0x7c00) == 0) {
    if ((uVar2 & 0x3ff) == 0) {
      uVar3 = 0xffffff90;
    }
    else {
      uVar3 = 1;
      do {
        uVar4 = uVar4 * 2;
        uVar3 = uVar3 - 1;
      } while ((uVar4 & 0x400) == 0);
      uVar4 = uVar4 & 0x3ff;
    }
  }
  else {
    uVar3 = uVar2 >> 10 & 0x1f;
  }
  param_1[3] = ((uVar2 & 0xffff8000) * 8 | uVar4) << 0xd | (uVar3 + 0x70) * 0x800000;
  return;
}



// 004beb20  Fill_Vec4Dwords

/* AI name (high): stores one value into four dwords */

void Fill_Vec4Dwords(undefined4 *param_1,undefined4 param_2)

{
  param_1[3] = param_2;
  param_1[2] = param_2;
  param_1[1] = param_2;
  *param_1 = param_2;
  return;
}



// 004beb50  Vec4_Add

/* AI name (high): Component-wise addition of four floats */

void Vec4_Add(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_3[1];
  *param_1 = *param_2 + *param_3;
  fVar2 = param_3[2];
  param_1[1] = param_2[1] + fVar1;
  fVar1 = param_3[3];
  param_1[2] = param_2[2] + fVar2;
  param_1[3] = param_2[3] + fVar1;
  return;
}



// 004bebe0  Vec4_ComponentMul

/* AI name (high): component-wise multiply of four floats */

void Vec4_ComponentMul(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_3[1];
  *param_1 = *param_2 * *param_3;
  fVar2 = param_3[2];
  param_1[1] = param_2[1] * fVar1;
  fVar1 = param_3[3];
  param_1[2] = param_2[2] * fVar2;
  param_1[3] = param_2[3] * fVar1;
  return;
}



// 004bec70  Vec4_MulAddTransform

/* AI name (med): Multiplies vector by matrix row and adds offset */

void Vec4_MulAddTransform(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_3[1];
  *param_1 = *param_2 * *param_3 + *param_4;
  fVar2 = param_3[2];
  param_1[1] = param_2[1] * fVar1 + param_4[1];
  fVar1 = param_3[3];
  param_1[2] = param_2[2] * fVar2 + param_4[2];
  param_1[3] = param_2[3] * fVar1 + param_4[3];
  return;
}



// 004bed30  Vec4_Lerp

/* AI name (high): linear interpolation of four floats */

void Vec4_Lerp(float *param_1,float *param_2,float *param_3,float *param_4)

{
  *param_1 = (1.0 - *param_4) * *param_2 + *param_3 * *param_4;
  param_1[1] = (1.0 - param_4[1]) * param_2[1] + param_3[1] * param_4[1];
  param_1[2] = (1.0 - param_4[2]) * param_2[2] + param_3[2] * param_4[2];
  param_1[3] = (1.0 - param_4[3]) * param_2[3] + param_3[3] * param_4[3];
  return;
}



// 004bee30  Quat_Normalize

/* AI name (high): normalizes four-float quaternion with epsilon check */

void Quat_Normalize(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar5 = param_2[3];
  fVar1 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5);
  if (0.0001 < ABS(fVar1 - 0.0)) {
    fVar1 = 1.0 / fVar1;
    fVar2 = fVar2 * fVar1;
    fVar3 = fVar3 * fVar1;
    fVar4 = fVar4 * fVar1;
    fVar5 = fVar5 * fVar1;
  }
  else {
    fVar5 = 1.0;
    fVar2 = 0.0;
    fVar4 = 0.0;
    fVar3 = 0.0;
  }
  *param_1 = fVar2;
  param_1[1] = fVar3;
  param_1[2] = fVar4;
  param_1[3] = fVar5;
  return;
}



// 004bef60  Quat_SlerpNormalize

/* AI name (med): Interpolates quaternions with sign fix and normalization */

void Quat_SlerpNormalize(float *param_1,float *param_2,float param_3)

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



// 004bf3c0  Dtor_ReleaseMemberAndRefs

/* AI guess (low): Dtor_CallReleaseMember - Calls member vtable release then thunks
   AI name (med): Calls member vtable release then two table releases */

void Dtor_ReleaseMemberAndRefs(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e32a63;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 1;
  if (*(int *)(in_ECX + 0x14) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x14) + 0x1c))(DAT_01106d90 ^ (uint)(auStack_e + -6));
  }
  local_4 = local_4 & 0xffffff00;
  TableRef_ReleaseEntry();
  local_4 = 0xffffffff;
  TableRef_ReleaseEntry();
  ExceptionList = local_c;
  return;
}



// 004bf430  Rig_FindAppropriate

/* AI name (high): searches rig table, error Didn't find appropriate rig */

void Rig_FindAppropriate(int *param_1,int param_2,int *param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_ECX;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_28;
  
  in_ECX[0x12] = param_1[7];
  in_ECX[0xf] = param_1[4];
  in_ECX[0x10] = param_1[5];
  iVar3 = param_1[6];
  in_ECX[10] = 0xffffffff;
  in_ECX[0x11] = iVar3;
  in_ECX[0x13] = 0xffffffff;
  in_ECX[0xc] = 0xbf800000;
  in_ECX[0xb] = 0;
  in_ECX[0xd] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0xe) = 0;
  if (in_ECX[5] != 0) {
    in_ECX[4] = 1;
  }
  if (in_ECX[9] != 0) {
    in_ECX[8] = 1;
  }
  in_ECX[6] = 0;
  iVar3 = *(int *)(*(int *)(param_2 + 8) + 4);
  local_28 = 0;
  if (0 < *param_3) {
    iVar6 = 0;
    do {
      piVar2 = (int *)(param_3[2] + iVar6);
      uVar4 = *(uint *)(param_3[2] + iVar6) & 0xffff;
      param_2 = (&g_HandleTable)[uVar4 * 2];
      if ((&g_HandleTable_check)[uVar4 * 2] != *piVar2) {
        param_2 = 0;
      }
      iVar5 = (&g_HandleTable)[(piVar2[3] & 0xffffU) * 2];
      if ((&g_HandleTable_check)[(piVar2[3] & 0xffffU) * 2] != piVar2[3]) {
        iVar5 = 0;
      }
      if ((((*param_1 == *(int *)(param_2 + 0x10)) && (param_1[1] == *(int *)(param_2 + 0x14))) &&
          (*(int *)(iVar3 + 0x10) == *(int *)(iVar5 + 0x10))) &&
         (*(int *)(iVar3 + 0x14) == *(int *)(iVar5 + 0x14))) {
        *in_ECX = param_1;
        in_ECX[1] = piVar2;
        return;
      }
      local_28 = local_28 + 1;
      iVar6 = iVar6 + 0x18;
    } while (local_28 < *param_3);
  }
  iVar3 = Stub_ReturnZero_004811c0(L"Didn\'t find appropriate rig");
  if (iVar3 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 004bf5e0  Rig_FindAppropriate

/* AI name (high): String Didn't find appropriate rig, searches rig table */

void Rig_FindAppropriate(int param_1,uint *param_2,int *param_3,int *param_4)

{
  uint *puVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *in_ECX;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint local_30;
  int local_2c;
  
  piVar2 = param_3;
  if (0 < *(int *)(param_1 + 0x1d0)) {
    in_ECX[0x12] = *(int *)(param_1 + 0x5c);
    in_ECX[0xf] = *(int *)(param_1 + 0x50);
    in_ECX[0x10] = *(int *)(param_1 + 0x54);
    in_ECX[0x11] = *(int *)(param_1 + 0x58);
  }
  in_ECX[0xb] = 0;
  in_ECX[0xc] = -0x40800000;
  in_ECX[0xd] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0xe) = 0;
  in_ECX[10] = -1;
  in_ECX[0x13] = -1;
  local_30 = *param_2;
  if ((int)*(uint *)(param_1 + 0x1d0) < (int)*param_2) {
    local_30 = *(uint *)(param_1 + 0x1d0);
  }
  if (local_30 <= (uint)in_ECX[5]) {
    in_ECX[4] = local_30;
  }
  if (local_30 <= (uint)in_ECX[9]) {
    in_ECX[8] = local_30;
  }
  if (0 < (int)local_30) {
    piVar4 = in_ECX + 6;
    for (uVar7 = local_30; uVar7 != 0; uVar7 = uVar7 - 1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
  }
  iVar5 = *param_3;
  local_2c = 0;
  if (0 < iVar5) {
    iVar9 = 0;
    do {
      piVar4 = (int *)(piVar2[2] + iVar9);
      uVar7 = *(uint *)(piVar2[2] + iVar9) & 0xffff;
      param_3 = (int *)(&g_HandleTable)[uVar7 * 2];
      if ((&g_HandleTable_check)[uVar7 * 2] != *piVar4) {
        param_3 = (int *)0x0;
      }
      iVar8 = (&g_HandleTable)[(piVar4[3] & 0xffffU) * 2];
      if ((&g_HandleTable_check)[(piVar4[3] & 0xffffU) * 2] != piVar4[3]) {
        iVar8 = 0;
      }
      if ((((*(int *)(param_1 + 0x40) == *(int *)((int)param_3 + 0x10)) &&
           (*(int *)(param_1 + 0x44) == *(int *)((int)param_3 + 0x14))) &&
          (*(int *)(*(int *)(param_2[2] + 4) + 0x10) == *(int *)(iVar8 + 0x10))) &&
         (*(int *)(*(int *)(param_2[2] + 4) + 0x14) == *(int *)(iVar8 + 0x14))) {
        *in_ECX = param_1 + 0x40;
        in_ECX[1] = (int)piVar4;
        goto LAB_004bf79b;
      }
      local_2c = local_2c + 1;
      iVar9 = iVar9 + 0x18;
    } while (local_2c < iVar5);
  }
  iVar5 = Stub_ReturnZero_004811c0(L"Didn\'t find appropriate rig");
  if (iVar5 != 0) {
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
LAB_004bf79b:
  if (1 < (int)local_30) {
    puVar1 = param_2 + 2;
    piVar4 = (int *)(param_1 + 0x108);
    iVar9 = param_1 + 0x108;
    iVar5 = 0;
    piVar2 = (int *)(param_1 + 0x10c);
    param_2 = (uint *)0x0;
    if (0 < *param_4) {
      while( true ) {
        piVar6 = (int *)(param_4[2] + iVar5);
        uVar7 = *(uint *)(param_4[2] + iVar5) & 0xffff;
        param_1 = (&g_HandleTable)[uVar7 * 2];
        if ((&g_HandleTable_check)[uVar7 * 2] != *piVar6) {
          param_1 = 0;
        }
        iVar8 = (&g_HandleTable)[(piVar6[3] & 0xffffU) * 2];
        if ((&g_HandleTable_check)[(piVar6[3] & 0xffffU) * 2] != piVar6[3]) {
          iVar8 = 0;
        }
        if (((*piVar4 == *(int *)(param_1 + 0x10)) && (*piVar2 == *(int *)(param_1 + 0x14))) &&
           ((*(int *)(*(int *)(*puVar1 + 0xc) + 0x10) == *(int *)(iVar8 + 0x10) &&
            (*(int *)(*(int *)(*puVar1 + 0xc) + 0x14) == *(int *)(iVar8 + 0x14))))) break;
        param_2 = (uint *)((int)param_2 + 1);
        iVar5 = iVar5 + 0x18;
        if (*param_4 <= (int)param_2) {
          return;
        }
      }
      in_ECX[2] = iVar9;
      in_ECX[3] = (int)piVar6;
    }
  }
  return;
}



// 004bf900  Anim_ReleaseEntriesByType

/* AI name (high): clears animation entries, error string Biped or Object */

void Anim_ReleaseEntriesByType(int param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    do {
      iVar4 = *(int *)(in_ECX + 4 + iVar5 * 8);
      if (iVar4 != 0) {
        uVar2 = *(uint *)(iVar4 + 0xc) & 0xffff;
        iVar3 = (&g_HandleTable)[uVar2 * 2];
        if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(iVar4 + 0xc)) {
          iVar3 = 0;
        }
        if (iVar3 == param_1) {
          if ((iVar5 == 0) &&
             (iVar4 = Stub_ReturnZero_004811c0(L"Can not release Biped or Object animations!"),
             iVar4 != 0)) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          *(undefined4 *)(in_ECX + iVar5 * 8) = 0;
          *(undefined4 *)(in_ECX + 4 + iVar5 * 8) = 0;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x10));
  }
  return;
}



// 004bf990  Init_ResetStateDefaults

/* AI name (med): Zeros fields, sets two fields to 2 */

void Init_ResetStateDefaults(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 2;
  in_ECX[8] = 0;
  in_ECX[9] = 2;
  return;
}



// 004bf9c0  Ctor_InitFieldsThenCall

/* AI guess (low): Ctor_InitFieldsThenCall - Zeroes fields, sets defaults, calls helper
   AI name (med): Zeroes fields, sets defaults, calls Rig_FindAppropriate */

void Ctor_InitFieldsThenCall(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[5] = 2;
  in_ECX[4] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 2;
  Rig_FindAppropriate(param_1,param_2,param_3);
  return;
}



// 004bfa00  Init_ObjectDefaults

/* AI guess (low): Init_ObjectDefaults - Zeroes fields, sets defaults, calls init helper
   AI name (med): Zeroes fields, sets defaults, calls Rig_FindAppropriate */

void Init_ObjectDefaults(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 2;
  in_ECX[8] = 0;
  in_ECX[9] = 2;
  Rig_FindAppropriate(param_1,param_2,param_3,param_4);
  return;
}



// 004bfa50  Skin_BlendVertexTransforms

/* AI guess (low): Skin_BlendVertexTransforms - blends 0x10-byte transforms per vertex, body cut
   AI name (med): Blends per-vertex transforms between two objects, body cut */

void Skin_BlendVertexTransforms(int param_1,int param_2,int param_3)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  int in_ECX;
  int iVar13;
  int iVar14;
  int iVar15;
  ushort *puVar16;
  ushort *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  int iVar23;
  undefined4 uVar24;
  int iVar25;
  undefined4 *puVar26;
  int iVar27;
  int iVar28;
  
  iVar9 = param_2;
  iVar28 = *(int *)(in_ECX + 4 + param_1 * 8);
  uVar10 = *(uint *)(iVar28 + 0xc) & 0xffff;
  iVar11 = (&g_HandleTable)[uVar10 * 2];
  if ((&g_HandleTable_check)[uVar10 * 2] != *(int *)(iVar28 + 0xc)) {
    iVar11 = 0;
  }
  if (*(char *)(*(int *)(in_ECX + param_1 * 8) + 0xb8) == '\0') {
    uVar24 = *(undefined4 *)(iVar11 + 0x40);
  }
  else {
    uVar24 = *(undefined4 *)(iVar11 + 0x44);
  }
  iVar11 = *(int *)(param_2 + 0x24);
  iVar23 = *(int *)(param_2 + 0x30);
  iVar27 = *(int *)(param_2 + 0x2c);
  iVar4 = *(int *)(param_2 + 0x34);
  iVar5 = *(int *)(param_2 + 0x38);
  iVar13 = *(int *)(param_2 + 0x3c) + iVar11;
  iVar28 = *(int *)(iVar28 + 8);
  iVar6 = *(int *)(iVar28 + 0x60);
  iVar18 = *(int *)(iVar28 + 0x68) + iVar6;
  iVar7 = *(int *)(iVar28 + 0x6c);
  iVar8 = *(int *)(iVar28 + 0x70);
  iVar28 = *(int *)(iVar28 + 0x74);
  Struct_CopyFieldsFrom(uVar24);
  iVar19 = *(int *)(param_3 + 0x24);
  iVar14 = *(int *)(param_3 + 0x38) + iVar19;
  iVar15 = *(int *)(param_3 + 0x3c) + iVar19;
  iVar25 = *(int *)(param_3 + 0x30) + iVar19;
  iVar20 = *(int *)(param_3 + 0x34) + iVar19;
  iVar19 = *(int *)(param_3 + 0x2c) + iVar19;
  piVar1 = (int *)(param_2 + 0xc);
  param_2 = 0;
  if (0 < *piVar1) {
    puVar16 = (ushort *)(iVar18 + 2);
    puVar12 = (undefined4 *)(iVar27 + iVar11 + 0x18);
    do {
      uVar2 = puVar16[2];
      uVar3 = puVar16[1];
      puVar26 = (undefined4 *)((uint)puVar16[-1] * 0x10 + iVar19);
      puVar21 = (undefined4 *)((uint)*puVar16 * 0x10 + iVar19);
      *puVar26 = puVar12[-6];
      puVar22 = (undefined4 *)((uint)uVar3 * 0x10 + iVar19);
      puVar26[1] = puVar12[-5];
      puVar26[2] = puVar12[-4];
      puVar26[3] = puVar12[-3];
      *puVar21 = puVar12[-2];
      puVar26 = (undefined4 *)((uint)uVar2 * 0x10 + iVar19);
      puVar21[1] = puVar12[-1];
      puVar21[2] = *puVar12;
      puVar21[3] = puVar12[1];
      *puVar22 = puVar12[2];
      puVar22[1] = puVar12[3];
      puVar22[2] = puVar12[4];
      puVar22[3] = puVar12[5];
      *puVar26 = puVar12[6];
      puVar26[1] = puVar12[7];
      puVar26[2] = puVar12[8];
      puVar26[3] = puVar12[9];
      uVar2 = puVar16[6];
      uVar3 = puVar16[5];
      puVar26 = (undefined4 *)((uint)puVar16[3] * 0x10 + iVar19);
      puVar21 = (undefined4 *)((uint)puVar16[4] * 0x10 + iVar19);
      *puVar26 = puVar12[10];
      puVar22 = (undefined4 *)((uint)uVar3 * 0x10 + iVar19);
      puVar26[1] = puVar12[0xb];
      puVar26[2] = puVar12[0xc];
      puVar26[3] = puVar12[0xd];
      *puVar21 = puVar12[0xe];
      puVar21[1] = puVar12[0xf];
      puVar21[2] = puVar12[0x10];
      puVar21[3] = puVar12[0x11];
      *puVar22 = puVar12[0x12];
      puVar22[1] = puVar12[0x13];
      puVar22[2] = puVar12[0x14];
      puVar22[3] = puVar12[0x15];
      puVar21 = (undefined4 *)((uint)uVar2 * 0x10 + iVar19);
      *puVar21 = puVar12[0x16];
      puVar16 = puVar16 + 8;
      puVar21[1] = puVar12[0x17];
      puVar21[2] = puVar12[0x18];
      puVar21[3] = puVar12[0x19];
      param_2 = param_2 + 8;
      puVar12 = puVar12 + 0x20;
    } while (param_2 < *(int *)(iVar9 + 0xc));
  }
  param_2 = 0;
  if (0 < *(int *)(iVar9 + 0x10)) {
    puVar12 = (undefined4 *)(iVar23 + iVar11 + 8);
    puVar16 = (ushort *)(iVar7 + iVar6 + 2);
    do {
      iVar23 = 2;
      puVar21 = puVar12;
      puVar17 = puVar16;
      do {
        puVar22 = (undefined4 *)((uint)puVar17[-1] * 0x10 + iVar25);
        puVar12 = puVar21 + 0x10;
        puVar16 = puVar17 + 4;
        *puVar22 = puVar21[-2];
        puVar22[1] = puVar21[-1];
        puVar22[2] = *puVar21;
        puVar22[3] = puVar21[1];
        puVar22 = (undefined4 *)((uint)*puVar17 * 0x10 + iVar25);
        *puVar22 = puVar21[2];
        puVar22[1] = puVar21[3];
        puVar22[2] = puVar21[4];
        puVar22[3] = puVar21[5];
        puVar22 = (undefined4 *)((uint)puVar17[1] * 0x10 + iVar25);
        *puVar22 = puVar21[6];
        puVar22[1] = puVar21[7];
        puVar22[2] = puVar21[8];
        puVar22[3] = puVar21[9];
        puVar22 = (undefined4 *)((uint)puVar17[2] * 0x10 + iVar25);
        iVar23 = iVar23 + -1;
        *puVar22 = puVar21[10];
        puVar22[1] = puVar21[0xb];
        puVar22[2] = puVar21[0xc];
        puVar22[3] = puVar21[0xd];
        puVar21 = puVar12;
        puVar17 = puVar16;
      } while (iVar23 != 0);
      param_2 = param_2 + 8;
    } while (param_2 < *(int *)(iVar9 + 0x10));
  }
  iVar23 = 0;
  if (0 < *(int *)(iVar9 + 0x14)) {
    puVar12 = (undefined4 *)(iVar4 + iVar11 + 8);
    puVar16 = (ushort *)(iVar8 + iVar6 + 2);
    do {
      iVar27 = 2;
      puVar21 = puVar12;
      puVar17 = puVar16;
      do {
        puVar22 = (undefined4 *)((uint)puVar17[-1] * 0x10 + iVar20);
        puVar12 = puVar21 + 0x10;
        puVar16 = puVar17 + 4;
        *puVar22 = puVar21[-2];
        puVar22[1] = puVar21[-1];
        puVar22[2] = *puVar21;
        puVar22[3] = puVar21[1];
        puVar22 = (undefined4 *)((uint)*puVar17 * 0x10 + iVar20);
        *puVar22 = puVar21[2];
        puVar22[1] = puVar21[3];
        puVar22[2] = puVar21[4];
        puVar22[3] = puVar21[5];
        puVar22 = (undefined4 *)((uint)puVar17[1] * 0x10 + iVar20);
        *puVar22 = puVar21[6];
        puVar22[1] = puVar21[7];
        puVar22[2] = puVar21[8];
        puVar22[3] = puVar21[9];
        puVar22 = (undefined4 *)((uint)puVar17[2] * 0x10 + iVar20);
        iVar27 = iVar27 + -1;
        *puVar22 = puVar21[10];
        puVar22[1] = puVar21[0xb];
        puVar22[2] = puVar21[0xc];
        puVar22[3] = puVar21[0xd];
        puVar21 = puVar12;
        puVar17 = puVar16;
      } while (iVar27 != 0);
      iVar23 = iVar23 + 8;
    } while (iVar23 < *(int *)(iVar9 + 0x14));
  }
  iVar23 = 0;
  if (0 < *(int *)(iVar9 + 0x18)) {
    puVar12 = (undefined4 *)(iVar5 + iVar11 + 4);
    puVar16 = (ushort *)(iVar28 + iVar6 + 2);
    do {
      iVar28 = 2;
      puVar21 = puVar12;
      puVar17 = puVar16;
      do {
        puVar12 = puVar21 + 4;
        puVar16 = puVar17 + 4;
        iVar28 = iVar28 + -1;
        *(undefined4 *)(iVar14 + (uint)puVar17[-1] * 4) = puVar21[-1];
        *(undefined4 *)(iVar14 + (uint)*puVar17 * 4) = *puVar21;
        *(undefined4 *)(iVar14 + (uint)puVar17[1] * 4) = puVar21[1];
        *(undefined4 *)(iVar14 + (uint)puVar17[2] * 4) = puVar21[2];
        puVar21 = puVar12;
        puVar17 = puVar16;
      } while (iVar28 != 0);
      iVar23 = iVar23 + 8;
    } while (iVar23 < *(int *)(iVar9 + 0x18));
  }
  *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(iVar9 + 0x20);
  iVar28 = 0;
  if (0 < *(int *)(iVar9 + 0x20) + -2) {
    puVar12 = (undefined4 *)(iVar15 + 0x54);
    puVar21 = (undefined4 *)(iVar13 + 0x5c);
    do {
      puVar12[-0x15] = puVar21[-0x17];
      iVar28 = iVar28 + 2;
      puVar12[-0x14] = puVar21[-0x16];
      puVar12[-0x13] = puVar21[-0x15];
      puVar12[-0x12] = puVar21[-0x14];
      puVar12[-0x11] = puVar21[-0x13];
      puVar12[-0x10] = puVar21[-0x12];
      puVar12[-0xf] = puVar21[-0x11];
      puVar12[-0xe] = puVar21[-0x10];
      puVar12[-0xd] = puVar21[-0xf];
      puVar12[-0xc] = puVar21[-0xe];
      puVar12[-0xb] = puVar21[-0xd];
      puVar12[-10] = puVar21[-0xc];
      puVar12[-9] = puVar21[-0xb];
      puVar12[-8] = puVar21[-10];
      puVar12[-10] = (uint)*(ushort *)(iVar18 + puVar21[-0xc] * 2);
      puVar12[-5] = puVar21[-7];
      puVar12[-4] = puVar21[-6];
      puVar12[-3] = puVar21[-5];
      puVar12[-2] = puVar21[-4];
      puVar12[-1] = puVar21[-3];
      *puVar12 = *(undefined4 *)((iVar13 - iVar15) + -0x80 + (int)(puVar12 + 0x20));
      puVar12[1] = puVar21[-1];
      puVar12[2] = *puVar21;
      puVar12[3] = puVar21[1];
      puVar12[4] = puVar21[2];
      puVar12[5] = puVar21[3];
      puVar12[6] = puVar21[4];
      puVar12[7] = puVar21[5];
      puVar12[8] = puVar21[6];
      puVar12[6] = (uint)*(ushort *)(iVar18 + puVar21[4] * 2);
      puVar12 = puVar12 + 0x20;
      puVar21 = puVar21 + 0x20;
    } while (iVar28 < *(int *)(iVar9 + 0x20) + -2);
  }
  if (iVar28 < *(int *)(iVar9 + 0x20)) {
    puVar12 = (undefined4 *)(iVar28 * 0x40 + 0x14 + iVar15);
    puVar21 = (undefined4 *)(iVar28 * 0x40 + 0x1c + iVar13);
    do {
      puVar12[-5] = puVar21[-7];
      iVar28 = iVar28 + 1;
      puVar12[-4] = puVar21[-6];
      puVar12[-3] = puVar21[-5];
      puVar12[-2] = puVar21[-4];
      puVar12[-1] = puVar21[-3];
      *puVar12 = *(undefined4 *)((int)puVar12 + (iVar13 - iVar15));
      puVar12[1] = puVar21[-1];
      puVar12[2] = *puVar21;
      puVar12[3] = puVar21[1];
      puVar12[4] = puVar21[2];
      puVar12[5] = puVar21[3];
      puVar12[6] = puVar21[4];
      puVar12[7] = puVar21[5];
      puVar12[8] = puVar21[6];
      puVar12[6] = (uint)*(ushort *)(iVar18 + puVar21[4] * 2);
      puVar12 = puVar12 + 0x10;
      puVar21 = puVar21 + 0x10;
    } while (iVar28 < *(int *)(iVar9 + 0x20));
  }
  return;
}



// 004c00c0  Quat_UnpackShort4

/* AI name (high): Converts four signed shorts to floats scaled by 1/32767 */

void Quat_UnpackShort4(float *param_1)

{
  short *in_ECX;
  
  *param_1 = (float)(int)*in_ECX / 32767.0;
  param_1[1] = (float)(int)in_ECX[1] / 32767.0;
  param_1[2] = (float)(int)in_ECX[2] / 32767.0;
  param_1[3] = (float)(int)in_ECX[3] / 32767.0;
  return;
}



// 004c0130  Vec4_UnpackSnorm16

/* AI name (med): converts four shorts to floats divided by 32767 */

void Vec4_UnpackSnorm16(float *param_1)

{
  short *in_ECX;
  
  *param_1 = (float)(int)*in_ECX / 32767.0;
  param_1[1] = (float)(int)in_ECX[1] / 32767.0;
  param_1[2] = (float)(int)in_ECX[2] / 32767.0;
  param_1[3] = (float)(int)in_ECX[3] / 32767.0;
  return;
}



// 004c0220  Mat4_LoadFourVec4

/* AI name (med): four vector loads and unpacks into outputs */

void Mat4_LoadFourVec4(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 *param_6,undefined4 param_7,undefined4 param_8,
                      undefined4 *param_9,undefined4 param_10,undefined4 param_11,
                      undefined4 *param_12,undefined4 *param_13)

{
  undefined4 uVar1;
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
  
  uVar1 = *param_13;
  Quat_SlerpNormalize(param_1,param_2,uVar1);
  Quat_SlerpNormalize(param_4,param_5,uVar1);
  Quat_SlerpNormalize(param_7,param_8,uVar1);
  Quat_SlerpNormalize(param_10,param_11,uVar1);
  *param_3 = local_50;
  param_3[1] = local_4c;
  param_3[2] = local_48;
  param_3[3] = local_44;
  *param_6 = local_40;
  param_6[1] = local_3c;
  param_6[2] = local_38;
  param_6[3] = local_34;
  *param_9 = local_30;
  param_9[1] = local_2c;
  param_9[2] = local_28;
  param_9[3] = local_24;
  *param_12 = local_20;
  param_12[1] = local_1c;
  param_12[2] = local_18;
  param_12[3] = local_14;
  return;
}



// 004c0360  Quat_LerpNormalize

/* AI name (med): Lerps and normalizes four vector pairs */

void Quat_LerpNormalize(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                       float *param_6,float *param_7,float *param_8,float *param_9,float *param_10,
                       float *param_11,float *param_12,float *param_13)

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
  float local_24;
  
  fVar1 = *param_13;
  local_30 = (*param_2 - *param_1) * fVar1 + *param_1;
  local_2c = (param_2[1] - param_1[1]) * fVar1 + param_1[1];
  local_28 = (param_2[2] - param_1[2]) * fVar1 + param_1[2];
  fVar9 = 1.0;
  fVar2 = (param_2[3] - param_1[3]) * fVar1 + param_1[3];
  local_24 = SQRT(local_2c * local_2c + local_30 * local_30 + local_28 * local_28 + fVar2 * fVar2);
  if (0.0001 < ABS(local_24 - 0.0)) {
    local_24 = 1.0 / local_24;
    local_30 = local_24 * local_30;
    local_2c = local_24 * local_2c;
    local_28 = local_28 * local_24;
    local_24 = local_24 * fVar2;
  }
  else {
    local_24 = 1.0;
    local_30 = 0.0;
    local_28 = 0.0;
    local_2c = 0.0;
  }
  local_50 = (*param_5 - *param_4) * fVar1 + *param_4;
  local_4c = (param_5[1] - param_4[1]) * fVar1 + param_4[1];
  local_48 = (param_5[2] - param_4[2]) * fVar1 + param_4[2];
  local_44 = (param_5[3] - param_4[3]) * fVar1 + param_4[3];
  fVar2 = SQRT(local_50 * local_50 + local_4c * local_4c + local_48 * local_48 + local_44 * local_44
              );
  if (0.0001 < ABS(fVar2 - 0.0)) {
    fVar2 = 1.0 / fVar2;
    local_50 = local_50 * fVar2;
    local_4c = local_4c * fVar2;
    local_48 = local_48 * fVar2;
    local_44 = local_44 * fVar2;
  }
  else {
    local_44 = 1.0;
    local_50 = 0.0;
    local_48 = 0.0;
    local_4c = 0.0;
  }
  local_40 = (*param_8 - *param_7) * fVar1 + *param_7;
  local_3c = (param_8[1] - param_7[1]) * fVar1 + param_7[1];
  local_38 = (param_8[2] - param_7[2]) * fVar1 + param_7[2];
  local_34 = (param_8[3] - param_7[3]) * fVar1 + param_7[3];
  fVar2 = SQRT(local_40 * local_40 + local_3c * local_3c + local_38 * local_38 + local_34 * local_34
              );
  if (0.0001 < ABS(fVar2 - 0.0)) {
    fVar2 = 1.0 / fVar2;
    local_40 = local_40 * fVar2;
    local_3c = local_3c * fVar2;
    local_38 = local_38 * fVar2;
    local_34 = local_34 * fVar2;
  }
  else {
    local_34 = 1.0;
    local_40 = 0.0;
    local_38 = 0.0;
    local_3c = 0.0;
  }
  fVar2 = (*param_11 - *param_10) * fVar1 + *param_10;
  fVar3 = (param_11[1] - param_10[1]) * fVar1 + param_10[1];
  fVar4 = (param_11[2] - param_10[2]) * fVar1 + param_10[2];
  fVar1 = (param_11[3] - param_10[3]) * fVar1 + param_10[3];
  fVar5 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4 + fVar1 * fVar1);
  fVar8 = 0.0;
  fVar6 = fVar8;
  fVar7 = fVar8;
  if (0.0001 < ABS(fVar5 - 0.0)) {
    fVar5 = 1.0 / fVar5;
    fVar8 = fVar3 * fVar5;
    fVar9 = fVar1 * fVar5;
    fVar6 = fVar2 * fVar5;
    fVar7 = fVar4 * fVar5;
  }
  *param_3 = local_30;
  param_3[1] = local_2c;
  param_3[2] = local_28;
  param_3[3] = local_24;
  *param_6 = local_50;
  param_6[1] = local_4c;
  param_6[2] = local_48;
  param_6[3] = local_44;
  *param_9 = local_40;
  param_9[1] = local_3c;
  param_9[2] = local_38;
  param_9[3] = local_34;
  *param_12 = fVar6;
  param_12[1] = fVar8;
  param_12[2] = fVar7;
  param_12[3] = fVar9;
  return;
}



// 004c0b20  FUN_004c0b20

/* AI guess (low): Geom_BuildFromParams - Large float geometry routine, no clear strings
   AI guess (low): Geom_BuildFromParams - large float geometry routine; body truncated */

void FUN_004c0b20(float param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  float *pfVar20;
  int iVar21;
  int local_148;
  int local_144;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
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
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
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
  
  iVar10 = *(int *)(param_3 + 0x24);
  iVar12 = *(int *)(param_3 + 0x30) + iVar10;
  iVar13 = *(int *)(param_3 + 0x34) + iVar10;
  iVar14 = *(int *)(param_3 + 0x38) + iVar10;
  iVar15 = *(int *)(param_3 + 0x3c) + iVar10;
  iVar10 = *(int *)(param_3 + 0x2c) + iVar10;
  iVar21 = *(int *)(param_2 + 0x24);
  iVar18 = *(int *)(param_2 + 0x30) + iVar21;
  iVar19 = *(int *)(param_2 + 0x34) + iVar21;
  pfVar20 = (float *)(*(int *)(param_2 + 0x38) + iVar21);
  iVar16 = *(int *)(param_2 + 0x2c) + iVar21;
  iVar21 = *(int *)(param_2 + 0x3c) + iVar21;
  local_114 = param_1;
  local_118 = param_1;
  local_11c = param_1;
  local_120 = param_1;
  local_148 = 0;
  if (0 < *(int *)(param_3 + 0xc)) {
    puVar17 = (undefined4 *)(iVar16 + 0x18);
    puVar9 = (undefined4 *)(iVar10 + 0x1c);
    do {
      local_90 = puVar17[-6];
      local_8c = puVar17[-5];
      local_88 = puVar17[-4];
      local_84 = puVar17[-3];
      local_30 = puVar9[-7];
      local_2c = puVar9[-6];
      local_28 = puVar9[-5];
      local_24 = puVar9[-4];
      local_b0 = puVar17[-2];
      local_ac = puVar17[-1];
      local_a8 = *puVar17;
      local_a4 = puVar17[1];
      local_70 = puVar9[-3];
      local_6c = puVar9[-2];
      local_68 = *(undefined4 *)((iVar10 - iVar16) + (int)puVar17);
      local_64 = *puVar9;
      local_d0 = puVar17[2];
      local_cc = puVar17[3];
      local_c8 = puVar17[4];
      local_c4 = puVar17[5];
      local_110 = puVar9[1];
      local_10c = puVar9[2];
      local_108 = puVar9[3];
      local_104 = puVar9[4];
      local_f0 = puVar17[6];
      local_ec = puVar17[7];
      local_e8 = puVar17[8];
      local_e4 = puVar17[9];
      local_50 = puVar9[5];
      local_4c = puVar9[6];
      local_48 = puVar9[7];
      local_44 = puVar9[8];
      Mat4_LoadFourVec4(&local_90,&local_30,puVar17 + -6,&local_b0,&local_70,puVar17 + -2,&local_d0,
                        &local_110,puVar17 + 2,&local_f0,&local_50,puVar17 + 6,&local_120);
      local_20 = puVar17[10];
      local_1c = puVar17[0xb];
      local_18 = puVar17[0xc];
      local_14 = puVar17[0xd];
      local_40 = puVar9[9];
      local_3c = puVar9[10];
      local_38 = puVar9[0xb];
      local_34 = puVar9[0xc];
      local_60 = puVar17[0xe];
      local_5c = puVar17[0xf];
      local_58 = puVar17[0x10];
      local_54 = puVar17[0x11];
      local_80 = puVar9[0xd];
      local_7c = puVar9[0xe];
      local_78 = puVar9[0xf];
      local_74 = puVar9[0x10];
      local_a0 = puVar17[0x12];
      local_9c = puVar17[0x13];
      local_98 = puVar17[0x14];
      local_94 = puVar17[0x15];
      local_c0 = puVar9[0x11];
      local_bc = puVar9[0x12];
      local_b8 = puVar9[0x13];
      local_b4 = puVar9[0x14];
      local_e0 = puVar17[0x16];
      local_dc = puVar17[0x17];
      local_d8 = puVar17[0x18];
      local_d4 = puVar17[0x19];
      local_100 = puVar9[0x15];
      local_fc = puVar9[0x16];
      local_f8 = puVar9[0x17];
      local_f4 = puVar9[0x18];
      Mat4_LoadFourVec4(&local_20,&local_40,puVar17 + 10,&local_60,&local_80,puVar17 + 0xe,&local_a0
                        ,&local_c0,puVar17 + 0x12,&local_e0,&local_100,puVar17 + 0x16,&local_120);
      local_148 = local_148 + 8;
      puVar9 = puVar9 + 0x20;
      puVar17 = puVar17 + 0x20;
    } while (local_148 < *(int *)(param_3 + 0xc));
  }
  local_148 = 0;
  if (0 < *(int *)(param_3 + 0x10)) {
    pfVar8 = (float *)(iVar18 + 0xc);
    iVar18 = iVar18 - iVar12;
    do {
      local_144 = iVar12 + 0x80;
      pfVar11 = (float *)(iVar12 + 8);
      iVar10 = 2;
      do {
        fVar1 = pfVar8[-3];
        fVar2 = pfVar11[-2];
        fVar3 = *(float *)(iVar18 + (int)pfVar11);
        fVar4 = *pfVar8;
        fVar7 = 1.0 - param_1;
        fVar5 = *pfVar11;
        fVar6 = pfVar11[1];
        pfVar8[-2] = pfVar11[-1] * param_1 + pfVar8[-2] * fVar7;
        *(float *)(iVar18 + (int)pfVar11) = fVar5 * param_1 + fVar3 * fVar7;
        pfVar8[-3] = fVar2 * param_1 + fVar1 * fVar7;
        *pfVar8 = fVar6 * param_1 + fVar4 * fVar7;
        fVar4 = 1.0 - param_1;
        fVar1 = pfVar11[3];
        fVar2 = pfVar11[4];
        fVar3 = pfVar11[5];
        pfVar8[1] = pfVar11[2] * param_1 + pfVar8[1] * fVar4;
        pfVar8[2] = fVar1 * param_1 + pfVar8[2] * fVar4;
        pfVar8[3] = fVar2 * param_1 + pfVar8[3] * fVar4;
        pfVar8[4] = fVar3 * param_1 + pfVar8[4] * fVar4;
        fVar1 = pfVar11[6];
        fVar4 = 1.0 - param_1;
        fVar2 = pfVar11[8];
        fVar3 = pfVar11[9];
        pfVar8[6] = pfVar11[7] * param_1 + pfVar8[6] * fVar4;
        pfVar8[7] = fVar2 * param_1 + pfVar8[7] * fVar4;
        pfVar8[5] = fVar1 * param_1 + pfVar8[5] * fVar4;
        pfVar8[8] = fVar3 * param_1 + pfVar8[8] * fVar4;
        fVar4 = 1.0 - param_1;
        fVar1 = pfVar11[0xb];
        fVar2 = pfVar11[0xc];
        fVar3 = pfVar11[0xd];
        pfVar8[9] = pfVar11[10] * param_1 + pfVar8[9] * fVar4;
        pfVar8[10] = fVar1 * param_1 + pfVar8[10] * fVar4;
        pfVar8[0xb] = fVar2 * param_1 + pfVar8[0xb] * fVar4;
        pfVar8[0xc] = fVar3 * param_1 + pfVar8[0xc] * fVar4;
        pfVar11 = pfVar11 + 0x10;
        pfVar8 = pfVar8 + 0x10;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      local_148 = local_148 + 8;
      iVar12 = local_144;
    } while (local_148 < *(int *)(param_3 + 0x10));
  }
  local_144 = 0;
  if (0 < *(int *)(param_3 + 0x14)) {
    pfVar8 = (float *)(iVar19 + 0xc);
    iVar19 = iVar19 - iVar13;
    do {
      local_148 = iVar13 + 0x80;
      pfVar11 = (float *)(iVar13 + 8);
      iVar10 = 2;
      do {
        fVar1 = pfVar8[-3];
        fVar2 = pfVar11[-2];
        fVar3 = *(float *)(iVar19 + (int)pfVar11);
        fVar4 = *pfVar8;
        fVar7 = 1.0 - param_1;
        fVar5 = *pfVar11;
        fVar6 = pfVar11[1];
        pfVar8[-2] = pfVar11[-1] * param_1 + pfVar8[-2] * fVar7;
        *(float *)(iVar19 + (int)pfVar11) = fVar5 * param_1 + fVar3 * fVar7;
        pfVar8[-3] = fVar2 * param_1 + fVar1 * fVar7;
        *pfVar8 = fVar6 * param_1 + fVar4 * fVar7;
        fVar4 = 1.0 - param_1;
        fVar1 = pfVar11[3];
        fVar2 = pfVar11[4];
        fVar3 = pfVar11[5];
        pfVar8[1] = pfVar11[2] * param_1 + pfVar8[1] * fVar4;
        pfVar8[2] = fVar1 * param_1 + pfVar8[2] * fVar4;
        pfVar8[3] = fVar2 * param_1 + pfVar8[3] * fVar4;
        pfVar8[4] = fVar3 * param_1 + pfVar8[4] * fVar4;
        fVar1 = pfVar11[6];
        fVar4 = 1.0 - param_1;
        fVar2 = pfVar11[8];
        fVar3 = pfVar11[9];
        pfVar8[6] = pfVar11[7] * param_1 + pfVar8[6] * fVar4;
        pfVar8[7] = fVar2 * param_1 + pfVar8[7] * fVar4;
        pfVar8[5] = fVar1 * param_1 + pfVar8[5] * fVar4;
        pfVar8[8] = fVar3 * param_1 + pfVar8[8] * fVar4;
        fVar4 = 1.0 - param_1;
        fVar1 = pfVar11[0xb];
        fVar2 = pfVar11[0xc];
        fVar3 = pfVar11[0xd];
        pfVar8[9] = pfVar11[10] * param_1 + pfVar8[9] * fVar4;
        pfVar8[10] = fVar1 * param_1 + pfVar8[10] * fVar4;
        pfVar8[0xb] = fVar2 * param_1 + pfVar8[0xb] * fVar4;
        pfVar8[0xc] = fVar3 * param_1 + pfVar8[0xc] * fVar4;
        pfVar11 = pfVar11 + 0x10;
        pfVar8 = pfVar8 + 0x10;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      local_144 = local_144 + 8;
      iVar13 = local_148;
    } while (local_144 < *(int *)(param_3 + 0x14));
  }
  local_148 = 0;
  if (0 < *(int *)(param_3 + 0x18)) {
    iVar10 = iVar14 - (int)pfVar20;
    do {
      pfVar8 = (float *)(iVar14 + 8);
      local_144 = 8;
      do {
        *pfVar20 = (1.0 - param_1) * *pfVar20 + *(float *)(iVar10 + (int)pfVar20) * param_1;
        pfVar20[1] = (1.0 - param_1) * pfVar20[1] + pfVar8[-1] * param_1;
        pfVar20[2] = (1.0 - param_1) * pfVar20[2] + *pfVar8 * param_1;
        pfVar20[3] = (1.0 - param_1) * pfVar20[3] + pfVar8[1] * param_1;
        pfVar20 = pfVar20 + 4;
        pfVar8 = pfVar8 + 4;
        local_144 = local_144 + -1;
      } while (local_144 != 0);
      local_148 = local_148 + 0x20;
      iVar14 = iVar14 + 0x80;
    } while (local_148 < *(int *)(param_3 + 0x18));
  }
  iVar10 = 0;
  if (0 < *(int *)(param_3 + 0x20) + -2) {
    puVar9 = (undefined4 *)(iVar15 + 0x58);
    do {
      puVar17 = (undefined4 *)(*(int *)(param_2 + 0x20) * 0x40 + iVar21);
      *puVar17 = puVar9[-0x16];
      iVar10 = iVar10 + 2;
      puVar17[1] = puVar9[-0x15];
      puVar17[2] = puVar9[-0x14];
      puVar17[3] = puVar9[-0x13];
      puVar17[4] = puVar9[-0x12];
      puVar17[5] = puVar9[-0x11];
      puVar17[6] = puVar9[-0x10];
      puVar17[7] = puVar9[-0xf];
      puVar17[8] = puVar9[-0xe];
      puVar17[9] = puVar9[-0xd];
      puVar17[10] = puVar9[-0xc];
      puVar17[0xb] = puVar9[-0xb];
      puVar17[0xc] = puVar9[-10];
      puVar17[0xd] = puVar9[-9];
      *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 1;
      puVar17 = (undefined4 *)(*(int *)(param_2 + 0x20) * 0x40 + iVar21);
      *puVar17 = puVar9[-6];
      puVar17[1] = puVar9[-5];
      puVar17[2] = puVar9[-4];
      puVar17[3] = puVar9[-3];
      puVar17[4] = puVar9[-2];
      puVar17[5] = puVar9[-1];
      puVar17[6] = *puVar9;
      puVar17[7] = puVar9[1];
      puVar17[8] = puVar9[2];
      puVar17[9] = puVar9[3];
      puVar17[10] = puVar9[4];
      puVar17[0xb] = puVar9[5];
      puVar17[0xc] = puVar9[6];
      puVar17[0xd] = puVar9[7];
      *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 1;
      puVar9 = puVar9 + 0x20;
    } while (iVar10 < *(int *)(param_3 + 0x20) + -2);
  }
  if (iVar10 < *(int *)(param_3 + 0x20)) {
    puVar9 = (undefined4 *)(iVar10 * 0x40 + 0x18 + iVar15);
    do {
      puVar17 = (undefined4 *)(*(int *)(param_2 + 0x20) * 0x40 + iVar21);
      iVar10 = iVar10 + 1;
      *puVar17 = puVar9[-6];
      puVar17[1] = puVar9[-5];
      puVar17[2] = puVar9[-4];
      puVar17[3] = puVar9[-3];
      puVar17[4] = puVar9[-2];
      puVar17[5] = puVar9[-1];
      puVar17[6] = *puVar9;
      puVar17[7] = puVar9[1];
      puVar17[8] = puVar9[2];
      puVar17[9] = puVar9[3];
      puVar17[10] = puVar9[4];
      puVar17[0xb] = puVar9[5];
      puVar17[0xc] = puVar9[6];
      puVar17[0xd] = puVar9[7];
      *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 1;
      puVar9 = puVar9 + 0x10;
    } while (iVar10 < *(int *)(param_3 + 0x20));
  }
  return;
}



// 004c1a00  FUN_004c1a00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_FloatMath_004c1a00 - large float math body, cut off, purpose unclear
   AI guess (low): Unk_FloatMath_004c1a00 - Large float math body, cut off, purpose unclear */

void FUN_004c1a00(float param_1,int param_2,int param_3)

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
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  undefined4 *puVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int local_290;
  int local_28c;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  int local_9c;
  float local_98;
  int local_94;
  float local_90;
  float local_8c;
  int local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  int local_44;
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
  
  local_34 = param_1;
  local_38 = param_1;
  local_3c = param_1;
  local_40 = param_1;
  if ((_DAT_01277b70 & 1) == 0) {
    _DAT_01277b70 = _DAT_01277b70 | 1;
    DAT_01277b60 = 0;
    DAT_01277b64 = 0;
    DAT_01277b68 = 0;
    DAT_01277b6c = 0x3f800000;
  }
  iVar13 = *(int *)(param_3 + 0x24);
  local_9c = *(int *)(param_3 + 0x30) + iVar13;
  local_94 = *(int *)(param_3 + 0x34) + iVar13;
  iVar15 = *(int *)(param_3 + 0x38) + iVar13;
  iVar16 = *(int *)(param_3 + 0x3c) + iVar13;
  iVar13 = *(int *)(param_3 + 0x2c) + iVar13;
  iVar17 = *(int *)(param_2 + 0x24);
  local_44 = *(int *)(param_2 + 0x30) + iVar17;
  local_88 = *(int *)(param_2 + 0x34) + iVar17;
  pfVar18 = (float *)(*(int *)(param_2 + 0x38) + iVar17);
  local_1f0 = DAT_01277b60;
  local_1ec = DAT_01277b64;
  iVar17 = *(int *)(param_2 + 0x2c) + iVar17;
  local_1e8 = DAT_01277b68;
  local_1e4 = DAT_01277b6c;
  local_290 = 0;
  if (0 < *(int *)(param_3 + 0xc)) {
    pfVar12 = (float *)(iVar17 + 0x1c);
    iVar17 = iVar17 - iVar13;
    puVar19 = (undefined4 *)(iVar13 + 0x18);
    do {
      fVar21 = pfVar12[-7];
      fVar20 = pfVar12[-6];
      fVar22 = pfVar12[-5];
      fVar23 = pfVar12[-4];
      fVar24 = pfVar12[-3];
      fVar1 = pfVar12[-2];
      fVar2 = *(float *)(iVar17 + (int)puVar19);
      fVar3 = *pfVar12;
      fVar4 = pfVar12[1];
      fVar5 = pfVar12[2];
      fVar6 = pfVar12[3];
      fVar7 = pfVar12[4];
      fVar8 = pfVar12[5];
      fVar9 = pfVar12[6];
      fVar10 = pfVar12[7];
      fVar11 = pfVar12[8];
      local_120 = (float)puVar19[-6];
      local_11c = (float)puVar19[-5];
      local_118 = (float)puVar19[-4];
      local_114 = (float)puVar19[-3];
      local_180 = (float)puVar19[-2];
      local_17c = (float)puVar19[-1];
      local_178 = (float)*puVar19;
      local_174 = (float)puVar19[1];
      local_1e0 = (float)puVar19[2];
      local_1dc = (float)puVar19[3];
      local_1d8 = (float)puVar19[4];
      local_1d4 = (float)puVar19[5];
      local_e0 = (float)puVar19[6];
      local_dc = (float)puVar19[7];
      local_d8 = (float)puVar19[8];
      local_d4 = (float)puVar19[9];
      Mat4_LoadFourVec4(&local_1f0,&local_120,&local_30,&local_1f0,&local_180,&local_80,&local_1f0,
                        &local_1e0,&local_160,&local_1f0,&local_e0,&local_100,&local_40);
      local_17c = local_7c;
      local_178 = local_78;
      local_174 = local_74;
      local_1e0 = local_160;
      local_1dc = local_15c;
      local_1d8 = local_158;
      local_1d4 = local_154;
      local_e0 = local_100;
      local_dc = local_fc;
      local_d8 = local_f8;
      local_d4 = local_f4;
      local_1d0 = (local_24 * fVar21 + fVar23 * local_30 + local_2c * fVar22) - local_28 * fVar20;
      local_1cc = (local_24 * fVar20 + local_2c * fVar23 + local_28 * fVar21) - fVar22 * local_30;
      local_120 = local_30;
      local_11c = local_2c;
      local_118 = local_28;
      local_114 = local_24;
      local_180 = local_80;
      local_1c8 = (local_24 * fVar22 + local_28 * fVar23 + fVar20 * local_30) - local_2c * fVar21;
      local_1c4 = ((local_24 * fVar23 - local_30 * fVar21) - local_2c * fVar20) - local_28 * fVar22;
      local_1c0 = (local_74 * fVar24 + fVar3 * local_80 + local_7c * fVar2) - local_78 * fVar1;
      local_1bc = (local_7c * fVar3 + local_74 * fVar1 + local_78 * fVar24) - fVar2 * local_80;
      local_1b8 = (local_78 * fVar3 + local_74 * fVar2 + fVar1 * local_80) - local_7c * fVar24;
      local_1b4 = ((local_74 * fVar3 - local_80 * fVar24) - local_7c * fVar1) - local_78 * fVar2;
      local_140 = (local_154 * fVar4 + fVar7 * local_160 + local_15c * fVar6) - local_158 * fVar5;
      local_13c = (local_15c * fVar7 + local_154 * fVar5 + local_158 * fVar4) - fVar6 * local_160;
      local_138 = (local_158 * fVar7 + local_154 * fVar6 + fVar5 * local_160) - local_15c * fVar4;
      local_134 = ((local_154 * fVar7 - local_160 * fVar4) - local_15c * fVar5) - local_158 * fVar6;
      local_c0 = (local_f4 * fVar8 + fVar11 * local_100 + local_fc * fVar10) - local_f8 * fVar9;
      local_bc = (local_fc * fVar11 + local_f4 * fVar9 + local_f8 * fVar8) - fVar10 * local_100;
      local_b8 = (local_f8 * fVar11 + local_f4 * fVar10 + fVar9 * local_100) - local_fc * fVar8;
      local_b4 = ((local_f4 * fVar11 - local_100 * fVar8) - local_fc * fVar9) - local_f8 * fVar10;
      fVar22 = 1.0;
      fVar21 = SQRT(local_1d0 * local_1d0 + local_1cc * local_1cc + local_1c8 * local_1c8 +
                    local_1c4 * local_1c4);
      fVar20 = 0.0;
      local_a0 = fVar21 - 0.0;
      if (0.0001 < ABS(local_a0)) {
        fVar21 = 1.0 / fVar21;
        fVar23 = fVar21 * local_1d0;
        fVar20 = local_1cc * fVar21;
        fVar24 = local_1c8 * fVar21;
        fVar22 = local_1c4 * fVar21;
      }
      else {
        fVar23 = 0.0;
        fVar24 = 0.0;
      }
      pfVar12[-6] = fVar20;
      pfVar12[-5] = fVar24;
      pfVar12[-4] = fVar22;
      pfVar12[-7] = fVar23;
      fVar20 = 1.0;
      fVar21 = SQRT(local_1c0 * local_1c0 + local_1bc * local_1bc + local_1b8 * local_1b8 +
                    local_1b4 * local_1b4);
      local_48 = fVar21 - 0.0;
      if (0.0001 < ABS(local_48)) {
        fVar21 = 1.0 / fVar21;
        fVar22 = fVar21 * local_1c0;
        fVar23 = local_1bc * fVar21;
        fVar24 = local_1b8 * fVar21;
        fVar20 = local_1b4 * fVar21;
      }
      else {
        fVar22 = 0.0;
        fVar24 = 0.0;
        fVar23 = 0.0;
      }
      pfVar12[-3] = fVar22;
      *pfVar12 = fVar20;
      pfVar12[-2] = fVar23;
      *(float *)(iVar17 + (int)puVar19) = fVar24;
      fVar20 = 1.0;
      fVar21 = SQRT(local_140 * local_140 + local_13c * local_13c + local_138 * local_138 +
                    local_134 * local_134);
      local_64 = fVar21 - 0.0;
      if (0.0001 < ABS(local_64)) {
        fVar21 = 1.0 / fVar21;
        fVar22 = fVar21 * local_140;
        fVar23 = local_13c * fVar21;
        fVar24 = local_138 * fVar21;
        fVar20 = local_134 * fVar21;
      }
      else {
        fVar22 = 0.0;
        fVar24 = 0.0;
        fVar23 = 0.0;
      }
      pfVar12[1] = fVar22;
      pfVar12[2] = fVar23;
      pfVar12[4] = fVar20;
      pfVar12[3] = fVar24;
      fVar22 = 1.0;
      fVar21 = SQRT(local_c0 * local_c0 + local_bc * local_bc + local_b8 * local_b8 +
                    local_b4 * local_b4);
      fVar20 = 0.0;
      local_4c = fVar21 - 0.0;
      if (0.0001 < ABS(local_4c)) {
        fVar21 = 1.0 / fVar21;
        fVar20 = fVar21 * local_c0;
        fVar23 = fVar21 * local_bc;
        fVar24 = fVar21 * local_b8;
        fVar22 = fVar21 * local_b4;
      }
      else {
        fVar24 = 0.0;
        fVar23 = 0.0;
      }
      pfVar12[5] = fVar20;
      pfVar12[6] = fVar23;
      pfVar12[7] = fVar24;
      pfVar12[8] = fVar22;
      fVar21 = pfVar12[9];
      fVar20 = pfVar12[10];
      fVar22 = pfVar12[0xb];
      fVar23 = pfVar12[0xc];
      fVar24 = pfVar12[0xd];
      fVar1 = pfVar12[0xe];
      fVar2 = pfVar12[0xf];
      fVar3 = pfVar12[0x10];
      fVar4 = pfVar12[0x11];
      fVar5 = pfVar12[0x12];
      fVar6 = pfVar12[0x13];
      fVar7 = pfVar12[0x14];
      fVar8 = pfVar12[0x15];
      fVar9 = pfVar12[0x16];
      fVar10 = pfVar12[0x17];
      fVar11 = pfVar12[0x18];
      local_1b0 = (float)puVar19[10];
      local_1ac = (float)puVar19[0xb];
      local_1a8 = (float)puVar19[0xc];
      local_1a4 = (float)puVar19[0xd];
      local_190 = (float)puVar19[0xe];
      local_18c = (float)puVar19[0xf];
      local_188 = (float)puVar19[0x10];
      local_184 = (float)puVar19[0x11];
      local_170 = (float)puVar19[0x12];
      local_16c = (float)puVar19[0x13];
      local_168 = (float)puVar19[0x14];
      local_164 = (float)puVar19[0x15];
      local_150 = (float)puVar19[0x16];
      local_14c = (float)puVar19[0x17];
      local_148 = (float)puVar19[0x18];
      local_144 = (float)puVar19[0x19];
      Mat4_LoadFourVec4(&local_1f0,&local_1b0,&local_20,&local_1f0,&local_190,&local_60,&local_1f0,
                        &local_170,&local_130,&local_1f0,&local_150,&local_110,&local_40);
      local_18c = local_5c;
      local_188 = local_58;
      local_184 = local_54;
      local_170 = local_130;
      local_16c = local_12c;
      local_168 = local_128;
      local_164 = local_124;
      local_150 = local_110;
      local_14c = local_10c;
      local_148 = local_108;
      local_144 = local_104;
      local_f0 = (fVar21 * local_14 + local_20 * fVar23 + local_1c * fVar22) - local_18 * fVar20;
      local_ec = (local_1c * fVar23 + local_14 * fVar20 + fVar21 * local_18) - local_20 * fVar22;
      local_1b0 = local_20;
      local_1ac = local_1c;
      local_1a8 = local_18;
      local_1a4 = local_14;
      local_190 = local_60;
      local_e8 = (local_18 * fVar23 + local_14 * fVar22 + local_20 * fVar20) - fVar21 * local_1c;
      local_e4 = ((local_14 * fVar23 - local_20 * fVar21) - local_1c * fVar20) - local_18 * fVar22;
      local_d0 = (fVar24 * local_54 + local_60 * fVar3 + local_5c * fVar2) - local_58 * fVar1;
      local_cc = (local_5c * fVar3 + local_54 * fVar1 + fVar24 * local_58) - local_60 * fVar2;
      local_c8 = (local_58 * fVar3 + local_54 * fVar2 + local_60 * fVar1) - fVar24 * local_5c;
      local_c4 = ((local_54 * fVar3 - local_60 * fVar24) - local_5c * fVar1) - local_58 * fVar2;
      local_b0 = (fVar4 * local_124 + local_130 * fVar7 + local_12c * fVar6) - local_128 * fVar5;
      local_ac = (local_12c * fVar7 + local_124 * fVar5 + fVar4 * local_128) - local_130 * fVar6;
      local_a8 = (local_128 * fVar7 + local_124 * fVar6 + local_130 * fVar5) - fVar4 * local_12c;
      local_a4 = ((local_124 * fVar7 - local_130 * fVar4) - local_12c * fVar5) - local_128 * fVar6;
      local_1a0 = (fVar8 * local_104 + local_110 * fVar11 + local_10c * fVar10) - local_108 * fVar9;
      local_19c = (local_10c * fVar11 + local_104 * fVar9 + fVar8 * local_108) - local_110 * fVar10;
      local_198 = (local_108 * fVar11 + local_104 * fVar10 + local_110 * fVar9) - fVar8 * local_10c;
      local_194 = ((local_104 * fVar11 - local_110 * fVar8) - local_10c * fVar9) -
                  local_108 * fVar10;
      fVar22 = 1.0;
      fVar21 = SQRT(local_ec * local_ec + local_f0 * local_f0 + local_e8 * local_e8 +
                    local_e4 * local_e4);
      fVar20 = 0.0;
      local_98 = fVar21 - 0.0;
      if (0.0001 < ABS(local_98)) {
        fVar21 = 1.0 / fVar21;
        fVar23 = fVar21 * local_f0;
        fVar20 = fVar21 * local_ec;
        fVar24 = fVar21 * local_e8;
        fVar22 = fVar21 * local_e4;
      }
      else {
        fVar23 = 0.0;
        fVar24 = 0.0;
      }
      pfVar12[10] = fVar20;
      pfVar12[0xb] = fVar24;
      pfVar12[0xc] = fVar22;
      pfVar12[9] = fVar23;
      fVar20 = 1.0;
      fVar21 = SQRT(local_cc * local_cc + local_d0 * local_d0 + local_c8 * local_c8 +
                    local_c4 * local_c4);
      local_90 = fVar21 - 0.0;
      if (0.0001 < ABS(local_90)) {
        fVar21 = 1.0 / fVar21;
        fVar22 = local_d0 * fVar21;
        fVar23 = local_cc * fVar21;
        fVar24 = local_c8 * fVar21;
        fVar20 = local_c4 * fVar21;
      }
      else {
        fVar22 = 0.0;
        fVar24 = 0.0;
        fVar23 = 0.0;
      }
      pfVar12[0xd] = fVar22;
      pfVar12[0x10] = fVar20;
      pfVar12[0xe] = fVar23;
      pfVar12[0xf] = fVar24;
      fVar20 = 1.0;
      fVar21 = SQRT(local_ac * local_ac + local_b0 * local_b0 + local_a8 * local_a8 +
                    local_a4 * local_a4);
      local_8c = fVar21 - 0.0;
      if (0.0001 < ABS(local_8c)) {
        fVar21 = 1.0 / fVar21;
        fVar22 = local_b0 * fVar21;
        fVar23 = local_ac * fVar21;
        fVar24 = local_a8 * fVar21;
        fVar20 = local_a4 * fVar21;
      }
      else {
        fVar22 = 0.0;
        fVar24 = 0.0;
        fVar23 = 0.0;
      }
      pfVar12[0x11] = fVar22;
      pfVar12[0x14] = fVar20;
      pfVar12[0x13] = fVar24;
      pfVar12[0x12] = fVar23;
      fVar20 = 1.0;
      fVar21 = SQRT(local_19c * local_19c + local_1a0 * local_1a0 + local_198 * local_198 +
                    local_194 * local_194);
      local_84 = fVar21 - 0.0;
      if (0.0001 < ABS(local_84)) {
        fVar21 = 1.0 / fVar21;
        fVar22 = fVar21 * local_1a0;
        fVar23 = local_19c * fVar21;
        fVar24 = local_198 * fVar21;
        fVar20 = local_194 * fVar21;
      }
      else {
        fVar22 = 0.0;
        fVar24 = 0.0;
        fVar23 = 0.0;
      }
      pfVar12[0x15] = fVar22;
      pfVar12[0x16] = fVar23;
      pfVar12[0x17] = fVar24;
      pfVar12[0x18] = fVar20;
      local_290 = local_290 + 8;
      puVar19 = puVar19 + 0x20;
      pfVar12 = pfVar12 + 0x20;
    } while (local_290 < *(int *)(param_3 + 0xc));
  }
  local_290 = 0;
  if (0 < *(int *)(param_3 + 0x10)) {
    pfVar12 = (float *)(local_44 + 0xc);
    iVar13 = local_9c;
    do {
      local_28c = iVar13 + 0x80;
      pfVar14 = (float *)(iVar13 + 8);
      iVar13 = 2;
      do {
        fVar21 = pfVar14[-2];
        fVar20 = pfVar12[-3];
        fVar22 = *(float *)((local_44 - local_9c) + (int)pfVar14);
        fVar23 = *pfVar12;
        fVar24 = *pfVar14;
        fVar1 = pfVar14[1];
        pfVar12[-2] = pfVar14[-1] * param_1 + pfVar12[-2];
        *(float *)((local_44 - local_9c) + (int)pfVar14) = fVar24 * param_1 + fVar22;
        pfVar12[-3] = fVar21 * param_1 + fVar20;
        *pfVar12 = fVar1 * param_1 + fVar23;
        fVar21 = pfVar14[2];
        fVar20 = pfVar14[4];
        fVar22 = pfVar14[5];
        pfVar12[2] = pfVar14[3] * param_1 + pfVar12[2];
        pfVar12[3] = fVar20 * param_1 + pfVar12[3];
        pfVar12[1] = fVar21 * param_1 + pfVar12[1];
        pfVar12[4] = fVar22 * param_1 + pfVar12[4];
        fVar21 = pfVar14[6];
        fVar20 = pfVar14[8];
        fVar22 = pfVar14[9];
        pfVar12[6] = pfVar14[7] * param_1 + pfVar12[6];
        pfVar12[7] = fVar20 * param_1 + pfVar12[7];
        pfVar12[5] = fVar21 * param_1 + pfVar12[5];
        pfVar12[8] = fVar22 * param_1 + pfVar12[8];
        fVar21 = pfVar14[0xb];
        fVar20 = pfVar14[0xc];
        fVar22 = pfVar14[0xd];
        pfVar12[9] = pfVar14[10] * param_1 + pfVar12[9];
        pfVar12[10] = fVar21 * param_1 + pfVar12[10];
        pfVar12[0xb] = fVar20 * param_1 + pfVar12[0xb];
        pfVar12[0xc] = fVar22 * param_1 + pfVar12[0xc];
        pfVar14 = pfVar14 + 0x10;
        pfVar12 = pfVar12 + 0x10;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
      local_290 = local_290 + 8;
      iVar13 = local_28c;
    } while (local_290 < *(int *)(param_3 + 0x10));
  }
  local_290 = 0;
  if (0 < *(int *)(param_3 + 0x14)) {
    pfVar12 = (float *)(local_88 + 0xc);
    iVar13 = local_94;
    do {
      local_28c = iVar13 + 0x80;
      pfVar14 = (float *)(iVar13 + 8);
      iVar13 = 2;
      do {
        fVar21 = pfVar14[-2];
        fVar20 = pfVar12[-3];
        fVar22 = *(float *)((local_88 - local_94) + (int)pfVar14);
        fVar23 = *pfVar12;
        fVar24 = *pfVar14;
        fVar1 = pfVar14[1];
        pfVar12[-2] = pfVar14[-1] * param_1 + pfVar12[-2];
        *(float *)((local_88 - local_94) + (int)pfVar14) = fVar24 * param_1 + fVar22;
        pfVar12[-3] = fVar21 * param_1 + fVar20;
        *pfVar12 = fVar1 * param_1 + fVar23;
        fVar21 = pfVar14[2];
        fVar20 = pfVar14[4];
        fVar22 = pfVar14[5];
        pfVar12[2] = pfVar14[3] * param_1 + pfVar12[2];
        pfVar12[3] = fVar20 * param_1 + pfVar12[3];
        pfVar12[1] = fVar21 * param_1 + pfVar12[1];
        pfVar12[4] = fVar22 * param_1 + pfVar12[4];
        fVar21 = pfVar14[6];
        fVar20 = pfVar14[8];
        fVar22 = pfVar14[9];
        pfVar12[6] = pfVar14[7] * param_1 + pfVar12[6];
        pfVar12[7] = fVar20 * param_1 + pfVar12[7];
        pfVar12[5] = fVar21 * param_1 + pfVar12[5];
        pfVar12[8] = fVar22 * param_1 + pfVar12[8];
        fVar21 = pfVar14[0xb];
        fVar20 = pfVar14[0xc];
        fVar22 = pfVar14[0xd];
        pfVar12[9] = pfVar14[10] * param_1 + pfVar12[9];
        pfVar12[10] = fVar21 * param_1 + pfVar12[10];
        pfVar12[0xb] = fVar20 * param_1 + pfVar12[0xb];
        pfVar12[0xc] = fVar22 * param_1 + pfVar12[0xc];
        pfVar14 = pfVar14 + 0x10;
        pfVar12 = pfVar12 + 0x10;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
      local_290 = local_290 + 8;
      iVar13 = local_28c;
    } while (local_290 < *(int *)(param_3 + 0x14));
  }
  local_28c = 0;
  if (0 < *(int *)(param_3 + 0x18)) {
    iVar13 = iVar15 - (int)pfVar18;
    do {
      pfVar12 = (float *)(iVar15 + 8);
      local_290 = 8;
      do {
        fVar21 = *(float *)(iVar13 + (int)pfVar18) * param_1;
        fVar20 = *pfVar18;
        if (*pfVar18 - fVar21 < 0.0) {
          fVar20 = fVar21;
        }
        *pfVar18 = fVar20;
        fVar21 = pfVar18[1];
        if (pfVar18[1] - pfVar12[-1] * param_1 < 0.0) {
          fVar21 = pfVar12[-1] * param_1;
        }
        pfVar18[1] = fVar21;
        fVar21 = pfVar18[2];
        if (pfVar18[2] - *pfVar12 * param_1 < 0.0) {
          fVar21 = *pfVar12 * param_1;
        }
        pfVar18[2] = fVar21;
        fVar21 = pfVar18[3];
        if (pfVar18[3] - pfVar12[1] * param_1 < 0.0) {
          fVar21 = pfVar12[1] * param_1;
        }
        pfVar18[3] = fVar21;
        pfVar18 = pfVar18 + 4;
        pfVar12 = pfVar12 + 4;
        local_290 = local_290 + -1;
      } while (local_290 != 0);
      local_28c = local_28c + 0x20;
      iVar15 = iVar15 + 0x80;
    } while (local_28c < *(int *)(param_3 + 0x18));
  }
  iVar13 = 0;
  if (0 < *(int *)(param_3 + 0x20) + -2) {
    iVar17 = iVar16;
    do {
      Struct_CopyAssign52(iVar17);
      *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 1;
      Struct_CopyAssign52(iVar17 + 0x40);
      *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 1;
      iVar13 = iVar13 + 2;
      iVar17 = iVar17 + 0x80;
    } while (iVar13 < *(int *)(param_3 + 0x20) + -2);
  }
  if (iVar13 < *(int *)(param_3 + 0x20)) {
    iVar16 = iVar13 * 0x40 + iVar16;
    do {
      Struct_CopyAssign52(iVar16);
      *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 1;
      iVar13 = iVar13 + 1;
      iVar16 = iVar16 + 0x40;
    } while (iVar13 < *(int *)(param_3 + 0x20));
  }
  return;
}



// 004c3d80  Mesh_CopyVertexBlocks

/* AI guess (low): Mesh_CopyVertexBlocks - copies fixed-size vertex blocks between buffers
   AI name (med): Copies fixed-size vertex blocks between buffers */

void Mesh_CopyVertexBlocks(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_30;
  
  iVar14 = *(int *)(param_2 + 0x24);
  iVar6 = *(int *)(param_2 + 0x34) + iVar14;
  iVar7 = *(int *)(param_2 + 0x38) + iVar14;
  iVar8 = *(int *)(param_2 + 0x3c) + iVar14;
  iVar15 = *(int *)(param_2 + 0x2c) + iVar14;
  iVar14 = *(int *)(param_2 + 0x30) + iVar14;
  iVar12 = *(int *)(param_1 + 0x24);
  iVar9 = *(int *)(param_1 + 0x30) + iVar12;
  iVar10 = *(int *)(param_1 + 0x34) + iVar12;
  puVar11 = (undefined4 *)(*(int *)(param_1 + 0x38) + iVar12);
  iVar16 = *(int *)(param_1 + 0x2c) + iVar12;
  iVar12 = *(int *)(param_1 + 0x3c) + iVar12;
  local_30 = 0;
  if (0 < *(int *)(param_2 + 0xc)) {
    puVar5 = (undefined4 *)(iVar16 + 0x14);
    puVar4 = (undefined4 *)(iVar15 + 0x1c);
    do {
      puVar5[-5] = puVar4[-7];
      puVar5[-4] = puVar4[-6];
      local_30 = local_30 + 8;
      puVar5[-3] = puVar4[-5];
      puVar5[-2] = puVar4[-4];
      puVar5[-1] = puVar4[-3];
      *puVar5 = *(undefined4 *)((iVar15 - iVar16) + -0x80 + (int)(puVar5 + 0x20));
      puVar5[1] = puVar4[-1];
      puVar5[2] = *puVar4;
      puVar5[3] = puVar4[1];
      puVar5[4] = puVar4[2];
      puVar5[5] = puVar4[3];
      puVar5[6] = puVar4[4];
      puVar5[7] = puVar4[5];
      puVar5[8] = puVar4[6];
      puVar5[9] = puVar4[7];
      puVar5[10] = puVar4[8];
      puVar5[0xb] = puVar4[9];
      puVar5[0xc] = puVar4[10];
      puVar5[0xd] = puVar4[0xb];
      puVar5[0xe] = puVar4[0xc];
      puVar5[0xf] = puVar4[0xd];
      puVar5[0x10] = puVar4[0xe];
      puVar5[0x11] = puVar4[0xf];
      puVar5[0x12] = puVar4[0x10];
      puVar5[0x13] = puVar4[0x11];
      puVar5[0x14] = puVar4[0x12];
      puVar5[0x15] = puVar4[0x13];
      puVar5[0x16] = puVar4[0x14];
      puVar5[0x17] = puVar4[0x15];
      puVar5[0x18] = puVar4[0x16];
      puVar5[0x19] = puVar4[0x17];
      puVar5[0x1a] = puVar4[0x18];
      puVar5 = puVar5 + 0x20;
      puVar4 = puVar4 + 0x20;
    } while (local_30 < *(int *)(param_2 + 0xc));
  }
  local_30 = 0;
  if (0 < *(int *)(param_2 + 0x10)) {
    puVar5 = (undefined4 *)(iVar9 + 4);
    iVar15 = iVar14;
    do {
      iVar16 = 2;
      puVar4 = puVar5;
      puVar13 = (undefined4 *)(iVar15 + 0xc);
      do {
        puVar4[-1] = puVar13[-3];
        puVar5 = puVar4 + 0x10;
        iVar16 = iVar16 + -1;
        *puVar4 = *(undefined4 *)((iVar14 - iVar9) + -0x40 + (int)puVar5);
        puVar4[1] = puVar13[-1];
        puVar4[2] = *puVar13;
        puVar4[3] = puVar13[1];
        puVar4[4] = puVar13[2];
        puVar4[5] = puVar13[3];
        puVar4[6] = puVar13[4];
        puVar4[7] = puVar13[5];
        puVar4[8] = puVar13[6];
        puVar4[9] = puVar13[7];
        puVar4[10] = puVar13[8];
        puVar4[0xb] = puVar13[9];
        puVar4[0xc] = puVar13[10];
        puVar4[0xd] = puVar13[0xb];
        puVar4[0xe] = puVar13[0xc];
        puVar4 = puVar5;
        puVar13 = puVar13 + 0x10;
      } while (iVar16 != 0);
      local_30 = local_30 + 8;
      iVar15 = iVar15 + 0x80;
    } while (local_30 < *(int *)(param_2 + 0x10));
  }
  local_30 = 0;
  if (0 < *(int *)(param_2 + 0x14)) {
    puVar5 = (undefined4 *)(iVar10 + 0xc);
    iVar14 = iVar6;
    do {
      puVar4 = (undefined4 *)(iVar14 + 8);
      iVar9 = 2;
      do {
        uVar1 = puVar4[-1];
        uVar2 = *puVar4;
        uVar3 = puVar4[1];
        puVar5[-3] = puVar4[-2];
        puVar5[-2] = uVar1;
        *(undefined4 *)((iVar10 - iVar6) + (int)puVar4) = uVar2;
        *puVar5 = uVar3;
        uVar1 = puVar4[3];
        uVar2 = puVar4[4];
        uVar3 = puVar4[5];
        puVar5[1] = puVar4[2];
        puVar5[2] = uVar1;
        puVar5[3] = uVar2;
        puVar5[4] = uVar3;
        uVar1 = puVar4[7];
        uVar2 = puVar4[8];
        uVar3 = puVar4[9];
        puVar5[5] = puVar4[6];
        puVar5[6] = uVar1;
        puVar5[7] = uVar2;
        puVar5[8] = uVar3;
        uVar1 = puVar4[0xb];
        uVar2 = puVar4[0xc];
        uVar3 = puVar4[0xd];
        puVar5[9] = puVar4[10];
        puVar5[10] = uVar1;
        puVar5[0xb] = uVar2;
        puVar5[0xc] = uVar3;
        puVar4 = puVar4 + 0x10;
        puVar5 = puVar5 + 0x10;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      local_30 = local_30 + 8;
      iVar14 = iVar14 + 0x80;
    } while (local_30 < *(int *)(param_2 + 0x14));
  }
  local_30 = 0;
  if (0 < *(int *)(param_2 + 0x18)) {
    iVar14 = iVar7 - (int)puVar11;
    do {
      iVar6 = 8;
      puVar5 = puVar11;
      puVar4 = (undefined4 *)(iVar7 + 8);
      do {
        puVar11 = puVar5 + 4;
        *puVar5 = *(undefined4 *)(iVar14 + (int)puVar5);
        iVar6 = iVar6 + -1;
        puVar5[1] = puVar4[-1];
        puVar5[2] = *puVar4;
        puVar5[3] = puVar4[1];
        puVar5 = puVar11;
        puVar4 = puVar4 + 4;
      } while (iVar6 != 0);
      local_30 = local_30 + 0x20;
      iVar7 = iVar7 + 0x80;
    } while (local_30 < *(int *)(param_2 + 0x18));
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  iVar14 = 0;
  if (0 < *(int *)(param_2 + 0x20) + -2) {
    puVar11 = (undefined4 *)(iVar12 + 0x54);
    puVar5 = (undefined4 *)(iVar8 + 0x5c);
    do {
      puVar11[-0x15] = puVar5[-0x17];
      iVar14 = iVar14 + 2;
      puVar11[-0x14] = puVar5[-0x16];
      puVar11[-0x13] = puVar5[-0x15];
      puVar11[-0x12] = puVar5[-0x14];
      puVar11[-0x11] = puVar5[-0x13];
      puVar11[-0x10] = puVar5[-0x12];
      puVar11[-0xf] = puVar5[-0x11];
      puVar11[-0xe] = puVar5[-0x10];
      puVar11[-0xd] = puVar5[-0xf];
      puVar11[-0xc] = puVar5[-0xe];
      puVar11[-0xb] = puVar5[-0xd];
      puVar11[-10] = puVar5[-0xc];
      puVar11[-9] = puVar5[-0xb];
      puVar11[-8] = puVar5[-10];
      puVar11[-5] = puVar5[-7];
      puVar11[-4] = puVar5[-6];
      puVar11[-3] = puVar5[-5];
      puVar11[-2] = puVar5[-4];
      puVar11[-1] = puVar5[-3];
      *puVar11 = *(undefined4 *)((iVar8 - iVar12) + -0x80 + (int)(puVar11 + 0x20));
      puVar11[1] = puVar5[-1];
      puVar11[2] = *puVar5;
      puVar11[3] = puVar5[1];
      puVar11[4] = puVar5[2];
      puVar11[5] = puVar5[3];
      puVar11[6] = puVar5[4];
      puVar11[7] = puVar5[5];
      puVar11[8] = puVar5[6];
      puVar11 = puVar11 + 0x20;
      puVar5 = puVar5 + 0x20;
    } while (iVar14 < *(int *)(param_2 + 0x20) + -2);
  }
  if (iVar14 < *(int *)(param_2 + 0x20)) {
    puVar11 = (undefined4 *)(iVar14 * 0x40 + 0x14 + iVar12);
    puVar5 = (undefined4 *)(iVar14 * 0x40 + 0x1c + iVar8);
    do {
      iVar14 = iVar14 + 1;
      puVar11[-5] = puVar5[-7];
      puVar11[-4] = puVar5[-6];
      puVar11[-3] = puVar5[-5];
      puVar11[-2] = puVar5[-4];
      puVar11[-1] = puVar5[-3];
      *puVar11 = *(undefined4 *)((iVar8 - iVar12) + -0x40 + (int)(puVar11 + 0x10));
      puVar11[1] = puVar5[-1];
      puVar11[2] = *puVar5;
      puVar11[3] = puVar5[1];
      puVar11[4] = puVar5[2];
      puVar11[5] = puVar5[3];
      puVar11[6] = puVar5[4];
      puVar11[7] = puVar5[5];
      puVar11[8] = puVar5[6];
      puVar11 = puVar11 + 0x10;
      puVar5 = puVar5 + 0x10;
    } while (iVar14 < *(int *)(param_2 + 0x20));
  }
  return;
}



// 004c4340  Mat4_MultiplyTransforms

/* AI name (med): 4x4 float matrix multiply on transform blocks */

void Mat4_MultiplyTransforms(undefined4 param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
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
  int local_dc;
  
  iVar12 = *(int *)(param_2 + 0x24);
  iVar7 = *(int *)(param_2 + 0x30) + iVar12;
  iVar8 = *(int *)(param_2 + 0x34) + iVar12;
  iVar12 = *(int *)(param_2 + 0x2c) + iVar12;
  iVar4 = *(int *)(param_3 + 0x24);
  iVar10 = *(int *)(param_3 + 0x30) + iVar4;
  iVar9 = *(int *)(param_3 + 0x2c) + iVar4;
  iVar4 = *(int *)(param_3 + 0x34) + iVar4;
  iVar11 = 0;
  if (0 < *(int *)(param_2 + 0xc)) {
    pfVar6 = (float *)(iVar12 + 0x1c);
    pfVar5 = (float *)(iVar9 + 0x18);
    iVar12 = iVar12 - iVar9;
    do {
      fVar1 = pfVar6[-7];
      fVar2 = *(float *)((int)pfVar5 + iVar12);
      fVar13 = pfVar6[-4];
      fVar19 = pfVar5[-6];
      fVar18 = pfVar6[-5];
      fVar23 = pfVar6[-6];
      fVar24 = (fVar1 * pfVar5[-3] + fVar19 * fVar13 + fVar18 * pfVar5[-5]) - pfVar5[-4] * fVar23;
      fVar29 = (fVar13 * pfVar5[-5] + pfVar5[-3] * fVar23 + fVar1 * pfVar5[-4]) - fVar19 * fVar18;
      fVar28 = (pfVar5[-4] * fVar13 + pfVar5[-3] * fVar18 + fVar19 * fVar23) - fVar1 * pfVar5[-5];
      fVar3 = pfVar5[-2];
      fVar27 = *pfVar6;
      fVar17 = ((pfVar5[-3] * fVar13 - fVar19 * fVar1) - pfVar5[-5] * fVar23) - pfVar5[-4] * fVar18;
      fVar1 = pfVar6[-3];
      fVar13 = pfVar5[-1];
      fVar19 = pfVar6[-2];
      fVar14 = (fVar1 * pfVar5[1] + fVar3 * fVar27 + fVar13 * fVar2) - *pfVar5 * fVar19;
      fVar20 = (fVar13 * fVar27 + pfVar5[1] * fVar19 + fVar1 * *pfVar5) - fVar3 * fVar2;
      fVar25 = (*pfVar5 * fVar27 + pfVar5[1] * fVar2 + fVar3 * fVar19) - fVar1 * fVar13;
      fVar18 = pfVar5[2];
      fVar23 = pfVar6[4];
      fVar27 = ((pfVar5[1] * fVar27 - fVar3 * fVar1) - fVar13 * fVar19) - *pfVar5 * fVar2;
      fVar1 = pfVar6[1];
      fVar2 = pfVar6[3];
      fVar13 = pfVar6[2];
      fVar15 = (fVar1 * pfVar5[5] + fVar18 * fVar23 + pfVar5[3] * fVar2) - pfVar5[4] * fVar13;
      fVar21 = (pfVar5[3] * fVar23 + pfVar5[5] * fVar13 + fVar1 * pfVar5[4]) - fVar18 * fVar2;
      fVar26 = (pfVar5[4] * fVar23 + pfVar5[5] * fVar2 + fVar18 * fVar13) - fVar1 * pfVar5[3];
      fVar19 = pfVar6[8];
      fVar3 = pfVar5[6];
      fVar18 = ((pfVar5[5] * fVar23 - fVar18 * fVar1) - pfVar5[3] * fVar13) - pfVar5[4] * fVar2;
      fVar1 = pfVar6[5];
      fVar2 = pfVar6[7];
      fVar13 = pfVar6[6];
      fVar23 = (pfVar5[9] * fVar1 + fVar3 * fVar19 + pfVar5[7] * fVar2) - pfVar5[8] * fVar13;
      fVar16 = (pfVar5[7] * fVar19 + pfVar5[9] * fVar13 + pfVar5[8] * fVar1) - fVar3 * fVar2;
      fVar22 = (pfVar5[8] * fVar19 + pfVar5[9] * fVar2 + fVar3 * fVar13) - fVar1 * pfVar5[7];
      fVar1 = ((pfVar5[9] * fVar19 - fVar3 * fVar1) - pfVar5[7] * fVar13) - pfVar5[8] * fVar2;
      fVar19 = 1.0;
      fVar2 = SQRT(fVar24 * fVar24 + fVar29 * fVar29 + fVar28 * fVar28 + fVar17 * fVar17);
      fVar13 = 0.0;
      if (0.0001 < ABS(fVar2 - 0.0)) {
        fVar2 = 1.0 / fVar2;
        fVar24 = fVar2 * fVar24;
        fVar13 = fVar2 * fVar29;
        fVar28 = fVar2 * fVar28;
        fVar19 = fVar2 * fVar17;
      }
      else {
        fVar24 = 0.0;
        fVar28 = 0.0;
      }
      pfVar6[-6] = fVar13;
      pfVar6[-5] = fVar28;
      pfVar6[-4] = fVar19;
      pfVar6[-7] = fVar24;
      fVar13 = 1.0;
      fVar2 = SQRT(fVar14 * fVar14 + fVar20 * fVar20 + fVar25 * fVar25 + fVar27 * fVar27);
      if (0.0001 < ABS(fVar2 - 0.0)) {
        fVar2 = 1.0 / fVar2;
        fVar14 = fVar2 * fVar14;
        fVar20 = fVar2 * fVar20;
        fVar25 = fVar2 * fVar25;
        fVar13 = fVar2 * fVar27;
      }
      else {
        fVar14 = 0.0;
        fVar25 = 0.0;
        fVar20 = 0.0;
      }
      pfVar6[-3] = fVar14;
      *pfVar6 = fVar13;
      pfVar6[-2] = fVar20;
      *(float *)((int)pfVar5 + iVar12) = fVar25;
      fVar13 = 1.0;
      fVar2 = SQRT(fVar15 * fVar15 + fVar21 * fVar21 + fVar26 * fVar26 + fVar18 * fVar18);
      if (0.0001 < ABS(fVar2 - 0.0)) {
        fVar2 = 1.0 / fVar2;
        fVar15 = fVar2 * fVar15;
        fVar21 = fVar2 * fVar21;
        fVar26 = fVar2 * fVar26;
        fVar13 = fVar2 * fVar18;
      }
      else {
        fVar15 = 0.0;
        fVar26 = 0.0;
        fVar21 = 0.0;
      }
      pfVar6[1] = fVar15;
      pfVar6[2] = fVar21;
      pfVar6[4] = fVar13;
      pfVar6[3] = fVar26;
      fVar19 = 1.0;
      fVar2 = SQRT(fVar23 * fVar23 + fVar16 * fVar16 + fVar22 * fVar22 + fVar1 * fVar1);
      fVar13 = 0.0;
      if (0.0001 < ABS(fVar2 - 0.0)) {
        fVar2 = 1.0 / fVar2;
        fVar13 = fVar2 * fVar23;
        fVar16 = fVar2 * fVar16;
        fVar22 = fVar2 * fVar22;
        fVar19 = fVar2 * fVar1;
      }
      else {
        fVar22 = 0.0;
        fVar16 = 0.0;
      }
      pfVar6[5] = fVar13;
      pfVar6[8] = fVar19;
      pfVar6[6] = fVar16;
      pfVar6[7] = fVar22;
      fVar1 = pfVar6[9];
      fVar2 = pfVar6[0xc];
      fVar13 = pfVar5[10];
      fVar19 = pfVar6[0xb];
      fVar18 = pfVar6[10];
      fVar27 = (fVar1 * pfVar5[0xd] + fVar13 * fVar2 + pfVar5[0xb] * fVar19) - pfVar5[0xc] * fVar18;
      fVar24 = (pfVar5[0xb] * fVar2 + pfVar5[0xd] * fVar18 + fVar1 * pfVar5[0xc]) - fVar13 * fVar19;
      fVar29 = (pfVar5[0xc] * fVar2 + pfVar5[0xd] * fVar19 + fVar13 * fVar18) - fVar1 * pfVar5[0xb];
      fVar23 = pfVar5[0xe];
      fVar3 = pfVar6[0x10];
      fVar28 = ((pfVar5[0xd] * fVar2 - fVar13 * fVar1) - pfVar5[0xb] * fVar18) -
               pfVar5[0xc] * fVar19;
      fVar1 = pfVar6[0xd];
      fVar2 = pfVar6[0xf];
      fVar13 = pfVar6[0xe];
      fVar17 = (fVar23 * fVar3 + fVar1 * pfVar5[0x11] + pfVar5[0xf] * fVar2) - pfVar5[0x10] * fVar13
      ;
      fVar14 = (pfVar5[0xf] * fVar3 + pfVar5[0x11] * fVar13 + fVar1 * pfVar5[0x10]) - fVar23 * fVar2
      ;
      fVar20 = (pfVar5[0x10] * fVar3 + pfVar5[0x11] * fVar2 + fVar23 * fVar13) - fVar1 * pfVar5[0xf]
      ;
      fVar19 = pfVar6[0x14];
      fVar18 = pfVar5[0x12];
      fVar25 = ((pfVar5[0x11] * fVar3 - fVar23 * fVar1) - pfVar5[0xf] * fVar13) -
               pfVar5[0x10] * fVar2;
      fVar1 = pfVar6[0x11];
      fVar2 = pfVar6[0x13];
      fVar13 = pfVar6[0x12];
      fVar15 = (fVar1 * pfVar5[0x15] + fVar18 * fVar19 + pfVar5[0x13] * fVar2) -
               pfVar5[0x14] * fVar13;
      fVar21 = (pfVar5[0x13] * fVar19 + pfVar5[0x15] * fVar13 + fVar1 * pfVar5[0x14]) -
               fVar18 * fVar2;
      fVar26 = (pfVar5[0x14] * fVar19 + pfVar5[0x15] * fVar2 + fVar18 * fVar13) -
               fVar1 * pfVar5[0x13];
      fVar23 = pfVar5[0x16];
      fVar3 = pfVar6[0x18];
      fVar19 = ((pfVar5[0x15] * fVar19 - fVar18 * fVar1) - pfVar5[0x13] * fVar13) -
               pfVar5[0x14] * fVar2;
      fVar1 = pfVar6[0x15];
      fVar2 = pfVar6[0x17];
      fVar13 = pfVar6[0x16];
      fVar18 = (fVar1 * pfVar5[0x19] + fVar23 * fVar3 + pfVar5[0x17] * fVar2) -
               pfVar5[0x18] * fVar13;
      fVar16 = (pfVar5[0x17] * fVar3 + pfVar5[0x19] * fVar13 + fVar1 * pfVar5[0x18]) -
               fVar23 * fVar2;
      fVar22 = (pfVar5[0x18] * fVar3 + pfVar5[0x19] * fVar2 + fVar23 * fVar13) -
               fVar1 * pfVar5[0x17];
      fVar1 = ((pfVar5[0x19] * fVar3 - fVar23 * fVar1) - pfVar5[0x17] * fVar13) -
              pfVar5[0x18] * fVar2;
      fVar23 = 1.0;
      fVar2 = SQRT(fVar24 * fVar24 + fVar27 * fVar27 + fVar29 * fVar29 + fVar28 * fVar28);
      fVar13 = 0.0;
      if (0.0001 < ABS(fVar2 - 0.0)) {
        fVar2 = 1.0 / fVar2;
        fVar27 = fVar2 * fVar27;
        fVar13 = fVar2 * fVar24;
        fVar29 = fVar2 * fVar29;
        fVar23 = fVar2 * fVar28;
      }
      else {
        fVar27 = 0.0;
        fVar29 = 0.0;
      }
      pfVar6[10] = fVar13;
      pfVar6[0xb] = fVar29;
      pfVar6[0xc] = fVar23;
      pfVar6[9] = fVar27;
      fVar13 = 1.0;
      fVar2 = SQRT(fVar14 * fVar14 + fVar17 * fVar17 + fVar20 * fVar20 + fVar25 * fVar25);
      if (0.0001 < ABS(fVar2 - 0.0)) {
        fVar2 = 1.0 / fVar2;
        fVar17 = fVar2 * fVar17;
        fVar14 = fVar2 * fVar14;
        fVar20 = fVar2 * fVar20;
        fVar13 = fVar2 * fVar25;
      }
      else {
        fVar17 = 0.0;
        fVar20 = 0.0;
        fVar14 = 0.0;
      }
      pfVar6[0xd] = fVar17;
      pfVar6[0x10] = fVar13;
      pfVar6[0xe] = fVar14;
      pfVar6[0xf] = fVar20;
      fVar13 = 1.0;
      fVar2 = SQRT(fVar21 * fVar21 + fVar15 * fVar15 + fVar26 * fVar26 + fVar19 * fVar19);
      if (0.0001 < ABS(fVar2 - 0.0)) {
        fVar2 = 1.0 / fVar2;
        fVar15 = fVar2 * fVar15;
        fVar21 = fVar2 * fVar21;
        fVar26 = fVar2 * fVar26;
        fVar13 = fVar2 * fVar19;
      }
      else {
        fVar15 = 0.0;
        fVar26 = 0.0;
        fVar21 = 0.0;
      }
      pfVar6[0x11] = fVar15;
      pfVar6[0x14] = fVar13;
      pfVar6[0x13] = fVar26;
      pfVar6[0x12] = fVar21;
      fVar13 = 1.0;
      fVar2 = SQRT(fVar16 * fVar16 + fVar18 * fVar18 + fVar22 * fVar22 + fVar1 * fVar1);
      if (0.0001 < ABS(fVar2 - 0.0)) {
        fVar2 = 1.0 / fVar2;
        fVar18 = fVar2 * fVar18;
        fVar16 = fVar2 * fVar16;
        fVar22 = fVar2 * fVar22;
        fVar13 = fVar2 * fVar1;
      }
      else {
        fVar18 = 0.0;
        fVar22 = 0.0;
        fVar16 = 0.0;
      }
      pfVar6[0x15] = fVar18;
      pfVar6[0x16] = fVar16;
      pfVar6[0x17] = fVar22;
      pfVar6[0x18] = fVar13;
      iVar11 = iVar11 + 8;
      pfVar5 = pfVar5 + 0x20;
      pfVar6 = pfVar6 + 0x20;
    } while (iVar11 < *(int *)(param_2 + 0xc));
  }
  local_dc = 0;
  if (0 < *(int *)(param_2 + 0x10)) {
    pfVar6 = (float *)(iVar7 + 0xc);
    iVar7 = iVar7 - iVar10;
    do {
      pfVar5 = (float *)(iVar10 + 8);
      iVar12 = 2;
      do {
        fVar1 = pfVar5[-1];
        fVar2 = *pfVar5;
        fVar13 = *(float *)(iVar7 + (int)pfVar5);
        fVar19 = pfVar5[1];
        fVar18 = *pfVar6;
        pfVar6[-3] = pfVar5[-2] * pfVar6[-3];
        pfVar6[-2] = fVar1 * pfVar6[-2];
        *(float *)(iVar7 + (int)pfVar5) = fVar2 * fVar13;
        *pfVar6 = fVar19 * fVar18;
        fVar1 = pfVar5[3];
        fVar2 = pfVar5[4];
        fVar13 = pfVar5[5];
        pfVar6[1] = pfVar5[2] * pfVar6[1];
        pfVar6[2] = fVar1 * pfVar6[2];
        pfVar6[3] = fVar2 * pfVar6[3];
        pfVar6[4] = fVar13 * pfVar6[4];
        fVar1 = pfVar5[7];
        fVar2 = pfVar5[8];
        fVar13 = pfVar5[9];
        pfVar6[5] = pfVar5[6] * pfVar6[5];
        pfVar6[6] = fVar1 * pfVar6[6];
        pfVar6[7] = fVar2 * pfVar6[7];
        pfVar6[8] = fVar13 * pfVar6[8];
        fVar1 = pfVar5[0xb];
        fVar2 = pfVar5[0xc];
        fVar13 = pfVar5[0xd];
        pfVar6[9] = pfVar5[10] * pfVar6[9];
        pfVar6[10] = fVar1 * pfVar6[10];
        pfVar6[0xb] = fVar2 * pfVar6[0xb];
        pfVar6[0xc] = fVar13 * pfVar6[0xc];
        pfVar5 = pfVar5 + 0x10;
        pfVar6 = pfVar6 + 0x10;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      local_dc = local_dc + 8;
      iVar10 = iVar10 + 0x80;
    } while (local_dc < *(int *)(param_2 + 0x10));
  }
  local_dc = 0;
  if (0 < *(int *)(param_2 + 0x14)) {
    pfVar6 = (float *)(iVar8 + 0xc);
    iVar8 = iVar8 - iVar4;
    do {
      pfVar5 = (float *)(iVar4 + 8);
      iVar12 = 2;
      do {
        fVar1 = pfVar5[-1];
        fVar2 = *pfVar5;
        fVar13 = *(float *)((int)pfVar5 + iVar8);
        fVar19 = pfVar5[1];
        fVar18 = *pfVar6;
        pfVar6[-3] = pfVar5[-2] + pfVar6[-3];
        pfVar6[-2] = fVar1 + pfVar6[-2];
        *(float *)((int)pfVar5 + iVar8) = fVar2 + fVar13;
        *pfVar6 = fVar19 + fVar18;
        fVar1 = pfVar5[3];
        fVar2 = pfVar5[4];
        fVar13 = pfVar5[5];
        pfVar6[1] = pfVar5[2] + pfVar6[1];
        pfVar6[2] = fVar1 + pfVar6[2];
        pfVar6[3] = fVar2 + pfVar6[3];
        pfVar6[4] = fVar13 + pfVar6[4];
        fVar1 = pfVar5[7];
        fVar2 = pfVar5[8];
        fVar13 = pfVar5[9];
        pfVar6[5] = pfVar5[6] + pfVar6[5];
        pfVar6[6] = fVar1 + pfVar6[6];
        pfVar6[7] = fVar2 + pfVar6[7];
        pfVar6[8] = fVar13 + pfVar6[8];
        fVar1 = pfVar5[0xb];
        fVar2 = pfVar5[0xc];
        fVar13 = pfVar5[0xd];
        pfVar6[9] = pfVar5[10] + pfVar6[9];
        pfVar6[10] = fVar1 + pfVar6[10];
        pfVar6[0xb] = fVar2 + pfVar6[0xb];
        pfVar6[0xc] = fVar13 + pfVar6[0xc];
        pfVar5 = pfVar5 + 0x10;
        pfVar6 = pfVar6 + 0x10;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      local_dc = local_dc + 8;
      iVar4 = iVar4 + 0x80;
    } while (local_dc < *(int *)(param_2 + 0x14));
  }
  return;
}



// 004c5bf0  Vector24_Destroy

/* AI name (med): Destroys 0x18-stride vector with destructor iterator */

void Vector24_Destroy(void)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0x18,*(int *)((int)pvVar1 + -4),Dtor_ReleaseMemberAndRefs);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 004c5c20  Mesh_ProcessTriangleBatch

/* AI guess (low): Mesh_ProcessTriangleBatch - large float/short geometry loop, truncated body
   AI guess (low): Mesh_ProcessTriangleBatch - Large float and short geometry loop, truncated body
   AI name (med): float and short geometry loop, truncated body */

int Mesh_ProcessTriangleBatch
              (int param_1,int param_2,uint param_3,int param_4,char param_5,char param_6,
              uint param_7)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  short *psVar12;
  undefined4 *puVar13;
  int in_ECX;
  int iVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  ushort *puVar18;
  undefined4 *puVar19;
  ushort *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  float fVar25;
  int local_140;
  int local_13c;
  int local_138;
  int local_11c;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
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
  
  uVar10 = param_7;
  puVar8 = *(uint **)(in_ECX + 4 + param_4 * 8);
  iVar22 = (&g_HandleTable)[(*puVar8 & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*puVar8 & 0xffff) * 2] != *puVar8) {
    iVar22 = 0;
  }
  local_11c = (&g_HandleTable)[(puVar8[3] & 0xffff) * 2];
  if ((&g_HandleTable_check)[(puVar8[3] & 0xffff) * 2] != puVar8[3]) {
    local_11c = 0;
  }
  iVar9 = *(int *)(in_ECX + param_4 * 8);
  if (*(char *)(iVar9 + 0xb8) == '\0') {
    uVar11 = *(undefined4 *)(iVar22 + 0x40);
  }
  else {
    uVar11 = *(undefined4 *)(iVar22 + 0x44);
  }
  if (*(float *)(in_ECX + 0x30) < 0.0) {
    fVar25 = *(float *)(in_ECX + 0x34);
  }
  else {
    fVar25 = -0.0 - *(float *)(in_ECX + 0x34);
  }
  Struct_CopyFieldsFrom(uVar11);
  iVar21 = *(int *)(iVar9 + 0x3c) * param_3 + *(int *)(iVar9 + 0x24);
  iVar22 = *(int *)(param_1 + 0x24);
  iVar14 = *(int *)(param_1 + 0x30) + iVar22;
  iVar15 = *(int *)(param_1 + 0x34) + iVar22;
  iVar16 = *(int *)(param_1 + 0x38) + iVar22;
  iVar23 = *(int *)(param_1 + 0x3c) + iVar22;
  iVar22 = *(int *)(param_1 + 0x2c) + iVar22;
  local_138 = 0;
  if (0 < *(int *)(iVar9 + 0x2c)) {
    psVar12 = (short *)(*(int *)(iVar9 + 0x40) + iVar21 + 4);
    puVar20 = (ushort *)(*(int *)(iVar9 + 0x90) + *(int *)(iVar9 + 0x24) + 2);
    do {
      iVar24 = 4;
      do {
        sVar2 = psVar12[-1];
        sVar3 = *psVar12;
        sVar4 = psVar12[1];
        pfVar17 = (float *)((uint)puVar20[-1] * 0x10 + iVar22);
        *pfVar17 = (float)(int)psVar12[-2] / 32767.0;
        pfVar17[1] = (float)(int)sVar2 / 32767.0;
        pfVar17[2] = (float)(int)sVar3 / 32767.0;
        pfVar17[3] = (float)(int)sVar4 / 32767.0;
        sVar2 = psVar12[3];
        sVar3 = psVar12[4];
        sVar4 = psVar12[5];
        pfVar17 = (float *)((uint)*puVar20 * 0x10 + iVar22);
        *pfVar17 = (float)(int)psVar12[2] / 32767.0;
        pfVar17[1] = (float)(int)sVar2 / 32767.0;
        pfVar17[2] = (float)(int)sVar3 / 32767.0;
        pfVar17[3] = (float)(int)sVar4 / 32767.0;
        sVar2 = psVar12[7];
        sVar3 = psVar12[8];
        sVar4 = psVar12[9];
        pfVar17 = (float *)((uint)puVar20[1] * 0x10 + iVar22);
        *pfVar17 = (float)(int)psVar12[6] / 32767.0;
        pfVar17[1] = (float)(int)sVar2 / 32767.0;
        pfVar17[2] = (float)(int)sVar3 / 32767.0;
        pfVar17[3] = (float)(int)sVar4 / 32767.0;
        psVar1 = psVar12 + 10;
        sVar2 = psVar12[0xb];
        sVar3 = psVar12[0xc];
        sVar4 = psVar12[0xd];
        pfVar17 = (float *)((uint)puVar20[2] * 0x10 + iVar22);
        psVar12 = psVar12 + 0x10;
        puVar20 = puVar20 + 4;
        iVar24 = iVar24 + -1;
        *pfVar17 = (float)(int)*psVar1 / 32767.0;
        pfVar17[1] = (float)(int)sVar2 / 32767.0;
        pfVar17[2] = (float)(int)sVar3 / 32767.0;
        pfVar17[3] = (float)(int)sVar4 / 32767.0;
      } while (iVar24 != 0);
      local_138 = local_138 + 0x10;
    } while (local_138 < *(int *)(iVar9 + 0x2c));
  }
  local_13c = 0;
  if (0 < *(int *)(iVar9 + 0x30)) {
    iVar24 = *(int *)(iVar9 + 0x44) + iVar21 + 8;
    puVar20 = (ushort *)(*(int *)(iVar9 + 0x94) + *(int *)(iVar9 + 0x24) + 2);
    do {
      local_138 = 4;
      do {
        Half_ConvertVec4(&local_90,iVar24 + -8);
        puVar13 = (undefined4 *)((uint)puVar20[-1] * 0x10 + iVar14);
        *puVar13 = local_90;
        puVar13[1] = local_8c;
        puVar13[2] = local_88;
        puVar13[3] = local_84;
        Half_ConvertVec4(&local_70,iVar24);
        puVar13 = (undefined4 *)((uint)*puVar20 * 0x10 + iVar14);
        *puVar13 = local_70;
        puVar13[1] = local_6c;
        puVar13[2] = local_68;
        puVar13[3] = local_64;
        Half_ConvertVec4(&local_30,iVar24 + 8);
        puVar13 = (undefined4 *)((uint)puVar20[1] * 0x10 + iVar14);
        *puVar13 = local_30;
        puVar13[1] = local_2c;
        puVar13[2] = local_28;
        puVar13[3] = local_24;
        Half_ConvertVec4(&local_50,iVar24 + 0x10);
        puVar13 = (undefined4 *)((uint)puVar20[2] * 0x10 + iVar14);
        *puVar13 = local_50;
        puVar13[1] = local_4c;
        puVar13[2] = local_48;
        iVar24 = iVar24 + 0x20;
        puVar20 = puVar20 + 4;
        local_138 = local_138 + -1;
        puVar13[3] = local_44;
      } while (local_138 != 0);
      local_13c = local_13c + 0x10;
    } while (local_13c < *(int *)(iVar9 + 0x30));
  }
  local_138 = 0;
  if (0 < *(int *)(iVar9 + 0x34)) {
    iVar24 = *(int *)(iVar9 + 0x48) + iVar21 + 8;
    puVar20 = (ushort *)(*(int *)(iVar9 + 0x98) + *(int *)(iVar9 + 0x24) + 2);
    do {
      local_13c = 4;
      do {
        Half_ConvertVec4(&local_f0,iVar24 + -8);
        local_f0 = local_f0 * fVar25;
        local_ec = local_ec * fVar25;
        local_e8 = local_e8 * fVar25;
        pfVar17 = (float *)((uint)puVar20[-1] * 0x10 + iVar15);
        local_e4 = local_e4 * fVar25;
        *pfVar17 = local_f0;
        pfVar17[1] = local_ec;
        pfVar17[2] = local_e8;
        pfVar17[3] = local_e4;
        Half_ConvertVec4(&local_110,iVar24);
        local_110 = local_110 * fVar25;
        local_10c = local_10c * fVar25;
        local_108 = local_108 * fVar25;
        pfVar17 = (float *)((uint)*puVar20 * 0x10 + iVar15);
        local_104 = local_104 * fVar25;
        *pfVar17 = local_110;
        pfVar17[1] = local_10c;
        pfVar17[2] = local_108;
        pfVar17[3] = local_104;
        Half_ConvertVec4(&local_b0,iVar24 + 8);
        local_b0 = local_b0 * fVar25;
        local_ac = local_ac * fVar25;
        local_a8 = local_a8 * fVar25;
        pfVar17 = (float *)((uint)puVar20[1] * 0x10 + iVar15);
        local_a4 = local_a4 * fVar25;
        *pfVar17 = local_b0;
        pfVar17[1] = local_ac;
        pfVar17[2] = local_a8;
        pfVar17[3] = local_a4;
        Half_ConvertVec4(&local_d0,iVar24 + 0x10);
        local_d0 = local_d0 * fVar25;
        local_cc = local_cc * fVar25;
        local_c8 = local_c8 * fVar25;
        pfVar17 = (float *)((uint)puVar20[2] * 0x10 + iVar15);
        local_c4 = local_c4 * fVar25;
        iVar24 = iVar24 + 0x20;
        puVar20 = puVar20 + 4;
        local_13c = local_13c + -1;
        *pfVar17 = local_d0;
        pfVar17[1] = local_cc;
        pfVar17[2] = local_c8;
        pfVar17[3] = local_c4;
      } while (local_13c != 0);
      local_138 = local_138 + 0x10;
    } while (local_138 < *(int *)(iVar9 + 0x34));
  }
  local_140 = 0;
  if (0 < *(int *)(iVar9 + 0x38)) {
    puVar13 = (undefined4 *)(*(int *)(iVar9 + 0x4c) + iVar21 + 4);
    puVar20 = (ushort *)(*(int *)(iVar9 + 0x9c) + *(int *)(iVar9 + 0x24) + 2);
    do {
      iVar21 = 8;
      puVar19 = puVar13;
      puVar18 = puVar20;
      do {
        puVar13 = puVar19 + 4;
        puVar20 = puVar18 + 4;
        iVar21 = iVar21 + -1;
        *(undefined4 *)(iVar16 + (uint)puVar18[-1] * 4) = puVar19[-1];
        *(undefined4 *)(iVar16 + (uint)*puVar18 * 4) = *puVar19;
        *(undefined4 *)(iVar16 + (uint)puVar18[1] * 4) = puVar19[1];
        *(undefined4 *)(iVar16 + (uint)puVar18[2] * 4) = puVar19[2];
        puVar19 = puVar13;
        puVar18 = puVar20;
      } while (iVar21 != 0);
      local_140 = local_140 + 0x20;
    } while (local_140 < *(int *)(iVar9 + 0x38));
  }
  local_13c = 0;
  if (0 < *(int *)(iVar9 + 0x50)) {
    psVar12 = (short *)(*(int *)(iVar9 + 0x60) + *(int *)(iVar9 + 0x24) + 4);
    puVar20 = (ushort *)(*(int *)(iVar9 + 0xa0) + *(int *)(iVar9 + 0x24) + 4);
    do {
      local_140 = 4;
      do {
        uVar5 = puVar20[1];
        uVar6 = puVar20[-1];
        uVar7 = *puVar20;
        sVar2 = psVar12[-1];
        sVar3 = *psVar12;
        sVar4 = psVar12[1];
        pfVar17 = (float *)((uint)puVar20[-2] * 0x10 + iVar22);
        *pfVar17 = (float)(int)psVar12[-2] / 32767.0;
        pfVar17[1] = (float)(int)sVar2 / 32767.0;
        pfVar17[2] = (float)(int)sVar3 / 32767.0;
        pfVar17[3] = (float)(int)sVar4 / 32767.0;
        sVar2 = psVar12[3];
        sVar3 = psVar12[4];
        sVar4 = psVar12[5];
        iVar21 = (uint)uVar6 * 0x10;
        *(float *)(iVar21 + iVar22) = (float)(int)psVar12[2] / 32767.0;
        *(float *)(iVar21 + 4 + iVar22) = (float)(int)sVar2 / 32767.0;
        *(float *)(iVar21 + 8 + iVar22) = (float)(int)sVar3 / 32767.0;
        *(float *)(iVar21 + iVar22 + 0xc) = (float)(int)sVar4 / 32767.0;
        sVar2 = psVar12[7];
        sVar3 = psVar12[8];
        sVar4 = psVar12[9];
        pfVar17 = (float *)((uint)uVar7 * 0x10 + iVar22);
        *pfVar17 = (float)(int)psVar12[6] / 32767.0;
        pfVar17[1] = (float)(int)sVar2 / 32767.0;
        pfVar17[2] = (float)(int)sVar3 / 32767.0;
        pfVar17[3] = (float)(int)sVar4 / 32767.0;
        psVar1 = psVar12 + 10;
        sVar2 = psVar12[0xb];
        sVar3 = psVar12[0xc];
        sVar4 = psVar12[0xd];
        pfVar17 = (float *)((uint)uVar5 * 0x10 + iVar22);
        psVar12 = psVar12 + 0x10;
        puVar20 = puVar20 + 4;
        local_140 = local_140 + -1;
        *pfVar17 = (float)(int)*psVar1 / 32767.0;
        pfVar17[1] = (float)(int)sVar2 / 32767.0;
        pfVar17[2] = (float)(int)sVar3 / 32767.0;
        pfVar17[3] = (float)(int)sVar4 / 32767.0;
      } while (local_140 != 0);
      local_13c = local_13c + 0x10;
    } while (local_13c < *(int *)(iVar9 + 0x50));
  }
  local_13c = 0;
  if (0 < *(int *)(iVar9 + 0x54)) {
    iVar22 = *(int *)(iVar9 + 100) + *(int *)(iVar9 + 0x24) + 8;
    puVar20 = (ushort *)(*(int *)(iVar9 + 0xa4) + *(int *)(iVar9 + 0x24) + 2);
    do {
      local_140 = 4;
      do {
        Half_ConvertVec4(&local_80,iVar22 + -8);
        puVar13 = (undefined4 *)((uint)puVar20[-1] * 0x10 + iVar14);
        *puVar13 = local_80;
        puVar13[1] = local_7c;
        puVar13[2] = local_78;
        puVar13[3] = local_74;
        Half_ConvertVec4(&local_60,iVar22);
        puVar13 = (undefined4 *)((uint)*puVar20 * 0x10 + iVar14);
        *puVar13 = local_60;
        puVar13[1] = local_5c;
        puVar13[2] = local_58;
        puVar13[3] = local_54;
        Half_ConvertVec4(&local_40,iVar22 + 8);
        puVar13 = (undefined4 *)((uint)puVar20[1] * 0x10 + iVar14);
        *puVar13 = local_40;
        puVar13[1] = local_3c;
        puVar13[2] = local_38;
        puVar13[3] = local_34;
        Half_ConvertVec4(&local_20,iVar22 + 0x10);
        puVar13 = (undefined4 *)((uint)puVar20[2] * 0x10 + iVar14);
        *puVar13 = local_20;
        puVar13[1] = local_1c;
        puVar13[2] = local_18;
        iVar22 = iVar22 + 0x20;
        puVar20 = puVar20 + 4;
        local_140 = local_140 + -1;
        puVar13[3] = local_14;
      } while (local_140 != 0);
      local_13c = local_13c + 0x10;
    } while (local_13c < *(int *)(iVar9 + 0x54));
  }
  local_13c = 0;
  if (0 < *(int *)(iVar9 + 0x58)) {
    iVar22 = *(int *)(iVar9 + 0x68) + *(int *)(iVar9 + 0x24) + 8;
    puVar20 = (ushort *)(*(int *)(iVar9 + 0xa8) + *(int *)(iVar9 + 0x24) + 2);
    do {
      local_140 = 4;
      do {
        Half_ConvertVec4(&local_100,iVar22 + -8);
        local_100 = local_100 * fVar25;
        local_fc = local_fc * fVar25;
        local_f8 = local_f8 * fVar25;
        pfVar17 = (float *)((uint)puVar20[-1] * 0x10 + iVar15);
        local_f4 = local_f4 * fVar25;
        *pfVar17 = local_100;
        pfVar17[1] = local_fc;
        pfVar17[2] = local_f8;
        pfVar17[3] = local_f4;
        Half_ConvertVec4(&local_e0,iVar22);
        local_e0 = local_e0 * fVar25;
        local_dc = local_dc * fVar25;
        local_d8 = local_d8 * fVar25;
        pfVar17 = (float *)((uint)*puVar20 * 0x10 + iVar15);
        local_d4 = local_d4 * fVar25;
        *pfVar17 = local_e0;
        pfVar17[1] = local_dc;
        pfVar17[2] = local_d8;
        pfVar17[3] = local_d4;
        Half_ConvertVec4(&local_c0,iVar22 + 8);
        local_c0 = local_c0 * fVar25;
        local_bc = local_bc * fVar25;
        local_b8 = local_b8 * fVar25;
        pfVar17 = (float *)((uint)puVar20[1] * 0x10 + iVar15);
        local_b4 = local_b4 * fVar25;
        *pfVar17 = local_c0;
        pfVar17[1] = local_bc;
        pfVar17[2] = local_b8;
        pfVar17[3] = local_b4;
        Half_ConvertVec4(&local_a0,iVar22 + 0x10);
        local_a0 = local_a0 * fVar25;
        local_9c = local_9c * fVar25;
        local_98 = local_98 * fVar25;
        pfVar17 = (float *)((uint)puVar20[2] * 0x10 + iVar15);
        local_94 = local_94 * fVar25;
        iVar22 = iVar22 + 0x20;
        puVar20 = puVar20 + 4;
        local_140 = local_140 + -1;
        *pfVar17 = local_a0;
        pfVar17[1] = local_9c;
        pfVar17[2] = local_98;
        pfVar17[3] = local_94;
      } while (local_140 != 0);
      local_13c = local_13c + 0x10;
    } while (local_13c < *(int *)(iVar9 + 0x58));
  }
  iVar22 = 0;
  if (0 < *(int *)(iVar9 + 0x5c)) {
    puVar13 = (undefined4 *)(*(int *)(iVar9 + 0x6c) + *(int *)(iVar9 + 0x24) + 4);
    puVar20 = (ushort *)(*(int *)(iVar9 + 0xac) + *(int *)(iVar9 + 0x24) + 2);
    do {
      iVar14 = 8;
      puVar19 = puVar13;
      puVar18 = puVar20;
      do {
        puVar13 = puVar19 + 4;
        puVar20 = puVar18 + 4;
        iVar14 = iVar14 + -1;
        *(undefined4 *)(iVar16 + (uint)puVar18[-1] * 4) = puVar19[-1];
        *(undefined4 *)(iVar16 + (uint)*puVar18 * 4) = *puVar19;
        *(undefined4 *)(iVar16 + (uint)puVar18[1] * 4) = puVar19[1];
        *(undefined4 *)(iVar16 + (uint)puVar18[2] * 4) = puVar19[2];
        puVar19 = puVar13;
        puVar18 = puVar20;
      } while (iVar14 != 0);
      iVar22 = iVar22 + 0x20;
    } while (iVar22 < *(int *)(iVar9 + 0x5c));
  }
  if ((param_6 != '\0') && (param_7 != param_3)) {
    iVar22 = *(int *)(iVar9 + 0xb4) + *(int *)(iVar9 + 0x24);
    if (0.0 < *(float *)(in_ECX + 0x30)) {
      param_7 = param_3;
      param_3 = uVar10;
    }
    iVar14 = 0;
    if (param_7 < param_3) {
      if (0 < *(int *)(iVar9 + 0xb0) + -2) {
        puVar13 = (undefined4 *)(iVar22 + 0x58);
        do {
          if ((param_7 < (uint)puVar13[-0xd]) && ((uint)puVar13[-0xd] <= param_3)) {
            puVar19 = (undefined4 *)(*(int *)(param_1 + 0x20) * 0x40 + iVar23);
            *puVar19 = puVar13[-0x16];
            puVar19[1] = puVar13[-0x15];
            puVar19[2] = puVar13[-0x14];
            puVar19[3] = puVar13[-0x13];
            puVar19[4] = puVar13[-0x12];
            puVar19[5] = puVar13[-0x11];
            puVar19[6] = puVar13[-0x10];
            puVar19[7] = puVar13[-0xf];
            puVar19[8] = puVar13[-0xe];
            puVar19[9] = puVar13[-0xd];
            puVar19[10] = puVar13[-0xc];
            puVar19[0xb] = puVar13[-0xb];
            puVar19[0xc] = puVar13[-10];
            puVar19[0xd] = puVar13[-9];
            *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
          }
          if ((param_7 < (uint)puVar13[3]) && ((uint)puVar13[3] <= param_3)) {
            puVar19 = (undefined4 *)(*(int *)(param_1 + 0x20) * 0x40 + iVar23);
            *puVar19 = puVar13[-6];
            puVar19[1] = puVar13[-5];
            puVar19[2] = puVar13[-4];
            puVar19[3] = puVar13[-3];
            puVar19[4] = puVar13[-2];
            puVar19[5] = puVar13[-1];
            puVar19[6] = *puVar13;
            puVar19[7] = puVar13[1];
            puVar19[8] = puVar13[2];
            puVar19[9] = puVar13[3];
            puVar19[10] = puVar13[4];
            puVar19[0xb] = puVar13[5];
            puVar19[0xc] = puVar13[6];
            puVar19[0xd] = puVar13[7];
            *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
          }
          iVar14 = iVar14 + 2;
          puVar13 = puVar13 + 0x20;
        } while (iVar14 < *(int *)(iVar9 + 0xb0) + -2);
      }
      if (iVar14 < *(int *)(iVar9 + 0xb0)) {
        puVar13 = (undefined4 *)(iVar14 * 0x40 + 0x18 + iVar22);
        do {
          if ((param_7 < (uint)puVar13[3]) && ((uint)puVar13[3] <= param_3)) {
            puVar19 = (undefined4 *)(*(int *)(param_1 + 0x20) * 0x40 + iVar23);
            *puVar19 = puVar13[-6];
            puVar19[1] = puVar13[-5];
            puVar19[2] = puVar13[-4];
            puVar19[3] = puVar13[-3];
            puVar19[4] = puVar13[-2];
            puVar19[5] = puVar13[-1];
            puVar19[6] = *puVar13;
            puVar19[7] = puVar13[1];
            puVar19[8] = puVar13[2];
            puVar19[9] = puVar13[3];
            puVar19[10] = puVar13[4];
            puVar19[0xb] = puVar13[5];
            puVar19[0xc] = puVar13[6];
            puVar19[0xd] = puVar13[7];
            *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
          }
          iVar14 = iVar14 + 1;
          puVar13 = puVar13 + 0x10;
        } while (iVar14 < *(int *)(iVar9 + 0xb0));
      }
    }
    else if (0 < *(int *)(iVar9 + 0xb0)) {
      puVar13 = (undefined4 *)(iVar22 + 0x58);
      do {
        if (((uint)puVar13[-0xd] <= param_3) || (param_7 < (uint)puVar13[-0xd])) {
          puVar19 = (undefined4 *)(*(int *)(param_1 + 0x20) * 0x40 + iVar23);
          *puVar19 = puVar13[-0x16];
          puVar19[1] = puVar13[-0x15];
          puVar19[2] = puVar13[-0x14];
          puVar19[3] = puVar13[-0x13];
          puVar19[4] = puVar13[-0x12];
          puVar19[5] = puVar13[-0x11];
          puVar19[6] = puVar13[-0x10];
          puVar19[7] = puVar13[-0xf];
          puVar19[8] = puVar13[-0xe];
          puVar19[9] = puVar13[-0xd];
          puVar19[10] = puVar13[-0xc];
          puVar19[0xb] = puVar13[-0xb];
          puVar19[0xc] = puVar13[-10];
          puVar19[0xd] = puVar13[-9];
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        }
        if (((uint)puVar13[3] <= param_3) || (param_7 < (uint)puVar13[3])) {
          puVar19 = (undefined4 *)(*(int *)(param_1 + 0x20) * 0x40 + iVar23);
          *puVar19 = puVar13[-6];
          puVar19[1] = puVar13[-5];
          puVar19[2] = puVar13[-4];
          puVar19[3] = puVar13[-3];
          puVar19[4] = puVar13[-2];
          puVar19[5] = puVar13[-1];
          puVar19[6] = *puVar13;
          puVar19[7] = puVar13[1];
          puVar19[8] = puVar13[2];
          puVar19[9] = puVar13[3];
          puVar19[10] = puVar13[4];
          puVar19[0xb] = puVar13[5];
          puVar19[0xc] = puVar13[6];
          puVar19[0xd] = puVar13[7];
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        }
        iVar14 = iVar14 + 2;
        puVar13 = puVar13 + 0x20;
      } while (iVar14 < *(int *)(iVar9 + 0xb0));
    }
  }
  if ((char)puVar8[1] != '\0') {
    if (*(char *)(iVar9 + 0xb8) == '\0') {
      uVar11 = *(undefined4 *)(local_11c + 0x40);
    }
    else {
      uVar11 = *(undefined4 *)(local_11c + 0x44);
    }
    Struct_CopyFieldsFrom(uVar11);
    Skin_BlendVertexTransforms(param_4,param_1,param_2);
    param_1 = param_2;
  }
  if (((char)puVar8[4] != '\0') && (param_5 != '\0')) {
    Mat4_MultiplyTransforms(param_4,param_1,puVar8[5]);
  }
  return param_1;
}



// 004c6fc0  Init_ZeroAndInvoke

/* AI name (med): Zeroes pair array, sets defaults, calls 004BF5E0 */

void Init_ZeroAndInvoke(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e32a88;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = 1;
  puVar1 = in_ECX;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  in_ECX[4] = 0;
  in_ECX[5] = 2;
  in_ECX[8] = 0;
  in_ECX[9] = 2;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  Rig_FindAppropriate(param_1,param_2,param_3,&local_1c);
  ExceptionList = local_c;
  return;
}



// 004c7060  Wrap_CallWithMember28

/* AI guess (low): Wrap_CallWithMember28 - Forwards to FUN_004c5c20 using member at 0x28
   AI name (med): Forwards to Mesh_ProcessTriangleBatch using member 0x28 */

void Wrap_CallWithMember28
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  
  Mesh_ProcessTriangleBatch(param_1,param_2,*(undefined4 *)(in_ECX + 0x28),param_3,param_4,0,0);
  return;
}



// 004c7090  FUN_004c7090

/* AI guess (low): Unk_ProcessSkinnedGeometry - large float math, structural only
   AI guess (low): Unk_ProcessSkinnedGeometry - Large float math, structural only */

int FUN_004c7090(int param_1,int param_2,int param_3,undefined4 param_4)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  float *pfVar17;
  float *pfVar18;
  short *psVar19;
  undefined4 *puVar20;
  int in_ECX;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  ushort *puVar27;
  undefined4 *puVar28;
  float *pfVar29;
  ushort *puVar30;
  int iVar31;
  undefined4 uVar32;
  int iVar33;
  int iVar34;
  short *psVar35;
  float *pfVar36;
  float10 fVar37;
  float fVar38;
  int local_288;
  int local_280;
  float local_27c;
  int local_278;
  int local_270;
  float local_26c;
  uint local_268;
  uint local_264;
  uint local_260;
  uint local_248;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_1f4;
  int local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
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
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (((*(int *)(in_ECX + 0x10) <= param_3) ||
      (local_1e4 = *(int *)(in_ECX + 4 + param_3 * 8), local_1e4 == 0)) ||
     (*(int *)(in_ECX + param_3 * 8) == 0)) {
LAB_004c8f6e:
    return 0;
  }
  iVar13 = Table_LookupValueByKey();
  iVar14 = Table_LookupValueByKey();
  if ((iVar13 == 0) || (iVar14 == 0)) goto LAB_004c8f6e;
  if (*(int *)(in_ECX + 0x28) != -1) {
    iVar13 = Wrap_CallWithMember28(param_1,param_2,param_3,param_4);
    return iVar13;
  }
  iVar14 = *(int *)(in_ECX + param_3 * 8);
  if (*(char *)(iVar14 + 0xb8) == '\0') {
    uVar32 = *(undefined4 *)(iVar13 + 0x40);
  }
  else {
    uVar32 = *(undefined4 *)(iVar13 + 0x44);
  }
  uVar3 = *(undefined4 *)(in_ECX + 0x30);
  fVar37 = (float10)Select_ByFloatSign(uVar3,*(float *)(in_ECX + 0x3c) - *(float *)(in_ECX + 0x2c),
                                       *(float *)(in_ECX + 0x2c));
  fVar38 = (float)*(int *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x40);
  local_26c = (float)fVar37;
  if (fVar38 < (float)fVar37) {
    local_26c = fVar38;
  }
  fVar37 = (float10)Select_ByFloatSign(uVar3,-0.0 - *(float *)(in_ECX + 0x34),
                                       *(float *)(in_ECX + 0x34));
  local_1f4 = (float)fVar37;
  Struct_CopyFieldsFrom(uVar32);
  fVar38 = *(float *)(in_ECX + 0x44);
  fVar37 = (float10)w_floor(fVar38 * local_26c);
  fVar4 = (float)fVar37;
  fVar37 = (float10)w_floor(fVar38 * *(float *)(in_ECX + 0x18 + param_3 * 4));
  *(float *)(in_ECX + 0x18 + param_3 * 4) = local_26c;
  local_248 = (uint)(longlong)ROUND(fVar4);
  uVar11 = local_248;
  local_264 = local_248;
  local_248 = (uint)(longlong)ROUND(fVar4 + 1.0);
  uVar12 = local_248;
  local_260 = local_248;
  uVar15 = *(int *)(in_ECX + 0x48) - 1;
  local_248 = (uint)(longlong)ROUND((float)fVar37);
  local_268 = local_248;
  if (uVar15 < uVar11) {
    local_264 = uVar15;
  }
  if (uVar15 < uVar12) {
    local_260 = uVar15;
  }
  if (uVar15 < local_248) {
    local_268 = uVar15;
  }
  uVar11 = local_268;
  iVar21 = *(int *)(iVar14 + 0x3c) * local_260 + *(int *)(iVar14 + 0x24);
  iVar13 = *(int *)(iVar14 + 0x3c) * local_264 + *(int *)(iVar14 + 0x24);
  iVar33 = *(int *)(param_1 + 0x24);
  iVar22 = *(int *)(param_1 + 0x2c) + iVar33;
  iVar23 = *(int *)(param_1 + 0x30) + iVar33;
  iVar24 = *(int *)(param_1 + 0x34) + iVar33;
  local_27c = (local_26c - *(float *)(in_ECX + 0x40) * fVar4) * *(float *)(in_ECX + 0x44);
  fVar38 = 0.0;
  iVar25 = *(int *)(param_1 + 0x38) + iVar33;
  iVar33 = *(int *)(param_1 + 0x3c) + iVar33;
  if (0.0 <= local_27c) {
    fVar38 = 1.0;
    if (local_27c <= 1.0) goto LAB_004c73b6;
  }
  local_27c = fVar38;
LAB_004c73b6:
  iVar16 = iVar13 + *(int *)(iVar14 + 0x40);
  iVar26 = *(int *)(iVar14 + 0x40) + iVar21;
  local_280 = 0;
  local_1b0 = local_27c;
  local_1ac = local_27c;
  local_1a8 = local_27c;
  local_1a4 = local_27c;
  if (0 < *(int *)(iVar14 + 0x2c)) {
    psVar19 = (short *)(iVar16 + 4);
    puVar30 = (ushort *)(*(int *)(iVar14 + 0x90) + *(int *)(iVar14 + 0x24) + 4);
    iVar31 = iVar26;
    do {
      local_278 = iVar31 + 0x80;
      psVar35 = (short *)(iVar31 + 6);
      local_270 = 4;
      do {
        local_150 = (float)(int)psVar19[-2] / 32767.0;
        local_14c = (float)(int)psVar19[-1] / 32767.0;
        local_148 = (float)(int)*psVar19 / 32767.0;
        local_144 = (float)(int)psVar19[1] / 32767.0;
        local_170 = (float)(int)psVar19[2] / 32767.0;
        local_16c = (float)(int)psVar19[3] / 32767.0;
        local_168 = (float)(int)psVar19[4] / 32767.0;
        local_164 = (float)(int)psVar19[5] / 32767.0;
        local_190 = (float)(int)psVar19[6] / 32767.0;
        local_18c = (float)(int)psVar19[7] / 32767.0;
        local_188 = (float)(int)psVar19[8] / 32767.0;
        local_184 = (float)(int)psVar19[9] / 32767.0;
        local_1e0 = (float)(int)psVar19[10] / 32767.0;
        local_1dc = (float)(int)psVar19[0xb] / 32767.0;
        local_1d8 = (float)(int)psVar19[0xc] / 32767.0;
        local_1d4 = (float)(int)psVar19[0xd] / 32767.0;
        local_70 = (float)(int)psVar35[-3] / 32767.0;
        local_6c = (float)(int)psVar35[-2] / 32767.0;
        local_68 = (float)(int)*(short *)((int)psVar19 + (iVar26 - iVar16)) / 32767.0;
        local_64 = (float)(int)*psVar35 / 32767.0;
        local_d0 = (float)(int)psVar35[1] / 32767.0;
        local_cc = (float)(int)psVar35[2] / 32767.0;
        local_c8 = (float)(int)psVar35[3] / 32767.0;
        local_c4 = (float)(int)psVar35[4] / 32767.0;
        local_50 = (float)(int)psVar35[5] / 32767.0;
        local_4c = (float)(int)psVar35[6] / 32767.0;
        local_48 = (float)(int)psVar35[7] / 32767.0;
        local_44 = (float)(int)psVar35[8] / 32767.0;
        local_f0 = (float)(int)psVar35[9] / 32767.0;
        local_ec = (float)(int)psVar35[10] / 32767.0;
        local_e8 = (float)(int)psVar35[0xb] / 32767.0;
        local_e4 = (float)(int)psVar35[0xc] / 32767.0;
        Quat_LerpNormalize(&local_150,&local_70,(uint)puVar30[-2] * 0x10 + iVar22,&local_170,
                           &local_d0,(uint)puVar30[-1] * 0x10 + iVar22,&local_190,&local_50,
                           (uint)*puVar30 * 0x10 + iVar22,&local_1e0,&local_f0,
                           (uint)puVar30[1] * 0x10 + iVar22,&local_1b0);
        psVar19 = psVar19 + 0x10;
        psVar35 = psVar35 + 0x10;
        puVar30 = puVar30 + 4;
        local_270 = local_270 + -1;
      } while (local_270 != 0);
      local_280 = local_280 + 0x10;
      iVar31 = local_278;
    } while (local_280 < *(int *)(iVar14 + 0x2c));
  }
  iVar16 = iVar13 + *(int *)(iVar14 + 0x44);
  iVar26 = iVar21 + *(int *)(iVar14 + 0x44);
  local_288 = 0;
  if (0 < *(int *)(iVar14 + 0x30)) {
    puVar30 = (ushort *)(*(int *)(iVar14 + 0x94) + *(int *)(iVar14 + 0x24) + 2);
    iVar31 = iVar16 + 0x10;
    iVar34 = iVar26;
    do {
      local_278 = iVar34 + 0x80;
      local_270 = 4;
      do {
        Half_ConvertVec4(&local_130,(iVar16 - iVar26) + iVar34);
        Half_ConvertVec4(&local_b0,iVar34);
        fVar38 = 1.0 - local_27c;
        pfVar17 = (float *)((uint)puVar30[-1] * 0x10 + iVar23);
        *pfVar17 = local_b0 * local_27c + local_130 * fVar38;
        pfVar17[1] = local_ac * local_27c + local_12c * fVar38;
        pfVar17[2] = local_a8 * local_27c + local_128 * fVar38;
        pfVar17[3] = local_a4 * local_27c + local_124 * fVar38;
        Half_ConvertVec4(&local_110,iVar31 + -8);
        Half_ConvertVec4(&local_30,iVar34 + 8);
        fVar38 = 1.0 - local_27c;
        pfVar17 = (float *)((uint)*puVar30 * 0x10 + iVar23);
        *pfVar17 = local_30 * local_27c + local_110 * fVar38;
        pfVar17[1] = local_2c * local_27c + local_10c * fVar38;
        pfVar17[2] = local_28 * local_27c + local_108 * fVar38;
        pfVar17[3] = local_24 * local_27c + local_104 * fVar38;
        Half_ConvertVec4(&local_1d0,iVar31);
        Half_ConvertVec4(&local_90,iVar34 + 0x10);
        fVar38 = 1.0 - local_27c;
        pfVar17 = (float *)((uint)puVar30[1] * 0x10 + iVar23);
        *pfVar17 = local_90 * local_27c + local_1d0 * fVar38;
        pfVar17[1] = local_8c * local_27c + local_1cc * fVar38;
        pfVar17[2] = local_88 * local_27c + local_1c8 * fVar38;
        pfVar17[3] = local_84 * local_27c + local_1c4 * fVar38;
        Half_ConvertVec4(&local_1a0,iVar31 + 8);
        Half_ConvertVec4(&local_1c0,iVar34 + 0x18);
        fVar38 = 1.0 - local_27c;
        pfVar17 = (float *)((uint)puVar30[2] * 0x10 + iVar23);
        iVar34 = iVar34 + 0x20;
        puVar30 = puVar30 + 4;
        iVar31 = iVar31 + 0x20;
        local_270 = local_270 + -1;
        *pfVar17 = local_1c0 * local_27c + local_1a0 * fVar38;
        pfVar17[1] = local_1bc * local_27c + local_19c * fVar38;
        pfVar17[2] = local_1b8 * local_27c + local_198 * fVar38;
        pfVar17[3] = local_1b4 * local_27c + local_194 * fVar38;
      } while (local_270 != 0);
      local_288 = local_288 + 0x10;
      iVar34 = local_278;
    } while (local_288 < *(int *)(iVar14 + 0x30));
  }
  iVar16 = iVar13 + *(int *)(iVar14 + 0x48);
  iVar26 = iVar21 + *(int *)(iVar14 + 0x48);
  local_270 = 0;
  if (0 < *(int *)(iVar14 + 0x34)) {
    puVar30 = (ushort *)(*(int *)(iVar14 + 0x98) + *(int *)(iVar14 + 0x24) + 2);
    iVar31 = iVar16 + 0x10;
    iVar34 = iVar26;
    do {
      local_278 = iVar34 + 0x80;
      local_280 = 4;
      do {
        Half_ConvertVec4(&local_160,(iVar16 - iVar26) + iVar34);
        Half_ConvertVec4(&local_180,iVar34);
        fVar38 = 1.0 - local_27c;
        pfVar17 = (float *)((uint)puVar30[-1] * 0x10 + iVar24);
        *pfVar17 = (local_180 * local_27c + local_160 * fVar38) * local_1f4;
        pfVar17[1] = (local_17c * local_27c + local_15c * fVar38) * local_1f4;
        pfVar17[2] = (local_178 * local_27c + local_158 * fVar38) * local_1f4;
        pfVar17[3] = (local_174 * local_27c + local_154 * fVar38) * local_1f4;
        Half_ConvertVec4(&local_120,iVar31 + -8);
        Half_ConvertVec4(&local_140,iVar34 + 8);
        fVar38 = 1.0 - local_27c;
        pfVar17 = (float *)((uint)*puVar30 * 0x10 + iVar24);
        *pfVar17 = local_1f4 * (local_140 * local_27c + local_120 * fVar38);
        pfVar17[1] = (local_13c * local_27c + local_11c * fVar38) * local_1f4;
        pfVar17[2] = (local_138 * local_27c + local_118 * fVar38) * local_1f4;
        pfVar17[3] = (local_134 * local_27c + local_114 * fVar38) * local_1f4;
        Half_ConvertVec4(&local_e0,iVar31);
        Half_ConvertVec4(&local_100,iVar34 + 0x10);
        fVar38 = 1.0 - local_27c;
        pfVar17 = (float *)((uint)puVar30[1] * 0x10 + iVar24);
        *pfVar17 = local_1f4 * (local_100 * local_27c + local_e0 * fVar38);
        pfVar17[1] = (local_fc * local_27c + local_dc * fVar38) * local_1f4;
        pfVar17[2] = (local_f8 * local_27c + local_d8 * fVar38) * local_1f4;
        pfVar17[3] = (local_f4 * local_27c + local_d4 * fVar38) * local_1f4;
        Half_ConvertVec4(&local_a0,iVar31 + 8);
        Half_ConvertVec4(&local_c0,iVar34 + 0x18);
        fVar38 = 1.0 - local_27c;
        pfVar17 = (float *)((uint)puVar30[2] * 0x10 + iVar24);
        iVar34 = iVar34 + 0x20;
        puVar30 = puVar30 + 4;
        iVar31 = iVar31 + 0x20;
        local_280 = local_280 + -1;
        *pfVar17 = local_1f4 * (local_c0 * local_27c + local_a0 * fVar38);
        pfVar17[1] = (local_bc * local_27c + local_9c * fVar38) * local_1f4;
        pfVar17[2] = (local_b8 * local_27c + local_98 * fVar38) * local_1f4;
        pfVar17[3] = (local_b4 * local_27c + local_94 * fVar38) * local_1f4;
      } while (local_280 != 0);
      local_270 = local_270 + 0x10;
      iVar34 = local_278;
    } while (local_270 < *(int *)(iVar14 + 0x34));
  }
  iVar13 = *(int *)(iVar14 + 0x4c) + iVar13;
  pfVar17 = (float *)(*(int *)(iVar14 + 0x4c) + iVar21);
  local_270 = 0;
  if (0 < *(int *)(iVar14 + 0x38)) {
    puVar30 = (ushort *)(*(int *)(iVar14 + 0x9c) + *(int *)(iVar14 + 0x24) + 2);
    pfVar29 = (float *)(iVar13 + 8);
    pfVar18 = pfVar17;
    do {
      pfVar36 = pfVar18 + 0x20;
      local_280 = 8;
      do {
        *(float *)(iVar25 + (uint)puVar30[-1] * 4) =
             (1.0 - local_27c) * *(float *)((iVar13 - (int)pfVar17) + (int)pfVar18) +
             local_27c * *pfVar18;
        *(float *)(iVar25 + (uint)*puVar30 * 4) =
             (1.0 - local_27c) * pfVar29[-1] + pfVar18[1] * local_27c;
        *(float *)(iVar25 + (uint)puVar30[1] * 4) =
             (1.0 - local_27c) * *pfVar29 + pfVar18[2] * local_27c;
        puVar27 = puVar30 + 2;
        pfVar1 = pfVar29 + 1;
        pfVar2 = pfVar18 + 3;
        pfVar18 = pfVar18 + 4;
        puVar30 = puVar30 + 4;
        pfVar29 = pfVar29 + 4;
        local_280 = local_280 + -1;
        *(float *)(iVar25 + (uint)*puVar27 * 4) = (1.0 - local_27c) * *pfVar1 + *pfVar2 * local_27c;
      } while (local_280 != 0);
      local_270 = local_270 + 0x20;
      pfVar18 = pfVar36;
    } while (local_270 < *(int *)(iVar14 + 0x38));
  }
  local_280 = 0;
  if (0 < *(int *)(iVar14 + 0x50)) {
    psVar19 = (short *)(*(int *)(iVar14 + 0x60) + *(int *)(iVar14 + 0x24) + 4);
    puVar30 = (ushort *)(*(int *)(iVar14 + 0xa0) + *(int *)(iVar14 + 0x24) + 4);
    do {
      local_288 = 4;
      do {
        uVar5 = puVar30[-1];
        uVar6 = *puVar30;
        uVar7 = puVar30[1];
        sVar8 = psVar19[-1];
        sVar9 = *psVar19;
        sVar10 = psVar19[1];
        pfVar17 = (float *)((uint)puVar30[-2] * 0x10 + iVar22);
        *pfVar17 = (float)(int)psVar19[-2] / 32767.0;
        pfVar17[1] = (float)(int)sVar8 / 32767.0;
        pfVar17[2] = (float)(int)sVar9 / 32767.0;
        pfVar17[3] = (float)(int)sVar10 / 32767.0;
        sVar8 = psVar19[3];
        sVar9 = psVar19[4];
        sVar10 = psVar19[5];
        iVar13 = (uint)uVar5 * 0x10;
        *(float *)(iVar13 + iVar22) = (float)(int)psVar19[2] / 32767.0;
        *(float *)(iVar13 + 4 + iVar22) = (float)(int)sVar8 / 32767.0;
        *(float *)(iVar13 + iVar22 + 8) = (float)(int)sVar9 / 32767.0;
        *(float *)(iVar13 + iVar22 + 0xc) = (float)(int)sVar10 / 32767.0;
        sVar8 = psVar19[7];
        sVar9 = psVar19[8];
        sVar10 = psVar19[9];
        pfVar17 = (float *)((uint)uVar6 * 0x10 + iVar22);
        *pfVar17 = (float)(int)psVar19[6] / 32767.0;
        pfVar17[1] = (float)(int)sVar8 / 32767.0;
        pfVar17[2] = (float)(int)sVar9 / 32767.0;
        pfVar17[3] = (float)(int)sVar10 / 32767.0;
        psVar35 = psVar19 + 10;
        sVar8 = psVar19[0xb];
        sVar9 = psVar19[0xc];
        sVar10 = psVar19[0xd];
        pfVar17 = (float *)((uint)uVar7 * 0x10 + iVar22);
        psVar19 = psVar19 + 0x10;
        puVar30 = puVar30 + 4;
        local_288 = local_288 + -1;
        *pfVar17 = (float)(int)*psVar35 / 32767.0;
        pfVar17[1] = (float)(int)sVar8 / 32767.0;
        pfVar17[2] = (float)(int)sVar9 / 32767.0;
        pfVar17[3] = (float)(int)sVar10 / 32767.0;
      } while (local_288 != 0);
      local_280 = local_280 + 0x10;
    } while (local_280 < *(int *)(iVar14 + 0x50));
  }
  local_280 = 0;
  if (0 < *(int *)(iVar14 + 0x54)) {
    iVar13 = *(int *)(iVar14 + 100) + *(int *)(iVar14 + 0x24) + 8;
    puVar30 = (ushort *)(*(int *)(iVar14 + 0xa4) + *(int *)(iVar14 + 0x24) + 2);
    do {
      local_288 = 4;
      do {
        Half_ConvertVec4(&local_80,iVar13 + -8);
        puVar20 = (undefined4 *)((uint)puVar30[-1] * 0x10 + iVar23);
        *puVar20 = local_80;
        puVar20[1] = local_7c;
        puVar20[2] = local_78;
        puVar20[3] = local_74;
        Half_ConvertVec4(&local_60,iVar13);
        puVar20 = (undefined4 *)((uint)*puVar30 * 0x10 + iVar23);
        *puVar20 = local_60;
        puVar20[1] = local_5c;
        puVar20[2] = local_58;
        puVar20[3] = local_54;
        Half_ConvertVec4(&local_40,iVar13 + 8);
        puVar20 = (undefined4 *)((uint)puVar30[1] * 0x10 + iVar23);
        *puVar20 = local_40;
        puVar20[1] = local_3c;
        puVar20[2] = local_38;
        puVar20[3] = local_34;
        Half_ConvertVec4(&local_20,iVar13 + 0x10);
        puVar20 = (undefined4 *)((uint)puVar30[2] * 0x10 + iVar23);
        *puVar20 = local_20;
        puVar20[1] = local_1c;
        puVar20[2] = local_18;
        iVar13 = iVar13 + 0x20;
        puVar30 = puVar30 + 4;
        local_288 = local_288 + -1;
        puVar20[3] = local_14;
      } while (local_288 != 0);
      local_280 = local_280 + 0x10;
    } while (local_280 < *(int *)(iVar14 + 0x54));
  }
  local_280 = 0;
  if (0 < *(int *)(iVar14 + 0x58)) {
    iVar13 = *(int *)(iVar14 + 0x68) + *(int *)(iVar14 + 0x24) + 8;
    puVar30 = (ushort *)(*(int *)(iVar14 + 0xa8) + *(int *)(iVar14 + 0x24) + 2);
    do {
      local_288 = 4;
      do {
        Half_ConvertVec4(&local_240,iVar13 + -8);
        local_240 = local_1f4 * local_240;
        local_23c = local_23c * local_1f4;
        local_238 = local_238 * local_1f4;
        pfVar17 = (float *)((uint)puVar30[-1] * 0x10 + iVar24);
        local_234 = local_234 * local_1f4;
        *pfVar17 = local_240;
        pfVar17[1] = local_23c;
        pfVar17[2] = local_238;
        pfVar17[3] = local_234;
        Half_ConvertVec4(&local_220,iVar13);
        local_220 = local_1f4 * local_220;
        local_21c = local_21c * local_1f4;
        local_218 = local_218 * local_1f4;
        pfVar17 = (float *)((uint)*puVar30 * 0x10 + iVar24);
        local_214 = local_214 * local_1f4;
        *pfVar17 = local_220;
        pfVar17[1] = local_21c;
        pfVar17[2] = local_218;
        pfVar17[3] = local_214;
        Half_ConvertVec4(&local_230,iVar13 + 8);
        local_230 = local_1f4 * local_230;
        local_22c = local_22c * local_1f4;
        local_228 = local_228 * local_1f4;
        pfVar17 = (float *)((uint)puVar30[1] * 0x10 + iVar24);
        local_224 = local_224 * local_1f4;
        *pfVar17 = local_230;
        pfVar17[1] = local_22c;
        pfVar17[2] = local_228;
        pfVar17[3] = local_224;
        Half_ConvertVec4(&local_210,iVar13 + 0x10);
        local_210 = local_1f4 * local_210;
        local_20c = local_20c * local_1f4;
        local_208 = local_208 * local_1f4;
        pfVar17 = (float *)((uint)puVar30[2] * 0x10 + iVar24);
        local_204 = local_204 * local_1f4;
        iVar13 = iVar13 + 0x20;
        puVar30 = puVar30 + 4;
        local_288 = local_288 + -1;
        *pfVar17 = local_210;
        pfVar17[1] = local_20c;
        pfVar17[2] = local_208;
        pfVar17[3] = local_204;
      } while (local_288 != 0);
      local_280 = local_280 + 0x10;
    } while (local_280 < *(int *)(iVar14 + 0x58));
  }
  iVar13 = local_1e4;
  iVar21 = 0;
  if (0 < *(int *)(iVar14 + 0x5c)) {
    puVar20 = (undefined4 *)(*(int *)(iVar14 + 0x6c) + *(int *)(iVar14 + 0x24) + 4);
    puVar30 = (ushort *)(*(int *)(iVar14 + 0xac) + *(int *)(iVar14 + 0x24) + 2);
    do {
      iVar22 = 8;
      puVar28 = puVar20;
      puVar27 = puVar30;
      do {
        puVar20 = puVar28 + 4;
        puVar30 = puVar27 + 4;
        iVar22 = iVar22 + -1;
        *(undefined4 *)(iVar25 + (uint)puVar27[-1] * 4) = puVar28[-1];
        *(undefined4 *)(iVar25 + (uint)*puVar27 * 4) = *puVar28;
        *(undefined4 *)(iVar25 + (uint)puVar27[1] * 4) = puVar28[1];
        *(undefined4 *)(iVar25 + (uint)puVar27[2] * 4) = puVar28[2];
        puVar28 = puVar20;
        puVar27 = puVar30;
      } while (iVar22 != 0);
      iVar21 = iVar21 + 0x20;
    } while (iVar21 < *(int *)(iVar14 + 0x5c));
  }
  if (local_268 != local_264) {
    iVar21 = *(int *)(iVar14 + 0xb4) + *(int *)(iVar14 + 0x24);
    if (0.0 < *(float *)(in_ECX + 0x30)) {
      local_268 = local_264;
      local_264 = uVar11;
    }
    iVar22 = 0;
    if (local_268 < local_264) {
      if (0 < *(int *)(iVar14 + 0xb0) + -2) {
        puVar20 = (undefined4 *)(iVar21 + 0x58);
        do {
          if ((local_268 < (uint)puVar20[-0xd]) && ((uint)puVar20[-0xd] <= local_264)) {
            puVar28 = (undefined4 *)(*(int *)(param_1 + 0x20) * 0x40 + iVar33);
            *puVar28 = puVar20[-0x16];
            puVar28[1] = puVar20[-0x15];
            puVar28[2] = puVar20[-0x14];
            puVar28[3] = puVar20[-0x13];
            puVar28[4] = puVar20[-0x12];
            puVar28[5] = puVar20[-0x11];
            puVar28[6] = puVar20[-0x10];
            puVar28[7] = puVar20[-0xf];
            puVar28[8] = puVar20[-0xe];
            puVar28[9] = puVar20[-0xd];
            puVar28[10] = puVar20[-0xc];
            puVar28[0xb] = puVar20[-0xb];
            puVar28[0xc] = puVar20[-10];
            puVar28[0xd] = puVar20[-9];
            *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
          }
          if ((local_268 < (uint)puVar20[3]) && ((uint)puVar20[3] <= local_264)) {
            puVar28 = (undefined4 *)(*(int *)(param_1 + 0x20) * 0x40 + iVar33);
            *puVar28 = puVar20[-6];
            puVar28[1] = puVar20[-5];
            puVar28[2] = puVar20[-4];
            puVar28[3] = puVar20[-3];
            puVar28[4] = puVar20[-2];
            puVar28[5] = puVar20[-1];
            puVar28[6] = *puVar20;
            puVar28[7] = puVar20[1];
            puVar28[8] = puVar20[2];
            puVar28[9] = puVar20[3];
            puVar28[10] = puVar20[4];
            puVar28[0xb] = puVar20[5];
            puVar28[0xc] = puVar20[6];
            puVar28[0xd] = puVar20[7];
            *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
          }
          iVar22 = iVar22 + 2;
          puVar20 = puVar20 + 0x20;
        } while (iVar22 < *(int *)(iVar14 + 0xb0) + -2);
      }
      if (iVar22 < *(int *)(iVar14 + 0xb0)) {
        puVar20 = (undefined4 *)(iVar22 * 0x40 + 0x18 + iVar21);
        do {
          if ((local_268 < (uint)puVar20[3]) && ((uint)puVar20[3] <= local_264)) {
            puVar28 = (undefined4 *)(*(int *)(param_1 + 0x20) * 0x40 + iVar33);
            *puVar28 = puVar20[-6];
            puVar28[1] = puVar20[-5];
            puVar28[2] = puVar20[-4];
            puVar28[3] = puVar20[-3];
            puVar28[4] = puVar20[-2];
            puVar28[5] = puVar20[-1];
            puVar28[6] = *puVar20;
            puVar28[7] = puVar20[1];
            puVar28[8] = puVar20[2];
            puVar28[9] = puVar20[3];
            puVar28[10] = puVar20[4];
            puVar28[0xb] = puVar20[5];
            puVar28[0xc] = puVar20[6];
            puVar28[0xd] = puVar20[7];
            *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
          }
          iVar22 = iVar22 + 1;
          puVar20 = puVar20 + 0x10;
        } while (iVar22 < *(int *)(iVar14 + 0xb0));
      }
    }
    else {
      if (0 < *(int *)(iVar14 + 0xb0) + -2) {
        puVar20 = (undefined4 *)(iVar21 + 0x58);
        do {
          if (((uint)puVar20[-0xd] <= local_264) || (local_268 < (uint)puVar20[-0xd])) {
            puVar28 = (undefined4 *)(*(int *)(param_1 + 0x20) * 0x40 + iVar33);
            *puVar28 = puVar20[-0x16];
            puVar28[1] = puVar20[-0x15];
            puVar28[2] = puVar20[-0x14];
            puVar28[3] = puVar20[-0x13];
            puVar28[4] = puVar20[-0x12];
            puVar28[5] = puVar20[-0x11];
            puVar28[6] = puVar20[-0x10];
            puVar28[7] = puVar20[-0xf];
            puVar28[8] = puVar20[-0xe];
            puVar28[9] = puVar20[-0xd];
            puVar28[10] = puVar20[-0xc];
            puVar28[0xb] = puVar20[-0xb];
            puVar28[0xc] = puVar20[-10];
            puVar28[0xd] = puVar20[-9];
            *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
          }
          if (((uint)puVar20[3] <= local_264) || (local_268 < (uint)puVar20[3])) {
            puVar28 = (undefined4 *)(*(int *)(param_1 + 0x20) * 0x40 + iVar33);
            *puVar28 = puVar20[-6];
            puVar28[1] = puVar20[-5];
            puVar28[2] = puVar20[-4];
            puVar28[3] = puVar20[-3];
            puVar28[4] = puVar20[-2];
            puVar28[5] = puVar20[-1];
            puVar28[6] = *puVar20;
            puVar28[7] = puVar20[1];
            puVar28[8] = puVar20[2];
            puVar28[9] = puVar20[3];
            puVar28[10] = puVar20[4];
            puVar28[0xb] = puVar20[5];
            puVar28[0xc] = puVar20[6];
            puVar28[0xd] = puVar20[7];
            *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
          }
          iVar22 = iVar22 + 2;
          puVar20 = puVar20 + 0x20;
        } while (iVar22 < *(int *)(iVar14 + 0xb0) + -2);
      }
      if (iVar22 < *(int *)(iVar14 + 0xb0)) {
        puVar20 = (undefined4 *)(iVar22 * 0x40 + 0x18 + iVar21);
        do {
          if (((uint)puVar20[3] <= local_264) || (local_268 < (uint)puVar20[3])) {
            puVar28 = (undefined4 *)(*(int *)(param_1 + 0x20) * 0x40 + iVar33);
            *puVar28 = puVar20[-6];
            puVar28[1] = puVar20[-5];
            puVar28[2] = puVar20[-4];
            puVar28[3] = puVar20[-3];
            puVar28[4] = puVar20[-2];
            puVar28[5] = puVar20[-1];
            puVar28[6] = *puVar20;
            puVar28[7] = puVar20[1];
            puVar28[8] = puVar20[2];
            puVar28[9] = puVar20[3];
            puVar28[10] = puVar20[4];
            puVar28[0xb] = puVar20[5];
            puVar28[0xc] = puVar20[6];
            puVar28[0xd] = puVar20[7];
            *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
          }
          iVar22 = iVar22 + 1;
          puVar20 = puVar20 + 0x10;
        } while (iVar22 < *(int *)(iVar14 + 0xb0));
      }
    }
  }
  if (*(char *)(local_1e4 + 4) != '\0') {
    Skin_BlendVertexTransforms(param_3,param_1,param_2);
    param_1 = param_2;
  }
  if ((*(char *)(iVar13 + 0x10) != '\0') && ((char)param_4 != '\0')) {
    Mat4_MultiplyTransforms(param_3,param_1,*(undefined4 *)(iVar13 + 0x14));
  }
  return param_1;
}



// 004c9320  Stub_ReturnVoid2

/* AI name (high): empty void body, just returns */

void Stub_ReturnVoid2(void)

{
  return;
}



// 004c9330  Stub_Empty

/* AI name (med): Empty body */

void Stub_Empty(void)

{
  return;
}



// 004c9390  Str_AssignWide

/* AI name (high): wcsnlen, allocates and memcpy_s wide string */

void Str_AssignWide(wchar_t *param_1)

{
  size_t sVar1;
  undefined4 *in_ECX;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e32ab8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  *in_ECX = 0;
  if (param_1 != (wchar_t *)0x0) {
    sVar1 = wcsnlen(param_1,0x7fffffff);
    iVar2 = sVar1 + 1;
    std::bad_alloc::ctor_dtor(iVar2);
    *(undefined2 *)*in_ECX = 0;
    in_ECX[1] = iVar2;
    *(undefined1 *)(in_ECX + 2) = 1;
    memcpy_s((void *)*in_ECX,iVar2 * 2,param_1,iVar2 * 2);
  }
  ExceptionList = local_c;
  return;
}



// 004c9430  String_AssignCopy

/* AI name (high): duplicates C string into owned buffer */

void String_AssignCopy(char *param_1)

{
  size_t sVar1;
  undefined4 *in_ECX;
  rsize_t _DstSize;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e32ae8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  *in_ECX = 0;
  if (param_1 != (char *)0x0) {
    sVar1 = strnlen(param_1,0x7fffffff);
    _DstSize = sVar1 + 1;
    std::bad_alloc::ctor_dtor(_DstSize);
    *(undefined1 *)*in_ECX = 0;
    in_ECX[1] = _DstSize;
    *(undefined1 *)(in_ECX + 2) = 1;
    memcpy_s((void *)*in_ECX,_DstSize,param_1,_DstSize);
  }
  ExceptionList = local_c;
  return;
}



// 004c94c0  WStr_ConcatAssign

/* AI name (med): Allocates buffer, copies two wide strings into it */

void WStr_ConcatAssign(wchar_t *param_1,wchar_t *param_2)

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



// 004c95c0  Str_ConcatAlloc

/* AI guess (low): Unk_Alloc_004c95c0 - Allocation with bad_alloc check, no other evidence
   AI name (med): Allocates buffer and concatenates two strings */

void Str_ConcatAlloc(char *param_1,char *param_2)

{
  rsize_t _DstSize;
  size_t _MaxCount;
  int *in_ECX;
  size_t _MaxCount_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e32b48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  _MaxCount_00 = 0;
  local_4 = 0;
  *in_ECX = 0;
  if (param_1 == (char *)0x0) {
    _MaxCount = 0;
  }
  else {
    _MaxCount = strnlen(param_1,0x7fffffff);
  }
  if (param_2 != (char *)0x0) {
    _MaxCount_00 = strnlen(param_2,0x7fffffff);
  }
  _DstSize = _MaxCount + 1 + _MaxCount_00;
  std::bad_alloc::ctor_dtor(_DstSize);
  *(undefined1 *)*in_ECX = 0;
  in_ECX[1] = _DstSize;
  *(undefined1 *)(in_ECX + 2) = 1;
  if (param_1 != (char *)0x0) {
    memcpy_s((void *)*in_ECX,_DstSize,param_1,_MaxCount);
  }
  if (param_2 != (char *)0x0) {
    memcpy_s((void *)(*in_ECX + _MaxCount),_DstSize - _MaxCount,param_2,_MaxCount_00);
  }
  *(undefined1 *)(*in_ECX + _MaxCount_00 + _MaxCount) = 0;
  ExceptionList = local_c;
  return;
}



// 004c96a0  WString_Assign

/* AI name (med): Allocates and copies wide string with terminator */

void WString_Assign(wchar_t *param_1,undefined2 param_2)

{
  size_t sVar1;
  int *in_ECX;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e32b78;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  *in_ECX = 0;
  if (param_1 == (wchar_t *)0x0) {
    iVar2 = 2;
  }
  else {
    sVar1 = wcsnlen(param_1,0x7fffffff);
    iVar2 = sVar1 + 2;
  }
  std::bad_alloc::ctor_dtor(iVar2);
  *(undefined2 *)*in_ECX = 0;
  in_ECX[1] = iVar2;
  *(undefined1 *)(in_ECX + 2) = 1;
  if (param_1 != (wchar_t *)0x0) {
    memcpy_s((void *)*in_ECX,iVar2 * 2,param_1,iVar2 * 2 - 4);
  }
  *(undefined2 *)(*in_ECX + -4 + iVar2 * 2) = param_2;
  *(undefined2 *)(*in_ECX + -2 + iVar2 * 2) = 0;
  ExceptionList = local_c;
  return;
}



// 004c9760  CString_AssignWithSuffix

/* AI name (med): Allocates copy of string, appends suffix character */

void CString_AssignWithSuffix(char *param_1,undefined1 param_2)

{
  size_t sVar1;
  int *in_ECX;
  rsize_t _DstSize;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e32ba8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  *in_ECX = 0;
  if (param_1 == (char *)0x0) {
    _DstSize = 2;
  }
  else {
    sVar1 = strnlen(param_1,0x7fffffff);
    _DstSize = sVar1 + 2;
  }
  std::bad_alloc::ctor_dtor(_DstSize);
  *(undefined1 *)*in_ECX = 0;
  in_ECX[1] = _DstSize;
  *(undefined1 *)(in_ECX + 2) = 1;
  if (param_1 != (char *)0x0) {
    memcpy_s((void *)*in_ECX,_DstSize,param_1,_DstSize - 2);
  }
  *(undefined1 *)(*in_ECX + -2 + _DstSize) = param_2;
  *(undefined1 *)(*in_ECX + -1 + _DstSize) = 0;
  ExceptionList = local_c;
  return;
}



// 004c9810  WString_AssignLimited

/* AI name (med): Copies wide string with length limit */

void WString_AssignLimited(wchar_t *param_1,int param_2)

{
  rsize_t _DstSize;
  size_t sVar1;
  int *in_ECX;
  uint uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e32bd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  *in_ECX = 0;
  if (param_1 != (wchar_t *)0x0) {
    sVar1 = wcsnlen(param_1,0x7fffffff);
    uVar2 = sVar1 + 1;
    if (param_2 + 1U < sVar1 + 1) {
      uVar2 = param_2 + 1U;
    }
    std::bad_alloc::ctor_dtor(uVar2);
    *(undefined2 *)*in_ECX = 0;
    in_ECX[1] = uVar2;
    _DstSize = uVar2 * 2;
    *(undefined1 *)(in_ECX + 2) = 1;
    memcpy_s((void *)*in_ECX,_DstSize,param_1,_DstSize);
    *(undefined2 *)((_DstSize - 2) + *in_ECX) = 0;
  }
  ExceptionList = local_c;
  return;
}



// 004c98c0  String_AssignBounded

/* AI name (med): Copies C string up to limit into owned buffer */

void String_AssignBounded(char *param_1,int param_2)

{
  size_t sVar1;
  int *in_ECX;
  uint _DstSize;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e32c08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  *in_ECX = 0;
  if (param_1 != (char *)0x0) {
    sVar1 = strnlen(param_1,0x7fffffff);
    _DstSize = sVar1 + 1;
    if (param_2 + 1U < sVar1 + 1) {
      _DstSize = param_2 + 1U;
    }
    std::bad_alloc::ctor_dtor(_DstSize);
    *(undefined1 *)*in_ECX = 0;
    in_ECX[1] = _DstSize;
    *(undefined1 *)(in_ECX + 2) = 1;
    memcpy_s((void *)*in_ECX,_DstSize,param_1,_DstSize);
    *(undefined1 *)(*in_ECX + -1 + _DstSize) = 0;
  }
  ExceptionList = local_c;
  return;
}



// 004c99f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *in_ECX;
  uint uVar4;
  undefined **local_c [3];
  
  uVar2 = param_1 + 3U & 0xfffffffc;
  in_ECX[2] = uVar2;
  uVar4 = uVar2 * param_2 + 0x1007 & 0xfffff000;
  in_ECX[3] = (uVar2 * param_3 + 0x1007 & 0xfffff000) - 8;
  in_ECX[1] = uVar4 - 8;
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(uVar4,DAT_011e86dc);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f19b8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *in_ECX = (int)puVar3;
  *puVar3 = 0;
  *(int *)(*in_ECX + 4) = in_ECX[1];
  in_ECX[4] = *in_ECX + 8;
  in_ECX[5] = *in_ECX + 8;
  in_ECX[6] = 0;
  if (DAT_01277b74 == (int *)0x0) {
    in_ECX[8] = (int)in_ECX;
    in_ECX[7] = (int)in_ECX;
    DAT_01277b74 = in_ECX;
    return;
  }
  iVar1 = DAT_01277b74[8];
  in_ECX[7] = (int)DAT_01277b74;
  in_ECX[8] = iVar1;
  *(int **)(iVar1 + 0x1c) = in_ECX;
  DAT_01277b74[8] = (int)in_ECX;
  return;
}



// 004c9ad0  ListNode_Unlink

/* AI name (med): Unlinks node from global circular list */

void ListNode_Unlink(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  
  puVar4 = (undefined4 *)*in_ECX;
  while (puVar4 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar4;
    Mem_FreeOrRelease(puVar4,DAT_011e86d8);
    puVar4 = puVar1;
  }
  if ((DAT_01277b74 == in_ECX) && (DAT_01277b74 = (undefined4 *)in_ECX[7], DAT_01277b74 == in_ECX))
  {
    DAT_01277b74 = (undefined4 *)0x0;
    return;
  }
  iVar2 = in_ECX[7];
  iVar3 = in_ECX[8];
  *(int *)(iVar2 + 0x20) = iVar3;
  *(int *)(iVar3 + 0x1c) = iVar2;
  return;
}



// 004c9b30  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined **local_c [3];
  
  if ((uint)(*(int *)(in_ECX + 0x14) - *(int *)(in_ECX + 0x10)) <=
      (uint)(*(int *)(in_ECX + 4) - *(int *)(in_ECX + 8))) {
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14);
    return;
  }
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 0xc);
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -8;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(*(int *)(in_ECX + 0xc) + 8,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f19b8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  **(undefined4 **)(in_ECX + 0x10) = puVar1;
  *(undefined4 **)(in_ECX + 0x10) = puVar1;
  *puVar1 = 0;
  puVar1[1] = *(undefined4 *)(in_ECX + 0xc);
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 8;
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x10);
  return;
}



// 004c9bd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  void *_Dst;
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  size_t _Size;
  undefined4 *in_ECX;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint local_20;
  undefined4 *local_1c;
  undefined **local_c [3];
  
  piVar1 = (int *)in_ECX[6];
  local_20 = 0;
  if (piVar1 != (int *)0x0) {
    do {
      uVar6 = local_20;
      piVar1 = (int *)*piVar1;
      local_20 = uVar6 + 1;
    } while (piVar1 != (int *)0x0);
    if (local_20 != 0) {
      iVar2 = Mem_AllocWithTlsHeap(uVar6 + 2,DAT_011e86d8);
      if (iVar2 == 0) {
        std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f19b8,1);
        local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
      }
      puVar7 = (undefined4 *)in_ECX[6];
      *(undefined1 **)(iVar2 + local_20 * 4) = &DAT_ffb1ffb1;
      *(undefined4 **)(iVar2 + uVar6 * 4) = puVar7;
      for (puVar7 = (undefined4 *)*puVar7; puVar7 != (undefined4 *)0x0;
          puVar7 = (undefined4 *)*puVar7) {
        uVar6 = uVar6 - 1;
        puVar8 = *(undefined4 **)(iVar2 + 4 + uVar6 * 4);
        uVar3 = uVar6;
        while (puVar8 < puVar7) {
          *(undefined4 *)(iVar2 + uVar3 * 4) = *(undefined4 *)(iVar2 + 4 + uVar3 * 4);
          uVar3 = uVar3 + 1;
          puVar8 = *(undefined4 **)(iVar2 + 4 + uVar3 * 4);
        }
        *(undefined4 **)(iVar2 + uVar3 * 4) = puVar7;
      }
      local_1c = (undefined4 *)*in_ECX;
      puVar7 = (undefined4 *)*local_1c;
      if ((undefined4 *)*local_1c != (undefined4 *)0x0) {
        do {
          uVar3 = 0;
          uVar6 = local_20 - 1;
          do {
            uVar4 = uVar6 + uVar3 >> 1;
            puVar8 = *(undefined4 **)(iVar2 + uVar4 * 4);
            if (puVar8 == puVar7 + 2) {
              if (uVar3 <= uVar6) {
                _Dst = (void *)(iVar2 + uVar4 * 4);
                puVar8 = (undefined4 *)*puVar7;
                if (puVar8 == (undefined4 *)0x0) {
                  uVar6 = in_ECX[2];
                  uVar3 = in_ECX[5] - in_ECX[4];
                }
                else {
                  uVar6 = in_ECX[2];
                  uVar3 = puVar7[1];
                }
                uVar3 = uVar3 / uVar6;
                piVar1 = (int *)((int)_Dst + uVar3 * 4 + -4);
                if (((uint)((int)piVar1 - iVar2 >> 2) < local_20) &&
                   (*piVar1 == (uVar3 - 1) * uVar6 + 8 + (int)puVar7)) {
                  free(puVar7);
                  _Size = (local_20 * 4 - (int)(piVar1 + 1)) + iVar2;
                  local_20 = local_20 - uVar3;
                  if (_Size != 0) {
                    memmove(_Dst,piVar1 + 1,_Size);
                  }
                  goto LAB_004c9cba;
                }
              }
              break;
            }
            if (puVar7 + 2 < puVar8) {
              uVar6 = uVar4 - 1;
            }
            else {
              uVar3 = uVar4 + 1;
            }
          } while (uVar3 <= uVar6);
          *local_1c = puVar7;
          puVar8 = (undefined4 *)*puVar7;
          local_1c = puVar7;
LAB_004c9cba:
          puVar7 = puVar8;
        } while (puVar8 != (undefined4 *)0x0);
      }
      uVar5 = 0;
      uVar6 = 0;
      if (local_20 != 0) {
        do {
          **(undefined4 **)(iVar2 + uVar6 * 4) = uVar5;
          uVar5 = *(undefined4 *)(iVar2 + uVar6 * 4);
          uVar6 = uVar6 + 1;
        } while (uVar6 < local_20);
      }
      in_ECX[6] = uVar5;
      Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      puVar7 = local_1c + 2;
      *local_1c = 0;
      if ((undefined4 *)in_ECX[4] != puVar7) {
        iVar2 = local_1c[1];
        in_ECX[1] = iVar2;
        in_ECX[4] = puVar7;
        in_ECX[5] = iVar2 + (int)puVar7;
      }
    }
  }
  return;
}



// 004c9dc0  Pool_PopFreeNode_004c9dc0

/* AI name (med): pops head of free list, throws on empty */

void Pool_PopFreeNode_004c9dc0(void)

{
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 0x18) == (undefined4 *)0x0) {
    std::bad_alloc::ctor_dtor();
    return;
  }
  *(undefined4 *)(in_ECX + 0x18) = **(undefined4 **)(in_ECX + 0x18);
  return;
}



// 004c9de0  IntrusiveList_PushFront

/* AI name (high): links node at head of intrusive list */

void IntrusiveList_PushFront(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 **)(in_ECX + 0x18) = param_1;
  return;
}



// 004c9e10  Adept::FryDeathRowTask::ctor_dtor

FryDeathRowTask * __thiscall Adept::FryDeathRowTask::ctor_dtor(FryDeathRowTask *this)

{
  NoOp_Stub();
  *(undefined ***)this = vftable;
  return this;
}



// 004c9e40  Adept::RoutePacketsTask::ctor_dtor

RoutePacketsTask * __thiscall Adept::RoutePacketsTask::ctor_dtor(RoutePacketsTask *this)

{
  NoOp_Stub();
  *(undefined ***)this = vftable;
  return this;
}



// 004c9e70  Adept::ManageTextureCacheTask::ctor_dtor

ManageTextureCacheTask * __thiscall
Adept::ManageTextureCacheTask::ctor_dtor(ManageTextureCacheTask *this)

{
  NoOp_Stub();
  *(undefined ***)this = vftable;
  return this;
}



// 004c9ea0  Adept::ProcessAudioTask::ctor_dtor

ProcessAudioTask * __thiscall Adept::ProcessAudioTask::ctor_dtor(ProcessAudioTask *this)

{
  NoOp_Stub();
  *(undefined ***)this = vftable;
  return this;
}



// 004c9ed0  Adept::ProcessVoiceTask::ctor_dtor

ProcessVoiceTask * __thiscall Adept::ProcessVoiceTask::ctor_dtor(ProcessVoiceTask *this)

{
  NoOp_Stub();
  *(undefined ***)this = vftable;
  return this;
}



// 004c9f80  Struct_EqualsOptionalBlocks

/* AI name (med): field-by-field equality with optional sub-blocks */

undefined4 Struct_EqualsOptionalBlocks(int *param_1)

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



// 004ca030  Key_CompareNotEqual

/* AI name (med): field-by-field compare of 16-field key */

undefined4 Key_CompareNotEqual(int *param_1)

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
    return 0;
  }
  return 1;
}



// 004ca0e0  Global_ReleaseSingleton_01277ba0

/* AI name (med): calls vtable slot 0 on global, clears pointer */

void Global_ReleaseSingleton_01277ba0(void)

{
  if (DAT_01277ba0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277ba0)(1);
  }
  DAT_01277ba0 = (undefined4 *)0x0;
  return;
}



// 004ca110  Adept::Application::vf01

void __thiscall
Adept::Application::vf01(Application *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01277ba0);
  Receiver::vf01((Receiver *)this,param_2,uVar1,param_4);
  return;
}



// 004ca140  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 004ca150  Adept::Application::vf18

void __thiscall Adept::Application::vf18(Application *this)

{
  this[0x24] = (Application)0x0;
  return;
}



// 004ca160  Adept::Application::vf19

void __thiscall Adept::Application::vf19(Application *this)

{
  (**(code **)(*(int *)this + 0x6c))();
  (**(code **)(*(int *)this + 0xb4))(0);
  (**(code **)(*(int *)this + 0xb8))();
  if (*(undefined4 **)(this + 0xe4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0xe4))(1);
  }
  *(undefined4 *)(this + 0xe4) = 0;
  return;
}



// 004ca1b0  Adept::Application::vf1A

void __thiscall Adept::Application::vf1A(void)

{
  return;
}



// 004ca1c0  Adept::Application::vf1B

void __thiscall Adept::Application::vf1B(void)

{
  return;
}



// 004ca1d0  Adept::Application::vf20

void __thiscall Adept::Application::vf20(void)

{
  return;
}



// 004ca1e0  Adept::Application::vf21

void __thiscall Adept::Application::vf21(void)

{
  return;
}



// 004ca220  Adept::Application::vf13

void __thiscall Adept::Application::vf13(Application *this)

{
  if (DAT_0153b258 == 0) {
    if (*(int *)(this + 0x1c) == 0) {
      if (DAT_01279030 != 0) {
        Audio_PauseAllSounds();
      }
      Timer_UpdateElapsed();
    }
    *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + 1;
  }
  return;
}



// 004ca260  Adept::Application::vf14

void __thiscall Adept::Application::vf14(Application *this)

{
  if (DAT_0153b258 == 0) {
    this = this + 0x1c;
    *(int *)this = *(int *)this + -1;
    if (*(int *)this == 0) {
      if (DAT_01279030 != 0) {
        Audio_ResumeAll();
      }
                    /* WARNING: Could not recover jumptable at 0x004ca289. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*DAT_0126deec + 4))();
      return;
    }
  }
  return;
}



// 004ca290  w_InterlockedCompareExchange

void w_InterlockedCompareExchange(uint param_1)

{
  uint Comperand;
  uint uVar1;
  int in_ECX;
  
  do {
    Comperand = *(uint *)(in_ECX + 0xdc);
    uVar1 = InterlockedCompareExchange((LONG *)(in_ECX + 0xdc),Comperand | param_1,Comperand);
  } while (uVar1 != Comperand);
  return;
}



// 004ca2c0  w_InterlockedCompareExchange

void w_InterlockedCompareExchange(uint param_1)

{
  uint Comperand;
  uint uVar1;
  int in_ECX;
  
  do {
    Comperand = *(uint *)(in_ECX + 0xdc);
    uVar1 = InterlockedCompareExchange((LONG *)(in_ECX + 0xdc),~param_1 & Comperand,Comperand);
  } while (uVar1 != Comperand);
  return;
}



// 004ca350  Obj_CallVtbl30Member

/* AI name (med): Virtual call slot 0x30 on member object */

void Obj_CallVtbl30Member(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x004ca360. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xd4) + 0x30))();
  return;
}



// 004ca370  Adept::Application::vf31

void __thiscall Adept::Application::vf31(void)

{
  return;
}



// 004ca380  Adept::Application::vf32

void __thiscall Adept::Application::vf32(void)

{
                    /* WARNING: Could not recover jumptable at 0x004ca38b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_01279680 + 0x24))();
  return;
}



// 004ca390  Adept::Application::vf33

void __thiscall Adept::Application::vf33(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = Stub_ReturnZero_004811e0(0xf1e960);
  if (iVar2 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 004ca450  Adept::ReceiverMessage::vf00

void __thiscall Adept::ReceiverMessage::vf00(ReceiverMessage *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined **local_c [3];
  
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f19c0,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  uVar1 = *(undefined4 *)(this + 0xc);
  uVar2 = *(undefined4 *)(this + 8);
  puVar3[1] = *(undefined4 *)(this + 4);
  *puVar3 = vftable;
  puVar3[2] = uVar2;
  puVar3[3] = uVar1;
  return;
}



// 004ca530  Adept::ReceiverDataMessageOf<int>::vf00

void __thiscall Adept::ReceiverDataMessageOf<int>::vf00(ReceiverDataMessageOf<int> *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined **local_c [3];
  
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(0x14,DAT_011e86d8);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f19c0,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  uVar1 = *(undefined4 *)(this + 8);
  uVar2 = *(undefined4 *)(this + 0xc);
  puVar3[1] = *(undefined4 *)(this + 4);
  puVar3[2] = uVar1;
  puVar3[3] = uVar2;
  *puVar3 = vftable;
  puVar3[4] = *(undefined4 *)(this + 0x10);
  return;
}



// 004ca5a0  Adept::FryDeathRowTask::vf00

FryDeathRowTask * __thiscall Adept::FryDeathRowTask::vf00(FryDeathRowTask *this,byte param_2)

{
  *(undefined ***)this = vftable;
  ::Stub_Empty();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004ca5d0  Adept::RoutePacketsTask::vf00

RoutePacketsTask * __thiscall Adept::RoutePacketsTask::vf00(RoutePacketsTask *this,byte param_2)

{
  *(undefined ***)this = vftable;
  ::Stub_Empty();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004ca600  Adept::ManageTextureCacheTask::vf00

ManageTextureCacheTask * __thiscall
Adept::ManageTextureCacheTask::vf00(ManageTextureCacheTask *this,byte param_2)

{
  *(undefined ***)this = vftable;
  ::Stub_Empty();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004ca630  Adept::ProcessAudioTask::vf00

ProcessAudioTask * __thiscall Adept::ProcessAudioTask::vf00(ProcessAudioTask *this,byte param_2)

{
  *(undefined ***)this = vftable;
  ::Stub_Empty();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004ca660  Adept::ProcessVoiceTask::vf00

ProcessVoiceTask * __thiscall Adept::ProcessVoiceTask::vf00(ProcessVoiceTask *this,byte param_2)

{
  *(undefined ***)this = vftable;
  ::Stub_Empty();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004ca690  Adept::Application::vf16

void __thiscall Adept::Application::vf16(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(4,DAT_01278cc4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f19c0,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  NoOp_Stub();
  *puVar1 = FryDeathRowTask::vftable;
  Tree_InsertKey(puVar1);
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(4,DAT_01278cc4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f19c0,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  NoOp_Stub();
  *puVar1 = ProcessVoiceTask::vftable;
  Tree_InsertKey(puVar1);
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(4,DAT_01278cc4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f19c0,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  NoOp_Stub();
  *puVar1 = RoutePacketsTask::vftable;
  Tree_InsertKey(puVar1);
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(4,DAT_01278cc4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f19c0,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  NoOp_Stub();
  *puVar1 = ManageTextureCacheTask::vftable;
  Tree_InsertKey(puVar1);
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(4,DAT_01278cc4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f19c0,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  NoOp_Stub();
  *puVar1 = ProcessAudioTask::vftable;
  Tree_InsertKey(puVar1);
  return;
}



// 004ca8f0  Adept::ReceiverDataMessageOf<int>::ctor_dtor

void __thiscall Adept::ReceiverDataMessageOf<int>::ctor_dtor(ReceiverDataMessageOf<int> *this)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 1;
  local_4 = 1;
  local_10 = 4;
  local_8 = 0;
  local_14 = vftable;
  (**(code **)(*(int *)this + 0x38))(&local_14);
  return;
}



// 004ca930  Adept::ReceiverDataMessageOf<int>::ctor_dtor

void __thiscall Adept::ReceiverDataMessageOf<int>::ctor_dtor(ReceiverDataMessageOf<int> *this)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = 4;
  local_c = 1;
  local_8 = 0;
  local_14 = vftable;
  local_4 = 0xffffffff;
  (**(code **)(*(int *)this + 0x38))(&local_14);
  return;
}



// 004ca970  Adept::Application::vf2D

void __thiscall Adept::Application::vf2D(Application *this,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar3 = DAT_01277c10;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32c3e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  bVar4 = DAT_01277c10 == (int *)0x0;
  *(undefined4 *)(this + 0xd8) = param_2;
  if (bVar4) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_01277c10 == (int *)0x0) {
      if ((DAT_01277c0c & 1) == 0) {
        DAT_01277c0c = DAT_01277c0c | 1;
        local_4 = 0;
        LockFreeList_Push(1,"applicationstate");
        local_4 = 0xffffffff;
      }
      DAT_01277c10 = &DAT_01277c00;
    }
    piVar3 = DAT_01277c10;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"RequestApplicationState %d",param_2);
  }
  ExceptionList = local_c;
  return;
}



// 004caa40  Adept::Application::vf2E

void __thiscall Adept::Application::vf2E(Application *this)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32c6e;
  local_c = ExceptionList;
  if (*(int *)(this + 0xd8) == *(int *)(this + 0xd4)) {
    return;
  }
  piVar3 = DAT_01277c24;
  ExceptionList = &local_c;
  if (DAT_01277c24 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    if (DAT_01277c24 == (int *)0x0) {
      if ((DAT_01277c20 & 1) == 0) {
        DAT_01277c20 = DAT_01277c20 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"applicationstate");
        local_4 = 0xffffffff;
      }
      DAT_01277c24 = &DAT_01277c14;
    }
    piVar3 = DAT_01277c24;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"SetApplicationState %d",*(undefined4 *)(this + 0xd8));
  }
  iVar4 = DAT_0127907c;
  iVar1 = *(int *)(this + 0xd8);
  if ((DAT_0127907c == 0) || (*(char *)(DAT_0127907c + 0x1c) == '\0')) {
    iVar4 = 0;
  }
  else {
    *(undefined1 *)(DAT_0127907c + 0x1c) = 0;
  }
  if (((*(int *)(this + 0xd4) == 0) ||
      (cVar2 = (**(code **)(*(int *)(this + 0xd4) + 0x10))(*(undefined4 *)(this + 0xd8)),
      cVar2 != '\0')) && (iVar1 != 0)) {
    if (*(undefined4 **)(this + 0xd8) != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)(this + 0xd8))(*(undefined4 *)(this + 0xd4));
    }
    *(undefined4 *)(this + 0xd4) = *(undefined4 *)(this + 0xd8);
  }
  if (iVar4 != 0) {
    *(undefined1 *)(iVar4 + 0x1d) = 1;
    *(undefined1 *)(iVar4 + 0x1c) = 1;
  }
  ExceptionList = local_c;
  return;
}



// 004cab90  Adept::Application::vf17

void __thiscall Adept::Application::vf17(Application *this)

{
  LPVOID pvVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  (**(code **)(*(int *)(this + 0xd4) + 0x20))();
  pvVar1 = TlsGetValue(DAT_01268dec);
  uStack_10 = 0;
  uStack_c = 0x3f400000;
  uStack_8 = 0x3f400000;
  uStack_4 = 0x3f800000;
  Queue_WaitUntilDrained(pvVar1,0xffffffff,&uStack_10);
  return;
}



// 004cac00  Timer_AccumulateAndTrigger

/* AI guess (low): Timer_AccumulateAndTrigger - Updates accumulator, calls callback past 1.5
   AI name (med): Updates accumulator, calls reset past threshold 1.5 */

void Timer_AccumulateAndTrigger(undefined4 param_1)

{
  float unaff_retaddr;
  
  (**(code **)(*DAT_01279680 + 0x38))(param_1);
  Notify_DispatchById();
  if (1.5 < DAT_01277c28) {
    Netlib_ResetUserState();
    return;
  }
  DAT_01277c28 = DAT_01277c28 + unaff_retaddr;
  return;
}



// 004cac60  Counter_LeaveFlagged

/* AI name (med): atomically sets then clears flag bit, decrements global counter */

void Counter_LeaveFlagged(void)

{
  uint *Destination;
  uint uVar1;
  uint uVar2;
  int in_ECX;
  
  Destination = (uint *)(in_ECX + 0xdc);
  do {
    uVar1 = *Destination;
    uVar2 = InterlockedCompareExchange((LONG *)Destination,uVar1 | 8,uVar1);
  } while (uVar2 != uVar1);
  if (*(uint *)(DAT_01279fd8 + 0x2d0) < 4) {
    (**(code **)(*DAT_01279074 + 0x4c))();
  }
  do {
    uVar1 = *Destination;
    uVar2 = InterlockedCompareExchange((LONG *)Destination,uVar1 & 0xfffffff7,uVar1);
  } while (uVar2 != uVar1);
  InterlockedDecrement(&DAT_0126b688);
  return;
}



// 004cacc0  Flags_NotifyWithBit10

/* AI name (med): atomic set/clear bit 0x10 around virtual notify call */

void Flags_NotifyWithBit10(void)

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



// 004cad20  Obj_PulseFlag0x40

/* AI name (med): Interlocked set then clear of bit 0x40 at +0xDC */

void Obj_PulseFlag0x40(void)

{
  uint *Destination;
  uint uVar1;
  uint uVar2;
  int in_ECX;
  
  Destination = (uint *)(in_ECX + 0xdc);
  do {
    uVar1 = *Destination;
    uVar2 = InterlockedCompareExchange((LONG *)Destination,uVar1 | 0x40,uVar1);
  } while (uVar2 != uVar1);
  if (*(uint *)(DAT_01279fd8 + 0x2d0) < 4) {
    (**(code **)(*DAT_01279074 + 0x50))();
  }
  do {
    uVar1 = *Destination;
    uVar2 = InterlockedCompareExchange((LONG *)Destination,uVar1 & 0xffffffbf,uVar1);
  } while (uVar2 != uVar1);
  return;
}



// 004cad80  Class_RunWithFlagSet

/* AI name (med): sets flag bit, calls vtable, clears it */

void Class_RunWithFlagSet(undefined4 param_1)

{
  uint *Destination;
  uint uVar1;
  uint uVar2;
  int in_ECX;
  
  Destination = (uint *)(in_ECX + 0xdc);
  do {
    uVar1 = *Destination;
    uVar2 = InterlockedCompareExchange((LONG *)Destination,uVar1 | 0x80,uVar1);
  } while (uVar2 != uVar1);
  (**(code **)(*DAT_01279074 + 0x3c))(param_1);
  do {
    uVar1 = *Destination;
    uVar2 = InterlockedCompareExchange((LONG *)Destination,uVar1 & 0xffffff7f,uVar1);
  } while (uVar2 != uVar1);
  return;
}



// 004cadd0  Obj_GetFieldByIndexAC

/* AI guess (low): Getter_Field0xAc - Returns field at offset 0xAC or 0xB0
   AI guess (low): Obj_GetFieldByIndexAC - Returns field 0xAC, 0xB0 or 0xB4 by index
   AI name (med): returns field 0xAC, 0xB0 or 0xB4 by index */

undefined4 Obj_GetFieldByIndexAC(int *param_1)

{
  int in_ECX;
  
  if (*param_1 == 0) {
    return *(undefined4 *)(in_ECX + 0xac);
  }
  if (*param_1 == 1) {
    return *(undefined4 *)(in_ECX + 0xb0);
  }
  return *(undefined4 *)(in_ECX + 0xb4);
}



// 004cae70  Table_LookupByKey16

/* AI name (med): lookup by low 16 bits with check */

undefined4 Table_LookupByKey16(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004caf30  HandleTable_Lookup

/* AI name (med): handle table lookup by 16-bit index */

undefined4 HandleTable_Lookup(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004caf90  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 004cb050  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32cb4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  DAT_01277b7c = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f19c0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"Adept::Application");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01277ba0 = ctor_dtor(local_24,DAT_01279084,8,0x13,0,&DAT_00f1e920,0,3,&DAT_010f19c4);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004cb150  Obj_ReleaseField8

/* AI name (med): Frees pointer at offset 8 if set */

void Obj_ReleaseField8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 004cb170  Adept::Application::vf15

void __thiscall Adept::Application::vf15(Application *this,int param_2)

{
  uint uVar1;
  int iVar2;
  BackgroundTasks *pBVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 unaff_retaddr;
  Application *pAVar7;
  undefined1 auStack_22 [6];
  undefined **local_1c [2];
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32cd8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_22 + -0x12);
  ExceptionList = &local_c;
  local_1c[0] = (undefined **)&DAT_01277ba4;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  piVar6 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x28) & 0xffff) * 2];
  local_4 = 0;
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x28) & 0xffff) * 2] != *(int *)(this + 0x28)) {
    piVar6 = (int *)0x0;
  }
  iVar5 = *piVar6;
  iVar2 = (**(code **)(iVar5 + 0x90))(uVar1);
  (**(code **)(iVar5 + 0x8c))(iVar2 + 4);
  pAVar7 = this + 0x40;
  iVar5 = 0;
  do {
    iVar2 = *(int *)(param_2 + iVar5 * 4);
    if (iVar2 == 0) {
      *(undefined4 *)pAVar7 = 0;
    }
    else {
      *(undefined4 *)pAVar7 = *(undefined4 *)(iVar2 + 4);
    }
    (**(code **)(*piVar6 + 0x38))(*(undefined4 *)(param_2 + iVar5 * 4));
    (**(code **)(**(int **)(param_2 + iVar5 * 4) + 0x8c))(piVar6);
    pAVar7 = pAVar7 + 4;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  puStack_8 = (undefined1 *)0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  pBVar3 = (BackgroundTasks *)Mem_AllocWithTlsHeap(0x10,DAT_01278cc4);
  if (pBVar3 == (BackgroundTasks *)0x0) {
    std::exception::exception((exception *)local_1c,&PTR_s_bad_allocation_010f19c0,1);
    local_1c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_1c,(ThrowInfo *)&DAT_01050758);
  }
  uVar4 = BackgroundTasks::ctor_dtor(pBVar3);
  *(undefined4 *)(this + 0xe4) = uVar4;
  (**(code **)(*(int *)this + 0x58))();
  (**(code **)(*(int *)this + 0xb4))(unaff_retaddr);
  (**(code **)(*(int *)this + 0xb8))();
  ExceptionList = pvStack_14;
  return;
}



// 004cb3f0  Adept::Application::ctor_dtor

Application * __thiscall Adept::Application::ctor_dtor(Application *this,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  Application *pAVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32d34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Receiver::ctor_dtor((Receiver *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  pAVar3 = this + 0x50;
  local_4 = 1;
  *(undefined4 *)pAVar3 = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  std::bad_alloc::ctor_dtor(0x40000);
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 200) = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  local_4._0_1_ = 4;
  iVar1 = Elemental::Root::ctor_dtor();
  if (iVar1 == 0) {
    *(undefined4 *)(this + 0x28) = 0;
  }
  else {
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(iVar1 + 4);
  }
  local_4 = CONCAT31(local_4._1_3_,3);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  iVar1 = 4;
  do {
    iVar2 = Elemental::Canvas::ctor_dtor();
    if (iVar2 == 0) {
      *(undefined4 *)pAVar3 = 0;
    }
    else {
      *(undefined4 *)pAVar3 = *(undefined4 *)(iVar2 + 4);
    }
    pAVar3 = pAVar3 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = Elemental::Canvas::ctor_dtor();
  if (iVar1 == 0) {
    *(undefined4 *)(this + 0x3c) = 0;
  }
  else {
    *(undefined4 *)(this + 0x3c) = *(undefined4 *)(iVar1 + 4);
  }
  DAT_01277b7c = this;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x25] = (Application)0x0;
  *(undefined4 *)(this + 0xdc) = 0;
  this[100] = (Application)0x0;
  this[0x65] = (Application)0x0;
  *(undefined4 *)(this + 0x68) = 0;
  this[0x6c] = (Application)0x0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined8 *)(this + 0x9c) = 0;
  *(undefined2 *)(this + 0xa4) = 0;
  this[0xa6] = (Application)0x0;
  *(undefined4 *)(this + 0xac) = 6;
  *(undefined4 *)(this + 0xb0) = 6;
  *(undefined4 *)(this + 0xb4) = 6;
  this[0xcc] = (Application)0x0;
  *(undefined4 *)(this + 0xd0) = 0x3f800000;
  *(undefined4 *)(this + 0x60) = 1;
  this[0xe0] = (Application)0x0;
  this[0xc4] = (Application)0x0;
  this[0xc5] = (Application)0x0;
  ExceptionList = local_c;
  return this;
}



// 004cb5b0  Adept::Application::vf0E

void __thiscall Adept::Application::vf0E(Application *this)

{
                    /* WARNING: Could not recover jumptable at 0x004cb5b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x48))();
  return;
}



// 004cb5c0  Adept::Application::vf1C

void __thiscall Adept::Application::vf1C(void)

{
  return;
}



// 004cb5d0  Adept::Application::vf1D

void __thiscall Adept::Application::vf1D(Application *this)

{
  this[0x24] = (Application)0x1;
  return;
}



// 004cb5e0  Adept::Application::vf1E

void __thiscall Adept::Application::vf1E(void)

{
  return;
}



// 004cb5f0  Adept::Application::vf1F

undefined4 __thiscall Adept::Application::vf1F(void)

{
  return 0;
}



// 004cb600  Adept::Application::vf22

void __thiscall Adept::Application::vf22(void)

{
  return;
}



// 004cb610  Adept::Application::vf23

float10 __thiscall Adept::Application::vf23(void)

{
  return (float10)0;
}



// 004cb620  Adept::Application::vf26

void __thiscall Adept::Application::vf26(void)

{
  return;
}



// 004cb630  Adept::Application::vf27

void __thiscall Adept::Application::vf27(void)

{
  return;
}



// 004cb640  Adept::Application::vf28

void __thiscall Adept::Application::vf28(void)

{
  return;
}



// 004cb650  Adept::Application::vf29

void __thiscall Adept::Application::vf29(void)

{
  return;
}



// 004cb660  Adept::Application::vf2A

void __thiscall Adept::Application::vf2A(void)

{
  return;
}



// 004cb670  Adept::Application::vf2B

undefined4 __thiscall Adept::Application::vf2B(void)

{
  return 0;
}



// 004cb680  Adept::Application::vf2C

undefined1 __thiscall Adept::Application::vf2C(void)

{
  return 0;
}



// 004cb690  Adept::Application::vf2F

void __thiscall Adept::Application::vf2F(void)

{
  return;
}



// 004cb6a0  Adept::Application::vf30

void __thiscall Adept::Application::vf30(void)

{
  return;
}



// 004cb6b0  Adept::Application::vf34

undefined4 __thiscall Adept::Application::vf34(void)

{
  return 1;
}



// 004cb6c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  TestNode *pTVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  LONG LVar5;
  undefined4 *in_ECX;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  undefined1 auStackY_c4 [128];
  undefined **appuStack_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e32d84;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_c4 + 0x8c);
  ExceptionList = &local_c;
  *in_ECX = Adept::Application::vftable;
  local_4 = 3;
  if (DAT_012790c4 != (int *)0x0) {
    (**(code **)(*DAT_012790c4 + 0x1c))(uVar3);
  }
  if (((&g_HandleTable_check)[(in_ECX[0x2e] & 0xffff) * 2] == in_ECX[0x2e]) &&
     ((int *)(&g_HandleTable)[(in_ECX[0x2e] & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[(in_ECX[0x2e] & 0xffff) * 2] + 0x1c))();
  }
  if (((&g_HandleTable_check)[(in_ECX[0x2f] & 0xffff) * 2] == in_ECX[0x2f]) &&
     ((int *)(&g_HandleTable)[(in_ECX[0x2f] & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[(in_ECX[0x2f] & 0xffff) * 2] + 0x1c))();
  }
  if (((&g_HandleTable_check)[(in_ECX[0x30] & 0xffff) * 2] == in_ECX[0x30]) &&
     ((int *)(&g_HandleTable)[(in_ECX[0x30] & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[(in_ECX[0x30] & 0xffff) * 2] + 0x1c))();
  }
  in_ECX[0x35] = 0;
  DAT_01277b7c = 0;
  if (0 < (int)in_ECX[0xb]) {
    iVar7 = 0;
    do {
      (**(code **)(**(int **)(in_ECX[0xd] + iVar7 * 4) + 0x1c))();
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)in_ECX[0xb]);
  }
  if ((int)in_ECX[0xc] < 0) {
    in_ECX[0xc] = 0;
  }
  if ((int)in_ECX[0xe] < 0) {
    uVar3 = in_ECX[0xc];
    iVar7 = in_ECX[0xb];
    if (uVar3 != in_ECX[0xe]) {
      if ((int)uVar3 < 1) {
        Mem_FreeOrRelease(in_ECX[0xd],DAT_011e86d8);
        in_ECX[0xd] = 0;
      }
      else {
        iVar4 = Mem_AllocWithTlsHeap
                          ((uint)((ulonglong)uVar3 * 4) |
                           -(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0),DAT_011e86e0);
        if (iVar4 == 0) {
          std::exception::exception((exception *)appuStack_18,&PTR_s_bad_allocation_010f19c0,1);
          appuStack_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(appuStack_18,(ThrowInfo *)&DAT_01050758);
        }
        if (in_ECX[0xd] != 0) {
          iVar2 = in_ECX[0xe];
          if (iVar7 < (int)in_ECX[0xe]) {
            iVar2 = iVar7;
          }
          for (; iVar2 != 0; iVar2 = iVar2 + -1) {
            *(undefined4 *)(iVar4 + (iVar2 + -1) * 4) =
                 *(undefined4 *)(in_ECX[0xd] + -4 + iVar2 * 4);
          }
          Mem_FreeOrRelease(in_ECX[0xd],DAT_011e86d8);
        }
        in_ECX[0xd] = iVar4;
      }
      in_ECX[0xe] = uVar3;
    }
  }
  in_ECX[0xb] = 0;
  piVar6 = (int *)(&g_HandleTable)[(in_ECX[0xf] & 0xffff) * 2];
  if ((&g_HandleTable_check)[(in_ECX[0xf] & 0xffff) * 2] != in_ECX[0xf]) {
    piVar6 = (int *)0x0;
  }
  (**(code **)(*piVar6 + 0x1c))();
  puVar8 = in_ECX + 0x14;
  iVar7 = 4;
  do {
    piVar6 = (int *)(&g_HandleTable)[(*puVar8 & 0xffff) * 2];
    if ((&g_HandleTable_check)[(*puVar8 & 0xffff) * 2] != *puVar8) {
      piVar6 = (int *)0x0;
    }
    (**(code **)(*piVar6 + 0x1c))();
    puVar8 = puVar8 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  piVar6 = (int *)(&g_HandleTable)[(in_ECX[10] & 0xffff) * 2];
  local_4._0_1_ = 4;
  if ((&g_HandleTable_check)[(in_ECX[10] & 0xffff) * 2] != in_ECX[10]) {
    piVar6 = (int *)0x0;
  }
  (**(code **)(*piVar6 + 0x1c))();
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  pTVar1 = (TestNode *)(&g_HandleTable)[(in_ECX[0x32] & 0xffff) * 2];
  local_4._0_1_ = 2;
  if ((((&g_HandleTable_check)[(in_ECX[0x32] & 0xffff) * 2] == in_ECX[0x32]) &&
      (pTVar1 != (TestNode *)0x0)) &&
     (LVar5 = InterlockedDecrement((LONG *)(pTVar1 + 0xc)), LVar5 == 0)) {
    TestNode::vf07(pTVar1);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  IO::DynamicStream::ctor_dtor((DynamicStream *)(in_ECX + 0x1e));
  if (in_ECX[0xd] != 0) {
    Mem_FreeOrRelease(in_ECX[0xd],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Adept::Receiver::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 004cba80  Adept::Application::vf25

void __thiscall Adept::Application::vf25(Application *this)

{
  TestNode *pTVar1;
  LONG LVar2;
  
  pTVar1 = (TestNode *)(&g_HandleTable)[(*(uint *)(this + 200) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 200) & 0xffff) * 2] != *(int *)(this + 200)) {
    *(undefined4 *)(this + 200) = 0;
    return;
  }
  if ((pTVar1 != (TestNode *)0x0) &&
     (LVar2 = InterlockedDecrement((LONG *)(pTVar1 + 0xc)), LVar2 == 0)) {
    TestNode::vf07(pTVar1);
  }
  *(undefined4 *)(this + 200) = 0;
  return;
}



// 004cbb00  Adept::Application::vf00

Application * __thiscall Adept::Application::vf00(Application *this,byte param_2)

{
  std::bad_alloc::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004cbb30  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(ParamErrorBase *this)

{
  ParamErrorBase *pPVar1;
  char cVar2;
  undefined1 auStack_6632 [2];
  undefined **ppuStack_6628;
  void *pvStack_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e32dab;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&ppuStack_6628;
  ExceptionList = &local_c;
  cVar2 = (**(code **)(*DAT_012790c4 + 0x78))();
  if (cVar2 == '\0') {
    if (60.0 < *(double *)(DAT_0126deec + 0xc) - *(double *)(this + 0x70)) {
      this[100] = (ParamErrorBase)0x0;
    }
  }
  else {
    this[*(int *)(this + 0xa8) + 0x9c] = (ParamErrorBase)0x1;
    ctor_dtor((ParamErrorBase *)&ppuStack_6628);
    uStack_4 = 0;
    (**(code **)(*(int *)this + 0x80))();
    SetLastError(0);
    *(undefined1 *)(DAT_0126de9c + 0x20) = 1;
    pPVar1 = this + 0x78;
    (**(code **)(*(int *)(this + 0x78) + 0xc))();
    *(undefined4 *)(this + 0x7c) = 0xffffffec;
    (**(code **)(*DAT_0126deec + 0xc))();
    (**(code **)(*DAT_012799ac + 0x98))(pPVar1);
    (**(code **)(*DAT_012790c4 + 0x130))(pPVar1,auStack_6632 + -6);
    (**(code **)(*DAT_0127905c + 0x58))(pPVar1,auStack_6632 + -0xe);
    *(undefined1 *)(DAT_0126de9c + 0x20) = 0;
    this[100] = (ParamErrorBase)0x0;
    this[0x6c] = (ParamErrorBase)0x1;
    uStack_4 = 0xffffffff;
    ppuStack_6628 = vftable;
    if (pvStack_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
      Mem_FreeOrRelease();
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&ppuStack_6628);
  return;
}



// 004cbcc0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(ParamErrorBase *this)

{
  ParamErrorBase *pPVar1;
  int iVar2;
  undefined1 auStack_6632 [2];
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32deb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6628;
  ExceptionList = &local_c;
  ctor_dtor((ParamErrorBase *)&local_6628);
  iVar2 = *(int *)(this + 0x68);
  local_4 = 0;
  if (iVar2 == 0) {
    (**(code **)(*DAT_012799ac + 0x9c))();
    (**(code **)(*DAT_012790c4 + 0x134))();
    (**(code **)(*DAT_0127905c + 0x60))();
    *(undefined4 *)(this + 0x68) = 1;
  }
  else if (iVar2 == 1) {
    *(undefined1 *)(DAT_0126de9c + 0x20) = 1;
    pPVar1 = this + 0x78;
    (**(code **)(*(int *)(this + 0x78) + 0xc))();
    *(undefined4 *)(this + 0x7c) = 0xffffffec;
    (**(code **)(*DAT_0126deec + 8))();
    (**(code **)(*DAT_012799ac + 0xa0))(pPVar1);
    (**(code **)(*DAT_012790c4 + 0x138))(pPVar1,auStack_6632 + -6);
    (**(code **)(*DAT_0127905c + 0x5c))(pPVar1,auStack_6632 + -0xe);
    *(undefined4 *)(this + 0x68) = 2;
  }
  else if (iVar2 == 2) {
    (**(code **)(*DAT_012799ac + 0xa4))();
    (**(code **)(*DAT_012790c4 + 0x13c))();
    *(undefined1 *)(DAT_0126de9c + 0x20) = 0;
    (**(code **)(*(int *)this + 0x84))();
    this[0x65] = (ParamErrorBase)0x0;
  }
  local_4 = 0xffffffff;
  local_6628 = vftable;
  if (local_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
    Mem_FreeOrRelease();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6628);
  return;
}



// 004cbe80  Obj_ShutdownGuarded

/* AI name (med): sets busy bit, calls virtuals, clears bit */

void Obj_ShutdownGuarded(void)

{
  uint *Destination;
  uint uVar1;
  uint uVar2;
  int *in_ECX;
  
  Destination = (uint *)(in_ECX + 0x37);
  do {
    uVar1 = *Destination;
    uVar2 = InterlockedCompareExchange((LONG *)Destination,uVar1 | 1,uVar1);
  } while (uVar2 != uVar1);
  (**(code **)(*in_ECX + 0x3c))();
  (**(code **)(*(int *)in_ECX[0x39] + 4))();
  if ((char)in_ECX[0x19] != '\0') {
    Connect::ParamErrorBase::ctor_dtor();
  }
  if (*(char *)((int)in_ECX + 0x65) != '\0') {
    Connect::ParamErrorBase::ctor_dtor();
  }
  do {
    uVar1 = *Destination;
    uVar2 = InterlockedCompareExchange((LONG *)Destination,uVar1 & 0xfffffffe,uVar1);
  } while (uVar2 != uVar1);
  return;
}



// 004cbf00  Global_ReleaseSingleton

/* AI name (med): virtual cleanup then releases global object */

void Global_ReleaseSingleton(void)

{
  (**(code **)(*DAT_01277c2c + 0x1c))();
  DAT_01277c2c = (int *)0x0;
  if (DAT_01277c30 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277c30)(1);
  }
  DAT_01277c30 = (undefined4 *)0x0;
  return;
}



// 004cc000  Tree_IteratorNext

/* AI name (med): Advances tree iterator to next non-header node */

void Tree_IteratorNext(int param_1)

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



// 004cc020  ListNode_SeekFlaggedC

/* AI name (med): walks list until flag at +0x21 set */

void ListNode_SeekFlaggedC(int *param_1)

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



// 004cc060  Tree_MoveNodeToHead

/* AI guess (low): Tree_MoveNodeToHead - Pointer relinking for tree node reposition
   AI name (med): Pointer relinking to reposition tree node */

void Tree_MoveNodeToHead(int *param_1)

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



// 004cc190  Tree_IterNext

/* AI name (med): red-black tree in-order successor step */

void Tree_IterNext(void)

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



// 004cc220  Tree_IteratorDecrement_004cc220

/* AI name (med): tree iterator decrement, MSVC-style */

void Tree_IteratorDecrement_004cc220(void)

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



// 004cc2b0  Adept::DisplayStringManager::vf01

void __thiscall
Adept::DisplayStringManager::vf01
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01277c30);
  Stub_NoOp_46d8a0(param_2,uVar1,param_4);
  return;
}



// 004cc2e0  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 004cc330  Handle_ResolveSelfB

/* AI name (med): handle table lookup returning object */

undefined4 Handle_ResolveSelfB(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004cc3a0  Tree_RotateRight

/* AI guess (low): Tree_RotateNodeRight - Pointer relinking for tree rotation
   AI name (med): Pointer relinking for tree rotation */

void Tree_RotateRight(int param_1)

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



// 004cc420  Wrap_TreeIterNext_004cc420

/* AI guess (low): Wrap_ForwardCc190 - Single forwarding call to helper
   AI name (med): Single forwarding call to Tree_IterNext */

void Wrap_TreeIterNext_004cc420(void)

{
  Tree_IterNext();
  return;
}



// 004cc440  Map_LowerBoundPair

/* AI name (med): Tree lower-bound search comparing two dword key parts */

undefined4 * Map_LowerBoundPair(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar2[1] + 0x21) == '\0') {
    puVar1 = puVar2;
    puVar3 = (undefined4 *)puVar2[1];
    do {
      puVar2 = puVar3;
      if ((param_1[1] < (uint)puVar2[5]) ||
         ((param_1[1] <= (uint)puVar2[5] && (*param_1 <= (uint)puVar2[4])))) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[2];
        puVar2 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  return puVar2;
}



// 004cc4a0  Wrap_TreeIterDecrement_004cc4a0

/* AI guess (low): Wrap_Shutdown_cc220 - Calls one unnamed routine
   AI name (med): Single call to Tree_IteratorDecrement_004cc220 */

void Wrap_TreeIterDecrement_004cc4a0(void)

{
  Tree_IteratorDecrement_004cc220();
  return;
}



// 004cc4b0  Tree_DestroyRecursive

/* AI name (med): Recursive node destruction then free */

void Tree_DestroyRecursive(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x21);
  while (cVar1 == '\0') {
    Tree_DestroyRecursive(param_1[2]);
    piVar2 = (int *)*param_1;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x21);
  }
  return;
}



// 004cc5d0  Wrap_TreeIterNext_004cc5d0

/* AI guess (low): Wrap_Unk004cc190 - Tiny wrapper around unnamed helper
   AI name (med): Tiny wrapper around Tree_IterNext */

void Wrap_TreeIterNext_004cc5d0(void)

{
  Tree_IterNext();
  return;
}



// 004cc630  Wrap_TreeIterDecrement_004cc630

/* AI guess (low): Wrap_Unk004cc220 - single call wrapper
   AI name (med): Single call to Tree_IteratorDecrement_004cc220 */

void Wrap_TreeIterDecrement_004cc630(void)

{
  Tree_IteratorDecrement_004cc220();
  return;
}



// 004cc640  List_ClearAndReset

/* AI name (med): Frees list head node, resets sentinel links and count */

void List_ClearAndReset(void)

{
  int in_ECX;
  
  Tree_DestroyRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 004cc710  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x004cc81e) */
/* WARNING: Removing unreachable block (ram,0x004cc82e) */
/* WARNING: Removing unreachable block (ram,0x004cc837) */
/* WARNING: Removing unreachable block (ram,0x004cc83a) */
/* WARNING: Removing unreachable block (ram,0x004cc82a) */
/* WARNING: Removing unreachable block (ram,0x004cc848) */
/* WARNING: Removing unreachable block (ram,0x004cc855) */
/* WARNING: Removing unreachable block (ram,0x004cc860) */
/* WARNING: Removing unreachable block (ram,0x004cc85c) */
/* WARNING: Removing unreachable block (ram,0x004cc850) */
/* WARNING: Removing unreachable block (ram,0x004cc863) */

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
  puStack_8 = &LAB_00e32e29;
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
  Tree_IterNext(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)ListNode_SeekFlaggedC(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x21) == '\0') {
      uVar4 = Tree_IteratorNext(piVar6);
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
            Tree_RotateRight(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) == '\x01') && (*(char *)(piVar5[2] + 0x20) == '\x01'))
            goto LAB_004cc92e;
            if (*(char *)(piVar5[2] + 0x20) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              Tree_MoveNodeToHead(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 8) = (char)piVar3[8];
            *(undefined1 *)(piVar3 + 8) = 1;
            *(undefined1 *)(piVar5[2] + 0x20) = 1;
            Tree_RotateRight(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            Tree_MoveNodeToHead(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) != '\x01') || (*(char *)(*piVar5 + 0x20) != '\x01')) {
              if (*(char *)(*piVar5 + 0x20) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                Tree_RotateRight(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 8) = (char)piVar3[8];
              *(undefined1 *)(piVar3 + 8) = 1;
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              Tree_MoveNodeToHead(piVar3);
              break;
            }
LAB_004cc92e:
            *(undefined1 *)(piVar5 + 8) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 8) = 1;
  }
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
}



// 004cc9c0  Map_LowerBoundKey

/* AI name (med): tree lower-bound lookup on two-field key */

void Map_LowerBoundKey(int *param_1,uint *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Map_LowerBoundPair(param_2);
  if (iVar1 != *(int *)(in_ECX + 4)) {
    if ((*(uint *)(iVar1 + 0x14) <= param_2[1]) &&
       ((*(uint *)(iVar1 + 0x14) < param_2[1] || (*(uint *)(iVar1 + 0x10) <= *param_2)))) {
      *param_1 = iVar1;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// 004cca60  Tree_EraseRange_004cca60

/* AI name (med): erases tree range between two iterators */

void Tree_EraseRange_004cca60(undefined4 *param_1,int *param_2,int *param_3)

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
    Tree_DestroyRecursive(piVar6[1]);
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



// 004ccb30  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x28,DAT_01278cc4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1b68,1);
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
  *(undefined1 *)(puVar1 + 8) = 1;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  return;
}



// 004ccbe0  Refs_ScanAndReleaseStale

/* AI guess (low): Refs_ScanAndReleaseStale - walks list, decrements counters, throws out_of_range
   AI name (med): Walks list, decrements counters, throws out_of_range */

void Refs_ScanAndReleaseStale(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  undefined1 auStack_c [4];
  undefined4 local_8;
  undefined4 local_4;
  
  if (((*(char *)(in_ECX + 0x18) == '\0') || (iVar3 = Obf_DecodeFieldValue(), iVar3 == 0)) ||
     (piVar6 = (int *)**(int **)(in_ECX + 0x10), piVar6 == *(int **)(in_ECX + 0x10))) {
    return;
  }
  do {
    local_8 = (&g_HandleTable)[(piVar6[6] & 0xffffU) * 2];
    local_4 = (&g_HandleTable_check)[(piVar6[6] & 0xffffU) * 2];
    uVar4 = Obf_DecodeFieldValue();
    cVar2 = Range_ContainsIndex(uVar4);
    if (cVar2 != '\0') {
      piVar5 = piVar6 + 7;
      *piVar5 = *piVar5 + -1;
      if (*piVar5 == 0) {
        piVar5 = (int *)Handle_ResolveSelfB();
        (**(code **)(*piVar5 + 0x1c))();
        std::out_of_range::ctor_dtor(auStack_c,piVar6);
        return;
      }
    }
    if (*(char *)((int)piVar6 + 0x21) == '\0') {
      piVar5 = (int *)piVar6[2];
      if (*(char *)((int)piVar5 + 0x21) == '\0') {
        cVar2 = *(char *)(*piVar5 + 0x21);
        piVar6 = piVar5;
        piVar5 = (int *)*piVar5;
        while (cVar2 == '\0') {
          cVar2 = *(char *)(*piVar5 + 0x21);
          piVar6 = piVar5;
          piVar5 = (int *)*piVar5;
        }
      }
      else {
        cVar2 = *(char *)(piVar6[1] + 0x21);
        piVar1 = (int *)piVar6[1];
        piVar5 = piVar6;
        while ((piVar6 = piVar1, cVar2 == '\0' && (piVar5 == (int *)piVar6[2]))) {
          cVar2 = *(char *)(piVar6[1] + 0x21);
          piVar1 = (int *)piVar6[1];
          piVar5 = piVar6;
        }
      }
    }
  } while (piVar6 != *(int **)(in_ECX + 0x10));
  return;
}



// 004ccd30  List_InitSentinel

/* AI name (med): allocates circular list sentinel node */

void List_InitSentinel(void)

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



// 004ccd60  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x28,DAT_01278cc4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1b68,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[4] = *param_4;
  puVar1[5] = param_4[1];
  puVar1[6] = param_4[2];
  puVar1[7] = param_4[3];
  *(undefined1 *)(puVar1 + 8) = param_5;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  return;
}



// 004cce20  List_InitSentinelNode

/* AI name (med): allocates sentinel node with flag 0x21 */

void List_InitSentinelNode(void)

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



// 004cce50  std::length_error::ctor_dtor

void std::length_error::ctor_dtor
               (undefined4 *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32e59;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0xffffffd < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"map/set<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  piVar5 = (int *)bad_alloc::ctor_dtor
                            (*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),param_4
                             ,0);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  if (param_3 == *(undefined4 **)(in_ECX + 4)) {
    (*(undefined4 **)(in_ECX + 4))[1] = piVar5;
    **(undefined4 **)(in_ECX + 4) = piVar5;
    *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
  }
  else if (param_2 == '\0') {
    param_3[2] = piVar5;
    if (param_3 == *(undefined4 **)(*(int *)(in_ECX + 4) + 8)) {
      *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
    }
  }
  else {
    *param_3 = piVar5;
    if (param_3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      **(int **)(in_ECX + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x20);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          Tree_RotateRight(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        Tree_MoveNodeToHead(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          Tree_MoveNodeToHead(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x21) == '\0') {
          *(int *)(*piVar2 + 4) = iVar4;
        }
        piVar2[1] = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
          *(int **)(*(int *)(in_ECX + 4) + 4) = piVar2;
        }
        else {
          piVar3 = *(int **)(iVar4 + 4);
          if (iVar4 == *piVar3) {
            *piVar3 = (int)piVar2;
          }
          else {
            piVar3[2] = (int)piVar2;
          }
        }
        *piVar2 = iVar4;
        *(int **)(iVar4 + 4) = piVar2;
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x20);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x20) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 004cd080  Adept::DisplayStringManager::ctor_dtor

void __thiscall Adept::DisplayStringManager::ctor_dtor(DisplayStringManager *this)

{
  uint uVar1;
  undefined1 auStack_12 [2];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e32e88;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_12 + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  Tree_EraseRange_004cca60(local_10,**(undefined4 **)(this + 0x10),*(undefined4 **)(this + 0x10));
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x10),DAT_011e86d8);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked(uVar1);
  ExceptionList = local_c;
  return;
}



// 004cd110  Tree_InitHeaderNode

/* AI name (med): Allocates header sentinel, sets self-links */

void Tree_InitHeaderNode(void)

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



// 004cd140  Map_FindOrInsertKey64

/* AI name (med): tree search by two-dword key */

void Map_FindOrInsertKey64(undefined4 *param_1,uint *param_2)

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
  if (*(char *)((int)puVar5[1] + 0x21) == '\0') {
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
    } while (*(char *)((int)puVar4 + 0x21) == '\0');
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
    Tree_IteratorDecrement_004cc220();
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



// 004cd220  Adept::DisplayStringManager::ctor_dtor

DisplayStringManager * __thiscall
Adept::DisplayStringManager::ctor_dtor(DisplayStringManager *this,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32eb8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  iVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(int *)(this + 0x10) = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(*(int *)(this + 0x10) + 4) = *(int *)(this + 0x10);
  *(undefined4 *)*(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 0x10);
  *(int *)(*(int *)(this + 0x10) + 8) = *(int *)(this + 0x10);
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (DisplayStringManager)0x0;
  ExceptionList = local_c;
  return this;
}



// 004cd2b0  Adept::DisplayStringManager::vf00

DisplayStringManager * __thiscall
Adept::DisplayStringManager::vf00(DisplayStringManager *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004cd2e0  RbTree_InsertHintStr

/* AI name (med): Ordered tree insert-hint with comparisons */

undefined4 * RbTree_InsertHintStr(undefined4 *param_1,int *param_2,uint *param_3)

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
    cVar3 = Compare_PairLessThan(iVar2 + 0x10,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = Compare_PairLessThan(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      Tree_IteratorDecrement_004cc220();
      cVar3 = Compare_PairLessThan(param_2 + 4,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = Compare_PairLessThan(param_2 + 4,param_3);
    if (cVar3 != '\0') {
      Tree_IterNext();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Compare_PairLessThan(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_004cd462;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_004cd462:
  puVar4 = (undefined4 *)Map_FindOrInsertKey64(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 004cd4c0  Map_FindOrInsertSlot

/* AI name (med): finds node by key then inserts, returns payload */

int Map_FindOrInsertSlot(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  uint local_4;
  
  puVar1 = param_1;
  iVar2 = Map_LowerBoundPair(param_1);
  if ((iVar2 == *(int *)(in_ECX + 4)) ||
     ((puVar1[1] <= *(uint *)(iVar2 + 0x14) &&
      ((puVar1[1] < *(uint *)(iVar2 + 0x14) || (*puVar1 < *(uint *)(iVar2 + 0x10))))))) {
    local_c = puVar1[1];
    local_10 = *puVar1;
    local_8 = 0;
    local_4 = local_c;
    piVar3 = (int *)RbTree_InsertHintStr(&param_1,iVar2,&local_10);
    iVar2 = *piVar3;
  }
  return iVar2 + 0x18;
}



// 004cd530  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  ClassData *pCVar2;
  LONG LVar3;
  DisplayStringManager *pDVar4;
  int local_24;
  undefined **local_20;
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32f04;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_18 + -4);
  ExceptionList = &local_c;
  local_20 = (undefined **)0x0;
  pCVar2 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar2 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1b68,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar2;
  WString_Assign(L"Adept::DisplayStringManager");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_20 = (undefined **)0x1;
  Connect::ClassData::ctor_dtor(pCVar2,&local_24,DAT_01268cf0,8,0x36,0,&DAT_00f1eb34);
  *(undefined ***)pCVar2 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar2 + 0x20) = &LAB_004cd490;
  local_4 = 0xffffffff;
  DAT_01277c30 = pCVar2;
  if (local_24 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_24 + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(local_24 + -4,DAT_011e86d8);
    }
  }
  pDVar4 = (DisplayStringManager *)ctor_dtor(0x1c,4,uVar1);
  if (pDVar4 == (DisplayStringManager *)0x0) {
    DAT_01277c2c = 0;
  }
  else {
    DAT_01277c2c = Adept::DisplayStringManager::ctor_dtor(pDVar4,DAT_01277c30);
  }
  ExceptionList = local_c;
  return;
}



// 004cd660  Connect_SetParamValue

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Connect_SetParamValue - Connect param error path, stores value, returns
   AI name (med): Connect param lookup, stores encoded value */

void Connect_SetParamValue(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  int local_662c;
  ParamErrorBase local_6628 [26136];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32f2b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_662c;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x18) != '\0') {
    if ((param_3 == -1) || ((param_1 == DAT_01277b08 && (param_2 == DAT_01277b0c)))) {
      uVar4 = 0;
    }
    else {
      Map_LowerBoundKey(&local_662c,&param_1);
      iVar1 = local_662c;
      if (local_662c == *(int *)(in_ECX + 0x10)) {
        Connect::ParamErrorBase::ctor_dtor(local_6628);
        local_4 = 0;
        iVar1 = IO_ConstructStreamAndCall(&param_1,local_6628,4,DAT_01277b2c);
        if (iVar1 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined4 *)(iVar1 + 4);
        }
        puVar2 = (undefined4 *)Map_FindOrInsertSlot(&param_1);
        *puVar2 = uVar4;
        puVar2[1] = 0;
        piVar3 = (int *)Map_LowerBoundKey(&local_662c,&param_1);
        iVar1 = *piVar3;
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor(local_6628);
      }
      *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
      iVar1 = param_3;
      Handle_ResolveSelfB(param_3);
      uVar4 = FUN_004b89f0(iVar1);
    }
    Obf_StoreEncodedValue(uVar4);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_662c);
  return;
}



// 004cd7e0  Connect_SetParamByIndex

/* AI guess (low): Connect_SetParamByIndex - wrapper resolving param then calls 004cd660
   AI name (med): Resolves param by index, then calls Connect_SetParamValue */

void Connect_SetParamByIndex(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x18) != '\0') {
    if (param_2 == -1) {
      Obf_StoreEncodedValue(0);
      return;
    }
    puVar1 = (undefined4 *)(*param_1 + (uint)DAT_01268cf8 * 8);
    Connect_SetParamValue(*puVar1,puVar1[1],param_2,param_3);
  }
  return;
}



// 004cd830  Table_InitEnumNames

/* AI name (med): Zeroes tables, fills UNKNOWN name strings */

void Table_InitEnumNames(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  std::bad_alloc::ctor_dtor();
  std::bad_alloc::ctor_dtor();
  puVar2 = &DAT_01277c38;
  for (iVar1 = 0xff; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = &DAT_01278438;
  for (iVar1 = 0xff; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = &DAT_01278838;
  for (iVar1 = 0xff; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 1;
    puVar2 = puVar2 + 1;
  }
  puVar2 = &DAT_01278038;
  for (iVar1 = 0xff; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = "UNKNOWN";
    puVar2 = puVar2 + 1;
  }
  return;
}



// 004cd880  Shutdown_ReleaseGlobals

/* AI guess (low): Wrap_StopTwoSubsystems - calls two subsystem routines in sequence
   AI name (med): Calls two subsystem release routines in sequence */

void Shutdown_ReleaseGlobals(void)

{
  Global_ReleaseRefCounted();
  Shutdown_FreeGlobalBlock();
  return;
}



// 004cd890  Adept::Network::ctor_dtor

void __thiscall Adept::Network::ctor_dtor(Network *this)

{
  *(undefined ***)this = vftable;
  DAT_01278c34 = this;
  this[4] = (Network)0x0;
  return;
}



// 004cd8b0  Adept::Network::ctor_dtor

void __thiscall Adept::Network::ctor_dtor(Network *this)

{
  *(undefined ***)this = vftable;
  DAT_01278c34 = 0;
  return;
}



// 004cd8e0  Adept::Network::vf02

void __thiscall Adept::Network::vf02(Network *this)

{
                    /* WARNING: Could not recover jumptable at 0x004cd8e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x18))();
  return;
}



// 004cd8f0  Adept::Network::vf06

void __thiscall Adept::Network::vf06(Network *this)

{
  this[4] = (Network)0x1;
  return;
}



// 004cd900  Adept::Network::vf07

void __thiscall Adept::Network::vf07(Network *this)

{
  this[4] = (Network)0x0;
  return;
}



// 004cd910  Adept::Network::vf0B

undefined1 __thiscall Adept::Network::vf0B(void)

{
  return 0;
}



// 004cd920  Adept::Network::vf09

undefined1 __thiscall Adept::Network::vf09(void)

{
  return 1;
}



// 004cd930  Adept::Network::vf0A

undefined1 __thiscall Adept::Network::vf0A(void)

{
  return 1;
}



// 004cd940  Adept::Network::vf0D

void __thiscall Adept::Network::vf0D(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = Stub_ReturnZero_004811c0(L"Depricated");
  if (iVar2 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 004cd9a0  Adept::Network::vf01

undefined1 __thiscall Adept::Network::vf01(void)

{
  return 0;
}



// 004cd9b0  Adept::Network::vf08

void __thiscall Adept::Network::vf08(void)

{
  return;
}



// 004cd9c0  Adept::Network::vf0C

void __thiscall Adept::Network::vf0C(void)

{
  return;
}



// 004cd9d0  Adept::Network::vf00

Network * __thiscall Adept::Network::vf00(Network *this,byte param_2)

{
  *(undefined ***)this = vftable;
  DAT_01278c34 = 0;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004cda00  Adept::Network::vf03

void __thiscall Adept::Network::vf03(Network *this)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32f6e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_01278c48;
  if (DAT_01278c48 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_01278c48 == (int *)0x0) {
      if ((DAT_01278c44 & 1) == 0) {
        DAT_01278c44 = DAT_01278c44 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"adeptNetwork");
        local_4 = 0xffffffff;
      }
      DAT_01278c48 = &DAT_01278c38;
    }
    piVar2 = DAT_01278c48;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"server started");
  }
  (**(code **)(*(int *)this + 0x18))();
  ExceptionList = local_c;
  return;
}


