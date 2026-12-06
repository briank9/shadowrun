// Ghidra decompile of Shadowrun.exe - chunk 54

// 00abda60  hkConstraintInstance::ctor_dtor

void hkConstraintInstance::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  short *psVar1;
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[2] = 0;
  in_ECX[3] = param_3;
  *(undefined1 *)(in_ECX + 7) = param_4;
  *(undefined1 *)((int)in_ECX + 0x1d) = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[5] = param_1;
  in_ECX[6] = param_2;
  in_ECX[4] = 0;
  Havok::hk_00ac1a50();
  if (in_ECX[6] != 0) {
    Havok::hk_00ac1a50();
  }
  if (*(short *)(in_ECX[3] + 4) != 0) {
    psVar1 = (short *)(in_ECX[3] + 6);
    *psVar1 = *psVar1 + 1;
  }
  return;
}



// 00abdad0  hkConstraintInstance::ctor_dtor

void hkConstraintInstance::ctor_dtor(undefined1 param_1)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[2] = 0;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 7) = param_1;
  *(undefined1 *)((int)in_ECX + 0x1d) = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  return;
}



// 00abdb00  Obj_SetFlagByteAndChild

/* AI guess (low): Obj_SetFlagByteAndChild - sets flag byte and propagates it to child object
   AI name (med): Sets flag byte, propagates to child object */

void Obj_SetFlagByteAndChild(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1c) = param_1;
  if (*(int *)(in_ECX + 0x28) != 0) {
    *(undefined1 *)(*(int *)(in_ECX + 0x28) + 0x13) = param_1;
  }
  return;
}



// 00abdb20  hkConstraintInstance::vf03

void hkConstraintInstance::vf03(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Phys_RemoveBroadPhaseEntryScoped(*(undefined4 *)(param_1 + 8));
  }
  return;
}



// 00abdb90  Havok::hk_00abdb90

void Havok::hk_00abdb90(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  TlsGetValue(DAT_0195b754);
  iVar1 = Alloc_FreeSized(0x2c,0x2a);
  *(undefined2 *)(iVar1 + 4) = 0x2c;
  hkConstraintInstance::ctor_dtor
            (param_1,param_2,*(undefined4 *)(in_ECX + 0xc),*(undefined1 *)(in_ECX + 0x1c));
  return;
}



// 00abdbd0  FUN_00abdbd0

/* AI guess (low): Obj_UpdateSlots - Loop updating slot pointers and calls helper
   AI guess (low): Obj_UpdateSlotsFromParent - Loops two slots, updates from parent, calls helper
   AI guess (low): Obj_UpdateSlotsFromParent - loops two slots, updates from parent, calls helper */

void FUN_00abdbd0(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  uint *puVar4;
  
  iVar3 = 2;
  puVar4 = (uint *)(in_ECX + 0x14);
  do {
    if (((*puVar4 == 0) && (uVar2 = *(uint *)(in_ECX + 0x18) ^ *(uint *)(in_ECX + 0x14), uVar2 != 0)
        ) && (iVar1 = *(int *)(uVar2 + 8), iVar1 != 0)) {
      *puVar4 = *(uint *)(iVar1 + 0x24);
      Refcount_IncrementIfFlagged();
    }
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// 00abdc40  hkConstraintInstance::vf05

undefined4 hkConstraintInstance::vf05(void)

{
  return 0;
}



// 00abdcc0  hkConstraintInstance::vf00

void hkConstraintInstance::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x2a);
  }
  return;
}



// 00abdd30  hkConstraintChainInstanceAction::vf02

void hkConstraintChainInstanceAction::vf02(void)

{
  return;
}



// 00abdd40  hkConstraintChainInstanceAction::vf06

undefined4 hkConstraintChainInstanceAction::vf06(void)

{
  return 0;
}



// 00abdd50  hkConstraintChainInstanceAction::vf05

void hkConstraintChainInstanceAction::vf05(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00abdd58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x18) + 0xc))();
  return;
}



// 00abdd90  hkConstraintChainInstanceAction::vf03

void hkConstraintChainInstanceAction::vf03(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = *(int *)(in_ECX + 0x18);
  uVar1 = param_1[2];
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(iVar4 + 0x30)) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*param_1,uVar1 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar2 = Alloc_FreeSized(*(int *)(iVar4 + 0x30) * 4,0x15);
    *param_1 = iVar2;
    param_1[2] = param_1[2] & 0x40000000U | *(uint *)(iVar4 + 0x30);
  }
  iVar2 = *(int *)(iVar4 + 0x30);
  puVar3 = (undefined4 *)*param_1;
  param_1[1] = iVar2;
  if (0 < iVar2) {
    iVar4 = *(int *)(iVar4 + 0x2c) - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// 00abde90  hkAction::vf04

void hkAction::vf04(void)

{
  return;
}



// 00abdef0  hkAction::vf00

void hkAction::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x27);
  }
  return;
}



// 00abdf30  hkConstraintChainInstanceAction::vf00

void hkConstraintChainInstanceAction::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x27);
  }
  return;
}



// 00abdf70  Array_AssignCopyTlsB

/* AI guess (low): Buf_ResizeTlsCopy - Resizes TLS-backed buffer and copies entries
   AI name (med): Same as Array_AssignCopyTls, TLS resize and copy */

void Array_AssignCopyTlsB(int *param_1)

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
      Pool_FreeBlock(*in_ECX,uVar1 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar2 = Alloc_FreeSized(param_1[1] * 4,0x15);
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



// 00abe030  hkConstraintChainInstance::vf03

void hkConstraintChainInstance::vf03(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(param_1 + 8);
  *(int *)(iVar2 + 0x80) = *(int *)(iVar2 + 0x80) + 1;
  Obj_UnregisterChild(*(undefined4 *)(in_ECX + 0x38));
  Havok::hk_00accf00(iVar2);
  piVar1 = (int *)(iVar2 + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(iVar2 + 0x7c) != 0)) && (*(char *)(iVar2 + 0x88) == '\0')) {
    Obj_ResetFieldAndFlush();
  }
  return;
}



// 00abe080  Class_AppendPointerChecked

/* AI name (med): Appends pointer to array with growth and notify */

void Class_AppendPointerChecked(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x30);
  if ((iVar1 < 2) && (*(int *)(in_ECX + 0x14 + iVar1 * 4) == 0)) {
    *(undefined4 *)(in_ECX + 0x14 + iVar1 * 4) = param_1;
    Refcount_IncrementIfFlagged();
  }
  if (*(uint *)(in_ECX + 0x30) == (*(uint *)(in_ECX + 0x34) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x2c),4);
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x30) * 4) = param_1;
  *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
  Refcount_IncrementIfFlagged();
  return;
}



// 00abe110  hkConstraintChainInstanceAction::ctor_dtor

void hkConstraintChainInstanceAction::ctor_dtor(int param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  hkConstraintInstance::ctor_dtor(1);
  *in_ECX = hkConstraintChainInstance::vftable;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0x80000000;
  in_ECX[3] = param_1;
  if (*(short *)(param_1 + 4) != 0) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  TlsGetValue(DAT_0195b754);
  puVar1 = (undefined4 *)Alloc_FreeSized(0x1c,0x27);
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = in_ECX;
  *(undefined2 *)(puVar1 + 1) = 0x1c;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  *puVar1 = vftable;
  in_ECX[0xe] = puVar1;
  return;
}



// 00abe190  hkConstraintChainInstance::ctor_dtor

void hkConstraintChainInstance::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  iVar2 = 0;
  *in_ECX = vftable;
  if (0 < (int)in_ECX[0xc]) {
    do {
      Obj_DecrementRefAndRelease();
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)in_ECX[0xc]);
  }
  puVar1 = (undefined4 *)in_ECX[0xe];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  iVar2 = in_ECX[0xd];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xb],iVar2 * 4,0x15);
  }
  hkBaseObject::ctor_dtor();
  return;
}



// 00abe280  Vector_PushBackDword2

/* AI name (high): appends dword to growable array */

void Vector_PushBackDword2(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00abe310  hkConstraintChainInstance::vf05

undefined4 hkConstraintChainInstance::vf05(void)

{
  return 1;
}



// 00abe340  hkConstraintChainInstance::vf00

void hkConstraintChainInstance::vf00(byte param_1)

{
  int in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x2a);
  }
  return;
}



// 00abe3f0  hkCallbackConstraintMotor::vf02

void hkCallbackConstraintMotor::vf02(void)

{
  int iVar1;
  undefined4 in_ECX;
  
  TlsGetValue(DAT_0195b754);
  iVar1 = Alloc_FreeSized(0x28,0x2a);
  *(undefined2 *)(iVar1 + 4) = 0x28;
  hkConstraintMotor::ctor_dtor(in_ECX);
  return;
}



// 00abe470  hkCallbackConstraintMotor::vf00

void hkCallbackConstraintMotor::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00abe4b0  hkConstraintMotor::ctor_dtor

void hkConstraintMotor::ctor_dtor(int param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  uVar2 = *(undefined1 *)(param_1 + 8);
  *in_ECX = hkLimitedForceConstraintMotor::vftable;
  *(undefined1 *)(in_ECX + 2) = uVar2;
  in_ECX[3] = *(undefined4 *)(param_1 + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *in_ECX = hkCallbackConstraintMotor::vftable;
  in_ECX[4] = uVar1;
  in_ECX[5] = *(undefined4 *)(param_1 + 0x14);
  in_ECX[6] = *(undefined4 *)(param_1 + 0x18);
  in_ECX[7] = *(undefined4 *)(param_1 + 0x1c);
  in_ECX[8] = *(undefined4 *)(param_1 + 0x20);
  in_ECX[9] = *(undefined4 *)(param_1 + 0x24);
  return;
}



// 00abe520  CustomCachingShapePhantom::vf04

undefined4 __thiscall CustomCachingShapePhantom::vf04(void)

{
  return 2;
}



// 00abe530  CustomCachingShapePhantom::vf0D

void __thiscall CustomCachingShapePhantom::vf0D(CustomCachingShapePhantom *this,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = *(undefined4 **)(*(int *)&(this->base).field_0x8 + 0x68);
  local_14 = *puVar1;
  iVar2 = *(int *)&(this->base).field_0x134 + -1;
  local_10 = puVar1[1];
  local_c = puVar1[2];
  local_8 = puVar1[3];
  local_4 = puVar1[4];
  if (-1 < iVar2) {
    do {
      puVar1 = (undefined4 *)(*(int *)&(this->base).field_0x130 + iVar2 * 8);
      (**(code **)(*(int *)*puVar1 + 0xc))(&(this->base).field_0x10,puVar1[1],&local_14,param_2);
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  return;
}



// 00abe5a0  CustomCachingShapePhantom::vf0E

void __thiscall CustomCachingShapePhantom::vf0E(CustomCachingShapePhantom *this,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = *(undefined4 **)(*(int *)&(this->base).field_0x8 + 0x68);
  local_14 = *puVar1;
  local_10 = puVar1[1];
  local_c = puVar1[2];
  local_8 = puVar1[3];
  iVar2 = *(int *)&(this->base).field_0x134;
  local_4 = puVar1[4];
  do {
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      return;
    }
    puVar1 = (undefined4 *)(*(int *)&(this->base).field_0x130 + iVar2 * 8);
    (**(code **)(*(int *)*puVar1 + 8))(&(this->base).field_0x10,puVar1[1],&local_14,param_2);
  } while (*(char *)(param_2 + 4) == '\0');
  return;
}



// 00abe620  CustomCachingShapePhantom::vf07

void __thiscall
CustomCachingShapePhantom::vf07(CustomCachingShapePhantom *this,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)&(this->base).field_0x134;
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = (int *)(*(int *)&(this->base).field_0x130 + 4);
    do {
      if (*piVar3 == param_3) {
        *param_2 = 1;
        return;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 2;
    } while (iVar2 < iVar1);
  }
  *param_2 = 0;
  return;
}



// 00abe670  hkCachingShapePhantom::vf08

void __thiscall hkCachingShapePhantom::vf08(hkCachingShapePhantom *this,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined **local_18;
  undefined2 local_12;
  
  local_12 = 1;
  local_18 = hkConstraintOwner::vftable;
  if (*param_2 != 0) {
    iVar5 = *(int *)&this->field_0x134 + -1;
    if (-1 < iVar5) {
      puVar4 = (undefined4 *)(*(int *)&this->field_0x130 + 4 + iVar5 * 8);
      do {
        if ((int *)*puVar4 == param_2) {
          Havok::hk_00aae130(param_2,1);
          piVar1 = *(int **)(*(int *)&this->field_0x130 + iVar5 * 8);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0x18))(&local_18);
          }
          *(int *)&this->field_0x134 = *(int *)&this->field_0x134 + -1;
          iVar2 = *(int *)&this->field_0x134;
          iVar3 = *(int *)&this->field_0x130;
          *(undefined4 *)(iVar3 + iVar5 * 8) = *(undefined4 *)(iVar3 + iVar2 * 8);
          *(undefined4 *)(iVar3 + 4 + iVar5 * 8) = *(undefined4 *)(iVar3 + 4 + iVar2 * 8);
          return;
        }
        iVar5 = iVar5 + -1;
        puVar4 = puVar4 + -2;
      } while (-1 < iVar5);
    }
    Havok::hk_00aae130(param_2,(uint)param_2 & 0xffffff00);
  }
  return;
}



// 00abe720  CustomCachingShapePhantom::vf0A

void __thiscall CustomCachingShapePhantom::vf0A(CustomCachingShapePhantom *this)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined **local_18;
  undefined2 local_12;
  
  puVar1 = *(undefined4 **)(*(int *)&(this->base).field_0x8 + 0x68);
  local_2c = *puVar1;
  local_28 = puVar1[1];
  local_24 = puVar1[2];
  local_20 = puVar1[3];
  local_1c = puVar1[4];
  iVar2 = 0;
  local_12 = 1;
  local_18 = hkConstraintOwner::vftable;
  if (0 < *(int *)&(this->base).field_0x134) {
    do {
      puVar1 = (undefined4 *)(*(int *)&(this->base).field_0x130 + iVar2 * 8);
      (**(code **)(*(int *)*puVar1 + 0x1c))(&(this->base).field_0x10,puVar1[1],&local_2c,&local_18);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)&(this->base).field_0x134);
  }
  return;
}



// 00abe7b0  CustomCachingShapePhantom::vf0C

void __thiscall
CustomCachingShapePhantom::vf0C
          (CustomCachingShapePhantom *this,float *param_2,float *param_3,undefined4 param_4,
          undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float local_a4;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  
  *(float *)&(this->base).field_0xa0 = *param_2;
  *(float *)&(this->base).field_0xa4 = param_2[1];
  *(float *)&(this->base).field_0xa8 = param_2[2];
  *(float *)&(this->base).field_0xac = param_2[3];
  (**(code **)(**(int **)&(this->base).field_0x10 + 0x18))
            (&(this->base).field_0x70,
             *(float *)(*(int *)(*(int *)&(this->base).field_0x8 + 0x68) + 4) * 0.5 + param_3[5],
             &local_70);
  fStack_3c = *param_3 - *param_2;
  fStack_38 = param_3[1] - param_2[1];
  fStack_34 = param_3[2] - param_2[2];
  fStack_30 = param_3[3] - param_2[3];
  if (fStack_3c <= 0.0) {
    fStack_8c = fStack_3c;
  }
  else {
    fStack_8c = 0.0;
  }
  if (fStack_38 <= 0.0) {
    fStack_88 = fStack_38;
  }
  else {
    fStack_88 = 0.0;
  }
  if (fStack_34 <= 0.0) {
    fStack_84 = fStack_34;
  }
  else {
    fStack_84 = 0.0;
  }
  if (fStack_30 <= 0.0) {
    fStack_80 = fStack_30;
  }
  else {
    fStack_80 = 0.0;
  }
  if (0.0 <= fStack_3c) {
    fVar6 = fStack_3c;
  }
  else {
    fVar6 = 0.0;
  }
  if (0.0 <= fStack_38) {
    fVar7 = fStack_38;
  }
  else {
    fVar7 = 0.0;
  }
  if (0.0 <= fStack_34) {
    local_a4 = fStack_34;
  }
  else {
    local_a4 = 0.0;
  }
  if (0.0 <= fStack_30) {
    fVar4 = fStack_30;
  }
  else {
    fVar4 = 0.0;
  }
  fStack_7c = fStack_8c + fStack_7c;
  fStack_78 = fStack_78 + fStack_88;
  fStack_74 = fStack_74 + fStack_84;
  local_70 = local_70 + fStack_80;
  fStack_6c = fStack_6c + fVar6;
  fStack_68 = fStack_68 + fVar7;
  fStack_64 = fStack_64 + local_a4;
  fStack_60 = fStack_60 + fVar4;
  Net_BuildAndSendTlsMessage(&fStack_7c);
  fStack_2c = 1.1920929e-07;
  puVar1 = *(undefined4 **)(*(int *)&(this->base).field_0x8 + 0x68);
  uStack_5c = *puVar1;
  fStack_58 = (float)puVar1[1];
  uStack_54 = puVar1[2];
  uStack_50 = puVar1[3];
  uStack_4c = puVar1[4];
  uStack_24 = puVar1[0xe];
  fVar5 = (float10)_CIsqrt();
  fStack_28 = (float)fVar5;
  iVar2 = *(int *)&(this->base).field_0x134;
  fStack_58 = param_3[5];
  fStack_2c = param_3[4];
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    iVar3 = *(int *)&(this->base).field_0x130;
    (**(code **)(**(int **)(iVar3 + iVar2 * 8) + 0x10))
              (&(this->base).field_0x10,*(undefined4 *)(iVar3 + iVar2 * 8 + 4),&uStack_5c,param_4,
               param_5);
  }
  return;
}



// 00abea80  hkCachingShapePhantom::vf06

void __thiscall hkCachingShapePhantom::vf06(hkCachingShapePhantom *this,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int local_50 [4];
  undefined1 local_40;
  int local_20;
  
  if (*param_2 != 0) {
    iVar2 = Havok::hk_00aae0e0(param_2);
    if (iVar2 == 0) {
      if (*(uint *)&this->field_0x134 == (*(uint *)&this->field_0x138 & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(&this->field_0x130,8);
      }
      puVar1 = (undefined4 *)(*(int *)&this->field_0x130 + *(int *)&this->field_0x134 * 8);
      *(int *)&this->field_0x134 = *(int *)&this->field_0x134 + 1;
      piVar4 = *(int **)(*(int *)&this->field_0x8 + 0x68);
      piVar5 = local_50;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      }
      local_20 = local_50[0] + 0x1b3c;
      local_40 = 0;
      uVar3 = (**(code **)(local_50[0] + 0x994 +
                          (uint)*(byte *)(*(int *)(*(int *)&this->field_0x10 + 0xc) * 0x20 +
                                          local_50[0] + 0x194 + *(int *)(*param_2 + 0xc)) * 0x14))
                        (&this->field_0x10,param_2,local_50,0);
      *puVar1 = uVar3;
      puVar1[1] = param_2;
    }
  }
  return;
}



// 00abeb50  CustomCachingShapePhantom::vf01

void __thiscall CustomCachingShapePhantom::vf01(CustomCachingShapePhantom *this,int *param_2)

{
  int iVar1;
  
  (**(code **)(*param_2 + 4))("CachngPhantm",2,this);
  hkPhantom::vf01(param_2);
  iVar1 = *(int *)&(this->base).field_0x138;
  if (-1 < iVar1) {
    (**(code **)(*param_2 + 8))
              ("AgentPtr",8,*(undefined4 *)&(this->base).field_0x130,
               *(int *)&(this->base).field_0x134 * 8,iVar1 * 8);
  }
  iVar1 = 0;
  if (0 < *(int *)&(this->base).field_0x134) {
    do {
      (**(code **)(*param_2 + 0xc))
                ("Agent",8,*(undefined4 *)(*(int *)&(this->base).field_0x130 + iVar1 * 8));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)&(this->base).field_0x134);
  }
  (**(code **)(*param_2 + 0x18))();
  return;
}



// 00abec00  hkCachingShapePhantom::ctor_dtor

void __thiscall hkCachingShapePhantom::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    hkWorldObject::ctor_dtor(1);
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    param_2[0x18] = 0x80000000;
    param_2[0x19] = 0;
    param_2[0x1a] = 0;
    param_2[0x1b] = 0x80000000;
    *param_2 = vftable;
    param_2[0x4c] = 0;
    param_2[0x4d] = 0;
    param_2[0x4e] = 0x80000000;
  }
  return;
}



// 00abec50  hkCachingShapePhantom::ctor_dtor

undefined ** __thiscall hkCachingShapePhantom::ctor_dtor(void)

{
  hkWorldObject::ctor_dtor(0);
  return vftable;
}



// 00abec80  hkCachingShapePhantom::ctor_dtor

hkCachingShapePhantom * __thiscall
hkCachingShapePhantom::ctor_dtor
          (hkCachingShapePhantom *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  hkShapePhantom::ctor_dtor(param_2,param_3);
  *(undefined ***)this = vftable;
  *(undefined4 *)&this->field_0x130 = 0;
  *(undefined4 *)&this->field_0x134 = 0;
  *(undefined4 *)&this->field_0x138 = 0x80000000;
  *(undefined4 *)&this->field_0x2c = param_4;
  return this;
}



// 00abecc0  hkConstraintOwner::ctor_dtor

void hkConstraintOwner::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined **local_18;
  undefined2 local_12;
  
  iVar1 = in_ECX[0x4d];
  *in_ECX = hkCachingShapePhantom::vftable;
  local_12 = 1;
  local_18 = vftable;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    (**(code **)(**(int **)(in_ECX[0x4c] + iVar1 * 8) + 0x18))(&local_18);
  }
  in_ECX[0x4d] = 0;
  iVar1 = in_ECX[0x4e];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x4c],iVar1 * 8,0x15);
  }
  hkPhantom::ctor_dtor();
  return;
}



// 00abed60  CustomCachingShapePhantom::vf09

undefined4 * __thiscall CustomCachingShapePhantom::vf09(CustomCachingShapePhantom *this)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  TlsGetValue(DAT_0195b754);
  puVar2 = (undefined4 *)Alloc_FreeSized(0x140,0x2f);
  *(undefined2 *)(puVar2 + 1) = 0x140;
  uVar3 = *(undefined4 *)&(this->base).field_0x2c;
  hkShapePhantom::ctor_dtor(*(undefined4 *)&(this->base).field_0x10,&(this->base).field_0x70);
  *puVar2 = hkCachingShapePhantom::vftable;
  puVar2[0x4c] = 0;
  puVar2[0x4d] = 0;
  puVar2[0x4e] = 0x80000000;
  puVar2[0xb] = uVar3;
  uVar1 = puVar2[0x18];
  if ((int)(uVar1 & 0x3fffffff) < *(int *)&(this->base).field_0x5c) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(puVar2[0x16],uVar1 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar3 = Alloc_FreeSized(*(int *)&(this->base).field_0x5c * 4,0x15);
    puVar2[0x16] = uVar3;
    puVar2[0x18] = puVar2[0x18] & 0x40000000 | *(uint *)&(this->base).field_0x5c;
  }
  iVar5 = *(int *)&(this->base).field_0x5c;
  puVar4 = (undefined4 *)puVar2[0x16];
  puVar2[0x17] = iVar5;
  if (0 < iVar5) {
    iVar6 = *(int *)&(this->base).field_0x58 - (int)puVar4;
    do {
      *puVar4 = *(undefined4 *)(iVar6 + (int)puVar4);
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  uVar1 = puVar2[0x1b];
  if ((int)(uVar1 & 0x3fffffff) < *(int *)&(this->base).field_0x68) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(puVar2[0x19],uVar1 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar3 = Alloc_FreeSized(*(int *)&(this->base).field_0x68 * 4,0x15);
    puVar2[0x19] = uVar3;
    puVar2[0x1b] = puVar2[0x1b] & 0x40000000 | *(uint *)&(this->base).field_0x68;
  }
  iVar5 = *(int *)&(this->base).field_0x68;
  puVar4 = (undefined4 *)puVar2[0x19];
  puVar2[0x1a] = iVar5;
  if (0 < iVar5) {
    iVar6 = *(int *)&(this->base).field_0x64 - (int)puVar4;
    do {
      *puVar4 = *(undefined4 *)(iVar6 + (int)puVar4);
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  Vec_ResizeCopy16(this);
  return puVar2;
}



// 00abeed0  CustomCachingShapePhantom::vf0B

void __thiscall CustomCachingShapePhantom::vf0B(CustomCachingShapePhantom *this)

{
  int iVar1;
  
  if (*(int *)&(this->base).field_0x134 == 0) {
    iVar1 = *(int *)&(this->base).field_0x138;
    if (-1 < iVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*(undefined4 *)&(this->base).field_0x130,iVar1 * 8,0x15);
    }
    *(undefined4 *)&(this->base).field_0x130 = 0;
    *(undefined4 *)&(this->base).field_0x134 = 0;
    *(uint *)&(this->base).field_0x138 =
         *(uint *)&(this->base).field_0x138 & 0xc0000000 | 0x80000000;
  }
  hkPhantom::vf0B();
  return;
}



// 00abef60  hkConstraintOwner::vf02

void hkConstraintOwner::vf02(void)

{
  return;
}



// 00abef70  hkConstraintOwner::vf03

void hkConstraintOwner::vf03(void)

{
  return;
}



// 00abef80  hkConstraintOwner::vf04

void hkConstraintOwner::vf04(void)

{
  return;
}



// 00abef90  hkConstraintOwner::vf05

void hkConstraintOwner::vf05(void)

{
  return;
}



// 00abf030  Pool_Alloc8B

/* AI name (med): Allocates 8-byte slot from pool */

int Pool_Alloc8B(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return *in_ECX + iVar1 * 8;
}



// 00abf100  hkConstraintOwner::vf00

void hkConstraintOwner::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),4);
  }
  return;
}



// 00abf180  TlsBuffer_ReleaseReset

/* AI name (med): Frees TLS buffer and resets header fields */

void TlsBuffer_ReleaseReset(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 * 8,0x15);
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = in_ECX[2] & 0xc0000000 | 0x80000000;
  return;
}



// 00abf230  hkCachingShapePhantom::vf00

hkCachingShapePhantom * __thiscall
hkCachingShapePhantom::vf00(hkCachingShapePhantom *this,byte param_2)

{
  hkConstraintOwner::ctor_dtor();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(this,*(undefined2 *)&this->field_0x4,0x2f);
  }
  return this;
}



// 00abf290  hkBreakableConstraintData::vf0A

void hkBreakableConstraintData::vf0A(int param_1)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x28))(param_1);
  *(int *)(param_1 + 0x10) = in_ECX + 0xc;
  *(undefined4 *)(param_1 + 0x14) = 0xc;
  return;
}



// 00abf2c0  hkBreakableConstraintData::vf04

void hkBreakableConstraintData::vf04(undefined4 param_1,int *param_2)

{
  int in_ECX;
  
  param_2[1] = (uint)*(ushort *)(in_ECX + 0x1e);
  *param_2 = *(ushort *)(in_ECX + 0x1c) + 0x34;
  return;
}



// 00abf2e0  hkBreakableConstraintData::vf02

undefined4 hkBreakableConstraintData::vf02(undefined4 param_1)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x18) + 8))(param_1);
  return param_1;
}



// 00abf300  hkBreakableConstraintData::vf03

undefined4 hkBreakableConstraintData::vf03(void)

{
  return 0xc;
}



// 00abf390  hkBreakableConstraintData::ctor_dtor

void hkBreakableConstraintData::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  Obj_SetCallbackVtable(in_ECX[5]);
  Obj_SetCallbackVtable(in_ECX);
  return;
}



// 00abf3c0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[6];
  *in_ECX = hkBreakableConstraintData::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *in_ECX = vftable;
  return;
}



// 00abf400  hkBreakableConstraintData::vf09

void hkBreakableConstraintData::vf09(int param_1)

{
  byte *pbVar1;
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
  int iVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float *pfVar16;
  int in_ECX;
  int iVar17;
  int iVar18;
  uint uVar19;
  char *pcVar20;
  float10 fVar21;
  float local_60;
  float fStack_5c;
  undefined4 local_20 [2];
  float fStack_18;
  undefined1 uStack_14;
  
  iVar12 = *(int *)(param_1 + 0x4c);
  uVar19 = (uint)*(ushort *)(in_ECX + 0x1e);
  pcVar20 = (char *)((uint)*(ushort *)(in_ECX + 0x1c) + iVar12);
  if (*pcVar20 == '\0') {
    iVar18 = 0;
    fVar3 = 0.0;
    if (3 < uVar19) {
      iVar17 = (uVar19 - 4 >> 2) + 1;
      iVar18 = iVar17 * 4;
      pfVar16 = (float *)(iVar12 + 0x10);
      do {
        iVar17 = iVar17 + -1;
        fVar3 = pfVar16[2] * pfVar16[2] +
                *pfVar16 * *pfVar16 + pfVar16[-2] * pfVar16[-2] + pfVar16[-4] * pfVar16[-4] + fVar3;
        pfVar16 = pfVar16 + 8;
      } while (iVar17 != 0);
    }
    for (; iVar18 < (int)uVar19; iVar18 = iVar18 + 1) {
      fVar2 = *(float *)(iVar12 + iVar18 * 8);
      fVar3 = fVar2 * fVar2 + fVar3;
    }
    if (*(float *)(in_ECX + 0x20) * *(float *)(in_ECX + 0x20) < fVar3) {
      *pcVar20 = '\x01';
      pbVar1 = (byte *)(*(int *)(*(int *)(param_1 + 0x48) + 0x28) + 0x12);
      *pbVar1 = *pbVar1 & 0xfb;
      if (*(int *)(in_ECX + 0x28) != 0) {
        local_20[0] = *(undefined4 *)(param_1 + 0x48);
        fVar21 = (float10)_CIsqrt();
        fStack_18 = (float)fVar21;
        uStack_14 = *(undefined1 *)(in_ECX + 0x24);
        (**(code **)**(undefined4 **)(in_ECX + 0x28))(local_20);
      }
      if (*(char *)(in_ECX + 0x25) != '\0') {
        fVar21 = (float10)_CIsqrt();
        iVar18 = *(int *)(param_1 + 0x30);
        iVar17 = *(int *)(param_1 + 0x34);
        fVar14 = (1.0 / (float)fVar21) * *(float *)(in_ECX + 0x20);
        uVar15 = *(undefined8 *)(pcVar20 + 4);
        fVar3 = *(float *)(pcVar20 + 0xc);
        fVar2 = *(float *)(pcVar20 + 0x10);
        fVar4 = *(float *)(pcVar20 + 0x14);
        fVar5 = *(float *)(pcVar20 + 0x18);
        fVar6 = *(float *)(pcVar20 + 0x1c);
        fVar7 = *(float *)(pcVar20 + 0x20);
        fVar8 = *(float *)(pcVar20 + 0x24);
        fVar9 = *(float *)(pcVar20 + 0x28);
        fVar10 = *(float *)(pcVar20 + 0x2c);
        fVar11 = *(float *)(pcVar20 + 0x30);
        fVar13 = 1.0 - fVar14;
        local_60 = (float)uVar15;
        *(float *)(iVar18 + 0x10) = local_60 * fVar13 + *(float *)(iVar18 + 0x10) * fVar14;
        fStack_5c = (float)((ulonglong)uVar15 >> 0x20);
        *(float *)(iVar18 + 0x14) = *(float *)(iVar18 + 0x14) * fVar14 + fStack_5c * fVar13;
        *(float *)(iVar18 + 0x18) = *(float *)(iVar18 + 0x18) * fVar14 + fVar3 * fVar13;
        *(float *)(iVar18 + 0x1c) = *(float *)(iVar18 + 0x1c) * fVar14 + fVar13 * 0.0;
        *(float *)(iVar17 + 0x10) = fVar2 * fVar13 + *(float *)(iVar17 + 0x10) * fVar14;
        *(float *)(iVar17 + 0x14) = *(float *)(iVar17 + 0x14) * fVar14 + fVar4 * fVar13;
        *(float *)(iVar17 + 0x18) = *(float *)(iVar17 + 0x18) * fVar14 + fVar5 * fVar13;
        *(float *)(iVar17 + 0x1c) = fVar13 * 0.0 + *(float *)(iVar17 + 0x1c) * fVar14;
        *(float *)(iVar18 + 0x20) = *(float *)(iVar18 + 0x20) * fVar14 + fVar6 * fVar13;
        *(float *)(iVar18 + 0x24) = *(float *)(iVar18 + 0x24) * fVar14 + fVar7 * fVar13;
        *(float *)(iVar18 + 0x28) = *(float *)(iVar18 + 0x28) * fVar14 + fVar8 * fVar13;
        *(float *)(iVar18 + 0x2c) = fVar13 * 0.0 + *(float *)(iVar18 + 0x2c) * fVar14;
        *(float *)(iVar17 + 0x20) = *(float *)(iVar17 + 0x20) * fVar14 + fVar9 * fVar13;
        *(float *)(iVar17 + 0x24) = fVar10 * fVar13 + *(float *)(iVar17 + 0x24) * fVar14;
        *(float *)(iVar17 + 0x28) = fVar11 * fVar13 + *(float *)(iVar17 + 0x28) * fVar14;
        *(float *)(iVar17 + 0x2c) = fVar13 * 0.0 + *(float *)(iVar17 + 0x2c) * fVar14;
      }
    }
  }
  iVar18 = 0;
  if (uVar19 != 0) {
    do {
      *(undefined4 *)(iVar12 + iVar18 * 8) = 0;
      iVar18 = iVar18 + 1;
    } while (iVar18 < (int)uVar19);
  }
  return;
}



// 00abf720  hkBreakableConstraintData::vf07

void hkBreakableConstraintData::vf07(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int in_ECX;
  undefined1 local_18 [12];
  short *psStack_c;
  undefined4 uStack_8;
  
  pcVar3 = (char *)((uint)*(ushort *)(in_ECX + 0x1c) + *(int *)(param_1 + 0x4c));
  if (*pcVar3 != '\0') {
    Havok::hk_00be5e70(param_1,param_2,0,8);
    if (*(char *)(in_ECX + 0x24) != '\0') {
      Havok_RemoveFromWorld(&param_2,*(undefined4 *)(param_1 + 0x48));
    }
    return;
  }
  iVar1 = *(int *)(param_1 + 0x30);
  iVar2 = *(int *)(param_1 + 0x34);
  *(undefined4 *)(pcVar3 + 4) = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(pcVar3 + 8) = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(pcVar3 + 0xc) = *(undefined4 *)(iVar1 + 0x18);
  *(undefined4 *)(pcVar3 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
  *(undefined4 *)(pcVar3 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
  *(undefined4 *)(pcVar3 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
  *(undefined4 *)(pcVar3 + 0x1c) = *(undefined4 *)(iVar1 + 0x20);
  *(undefined4 *)(pcVar3 + 0x20) = *(undefined4 *)(iVar1 + 0x24);
  *(undefined4 *)(pcVar3 + 0x24) = *(undefined4 *)(iVar1 + 0x28);
  *(undefined4 *)(pcVar3 + 0x28) = *(undefined4 *)(iVar2 + 0x20);
  *(undefined4 *)(pcVar3 + 0x2c) = *(undefined4 *)(iVar2 + 0x24);
  *(undefined4 *)(pcVar3 + 0x30) = *(undefined4 *)(iVar2 + 0x28);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x28))(local_18);
  if (*psStack_c == 0x16) {
    Anim_EvaluateBoneTracks(psStack_c,param_1,1);
    return;
  }
  FUN_00be6010(psStack_c,uStack_8,param_1,param_1);
  return;
}



// 00abf810  hkBreakableConstraintData::ctor_dtor

void hkBreakableConstraintData::ctor_dtor(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *(undefined2 *)((int)param_1 + 6) = 1;
    *param_1 = vftable;
    Obj_SetCallbackVtable(param_1[5]);
    Obj_SetCallbackVtable(param_1);
  }
  return;
}



// 00abf840  hkBreakableConstraintData::ctor_dtor

undefined ** hkBreakableConstraintData::ctor_dtor(void)

{
  undefined **local_40;
  undefined2 local_3a;
  undefined4 local_2c;
  
  local_3a = 1;
  local_40 = vftable;
  Obj_SetCallbackVtable(local_2c);
  Obj_SetCallbackVtable(&local_40);
  return local_40;
}



// 00abf8b0  hkBreakableConstraintData::vf08

void hkBreakableConstraintData::vf08(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00abf8c0  hkBreakableConstraintData::vf00

void hkBreakableConstraintData::vf00(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[6];
  *in_ECX = vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00abf930  hkThinBoxMotion::vf02

void hkThinBoxMotion::vf02(float param_1)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xc))(1.0 / param_1);
  return;
}



// 00abf950  hkBoxMotion::ctor_dtor

void hkBoxMotion::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  hkMotion::ctor_dtor(param_1,param_2,0);
  *in_ECX = vftable;
  in_ECX[0x34] = 0x3f800000;
  in_ECX[0x35] = 0x3f800000;
  in_ECX[0x36] = 0x3f800000;
  in_ECX[0x37] = 0x3f800000;
  *(undefined1 *)(in_ECX + 2) = 4;
  return;
}



// 00abf990  hkThinBoxMotion::vf04

void hkThinBoxMotion::vf04(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0xd0);
  fVar2 = *(float *)(in_ECX + 0xd4);
  fVar3 = *(float *)(in_ECX + 0xd8);
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[10] = 0.0;
  param_1[0xb] = 0.0;
  *param_1 = 1.0 / fVar1;
  param_1[5] = 1.0 / fVar2;
  param_1[10] = 1.0 / fVar3;
  return;
}



// 00abfa10  hkThinBoxMotion::vf06

void hkThinBoxMotion::vf06(float *param_1)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  
  fVar1 = param_1[5];
  fVar2 = param_1[10];
  *(float *)(in_ECX + 0xd0) = 1.0 / *param_1;
  *(float *)(in_ECX + 0xd4) = 1.0 / fVar1;
  *(float *)(in_ECX + 0xd8) = 1.0 / fVar2;
  *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(in_ECX + 0xdc);
  return;
}



// 00abfa70  hkThinBoxMotion::vf08

void hkThinBoxMotion::vf08(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0xd0);
  uVar2 = *(undefined4 *)(in_ECX + 0xd4);
  uVar3 = *(undefined4 *)(in_ECX + 0xd8);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = uVar1;
  param_1[5] = uVar2;
  param_1[10] = uVar3;
  return;
}



// 00abfae0  hkThinBoxMotion::vf07

void hkThinBoxMotion::vf07(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_1[5];
  uVar2 = param_1[10];
  *(undefined4 *)(in_ECX + 0xd0) = *param_1;
  *(undefined4 *)(in_ECX + 0xd4) = uVar1;
  *(undefined4 *)(in_ECX + 0xd8) = uVar2;
  *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(in_ECX + 0xdc);
  return;
}



// 00abfb30  hkThinBoxMotion::vf09

void hkThinBoxMotion::vf09(void)

{
  int in_ECX;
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
  
  local_34 = *(float *)(in_ECX + 0xd0);
  local_24 = *(float *)(in_ECX + 0xd4);
  local_14 = *(float *)(in_ECX + 0xd8);
  local_40 = local_34 * *(float *)(in_ECX + 0x10);
  local_3c = *(float *)(in_ECX + 0x14) * local_34;
  local_38 = *(float *)(in_ECX + 0x18) * local_34;
  local_34 = local_34 * *(float *)(in_ECX + 0x1c);
  local_30 = local_24 * *(float *)(in_ECX + 0x20);
  local_2c = *(float *)(in_ECX + 0x24) * local_24;
  local_28 = *(float *)(in_ECX + 0x28) * local_24;
  local_24 = local_24 * *(float *)(in_ECX + 0x2c);
  local_20 = local_14 * *(float *)(in_ECX + 0x30);
  local_1c = *(float *)(in_ECX + 0x34) * local_14;
  local_18 = *(float *)(in_ECX + 0x38) * local_14;
  local_14 = local_14 * *(float *)(in_ECX + 0x3c);
  Mat4_TransformVec4Block(&local_40,(float *)(in_ECX + 0x10));
  return;
}



// 00abfbf0  hkThinBoxMotion::vf05

void hkThinBoxMotion::vf05(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0xd0);
  fVar2 = *(float *)(in_ECX + 0xd4);
  fVar3 = *(float *)(in_ECX + 0xd8);
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[10] = 0.0;
  param_1[0xb] = 0.0;
  *param_1 = 1.0 / fVar1;
  param_1[5] = 1.0 / fVar2;
  param_1[10] = 1.0 / fVar3;
  Thunk_ProcessAndCopy(in_ECX + 0x10);
  return;
}



// 00abfc70  hkThinBoxMotion::vf15

void hkThinBoxMotion::vf15(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = param_2[3];
  fVar4 = *(float *)(in_ECX + 0xdc);
  *(float *)(in_ECX + 0xe0) = fVar4 * param_1 * *param_2 + *(float *)(in_ECX + 0xe0);
  *(float *)(in_ECX + 0xe4) = fVar4 * fVar1 * param_1 + *(float *)(in_ECX + 0xe4);
  *(float *)(in_ECX + 0xe8) = fVar4 * fVar2 * param_1 + *(float *)(in_ECX + 0xe8);
  *(float *)(in_ECX + 0xec) = fVar4 * param_1 * fVar3 + *(float *)(in_ECX + 0xec);
  return;
}



// 00abfd00  hkThinBoxMotion::vf14

void hkThinBoxMotion::vf14(float param_1,float *param_2,undefined4 param_3)

{
  int *in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = param_1 * *param_2;
  local_1c = param_2[1] * param_1;
  local_18 = param_2[2] * param_1;
  local_14 = param_1 * param_2[3];
  (**(code **)(*in_ECX + 0x48))(&local_20,param_3);
  return;
}



// 00abfd50  hkThinBoxMotion::vf16

void hkThinBoxMotion::vf16(float param_1,float *param_2)

{
  int *in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = param_1 * *param_2;
  local_1c = param_2[1] * param_1;
  local_18 = param_2[2] * param_1;
  local_14 = param_1 * param_2[3];
  (**(code **)(*in_ECX + 0x4c))(&local_20);
  return;
}



// 00abfdd0  hkThinBoxMotion::vf12

void hkThinBoxMotion::vf12(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0xdc);
  *(float *)(in_ECX + 0xe0) = *(float *)(in_ECX + 0xe0) + fVar1 * *param_1;
  *(float *)(in_ECX + 0xe4) = param_1[1] * fVar1 + *(float *)(in_ECX + 0xe4);
  *(float *)(in_ECX + 0xe8) = param_1[2] * fVar1 + *(float *)(in_ECX + 0xe8);
  *(float *)(in_ECX + 0xec) = fVar1 * param_1[3] + *(float *)(in_ECX + 0xec);
  fVar1 = *param_2 - *(float *)(in_ECX + 0x60);
  fVar2 = param_2[1] - *(float *)(in_ECX + 100);
  fVar3 = param_2[2] - *(float *)(in_ECX + 0x68);
  fVar4 = fVar2 * param_1[2] - fVar3 * param_1[1];
  fVar3 = *param_1 * fVar3 - fVar1 * param_1[2];
  fVar1 = param_1[1] * fVar1 - fVar2 * *param_1;
  fVar2 = *(float *)(in_ECX + 0xd0) *
          (fVar3 * *(float *)(in_ECX + 0x14) + fVar4 * *(float *)(in_ECX + 0x10) +
          fVar1 * *(float *)(in_ECX + 0x18));
  fVar5 = *(float *)(in_ECX + 0xd4) *
          (*(float *)(in_ECX + 0x28) * fVar1 +
          *(float *)(in_ECX + 0x20) * fVar4 + *(float *)(in_ECX + 0x24) * fVar3);
  fVar1 = *(float *)(in_ECX + 0xd8) *
          (fVar1 * *(float *)(in_ECX + 0x38) +
          *(float *)(in_ECX + 0x34) * fVar3 + *(float *)(in_ECX + 0x30) * fVar4);
  *(float *)(in_ECX + 0xf0) =
       fVar5 * *(float *)(in_ECX + 0x20) + fVar2 * *(float *)(in_ECX + 0x10) +
       fVar1 * *(float *)(in_ECX + 0x30) + *(float *)(in_ECX + 0xf0);
  *(float *)(in_ECX + 0xf4) =
       *(float *)(in_ECX + 0xf4) +
       *(float *)(in_ECX + 0x34) * fVar1 +
       *(float *)(in_ECX + 0x14) * fVar2 + *(float *)(in_ECX + 0x24) * fVar5;
  *(float *)(in_ECX + 0xf8) =
       *(float *)(in_ECX + 0xf8) +
       fVar1 * *(float *)(in_ECX + 0x38) +
       *(float *)(in_ECX + 0x28) * fVar5 + *(float *)(in_ECX + 0x18) * fVar2;
  *(float *)(in_ECX + 0xfc) = *(float *)(in_ECX + 0xfc) + 0.0;
  return;
}



// 00abffc0  hkThinBoxMotion::vf13

void hkThinBoxMotion::vf13(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = *(float *)(in_ECX + 0xd0) *
          (fVar1 * *(float *)(in_ECX + 0x10) + fVar2 * *(float *)(in_ECX + 0x14) +
          fVar3 * *(float *)(in_ECX + 0x18));
  fVar5 = *(float *)(in_ECX + 0xd4) *
          (*(float *)(in_ECX + 0x28) * fVar3 +
          *(float *)(in_ECX + 0x20) * fVar1 + *(float *)(in_ECX + 0x24) * fVar2);
  fVar1 = *(float *)(in_ECX + 0xd8) *
          (fVar1 * *(float *)(in_ECX + 0x30) + *(float *)(in_ECX + 0x34) * fVar2 +
          *(float *)(in_ECX + 0x38) * fVar3);
  *(float *)(in_ECX + 0xf0) =
       *(float *)(in_ECX + 0xf0) +
       fVar4 * *(float *)(in_ECX + 0x10) + fVar5 * *(float *)(in_ECX + 0x20) +
       fVar1 * *(float *)(in_ECX + 0x30);
  *(float *)(in_ECX + 0xf4) =
       *(float *)(in_ECX + 0xf4) +
       *(float *)(in_ECX + 0x34) * fVar1 +
       *(float *)(in_ECX + 0x14) * fVar4 + *(float *)(in_ECX + 0x24) * fVar5;
  *(float *)(in_ECX + 0xf8) =
       *(float *)(in_ECX + 0xf8) +
       fVar4 * *(float *)(in_ECX + 0x18) + *(float *)(in_ECX + 0x28) * fVar5 +
       *(float *)(in_ECX + 0x38) * fVar1;
  *(float *)(in_ECX + 0xfc) = *(float *)(in_ECX + 0xfc) + 0.0;
  return;
}



// 00ac0120  hkBallSocketChainData::vf03

undefined4 hkBallSocketChainData::vf03(void)

{
  return 0x65;
}



// 00ac0130  hkBallSocketChainData::vf0A

void hkBallSocketChainData::vf0A(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  
  param_1[4] = in_ECX + 0xc;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = 0;
  param_1[1] = 0x10;
  param_1[5] = 0xc;
  iVar1 = *(int *)(in_ECX + 0x1c) * 3;
  param_1[1] = (*(int *)(in_ECX + 0x1c) * 0x134 + 0x33U & 0xfffffff0) + 0x10;
  param_1[2] = iVar1;
  param_1[3] = iVar1;
  return;
}



// 00ac0180  hkBallSocketChainData::vf04

void hkBallSocketChainData::vf04(char param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 == '\0') {
    param_2[1] = 0;
    *param_2 = 0;
    return;
  }
  iVar1 = *(int *)(in_ECX + 0x1c);
  param_2[1] = iVar1 * 3;
  *param_2 = iVar1 * 0x18;
  return;
}



// 00ac01c0  Vec_PushBackPair32

/* AI name (med): Appends 0x20-byte pair entry, grows buffer */

void Vec_PushBackPair32(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(uint *)(in_ECX + 0x1c) == (*(uint *)(in_ECX + 0x20) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x18),0x20);
  }
  iVar1 = *(int *)(in_ECX + 0x1c);
  *(int *)(in_ECX + 0x1c) = iVar1 + 1;
  puVar2 = (undefined4 *)(iVar1 * 0x20 + *(int *)(in_ECX + 0x18));
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  puVar2[3] = param_1[3];
  puVar2[4] = *param_2;
  puVar2[5] = param_2[1];
  puVar2[6] = param_2[2];
  puVar2[7] = param_2[3];
  return;
}



// 00ac0290  hkBallSocketChainData::ctor_dtor

void hkBallSocketChainData::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  Obj_SetCallbackVtable(in_ECX[5]);
  Obj_SetCallbackVtable(in_ECX);
  return;
}



// 00ac02c0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkBallSocketChainData::vftable;
  iVar1 = in_ECX[8];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[6],iVar1 << 5,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00ac0300  hkBallSocketChainData::ctor_dtor

void hkBallSocketChainData::ctor_dtor(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *(undefined2 *)((int)param_1 + 6) = 1;
    *param_1 = vftable;
    Obj_SetCallbackVtable(param_1[5]);
    Obj_SetCallbackVtable(param_1);
  }
  return;
}



// 00ac0330  hkBallSocketChainData::ctor_dtor

undefined ** hkBallSocketChainData::ctor_dtor(void)

{
  undefined **local_50;
  undefined2 local_4a;
  undefined4 local_3c;
  
  local_4a = 1;
  local_50 = vftable;
  Obj_SetCallbackVtable(local_3c);
  Obj_SetCallbackVtable(&local_50);
  return local_50;
}



// 00ac0370  hkBallSocketChainData::vf07

void hkBallSocketChainData::vf07(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int local_134;
  int local_12c;
  float local_120;
  float local_11c;
  float local_118;
  undefined4 local_114;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  undefined4 local_100 [7];
  undefined4 local_e4;
  undefined4 local_e0;
  int local_d0;
  int local_cc;
  float *local_c8;
  float *local_c4;
  undefined4 local_b8;
  undefined4 local_b4;
  int *local_a0;
  uint local_9c;
  uint local_98;
  int local_94 [36];
  
  Havok::hk_00be5e70(param_1,param_2,param_1[0x13],8);
  puVar9 = param_1;
  puVar11 = local_100;
  for (iVar7 = 0x18; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 1;
  }
  iVar7 = param_1[0x12];
  local_98 = 0x80000020;
  iVar12 = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_a0 = local_94;
  iVar10 = param_1[0xc] - *(int *)(*(int *)(iVar7 + 0x14) + 100);
  iVar8 = *(int *)(iVar7 + 0x30) + -1;
  local_cc = *(int *)(**(int **)(iVar7 + 0x2c) + 100) + iVar10;
  local_e0 = 0x3f800000;
  local_94[0] = local_cc - iVar10;
  local_c4 = (float *)(**(int **)(iVar7 + 0x2c) + 0xb0);
  local_9c = 1;
  local_e4 = local_100[2];
  local_134 = Havok::hk_00be14f0(*param_2);
  if (0 < iVar8) {
    local_12c = 0;
    do {
      local_d0 = local_cc;
      local_c8 = local_c4;
      iVar4 = *(int *)(*(int *)(iVar7 + 0x2c) + 4 + iVar12 * 4);
      local_cc = *(int *)(iVar4 + 100) + iVar10;
      iVar6 = local_cc - iVar10;
      if (local_9c == (local_98 & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(&local_a0,4);
      }
      local_a0[local_9c] = iVar6;
      local_9c = local_9c + 1;
      local_c4 = (float *)(iVar4 + 0xb0);
      fVar1 = *(float *)(local_12c + *(int *)(in_ECX + 0x18));
      iVar6 = local_12c + *(int *)(in_ECX + 0x18);
      fVar2 = *(float *)(iVar6 + 4);
      fVar3 = *(float *)(iVar6 + 8);
      local_110 = fVar1 * *local_c8 + fVar2 * local_c8[4] + fVar3 * local_c8[8] + local_c8[0xc];
      local_10c = local_c8[9] * fVar3 + local_c8[1] * fVar1 + local_c8[5] * fVar2 + local_c8[0xd];
      local_108 = fVar1 * local_c8[2] + local_c8[6] * fVar2 + local_c8[10] * fVar3 + local_c8[0xe];
      local_104 = 0;
      fVar1 = *(float *)(iVar6 + 0x10);
      fVar2 = *(float *)(iVar6 + 0x14);
      fVar3 = *(float *)(iVar6 + 0x18);
      local_120 = fVar2 * *(float *)(iVar4 + 0xc0) + fVar1 * *local_c4 +
                  fVar3 * *(float *)(iVar4 + 0xd0) + *(float *)(iVar4 + 0xe0);
      local_11c = *(float *)(iVar4 + 0xd4) * fVar3 +
                  *(float *)(iVar4 + 0xb4) * fVar1 + *(float *)(iVar4 + 0xc4) * fVar2 +
                  *(float *)(iVar4 + 0xe4);
      local_118 = fVar3 * *(float *)(iVar4 + 0xd8) +
                  *(float *)(iVar4 + 200) * fVar2 + *(float *)(iVar4 + 0xb8) * fVar1 +
                  *(float *)(iVar4 + 0xe8);
      local_114 = 0;
      Havok::hk_00bdf530(local_100);
      Havok::hk_00be0fa0(&local_110,&local_120,*(undefined4 *)(in_ECX + 0x30),local_100,local_134);
      local_134 = local_134 + 0x90;
      local_12c = local_12c + 0x20;
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar8);
  }
  Havok::hk_00bdda70(iVar8,*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),
                     *(undefined4 *)(in_ECX + 0x2c),local_a0,iVar10,local_134,param_1,param_2);
  uVar5 = local_98;
  if (-1 < (int)local_98) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_a0,uVar5 * 4,0x15);
  }
  return;
}



// 00ac0710  Pool_NextElement32

/* AI name (med): returns next 0x20-byte element from pool */

int Pool_NextElement32(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x20 + *in_ECX;
}



// 00ac0740  Heap_FreeTlsBlock32B

/* AI guess (low): Tls_GetCurrent - TLS lookup returns current slot
   AI name (med): Frees TLS block sized by index shifted five */

void Heap_FreeTlsBlock32B(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 5,0x15);
  }
  return;
}



// 00ac0770  Heap_FreeTlsBlock32C

/* AI guess (low): Vec_FreeShiftedArray - frees array
   AI name (med): Identical copy of Heap_FreeTlsBlock32B */

void Heap_FreeTlsBlock32C(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 5,0x15);
  }
  return;
}



// 00ac07a0  hkBallSocketChainData::vf02

void hkBallSocketChainData::vf02(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00ac07d0  hkBallSocketChainData::vf0B

undefined4 hkBallSocketChainData::vf0B(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x1c);
}



// 00ac07e0  hkBallSocketChainData::vf00

void hkBallSocketChainData::vf00(byte param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  iVar1 = in_ECX[8];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[6],iVar1 << 5,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00ac08f0  hkBallAndSocketConstraintData::vf0A

void hkBallAndSocketConstraintData::vf0A(undefined4 param_1)

{
  int in_ECX;
  
  Havok::hk_00ad2d20(in_ECX + 0x10,0x32,param_1);
  return;
}



// 00ac0910  hkBallAndSocketConstraintData::vf04

void hkBallAndSocketConstraintData::vf04(char param_1,undefined4 *param_2)

{
  if (param_1 == '\0') {
    param_2[1] = 0;
    *param_2 = 0;
    return;
  }
  param_2[1] = 3;
  *param_2 = 0x18;
  return;
}



// 00ac0940  hkBallAndSocketConstraintData::vf02

void hkBallAndSocketConstraintData::vf02(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00ac0950  hkBallAndSocketConstraintData::vf03

undefined4 hkBallAndSocketConstraintData::vf03(void)

{
  return 0;
}



// 00ac0a20  hkBallAndSocketConstraintData::vf00

void hkBallAndSocketConstraintData::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00ac0a70  CustomAabbPhantom::vf04

undefined4 __thiscall CustomAabbPhantom::vf04(void)

{
  return 0;
}



// 00ac0a80  CustomAabbPhantom::vf05

void __thiscall CustomAabbPhantom::vf05(CustomAabbPhantom *this,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)&(this->base).field_0x70;
  param_2[1] = *(undefined4 *)&(this->base).field_0x74;
  param_2[2] = *(undefined4 *)&(this->base).field_0x78;
  param_2[3] = *(undefined4 *)&(this->base).field_0x7c;
  param_2[4] = *(undefined4 *)&(this->base).field_0x80;
  param_2[5] = *(undefined4 *)&(this->base).field_0x84;
  param_2[6] = *(undefined4 *)&(this->base).field_0x88;
  param_2[7] = *(undefined4 *)&(this->base).field_0x8c;
  return;
}



// 00ac0ad0  Setter_Copy8DwordsAndRefresh

/* AI name (med): Copies eight dwords into fields, calls 00AC4190 */

void Setter_Copy8DwordsAndRefresh(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x70) = *param_1;
  *(undefined4 *)(in_ECX + 0x74) = param_1[1];
  *(undefined4 *)(in_ECX + 0x78) = param_1[2];
  *(undefined4 *)(in_ECX + 0x7c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x80) = param_1[4];
  *(undefined4 *)(in_ECX + 0x84) = param_1[5];
  *(undefined4 *)(in_ECX + 0x88) = param_1[6];
  *(undefined4 *)(in_ECX + 0x8c) = param_1[7];
  Net_BuildAndSendTlsMessage();
  return;
}



// 00ac0b10  CustomAabbPhantom::vf07

void __thiscall CustomAabbPhantom::vf07(CustomAabbPhantom *this,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)&(this->base).field_0x94;
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)&(this->base).field_0x90;
    do {
      if (*piVar3 == param_3) {
        *param_2 = 1;
        return;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  *param_2 = 0;
  return;
}



// 00ac0b50  hkAabbPhantom::vf08

void __thiscall hkAabbPhantom::vf08(hkAabbPhantom *this,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)&this->field_0x94;
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)&this->field_0x90;
    do {
      if (*piVar3 == param_2) goto LAB_00ac0b81;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  iVar2 = -1;
LAB_00ac0b81:
  Havok::hk_00aae130(param_2,CONCAT31((int3)((uint)iVar1 >> 8),-1 < iVar2));
  if (-1 < iVar2) {
    *(int *)&this->field_0x94 = *(int *)&this->field_0x94 + -1;
    *(undefined4 *)(*(int *)&this->field_0x90 + iVar2 * 4) =
         *(undefined4 *)(*(int *)&this->field_0x90 + *(int *)&this->field_0x94 * 4);
  }
  return;
}



// 00ac0bc0  Havok::hk_00ac0bc0

void Havok::hk_00ac0bc0(float *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  LPVOID pvVar9;
  int in_ECX;
  int *piVar10;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  int local_1c;
  
  pvVar9 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar1 = "TtrcPhantom";
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar9 + 4) = puVar1 + 3;
  }
  local_20 = param_1[9];
  if ((*(char *)(param_1 + 8) == '\0') ||
     (local_1c = *(int *)(*(int *)(in_ECX + 8) + 0x6c), local_1c == 0)) {
    local_1c = 0;
  }
  else {
    local_1c = local_1c + 0x10;
  }
  piVar10 = *(int **)(in_ECX + 0x90);
  iVar2 = *(int *)(in_ECX + 0x94);
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    piVar3 = *(int **)*piVar10;
    if (piVar3 != (int *)0x0) {
      pfVar4 = (float *)((int *)*piVar10)[2];
      fVar6 = *param_1 - pfVar4[0xc];
      fVar7 = param_1[1] - pfVar4[0xd];
      fVar8 = param_1[2] - pfVar4[0xe];
      local_40 = fVar7 * pfVar4[1] + fVar6 * *pfVar4 + fVar8 * pfVar4[2];
      local_3c = pfVar4[6] * fVar8 + fVar7 * pfVar4[5] + pfVar4[4] * fVar6;
      local_38 = pfVar4[8] * fVar6 + pfVar4[9] * fVar7 + pfVar4[10] * fVar8;
      local_34 = 0;
      fVar6 = param_1[4] - pfVar4[0xc];
      fVar7 = param_1[5] - pfVar4[0xd];
      fVar8 = param_1[6] - pfVar4[0xe];
      local_30 = fVar7 * pfVar4[1] + fVar6 * *pfVar4 + fVar8 * pfVar4[2];
      local_2c = pfVar4[6] * fVar8 + fVar7 * pfVar4[5] + pfVar4[4] * fVar6;
      local_28 = pfVar4[8] * fVar6 + pfVar4[9] * fVar7 + pfVar4[10] * fVar8;
      local_24 = 0;
      (**(code **)(*piVar3 + 0xc))(&local_40,*piVar10,param_2);
    }
    piVar10 = piVar10 + 1;
  }
  pvVar9 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar9 + 4) = puVar1 + 3;
  }
  return;
}



// 00ac0db0  Havok::hk_00ac0db0

void Havok::hk_00ac0db0(float *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  float *pfVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  LPVOID pvVar8;
  int in_ECX;
  int *piVar9;
  char local_51;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  int local_1c;
  
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar1 = "TtrcPhantom";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar8 + 4) = puVar1 + 3;
  }
  local_20 = param_1[9];
  if ((*(char *)(param_1 + 8) == '\0') ||
     (local_1c = *(int *)(*(int *)(in_ECX + 8) + 0x6c), local_1c == 0)) {
    local_1c = 0;
  }
  else {
    local_1c = local_1c + 0x10;
  }
  piVar9 = *(int **)(in_ECX + 0x90);
  local_50 = *(int *)(in_ECX + 0x94);
  while (local_50 = local_50 + -1, -1 < local_50) {
    piVar2 = *(int **)*piVar9;
    if (piVar2 != (int *)0x0) {
      pfVar3 = (float *)((int *)*piVar9)[2];
      fVar5 = *param_1 - pfVar3[0xc];
      fVar6 = param_1[1] - pfVar3[0xd];
      fVar7 = param_1[2] - pfVar3[0xe];
      local_40 = fVar5 * *pfVar3 + fVar6 * pfVar3[1] + fVar7 * pfVar3[2];
      local_3c = pfVar3[6] * fVar7 + fVar6 * pfVar3[5] + pfVar3[4] * fVar5;
      local_38 = fVar5 * pfVar3[8] + pfVar3[9] * fVar6 + pfVar3[10] * fVar7;
      local_34 = 0;
      local_48 = param_1[4] - pfVar3[0xc];
      local_44 = param_1[5] - pfVar3[0xd];
      local_4c = param_1[6] - pfVar3[0xe];
      local_30 = local_48 * *pfVar3 + local_44 * pfVar3[1] + local_4c * pfVar3[2];
      local_2c = pfVar3[6] * local_4c + local_44 * pfVar3[5] + pfVar3[4] * local_48;
      local_28 = local_48 * pfVar3[8] + pfVar3[9] * local_44 + pfVar3[10] * local_4c;
      local_24 = 0;
      (**(code **)(*piVar2 + 0x1c))(&local_51,&local_40,param_2);
      if (local_51 != '\0') {
        *(int *)(param_2 + 0x50) = *piVar9;
      }
    }
    piVar9 = piVar9 + 1;
  }
  if (*(int *)(param_2 + 0x50) != 0) {
    hk_00b3c1c0_dup(*(undefined4 *)(*(int *)(param_2 + 0x50) + 8),param_2);
  }
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar8 + 4) = puVar1 + 3;
  }
  return;
}



// 00ac0fb0  TthkAabbPhantom::linearCast

void TthkAabbPhantom::linearCast(int *param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  char *pcVar6;
  int in_ECX;
  float10 fVar7;
  undefined1 uStack_71;
  float local_70;
  int *piStack_6c;
  int iStack_68;
  int iStack_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float fStack_1c;
  undefined4 local_18;
  
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "TthkAabbPhantom::linearCast";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  iVar2 = param_1[2];
  local_60 = *param_2 - *(float *)(iVar2 + 0x30);
  local_5c = param_2[1] - *(float *)(iVar2 + 0x34);
  local_58 = param_2[2] - *(float *)(iVar2 + 0x38);
  local_54 = param_2[3] - *(float *)(iVar2 + 0x3c);
  local_20 = 1.1920929e-07;
  puVar1 = *(undefined4 **)(*(int *)(in_ECX + 8) + 0x68);
  local_50 = *puVar1;
  local_4c = (float)puVar1[1];
  local_48 = puVar1[2];
  local_44 = puVar1[3];
  local_40 = puVar1[4];
  local_18 = puVar1[0xe];
  local_70 = local_60 * local_60 + local_5c * local_5c + local_58 * local_58;
  local_30 = local_60;
  local_2c = local_5c;
  local_28 = local_58;
  local_24 = local_54;
  fVar7 = (float10)_CIsqrt();
  fStack_1c = (float)fVar7;
  local_70 = 0.0;
  local_4c = param_2[5];
  local_20 = param_2[4];
  iStack_68 = *(int *)(*(int *)(in_ECX + 8) + 0x70);
  iStack_64 = *(int *)(in_ECX + 0x94);
  if (0 < iStack_64) {
    piStack_6c = (int *)(*(int *)(*(int *)(in_ECX + 8) + 0x6c) + 8);
    do {
      piVar3 = *(int **)(*(int *)(in_ECX + 0x90) + (int)local_70 * 4);
      pcVar6 = (char *)(**(code **)(*piStack_6c + 4))(&uStack_71,param_1,piVar3);
      if (((*piVar3 != 0) && (*pcVar6 != '\0')) && (piVar3 != param_1)) {
        (**(code **)(iStack_68 + 0x9a0 +
                    (uint)*(byte *)(*(int *)(*param_1 + 0xc) * 0x20 + *(int *)(*piVar3 + 0xc) +
                                    0x194 + iStack_68) * 0x14))
                  (param_1,piVar3,&local_50,param_3,param_4);
      }
      local_70 = (float)((int)local_70 + 1);
    } while ((int)local_70 < iStack_64);
  }
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  return;
}



// 00ac1190  hkAabbPhantom::vf06

void __thiscall hkAabbPhantom::vf06(hkAabbPhantom *this,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Havok::hk_00aae0e0(param_2);
  if (iVar1 == 0) {
    if (*(uint *)&this->field_0x94 == (*(uint *)&this->field_0x98 & 0x3fffffff)) {
      Buffer_GrowDoubleCopy(&this->field_0x90,4);
    }
    *(undefined4 *)(*(int *)&this->field_0x90 + *(int *)&this->field_0x94 * 4) = param_2;
    *(int *)&this->field_0x94 = *(int *)&this->field_0x94 + 1;
  }
  return;
}



// 00ac11e0  CustomAabbPhantom::vf01

void __thiscall CustomAabbPhantom::vf01(CustomAabbPhantom *this,int *param_2)

{
  int iVar1;
  
  (**(code **)(*param_2 + 4))("AabbPhantom",2,this);
  hkPhantom::vf01(param_2);
  iVar1 = *(int *)&(this->base).field_0x98;
  if (-1 < iVar1) {
    (**(code **)(*param_2 + 8))
              ("OvrlpCollPtr",8,*(undefined4 *)&(this->base).field_0x90,
               *(int *)&(this->base).field_0x94 * 4,iVar1 * 4);
  }
  (**(code **)(*param_2 + 0x18))();
  return;
}



// 00ac1250  hkAabbPhantom::ctor_dtor

void __thiscall hkAabbPhantom::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    hkWorldObject::ctor_dtor(1);
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    param_2[0x18] = 0x80000000;
    param_2[0x19] = 0;
    param_2[0x1a] = 0;
    param_2[0x1b] = 0x80000000;
    *param_2 = vftable;
    param_2[0x24] = 0;
    param_2[0x25] = 0;
    param_2[0x26] = 0x80000000;
  }
  return;
}



// 00ac12a0  hkAabbPhantom::ctor_dtor

undefined ** __thiscall hkAabbPhantom::ctor_dtor(void)

{
  hkWorldObject::ctor_dtor(0);
  return vftable;
}



// 00ac12d0  hkAabbPhantom::ctor_dtor

hkAabbPhantom * __thiscall
hkAabbPhantom::ctor_dtor(hkAabbPhantom *this,undefined4 *param_2,undefined4 param_3)

{
  hkWorldObject::ctor_dtor(0,2);
  *(undefined4 *)&this->field_0x58 = 0;
  *(undefined4 *)&this->field_0x5c = 0;
  *(undefined4 *)&this->field_0x60 = 0x80000000;
  *(undefined4 *)&this->field_0x64 = 0;
  *(undefined4 *)&this->field_0x68 = 0;
  *(undefined4 *)&this->field_0x6c = 0x80000000;
  this->field_0x20 = 0xf0;
  *(undefined ***)this = vftable;
  *(undefined4 *)&this->field_0x90 = 0;
  *(undefined4 *)&this->field_0x94 = 0;
  *(undefined4 *)&this->field_0x98 = 0x80000000;
  *(undefined4 *)&this->field_0x70 = *param_2;
  *(undefined4 *)&this->field_0x74 = param_2[1];
  *(undefined4 *)&this->field_0x78 = param_2[2];
  *(undefined4 *)&this->field_0x7c = param_2[3];
  *(undefined4 *)&this->field_0x80 = param_2[4];
  *(undefined4 *)&this->field_0x84 = param_2[5];
  *(undefined4 *)&this->field_0x88 = param_2[6];
  *(undefined4 *)&this->field_0x8c = param_2[7];
  *(undefined4 *)&this->field_0x2c = param_3;
  return this;
}



// 00ac1370  hkAabbPhantom::ctor_dtor

void __thiscall hkAabbPhantom::ctor_dtor(hkAabbPhantom *this)

{
  int iVar1;
  
  *(undefined ***)this = vftable;
  iVar1 = *(int *)&this->field_0x98;
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)&this->field_0x90,iVar1 * 4,0x15);
  }
  hkPhantom::ctor_dtor();
  return;
}



// 00ac13c0  CustomAabbPhantom::vf09

int __thiscall CustomAabbPhantom::vf09(CustomAabbPhantom *this)

{
  uint uVar1;
  hkAabbPhantom *phVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  TlsGetValue(DAT_0195b754);
  phVar2 = (hkAabbPhantom *)Alloc_FreeSized(0xa0,0x2f);
  *(undefined2 *)&phVar2->field_0x4 = 0xa0;
  iVar3 = hkAabbPhantom::ctor_dtor
                    (phVar2,&(this->base).field_0x70,*(undefined4 *)&(this->base).field_0x2c);
  uVar1 = *(uint *)(iVar3 + 0x60);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)&(this->base).field_0x5c) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*(undefined4 *)(iVar3 + 0x58),uVar1 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar4 = Alloc_FreeSized(*(int *)&(this->base).field_0x5c * 4,0x15);
    *(undefined4 *)(iVar3 + 0x58) = uVar4;
    *(uint *)(iVar3 + 0x60) =
         *(uint *)(iVar3 + 0x60) & 0x40000000 | *(uint *)&(this->base).field_0x5c;
  }
  iVar6 = *(int *)&(this->base).field_0x5c;
  puVar5 = *(undefined4 **)(iVar3 + 0x58);
  *(int *)(iVar3 + 0x5c) = iVar6;
  if (0 < iVar6) {
    iVar7 = *(int *)&(this->base).field_0x58 - (int)puVar5;
    do {
      *puVar5 = *(undefined4 *)(iVar7 + (int)puVar5);
      puVar5 = puVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  uVar1 = *(uint *)(iVar3 + 0x6c);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)&(this->base).field_0x68) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*(undefined4 *)(iVar3 + 100),uVar1 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar4 = Alloc_FreeSized(*(int *)&(this->base).field_0x68 * 4,0x15);
    *(undefined4 *)(iVar3 + 100) = uVar4;
    *(uint *)(iVar3 + 0x6c) =
         *(uint *)(iVar3 + 0x6c) & 0x40000000 | *(uint *)&(this->base).field_0x68;
  }
  iVar6 = *(int *)&(this->base).field_0x68;
  puVar5 = *(undefined4 **)(iVar3 + 100);
  *(int *)(iVar3 + 0x68) = iVar6;
  if (0 < iVar6) {
    iVar7 = *(int *)&(this->base).field_0x64 - (int)puVar5;
    do {
      *puVar5 = *(undefined4 *)(iVar7 + (int)puVar5);
      puVar5 = puVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  Vec_ResizeCopy16(this);
  return iVar3;
}



// 00ac1500  CustomAabbPhantom::vf0B

void __thiscall CustomAabbPhantom::vf0B(CustomAabbPhantom *this)

{
  int iVar1;
  
  if (*(int *)&(this->base).field_0x94 == 0) {
    iVar1 = *(int *)&(this->base).field_0x98;
    if (-1 < iVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*(undefined4 *)&(this->base).field_0x90,iVar1 * 4,0x15);
    }
    *(undefined4 *)&(this->base).field_0x90 = 0;
    *(undefined4 *)&(this->base).field_0x94 = 0;
    *(uint *)&(this->base).field_0x98 = *(uint *)&(this->base).field_0x98 & 0xc0000000 | 0x80000000;
  }
  hkPhantom::vf0B();
  return;
}



// 00ac15e0  Vec_PushBackDwordF

/* AI guess (low): Class_DestroyMember2 - Calls member destroy helper FUN_00a4dc60
   AI name (med): Push-back with grow-double, identical copy F */

void Vec_PushBackDwordF(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00ac16e0  Array_FreeAndResetDwords

/* AI guess (low): Tls_GetValueWrap - TLS get then helper
   AI name (med): Frees TLS dword block, resets header fields */

void Array_FreeAndResetDwords(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 * 4,0x15);
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = in_ECX[2] & 0xc0000000 | 0x80000000;
  return;
}



// 00ac1790  hkAabbPhantom::vf00

hkAabbPhantom * __thiscall hkAabbPhantom::vf00(hkAabbPhantom *this,byte param_2)

{
  int iVar1;
  
  *(undefined ***)this = vftable;
  iVar1 = *(int *)&this->field_0x98;
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)&this->field_0x90,iVar1 * 4,0x15);
  }
  hkPhantom::ctor_dtor();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(this,*(undefined2 *)&this->field_0x4,0x2f);
  }
  return this;
}



// 00ac1800  CustomAabbPhantom::vf02

undefined4 __thiscall CustomAabbPhantom::vf02(void)

{
  return 1;
}



// 00ac1810  Refcount_IncrementIfFlagged

/* AI guess (low): Refcount_IncrementShortAt4 - increments counter when flag set
   AI name (med): Increments short counter when flag short is nonzero */

void Refcount_IncrementIfFlagged(void)

{
  int in_ECX;
  
  if (*(short *)(in_ECX + 4) != 0) {
    *(short *)(in_ECX + 6) = *(short *)(in_ECX + 6) + 1;
  }
  return;
}



// 00ac1820  Obj_DecrementRefAndRelease

/* AI name (med): Decrements short refcount, releases at zero */

void Obj_DecrementRefAndRelease(void)

{
  undefined4 *in_ECX;
  
  if ((*(short *)(in_ECX + 1) != 0) &&
     (*(short *)((int)in_ECX + 6) = *(short *)((int)in_ECX + 6) + -1,
     *(short *)((int)in_ECX + 6) == 0)) {
    (**(code **)*in_ECX)(1);
  }
  return;
}



// 00ac1870  Vec_AddUnique

/* AI name (med): appends entry unless first field already present */

void Vec_AddUnique(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x50)) {
    piVar2 = *(int **)(in_ECX + 0x4c);
    do {
      if (*piVar2 == param_1) {
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar1 < *(int *)(in_ECX + 0x50));
  }
  if (*(uint *)(in_ECX + 0x50) == (*(uint *)(in_ECX + 0x54) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x4c),0x10);
  }
  piVar2 = (int *)(*(int *)(in_ECX + 0x50) * 0x10 + *(int *)(in_ECX + 0x4c));
  *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + 1;
  piVar2[2] = param_2;
  piVar2[3] = param_3;
  *piVar2 = param_1;
  return;
}



// 00ac18d0  Havok::hk_00ac18d0

void Havok::hk_00ac18d0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  int iVar7;
  
  iVar7 = 0;
  if (0 < *(int *)(in_ECX + 0x50)) {
    piVar1 = *(int **)(in_ECX + 0x4c);
    piVar4 = piVar1;
    do {
      if (*piVar4 == param_2) {
        iVar5 = iVar7 * 0x10;
        iVar2 = piVar1[iVar7 * 4 + 2];
        iVar3 = piVar1[iVar7 * 4 + 3];
        *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + -1;
        if (iVar7 < *(int *)(in_ECX + 0x50)) {
          do {
            puVar6 = (undefined4 *)(*(int *)(in_ECX + 0x4c) + iVar5);
            *puVar6 = *(undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x10 + iVar5);
            puVar6[1] = puVar6[5];
            puVar6[2] = puVar6[6];
            iVar7 = iVar7 + 1;
            puVar6[3] = puVar6[7];
            iVar5 = iVar5 + 0x10;
          } while (iVar7 < *(int *)(in_ECX + 0x50));
        }
        param_1[1] = iVar3;
        *param_1 = iVar2;
        return;
      }
      iVar7 = iVar7 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar7 < *(int *)(in_ECX + 0x50));
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



// 00ac1a50  Havok::hk_00ac1a50

void Havok::hk_00ac1a50(void)

{
  int in_ECX;
  undefined1 local_8 [8];
  
  if ((*(int *)(in_ECX + 8) != 0) && (*(int *)(*(int *)(in_ECX + 8) + 0x80) != 0)) {
    local_8[0] = 0x1d;
    Thunk_ClassAppendTypedRecord(local_8);
    return;
  }
  if (*(short *)(in_ECX + 4) != 0) {
    *(short *)(in_ECX + 6) = *(short *)(in_ECX + 6) + 1;
  }
  return;
}



// 00ac1ae0  hkWorldObject::vf01

void hkWorldObject::vf01(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0xc))("Shape",1,*(undefined4 *)(in_ECX + 0x10));
  if (-1 < *(int *)(in_ECX + 0x3c)) {
    (**(code **)(*param_1 + 8))
              ("CollAgtPtr",8,*(undefined4 *)(in_ECX + 0x34),*(int *)(in_ECX + 0x38) * 8,
               *(int *)(in_ECX + 0x3c) * 8);
  }
  if (-1 < *(int *)(in_ECX + 0x54)) {
    (**(code **)(*param_1 + 8))
              ("Properties",4,*(undefined4 *)(in_ECX + 0x4c),*(int *)(in_ECX + 0x50) << 4,
               *(int *)(in_ECX + 0x54) << 4);
  }
  return;
}



// 00ac1b60  hkWorldObject::ctor_dtor

void hkWorldObject::ctor_dtor(int param_1)

{
  char cVar1;
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  cVar1 = (char)in_ECX;
  if (param_1 != 0) {
    *(char *)((int)in_ECX + 0x29) = (cVar1 + '\x10') - (cVar1 + '$');
  }
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0x80000000;
  in_ECX[0x10] = 0xffffffd1;
  *(undefined2 *)(in_ECX + 0x11) = 0;
  if (param_1 != 0) {
    *(char *)(in_ECX + 8) = cVar1 - (cVar1 + '\x10');
  }
  return;
}



// 00ac1bc0  hkWorldObject::ctor_dtor

void hkWorldObject::ctor_dtor(int param_1,undefined1 param_2)

{
  undefined4 *in_ECX;
  char cVar1;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[5] = 0xffffffff;
  in_ECX[4] = param_1;
  in_ECX[9] = 0;
  *(undefined1 *)(in_ECX + 10) = param_2;
  in_ECX[0xb] = 0;
  *(undefined1 *)((int)in_ECX + 0x29) = 0x7f;
  cVar1 = (char)(in_ECX + 4);
  *(char *)((int)in_ECX + 0x29) = cVar1 - (char)(in_ECX + 9);
  *(undefined1 *)((int)in_ECX + 0x21) = 0;
  *(undefined2 *)((int)in_ECX + 0x22) = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0x80000000;
  in_ECX[0x10] = 0xffffffd1;
  *(undefined2 *)(in_ECX + 0x11) = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0x80000000;
  *(char *)(in_ECX + 8) = (char)in_ECX - cVar1;
  if ((param_1 != 0) && (*(short *)(param_1 + 4) != 0)) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  return;
}



// 00ac1c60  List_AddUniqueEntry

/* AI name (med): adds entry if not present */

void List_AddUniqueEntry(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  int *piVar7;
  
  if ((*(int *)(in_ECX + 8) != 0) && (*(int *)(*(int *)(in_ECX + 8) + 0xb0) != 0)) {
    CriticalSection_LockWithTrace();
    iVar1 = *(int *)(in_ECX + 8);
    iVar3 = *(int *)(iVar1 + 0xb8);
    piVar7 = (int *)0x0;
    if (0 < iVar3) {
      piVar6 = *(int **)(iVar1 + 0xb4);
      do {
        if (*piVar6 == param_1) {
          piVar7 = piVar6;
        }
        piVar6 = piVar6 + 3;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      if (piVar7 != (int *)0x0) {
        return;
      }
    }
    iVar2 = *(int *)(iVar1 + 0xb8);
    iVar3 = iVar2 + 1;
    uVar4 = *(uint *)(iVar1 + 0xbc) & 0x3fffffff;
    if ((int)uVar4 < iVar3) {
      iVar5 = uVar4 * 2;
      if (iVar5 <= iVar3) {
        iVar5 = iVar3;
      }
      Buffer_ReallocWithCopy((int *)(iVar1 + 0xb4),iVar5,0xc);
    }
    piVar7 = (int *)(*(int *)(iVar1 + 0xb4) + iVar2 * 0xc);
    *(int *)(iVar1 + 0xb8) = iVar3;
    piVar7[1] = -0x2f;
    *(undefined2 *)(piVar7 + 2) = 0;
    *piVar7 = param_1;
  }
  return;
}



// 00ac1d90  Vector_AppendSlot16

/* AI name (med): Allocates next 16-byte slot from vector */

int Vector_AppendSlot16(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x10 + *in_ECX;
}



// 00ac2090  Config_InitDefaults

/* AI name (med): initializes struct with default values */

void Config_InitDefaults(void)

{
  undefined4 *in_ECX;
  
  in_ECX[7] = 0;
  in_ECX[6] = 0;
  in_ECX[5] = 0;
  in_ECX[4] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0x3f800000;
  in_ECX[0xf] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x10] = 0;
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
  in_ECX[0x1f] = 0;
  in_ECX[0x14] = 0x3f800000;
  in_ECX[0x19] = 0x3f800000;
  in_ECX[0x1e] = 0x3f800000;
  in_ECX[0x23] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x24] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0xb1) = 2;
  *(undefined1 *)((int)in_ECX + 0xb2) = 2;
  *(undefined1 *)(in_ECX + 0x2c) = 1;
  in_ECX[0x25] = 0;
  *(undefined1 *)((int)in_ECX + 0xb3) = 0;
  *(undefined1 *)(in_ECX + 2) = 1;
  in_ECX[0x26] = 0x3d4ccccd;
  *(undefined2 *)((int)in_ECX + 10) = 0xffff;
  *in_ECX = 0;
  in_ECX[0x27] = 0x3f000000;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 0x2d) = 0;
  in_ECX[0x28] = 0x3ecccccd;
  in_ECX[0x29] = 0x43480000;
  in_ECX[0x2a] = 0x43480000;
  in_ECX[0x2b] = 0xbf800000;
  *(undefined1 *)((int)in_ECX + 0xb5) = 0;
  return;
}



// 00ac21d0  Havok::hk_00ac21d0

void Havok::hk_00ac21d0(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if ((param_1 != 0) && (*(short *)(param_1 + 4) != 0)) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x8c);
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(in_ECX + 0x8c) = param_1;
  return;
}



// 00ac2250  Havok::hk_00ac2250

void Havok::hk_00ac2250(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (*(ushort *)(in_ECX + 0x1e4) != 0) {
    piVar2 = *(int **)(in_ECX + 0x1e0);
    do {
      if (*piVar2 == param_1) {
        *(undefined4 *)(*(int *)(in_ECX + 0x1e0) + iVar1 * 4) = 0;
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(in_ECX + 0x1e4));
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x1e0) + -4) = 0;
  return;
}



// 00ac22b0  Havok::hk_00ac22b0

void Havok::hk_00ac22b0(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (*(ushort *)(in_ECX + 0x1dc) != 0) {
    piVar2 = *(int **)(in_ECX + 0x1d8);
    do {
      if (*piVar2 == param_1) {
        *(undefined4 *)(*(int *)(in_ECX + 0x1d8) + iVar1 * 4) = 0;
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(in_ECX + 0x1dc));
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x1d8) + -4) = 0;
  return;
}



// 00ac2310  List_RemoveEntry

/* AI name (med): removes entry from list */

void List_RemoveEntry(int param_1)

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



// 00ac23d0  Class_GetPhaseBits

/* AI guess (low): Class_GetMaskBits28 - stores two low bits of nested field or zero
   AI name (med): Returns two bits from nested field, or zero */

void Class_GetPhaseBits(byte *param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x90) == 0) {
    *param_1 = 0;
    return;
  }
  *param_1 = *(byte *)(*(int *)(in_ECX + 0x90) + 0x28) >> 2 & 3;
  return;
}



// 00ac2400  Phys_ResetLimitsAndPropagate

/* AI guess (low): Unk_CallsPair_00ac2400 - Calls two helpers, no strings
   AI name (med): Propagates flags to children, sets sentinel limits */

void Phys_ResetLimitsAndPropagate(void)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  
  iVar2 = *(int *)(in_ECX + 0x90);
  if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x28) >> 2 & 3) != 0)) {
    if ((*(byte *)(iVar2 + 0x27) & 0xf) != 0) {
      uVar3 = *(undefined4 *)(*(int *)(in_ECX + 8) + 0xa0);
      *(undefined4 *)(*(int *)(in_ECX + 8) + 0xa0) = 0;
      pbVar1 = (byte *)(*(int *)(in_ECX + 0x90) + 0x27);
      *pbVar1 = *pbVar1 & 0xf3;
      *(byte *)(*(int *)(in_ECX + 0x90) + 0x27) =
           *(byte *)(*(int *)(in_ECX + 0x90) + 0x27) & 0xfd | 1;
      Phys_PropagateFlagsToChildren(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x90));
      *(undefined4 *)(*(int *)(in_ECX + 8) + 0xa0) = uVar3;
    }
    iVar2 = *(int *)(in_ECX + 0x90);
    iVar5 = 0;
    if (0 < *(int *)(iVar2 + 0x50)) {
      piVar6 = *(int **)(iVar2 + 0x4c);
      do {
        iVar4 = *piVar6;
        *(undefined4 *)(iVar4 + 0x1ac) = 0x7f7fffee;
        iVar5 = iVar5 + 1;
        *(undefined4 *)(iVar4 + 0x1bc) = 0x7f7fffee;
        piVar6 = piVar6 + 1;
      } while (iVar5 < *(int *)(iVar2 + 0x50));
    }
    Obj_RegisterIndexSlot(*(undefined4 *)(in_ECX + 8),iVar2);
  }
  return;
}



// 00ac2500  Havok::hk_00ac2500

int Havok::hk_00ac2500(void)

{
  int in_ECX;
  
  return (uint)*(ushort *)(in_ECX + 0x70) + *(int *)(in_ECX + 0x78);
}



// 00ac2510  Havok::hk_00ac2510

undefined4 Havok::hk_00ac2510(int param_1)

{
  int in_ECX;
  
  if (param_1 < (int)(uint)*(ushort *)(in_ECX + 0x70)) {
    return *(undefined4 *)(param_1 * 0x30 + *(int *)(in_ECX + 0x6c));
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0x74) + (param_1 - (uint)*(ushort *)(in_ECX + 0x70)) * 4)
  ;
}



// 00ac2570  hkRigidBody::vf01

void hkRigidBody::vf01(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 4))("Entity",2);
  hkWorldObject::vf01(param_1);
  (**(code **)(*param_1 + 0xc))("SavedMotion",4,*(undefined4 *)(in_ECX + 0x1c0));
  (**(code **)(*param_1 + 0xc))("Deactivator",4,*(undefined4 *)(in_ECX + 0x8c));
  if ((*(ushort *)(in_ECX + 0x1d6) & 0x8000) == 0) {
    (**(code **)(*param_1 + 8))
              ("CollisionListnr",4,*(undefined4 *)(in_ECX + 0x1d0),
               (uint)*(ushort *)(in_ECX + 0x1d4) * 4,*(ushort *)(in_ECX + 0x1d6) * 4);
  }
  if ((*(ushort *)(in_ECX + 0x1de) & 0x8000) == 0) {
    (**(code **)(*param_1 + 8))
              ("ActLstnrPtrs",4,*(undefined4 *)(in_ECX + 0x1d8),
               (uint)*(ushort *)(in_ECX + 0x1dc) * 4,*(ushort *)(in_ECX + 0x1de) * 4);
  }
  if ((*(ushort *)(in_ECX + 0x1e6) & 0x8000) == 0) {
    (**(code **)(*param_1 + 8))
              ("ListenerPtrs.",4,*(undefined4 *)(in_ECX + 0x1e0),
               (uint)*(ushort *)(in_ECX + 0x1e4) * 4,*(ushort *)(in_ECX + 0x1e6) * 4);
  }
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00ac2680  Vec_InsertPtrSlot

/* AI name (med): inserts pointer into first free slot, grows array */

void Vec_InsertPtrSlot(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  piVar1 = (int *)(in_ECX + 0x1e0);
  iVar2 = 0;
  if (*(ushort *)(in_ECX + 0x1e4) != 0) {
    piVar3 = (int *)*piVar1;
    do {
      if (*piVar3 == 0) {
        if (-1 < iVar2) {
          *(undefined4 *)(*piVar1 + iVar2 * 4) = param_1;
          return;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(in_ECX + 0x1e4));
  }
  if (*(ushort *)(in_ECX + 0x1e4) == (*(ushort *)(in_ECX + 0x1e6) & 0x3fff)) {
    Array_ReallocElements(piVar1,4);
  }
  *(undefined4 *)(*piVar1 + (uint)*(ushort *)(in_ECX + 0x1e4) * 4) = param_1;
  *(short *)(in_ECX + 0x1e4) = *(short *)(in_ECX + 0x1e4) + 1;
  return;
}



// 00ac26f0  Havok::hk_00ac26f0

void Havok::hk_00ac26f0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  piVar1 = (int *)(in_ECX + 0x1d8);
  iVar2 = 0;
  if (*(ushort *)(in_ECX + 0x1dc) != 0) {
    piVar3 = (int *)*piVar1;
    do {
      if (*piVar3 == 0) {
        if (-1 < iVar2) {
          *(undefined4 *)(*piVar1 + iVar2 * 4) = param_1;
          return;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(in_ECX + 0x1dc));
  }
  if (*(ushort *)(in_ECX + 0x1dc) == (*(ushort *)(in_ECX + 0x1de) & 0x3fff)) {
    Array_ReallocElements(piVar1,4);
  }
  *(undefined4 *)(*piVar1 + (uint)*(ushort *)(in_ECX + 0x1dc) * 4) = param_1;
  *(short *)(in_ECX + 0x1dc) = *(short *)(in_ECX + 0x1dc) + 1;
  return;
}



// 00ac2760  PtrList_InsertIntoFreeSlot

/* AI name (med): Finds null slot or appends pointer entry */

void PtrList_InsertIntoFreeSlot(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  piVar1 = (int *)(in_ECX + 0x1d0);
  iVar2 = 0;
  if (*(ushort *)(in_ECX + 0x1d4) != 0) {
    piVar3 = (int *)*piVar1;
    do {
      if (*piVar3 == 0) {
        if (-1 < iVar2) {
          *(undefined4 *)(*piVar1 + iVar2 * 4) = param_1;
          return;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(in_ECX + 0x1d4));
  }
  if (*(ushort *)(in_ECX + 0x1d4) == (*(ushort *)(in_ECX + 0x1d6) & 0x3fff)) {
    Array_ReallocElements(piVar1,4);
  }
  *(undefined4 *)(*piVar1 + (uint)*(ushort *)(in_ECX + 0x1d4) * 4) = param_1;
  *(short *)(in_ECX + 0x1d4) = *(short *)(in_ECX + 0x1d4) + 1;
  return;
}



// 00ac27d0  Obj_RegisterInListIfIdle

/* AI guess (low): Actor_UpdateSkinState - conditional skin update
   AI name (med): Registers in list when not busy, updates flag bits */

void Obj_RegisterInListIfIdle(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x90);
  if ((((iVar1 == 0) || ((*(byte *)(iVar1 + 0x28) >> 2 & 3) == 0)) &&
      (*(char *)(in_ECX + 0xa8) != '\a')) && (*(int *)(in_ECX + 8) != 0)) {
    *(undefined2 *)(in_ECX + 0xaa) = 0;
    *(undefined2 *)(in_ECX + 0xac) = 0;
    Obj_RegisterInListOnce(*(int *)(in_ECX + 8),iVar1);
    iVar1 = *(int *)(in_ECX + 8);
    Bits_SetPackedSignFlags
              (*(undefined1 *)(iVar1 + 0x2dd),*(undefined1 *)(iVar1 + 0x2de),
               *(undefined1 *)(iVar1 + 0x2df));
  }
  return;
}



// 00ac2880  hkMaxSizeMotion::ctor_dtor

void hkMaxSizeMotion::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  hkWorldObject::ctor_dtor(param_1,1);
  *in_ECX = hkEntity::vftable;
  in_ECX[0x17] = 0x3f000000;
  in_ECX[0x18] = 0x3ecccccd;
  in_ECX[0x1b] = 0;
  *(undefined2 *)(in_ECX + 0x1c) = 0;
  *(undefined2 *)((int)in_ECX + 0x72) = 0x8000;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0x80000000;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0x80000000;
  in_ECX[0x70] = 0;
  *(undefined2 *)((int)in_ECX + 0xa6) = 1;
  in_ECX[0x28] = vftable;
  in_ECX[0x74] = 0;
  *(undefined2 *)(in_ECX + 0x75) = 0;
  *(undefined2 *)((int)in_ECX + 0x1d6) = 0x8000;
  in_ECX[0x76] = 0;
  *(undefined2 *)(in_ECX + 0x77) = 0;
  *(undefined2 *)((int)in_ECX + 0x1de) = 0x8000;
  in_ECX[0x78] = 0;
  *(undefined2 *)(in_ECX + 0x79) = 0;
  *(undefined2 *)((int)in_ECX + 0x1e6) = 0x8000;
  in_ECX[0x7a] = 0;
  *(undefined2 *)(in_ECX + 0x7b) = 0;
  *(undefined2 *)((int)in_ECX + 0x1ee) = 0x8000;
  in_ECX[0x24] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x19] = 0;
  *(undefined2 *)(in_ECX + 0x1a) = 0xffff;
  in_ECX[0x26] = 0xffffffff;
  return;
}



// 00ac2970  hkThinBoxMotion::ctor_dtor

void hkThinBoxMotion::ctor_dtor(int param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  hkWorldObject::ctor_dtor(param_1);
  *in_ECX = hkEntity::vftable;
  in_ECX[0x1b] = 0;
  *(undefined2 *)(in_ECX + 0x1c) = 0;
  *(undefined2 *)((int)in_ECX + 0x72) = 0x8000;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0x80000000;
  in_ECX[0x22] = 0x80000000;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x28] = hkMaxSizeMotion::vftable;
  puVar1 = in_ECX + 0x28;
  *(undefined2 *)((int)in_ECX + 0xa6) = 1;
  in_ECX[0x74] = 0;
  *(undefined2 *)(in_ECX + 0x75) = 0;
  *(undefined2 *)((int)in_ECX + 0x1d6) = 0x8000;
  in_ECX[0x76] = 0;
  *(undefined2 *)(in_ECX + 0x77) = 0;
  *(undefined2 *)((int)in_ECX + 0x1de) = 0x8000;
  in_ECX[0x78] = 0;
  *(undefined2 *)(in_ECX + 0x79) = 0;
  *(undefined2 *)((int)in_ECX + 0x1e6) = 0x8000;
  in_ECX[0x7a] = 0;
  *(undefined2 *)(in_ECX + 0x7b) = 0;
  *(undefined2 *)((int)in_ECX + 0x1ee) = 0x8000;
  if (param_1 != 0) {
    switch(*(undefined1 *)(in_ECX + 0x2a)) {
    case 2:
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined2 *)((int)in_ECX + 0xa6) = 1;
        *puVar1 = hkSphereMotion::vftable;
        return;
      }
      break;
    case 3:
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined2 *)((int)in_ECX + 0xa6) = 1;
        *puVar1 = hkStabilizedSphereMotion::vftable;
        return;
      }
      break;
    case 4:
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined2 *)((int)in_ECX + 0xa6) = 1;
        *puVar1 = hkBoxMotion::vftable;
        return;
      }
      break;
    case 5:
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined2 *)((int)in_ECX + 0xa6) = 1;
        *puVar1 = hkStabilizedBoxMotion::vftable;
        return;
      }
      break;
    case 6:
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined2 *)((int)in_ECX + 0xa6) = 1;
        *puVar1 = hkKeyframedRigidMotion::vftable;
        return;
      }
      break;
    case 7:
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined2 *)((int)in_ECX + 0xa6) = 1;
        *puVar1 = hkFixedRigidMotion::vftable;
        return;
      }
      break;
    case 8:
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = vftable;
        *(undefined2 *)((int)in_ECX + 0xa6) = 1;
      }
    }
  }
  return;
}



// 00ac2b00  hkEntity::ctor_dtor

void hkEntity::ctor_dtor(void)

{
  ushort uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Havok::hk_00acc2a0();
  puVar2 = (undefined4 *)in_ECX[0x23];
  if (((puVar2 != (undefined4 *)0x0) && (*(short *)(puVar2 + 1) != 0)) &&
     (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
     *(short *)((int)puVar2 + 6) == 0)) {
    (**(code **)*puVar2)(1);
  }
  uVar1 = *(ushort *)((int)in_ECX + 0x1ee);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x7a],uVar1 * 4,0x15);
  }
  uVar1 = *(ushort *)((int)in_ECX + 0x1e6);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x78],uVar1 * 4,0x15);
  }
  uVar1 = *(ushort *)((int)in_ECX + 0x1de);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x76],uVar1 * 4,0x15);
  }
  uVar1 = *(ushort *)((int)in_ECX + 0x1d6);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x74],uVar1 * 4,0x15);
  }
  hkBaseObject::ctor_dtor();
  uVar3 = in_ECX[0x22];
  if (-1 < (int)uVar3) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x20],uVar3 & 0x3fffffff,0x15);
  }
  iVar4 = in_ECX[0x1f];
  if (-1 < iVar4) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x1d],iVar4 * 4,0x15);
  }
  uVar1 = *(ushort *)((int)in_ECX + 0x72);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x1b],(uVar1 & 0x3fff) * 0x30,0x15);
  }
  hkBaseObject::ctor_dtor();
  return;
}



// 00ac2cb0  hkRigidBody::vf04

void hkRigidBody::vf04(void)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  if (*(int *)(in_ECX + 0x38) == 0) {
    iVar3 = *(int *)(in_ECX + 0x3c);
    if (-1 < iVar3) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x34),iVar3 * 8,0x15);
    }
    *(undefined4 *)(in_ECX + 0x34) = 0;
    *(undefined4 *)(in_ECX + 0x38) = 0;
    *(uint *)(in_ECX + 0x3c) = *(uint *)(in_ECX + 0x3c) & 0xc0000000 | 0x80000000;
  }
  if (*(short *)(in_ECX + 0x70) == 0) {
    uVar1 = *(ushort *)(in_ECX + 0x72);
    if ((uVar1 & 0x8000) == 0) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x6c),(uVar1 & 0x3fff) * 0x30,0x15);
    }
    *(undefined4 *)(in_ECX + 0x6c) = 0;
    *(undefined2 *)(in_ECX + 0x70) = 0;
    *(ushort *)(in_ECX + 0x72) = *(ushort *)(in_ECX + 0x72) & 0xc000 | 0x8000;
  }
  if (*(int *)(in_ECX + 0x78) == 0) {
    iVar3 = *(int *)(in_ECX + 0x7c);
    if (-1 < iVar3) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x74),iVar3 * 4,0x15);
    }
    *(undefined4 *)(in_ECX + 0x74) = 0;
    *(undefined4 *)(in_ECX + 0x78) = 0;
    *(uint *)(in_ECX + 0x7c) = *(uint *)(in_ECX + 0x7c) & 0xc0000000 | 0x80000000;
  }
  if (*(int *)(in_ECX + 0x84) == 0) {
    uVar2 = *(uint *)(in_ECX + 0x88);
    if (-1 < (int)uVar2) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x80),uVar2 & 0x3fffffff,0x15);
    }
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x84) = 0;
    *(uint *)(in_ECX + 0x88) = *(uint *)(in_ECX + 0x88) & 0xc0000000 | 0x80000000;
  }
  iVar3 = 0;
  if (*(ushort *)(in_ECX + 0x1d4) != 0) {
    piVar4 = *(int **)(in_ECX + 0x1d0);
    do {
      if (*piVar4 != 0) goto LAB_00ac2e69;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(in_ECX + 0x1d4));
  }
  uVar1 = *(ushort *)(in_ECX + 0x1d6);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x1d0),uVar1 * 4,0x15);
  }
  *(undefined4 *)(in_ECX + 0x1d0) = 0;
  *(undefined2 *)(in_ECX + 0x1d4) = 0;
  *(ushort *)(in_ECX + 0x1d6) = *(ushort *)(in_ECX + 0x1d6) & 0xc000 | 0x8000;
LAB_00ac2e69:
  iVar3 = 0;
  if (*(ushort *)(in_ECX + 0x1dc) != 0) {
    piVar4 = *(int **)(in_ECX + 0x1d8);
    do {
      if (*piVar4 != 0) goto LAB_00ac2ee6;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(in_ECX + 0x1dc));
  }
  uVar1 = *(ushort *)(in_ECX + 0x1de);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x1d8),uVar1 * 4,0x15);
  }
  *(undefined4 *)(in_ECX + 0x1d8) = 0;
  *(undefined2 *)(in_ECX + 0x1dc) = 0;
  *(ushort *)(in_ECX + 0x1de) = *(ushort *)(in_ECX + 0x1de) & 0xc000 | 0x8000;
LAB_00ac2ee6:
  iVar3 = 0;
  if (*(ushort *)(in_ECX + 0x1e4) != 0) {
    piVar4 = *(int **)(in_ECX + 0x1e0);
    do {
      if (*piVar4 != 0) goto LAB_00ac2f69;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(in_ECX + 0x1e4));
  }
  uVar1 = *(ushort *)(in_ECX + 0x1e6);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x1e0),uVar1 * 4,0x15);
  }
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  *(undefined2 *)(in_ECX + 0x1e4) = 0;
  *(ushort *)(in_ECX + 0x1e6) = *(ushort *)(in_ECX + 0x1e6) & 0xc000 | 0x8000;
LAB_00ac2f69:
  if (*(short *)(in_ECX + 0x1ec) == 0) {
    uVar1 = *(ushort *)(in_ECX + 0x1ee);
    if ((uVar1 & 0x8000) == 0) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x1e8),uVar1 * 4,0x15);
    }
    *(undefined4 *)(in_ECX + 0x1e8) = 0;
    *(undefined2 *)(in_ECX + 0x1ec) = 0;
    *(ushort *)(in_ECX + 0x1ee) = *(ushort *)(in_ECX + 0x1ee) & 0xc000 | 0x8000;
  }
  return;
}



// 00ac2ff0  hkRigidBody::ctor_dtor_dup

undefined4 hkRigidBody::ctor_dtor_dup(void)

{
  undefined4 local_210;
  
  hkThinBoxMotion::ctor_dtor(0);
  return local_210;
}



// 00ac32b0  Vec_PushBackWord

/* AI name (med): appends dword, bumps 16-bit counter */

void Vec_PushBackWord(undefined4 *param_1)

{
  int *in_ECX;
  
  if (*(ushort *)(in_ECX + 1) == (*(ushort *)((int)in_ECX + 6) & 0x3fff)) {
    Array_ReallocElements();
  }
  *(undefined4 *)(*in_ECX + (uint)*(ushort *)(in_ECX + 1) * 4) = *param_1;
  *(short *)(in_ECX + 1) = (short)in_ECX[1] + 1;
  return;
}



// 00ac32f0  Vec_PushBackUshortIndex

/* AI guess (low): Vec_PushUshortIndex_00ac32f0 - appends 16-bit index with capacity check
   AI name (med): Appends 16-bit index with capacity check */

void Vec_PushBackUshortIndex(undefined4 *param_1)

{
  int *in_ECX;
  
  if (*(ushort *)(in_ECX + 1) == (*(ushort *)((int)in_ECX + 6) & 0x3fff)) {
    Array_ReallocElements();
  }
  *(undefined4 *)(*in_ECX + (uint)*(ushort *)(in_ECX + 1) * 4) = *param_1;
  *(short *)(in_ECX + 1) = (short)in_ECX[1] + 1;
  return;
}



// 00ac3330  Vec_PushBackPtr

/* AI name (med): pushes pointer value into vector, grows when full */

void Vec_PushBackPtr(undefined4 *param_1)

{
  int *in_ECX;
  
  if (*(ushort *)(in_ECX + 1) == (*(ushort *)((int)in_ECX + 6) & 0x3fff)) {
    Array_ReallocElements();
  }
  *(undefined4 *)(*in_ECX + (uint)*(ushort *)(in_ECX + 1) * 4) = *param_1;
  *(short *)(in_ECX + 1) = (short)in_ECX[1] + 1;
  return;
}



// 00ac35a0  Vec_FreeAndReset

/* AI name (med): Frees buffer via TLS heap, resets array fields */

void Vec_FreeAndReset(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 * 8,0x15);
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = in_ECX[2] & 0xc0000000 | 0x80000000;
  return;
}



// 00ac3640  TLS_GetContextB

/* AI name (med): Reads TLS value then helper */

void TLS_GetContextB(void)

{
  ushort uVar1;
  undefined4 *in_ECX;
  
  uVar1 = *(ushort *)((int)in_ECX + 6);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,uVar1 * 4,0x15);
  }
  *in_ECX = 0;
  *(undefined2 *)(in_ECX + 1) = 0;
  *(ushort *)((int)in_ECX + 6) = *(ushort *)((int)in_ECX + 6) & 0xc000 | 0x8000;
  return;
}



// 00ac36e0  Pool_ReleaseSlotShortHeader

/* AI guess (low): Pool_ReleaseTlsSlot - frees TLS-backed block and resets header
   AI name (med): Frees TLS block when not flagged, resets header */

void Pool_ReleaseSlotShortHeader(void)

{
  ushort uVar1;
  undefined4 *in_ECX;
  
  uVar1 = *(ushort *)((int)in_ECX + 6);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,uVar1 * 4,0x15);
  }
  *in_ECX = 0;
  *(undefined2 *)(in_ECX + 1) = 0;
  *(ushort *)((int)in_ECX + 6) = *(ushort *)((int)in_ECX + 6) & 0xc000 | 0x8000;
  return;
}



// 00ac3780  Pool_ReleaseSlotShortHeaderB

/* AI guess (low): Tls_ReleaseSlot - TLS lookup and counter update
   AI name (med): Identical copy of Pool_ReleaseSlotShortHeader */

void Pool_ReleaseSlotShortHeaderB(void)

{
  ushort uVar1;
  undefined4 *in_ECX;
  
  uVar1 = *(ushort *)((int)in_ECX + 6);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,uVar1 * 4,0x15);
  }
  *in_ECX = 0;
  *(undefined2 *)(in_ECX + 1) = 0;
  *(ushort *)((int)in_ECX + 6) = *(ushort *)((int)in_ECX + 6) & 0xc000 | 0x8000;
  return;
}



// 00ac3820  Pool_ReleaseSlotShortHeader30

/* AI guess (low): Tls_ReleaseSlot2 - TLS lookup and counter update
   AI name (med): Same release, block size count times 0x30 */

void Pool_ReleaseSlotShortHeader30(void)

{
  ushort uVar1;
  undefined4 *in_ECX;
  
  uVar1 = *(ushort *)((int)in_ECX + 6);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,(uVar1 & 0x3fff) * 0x30,0x15);
  }
  *in_ECX = 0;
  *(undefined2 *)(in_ECX + 1) = 0;
  *(ushort *)((int)in_ECX + 6) = *(ushort *)((int)in_ECX + 6) & 0xc000 | 0x8000;
  return;
}



// 00ac3880  Buffer_ResetToEmptyFlag

/* AI name (med): frees buffer and sets empty flagged state */

void Buffer_ResetToEmptyFlag(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 * 4,0x15);
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = in_ECX[2] & 0xc0000000 | 0x80000000;
  return;
}



// 00ac38e0  Arena_FreeMaskedCountBlock

/* AI guess (low): Arena_FreeIndexed30 - TLS arena free with masked count, then resets fields
   AI name (med): TLS arena free with masked count, resets fields */

void Arena_FreeMaskedCountBlock(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,uVar1 & 0x3fffffff,0x15);
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = in_ECX[2] & 0xc0000000 | 0x80000000;
  return;
}



// 00ac3970  Vec_ResetWithFlag

/* AI name (med): frees buffer, resets size, sets capacity flag */

void Vec_ResetWithFlag(void)

{
  ushort uVar1;
  undefined4 *in_ECX;
  
  uVar1 = *(ushort *)((int)in_ECX + 6);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,uVar1 * 4,0x15);
  }
  *in_ECX = 0;
  *(undefined2 *)(in_ECX + 1) = 0;
  *(ushort *)((int)in_ECX + 6) = *(ushort *)((int)in_ECX + 6) & 0xc000 | 0x8000;
  return;
}



// 00ac39d0  hkEntity::vf03

undefined4 hkEntity::vf03(void)

{
  return 0;
}



// 00ac39e0  hkEntity::vf00

void hkEntity::vf00(byte param_1)

{
  int in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x2b);
  }
  return;
}



// 00ac3b00  Havok::hk_00ac3b00

void Havok::hk_00ac3b00(code *param_1)

{
  uint uVar1;
  int unaff_ESI;
  int iVar2;
  undefined1 auStack_21a [10];
  undefined1 *local_210;
  undefined4 local_20c;
  uint local_208;
  undefined1 local_204 [508];
  
  iVar2 = 0;
  if (0 < *(int *)(unaff_ESI + 0x38)) {
    do {
      local_210 = local_204;
      local_20c = 0;
      local_208 = 0x80000100;
      (**(code **)(**(int **)(*(int *)(*(int *)(unaff_ESI + 0x34) + iVar2 * 8) + 0xc) + 0x2c))
                (&local_210);
      (*param_1)(auStack_21a + -6);
      if (-1 < (int)local_208) {
        uVar1 = local_208 & 0x3fffffff;
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(local_210,uVar1 * 2,0x15);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(unaff_ESI + 0x38));
  }
  return;
}



// 00ac3bc0  Havok::hk_00ac3bc0

void Havok::hk_00ac3bc0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0xa8) != '\a') {
    hk_00ac3b00(param_2);
    return;
  }
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = 0;
  if (0 < *(int *)(iVar1 + 0x2c)) {
    do {
      hk_00ac3b00(param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar1 + 0x2c));
  }
  iVar2 = 0;
  if (0 < *(int *)(iVar1 + 0x38)) {
    do {
      hk_00ac3b00(param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar1 + 0x38));
  }
  return;
}



// 00ac3d80  Array_CompactRemoveZeros

/* AI guess (low): Unk_Leaf_00ac3d80 - Small leaf, no callees or strings
   AI name (med): Compacts array by removing zero entries */

void Array_CompactRemoveZeros(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_EAX;
  int iVar4;
  
  iVar3 = in_EAX[1];
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    if ((*(int *)(*in_EAX + iVar3 * 4) == 0) &&
       (in_EAX[1] = in_EAX[1] + -1, iVar4 = iVar3, iVar3 < in_EAX[1])) {
      do {
        iVar2 = iVar4 * 4;
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        *(undefined4 *)(*in_EAX + iVar1) = *(undefined4 *)(*in_EAX + 4 + iVar2);
      } while (iVar4 < in_EAX[1]);
    }
  }
  return;
}



// 00ac3dc0  Vec_RemoveZeroEntries

/* AI name (med): compacts array removing zero entries */

void Vec_RemoveZeroEntries(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_EAX;
  int iVar4;
  
  iVar3 = in_EAX[1];
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    if ((*(int *)(*in_EAX + iVar3 * 4) == 0) &&
       (in_EAX[1] = in_EAX[1] + -1, iVar4 = iVar3, iVar3 < in_EAX[1])) {
      do {
        iVar2 = iVar4 * 4;
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        *(undefined4 *)(*in_EAX + iVar1) = *(undefined4 *)(*in_EAX + 4 + iVar2);
      } while (iVar4 < in_EAX[1]);
    }
  }
  return;
}



// 00ac3e00  Havok::hk_00ac3e00

void Havok::hk_00ac3e00(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(in_ECX + 100) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(in_ECX + 100) + iVar1 * 4) + 0x10))();
    }
  }
  return;
}



// 00ac3e30  Obj_ReleaseAllItems

/* AI guess (low): Obj_ReleaseAllItems - Calls item vtable release on each entry, clears
   AI name (med): Vtable release on each item, then compacts array */

void Obj_ReleaseAllItems(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(in_ECX + 100) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(in_ECX + 100) + iVar1 * 4) + 8))();
    }
  }
  Array_CompactRemoveZeros();
  return;
}



// 00ac3e70  Obj_DestroyChildrenAndBase

/* AI name (med): Calls destructor slot on each child in array, then base cleanup */

void Obj_DestroyChildrenAndBase(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(in_ECX + 100) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(in_ECX + 100) + iVar1 * 4) + 4))();
    }
  }
  Array_CompactRemoveZeros();
  return;
}



// 00ac3eb0  Obj_DestroyChildrenAndClear

/* AI name (med): calls vtable 0xc on children then cleans up */

void Obj_DestroyChildrenAndClear(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(in_ECX + 100) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(in_ECX + 100) + iVar1 * 4) + 0xc))();
    }
  }
  Array_CompactRemoveZeros();
  return;
}



// 00ac3ef0  Havok::hk_00ac3ef0

void Havok::hk_00ac3ef0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x68)) {
    piVar4 = *(int **)(in_ECX + 100);
    do {
      if (*piVar4 == param_1) goto LAB_00ac3f13;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x68));
  }
  iVar3 = -1;
LAB_00ac3f13:
  *(int *)(in_ECX + 0x68) = *(int *)(in_ECX + 0x68) + -1;
  if (iVar3 < *(int *)(in_ECX + 0x68)) {
    do {
      iVar2 = iVar3 * 4;
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      *(undefined4 *)(*(int *)(in_ECX + 100) + iVar1) =
           *(undefined4 *)(*(int *)(in_ECX + 100) + 4 + iVar2);
    } while (iVar3 < *(int *)(in_ECX + 0x68));
  }
  return;
}



// 00ac3f40  PtrList_RemoveValue

/* AI name (med): removes pointer value from list and shifts entries */

void PtrList_RemoveValue(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x5c)) {
    piVar4 = *(int **)(in_ECX + 0x58);
    do {
      if (*piVar4 == param_1) goto LAB_00ac3f63;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x5c));
  }
  iVar3 = -1;
LAB_00ac3f63:
  *(int *)(in_ECX + 0x5c) = *(int *)(in_ECX + 0x5c) + -1;
  if (iVar3 < *(int *)(in_ECX + 0x5c)) {
    do {
      iVar2 = iVar3 * 4;
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      *(undefined4 *)(*(int *)(in_ECX + 0x58) + iVar1) =
           *(undefined4 *)(*(int *)(in_ECX + 0x58) + 4 + iVar2);
    } while (iVar3 < *(int *)(in_ECX + 0x5c));
  }
  return;
}



// 00ac3f90  Havok::hk_00ac3f90

void Havok::hk_00ac3f90(undefined4 param_1)

{
  int in_ECX;
  
  if (*(uint *)(in_ECX + 0x68) == (*(uint *)(in_ECX + 0x6c) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 100),4);
  }
  *(undefined4 *)(*(int *)(in_ECX + 100) + *(int *)(in_ECX + 0x68) * 4) = param_1;
  *(int *)(in_ECX + 0x68) = *(int *)(in_ECX + 0x68) + 1;
  return;
}



// 00ac3fc0  Vec_PushBackDword

/* AI name (med): Push-back of dword with growth helper */

void Vec_PushBackDword(undefined4 param_1)

{
  int in_ECX;
  
  if (*(uint *)(in_ECX + 0x5c) == (*(uint *)(in_ECX + 0x60) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x58),4);
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x58) + *(int *)(in_ECX + 0x5c) * 4) = param_1;
  *(int *)(in_ECX + 0x5c) = *(int *)(in_ECX + 0x5c) + 1;
  return;
}



// 00ac3ff0  hkPhantom::vf01

void hkPhantom::vf01(int *param_1)

{
  int in_ECX;
  
  hkWorldObject::vf01(param_1);
  if (-1 < *(int *)(in_ECX + 0x60)) {
    (**(code **)(*param_1 + 8))
              ("OvrlapLisPtr",4,*(undefined4 *)(in_ECX + 0x58),*(int *)(in_ECX + 0x5c) * 4,
               *(int *)(in_ECX + 0x60) * 4);
  }
  if (-1 < *(int *)(in_ECX + 0x6c)) {
    (**(code **)(*param_1 + 8))
              ("PhantmLisPtr",4,*(undefined4 *)(in_ECX + 100),*(int *)(in_ECX + 0x68) * 4,
               *(int *)(in_ECX + 0x6c) * 4);
  }
  return;
}



// 00ac4060  hkPhantom::ctor_dtor

void hkPhantom::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Havok::hk_00ac3e00();
  iVar1 = in_ECX[0x1b];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x19],iVar1 * 4,0x15);
  }
  iVar1 = in_ECX[0x18];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x16],iVar1 * 4,0x15);
  }
  hkBaseObject::ctor_dtor();
  return;
}



// 00ac40e0  hkPhantom::vf0B

void hkPhantom::vf0B(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x5c) == 0) {
    iVar1 = *(int *)(in_ECX + 0x60);
    if (-1 < iVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x58),iVar1 * 4,0x15);
    }
    *(undefined4 *)(in_ECX + 0x58) = 0;
    *(undefined4 *)(in_ECX + 0x5c) = 0;
    *(uint *)(in_ECX + 0x60) = *(uint *)(in_ECX + 0x60) & 0xc0000000 | 0x80000000;
  }
  if (*(int *)(in_ECX + 0x68) == 0) {
    iVar1 = *(int *)(in_ECX + 0x6c);
    if (-1 < iVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*(undefined4 *)(in_ECX + 100),iVar1 * 4,0x15);
    }
    *(undefined4 *)(in_ECX + 100) = 0;
    *(undefined4 *)(in_ECX + 0x68) = 0;
    *(uint *)(in_ECX + 0x6c) = *(uint *)(in_ECX + 0x6c) & 0xc0000000 | 0x80000000;
  }
  return;
}



// 00ac4190  Net_BuildAndSendTlsMessage

/* AI guess (low): Net_SendTlsMessage - builds two TLS buffers and sends message
   AI name (med): Builds two TLS buffers, sends via vtable slot 0x1C */

void Net_BuildAndSendTlsMessage(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  undefined4 unaff_ESI;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10 [4];
  
  iVar4 = *(int *)(in_ECX + 8);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0x84) + *(int *)(iVar4 + 0x80) != 0) {
      local_2c = CONCAT31(local_2c._1_3_,0x11);
      local_24 = param_1;
      Thunk_ClassAppendTypedRecord(&local_2c);
      return;
    }
    *(int *)(iVar4 + 0x80) = *(int *)(iVar4 + 0x80) + 1;
    uVar2 = *(uint *)(*(int *)(in_ECX + 8) + 0x30c);
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0x80000000;
    piVar3 = TlsGetValue(DAT_0195b754);
    local_10[3] = piVar3[8];
    uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
    uVar1 = local_10[3] + uVar5;
    if ((uint)piVar3[0xb] < uVar1) {
      local_10[3] = (**(code **)(*piVar3 + 0x14))(uVar5);
    }
    else {
      piVar3[8] = uVar1;
    }
    local_10[2] = uVar2 | 0x80000000;
    uVar2 = *(uint *)(*(int *)(in_ECX + 8) + 0x30c);
    local_20 = 0;
    local_1c = 0;
    local_18 = 0x80000000;
    local_10[0] = local_10[3];
    piVar3 = TlsGetValue(DAT_0195b754);
    local_14 = piVar3[8];
    uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
    uVar1 = local_14 + uVar5;
    if ((uint)piVar3[0xb] < uVar1) {
      local_14 = (**(code **)(*piVar3 + 0x14))(uVar5);
    }
    else {
      piVar3[8] = uVar1;
    }
    local_18 = uVar2 | 0x80000000;
    local_30 = in_ECX + 0x24;
    local_20 = local_14;
    if (*(int *)(*(int *)(*(int *)(in_ECX + 8) + 0x54) + 0x10) != 0) {
      Wrap_Forward0060a190();
    }
    (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x54) + 0x1c))
              (&local_30,param_1,1,local_10,&local_20);
    if ((local_20 != 0) || (local_30 != 0)) {
      Sort_MergeRangeRecords(&local_24,local_10 + -9);
      Obj_DispatchEntriesVirtual(unaff_ESI,local_30);
      iVar4 = *(int *)(*(int *)(in_ECX + 8) + 0x6c);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = iVar4 + 8;
      }
      Collision_ProcessPairs(local_24,local_20,iVar4);
      Vec_RemoveZeroEntries();
    }
    if (*(int *)(*(int *)(*(int *)(in_ECX + 8) + 0x54) + 0x10) != 0) {
      w_LeaveCriticalSection();
    }
    iVar4 = *(int *)(in_ECX + 8);
    piVar3 = (int *)(iVar4 + 0x80);
    *piVar3 = *piVar3 + -1;
    if (((*piVar3 == 0) && (*(int *)(iVar4 + 0x7c) != 0)) && (*(char *)(iVar4 + 0x88) == '\0')) {
      Obj_ResetFieldAndFlush();
    }
    piVar3 = TlsGetValue(DAT_0195b754);
    piVar3[8] = local_28;
    if (local_28 == piVar3[10]) {
      (**(code **)(*piVar3 + 0x18))(local_28);
    }
    if (-1 < local_2c) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(unaff_ESI,local_2c * 8,0x15);
    }
    uVar1 = local_18;
    piVar3 = TlsGetValue(DAT_0195b754);
    piVar3[8] = uVar1;
    if (uVar1 == piVar3[10]) {
      (**(code **)(*piVar3 + 0x18))(uVar1);
    }
    iVar4 = local_1c;
    if (-1 < local_1c) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(local_24,iVar4 * 8,0x15);
    }
  }
  return;
}



// 00ac4450  Vec_PushBackDword

/* AI name (med): Appends dword with growth */

void Vec_PushBackDword(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00ac44d0  Vec_ResetAndFree

/* AI name (med): Frees TLS-backed storage and resets vector fields */

void Vec_ResetAndFree(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 * 4,0x15);
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = in_ECX[2] & 0xc0000000 | 0x80000000;
  return;
}



// 00ac4530  Mem_FreeTlsBuffer_00ac4530

/* AI name (med): frees TLS-owned buffer and resets fields */

void Mem_FreeTlsBuffer_00ac4530(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 * 4,0x15);
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = in_ECX[2] & 0xc0000000 | 0x80000000;
  return;
}



// 00ac4600  Vec4_CrossAndDot

/* AI name (med): computes 4D cross product and dot product terms */

void Vec4_CrossAndDot(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  
  fVar2 = *param_1 * param_2[2] - *param_2 * param_1[2];
  fVar3 = param_1[1] * *param_2 - param_2[1] * *param_1;
  *in_ECX = param_2[1] * param_1[2] - param_1[1] * param_2[2];
  in_ECX[1] = fVar2;
  in_ECX[2] = fVar3;
  in_ECX[3] = 0.0;
  fVar1 = param_1[3];
  *in_ECX = *in_ECX + fVar1 * *param_2;
  in_ECX[1] = param_2[1] * fVar1 + fVar2;
  in_ECX[2] = fVar1 * param_2[2] + fVar3;
  in_ECX[3] = fVar1 * param_2[3] + 0.0;
  fVar1 = param_2[3];
  *in_ECX = *in_ECX - fVar1 * *param_1;
  in_ECX[1] = in_ECX[1] - param_1[1] * fVar1;
  in_ECX[2] = in_ECX[2] - fVar1 * param_1[2];
  in_ECX[3] = in_ECX[3] - param_1[3] * fVar1;
  in_ECX[3] = param_1[3] * param_2[3] +
              param_1[2] * param_2[2] + param_2[1] * param_1[1] + *param_1 * *param_2;
  return;
}



// 00ac4700  hkSimulation::ctor_dtor

void hkSimulation::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[7] = 0xbf800000;
  *in_ECX = vftable;
  in_ECX[2] = param_1;
  in_ECX[8] = 0x38d1b717;
  in_ECX[9] = 0;
  in_ECX[3] = 1;
  return;
}



// 00ac4740  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  return;
}



// 00ac4790  hkSimulation::vf02

int hkSimulation::vf02(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  if ((in_ECX[9] == 0) || (in_ECX[9] == 1)) {
    (**(code **)(*in_ECX + 0xc))(param_1);
  }
  if ((in_ECX[9] == 0) || (in_ECX[9] == 2)) {
    (**(code **)(*in_ECX + 0x10))();
  }
  iVar1 = in_ECX[9];
  if ((iVar1 == 0) || (iVar1 == 3)) {
    (**(code **)(*in_ECX + 0x14))();
    iVar1 = in_ECX[9];
  }
  return iVar1;
}



// 00ac4820  Havok::hk_00ac4820

int Havok::hk_00ac4820(void)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int *in_ECX;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  World_UpdateFilterTree(0,1);
  if (in_ECX[9] == 3) {
    local_20 = (float)in_ECX[4];
    local_24 = (float)in_ECX[5];
    local_18 = local_24 - local_20;
    local_1c = local_24;
    if (local_18 == 0.0) {
      local_14 = 0.0;
      goto LAB_00ac48bd;
    }
  }
  else {
    local_24 = (float)in_ECX[5];
    local_1c = (float)in_ECX[6] + (float)in_ECX[5];
    local_18 = local_1c - local_24;
    local_20 = local_24;
    if (local_18 == 0.0) {
      local_14 = 0.0;
      goto LAB_00ac48bd;
    }
  }
  local_14 = 1.0 / local_18;
LAB_00ac48bd:
  (**(code **)(*in_ECX + 0x30))(&local_20);
  if (*(int *)(DAT_0195b8e4 + 4) == 1) {
    pvVar3 = TlsGetValue(DAT_0195b8f8);
    puVar1 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar1 = &DAT_00f2f250;
      uVar2 = rdtsc();
      puVar1[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
    }
    return in_ECX[9];
  }
  if (in_ECX[9] == 2) {
    in_ECX[5] = (int)((float)in_ECX[6] + (float)in_ECX[5]);
    if (*(int *)(in_ECX[2] + 0x158) != 0) {
      pvVar3 = TlsGetValue(DAT_0195b8f8);
      puVar1 = *(undefined4 **)((int)pvVar3 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
        *puVar1 = "TtPostCollideCB";
        uVar2 = rdtsc();
        puVar1[1] = (int)uVar2;
        *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
      }
      hk_00accbf0(in_ECX[2],&local_24);
      pvVar3 = TlsGetValue(DAT_0195b8f8);
      puVar1 = *(undefined4 **)((int)pvVar3 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
        *puVar1 = &DAT_00f2f250;
        uVar2 = rdtsc();
        puVar1[1] = (int)uVar2;
        *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
      }
    }
    in_ECX[3] = 1;
  }
  in_ECX[9] = 0;
  return 0;
}



// 00ac49c0  Havok::hk_00ac49c0

float10 Havok::hk_00ac49c0(void)

{
  float fVar1;
  int in_ECX;
  float local_8;
  
  if ((*(float *)(in_ECX + 0x1c) != -1.0) &&
     (ABS(*(float *)(in_ECX + 0x1c) - *(float *)(in_ECX + 0x14)) < *(float *)(in_ECX + 0x20))) {
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x14);
  }
  fVar1 = *(float *)(in_ECX + 0x14);
  local_8 = fVar1;
  if ((*(float *)(in_ECX + 0x1c) != -1.0) && (local_8 = *(float *)(in_ECX + 0x1c), fVar1 < local_8))
  {
    return (float10)fVar1;
  }
  return (float10)local_8;
}



// 00ac4a40  hkSimulation::vf05

undefined4 hkSimulation::vf05(void)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int in_ECX;
  float10 fVar6;
  
  fVar6 = (float10)Havok::hk_00ac49c0();
  fVar1 = (float)fVar6;
  *(float *)(in_ECX + 0x10) = fVar1;
  fVar2 = *(float *)(in_ECX + 0x1c);
  if (((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) ||
     (*(int *)(*(int *)(in_ECX + 8) + 0x140) == 0)) {
    *(undefined4 *)(in_ECX + 0x24) = 0;
    return 0;
  }
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar3 = "TtPostSimulateCb";
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
  }
  Havok::hk_00accb50(*(undefined4 *)(in_ECX + 8));
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar3 = &DAT_00f2f250;
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
  }
  *(undefined4 *)(in_ECX + 0x24) = 0;
  return 0;
}



// 00ac4b00  Obj_NotifyChildrenNested8

/* AI guess (low): Nested_NotifyChildren8 - nested loops calling vfunc 8 on children
   AI name (med): Nested loops calling child vtable slot 8 */

void Obj_NotifyChildrenNested8(void)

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



// 00ac4b70  Constraint_ComputeErrors

/* AI guess (low): Constraint_ComputeErrors - computes four constraint error terms from matrices
   AI name (med): Quaternion to matrix, computes four error terms */

void Constraint_ComputeErrors(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 in_EAX;
  int unaff_EDI;
  
  Math_QuaternionToMatrix(in_EAX);
  fVar1 = *(float *)(unaff_EDI + 0x130);
  fVar2 = *(float *)(unaff_EDI + 0x134);
  fVar3 = *(float *)(unaff_EDI + 0x138);
  *(float *)(unaff_EDI + 0xe0) =
       *(float *)(unaff_EDI + 0x100) -
       (fVar2 * *(float *)(unaff_EDI + 0xc0) + fVar1 * *(float *)(unaff_EDI + 0xb0) +
       fVar3 * *(float *)(unaff_EDI + 0xd0));
  *(float *)(unaff_EDI + 0xe4) =
       *(float *)(unaff_EDI + 0x104) -
       (*(float *)(unaff_EDI + 0xd4) * fVar3 +
       *(float *)(unaff_EDI + 0xb4) * fVar1 + *(float *)(unaff_EDI + 0xc4) * fVar2);
  *(float *)(unaff_EDI + 0xe8) =
       *(float *)(unaff_EDI + 0x108) -
       (fVar3 * *(float *)(unaff_EDI + 0xd8) +
       *(float *)(unaff_EDI + 200) * fVar2 + *(float *)(unaff_EDI + 0xb8) * fVar1);
  *(float *)(unaff_EDI + 0xec) = *(float *)(unaff_EDI + 0x10c) - 0.0;
  return;
}



// 00ac4c40  hkSimulation::vf04

undefined4 hkSimulation::vf04(void)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  undefined4 uVar4;
  int *in_ECX;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtSimulate";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  if (in_ECX[9] != 0) {
    uVar4 = Havok::hk_00ac4820();
    pvVar3 = TlsGetValue(DAT_0195b8f8);
    puVar1 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar1 = &DAT_00f2f250;
      uVar2 = rdtsc();
      puVar1[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
    }
    return uVar4;
  }
  local_20 = (float)in_ECX[5];
  local_24 = (float)in_ECX[5] + (float)in_ECX[6];
  local_18 = local_24 - local_20;
  if (local_18 == 0.0) {
    local_14 = 0.0;
  }
  else {
    local_14 = 1.0 / local_18;
  }
  local_1c = local_24;
  (**(code **)(*in_ECX + 0x30))(&local_20);
  if (*(int *)(DAT_0195b8e4 + 4) == 1) {
    in_ECX[9] = 2;
    pvVar3 = TlsGetValue(DAT_0195b8f8);
    puVar1 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar1 = &DAT_00f2f250;
      uVar2 = rdtsc();
      puVar1[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
    }
    return 2;
  }
  in_ECX[5] = (int)((float)in_ECX[5] + (float)in_ECX[6]);
  if (*(int *)(in_ECX[2] + 0x158) != 0) {
    pvVar3 = TlsGetValue(DAT_0195b8f8);
    puVar1 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar1 = "TtPostCollideCB";
      uVar2 = rdtsc();
      puVar1[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
    }
    Havok::hk_00accbf0(in_ECX[2],&local_24);
    pvVar3 = TlsGetValue(DAT_0195b8f8);
    puVar1 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar1 = &DAT_00f2f250;
      uVar2 = rdtsc();
      puVar1[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
    }
  }
  in_ECX[3] = 1;
  in_ECX[9] = 0;
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return 0;
}



// 00ac4e30  Havok::hk_00ac4e30

void Havok::hk_00ac4e30(undefined4 *param_1)

{
  int *piVar1;
  float fVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  LPVOID pvVar10;
  int in_ECX;
  int iStack_7c;
  undefined1 auStack_70 [108];
  
  pvVar10 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar4 = "LtIntegrate";
    puVar4[3] = "StInit";
    uVar9 = rdtsc();
    puVar4[1] = (int)uVar9;
    *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 4;
  }
  iVar5 = *(int *)(in_ECX + 8);
  *(undefined4 *)(iVar5 + 400) = *param_1;
  *(undefined4 *)(iVar5 + 0x194) = param_1[1];
  *(undefined4 *)(iVar5 + 0x198) = param_1[2];
  *(undefined4 *)(iVar5 + 0x19c) = param_1[3];
  iVar5 = *(int *)(in_ECX + 8);
  *(float *)(iVar5 + 0x2c4) = *(float *)(iVar5 + 0x2d8) * (float)param_1[2];
  *(float *)(iVar5 + 0x2c8) = (float)*(int *)(iVar5 + 0x2cc) * (float)param_1[3];
  iVar6 = *(int *)(in_ECX + 8);
  fVar2 = *(float *)(iVar5 + 0x2c4);
  *(float *)(iVar5 + 0x1b0) = fVar2 * *(float *)(iVar6 + 0x10);
  *(float *)(iVar5 + 0x1b4) = *(float *)(iVar6 + 0x14) * fVar2;
  *(float *)(iVar5 + 0x1b8) = *(float *)(iVar6 + 0x18) * fVar2;
  *(float *)(iVar5 + 0x1bc) = fVar2 * *(float *)(iVar6 + 0x1c);
  fVar2 = (float)param_1[2];
  *(float *)(iVar5 + 0x1c0) = fVar2 * *(float *)(iVar6 + 0x10);
  *(float *)(iVar5 + 0x1c4) = *(float *)(iVar6 + 0x14) * fVar2;
  *(float *)(iVar5 + 0x1c8) = *(float *)(iVar6 + 0x18) * fVar2;
  *(float *)(iVar5 + 0x1cc) = fVar2 * *(float *)(iVar6 + 0x1c);
  NoOp_Stub5();
  Pool_SortAndReleaseEntries(*(undefined4 *)(in_ECX + 8));
  piVar1 = (int *)(*(int *)(in_ECX + 8) + 0x80);
  *piVar1 = *piVar1 + 1;
  piVar1 = (int *)(*(int *)(in_ECX + 8) + 0x84);
  *piVar1 = *piVar1 + -1;
  pvVar10 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar4 = "StActions";
    uVar9 = rdtsc();
    puVar4[1] = (int)uVar9;
    *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 3;
  }
  Obj_NotifyChildrenNested8();
  piVar1 = (int *)(*(int *)(in_ECX + 8) + 0x84);
  *piVar1 = *piVar1 + 1;
  iVar5 = *(int *)(in_ECX + 8);
  piVar1 = (int *)(iVar5 + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(iVar5 + 0x7c) != 0)) && (*(char *)(iVar5 + 0x88) == '\0')) {
    Obj_ResetFieldAndFlush();
  }
  piVar1 = (int *)(*(int *)(in_ECX + 8) + 0x80);
  *piVar1 = *piVar1 + 1;
  iVar5 = *(int *)(in_ECX + 8);
  *(char *)(iVar5 + 0x2df) = *(char *)(iVar5 + 0x2df) + '\x01';
  bVar3 = *(byte *)(iVar5 + 0x2df);
  if ((bVar3 - 4 & 7) == 0) {
    *(byte *)(iVar5 + 0x2dd) = *(byte *)(iVar5 + 0x2dd) ^ 1;
  }
  if ((bVar3 & 7) == 0) {
    *(byte *)(iVar5 + 0x2dd) = *(byte *)(iVar5 + 0x2dd) ^ 2;
  }
  if ((bVar3 & 0xf) == 0) {
    *(undefined1 *)(iVar5 + 0x2df) = 0;
    *(char *)(iVar5 + 0x2de) = '\x01' - *(char *)(iVar5 + 0x2de);
  }
  Havok_CopyMotorState(*(int *)(in_ECX + 8) + 0x1a0,param_1);
  pvVar10 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar4 = "StIntegrate";
    uVar9 = rdtsc();
    puVar4[1] = (int)uVar9;
    *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 3;
  }
  iVar5 = *(int *)(in_ECX + 8);
  iVar6 = *(int *)(iVar5 + 0x2c);
  while (iVar6 = iVar6 + -1, -1 < iVar6) {
    iVar7 = *(int *)(in_ECX + 8);
    iVar8 = *(int *)(*(int *)(iVar5 + 0x28) + iVar6 * 4);
    if (*(int *)(iVar8 + 0xc) == 0) {
      pvVar10 = TlsGetValue(DAT_0195b8f8);
      puVar4 = *(undefined4 **)((int)pvVar10 + 4);
      if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
        *puVar4 = "TtSingleObj";
        uVar9 = rdtsc();
        puVar4[1] = (int)uVar9;
        *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 3;
      }
      iStack_7c = FUN_00ad60d0(iVar7 + 0x1a0,iVar7 + 400,iVar7 + 0x1c0,*(undefined4 *)(iVar8 + 0x4c)
                               ,*(undefined4 *)(iVar8 + 0x50),0xa0);
      pvVar10 = TlsGetValue(DAT_0195b8f8);
      puVar4 = *(undefined4 **)((int)pvVar10 + 4);
      if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
        *puVar4 = &DAT_00f2f250;
        uVar9 = rdtsc();
        puVar4[1] = (int)uVar9;
        *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 3;
      }
    }
    else {
      iStack_7c = FUN_00ad43a0(iVar7 + 400,iVar7 + 0x1a0,auStack_70,iVar8,
                               *(undefined4 *)(iVar8 + 0x4c),*(undefined4 *)(iVar8 + 0x50));
    }
    if (((5 < iStack_7c) && ((*(byte *)(iVar8 + 0x28) & 0xc) != 0)) &&
       (*(char *)(*(int *)(iVar8 + 0x18) + 0xcd) != '\0')) {
      Obj_RegisterIndexSlot(*(int *)(iVar8 + 0x18),iVar8);
    }
    if (*(int *)(*(int *)(in_ECX + 8) + 0x164) != 0) {
      pvVar10 = TlsGetValue(DAT_0195b8f8);
      puVar4 = *(undefined4 **)((int)pvVar10 + 4);
      if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
        *puVar4 = "StIslandPostIntegrateCb";
        uVar9 = rdtsc();
        puVar4[1] = (int)uVar9;
        *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 3;
      }
      hk_00accc40(*(undefined4 *)(in_ECX + 8),iVar8,param_1);
    }
  }
  iVar5 = *(int *)(in_ECX + 8);
  piVar1 = (int *)(iVar5 + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(iVar5 + 0x7c) != 0)) && (*(char *)(iVar5 + 0x88) == '\0')) {
    Obj_ResetFieldAndFlush();
  }
  if (*(int *)(*(int *)(in_ECX + 8) + 0x14c) != 0) {
    pvVar10 = TlsGetValue(DAT_0195b8f8);
    puVar4 = *(undefined4 **)((int)pvVar10 + 4);
    if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
      *puVar4 = "TtWorldPostIntegrateCb";
      uVar9 = rdtsc();
      puVar4[1] = (int)uVar9;
      *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 3;
    }
    hk_00accba0(*(undefined4 *)(in_ECX + 8),param_1);
    pvVar10 = TlsGetValue(DAT_0195b8f8);
    puVar4 = *(undefined4 **)((int)pvVar10 + 4);
    if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
      *puVar4 = &DAT_00f2f250;
      uVar9 = rdtsc();
      puVar4[1] = (int)uVar9;
      *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 3;
    }
  }
  pvVar10 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar4 = &DAT_00fc9640;
    uVar9 = rdtsc();
    puVar4[1] = (int)uVar9;
    *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 3;
  }
  return;
}



// 00ac5330  Havok::hk_00ac5330

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Havok::hk_00ac5330(int param_1,int param_2,int param_3,code *param_4,int param_5)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  float in_ECX;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 uStack_322c;
  float fStack_3210;
  float fStack_320c;
  float fStack_3208;
  float fStack_3204;
  float fStack_3200;
  float fStack_31fc;
  float fStack_31f8;
  undefined4 uStack_31f4;
  float fStack_31ec;
  float local_31e8;
  float local_31e4;
  float fStack_31e0;
  int local_31c4;
  float fStack_31c0;
  float fStack_31bc;
  float fStack_31b8;
  float fStack_31b0;
  undefined4 uStack_31ac;
  undefined4 uStack_31a8;
  undefined4 uStack_31a4;
  undefined4 uStack_3198;
  undefined4 uStack_3194;
  undefined4 uStack_3190;
  undefined4 uStack_318c;
  undefined4 uStack_3188;
  undefined4 uStack_3184;
  undefined4 uStack_3178;
  undefined4 uStack_3174;
  undefined4 uStack_3170;
  undefined4 uStack_316c;
  undefined4 uStack_3168;
  undefined4 uStack_3164;
  undefined4 uStack_3154;
  undefined4 uStack_3150;
  undefined4 uStack_314c;
  float fStack_3148;
  float fStack_3144;
  float fStack_3140;
  float fStack_313c;
  float fStack_3138;
  float fStack_312c;
  float fStack_3128;
  float afStack_3124 [2];
  undefined1 auStack_311c [12];
  undefined4 uStack_3110;
  undefined4 uStack_310c;
  undefined4 uStack_3108;
  undefined4 uStack_3104;
  float fStack_3100;
  undefined4 uStack_30fc;
  undefined4 uStack_30f8;
  undefined4 uStack_30f4;
  undefined4 uStack_30f0;
  undefined4 uStack_30ec;
  undefined4 uStack_30e8;
  undefined4 uStack_30e4;
  undefined4 uStack_30e0;
  undefined4 uStack_30dc;
  undefined4 uStack_30d8;
  undefined4 uStack_30d4;
  undefined4 uStack_30d0;
  undefined4 uStack_30cc;
  float fStack_30c8;
  float fStack_30c4;
  undefined1 auStack_30bc [20];
  undefined1 auStack_30a8 [8];
  undefined1 auStack_30a0 [8];
  undefined1 auStack_3098 [8];
  undefined1 auStack_3090 [4];
  undefined1 auStack_308c [12];
  float *local_3080;
  undefined4 local_307c;
  float fStack_3070;
  float fStack_306c;
  float fStack_3068;
  float fStack_3060;
  float fStack_305c;
  float fStack_3058;
  undefined4 uStack_3054;
  undefined4 local_50;
  undefined4 uStack_14;
  
  uStack_14 = 0xac5340;
  Pool_AllocZero0x80();
  hk_00a4dba0(param_2);
  local_50 = 0x7f7fffee;
  local_307c = 0;
  local_31e4 = 0.0;
  if (0 < param_2) {
    do {
      iVar7 = *(int *)(param_1 + (int)local_31e4 * 4);
      HashSet_Insert(iVar7 + 0x10,0);
      local_31e8 = 0.0;
      if (0 < *(int *)(iVar7 + 0x38)) {
        do {
          pfVar2 = (float *)(*(int *)(iVar7 + 0x34) + (int)local_31e8 * 8);
          iVar9 = Hash_ProbeSlotIndex(pfVar2[1]);
          if (local_31c4 < iVar9) {
            fVar8 = *pfVar2;
            iVar9 = (int)*(char *)(*(int *)((int)fVar8 + 0x14) + 0x10) + *(int *)((int)fVar8 + 0x14)
            ;
            if (*(char *)(iVar9 + 0xa8) == '\a') {
              local_307c = *(undefined4 *)
                            (*(char *)(*(int *)((int)fVar8 + 0x18) + 0x10) + 0x90 +
                            *(int *)((int)fVar8 + 0x18));
            }
            else {
              local_307c = *(undefined4 *)(iVar9 + 0x90);
            }
            hk_00b175f0(fVar8,param_3);
            (*param_4)(fVar8,param_3,&local_3080);
            if ((param_5 == 1) && (local_3080 != &fStack_3070)) {
              uStack_310c = *(undefined4 *)(iVar7 + 0x124);
              uStack_3110 = *(undefined4 *)(iVar7 + 0x120);
              uStack_3108 = *(undefined4 *)(iVar7 + 0x128);
              pfVar1 = (float *)(iVar7 + 0xb0);
              fStack_31b0 = *pfVar1;
              uStack_3104 = *(undefined4 *)(iVar7 + 300);
              uStack_31ac = *(undefined4 *)(iVar7 + 0xb4);
              uStack_31a4 = *(undefined4 *)(iVar7 + 0xbc);
              uStack_3190 = *(undefined4 *)(iVar7 + 0xc0);
              uStack_31a8 = *(undefined4 *)(iVar7 + 0xb8);
              uStack_318c = *(undefined4 *)(iVar7 + 0xc4);
              uStack_3188 = *(undefined4 *)(iVar7 + 200);
              uStack_3184 = *(undefined4 *)(iVar7 + 0xcc);
              uStack_3170 = *(undefined4 *)(iVar7 + 0xd0);
              uStack_316c = *(undefined4 *)(iVar7 + 0xd4);
              uStack_3168 = *(undefined4 *)(iVar7 + 0xd8);
              uStack_3164 = *(undefined4 *)(iVar7 + 0xdc);
              uStack_3150 = *(undefined4 *)(iVar7 + 0xe0);
              uStack_314c = *(undefined4 *)(iVar7 + 0xe4);
              fStack_3148 = *(float *)(iVar7 + 0xe8);
              fStack_3144 = *(float *)(iVar7 + 0xec);
              fStack_3200 = fStack_3060;
              fStack_31fc = fStack_305c;
              fStack_31f8 = fStack_3058;
              uStack_31f4 = uStack_3054;
              if (*(int *)((int)*pfVar2 + 0x14) != iVar7 + 0x10) {
                fStack_3200 = -fStack_3060;
                fStack_31fc = -fStack_305c;
                fStack_31f8 = -fStack_3058;
              }
              fStack_31c0 = *(float *)(iVar7 + 0x100) - fStack_3070;
              fStack_31bc = *(float *)(iVar7 + 0x104) - fStack_306c;
              fStack_31b8 = *(float *)(iVar7 + 0x108) - fStack_3068;
              fStack_3210 = fStack_31fc * fStack_31b8 - fStack_31f8 * fStack_31bc;
              fStack_320c = fStack_31c0 * fStack_31f8 - fStack_3200 * fStack_31b8;
              fStack_3208 = fStack_31bc * fStack_3200 - fStack_31fc * fStack_31c0;
              fStack_3204 = 0.0;
              fStack_3100 = fStack_31b0;
              uStack_30fc = uStack_31ac;
              uStack_30f8 = uStack_31a8;
              uStack_30f4 = uStack_31a4;
              uStack_30f0 = uStack_3190;
              uStack_30ec = uStack_318c;
              uStack_30e8 = uStack_3188;
              uStack_30e4 = uStack_3184;
              uStack_30e0 = uStack_3170;
              uStack_30dc = uStack_316c;
              uStack_30d8 = uStack_3168;
              uStack_30d4 = uStack_3164;
              uStack_30d0 = uStack_3150;
              uStack_30cc = uStack_314c;
              fStack_30c8 = fStack_3148;
              fStack_30c4 = fStack_3144;
              fVar10 = (float10)_CIsqrt();
              fVar3 = fStack_31b8 * fStack_31f8 +
                      fStack_31c0 * fStack_3200 + fStack_31bc * fStack_31fc;
              fVar11 = (float10)_CIsqrt();
              fVar4 = fVar3 / (float)fVar11;
              if ((1e-05 < (float)fVar10) && (fVar4 < 0.9999)) {
                uStack_3174 = *(undefined4 *)(param_3 + 4);
                iVar9 = *(int *)(param_3 + 0x30);
                fVar5 = *(float *)(param_3 + 4) * 20.0;
                *(float *)(param_3 + 4) = fVar5;
                uStack_3194 = *(undefined4 *)(iVar9 + 4);
                uStack_3154 = *(undefined4 *)(iVar9 + 8);
                *(float *)(iVar9 + 4) = fVar5;
                *(float *)(*(int *)(param_3 + 0x30) + 8) = fVar5;
                fVar3 = (fVar3 - fVar5 * 0.05) / (float)fVar11;
                fVar5 = 0.0;
                if (0.0 < fVar3) {
                  fVar5 = fVar3;
                }
                fVar11 = (float10)Math_SafeAsin(fVar4);
                fVar12 = (float10)Math_SafeAsin(fVar5);
                fVar3 = (float)((float10)(float)fVar11 - fVar12);
                fVar4 = 1.0 / (float)fVar10;
                fStack_3210 = fVar4 * fStack_3210;
                fStack_320c = fStack_320c * fVar4;
                fStack_3208 = fStack_3208 * fVar4;
                fStack_3204 = fVar4 * fStack_3204;
                Quat_FromAxisAngle(&fStack_3210,fVar3);
                Quat_Multiply(auStack_30a0,iVar7 + 0x120);
                Math_QuaternionToMatrix(auStack_3090);
                fVar4 = *(float *)(iVar7 + 0x130);
                fVar5 = *(float *)(iVar7 + 0x134);
                fVar6 = *(float *)(iVar7 + 0x138);
                fStack_3140 = fVar5 * *(float *)(iVar7 + 0xc0) + fVar4 * *pfVar1 +
                              fVar6 * *(float *)(iVar7 + 0xd0);
                fStack_313c = *(float *)(iVar7 + 0xd4) * fVar6 +
                              *(float *)(iVar7 + 0xb4) * fVar4 + *(float *)(iVar7 + 0xc4) * fVar5;
                fStack_3138 = fVar6 * *(float *)(iVar7 + 0xd8) +
                              *(float *)(iVar7 + 200) * fVar5 + *(float *)(iVar7 + 0xb8) * fVar4;
                *(float *)(iVar7 + 0xe0) = *(float *)(iVar7 + 0x100) - fStack_3140;
                *(float *)(iVar7 + 0xe4) = *(float *)(iVar7 + 0x104) - fStack_313c;
                *(float *)(iVar7 + 0xe8) = *(float *)(iVar7 + 0x108) - fStack_3138;
                *(float *)(iVar7 + 0xec) = *(float *)(iVar7 + 0x10c) - 0.0;
                hk_00b175f0(fVar8,param_3);
                (*param_4)(fVar8,param_3,&local_3080);
                fStack_31ec = fStack_3204 * in_ECX - fStack_3208 * fVar8;
                local_31e8 = fStack_320c * fVar8 - fVar6 * fStack_3204;
                local_31e4 = fVar6 * fStack_3208 - fStack_320c * in_ECX;
                fVar8 = 0.0;
                if (local_31e4 * local_31e4 + fStack_31ec * fStack_31ec + local_31e8 * local_31e8 !=
                    0.0) {
                  fVar10 = (float10)_CIsqrt();
                  fVar8 = 1.0 / (float)fVar10;
                }
                fStack_31ec = fVar8 * fStack_31ec;
                local_31e8 = local_31e8 * fVar8;
                local_31e4 = local_31e4 * fVar8;
                fStack_31e0 = fVar8 * 0.0;
                Quat_FromAxisAngle(&fStack_31ec,uStack_322c);
                Quat_Multiply(auStack_30bc,auStack_311c);
                Math_QuaternionToMatrix(&uStack_30cc);
                fVar8 = *(float *)(iVar7 + 0x130);
                fVar4 = *(float *)(iVar7 + 0x134);
                fVar5 = *(float *)(iVar7 + 0x138);
                fStack_312c = fVar4 * *(float *)(iVar7 + 0xc0) + fVar8 * *pfVar1 +
                              fVar5 * *(float *)(iVar7 + 0xd0);
                fStack_3128 = *(float *)(iVar7 + 0xd4) * fVar5 +
                              *(float *)(iVar7 + 0xb4) * fVar8 + *(float *)(iVar7 + 0xc4) * fVar4;
                afStack_3124[0] =
                     fVar5 * *(float *)(iVar7 + 0xd8) +
                     *(float *)(iVar7 + 200) * fVar4 + *(float *)(iVar7 + 0xb8) * fVar8;
                *(float *)(iVar7 + 0xe0) = *(float *)(iVar7 + 0x100) - fStack_312c;
                *(float *)(iVar7 + 0xe4) = *(float *)(iVar7 + 0x104) - fStack_3128;
                *(float *)(iVar7 + 0xe8) = *(float *)(iVar7 + 0x108) - afStack_3124[0];
                *(float *)(iVar7 + 0xec) = *(float *)(iVar7 + 0x10c) - 0.0;
                hk_00b175f0(fVar3,param_3);
                (*param_4)(fVar3,param_3,auStack_308c);
                Vec4_CrossAndDot(&fStack_30c8,&fStack_3128);
                Math_QuaternionToMatrix(&uStack_30d8);
                fVar8 = *(float *)(iVar7 + 0x130);
                fVar3 = *(float *)(iVar7 + 0x134);
                fVar4 = *(float *)(iVar7 + 0x138);
                fStack_3148 = fVar3 * *(float *)(iVar7 + 0xc0) + fVar8 * *pfVar1 +
                              fVar4 * *(float *)(iVar7 + 0xd0);
                fStack_3144 = *(float *)(iVar7 + 0xd4) * fVar4 +
                              *(float *)(iVar7 + 0xb4) * fVar8 + *(float *)(iVar7 + 0xc4) * fVar3;
                fStack_3140 = fVar4 * *(float *)(iVar7 + 0xd8) +
                              *(float *)(iVar7 + 200) * fVar3 + *(float *)(iVar7 + 0xb8) * fVar8;
                *(float *)(iVar7 + 0xe0) = *(float *)(iVar7 + 0x100) - fStack_3148;
                *(float *)(iVar7 + 0xe4) = *(float *)(iVar7 + 0x104) - fStack_3144;
                *(float *)(iVar7 + 0xe8) = *(float *)(iVar7 + 0x108) - fStack_3140;
                *(float *)(iVar7 + 0xec) = *(float *)(iVar7 + 0x10c) - 0.0;
                hk_00b175f0(uStack_322c,param_3);
                (*param_4)(uStack_322c,param_3,auStack_3098);
                *(undefined4 *)(param_3 + 4) = uStack_3198;
                *(float *)(*(int *)(param_3 + 0x30) + 4) = fStack_31b8;
                *(undefined4 *)(*(int *)(param_3 + 0x30) + 8) = uStack_3178;
                (**(code **)(*(int *)(iVar7 + 0xa0) + 0x38))(afStack_3124);
                hk_00b175f0(uStack_322c,param_3);
                (*param_4)(uStack_322c,param_3,auStack_30a8);
              }
            }
            if (*(int *)(DAT_0195b8e4 + 4) == 1) goto LAB_00ac5d1d;
          }
          local_31e8 = (float)((int)local_31e8 + 1);
        } while ((int)local_31e8 < *(int *)(iVar7 + 0x38));
      }
      local_31e4 = (float)((int)local_31e4 + 1);
    } while ((int)local_31e4 < param_2);
  }
LAB_00ac5d1d:
  Tls_GetCurrentSlot();
  return;
}



// 00ac5d30  hkSimulation::vf03

undefined4 hkSimulation::vf03(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtSimulate";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  iVar4 = Havok::hk_00aa57f0();
  pvVar3 = TlsGetValue(DAT_0195b754);
  if ((*(int *)((int)pvVar3 + 0x2c) - *(int *)((int)pvVar3 + 0x20)) + -0x10 < iVar4) {
    iVar5 = *(int *)(DAT_0195b8e4 + 0x28) + *(int *)(DAT_0195b8e4 + 0x14);
    if (iVar5 < *(int *)(DAT_0195b8e4 + 8)) {
      iVar5 = *(int *)(DAT_0195b8e4 + 8) - iVar5;
    }
    else {
      iVar5 = 0;
    }
    if (iVar5 < iVar4) {
      *(undefined4 *)(DAT_0195b8e4 + 4) = 1;
      *(undefined4 *)(in_ECX + 0x24) = 1;
      pvVar3 = TlsGetValue(DAT_0195b8f8);
      puVar1 = *(undefined4 **)((int)pvVar3 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
        *puVar1 = &DAT_00f2f250;
        uVar2 = rdtsc();
        puVar1[1] = (int)uVar2;
        *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
      }
      return 1;
    }
  }
  local_20 = *(float *)(in_ECX + 0x14);
  local_1c = *(float *)(in_ECX + 0x18) + *(float *)(in_ECX + 0x14);
  local_18 = local_1c - local_20;
  if (local_18 == 0.0) {
    local_14 = 0.0;
  }
  else {
    local_14 = 1.0 / local_18;
  }
  iVar4 = *(int *)(in_ECX + 8);
  *(float *)(iVar4 + 400) = local_20;
  *(float *)(iVar4 + 0x194) = local_1c;
  *(float *)(iVar4 + 0x198) = local_18;
  *(float *)(iVar4 + 0x19c) = local_14;
  iVar4 = *(int *)(*(int *)(in_ECX + 8) + 0x68);
  *(float *)(iVar4 + 0x20) = local_20;
  *(float *)(iVar4 + 0x24) = local_1c;
  *(float *)(iVar4 + 0x28) = local_18;
  *(float *)(iVar4 + 0x2c) = local_14;
  (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x4c) + 0xc))(*(int *)(in_ECX + 8),&local_20);
  Havok::hk_00ac4e30(&local_20);
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return 0;
}



// 00ac5f20  hkSimulation::vf07

void hkSimulation::vf07(undefined4 param_1,undefined4 param_2,int param_3,char param_4)

{
  if (param_4 == '\0') {
    Havok::hk_00ac5330(param_1,param_2,*(undefined4 *)(param_3 + 0x68),&LAB_00ac47e0,0);
  }
  return;
}



// 00ac5f50  Phys_BroadPhaseSetupTemps

/* AI name (high): allocates TLS temp arrays for broadphase, profiles start */

void Phys_BroadPhaseSetupTemps(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 unaff_EBX;
  int iVar11;
  int local_30;
  int local_2c;
  int local_28;
  float local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10 [4];
  
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = "LtBroadPhase";
    puVar2[3] = "StInitMem";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 4;
  }
  uVar7 = *(uint *)(param_3 + 0x30c);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x80000000;
  piVar6 = TlsGetValue(DAT_0195b754);
  local_14 = piVar6[8];
  uVar9 = uVar7 * 8 + 0x10 & 0xfffffff0;
  uVar1 = local_14 + uVar9;
  if ((uint)piVar6[0xb] < uVar1) {
    local_14 = (**(code **)(*piVar6 + 0x14))(uVar9);
  }
  else {
    piVar6[8] = uVar1;
  }
  local_18 = uVar7 | 0x80000000;
  uVar7 = *(uint *)(param_3 + 0x30c);
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0x80000000;
  local_20 = local_14;
  piVar6 = TlsGetValue(DAT_0195b754);
  local_10[3] = piVar6[8];
  uVar9 = uVar7 * 8 + 0x10 & 0xfffffff0;
  uVar1 = local_10[3] + uVar9;
  if ((uint)piVar6[0xb] < uVar1) {
    local_10[3] = (**(code **)(*piVar6 + 0x14))(uVar9);
  }
  else {
    piVar6[8] = uVar1;
  }
  local_10[2] = uVar7 | 0x80000000;
  local_10[0] = local_10[3];
  piVar6 = TlsGetValue(DAT_0195b754);
  local_30 = piVar6[8];
  iVar10 = param_2 * 0x20 + 0x10;
  uVar1 = local_30 + iVar10;
  if ((uint)piVar6[0xb] < uVar1) {
    local_30 = (**(code **)(*piVar6 + 0x14))(iVar10);
  }
  else {
    piVar6[8] = uVar1;
  }
  piVar6 = TlsGetValue(DAT_0195b754);
  local_2c = piVar6[8];
  uVar7 = param_2 * 4 + 0x10U & 0xfffffff0;
  uVar1 = local_2c + uVar7;
  if ((uint)piVar6[0xb] < uVar1) {
    local_2c = (**(code **)(*piVar6 + 0x14))(uVar7);
  }
  else {
    piVar6[8] = uVar1;
  }
  local_24 = *(float *)(*(int *)(param_3 + 0x68) + 4) * 0.5;
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = "StCalcAabbs";
    uVar4 = rdtsc();
    local_28 = (int)uVar4;
    puVar2[1] = local_28;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
  }
  iVar10 = param_2 + -1;
  if (-1 < iVar10) {
    iVar8 = local_2c - (int)param_1;
    iVar11 = local_30;
    do {
      iVar3 = *param_1;
      *(int *)(iVar8 + (int)param_1) = iVar3 + 0x24;
      (**(code **)(**(int **)(iVar3 + 0x10) + 0x18))(*(undefined4 *)(iVar3 + 0x18),local_24,iVar11);
      iVar11 = iVar11 + 0x20;
      param_1 = param_1 + 1;
      iVar10 = iVar10 + -1;
    } while (-1 < iVar10);
  }
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = "St3AxisSweep";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
  }
  (**(code **)(**(int **)(param_3 + 0x54) + 0x1c))(local_2c,local_30,param_2,&local_20,local_10);
  piVar6 = TlsGetValue(DAT_0195b754);
  piVar6[8] = local_2c;
  if (local_2c == piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(local_2c);
  }
  piVar6 = TlsGetValue(DAT_0195b754);
  piVar6[8] = local_30;
  if (local_30 == piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(local_30);
  }
  if (0 < local_20 + local_30) {
    pvVar5 = TlsGetValue(DAT_0195b8f8);
    puVar2 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar2 = "StRemoveDup";
      uVar4 = rdtsc();
      local_10[2] = (int)uVar4;
      puVar2[1] = local_10[2];
      *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
    }
    Sort_MergeRangeRecords(local_10 + -9,&local_24);
    pvVar5 = TlsGetValue(DAT_0195b8f8);
    puVar2 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar2 = "StRemoveAgt";
      uVar4 = rdtsc();
      local_10[2] = (int)uVar4;
      puVar2[1] = local_10[2];
      *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
    }
    Obj_DispatchEntriesVirtual(local_24,local_20);
    iVar10 = *(int *)(DAT_0195b8e4 + 0x28) + *(int *)(DAT_0195b8e4 + 0x14);
    if (iVar10 < *(int *)(DAT_0195b8e4 + 8)) {
      iVar10 = *(int *)(DAT_0195b8e4 + 8) - iVar10;
    }
    else {
      iVar10 = 0;
    }
    if (iVar10 < local_30 * 0x280) {
      *(undefined4 *)(DAT_0195b8e4 + 4) = 1;
      pvVar5 = TlsGetValue(DAT_0195b8f8);
      puVar2 = *(undefined4 **)((int)pvVar5 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
        *puVar2 = &DAT_00fc9640;
        uVar4 = rdtsc();
        local_10[2] = (int)uVar4;
        puVar2[1] = local_10[2];
        *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
      }
      goto LAB_00ac632d;
    }
    pvVar5 = TlsGetValue(DAT_0195b8f8);
    puVar2 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar2 = "StAddAgt";
      uVar4 = rdtsc();
      local_10[2] = (int)uVar4;
      puVar2[1] = local_10[2];
      *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
    }
    if (*(int *)(param_3 + 0x6c) == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = *(int *)(param_3 + 0x6c) + 8;
    }
    Collision_ProcessPairs(unaff_EBX,local_30,iVar10);
  }
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = &DAT_00fc9640;
    uVar4 = rdtsc();
    local_10[2] = (int)uVar4;
    puVar2[1] = local_10[2];
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
  }
LAB_00ac632d:
  uVar1 = local_18;
  piVar6 = TlsGetValue(DAT_0195b754);
  piVar6[8] = uVar1;
  if (uVar1 == piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(uVar1);
  }
  iVar10 = local_1c;
  if (-1 < local_1c) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_24,iVar10 * 8,0x15);
  }
  piVar6 = TlsGetValue(DAT_0195b754);
  piVar6[8] = local_28;
  if (local_28 == piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(local_28);
  }
  if (-1 < local_2c) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(unaff_EBX,local_2c * 8,0x15);
  }
  return;
}



// 00ac63d0  hkSimulation::vf0C

void hkSimulation::vf0C(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  LPVOID pvVar7;
  int in_ECX;
  int iVar8;
  
  puVar6 = param_1;
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar2 = "TtCollide";
    uVar5 = rdtsc();
    puVar2[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
  }
  iVar3 = *(int *)(in_ECX + 8);
  *(undefined4 *)(iVar3 + 400) = *param_1;
  *(undefined4 *)(iVar3 + 0x194) = param_1[1];
  *(undefined4 *)(iVar3 + 0x198) = param_1[2];
  *(undefined4 *)(iVar3 + 0x19c) = param_1[3];
  iVar3 = *(int *)(*(int *)(in_ECX + 8) + 0x68);
  *(undefined4 *)(iVar3 + 0x20) = *param_1;
  *(undefined4 *)(iVar3 + 0x24) = param_1[1];
  *(undefined4 *)(iVar3 + 0x28) = param_1[2];
  *(undefined4 *)(iVar3 + 0x2c) = param_1[3];
  iVar3 = *(int *)(in_ECX + 8);
  iVar8 = 0;
  *(float *)(iVar3 + 0x2c4) = *(float *)(iVar3 + 0x2d8) * (float)param_1[2];
  *(float *)(iVar3 + 0x2c8) = (float)*(int *)(iVar3 + 0x2cc) * (float)param_1[3];
  piVar1 = (int *)(*(int *)(in_ECX + 8) + 0x80);
  *piVar1 = *piVar1 + 1;
  iVar3 = *(int *)(in_ECX + 8);
  if (0 < *(int *)(iVar3 + 0x2c)) {
    do {
      iVar4 = *(int *)(*(int *)(iVar3 + 0x28) + iVar8 * 4);
      Phys_BroadPhaseSetupTemps
                (*(undefined4 *)(iVar4 + 0x4c),*(undefined4 *)(iVar4 + 0x50),
                 *(undefined4 *)(in_ECX + 8));
      if (*(int *)(DAT_0195b8e4 + 4) == 1) {
        iVar3 = *(int *)(in_ECX + 8);
        piVar1 = (int *)(iVar3 + 0x80);
        *piVar1 = *piVar1 + -1;
        if (((*piVar1 == 0) && (*(int *)(iVar3 + 0x7c) != 0)) && (*(char *)(iVar3 + 0x88) == '\0'))
        {
          Obj_ResetFieldAndFlush();
        }
        pvVar7 = TlsGetValue(DAT_0195b8f8);
        puVar2 = *(undefined4 **)((int)pvVar7 + 4);
        if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
          *puVar2 = &DAT_00f2f250;
          uVar5 = rdtsc();
          puVar2[1] = (int)uVar5;
          *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
          return;
        }
        return;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(iVar3 + 0x2c));
  }
  iVar3 = *(int *)(in_ECX + 8);
  piVar1 = (int *)(iVar3 + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(iVar3 + 0x7c) != 0)) && (*(char *)(iVar3 + 0x88) == '\0')) {
    Obj_ResetFieldAndFlush();
  }
  piVar1 = (int *)(*(int *)(in_ECX + 8) + 0x80);
  *piVar1 = *piVar1 + 1;
  iVar3 = *(int *)(in_ECX + 8);
  param_1 = (undefined4 *)0x0;
  if (0 < *(int *)(iVar3 + 0x2c)) {
    do {
      iVar8 = *(int *)(*(int *)(iVar3 + 0x28) + (int)param_1 * 4);
      piVar1 = *(int **)(*(int *)(in_ECX + 8) + 0x68);
      pvVar7 = TlsGetValue(DAT_0195b8f8);
      puVar2 = *(undefined4 **)((int)pvVar7 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
        *puVar2 = "TtNarrowPhase";
        uVar5 = rdtsc();
        puVar2[1] = (int)uVar5;
        *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
      }
      piVar1[0xc] = *piVar1 + 0x1b3c;
      *(undefined1 *)(piVar1 + 4) = 0;
      Havok::hk_00b18ab0(iVar8,iVar8 + 0x5c,piVar1);
      pvVar7 = TlsGetValue(DAT_0195b8f8);
      puVar2 = *(undefined4 **)((int)pvVar7 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
        *puVar2 = &DAT_00f2f250;
        uVar5 = rdtsc();
        puVar2[1] = (int)uVar5;
        *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
      }
      if (*(int *)(DAT_0195b8e4 + 4) == 1) {
        iVar3 = *(int *)(in_ECX + 8);
        piVar1 = (int *)(iVar3 + 0x80);
        *piVar1 = *piVar1 + -1;
        if (((*piVar1 == 0) && (*(int *)(iVar3 + 0x7c) != 0)) && (*(char *)(iVar3 + 0x88) == '\0'))
        {
          Obj_ResetFieldAndFlush();
        }
        pvVar7 = TlsGetValue(DAT_0195b8f8);
        puVar2 = *(undefined4 **)((int)pvVar7 + 4);
        if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
          *puVar2 = &DAT_00f2f250;
          uVar5 = rdtsc();
          puVar2[1] = (int)uVar5;
          *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
          return;
        }
        return;
      }
      if (*(int *)(*(int *)(in_ECX + 8) + 0x170) != 0) {
        pvVar7 = TlsGetValue(DAT_0195b8f8);
        puVar2 = *(undefined4 **)((int)pvVar7 + 4);
        if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
          *puVar2 = "TtIslandPostCollideCb";
          uVar5 = rdtsc();
          puVar2[1] = (int)uVar5;
          *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
        }
        Havok::hk_00accc90(*(undefined4 *)(in_ECX + 8),iVar8,puVar6);
        pvVar7 = TlsGetValue(DAT_0195b8f8);
        puVar2 = *(undefined4 **)((int)pvVar7 + 4);
        if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
          *puVar2 = &DAT_00f2f250;
          uVar5 = rdtsc();
          puVar2[1] = (int)uVar5;
          *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
        }
      }
      param_1 = (undefined4 *)((int)param_1 + 1);
    } while ((int)param_1 < *(int *)(iVar3 + 0x2c));
  }
  iVar3 = *(int *)(in_ECX + 8);
  piVar1 = (int *)(iVar3 + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(iVar3 + 0x7c) != 0)) && (*(char *)(iVar3 + 0x88) == '\0')) {
    Obj_ResetFieldAndFlush();
  }
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar2 = &DAT_00f2f250;
    uVar5 = rdtsc();
    puVar2[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
  }
  return;
}



// 00ac6760  hkSimulation::vf06

void hkSimulation::vf06(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,
                       undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar2 = param_4[1];
  uVar3 = *param_4;
  uVar4 = param_4[2];
  iVar5 = *(int *)(param_3 + 0x68);
  uVar6 = param_4[3];
  *(undefined4 *)(iVar5 + 0x20) = *param_4;
  *(undefined4 *)(iVar5 + 0x24) = param_4[1];
  *(undefined4 *)(iVar5 + 0x28) = param_4[2];
  *(undefined4 *)(iVar5 + 0x2c) = param_4[3];
  *(int *)(param_3 + 0x80) = *(int *)(param_3 + 0x80) + 1;
  Phys_BroadPhaseSetupTemps(param_1,param_2,param_3);
  Havok::hk_00ac5330(param_1,param_2,iVar5,&LAB_00ac5280,param_5);
  piVar1 = (int *)(param_3 + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(param_3 + 0x7c) != 0)) && (*(char *)(param_3 + 0x88) == '\0')) {
    Obj_ResetFieldAndFlush();
  }
  *(undefined4 *)(iVar5 + 0x20) = uVar3;
  *(undefined4 *)(iVar5 + 0x24) = uVar2;
  *(undefined4 *)(iVar5 + 0x28) = uVar4;
  *(undefined4 *)(iVar5 + 0x2c) = uVar6;
  return;
}



// 00ac6820  hkSimulation::vf0B

void hkSimulation::vf0B(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 local_2c [4];
  int local_28;
  undefined2 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(int *)(param_3 + 0x80) != 0) {
    local_24 = (undefined2)param_2;
    local_2c[0] = 0x16;
    local_28 = param_1;
    Thunk_ClassAppendTypedRecord(local_2c);
    return;
  }
  *(undefined4 *)(param_3 + 0x80) = 1;
  local_1c = *(float *)(*(int *)(param_3 + 8) + 0x14);
  local_20 = *(float *)(*(int *)(param_3 + 8) + 0x10);
  local_18 = local_1c - local_20;
  if (local_18 == 0.0) {
    local_14 = 0.0;
  }
  else {
    local_14 = 1.0 / local_18;
  }
  iVar3 = *(int *)(param_3 + 0x68);
  *(float *)(iVar3 + 0x20) = local_20;
  *(float *)(iVar3 + 0x24) = local_1c;
  *(float *)(iVar3 + 0x28) = local_18;
  iVar2 = 0;
  *(float *)(iVar3 + 0x2c) = local_14;
  if (0 < param_2) {
    do {
      Havok::hk_00b40240(*(undefined4 *)(*(int *)(param_3 + 8) + 0x10),
                         *(int *)(param_1 + iVar2 * 4) + 0xb0);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  Havok::hk_00ad59c0(&local_20,param_1,param_2,0xa0);
  Phys_BroadPhaseSetupTemps(param_1,param_2,param_3);
  iVar3 = 0;
  if (0 < param_2) {
    do {
      Havok::hk_00ad1c80(*(undefined4 *)(param_1 + iVar3 * 4),*(undefined4 *)(param_3 + 0x68));
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  Havok::hk_00ac5330(param_1,param_2,*(undefined4 *)(param_3 + 0x68),&LAB_00ac5280,0);
  piVar1 = (int *)(param_3 + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(param_3 + 0x7c) != 0)) && (*(char *)(param_3 + 0x88) == '\0')) {
    Obj_ResetFieldAndFlush();
  }
  return;
}



// 00ac6990  hkSimulation::vf08

void hkSimulation::vf08(void)

{
  return;
}



// 00ac69a0  hkSimulation::vf09

void hkSimulation::vf09(void)

{
  return;
}



// 00ac69b0  hkSimulation::vf0A

void hkSimulation::vf0A(void)

{
  return;
}



// 00ac69c0  hkSimulation::vf0D

void hkSimulation::vf0D(void)

{
  return;
}



// 00ac6af0  Havok_CopyMotorState

/* AI guess (low): Havok_CopyMotorState - copies motor parameters from source object
   AI name (med): Copies motor parameters from source object */

void Havok_CopyMotorState(int param_1,int param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = *(undefined4 *)(param_1 + 0x124);
  in_ECX[1] = (float)*(int *)(param_1 + 0x130) * *(float *)(param_1 + 0x124);
  in_ECX[2] = *(undefined4 *)(param_1 + 0x128);
  in_ECX[5] = *(undefined4 *)(param_1 + 0x138);
  in_ECX[6] = *(float *)(param_1 + 0x134) * *(float *)(param_1 + 0x138);
  in_ECX[0x10] = *(undefined4 *)(param_1 + 4);
  in_ECX[0x11] = *(undefined4 *)(param_1 + 8);
  in_ECX[7] = *(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x128);
  in_ECX[8] = *(undefined4 *)(param_1 + 8);
  in_ECX[9] = *(float *)(param_1 + 0x5c) * *(float *)(param_1 + 0x128);
  in_ECX[3] = *(undefined4 *)(param_2 + 8);
  in_ECX[4] = *(undefined4 *)(param_2 + 0xc);
  return;
}



// 00ac6ba0  hkSimulation::vf00

void hkSimulation::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x13);
  }
  return;
}



// 00ac6e80  hkMultiThreadedSimulation::MtPhantomBroadPhaseListener::vf02

void hkMultiThreadedSimulation::MtPhantomBroadPhaseListener::vf02(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 4) == '\x02') {
    iVar1 = *(char *)(iVar1 + 5) + iVar1;
    (**(code **)(*(int *)(*(char *)(iVar1 + 0x10) + iVar1) + 0x18))
              ((int)*(char *)(param_1[1] + 5) + param_1[1]);
  }
  iVar1 = param_1[1];
  if (*(char *)(iVar1 + 4) == '\x02') {
    iVar1 = *(char *)(iVar1 + 5) + iVar1;
                    /* WARNING: Could not recover jumptable at 0x00ac6ed3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(*(char *)(iVar1 + 0x10) + iVar1) + 0x18))();
    return;
  }
  return;
}



// 00ac6ee0  hkMultiThreadedSimulation::MtPhantomBroadPhaseListener::vf03

void hkMultiThreadedSimulation::MtPhantomBroadPhaseListener::vf03(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 4) == '\x02') {
    iVar1 = *(char *)(iVar1 + 5) + iVar1;
    (**(code **)(*(int *)(*(char *)(iVar1 + 0x10) + iVar1) + 0x20))
              ((int)*(char *)(param_1[1] + 5) + param_1[1]);
  }
  iVar1 = param_1[1];
  if (*(char *)(iVar1 + 4) == '\x02') {
    iVar1 = *(char *)(iVar1 + 5) + iVar1;
                    /* WARNING: Could not recover jumptable at 0x00ac6f33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(*(char *)(iVar1 + 0x10) + iVar1) + 0x20))();
    return;
  }
  return;
}



// 00ac6f40  hkMultiThreadedSimulation::MtBroadPhaseBorderListener::vf02

void hkMultiThreadedSimulation::MtBroadPhaseBorderListener::vf02(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 4) == '\x03') {
    iVar1 = param_1[1];
    if (*(char *)(iVar1 + 4) == '\x03') {
      return;
    }
    iVar2 = *(char *)(iVar2 + 5) + iVar2;
    (**(code **)(*(int *)(*(char *)(iVar2 + 0x10) + iVar2) + 0x18))(*(char *)(iVar1 + 5) + iVar1);
  }
  iVar2 = param_1[1];
  if (*(char *)(iVar2 + 4) == '\x03') {
    iVar2 = *(char *)(iVar2 + 5) + iVar2;
                    /* WARNING: Could not recover jumptable at 0x00ac6f9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(*(char *)(iVar2 + 0x10) + iVar2) + 0x18))();
    return;
  }
  return;
}



// 00ac6fb0  hkMultiThreadedSimulation::MtBroadPhaseBorderListener::vf03

void hkMultiThreadedSimulation::MtBroadPhaseBorderListener::vf03(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 4) == '\x03') {
    iVar1 = param_1[1];
    if (*(char *)(iVar1 + 4) == '\x03') {
      return;
    }
    iVar2 = *(char *)(iVar2 + 5) + iVar2;
    (**(code **)(*(int *)(*(char *)(iVar2 + 0x10) + iVar2) + 0x20))(*(char *)(iVar1 + 5) + iVar1);
  }
  iVar2 = param_1[1];
  if (*(char *)(iVar2 + 4) == '\x03') {
    iVar2 = *(char *)(iVar2 + 5) + iVar2;
                    /* WARNING: Could not recover jumptable at 0x00ac700d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(*(char *)(iVar2 + 0x10) + iVar2) + 0x20))();
    return;
  }
  return;
}



// 00ac7020  Obj_ZeroField0xFC

/* AI guess (low): Unk_SetField0xFC - zeroes field at offset 0xFC
   AI guess (low): Obj_ZeroField0xFC - Zeroes single field at offset 0xFC
   AI name (med): zeroes single field at offset 0xFC */

void Obj_ZeroField0xFC(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xfc) = 0;
  return;
}



// 00ac7030  hkMultiThreadedSimulation::vf10

void hkMultiThreadedSimulation::vf10(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0xf8);
  return;
}



// 00ac7040  hkMultiThreadedSimulation::vf11

void hkMultiThreadedSimulation::vf11(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xf8) = *param_1;
  return;
}



// 00ac7080  hkMultiThreadedSimulation::vf0A

void hkMultiThreadedSimulation::vf0A(void)

{
  return;
}



// 00ac7090  hkMultiThreadedSimulation::vf08

void hkMultiThreadedSimulation::vf08(void)

{
  return;
}



// 00ac70a0  Constraint_RunOpcodeLoop

/* AI name (med): dispatch switch on opcode 0 to 14 */

void Constraint_RunOpcodeLoop(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  undefined2 local_90 [70];
  
  iVar1 = in_ECX + 0x180;
  iVar2 = Wrap_JobGetNextFromQueue(param_1,local_90,0);
  if (iVar2 == 0) {
    iVar2 = 0;
    pvVar3 = TlsGetValue(DAT_0195b754);
    puVar4 = *(undefined4 **)((int)pvVar3 + 0x80);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)Pool_InsertNodeBucket(9);
    }
    else {
      *(int *)((int)pvVar3 + 0x84) = *(int *)((int)pvVar3 + 0x84) + -1;
      *(undefined4 *)((int)pvVar3 + 0x80) = *puVar4;
    }
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)Obj_InitBodyState(*(undefined4 *)(in_ECX + 8),in_ECX,param_1);
    }
    do {
      switch(local_90[0]) {
      case 0:
        iVar2 = Anim_IntegrateActions(puVar4,iVar1,local_90);
        break;
      case 1:
        iVar2 = func_0x00adb170(puVar4,iVar1,local_90);
        break;
      case 3:
        iVar2 = func_0x00adb010(puVar4,iVar1,local_90,0);
        break;
      case 4:
        iVar2 = func_0x00adae50(puVar4,iVar1,local_90,0);
        break;
      case 5:
        iVar2 = func_0x00ada600(puVar4,iVar1,local_90);
        break;
      case 6:
        iVar2 = Physics_IntegrateSolveExport(puVar4,iVar1,local_90,0);
        break;
      case 7:
        iVar2 = func_0x00ada7e0(puVar4,iVar1,local_90,0);
        break;
      case 8:
        iVar2 = Solver_IntegrateLtWithTiming(puVar4,iVar1,local_90,0);
        break;
      case 9:
        iVar2 = func_0x00ada990(puVar4,iVar1,local_90,0);
        break;
      case 10:
        iVar2 = func_0x00adaa50(puVar4,iVar1,local_90,0);
        break;
      case 0xb:
        iVar2 = func_0x00ada6c0(puVar4,iVar1,local_90,0);
        break;
      case 0xc:
        iVar2 = func_0x00ada320(puVar4,iVar1,local_90);
        break;
      case 0xd:
        iVar2 = hkDeferredConstraintOwner::ctor_dtor(puVar4,iVar1,local_90);
        break;
      case 0xe:
        iVar5 = func_0x00ad98f0(puVar4,iVar1,local_90);
        if (iVar5 != 0) goto code_r0x00ac726c;
      }
    } while (iVar2 == 0);
code_r0x00ac726c:
    pvVar3 = TlsGetValue(DAT_0195b754);
    if (*(int *)((int)pvVar3 + 0x34) <= *(int *)((int)pvVar3 + 0x84)) {
      FUN_00a49bd0(9,0);
    }
    *(int *)((int)pvVar3 + 0x84) = *(int *)((int)pvVar3 + 0x84) + 1;
    *puVar4 = *(undefined4 *)((int)pvVar3 + 0x80);
    *(undefined4 **)((int)pvVar3 + 0x80) = puVar4;
  }
  return;
}



// 00ac7390  Sync_IncrementAndUnlock

/* AI name (med): Calls helper, bumps counter at +0xFC, leaves critical section */

int Sync_IncrementAndUnlock(void)

{
  int iVar1;
  int in_ECX;
  
  CriticalSection_LockWithTrace();
  iVar1 = *(int *)(in_ECX + 0xfc);
  *(int *)(in_ECX + 0xfc) = iVar1 + 1;
  *(undefined4 *)(in_ECX + 0x168) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x16c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x14c));
  return iVar1;
}



// 00ac73d0  World_SimulateTick

/* AI name (high): Profiler marker TtSimulate around simulation step call */

void World_SimulateTick(int *param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtSimulate";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  Constraint_RunOpcodeLoop(*param_1 == 1);
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}



// 00ac7480  hkMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::vf02

void hkMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::vf02(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(in_ECX + 8);
  iVar2 = (int)*(char *)(*param_1 + 5) + *param_1;
  iVar3 = (int)*(char *)(param_1[1] + 5) + param_1[1];
  iVar4 = *(char *)(iVar2 + 0x10) + iVar2;
  iVar5 = *(char *)(iVar3 + 0x10) + iVar3;
  if ((((*(char *)(iVar1 + 0x74) == '\0') || (*(char *)(iVar4 + 0xa8) == '\a')) ||
      (*(char *)(iVar5 + 0xa8) == '\a')) || (*(int *)(iVar4 + 0x90) == *(int *)(iVar5 + 0x90))) {
    Havok::hk_00ac8890(iVar2,iVar3,*(undefined4 *)(*(int *)(iVar1 + 8) + 0x68));
    return;
  }
  if (*(uint *)(iVar1 + 0x7c) == (*(uint *)(iVar1 + 0x80) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x78),8);
  }
  iVar2 = *(int *)(iVar1 + 0x7c);
  iVar3 = *(int *)(iVar1 + 0x78);
  *(int *)(iVar3 + iVar2 * 8) = *param_1;
  *(int *)(iVar3 + 4 + iVar2 * 8) = param_1[1];
  *(int *)(iVar1 + 0x7c) = *(int *)(iVar1 + 0x7c) + 1;
  return;
}



// 00ac7530  hkMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::vf03

void hkMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::vf03(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *(int *)(in_ECX + 8);
  iVar1 = (int)*(char *)(*param_1 + 5) + *param_1;
  iVar3 = (int)*(char *)(param_1[1] + 5) + param_1[1];
  iVar4 = *(char *)(iVar1 + 0x10) + iVar1;
  iVar5 = *(char *)(iVar3 + 0x10) + iVar3;
  if ((((*(char *)(iVar2 + 0x74) == '\0') || (*(char *)(iVar4 + 0xa8) == '\a')) ||
      (*(char *)(iVar5 + 0xa8) == '\a')) || (*(int *)(iVar4 + 0x90) == *(int *)(iVar5 + 0x90))) {
    iVar2 = Havok::hk_00b17720(iVar1,iVar3);
    if (iVar2 != 0) {
      Physics_CheckPairFilter(iVar2);
    }
    return;
  }
  if (*(uint *)(iVar2 + 0xbc) == (*(uint *)(iVar2 + 0xc0) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar2 + 0xb8),8);
  }
  iVar1 = *(int *)(iVar2 + 0xbc);
  iVar3 = *(int *)(iVar2 + 0xb8);
  *(int *)(iVar3 + iVar1 * 8) = *param_1;
  *(int *)(iVar3 + 4 + iVar1 * 8) = param_1[1];
  *(int *)(iVar2 + 0xbc) = *(int *)(iVar2 + 0xbc) + 1;
  return;
}



// 00ac75e0  Havok::hk_00ac75e0

void Havok::hk_00ac75e0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = (int *)*param_1;
  piVar1 = piVar4 + param_1[1] * 2;
  for (; piVar4 < piVar1; piVar4 = piVar4 + 2) {
    iVar2 = *piVar4;
    iVar3 = *(char *)(iVar2 + 5) + iVar2;
    iVar5 = (int)*(char *)(piVar4[1] + 5) + piVar4[1];
    if (*(char *)(iVar3 + 0x18) == '\x01') {
      iVar3 = *(char *)(iVar3 + 0x10) + iVar3;
    }
    else {
      iVar3 = 0;
    }
    if (*(char *)(iVar5 + 0x18) == '\x01') {
      iVar5 = *(char *)(iVar5 + 0x10) + iVar5;
    }
    else {
      iVar5 = 0;
    }
    if (*(int *)(iVar5 + 0x98) < *(int *)(iVar3 + 0x98)) {
      *piVar4 = piVar4[1];
      piVar4[1] = iVar2;
    }
  }
  if (1 < param_1[1]) {
    Sort_QuickRecords8Cmp(*param_1,0,param_1[1] + -1,&LAB_00ac72f0);
  }
  return;
}



// 00ac7680  Sim_AdvanceTimeStep

/* AI name (med): profiler marker TtSimulate, advances time step */

void Sim_AdvanceTimeStep(float param_1)

{
  int *piVar1;
  float fVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  LPVOID pvVar8;
  int in_ECX;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 uStack_30;
  int iStack_28;
  
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar4 = "TtSimulate";
    uVar7 = rdtsc();
    puVar4[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
  }
  *(undefined1 *)(in_ECX + 0x74) = 1;
  piVar1 = (int *)(*(int *)(in_ECX + 8) + 0x80);
  *piVar1 = *piVar1 + 1;
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 8) + 0x78) + 0x1c) = 1;
  *(float *)(in_ECX + 0x18) = param_1;
  fVar2 = *(float *)(in_ECX + 0x14);
  param_1 = param_1 + *(float *)(in_ECX + 0x14);
  local_38 = param_1 - fVar2;
  if (local_38 == 0.0) {
    local_34 = 0.0;
  }
  else {
    local_34 = 1.0 / local_38;
  }
  iVar5 = *(int *)(in_ECX + 8);
  *(float *)(iVar5 + 400) = fVar2;
  *(float *)(iVar5 + 0x194) = param_1;
  *(float *)(iVar5 + 0x198) = local_38;
  *(float *)(iVar5 + 0x19c) = local_34;
  iVar5 = *(int *)(*(int *)(in_ECX + 8) + 0x68);
  *(float *)(iVar5 + 0x20) = fVar2;
  *(float *)(iVar5 + 0x24) = param_1;
  *(float *)(iVar5 + 0x28) = local_38;
  *(float *)(iVar5 + 0x2c) = local_34;
  local_40 = fVar2;
  local_3c = param_1;
  (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x4c) + 0x10))(*(int *)(in_ECX + 8),&local_40);
  Pool_SortAndReleaseEntries(*(undefined4 *)(in_ECX + 8));
  Stub_NoOp_00aa4520();
  NoOp_Stub5();
  iVar5 = *(int *)(in_ECX + 8);
  *(float *)(iVar5 + 400) = fVar2;
  *(float *)(iVar5 + 0x194) = param_1;
  *(float *)(iVar5 + 0x198) = local_40;
  *(float *)(iVar5 + 0x19c) = local_3c;
  iVar5 = *(int *)(in_ECX + 8);
  *(float *)(iVar5 + 0x2c4) = *(float *)(iVar5 + 0x2d8) * local_40;
  *(float *)(iVar5 + 0x2c8) = (float)*(int *)(iVar5 + 0x2cc) * local_3c;
  iVar6 = *(int *)(in_ECX + 8);
  fVar2 = *(float *)(iVar5 + 0x2c4);
  *(float *)(iVar5 + 0x1b0) = fVar2 * *(float *)(iVar6 + 0x10);
  *(float *)(iVar5 + 0x1b4) = *(float *)(iVar6 + 0x14) * fVar2;
  *(float *)(iVar5 + 0x1b8) = *(float *)(iVar6 + 0x18) * fVar2;
  *(float *)(iVar5 + 0x1bc) = fVar2 * *(float *)(iVar6 + 0x1c);
  iVar6 = *(int *)(in_ECX + 8);
  *(float *)(iVar5 + 0x1c0) = local_40 * *(float *)(iVar6 + 0x10);
  *(float *)(iVar5 + 0x1c4) = local_40 * *(float *)(iVar6 + 0x14);
  *(float *)(iVar5 + 0x1c8) = *(float *)(iVar6 + 0x18) * local_40;
  *(float *)(iVar5 + 0x1cc) = local_40 * *(float *)(iVar6 + 0x1c);
  iVar5 = *(int *)(in_ECX + 8);
  iVar6 = *(int *)(iVar5 + 0x2c);
  if (0 < iVar6) {
    if (*(char *)(iVar5 + 0x9c) != '\0') {
      *(int *)(iVar5 + 0x84) = *(int *)(iVar5 + 0x84) + -1;
      Obj_NotifyChildrenNested8();
      piVar1 = (int *)(*(int *)(in_ECX + 8) + 0x84);
      *piVar1 = *piVar1 + 1;
    }
    local_34 = 0.0;
    uStack_30 = 0;
    local_38 = 0.0;
    iStack_28 = iVar6;
    Class_ExitCriticalAndReset(iVar6);
    Worker_ReleaseAndReset(&local_38,1,0);
  }
  iVar5 = *(int *)(in_ECX + 8);
  *(char *)(iVar5 + 0x2df) = *(char *)(iVar5 + 0x2df) + '\x01';
  bVar3 = *(byte *)(iVar5 + 0x2df);
  if ((bVar3 - 4 & 7) == 0) {
    *(byte *)(iVar5 + 0x2dd) = *(byte *)(iVar5 + 0x2dd) ^ 1;
  }
  if ((bVar3 & 7) == 0) {
    *(byte *)(iVar5 + 0x2dd) = *(byte *)(iVar5 + 0x2dd) ^ 2;
  }
  if ((bVar3 & 0xf) == 0) {
    *(undefined1 *)(iVar5 + 0x2df) = 0;
    *(char *)(iVar5 + 0x2de) = '\x01' - *(char *)(iVar5 + 0x2de);
  }
  *(undefined4 *)(in_ECX + 0x104) = *(undefined4 *)(*(int *)(in_ECX + 8) + 0x2c);
  *(undefined4 *)(in_ECX + 0x108) = *(undefined4 *)(*(int *)(in_ECX + 8) + 0x38);
  Stub_NoOp_00aa4520();
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar7 = rdtsc();
    puVar4[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
  }
  return;
}



// 00ac7960  Havok::hk_00ac7960

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Havok::hk_00ac7960(void)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  LPVOID pvVar6;
  int iVar7;
  int iVar8;
  int *in_ECX;
  int iVar9;
  code *pcVar10;
  int iVar11;
  int local_30ac;
  float local_30a4;
  float fStack_30a0;
  float fStack_309c;
  float fStack_3098;
  undefined1 *local_3080;
  int local_307c;
  undefined1 local_3070 [12320];
  float local_50;
  undefined4 local_20;
  undefined4 uStack_14;
  
  pcVar10 = TlsGetValue_exref;
  uStack_14 = 0xac7970;
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar3 = "TtSimulate";
    uVar5 = rdtsc();
    puVar3[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
  }
  iVar7 = *(int *)(in_ECX[2] + 0x2c) - in_ECX[0x41];
  if (1 < iVar7) {
    Sort_QuickWithCompare(*(int *)(in_ECX[2] + 0x28) + in_ECX[0x41] * 4,0,iVar7 + -1,&LAB_00ac7450);
  }
  iVar7 = in_ECX[0x41];
  if (iVar7 < *(int *)(in_ECX[2] + 0x2c)) {
    do {
      *(short *)(*(int *)(*(int *)(in_ECX[2] + 0x28) + iVar7 * 4) + 0x20) = (short)iVar7;
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(in_ECX[2] + 0x2c));
  }
  Stub_NoOp_00aa4520();
  if (in_ECX[0x2f] + in_ECX[0x1f] != 0) {
    pvVar6 = TlsGetValue(DAT_0195b8f8);
    puVar3 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar3 = "LtInterIsland";
      puVar3[3] = "Stduplicates";
      uVar5 = rdtsc();
      puVar3[1] = (int)uVar5;
      *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 4;
    }
    Sort_MergeRangeRecords(in_ECX + 0x1e,in_ECX + 0x2e);
    pvVar6 = TlsGetValue(DAT_0195b8f8);
    puVar3 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar3 = "StsortPairs";
      uVar5 = rdtsc();
      puVar3[1] = (int)uVar5;
      *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
    }
    hk_00ac75e0(in_ECX + 0x1e);
    hk_00ac75e0(in_ECX + 0x2e);
    pvVar6 = TlsGetValue(DAT_0195b8f8);
    puVar3 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar3 = "StaddAgt";
      uVar5 = rdtsc();
      puVar3[1] = (int)uVar5;
      *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
    }
    local_50 = 3.40282e+38;
    local_307c = 0;
    local_30ac = 0;
    if (0 < in_ECX[0x1f]) {
      do {
        piVar1 = (int *)(in_ECX[0x1e] + local_30ac * 8);
        iVar7 = *piVar1;
        iVar8 = piVar1[1];
        iVar9 = *(char *)(iVar7 + 5) + iVar7;
        iVar11 = *(char *)(iVar8 + 5) + iVar8;
        iVar7 = *(int *)(*(char *)(*(char *)(iVar7 + 5) + 0x10 + iVar7) + 0x90 + iVar9);
        iVar8 = *(int *)(*(char *)(*(char *)(iVar8 + 5) + 0x10 + iVar8) + 0x90 + iVar11);
        if (iVar7 != iVar8) {
          iVar7 = Graph_MergeNodeLists(in_ECX[2],iVar7,iVar8);
        }
        piVar1 = *(int **)(in_ECX[2] + 0x68);
        cVar2 = *(char *)(*(ushort *)(iVar11 + 0x1a) + 0x1aa0 +
                         *piVar1 + (uint)*(ushort *)(iVar9 + 0x1a) * 9);
        local_307c = iVar7;
        if (cVar2 != '\0') {
          *(undefined1 *)(piVar1 + 4) = *(undefined1 *)(*piVar1 + 0x1b10 + cVar2 * 0x3c);
          iVar7 = hk_00ad1d20(iVar9,iVar11,piVar1);
          if (iVar7 != 0) {
            piVar1 = *(int **)(in_ECX[2] + 0x68);
            local_30a4 = *(float *)(iVar7 + 0x14);
            uVar4 = *(undefined4 *)(iVar7 + 0x18);
            iVar8 = *piVar1 + 0x1b00 + *(char *)(iVar7 + 0x10) * 0x3c;
            piVar1[0xc] = iVar8;
            *(undefined1 *)(piVar1 + 4) = *(undefined1 *)(iVar8 + 0x10);
            local_3080 = local_3070;
            local_50 = 3.40282e+38;
            local_20 = 0;
            FUN_00b18550(iVar7,piVar1,&local_3080,*(undefined4 *)(iVar7 + 0xc));
            iVar8 = *(int *)(DAT_0195b8e4 + 0x28) + *(int *)(DAT_0195b8e4 + 0x14);
            if ((*(int *)(DAT_0195b8e4 + 8) <= iVar8) || (*(int *)(DAT_0195b8e4 + 8) == iVar8)) {
              *(undefined4 *)(DAT_0195b8e4 + 4) = 1;
            }
            if (*(int *)(DAT_0195b8e4 + 4) != 1) {
              if (local_3080 != local_3070) {
                (**(code **)(**(int **)(iVar7 + 0xc) + 0x14))(local_30a4,uVar4,piVar1,&local_3080);
              }
              if (local_50 != 3.40282e+38) {
                CriticalSection_LockWithTrace();
                ToiQueue_PushEvent(&local_3080,iVar7);
                in_ECX[0xea] = -1;
                in_ECX[0xeb] = -1;
                LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xe3));
              }
            }
          }
        }
        local_30ac = local_30ac + 1;
      } while (local_30ac < in_ECX[0x1f]);
    }
    in_ECX[0x1f] = 0;
    pvVar6 = TlsGetValue(DAT_0195b8f8);
    puVar3 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar3 = "StremoveAgt";
      uVar5 = rdtsc();
      puVar3[1] = (int)uVar5;
      *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
    }
    iVar7 = 0;
    if (0 < in_ECX[0x2f]) {
      do {
        iVar8 = *(int *)(in_ECX[0x2e] + iVar7 * 8);
        iVar9 = *(int *)(in_ECX[0x2e] + iVar7 * 8 + 4);
        iVar8 = hk_00b17720(*(char *)(iVar8 + 5) + iVar8,*(char *)(iVar9 + 5) + iVar9);
        if (iVar8 != 0) {
          Physics_VirtualThenCheckPair(iVar8);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < in_ECX[0x2f]);
    }
    in_ECX[0x2f] = 0;
    pvVar6 = TlsGetValue(DAT_0195b8f8);
    puVar3 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar3 = &DAT_00fc9640;
      uVar5 = rdtsc();
      puVar3[1] = (int)uVar5;
      *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
    }
    pcVar10 = TlsGetValue_exref;
  }
  *(undefined1 *)(in_ECX + 0x1d) = 0;
  *(undefined1 *)(*(int *)(in_ECX[2] + 0x78) + 0x1c) = 0;
  iVar7 = in_ECX[2];
  piVar1 = (int *)(iVar7 + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(iVar7 + 0x7c) != 0)) && (*(char *)(iVar7 + 0x88) == '\0')) {
    Obj_ResetFieldAndFlush();
  }
  in_ECX[5] = (int)((float)in_ECX[6] + (float)in_ECX[5]);
  if (*(int *)(in_ECX[2] + 0x158) != 0) {
    iVar7 = (*pcVar10)(DAT_0195b8f8);
    puVar3 = *(undefined4 **)(iVar7 + 4);
    if (puVar3 < *(undefined4 **)(iVar7 + 0xc)) {
      *puVar3 = "TtPostCollideCB";
      uVar5 = rdtsc();
      puVar3[1] = (int)uVar5;
      *(undefined4 **)(iVar7 + 4) = puVar3 + 3;
    }
    local_30a4 = (float)in_ECX[5] - (float)in_ECX[6];
    fStack_30a0 = (float)in_ECX[5];
    fStack_309c = fStack_30a0 - local_30a4;
    if (fStack_309c == 0.0) {
      fStack_3098 = 0.0;
    }
    else {
      fStack_3098 = 1.0 / fStack_309c;
    }
    hk_00accbf0(in_ECX[2],&local_30a4);
    iVar7 = (*pcVar10)(DAT_0195b8f8);
    puVar3 = *(undefined4 **)(iVar7 + 4);
    if (puVar3 < *(undefined4 **)(iVar7 + 0xc)) {
      *puVar3 = &DAT_00f2f250;
      uVar5 = rdtsc();
      puVar3[1] = (int)uVar5;
      *(undefined4 **)(iVar7 + 4) = puVar3 + 3;
    }
  }
  Stub_NoOp_00aa4520();
  iVar7 = (*pcVar10)(DAT_0195b8f8);
  puVar3 = *(undefined4 **)(iVar7 + 4);
  if (puVar3 < *(undefined4 **)(iVar7 + 0xc)) {
    *puVar3 = &DAT_00f2f250;
    uVar5 = rdtsc();
    puVar3[1] = (int)uVar5;
    *(undefined4 **)(iVar7 + 4) = puVar3 + 3;
  }
  (**(code **)(*in_ECX + 0x14))();
  return;
}



// 00ac7e90  hkMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::ctor_dtor

void hkMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::ctor_dtor(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  hkContinuousSimulation::ctor_dtor(param_1);
  *in_ECX = hkMultiThreadedSimulation::vftable;
  in_ECX[0x14] = vftable;
  in_ECX[0x16] = 0;
  *(undefined2 *)((int)in_ECX + 0x56) = 1;
  *(undefined2 *)((int)in_ECX + 0x62) = 1;
  in_ECX[0x17] = MtPhantomBroadPhaseListener::vftable;
  in_ECX[0x19] = 0;
  puVar1 = in_ECX + 0x17;
  puVar2 = in_ECX + 0x1a;
  *(undefined2 *)((int)in_ECX + 0x6e) = 1;
  *puVar2 = MtBroadPhaseBorderListener::vftable;
  in_ECX[0x1c] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0x80000000;
  Node_RegisterInGlobalList(4000);
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0x80000000;
  Node_RegisterInGlobalList(4000);
  Havok::hk_00aa4320();
  w_CreateSemaphoreA(0,10);
  Node_RegisterInGlobalList(4000);
  Havok::hk_00bd9b10();
  Node_RegisterInGlobalList(4000);
  Node_RegisterInGlobalList(4000);
  in_ECX[0x3f] = 0;
  *(undefined1 *)(in_ECX + 0x1d) = 0;
  Havok::hk_00b28af0(10000);
  in_ECX[0x16] = in_ECX;
  in_ECX[0x19] = in_ECX + 0xf0;
  *(undefined4 **)(*(int *)(param_1 + 0x58) + 0x24) = in_ECX + 0x14;
  *(undefined4 **)(*(int *)(param_1 + 0x58) + 0x44) = puVar1;
  *(undefined4 **)(*(int *)(param_1 + 0x58) + 0x28) = puVar1;
  *(undefined4 **)(*(int *)(param_1 + 0x58) + 0x48) = puVar1;
  in_ECX[0x1c] = in_ECX + 0xf0;
  *(undefined4 **)(*(int *)(param_1 + 0x58) + 0x2c) = puVar2;
  *(undefined4 **)(*(int *)(param_1 + 0x58) + 100) = puVar2;
  *(undefined4 **)(*(int *)(param_1 + 0x58) + 0x4c) = puVar2;
  *(undefined4 **)(*(int *)(param_1 + 0x58) + 0x68) = puVar2;
  *(undefined4 **)(*(int *)(param_1 + 0x58) + 0x6c) = puVar2;
  in_ECX[0x75] = param_1;
  in_ECX[0x73] = Anim_CopyStateSwitch;
  in_ECX[0x74] = Msg_ProcessSwitchState;
  return;
}



// 00ac8010  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkMultiThreadedSimulation::vftable;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xf3));
  w_WaitForSingleObject();
  if (in_ECX[0xf1] == 0) {
    DAT_0195b8e8 = in_ECX[0xf2];
  }
  else {
    *(undefined4 *)(in_ECX[0xf1] + 8) = in_ECX[0xf2];
  }
  if (in_ECX[0xf2] != 0) {
    *(undefined4 *)(in_ECX[0xf2] + 4) = in_ECX[0xf1];
  }
  w_ReleaseSemaphore(1);
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xe3));
  w_WaitForSingleObject();
  if (in_ECX[0xe1] == 0) {
    DAT_0195b8e8 = in_ECX[0xe2];
  }
  else {
    *(undefined4 *)(in_ECX[0xe1] + 8) = in_ECX[0xe2];
  }
  if (in_ECX[0xe2] != 0) {
    *(undefined4 *)(in_ECX[0xe2] + 4) = in_ECX[0xe1];
  }
  w_ReleaseSemaphore(1);
  Havok::hk_00bda470();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x53));
  w_WaitForSingleObject();
  if (in_ECX[0x51] == 0) {
    DAT_0195b8e8 = in_ECX[0x52];
  }
  else {
    *(undefined4 *)(in_ECX[0x51] + 8) = in_ECX[0x52];
  }
  if (in_ECX[0x52] != 0) {
    *(undefined4 *)(in_ECX[0x52] + 4) = in_ECX[0x51];
  }
  w_ReleaseSemaphore(1);
  w_CloseHandle();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x35));
  w_WaitForSingleObject();
  if (in_ECX[0x33] == 0) {
    DAT_0195b8e8 = in_ECX[0x34];
  }
  else {
    *(undefined4 *)(in_ECX[0x33] + 8) = in_ECX[0x34];
  }
  if (in_ECX[0x34] != 0) {
    *(undefined4 *)(in_ECX[0x34] + 4) = in_ECX[0x33];
  }
  w_ReleaseSemaphore(1);
  iVar1 = in_ECX[0x30];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x2e],iVar1 * 8,0x15);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x25));
  w_WaitForSingleObject();
  if (in_ECX[0x23] == 0) {
    DAT_0195b8e8 = in_ECX[0x24];
  }
  else {
    *(undefined4 *)(in_ECX[0x23] + 8) = in_ECX[0x24];
  }
  if (in_ECX[0x24] != 0) {
    *(undefined4 *)(in_ECX[0x24] + 4) = in_ECX[0x23];
  }
  w_ReleaseSemaphore(1);
  iVar1 = in_ECX[0x20];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x1e],iVar1 * 8,0x15);
  }
  in_ECX[0x1a] = vftable;
  in_ECX[0x17] = vftable;
  in_ECX[0x14] = vftable;
  hkContinuousSimulation::ctor_dtor();
  return;
}



// 00ac8260  hkMultiThreadedSimulation::vf02

undefined4 hkMultiThreadedSimulation::vf02(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int local_4;
  
  CriticalSection_LockWithTrace();
  iVar1 = *(int *)(in_ECX + 0xfc);
  *(int *)(in_ECX + 0xfc) = iVar1 + 1;
  *(undefined4 *)(in_ECX + 0x168) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x16c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x14c));
  local_4 = iVar1;
  if (iVar1 == 0) {
    Sim_AdvanceTimeStep(param_1);
    w_ReleaseSemaphore(*(undefined4 *)(in_ECX + 0xfc));
  }
  w_WaitForSingleObject();
  World_SimulateTick(&local_4);
  if (iVar1 == 0) {
    Havok::hk_00ac7960();
  }
  return 0;
}



// 00ac83d0  Sort_QuickRecords8Cmp

/* AI name (med): Quicksort of 8-byte records using comparator */

void Sort_QuickRecords8Cmp(int param_1,int param_2,int param_3,code *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_20;
  undefined4 local_1c;
  
  do {
    iVar4 = param_2 + param_3 >> 1;
    local_20 = *(undefined4 *)(param_1 + iVar4 * 8);
    local_1c = *(undefined4 *)(param_1 + 4 + iVar4 * 8);
    iVar4 = param_2;
    iVar6 = param_3;
    do {
      cVar3 = (*param_4)(param_1 + iVar4 * 8,&local_20);
      if (cVar3 != '\0') {
        iVar5 = param_1 + iVar4 * 8;
        do {
          iVar5 = iVar5 + 8;
          iVar4 = iVar4 + 1;
          cVar3 = (*param_4)(iVar5,&local_20);
        } while (cVar3 != '\0');
      }
      cVar3 = (*param_4)(&local_20,param_1 + iVar6 * 8);
      if (cVar3 != '\0') {
        iVar5 = param_1 + iVar6 * 8;
        do {
          iVar5 = iVar5 + -8;
          iVar6 = iVar6 + -1;
          cVar3 = (*param_4)(&local_20,iVar5);
        } while (cVar3 != '\0');
      }
      if (iVar6 < iVar4) break;
      if (iVar6 != iVar4) {
        uVar1 = *(undefined4 *)(param_1 + iVar6 * 8);
        uVar2 = *(undefined4 *)(param_1 + 4 + iVar6 * 8);
        *(undefined4 *)(param_1 + iVar6 * 8) = *(undefined4 *)(param_1 + iVar4 * 8);
        *(undefined4 *)(param_1 + 4 + iVar6 * 8) = *(undefined4 *)(param_1 + 4 + iVar4 * 8);
        *(undefined4 *)(param_1 + iVar4 * 8) = uVar1;
        *(undefined4 *)(param_1 + 4 + iVar4 * 8) = uVar2;
      }
      iVar6 = iVar6 + -1;
      iVar4 = iVar4 + 1;
    } while (iVar4 <= iVar6);
    if (param_2 < iVar6) {
      Sort_QuickRecords8Cmp(param_1,param_2,iVar6,param_4);
    }
    if (param_3 <= iVar4) {
      return;
    }
    param_2 = iVar4;
  } while( true );
}



// 00ac84d0  Sort_QuickWithCompare

/* AI name (high): Hoare quicksort with comparison callback */

void Sort_QuickWithCompare(int param_1,int param_2,int param_3,code *param_4)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 local_22;
  undefined1 uStack_21;
  undefined4 local_20;
  
  do {
    local_20 = *(undefined4 *)(param_1 + (param_2 + param_3 >> 1) * 4);
    iVar5 = param_2;
    iVar6 = param_3;
    do {
      pcVar4 = (char *)(*param_4)(&local_22,*(undefined4 *)(param_1 + iVar5 * 4),local_20);
      cVar2 = *pcVar4;
      while (cVar2 != '\0') {
        iVar1 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        pcVar4 = (char *)(*param_4)(&local_22,*(undefined4 *)(param_1 + 4 + iVar1),local_20);
        cVar2 = *pcVar4;
      }
      pcVar4 = (char *)(*param_4)(&uStack_21,local_20,*(undefined4 *)(param_1 + iVar6 * 4));
      cVar2 = *pcVar4;
      while (cVar2 != '\0') {
        iVar1 = iVar6 * 4;
        iVar6 = iVar6 + -1;
        pcVar4 = (char *)(*param_4)(&uStack_21,local_20,*(undefined4 *)(param_1 + -4 + iVar1));
        cVar2 = *pcVar4;
      }
      if (iVar6 < iVar5) break;
      if (iVar6 != iVar5) {
        uVar3 = *(undefined4 *)(param_1 + iVar6 * 4);
        *(undefined4 *)(param_1 + iVar6 * 4) = *(undefined4 *)(param_1 + iVar5 * 4);
        *(undefined4 *)(param_1 + iVar5 * 4) = uVar3;
      }
      iVar6 = iVar6 + -1;
      iVar5 = iVar5 + 1;
    } while (iVar5 <= iVar6);
    if (param_2 < iVar6) {
      Sort_QuickWithCompare(param_1,param_2,iVar6,param_4);
    }
    if (param_3 <= iVar5) {
      return;
    }
    param_2 = iVar5;
  } while( true );
}



// 00ac8660  hkMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::vf00

void hkMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1f);
  }
  return;
}



// 00ac86a0  hkMultiThreadedSimulation::MtPhantomBroadPhaseListener::vf00

void hkMultiThreadedSimulation::MtPhantomBroadPhaseListener::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1f);
  }
  return;
}



// 00ac86e0  hkMultiThreadedSimulation::MtBroadPhaseBorderListener::vf00

void hkMultiThreadedSimulation::MtBroadPhaseBorderListener::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1f);
  }
  return;
}



// 00ac8890  Havok::hk_00ac8890

undefined4 Havok::hk_00ac8890(int param_1,int param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = *(char *)((uint)*(ushort *)(param_1 + 0x1a) * 9 + *param_3 + 0x1aa0 +
                   (uint)*(ushort *)(param_2 + 0x1a));
  if (cVar1 == '\0') {
    return 0;
  }
  *(undefined1 *)(param_3 + 4) = *(undefined1 *)(*param_3 + 0x1b10 + cVar1 * 0x3c);
  uVar2 = hk_00ad1d20(param_1,param_2,param_3);
  return uVar2;
}



// 00ac88f0  Vec8_PushBackHk

/* AI name (med): append 8-byte element, grows via helper when full */

void Vec8_PushBackHk(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  *(undefined4 *)(iVar2 + iVar1 * 8) = *param_1;
  *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = param_1[1];
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00ac8b30  hkMultiThreadedSimulation::vf0F

int hkMultiThreadedSimulation::vf0F(void)

{
  int in_ECX;
  
  return in_ECX + 0x180;
}



// 00ac8b40  hkMultiThreadedSimulation::vf00

void hkMultiThreadedSimulation::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x13);
  }
  return;
}



// 00ac8b70  hkBroadPhaseBorderListener::vf02

void hkBroadPhaseBorderListener::vf02(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 4) == '\x03') {
    iVar1 = param_1[1];
    if (*(char *)(iVar1 + 4) == '\x03') {
      return;
    }
    iVar2 = *(char *)(iVar2 + 5) + iVar2;
    (**(code **)(*(int *)(*(char *)(iVar2 + 0x10) + iVar2) + 0x18))(*(char *)(iVar1 + 5) + iVar1);
  }
  iVar2 = param_1[1];
  if (*(char *)(iVar2 + 4) == '\x03') {
    iVar2 = *(char *)(iVar2 + 5) + iVar2;
                    /* WARNING: Could not recover jumptable at 0x00ac8bcd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(*(char *)(iVar2 + 0x10) + iVar2) + 0x18))();
    return;
  }
  return;
}



// 00ac8be0  hkBroadPhaseBorderListener::vf03

void hkBroadPhaseBorderListener::vf03(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 4) == '\x03') {
    iVar1 = param_1[1];
    if (*(char *)(iVar1 + 4) == '\x03') {
      return;
    }
    iVar2 = *(char *)(iVar2 + 5) + iVar2;
    (**(code **)(*(int *)(*(char *)(iVar2 + 0x10) + iVar2) + 0x20))(*(char *)(iVar1 + 5) + iVar1);
  }
  iVar2 = param_1[1];
  if (*(char *)(iVar2 + 4) == '\x03') {
    iVar2 = *(char *)(iVar2 + 5) + iVar2;
                    /* WARNING: Could not recover jumptable at 0x00ac8c3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(*(char *)(iVar2 + 0x10) + iVar2) + 0x20))();
    return;
  }
  return;
}



// 00ac8c60  Obj_DecRefAndRelease

/* AI name (med): Decrements short refcount and releases on zero */

void Obj_DecRefAndRelease(void)

{
  undefined4 *in_ECX;
  
  if ((*(short *)(in_ECX + 1) != 0) &&
     (*(short *)((int)in_ECX + 6) = *(short *)((int)in_ECX + 6) + -1,
     *(short *)((int)in_ECX + 6) == 0)) {
    (**(code **)*in_ECX)(1);
  }
  return;
}



// 00ac8ce0  Class_AppendTypedRecord

/* AI name (med): Appends record and bumps refcount by type switch */

void Class_AppendTypedRecord(undefined4 *param_1)

{
  short *psVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  LPVOID pvVar7;
  undefined4 *puVar8;
  void *pvVar9;
  int *in_ECX;
  int iVar10;
  
  CriticalSection_LockWithTrace();
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar10 = in_ECX[1];
  in_ECX[1] = iVar10 + 1;
  puVar2 = (undefined4 *)(*in_ECX + iVar10 * 0x14);
  *(int *)(in_ECX[3] + 0x7c) = *(int *)(in_ECX[3] + 0x7c) + 1;
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  uVar4 = param_1[2];
  puVar2[2] = uVar4;
  puVar2[3] = param_1[3];
  puVar2[4] = param_1[4];
  switch(*(undefined1 *)puVar2) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xd:
  case 0xe:
  case 0x12:
  case 0x13:
  case 0x15:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x20:
  case 0x21:
  case 0x22:
    iVar10 = puVar2[1];
    goto LAB_00ac908d;
  case 5:
    if (*(short *)(puVar2[1] + 4) != 0) {
      psVar1 = (short *)(puVar2[1] + 6);
      *psVar1 = *psVar1 + 1;
    }
    iVar10 = puVar2[2];
LAB_00ac908d:
    if (*(short *)(iVar10 + 4) != 0) {
      *(short *)(iVar10 + 6) = *(short *)(iVar10 + 6) + 1;
    }
    break;
  case 6:
    TlsGetValue(DAT_0195b754);
    pvVar9 = (void *)Alloc_FreeSized((uVar4 & 0xffff) * 4,4);
    puVar2[1] = pvVar9;
    memcpy(pvVar9,(void *)param_1[1],(uint)*(ushort *)(param_1 + 2) * 4);
    piVar6 = (int *)puVar2[1];
    piVar3 = piVar6 + *(ushort *)(puVar2 + 2);
    for (; piVar6 < piVar3; piVar6 = piVar6 + 1) {
      if (*(short *)(*piVar6 + 4) != 0) {
        psVar1 = (short *)(*piVar6 + 6);
        *psVar1 = *psVar1 + 1;
      }
    }
    break;
  case 7:
    TlsGetValue(DAT_0195b754);
    pvVar9 = (void *)Alloc_FreeSized((uVar4 & 0xffff) * 4,4);
    puVar2[1] = pvVar9;
    memcpy(pvVar9,(void *)param_1[1],(uint)*(ushort *)(param_1 + 2) * 4);
    piVar6 = (int *)puVar2[1];
    piVar3 = piVar6 + *(ushort *)(puVar2 + 2);
    for (; piVar6 < piVar3; piVar6 = piVar6 + 1) {
      if (*(short *)(*piVar6 + 4) != 0) {
        psVar1 = (short *)(*piVar6 + 6);
        *psVar1 = *psVar1 + 1;
      }
    }
    break;
  case 0xc:
    if (*(short *)(puVar2[1] + 4) != 0) {
      psVar1 = (short *)(puVar2[1] + 6);
      *psVar1 = *psVar1 + 1;
    }
    if (*(short *)(puVar2[2] + 4) != 0) {
      psVar1 = (short *)(puVar2[2] + 6);
      *psVar1 = *psVar1 + 1;
    }
    if ((char)in_ECX[7] != '\0') {
      if (in_ECX[5] == (in_ECX[6] & 0x3fffffffU)) {
        Buffer_GrowDoubleCopy(in_ECX + 4,0x14);
      }
      puVar8 = (undefined4 *)(in_ECX[4] + in_ECX[5] * 0x14);
      *puVar8 = *puVar2;
      puVar8[1] = puVar2[1];
      puVar8[2] = puVar2[2];
      puVar8[3] = puVar2[3];
      puVar8[4] = puVar2[4];
      in_ECX[5] = in_ECX[5] + 1;
      in_ECX[1] = in_ECX[1] + -1;
    }
    break;
  case 0xf:
    TlsGetValue(DAT_0195b754);
    pvVar9 = (void *)Alloc_FreeSized((uVar4 & 0xffff) * 4,4);
    puVar2[1] = pvVar9;
    memcpy(pvVar9,(void *)param_1[1],(uint)*(ushort *)(param_1 + 2) * 4);
    piVar6 = (int *)puVar2[1];
    piVar3 = piVar6 + *(ushort *)(puVar2 + 2);
    for (; piVar6 < piVar3; piVar6 = piVar6 + 1) {
      if (*(short *)(*piVar6 + 4) != 0) {
        psVar1 = (short *)(*piVar6 + 6);
        *psVar1 = *psVar1 + 1;
      }
    }
    break;
  case 0x10:
    TlsGetValue(DAT_0195b754);
    pvVar9 = (void *)Alloc_FreeSized((uVar4 & 0xffff) * 4,4);
    puVar2[1] = pvVar9;
    memcpy(pvVar9,(void *)param_1[1],(uint)*(ushort *)(param_1 + 2) * 4);
    piVar6 = (int *)puVar2[1];
    piVar3 = piVar6 + *(ushort *)(puVar2 + 2);
    for (; piVar6 < piVar3; piVar6 = piVar6 + 1) {
      if (*(short *)(*piVar6 + 4) != 0) {
        psVar1 = (short *)(*piVar6 + 6);
        *psVar1 = *psVar1 + 1;
      }
    }
    break;
  case 0x11:
    if (*(short *)(puVar2[1] + 4) != 0) {
      psVar1 = (short *)(puVar2[1] + 6);
      *psVar1 = *psVar1 + 1;
    }
    pvVar7 = TlsGetValue(DAT_0195b754);
    puVar8 = *(undefined4 **)((int)pvVar7 + 0x50);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)Pool_InsertNodeBucket(3);
    }
    else {
      *(int *)((int)pvVar7 + 0x54) = *(int *)((int)pvVar7 + 0x54) + -1;
      *(undefined4 *)((int)pvVar7 + 0x50) = *puVar8;
    }
    if (puVar8 == (undefined4 *)0x0) {
      puVar2[2] = 0;
    }
    else {
      puVar5 = (undefined4 *)param_1[2];
      *puVar8 = *puVar5;
      puVar8[1] = puVar5[1];
      puVar8[2] = puVar5[2];
      puVar8[3] = puVar5[3];
      puVar8[4] = puVar5[4];
      puVar8[5] = puVar5[5];
      puVar8[6] = puVar5[6];
      puVar8[7] = puVar5[7];
      puVar2[2] = puVar8;
    }
    break;
  case 0x16:
    TlsGetValue(DAT_0195b754);
    pvVar9 = (void *)Alloc_FreeSized((uVar4 & 0xffff) * 4,4);
    puVar2[1] = pvVar9;
    memcpy(pvVar9,(void *)param_1[1],(uint)*(ushort *)(param_1 + 2) * 4);
    piVar6 = (int *)puVar2[1];
    piVar3 = piVar6 + *(ushort *)(puVar2 + 2);
    for (; piVar6 < piVar3; piVar6 = piVar6 + 1) {
      if (*(short *)(*piVar6 + 4) != 0) {
        psVar1 = (short *)(*piVar6 + 6);
        *psVar1 = *psVar1 + 1;
      }
    }
    break;
  case 0x1d:
    if (*(short *)(puVar2[1] + 4) != 0) {
      psVar1 = (short *)(puVar2[1] + 6);
      *psVar1 = *psVar1 + 1;
    }
    in_ECX[1] = in_ECX[1] + -1;
    *(int *)(in_ECX[3] + 0x7c) = *(int *)(in_ECX[3] + 0x7c) + -1;
    break;
  case 0x1e:
    Obj_DecRefAndRelease();
    in_ECX[1] = in_ECX[1] + -1;
    *(int *)(in_ECX[3] + 0x7c) = *(int *)(in_ECX[3] + 0x7c) + -1;
  }
  in_ECX[0x12] = -1;
  in_ECX[0x13] = -1;
                    /* WARNING: Could not recover jumptable at 0x00ac90b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xb));
  return;
}



// 00ac9150  Havok::hk_00ac9150

void Havok::hk_00ac9150(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0x80000000;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0x80000000;
  Node_RegisterInGlobalList(4000);
  in_ECX[3] = param_1;
  *(undefined1 *)(in_ECX + 7) = 0;
  return;
}



// 00ac9190  Havok::hk_00ac9190

void Havok::hk_00ac9190(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xb));
  w_WaitForSingleObject();
  if (in_ECX[9] == 0) {
    DAT_0195b8e8 = in_ECX[10];
  }
  else {
    *(undefined4 *)(in_ECX[9] + 8) = in_ECX[10];
  }
  if (in_ECX[10] != 0) {
    *(undefined4 *)(in_ECX[10] + 4) = in_ECX[9];
  }
  w_ReleaseSemaphore(1);
  uVar1 = in_ECX[6];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[4],((uVar1 & 0x3fffffff) + uVar1 * 4) * 4,0x15);
  }
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,((uVar1 & 0x3fffffff) + uVar1 * 4) * 4,0x15);
  }
  return;
}



// 00ac9240  Sim_RebuildActionList

/* AI guess (low): Havok_RebuildChainList - Rebuilds action list by case-based dispatch
   AI name (med): Sorts action list, switch on action type, dispatches sim steps */

void Sim_RebuildActionList(void)

{
  undefined1 *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  LPVOID pvVar8;
  int *in_ECX;
  int *piVar9;
  int *piVar10;
  undefined1 uStack_76;
  undefined1 uStack_75;
  int *local_74;
  int local_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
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
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar7 = in_ECX[5];
  local_74 = in_ECX;
  if (iVar7 != 0) {
    if (1 < iVar7) {
      Sort_QuickPartition(in_ECX[4],0,iVar7 + -1,&LAB_00ac8c80);
    }
    Vec_InsertRangeStride20(0,in_ECX[4],in_ECX[5]);
    in_ECX[5] = 0;
  }
  local_5c = *in_ECX;
  local_54 = in_ECX[2];
  local_58 = in_ECX[1];
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = -0x80000000;
  *(int *)(in_ECX[3] + 0x90) = *(int *)(in_ECX[3] + 0x90) + 1;
  local_70 = 0;
  if (0 < local_58) {
    piVar9 = local_74;
    do {
      puVar1 = (undefined1 *)(local_5c + local_70 * 0x14);
      switch(*puVar1) {
      case 1:
        if (*(int *)(*(int *)(puVar1 + 4) + 8) == 0) {
          Sim_StepBodyGuarded(*(int *)(puVar1 + 4),*(undefined4 *)(puVar1 + 8));
        }
        Obj_DecRefAndRelease();
        break;
      case 2:
        if (*(int *)(*(int *)(puVar1 + 4) + 8) == piVar9[3]) {
          Sim_RunGuardedUpdate(&uStack_76,*(int *)(puVar1 + 4));
        }
        Obj_DecRefAndRelease();
        break;
      case 3:
        if (*(int *)(*(int *)(puVar1 + 4) + 8) == piVar9[3]) {
          Physics_BuildContactsArena(piVar9[3],*(int *)(puVar1 + 4));
        }
        Obj_DecrementRefAndRelease();
        break;
      case 4:
        Cmd_SendFlagsOrUpdateMotion(puVar1[8],puVar1[9],puVar1[10]);
        Obj_DecRefAndRelease();
        break;
      case 5:
        (**(code **)(**(int **)(puVar1 + 4) + 8))(*(undefined4 *)(puVar1 + 8));
        Obj_DecRefAndRelease();
        puVar5 = *(undefined4 **)(puVar1 + 8);
        if ((*(short *)(puVar5 + 1) != 0) &&
           (*(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + -1,
           *(short *)((int)puVar5 + 6) == 0)) {
          (**(code **)*puVar5)(1);
        }
        break;
      case 6:
        Havok_AddEntitiesProfiled
                  (*(undefined4 *)(puVar1 + 4),*(undefined2 *)(puVar1 + 8),puVar1[10]);
        piVar10 = *(int **)(puVar1 + 4);
        piVar9 = piVar10 + *(ushort *)(puVar1 + 8);
        for (; piVar10 < piVar9; piVar10 = piVar10 + 1) {
          puVar5 = (undefined4 *)*piVar10;
          if ((*(short *)(puVar5 + 1) != 0) &&
             (*(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + -1,
             *(short *)((int)puVar5 + 6) == 0)) {
            (**(code **)*puVar5)(1);
          }
        }
        goto LAB_00ac93f6;
      case 7:
        Havok_ProfiledStepBroadPhase(*(undefined4 *)(puVar1 + 4),*(undefined2 *)(puVar1 + 8));
        piVar10 = *(int **)(puVar1 + 4);
        piVar9 = piVar10 + *(ushort *)(puVar1 + 8);
        for (; piVar10 < piVar9; piVar10 = piVar10 + 1) {
          puVar5 = (undefined4 *)*piVar10;
          if ((*(short *)(puVar5 + 1) != 0) &&
             (*(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + -1,
             *(short *)((int)puVar5 + 6) == 0)) {
            (**(code **)*puVar5)(1);
          }
        }
LAB_00ac93f6:
        uVar2 = *(ushort *)(puVar1 + 8);
        uVar4 = *(undefined4 *)(puVar1 + 4);
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(uVar4,(uint)uVar2 * 4,4);
        piVar9 = local_74;
        break;
      case 8:
        iVar7 = *(int *)(puVar1 + 4);
        if (((*(int *)(iVar7 + 8) == 0) && (*(int *)(*(int *)(iVar7 + 0x14) + 8) == piVar9[3])) &&
           (*(int *)(*(int *)(iVar7 + 0x18) + 8) == piVar9[3])) {
          Node_ProcessChildState(iVar7);
        }
        Obj_DecRefAndRelease();
        break;
      case 9:
        if (*(int *)(*(int *)(puVar1 + 4) + 8) != 0) {
          Havok_RemoveFromWorld(&uStack_75,*(int *)(puVar1 + 4));
        }
        goto LAB_00ac94c5;
      case 10:
        if ((*(int **)(puVar1 + 4))[2] == 0) {
          iStack_68 = 0;
          iStack_64 = 0;
          iStack_60 = -0x80000000;
          (**(code **)(**(int **)(puVar1 + 4) + 0xc))(&iStack_68);
          iVar7 = 0;
          if (0 < iStack_64) {
            do {
              if (*(int *)(*(int *)(iStack_68 + iVar7 * 4) + 8) != piVar9[3]) {
                piVar9 = local_74;
                goto LAB_00ac9555;
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < iStack_64);
            piVar9 = local_74;
          }
          Physics_RegisterMotionEntry(*(undefined4 *)(puVar1 + 4));
LAB_00ac9555:
          iVar7 = iStack_60;
          if (-1 < iStack_60) {
            TlsGetValue(DAT_0195b754);
            Pool_FreeBlock(iStack_68,iVar7 * 4,0x15);
          }
        }
        goto LAB_00ac94c5;
      case 0xb:
        if (*(int *)(*(int *)(puVar1 + 4) + 0xc) != 0) {
          Obj_DispatchMessageB(*(int *)(puVar1 + 4));
        }
LAB_00ac94c5:
        puVar5 = *(undefined4 **)(puVar1 + 4);
        if ((*(short *)(puVar5 + 1) != 0) &&
           (*(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + -1,
           *(short *)((int)puVar5 + 6) == 0)) {
          (**(code **)*puVar5)(1);
        }
        break;
      case 0xc:
        iVar7 = *(int *)(puVar1 + 4);
        if ((((*(int *)(iVar7 + 8) == piVar9[3]) &&
             (iVar3 = *(int *)(puVar1 + 8), *(int *)(iVar3 + 8) == piVar9[3])) &&
            (*(char *)(iVar7 + 0xa8) != '\a')) &&
           ((*(char *)(iVar3 + 0xa8) != '\a' && (*(int *)(iVar7 + 0x90) != *(int *)(iVar3 + 0x90))))
           ) {
          Phys_MergeNodesOrQueue(*(undefined4 *)(iVar7 + 8),iVar7,iVar3);
        }
        Obj_DecRefAndRelease();
        Obj_DecRefAndRelease();
        break;
      case 0xd:
        if (*(int *)(*(int *)(puVar1 + 4) + 8) == 0) {
          Obj_RegisterChild(*(int *)(puVar1 + 4));
        }
        Obj_DecRefAndRelease();
        break;
      case 0xe:
        if (*(int *)(*(int *)(puVar1 + 4) + 8) == piVar9[3]) {
          Class_RemoveListener(*(int *)(puVar1 + 4));
        }
        Obj_DecRefAndRelease();
        break;
      case 0xf:
        Phys_QueryWithTempArena(*(undefined4 *)(puVar1 + 4),*(undefined2 *)(puVar1 + 8));
        piVar10 = *(int **)(puVar1 + 4);
        piVar9 = piVar10 + *(ushort *)(puVar1 + 8);
        for (; piVar10 < piVar9; piVar10 = piVar10 + 1) {
          puVar5 = (undefined4 *)*piVar10;
          if ((*(short *)(puVar5 + 1) != 0) &&
             (*(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + -1,
             *(short *)((int)puVar5 + 6) == 0)) {
            (**(code **)*puVar5)(1);
          }
        }
        uVar2 = *(ushort *)(puVar1 + 8);
        uVar4 = *(undefined4 *)(puVar1 + 4);
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(uVar4,(uint)uVar2 * 4,4);
        piVar9 = local_74;
        break;
      case 0x10:
        Class_BuildTlsArgArrays(*(undefined4 *)(puVar1 + 4),*(undefined2 *)(puVar1 + 8));
        piVar10 = *(int **)(puVar1 + 4);
        piVar9 = piVar10 + *(ushort *)(puVar1 + 8);
        for (; piVar10 < piVar9; piVar10 = piVar10 + 1) {
          puVar5 = (undefined4 *)*piVar10;
          if ((*(short *)(puVar5 + 1) != 0) &&
             (*(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + -1,
             *(short *)((int)puVar5 + 6) == 0)) {
            (**(code **)*puVar5)(1);
          }
        }
        uVar2 = *(ushort *)(puVar1 + 8);
        uVar4 = *(undefined4 *)(puVar1 + 4);
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(uVar4,(uint)uVar2 * 4,4);
        piVar9 = local_74;
        break;
      case 0x11:
        if (*(int *)(*(int *)(puVar1 + 4) + 8) == piVar9[3]) {
          Net_BuildAndSendTlsMessage(*(undefined4 *)(puVar1 + 8));
        }
        Obj_DecRefAndRelease();
        puVar5 = *(undefined4 **)(puVar1 + 8);
        pvVar8 = TlsGetValue(DAT_0195b754);
        if (*(int *)((int)pvVar8 + 0x34) <= *(int *)((int)pvVar8 + 0x54)) {
          FUN_00a49bd0(3,0);
        }
        *(int *)((int)pvVar8 + 0x54) = *(int *)((int)pvVar8 + 0x54) + 1;
        *puVar5 = *(undefined4 *)((int)pvVar8 + 0x50);
        *(undefined4 **)((int)pvVar8 + 0x50) = puVar5;
        break;
      case 0x12:
        if (*(int *)(*(int *)(puVar1 + 4) + 8) == piVar9[3]) {
          Physics_UpdateEntityFilter(*(int *)(puVar1 + 4),puVar1[8],puVar1[9]);
        }
        Obj_DecRefAndRelease();
        break;
      case 0x13:
        if (*(int *)(*(int *)(puVar1 + 4) + 8) == piVar9[3]) {
          Phys_UpdatePhantomFilter(*(int *)(puVar1 + 4),puVar1[8]);
        }
        Obj_DecRefAndRelease();
        break;
      case 0x14:
        World_UpdateFilterTree(puVar1[1],puVar1[2]);
        break;
      case 0x15:
        Sim_DispatchGuardedStep(*(undefined4 *)(puVar1 + 4));
        Obj_DecRefAndRelease();
        break;
      case 0x16:
        (**(code **)(**(int **)(local_74[3] + 8) + 0x2c))
                  (*(undefined4 *)(puVar1 + 4),*(undefined2 *)(puVar1 + 8),local_74[3]);
        piVar10 = *(int **)(puVar1 + 4);
        piVar9 = piVar10 + *(ushort *)(puVar1 + 8);
        for (; piVar10 < piVar9; piVar10 = piVar10 + 1) {
          puVar5 = (undefined4 *)*piVar10;
          if ((*(short *)(puVar5 + 1) != 0) &&
             (*(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + -1,
             *(short *)((int)puVar5 + 6) == 0)) {
            (**(code **)*puVar5)(1);
          }
        }
        uVar2 = *(ushort *)(puVar1 + 8);
        uVar4 = *(undefined4 *)(puVar1 + 4);
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(uVar4,(uint)uVar2 * 4,4);
        piVar9 = local_74;
        break;
      case 0x17:
        Thunk_VirtualCall34ThenDispatch(*(int *)(puVar1 + 8),*(int *)(puVar1 + 8) + 0x10);
        uVar4 = *(undefined4 *)(puVar1 + 8);
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(uVar4,0x20,4);
        Obj_DecRefAndRelease();
        break;
      case 0x18:
        uStack_50 = *(undefined4 *)(puVar1 + 8);
        iVar7 = *(int *)(puVar1 + 4);
        uStack_4c = *(undefined4 *)(puVar1 + 0xc);
        uStack_48 = *(undefined4 *)(puVar1 + 0x10);
        uStack_44 = 0;
        Obj_RegisterInListIfIdle();
        (**(code **)(*(int *)(iVar7 + 0xa0) + 0x3c))(&uStack_50);
        Obj_DecRefAndRelease();
        break;
      case 0x19:
        uStack_40 = *(undefined4 *)(puVar1 + 8);
        iVar7 = *(int *)(puVar1 + 4);
        uStack_3c = *(undefined4 *)(puVar1 + 0xc);
        uStack_38 = *(undefined4 *)(puVar1 + 0x10);
        uStack_34 = 0;
        Obj_RegisterInListIfIdle();
        (**(code **)(*(int *)(iVar7 + 0xa0) + 0x40))(&uStack_40);
        Obj_DecRefAndRelease();
        break;
      case 0x1a:
        uStack_30 = *(undefined4 *)(puVar1 + 8);
        iVar7 = *(int *)(puVar1 + 4);
        uStack_2c = *(undefined4 *)(puVar1 + 0xc);
        uStack_28 = *(undefined4 *)(puVar1 + 0x10);
        uStack_24 = 0;
        Obj_RegisterInListIfIdle();
        (**(code **)(*(int *)(iVar7 + 0xa0) + 0x44))(&uStack_30);
        Obj_DecRefAndRelease();
        break;
      case 0x1b:
        iVar7 = *(int *)(puVar1 + 8);
        iVar3 = *(int *)(puVar1 + 4);
        iStack_6c = iVar7 + 0x10;
        Obj_RegisterInListIfIdle();
        (**(code **)(*(int *)(iVar3 + 0xa0) + 0x48))(iStack_6c,iVar7);
        uVar4 = *(undefined4 *)(puVar1 + 8);
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(uVar4,0x20,4);
        Obj_DecRefAndRelease();
        piVar9 = local_74;
        break;
      case 0x1c:
        uStack_20 = *(undefined4 *)(puVar1 + 8);
        iVar7 = *(int *)(puVar1 + 4);
        uStack_1c = *(undefined4 *)(puVar1 + 0xc);
        uStack_18 = *(undefined4 *)(puVar1 + 0x10);
        uStack_14 = 0;
        Obj_RegisterInListIfIdle();
        (**(code **)(*(int *)(iVar7 + 0xa0) + 0x4c))(&uStack_20);
        Obj_DecRefAndRelease();
        break;
      default:
        break;
      case 0x1f:
        Havok_CopyOrQueue32Bytes(*(undefined4 *)(puVar1 + 4));
        uVar4 = *(undefined4 *)(puVar1 + 4);
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(uVar4,0x20,4);
        break;
      case 0x20:
        Obj_RegisterInListIfIdle();
        Obj_DecRefAndRelease();
        break;
      case 0x21:
        if (*(int *)(*(int *)(puVar1 + 4) + 8) == piVar9[3]) {
          Phys_ResetLimitsAndPropagate();
        }
        Obj_DecRefAndRelease();
        break;
      case 0x22:
        (**(code **)(**(int **)(puVar1 + 4) + 8))(*(undefined4 *)(puVar1 + 8));
        Obj_DecRefAndRelease();
      }
      if (piVar9[1] != 0) {
        Sim_RebuildActionList();
      }
      local_70 = local_70 + 1;
    } while (local_70 < local_58);
  }
  iVar7 = *local_74;
  uVar6 = local_74[2];
  *local_74 = local_5c;
  local_74[2] = local_54;
  local_74[1] = 0;
  *(int *)(local_74[3] + 0x90) = *(int *)(local_74[3] + 0x90) + -1;
  if (-1 < (int)uVar6) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(iVar7,((uVar6 & 0x3fffffff) + uVar6 * 4) * 4,0x15);
  }
  return;
}



// 00ac9d70  Vec20_PushBack

/* AI name (med): Appends 0x14-byte element to vector */

void Vec20_PushBack(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  puVar1 = (undefined4 *)(*in_ECX + in_ECX[1] * 0x14);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  puVar1[3] = param_1[3];
  puVar1[4] = param_1[4];
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00ac9dc0  Vec14_EmplaceBack

/* AI name (med): appends slot of 0x14 bytes, returns pointer */

int Vec14_EmplaceBack(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return *in_ECX + iVar1 * 0x14;
}



// 00ac9df0  Vec_InsertRangeStride20

/* AI name (med): Shifts 0x14-byte elements to insert a range, grows if needed */

void Vec_InsertRangeStride20(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = in_ECX[1];
  iVar2 = param_3 + iVar4;
  if ((int)(in_ECX[2] & 0x3fffffffU) < iVar2) {
    Buffer_ReallocWithCopy();
  }
  iVar3 = *in_ECX + (param_3 + param_1) * 0x14;
  iVar4 = (iVar4 - param_1) + -1;
  if (-1 < iVar4) {
    puVar1 = (undefined4 *)(iVar3 + iVar4 * 0x14);
    iVar3 = (*in_ECX + param_1 * 0x14) - iVar3;
    do {
      *puVar1 = *(undefined4 *)(iVar3 + (int)puVar1);
      puVar1[1] = *(undefined4 *)(iVar3 + 4 + (int)puVar1);
      puVar1[2] = *(undefined4 *)(iVar3 + 8 + (int)puVar1);
      puVar1[3] = *(undefined4 *)(iVar3 + 0xc + (int)puVar1);
      puVar1[4] = *(undefined4 *)(iVar3 + 0x10 + (int)puVar1);
      iVar4 = iVar4 + -1;
      puVar1 = puVar1 + -5;
    } while (-1 < iVar4);
  }
  iVar4 = *in_ECX + param_1 * 0x14;
  param_3 = param_3 + -1;
  if (param_3 < 0) {
    in_ECX[1] = iVar2;
    return;
  }
  puVar1 = (undefined4 *)(iVar4 + param_3 * 0x14);
  param_2 = param_2 - iVar4;
  do {
    *puVar1 = *(undefined4 *)(param_2 + (int)puVar1);
    puVar1[1] = *(undefined4 *)(param_2 + 4 + (int)puVar1);
    puVar1[2] = *(undefined4 *)(param_2 + 8 + (int)puVar1);
    puVar1[3] = *(undefined4 *)(param_2 + 0xc + (int)puVar1);
    puVar1[4] = *(undefined4 *)(param_2 + 0x10 + (int)puVar1);
    param_3 = param_3 + -1;
    puVar1 = puVar1 + -5;
  } while (-1 < param_3);
  in_ECX[1] = iVar2;
  return;
}



// 00aca010  Sort_QuickPartition

/* AI name (med): quicksort partition over 0x14-byte records with comparator */

void Sort_QuickPartition(int param_1,int param_2,int param_3,code *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 local_56;
  undefined1 uStack_55;
  int local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  do {
    iVar3 = param_2 + param_3 >> 1;
    local_30 = *(undefined4 *)(param_1 + iVar3 * 0x14);
    local_2c = *(undefined4 *)(param_1 + 4 + iVar3 * 0x14);
    iVar3 = param_1 + iVar3 * 0x14;
    local_28 = *(undefined4 *)(iVar3 + 8);
    local_24 = *(undefined4 *)(iVar3 + 0xc);
    local_20 = *(undefined4 *)(iVar3 + 0x10);
    iVar3 = param_3;
    iVar6 = param_2;
    do {
      local_54 = param_1 + iVar6 * 0x14;
      pcVar4 = (char *)(*param_4)(&local_56,local_54,&local_30);
      if (*pcVar4 != '\0') {
        iVar5 = local_54;
        do {
          iVar5 = iVar5 + 0x14;
          iVar6 = iVar6 + 1;
          pcVar4 = (char *)(*param_4)(&local_56,iVar5,&local_30);
        } while (*pcVar4 != '\0');
      }
      local_54 = param_1 + iVar3 * 0x14;
      pcVar4 = (char *)(*param_4)(&uStack_55,&local_30,local_54);
      if (*pcVar4 != '\0') {
        iVar5 = local_54;
        do {
          iVar5 = iVar5 + -0x14;
          iVar3 = iVar3 + -1;
          pcVar4 = (char *)(*param_4)(&uStack_55,&local_30,iVar5);
        } while (*pcVar4 != '\0');
      }
      if (iVar3 < iVar6) break;
      if (iVar3 != iVar6) {
        uStack_50 = *(undefined4 *)(param_1 + iVar3 * 0x14);
        puVar1 = (undefined4 *)(param_1 + iVar3 * 0x14);
        uStack_4c = puVar1[1];
        uStack_44 = puVar1[3];
        uStack_48 = puVar1[2];
        uStack_40 = puVar1[4];
        puVar2 = (undefined4 *)(param_1 + iVar6 * 0x14);
        *puVar1 = *puVar2;
        puVar1[1] = puVar2[1];
        puVar1[2] = puVar2[2];
        puVar1[3] = puVar2[3];
        puVar1[4] = puVar2[4];
        *puVar2 = uStack_50;
        puVar2[1] = uStack_4c;
        puVar2[2] = uStack_48;
        puVar2[3] = uStack_44;
        puVar2[4] = uStack_40;
      }
      iVar3 = iVar3 + -1;
      iVar6 = iVar6 + 1;
    } while (iVar6 <= iVar3);
    if (param_2 < iVar3) {
      Sort_QuickPartition(param_1,param_2,iVar3,param_4);
    }
    if (param_3 <= iVar6) {
      return;
    }
    param_2 = iVar6;
  } while( true );
}



// 00aca3c0  hkPhantomBroadPhaseListener::vf02

void hkPhantomBroadPhaseListener::vf02(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 4) == '\x02') {
    iVar1 = *(char *)(iVar1 + 5) + iVar1;
    (**(code **)(*(int *)(*(char *)(iVar1 + 0x10) + iVar1) + 0x18))
              ((int)*(char *)(param_1[1] + 5) + param_1[1]);
  }
  iVar1 = param_1[1];
  if (*(char *)(iVar1 + 4) == '\x02') {
    iVar1 = *(char *)(iVar1 + 5) + iVar1;
                    /* WARNING: Could not recover jumptable at 0x00aca413. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(*(char *)(iVar1 + 0x10) + iVar1) + 0x18))();
    return;
  }
  return;
}



// 00aca420  hkPhantomBroadPhaseListener::vf03

void hkPhantomBroadPhaseListener::vf03(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 4) == '\x02') {
    iVar1 = *(char *)(iVar1 + 5) + iVar1;
    (**(code **)(*(int *)(*(char *)(iVar1 + 0x10) + iVar1) + 0x20))
              ((int)*(char *)(param_1[1] + 5) + param_1[1]);
  }
  iVar1 = param_1[1];
  if (*(char *)(iVar1 + 4) == '\x02') {
    iVar1 = *(char *)(iVar1 + 5) + iVar1;
                    /* WARNING: Could not recover jumptable at 0x00aca473. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(*(char *)(iVar1 + 0x10) + iVar1) + 0x20))();
    return;
  }
  return;
}



// 00aca6a0  hkDynamicsContactMgr::vf09

undefined4 hkDynamicsContactMgr::vf09(void)

{
  return 0;
}



// 00aca6b0  hkDynamicsContactMgr::vf0A

undefined4 hkDynamicsContactMgr::vf0A(void)

{
  return 0;
}



// 00aca6c0  hkDynamicsContactMgr::vf0B

void hkDynamicsContactMgr::vf0B(void)

{
  return;
}



// 00aca6d0  hkDynamicsContactMgr::vf0D

void hkDynamicsContactMgr::vf0D(void)

{
  return;
}



// 00aca6e0  hkDynamicsContactMgr::vf0E

void hkDynamicsContactMgr::vf0E(void)

{
  return;
}



// 00aca6f0  hkDynamicsContactMgr::vf0F

undefined4 hkDynamicsContactMgr::vf0F(void)

{
  return 0;
}



// 00aca700  hkDynamicsContactMgr::vf10

void hkDynamicsContactMgr::vf10(void)

{
  return;
}



// 00aca8f0  hkReportContactMgr::vf02

undefined4
hkReportContactMgr::vf02
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  int local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  iVar2 = *(int *)(in_ECX + 0x14);
  Havok::hk_008c95e0(param_6,&local_60);
  Havok::hk_008c95e0(param_6,&local_70);
  local_44 = param_1;
  local_40 = param_2;
  local_2c = 0;
  local_24 = 0;
  local_14 = 0;
  local_12 = 0;
  local_1c = param_3;
  local_30 = param_5;
  local_3c = 1;
  local_34 = param_6;
  local_18 = param_4;
  local_28 = *(float *)(param_6 + 0x18) * (local_68 - local_58) +
             *(float *)(param_6 + 0x10) * (local_70 - local_60) +
             *(float *)(param_6 + 0x14) * (local_6c - local_5c);
  Havok::hk_00acc820(*(undefined4 *)(in_ECX + 0xc),&local_44);
  if (*(short *)(iVar1 + 0x1d4) != 0) {
    Havok::hk_00acc2e0(iVar1,&local_44);
  }
  if (*(short *)(iVar2 + 0x1d4) != 0) {
    Havok::hk_00acc2e0(iVar2,&local_44);
  }
  if (local_24 == 0) {
    *(undefined2 *)(in_ECX + 0x18) = local_12;
    return 0;
  }
  return 0xffff;
}



// 00acaa20  hkReportContactMgr::vf06

undefined4
hkReportContactMgr::vf06
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_34 = param_1;
  *(undefined1 *)(param_9 + 7) = 1;
  *(undefined2 *)(param_9 + 4) = 0;
  *(undefined1 *)(param_9 + 6) = 0;
  local_18 = *param_8;
  local_30 = param_2;
  local_1c = param_9;
  local_4 = param_5;
  iVar1 = *(int *)(in_ECX + 0x10);
  local_24 = param_6;
  iVar2 = *(int *)(in_ECX + 0x14);
  local_c = param_3;
  local_20 = param_7;
  local_2c = 0;
  local_8 = param_4;
  local_14 = 0;
  Havok::hk_00acc820(*(undefined4 *)(in_ECX + 0xc),&local_34);
  if (*(short *)(iVar1 + 0x1d4) != 0) {
    Havok::hk_00acc2e0(iVar1,&local_34);
  }
  if (*(short *)(iVar2 + 0x1d4) != 0) {
    Havok::hk_00acc2e0(iVar2,&local_34);
  }
  *param_8 = local_18;
  return local_14;
}



// 00acaaf0  hkReportContactMgr::vf07

void hkReportContactMgr::vf07(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 local_1c [2];
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 0x18) == '\x01') {
    param_1 = *(char *)(param_1 + 0x10) + param_1;
  }
  else {
    param_1 = 0;
  }
  if (*(char *)(param_2 + 0x18) == '\x01') {
    param_2 = *(char *)(param_2 + 0x10) + param_2;
  }
  else {
    param_2 = 0;
  }
  local_18 = param_4;
  local_1c[0] = 0xffff;
  local_4 = param_3;
  local_14 = param_1;
  local_10 = param_2;
  Havok::hk_00acc8c0(*(undefined4 *)(param_1 + 8),local_1c);
  if (*(short *)(param_1 + 0x1d4) != 0) {
    Havok::hk_00acc380(param_1,local_1c);
  }
  if (*(short *)(param_2 + 0x1d4) != 0) {
    Havok::hk_00acc380(param_2,local_1c);
  }
  return;
}



// 00acab90  hkReportContactMgr::vf04

void hkReportContactMgr::vf04(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined2 local_1c [2];
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_4;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  iVar2 = *(int *)(in_ECX + 0x14);
  local_1c[0] = param_1;
  local_18 = 0;
  local_4 = param_2;
  local_14 = iVar1;
  local_10 = iVar2;
  Havok::hk_00acc8c0(*(undefined4 *)(in_ECX + 0xc),local_1c);
  if (*(short *)(iVar1 + 0x1d4) != 0) {
    Havok::hk_00acc380(iVar1,local_1c);
  }
  if (*(short *)(iVar2 + 0x1d4) != 0) {
    Havok::hk_00acc380(iVar2,local_1c);
  }
  return;
}



// 00acac10  hkReportContactMgr::vf10

void hkReportContactMgr::vf10(int param_1,undefined4 param_2)

{
  int local_24;
  int local_20;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_2;
  local_c = *(undefined4 *)(param_1 + 0xc);
  local_24 = *(int *)(param_1 + 4) + 0x10;
  local_20 = *(int *)(param_1 + 8) + 0x10;
  local_18 = param_1 + 0x20;
  local_14 = param_1 + 0x10;
  local_8 = 0;
  local_4 = 0;
  Obj_NotifyChildrenWithArg(*(undefined4 *)(*(int *)(param_1 + 4) + 8),&local_24);
  if (*(short *)(*(int *)(param_1 + 4) + 0x1d4) != 0) {
    Obj_NotifyChildrenSlot4(*(int *)(param_1 + 4),&local_24);
  }
  if (*(short *)(*(int *)(param_1 + 8) + 0x1d4) != 0) {
    Obj_NotifyChildrenSlot4(*(int *)(param_1 + 8),&local_24);
  }
  return;
}



// 00acacb0  hkReportContactMgr::Factory::ctor_dtor

void hkReportContactMgr::Factory::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[2] = param_1;
  return;
}



// 00acacd0  hkReportContactMgr::vf05

void hkReportContactMgr::vf05(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int local_414;
  int local_410;
  int *local_408;
  undefined4 auStack_400 [256];
  
  sVar1 = *(short *)(in_ECX + 0x18);
  *(short *)(in_ECX + 0x18) = sVar1 + -1;
  if (sVar1 == 0) {
    uVar2 = *(ushort *)(*(char *)(param_1 + 0x10) + 0x6a + param_1);
    uVar3 = *(ushort *)(*(char *)(param_2 + 0x10) + 0x6a + param_2);
    iVar5 = *(char *)(param_1 + 0x10) + param_1;
    iVar6 = *(char *)(param_2 + 0x10) + param_2;
    if (uVar2 < uVar3) {
      uVar3 = uVar2;
    }
    local_414 = param_1;
    local_410 = param_2;
    *(ushort *)(in_ECX + 0x18) = uVar3;
    local_408 = param_4;
    iVar4 = ((*param_4 - (int)param_4) + -0x10) / 0x30 + -1;
    while (-1 < iVar4) {
      iVar4 = iVar4 + -1;
      auStack_400[iVar4] = 0;
    }
    Havok::hk_00acc910(*(undefined4 *)(in_ECX + 0xc),&local_414);
    if (*(short *)(iVar5 + 0x1d4) != 0) {
      Havok::hk_00acc3d0(iVar5,&local_414);
    }
    if (*(short *)(iVar6 + 0x1d4) != 0) {
      Havok::hk_00acc3d0(iVar6,&local_414);
    }
  }
  return;
}



// 00acadc0  hkReportContactMgr::Factory::vf02

void hkReportContactMgr::Factory::vf02(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  param_1 = *(char *)(param_1 + 0x10) + param_1;
  param_2 = *(char *)(param_2 + 0x10) + param_2;
  TlsGetValue(DAT_0195b754);
  puVar4 = (undefined4 *)Alloc_FreeSized(0x1c,0x20);
  *(undefined2 *)(puVar4 + 1) = 0x1c;
  uVar3 = *(undefined4 *)(in_ECX + 8);
  *(undefined2 *)((int)puVar4 + 6) = 1;
  puVar4[2] = 1;
  *puVar4 = hkReportContactMgr::vftable;
  uVar1 = *(ushort *)(param_2 + 0x6a);
  uVar2 = *(ushort *)(param_1 + 0x6a);
  if (uVar2 < uVar1) {
    puVar4[5] = param_2;
    puVar4[4] = param_1;
    puVar4[3] = uVar3;
    *(ushort *)(puVar4 + 6) = uVar2;
    return;
  }
  puVar4[5] = param_2;
  puVar4[4] = param_1;
  puVar4[3] = uVar3;
  *(ushort *)(puVar4 + 6) = uVar1;
  return;
}



// 00acae50  hkReportContactMgr::vf03

undefined4 hkReportContactMgr::vf03(void)

{
  return 0;
}



// 00acae60  hkReportContactMgr::vf08

void hkReportContactMgr::vf08(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  return;
}



// 00acae70  hkReportContactMgr::vf0C

undefined4 hkReportContactMgr::vf0C(void)

{
  return 1;
}



// 00acae90  hkReportContactMgr::Factory::vf00

void hkReportContactMgr::Factory::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x20);
  }
  return;
}



// 00acaf00  hkDynamicsContactMgr::vf00

void hkDynamicsContactMgr::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x20);
  }
  return;
}



// 00acaf40  hkReportContactMgr::vf00

void hkReportContactMgr::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x20);
  }
  return;
}



// 00acb010  hkSimpleConstraintContactMgr::vf0F

int hkSimpleConstraintContactMgr::vf0F(void)

{
  int in_ECX;
  
  return in_ECX + 0x44;
}



// 00acb020  hkSimpleConstraintContactMgr::vf03

undefined4 hkSimpleConstraintContactMgr::vf03(int param_1)

{
  int in_ECX;
  
  if ((int)((uint)*(ushort *)(in_ECX + 0x10) +
           (uint)*(ushort *)(*(int *)(in_ECX + 0x3c) + 4) + param_1) < 0xff) {
    *(ushort *)(in_ECX + 0x10) = (ushort)(byte)(*(char *)(in_ECX + 0x10) + (char)param_1);
    return 0;
  }
  return 1;
}



// 00acb060  hkSimpleConstraintContactMgr::vf0D

void hkSimpleConstraintContactMgr::vf0D(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00acb069. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0x14) + 0x2c))();
  return;
}



// 00acb070  hkSimpleConstraintContactMgr::vf0E

void hkSimpleConstraintContactMgr::vf0E
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  int in_ECX;
  
  (**(code **)(*(int *)(in_ECX + 0x14) + 0x30))(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



// 00acb0f0  hkSimpleConstraintContactMgr::vf06

undefined4
hkSimpleConstraintContactMgr::vf06
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 *param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  float10 fVar5;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = param_2;
  iVar3 = *(int *)(param_1 + 0xc);
  iVar4 = param_1;
  while (iVar1 = iVar3, iVar1 != 0) {
    iVar4 = iVar1;
    iVar3 = *(int *)(iVar1 + 0xc);
  }
  iVar4 = *(char *)(iVar4 + 0x10) + iVar4;
  iVar3 = *(int *)(param_2 + 0xc);
  while (iVar1 = iVar3, iVar1 != 0) {
    param_2 = iVar1;
    iVar3 = *(int *)(iVar1 + 0xc);
  }
  iVar3 = *(char *)(param_2 + 0x10) + param_2;
  fVar5 = (float10)_CIsqrt();
  param_2._0_2_ = (undefined2)(int)ROUND((float)fVar5 * 256.0);
  *(undefined2 *)(param_9 + 4) = (undefined2)param_2;
  fVar5 = (float10)_CIsqrt();
  param_2._0_1_ = (undefined1)(int)ROUND((float)fVar5 * 128.0);
  *(undefined1 *)(param_9 + 6) = (undefined1)param_2;
  iStack_34 = param_1;
  uStack_24 = param_6;
  iStack_1c = param_9;
  uStack_18 = *param_8;
  uStack_c = param_3;
  uStack_4 = param_5;
  iStack_30 = iVar2;
  uStack_20 = param_7;
  uStack_2c = 0;
  uStack_8 = param_4;
  uStack_14 = 0;
  Havok::hk_00acc820(*(undefined4 *)(in_ECX + 0xc),&iStack_34);
  if (*(short *)(iVar4 + 0x1d4) != 0) {
    Havok::hk_00acc2e0(iVar4,&iStack_34);
  }
  if (*(short *)(iVar3 + 0x1d4) != 0) {
    Havok::hk_00acc2e0(iVar3,&iStack_34);
  }
  *param_8 = uStack_18;
  return uStack_14;
}



// 00acb250  hkSimpleConstraintContactMgr::vf07

void hkSimpleConstraintContactMgr::vf07
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 local_1c [2];
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 0x18) == '\x01') {
    param_1 = *(char *)(param_1 + 0x10) + param_1;
  }
  else {
    param_1 = 0;
  }
  if (*(char *)(param_2 + 0x18) == '\x01') {
    param_2 = *(char *)(param_2 + 0x10) + param_2;
  }
  else {
    param_2 = 0;
  }
  local_18 = param_4;
  local_1c[0] = 0xffff;
  local_4 = param_3;
  local_14 = param_1;
  local_10 = param_2;
  Havok::hk_00acc8c0(*(undefined4 *)(param_1 + 8),local_1c);
  if (*(short *)(param_1 + 0x1d4) != 0) {
    Havok::hk_00acc380(param_1,local_1c);
  }
  if (*(short *)(param_2 + 0x1d4) != 0) {
    Havok::hk_00acc380(param_2,local_1c);
  }
  return;
}



// 00acb2f0  hkSimpleConstraintContactMgr::vf04

void hkSimpleConstraintContactMgr::vf04(uint param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined2 local_1c [2];
  int local_18;
  int local_14;
  int local_10;
  int *local_4;
  
  iVar1 = *(int *)(in_ECX + 0x5c);
  iVar2 = *(int *)(in_ECX + 0x58);
  local_18 = (uint)*(ushort *)(*(int *)(in_ECX + 0x3c) + 6) * 0x20 + *(int *)(in_ECX + 0x3c) + 0x30
             + (uint)*(byte *)(*(int *)(in_ECX + 0x20) + (param_1 & 0xffff)) * 0x14;
  if (local_18 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = local_18 + 8;
  }
  local_1c[0] = (undefined2)param_1;
  local_4 = param_2;
  local_14 = iVar2;
  local_10 = iVar1;
  Havok::hk_00acc8c0(*(undefined4 *)(in_ECX + 0xc),local_1c);
  if (*(short *)(iVar2 + 0x1d4) != 0) {
    Havok::hk_00acc380(iVar2,local_1c);
  }
  if (*(short *)(iVar1 + 0x1d4) != 0) {
    Havok::hk_00acc380(iVar1,local_1c);
  }
  Havok::hk_00ade160(param_2,param_1);
  if (*(short *)(*(int *)(in_ECX + 0x3c) + 4) == 0) {
    (**(code **)(*param_2 + 0xc))(in_ECX + 0x44);
  }
  return;
}



// 00acb3d0  hkSimpleConstraintContactMgr::vf0A

int hkSimpleConstraintContactMgr::vf0A(ushort param_1)

{
  int in_ECX;
  
  return (uint)*(byte *)(*(int *)(in_ECX + 0x20) + (uint)param_1) * 0x20 + 0x30 +
         *(int *)(in_ECX + 0x3c);
}



// 00acb3f0  hkSimpleConstraintContactMgr::vf09

int hkSimpleConstraintContactMgr::vf09(ushort param_1)

{
  int in_ECX;
  
  return (uint)*(ushort *)(*(int *)(in_ECX + 0x3c) + 6) * 0x20 + *(int *)(in_ECX + 0x3c) + 0x30 +
         (uint)*(byte *)(*(int *)(in_ECX + 0x20) + (uint)param_1) * 0x14;
}



// 00acb420  hkSimpleConstraintContactMgr::Factory::ctor_dtor

void hkSimpleConstraintContactMgr::Factory::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[2] = param_1;
  return;
}



// 00acb440  hkSimpleConstraintContactMgr::vf10

void hkSimpleConstraintContactMgr::vf10(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int local_24;
  int local_20;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_2;
  local_c = *(undefined4 *)(param_1 + 0xc);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
  local_24 = *(int *)(param_1 + 4) + 0x10;
  local_20 = *(int *)(param_1 + 8) + 0x10;
  local_18 = param_1 + 0x20;
  local_14 = param_1 + 0x10;
  local_8 = 0;
  local_4 = 0;
  Obj_NotifyChildrenWithArg(uVar2,&local_24);
  if (*(short *)(*(int *)(param_1 + 4) + 0x1d4) != 0) {
    Obj_NotifyChildrenSlot4(*(int *)(param_1 + 4),&local_24);
  }
  if (*(short *)(*(int *)(param_1 + 8) + 0x1d4) != 0) {
    Obj_NotifyChildrenSlot4(*(int *)(param_1 + 8),&local_24);
  }
  cVar1 = *(char *)(*(int *)(param_1 + 4) + 0xa8);
  if (((cVar1 != '\a') && (cVar1 != '\x06')) ||
     ((cVar1 = *(char *)(*(int *)(param_1 + 8) + 0xa8), cVar1 != '\a' && (cVar1 != '\x06')))) {
    Havok::hk_00b194f0(uVar2,param_1,local_10,param_3);
  }
  return;
}



// 00acb520  hkSimpleConstraintContactMgr::vf02

uint hkSimpleConstraintContactMgr::vf02
               (int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
               undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float *local_9c;
  int *local_98;
  uint uStack_94;
  float fStack_90;
  undefined4 *local_8c;
  float *pfStack_88;
  float *pfStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  float *pfStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined2 uStack_14;
  undefined2 uStack_12;
  
  if ((uint)*(ushort *)(in_ECX + 4) + (uint)*(ushort *)(in_ECX[0xf] + 4) < 0xff) {
    iVar3 = *(int *)(param_1 + 0xc);
    iVar4 = param_1;
    while (iVar2 = iVar3, iVar2 != 0) {
      iVar4 = iVar2;
      iVar3 = *(int *)(iVar2 + 0xc);
    }
    iVar4 = *(char *)(iVar4 + 0x10) + iVar4;
    iVar2 = *(int *)(param_2 + 0xc);
    iVar3 = param_2;
    while (iVar1 = iVar2, iVar1 != 0) {
      iVar3 = iVar1;
      iVar2 = *(int *)(iVar1 + 0xc);
    }
    iVar3 = *(char *)(iVar3 + 0x10) + iVar3;
    local_98 = in_ECX;
    if (*(ushort *)(in_ECX[0xf] + 4) == 0) {
      (**(code **)(**(int **)(param_4 + 4) + 8))(in_ECX + 0x11);
    }
    uStack_94 = Havok::hk_00ade3a0(*(undefined4 *)(param_4 + 4),&local_8c,&local_9c);
    uStack_94 = uStack_94 & 0xffff;
    *local_8c = *param_6;
    local_8c[1] = param_6[1];
    local_8c[2] = param_6[2];
    local_8c[3] = param_6[3];
    local_8c[4] = param_6[4];
    local_8c[5] = param_6[5];
    local_8c[6] = param_6[6];
    local_8c[7] = param_6[7];
    Havok::hk_008c95e0(param_6,&fStack_70);
    Havok::hk_008c95e0(param_6,&fStack_60);
    fStack_80 = fStack_70 - fStack_60;
    pfStack_84 = local_9c + 2;
    fStack_7c = fStack_6c - fStack_5c;
    fStack_78 = fStack_68 - fStack_58;
    local_8c = (undefined4 *)
               ((float)param_6[6] * fStack_78 +
               (float)param_6[4] * fStack_80 + (float)param_6[5] * fStack_7c);
    fStack_90 = *(float *)(iVar3 + 0x5c) * *(float *)(iVar4 + 0x5c);
    fVar5 = (float10)_CIsqrt();
    fStack_90 = (float)(int)ROUND((float)fVar5 * 256.0);
    *(undefined2 *)(pfStack_84 + 1) = fStack_90._0_2_;
    pfStack_84 = (float *)(*(float *)(iVar3 + 0x60) * *(float *)(iVar4 + 0x60));
    pfStack_88 = local_9c + 2;
    fVar5 = (float10)_CIsqrt();
    pfStack_84 = (float *)((float)fVar5 * 128.0);
    fStack_90 = (float)(int)ROUND((float)pfStack_84);
    *(undefined1 *)((int)pfStack_88 + 6) = fStack_90._0_1_;
    *local_9c = 0.0;
    if (local_9c == (float *)0x0) {
      pfStack_2c = (float *)0x0;
    }
    else {
      pfStack_2c = local_9c + 2;
    }
    iStack_44 = param_1;
    puStack_28 = local_8c;
    iStack_40 = param_2;
    uStack_30 = param_5;
    uStack_1c = param_3;
    iStack_18 = param_4;
    iStack_24 = 0;
    uStack_12 = 0;
    uStack_14 = (undefined2)uStack_94;
    uStack_3c = 1;
    puStack_34 = param_6;
    piStack_20 = local_98;
    Havok::hk_00acc820(local_98[3],&iStack_44);
    if (*(short *)(iVar4 + 0x1d4) != 0) {
      Havok::hk_00acc2e0(iVar4,&iStack_44);
    }
    if (*(short *)(iVar3 + 0x1d4) != 0) {
      Havok::hk_00acc2e0(iVar3,&iStack_44);
    }
    if (iStack_24 != 1) {
      *(undefined2 *)((int)local_98 + 0x12) = uStack_12;
      pfStack_84 = (float *)((float)*(byte *)((int)local_9c + 0xe) * 0.0078125);
      if ((((float)pfStack_84 == 0.0) && (*(short *)(iVar4 + 0x1d4) == 0)) &&
         (*(short *)(iVar3 + 0x1d4) == 0)) {
        *local_9c = (1.0 / (*(float *)(iVar3 + 0x17c) + *(float *)(iVar4 + 0x17c) + 1e-10)) * -0.2 *
                    (float)local_8c;
        local_9c[1] = 0.0;
        local_9c[4] = (float)param_6[7];
        return uStack_94 & 0xffff;
      }
      (**(code **)(**(int **)(param_4 + 4) + 0x10))(local_98[0xe],1);
      return (uint)local_9c & 0xffff;
    }
    (**(code **)(*local_98 + 0x10))(uStack_94,*(undefined4 *)(param_4 + 4));
  }
  return 0xffff;
}



// 00acb890  hkSimpleConstraintContactMgr::vf0B

void hkSimpleConstraintContactMgr::vf0B(void)

{
  Havok::hk_00acbef0();
  return;
}



// 00acb8a0  hkSimpleConstraintContactMgr::vf05

void hkSimpleConstraintContactMgr::vf05
               (int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int in_ECX;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int local_414;
  int local_410;
  undefined4 *local_408;
  int local_404 [257];
  
  sVar3 = *(short *)(in_ECX + 0x12);
  *(short *)(in_ECX + 0x12) = sVar3 + -1;
  if (sVar3 == 0) {
    uVar4 = *(ushort *)(*(char *)(param_1 + 0x10) + 0x6a + param_1);
    iVar7 = *(char *)(param_2 + 0x10) + param_2;
    iVar11 = *(char *)(param_1 + 0x10) + param_1;
    uVar6 = *(ushort *)(iVar7 + 0x6a);
    if (uVar4 < uVar6) {
      uVar6 = uVar4;
    }
    *(ushort *)(in_ECX + 0x12) = uVar6;
    puVar12 = (undefined4 *)*param_4;
    puVar8 = param_4 + 4;
    local_410 = param_2;
    local_414 = param_1;
    local_408 = param_4;
    piVar10 = local_404;
    if (puVar8 < puVar12) {
      iVar5 = *(int *)(in_ECX + 0x3c);
      do {
        *piVar10 = (uint)*(ushort *)(iVar5 + 6) * 0x20 + iVar5 + 0x30 +
                   (uint)*(byte *)(*(int *)(in_ECX + 0x20) + puVar8[8]) * 0x14;
        puVar8 = puVar8 + 0xc;
        piVar10 = piVar10 + 1;
      } while (puVar8 < puVar12);
    }
    Havok::hk_00acc910(*(undefined4 *)(in_ECX + 0xc),&local_414);
    if (*(short *)(iVar11 + 0x1d4) != 0) {
      Havok::hk_00acc3d0(iVar11,&local_414);
    }
    if (*(short *)(iVar7 + 0x1d4) != 0) {
      Havok::hk_00acc3d0(iVar7,&local_414);
    }
  }
  puVar8 = (undefined4 *)*param_4;
  puVar12 = param_4 + 4;
  if (3 < ((int)puVar8 + (0x2f - (int)puVar12)) / 0x30) {
    iVar7 = *(int *)(in_ECX + 0x20);
    iVar11 = *(int *)(in_ECX + 0x3c);
    param_4 = param_4 + 10;
    do {
      puVar9 = (undefined4 *)((uint)*(byte *)(param_4[2] + iVar7) * 0x20 + 0x30 + iVar11);
      *puVar9 = *puVar12;
      puVar9[1] = param_4[-5];
      puVar9[2] = param_4[-4];
      puVar9[3] = param_4[-3];
      puVar9[4] = param_4[-2];
      puVar9[5] = param_4[-1];
      puVar9[6] = *param_4;
      puVar9[7] = param_4[1];
      puVar9 = (undefined4 *)((uint)*(byte *)(param_4[0xe] + iVar7) * 0x20 + 0x30 + iVar11);
      *puVar9 = param_4[6];
      puVar9[1] = param_4[7];
      puVar9[2] = param_4[8];
      puVar9[3] = param_4[9];
      puVar9[4] = param_4[10];
      puVar9[5] = param_4[0xb];
      puVar9[6] = param_4[0xc];
      puVar9[7] = param_4[0xd];
      puVar9 = (undefined4 *)((uint)*(byte *)(param_4[0x1a] + iVar7) * 0x20 + 0x30 + iVar11);
      *puVar9 = param_4[0x12];
      puVar9[1] = param_4[0x13];
      puVar9[2] = param_4[0x14];
      puVar9[3] = param_4[0x15];
      puVar9[4] = param_4[0x16];
      puVar9[5] = param_4[0x17];
      puVar9[6] = param_4[0x18];
      puVar9[7] = param_4[0x19];
      puVar9 = (undefined4 *)((uint)*(byte *)(param_4[0x26] + iVar7) * 0x20 + 0x30 + iVar11);
      puVar12 = puVar12 + 0x30;
      *puVar9 = param_4[0x1e];
      puVar9[1] = param_4[0x1f];
      puVar9[2] = param_4[0x20];
      puVar9[3] = param_4[0x21];
      puVar9[4] = param_4[0x22];
      puVar9[5] = param_4[0x23];
      puVar9[6] = param_4[0x24];
      puVar9[7] = param_4[0x25];
      param_4 = param_4 + 0x30;
    } while ((int)puVar12 < (int)(puVar8 + -0x24));
  }
  if (puVar12 < puVar8) {
    iVar7 = *(int *)(in_ECX + 0x20);
    iVar11 = *(int *)(in_ECX + 0x3c);
    puVar9 = puVar12 + 6;
    do {
      uVar2 = *puVar12;
      puVar1 = (undefined4 *)((uint)*(byte *)(puVar9[2] + iVar7) * 0x20 + 0x30 + iVar11);
      puVar12 = puVar12 + 0xc;
      *puVar1 = uVar2;
      puVar1[1] = puVar9[-5];
      puVar1[2] = puVar9[-4];
      puVar1[3] = puVar9[-3];
      puVar1[4] = puVar9[-2];
      puVar1[5] = puVar9[-1];
      puVar1[6] = *puVar9;
      puVar1[7] = puVar9[1];
      puVar9 = puVar9 + 0xc;
    } while (puVar12 < puVar8);
  }
  return;
}



// 00acbb60  hkSimpleConstraintContactMgr::vf01

void hkSimpleConstraintContactMgr::vf01(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 4))(0,8);
  (**(code **)(*param_1 + 8))
            ("ContactAtom",8,*(int *)(in_ECX + 0x3c),*(undefined2 *)(*(int *)(in_ECX + 0x3c) + 2),0)
  ;
  if (-1 < (int)*(uint *)(in_ECX + 0x28)) {
    (**(code **)(*param_1 + 8))
              ("ContactIds",8,*(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x24),
               *(uint *)(in_ECX + 0x28) & 0x3fffffff);
  }
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00acbbd0  hkSimpleConstraintContactMgr::ctor_dtor

void hkSimpleConstraintContactMgr::ctor_dtor(int param_1,int param_2,int param_3)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = 0;
  *in_ECX = vftable;
  hkSimpleContactConstraintData::ctor_dtor(in_ECX + 0x11);
  hkConstraintInstance::ctor_dtor(1);
  in_ECX[0x17] = param_3;
  in_ECX[0x16] = param_2;
  in_ECX[0x14] = in_ECX + 5;
  in_ECX[3] = param_1;
  *(undefined2 *)((int)in_ECX + 0x12) = 0;
  *(undefined2 *)(in_ECX + 4) = 0;
  *(undefined2 *)(in_ECX + 6) = 0;
  *(undefined2 *)(in_ECX + 0x12) = 0;
  Obj_SetFlagByteAndChild
            (*(undefined2 *)
              (*(int *)(param_1 + 0x70) + 0x1b38 +
              *(char *)(*(ushort *)(param_3 + 0x2a) + 0x1aa0 +
                       (uint)*(ushort *)(param_2 + 0x2a) * 9 + *(int *)(param_1 + 0x70)) * 0x3c));
  return;
}



// 00acbc60  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkSimpleConstraintContactMgr::vftable;
  if (*(short *)(in_ECX[0xf] + 4) != 0) {
    Phys_RemoveBroadPhaseEntryScoped(in_ECX[3],in_ECX + 0x11,1);
  }
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x14] = 0;
  ctor_dtor();
  in_ECX[5] = hkSimpleContactConstraintData::vftable;
  if (in_ECX[0xf] != 0) {
    Havok::hk_00adeb70(in_ECX[0xf]);
  }
  uVar1 = in_ECX[10];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[8],uVar1 & 0x3fffffff,0x15);
  }
  in_ECX[5] = vftable;
  *in_ECX = vftable;
  return;
}



// 00acbcf0  hkSimpleConstraintContactMgr::Factory::vf02

void hkSimpleConstraintContactMgr::Factory::vf02(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  
  cVar1 = *(char *)(param_1 + 0x10);
  cVar2 = *(char *)(param_2 + 0x10);
  TlsGetValue(DAT_0195b754);
  iVar3 = Alloc_FreeSized(0x80,0x20);
  *(undefined2 *)(iVar3 + 4) = 0x80;
  hkSimpleConstraintContactMgr::ctor_dtor
            (*(undefined4 *)(in_ECX + 8),cVar1 + param_1,cVar2 + param_2);
  return;
}



// 00acbea0  hkSimpleConstraintContactMgr::Factory::vf00

void hkSimpleConstraintContactMgr::Factory::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x20);
  }
  return;
}



// 00acbef0  Havok::hk_00acbef0

void Havok::hk_00acbef0(int *param_1)

{
  int *in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < in_ECX[1]) {
    do {
      if (*(char *)(iVar1 + *in_ECX) != -1) {
        if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
          Buffer_GrowDoubleCopy(param_1,2);
        }
        *(short *)(*param_1 + param_1[1] * 2) = (short)iVar1;
        param_1[1] = param_1[1] + 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < in_ECX[1]);
  }
  return;
}



// 00acbfa0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkSimpleContactConstraintData::vftable;
  if (in_ECX[10] != 0) {
    Havok::hk_00adeb70(in_ECX[10]);
  }
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],uVar1 & 0x3fffffff,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00acbff0  hkSimpleConstraintContactMgr::vf08

void hkSimpleConstraintContactMgr::vf08(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  return;
}



// 00acc000  hkSimpleConstraintContactMgr::vf0C

undefined4 hkSimpleConstraintContactMgr::vf0C(void)

{
  return 0;
}



// 00acc010  hkSimpleContactConstraintData::vf00

void hkSimpleContactConstraintData::vf00(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[10] != 0) {
    Havok::hk_00adeb70(in_ECX[10]);
  }
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],uVar1 & 0x3fffffff,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x2a);
  }
  return;
}



// 00acc090  hkSimpleConstraintContactMgr::vf00

void hkSimpleConstraintContactMgr::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x20);
  }
  return;
}



// 00acc130  Array_CompactRemoveZerosShort

/* AI guess (low): Unk_Leaf_00acc130 - Small leaf, no callees or strings
   AI name (med): Compacts ushort-count array by removing zero entries */

void Array_CompactRemoveZerosShort(void)

{
  int *in_EAX;
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(in_EAX + 1);
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    if ((*(int *)(*in_EAX + uVar2 * 4) == 0) &&
       (*(short *)(in_EAX + 1) = (short)in_EAX[1] + -1, uVar1 = uVar2,
       (int)uVar2 < (int)(uint)*(ushort *)(in_EAX + 1))) {
      do {
        *(undefined4 *)(*in_EAX + uVar1 * 4) = *(undefined4 *)(*in_EAX + 4 + uVar1 * 4);
        uVar1 = uVar1 + 1;
      } while ((int)uVar1 < (int)(uint)*(ushort *)(in_EAX + 1));
    }
  }
  return;
}



// 00acc180  Class_CallChildrenVirtual4

/* AI name (med): iterates children, vtable +4 */

void Class_CallChildrenVirtual4(int param_1)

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



// 00acc1c0  Obj_ShutdownChildren

/* AI guess (low): Obj_ShutdownChildren - Calls shutdown virtuals on child arrays and slots
   AI name (med): Calls child shutdown virtuals on arrays and slots */

void Obj_ShutdownChildren(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)*(ushort *)(param_1 + 0x1e4);
  while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
    if (*(int *)(*(int *)(param_1 + 0x1e0) + uVar3 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1e0) + uVar3 * 4) + 8))(param_1);
    }
  }
  sVar1 = *(short *)(param_1 + 0x70);
  while (sVar1 != 0) {
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x6c) + 0xc))(param_1);
    sVar1 = *(short *)(param_1 + 0x70);
  }
  iVar2 = *(int *)(param_1 + 0x78);
  while (iVar2 != 0) {
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x74) + 0xc))(param_1);
    iVar2 = *(int *)(param_1 + 0x78);
  }
  sVar1 = *(short *)(param_1 + 0x1ec);
  while (sVar1 != 0) {
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x1e8) + 0x14))(param_1);
    sVar1 = *(short *)(param_1 + 0x1ec);
  }
  return;
}



// 00acc260  Havok::hk_00acc260

void Havok::hk_00acc260(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x1e4);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    if (*(int *)(*(int *)(param_1 + 0x1e0) + uVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1e0) + uVar1 * 4) + 0xc))(param_1);
    }
  }
  return;
}



// 00acc2a0  Havok::hk_00acc2a0

void Havok::hk_00acc2a0(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x1e4);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    if (*(int *)(*(int *)(param_1 + 0x1e0) + uVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1e0) + uVar1 * 4) + 0x10))(param_1);
    }
  }
  return;
}



// 00acc2e0  Havok::hk_00acc2e0

void Havok::hk_00acc2e0(int param_1,int param_2)

{
  uint uVar1;
  
  *(int *)(param_2 + 0xc) = param_1;
  uVar1 = (uint)*(ushort *)(param_1 + 0x1d4);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    if (*(int *)(*(int *)(param_1 + 0x1d0) + uVar1 * 4) != 0) {
      (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x1d0) + uVar1 * 4))(param_2);
    }
  }
  Array_CompactRemoveZerosShort();
  return;
}



// 00acc330  Obj_NotifyChildrenSlot4

/* AI guess (low): Wrap_Call_00acc130 - Thin wrapper around one helper
   AI name (med): Calls child vtable slot 4, then compacts array */

void Obj_NotifyChildrenSlot4(int param_1,int param_2)

{
  uint uVar1;
  
  *(int *)(param_2 + 8) = param_1;
  uVar1 = (uint)*(ushort *)(param_1 + 0x1d4);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    if (*(int *)(*(int *)(param_1 + 0x1d0) + uVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1d0) + uVar1 * 4) + 4))(param_2);
    }
  }
  Array_CompactRemoveZerosShort();
  return;
}



// 00acc380  Havok::hk_00acc380

void Havok::hk_00acc380(int param_1,int param_2)

{
  uint uVar1;
  
  *(int *)(param_2 + 0x10) = param_1;
  uVar1 = (uint)*(ushort *)(param_1 + 0x1d4);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    if (*(int *)(*(int *)(param_1 + 0x1d0) + uVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1d0) + uVar1 * 4) + 8))(param_2);
    }
  }
  Array_CompactRemoveZerosShort();
  return;
}



// 00acc3d0  Havok::hk_00acc3d0

void Havok::hk_00acc3d0(int param_1,int param_2)

{
  uint uVar1;
  
  *(int *)(param_2 + 8) = param_1;
  uVar1 = (uint)*(ushort *)(param_1 + 0x1d4);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    if (*(int *)(*(int *)(param_1 + 0x1d0) + uVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1d0) + uVar1 * 4) + 0xc))(param_2);
    }
  }
  Array_CompactRemoveZerosShort();
  return;
}



// 00acc470  Array_RemoveZeroEntries

/* AI name (med): Compacts pointer array by removing zero entries */

void Array_RemoveZeroEntries(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_EAX;
  int iVar4;
  
  iVar3 = in_EAX[1];
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    if ((*(int *)(*in_EAX + iVar3 * 4) == 0) &&
       (in_EAX[1] = in_EAX[1] + -1, iVar4 = iVar3, iVar3 < in_EAX[1])) {
      do {
        iVar2 = iVar4 * 4;
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        *(undefined4 *)(*in_EAX + iVar1) = *(undefined4 *)(*in_EAX + 4 + iVar2);
      } while (iVar4 < in_EAX[1]);
    }
  }
  return;
}



// 00acc4b0  Array_CompactNullEntries

/* AI name (med): removes null pointer entries by shifting array down */

void Array_CompactNullEntries(void)

{
  int *in_EAX;
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(in_EAX + 1);
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    if ((*(int *)(*in_EAX + uVar2 * 4) == 0) &&
       (*(short *)(in_EAX + 1) = (short)in_EAX[1] + -1, uVar1 = uVar2,
       (int)uVar2 < (int)(uint)*(ushort *)(in_EAX + 1))) {
      do {
        *(undefined4 *)(*in_EAX + uVar1 * 4) = *(undefined4 *)(*in_EAX + 4 + uVar1 * 4);
        uVar1 = uVar1 + 1;
      } while ((int)uVar1 < (int)(uint)*(ushort *)(in_EAX + 1));
    }
  }
  return;
}



// 00acc500  Array_NotifyAllThenClear

/* AI name (med): calls vtable slot 4 on entries, then clears array */

void Array_NotifyAllThenClear(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xf8);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0xf4) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0xf4) + iVar1 * 4) + 4))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// 00acc550  List_NotifyAllChildren

/* AI guess (low): List_NotifyAllChildren - calls vtable 8 on each child in list
   AI name (med): Vtable slot 8 on each list child, then compacts */

void List_NotifyAllChildren(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xf8);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0xf4) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0xf4) + iVar1 * 4) + 8))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// 00acc5a0  Obj_NotifyChildrenFlush

/* AI name (med): notifies children in reverse, then flushes */

void Obj_NotifyChildrenFlush(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x104);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x100) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x100) + iVar1 * 4) + 4))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// 00acc5f0  List_NotifyChildrenSecond

/* AI guess (low): List_NotifyAllChildren2 - calls vtable 8 on each child in second list
   AI name (med): Vtable slot 8 on second child list, then compacts */

void List_NotifyChildrenSecond(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x104);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x100) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x100) + iVar1 * 4) + 8))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// 00acc640  Havok::hk_00acc640

void Havok::hk_00acc640(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x104);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x100) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x100) + iVar1 * 4) + 0xc))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// 00acc690  Obj_NotifyChildrenThenClear

/* AI name (med): calls vtable slot four on children then cleans up */

void Obj_NotifyChildrenThenClear(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x10c) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x10c) + iVar1 * 4) + 4))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// 00acc6e0  List_NotifyAllReverse

/* AI name (med): walks entries in reverse calling vtable 8 */

void List_NotifyAllReverse(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x10c) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x10c) + iVar1 * 4) + 8))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// 00acc730  List_NotifyReverseVtbl0C

/* AI guess (low): Array_NotifyReverseSlots - Calls virtual slot 0x0c on entries in reverse
   AI name (med): Reverse loop calling vtable slot 0x0C, then compacts */

void List_NotifyReverseVtbl0C(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x10c) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x10c) + iVar1 * 4) + 0xc))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// 00acc780  List_NotifyReverseVtbl04

/* AI guess (low): Class_ForEachChildCall4 - iterates children backward calling virtual slot 4
   AI name (med): Reverse loop calling vtable slot 4, then compacts */

void List_NotifyReverseVtbl04(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x11c);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x118) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x118) + iVar1 * 4) + 4))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// 00acc7d0  List_NotifyReverseVtbl08

/* AI guess (low): Array_NotifyReverseSlotsB - Calls virtual slot 0x08 on entries in reverse
   AI name (med): Reverse loop calling vtable slot 8, then compacts */

void List_NotifyReverseVtbl08(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x11c);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x118) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x118) + iVar1 * 4) + 8))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// 00acc820  Havok::hk_00acc820

void Havok::hk_00acc820(int param_1,int param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_2 + 0xc) = 0;
  iVar1 = *(int *)(param_1 + 0x17c);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x178) + iVar1 * 4) != 0) {
      (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x178) + iVar1 * 4))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// 00acc870  Obj_NotifyChildrenWithArg

/* AI guess (low): Obj_NotifyChildrenWithArg - Zeroes field, calls child virtual slot 4 with
   argument
   AI name (med): Zeroes field, calls child vtable slot 4 with argument */

void Obj_NotifyChildrenWithArg(int param_1,int param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_2 + 8) = 0;
  iVar1 = *(int *)(param_1 + 0x17c);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x178) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x178) + iVar1 * 4) + 4))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// 00acc8c0  Havok::hk_00acc8c0

void Havok::hk_00acc8c0(int param_1,int param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_2 + 0x10) = 0;
  iVar1 = *(int *)(param_1 + 0x17c);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x178) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x178) + iVar1 * 4) + 8))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// 00acc910  Havok::hk_00acc910

void Havok::hk_00acc910(int param_1,int param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_2 + 8) = 0;
  iVar1 = *(int *)(param_1 + 0x17c);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x178) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x178) + iVar1 * 4) + 0xc))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// 00acc960  Havok::hk_00acc960

void Havok::hk_00acc960(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x128);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x124) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x124) + iVar1 * 4) + 4))(param_1);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// 00acc9b0  Scene_EndUpdateRef

/* AI guess (low): Scene_EndUpdateRef - calls children via vtable, decrements counter, possible
   teardown
   AI name (med): Child vtable calls, compaction, counter decrement, teardown */

void Scene_EndUpdateRef(int param_1,int param_2)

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
  Array_RemoveZeroEntries();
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
      Array_CompactNullEntries();
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_2 + 0x50));
  }
  piVar1 = (int *)(param_1 + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(param_1 + 0x7c) != 0)) && (*(char *)(param_1 + 0x88) == '\0')) {
    Obj_ResetFieldAndFlush();
    return;
  }
  return;
}



// 00acca80  Scene_EndUpdateRefB

/* AI guess (low): Unk_ProcessThree - Three helper calls, no clear purpose
   AI name (med): Near-copy of Scene_EndUpdateRef with different child slot */

void Scene_EndUpdateRefB(int param_1,int param_2)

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
      (**(code **)(**(int **)(*(int *)(param_1 + 0x130) + iVar4 * 4) + 8))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  iVar4 = 0;
  if (0 < *(int *)(param_2 + 0x50)) {
    do {
      iVar2 = *(int *)(*(int *)(param_2 + 0x4c) + iVar4 * 4);
      uVar5 = (uint)*(ushort *)(iVar2 + 0x1dc);
      while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
        iVar3 = *(int *)(iVar2 + 0x1d8);
        if (*(int *)(iVar3 + uVar5 * 4) != 0) {
          (**(code **)(**(int **)(iVar3 + uVar5 * 4) + 4))
                    (*(undefined4 *)(*(int *)(param_2 + 0x4c) + iVar4 * 4));
        }
      }
      Array_CompactNullEntries();
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_2 + 0x50));
  }
  piVar1 = (int *)(param_1 + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(param_1 + 0x7c) != 0)) && (*(char *)(param_1 + 0x88) == '\0')) {
    Obj_ResetFieldAndFlush();
    return;
  }
  return;
}



// 00accb50  Havok::hk_00accb50

void Havok::hk_00accb50(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x140);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x13c) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x13c) + iVar1 * 4) + 4))(param_1);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// 00accba0  Havok::hk_00accba0

void Havok::hk_00accba0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14c);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x148) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x148) + iVar1 * 4) + 4))(param_1,param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// 00accbf0  Havok::hk_00accbf0

void Havok::hk_00accbf0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x158);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x154) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x154) + iVar1 * 4) + 4))(param_1,param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// 00accc40  Havok::hk_00accc40

void Havok::hk_00accc40(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x164);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x160) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x160) + iVar1 * 4) + 4))(param_2,param_3);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// 00accc90  Havok::hk_00accc90

void Havok::hk_00accc90(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x170);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x16c) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x16c) + iVar1 * 4) + 4))(param_2,param_3);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// 00accce0  Scene_NotifyChildren

/* AI guess (low): Scene_NotifyChildren - iterates array calling vtable slot 8
   AI name (med): Reverse loop calling vtable slot 8, then compacts */

void Scene_NotifyChildren(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x140);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x13c) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x13c) + iVar1 * 4) + 8))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// 00acce90  Havok::hk_00acce90

void Havok::hk_00acce90(undefined4 param_1,undefined4 param_2)

{
  Render_BuildDrawListEntry(param_1,param_2);
  List_NotifyReverseVtbl04(param_1,param_2);
  return;
}



// 00acceb0  Obj_RunScopedUpdate

/* AI guess (low): Obj_RunScopedUpdate - Increments counter, runs helpers, runs deferred update at
   zero
   AI name (med): Counter up, update helper, optional child pass, counter down */

undefined4 Obj_RunScopedUpdate(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  Render_BuildDrawListEntry(param_1,param_2);
  if (param_3 != 0) {
    List_NotifyReverseVtbl04(param_1,param_2);
  }
  piVar1 = (int *)(param_1 + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(param_1 + 0x7c) != 0)) && (*(char *)(param_1 + 0x88) == '\0')) {
    Obj_ResetFieldAndFlush();
  }
  return param_2;
}



// 00accf00  Havok::hk_00accf00

void Havok::hk_00accf00(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x11c) != 0) {
    List_NotifyReverseVtbl08(param_1,param_2);
  }
  Phys_RemoveBroadPhaseEntry(param_2);
  return;
}



// 00accf30  Phys_RemoveBroadPhaseEntryScoped

/* AI guess (low): Unk_Calls_acc7d0 - Calls several helpers, purpose unclear
   AI name (med): Flag update, broadphase entry removal, counter handling */

void Phys_RemoveBroadPhaseEntryScoped(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  *(byte *)(*(int *)(param_2 + 8) + 0x27) = *(byte *)(*(int *)(param_2 + 8) + 0x27) & 0xfd | 1;
  if (*(int *)(param_1 + 0x80) == 0) {
    *(undefined4 *)(param_1 + 0x80) = 1;
    if ((param_3 != 0) && (*(int *)(param_1 + 0x11c) != 0)) {
      List_NotifyReverseVtbl08(param_1,param_2);
    }
    Phys_RemoveBroadPhaseEntry(param_2);
    piVar1 = (int *)(param_1 + 0x80);
    *piVar1 = *piVar1 + -1;
    if (((*piVar1 == 0) && (*(int *)(param_1 + 0x7c) != 0)) && (*(char *)(param_1 + 0x88) == '\0'))
    {
      Obj_ResetFieldAndFlush();
      return;
    }
  }
  else {
    if ((param_3 != 0) && (*(int *)(param_1 + 0x11c) != 0)) {
      List_NotifyReverseVtbl08(param_1,param_2);
    }
    Phys_RemoveBroadPhaseEntry(param_2);
  }
  return;
}



// 00acd1e0  Tree_DispatchMatchType7

/* AI guess (low): Tree_ForEachMatchType7 - loops children, dispatches those with type code seven
   AI name (med): Loops children, dispatches entries with type code seven */

void Tree_DispatchMatchType7(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar3 = 0;
  if (0 < *(int *)(param_2 + 0x38)) {
    do {
      puVar1 = (undefined4 *)(*(int *)(param_2 + 0x34) + iVar3 * 8);
      iVar4 = (int)*(char *)(puVar1[1] + 0x10) + puVar1[1];
      if (*(char *)(iVar4 + 0xa8) == '\a') {
        uVar5 = *puVar1;
        Obj_AllocAndLinkRecord(param_3,uVar5);
LAB_00acd260:
        Pool_PopRecord128(param_1,uVar5);
      }
      else if ((param_4 == 7) &&
              (iVar2 = Havok_PickBodyInRange
                                 (*puVar1,*(undefined4 *)(param_2 + 0x90),
                                  *(undefined4 *)(iVar4 + 0x90)), iVar2 == *(int *)(param_2 + 0x90))
              ) {
        uVar5 = *puVar1;
        Obj_AllocAndLinkRecord(*(int *)(iVar4 + 0x90) + 0x5c,uVar5);
        goto LAB_00acd260;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_2 + 0x38));
  }
  return;
}



// 00acd2c0  Havok::hk_00acd2c0

void Havok::hk_00acd2c0(int param_1,int param_2)

{
  if (*(ushort *)(param_2 + 0x22) != 0xffff) {
    *(undefined4 *)(*(int *)(param_1 + 0x40) + (uint)*(ushort *)(param_2 + 0x22) * 4) = 0;
    *(undefined2 *)(param_2 + 0x22) = 0xffff;
  }
  return;
}



// 00acd2f0  Island_AddBodyOrCreate

/* AI name (med): creates or merges simulation island for body */

void Island_AddBodyOrCreate(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  
  *(int *)(param_2 + 8) = param_1;
  if (*(char *)(param_2 + 0xa8) == '\a') {
    List_AppendPointer(param_2);
    return;
  }
  if (*(char *)(param_1 + 0xc0) == '\0') {
    iVar3 = **(int **)(param_1 + 0x28);
  }
  else {
    bVar9 = param_3 == 1;
    if (bVar9) {
      iVar3 = *(int *)(param_1 + 0x2c);
      piVar8 = (int *)(param_1 + 0x28);
      iVar5 = iVar3 + -1;
      uVar6 = ((int)(iVar3 - 10U) < 0) - 1 & iVar3 - 10U;
      if ((int)uVar6 <= iVar5) {
        piVar7 = (int *)(*piVar8 + iVar5 * 4);
        do {
          iVar1 = *piVar7;
          iVar2 = *(int *)(iVar1 + 0x1c) + 3;
          iVar4 = *(int *)(iVar1 + 0x50) + 1;
          if (iVar2 < iVar4) {
            iVar2 = iVar4;
          }
          if (((*(byte *)(iVar1 + 0x28) & 0xc) != 0) && (iVar2 < *(int *)(param_1 + 0xa0))) {
            iVar3 = *(int *)(*piVar8 + -4 + iVar3 * 4);
            *(byte *)(iVar3 + 0x27) = *(byte *)(iVar3 + 0x27) & 0xf7 | 4;
            List_AppendPointer(param_2);
            return;
          }
          iVar5 = iVar5 + -1;
          piVar7 = piVar7 + -1;
        } while ((int)uVar6 <= iVar5);
      }
    }
    else {
      piVar8 = (int *)(param_1 + 0x34);
    }
    TlsGetValue(DAT_0195b754);
    iVar3 = Alloc_FreeSized(0x70,0x30);
    *(undefined2 *)(iVar3 + 4) = 0x70;
    iVar3 = hkSimulationIsland::ctor_dtor(param_1);
    *(byte *)(iVar3 + 0x28) = *(byte *)(iVar3 + 0x28) & 0xf0 | bVar9 * '\x04' | bVar9;
    iVar5 = piVar8[1];
    *(short *)(iVar3 + 0x20) = (short)iVar5;
    *(char *)(iVar3 + 0x24) = (char)iVar5;
    if (piVar8[1] == (piVar8[2] & 0x3fffffffU)) {
      Buffer_GrowDoubleCopy(piVar8,4);
    }
    *(int *)(*piVar8 + piVar8[1] * 4) = iVar3;
    piVar8[1] = piVar8[1] + 1;
  }
  List_AppendPointer(param_2);
  *(undefined1 *)(iVar3 + 0x24) = *(undefined1 *)(param_2 + 0x98);
  return;
}



// 00acd470  Collect_MatchingEntries

/* AI guess (low): Collect_MatchingEntries - Collects entries matching object into output vector
   AI name (med): Collects entries matching object into output vector */

void Collect_MatchingEntries(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  if (*(short *)(param_2 + 0x1ec) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_2 + 0x1e8) + local_4 * 4);
      if (*(int *)(iVar1 + 0xc) == *(int *)(param_1 + 0x20)) {
        if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
          Buffer_GrowDoubleCopy(param_3,4);
        }
        *(int *)(*param_3 + param_3[1] * 4) = iVar1;
        param_3[1] = param_3[1] + 1;
        if (*(short *)(iVar1 + 4) != 0) {
          *(short *)(iVar1 + 6) = *(short *)(iVar1 + 6) + 1;
        }
        Obj_ClearSlotByPtr(iVar1);
        *(byte *)(*(int *)(param_1 + 0x20) + 0x27) =
             *(byte *)(*(int *)(param_1 + 0x20) + 0x27) & 0xdf | 0x10;
        iVar1 = *(int *)(param_1 + 0x20);
        if (*(short *)(iVar1 + 0x22) == -1) {
          *(undefined2 *)(iVar1 + 0x22) = *(undefined2 *)(param_1 + 0x44);
          if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
            Buffer_GrowDoubleCopy((int *)(param_1 + 0x40),4);
          }
          *(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44) * 4) = iVar1;
          *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 < (int)(uint)*(ushort *)(param_2 + 0x1ec));
  }
  return;
}



// 00acd560  Index_RemoveSwapLast

/* AI name (med): Removes entry by swap with last index */

void Index_RemoveSwapLast(int param_1,int param_2)

{
  if ((*(byte *)(param_2 + 0x28) & 3) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_2 + 0x20) * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x34) + -4 + *(int *)(param_1 + 0x38) * 4);
    *(ushort *)(*(int *)(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_2 + 0x20) * 4) + 0x20) =
         *(ushort *)(param_2 + 0x20);
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_2 + 0x20) * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x28) + -4 + *(int *)(param_1 + 0x2c) * 4);
    *(ushort *)(*(int *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_2 + 0x20) * 4) + 0x20) =
         *(ushort *)(param_2 + 0x20);
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  }
  if (*(ushort *)(param_2 + 0x22) != 0xffff) {
    *(undefined4 *)(*(int *)(param_1 + 0x40) + (uint)*(ushort *)(param_2 + 0x22) * 4) = 0;
    *(undefined2 *)(param_2 + 0x22) = 0xffff;
  }
  return;
}



// 00acd5e0  Phys_CollectBroadPhaseRemovals

/* AI guess (low): Unk_Dispatch_00acd5e0 - Calls three helpers, no strings
   AI name (med): Removes broadphase entries from two lists into output */

void Phys_CollectBroadPhaseRemovals(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 8);
  iVar4 = *(ushort *)(param_1 + 0x70) - 1;
  if (-1 < iVar4) {
    local_4 = iVar4 * 0x30;
    do {
      iVar3 = *(int *)(local_4 + *(int *)(param_1 + 0x6c));
      if (*(short *)(iVar3 + 4) != 0) {
        *(short *)(iVar3 + 6) = *(short *)(iVar3 + 6) + 1;
      }
      *(byte *)(*(int *)(iVar3 + 8) + 0x27) = *(byte *)(*(int *)(iVar3 + 8) + 0x27) & 0xfd | 1;
      if (*(int *)(iVar2 + 0x80) == 0) {
        *(undefined4 *)(iVar2 + 0x80) = 1;
        Phys_RemoveBroadPhaseEntry(iVar3);
        piVar1 = (int *)(iVar2 + 0x80);
        *piVar1 = *piVar1 + -1;
        if (((*piVar1 == 0) && (*(int *)(iVar2 + 0x7c) != 0)) && (*(char *)(iVar2 + 0x88) == '\0'))
        {
          Obj_ResetFieldAndFlush();
        }
      }
      else {
        Phys_RemoveBroadPhaseEntry(iVar3);
      }
      if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
        Buffer_GrowDoubleCopy(param_2,4);
      }
      local_4 = local_4 + -0x30;
      *(int *)(*param_2 + param_2[1] * 4) = iVar3;
      param_2[1] = param_2[1] + 1;
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  iVar4 = *(int *)(param_1 + 0x78);
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x74) + iVar4 * 4);
    if (*(short *)(iVar3 + 4) != 0) {
      *(short *)(iVar3 + 6) = *(short *)(iVar3 + 6) + 1;
    }
    *(byte *)(*(int *)(iVar3 + 8) + 0x27) = *(byte *)(*(int *)(iVar3 + 8) + 0x27) & 0xfd | 1;
    if (*(int *)(iVar2 + 0x80) == 0) {
      *(undefined4 *)(iVar2 + 0x80) = 1;
      Phys_RemoveBroadPhaseEntry(iVar3);
      piVar1 = (int *)(iVar2 + 0x80);
      *piVar1 = *piVar1 + -1;
      if (((*piVar1 == 0) && (*(int *)(iVar2 + 0x7c) != 0)) && (*(char *)(iVar2 + 0x88) == '\0')) {
        Obj_ResetFieldAndFlush();
      }
    }
    else {
      Phys_RemoveBroadPhaseEntry(iVar3);
    }
    if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
      Buffer_GrowDoubleCopy(param_2,4);
    }
    *(int *)(*param_2 + param_2[1] * 4) = iVar3;
    param_2[1] = param_2[1] + 1;
  }
  return;
}



// 00acd760  Anim_MoveEntryToActive

/* AI name (med): moves entry between lists, sets weights */

void Anim_MoveEntryToActive(int param_1,int param_2)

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
    Buffer_GrowDoubleCopy((int *)(param_1 + 0x28),4);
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
      Obj_SetTwoFields0x4c(0,0,iVar2 + 0xb0);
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
  Iter_SweepAddressRanges
            (param_2,*(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_1 + 400),
             *(undefined4 *)(param_1 + 0x68));
  uVar3 = *(ushort *)(param_2 + 0x20);
  if ((uVar3 != 0) &&
     (iVar5 = **(int **)(param_1 + 0x28), *(int *)(iVar5 + 0x50) < *(int *)(param_2 + 0x50))) {
    *(undefined2 *)(param_2 + 0x20) = 0;
    *(ushort *)(iVar5 + 0x20) = uVar3;
    **(int **)(param_1 + 0x28) = param_2;
    *(int *)(*(int *)(param_1 + 0x28) + (uint)uVar3 * 4) = iVar5;
  }
  Scene_EndUpdateRef(param_1,param_2);
  return;
}



// 00acd8f0  Havok_InsertBodyIntoSlotList

/* AI guess (low): Havok_InsertBodyIntoSlotList - Inserts body into slot list and updates counters
   AI name (med): Inserts body into slot list, updates counters, settles check */

void Havok_InsertBodyIntoSlotList(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  cVar3 = Island_CheckAllBodiesSettled
                    ((undefined4 *)(param_1 + 400),*(undefined4 *)(param_2 + 0x4c),
                     *(undefined4 *)(param_2 + 0x50),0xa0);
  if (cVar3 == '\0') {
    *(byte *)(param_2 + 0x28) = *(byte *)(param_2 + 0x28) & 0xf7 | 4;
    return;
  }
  if (*(uint *)(param_1 + 0x38) == (*(uint *)(param_1 + 0x3c) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(param_1 + 0x34),4);
  }
  *(int *)(*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x38) * 4) = param_2;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  *(undefined4 *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_2 + 0x20) * 4) =
       *(undefined4 *)(*(int *)(param_1 + 0x28) + -4 + *(int *)(param_1 + 0x2c) * 4);
  *(ushort *)(*(int *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_2 + 0x20) * 4) + 0x20) =
       *(ushort *)(param_2 + 0x20);
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  sVar1 = *(short *)(param_1 + 0x38);
  *(byte *)(param_2 + 0x28) = *(byte *)(param_2 + 0x28) & 0xfc;
  *(short *)(param_2 + 0x20) = sVar1 + -1;
  iVar4 = 0;
  *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_1 + 400);
  if (0 < *(int *)(param_2 + 0x50)) {
    do {
      iVar2 = *(int *)(*(int *)(param_2 + 0x4c) + iVar4 * 4);
      Math_QuatIntegrateNormalize(*(undefined4 *)(param_2 + 0x48),iVar2 + 0xb0);
      (**(code **)(*(int *)(iVar2 + 0xa0) + 0x3c))(&DAT_00feaf50);
      (**(code **)(*(int *)(iVar2 + 0xa0) + 0x40))(&DAT_00feaf50);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_2 + 0x50));
  }
  Scene_EndUpdateRefB(param_1,param_2);
  Stub_NoOp_00aa4520();
  return;
}



// 00acda00  Obj_RegisterIndexSlot

/* AI guess (low): Obj_RegisterIndexSlot - assigns index slot and appends to array
   AI name (med): Assigns index slot and appends to array */

void Obj_RegisterIndexSlot(int param_1,int param_2)

{
  *(byte *)(param_2 + 0x28) = *(byte *)(param_2 + 0x28) & 0xf3;
  if (*(short *)(param_2 + 0x22) == -1) {
    *(undefined2 *)(param_2 + 0x22) = *(undefined2 *)(param_1 + 0x44);
    if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
      Buffer_GrowDoubleCopy((int *)(param_1 + 0x40),4);
    }
    *(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44) * 4) = param_2;
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
  }
  return;
}



// 00acdac0  Obj_RegisterInListOnce

/* AI name (med): Sets flags, appends object to list if unregistered */

void Obj_RegisterInListOnce(int param_1,int param_2)

{
  *(byte *)(param_2 + 0x28) = *(byte *)(param_2 + 0x28) & 0xf7 | 4;
  *(undefined1 *)(param_2 + 0x26) = 0;
  *(undefined1 *)(param_2 + 0x25) = 0;
  if (*(short *)(param_2 + 0x22) == -1) {
    *(undefined2 *)(param_2 + 0x22) = *(undefined2 *)(param_1 + 0x44);
    if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
      Buffer_GrowDoubleCopy((int *)(param_1 + 0x40),4);
    }
    *(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44) * 4) = param_2;
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
  }
  return;
}



// 00acdb20  hkMaxSizeMotion::ctor_dtor

void hkMaxSizeMotion::ctor_dtor(int param_1,uint param_2,char param_3,char param_4,int param_5)

{
  int *piVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined ***pppuVar9;
  float10 fVar10;
  int *local_180;
  int local_17c;
  undefined **local_170;
  undefined2 uStack_16a;
  undefined4 uStack_168;
  undefined1 local_160 [48];
  undefined1 auStack_130 [28];
  float local_114;
  float local_104;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [36];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 local_50;
  int iStack_4c;
  undefined1 auStack_40 [60];
  
  if (param_3 == '\0') {
    puVar3 = (undefined4 *)(param_1 + 0xa0);
    uStack_16a = 1;
    local_50 = 0;
    local_170 = vftable;
    puVar6 = (undefined4 *)((int)puVar3 + (int)(local_160 + (-0xa8 - param_1)));
    iVar8 = 0x13;
    puVar5 = puVar3;
    do {
      puVar6[-2] = *puVar5;
      puVar6[-1] = puVar5[1];
      *puVar6 = puVar5[2];
      puVar6[1] = puVar5[3];
      puVar5 = puVar5 + 4;
      puVar6 = puVar6 + 4;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    if (param_2 == 7) {
      if (puVar3 == (undefined4 *)0x0) {
        local_180 = (int *)0x0;
      }
      else {
        local_180 = (int *)hkFixedRigidMotion::ctor_dtor(param_1 + 0xe0,param_1 + 0x120);
      }
      Havok::hk_00aa3cb0(local_160);
      *(undefined1 *)((int)local_180 + 9) = uStack_168._1_1_;
      if (local_104 != 0.0) {
        if (param_5 == 0) {
          local_114 = 1.0 / local_104 + local_114;
        }
        else {
          local_114 = *(float *)(*(int *)(param_5 + 8) + 0x10);
        }
        Math_QuatIntegrateNormalize(local_114,local_180 + 4);
      }
    }
    else if (puVar3 == (undefined4 *)0x0) {
      local_180 = (int *)0x0;
      hkMotion::vf17(0);
    }
    else {
      local_180 = (int *)hkKeyframedRigidMotion::ctor_dtor(param_1 + 0xe0,param_1 + 0x120);
      hkMotion::vf17(local_180);
    }
    if (param_4 == '\0') {
      (**(code **)(*local_180 + 100))(local_50);
      local_180[0x49] = iStack_4c;
    }
    else {
      TlsGetValue(DAT_0195b754);
      puVar6 = (undefined4 *)Alloc_FreeSized(0x130,0x2c);
      pppuVar9 = &local_170;
      *(undefined2 *)(puVar6 + 1) = 0x130;
      *(undefined2 *)((int)puVar6 + 6) = 1;
      puVar6[0x48] = 0;
      *puVar6 = vftable;
      uVar2 = *(undefined2 *)(puVar6 + 1);
      iVar8 = (int)pppuVar9 - (int)puVar6;
      puVar3 = puVar6 + 2;
      local_17c = 0x13;
      do {
        puVar3[-2] = *pppuVar9;
        puVar3[-1] = pppuVar9[1];
        *puVar3 = *(undefined4 *)(iVar8 + (int)puVar3);
        puVar3[1] = *(undefined4 *)(local_160 + (-0xc - (int)puVar6) + (int)puVar3);
        pppuVar9 = pppuVar9 + 4;
        puVar3 = puVar3 + 4;
        local_17c = local_17c + -1;
      } while (local_17c != 0);
      *(undefined2 *)(puVar6 + 1) = uVar2;
      *(undefined2 *)((int)puVar6 + 6) = 1;
      local_180[0x48] = (int)puVar6;
      local_180[0x49] = (uint)*(ushort *)(param_1 + 0x2a);
    }
    *(undefined4 *)(param_1 + 100) = 0;
    *(ushort *)(param_1 + 0x2a) = (param_2 != 7) + 1;
  }
  else {
    if (param_4 == '\0') {
      puVar5 = *(undefined4 **)(param_1 + 0x1c0);
      (**(code **)(*(int *)(param_1 + 0xa0) + 0x5c))(puVar5);
      *(undefined2 *)((int)puVar5 + 10) = 0;
      *(undefined2 *)(puVar5 + 3) = 0;
      *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(param_1 + 0x1c4);
      puVar3 = puVar5 + 2;
      puVar6 = (undefined4 *)(param_1 + 0xa8);
      iVar8 = 0x13;
      do {
        puVar6[-2] = puVar3[-2];
        puVar6[-1] = puVar3[-1];
        *puVar6 = *puVar3;
        puVar6[1] = puVar3[1];
        puVar3 = puVar3 + 4;
        puVar6 = puVar6 + 4;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      (**(code **)*puVar5)(1);
    }
    if ((*(byte *)(param_1 + 0xa8) == param_2) || (param_2 == 1)) goto LAB_00acdeaa;
    piVar1 = (int *)(param_1 + 0xa0);
    piVar7 = (int *)((int)piVar1 + (int)(local_160 + (-0xa8 - param_1)));
    uStack_16a = 1;
    local_50 = 0;
    local_170 = vftable;
    iVar8 = 0x13;
    piVar4 = piVar1;
    do {
      piVar7[-2] = *piVar4;
      piVar7[-1] = piVar4[1];
      *piVar7 = piVar4[2];
      piVar7[1] = piVar4[3];
      piVar4 = piVar4 + 4;
      piVar7 = piVar7 + 4;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    (**(code **)(*piVar1 + 0x10))(auStack_40);
    fVar10 = (float10)Math_ReciprocalOrZero(auStack_40,auStack_e0,uStack_bc,uStack_b8,piVar1);
    Havok::hk_00ab29e0(param_2,auStack_130,auStack_f0,(float)fVar10);
    hkMotion::vf17(piVar1);
    *(undefined4 *)(param_1 + 0x15c) = uStack_b4;
    *(undefined4 *)(param_1 + 0x160) = uStack_b0;
  }
  hkBaseObject::ctor_dtor();
LAB_00acdeaa:
  *(int *)(param_1 + 0x18) = param_1 + 0xb0;
  if (param_5 != 0) {
    Bits_SetPackedSignFlags
              (*(undefined1 *)(param_5 + 0x2dd),*(undefined1 *)(param_5 + 0x2de),
               *(undefined1 *)(param_5 + 0x2df));
  }
  return;
}



// 00acdef0  Obj_DetachAndRelease

/* AI guess (low): Obj_DetachAndRelease - detaches child, releases it when flagged
   AI name (med): Detaches child, releases it when flagged */

void Obj_DetachAndRelease(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_2 + 0x90);
  *(undefined4 *)(param_2 + 8) = 0;
  Pool_ReleaseIndex(param_2);
  if (((*(short *)(puVar1 + 8) != -1) && (puVar1[0x14] == 0)) && (*(char *)(param_1 + 0xc0) != '\0')
     ) {
    Index_RemoveSwapLast(param_1,puVar1);
    (**(code **)*puVar1)(1);
  }
  return;
}



// 00ace0d0  Skin_BuildWeightTable

/* AI guess (low): Skin_BuildWeightTable - histogram of bone weights in TLS scratch arrays
   AI name (med): Histogram of bone weights in TLS scratch arrays */

void Skin_BuildWeightTable(int param_1,undefined4 *param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *local_28;
  int *local_20;
  int *local_1c;
  int local_18;
  int local_14;
  int *local_8 [2];
  
  iVar1 = *(int *)(param_4 + 4);
  piVar2 = TlsGetValue(DAT_0195b754);
  local_28 = (int *)piVar2[8];
  uVar10 = iVar1 * 4 + 0x10U & 0xfffffff0;
  if ((uint)piVar2[0xb] < (int)local_28 + uVar10) {
    local_28 = (int *)(**(code **)(*piVar2 + 0x14))(uVar10);
  }
  else {
    piVar2[8] = (int)local_28 + uVar10;
  }
  piVar2 = TlsGetValue(DAT_0195b754);
  local_8[0] = (int *)piVar2[8];
  if ((uint)piVar2[0xb] < (int)local_8[0] + uVar10) {
    local_8[0] = (int *)(**(code **)(*piVar2 + 0x14))(uVar10);
  }
  else {
    piVar2[8] = (int)local_8[0] + uVar10;
  }
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      local_8[0][iVar3] = 0;
      local_28[iVar3] = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  if (*(char *)(param_1 + 0xcd) == '\0') {
    iVar3 = 0;
    if (0 < param_3[1]) {
      do {
        iVar7 = *(int *)(*param_3 + iVar3 * 4);
        iVar11 = *(int *)(*(int *)*param_2 + iVar3 * 4);
        local_8[0][iVar11] = 1;
        uVar10 = (uint)*(ushort *)(iVar7 + 0x70);
        if (uVar10 == 0) {
          uVar10 = 1;
        }
        local_28[iVar11] = local_28[iVar11] + uVar10;
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_3[1]);
    }
  }
  else {
    iVar3 = 0;
    if (0 < param_3[1]) {
      do {
        iVar7 = *(int *)(*param_3 + iVar3 * 4);
        uVar10 = (uint)*(ushort *)(iVar7 + 0xac);
        iVar11 = *(int *)(*(int *)*param_2 + iVar3 * 4);
        if ((uint)*(byte *)(param_1 + 0x2de) == (int)uVar10 >> 0xe) {
          uVar10 = (int)uVar10 >> 7;
        }
        uVar6 = (uint)*(ushort *)(iVar7 + 0xaa);
        if ((uint)*(byte *)(param_1 + 0x2dd) == (int)uVar6 >> 0xe) {
          uVar6 = (int)uVar6 >> 7;
        }
        uVar4 = uVar10 & 0x7f;
        if ((uVar10 & 0x7f) < (uVar6 & 0x7f)) {
          uVar4 = uVar6 & 0x7f;
        }
        if (uVar4 < 6) {
          local_8[0][iVar11] = 1;
        }
        uVar10 = (uint)*(ushort *)(iVar7 + 0x70);
        if (uVar10 == 0) {
          uVar10 = 1;
        }
        local_28[iVar11] = local_28[iVar11] + uVar10;
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_3[1]);
    }
  }
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      if (local_8[0][iVar3] == 0) {
        local_28[iVar3] = -1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  iVar3 = 0;
  if (0 < iVar1) {
    local_18 = 1;
    iVar7 = iVar3;
    local_20 = local_8[0];
    local_1c = local_28;
    local_14 = iVar1;
    do {
      iVar11 = *local_1c;
      iVar3 = iVar7;
      if (iVar11 != -2) {
        *(undefined1 *)(iVar7 + *param_5) = 0;
        iVar3 = iVar7 + 1;
        *local_20 = iVar7;
        if ((-1 < iVar11) && (local_18 < iVar1)) {
          iVar9 = local_18;
          piVar2 = local_1c;
          do {
            piVar2 = piVar2 + 1;
            if (*(int *)(param_1 + 0xa0) <= iVar11 + 10) break;
            if (-1 < *piVar2) {
              iVar8 = *piVar2 + iVar11;
              if (iVar8 < *(int *)(param_1 + 0xa0)) {
                *(undefined1 *)(iVar7 + *param_5) = 1;
                *(int *)(((int)local_8[0] - (int)local_28) + (int)piVar2) = iVar7;
                *piVar2 = -2;
                iVar11 = iVar8;
              }
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar1);
        }
      }
      local_20 = local_20 + 1;
      local_1c = local_1c + 1;
      local_18 = local_18 + 1;
      local_14 = local_14 + -1;
      iVar7 = iVar3;
    } while (local_14 != 0);
  }
  Vec_ScatterPermuteSum(local_8,iVar3,param_4);
  piVar2 = local_8[0];
  piVar5 = TlsGetValue(DAT_0195b754);
  piVar5[8] = (int)piVar2;
  if (piVar2 == (int *)piVar5[10]) {
    (**(code **)(*piVar5 + 0x18))(piVar2);
  }
  piVar2 = TlsGetValue(DAT_0195b754);
  piVar2[8] = (int)local_28;
  if (local_28 == (int *)piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(local_28);
  }
  return;
}



// 00ace3d0  Graph_MergeNodeLists

/* AI guess (low): Graph_MergeNodeLists - merges two node lists, moves children and counts
   AI name (med): Merges two node lists, moves entries, counts */

undefined4 * Graph_MergeNodeLists(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  
  puVar12 = param_2;
  if (((int)param_2[0x14] <= (int)param_3[0x14]) &&
     (((int)param_2[0x14] < (int)param_3[0x14] ||
      (*(ushort *)(param_3 + 8) < *(ushort *)(param_2 + 8))))) {
    puVar12 = param_3;
    param_3 = param_2;
  }
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  bVar4 = *(byte *)(puVar12 + 10);
  if (((bVar4 & 3) == 0) && ((*(byte *)(param_3 + 10) & 3) == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (((bVar4 & 0xc) != 0) || (cVar3 = '\0', (*(byte *)(param_3 + 10) & 0xc) != 0)) {
    cVar3 = '\x01';
  }
  if (bVar2) {
    if ((bVar4 & 3) == 0) {
      *(byte *)(puVar12 + 10) = bVar4 & 0xf7 | 4;
      Anim_MoveEntryToActive(param_1,puVar12);
      *(undefined1 *)((int)puVar12 + 0x25) = *(undefined1 *)((int)param_3 + 0x25);
      *(undefined1 *)((int)puVar12 + 0x26) = *(undefined1 *)((int)param_3 + 0x26);
    }
    else if ((*(byte *)(param_3 + 10) & 3) == 0) {
      *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) & 0xf7 | 4;
      Anim_MoveEntryToActive(param_1,param_3);
    }
    else {
      bVar4 = *(byte *)((int)param_3 + 0x25);
      if (*(byte *)((int)puVar12 + 0x25) < *(byte *)((int)param_3 + 0x25)) {
        bVar4 = *(byte *)((int)puVar12 + 0x25);
      }
      *(byte *)((int)puVar12 + 0x25) = bVar4;
      bVar4 = *(byte *)((int)param_3 + 0x26);
      if (*(byte *)((int)puVar12 + 0x26) < *(byte *)((int)param_3 + 0x26)) {
        bVar4 = *(byte *)((int)puVar12 + 0x26);
      }
      *(byte *)((int)puVar12 + 0x26) = bVar4;
    }
  }
  *(byte *)((int)puVar12 + 0x27) =
       *(byte *)((int)puVar12 + 0x27) | *(byte *)((int)param_3 + 0x27) & 0xc;
  Buf_DrainIntoBlocks(puVar12 + 0x17,param_3 + 0x17);
  iVar11 = param_3[0x14] + puVar12[0x14];
  uVar10 = puVar12[0x14] & 0xffff;
  if ((int)(puVar12[0x15] & 0x3fffffff) < iVar11) {
    iVar6 = (puVar12[0x15] & 0x3fffffff) * 2;
    if (iVar6 <= iVar11) {
      iVar6 = iVar11;
    }
    Buffer_ReallocWithCopy(puVar12 + 0x13,iVar6,4);
  }
  iVar6 = 0;
  puVar12[0x14] = iVar11;
  if (0 < (int)param_3[0x14]) {
    do {
      *(undefined4 *)(puVar12[0x13] + (uVar10 & 0xffff) * 4) =
           *(undefined4 *)(param_3[0x13] + iVar6 * 4);
      *(undefined4 **)(*(int *)(param_3[0x13] + iVar6 * 4) + 0x90) = puVar12;
      *(short *)(*(int *)(param_3[0x13] + iVar6 * 4) + 0x68) = (short)uVar10;
      iVar6 = iVar6 + 1;
      uVar10 = uVar10 + 1;
    } while (iVar6 < (int)param_3[0x14]);
  }
  iVar11 = puVar12[0x10];
  piVar8 = puVar12 + 0xf;
  iVar6 = param_3[0x10] + iVar11;
  if ((int)(puVar12[0x11] & 0x3fffffff) < iVar6) {
    iVar9 = (puVar12[0x11] & 0x3fffffff) * 2;
    iVar7 = iVar6;
    if (iVar6 < iVar9) {
      iVar7 = iVar9;
    }
    Buffer_ReallocWithCopy(piVar8,iVar7,4);
  }
  iVar9 = 0;
  puVar12[0x10] = iVar6;
  if (0 < (int)param_3[0x10]) {
    do {
      if (*(int *)(param_3[0xf] + iVar9 * 4) != 0) {
        *(undefined4 *)(*piVar8 + iVar11 * 4) = *(undefined4 *)(param_3[0xf] + iVar9 * 4);
        *(undefined4 **)(*(int *)(*piVar8 + iVar11 * 4) + 0xc) = puVar12;
        iVar11 = iVar11 + 1;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)param_3[0x10]);
  }
  if ((int)(puVar12[0x11] & 0x3fffffff) < iVar11) {
    iVar6 = (puVar12[0x11] & 0x3fffffff) * 2;
    if (iVar6 <= iVar11) {
      iVar6 = iVar11;
    }
    Buffer_ReallocWithCopy(piVar8,iVar6,4);
  }
  iVar6 = 0;
  puVar12[0x10] = iVar11;
  if (0 < (int)param_3[0x14]) {
    do {
      iVar11 = *(int *)(param_3[0x13] + iVar6 * 4);
      piVar8 = *(int **)(iVar11 + 0x6c);
      uVar10 = (uint)*(ushort *)(iVar11 + 0x70);
      while (uVar10 = uVar10 - 1, -1 < (int)uVar10) {
        iVar11 = *piVar8;
        piVar8 = piVar8 + 0xc;
        *(undefined4 **)(iVar11 + 8) = puVar12;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)param_3[0x14]);
  }
  Stats_Accumulate(param_3);
  puVar12[7] = puVar12[7] + param_3[7];
  uVar1 = *(ushort *)(param_3 + 8);
  param_3[7] = 0;
  if ((*(byte *)(param_3 + 10) & 3) == 0) {
    piVar8 = (int *)(param_1 + 0x34);
  }
  else {
    piVar8 = (int *)(param_1 + 0x28);
  }
  uVar10 = (uint)uVar1;
  if ((int)uVar10 < piVar8[1] + -1) {
    *(undefined4 *)(*piVar8 + uVar10 * 4) = *(undefined4 *)(*piVar8 + -4 + piVar8[1] * 4);
    *(ushort *)(*(int *)(*piVar8 + uVar10 * 4) + 0x20) = uVar1;
  }
  piVar8[1] = piVar8[1] + -1;
  if (((*(byte *)((int)puVar12 + 0x27) & 3) == 0) && ((*(byte *)((int)param_3 + 0x27) & 3) == 0)) {
    bVar4 = 0;
  }
  else {
    bVar4 = 1;
  }
  *(byte *)((int)puVar12 + 0x27) =
       *(byte *)((int)puVar12 + 0x27) ^ (*(byte *)((int)puVar12 + 0x27) ^ bVar4) & 3;
  bVar4 = *(byte *)((int)puVar12 + 0x27);
  if (((bVar4 & 0x30) == 0) && ((*(byte *)((int)param_3 + 0x27) & 0x30) == 0)) {
    cVar5 = '\0';
  }
  else {
    cVar5 = '\x01';
  }
  *(byte *)((int)puVar12 + 0x27) = (cVar5 << 4 ^ bVar4) & 0x30 ^ bVar4;
  *(byte *)(puVar12 + 10) =
       *(byte *)(puVar12 + 10) ^ (cVar3 * '\x04' ^ *(byte *)(puVar12 + 10)) & 0xc;
  if ((*(short *)((int)param_3 + 0x22) != -1) && (*(short *)((int)puVar12 + 0x22) == -1)) {
    *(undefined2 *)((int)puVar12 + 0x22) = *(undefined2 *)(param_1 + 0x44);
    if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
      Buffer_GrowDoubleCopy((int *)(param_1 + 0x40),4);
    }
    *(undefined4 **)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44) * 4) = puVar12;
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
  }
  if (*(ushort *)((int)param_3 + 0x22) != 0xffff) {
    *(undefined4 *)(*(int *)(param_1 + 0x40) + (uint)*(ushort *)((int)param_3 + 0x22) * 4) = 0;
    *(undefined2 *)((int)param_3 + 0x22) = 0xffff;
  }
  (**(code **)*param_3)(1);
  if ((*(byte *)(puVar12 + 10) & 3) != 0) {
    uVar1 = *(ushort *)(puVar12 + 8);
    if ((uVar1 != 0) &&
       (iVar11 = **(int **)(param_1 + 0x28), *(int *)(iVar11 + 0x50) < (int)puVar12[0x14])) {
      *(undefined2 *)(puVar12 + 8) = 0;
      *(ushort *)(iVar11 + 0x20) = uVar1;
      **(undefined4 **)(param_1 + 0x28) = puVar12;
      *(int *)(*(int *)(param_1 + 0x28) + (uint)uVar1 * 4) = iVar11;
    }
  }
  piVar8 = (int *)(param_1 + 0x80);
  *piVar8 = *piVar8 + -1;
  if (((*piVar8 == 0) && (*(int *)(param_1 + 0x7c) != 0)) && (*(char *)(param_1 + 0x88) == '\0')) {
    Obj_ResetFieldAndFlush();
  }
  return puVar12;
}



// 00ace730  Pool_SortAndReleaseEntries

/* AI guess (low): Pool_SortAndReleaseEntries - Sorts entry list then releases entries with flags
   cleared
   AI name (med): Sorts entry list, releases entries with flags cleared */

void Pool_SortAndReleaseEntries(int param_1)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  if (1 < *(int *)(param_1 + 0x44)) {
    Sort_QuickWithCompare
              (*(undefined4 *)(param_1 + 0x40),0,*(int *)(param_1 + 0x44) + -1,&LAB_00acd280);
  }
  iVar2 = *(int *)(param_1 + 0x44);
  do {
    if (iVar2 == 0) {
      return;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x40) + -4 + *(int *)(param_1 + 0x44) * 4);
    iVar9 = -1;
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
    if (iVar2 != 0) {
      *(undefined2 *)(iVar2 + 0x22) = 0xffff;
      if ((*(byte *)(iVar2 + 0x27) & 0x30) != 0) {
        iVar7 = *(int *)(iVar2 + 0x40);
        piVar1 = (int *)(iVar2 + 0x3c);
        iVar4 = 0;
        if (0 < iVar7) {
          piVar8 = (int *)*piVar1;
          iVar5 = iVar4;
          do {
            if (*piVar8 == 0) {
              iVar4 = iVar5 + 1;
              iVar9 = iVar5;
              break;
            }
            iVar4 = iVar5 + 1;
            piVar8 = piVar8 + 1;
            iVar5 = iVar4;
          } while (iVar4 < iVar7);
        }
        if (iVar4 < iVar7) {
          do {
            iVar7 = *piVar1;
            if (*(int *)(iVar7 + iVar4 * 4) != 0) {
              *(undefined4 *)(iVar7 + iVar9 * 4) = *(undefined4 *)(iVar7 + iVar4 * 4);
              iVar9 = iVar9 + 1;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(iVar2 + 0x40));
        }
        if (iVar9 != -1) {
          uVar6 = *(uint *)(iVar2 + 0x44) & 0x3fffffff;
          if ((int)uVar6 < iVar9) {
            iVar7 = uVar6 * 2;
            if (iVar7 <= iVar9) {
              iVar7 = iVar9;
            }
            Buffer_ReallocWithCopy(piVar1,iVar7,4);
          }
          *(int *)(iVar2 + 0x40) = iVar9;
        }
        *(byte *)(iVar2 + 0x27) = *(byte *)(iVar2 + 0x27) & 0xcf;
      }
      bVar3 = *(byte *)(iVar2 + 0x28) >> 2 & 3;
      if (bVar3 != (*(byte *)(iVar2 + 0x28) & 3)) {
        if (bVar3 == 0) {
          Havok_InsertBodyIntoSlotList(param_1,iVar2);
        }
        else {
          Anim_MoveEntryToActive();
        }
      }
    }
    iVar2 = *(int *)(param_1 + 0x44);
  } while( true );
}



// 00ace830  Physics_BuildContactsArena

/* AI guess (low): Physics_BuildContacts - arena allocation and transform for contact data
   AI name (med): Arena allocation, vtable transform, contact list call */

void Physics_BuildContactsArena(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int aiStack_64 [2];
  float local_5c;
  undefined1 local_58 [4];
  int local_54;
  int local_50;
  int local_4c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;
  undefined1 local_30 [44];
  
  if (*(int *)(param_1 + 0x80) != 0) {
    local_58[0] = 3;
    local_54 = param_2;
    Thunk_ClassAppendTypedRecord(local_58);
    return;
  }
  iVar4 = *(int *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x80) = 1;
  if (iVar4 != 0) {
    uVar2 = *(uint *)(param_1 + 0x308);
    local_40 = 0;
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
    local_50 = 0;
    local_4c = 0;
    local_38 = uVar2 | 0x80000000;
    uVar2 = *(uint *)(param_1 + 0x308);
    local_48 = 0x80000000;
    local_40 = local_34;
    piVar3 = TlsGetValue(DAT_0195b754);
    local_44 = piVar3[8];
    uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
    uVar1 = local_44 + uVar5;
    if ((uint)piVar3[0xb] < uVar1) {
      local_44 = (**(code **)(*piVar3 + 0x14))(uVar5);
    }
    else {
      piVar3[8] = uVar1;
    }
    local_48 = uVar2 | 0x80000000;
    local_5c = *(float *)(*(int *)(param_1 + 0x68) + 4) * 0.5;
    local_50 = local_44;
    (**(code **)(**(int **)(param_2 + 0x10) + 0x18))
              (*(undefined4 *)(param_2 + 0x18),local_5c,local_30);
    aiStack_64[0] = param_2 + 0x24;
    (**(code **)(**(int **)(param_1 + 0x54) + 0x1c))(aiStack_64,&local_3c,1,&local_4c,&local_5c);
    if (0 < local_4c + local_3c) {
      Sort_MergeRangeRecords(&local_40,&local_50);
      Obj_DispatchEntriesVirtual(local_50,local_4c);
      if (*(int *)(param_1 + 0x6c) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x6c) + 8;
      }
      Collision_ProcessPairs(local_40,local_3c,iVar4);
    }
    iVar4 = local_44;
    piVar3 = TlsGetValue(DAT_0195b754);
    piVar3[8] = iVar4;
    if (iVar4 == piVar3[10]) {
      (**(code **)(*piVar3 + 0x18))(iVar4);
    }
    uVar1 = local_48;
    if (-1 < (int)local_48) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(local_50,uVar1 * 8,0x15);
    }
    iVar4 = local_34;
    piVar3 = TlsGetValue(DAT_0195b754);
    piVar3[8] = iVar4;
    if (iVar4 == piVar3[10]) {
      (**(code **)(*piVar3 + 0x18))(iVar4);
    }
    uVar1 = local_38;
    if (-1 < (int)local_38) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(local_40,uVar1 * 8,0x15);
    }
  }
  piVar3 = (int *)(param_1 + 0x80);
  *piVar3 = *piVar3 + -1;
  if (((*piVar3 == 0) && (*(int *)(param_1 + 0x7c) != 0)) && (*(char *)(param_1 + 0x88) == '\0')) {
    Obj_ResetFieldAndFlush();
  }
  return;
}



// 00aceab0  Collision_ProcessScratchPairs

/* AI guess (low): Audio_ProcessTlsBlock_00aceab0 - TLS scratch buffer processing with helper calls
   AI name (med): TLS scratch buffer, transform, Collision_ProcessPairs call */

void Collision_ProcessScratchPairs(int param_1,int param_2)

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
      Collision_ProcessPairs(fVar6,puVar7,iVar4);
    }
    piVar3 = TlsGetValue(DAT_0195b754);
    piVar3[8] = unaff_ESI;
    if (unaff_ESI == piVar3[10]) {
      (**(code **)(*piVar3 + 0x18))(unaff_ESI);
    }
    if (-1 < unaff_EDI) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(fVar6,unaff_EDI * 8,0x15);
    }
  }
  return;
}



// 00acebf0  Collision_ProcessScratchTransform

/* AI guess (low): Alloc_TlsScratchTransform - TLS scratch allocation then transform call
   AI name (med): TLS scratch allocation, transform, Collision_ProcessPairs call */

void Collision_ProcessScratchTransform(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int unaff_EBX;
  int unaff_ESI;
  undefined4 unaff_EDI;
  int iStack_44;
  int local_40;
  undefined4 local_3c;
  uint local_38;
  int local_34;
  undefined1 local_30 [44];
  
  uVar2 = *(uint *)(param_1 + 0x308);
  local_40 = 0;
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
  local_38 = uVar2 | 0x80000000;
  local_40 = local_34;
  (**(code **)(*param_2 + 0x14))(local_30);
  (**(code **)(**(int **)(param_1 + 0x54) + 8))(param_2 + 9,&local_34,&iStack_44);
  if (unaff_ESI != 0) {
    if (*(int *)(param_1 + 0x6c) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x6c) + 8;
    }
    Collision_ProcessPairs(unaff_EDI,unaff_ESI,iVar4);
  }
  piVar3 = TlsGetValue(DAT_0195b754);
  piVar3[8] = iStack_44;
  if (iStack_44 == piVar3[10]) {
    (**(code **)(*piVar3 + 0x18))(iStack_44);
  }
  if (-1 < unaff_EBX) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(unaff_EDI,unaff_EBX * 8,0x15);
  }
  return;
}



// 00aced10  Scratch_SerializeTemp

/* AI name (med): allocates TLS scratch, serializes, releases scratch */

void Scratch_SerializeTemp(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int unaff_EDI;
  undefined4 uVar6;
  undefined1 auStack_12 [18];
  
  if (*(int *)(param_2 + 0x10) != 0) {
    uVar6 = 1;
    (**(code **)(**(int **)(param_1 + 8) + 0x1c))(&param_2,1,param_1,1);
    iVar2 = *(int *)(param_1 + 0x308);
    piVar3 = TlsGetValue(DAT_0195b754);
    iVar4 = piVar3[8];
    uVar5 = iVar2 * 8 + 0x10U & 0xfffffff0;
    uVar1 = iVar4 + uVar5;
    if ((uint)piVar3[0xb] < uVar1) {
      iVar4 = (**(code **)(*piVar3 + 0x14))(uVar5);
    }
    else {
      piVar3[8] = uVar1;
    }
    (**(code **)(**(int **)(param_1 + 0x54) + 0x10))(unaff_EDI + 0x14,auStack_12 + -0xe);
    if (0 < unaff_EDI) {
      Obj_DispatchEntriesVirtual(uVar6,unaff_EDI);
    }
    piVar3 = TlsGetValue(DAT_0195b754);
    piVar3[8] = 0;
    if (piVar3[10] == 0) {
      (**(code **)(*piVar3 + 0x18))(0);
    }
    if (-1 < iVar4) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(uVar6,iVar4 * 8,0x15);
    }
  }
  return;
}



// 00acee30  Collision_ScratchVtbl10Call

/* AI guess (low): TlsStack_AllocCall - TLS stack allocation then virtual call
   AI name (med): TLS scratch allocation then vtable slot 0x10 call */

void Collision_ScratchVtbl10Call(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int unaff_EBX;
  undefined4 unaff_EBP;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  uVar2 = *(uint *)(param_1 + 0x308);
  local_10 = 0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar4 = TlsGetValue(DAT_0195b754);
  local_4 = piVar4[8];
  uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
  uVar1 = local_4 + uVar5;
  if ((uint)piVar4[0xb] < uVar1) {
    local_4 = (**(code **)(*piVar4 + 0x14))(uVar5);
  }
  else {
    piVar4[8] = uVar1;
  }
  local_8 = uVar2 | 0x80000000;
  local_10 = local_4;
  (**(code **)(**(int **)(param_1 + 0x54) + 0x10))(param_2 + 0x24,&local_10);
  if (unaff_EBX != 0) {
    Obj_DispatchEntriesVirtual(unaff_EBP,unaff_EBX);
  }
  iVar3 = local_c;
  piVar4 = TlsGetValue(DAT_0195b754);
  piVar4[8] = iVar3;
  if (iVar3 == piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(iVar3);
  }
  iVar3 = local_10;
  if (-1 < local_10) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(unaff_EBP,iVar3 * 8,0x15);
  }
  return;
}



// 00acef20  Registry_CollectMatchingNodes

/* AI guess (low): Registry_CollectMatchingNodes - Collects matching nodes into list, marks flags
   AI name (med): Collects matching nodes into list, marks flags */

void Registry_CollectMatchingNodes(int param_1,int param_2,int *param_3)

{
  short *psVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 *local_4c;
  int local_48;
  int local_44;
  undefined1 local_40 [64];
  
  iVar4 = param_2;
  local_4c = local_40;
  psVar1 = (short *)(param_2 + 0x1ec);
  iVar2 = *(int *)(param_2 + 0x90);
  local_48 = 0;
  local_44 = -0x7ffffff0;
  param_2 = 0;
  if (*psVar1 != 0) {
    do {
      piVar3 = *(int **)(*(int *)(iVar4 + 0x1e8) + param_2 * 4);
      (**(code **)(*piVar3 + 0xc))(&local_4c);
      iVar5 = 0;
      if (0 < local_48) {
        do {
          if ((*(char *)(*(int *)(local_4c + iVar5 * 4) + 0xa8) != '\a') &&
             (*(int *)(local_4c + iVar5 * 4) != iVar4)) goto LAB_00acf036;
          iVar5 = iVar5 + 1;
        } while (iVar5 < local_48);
      }
      if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
        Buffer_GrowDoubleCopy(param_3,4);
      }
      *(int **)(*param_3 + param_3[1] * 4) = piVar3;
      param_3[1] = param_3[1] + 1;
      if ((short)piVar3[1] != 0) {
        *(short *)((int)piVar3 + 6) = *(short *)((int)piVar3 + 6) + 1;
      }
      Obj_ClearSlotByPtr(piVar3);
      *(byte *)(iVar2 + 0x27) = *(byte *)(iVar2 + 0x27) & 0xdf | 0x10;
      if (*(short *)(iVar2 + 0x22) == -1) {
        *(undefined2 *)(iVar2 + 0x22) = *(undefined2 *)(param_1 + 0x44);
        if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
          Buffer_GrowDoubleCopy((int *)(param_1 + 0x40),4);
        }
        *(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44) * 4) = iVar2;
        *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      }
LAB_00acf036:
      param_2 = param_2 + 1;
    } while (param_2 < (int)(uint)*(ushort *)(iVar4 + 0x1ec));
  }
  iVar2 = local_44;
  if (-1 < local_44) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_4c,iVar2 * 4,0x15);
  }
  return;
}



// 00acf090  Phys_MergeNodesOrQueue

/* AI guess (low): Class_DispatchPairOp - calls one of two paths based on flag
   AI name (med): Merges node lists directly, or queues message 0x0C */

void Phys_MergeNodesOrQueue(int param_1,int param_2,int param_3)

{
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  if (*(int *)(param_1 + 0x80) == 0) {
    Graph_MergeNodeLists(param_1,*(undefined4 *)(param_2 + 0x90),*(undefined4 *)(param_3 + 0x90));
    return;
  }
  local_8 = param_2;
  local_c[0] = 0xc;
  local_4 = param_3;
  Thunk_ClassAppendTypedRecord(local_c);
  return;
}



// 00acf0f0  Phys_NotifyContactListeners

/* AI guess (low): Havok_UpdateContactListeners - loops bodies notifying contact listeners
   AI name (med): Loops bodies, notifies contact listeners via pair calls */

void Phys_NotifyContactListeners(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 *local_4c;
  int local_48;
  int local_44;
  undefined1 local_40 [64];
  
  local_4c = local_40;
  iVar1 = *(int *)(param_2 + 0x90);
  iVar5 = 0;
  local_48 = 0;
  local_44 = -0x7ffffff0;
  if (0 < param_3[1]) {
    do {
      piVar2 = *(int **)(*param_3 + iVar5 * 4);
      if (iVar1 == *(int *)(param_1 + 0x20)) {
        Vec_AppendPointerAndLink(piVar2);
        if (((short)piVar2[1] != 0) &&
           (*(short *)((int)piVar2 + 6) = *(short *)((int)piVar2 + 6) + -1,
           *(short *)((int)piVar2 + 6) == 0)) {
          (**(code **)*piVar2)(1);
        }
      }
      else {
        Vec_AppendPointerAndLink(piVar2);
        if (((short)piVar2[1] != 0) &&
           (*(short *)((int)piVar2 + 6) = *(short *)((int)piVar2 + 6) + -1,
           *(short *)((int)piVar2 + 6) == 0)) {
          (**(code **)*piVar2)(1);
        }
        local_48 = 0;
        (**(code **)(*piVar2 + 0xc))(&local_4c);
        iVar6 = 0;
        if (0 < local_48) {
          puVar4 = local_4c;
          do {
            iVar3 = *(int *)(puVar4 + iVar6 * 4);
            if ((((*(char *)(iVar3 + 0xa8) != '\a') && (iVar3 != param_2)) &&
                (*(char *)(iVar3 + 0xa8) != '\a')) &&
               ((*(char *)(param_2 + 0xa8) != '\a' &&
                (*(int *)(iVar3 + 0x90) != *(int *)(param_2 + 0x90))))) {
              Phys_MergeNodesOrQueue(*(undefined4 *)(iVar3 + 8),iVar3,param_2);
              puVar4 = local_4c;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < local_48);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_3[1]);
  }
  iVar1 = local_44;
  if (-1 < local_44) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_4c,iVar1 * 4,0x15);
  }
  return;
}



// 00acf250  FUN_00acf250

/* AI guess (low): Phys_SortContactsByAxis - Sorts pointer array using TLS scratch, truncated body
   AI guess (low): Phys_SortContactsByAxis - Pointer array sort via TLS scratch, body truncated
   AI guess (low): Phys_SortContactsByAxis - pointer array sort via TLS scratch, truncated */

void FUN_00acf250(int param_1,int param_2,int *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  undefined4 uVar6;
  char cVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  code *pcVar18;
  int *local_128;
  int *local_124;
  char *local_120;
  int *local_118;
  int *local_114;
  int *local_110;
  undefined4 *puStack_10c;
  uint uStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  int local_fc;
  char local_f5;
  int *local_f4;
  int *local_f0;
  int local_ec;
  int *local_e8 [2];
  int local_e0 [2];
  int *local_d8;
  int *local_d4;
  int local_d0;
  int local_cc [32];
  undefined1 *puStack_4c;
  int iStack_48;
  int iStack_44;
  undefined1 auStack_40 [64];
  
  iVar10 = *(int *)(param_1 + 0x50);
  piVar8 = TlsGetValue(DAT_0195b754);
  local_e0[0] = piVar8[8];
  uVar15 = iVar10 * 4 + 0x10U & 0xfffffff0;
  uVar16 = local_e0[0] + uVar15;
  if ((uint)piVar8[0xb] < uVar16) {
    local_e0[0] = (**(code **)(*piVar8 + 0x14))(uVar15);
  }
  else {
    piVar8[8] = uVar16;
  }
  Hash_InitSlots(local_e0,*(undefined4 *)(param_1 + 0x50));
  Collide_CheckPairsAny(&local_f5,local_e8);
  iVar10 = local_e0[0];
  if (local_f5 != '\0') {
    *(byte *)(param_1 + 0x27) = *(byte *)(param_1 + 0x27) & 0xf3;
    piVar8 = TlsGetValue(DAT_0195b754);
    piVar8[8] = iVar10;
    if (iVar10 == piVar8[10]) {
      (**(code **)(*piVar8 + 0x18))(iVar10);
      return;
    }
    return;
  }
  local_d8 = local_cc;
  local_d4 = (int *)0x0;
  local_d0 = -0x7fffffe0;
  UnionFind_CompactRoots(&local_d8);
  piVar8 = local_d4;
  piVar9 = TlsGetValue(DAT_0195b754);
  local_120 = (char *)piVar9[8];
  uVar16 = (int)piVar8 + 0x11U & 0xfffffff0;
  if ((char *)piVar9[0xb] < local_120 + uVar16) {
    local_120 = (char *)(**(code **)(*piVar9 + 0x14))(uVar16);
  }
  else {
    piVar9[8] = (int)(local_120 + uVar16);
  }
  piVar8 = local_d4;
  if ((*(byte *)(param_1 + 0x27) & 0xc) == 0) {
    if (*(int *)(param_2 + 0xa0) != 0) {
      piVar9 = TlsGetValue(DAT_0195b754);
      local_128 = (int *)piVar9[8];
      uVar16 = (int)piVar8 * 4 + 0x10U & 0xfffffff0;
      if ((uint)piVar9[0xb] < (int)local_128 + uVar16) {
        local_128 = (int *)(**(code **)(*piVar9 + 0x14))(uVar16);
      }
      else {
        piVar9[8] = (int)local_128 + uVar16;
      }
      piVar9 = TlsGetValue(DAT_0195b754);
      local_110 = (int *)piVar9[8];
      if ((uint)piVar9[0xb] < (int)local_110 + uVar16) {
        local_110 = (int *)(**(code **)(*piVar9 + 0x14))(uVar16);
      }
      else {
        piVar9[8] = (int)local_110 + uVar16;
      }
      iVar10 = 0;
      if (0 < (int)piVar8) {
        do {
          local_110[iVar10] = 0;
          local_128[iVar10] = 0;
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)piVar8);
      }
      if (*(char *)(param_2 + 0xcd) == '\0') {
        iVar10 = 0;
        if (0 < *(int *)(param_1 + 0x50)) {
          do {
            iVar14 = *(int *)(*(int *)(param_1 + 0x4c) + iVar10 * 4);
            iVar17 = *(int *)(*local_e8[0] + iVar10 * 4);
            local_110[iVar17] = 1;
            uVar16 = (uint)*(ushort *)(iVar14 + 0x70);
            if (uVar16 == 0) {
              uVar16 = 1;
            }
            local_128[iVar17] = local_128[iVar17] + uVar16;
            iVar10 = iVar10 + 1;
          } while (iVar10 < *(int *)(param_1 + 0x50));
        }
      }
      else {
        iVar10 = 0;
        if (0 < *(int *)(param_1 + 0x50)) {
          do {
            iVar14 = *(int *)(*(int *)(param_1 + 0x4c) + iVar10 * 4);
            iVar17 = *(int *)(*local_e8[0] + iVar10 * 4);
            uVar16 = (uint)*(ushort *)(iVar14 + 0xac);
            if ((uint)*(byte *)(param_2 + 0x2de) == (int)uVar16 >> 0xe) {
              uVar16 = (int)uVar16 >> 7;
            }
            uVar15 = (uint)*(ushort *)(iVar14 + 0xaa);
            if ((uint)*(byte *)(param_2 + 0x2dd) == (int)uVar15 >> 0xe) {
              uVar15 = (int)uVar15 >> 7;
            }
            uVar11 = uVar16 & 0x7f;
            if ((uVar16 & 0x7f) < (uVar15 & 0x7f)) {
              uVar11 = uVar15 & 0x7f;
            }
            if (uVar11 < 6) {
              local_110[iVar17] = 1;
            }
            uVar16 = (uint)*(ushort *)(iVar14 + 0x70);
            if (uVar16 == 0) {
              uVar16 = 1;
            }
            local_128[iVar17] = local_128[iVar17] + uVar16;
            iVar10 = iVar10 + 1;
          } while (iVar10 < *(int *)(param_1 + 0x50));
        }
      }
      iVar10 = 0;
      if (0 < (int)piVar8) {
        do {
          if (local_110[iVar10] == 0) {
            local_128[iVar10] = -1;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)piVar8);
      }
      iVar10 = 0;
      if (0 < (int)piVar8) {
        local_fc = 1;
        local_114 = piVar8;
        local_f4 = local_128;
        iVar14 = iVar10;
        local_118 = local_110;
        do {
          iVar17 = *local_f4;
          iVar10 = iVar14;
          if (iVar17 != -2) {
            local_120[iVar14] = '\0';
            iVar10 = iVar14 + 1;
            *local_118 = iVar14;
            if ((-1 < iVar17) && (local_ec = local_fc, local_fc < (int)piVar8)) {
              piVar9 = local_f4;
              do {
                piVar9 = piVar9 + 1;
                if (*(int *)(param_2 + 0xa0) <= iVar17 + 10) break;
                if (-1 < *piVar9) {
                  iVar12 = *piVar9 + iVar17;
                  if (iVar12 < *(int *)(param_2 + 0xa0)) {
                    local_120[iVar14] = '\x01';
                    *(int *)(((int)local_110 - (int)local_128) + (int)piVar9) = iVar14;
                    *piVar9 = -2;
                    iVar17 = iVar12;
                  }
                }
                local_ec = local_ec + 1;
              } while (local_ec < (int)piVar8);
            }
          }
          local_118 = local_118 + 1;
          local_f4 = local_f4 + 1;
          local_fc = local_fc + 1;
          local_114 = (int *)((int)local_114 + -1);
          iVar14 = iVar10;
        } while (local_114 != (int *)0x0);
      }
      local_f0 = local_110;
      Vec_ScatterPermuteSum(&local_110,iVar10,&local_d8);
      piVar8 = local_110;
      piVar9 = TlsGetValue(DAT_0195b754);
      piVar9[8] = (int)piVar8;
      if (piVar8 == (int *)piVar9[10]) {
        (**(code **)(*piVar9 + 0x18))(piVar8);
      }
      piVar8 = TlsGetValue(DAT_0195b754);
      piVar8[8] = (int)local_128;
      if (local_128 == (int *)piVar8[10]) {
        (**(code **)(*piVar8 + 0x18))(local_128);
      }
    }
LAB_00acf869:
    iVar10 = Alloc_CustomVtable(&local_d8);
    piVar8 = local_d4;
    cVar7 = *local_120;
    *local_120 = local_120[iVar10];
    local_120[iVar10] = cVar7;
    pcVar18 = TlsGetValue_exref;
    iVar10 = *local_d8;
    iVar14 = *(int *)(param_1 + 0x50);
    local_f4 = local_d4;
    if (local_d4 == (int *)0x1) {
      piVar8 = TlsGetValue(DAT_0195b754);
      pcVar2 = (char *)piVar8[10];
      piVar8[8] = (int)local_120;
      goto joined_r0x00acf8b9;
    }
    piVar9 = TlsGetValue(DAT_0195b754);
    local_124 = (int *)piVar9[8];
    uVar15 = (int)piVar8 * 4 + 0x10U & 0xfffffff0;
    uVar16 = (int)local_124 + uVar15;
    if ((uint)piVar9[0xb] < uVar16) {
      local_124 = (int *)(**(code **)(*piVar9 + 0x14))(uVar15);
    }
    else {
      piVar9[8] = uVar16;
    }
    iVar17 = 1;
    *(byte *)(param_1 + 0x27) =
         *(byte *)(param_1 + 0x27) ^
         ((*local_120 != '\0') * '\x04' ^ *(byte *)(param_1 + 0x27)) & 0xc;
    *local_124 = param_1;
    if (1 < (int)piVar8) {
      do {
        TlsGetValue(DAT_0195b754);
        iVar12 = Alloc_FreeSized(0x70,0x30);
        *(undefined2 *)(iVar12 + 4) = 0x70;
        iVar12 = hkSimulationIsland::ctor_dtor(param_2);
        *(byte *)(iVar12 + 0x28) = *(byte *)(iVar12 + 0x28) & 0xf5 | 5;
        *(byte *)(iVar12 + 0x27) =
             *(byte *)(iVar12 + 0x27) ^
             ((local_120[iVar17] != '\0') * '\x04' ^ *(byte *)(iVar12 + 0x27)) & 0xc;
        *(short *)(iVar12 + 0x20) = (short)param_3[1];
        if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
          Buffer_GrowDoubleCopy(param_3,4);
        }
        *(int *)(*param_3 + param_3[1] * 4) = iVar12;
        param_3[1] = param_3[1] + 1;
        local_124[iVar17] = iVar12;
        if ((int)(*(uint *)(iVar12 + 0x54) & 0x3fffffff) < local_d8[iVar17]) {
          Buffer_ReallocWithCopy(iVar12 + 0x4c,local_d8[iVar17],4);
        }
        iVar17 = iVar17 + 1;
      } while (iVar17 < (int)local_f4);
    }
    iVar17 = *(int *)(param_1 + 0x4c);
    iVar12 = *(int *)(param_1 + 0x50);
    puVar1 = (undefined4 *)(param_1 + 0x4c);
    local_ec = iVar12;
    if (param_4 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    else {
      uVar6 = *puVar1;
      *puVar1 = *param_4;
      *param_4 = uVar6;
      uVar6 = *(undefined4 *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x50) = param_4[1];
      param_4[1] = uVar6;
      uVar6 = *(undefined4 *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x54) = param_4[2];
      param_4[2] = uVar6;
      *(undefined4 *)(param_1 + 0x50) = 0;
      if ((int)(*(uint *)(param_1 + 0x54) & 0x3fffffff) < *local_d8) {
        Buffer_ReallocWithCopy(puVar1,*local_d8,4);
      }
    }
    local_fc = 0;
    if (0 < iVar12) {
      do {
        iVar13 = local_124[*(int *)(local_e0[0] + local_fc * 4)];
        local_f0 = *(int **)(iVar17 + local_fc * 4);
        *(int *)((int)local_f0 + 0x90) = iVar13;
        *(undefined2 *)((int)local_f0 + 0x68) = *(undefined2 *)(iVar13 + 0x50);
        *(int **)(*(int *)(iVar13 + 0x4c) + *(int *)(iVar13 + 0x50) * 4) = local_f0;
        *(int *)(iVar13 + 0x50) = *(int *)(iVar13 + 0x50) + 1;
        if (param_1 != iVar13) {
          piVar8 = *(int **)((int)local_f0 + 0x6c);
          local_114 = (int *)0x0;
          if (*(short *)((int)local_f0 + 0x70) != 0) {
            do {
              local_110 = *(int **)(param_1 + 8);
              uVar3 = *(ushort *)(piVar8 + 5);
              puStack_10c = (undefined4 *)(uint)uVar3;
              uVar4 = *(ushort *)((int)piVar8 + 0x16);
              uStack_108 = (uint)uVar4;
              uVar5 = *(ushort *)(piVar8 + 6);
              uStack_104 = (uint)uVar5;
              *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
              iVar12 = *piVar8;
              if (*(int *)(iVar12 + 0x28) != 0) {
                *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - (int)puStack_10c;
                *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - uStack_108;
                *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - uStack_104;
                iVar12 = *(int *)(iVar12 + 0x28);
                *(short *)(iVar12 + 0x16) = *(short *)(iVar12 + 0x16) - uVar4;
                *(short *)(iVar12 + 0x18) = *(short *)(iVar12 + 0x18) - uVar5;
                *(short *)(iVar12 + 0x14) = *(short *)(iVar12 + 0x14) - uVar3;
              }
              *(int *)(iVar13 + 0x1c) = *(int *)(iVar13 + 0x1c) + 1;
              *(int *)(*piVar8 + 8) = iVar13;
              Stats_AccumulateBounds(*piVar8,&local_110);
              local_114 = (int *)((int)local_114 + 1);
              piVar8 = piVar8 + 0xc;
            } while ((int)local_114 < (int)(uint)*(ushort *)((int)local_f0 + 0x70));
            iVar12 = local_ec;
          }
        }
        local_fc = local_fc + 1;
      } while (local_fc < iVar12);
    }
    local_f0 = *(int **)(param_2 + 0x20);
    iVar17 = *(int *)(param_1 + 0x40);
    iVar12 = *(int *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x40) = 0;
    local_114 = (int *)0x0;
    local_fc = iVar17;
    if (0 < iVar17) {
      do {
        piVar8 = *(int **)(iVar12 + (int)local_114 * 4);
        if (piVar8 != (int *)0x0) {
          puStack_4c = auStack_40;
          piVar9 = (int *)0x0;
          iStack_48 = 0;
          iStack_44 = -0x7ffffff0;
          (**(code **)(*piVar8 + 0xc))(&puStack_4c);
          iVar17 = iStack_44;
          iVar13 = 0;
          if (0 < iStack_48) {
            do {
              piVar9 = *(int **)(*(int *)(puStack_4c + iVar13 * 4) + 0x90);
              if (piVar9 != local_f0) break;
              iVar13 = iVar13 + 1;
            } while (iVar13 < iStack_48);
          }
          if (-1 < iStack_44) {
            TlsGetValue(DAT_0195b754);
            Pool_FreeBlock(puStack_4c,iVar17 * 4,0x15);
          }
          piVar8[3] = (int)piVar9;
          if (piVar9[0x10] == (piVar9[0x11] & 0x3fffffffU)) {
            Buffer_GrowDoubleCopy(piVar9 + 0xf,4);
          }
          *(int **)(piVar9[0xf] + piVar9[0x10] * 4) = piVar8;
          piVar9[0x10] = piVar9[0x10] + 1;
          iVar17 = local_fc;
        }
        local_114 = (int *)((int)local_114 + 1);
      } while ((int)local_114 < iVar17);
    }
    if ((iVar14 - iVar10) * 8 < iVar14) {
      local_128 = (int *)0x0;
      if (0 < *(int *)(param_1 + 100)) {
        do {
          uVar15 = *(uint *)(*(int *)(param_1 + 0x60) + (int)local_128 * 4);
          iVar10 = Lookup_ValueOrDefault200(local_128);
          uVar16 = uVar15;
          if (uVar15 < iVar10 + uVar15) {
            do {
              iVar10 = *(int *)(*(char *)(*(int *)(uVar16 + 0x14) + 0x10) + 0x90 +
                               *(int *)(uVar16 + 0x14));
              if (*(short *)(iVar10 + 0x20) == -1) {
                iVar10 = *(int *)(*(char *)(*(int *)(uVar16 + 0x18) + 0x10) + 0x90 +
                                 *(int *)(uVar16 + 0x18));
              }
              if (iVar10 == param_1) {
                uVar16 = uVar16 + *(byte *)(uVar16 + 3);
              }
              else {
                iVar14 = uVar16 - uVar15;
                Obj_AllocAndLinkRecord(iVar10 + 0x5c,uVar16);
                Pool_PopRecord128(param_1 + 0x5c,uVar16);
                if (*(int *)(param_1 + 100) <= (int)local_128) break;
                uVar15 = *(uint *)(*(int *)(param_1 + 0x60) + (int)local_128 * 4);
                uVar16 = iVar14 + uVar15;
              }
              iVar10 = Lookup_ValueOrDefault200(local_128);
            } while (uVar16 < iVar10 + uVar15);
          }
          local_128 = (int *)((int)local_128 + 1);
        } while ((int)local_128 < *(int *)(param_1 + 100));
      }
    }
    else {
      puStack_10c = &uStack_100;
      uStack_108 = 0;
      uStack_104 = 0x80000001;
      local_110 = (int *)0x200;
      if (*(int *)(param_1 + 100) == 1) {
        uStack_100 = **(undefined4 **)(param_1 + 0x60);
        iVar10 = 1;
        *(undefined4 *)(param_1 + 100) = 0;
LAB_00acfdb6:
        uStack_108 = iVar10;
      }
      else if (1 < *(int *)(param_1 + 100)) {
        Buffer_ReallocWithCopy(&puStack_10c,2,4);
        puVar1 = *(undefined4 **)(param_1 + 0x60);
        iVar10 = *(int *)(param_1 + 100);
        *(undefined4 **)(param_1 + 0x60) = puStack_10c;
        uVar16 = *(uint *)(param_1 + 0x68);
        *(uint *)(param_1 + 100) = uStack_108;
        *(uint *)(param_1 + 0x68) = uStack_104;
        puStack_10c = puVar1;
        uStack_104 = uVar16;
        goto LAB_00acfdb6;
      }
      piVar8 = *(int **)(param_1 + 0x5c);
      *(int **)(param_1 + 0x5c) = local_110;
      iVar10 = 0;
      local_110 = piVar8;
      if (0 < (int)uStack_108) {
        do {
          uVar16 = puStack_10c[iVar10];
          iVar10 = iVar10 + 1;
          piVar8 = local_110;
          if (iVar10 != uStack_108) {
            piVar8 = (int *)0x200;
          }
          for (uVar15 = uVar16; uVar15 < (int)piVar8 + uVar16;
              uVar15 = uVar15 + *(byte *)(uVar15 + 3)) {
            iVar14 = *(int *)(*(char *)(*(int *)(uVar15 + 0x14) + 0x10) + 0x90 +
                             *(int *)(uVar15 + 0x14));
            if (*(short *)(iVar14 + 0x20) == -1) {
              iVar14 = *(int *)(*(char *)(*(int *)(uVar15 + 0x18) + 0x10) + 0x90 +
                               *(int *)(uVar15 + 0x18));
            }
            Obj_AllocAndLinkRecord(iVar14 + 0x5c,uVar15);
          }
          TlsGetValue(DAT_0195b754);
          Pool_FreeBlock(uVar16,0x200,0x25);
        } while (iVar10 < (int)uStack_108);
      }
      uVar16 = uStack_104;
      uStack_108 = 0;
      if (-1 < (int)uStack_104) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(puStack_10c,uVar16 * 4,0x15);
      }
    }
    if ((-1 < (int)*(uint *)(param_1 + 0x68)) &&
       ((iVar10 = *(int *)(param_1 + 100) + 4, iVar10 < 1 ||
        (iVar10 * 2 < (int)(*(uint *)(param_1 + 0x68) & 0x3fffffff))))) {
      Tls_GetSlotChecked(param_1 + 0x60,4,param_1 + 0x6c,1);
    }
    iVar10 = 1;
    if (1 < (int)local_f4) {
      do {
        piVar8 = local_124 + iVar10;
        cVar7 = (char)iVar10;
        iVar10 = iVar10 + 1;
        *(char *)(*piVar8 + 0x24) = *(char *)(param_1 + 0x24) + cVar7;
      } while (iVar10 < (int)local_f4);
    }
    pcVar18 = TlsGetValue_exref;
    piVar8 = TlsGetValue(DAT_0195b754);
    piVar8[8] = (int)local_124;
    if (local_124 == (int *)piVar8[10]) {
      (**(code **)(*piVar8 + 0x18))(local_124);
    }
  }
  else {
    if (*(char *)(param_2 + 0xcd) == '\0') {
      piVar8 = TlsGetValue(DAT_0195b754);
      piVar8[8] = (int)local_120;
      if (local_120 == (char *)piVar8[10]) {
        (**(code **)(*piVar8 + 0x18))(local_120);
      }
      iVar10 = local_d0;
      if (-1 < local_d0) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(local_d8,iVar10 * 4,0x15);
      }
      iVar10 = local_e0[0];
      piVar8 = TlsGetValue(DAT_0195b754);
      piVar8[8] = iVar10;
      if (iVar10 == piVar8[10]) {
        (**(code **)(*piVar8 + 0x18))(iVar10);
        return;
      }
      return;
    }
    piVar9 = TlsGetValue(DAT_0195b754);
    local_110 = (int *)piVar9[8];
    uVar15 = (int)piVar8 * 4 + 0x10U & 0xfffffff0;
    uVar16 = (int)local_110 + uVar15;
    if ((uint)piVar9[0xb] < uVar16) {
      local_110 = (int *)(**(code **)(*piVar9 + 0x14))(uVar15);
    }
    else {
      piVar9[8] = uVar16;
    }
    iVar10 = 0;
    if (0 < (int)piVar8) {
      do {
        local_110[iVar10] = 0;
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)piVar8);
    }
    iVar10 = 0;
    if (0 < *(int *)(param_1 + 0x50)) {
      do {
        iVar14 = *(int *)(*(int *)(param_1 + 0x4c) + iVar10 * 4);
        uVar16 = (uint)*(ushort *)(iVar14 + 0xac);
        if ((uint)*(byte *)(param_2 + 0x2de) == (int)uVar16 >> 0xe) {
          uVar16 = (int)uVar16 >> 7;
        }
        uVar15 = (uint)*(ushort *)(iVar14 + 0xaa);
        if ((uint)*(byte *)(param_2 + 0x2dd) == (int)uVar15 >> 0xe) {
          uVar15 = (int)uVar15 >> 7;
        }
        uVar11 = uVar16 & 0x7f;
        if ((uVar16 & 0x7f) < (uVar15 & 0x7f)) {
          uVar11 = uVar15 & 0x7f;
        }
        if (uVar11 < 6) {
          local_110[*(int *)(*local_e8[0] + iVar10 * 4)] = 1;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < *(int *)(param_1 + 0x50));
    }
    iVar14 = 1;
    *local_120 = '\x01';
    iVar10 = 0;
    if (0 < (int)piVar8) {
      do {
        if (local_110[iVar10] == 0) {
          local_110[iVar10] = iVar14;
          local_120[iVar14] = '\0';
          iVar14 = iVar14 + 1;
        }
        else {
          local_110[iVar10] = 0;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)piVar8);
    }
    if ((int)piVar8 < iVar14) {
      *local_120 = '\0';
    }
    else {
      Vec_ScatterPermuteSum(&local_110,iVar14,&local_d8);
    }
    piVar8 = local_110;
    piVar9 = TlsGetValue(DAT_0195b754);
    piVar9[8] = (int)piVar8;
    if (piVar8 == (int *)piVar9[10]) {
      (**(code **)(*piVar9 + 0x18))(piVar8);
    }
    if (local_d4 != (int *)0x1) goto LAB_00acf869;
    pcVar18 = TlsGetValue_exref;
  }
  piVar8 = (int *)(*pcVar18)(DAT_0195b754);
  pcVar2 = (char *)piVar8[10];
  piVar8[8] = (int)local_120;
joined_r0x00acf8b9:
  if (local_120 == pcVar2) {
    (**(code **)(*piVar8 + 0x18))(local_120);
  }
  iVar10 = local_d0;
  if (-1 < local_d0) {
    (*pcVar18)(DAT_0195b754);
    Pool_FreeBlock(local_d8,iVar10 * 4,0x15);
  }
  iVar10 = local_e0[0];
  piVar8 = (int *)(*pcVar18)(DAT_0195b754);
  piVar8[8] = iVar10;
  if (iVar10 == piVar8[10]) {
    (**(code **)(*piVar8 + 0x18))(iVar10);
  }
  return;
}



// 00acff90  Phys_PropagateFlagsToChildren

/* AI name (med): Propagates flag bits and pointers to child entries */

void Phys_PropagateFlagsToChildren(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  char local_4;
  
  bVar5 = *(byte *)(param_2 + 0x28) & 3;
  if (bVar5 == 0) {
    piVar8 = (int *)(param_1 + 0x34);
  }
  else {
    piVar8 = (int *)(param_1 + 0x28);
  }
  *(byte *)(param_2 + 0x27) = *(byte *)(param_2 + 0x27) & 0xfc;
  iVar3 = piVar8[1];
  FUN_00acf250(param_2,param_1,piVar8,0);
  bVar1 = *(byte *)(param_2 + 0x28);
  if (iVar3 < piVar8[1]) {
    iVar7 = iVar3;
    do {
      iVar4 = *(int *)(*piVar8 + iVar7 * 4);
      bVar2 = *(byte *)(iVar4 + 0x28);
      *(byte *)(iVar4 + 0x28) = bVar2 & 0xf0 | bVar5 * '\x04' | bVar5;
      if (((bVar5 != 0) && ((bVar1 >> 2 & 3) == 0)) &&
         (*(byte *)(iVar4 + 0x28) = bVar2 & 0xf0 | bVar5, *(short *)(iVar4 + 0x22) == -1)) {
        *(undefined2 *)(iVar4 + 0x22) = *(undefined2 *)(param_1 + 0x44);
        if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
          Buffer_GrowDoubleCopy((int *)(param_1 + 0x40),4);
        }
        *(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44) * 4) = iVar4;
        *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      }
      local_4 = (char)iVar3;
      cVar6 = (char)iVar7;
      iVar7 = iVar7 + 1;
      *(char *)(iVar4 + 0x24) = (*(char *)(param_2 + 0x24) - local_4) + cVar6;
    } while (iVar7 < piVar8[1]);
  }
  return;
}



// 00ad0090  Havok::hk_00ad0090

void Havok::hk_00ad0090(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0xc0) != '\0') {
    iVar1 = *(int *)(param_1 + 0x2c);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x28) + iVar1 * 4);
      if ((*(byte *)(iVar2 + 0x27) & 3) != 0) {
        Phys_PropagateFlagsToChildren(param_1,iVar2);
      }
    }
  }
  return;
}



// 00ad00d0  Physics_UpdateMotionStep

/* AI name (med): Havok motion update with hkMaxSizeMotion helpers */

void Physics_UpdateMotionStep(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char local_ad;
  undefined4 local_ac;
  undefined1 *local_a8;
  undefined4 local_a4;
  int local_a0;
  undefined1 local_9c [4];
  undefined1 *local_98;
  int local_94;
  int local_90;
  undefined1 local_8c [64];
  undefined1 *local_4c;
  undefined4 local_48;
  int local_44;
  undefined1 local_40 [64];
  
  uVar6 = param_2;
  uVar8 = (uint)*(byte *)(param_1 + 0xa8);
  if (uVar8 != param_2) {
    if ((param_2 == 7) || (local_ad = '\x01', param_2 == 6)) {
      local_ad = '\0';
    }
    if ((uVar8 == 7) || (uVar8 == 6)) {
      cVar7 = '\0';
    }
    else {
      cVar7 = '\x01';
    }
    if (((local_ad == '\0') || (cVar7 != '\0')) || (*(int *)(param_1 + 0x1c0) != 0)) {
      Refcount_IncrementIfFlagged();
      iVar2 = *(int *)(param_1 + 8);
      if ((iVar2 == 0) || ((uVar8 == 7) == (uVar6 == 7))) {
        hkMaxSizeMotion::ctor_dtor(param_1,uVar6,local_ad,cVar7,iVar2);
        if (iVar2 != 0) {
          Physics_UpdateEntityFilter(param_1,param_4,1);
        }
      }
      else {
        local_98 = local_8c;
        *(undefined1 *)(iVar2 + 0x89) = 0;
        local_94 = 0;
        local_4c = local_40;
        local_48 = 0;
        local_a4 = 0;
        *(undefined1 *)(iVar2 + 0x88) = 1;
        local_90 = -0x7ffffff0;
        local_44 = -0x7ffffff0;
        local_a8 = local_9c;
        local_a0 = -0x7fffffff;
        local_ac = 0x200;
        Phys_CollectBroadPhaseRemovals(param_1,&local_98);
        if (uVar6 == 7) {
          Registry_CollectMatchingNodes(iVar2,param_1,&local_4c);
        }
        else {
          Collect_MatchingEntries(iVar2,param_1,&local_4c);
        }
        Tree_DispatchMatchType7(*(int *)(param_1 + 0x90) + 0x5c,param_1,&local_ac,uVar6);
        if ((uVar8 != 7) && (iVar9 = *(int *)(param_1 + 0x90), 2 < *(int *)(iVar9 + 0x50))) {
          *(byte *)(iVar9 + 0x27) = *(byte *)(iVar9 + 0x27) & 0xfd | 1;
        }
        Obj_DetachAndRelease(iVar2,param_1);
        hkMaxSizeMotion::ctor_dtor(param_1,uVar6,local_ad,cVar7,iVar2);
        Island_AddBodyOrCreate(iVar2,param_1,param_3);
        Phys_NotifyContactListeners(iVar2,param_1,&local_4c);
        iVar9 = 0;
        *(undefined1 *)(iVar2 + 0x89) = 1;
        if (0 < local_94) {
          do {
            puVar3 = *(undefined4 **)(local_98 + iVar9 * 4);
            *(int *)(iVar2 + 0x80) = *(int *)(iVar2 + 0x80) + 1;
            Render_BuildDrawListEntry(iVar2,puVar3);
            piVar1 = (int *)(iVar2 + 0x80);
            *piVar1 = *piVar1 + -1;
            if (((*piVar1 == 0) && (*(int *)(iVar2 + 0x7c) != 0)) &&
               (*(char *)(iVar2 + 0x88) == '\0')) {
              Obj_ResetFieldAndFlush();
            }
            if ((*(short *)(puVar3 + 1) != 0) &&
               (*(short *)((int)puVar3 + 6) = *(short *)((int)puVar3 + 6) + -1,
               *(short *)((int)puVar3 + 6) == 0)) {
              (**(code **)*puVar3)(1);
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < local_94);
          uVar6 = param_2;
        }
        iVar9 = param_1;
        iVar5 = param_1;
        if (uVar6 != 7) {
          piVar1 = (int *)(param_1 + 0x34);
          iVar10 = 0;
          if (0 < *(int *)(param_1 + 0x38)) {
            do {
              iVar4 = *(int *)(*piVar1 + 4 + iVar10 * 8);
              iVar4 = *(char *)(iVar4 + 0x10) + iVar4;
              if (((*(char *)(iVar5 + 0xa8) != '\a') && (*(char *)(iVar4 + 0xa8) != '\a')) &&
                 (*(int *)(iVar5 + 0x90) != *(int *)(iVar4 + 0x90))) {
                Phys_MergeNodesOrQueue(*(undefined4 *)(iVar5 + 8),iVar5,iVar4);
                iVar5 = param_1;
              }
              iVar10 = iVar10 + 1;
            } while (iVar10 < *(int *)(iVar9 + 0x38));
          }
          uVar6 = param_2;
        }
        Buf_DrainIntoBlocks(*(int *)(iVar5 + 0x90) + 0x5c,&local_ac);
        if (uVar6 == 7) {
          uVar6 = param_1 + 0xb0;
          Math_QuatIntegrateNormalize(*(undefined4 *)(iVar2 + 400),uVar6);
          *(int *)(iVar2 + 0x80) = *(int *)(iVar2 + 0x80) + 1;
          (**(code **)(**(int **)(iVar2 + 8) + 0x1c))(&param_1,1,iVar2,uVar6 & 0xffffff00);
          Phys_BroadPhaseSetupTemps(&param_1,1,iVar2);
          Scene_NotifyChildren(*(undefined4 *)(param_1 + 8),param_1);
          *(int *)(iVar2 + 0x80) = *(int *)(iVar2 + 0x80) + -1;
        }
        Physics_UpdateEntityFilter(param_1,param_4,1);
        *(undefined1 *)(iVar2 + 0x88) = 0;
        if ((*(int *)(iVar2 + 0x80) == 0) && (*(int *)(iVar2 + 0x7c) != 0)) {
          Obj_ResetFieldAndFlush();
        }
        iVar2 = local_a0;
        if (-1 < local_a0) {
          TlsGetValue(DAT_0195b754);
          Pool_FreeBlock(local_a8,iVar2 * 4,0x15);
        }
        iVar2 = local_44;
        if (-1 < local_44) {
          TlsGetValue(DAT_0195b754);
          Pool_FreeBlock(local_4c,iVar2 * 4,0x15);
        }
        iVar2 = local_90;
        if (-1 < local_90) {
          TlsGetValue(DAT_0195b754);
          Pool_FreeBlock(local_98,iVar2 * 4,0x15);
          Obj_DecrementRefAndRelease();
          return;
        }
      }
      Obj_DecrementRefAndRelease();
      return;
    }
  }
  return;
}



// 00ad07d0  Lookup_ValueOrDefault200

/* AI guess (low): Lookup_ValueOrErrorCode - Returns stored value if index matches, else 0x200
   AI name (med): Returns stored value if index matches, else 0x200 */

undefined4 Lookup_ValueOrDefault200(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 + 1 == in_ECX[2]) {
    return *in_ECX;
  }
  return 0x200;
}



// 00ad0b20  Stats_AccumulateBounds

/* AI guess (low): Stats_AccumulateBounds - Accumulates min, max and sum values into stats record
   AI name (med): Accumulates min, max and sum values into stats record */

void Stats_AccumulateBounds(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar3 = *param_2;
    if (*param_2 < *(int *)(in_ECX + 8)) {
      iVar3 = *(int *)(in_ECX + 8);
    }
    *(int *)(in_ECX + 8) = iVar3;
    if (iVar3 <= param_2[1]) {
      iVar3 = param_2[1];
    }
    *(int *)(in_ECX + 8) = iVar3;
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + param_2[1];
    *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + param_2[2];
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2[3];
    iVar3 = *(int *)(param_1 + 0x28);
    iVar1 = param_2[3];
    iVar2 = param_2[1];
    *(short *)(iVar3 + 0x16) = *(short *)(iVar3 + 0x16) + (short)param_2[2];
    *(short *)(iVar3 + 0x18) = *(short *)(iVar3 + 0x18) + (short)iVar1;
    *(short *)(iVar3 + 0x14) = *(short *)(iVar3 + 0x14) + (short)iVar2;
    uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x14);
    if ((int)uVar4 < (int)*(uint *)(in_ECX + 8)) {
      uVar4 = *(uint *)(in_ECX + 8);
    }
    *(uint *)(in_ECX + 8) = uVar4;
  }
  return;
}



// 00ad0fd0  hkSimulationIsland::vf02

void hkSimulationIsland::vf02(int param_1)

{
  Havok::hk_00acce90(*(undefined4 *)(*(int *)(param_1 + 0x14) + 8),param_1);
  return;
}



// 00ad0ff0  hkSimulationIsland::vf03

void hkSimulationIsland::vf03(int param_1)

{
  Havok::hk_00accf00(*(undefined4 *)(*(int *)(param_1 + 0x14) + 8),param_1);
  return;
}



// 00ad1010  hkSimulationIsland::vf04

void hkSimulationIsland::vf04(int param_1,byte param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(*(int *)(param_1 + 0x28) + 0x12);
  *pbVar1 = *pbVar1 | param_2;
  return;
}



// 00ad1030  Stub_NoOp_00ad1030

/* AI guess (low): Stub_Empty4 - Empty function body
   AI name (med): Empty body, returns immediately */

void Stub_NoOp_00ad1030(void)

{
  return;
}



// 00ad1040  Pool_ReleaseIndex

/* AI name (med): pushes ushort index back to free array, clears flag bits */

void Pool_ReleaseIndex(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(*(int *)(in_ECX + 0x4c) + (uint)*(ushort *)(param_1 + 0x68) * 4) =
       *(undefined4 *)(*(int *)(in_ECX + 0x4c) + -4 + *(int *)(in_ECX + 0x50) * 4);
  *(ushort *)(*(int *)(*(int *)(in_ECX + 0x4c) + (uint)*(ushort *)(param_1 + 0x68) * 4) + 0x68) =
       *(ushort *)(param_1 + 0x68);
  *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + -1;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined2 *)(param_1 + 0x68) = 0xffff;
  *(byte *)(in_ECX + 0x27) = *(byte *)(in_ECX + 0x27) & 0xfd | 1;
  return;
}



// 00ad1090  Obj_ClearSlotByPtr

/* AI name (med): finds pointer in slot array, clears it */

void Obj_ClearSlotByPtr(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x40)) {
    piVar2 = *(int **)(in_ECX + 0x3c);
    do {
      if (*piVar2 == param_1) goto LAB_00ad10b3;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x40));
  }
  iVar1 = -1;
LAB_00ad10b3:
  *(undefined4 *)(*(int *)(in_ECX + 0x3c) + iVar1 * 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(byte *)(in_ECX + 0x27) = *(byte *)(in_ECX + 0x27) & 0xdd | 0x11;
  return;
}



// 00ad10e0  Havok::hk_00ad10e0

void Havok::hk_00ad10e0(undefined1 *param_1,float param_2)

{
  int *piVar1;
  bool bVar2;
  char *pcVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(in_ECX + 0x18);
  *(float *)(in_ECX + 0x34) = *(float *)(in_ECX + 0x34) + *(float *)((int)param_2 + 8);
  param_2 = *(float *)(in_ECX + 0x38) + *(float *)((int)param_2 + 8);
  *(float *)(in_ECX + 0x38) = param_2;
  if (*(float *)(in_ECX + 0x34) <= *(float *)(iVar4 + 0xd0)) {
    if (*(float *)(iVar4 + 0xd4) < param_2) {
      iVar5 = 0;
      *(float *)(in_ECX + 0x38) = param_2 - *(float *)(iVar4 + 0xd4);
      if (0 < *(int *)(in_ECX + 0x50)) {
        bVar2 = true;
        do {
          iVar4 = *(int *)(*(int *)(in_ECX + 0x4c) + iVar5 * 4);
          if ((*(int *)(iVar4 + 0x8c) == 0) ||
             (pcVar3 = (char *)(**(code **)(**(int **)(iVar4 + 0x8c) + 0xc))
                                         (&param_2,*(undefined4 *)
                                                    (*(int *)(in_ECX + 0x4c) + iVar5 * 4)),
             *pcVar3 == '\0')) {
            bVar2 = false;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(in_ECX + 0x50));
        if (!bVar2) {
          *(undefined1 *)(in_ECX + 0x26) = 0;
          *param_1 = 0;
          return;
        }
      }
      *(char *)(in_ECX + 0x26) = *(char *)(in_ECX + 0x26) + '\x01';
      if (4 < *(byte *)(in_ECX + 0x26)) {
        *(undefined1 *)(in_ECX + 0x26) = 0;
        *param_1 = 1;
        return;
      }
    }
  }
  else {
    bVar2 = true;
    *(float *)(in_ECX + 0x34) = *(float *)(in_ECX + 0x34) - *(float *)(iVar4 + 0xd0);
    if (0 < *(int *)(in_ECX + 0x50)) {
      iVar4 = 0;
      do {
        iVar5 = *(int *)(*(int *)(in_ECX + 0x4c) + iVar4 * 4);
        piVar1 = *(int **)(iVar5 + 0x8c);
        if ((piVar1 == (int *)0x0) ||
           (pcVar3 = (char *)(**(code **)(*piVar1 + 8))(&param_2,iVar5), *pcVar3 == '\0')) {
          bVar2 = false;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(in_ECX + 0x50));
      if (!bVar2) {
        *(undefined1 *)(in_ECX + 0x25) = 0;
        *param_1 = 0;
        return;
      }
    }
    *(char *)(in_ECX + 0x25) = *(char *)(in_ECX + 0x25) + '\x01';
    if (4 < *(byte *)(in_ECX + 0x25)) {
      *(undefined1 *)(in_ECX + 0x25) = 0;
      *param_1 = 1;
      return;
    }
  }
  *param_1 = 0;
  return;
}



// 00ad1250  Stats_Accumulate

/* AI name (med): accumulates max and sums from source struct */

void Stats_Accumulate(int param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 8) < *(int *)(in_ECX + 8)) {
    iVar1 = *(int *)(in_ECX + 8);
  }
  *(int *)(in_ECX + 8) = iVar1;
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + *(int *)(param_1 + 0xc);
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + *(int *)(param_1 + 0x10);
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + *(int *)(param_1 + 0x14);
  return;
}



// 00ad1280  List_AppendPointer

/* AI name (med): appends node pointer to list with growth */

void List_AppendPointer(int param_1)

{
  int in_ECX;
  
  *(int *)(param_1 + 0x90) = in_ECX;
  *(undefined2 *)(param_1 + 0x68) = *(undefined2 *)(in_ECX + 0x50);
  if (*(uint *)(in_ECX + 0x50) == (*(uint *)(in_ECX + 0x54) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x4c),4);
  }
  *(int *)(*(int *)(in_ECX + 0x4c) + *(int *)(in_ECX + 0x50) * 4) = param_1;
  *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + 1;
  return;
}



// 00ad12d0  hkSimulationIsland::vf01

void hkSimulationIsland::vf01(int *param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int unaff_EBP;
  int iVar3;
  int iVar4;
  
  (**(code **)(*param_1 + 4))(0,8);
  if (-1 < *(int *)(in_ECX + 0x54)) {
    (**(code **)(*param_1 + 8))
              ("EntityPtrs",8,*(undefined4 *)(in_ECX + 0x4c),*(int *)(in_ECX + 0x50) * 4,
               *(int *)(in_ECX + 0x54) * 4);
  }
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x50)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x4c) + iVar4 * 4);
      (**(code **)(*param_1 + 0xc))("Entity",2,iVar1);
      (**(code **)(*param_1 + 0x10))("Constraints");
      if ((*(ushort *)(iVar1 + 0x72) & 0x8000) == 0) {
        (**(code **)(*param_1 + 8))
                  ("ConMstPtr",8,*(undefined4 *)(iVar1 + 0x6c),
                   (uint)*(ushort *)(iVar1 + 0x70) * 0x30,
                   (*(ushort *)(iVar1 + 0x72) & 0x3fff) * 0x30);
      }
      if (-1 < *(int *)(iVar1 + 0x7c)) {
        (**(code **)(*param_1 + 8))
                  ("ConSlvPtr",8,*(undefined4 *)(iVar1 + 0x74),*(int *)(iVar1 + 0x78) * 4,
                   *(int *)(iVar1 + 0x7c) * 4);
      }
      iVar3 = 0;
      if (*(short *)(iVar1 + 0x70) != 0) {
        iVar2 = 0;
        in_ECX = unaff_EBP;
        do {
          (**(code **)(*param_1 + 0xc))
                    ("ConInstance",2,*(undefined4 *)(iVar2 + *(int *)(iVar1 + 0x6c)));
          (**(code **)(*param_1 + 0xc))
                    ("ConData",1,*(undefined4 *)(*(int *)(iVar2 + *(int *)(iVar1 + 0x6c)) + 0xc));
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0x30;
        } while (iVar3 < (int)(uint)*(ushort *)(iVar1 + 0x70));
        unaff_EBP = in_ECX;
      }
      if (-1 < (int)*(uint *)(iVar1 + 0x88)) {
        (**(code **)(*param_1 + 8))
                  ("Runtime",4,*(undefined4 *)(iVar1 + 0x80),*(undefined4 *)(iVar1 + 0x84),
                   *(uint *)(iVar1 + 0x88) & 0x3fffffff);
      }
      (**(code **)(*param_1 + 0x14))();
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x50));
  }
  if (-1 < *(int *)(in_ECX + 0x44)) {
    (**(code **)(*param_1 + 8))
              ("ActionPtrs",8,*(undefined4 *)(in_ECX + 0x3c),*(int *)(in_ECX + 0x40) * 4,
               *(int *)(in_ECX + 0x44) * 4);
  }
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x40)) {
    do {
      (**(code **)(*param_1 + 0xc))
                ("Actions",2,*(undefined4 *)(*(int *)(in_ECX + 0x3c) + iVar4 * 4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x40));
  }
  Havok::hk_00af7b70(in_ECX + 0x5c,param_1);
  (**(code **)(*param_1 + 0x10))("CollAgents");
  Havok::hk_00af7aa0(in_ECX + 0x5c,param_1);
  (**(code **)(*param_1 + 0x14))();
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00ad14f0  Vec_AppendPointerAndLink

/* AI name (med): appends pointer to array and sets back link */

void Vec_AppendPointerAndLink(int param_1)

{
  int in_ECX;
  
  if (*(uint *)(in_ECX + 0x40) == (*(uint *)(in_ECX + 0x44) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x3c),4);
  }
  *(int *)(*(int *)(in_ECX + 0x3c) + *(int *)(in_ECX + 0x40) * 4) = param_1;
  *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + 1;
  *(int *)(param_1 + 0xc) = in_ECX;
  return;
}



// 00ad1530  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkSimulationIsland::vftable;
  iVar1 = in_ECX[0x1a];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x18],iVar1 * 4,0x15);
  }
  iVar1 = in_ECX[0x15];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x13],iVar1 * 4,0x15);
  }
  iVar1 = in_ECX[0x11];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xf],iVar1 * 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00ad15d0  Collide_CheckPairsAny

/* AI guess (low): Collide_CheckPairsAny - Loops pair checks returning collision flag
   AI name (med): Loops pair checks, returns collision flag in output */

undefined1 * Collide_CheckPairsAny(undefined1 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *local_34;
  int local_30;
  int local_2c;
  undefined1 local_28 [40];
  
  puVar2 = param_2;
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x50)) {
    do {
      iVar6 = *(int *)(*(int *)(in_ECX + 0x4c) + iVar5 * 4);
      iVar7 = 0;
      if (0 < *(int *)(iVar6 + 0x38)) {
        do {
          iVar3 = *(int *)(*(int *)(iVar6 + 0x34) + 4 + iVar7 * 8);
          iVar3 = *(char *)(iVar3 + 0x10) + iVar3;
          if ((*(char *)(iVar3 + 0xa8) != '\a') &&
             (UnionFind_Merge(iVar5,*(undefined2 *)(iVar3 + 0x68)),
             **(int **)*param_2 == -param_2[1])) goto LAB_00ad17db;
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(iVar6 + 0x38));
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x50));
  }
  param_2 = (undefined4 *)0x0;
  if (0 < *(int *)(in_ECX + 0x50)) {
    do {
      iVar5 = *(int *)(*(int *)(in_ECX + 0x4c) + (int)param_2 * 4);
      iVar6 = 0;
      if (*(short *)(iVar5 + 0x70) != 0) {
        iVar7 = 0;
        do {
          iVar3 = *(int *)(*(int *)(iVar5 + 0x6c) + 4 + iVar7);
          if (((*(char *)(iVar3 + 0xa8) != '\a') &&
              (iVar1 = *(int *)(*(int *)(iVar5 + 0x6c) + iVar7 + 8), *(char *)(iVar1 + 0xa8) != '\a'
              )) && (UnionFind_Merge(*(undefined2 *)(iVar3 + 0x68),*(undefined2 *)(iVar1 + 0x68)),
                    **(int **)*puVar2 == -puVar2[1])) {
LAB_00ad17db:
            *param_1 = 1;
            return param_1;
          }
          iVar6 = iVar6 + 1;
          iVar7 = iVar7 + 0x30;
        } while (iVar6 < (int)(uint)*(ushort *)(iVar5 + 0x70));
      }
      param_2 = (undefined4 *)((int)param_2 + 1);
    } while ((int)param_2 < *(int *)(in_ECX + 0x50));
  }
  local_34 = local_28;
  iVar5 = 0;
  local_30 = 0;
  local_2c = -0x7ffffff6;
  if (0 < *(int *)(in_ECX + 0x40)) {
    do {
      if (*(int *)(*(int *)(in_ECX + 0x3c) + iVar5 * 4) != 0) {
        local_30 = 0;
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x3c) + iVar5 * 4) + 0xc))(&local_34);
        iVar7 = 0;
        iVar6 = -1;
        do {
          if (local_30 <= iVar7) goto LAB_00ad1780;
          if (*(char *)(*(int *)(local_34 + iVar7 * 4) + 0xa8) != '\a') {
            iVar6 = iVar7;
          }
          iVar7 = iVar7 + 1;
        } while (iVar6 == -1);
        puVar4 = local_34;
        iVar3 = local_30;
        if (iVar7 < local_30) {
          do {
            if (*(char *)(*(int *)(puVar4 + iVar7 * 4) + 0xa8) != '\a') {
              UnionFind_Merge(*(undefined2 *)(*(int *)(puVar4 + iVar6 * 4) + 0x68),
                              *(undefined2 *)(*(int *)(puVar4 + iVar7 * 4) + 0x68));
              iVar3 = local_2c;
              if (**(int **)*puVar2 == -puVar2[1]) {
                *param_1 = 1;
                if (-1 < local_2c) {
                  TlsGetValue(DAT_0195b754);
                  Pool_FreeBlock(local_34,iVar3 * 4,0x15);
                }
                return param_1;
              }
              puVar4 = local_34;
              iVar3 = local_30;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar3);
        }
      }
LAB_00ad1780:
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x40));
  }
  iVar5 = local_2c;
  if (-1 < local_2c) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_34,iVar5 * 4,0x15);
  }
  *param_1 = **(int **)*puVar2 == -puVar2[1];
  return param_1;
}



// 00ad1840  hkSimulationIsland::ctor_dtor

void hkSimulationIsland::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *(byte *)((int)in_ECX + 0x27) = *(byte *)((int)in_ECX + 0x27) & 0xcc;
  in_ECX[6] = param_1;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  *(undefined2 *)((int)in_ECX + 0x22) = 0xffff;
  *(undefined1 *)((int)in_ECX + 0x25) = 0;
  *(undefined1 *)((int)in_ECX + 0x26) = 0;
  *(byte *)(in_ECX + 10) = *(byte *)(in_ECX + 10) & 0xc5 | 5;
  in_ECX[0xb] = 0xffffffd1;
  *(undefined2 *)(in_ECX + 0xc) = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0x80000000;
  in_ECX[0x12] = 0xc1200000;
  in_ECX[0x14] = 0;
  in_ECX[0x13] = in_ECX + 0x16;
  in_ECX[0x15] = 0x80000001;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0x80000001;
  in_ECX[0x18] = in_ECX + 0x1b;
  in_ECX[0x17] = 0x200;
  *(byte *)((int)in_ECX + 0x27) = *(byte *)((int)in_ECX + 0x27) & 0x3f;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *(byte *)((int)in_ECX + 0x27) = *(byte *)((int)in_ECX + 0x27) & 0xf3;
  in_ECX[7] = 0;
  return;
}



// 00ad1b70  hkSimulationIsland::vf00

void hkSimulationIsland::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x30);
  }
  return;
}



// 00ad1c00  Havok_PickBodyInRange

/* AI guess (low): Havok_PickBodyInRange - chooses between two bodies by address range
   AI name (med): Chooses between two bodies by address range test */

int Havok_PickBodyInRange(uint param_1,int param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  
  bVar1 = *(int *)(param_2 + 100) <= *(int *)(param_3 + 100);
  iVar4 = param_3;
  if (bVar1) {
    iVar4 = param_2;
  }
  bVar2 = 0;
  iVar3 = 0;
  if (0 < *(int *)(iVar4 + 100)) {
    puVar5 = *(uint **)(iVar4 + 0x60);
    do {
      if ((*puVar5 <= param_1) && (param_1 < *puVar5 + 0x200)) {
        bVar2 = 1;
        break;
      }
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar3 < *(int *)(iVar4 + 100));
  }
  if (!(bool)(bVar2 ^ bVar1)) {
    param_3 = param_2;
  }
  return param_3;
}



// 00ad1c80  Havok::hk_00ad1c80

void Havok::hk_00ad1c80(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x38)) {
    do {
      hk_00b175f0(*(undefined4 *)(*(int *)(param_1 + 0x34) + iVar1 * 8),param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x38));
  }
  return;
}



// 00ad1cb0  Iter_SweepAddressRanges

/* AI guess (low): Iter_ForEachRangeSweep - sweeps address ranges calling per-entry helper
   AI name (med): Sweeps address ranges calling per-entry helper */

void Iter_SweepAddressRanges(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 100)) {
    do {
      uVar2 = *(uint *)(*(int *)(param_1 + 0x60) + iVar1 * 4);
      iVar1 = iVar1 + 1;
      if (iVar1 == *(int *)(param_1 + 100)) {
        uVar3 = *(int *)(param_1 + 0x5c) + uVar2;
      }
      else {
        uVar3 = uVar2 + 0x200;
      }
      for (; uVar2 < uVar3; uVar2 = uVar2 + *(byte *)(uVar2 + 3)) {
        Event_DispatchByType(uVar2,param_2,param_3,param_4);
      }
    } while (iVar1 < *(int *)(param_1 + 100));
  }
  return;
}



// 00ad1d20  Havok::hk_00ad1d20

void Havok::hk_00ad1d20(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBX;
  int iVar3;
  int iVar4;
  undefined4 unaff_ESI;
  int iVar5;
  int iVar6;
  undefined1 local_4 [4];
  
  iVar4 = param_2;
  iVar5 = *(char *)(param_1 + 0x10) + param_1;
  iVar6 = *(char *)(param_2 + 0x10) + param_2;
  if (((*(char *)(iVar5 + 0xa8) != '\a') && (*(char *)(iVar6 + 0xa8) != '\a')) &&
     (*(int *)(iVar5 + 0x90) != *(int *)(iVar6 + 0x90))) {
    Phys_MergeNodesOrQueue(*(undefined4 *)(iVar5 + 8),iVar5,iVar6);
  }
  hk_00b17940(param_1,iVar4,param_3,local_4,&param_2);
  piVar1 = param_3;
  iVar3 = param_1;
  if (param_2 != 0) {
    iVar3 = iVar4;
    iVar4 = param_1;
  }
  uVar2 = (**(code **)(**(int **)(*param_3 + 0xc +
                                 ((int)*(char *)(iVar6 + 0x58) + *(char *)(iVar5 + 0x58) * 8) * 4) +
                      8))(iVar3,iVar4,param_3);
  hk_00b17a00(unaff_EBX + 0x5c,iVar3,iVar4,unaff_ESI,piVar1,uVar2);
  return;
}



// 00ad1df0  Physics_CheckPairFilter

/* AI guess (low): Physics_CheckPairFilter - Pair filter check on type 7, body cut
   AI name (med): Pair filter on type 7 bodies, then dispatch helper */

void Physics_CheckPairFilter(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = (int)*(char *)(*(int *)(param_1 + 0x14) + 0x10) + *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(iVar3 + 0x90);
  iVar5 = (int)*(char *)(*(int *)(param_1 + 0x18) + 0x10) + *(int *)(param_1 + 0x18);
  iVar4 = *(int *)(iVar5 + 0x90);
  if (iVar1 == iVar4) {
    *(byte *)(iVar1 + 0x27) = *(byte *)(iVar1 + 0x27) & 0xfd | 1;
    iVar4 = iVar1;
  }
  else if (*(char *)(iVar3 + 0xa8) == '\a') {
  }
  else if (*(char *)(iVar5 + 0xa8) == '\a') {
    iVar4 = iVar1;
  }
  else {
    iVar4 = Havok_PickBodyInRange(param_1,iVar1,iVar4);
    *(byte *)(iVar1 + 0x27) = *(byte *)(iVar1 + 0x27) & 0xfd | 1;
    *(byte *)(*(int *)(iVar5 + 0x90) + 0x27) = *(byte *)(*(int *)(iVar5 + 0x90) + 0x27) & 0xfd | 1;
  }
  piVar2 = *(int **)(param_1 + 0xc);
  FUN_00b18320(iVar4 + 0x5c,param_1,*(undefined4 *)(*(int *)(iVar4 + 0x18) + 0x70),iVar4);
                    /* WARNING: Could not recover jumptable at 0x00ad1e8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x20))();
  return;
}



// 00ad1e90  Physics_VirtualThenCheckPair

/* AI guess (low): Obj_DispatchVirtualAndRelease - Virtual dispatch chain then calls 00AD1DF0
   AI name (med): Virtual dispatch chain, then Physics_CheckPairFilter */

void Physics_VirtualThenCheckPair(int param_1)

{
  (**(code **)(**(int **)(*(int *)(*(int *)(*(char *)(*(int *)(param_1 + 0x14) + 0x10) + 0x90 +
                                           *(int *)(param_1 + 0x14)) + 0x18) + 8) + 0x24))(param_1);
  Physics_CheckPairFilter(param_1);
  return;
}



// 00ad1fe0  hkDefaultWorldMaintenanceMgr::vf02

void hkDefaultWorldMaintenanceMgr::vf02(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(in_ECX + 8);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(in_ECX + 8);
  return;
}



// 00ad2000  hkDefaultWorldMaintenanceMgr::ctor_dtor

void hkDefaultWorldMaintenanceMgr::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0x42040000;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[3] = 0x427c0000;
  return;
}



// 00ad2030  hkDefaultWorldMaintenanceMgr::vf03

void hkDefaultWorldMaintenanceMgr::vf03(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int in_ECX;
  
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar3 = "LtMaintenance";
    puVar3[3] = "StSplit";
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 4;
  }
  Havok::hk_00ad0090(param_1);
  fVar1 = *param_2;
  fVar2 = *(float *)(in_ECX + 0xc);
  if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) {
    pvVar5 = TlsGetValue(DAT_0195b8f8);
    puVar3 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar3 = "StResetTime";
      uVar4 = rdtsc();
      puVar3[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
    }
    Havok::hk_00ad22b0(param_1,param_2);
  }
  if (*(char *)(param_1 + 0xce) != '\0') {
    pvVar5 = TlsGetValue(DAT_0195b8f8);
    puVar3 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar3 = "StCheckDeactOld";
      uVar4 = rdtsc();
      puVar3[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
    }
    Havok::hk_00ad23f0(param_1,param_2);
  }
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar3 = &DAT_00fc9640;
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
  }
  return;
}



// 00ad2140  hkDefaultWorldMaintenanceMgr::vf04

void hkDefaultWorldMaintenanceMgr::vf04(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int in_ECX;
  
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar3 = "LtMaintenance";
    puVar3[3] = "StResetTime";
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 4;
  }
  fVar1 = *param_2;
  fVar2 = *(float *)(in_ECX + 0xc);
  if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) {
    Havok::hk_00ad22b0(param_1,param_2);
  }
  if (*(char *)(param_1 + 0xce) != '\0') {
    pvVar5 = TlsGetValue(DAT_0195b8f8);
    puVar3 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar3 = "StCheckDeact";
      uVar4 = rdtsc();
      puVar3[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
    }
    Havok::hk_00ad23f0(param_1,param_2);
  }
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar3 = &DAT_00fc9640;
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
  }
  return;
}



// 00ad2230  hkDefaultWorldMaintenanceMgr::vf00

void hkDefaultWorldMaintenanceMgr::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x13);
  }
  return;
}



// 00ad2270  hkWorldMaintenanceMgr::vf00

void hkWorldMaintenanceMgr::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x13);
  }
  return;
}



// 00ad22b0  Havok::hk_00ad22b0

void Havok::hk_00ad22b0(int param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  fVar3 = param_2[1] - *param_2;
  *(undefined4 *)(param_1 + 400) = *(undefined4 *)(in_ECX + 8);
  *(float *)(param_1 + 0x194) = fVar3 + *(float *)(in_ECX + 8);
  *(float *)(param_1 + 0x198) = fVar3;
  *(float *)(param_1 + 0x19c) = 1.0 / fVar3;
  fVar3 = *(float *)(param_1 + 400) - *param_2;
  iVar5 = *(int *)(param_1 + 8);
  *(float *)(iVar5 + 0x10) = fVar3 + *(float *)(iVar5 + 0x10);
  *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(param_1 + 400);
  if (*(float *)(iVar5 + 0x1c) != -1.0) {
    *(float *)(*(int *)(param_1 + 8) + 0x1c) = *(float *)(*(int *)(param_1 + 8) + 0x1c) + fVar3;
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x2c)) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x28) + iVar5 * 4);
      iVar4 = 0;
      if (0 < *(int *)(iVar1 + 0x50)) {
        do {
          iVar2 = *(int *)(*(int *)(iVar1 + 0x4c) + iVar4 * 4);
          iVar4 = iVar4 + 1;
          *(float *)(iVar2 + 0xfc) = fVar3 + *(float *)(iVar2 + 0xfc);
        } while (iVar4 < *(int *)(iVar1 + 0x50));
      }
      Iter_SweepAddressRanges
                (iVar1,param_2[1],*(undefined4 *)(param_1 + 0x194),*(undefined4 *)(param_1 + 0x68));
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x2c));
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x34))(fVar3);
  *param_2 = *(float *)(param_1 + 400);
  param_2[1] = *(float *)(param_1 + 0x194);
  param_2[2] = *(float *)(param_1 + 0x198);
  param_2[3] = *(float *)(param_1 + 0x19c);
  iVar5 = *(int *)(param_1 + 0x68);
  *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(param_1 + 400);
  *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(param_1 + 0x194);
  *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(param_1 + 0x198);
  *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(param_1 + 0x19c);
  return;
}



// 00ad23f0  Havok::hk_00ad23f0

void Havok::hk_00ad23f0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  
  uVar3 = param_2;
  iVar2 = param_1;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  iVar5 = *(int *)(param_1 + 0x2c) + -1;
  if (-1 < iVar5) {
    do {
      uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x28) + iVar5 * 4);
      pcVar4 = (char *)hk_00ad10e0(&param_1,uVar3);
      if (*pcVar4 != '\0') {
        Obj_RegisterIndexSlot(iVar2,uVar1);
      }
      iVar5 = iVar5 + -1;
    } while (-1 < iVar5);
  }
  return;
}



// 00ad2450  hkWorldDeletionListener::vf00

void hkWorldDeletionListener::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
    Wrap_FreeWithAllocator();
  }
  return;
}



// 00ad2480  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *in_ECX;
  int iVar1;
  int *piVar2;
  
  *in_ECX = hkBroadPhaseBorder::vftable;
  in_ECX[2] = hkBroadPhaseBorder::vftable;
  in_ECX[3] = hkBroadPhaseBorder::vftable;
  piVar2 = in_ECX + 5;
  iVar1 = 6;
  do {
    if (*piVar2 != 0) {
      Obj_DecrementRefAndRelease();
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  in_ECX[3] = hkPhantomOverlapListener::vftable;
  in_ECX[2] = hkWorldDeletionListener::vftable;
  *in_ECX = vftable;
  return;
}



// 00ad24e0  hkBroadPhaseBorder::vf01

void hkBroadPhaseBorder::vf01(void)

{
  return;
}



// 00ad24f0  hkBroadPhaseBorder::vf02

void hkBroadPhaseBorder::vf02(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x2c);
  if ((iVar1 == 0) || (iVar1 == 1)) {
    Cmd_SendFlagsOrUpdateMotion(7,1,0);
  }
  else if (iVar1 == 2) {
    Sim_RunGuardedUpdate(&param_1,param_1);
    return;
  }
  return;
}



// 00ad2530  hkBroadPhaseBorder::vf01

void hkBroadPhaseBorder::vf01(void)

{
  uint in_ECX;
  
  Havok::hk_00aa4df0(-(uint)(in_ECX != 8) & in_ECX);
  if ((*(short *)(in_ECX - 4) == 0) ||
     (*(short *)(in_ECX - 2) = *(short *)(in_ECX - 2) + -1, *(short *)(in_ECX - 2) != 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00ad256a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(in_ECX - 8))();
  return;
}



// 00ad2570  hkBroadPhaseBorder::vf03

void hkBroadPhaseBorder::vf03(void)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    puVar2 = (undefined4 *)(in_ECX + 0x14);
    Class_BuildTlsArgArrays(puVar2,6);
    iVar1 = 6;
    do {
      PtrList_RemoveValue(in_ECX + 0xc);
      Obj_DecrementRefAndRelease();
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    (**(code **)(*(int *)(in_ECX + 8) + 4))(*(undefined4 *)(in_ECX + 0x10));
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  return;
}



// 00ad25d0  hkBroadPhaseBorder::vf00

void hkBroadPhaseBorder::vf00(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((*(char *)(iVar1 + 0x18) == '\x01') && (*(char *)(iVar1 + 0x10) + iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00ad25f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(in_ECX + -0xc) + 8))();
    return;
  }
  return;
}



// 00ad2600  hkPhantomOverlapListener::ctor_dtor

hkPhantomOverlapListener * __thiscall
hkPhantomOverlapListener::ctor_dtor
          (hkPhantomOverlapListener *this,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  hkAabbPhantom *phVar9;
  int iVar10;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  puVar1 = &this->field_0x8;
  *(undefined2 *)&this->field_0x6 = 1;
  *(undefined ***)puVar1 = hkWorldDeletionListener::vftable;
  *(undefined ***)&this->field_0xc = vftable;
  puVar2 = &this->field_0xc;
  *(undefined ***)this = hkBroadPhaseBorder::vftable;
  *(undefined ***)puVar1 = hkBroadPhaseBorder::vftable;
  *(undefined ***)puVar2 = hkBroadPhaseBorder::vftable;
  *(undefined4 *)&this->field_0x10 = param_2;
  *(undefined4 *)&this->field_0x2c = param_3;
  if (*(short *)&this->field_0x4 != 0) {
    *(short *)&this->field_0x6 = *(short *)&this->field_0x6 + 1;
  }
  Havok::hk_00aa5cf0(puVar1);
  iVar10 = *(int *)&this->field_0x10;
  uVar3 = *(undefined4 *)(iVar10 + 0x2e0);
  uVar4 = *(undefined4 *)(iVar10 + 0x2e4);
  uVar5 = *(undefined4 *)(iVar10 + 0x2e8);
  uVar6 = *(undefined4 *)(iVar10 + 0x2f0);
  uVar7 = *(undefined4 *)(iVar10 + 0x2f4);
  uVar8 = *(undefined4 *)(iVar10 + 0x2f8);
  local_24 = 0;
  local_14 = 0;
  local_30 = uVar6;
  local_2c = uVar4;
  local_28 = uVar5;
  local_20 = uVar6;
  local_1c = uVar7;
  local_18 = uVar8;
  TlsGetValue(DAT_0195b754);
  phVar9 = (hkAabbPhantom *)Alloc_FreeSized(0xa0,0x2f);
  *(undefined2 *)&phVar9->field_0x4 = 0xa0;
  iVar10 = hkAabbPhantom::ctor_dtor(phVar9,&local_30,0);
  *(undefined1 *)(iVar10 + 0x28) = 3;
  ::Vec_PushBackDword(puVar2);
  *(int *)&this->field_0x14 = iVar10;
  Obj_RegisterChild(iVar10);
  local_24 = 0;
  local_14 = 0;
  local_30 = uVar3;
  local_2c = uVar4;
  local_28 = uVar5;
  local_20 = uVar3;
  local_1c = uVar7;
  local_18 = uVar8;
  TlsGetValue(DAT_0195b754);
  phVar9 = (hkAabbPhantom *)Alloc_FreeSized(0xa0,0x2f);
  *(undefined2 *)&phVar9->field_0x4 = 0xa0;
  iVar10 = hkAabbPhantom::ctor_dtor(phVar9,&local_30,0);
  *(undefined1 *)(iVar10 + 0x28) = 3;
  ::Vec_PushBackDword(puVar2);
  *(int *)&this->field_0x18 = iVar10;
  Obj_RegisterChild(iVar10);
  local_24 = 0;
  local_14 = 0;
  local_30 = uVar3;
  local_2c = uVar7;
  local_28 = uVar5;
  local_20 = uVar6;
  local_1c = uVar7;
  local_18 = uVar8;
  TlsGetValue(DAT_0195b754);
  phVar9 = (hkAabbPhantom *)Alloc_FreeSized(0xa0,0x2f);
  *(undefined2 *)&phVar9->field_0x4 = 0xa0;
  iVar10 = hkAabbPhantom::ctor_dtor(phVar9,&local_30,0);
  *(undefined1 *)(iVar10 + 0x28) = 3;
  ::Vec_PushBackDword(puVar2);
  *(int *)&this->field_0x1c = iVar10;
  Obj_RegisterChild(iVar10);
  local_24 = 0;
  local_14 = 0;
  local_30 = uVar3;
  local_2c = uVar4;
  local_28 = uVar5;
  local_20 = uVar6;
  local_1c = uVar4;
  local_18 = uVar8;
  TlsGetValue(DAT_0195b754);
  phVar9 = (hkAabbPhantom *)Alloc_FreeSized(0xa0,0x2f);
  *(undefined2 *)&phVar9->field_0x4 = 0xa0;
  iVar10 = hkAabbPhantom::ctor_dtor(phVar9,&local_30,0);
  *(undefined1 *)(iVar10 + 0x28) = 3;
  ::Vec_PushBackDword(puVar2);
  *(int *)&this->field_0x20 = iVar10;
  Obj_RegisterChild(iVar10);
  local_24 = 0;
  local_14 = 0;
  local_30 = uVar3;
  local_2c = uVar4;
  local_28 = uVar8;
  local_20 = uVar6;
  local_1c = uVar7;
  local_18 = uVar8;
  TlsGetValue(DAT_0195b754);
  phVar9 = (hkAabbPhantom *)Alloc_FreeSized(0xa0,0x2f);
  *(undefined2 *)&phVar9->field_0x4 = 0xa0;
  iVar10 = hkAabbPhantom::ctor_dtor(phVar9,&local_30,0);
  *(undefined1 *)(iVar10 + 0x28) = 3;
  ::Vec_PushBackDword(puVar2);
  *(int *)&this->field_0x24 = iVar10;
  Obj_RegisterChild(iVar10);
  local_24 = 0;
  local_14 = 0;
  local_30 = uVar3;
  local_2c = uVar4;
  local_28 = uVar5;
  local_20 = uVar6;
  local_1c = uVar7;
  local_18 = uVar5;
  TlsGetValue(DAT_0195b754);
  phVar9 = (hkAabbPhantom *)Alloc_FreeSized(0xa0,0x2f);
  *(undefined2 *)&phVar9->field_0x4 = 0xa0;
  iVar10 = hkAabbPhantom::ctor_dtor(phVar9,&local_30,0);
  *(undefined1 *)(iVar10 + 0x28) = 3;
  ::Vec_PushBackDword(puVar2);
  *(int *)&this->field_0x28 = iVar10;
  Obj_RegisterChild(iVar10);
  return this;
}



// 00ad29e0  hkBroadPhaseBorder::vf00

void hkBroadPhaseBorder::vf00(void)

{
  vf00();
  return;
}



// 00ad29f0  hkBroadPhaseBorder::vf02

void hkBroadPhaseBorder::vf02(void)

{
  vf00();
  return;
}



// 00ad2a30  hkBroadPhaseBorder::vf00

void hkBroadPhaseBorder::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0xc);
  }
  return;
}



// 00ad2a60  hkEntityEntityBroadPhaseListener::ctor_dtor

void hkEntityEntityBroadPhaseListener::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[2] = param_1;
  return;
}



// 00ad2a80  hkEntityEntityBroadPhaseListener::vf02

void hkEntityEntityBroadPhaseListener::vf02(int *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  
  iVar3 = param_1[1];
  iVar5 = (int)*(char *)(*param_1 + 5) + *param_1;
  cVar1 = *(char *)(iVar3 + 5);
  piVar4 = *(int **)(*(int *)(in_ECX + 8) + 0x68);
  cVar2 = *(char *)((uint)*(ushort *)(iVar5 + 0x1a) * 9 + *piVar4 + 0x1aa0 +
                   (uint)*(ushort *)(cVar1 + 0x1a + iVar3));
  if (cVar2 != '\0') {
    *(undefined1 *)(piVar4 + 4) = *(undefined1 *)(*piVar4 + 0x1b10 + cVar2 * 0x3c);
    Havok::hk_00ad1d20(iVar5,cVar1 + iVar3,piVar4);
  }
  return;
}



// 00ad2af0  hkEntityEntityBroadPhaseListener::vf03

void hkEntityEntityBroadPhaseListener::vf03(int *param_1)

{
  int iVar1;
  
  iVar1 = Havok::hk_00b17720((int)*(char *)(*param_1 + 5) + *param_1,
                             (int)*(char *)(param_1[1] + 5) + param_1[1]);
  if (iVar1 != 0) {
    Physics_CheckPairFilter(iVar1);
  }
  return;
}



// 00ad2b30  hkEntityEntityBroadPhaseListener::vf00

void hkEntityEntityBroadPhaseListener::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1f);
  }
  return;
}



// 00ad2cf0  hkConstraintData::vf06

void hkConstraintData::vf06(undefined4 param_1,void *param_2,size_t param_3)

{
  if (param_2 != (void *)0x0) {
    memset(param_2,0,param_3);
  }
  return;
}



// 00ad2d10  hkConstraintData::vf05

undefined4 hkConstraintData::vf05(undefined4 param_1)

{
  return param_1;
}



// 00ad2d20  Havok::hk_00ad2d20

void Havok::hk_00ad2d20(ushort *param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  
  param_3[4] = (int)param_1;
  param_3[5] = param_2;
  *param_3 = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[1] = 0x10;
  if (*param_1 == 0x16) {
    uVar1 = (uint)param_1[2];
    iVar2 = ((uVar1 & 1) + 3) * 0x30 + ((int)uVar1 >> 1) * 0x70;
    param_3[1] = iVar2;
    iVar2 = iVar2 + 0x20;
    *param_3 = iVar2;
    param_3[2] = uVar1 + 2;
    param_3[3] = uVar1 + 3;
    if (1 < uVar1) {
      param_3[3] = uVar1 + 4;
      param_3[2] = uVar1 + 3;
      param_3[1] = iVar2;
      return;
    }
  }
  else {
    puVar3 = (ushort *)(param_2 + (int)param_1);
    if (param_1 < puVar3) {
      do {
        uVar1 = (uint)*param_1;
        if (uVar1 < 0x1b) {
switchD_00ad2dd0_switchD:
          switch((&switchD_00ad2dd0::switchdataD_00ad2f18)[uVar1]) {
          case (undefined *)0xad2dd7:
            goto switchD_00ad2dd0_caseD_ad2dd7;
          case (undefined *)0xad2dea:
            param_3[1] = param_3[1] + 0x90;
            param_3[2] = param_3[2] + 3;
            param_3[3] = param_3[3] + 3;
            param_1 = param_1 + 1;
            break;
          case (undefined *)0xad2dff:
            param_3[1] = param_3[1] + 0x30;
            param_3[2] = param_3[2] + 1;
            param_3[3] = param_3[3] + 1;
            param_1 = param_1 + 4;
            break;
          case (undefined *)0xad2e10:
            param_3[1] = param_3[1] + 0x30;
            param_3[2] = param_3[2] + 1;
            param_3[3] = param_3[3] + 1;
            param_1 = param_1 + 2;
            break;
          case (undefined *)0xad2e21:
            param_3[1] = param_3[1] + 0x40;
            param_3[2] = param_3[2] + 1;
            param_3[3] = param_3[3] + 1;
            param_1 = param_1 + 6;
            break;
          case (undefined *)0xad2e32:
            param_3[1] = param_3[1] + 0x40;
            param_3[2] = param_3[2] + 1;
            param_3[3] = param_3[3] + 2;
            param_1 = param_1 + 4;
            break;
          case (undefined *)0xad2e44:
            param_3[1] = param_3[1] + 0x50;
            param_3[2] = param_3[2] + 1;
            param_3[3] = param_3[3] + 3;
            param_1 = param_1 + 8;
            break;
          case (undefined *)0xad2e56:
            param_3[1] = param_3[1] + 0x60;
            param_3[2] = param_3[2] + 2;
            param_3[3] = param_3[3] + 2;
            param_1 = param_1 + 2;
            break;
          case (undefined *)0xad2e6d:
            uVar1 = (uint)*(byte *)((int)param_1 + 3);
            param_3[2] = param_3[2] + uVar1;
            param_3[3] = param_3[3] + uVar1;
            param_3[1] = param_3[1] + uVar1 * 0x30;
            param_1 = param_1 + 2;
            break;
          case (undefined *)0xad2e8a:
            param_3[1] = param_3[1] + 0x30;
            param_3[2] = param_3[2] + 1;
            param_3[3] = param_3[3] + 1;
            param_1 = param_1 + 8;
            break;
          case (undefined *)0xad2e98:
            param_3[1] = param_3[1] + 0x30;
            param_3[2] = param_3[2] + 1;
            param_3[3] = param_3[3] + 1;
            param_1 = param_1 + 10;
            break;
          case (undefined *)0xad2ea6:
            uVar1 = (uint)(byte)param_1[2];
            param_3[2] = param_3[2] + uVar1;
            param_3[1] = param_3[1] + uVar1 * 0x30;
            param_3[3] = param_3[3] + uVar1 * 2;
            param_1 = param_1 + 6;
            break;
          case (undefined *)0xad2ecb:
            param_3[1] = param_3[1] + 0x40;
            param_3[2] = param_3[2] + 1;
            param_3[3] = param_3[3] + 3;
            param_1 = param_1 + 10;
            break;
          case (undefined *)0xad2ed9:
            param_3[1] = param_3[1] + 0xc0;
            param_3[2] = param_3[2] + 3;
            param_3[3] = param_3[3] + 9;
            param_1 = param_1 + 0x28;
            break;
          case (undefined *)0xad2eec:
            param_3[1] = param_3[1] + 0x40;
            param_3[2] = param_3[2] + 1;
            param_3[3] = param_3[3] + 1;
            param_1 = param_1 + 0x20;
            break;
          case (undefined *)0xad2ef9:
            param_1 = param_1 + 0x48;
            break;
          case (undefined *)0xad2f01:
            param_1 = param_1 + 0x38;
            break;
          case (undefined *)0xad2f06:
            param_1 = param_1 + 0x18;
          case (undefined *)0xad2f08:
            break;
          default:
            goto switchD_00ad2dd0_caseD_ad2f12;
          }
        }
switchD_00ad2dd0_caseD_ad2f08:
      } while (param_1 < puVar3);
switchD_00ad2dd0_caseD_ad2f12:
    }
  }
  return;
switchD_00ad2dd0_caseD_ad2dd7:
  param_1 = (ushort *)((int)param_1 + 0xfU & 0xfffffff0);
  uVar1 = (uint)*param_1;
  if (0x1a < uVar1) goto switchD_00ad2dd0_caseD_ad2f08;
  goto switchD_00ad2dd0_switchD;
}



// 00ad3210  Obj_SetCallbackVtable

/* AI guess (low): Class_SetCallbackVtable - stores parameter and callback vtable pointer
   AI name (med): Stores parameter and callback vtable pointer */

void Obj_SetCallbackVtable(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  *(undefined1 **)(in_ECX + 4) = &LAB_00ad31f0;
  return;
}



// 00ad3230  Havok::hk_00ad3230

void Havok::hk_00ad3230(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0x20);
  fVar2 = *(float *)(in_ECX + 0x24);
  *(float *)(param_2 + 0x40) = fVar1 * *(float *)(param_2 + 0x40);
  Mat3x4_ScaleAll(fVar1);
  *(float *)(param_4 + 0x40) = fVar2 * *(float *)(param_4 + 0x40);
  Mat3x4_ScaleAll(fVar2);
  return;
}



// 00ad3290  Havok::hk_00ad3290

void Havok::hk_00ad3290(void)

{
  return;
}



// 00ad32a0  Havok::hk_00ad32a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Havok::hk_00ad32a0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4
                       ,undefined4 *param_5)

{
  _DAT_01985fb0 = *param_3;
  _DAT_01985fb4 = param_3[1];
  _DAT_01985fb8 = param_3[2];
  _DAT_01985fbc = param_3[3];
  _DAT_01985fc0 = param_3[4];
  _DAT_01985fc4 = param_3[5];
  _DAT_01985fc8 = param_3[6];
  _DAT_01985fcc = param_3[7];
  _DAT_01985fd0 = *param_5;
  _DAT_01985fd4 = param_5[1];
  _DAT_01985fd8 = param_5[2];
  _DAT_01985fdc = param_5[3];
  _DAT_01985fe0 = param_5[4];
  _DAT_01985fe4 = param_5[5];
  _DAT_01985fe8 = param_5[6];
  _DAT_01985fec = param_5[7];
  return;
}



// 00ad3340  Havok::hk_00ad3340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Havok::hk_00ad3340(void)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  float *in_stack_00000010;
  float *in_stack_00000018;
  
  fVar1 = *(float *)(in_ECX + 0x20);
  fVar2 = 1.0 - fVar1;
  *in_stack_00000010 = *in_stack_00000010 * fVar1 + fVar2 * _DAT_01985fb0;
  in_stack_00000010[1] = _DAT_01985fb4 * fVar2 + in_stack_00000010[1] * fVar1;
  in_stack_00000010[2] = _DAT_01985fb8 * fVar2 + in_stack_00000010[2] * fVar1;
  in_stack_00000010[3] = in_stack_00000010[3] * fVar1 + _DAT_01985fbc * fVar2;
  in_stack_00000010[4] = in_stack_00000010[4] * fVar1 + fVar2 * _DAT_01985fc0;
  in_stack_00000010[5] = _DAT_01985fc4 * fVar2 + in_stack_00000010[5] * fVar1;
  in_stack_00000010[6] = _DAT_01985fc8 * fVar2 + in_stack_00000010[6] * fVar1;
  in_stack_00000010[7] = in_stack_00000010[7] * fVar1 + _DAT_01985fcc * fVar2;
  *in_stack_00000018 = *in_stack_00000018 * fVar1 + fVar2 * _DAT_01985fd0;
  in_stack_00000018[1] = _DAT_01985fd4 * fVar2 + in_stack_00000018[1] * fVar1;
  in_stack_00000018[2] = _DAT_01985fd8 * fVar2 + in_stack_00000018[2] * fVar1;
  in_stack_00000018[3] = in_stack_00000018[3] * fVar1 + _DAT_01985fdc * fVar2;
  in_stack_00000018[4] = in_stack_00000018[4] * fVar1 + fVar2 * _DAT_01985fe0;
  in_stack_00000018[5] = _DAT_01985fe4 * fVar2 + in_stack_00000018[5] * fVar1;
  in_stack_00000018[6] = _DAT_01985fe8 * fVar2 + in_stack_00000018[6] * fVar1;
  in_stack_00000018[7] = fVar2 * _DAT_01985fec + in_stack_00000018[7] * fVar1;
  return;
}



// 00ad34b0  Havok::hk_00ad34b0

void Havok::hk_00ad34b0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  float *in_stack_00000014;
  
  fVar1 = *(float *)(in_ECX + 0x20);
  fVar2 = *(float *)(in_ECX + 0x24);
  fVar3 = *(float *)(in_ECX + 0x28);
  fVar4 = *(float *)(in_ECX + 0x2c);
  fVar5 = fVar2 * *(float *)(param_1 + 0x14) + fVar1 * *(float *)(param_1 + 0x10) +
          fVar3 * *(float *)(param_1 + 0x18);
  *in_stack_00000014 = *in_stack_00000014 + (fVar1 - fVar5 * fVar1);
  in_stack_00000014[1] = in_stack_00000014[1] + (fVar2 - fVar5 * fVar2);
  in_stack_00000014[2] = in_stack_00000014[2] + (fVar3 - fVar5 * fVar3);
  in_stack_00000014[3] = in_stack_00000014[3] + (fVar4 - fVar4 * fVar5);
  return;
}



// 00ad3590  Havok::hk_00ad3590

void Havok::hk_00ad3590(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  float *in_stack_00000018;
  
  fVar1 = *(float *)(in_ECX + 0x20);
  fVar2 = *(float *)(in_ECX + 0x24);
  fVar3 = *(float *)(in_ECX + 0x28);
  fVar4 = *(float *)(in_ECX + 0x2c);
  fVar5 = fVar2 * *(float *)(param_1 + 0x14) + fVar1 * *(float *)(param_1 + 0x10) +
          fVar3 * *(float *)(param_1 + 0x18);
  *in_stack_00000018 = *in_stack_00000018 - (fVar1 - fVar5 * fVar1);
  in_stack_00000018[1] = in_stack_00000018[1] - (fVar2 - fVar5 * fVar2);
  in_stack_00000018[2] = in_stack_00000018[2] - (fVar3 - fVar5 * fVar3);
  in_stack_00000018[3] = in_stack_00000018[3] - (fVar4 - fVar4 * fVar5);
  return;
}



// 00ad36b0  Script_ScanOpcodeFlags

/* AI guess (low): Script_ScanOpcodeFlags - Walks node chain accumulating opcode flags
   AI name (med): Walks node chain accumulating opcode flags */

uint Script_ScanOpcodeFlags(ushort *param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar1 = *param_1;
  while (0x16 < uVar1) {
    uVar3 = 0;
    switch(*param_1) {
    case 0x17:
    case 0x19:
      uVar3 = 2;
      break;
    case 0x18:
    case 0x1a:
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x50;
    }
    param_1 = *(ushort **)(param_1 + 10);
    uVar2 = uVar2 | uVar3;
    uVar1 = *param_1;
  }
  return uVar2;
}



// 00ad3780  Havok::hk_00ad3780

void Havok::hk_00ad3780(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = 0;
    in_ECX[2] = 0;
    in_ECX[3] = 0;
    in_ECX[1] = 0x10;
    hk_00adf990(in_ECX + 7);
    *in_ECX = in_ECX[1];
  }
  return;
}



// 00ad3880  Havok::hk_00ad3880

void Havok::hk_00ad3880(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                       uint param_5,undefined4 *param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  param_6[1] = param_2;
  *param_6 = param_1;
  uVar1 = param_5 & 0x8000000f;
  param_6[2] = param_3;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffff0) + 1;
  }
  iVar3 = param_5 - uVar1;
  uVar2 = param_4 + 0xfU & 0xfffffff0;
  uVar4 = ((int)(iVar3 * 10 + (iVar3 * 10 >> 0x1f & 0x3fU)) >> 6) + uVar2 & 0xfffffff0;
  uVar1 = ((int)((iVar3 * 4 >> 0x1f & 0x3fU) + iVar3 * 4) >> 6) + uVar4 & 0xfffffff0;
  param_6[8] = uVar1;
  param_6[7] = uVar1;
  param_6[4] = uVar4;
  param_6[6] = uVar4;
  param_6[3] = uVar2;
  local_8 = (int)(longlong)ROUND((float)(iVar3 * 0x28) * -0.6 * 0.015625);
  uVar1 = uVar1 - local_8 & 0xfffffff0;
  param_6[0xc] = uVar1;
  param_6[9] = uVar1;
  local_8 = (int)(longlong)ROUND((float)(iVar3 * 0x28) * -0.39999998 * 0.015625);
  uVar1 = uVar1 - local_8 & 0xfffffff0;
  param_6[5] = uVar2;
  param_6[0x11] = param_4 + iVar3;
  param_6[10] = param_6[8];
  param_6[0xb] = param_6[8];
  param_6[0xd] = uVar1;
  param_6[0x10] = uVar1;
  param_6[0x12] = uVar1;
  param_6[0x13] = uVar1;
  param_6[0xe] = param_6[0xc];
  param_6[0xf] = param_6[0xc];
  return;
}



// 00ad39b0  Havok::hk_00ad39b0

void Havok::hk_00ad39b0(void)

{
  return;
}



// 00ad39c0  Havok::hk_00ad39c0

void Havok::hk_00ad39c0(undefined1 *param_1,int param_2,undefined4 param_3,int param_4)

{
  if (*(int *)(param_2 + 0x14) == *(int *)(param_2 + 0xc)) {
    param_4 = param_4 + 1;
  }
  if ((*(int *)(param_2 + 0x10) - *(int *)(param_2 + 0x14)) + -0x10 < param_4 * 0x80) {
    *param_1 = 0;
    return;
  }
  *param_1 = 1;
  return;
}



// 00ad39f0  Havok::hk_00ad39f0

void Havok::hk_00ad39f0(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x30);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x4c);
  if (puVar1 < *(undefined4 **)(param_1 + 0x48)) {
    do {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    } while (puVar1 < *(undefined4 **)(param_1 + 0x48));
  }
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x28)) {
    hk_00bf6bb0(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0xc)
                ,*(undefined4 *)(param_1 + 0x40));
  }
  if (*(int *)(param_1 + 0x3c) != *(int *)(param_1 + 0x38)) {
    hk_00bf6bb0(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0xc)
                ,*(undefined4 *)(param_1 + 0x40));
  }
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x38);
  return;
}



// 00ad3a70  Pool_InitBlockHeader

/* AI name (med): sets block header fields and zeroes 0x60 bytes */

void Pool_InitBlockHeader(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  
  *(int *)(param_4 + 0x10) = param_2;
  iVar3 = *(int *)(param_1 + 0x50);
  *(int *)(param_4 + 0x20) = param_2;
  iVar2 = param_2 + 0x90 + *(int *)(param_1 + 0x50) * 0x80;
  iVar1 = (*(int *)(param_1 + 0x1c) / 0x90) * 2 + 8;
  *(int *)(param_4 + 0x30) = iVar2;
  iVar4 = *(int *)(param_1 + 0x14);
  iVar2 = iVar2 + 0x10 + iVar1 * 0x10 + *(int *)(param_1 + 0xc);
  *(int *)(param_4 + 0x34) = iVar2;
  *(uint *)(param_4 + 0x18) =
       (((iVar1 * 3 + iVar4) * 4 + 0x17U & 0xfffffff0) - *(int *)(param_4 + 0x10)) + iVar2;
  if (*(int *)(param_4 + 0x10) != 0) {
    puVar5 = *(undefined1 **)(param_4 + 0x20);
    *puVar5 = 1;
    puVar5[1] = 1;
    *(undefined4 *)(puVar5 + 0x3c) = 0;
    *(undefined4 *)(puVar5 + 0x38) = 0;
    *(undefined4 *)(puVar5 + 0x34) = 0;
    *(undefined4 *)(puVar5 + 0x30) = 0;
    *(undefined4 *)(puVar5 + 0x1c) = 0;
    *(undefined4 *)(puVar5 + 0x18) = 0;
    *(undefined4 *)(puVar5 + 0x14) = 0;
    *(undefined4 *)(puVar5 + 0x10) = 0;
    *(undefined4 *)(puVar5 + 0x2c) = 0;
    *(undefined4 *)(puVar5 + 0x28) = 0;
    *(undefined4 *)(puVar5 + 0x24) = 0;
    *(undefined4 *)(puVar5 + 0x20) = 0;
    *(undefined4 *)(puVar5 + 0x4c) = 0;
    *(undefined4 *)(puVar5 + 0x48) = 0;
    *(undefined4 *)(puVar5 + 0x44) = 0;
    *(undefined4 *)(puVar5 + 0x40) = 0;
    *(undefined4 *)(puVar5 + 0x50) = 0;
    *(undefined4 *)(puVar5 + 0x54) = 0;
    *(undefined4 *)(puVar5 + 0x58) = 0;
    *(undefined4 *)(puVar5 + 0x5c) = 0;
    *(undefined4 *)(puVar5 + 0x60) = 0;
    *(undefined4 *)(puVar5 + 100) = 0;
    *(undefined4 *)(puVar5 + 0x68) = 0;
    *(undefined4 *)(puVar5 + 0x6c) = 0;
    *(undefined4 *)(puVar5 + 0x70) = 0;
    *(undefined4 *)(puVar5 + 0x74) = 0;
    *(undefined4 *)(puVar5 + 0x78) = 0;
    *(undefined4 *)(puVar5 + 0x7c) = 0;
    puVar5[(iVar3 + 1) * 0x80] = 2;
  }
  return;
}



// 00ad3b60  Havok::hk_00ad3b60

void Havok::hk_00ad3b60(undefined4 *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int local_18;
  
  if (param_3 != 0) {
    puVar2 = (undefined1 *)param_1[5];
    if (puVar2 == (undefined1 *)param_1[3]) {
      *puVar2 = 1;
      puVar2[1] = 1;
      *(undefined4 *)(puVar2 + 0x3c) = 0;
      *(undefined4 *)(puVar2 + 0x38) = 0;
      *(undefined4 *)(puVar2 + 0x34) = 0;
      *(undefined4 *)(puVar2 + 0x30) = 0;
      *(undefined4 *)(puVar2 + 0x1c) = 0;
      *(undefined4 *)(puVar2 + 0x18) = 0;
      *(undefined4 *)(puVar2 + 0x14) = 0;
      *(undefined4 *)(puVar2 + 0x10) = 0;
      *(undefined4 *)(puVar2 + 0x2c) = 0;
      *(undefined4 *)(puVar2 + 0x28) = 0;
      *(undefined4 *)(puVar2 + 0x24) = 0;
      *(undefined4 *)(puVar2 + 0x20) = 0;
      *(undefined4 *)(puVar2 + 0x4c) = 0;
      *(undefined4 *)(puVar2 + 0x48) = 0;
      *(undefined4 *)(puVar2 + 0x44) = 0;
      *(undefined4 *)(puVar2 + 0x40) = 0;
      *(undefined4 *)(puVar2 + 0x50) = 0;
      *(undefined4 *)(puVar2 + 0x54) = 0;
      *(undefined4 *)(puVar2 + 0x58) = 0;
      *(undefined4 *)(puVar2 + 0x5c) = 0;
      *(undefined4 *)(puVar2 + 0x60) = 0;
      *(undefined4 *)(puVar2 + 100) = 0;
      *(undefined4 *)(puVar2 + 0x68) = 0;
      *(undefined4 *)(puVar2 + 0x6c) = 0;
      *(undefined4 *)(puVar2 + 0x70) = 0;
      *(undefined4 *)(puVar2 + 0x74) = 0;
      *(undefined4 *)(puVar2 + 0x78) = 0;
      *(undefined4 *)(puVar2 + 0x7c) = 0;
      param_1[5] = puVar2 + 0x80;
      puVar9 = (undefined4 *)param_1[6];
      puVar9[7] = 0;
      puVar9[6] = 0;
      puVar9[5] = 0;
      puVar9[4] = 0;
      puVar9[3] = 0;
      puVar9[2] = 0;
      puVar9[1] = 0;
      *puVar9 = 0;
    }
    uVar3 = 0;
    if (param_3 != 0) {
      iVar6 = 0;
      do {
        piVar1 = param_2 + uVar3;
        iVar8 = iVar6 - param_1[3];
        uVar3 = uVar3 + 1;
        iVar6 = iVar6 + 0x80;
        *(int *)(*piVar1 + 100) = iVar8 + param_1[5];
      } while (uVar3 < param_3);
    }
    local_18 = param_1[5];
    puVar9 = (undefined4 *)((*(uint *)(*param_2 + 100) >> 7) * 0x20 + param_1[6]);
    uVar4 = Joints_UpdateTransformsByType(*param_1,param_2,param_3,0xa0,local_18);
    uVar3 = 0;
    param_1[5] = uVar4;
    if (3 < (int)param_3) {
      iVar6 = (param_3 - 4 >> 2) + 1;
      puVar5 = (undefined4 *)(local_18 + 0x48);
      local_18 = local_18 + iVar6 * 0x200;
      uVar3 = iVar6 * 4;
      puVar7 = puVar9 + 6;
      do {
        *puVar9 = puVar5[-2];
        puVar7[-5] = puVar5[-1];
        puVar7[-4] = *puVar5;
        puVar7[-3] = puVar5[1];
        puVar7[-2] = puVar5[2];
        puVar7[-1] = puVar5[3];
        *puVar7 = puVar5[4];
        puVar7[1] = puVar5[5];
        puVar5[1] = 0;
        *puVar5 = 0;
        puVar5[-1] = 0;
        puVar5[-2] = 0;
        puVar5[5] = 0;
        puVar5[4] = 0;
        puVar5[3] = 0;
        puVar5[2] = 0;
        puVar7[2] = puVar5[0x1e];
        puVar7[3] = puVar5[0x1f];
        puVar7[4] = puVar5[0x20];
        puVar7[5] = puVar5[0x21];
        puVar7[6] = puVar5[0x22];
        puVar7[7] = puVar5[0x23];
        puVar7[8] = puVar5[0x24];
        puVar7[9] = puVar5[0x25];
        puVar5[0x21] = 0;
        puVar5[0x20] = 0;
        puVar5[0x1f] = 0;
        puVar5[0x1e] = 0;
        puVar5[0x25] = 0;
        puVar5[0x24] = 0;
        puVar5[0x23] = 0;
        puVar5[0x22] = 0;
        puVar7[10] = puVar5[0x3e];
        puVar7[0xb] = puVar5[0x3f];
        puVar7[0xc] = puVar5[0x40];
        puVar7[0xd] = puVar5[0x41];
        puVar7[0xe] = puVar5[0x42];
        puVar7[0xf] = puVar5[0x43];
        puVar7[0x10] = puVar5[0x44];
        puVar7[0x11] = puVar5[0x45];
        puVar5[0x41] = 0;
        puVar5[0x40] = 0;
        puVar5[0x3f] = 0;
        puVar5[0x3e] = 0;
        puVar5[0x45] = 0;
        puVar5[0x44] = 0;
        puVar5[0x43] = 0;
        puVar5[0x42] = 0;
        puVar7[0x12] = puVar5[0x5e];
        puVar7[0x13] = puVar5[0x5f];
        puVar7[0x14] = puVar5[0x60];
        puVar7[0x15] = puVar5[0x61];
        puVar7[0x16] = puVar5[0x62];
        puVar9 = puVar9 + 0x20;
        puVar7[0x17] = puVar5[99];
        iVar6 = iVar6 + -1;
        puVar7[0x18] = puVar5[100];
        puVar7[0x19] = puVar5[0x65];
        puVar5[0x61] = 0;
        puVar5[0x60] = 0;
        puVar5[0x5f] = 0;
        puVar5[0x5e] = 0;
        puVar5[0x65] = 0;
        puVar5[100] = 0;
        puVar5[99] = 0;
        puVar5[0x62] = 0;
        puVar5 = puVar5 + 0x80;
        puVar7 = puVar7 + 0x20;
      } while (iVar6 != 0);
    }
    if (uVar3 < param_3) {
      iVar6 = param_3 - uVar3;
      puVar5 = (undefined4 *)(local_18 + 0x48);
      puVar7 = puVar9 + 6;
      do {
        *puVar9 = puVar5[-2];
        puVar9 = puVar9 + 8;
        iVar6 = iVar6 + -1;
        puVar7[-5] = puVar5[-1];
        puVar7[-4] = *puVar5;
        puVar7[-3] = puVar5[1];
        puVar7[-2] = puVar5[2];
        puVar7[-1] = puVar5[3];
        *puVar7 = puVar5[4];
        puVar7[1] = puVar5[5];
        puVar5[1] = 0;
        *puVar5 = 0;
        puVar5[-1] = 0;
        puVar5[-2] = 0;
        puVar5[5] = 0;
        puVar5[4] = 0;
        puVar5[3] = 0;
        puVar5[2] = 0;
        puVar5 = puVar5 + 0x20;
        puVar7 = puVar7 + 8;
      } while (iVar6 != 0);
    }
    *(undefined1 *)param_1[5] = 2;
  }
  return;
}



// 00ad3ec0  Havok::hk_00ad3ec0

void Havok::hk_00ad3ec0(undefined1 *param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int local_8 [2];
  
  uVar4 = *(uint *)(param_2 + 0x48);
  local_8[1] = *(int *)(param_2 + 0x38);
  piVar1 = param_3 + param_4;
  local_8[0] = *(int *)(param_2 + 0x28);
  if (param_3 < piVar1) {
    do {
      iVar3 = *(int *)(*param_3 + 0x28);
      uVar2 = *(ushort *)(iVar3 + 0x18);
      local_8[3 < *(byte *)(*param_3 + 0x1c)] =
           local_8[3 < *(byte *)(*param_3 + 0x1c)] + (uint)*(ushort *)(iVar3 + 0x14);
      param_3 = param_3 + 1;
      uVar4 = uVar4 + (uint)uVar2 * 4;
    } while (param_3 < piVar1);
  }
  if (((*(uint *)(param_2 + 0x44) < uVar4) || (*(uint *)(param_2 + 0x24) < local_8[0] + 4U)) ||
     (*(uint *)(param_2 + 0x34) < local_8[1] + 4U)) {
    *param_1 = 0;
    return;
  }
  *param_1 = 1;
  return;
}



// 00ad3f60  Havok::hk_00ad3f60

void Havok::hk_00ad3f60(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int local_94;
  undefined1 local_90 [16];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  iVar3 = 0;
  if (0 < param_5) {
    do {
      iVar2 = *(int *)(param_4 + iVar3 * 4);
      local_94 = iVar2 + 0xa0;
      Copy_Struct128(*(int *)(iVar2 + 100) + param_3);
      local_50 = local_80;
      local_4c = local_7c;
      local_48 = local_78;
      local_44 = local_74;
      local_40 = local_70;
      local_3c = local_6c;
      local_38 = local_68;
      local_34 = local_64;
      uVar1 = *(undefined1 *)(local_94 + 9);
      *(undefined1 *)(local_94 + 9) = 0xff;
      FUN_00ad7d80(param_1,param_2,local_90,&local_94,1,0);
      iVar3 = iVar3 + 1;
      *(undefined1 *)(local_94 + 9) = uVar1;
    } while (iVar3 < param_5);
  }
  return;
}



// 00ad4020  Havok::hk_00ad4020

void Havok::hk_00ad4020(int param_1,int *param_2,int param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  char cVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int *local_18;
  
  piVar1 = param_2 + param_3;
  iVar7 = *(int *)(param_1 + 8);
  local_18 = param_2;
  if (param_2 < piVar1) {
    do {
      iVar8 = *local_18;
      iVar9 = *(int *)(iVar8 + 0x28);
      iVar10 = *(int *)(iVar9 + 8);
      cVar5 = *(char *)(iVar8 + 0x1c);
      iVar11 = *(int *)(param_1 + 0xc);
      piVar18 = (int *)(iVar9 + 4);
      iVar20 = *(int *)(iVar10 + 100) + iVar11;
      iVar12 = *piVar18;
      iVar19 = *(int *)(iVar12 + 100);
      *(int *)(iVar7 + 0x34) = iVar20;
      iVar19 = iVar19 + iVar11;
      *(int *)(iVar7 + 0x30) = iVar19;
      iVar11 = *(int *)(param_1 + 0x18);
      uVar13 = *(uint *)(*(int *)(iVar9 + 8) + 100);
      iVar15 = (*(uint *)(*piVar18 + 100) >> 7) * 0x20;
      iVar16 = iVar15 + iVar11;
      *(undefined4 *)(iVar19 + 0x40) = *(undefined4 *)(iVar15 + iVar11);
      *(undefined4 *)(iVar19 + 0x44) = *(undefined4 *)(iVar16 + 4);
      puVar17 = (undefined4 *)((uVar13 >> 7) * 0x20 + iVar11);
      *(undefined4 *)(iVar19 + 0x48) = *(undefined4 *)(iVar16 + 8);
      *(undefined4 *)(iVar19 + 0x4c) = *(undefined4 *)(iVar16 + 0xc);
      *(undefined4 *)(iVar19 + 0x50) = *(undefined4 *)(iVar16 + 0x10);
      *(undefined4 *)(iVar19 + 0x54) = *(undefined4 *)(iVar16 + 0x14);
      *(undefined4 *)(iVar19 + 0x58) = *(undefined4 *)(iVar16 + 0x18);
      *(undefined4 *)(iVar19 + 0x5c) = *(undefined4 *)(iVar16 + 0x1c);
      *(undefined4 *)(iVar20 + 0x40) = *puVar17;
      *(undefined4 *)(iVar20 + 0x44) = puVar17[1];
      *(undefined4 *)(iVar20 + 0x48) = puVar17[2];
      *(undefined4 *)(iVar20 + 0x4c) = puVar17[3];
      *(undefined4 *)(iVar20 + 0x50) = puVar17[4];
      *(undefined4 *)(iVar20 + 0x54) = puVar17[5];
      *(undefined4 *)(iVar20 + 0x58) = puVar17[6];
      *(undefined4 *)(iVar20 + 0x5c) = puVar17[7];
      *(int *)(iVar7 + 0x38) = iVar12 + 0xb0;
      *(int *)(iVar7 + 0x3c) = iVar10 + 0xb0;
      *(int *)(iVar7 + 0x48) = iVar8;
      *(undefined4 *)(iVar7 + 0x4c) = *(undefined4 *)(*(int *)(iVar8 + 0x28) + 0x1c);
      *(uint *)(iVar7 + 0x50) = *(uint *)(*piVar18 + 100) >> 7 & 0xffff;
      *(uint *)(iVar7 + 0x54) = *(uint *)(*(int *)(iVar9 + 8) + 100) >> 7 & 0xffff;
      *(undefined4 *)(iVar7 + 0x58) = *(undefined4 *)(*(int *)(iVar8 + 0x28) + 0x1c);
      if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
        Buffer_GrowDoubleCopy(param_4,0xc);
      }
      piVar2 = (int *)(*param_4 + param_4[1] * 0xc);
      param_4[1] = param_4[1] + 1;
      *piVar2 = iVar8;
      piVar3 = (int *)((uint)(cVar5 == '\x04') * 0x10 + 0x28 + param_1);
      piVar2[1] = *piVar3;
      fVar4 = *(float *)(*(int *)(iVar9 + 8) + 0x30);
      if (*(float *)(*piVar18 + 0x30) < fVar4) {
        fVar4 = *(float *)(*piVar18 + 0x30);
      }
      piVar2[2] = (int)fVar4;
      param_3 = *piVar3;
      if ((*(byte *)(*(int *)(iVar8 + 0x28) + 0x12) & 1) != 0) {
        Constraint_ComputeJacobianTerms
                  (*(int *)(iVar8 + 0xc),iVar7,*(undefined4 *)(*(int *)(iVar8 + 0xc) + 0x28));
      }
      if ((*(byte *)(*(int *)(iVar8 + 0x28) + 0x12) & 4) != 0) {
        (**(code **)(**(int **)(iVar8 + 0xc) + 0x24))(iVar7);
      }
      psVar14 = *(short **)(*(int *)(iVar8 + 0x28) + 0xc);
      if (*psVar14 == 0x16) {
        Anim_EvaluateBoneTracks(psVar14,iVar7,1);
      }
      else {
        FUN_00be6010(psVar14,*(undefined2 *)(*(int *)(iVar8 + 0x28) + 0x10),iVar7,&param_3);
      }
      *piVar3 = param_3;
      uVar6 = *(ushort *)(*(int *)(iVar8 + 0x28) + 0x18);
      *(undefined4 *)(iVar19 + 0x4c) = 0;
      *(undefined4 *)(iVar19 + 0x48) = 0;
      *(undefined4 *)(iVar19 + 0x44) = 0;
      *(undefined4 *)(iVar19 + 0x40) = 0;
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + (uint)uVar6 * 4;
      *(undefined4 *)(iVar19 + 0x5c) = 0;
      *(undefined4 *)(iVar19 + 0x58) = 0;
      *(undefined4 *)(iVar19 + 0x54) = 0;
      *(undefined4 *)(iVar19 + 0x50) = 0;
      local_18 = local_18 + 1;
      *(undefined4 *)(iVar20 + 0x4c) = 0;
      *(undefined4 *)(iVar20 + 0x48) = 0;
      *(undefined4 *)(iVar20 + 0x44) = 0;
      *(undefined4 *)(iVar20 + 0x40) = 0;
      *(undefined4 *)(iVar20 + 0x5c) = 0;
      *(undefined4 *)(iVar20 + 0x58) = 0;
      *(undefined4 *)(iVar20 + 0x54) = 0;
      *(undefined4 *)(iVar20 + 0x50) = 0;
    } while (local_18 < piVar1);
  }
  **(undefined4 **)(param_1 + 0x28) = 0;
  **(undefined4 **)(param_1 + 0x38) = 0;
  return;
}



// 00ad42f0  Pool_InitHeaderAndFree

/* AI guess (low): Unk_InitAndCallTls - initializes local struct, calls helper, frees TLS block
   AI name (med): Initializes local struct, header init, frees TLS block */

undefined4 Pool_InitHeaderAndFree(undefined4 param_1)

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
  uVar2 = Pool_InitBlockHeader(param_1,0,0,local_90);
  iVar1 = local_38;
  if (-1 < local_38) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_40,iVar1 * 4,0x15);
  }
  return uVar2;
}



// 00ad43a0  FUN_00ad43a0

/* AI guess (low): Net_SendPacket - Sends packet via TLS helper
   AI guess (low): Skin_BuildBoneRecords - Builds bone records via TLS buffers, body truncated
   AI guess (low): Skin_BuildBoneRecords - builds bone records via TLS buffers, body truncated */

undefined4
FUN_00ad43a0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5,int param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  short *psVar3;
  LPVOID pvVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  undefined1 *puVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  uint uVar15;
  float *pfVar16;
  float *local_458;
  float *local_454;
  int *local_450;
  float *local_44c;
  float *local_448;
  int *local_444;
  float *local_440;
  float *local_43c;
  float *local_438;
  float *local_434;
  undefined4 local_430;
  undefined4 uStack_42c;
  float *local_428;
  int *local_424;
  undefined1 *local_420;
  uint local_41c;
  uint local_418;
  undefined1 local_414 [1040];
  
  local_454 = (float *)(*(int *)(param_4 + 0x14) * 4 + 8);
  local_430 = 0;
  local_43c = (float *)0x0;
  local_44c = (float *)0x0;
  pvVar4 = TlsGetValue(DAT_0195b754);
  uVar15 = *(int *)((int)pvVar4 + 0x2c) - *(int *)((int)pvVar4 + 0x20);
  piVar5 = TlsGetValue(DAT_0195b754);
  local_434 = (float *)piVar5[8];
  uVar13 = uVar15 & 0xfffffff0;
  uVar8 = (int)local_434 + uVar13;
  if ((uint)piVar5[0xb] < uVar8) {
    local_434 = (float *)(**(code **)(*piVar5 + 0x14))(uVar13);
  }
  else {
    piVar5[8] = uVar8;
  }
  pfVar11 = (float *)((int)local_434 + (uVar15 - 0x10));
  local_450 = (int *)(param_6 * 0x80 + 0x90);
  pfVar9 = local_434;
LAB_00ad4430:
  pfVar6 = (float *)((int)pfVar9 + (int)local_450);
  local_458 = pfVar9;
  do {
    pfVar9 = (float *)((int)pfVar6 + *(int *)(param_4 + 0xc) + 0x10);
    pfVar14 = local_458;
    pfVar16 = pfVar9;
    local_448 = pfVar6;
    while( true ) {
      while( true ) {
        pfVar6 = local_454;
        local_440 = pfVar9;
        if ((float *)((int)pfVar9 + (int)local_454) <= pfVar11) {
          *(undefined1 *)pfVar14 = 1;
          *(undefined1 *)((int)pfVar14 + 1) = 1;
          pfVar14[0xf] = 0.0;
          pfVar14[0xe] = 0.0;
          pfVar14[0xd] = 0.0;
          iVar7 = 0;
          pfVar14[0xc] = 0.0;
          pfVar14[7] = 0.0;
          pfVar14[6] = 0.0;
          pfVar14[5] = 0.0;
          pfVar14[4] = 0.0;
          pfVar14[0xb] = 0.0;
          pfVar14[10] = 0.0;
          pfVar14[9] = 0.0;
          pfVar14[8] = 0.0;
          pfVar14[0x13] = 0.0;
          pfVar14[0x12] = 0.0;
          pfVar14[0x11] = 0.0;
          pfVar14[0x10] = 0.0;
          pfVar14[0x14] = 0.0;
          pfVar14[0x15] = 0.0;
          pfVar14[0x16] = 0.0;
          pfVar14[0x17] = 0.0;
          pfVar14[0x18] = 0.0;
          pfVar14[0x19] = 0.0;
          pfVar14[0x1a] = 0.0;
          pfVar14[0x1b] = 0.0;
          pfVar14[0x1c] = 0.0;
          pfVar14[0x1d] = 0.0;
          pfVar14[0x1e] = 0.0;
          pfVar14[0x1f] = 0.0;
          if (0 < param_6) {
            iVar12 = 0x80;
            do {
              if (iVar12 != *(int *)(param_5[iVar7] + 100)) {
                *(int *)(param_5[iVar7] + 100) = iVar12;
              }
              iVar7 = iVar7 + 1;
              iVar12 = iVar12 + 0x80;
            } while (iVar7 < param_6);
          }
          local_428 = pfVar14 + 0x20;
          puVar10 = (undefined1 *)
                    Joints_UpdateTransformsByType(param_1,param_5,param_6,0xa0,local_428);
          *puVar10 = 2;
          iVar7 = 0;
          if (0 < *(int *)(param_4 + 0x14)) {
            do {
              local_440[iVar7] = 0.0;
              iVar7 = iVar7 + 1;
            } while (iVar7 < *(int *)(param_4 + 0x14));
          }
          local_444 = param_5 + param_6;
          local_420 = local_414;
          local_458 = local_448;
          local_41c = 0;
          local_418 = 0x80000100;
          pfVar11 = local_448;
          local_450 = param_5;
          local_454 = pfVar16;
          if (param_5 < local_444) {
            do {
              piVar5 = *(int **)(*local_450 + 0x6c);
              local_424 = piVar5 + (uint)*(ushort *)(*local_450 + 0x70) * 0xc;
              if (piVar5 < local_424) {
                do {
                  if ((*(byte *)((int)piVar5 + 0x12) & 5) != 0) {
                    *(int *)(param_3 + 0x48) = *piVar5;
                    *(int *)(param_3 + 0x4c) = piVar5[7];
                    iVar7 = *(int *)(*piVar5 + 0x14);
                    local_438 = *(float **)(*piVar5 + 0x18);
                    *(int *)(param_3 + 0x30) = *(int *)(iVar7 + 100) + (int)pfVar14;
                    *(int *)(param_3 + 0x34) = (int)local_438[0x19] + (int)pfVar14;
                    *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(iVar7 + 0x18);
                    *(float *)(param_3 + 0x3c) = local_438[6];
                    if ((*(byte *)((int)piVar5 + 0x12) & 1) != 0) {
                      Constraint_ComputeJacobianTerms
                                (*(int *)(*piVar5 + 0xc),param_3,
                                 *(undefined4 *)(*(int *)(*piVar5 + 0xc) + 0x28));
                      pfVar11 = local_458;
                    }
                    if ((*(byte *)((int)piVar5 + 0x12) & 4) != 0) {
                      (**(code **)(**(int **)(*piVar5 + 0xc) + 0x24))(param_3);
                      pfVar11 = local_458;
                    }
                  }
                  if (*(byte *)((int)piVar5 + 0x13) < 3) {
                    if (local_454 <= pfVar11) {
                      pfVar11[1] = (float)((int)local_44c - (int)pfVar11);
                      *pfVar11 = *pfVar11 + 1.1920929e-07;
                      *(undefined1 *)pfVar11 = 2;
                      local_458 = local_44c;
                      local_454 = (float *)0xffffffff;
                    }
                    iVar7 = piVar5[1];
                    iVar12 = piVar5[2];
                    *(int *)(param_3 + 0x30) = *(int *)(iVar7 + 100) + (int)pfVar14;
                    *(int *)(param_3 + 0x34) = *(int *)(iVar12 + 100) + (int)pfVar14;
                    *(int *)(param_3 + 0x38) = iVar7 + 0xb0;
                    *(int *)(param_3 + 0x3c) = iVar12 + 0xb0;
                    *(int *)(param_3 + 0x48) = *piVar5;
                    *(int *)(param_3 + 0x4c) = piVar5[7];
                    *(uint *)(param_3 + 0x50) = *(uint *)(iVar7 + 100) >> 7 & 0xffff;
                    *(uint *)(param_3 + 0x54) = *(uint *)(iVar12 + 100) >> 7 & 0xffff;
                    *(undefined4 *)(param_3 + 0x58) = *(undefined4 *)(param_3 + 0x4c);
                    psVar3 = (short *)piVar5[3];
                    if (*psVar3 == 0x16) {
                      uStack_42c = CONCAT31(uStack_42c._1_3_,1);
                      Anim_EvaluateBoneTracks(psVar3,param_3,uStack_42c,&local_458);
                    }
                    else {
                      FUN_00be6010(psVar3,(short)piVar5[4],param_3,&local_458);
                    }
                  }
                  else {
                    if (local_41c == (local_418 & 0x3fffffff)) {
                      Buffer_GrowDoubleCopy(&local_420,4);
                    }
                    *(int **)(local_420 + local_41c * 4) = piVar5;
                    local_41c = local_41c + 1;
                  }
                  piVar5 = piVar5 + 0xc;
                  pfVar11 = local_458;
                } while (piVar5 < local_424);
              }
              local_450 = local_450 + 1;
            } while (local_450 < local_444);
          }
          local_450 = (int *)0x0;
          if (0 < (int)local_41c) {
            do {
              puVar1 = *(undefined4 **)(local_420 + (int)local_450 * 4);
              if (local_454 <= pfVar11) {
                pfVar11[1] = (float)((int)local_44c - (int)pfVar11);
                local_454 = (float *)0xffffffff;
                *pfVar11 = *pfVar11 + 1.1920929e-07;
                *(undefined1 *)pfVar11 = 2;
                local_458 = local_44c;
              }
              iVar7 = puVar1[1];
              iVar12 = puVar1[2];
              *(int *)(param_3 + 0x30) = *(int *)(iVar7 + 100) + (int)pfVar14;
              *(int *)(param_3 + 0x34) = *(int *)(iVar12 + 100) + (int)pfVar14;
              *(int *)(param_3 + 0x38) = iVar7 + 0xb0;
              *(int *)(param_3 + 0x3c) = iVar12 + 0xb0;
              *(undefined4 *)(param_3 + 0x48) = *puVar1;
              uVar2 = puVar1[7];
              *(undefined4 *)(param_3 + 0x4c) = uVar2;
              *(uint *)(param_3 + 0x50) = *(uint *)(iVar7 + 100) >> 7 & 0xffff;
              *(uint *)(param_3 + 0x54) = *(uint *)(iVar12 + 100) >> 7 & 0xffff;
              *(undefined4 *)(param_3 + 0x58) = uVar2;
              psVar3 = (short *)puVar1[3];
              if (*psVar3 == 0x16) {
                local_444 = (int *)CONCAT31(local_444._1_3_,1);
                Anim_EvaluateBoneTracks(psVar3,param_3,local_444,&local_458);
              }
              else {
                FUN_00be6010(psVar3,*(undefined2 *)(puVar1 + 4),param_3,&local_458);
              }
              local_450 = (int *)((int)local_450 + 1);
              pfVar11 = local_458;
            } while ((int)local_450 < (int)local_41c);
          }
          uVar8 = local_418;
          *pfVar11 = 0.0;
          if (-1 < (int)local_418) {
            TlsGetValue(DAT_0195b754);
            Pool_FreeBlock(local_420,uVar8 * 4,0x15);
          }
          local_444 = (int *)Img_BlendPixelRows(param_2,local_448,pfVar14,local_440);
          pvVar4 = TlsGetValue(DAT_0195b8f8);
          puVar1 = *(undefined4 **)((int)pvVar4 + 4);
          if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
            *puVar1 = "MiNumJacobians";
            puVar1[1] = (float)*(int *)(param_4 + 0x10);
            *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 2;
          }
          pvVar4 = TlsGetValue(DAT_0195b8f8);
          puVar1 = *(undefined4 **)((int)pvVar4 + 4);
          if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
            *puVar1 = "MiNumEntities";
            puVar1[1] = (float)param_6;
            *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 2;
          }
          if (local_444 == (int *)0x1) {
            FUN_00c18080(param_2,local_440,local_448,pfVar14);
            local_430 = FUN_00ad7d80(param_2,param_1,local_428,param_5,param_6,0xa0);
          }
          pfVar11 = local_43c;
          if (local_43c != (float *)0x0) {
            piVar5 = TlsGetValue(DAT_0195b754);
            piVar5[8] = (int)pfVar11;
            if (pfVar11 == (float *)piVar5[10]) {
              (**(code **)(*piVar5 + 0x18))(pfVar11);
            }
          }
          piVar5 = TlsGetValue(DAT_0195b754);
          piVar5[8] = (int)local_434;
          if (local_434 == (float *)piVar5[10]) {
            (**(code **)(*piVar5 + 0x18))(local_434);
          }
          return local_430;
        }
        if (pfVar11 <= local_448) {
          iVar7 = ((int)pfVar9 + (int)local_454) - (int)local_434;
          piVar5 = TlsGetValue(DAT_0195b754);
          pfVar9 = (float *)piVar5[8];
          uVar13 = iVar7 + 0x10U & 0xfffffff0;
          uVar8 = uVar13 + (int)pfVar9;
          if ((uint)piVar5[0xb] < uVar8) {
            pfVar9 = (float *)(**(code **)(*piVar5 + 0x14))(uVar13);
            pfVar11 = (float *)((int)pfVar9 + iVar7);
            local_43c = pfVar9;
          }
          else {
            piVar5[8] = uVar8;
            pfVar11 = (float *)((int)pfVar9 + iVar7);
            local_43c = pfVar9;
          }
          goto LAB_00ad4430;
        }
        iVar7 = *(int *)(param_4 + 8) + 0x10;
        if (pfVar11 <= pfVar16) break;
        piVar5 = TlsGetValue(DAT_0195b754);
        pfVar9 = (float *)piVar5[8];
        uVar13 = (int)pfVar6 + 0x10U & 0xfffffff0;
        uVar8 = (int)pfVar9 + uVar13;
        if ((uint)piVar5[0xb] < uVar8) {
          pfVar9 = (float *)(**(code **)(*piVar5 + 0x14))(uVar13);
          pfVar11 = (float *)((int)local_454 + (int)pfVar9);
          local_43c = pfVar9;
        }
        else {
          piVar5[8] = uVar8;
          pfVar11 = (float *)((int)local_454 + (int)pfVar9);
          local_43c = pfVar9;
        }
      }
      pfVar16 = (float *)((int)pfVar11 - iVar7);
      uVar15 = (int)pfVar16 - (int)local_448;
      local_440 = (float *)((iVar7 - (((int)uVar15 < 1) - 1 & uVar15)) + *(int *)(param_4 + 0xc));
      iVar7 = (int)local_440 + (int)local_454;
      piVar5 = TlsGetValue(DAT_0195b754);
      pfVar6 = (float *)piVar5[8];
      uVar13 = iVar7 + 0x10U & 0xfffffff0;
      uVar8 = (int)pfVar6 + uVar13;
      local_438 = pfVar6;
      if ((uint)piVar5[0xb] < uVar8) {
        pfVar6 = (float *)(**(code **)(*piVar5 + 0x14))(uVar13);
      }
      else {
        piVar5[8] = uVar8;
      }
      pfVar11 = (float *)((int)pfVar6 + iVar7);
      local_43c = pfVar6;
      if ((int)uVar15 < 0) break;
      pfVar9 = (float *)((int)pfVar6 + (int)local_440);
      pfVar14 = local_458;
      local_44c = pfVar6;
    }
    local_44c = (float *)0x0;
  } while( true );
}



// 00ad4a70  Copy_Struct128

/* AI name (med): copies 0x80-byte struct field by field */

void Copy_Struct128(undefined1 *param_1)

{
  undefined1 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  return;
}



// 00ad4d00  Skin_InitBoneRecord

/* AI guess (low): Init_BoneRecord - zeroes record, assigns index stride 0x80
   AI name (med): Zeroes 0x80-byte record, sets bone index stride, calls helper */

void Skin_InitBoneRecord(undefined4 param_1,int param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  *param_4 = 1;
  param_4[1] = 1;
  *(undefined4 *)(param_4 + 0x3c) = 0;
  *(undefined4 *)(param_4 + 0x38) = 0;
  *(undefined4 *)(param_4 + 0x34) = 0;
  *(undefined4 *)(param_4 + 0x30) = 0;
  *(undefined4 *)(param_4 + 0x1c) = 0;
  *(undefined4 *)(param_4 + 0x18) = 0;
  *(undefined4 *)(param_4 + 0x14) = 0;
  iVar3 = 0;
  *(undefined4 *)(param_4 + 0x10) = 0;
  *(undefined4 *)(param_4 + 0x2c) = 0;
  *(undefined4 *)(param_4 + 0x28) = 0;
  *(undefined4 *)(param_4 + 0x24) = 0;
  *(undefined4 *)(param_4 + 0x20) = 0;
  *(undefined4 *)(param_4 + 0x4c) = 0;
  *(undefined4 *)(param_4 + 0x48) = 0;
  *(undefined4 *)(param_4 + 0x44) = 0;
  *(undefined4 *)(param_4 + 0x40) = 0;
  *(undefined4 *)(param_4 + 0x50) = 0;
  *(undefined4 *)(param_4 + 0x54) = 0;
  *(undefined4 *)(param_4 + 0x58) = 0;
  *(undefined4 *)(param_4 + 0x5c) = 0;
  *(undefined4 *)(param_4 + 0x60) = 0;
  *(undefined4 *)(param_4 + 100) = 0;
  *(undefined4 *)(param_4 + 0x68) = 0;
  *(undefined4 *)(param_4 + 0x6c) = 0;
  *(undefined4 *)(param_4 + 0x70) = 0;
  *(undefined4 *)(param_4 + 0x74) = 0;
  *(undefined4 *)(param_4 + 0x78) = 0;
  *(undefined4 *)(param_4 + 0x7c) = 0;
  if (0 < param_3) {
    iVar4 = 0x80;
    do {
      iVar1 = *(int *)(param_2 + iVar3 * 4);
      if (iVar4 != *(int *)(iVar1 + 100)) {
        *(int *)(iVar1 + 100) = iVar4;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x80;
    } while (iVar3 < param_3);
  }
  puVar2 = (undefined1 *)Joints_UpdateTransformsByType(param_1,param_2,param_3,0xa0,param_4 + 0x80);
  *puVar2 = 2;
  return;
}



// 00ad4e90  Vec_EmplaceStride12

/* AI name (med): Appends slot of 0xc-byte element, grows when full */

int Vec_EmplaceStride12(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return *in_ECX + iVar1 * 0xc;
}



// 00ad4ec0  Vec_PushBackPtrB

/* AI name (med): push_back pointer value */

void Vec_PushBackPtrB(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00ad5530  Bits_SetPacked16

/* AI guess (low): Bits_SetPacked16 - packs value into 16-bit field
   AI name (med): Packs value into 16-bit bitfield with shifts */

void Bits_SetPacked16(int param_1,int param_2)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(byte *)(in_ECX + 10 + param_1 * 2) & 0x7f;
  *(ushort *)(in_ECX + 10 + param_1 * 2) =
       ((short)uVar1 - (short)((int)uVar1 >> 6)) + 1U | (ushort)((param_2 << 7 | uVar1) << 7);
  return;
}



// 00ad58b0  Island_CheckAllBodiesSettled

/* AI name (med): tests velocity thresholds for all bodies */

undefined2 Island_CheckAllBodiesSettled(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  param_3 = param_3 + -1;
  if (-1 < param_3) {
    do {
      fVar1 = *(float *)(*param_2 + 0xb0 + param_4);
      iVar3 = *param_2 + param_4;
      if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
      if ((*(byte *)(iVar3 + 0xc) & 0x7f) < (*(byte *)(iVar3 + 10) & 0x7f)) {
        fVar2 = *(float *)(iVar3 + 0x10c);
      }
      else {
        fVar2 = *(float *)(iVar3 + 0x11c);
      }
      if (fVar2 < (fVar1 * fVar1 *
                   (*(float *)(iVar3 + 0xf0) * *(float *)(iVar3 + 0xf0) +
                    *(float *)(iVar3 + 0xf4) * *(float *)(iVar3 + 0xf4) +
                   *(float *)(iVar3 + 0xf8) * *(float *)(iVar3 + 0xf8)) +
                  *(float *)(iVar3 + 0xe0) * *(float *)(iVar3 + 0xe0) +
                  *(float *)(iVar3 + 0xe4) * *(float *)(iVar3 + 0xe4) +
                  *(float *)(iVar3 + 0xe8) * *(float *)(iVar3 + 0xe8)) * 0.25 - 0.010000001) {
        return 0;
      }
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (-1 < param_3);
  }
  return 1;
}



// 00ad59c0  Havok::hk_00ad59c0

void Havok::hk_00ad59c0(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  int iVar16;
  float10 fVar17;
  int local_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  local_64 = param_3 + -1;
  if (-1 < local_64) {
    do {
      iVar16 = *param_2 + param_4;
      local_40 = ABS(*(float *)(iVar16 + 0xe0));
      local_3c = ABS(*(float *)(iVar16 + 0xe4));
      local_38 = ABS(*(float *)(iVar16 + 0xe8));
      local_34 = ABS(*(float *)(iVar16 + 0xec));
      local_30 = ABS(*(float *)(iVar16 + 0xf0));
      local_2c = ABS(*(float *)(iVar16 + 0xf4));
      local_28 = ABS(*(float *)(iVar16 + 0xf8));
      local_24 = ABS(*(float *)(iVar16 + 0xfc));
      if (1e+06 <= local_40) {
        bVar12 = 0;
      }
      else {
        bVar12 = 8;
      }
      if (1e+06 <= local_3c) {
        bVar8 = 0;
      }
      else {
        bVar8 = 4;
      }
      if (1e+06 <= local_38) {
        bVar4 = 0;
      }
      else {
        bVar4 = 2;
      }
      if (1e+06 <= local_30) {
        bVar13 = 0;
      }
      else {
        bVar13 = 8;
      }
      if (1e+06 <= local_2c) {
        bVar9 = 0;
      }
      else {
        bVar9 = 4;
      }
      if (1e+06 <= local_28) {
        bVar5 = 0;
      }
      else {
        bVar5 = 2;
      }
      if (NAN(*(float *)(iVar16 + 0xe0))) {
        bVar14 = 0;
      }
      else {
        bVar14 = 8;
      }
      if (NAN(*(float *)(iVar16 + 0xe4))) {
        bVar10 = 0;
      }
      else {
        bVar10 = 4;
      }
      if (NAN(*(float *)(iVar16 + 0xe8))) {
        bVar6 = 0;
      }
      else {
        bVar6 = 2;
      }
      if (NAN(*(float *)(iVar16 + 0xf0))) {
        bVar15 = 0;
      }
      else {
        bVar15 = 8;
      }
      if (NAN(*(float *)(iVar16 + 0xf4))) {
        bVar11 = 0;
      }
      else {
        bVar11 = 4;
      }
      if (NAN(*(float *)(iVar16 + 0xf8))) {
        bVar7 = 0;
      }
      else {
        bVar7 = 2;
      }
      if ((byte)((bVar7 | bVar11 | bVar15) & (bVar6 | bVar10 | bVar14) &
                (bVar5 | bVar9 | bVar13) & (bVar4 | bVar8 | bVar12)) != 0xe) {
        *(undefined4 *)(iVar16 + 0xe0) = DAT_01164200;
        *(undefined4 *)(iVar16 + 0xe4) = DAT_01164204;
        *(undefined4 *)(iVar16 + 0xe8) = DAT_01164208;
        *(undefined4 *)(iVar16 + 0xec) = DAT_0116420c;
        *(undefined4 *)(iVar16 + 0xf0) = DAT_01164200;
        *(undefined4 *)(iVar16 + 0xf4) = DAT_01164204;
        *(undefined4 *)(iVar16 + 0xf8) = DAT_01164208;
        *(undefined4 *)(iVar16 + 0xfc) = DAT_0116420c;
      }
      *(undefined4 *)(iVar16 + 0x50) = *(undefined4 *)(iVar16 + 0x60);
      *(undefined4 *)(iVar16 + 0x54) = *(undefined4 *)(iVar16 + 100);
      *(undefined4 *)(iVar16 + 0x58) = *(undefined4 *)(iVar16 + 0x68);
      *(undefined4 *)(iVar16 + 0x5c) = *(undefined4 *)(iVar16 + 0x6c);
      *(undefined4 *)(iVar16 + 0x5c) = *param_1;
      if (*(float *)(iVar16 + 0xb4) * *(float *)(iVar16 + 0xb4) <
          *(float *)(iVar16 + 0xe4) * *(float *)(iVar16 + 0xe4) +
          *(float *)(iVar16 + 0xe0) * *(float *)(iVar16 + 0xe0) +
          *(float *)(iVar16 + 0xe8) * *(float *)(iVar16 + 0xe8)) {
        fVar17 = (float10)_CIsqrt();
        fVar1 = (1.0 / (float)fVar17) * *(float *)(iVar16 + 0xb4);
        *(float *)(iVar16 + 0xe0) = fVar1 * *(float *)(iVar16 + 0xe0);
        *(float *)(iVar16 + 0xe4) = *(float *)(iVar16 + 0xe4) * fVar1;
        *(float *)(iVar16 + 0xe8) = *(float *)(iVar16 + 0xe8) * fVar1;
        *(float *)(iVar16 + 0xec) = fVar1 * *(float *)(iVar16 + 0xec);
      }
      fVar1 = (float)param_1[2];
      *(float *)(iVar16 + 0x60) = fVar1 * *(float *)(iVar16 + 0xe0) + *(float *)(iVar16 + 0x60);
      *(float *)(iVar16 + 100) = *(float *)(iVar16 + 0xe4) * fVar1 + *(float *)(iVar16 + 100);
      *(float *)(iVar16 + 0x68) = *(float *)(iVar16 + 0xe8) * fVar1 + *(float *)(iVar16 + 0x68);
      *(float *)(iVar16 + 0x6c) = fVar1 * *(float *)(iVar16 + 0xec) + *(float *)(iVar16 + 0x6c);
      uStack_50 = *(undefined4 *)(iVar16 + 0x80);
      uStack_4c = *(undefined4 *)(iVar16 + 0x84);
      *(undefined4 *)(iVar16 + 0x6c) = param_1[3];
      uStack_48 = *(undefined4 *)(iVar16 + 0x88);
      uStack_44 = *(undefined4 *)(iVar16 + 0x8c);
      *(undefined4 *)(iVar16 + 0x70) = uStack_50;
      *(undefined4 *)(iVar16 + 0x74) = uStack_4c;
      *(undefined4 *)(iVar16 + 0x78) = uStack_48;
      *(undefined4 *)(iVar16 + 0x7c) = uStack_44;
      fStack_58 = (float)param_1[2] * 0.5;
      fStack_60 = fStack_58 * *(float *)(iVar16 + 0xf0);
      fStack_5c = *(float *)(iVar16 + 0xf4) * fStack_58;
      fStack_58 = fStack_58 * *(float *)(iVar16 + 0xf8);
      fVar1 = (fStack_58 * fStack_58 + fStack_60 * fStack_60 + fStack_5c * fStack_5c) * 0.4052847;
      fVar2 = *(float *)(iVar16 + 0xb8) * (float)param_1[2];
      if (0.9 < fVar2) {
        fVar2 = 0.9;
      }
      fVar3 = fVar2 * fVar2;
      if (fVar3 < fVar1) {
        fVar17 = (float10)_CIsqrt();
        fVar2 = (1.0 / (float)fVar17) * fVar2;
        *(float *)(iVar16 + 0xf0) = fVar2 * *(float *)(iVar16 + 0xf0);
        *(float *)(iVar16 + 0xf4) = *(float *)(iVar16 + 0xf4) * fVar2;
        *(float *)(iVar16 + 0xf8) = *(float *)(iVar16 + 0xf8) * fVar2;
        *(float *)(iVar16 + 0xfc) = *(float *)(iVar16 + 0xfc) * fVar2;
        fStack_60 = fStack_60 * fVar2;
        fStack_5c = fStack_5c * fVar2;
        fStack_58 = fVar2 * fStack_58;
        fStack_54 = ((1.0 - fVar3 * 0.822948) - fVar3 * fVar3 * 0.130529) -
                    fVar3 * 0.044408 * fVar3 * fVar3;
      }
      else {
        fStack_54 = ((1.0 - fVar1 * 0.822948) - fVar1 * fVar1 * 0.130529) -
                    fVar1 * 0.044408 * fVar1 * fVar1;
      }
      Quat_Multiply(&fStack_60,&uStack_50);
      Quat_Normalize();
      *(float *)(iVar16 + 0xa0) = fStack_60 + fStack_60;
      *(float *)(iVar16 + 0xa4) = fStack_5c + fStack_5c;
      *(float *)(iVar16 + 0xa8) = fStack_58 + fStack_58;
      *(float *)(iVar16 + 0xac) = fStack_54 + fStack_54;
      fVar17 = (float10)_CIsqrt();
      *(float *)(iVar16 + 0xac) = (float)fVar17 * 3.1415927;
      *(undefined4 *)(iVar16 + 0x80) = uStack_50;
      *(undefined4 *)(iVar16 + 0x84) = uStack_4c;
      *(undefined4 *)(iVar16 + 0x88) = uStack_48;
      *(undefined4 *)(iVar16 + 0x8c) = uStack_44;
      Math_QuaternionToMatrix(iVar16 + 0x80);
      fVar1 = *(float *)(iVar16 + 0x90);
      fVar2 = *(float *)(iVar16 + 0x94);
      fVar3 = *(float *)(iVar16 + 0x98);
      fStack_20 = fVar2 * *(float *)(iVar16 + 0x20) + fVar1 * *(float *)(iVar16 + 0x10) +
                  fVar3 * *(float *)(iVar16 + 0x30);
      fStack_1c = *(float *)(iVar16 + 0x34) * fVar3 +
                  *(float *)(iVar16 + 0x14) * fVar1 + *(float *)(iVar16 + 0x24) * fVar2;
      fStack_18 = fVar3 * *(float *)(iVar16 + 0x38) +
                  *(float *)(iVar16 + 0x28) * fVar2 + *(float *)(iVar16 + 0x18) * fVar1;
      param_2 = param_2 + 1;
      local_64 = local_64 + -1;
      *(float *)(iVar16 + 0x40) = *(float *)(iVar16 + 0x60) - fStack_20;
      *(float *)(iVar16 + 0x44) = *(float *)(iVar16 + 100) - fStack_1c;
      *(float *)(iVar16 + 0x48) = *(float *)(iVar16 + 0x68) - fStack_18;
      *(float *)(iVar16 + 0x4c) = *(float *)(iVar16 + 0x6c) - 0.0;
    } while (-1 < local_64);
  }
  return;
}



// 00ad60d0  FUN_00ad60d0

/* AI guess (low): Unk_LargeBlend_00ad60d0 - large byte and float blend routine, body cut
   AI guess (low): Anim_BlendPoseLarge - Large byte and float blend routine, body truncated
   AI guess (low): Anim_BlendPoseLarge - large byte and float blend routine, body cut */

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
  float local_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined1 auStack_20 [28];
  
  local_104 = param_5 + -1;
  local_134 = 0x7fffffff;
  uVar8 = 0x7fffffff;
  if (-1 < local_104) {
    do {
      iVar20 = *param_4 + param_6;
      cVar6 = *(char *)(iVar20 + 8);
      if (cVar6 == '\x06') {
LAB_00ad6d40:
        pfVar2 = (float *)(iVar20 + 0xf0);
        local_80 = ABS(*(float *)(iVar20 + 0xe0));
        local_170 = 8;
        local_7c = ABS(*(float *)(iVar20 + 0xe4));
        local_78 = ABS(*(float *)(iVar20 + 0xe8));
        local_74 = ABS(*(float *)(iVar20 + 0xec));
        local_e0 = ABS(*pfVar2);
        local_dc = ABS(*(float *)(iVar20 + 0xf4));
        local_d8 = ABS(*(float *)(iVar20 + 0xf8));
        local_d4 = ABS(*(float *)(iVar20 + 0xfc));
        if (1e+06 <= local_80) {
          local_170 = 0;
        }
        if (1e+06 <= local_7c) {
          bVar16 = 0;
        }
        else {
          bVar16 = 4;
        }
        if (1e+06 <= local_78) {
          bVar17 = 0;
        }
        else {
          bVar17 = 2;
        }
        bVar16 = bVar17 | bVar16 | local_170;
        local_170 = 8;
        if (1e+06 <= local_e0) {
          local_170 = 0;
        }
        if (1e+06 <= local_dc) {
          bVar17 = 0;
        }
        else {
          bVar17 = 4;
        }
        if (1e+06 <= local_d8) {
          bVar10 = 0;
        }
        else {
          bVar10 = 2;
        }
        bVar10 = bVar10 | bVar17 | local_170;
        bVar17 = 8;
        if (NAN(*(float *)(iVar20 + 0xe0))) {
          bVar17 = 0;
        }
        if (NAN(*(float *)(iVar20 + 0xe4))) {
          bVar18 = 0;
        }
        else {
          bVar18 = 4;
        }
        if (NAN(*(float *)(iVar20 + 0xe8))) {
          bVar11 = 0;
        }
        else {
          bVar11 = 2;
        }
        local_170 = 8;
        if (NAN(*pfVar2)) {
          local_170 = 0;
        }
        if (NAN(*(float *)(iVar20 + 0xf4))) {
          bVar19 = 0;
        }
        else {
          bVar19 = 4;
        }
        if (NAN(*(float *)(iVar20 + 0xf8))) {
          bVar12 = 0;
        }
        else {
          bVar12 = 2;
        }
        if ((byte)((bVar12 | bVar19 | local_170) & (bVar11 | bVar18 | bVar17) & bVar10 & bVar16) !=
            0xe) {
          *(float *)(iVar20 + 0xe0) = DAT_01164200;
          *(undefined4 *)(iVar20 + 0xe4) = DAT_01164204;
          *(undefined4 *)(iVar20 + 0xe8) = DAT_01164208;
          *(undefined4 *)(iVar20 + 0xec) = DAT_0116420c;
          *pfVar2 = DAT_01164200;
          *(undefined4 *)(iVar20 + 0xf4) = DAT_01164204;
          *(undefined4 *)(iVar20 + 0xf8) = DAT_01164208;
          *(undefined4 *)(iVar20 + 0xfc) = DAT_0116420c;
        }
        *(undefined4 *)(iVar20 + 0x50) = *(undefined4 *)(iVar20 + 0x60);
        *(undefined4 *)(iVar20 + 0x54) = *(undefined4 *)(iVar20 + 100);
        *(undefined4 *)(iVar20 + 0x58) = *(undefined4 *)(iVar20 + 0x68);
        *(undefined4 *)(iVar20 + 0x5c) = *(undefined4 *)(iVar20 + 0x6c);
        *(undefined4 *)(iVar20 + 0x5c) = *param_2;
        if (*(float *)(iVar20 + 0xb4) * *(float *)(iVar20 + 0xb4) <
            *(float *)(iVar20 + 0xe4) * *(float *)(iVar20 + 0xe4) +
            *(float *)(iVar20 + 0xe0) * *(float *)(iVar20 + 0xe0) +
            *(float *)(iVar20 + 0xe8) * *(float *)(iVar20 + 0xe8)) {
          fVar22 = (float10)_CIsqrt();
          fVar3 = (1.0 / (float)fVar22) * *(float *)(iVar20 + 0xb4);
          *(float *)(iVar20 + 0xe0) = fVar3 * *(float *)(iVar20 + 0xe0);
          *(float *)(iVar20 + 0xe4) = fVar3 * *(float *)(iVar20 + 0xe4);
          *(float *)(iVar20 + 0xe8) = fVar3 * *(float *)(iVar20 + 0xe8);
          *(float *)(iVar20 + 0xec) = fVar3 * *(float *)(iVar20 + 0xec);
        }
        fVar3 = (float)param_2[2];
        *(float *)(iVar20 + 0x60) = fVar3 * *(float *)(iVar20 + 0xe0) + *(float *)(iVar20 + 0x60);
        *(float *)(iVar20 + 100) = fVar3 * *(float *)(iVar20 + 0xe4) + *(float *)(iVar20 + 100);
        *(float *)(iVar20 + 0x68) = fVar3 * *(float *)(iVar20 + 0xe8) + *(float *)(iVar20 + 0x68);
        *(float *)(iVar20 + 0x6c) = fVar3 * *(float *)(iVar20 + 0xec) + *(float *)(iVar20 + 0x6c);
        uStack_130 = *(undefined4 *)(iVar20 + 0x80);
        uStack_12c = *(undefined4 *)(iVar20 + 0x84);
        *(undefined4 *)(iVar20 + 0x6c) = param_2[3];
        uStack_128 = *(undefined4 *)(iVar20 + 0x88);
        uStack_124 = *(undefined4 *)(iVar20 + 0x8c);
        *(undefined4 *)(iVar20 + 0x70) = uStack_130;
        *(undefined4 *)(iVar20 + 0x74) = uStack_12c;
        *(undefined4 *)(iVar20 + 0x78) = uStack_128;
        *(undefined4 *)(iVar20 + 0x7c) = uStack_124;
        fStack_148 = (float)param_2[2] * 0.5;
        fStack_150 = fStack_148 * *pfVar2;
        fStack_14c = fStack_148 * *(float *)(iVar20 + 0xf4);
        fStack_148 = fStack_148 * *(float *)(iVar20 + 0xf8);
        fStack_164 = (fStack_148 * fStack_148 + fStack_14c * fStack_14c + fStack_150 * fStack_150) *
                     0.4052847;
        fVar3 = *(float *)(iVar20 + 0xb8) * (float)param_2[2];
        if (0.9 < fVar3) {
          fVar3 = 0.9;
        }
        if (fVar3 * fVar3 < fStack_164) {
          fVar22 = (float10)_CIsqrt();
          fVar4 = (1.0 / (float)fVar22) * fVar3;
          *pfVar2 = fVar4 * *pfVar2;
          *(float *)(iVar20 + 0xf4) = fVar4 * *(float *)(iVar20 + 0xf4);
          *(float *)(iVar20 + 0xf8) = fVar4 * *(float *)(iVar20 + 0xf8);
          *(float *)(iVar20 + 0xfc) = fVar4 * *(float *)(iVar20 + 0xfc);
          fStack_150 = fStack_150 * fVar4;
          fStack_14c = fVar4 * fStack_14c;
          fStack_148 = fVar4 * fStack_148;
          fStack_164 = fVar3 * fVar3;
        }
        fStack_144 = ((1.0 - fStack_164 * 0.822948) - fStack_164 * fStack_164 * 0.130529) -
                     fStack_164 * 0.044408 * fStack_164 * fStack_164;
        Quat_Multiply(&fStack_150,&uStack_130);
        Quat_Normalize();
        *(float *)(iVar20 + 0xa0) = fStack_150 + fStack_150;
        *(float *)(iVar20 + 0xa4) = fStack_14c + fStack_14c;
        *(float *)(iVar20 + 0xa8) = fStack_148 + fStack_148;
        *(float *)(iVar20 + 0xac) = fStack_144 + fStack_144;
        fVar22 = (float10)_CIsqrt();
        *(float *)(iVar20 + 0xac) = (float)fVar22 * 3.1415927;
        *(undefined4 *)(iVar20 + 0x80) = uStack_130;
        *(undefined4 *)(iVar20 + 0x84) = uStack_12c;
        *(undefined4 *)(iVar20 + 0x88) = uStack_128;
        *(undefined4 *)(iVar20 + 0x8c) = uStack_124;
        Math_QuaternionToMatrix(iVar20 + 0x80);
        fVar3 = *(float *)(iVar20 + 0x90);
        fVar4 = *(float *)(iVar20 + 0x94);
        fVar5 = *(float *)(iVar20 + 0x98);
        fStack_50 = fVar3 * *(float *)(iVar20 + 0x10) + fVar4 * *(float *)(iVar20 + 0x20) +
                    fVar5 * *(float *)(iVar20 + 0x30);
        fStack_4c = *(float *)(iVar20 + 0x34) * fVar5 +
                    *(float *)(iVar20 + 0x14) * fVar3 + *(float *)(iVar20 + 0x24) * fVar4;
        fStack_48 = fVar3 * *(float *)(iVar20 + 0x18) + *(float *)(iVar20 + 0x28) * fVar4 +
                    *(float *)(iVar20 + 0x38) * fVar5;
        *(float *)(iVar20 + 0x40) = *(float *)(iVar20 + 0x60) - fStack_50;
        *(float *)(iVar20 + 0x44) = *(float *)(iVar20 + 100) - fStack_4c;
        *(float *)(iVar20 + 0x48) = *(float *)(iVar20 + 0x68) - fStack_48;
        *(float *)(iVar20 + 0x4c) = *(float *)(iVar20 + 0x6c) - 0.0;
LAB_00ad73f6:
        uVar8 = *(byte *)(iVar20 + 9) + 1;
        *(char *)(iVar20 + 9) = (char)uVar8;
        if ((uVar8 & 3) == 0) {
          if ((uVar8 & 0xf) == 0) {
            if (uVar8 == 0x100) {
              *(undefined1 *)(iVar20 + 9) = 0xff;
              goto LAB_00ad773b;
            }
            *(undefined1 *)(iVar20 + 9) = 0;
            iVar21 = 1;
          }
          else {
            iVar21 = 0;
          }
          fVar3 = *(float *)(iVar20 + 0xb0);
          if (1.0 < fVar3) {
            fVar3 = 1.0;
          }
          pfVar2 = (float *)(iVar21 * 0x10 + 0x10c + iVar20);
          fVar4 = fVar3 * fVar3 *
                  (*(float *)(iVar20 + 0xf0) * *(float *)(iVar20 + 0xf0) +
                   *(float *)(iVar20 + 0xf4) * *(float *)(iVar20 + 0xf4) +
                  *(float *)(iVar20 + 0xf8) * *(float *)(iVar20 + 0xf8)) +
                  *(float *)(iVar20 + 0xe0) * *(float *)(iVar20 + 0xe0) +
                  *(float *)(iVar20 + 0xe4) * *(float *)(iVar20 + 0xe4) +
                  *(float *)(iVar20 + 0xe8) * *(float *)(iVar20 + 0xe8);
          fVar3 = *pfVar2;
          if (fVar4 < fVar3) {
            fVar4 = fVar3;
          }
          *pfVar2 = fVar4;
          iVar13 = (iVar21 + 0x10) * 0x10;
          puVar14 = (undefined4 *)(iVar13 + iVar20);
          fStack_40 = *(float *)(iVar13 + iVar20) - *(float *)(iVar20 + 0x60);
          iVar13 = (uint)*(ushort *)(iVar20 + 0xc4) * 0x20 + 100 + param_1;
          fStack_3c = (float)puVar14[1] - *(float *)(iVar20 + 100);
          fStack_38 = (float)puVar14[2] - *(float *)(iVar20 + 0x68);
          if (fStack_38 * fStack_38 + fStack_40 * fStack_40 + fStack_3c * fStack_3c <=
              *(float *)(iVar13 + 0x14 + iVar21 * 4)) {
            uVar8 = *(uint *)(iVar20 + 200 + iVar21 * 4);
            fStack_d0 = (float)(int)((uVar8 & 0xff) - 0x80) * 0.00859375;
            fStack_cc = (float)(int)((uVar8 >> 8 & 0xff) - 0x80) * 0.00859375;
            fStack_c8 = (float)(int)((uVar8 >> 0x10 & 0xff) - 0x80) * 0.00859375;
            fStack_94 = (float)((int)*(short *)(iVar13 + 0x1c + iVar21 * 2) << 0x10);
            fStack_c4 = (float)(int)((uVar8 >> 0x18) - 0x80) * 0.00859375;
            fStack_c0 = fStack_d0 - *(float *)(iVar20 + 0x80);
            fStack_bc = fStack_cc - *(float *)(iVar20 + 0x84);
            fStack_b8 = fStack_c8 - *(float *)(iVar20 + 0x88);
            fStack_b4 = fStack_c4 - *(float *)(iVar20 + 0x8c);
            if (fStack_b4 * fStack_b4 +
                fStack_b8 * fStack_b8 + fStack_c0 * fStack_c0 + fStack_bc * fStack_bc <= fStack_94)
            {
              uVar8 = *(byte *)(iVar20 + 10 + iVar21 * 2) & 0x7f;
              *(ushort *)(iVar20 + 10 + iVar21 * 2) =
                   (ushort)((uVar8 - ((int)uVar8 >> 6)) + 1) |
                   ((ushort)*(byte *)(iVar21 + 0x13d + param_1) << 7 | (ushort)uVar8) << 7;
              goto LAB_00ad773b;
            }
          }
          *(ushort *)(iVar20 + 10 + iVar21 * 2) =
               ((ushort)*(byte *)(iVar21 + 0x13d + param_1) << 7 |
               *(byte *)(iVar20 + 10 + iVar21 * 2) & 0x7f) << 7;
          uStack_60 = *(undefined4 *)(iVar20 + 0x60);
          uStack_5c = *(undefined4 *)(iVar20 + 100);
          uStack_58 = *(undefined4 *)(iVar20 + 0x68);
          uStack_54 = *(undefined4 *)(iVar20 + 0x6c);
          *puVar14 = uStack_60;
          puVar14[1] = uStack_5c;
          puVar14[2] = uStack_58;
          puVar14[3] = 0;
          uVar9 = Pack_Float4ToUint32((float *)(iVar20 + 0x80));
          *(undefined4 *)(iVar20 + 200 + iVar21 * 4) = uVar9;
        }
LAB_00ad773b:
        uVar8 = *(byte *)(iVar20 + 0xc) & 0x7f;
        uVar15 = *(byte *)(iVar20 + 10) & 0x7f;
        if (uVar8 < uVar15) {
          uVar8 = uVar15;
        }
        if ((int)uVar8 <= (int)local_134) {
          local_134 = uVar8;
        }
      }
      else if (cVar6 != '\a') {
        if (cVar6 != '\b') {
          *(float *)(iVar20 + 0xe0) = *param_3 + *(float *)(iVar20 + 0xe0);
          *(float *)(iVar20 + 0xe4) = param_3[1] + *(float *)(iVar20 + 0xe4);
          *(float *)(iVar20 + 0xe8) = param_3[2] + *(float *)(iVar20 + 0xe8);
          *(float *)(iVar20 + 0xec) = param_3[3] + *(float *)(iVar20 + 0xec);
          fVar3 = (float)param_2[2];
          local_168 = 1.0 - fVar3 * *(float *)(iVar20 + 0xbc);
          if (local_168 < 0.0) {
            local_168 = 0.0;
          }
          *(float *)(iVar20 + 0xe0) = local_168 * *(float *)(iVar20 + 0xe0);
          *(float *)(iVar20 + 0xe4) = local_168 * *(float *)(iVar20 + 0xe4);
          *(float *)(iVar20 + 0xe8) = local_168 * *(float *)(iVar20 + 0xe8);
          *(float *)(iVar20 + 0xec) = local_168 * *(float *)(iVar20 + 0xec);
          fVar3 = 1.0 - *(float *)(iVar20 + 0xc0) * fVar3;
          if (fVar3 < 0.0) {
            fVar3 = 0.0;
          }
          *(float *)(iVar20 + 0xf0) = fVar3 * *(float *)(iVar20 + 0xf0);
          *(float *)(iVar20 + 0xf4) = fVar3 * *(float *)(iVar20 + 0xf4);
          *(float *)(iVar20 + 0xf8) = fVar3 * *(float *)(iVar20 + 0xf8);
          *(float *)(iVar20 + 0xfc) = fVar3 * *(float *)(iVar20 + 0xfc);
          goto LAB_00ad6d40;
        }
        *(float *)(iVar20 + 0xe0) = *param_3 + *(float *)(iVar20 + 0xe0);
        *(float *)(iVar20 + 0xe4) = param_3[1] + *(float *)(iVar20 + 0xe4);
        *(float *)(iVar20 + 0xe8) = param_3[2] + *(float *)(iVar20 + 0xe8);
        *(float *)(iVar20 + 0xec) = param_3[3] + *(float *)(iVar20 + 0xec);
        fVar3 = (float)param_2[2];
        local_168 = 1.0 - fVar3 * *(float *)(iVar20 + 0xbc);
        if (local_168 < 0.0) {
          local_168 = 0.0;
        }
        *(float *)(iVar20 + 0xe0) = local_168 * *(float *)(iVar20 + 0xe0);
        *(float *)(iVar20 + 0xe4) = *(float *)(iVar20 + 0xe4) * local_168;
        *(float *)(iVar20 + 0xe8) = *(float *)(iVar20 + 0xe8) * local_168;
        *(float *)(iVar20 + 0xec) = local_168 * *(float *)(iVar20 + 0xec);
        fVar3 = 1.0 - *(float *)(iVar20 + 0xc0) * fVar3;
        if (fVar3 < 0.0) {
          fVar3 = 0.0;
        }
        pfVar1 = (float *)(iVar20 + 0xf0);
        pfVar2 = (float *)(iVar20 + 0x10);
        *pfVar1 = fVar3 * *pfVar1;
        *(float *)(iVar20 + 0xf4) = *(float *)(iVar20 + 0xf4) * fVar3;
        *(float *)(iVar20 + 0xf8) = *(float *)(iVar20 + 0xf8) * fVar3;
        *(float *)(iVar20 + 0xfc) = fVar3 * *(float *)(iVar20 + 0xfc);
        Vec3_CopyFloats(pfVar2,pfVar1);
        fStack_90 = 1.0 / *(float *)(iVar20 + 0xd0);
        fStack_8c = 1.0 / *(float *)(iVar20 + 0xd4);
        fStack_88 = 1.0 / *(float *)(iVar20 + 0xd8);
        fStack_84 = 1.0 / *(float *)(iVar20 + 0xdc);
        fStack_f0 = fStack_f0 * fStack_90;
        fStack_ec = fStack_8c * fStack_ec;
        fStack_e8 = fStack_88 * fStack_e8;
        fStack_e4 = fStack_e4 * fStack_84;
        Havok::hk_00b3c1c0_dup(pfVar2,&fStack_f0);
        fStack_b0 = ABS(*(float *)(iVar20 + 0xe0));
        fStack_ac = ABS(*(float *)(iVar20 + 0xe4));
        fStack_a8 = ABS(*(float *)(iVar20 + 0xe8));
        fStack_a4 = ABS(*(float *)(iVar20 + 0xec));
        fStack_70 = ABS(*pfVar1);
        fStack_6c = ABS(*(float *)(iVar20 + 0xf4));
        fStack_68 = ABS(*(float *)(iVar20 + 0xf8));
        local_168._0_1_ = 8;
        fStack_64 = ABS(*(float *)(iVar20 + 0xfc));
        if (1e+06 <= fStack_b0) {
          local_168._0_1_ = 0;
        }
        if (1e+06 <= fStack_ac) {
          bVar16 = 0;
        }
        else {
          bVar16 = 4;
        }
        if (1e+06 <= fStack_a8) {
          bVar17 = 0;
        }
        else {
          bVar17 = 2;
        }
        bVar16 = bVar17 | bVar16 | local_168._0_1_;
        local_168._0_1_ = 8;
        if (1e+06 <= fStack_70) {
          local_168._0_1_ = 0;
        }
        if (1e+06 <= fStack_6c) {
          bVar17 = 0;
        }
        else {
          bVar17 = 4;
        }
        if (1e+06 <= fStack_68) {
          bVar10 = 0;
        }
        else {
          bVar10 = 2;
        }
        bVar10 = bVar10 | bVar17 | local_168._0_1_;
        bVar17 = 8;
        if (NAN(*(float *)(iVar20 + 0xe0))) {
          bVar17 = 0;
        }
        if (NAN(*(float *)(iVar20 + 0xe4))) {
          bVar18 = 0;
        }
        else {
          bVar18 = 4;
        }
        if (NAN(*(float *)(iVar20 + 0xe8))) {
          bVar11 = 0;
        }
        else {
          bVar11 = 2;
        }
        local_168._0_1_ = 8;
        if (NAN(*pfVar1)) {
          local_168._0_1_ = 0;
        }
        if (NAN(*(float *)(iVar20 + 0xf4))) {
          bVar19 = 0;
        }
        else {
          bVar19 = 4;
        }
        if (NAN(*(float *)(iVar20 + 0xf8))) {
          bVar12 = 0;
        }
        else {
          bVar12 = 2;
        }
        if ((byte)((bVar12 | bVar19 | local_168._0_1_) & (bVar11 | bVar18 | bVar17) &
                  bVar10 & bVar16) != 0xe) {
          *(float *)(iVar20 + 0xe0) = DAT_01164200;
          *(undefined4 *)(iVar20 + 0xe4) = DAT_01164204;
          *(undefined4 *)(iVar20 + 0xe8) = DAT_01164208;
          *(undefined4 *)(iVar20 + 0xec) = DAT_0116420c;
          *pfVar1 = DAT_01164200;
          *(undefined4 *)(iVar20 + 0xf4) = DAT_01164204;
          *(undefined4 *)(iVar20 + 0xf8) = DAT_01164208;
          *(undefined4 *)(iVar20 + 0xfc) = DAT_0116420c;
        }
        *(undefined4 *)(iVar20 + 0x50) = *(undefined4 *)(iVar20 + 0x60);
        *(undefined4 *)(iVar20 + 0x54) = *(undefined4 *)(iVar20 + 100);
        *(undefined4 *)(iVar20 + 0x58) = *(undefined4 *)(iVar20 + 0x68);
        *(undefined4 *)(iVar20 + 0x5c) = *(undefined4 *)(iVar20 + 0x6c);
        *(undefined4 *)(iVar20 + 0x5c) = *param_2;
        if (*(float *)(iVar20 + 0xb4) * *(float *)(iVar20 + 0xb4) <
            *(float *)(iVar20 + 0xe4) * *(float *)(iVar20 + 0xe4) +
            *(float *)(iVar20 + 0xe0) * *(float *)(iVar20 + 0xe0) +
            *(float *)(iVar20 + 0xe8) * *(float *)(iVar20 + 0xe8)) {
          fVar22 = (float10)_CIsqrt();
          fVar3 = (1.0 / (float)fVar22) * *(float *)(iVar20 + 0xb4);
          *(float *)(iVar20 + 0xe0) = fVar3 * *(float *)(iVar20 + 0xe0);
          *(float *)(iVar20 + 0xe4) = fVar3 * *(float *)(iVar20 + 0xe4);
          *(float *)(iVar20 + 0xe8) = fVar3 * *(float *)(iVar20 + 0xe8);
          *(float *)(iVar20 + 0xec) = fVar3 * *(float *)(iVar20 + 0xec);
        }
        fVar3 = (float)param_2[2];
        *(float *)(iVar20 + 0x60) = fVar3 * *(float *)(iVar20 + 0xe0) + *(float *)(iVar20 + 0x60);
        *(float *)(iVar20 + 100) = fVar3 * *(float *)(iVar20 + 0xe4) + *(float *)(iVar20 + 100);
        *(float *)(iVar20 + 0x68) = fVar3 * *(float *)(iVar20 + 0xe8) + *(float *)(iVar20 + 0x68);
        *(float *)(iVar20 + 0x6c) = fVar3 * *(float *)(iVar20 + 0xec) + *(float *)(iVar20 + 0x6c);
        uStack_120 = *(undefined4 *)(iVar20 + 0x80);
        uStack_11c = *(undefined4 *)(iVar20 + 0x84);
        *(undefined4 *)(iVar20 + 0x6c) = param_2[3];
        uStack_118 = *(undefined4 *)(iVar20 + 0x88);
        uStack_114 = *(undefined4 *)(iVar20 + 0x8c);
        *(undefined4 *)(iVar20 + 0x70) = uStack_120;
        *(undefined4 *)(iVar20 + 0x74) = uStack_11c;
        *(undefined4 *)(iVar20 + 0x78) = uStack_118;
        *(undefined4 *)(iVar20 + 0x7c) = uStack_114;
        fStack_158 = (float)param_2[2] * 0.5;
        fStack_160 = fStack_158 * *pfVar1;
        fStack_15c = fStack_158 * *(float *)(iVar20 + 0xf4);
        fStack_158 = fStack_158 * *(float *)(iVar20 + 0xf8);
        fVar3 = (fStack_158 * fStack_158 + fStack_15c * fStack_15c + fStack_160 * fStack_160) *
                0.4052847;
        fVar4 = *(float *)(iVar20 + 0xb8) * (float)param_2[2];
        if (0.9 < fVar4) {
          fVar4 = 0.9;
        }
        fVar5 = fVar4 * fVar4;
        if (fVar5 < fVar3) {
          fVar22 = (float10)_CIsqrt();
          fVar4 = (1.0 / (float)fVar22) * fVar4;
          *pfVar1 = fVar4 * *pfVar1;
          *(float *)(iVar20 + 0xf4) = fVar4 * *(float *)(iVar20 + 0xf4);
          *(float *)(iVar20 + 0xf8) = fVar4 * *(float *)(iVar20 + 0xf8);
          *(float *)(iVar20 + 0xfc) = fVar4 * *(float *)(iVar20 + 0xfc);
          fStack_160 = fStack_160 * fVar4;
          fStack_15c = fStack_15c * fVar4;
          fStack_158 = fVar4 * fStack_158;
          fStack_154 = ((1.0 - fVar5 * 0.822948) - fVar5 * fVar5 * 0.130529) -
                       fVar5 * 0.044408 * fVar5 * fVar5;
        }
        else {
          fStack_154 = ((1.0 - fVar3 * 0.822948) - fVar3 * fVar3 * 0.130529) -
                       fVar3 * 0.044408 * fVar3 * fVar3;
        }
        Quat_Multiply(&fStack_160,&uStack_120);
        Quat_Normalize();
        *(float *)(iVar20 + 0xa0) = fStack_160 + fStack_160;
        *(float *)(iVar20 + 0xa4) = fStack_15c + fStack_15c;
        *(float *)(iVar20 + 0xa8) = fStack_158 + fStack_158;
        *(float *)(iVar20 + 0xac) = fStack_154 + fStack_154;
        fVar22 = (float10)_CIsqrt();
        *(float *)(iVar20 + 0xac) = (float)fVar22 * 3.1415927;
        *(undefined4 *)(iVar20 + 0x80) = uStack_120;
        *(undefined4 *)(iVar20 + 0x84) = uStack_11c;
        *(undefined4 *)(iVar20 + 0x88) = uStack_118;
        *(undefined4 *)(iVar20 + 0x8c) = uStack_114;
        Math_QuaternionToMatrix(iVar20 + 0x80);
        fVar3 = *(float *)(iVar20 + 0x90);
        fVar4 = *(float *)(iVar20 + 0x94);
        fVar5 = *(float *)(iVar20 + 0x98);
        fStack_30 = fVar4 * *(float *)(iVar20 + 0x20) + fVar3 * *pfVar2 +
                    fVar5 * *(float *)(iVar20 + 0x30);
        fStack_2c = *(float *)(iVar20 + 0x34) * fVar5 +
                    *(float *)(iVar20 + 0x14) * fVar3 + *(float *)(iVar20 + 0x24) * fVar4;
        fStack_28 = fVar5 * *(float *)(iVar20 + 0x38) +
                    *(float *)(iVar20 + 0x28) * fVar4 + *(float *)(iVar20 + 0x18) * fVar3;
        *(float *)(iVar20 + 0x40) = *(float *)(iVar20 + 0x60) - fStack_30;
        *(float *)(iVar20 + 0x44) = *(float *)(iVar20 + 100) - fStack_2c;
        *(float *)(iVar20 + 0x48) = *(float *)(iVar20 + 0x68) - fStack_28;
        *(float *)(iVar20 + 0x4c) = *(float *)(iVar20 + 0x6c) - 0.0;
        Vec3_CopyFloats(pfVar2,auStack_20);
        fStack_100 = *(float *)(iVar20 + 0xd0) * fStack_100;
        fStack_fc = *(float *)(iVar20 + 0xd4) * fStack_fc;
        fStack_f8 = *(float *)(iVar20 + 0xd8) * fStack_f8;
        fStack_f4 = *(float *)(iVar20 + 0xdc) * fStack_f4;
        Havok::hk_00b3c1c0_dup(pfVar2,&fStack_100);
        fVar4 = *(float *)(iVar20 + 0xe8) * *(float *)(iVar20 + 0xe8) +
                *(float *)(iVar20 + 0xe0) * *(float *)(iVar20 + 0xe0) +
                *(float *)(iVar20 + 0xe4) * *(float *)(iVar20 + 0xe4);
        fVar5 = *(float *)(iVar20 + 0xf8) * *(float *)(iVar20 + 0xf8) +
                *pfVar1 * *pfVar1 + *(float *)(iVar20 + 0xf4) * *(float *)(iVar20 + 0xf4);
        fVar3 = *(float *)(iVar20 + 0xb8);
        if ((*(float *)(iVar20 + 0xb4) * *(float *)(iVar20 + 0xb4) < fVar4) || (NAN(fVar4))) {
          fVar22 = (float10)_CIsqrt();
          fVar7 = (1.0 / (float)fVar22) * *(float *)(iVar20 + 0xb4);
          *(float *)(iVar20 + 0xe0) = fVar7 * *(float *)(iVar20 + 0xe0);
          *(float *)(iVar20 + 0xe4) = fVar7 * *(float *)(iVar20 + 0xe4);
          *(float *)(iVar20 + 0xe8) = fVar7 * *(float *)(iVar20 + 0xe8);
          *(float *)(iVar20 + 0xec) = fVar7 * *(float *)(iVar20 + 0xec);
          if (NAN(fVar4)) {
            *(float *)(iVar20 + 0xe0) = DAT_01164200;
            *(undefined4 *)(iVar20 + 0xe4) = DAT_01164204;
            *(undefined4 *)(iVar20 + 0xe8) = DAT_01164208;
            *(undefined4 *)(iVar20 + 0xec) = DAT_0116420c;
          }
        }
        if ((fVar3 * fVar3 < fVar5) || (NAN(fVar5))) {
          fVar22 = (float10)_CIsqrt();
          fVar3 = (1.0 / (float)fVar22) * *(float *)(iVar20 + 0xb8);
          *pfVar1 = fVar3 * *pfVar1;
          *(float *)(iVar20 + 0xf4) = fVar3 * *(float *)(iVar20 + 0xf4);
          *(float *)(iVar20 + 0xf8) = fVar3 * *(float *)(iVar20 + 0xf8);
          *(float *)(iVar20 + 0xfc) = fVar3 * *(float *)(iVar20 + 0xfc);
          if (NAN(fVar5)) {
            *pfVar1 = DAT_01164200;
            *(undefined4 *)(iVar20 + 0xf4) = DAT_01164204;
            *(undefined4 *)(iVar20 + 0xf8) = DAT_01164208;
            *(undefined4 *)(iVar20 + 0xfc) = DAT_0116420c;
          }
        }
        goto LAB_00ad73f6;
      }
      param_4 = param_4 + 1;
      local_104 = local_104 + -1;
    } while (-1 < local_104);
    uVar8 = local_134;
  }
  return uVar8;
}



// 00ad7790  Joints_UpdateTransformsByType

/* AI guess (low): Joints_UpdateTransformsByType - switches joint types and updates transforms
   AI name (med): Switches on joint type, updates transform records */

undefined1 *
Joints_UpdateTransformsByType
          (float *param_1,int *param_2,int param_3,int param_4,undefined1 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float local_20;
  int local_1c;
  
  local_1c = param_3 + -1;
  if (local_1c < 0) {
    return param_5;
  }
  pfVar4 = (float *)(param_5 + 0x68);
  do {
    iVar5 = *param_2 + param_4;
    switch(*(undefined1 *)(iVar5 + 8)) {
    case 0:
    case 4:
    case 5:
    case 8:
      fVar1 = param_1[2];
      local_20 = 1.0 - fVar1 * *(float *)(iVar5 + 0xbc);
      if (local_20 < 0.0) {
        local_20 = 0.0;
      }
      *(float *)(iVar5 + 0xe0) = local_20 * *(float *)(iVar5 + 0xe0);
      *(float *)(iVar5 + 0xe4) = *(float *)(iVar5 + 0xe4) * local_20;
      *(float *)(iVar5 + 0xe8) = *(float *)(iVar5 + 0xe8) * local_20;
      *(float *)(iVar5 + 0xec) = local_20 * *(float *)(iVar5 + 0xec);
      fVar1 = 1.0 - *(float *)(iVar5 + 0xc0) * fVar1;
      if (fVar1 < 0.0) {
        fVar1 = 0.0;
      }
      *(float *)(iVar5 + 0xf0) = fVar1 * *(float *)(iVar5 + 0xf0);
      *(float *)(iVar5 + 0xf4) = *(float *)(iVar5 + 0xf4) * fVar1;
      *(float *)(iVar5 + 0xf8) = *(float *)(iVar5 + 0xf8) * fVar1;
      *(float *)(iVar5 + 0xfc) = fVar1 * *(float *)(iVar5 + 0xfc);
      FUN_00b41340(iVar5 + 0x10);
      *param_5 = 0;
      pfVar4[-0xe] = *(float *)(iVar5 + 0xd0);
      pfVar4[-0xd] = *(float *)(iVar5 + 0xd4);
      pfVar4[-0xc] = *(float *)(iVar5 + 0xd8);
      pfVar4[-0xb] = *(float *)(iVar5 + 0xdc);
      pfVar4[-0x16] = *(float *)(iVar5 + 0xe0);
      pfVar4[-0x15] = *(float *)(iVar5 + 0xe4);
      pfVar4[-0x14] = *(float *)(iVar5 + 0xe8);
      pfVar4[-0x13] = *(float *)(iVar5 + 0xec);
      fVar2 = (*param_1 - *(float *)(iVar5 + 0x5c)) * *(float *)(iVar5 + 0x6c);
      fVar1 = 1.0 - fVar2;
      pfVar4[-10] = *(float *)(iVar5 + 0x60) * fVar2 + fVar1 * *(float *)(iVar5 + 0x50);
      pfVar4[-9] = *(float *)(iVar5 + 100) * fVar2 + *(float *)(iVar5 + 0x54) * fVar1;
      pfVar4[-8] = *(float *)(iVar5 + 0x68) * fVar2 + *(float *)(iVar5 + 0x58) * fVar1;
      pfVar4[-7] = fVar1 * *(float *)(iVar5 + 0x5c) + *(float *)(iVar5 + 0x6c) * fVar2;
      fVar1 = *(float *)(iVar5 + 0xf0);
      fVar2 = *(float *)(iVar5 + 0xf4);
      fVar3 = *(float *)(iVar5 + 0xf8);
      pfVar4[-0x12] = fVar2 * pfVar4[-2] + fVar1 * pfVar4[-6] + fVar3 * pfVar4[2];
      pfVar4[-0x11] = pfVar4[3] * fVar3 + pfVar4[-5] * fVar1 + pfVar4[-1] * fVar2;
      pfVar4[-0x10] = pfVar4[-4] * fVar1 + *pfVar4 * fVar2 + pfVar4[4] * fVar3;
      pfVar4[-0xf] = 0.0;
      *(undefined1 *)((int)pfVar4 + -0x67) = 0;
      pfVar4[-0x18] = (float)(uint)*(ushort *)(iVar5 + 0xc4);
      pfVar4[-0x19] = (float)(uint)*(ushort *)(iVar5 + 0xc6);
      break;
    case 2:
    case 3:
      fVar1 = param_1[2];
      local_20 = 1.0 - fVar1 * *(float *)(iVar5 + 0xbc);
      if (local_20 < 0.0) {
        local_20 = 0.0;
      }
      *(float *)(iVar5 + 0xe0) = local_20 * *(float *)(iVar5 + 0xe0);
      *(float *)(iVar5 + 0xe4) = *(float *)(iVar5 + 0xe4) * local_20;
      *(float *)(iVar5 + 0xe8) = local_20 * *(float *)(iVar5 + 0xe8);
      *(float *)(iVar5 + 0xec) = local_20 * *(float *)(iVar5 + 0xec);
      local_20 = 1.0 - *(float *)(iVar5 + 0xc0) * fVar1;
      if (local_20 < 0.0) {
        local_20 = 0.0;
      }
      *(float *)(iVar5 + 0xf0) = local_20 * *(float *)(iVar5 + 0xf0);
      *(float *)(iVar5 + 0xf4) = *(float *)(iVar5 + 0xf4) * local_20;
      *(float *)(iVar5 + 0xf8) = local_20 * *(float *)(iVar5 + 0xf8);
      *(float *)(iVar5 + 0xfc) = local_20 * *(float *)(iVar5 + 0xfc);
      *param_5 = 0;
      pfVar4[-0xe] = *(float *)(iVar5 + 0xd0);
      pfVar4[-0xd] = *(float *)(iVar5 + 0xd4);
      pfVar4[-0xc] = *(float *)(iVar5 + 0xd8);
      pfVar4[-0xb] = *(float *)(iVar5 + 0xdc);
      fVar2 = (*param_1 - *(float *)(iVar5 + 0x5c)) * *(float *)(iVar5 + 0x6c);
      fVar1 = 1.0 - fVar2;
      pfVar4[-10] = fVar2 * *(float *)(iVar5 + 0x60) + fVar1 * *(float *)(iVar5 + 0x50);
      pfVar4[-9] = *(float *)(iVar5 + 100) * fVar2 + *(float *)(iVar5 + 0x54) * fVar1;
      pfVar4[-8] = *(float *)(iVar5 + 0x68) * fVar2 + *(float *)(iVar5 + 0x58) * fVar1;
      pfVar4[-7] = fVar1 * *(float *)(iVar5 + 0x5c) + *(float *)(iVar5 + 0x6c) * fVar2;
      pfVar4[-0x12] = *(float *)(iVar5 + 0xf0);
      pfVar4[-0x11] = *(float *)(iVar5 + 0xf4);
      pfVar4[-0x10] = *(float *)(iVar5 + 0xf8);
      pfVar4[-0xf] = *(float *)(iVar5 + 0xfc);
      pfVar4[-0x16] = *(float *)(iVar5 + 0xe0);
      pfVar4[-0x15] = *(float *)(iVar5 + 0xe4);
      pfVar4[-0x14] = *(float *)(iVar5 + 0xe8);
      pfVar4[-0x13] = *(float *)(iVar5 + 0xec);
      pfVar4[-6] = 0.0;
      pfVar4[-5] = 0.0;
      pfVar4[-4] = 0.0;
      pfVar4[-3] = 0.0;
      pfVar4[-2] = 0.0;
      pfVar4[-1] = 0.0;
      *pfVar4 = 0.0;
      pfVar4[1] = 0.0;
      pfVar4[2] = 0.0;
      pfVar4[3] = 0.0;
      pfVar4[4] = 0.0;
      pfVar4[5] = 0.0;
      pfVar4[-6] = 1.0;
      pfVar4[-1] = 1.0;
      pfVar4[4] = 1.0;
      *(undefined1 *)((int)pfVar4 + -0x67) = 1;
      pfVar4[-0x18] = (float)(uint)*(ushort *)(iVar5 + 0xc4);
      pfVar4[-0x19] = (float)(uint)*(ushort *)(iVar5 + 0xc6);
      break;
    case 6:
      *param_5 = 1;
      pfVar4[-0xb] = 0.0;
      pfVar4[-0xc] = 0.0;
      pfVar4[-0xd] = 0.0;
      pfVar4[-0xe] = 0.0;
      pfVar4[-10] = *(float *)(iVar5 + 0x60);
      pfVar4[-9] = *(float *)(iVar5 + 100);
      pfVar4[-8] = *(float *)(iVar5 + 0x68);
      pfVar4[-7] = *(float *)(iVar5 + 0x6c);
      pfVar4[-0x12] = *(float *)(iVar5 + 0xf0);
      pfVar4[-0x11] = *(float *)(iVar5 + 0xf4);
      pfVar4[-0x10] = *(float *)(iVar5 + 0xf8);
      pfVar4[-0xf] = *(float *)(iVar5 + 0xfc);
      pfVar4[-0x16] = *(float *)(iVar5 + 0xe0);
      pfVar4[-0x15] = *(float *)(iVar5 + 0xe4);
      pfVar4[-0x14] = *(float *)(iVar5 + 0xe8);
      pfVar4[-0x13] = *(float *)(iVar5 + 0xec);
      pfVar4[-6] = 0.0;
      pfVar4[-5] = 0.0;
      pfVar4[-4] = 0.0;
      pfVar4[-3] = 0.0;
      pfVar4[-2] = 0.0;
      pfVar4[-1] = 0.0;
      *pfVar4 = 0.0;
      pfVar4[1] = 0.0;
      pfVar4[2] = 0.0;
      pfVar4[3] = 0.0;
      pfVar4[4] = 0.0;
      pfVar4[5] = 0.0;
      pfVar4[-6] = 1.0;
      pfVar4[-1] = 1.0;
      pfVar4[4] = 1.0;
      *(undefined1 *)((int)pfVar4 + -0x67) = 1;
      break;
    case 7:
      *param_5 = 1;
      *(undefined1 *)((int)pfVar4 + -0x67) = 1;
      pfVar4[-0xb] = 0.0;
      pfVar4[-0xc] = 0.0;
      pfVar4[-0xd] = 0.0;
      pfVar4[-0xe] = 0.0;
      pfVar4[-0x13] = 0.0;
      pfVar4[-0x14] = 0.0;
      pfVar4[-0x15] = 0.0;
      pfVar4[-0x16] = 0.0;
      pfVar4[-0xf] = 0.0;
      pfVar4[-0x10] = 0.0;
      pfVar4[-0x11] = 0.0;
      pfVar4[-0x12] = 0.0;
      pfVar4[-7] = 0.0;
      pfVar4[-8] = 0.0;
      pfVar4[-9] = 0.0;
      pfVar4[-10] = 0.0;
      pfVar4[-6] = 0.0;
      pfVar4[-5] = 0.0;
      pfVar4[-4] = 0.0;
      pfVar4[-3] = 0.0;
      pfVar4[-2] = 0.0;
      pfVar4[-1] = 0.0;
      *pfVar4 = 0.0;
      pfVar4[1] = 0.0;
      pfVar4[2] = 0.0;
      pfVar4[3] = 0.0;
      pfVar4[4] = 0.0;
      pfVar4[5] = 0.0;
    }
    param_2 = param_2 + 1;
    param_5 = param_5 + 0x80;
    pfVar4 = pfVar4 + 0x20;
    local_1c = local_1c + -1;
  } while (-1 < local_1c);
  return param_5;
}



// 00ad7d80  FUN_00ad7d80

/* AI guess (low): Calc_CollisionBlend - large float math, body truncated
   AI guess (low): Collision_BlendBodyPose - Large float blend math, body truncated
   AI guess (low): Collision_BlendBodyPose - large float blend math, body truncated */

uint FUN_00ad7d80(int param_1,undefined4 *param_2,int param_3,int *param_4,int param_5,int param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  undefined4 uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  float10 fVar20;
  byte local_128;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  int local_c8;
  uint local_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined1 auStack_20 [28];
  
  local_c8 = param_5 + -1;
  local_c4 = 0x7fffffff;
  uVar6 = 0x7fffffff;
  if (-1 < local_c8) {
    do {
      iVar18 = *param_4 + param_6;
      switch(*(undefined1 *)(iVar18 + 8)) {
      case 0:
      case 8:
        fStack_90 = 1.0 / *(float *)(iVar18 + 0xd0);
        fStack_8c = 1.0 / *(float *)(iVar18 + 0xd4);
        fStack_88 = 1.0 / *(float *)(iVar18 + 0xd8);
        fStack_84 = 1.0 / *(float *)(iVar18 + 0xdc);
        fStack_e0 = *(float *)(param_3 + 0x20) * fStack_90;
        fStack_dc = *(float *)(param_3 + 0x24) * fStack_8c;
        fStack_d8 = *(float *)(param_3 + 0x28) * fStack_88;
        fStack_d4 = *(float *)(param_3 + 0x2c) * fStack_84;
        Havok::hk_00b3c1c0_dup(iVar18 + 0x10,&fStack_e0);
        break;
      default:
        goto LAB_00ad883b;
      case 2:
        *(undefined4 *)(iVar18 + 0xe0) = *(undefined4 *)(param_3 + 0x10);
        *(undefined4 *)(iVar18 + 0xe4) = *(undefined4 *)(param_3 + 0x14);
        *(undefined4 *)(iVar18 + 0xe8) = *(undefined4 *)(param_3 + 0x18);
        *(undefined4 *)(iVar18 + 0xec) = *(undefined4 *)(param_3 + 0x1c);
        *(undefined4 *)(iVar18 + 0xf0) = *(undefined4 *)(param_3 + 0x20);
        *(undefined4 *)(iVar18 + 0xf4) = *(undefined4 *)(param_3 + 0x24);
        *(undefined4 *)(iVar18 + 0xf8) = *(undefined4 *)(param_3 + 0x28);
        uVar7 = *(undefined4 *)(param_3 + 0x2c);
        goto LAB_00ad8116;
      case 3:
        *(undefined4 *)(iVar18 + 0xe0) = *(undefined4 *)(param_3 + 0x40);
        *(undefined4 *)(iVar18 + 0xe4) = *(undefined4 *)(param_3 + 0x44);
        *(undefined4 *)(iVar18 + 0xe8) = *(undefined4 *)(param_3 + 0x48);
        *(undefined4 *)(iVar18 + 0xec) = *(undefined4 *)(param_3 + 0x4c);
        *(undefined4 *)(iVar18 + 0xf0) = *(undefined4 *)(param_3 + 0x50);
        *(undefined4 *)(iVar18 + 0xf4) = *(undefined4 *)(param_3 + 0x54);
        *(undefined4 *)(iVar18 + 0xf8) = *(undefined4 *)(param_3 + 0x58);
        uVar7 = *(undefined4 *)(param_3 + 0x5c);
LAB_00ad8116:
        *(undefined4 *)(iVar18 + 0xfc) = uVar7;
        local_120 = *(float *)(param_3 + 0x40);
        local_11c = *(float *)(param_3 + 0x44);
        local_118 = *(float *)(param_3 + 0x48);
        local_114 = *(float *)(param_3 + 0x4c);
        local_110 = *(float *)(param_3 + 0x50);
        local_10c = *(float *)(param_3 + 0x54);
        local_108 = *(float *)(param_3 + 0x58);
        local_104 = *(float *)(param_3 + 0x5c);
        goto LAB_00ad8154;
      case 4:
        break;
      case 5:
        *(undefined4 *)(iVar18 + 0xe0) = *(undefined4 *)(param_3 + 0x40);
        *(undefined4 *)(iVar18 + 0xe4) = *(undefined4 *)(param_3 + 0x44);
        *(undefined4 *)(iVar18 + 0xe8) = *(undefined4 *)(param_3 + 0x48);
        *(undefined4 *)(iVar18 + 0xec) = *(undefined4 *)(param_3 + 0x4c);
        *(undefined4 *)(iVar18 + 0xf0) = *(undefined4 *)(param_3 + 0x50);
        *(undefined4 *)(iVar18 + 0xf4) = *(undefined4 *)(param_3 + 0x54);
        *(undefined4 *)(iVar18 + 0xf8) = *(undefined4 *)(param_3 + 0x58);
        *(undefined4 *)(iVar18 + 0xfc) = *(undefined4 *)(param_3 + 0x5c);
        local_120 = *(float *)(param_3 + 0x40);
        local_11c = *(float *)(param_3 + 0x44);
        local_118 = *(float *)(param_3 + 0x48);
        local_114 = *(float *)(param_3 + 0x4c);
        Havok::hk_00b3c1c0_dup(iVar18 + 0x10,(undefined4 *)(param_3 + 0x50));
        goto LAB_00ad8154;
      case 6:
        *(undefined4 *)(iVar18 + 0xe0) = *(undefined4 *)(iVar18 + 0xe0);
        *(undefined4 *)(iVar18 + 0xe4) = *(undefined4 *)(iVar18 + 0xe4);
        *(undefined4 *)(iVar18 + 0xe8) = *(undefined4 *)(iVar18 + 0xe8);
        *(undefined4 *)(iVar18 + 0xec) = *(undefined4 *)(iVar18 + 0xec);
        *(undefined4 *)(iVar18 + 0xf0) = *(undefined4 *)(iVar18 + 0xf0);
        *(undefined4 *)(iVar18 + 0xf4) = *(undefined4 *)(iVar18 + 0xf4);
        *(undefined4 *)(iVar18 + 0xf8) = *(undefined4 *)(iVar18 + 0xf8);
        *(undefined4 *)(iVar18 + 0xfc) = *(undefined4 *)(iVar18 + 0xfc);
        local_120 = *(float *)(iVar18 + 0xe0);
        local_11c = *(float *)(iVar18 + 0xe4);
        local_118 = *(float *)(iVar18 + 0xe8);
        local_114 = *(float *)(iVar18 + 0xec);
        local_110 = *(float *)(iVar18 + 0xf0);
        local_10c = *(float *)(iVar18 + 0xf4);
        local_108 = *(float *)(iVar18 + 0xf8);
        local_104 = *(float *)(iVar18 + 0xfc);
        goto LAB_00ad8165;
      }
      *(undefined4 *)(iVar18 + 0xe0) = *(undefined4 *)(param_3 + 0x10);
      *(undefined4 *)(iVar18 + 0xe4) = *(undefined4 *)(param_3 + 0x14);
      *(undefined4 *)(iVar18 + 0xe8) = *(undefined4 *)(param_3 + 0x18);
      *(undefined4 *)(iVar18 + 0xec) = *(undefined4 *)(param_3 + 0x1c);
      fVar4 = *(float *)(param_3 + 0x20);
      fVar2 = *(float *)(param_3 + 0x24);
      fVar3 = *(float *)(param_3 + 0x28);
      *(float *)(iVar18 + 0xf0) =
           fVar2 * *(float *)(iVar18 + 0x20) + fVar4 * *(float *)(iVar18 + 0x10) +
           fVar3 * *(float *)(iVar18 + 0x30);
      *(float *)(iVar18 + 0xf4) =
           *(float *)(iVar18 + 0x34) * fVar3 +
           *(float *)(iVar18 + 0x14) * fVar4 + *(float *)(iVar18 + 0x24) * fVar2;
      *(float *)(iVar18 + 0xf8) =
           fVar3 * *(float *)(iVar18 + 0x38) +
           *(float *)(iVar18 + 0x28) * fVar2 + *(float *)(iVar18 + 0x18) * fVar4;
      *(undefined4 *)(iVar18 + 0xfc) = 0;
      local_120 = *(float *)(param_3 + 0x40);
      local_11c = *(float *)(param_3 + 0x44);
      local_118 = *(float *)(param_3 + 0x48);
      local_114 = *(float *)(param_3 + 0x4c);
      Havok::hk_00b3c1c0_dup((float *)(iVar18 + 0x10),param_3 + 0x50);
LAB_00ad8154:
      *(undefined2 *)(iVar18 + 0xc6) = *(undefined2 *)(param_3 + 4);
LAB_00ad8165:
      local_128 = 8;
      local_b0 = ABS(local_120);
      local_ac = ABS(local_11c);
      local_a8 = ABS(local_118);
      local_a4 = ABS(local_114);
      local_70 = ABS(local_110);
      local_6c = ABS(local_10c);
      local_68 = ABS(local_108);
      local_64 = ABS(local_104);
      if (1e+06 <= local_b0) {
        local_128 = 0;
      }
      if (1e+06 <= local_ac) {
        bVar14 = 0;
      }
      else {
        bVar14 = 4;
      }
      if (1e+06 <= local_a8) {
        bVar15 = 0;
      }
      else {
        bVar15 = 2;
      }
      bVar14 = bVar15 | bVar14 | local_128;
      local_128 = 8;
      if (1e+06 <= local_70) {
        local_128 = 0;
      }
      if (1e+06 <= local_6c) {
        bVar15 = 0;
      }
      else {
        bVar15 = 4;
      }
      if (1e+06 <= local_68) {
        bVar8 = 0;
      }
      else {
        bVar8 = 2;
      }
      bVar8 = bVar8 | bVar15 | local_128;
      bVar15 = 8;
      if (NAN(local_120)) {
        bVar15 = 0;
      }
      if (NAN(local_11c)) {
        bVar16 = 0;
      }
      else {
        bVar16 = 4;
      }
      if (NAN(local_118)) {
        bVar9 = 0;
      }
      else {
        bVar9 = 2;
      }
      local_128 = 8;
      if (NAN(local_110)) {
        local_128 = 0;
      }
      if (NAN(local_10c)) {
        bVar17 = 0;
      }
      else {
        bVar17 = 4;
      }
      if (NAN(local_108)) {
        bVar10 = 0;
      }
      else {
        bVar10 = 2;
      }
      if ((byte)((bVar10 | bVar17 | local_128) & (bVar9 | bVar16 | bVar15) & bVar8 & bVar14) != 0xe)
      {
        local_120 = DAT_01164200;
        local_11c = DAT_01164204;
        local_118 = DAT_01164208;
        local_114 = DAT_0116420c;
        local_104 = DAT_0116420c;
        local_110 = DAT_01164200;
        local_10c = DAT_01164204;
        local_108 = DAT_01164208;
      }
      *(undefined4 *)(iVar18 + 0x50) = *(undefined4 *)(iVar18 + 0x60);
      *(undefined4 *)(iVar18 + 0x54) = *(undefined4 *)(iVar18 + 100);
      *(undefined4 *)(iVar18 + 0x58) = *(undefined4 *)(iVar18 + 0x68);
      *(undefined4 *)(iVar18 + 0x5c) = *(undefined4 *)(iVar18 + 0x6c);
      *(undefined4 *)(iVar18 + 0x5c) = *param_2;
      if (*(float *)(iVar18 + 0xb4) * *(float *)(iVar18 + 0xb4) <
          local_11c * local_11c + local_120 * local_120 + local_118 * local_118) {
        fVar20 = (float10)_CIsqrt();
        fVar4 = (1.0 / (float)fVar20) * *(float *)(iVar18 + 0xb4);
        local_120 = fVar4 * local_120;
        local_11c = local_11c * fVar4;
        local_118 = local_118 * fVar4;
        local_114 = fVar4 * local_114;
      }
      fVar4 = (float)param_2[2];
      *(float *)(iVar18 + 0x60) = *(float *)(iVar18 + 0x60) + fVar4 * local_120;
      *(float *)(iVar18 + 100) = *(float *)(iVar18 + 100) + fVar4 * local_11c;
      *(float *)(iVar18 + 0x68) = *(float *)(iVar18 + 0x68) + fVar4 * local_118;
      *(float *)(iVar18 + 0x6c) = fVar4 * local_114 + *(float *)(iVar18 + 0x6c);
      uStack_f0 = *(undefined4 *)(iVar18 + 0x80);
      uStack_ec = *(undefined4 *)(iVar18 + 0x84);
      *(undefined4 *)(iVar18 + 0x6c) = param_2[3];
      uStack_e8 = *(undefined4 *)(iVar18 + 0x88);
      uStack_e4 = *(undefined4 *)(iVar18 + 0x8c);
      *(undefined4 *)(iVar18 + 0x70) = uStack_f0;
      *(undefined4 *)(iVar18 + 0x74) = uStack_ec;
      *(undefined4 *)(iVar18 + 0x78) = uStack_e8;
      *(undefined4 *)(iVar18 + 0x7c) = uStack_e4;
      fStack_f8 = (float)param_2[2] * 0.5;
      fStack_100 = fStack_f8 * local_110;
      fStack_fc = local_10c * fStack_f8;
      fStack_f8 = fStack_f8 * local_108;
      fVar4 = (fStack_f8 * fStack_f8 + fStack_100 * fStack_100 + fStack_fc * fStack_fc) * 0.4052847;
      fVar2 = *(float *)(iVar18 + 0xb8) * (float)param_2[2];
      if (0.9 < fVar2) {
        fVar2 = 0.9;
      }
      fVar3 = fVar2 * fVar2;
      if (fVar3 < fVar4) {
        fVar20 = (float10)_CIsqrt();
        fVar2 = (1.0 / (float)fVar20) * fVar2;
        local_110 = fVar2 * local_110;
        local_10c = local_10c * fVar2;
        local_108 = local_108 * fVar2;
        local_104 = local_104 * fVar2;
        fStack_100 = fStack_100 * fVar2;
        fStack_fc = fStack_fc * fVar2;
        fStack_f8 = fVar2 * fStack_f8;
        fStack_f4 = ((1.0 - fVar3 * 0.822948) - fVar3 * fVar3 * 0.130529) -
                    fVar3 * 0.044408 * fVar3 * fVar3;
      }
      else {
        fStack_f4 = ((1.0 - fVar4 * 0.822948) - fVar4 * fVar4 * 0.130529) -
                    fVar4 * 0.044408 * fVar4 * fVar4;
      }
      Quat_Multiply(&fStack_100,&uStack_f0);
      Quat_Normalize();
      *(float *)(iVar18 + 0xa0) = fStack_100 + fStack_100;
      *(float *)(iVar18 + 0xa4) = fStack_fc + fStack_fc;
      *(float *)(iVar18 + 0xa8) = fStack_f8 + fStack_f8;
      *(float *)(iVar18 + 0xac) = fStack_f4 + fStack_f4;
      fVar20 = (float10)_CIsqrt();
      *(float *)(iVar18 + 0xac) = (float)fVar20 * 3.1415927;
      *(undefined4 *)(iVar18 + 0x80) = uStack_f0;
      *(undefined4 *)(iVar18 + 0x84) = uStack_ec;
      *(undefined4 *)(iVar18 + 0x88) = uStack_e8;
      *(undefined4 *)(iVar18 + 0x8c) = uStack_e4;
      Math_QuaternionToMatrix(iVar18 + 0x80);
      fVar4 = *(float *)(iVar18 + 0x90);
      fVar2 = *(float *)(iVar18 + 0x94);
      fVar3 = *(float *)(iVar18 + 0x98);
      fStack_30 = fVar2 * *(float *)(iVar18 + 0x20) + fVar4 * *(float *)(iVar18 + 0x10) +
                  fVar3 * *(float *)(iVar18 + 0x30);
      fStack_2c = *(float *)(iVar18 + 0x34) * fVar3 +
                  *(float *)(iVar18 + 0x14) * fVar4 + *(float *)(iVar18 + 0x24) * fVar2;
      fStack_28 = fVar3 * *(float *)(iVar18 + 0x38) +
                  *(float *)(iVar18 + 0x28) * fVar2 + *(float *)(iVar18 + 0x18) * fVar4;
      *(float *)(iVar18 + 0x40) = *(float *)(iVar18 + 0x60) - fStack_30;
      *(float *)(iVar18 + 0x44) = *(float *)(iVar18 + 100) - fStack_2c;
      *(float *)(iVar18 + 0x48) = *(float *)(iVar18 + 0x68) - fStack_28;
      *(float *)(iVar18 + 0x4c) = *(float *)(iVar18 + 0x6c) - 0.0;
LAB_00ad883b:
      if (*(char *)(iVar18 + 8) == '\b') {
        *(undefined4 *)(iVar18 + 0xe0) = *(undefined4 *)(param_3 + 0x10);
        *(undefined4 *)(iVar18 + 0xe4) = *(undefined4 *)(param_3 + 0x14);
        *(undefined4 *)(iVar18 + 0xe8) = *(undefined4 *)(param_3 + 0x18);
        *(undefined4 *)(iVar18 + 0xec) = *(undefined4 *)(param_3 + 0x1c);
        Vec3_CopyFloats(iVar18 + 0x10,auStack_20);
        fStack_c0 = fStack_c0 * *(float *)(iVar18 + 0xd0);
        fStack_bc = *(float *)(iVar18 + 0xd4) * fStack_bc;
        fStack_b8 = *(float *)(iVar18 + 0xd8) * fStack_b8;
        fStack_b4 = *(float *)(iVar18 + 0xdc) * fStack_b4;
        Havok::hk_00b3c1c0_dup(iVar18 + 0x10,&fStack_c0);
      }
      fVar2 = *(float *)(iVar18 + 0xe8) * *(float *)(iVar18 + 0xe8) +
              *(float *)(iVar18 + 0xe0) * *(float *)(iVar18 + 0xe0) +
              *(float *)(iVar18 + 0xe4) * *(float *)(iVar18 + 0xe4);
      fVar3 = *(float *)(iVar18 + 0xf8) * *(float *)(iVar18 + 0xf8) +
              *(float *)(iVar18 + 0xf0) * *(float *)(iVar18 + 0xf0) +
              *(float *)(iVar18 + 0xf4) * *(float *)(iVar18 + 0xf4);
      fVar4 = *(float *)(iVar18 + 0xb8);
      if ((*(float *)(iVar18 + 0xb4) * *(float *)(iVar18 + 0xb4) < fVar2) || (NAN(fVar2))) {
        fVar20 = (float10)_CIsqrt();
        fVar5 = (1.0 / (float)fVar20) * *(float *)(iVar18 + 0xb4);
        *(float *)(iVar18 + 0xe0) = fVar5 * *(float *)(iVar18 + 0xe0);
        *(float *)(iVar18 + 0xe4) = *(float *)(iVar18 + 0xe4) * fVar5;
        *(float *)(iVar18 + 0xe8) = *(float *)(iVar18 + 0xe8) * fVar5;
        *(float *)(iVar18 + 0xec) = fVar5 * *(float *)(iVar18 + 0xec);
        if (NAN(fVar2)) {
          *(float *)(iVar18 + 0xe0) = DAT_01164200;
          *(float *)(iVar18 + 0xe4) = DAT_01164204;
          *(float *)(iVar18 + 0xe8) = DAT_01164208;
          *(float *)(iVar18 + 0xec) = DAT_0116420c;
        }
      }
      if ((fVar4 * fVar4 < fVar3) || (NAN(fVar3))) {
        fVar20 = (float10)_CIsqrt();
        fVar4 = (1.0 / (float)fVar20) * *(float *)(iVar18 + 0xb8);
        *(float *)(iVar18 + 0xf0) = fVar4 * *(float *)(iVar18 + 0xf0);
        *(float *)(iVar18 + 0xf4) = *(float *)(iVar18 + 0xf4) * fVar4;
        *(float *)(iVar18 + 0xf8) = *(float *)(iVar18 + 0xf8) * fVar4;
        *(float *)(iVar18 + 0xfc) = fVar4 * *(float *)(iVar18 + 0xfc);
        if (NAN(fVar3)) {
          *(float *)(iVar18 + 0xf0) = DAT_01164200;
          *(float *)(iVar18 + 0xf4) = DAT_01164204;
          *(float *)(iVar18 + 0xf8) = DAT_01164208;
          *(float *)(iVar18 + 0xfc) = DAT_0116420c;
        }
      }
      uVar6 = *(byte *)(iVar18 + 9) + 1;
      *(char *)(iVar18 + 9) = (char)uVar6;
      if ((uVar6 & 3) == 0) {
        if ((uVar6 & 0xf) == 0) {
          if (uVar6 == 0x100) {
            *(undefined1 *)(iVar18 + 9) = 0xff;
            goto LAB_00ad8e41;
          }
          *(undefined1 *)(iVar18 + 9) = 0;
          iVar19 = 1;
        }
        else {
          iVar19 = 0;
        }
        fVar4 = *(float *)(iVar18 + 0xb0);
        if (1.0 < fVar4) {
          fVar4 = 1.0;
        }
        pfVar1 = (float *)(iVar19 * 0x10 + 0x10c + iVar18);
        fVar2 = fVar4 * fVar4 *
                (*(float *)(iVar18 + 0xf0) * *(float *)(iVar18 + 0xf0) +
                 *(float *)(iVar18 + 0xf4) * *(float *)(iVar18 + 0xf4) +
                *(float *)(iVar18 + 0xf8) * *(float *)(iVar18 + 0xf8)) +
                *(float *)(iVar18 + 0xe0) * *(float *)(iVar18 + 0xe0) +
                *(float *)(iVar18 + 0xe4) * *(float *)(iVar18 + 0xe4) +
                *(float *)(iVar18 + 0xe8) * *(float *)(iVar18 + 0xe8);
        fVar4 = *pfVar1;
        if (fVar2 < fVar4) {
          fVar2 = fVar4;
        }
        *pfVar1 = fVar2;
        iVar11 = (iVar19 + 0x10) * 0x10;
        puVar12 = (undefined4 *)(iVar11 + iVar18);
        fStack_40 = *(float *)(iVar11 + iVar18) - *(float *)(iVar18 + 0x60);
        iVar11 = (uint)*(ushort *)(iVar18 + 0xc4) * 0x20 + 100 + param_1;
        fStack_3c = (float)puVar12[1] - *(float *)(iVar18 + 100);
        fStack_38 = (float)puVar12[2] - *(float *)(iVar18 + 0x68);
        if (fStack_38 * fStack_38 + fStack_40 * fStack_40 + fStack_3c * fStack_3c <=
            *(float *)(iVar11 + 0x14 + iVar19 * 4)) {
          uVar6 = *(uint *)(iVar18 + 200 + iVar19 * 4);
          fStack_80 = (float)(int)((uVar6 & 0xff) - 0x80) * 0.00859375;
          fStack_7c = (float)(int)((uVar6 >> 8 & 0xff) - 0x80) * 0.00859375;
          fStack_78 = (float)(int)((uVar6 >> 0x10 & 0xff) - 0x80) * 0.00859375;
          fStack_54 = (float)((int)*(short *)(iVar11 + 0x1c + iVar19 * 2) << 0x10);
          fStack_74 = (float)(int)((uVar6 >> 0x18) - 0x80) * 0.00859375;
          fStack_a0 = fStack_80 - *(float *)(iVar18 + 0x80);
          fStack_9c = fStack_7c - *(float *)(iVar18 + 0x84);
          fStack_98 = fStack_78 - *(float *)(iVar18 + 0x88);
          fStack_94 = fStack_74 - *(float *)(iVar18 + 0x8c);
          if (fStack_94 * fStack_94 +
              fStack_98 * fStack_98 + fStack_a0 * fStack_a0 + fStack_9c * fStack_9c <= fStack_54) {
            uVar6 = *(byte *)(iVar18 + 10 + iVar19 * 2) & 0x7f;
            *(ushort *)(iVar18 + 10 + iVar19 * 2) =
                 (ushort)((uVar6 - ((int)uVar6 >> 6)) + 1) |
                 ((ushort)*(byte *)(iVar19 + 0x13d + param_1) << 7 | (ushort)uVar6) << 7;
            goto LAB_00ad8e41;
          }
        }
        *(ushort *)(iVar18 + 10 + iVar19 * 2) =
             ((ushort)*(byte *)(iVar19 + 0x13d + param_1) << 7 |
             *(byte *)(iVar18 + 10 + iVar19 * 2) & 0x7f) << 7;
        uStack_50 = *(undefined4 *)(iVar18 + 0x60);
        uStack_4c = *(undefined4 *)(iVar18 + 100);
        uStack_48 = *(undefined4 *)(iVar18 + 0x68);
        uStack_44 = *(undefined4 *)(iVar18 + 0x6c);
        *puVar12 = uStack_50;
        puVar12[1] = uStack_4c;
        puVar12[2] = uStack_48;
        puVar12[3] = 0;
        uVar7 = Pack_Float4ToUint32(iVar18 + 0x80);
        *(undefined4 *)(iVar18 + 200 + iVar19 * 4) = uVar7;
      }
LAB_00ad8e41:
      uVar6 = *(byte *)(iVar18 + 0xc) & 0x7f;
      uVar13 = *(byte *)(iVar18 + 10) & 0x7f;
      if (uVar6 < uVar13) {
        uVar6 = uVar13;
      }
      if ((int)uVar6 <= (int)local_c4) {
        local_c4 = uVar6;
      }
      param_4 = param_4 + 1;
      param_3 = param_3 + 0x80;
      local_c8 = local_c8 + -1;
    } while (-1 < local_c8);
    uVar6 = local_c4;
  }
  return uVar6;
}



// 00ad8eb0  Joint_UpdateSampleIfMoved

/* AI guess (low): Joint_UpdateSampleIfMoved - distance and threshold test, updates sample when
   moved
   AI name (med): Distance and threshold test, updates sample when moved */

byte Joint_UpdateSampleIfMoved(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uVar9;
  byte bVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  
  uVar8 = *(byte *)(param_2 + 9) + 1;
  *(char *)(param_2 + 9) = (char)uVar8;
  if ((uVar8 & 3) == 0) {
    if ((uVar8 & 0xf) == 0) {
      if (uVar8 == 0x100) {
        *(undefined1 *)(param_2 + 9) = 0xff;
        goto LAB_00ad918e;
      }
      *(undefined1 *)(param_2 + 9) = 0;
      iVar13 = 1;
    }
    else {
      iVar13 = 0;
    }
    fVar2 = *(float *)(param_2 + 0xb0);
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
    pfVar1 = (float *)(iVar13 * 0x10 + 0x10c + param_2);
    fVar4 = fVar2 * fVar2 *
            (*(float *)(param_2 + 0xf0) * *(float *)(param_2 + 0xf0) +
             *(float *)(param_2 + 0xf4) * *(float *)(param_2 + 0xf4) +
            *(float *)(param_2 + 0xf8) * *(float *)(param_2 + 0xf8)) +
            *(float *)(param_2 + 0xe0) * *(float *)(param_2 + 0xe0) +
            *(float *)(param_2 + 0xe4) * *(float *)(param_2 + 0xe4) +
            *(float *)(param_2 + 0xe8) * *(float *)(param_2 + 0xe8);
    fVar2 = *pfVar1;
    if (fVar4 < fVar2) {
      fVar4 = fVar2;
    }
    *pfVar1 = fVar4;
    iVar11 = (iVar13 + 0x10) * 0x10;
    puVar12 = (undefined4 *)(iVar11 + param_2);
    fVar2 = *(float *)(iVar11 + param_2) - *(float *)(param_2 + 0x60);
    iVar11 = (uint)*(ushort *)(param_2 + 0xc4) * 0x20 + 100 + param_1;
    fVar4 = (float)puVar12[1] - *(float *)(param_2 + 100);
    fVar5 = (float)puVar12[2] - *(float *)(param_2 + 0x68);
    if ((*(float *)(iVar11 + 0x14 + iVar13 * 4) < fVar5 * fVar5 + fVar2 * fVar2 + fVar4 * fVar4) ||
       (uVar8 = *(uint *)(param_2 + 200 + iVar13 * 4),
       fVar2 = (float)(int)((uVar8 & 0xff) - 0x80) * 0.00859375 - *(float *)(param_2 + 0x80),
       fVar4 = (float)(int)((uVar8 >> 8 & 0xff) - 0x80) * 0.00859375 - *(float *)(param_2 + 0x84),
       fVar5 = (float)(int)((uVar8 >> 0x10 & 0xff) - 0x80) * 0.00859375 - *(float *)(param_2 + 0x88)
       , fVar6 = (float)(int)((uVar8 >> 0x18) - 0x80) * 0.00859375 - *(float *)(param_2 + 0x8c),
       (float)((int)*(short *)(iVar11 + 0x1c + iVar13 * 2) << 0x10) <
       fVar6 * fVar6 + fVar5 * fVar5 + fVar2 * fVar2 + fVar4 * fVar4)) {
      *(ushort *)(param_2 + 10 + iVar13 * 2) =
           ((ushort)*(byte *)(iVar13 + 0x13d + param_1) << 7 |
           *(byte *)(param_2 + 10 + iVar13 * 2) & 0x7f) << 7;
      uVar9 = *(undefined4 *)(param_2 + 100);
      uVar3 = *(undefined4 *)(param_2 + 0x68);
      *puVar12 = *(undefined4 *)(param_2 + 0x60);
      puVar12[1] = uVar9;
      puVar12[2] = uVar3;
      puVar12[3] = 0;
      uVar9 = Pack_Float4ToUint32((float *)(param_2 + 0x80));
      *(undefined4 *)(param_2 + 200 + iVar13 * 4) = uVar9;
    }
    else {
      Bits_SetPacked16(iVar13,*(undefined1 *)(iVar13 + 0x13d + param_1));
    }
  }
LAB_00ad918e:
  bVar7 = *(byte *)(param_2 + 0xc) & 0x7f;
  bVar10 = *(byte *)(param_2 + 10) & 0x7f;
  if (bVar7 < bVar10) {
    bVar7 = bVar10;
  }
  return bVar7;
}



// 00ad91b0  Xform_ComputeOffset

/* AI name (med): computes translation offsets from matrix rows */

void Xform_ComputeOffset(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  Math_QuaternionToMatrix(param_1 + 0x30);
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



// 00ad9270  Float_ClassifyHugeNaN

/* AI guess (low): Float_ClassifyRangeBits - Builds per-component bits for huge and NaN values
   AI name (med): Per-component bits for huge and NaN values */

void Float_ClassifyHugeNaN(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  float10 fVar16;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = ABS(*param_2);
  local_1c = ABS(param_2[1]);
  local_18 = ABS(param_2[2]);
  local_14 = ABS(param_2[3]);
  local_30 = ABS(*param_3);
  local_2c = ABS(param_3[1]);
  local_28 = ABS(param_3[2]);
  local_24 = ABS(param_3[3]);
  if (1e+06 <= local_20) {
    bVar12 = 0;
  }
  else {
    bVar12 = 8;
  }
  if (1e+06 <= local_1c) {
    bVar8 = 0;
  }
  else {
    bVar8 = 4;
  }
  if (1e+06 <= local_18) {
    bVar4 = 0;
  }
  else {
    bVar4 = 2;
  }
  if (1e+06 <= local_30) {
    bVar10 = 0;
  }
  else {
    bVar10 = 8;
  }
  if (1e+06 <= local_2c) {
    bVar13 = 0;
  }
  else {
    bVar13 = 4;
  }
  if (1e+06 <= local_28) {
    bVar5 = 0;
  }
  else {
    bVar5 = 2;
  }
  if (NAN(*param_2)) {
    bVar9 = 0;
  }
  else {
    bVar9 = 8;
  }
  if (NAN(param_2[1])) {
    bVar14 = 0;
  }
  else {
    bVar14 = 4;
  }
  if (NAN(param_2[2])) {
    bVar6 = 0;
  }
  else {
    bVar6 = 2;
  }
  if (NAN(*param_3)) {
    bVar11 = 0;
  }
  else {
    bVar11 = 8;
  }
  if (NAN(param_3[1])) {
    bVar15 = 0;
  }
  else {
    bVar15 = 4;
  }
  if (NAN(param_3[2])) {
    bVar7 = 0;
  }
  else {
    bVar7 = 2;
  }
  if ((byte)((bVar7 | bVar15 | bVar11) & (bVar6 | bVar14 | bVar9) &
            (bVar5 | bVar13 | bVar10) & (bVar4 | bVar8 | bVar12)) != 0xe) {
    *param_2 = DAT_01164200;
    param_2[1] = DAT_01164204;
    param_2[2] = DAT_01164208;
    param_2[3] = DAT_0116420c;
    *param_3 = DAT_01164200;
    param_3[1] = DAT_01164204;
    param_3[2] = DAT_01164208;
    param_3[3] = DAT_0116420c;
  }
  param_4[0x10] = param_4[0x14];
  param_4[0x11] = param_4[0x15];
  param_4[0x12] = param_4[0x16];
  param_4[0x13] = param_4[0x17];
  param_4[0x13] = *param_1;
  if (param_4[0x29] * param_4[0x29] <
      param_2[1] * param_2[1] + *param_2 * *param_2 + param_2[2] * param_2[2]) {
    fVar16 = (float10)_CIsqrt();
    fVar1 = (1.0 / (float)fVar16) * param_4[0x29];
    *param_2 = fVar1 * *param_2;
    param_2[1] = param_2[1] * fVar1;
    param_2[2] = param_2[2] * fVar1;
    param_2[3] = fVar1 * param_2[3];
  }
  fVar1 = param_1[2];
  param_4[0x14] = param_4[0x14] + fVar1 * *param_2;
  param_4[0x15] = param_2[1] * fVar1 + param_4[0x15];
  param_4[0x16] = param_2[2] * fVar1 + param_4[0x16];
  param_4[0x17] = fVar1 * param_2[3] + param_4[0x17];
  local_20 = param_4[0x1c];
  local_1c = param_4[0x1d];
  param_4[0x17] = param_1[3];
  local_18 = param_4[0x1e];
  local_14 = param_4[0x1f];
  param_4[0x18] = local_20;
  param_4[0x19] = local_1c;
  param_4[0x1a] = local_18;
  param_4[0x1b] = local_14;
  local_28 = param_1[2] * 0.5;
  local_30 = local_28 * *param_3;
  local_2c = param_3[1] * local_28;
  local_28 = local_28 * param_3[2];
  fVar1 = (local_28 * local_28 + local_2c * local_2c + local_30 * local_30) * 0.4052847;
  fVar2 = param_4[0x2a] * param_1[2];
  if (0.9 < fVar2) {
    fVar2 = 0.9;
  }
  fVar3 = fVar2 * fVar2;
  if (fVar3 < fVar1) {
    fVar16 = (float10)_CIsqrt();
    fVar2 = (1.0 / (float)fVar16) * fVar2;
    *param_3 = fVar2 * *param_3;
    param_3[1] = param_3[1] * fVar2;
    param_3[2] = param_3[2] * fVar2;
    param_3[3] = param_3[3] * fVar2;
    local_30 = local_30 * fVar2;
    local_2c = local_2c * fVar2;
    local_28 = fVar2 * local_28;
    local_24 = ((1.0 - fVar3 * 0.822948) - fVar3 * fVar3 * 0.130529) -
               fVar3 * 0.044408 * fVar3 * fVar3;
  }
  else {
    local_24 = ((1.0 - fVar1 * 0.822948) - fVar1 * fVar1 * 0.130529) -
               fVar1 * 0.044408 * fVar1 * fVar1;
  }
  Quat_Multiply(&local_30,&local_20);
  Quat_Normalize();
  param_4[0x24] = local_30 + local_30;
  param_4[0x25] = local_2c + local_2c;
  param_4[0x26] = local_28 + local_28;
  param_4[0x27] = local_24 + local_24;
  fVar16 = (float10)_CIsqrt();
  param_4[0x27] = (float)fVar16 * 3.1415927;
  param_4[0x1c] = local_20;
  param_4[0x1d] = local_1c;
  param_4[0x1e] = local_18;
  param_4[0x1f] = local_14;
  Math_QuaternionToMatrix(param_4 + 0x1c);
  fVar1 = param_4[0x20];
  fVar2 = param_4[0x21];
  fVar3 = param_4[0x22];
  param_4[0xc] = param_4[0x14] - (fVar1 * *param_4 + fVar2 * param_4[4] + fVar3 * param_4[8]);
  param_4[0xd] = param_4[0x15] - (param_4[9] * fVar3 + param_4[1] * fVar1 + param_4[5] * fVar2);
  param_4[0xe] = param_4[0x16] - (fVar1 * param_4[2] + param_4[6] * fVar2 + param_4[10] * fVar3);
  param_4[0xf] = param_4[0x17] - 0.0;
  return;
}



// 00ad9c00  hkDeferredConstraintOwner::vf02

void hkDeferredConstraintOwner::vf02(undefined4 param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  return;
}



// 00ad9c10  hkDeferredConstraintOwner::vf03

void hkDeferredConstraintOwner::vf03(undefined4 param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  return;
}



// 00ad9c20  hkDeferredConstraintOwner::vf04

void hkDeferredConstraintOwner::vf04(int param_1,uint param_2)

{
  byte *pbVar1;
  int in_ECX;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) | param_2;
    return;
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 0x28) + 0x12);
  *pbVar1 = *pbVar1 | (byte)param_2;
  return;
}



// 00ad9c60  hkDeferredConstraintOwner::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void hkDeferredConstraintOwner::ctor_dtor(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  uint uVar5;
  LPVOID pvVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int local_3500;
  uint local_34fc;
  uint local_34f4;
  int local_34f0;
  int local_34ec;
  uint local_34e8;
  undefined4 local_34d8;
  uint local_34cc;
  undefined **local_34c0;
  undefined2 local_34ba;
  int local_34b8;
  int local_34b4;
  int local_34b0;
  int local_34ac;
  int local_34a8;
  undefined4 local_34a4;
  undefined4 local_34a0;
  uint local_3490 [260];
  undefined1 *local_3080;
  undefined ***local_307c;
  undefined1 local_3070 [12320];
  float local_50;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xad9c70;
  param_1[0xc] = *(undefined4 *)(param_3 + 0x30);
  param_1[0xd] = *(undefined4 *)(param_3 + 0x34);
  param_1[0xe] = *(undefined4 *)(param_3 + 0x38);
  param_1[0xf] = *(undefined4 *)(param_3 + 0x3c);
  iVar10 = *(int *)(param_3 + 4);
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar9 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar9 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar9 = "TtNarrowPhase";
    uVar4 = rdtsc();
    puVar9[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar9 + 3;
  }
  local_307c = &local_34c0;
  local_34ec = *(int *)(param_3 + 0x18) + -1;
  local_34f0 = *(int *)(param_3 + 0x14) * 4;
  local_3500 = *(int *)(param_3 + 0x14) + 1;
  local_34ba = 1;
  local_34c0 = vftable;
  local_3490[0] = 0x10;
  local_3490[1] = 0;
  local_3490[2] = 0x400;
  local_34b8 = 0;
  local_34b4 = 0;
  local_34b0 = 0;
  local_34ac = 0;
  local_34a0 = 0;
  uVar11 = *(uint *)(local_34f0 + *(int *)(iVar10 + 0x60));
  if (local_3500 == *(int *)(iVar10 + 100)) {
    iVar7 = *(int *)(iVar10 + 0x5c);
  }
  else {
    iVar7 = 0x200;
  }
  local_34f4 = uVar11 + 0x80;
  local_34e8 = iVar7 + uVar11;
  local_34fc = uVar11 + 0x100;
  if (local_34f4 < local_34e8) {
    if (local_34e8 <= local_34fc) {
      local_34fc = 0;
    }
  }
  else {
    local_34f4 = 0;
    local_34fc = 0;
  }
  do {
    uVar5 = local_34f4;
    local_34a8 = 0;
    piVar12 = param_1 + 4;
    uVar1 = *(undefined4 *)(uVar11 + 0x14);
    iVar2 = param_1[1];
    uVar3 = *(undefined4 *)(uVar11 + 0x18);
    iVar7 = *piVar12 + 0x1b00 + *(char *)(uVar11 + 0x10) * 0x3c;
    param_1[0x10] = iVar7;
    local_3080 = local_3070;
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)(iVar7 + 0x10);
    local_50 = 3.40282e+38;
    local_20 = 0;
    FUN_00b18550(uVar11,piVar12,&local_3080,*(undefined4 *)(uVar11 + 0xc));
    iVar7 = *(int *)(DAT_0195b8e4 + 0x28) + *(int *)(DAT_0195b8e4 + 0x14);
    if ((*(int *)(DAT_0195b8e4 + 8) <= iVar7) || (*(int *)(DAT_0195b8e4 + 8) == iVar7)) {
      *(undefined4 *)(DAT_0195b8e4 + 4) = 1;
    }
    if (*(int *)(DAT_0195b8e4 + 4) != 1) {
      if (local_3080 != local_3070) {
        (**(code **)(**(int **)(uVar11 + 0xc) + 0x14))(uVar1,uVar3,piVar12,&local_3080);
      }
      if (local_50 != 3.40282e+38) {
        CriticalSection_LockWithTrace();
        ToiQueue_PushEvent(&local_3080,uVar11);
        *(undefined4 *)(iVar2 + 0x3a8) = 0xffffffff;
        *(undefined4 *)(iVar2 + 0x3ac) = 0xffffffff;
        LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x38c));
      }
    }
    if (local_34a8 == 0) {
      local_34a0 = 0;
    }
    else {
      if (local_34a8 < 1) {
        iVar7 = local_3490[0] + local_3490[1];
        local_34d8 = CONCAT31(local_34d8._1_3_,1);
        *(undefined4 *)((int)local_3490 + iVar7) = local_34d8;
        *(undefined4 *)((int)local_3490 + iVar7 + 4) = local_34a4;
      }
      else {
        iVar7 = local_3490[1] + local_3490[0];
        local_34cc = local_34cc & 0xffffff00;
        *(uint *)((int)local_3490 + iVar7) = local_34cc;
        *(undefined4 *)((int)local_3490 + iVar7 + 4) = local_34a4;
        *(undefined4 *)((int)local_3490 + iVar7 + 8) = local_34a0;
        local_34a0 = 0;
      }
      local_3490[1] = local_3490[1] + 0x10;
    }
    local_34a8 = 0;
    local_34f4 = local_34fc;
    if ((local_34fc != 0) && (local_34fc = local_34fc + 0x80, local_34e8 <= local_34fc)) {
      local_34f0 = local_34f0 + 4;
      local_3500 = local_3500 + 1;
      local_34ec = local_34ec + -1;
      if (local_34ec < 0) {
        local_34fc = 0;
      }
      else {
        local_34fc = *(uint *)(local_34f0 + *(int *)(iVar10 + 0x60));
        if (local_3500 == *(int *)(iVar10 + 100)) {
          local_34e8 = local_34fc + *(int *)(iVar10 + 0x5c);
        }
        else {
          local_34e8 = local_34fc + 0x200;
        }
      }
    }
    uVar11 = uVar5;
  } while (uVar5 != 0);
  if (*(int *)(param_3 + 0x28) == 0) {
    Lock_ConditionalEnter(iVar10);
    iVar7 = *(int *)(iVar10 + 8);
    if (*(int *)(iVar10 + 8) <= local_34b8) {
      iVar7 = local_34b8;
    }
    *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + local_34b0;
    *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + local_34ac;
    *(int *)(iVar10 + 8) = iVar7;
    *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) + local_34b4;
    if (local_3490[1] != 0) {
      Havok::hk_00ae0d80(*param_1,(int)local_3490 + local_3490[0],local_3490[1]);
    }
    Lock_ReleaseSlotCritSection(iVar10);
  }
  else {
    piVar12 = *(int **)(*(int *)(param_3 + 0x28) + 8 + *(short *)(param_3 + 0x10) * 4);
    *piVar12 = local_34b8;
    piVar12[1] = local_34b4;
    piVar12[2] = local_34b0;
    piVar12[3] = local_34ac;
    if (local_3490[1] != 0) {
      iVar10 = (int)local_3490[1] >> 4;
      puVar8 = (undefined4 *)((int)piVar12 + piVar12[4] + 0x10);
      puVar9 = (undefined4 *)((int)local_3490 + local_3490[0]);
      if (0 < iVar10) {
        do {
          *puVar8 = *puVar9;
          puVar8[1] = puVar9[1];
          puVar8[2] = puVar9[2];
          puVar8[3] = puVar9[3];
          puVar8 = puVar8 + 4;
          puVar9 = puVar9 + 4;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      piVar12[5] = local_3490[1];
    }
  }
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar9 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar9 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar9 = "EtNarrowPhase";
    uVar4 = rdtsc();
    puVar9[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar9 + 3;
  }
  Job_GetNextFromQueue(param_1[2],param_3,param_3,param_1,0);
  return;
}



// 00ada0d0  hkDeferredConstraintOwner::vf00

void hkDeferredConstraintOwner::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),4);
  }
  return;
}



// 00ada5b0  Obj_ClearFlagsAndSortContacts

/* AI guess (low): Obj_InitFlagsAndDispatch - clears flag bits, calls two helpers with zero state
   AI name (med): Clears flag bits, calls stub and contact sort helper */

void Obj_ClearFlagsAndSortContacts(int param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(byte *)(param_1 + 0x27) = *(byte *)(param_1 + 0x27) & 0xfc;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  Stub_NoOp_00ad1030();
  FUN_00acf250(param_1,*(undefined4 *)(param_1 + 0x18),param_2,&local_c);
  return;
}



// 00ada890  Solver_IntegrateLtWithTiming

/* AI name (high): LtIntegrate and StSolve MT profiling strings */

void Solver_IntegrateLtWithTiming(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  LPVOID pvVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar8 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar8 = "LtIntegrate";
    puVar8[3] = "StSolve MT";
    uVar5 = rdtsc();
    puVar8[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar8 + 4;
  }
  iVar1 = *(int *)(param_3 + 0x1c);
  uVar2 = *(undefined4 *)(iVar1 + 0xc);
  uVar3 = *(undefined4 *)(iVar1 + 8);
  iVar4 = *(int *)(iVar1 + 0x10);
  *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(*param_1 + 0x2d0);
  if ((*(int *)(param_3 + 0x10) == 0) && (uVar7 = *(int *)(iVar1 + 0x18) + 0xfU >> 4, uVar7 != 0)) {
    puVar8 = (undefined4 *)(iVar4 + 8);
    do {
      puVar8[-2] = 0;
      puVar8[-1] = 0;
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8 = puVar8 + 4;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  Physics_BuildJacobianRow
            (*param_1 + 0x1a0,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x18),uVar2,
             uVar3,iVar4);
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar8 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar8 = &DAT_00fc9640;
    uVar5 = rdtsc();
    puVar8[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar8 + 3;
  }
  Job_GetNextFromQueue(0,param_3,param_3,0,param_4);
  return;
}



// 00adab00  Physics_IntegrateSolveExport

/* AI name (high): profiler markers LtIntegrate, StSolve, StExport */

void Physics_IntegrateSolveExport(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined2 local_90;
  undefined2 local_8e;
  undefined4 local_8c;
  int local_88;
  undefined4 local_80;
  undefined2 local_70;
  undefined4 local_6c;
  undefined2 local_68;
  
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar7 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar7 = "LtIntegrate";
    puVar7[3] = "StSolve";
    uVar4 = rdtsc();
    puVar7[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar7 + 4;
  }
  iVar1 = *(int *)(param_3 + 0x10);
  iVar2 = *(int *)(param_3 + 0x18);
  iVar3 = *(int *)(param_3 + 0x1c);
  iVar8 = *(int *)(param_3 + 0x20) + iVar1;
  uVar6 = *(int *)(param_3 + 0x28) * 4 + 0xfU >> 4;
  if (uVar6 != 0) {
    puVar7 = (undefined4 *)(iVar8 + 8);
    do {
      puVar7[-2] = 0;
      puVar7[-1] = 0;
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7 = puVar7 + 4;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  Img_BlendPixelRows(*param_1 + 0x1a0,iVar3 + iVar1,iVar2 + iVar1,iVar8);
  iVar1 = *(int *)(param_3 + 8);
  local_8e = *(undefined2 *)(param_3 + 2);
  local_80 = *(undefined4 *)(iVar1 + 0x6c);
  local_8c = *(undefined4 *)(param_3 + 4);
  local_70 = *(undefined2 *)(iVar1 + 0x48);
  local_6c = *(undefined4 *)(iVar1 + 0x10);
  local_90 = 0xb;
  local_68 = 0;
  local_88 = iVar1;
  Worker_ReleaseAndReset(&local_90,0,0);
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar7 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar7 = "StExport";
    uVar4 = rdtsc();
    puVar7[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar7 + 3;
  }
  FUN_00c18080(*param_1 + 0x1a0,*(undefined4 *)(iVar1 + 0x34),*(undefined4 *)(iVar1 + 0x30),
               *(undefined4 *)(iVar1 + 0x20));
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar7 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar7 = &DAT_00fc9640;
    uVar4 = rdtsc();
    puVar7[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar7 + 3;
  }
  Job_GetNextFromQueue(0,param_3,param_3,0,param_4);
  return;
}



// 00adad70  Anim_CopyEntriesToState

/* AI guess (low): Anim_CopyEntriesToState - copies entry fields into state records
   AI name (med): Copies entry fields into state records, per-type helper */

void Anim_CopyEntriesToState(void)

{
  float *pfVar1;
  short *psVar2;
  undefined4 *in_EAX;
  int iVar3;
  undefined4 *puVar4;
  int unaff_ESI;
  
  iVar3 = in_EAX[1];
  pfVar1 = (float *)in_EAX[3];
  if (0 < iVar3) {
    puVar4 = (undefined4 *)*in_EAX;
    do {
      *(undefined4 *)(unaff_ESI + 0x38) = puVar4[3];
      *(undefined4 *)(unaff_ESI + 0x3c) = puVar4[4];
      *(uint *)(unaff_ESI + 0x30) = (uint)*(ushort *)(puVar4 + 6) * 0x80 + in_EAX[2];
      *(uint *)(unaff_ESI + 0x34) = (uint)*(ushort *)((int)puVar4 + 0x1a) * 0x80 + in_EAX[2];
      *(uint *)(unaff_ESI + 0x50) = (uint)*(ushort *)(puVar4 + 6);
      *(uint *)(unaff_ESI + 0x54) = (uint)*(ushort *)((int)puVar4 + 0x1a);
      *(undefined4 *)(unaff_ESI + 0x48) = puVar4[1];
      *(undefined4 *)(unaff_ESI + 0x4c) = puVar4[2];
      *(undefined4 *)(unaff_ESI + 0x58) = puVar4[2];
      psVar2 = (short *)*puVar4;
      if (*psVar2 == 0x16) {
        Anim_EvaluateBoneTracks(psVar2);
      }
      else {
        FUN_00be6010(psVar2,*(undefined2 *)(puVar4 + 5));
      }
      iVar3 = iVar3 + -1;
      puVar4 = puVar4 + 7;
    } while (iVar3 != 0);
  }
  if (*(char *)(in_EAX + 6) == '\0') {
    *pfVar1 = 0.0;
    return;
  }
  if (0 < in_EAX[4] - (int)pfVar1) {
    pfVar1[1] = (float)(in_EAX[4] - (int)pfVar1);
    *pfVar1 = *pfVar1 + 1.1920929e-07;
    *(undefined1 *)pfVar1 = 2;
  }
  return;
}



// 00adb280  Pool_BuildNodeTreeFromAllocs

/* AI guess (low): Pool_BuildDrawNodes - Builds node tree from pooled allocations; truncated
   AI name (med): Builds node tree from pooled allocations, body truncated */

void Pool_BuildNodeTreeFromAllocs
               (int param_1,undefined4 *param_2,int *param_3,int *param_4,int *param_5,int *param_6,
               uint *param_7,int *param_8,int *param_9,int param_10,int *param_11,char param_12,
               char param_13)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *in_EAX;
  LPVOID pvVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int *unaff_EDI;
  
  uVar3 = *param_7;
  iVar4 = *unaff_EDI;
  pvVar7 = TlsGetValue(DAT_0195b754);
  puVar8 = *(undefined4 **)((int)pvVar7 + 0xb0);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)Pool_InsertNodeBucket(0xf);
  }
  else {
    *(int *)((int)pvVar7 + 0xb4) = *(int *)((int)pvVar7 + 0xb4) + -1;
    *(undefined4 *)((int)pvVar7 + 0xb0) = *puVar8;
  }
  puVar10 = (undefined4 *)0x0;
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[5] = 0;
    puVar8[4] = 0;
    *puVar8 = 0;
    puVar10 = puVar8;
  }
  if ((undefined4 *)*param_3 == (undefined4 *)0x0) {
    if (param_12 == '\0') {
      *in_EAX = puVar10;
      in_EAX[1] = 0;
    }
  }
  else {
    *(undefined4 *)*param_3 = puVar10;
    *(int *)(*param_3 + 0x10) = *unaff_EDI;
  }
  in_EAX[1] = in_EAX[1] + 1;
  puVar10[1] = param_1;
  puVar10[5] = param_8[1];
  puVar10[2] = *(undefined4 *)(param_1 + 0x20);
  puVar10[3] = iVar4;
  iVar5 = param_8[1];
  iVar11 = 0;
  puVar8 = puVar10;
  if (0 < iVar5) {
    do {
      piVar9 = (int *)(*param_8 + iVar11 * 8);
      puVar6 = (undefined4 *)*piVar9;
      puVar8[6] = puVar6[3];
      *(undefined2 *)(puVar8 + 0xb) = *(undefined2 *)(puVar6 + 4);
      puVar8[7] = *puVar6;
      puVar8[8] = puVar6[7];
      *(undefined2 *)((int)puVar8 + 0x2e) = *(undefined2 *)(puVar6 + 8);
      sVar1 = *(short *)((int)piVar9 + 6);
      *(short *)(puVar8 + 0xc) = (short)piVar9[1] + 1;
      *(short *)((int)puVar8 + 0x32) = sVar1 + 1;
      puVar8[9] = puVar6[1] + 0xb0;
      puVar8[10] = puVar6[2] + 0xb0;
      *unaff_EDI = *unaff_EDI + (uint)*(ushort *)(puVar6 + 5);
      *param_7 = *param_7 + (uint)*(ushort *)(puVar6 + 6) * 4;
      iVar11 = iVar11 + 1;
      puVar8 = puVar8 + 7;
    } while (iVar11 < iVar5);
  }
  param_8[1] = 0;
  *unaff_EDI = *unaff_EDI + 0x10;
  puVar10[4] = *unaff_EDI;
  *param_7 = *param_7 + 0xf & 0xfffffff0;
  *param_3 = (int)puVar10;
  if (param_13 != '\0') {
    pvVar7 = TlsGetValue(DAT_0195b754);
    puVar8 = *(undefined4 **)((int)pvVar7 + 0x58);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)Pool_InsertNodeBucket(4);
    }
    else {
      *(int *)((int)pvVar7 + 0x5c) = *(int *)((int)pvVar7 + 0x5c) + -1;
      *(undefined4 *)((int)pvVar7 + 0x58) = *puVar8;
    }
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      *puVar8 = 0;
      *(undefined1 *)(puVar8 + 7) = 0;
      *(undefined2 *)((int)puVar8 + 0x1e) = 0;
      puVar8[8] = 0;
    }
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = puVar8;
    }
    if (param_10 != *param_9) {
      if (param_10 == 0) {
        *param_2 = puVar8;
      }
      *param_9 = param_10;
      if (*param_4 != 0) {
        piVar9 = (int *)*param_5;
        uVar2 = *(undefined2 *)*param_11;
        if (piVar9 != (int *)0x0) {
          do {
            if (piVar9 == (int *)*param_6) break;
            *(undefined2 *)((int)piVar9 + 0x1e) = uVar2;
            piVar9[8] = *param_6;
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        *(undefined1 *)(*param_4 + 0x1c) = 1;
        *param_11 = *param_4 + 0x1e;
      }
      *param_5 = *param_6;
      *param_6 = (int)puVar8;
    }
    *(short *)*param_11 = *(short *)*param_11 + 1;
    puVar8[1] = param_1;
    puVar8[2] = *(undefined4 *)(param_1 + 0x20);
    puVar8[3] = iVar4;
    puVar8[4] = uVar3;
    puVar8[5] = *unaff_EDI - iVar4;
    puVar8[6] = *param_7 - uVar3;
    *param_4 = (int)puVar8;
  }
  return;
}



// 00adb4e0  Havok_SolveBatchedRows

/* AI guess (low): Havok_SolveBatchedRows - batched solver step over row arrays
   AI name (med): Batched solver step over row arrays */

void Havok_SolveBatchedRows
               (int param_1,char param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined2 uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  LPVOID pvVar12;
  uint *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  short *psVar20;
  uint uVar21;
  undefined4 *puVar22;
  int iVar23;
  uint uStack_b4;
  uint uStack_b0;
  undefined4 *local_ac;
  undefined4 *puStack_a8;
  int local_a4;
  uint local_a0;
  undefined4 *puStack_9c;
  uint local_98;
  int local_94;
  short *psStack_90;
  int local_8c;
  int local_88;
  int local_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  int local_6c;
  undefined4 local_64 [2];
  uint uStack_5c;
  int *piStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 *puStack_4c;
  int iStack_44;
  uint local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_14;
  uint local_10;
  
  iVar17 = *(int *)(param_1 + 0x50);
  piVar10 = *(int **)(param_1 + 0x4c);
  uVar18 = *(uint *)(param_1 + 0x1c);
  piVar11 = piVar10 + iVar17;
  local_34 = 0;
  piVar8 = TlsGetValue(DAT_0195b754);
  local_98 = piVar8[8];
  uVar19 = uVar18 * 8 + 0x10 & 0xfffffff0;
  uVar21 = local_98 + uVar19;
  if ((uint)piVar8[0xb] < uVar21) {
    local_98 = (**(code **)(*piVar8 + 0x14))(uVar19);
  }
  else {
    piVar8[8] = uVar21;
  }
  local_30 = uVar18 | 0x80000000;
  uVar18 = *(uint *)(param_1 + 0x1c);
  local_38 = local_98;
  local_2c = local_98;
  local_24 = 0;
  piVar8 = TlsGetValue(DAT_0195b754);
  local_a0 = piVar8[8];
  uVar19 = uVar18 * 8 + 0x10 & 0xfffffff0;
  uVar21 = local_a0 + uVar19;
  if ((uint)piVar8[0xb] < uVar21) {
    local_a0 = (**(code **)(*piVar8 + 0x14))(uVar19);
  }
  else {
    piVar8[8] = uVar21;
  }
  local_20 = uVar18 | 0x80000000;
  uVar18 = *(uint *)(param_1 + 0x1c);
  local_28 = local_a0;
  local_1c = local_a0;
  local_14 = 0;
  piVar8 = TlsGetValue(DAT_0195b754);
  local_6c = piVar8[8];
  uVar19 = uVar18 * 8 + 0x10 & 0xfffffff0;
  uVar21 = local_6c + uVar19;
  if ((uint)piVar8[0xb] < uVar21) {
    local_6c = (**(code **)(*piVar8 + 0x14))(uVar19);
  }
  else {
    piVar8[8] = uVar21;
  }
  local_10 = uVar18 | 0x80000000;
  iVar9 = 0x40;
  bVar6 = true;
  if (0x40 < iVar17) {
    do {
      iVar9 = iVar9 * 2;
    } while (iVar9 < iVar17);
  }
  piVar8 = TlsGetValue(DAT_0195b754);
  local_80 = piVar8[8];
  iVar23 = iVar9 * 0x10 + 0x10;
  uVar21 = local_80 + iVar23;
  if ((uint)piVar8[0xb] < uVar21) {
    local_80 = (**(code **)(*piVar8 + 0x14))(iVar23);
  }
  else {
    piVar8[8] = uVar21;
  }
  w_memset(local_80,iVar9 * 0x10);
  iVar9 = 0;
  if (0 < iVar17) {
    do {
      HashSet_Insert(piVar10[iVar9],iVar9);
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar17);
  }
  local_88 = 0x80;
  sVar1 = 0;
  iVar9 = local_24;
  for (; local_24 = iVar9, piVar10 < piVar11; piVar10 = piVar10 + 1) {
    iVar23 = *piVar10;
    if (local_88 != *(int *)(iVar23 + 100)) {
      *(int *)(iVar23 + 100) = local_88;
    }
    uVar21 = *(uint *)(iVar23 + 0x6c);
    local_88 = local_88 + 0x80;
    uVar18 = (uint)*(ushort *)(iVar23 + 0x70) * 0x30 + uVar21;
    if (uVar21 < uVar18) {
      do {
        iVar23 = 1 - (uint)*(byte *)(uVar21 + 0x1a);
        *(short *)((int)local_64 + (uint)*(byte *)(uVar21 + 0x1a) * 2) = sVar1;
        uVar7 = HashTable_FindValue(*(undefined4 *)(uVar21 + 4 + iVar23 * 4),0xffff);
        *(undefined2 *)((int)local_64 + iVar23 * 2) = uVar7;
        bVar6 = (bool)(bVar6 & *(char *)(uVar21 + 0x1b) != '\0');
        if ((*(byte *)(uVar21 + 0x12) & 3) != 0) {
          *(uint *)(local_6c + local_14 * 8) = uVar21;
          *(undefined4 *)(local_6c + 4 + local_14 * 8) = local_64[0];
          local_14 = local_14 + 1;
        }
        if (*(byte *)(uVar21 + 0x13) < 3) {
          *(uint *)(local_98 + local_34 * 8) = uVar21;
          *(undefined4 *)(local_98 + 4 + local_34 * 8) = local_64[0];
          local_34 = local_34 + 1;
        }
        else {
          *(uint *)(local_a0 + iVar9 * 8) = uVar21;
          *(undefined4 *)(local_a0 + 4 + iVar9 * 8) = local_64[0];
          iVar9 = iVar9 + 1;
        }
        uVar21 = uVar21 + 0x30;
      } while (uVar21 < uVar18);
      local_24 = iVar9;
    }
    sVar1 = sVar1 + 1;
    iVar9 = local_24;
  }
  Tls_GetCurrentSlot();
  piVar11 = TlsGetValue(DAT_0195b754);
  piVar11[8] = local_80;
  if (local_80 == piVar11[10]) {
    (**(code **)(*piVar11 + 0x18))(local_80);
  }
  pvVar12 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar12 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar12 + 0xc)) {
    *puVar2 = "MiNumEntities";
    puVar2[1] = (float)iVar17;
    *(undefined4 **)((int)pvVar12 + 4) = puVar2 + 2;
  }
  pvVar12 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar12 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar12 + 0xc)) {
    *puVar2 = "MiNumConstraints";
    puVar2[1] = (float)*(int *)(param_1 + 0x1c);
    *(undefined4 **)((int)pvVar12 + 4) = puVar2 + 2;
  }
  pvVar12 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar12 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar12 + 0xc)) {
    *puVar2 = "MiNumJacobians";
    puVar2[1] = (float)*(int *)(param_1 + 0x10);
    *(undefined4 **)((int)pvVar12 + 4) = puVar2 + 2;
  }
  local_8c = 0;
  bVar6 = !bVar6;
  puStack_9c = (undefined4 *)0x0;
  *(bool *)(param_3 + 0x4d) = bVar6;
  *(bool *)(param_3 + 0x4c) = bVar6;
  uStack_b4 = *(uint *)(param_3 + 0x30);
  bVar6 = !bVar6;
  uStack_b0 = *(uint *)(param_3 + 0x34);
  local_94 = -1;
  local_a0 = -1;
  psStack_90 = (short *)(param_5 + 1);
  *psStack_90 = 0;
  puStack_7c = (undefined4 *)0x0;
  puStack_78 = (undefined4 *)0x0;
  puStack_a8 = (undefined4 *)0x0;
  iStack_44 = 0;
  piVar11 = TlsGetValue(DAT_0195b754);
  local_a4 = piVar11[8];
  if ((uint)piVar11[0xb] < local_a4 + 0x490U) {
    local_a4 = (**(code **)(*piVar11 + 0x14))(0x490);
  }
  else {
    piVar11[8] = local_a4 + 0x490U;
  }
  piVar11 = TlsGetValue(DAT_0195b754);
  local_ac = (undefined4 *)piVar11[8];
  uVar18 = iVar17 * 4 + 0x10U & 0xfffffff0;
  uVar21 = (int)local_ac + uVar18;
  if ((uint)piVar11[0xb] < uVar21) {
    local_ac = (undefined4 *)(**(code **)(*piVar11 + 0x14))(uVar18);
  }
  else {
    piVar11[8] = uVar21;
  }
  local_88 = 0;
  do {
    if (local_88 == 0) {
      puVar13 = &local_38;
      puStack_9c = (undefined4 *)0x0;
    }
    else {
      puVar13 = &local_28;
    }
    if (puVar13[1] != 0) {
      puVar2 = (undefined4 *)*puVar13;
      do {
        if (0 < iVar17) {
          puVar16 = local_ac;
          for (iVar9 = iVar17; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar16 = 0;
            puVar16 = puVar16 + 1;
          }
          local_8c = iStack_44;
        }
        iVar9 = 1;
        local_94 = local_94 + 1;
        puVar16 = puVar2 + puVar13[1] * 2;
        iStack_50 = 1;
        puStack_4c = puVar2;
        puStack_74 = puVar2;
        uVar21 = uStack_b0;
        puVar15 = puStack_a8;
        puVar4 = puStack_7c;
        while( true ) {
          uStack_b0 = uVar21;
          puStack_a8 = puVar15;
          puStack_7c = puVar4;
          if (puVar16 <= puStack_4c) break;
          iStack_54 = 0;
          if (*(ushort *)(puStack_4c + 1) == 0xffff) {
            piVar11 = &iStack_54;
          }
          else {
            piVar11 = local_ac + *(ushort *)(puStack_4c + 1);
          }
          if (*(ushort *)((int)puStack_4c + 6) == 0xffff) {
            piStack_58 = &iStack_54;
          }
          else {
            piStack_58 = local_ac + *(ushort *)((int)puStack_4c + 6);
          }
          if (local_8c == 0x90) {
            uStack_5c = uStack_b4;
            pvVar12 = TlsGetValue(DAT_0195b754);
            puVar14 = *(undefined4 **)((int)pvVar12 + 0xb0);
            if (puVar14 == (undefined4 *)0x0) {
              puVar14 = (undefined4 *)Pool_InsertNodeBucket(0xf);
            }
            else {
              *(int *)((int)pvVar12 + 0xb4) = *(int *)((int)pvVar12 + 0xb4) + -1;
              *(undefined4 *)((int)pvVar12 + 0xb0) = *puVar14;
            }
            puVar22 = (undefined4 *)0x0;
            if (puVar14 != (undefined4 *)0x0) {
              puVar14[5] = 0;
              puVar14[4] = 0;
              *puVar14 = 0;
              puVar22 = puVar14;
            }
            if (puStack_9c == (undefined4 *)0x0) {
              *param_4 = puVar22;
              param_4[1] = 0;
            }
            else {
              *puStack_9c = puVar22;
              puStack_9c[4] = uStack_b4;
            }
            param_4[1] = param_4[1] + 1;
            puVar22[1] = param_3;
            puVar22[5] = 0x90;
            puVar22[2] = *(undefined4 *)(param_3 + 0x20);
            puVar22[3] = uStack_b4;
            psVar20 = (short *)(local_a4 + 4);
            puStack_9c = (undefined4 *)0x90;
            puVar14 = puVar22;
            do {
              puVar3 = *(undefined4 **)(psVar20 + -2);
              puVar14[6] = puVar3[3];
              *(undefined2 *)(puVar14 + 0xb) = *(undefined2 *)(puVar3 + 4);
              puVar14[7] = *puVar3;
              puVar14[8] = puVar3[7];
              *(undefined2 *)((int)puVar14 + 0x2e) = *(undefined2 *)(puVar3 + 8);
              sVar1 = *psVar20;
              *(short *)((int)puVar14 + 0x32) = psVar20[1] + 1;
              *(short *)(puVar14 + 0xc) = sVar1 + 1;
              puVar14[9] = puVar3[1] + 0xb0;
              puVar14[10] = puVar3[2] + 0xb0;
              uStack_b4 = uStack_b4 + *(ushort *)(puVar3 + 5);
              uStack_b0 = uStack_b0 + (uint)*(ushort *)(puVar3 + 6) * 4;
              psVar20 = psVar20 + 4;
              puStack_9c = (undefined4 *)((int)puStack_9c + -1);
              puVar14 = puVar14 + 7;
            } while (puStack_9c != (undefined4 *)0x0);
            uStack_b4 = uStack_b4 + 0x10;
            uStack_b0 = uStack_b0 + 0xf & 0xfffffff0;
            iStack_44 = 0;
            puVar22[4] = uStack_b4;
            if (bVar6) {
              pvVar12 = TlsGetValue(DAT_0195b754);
              puStack_7c = *(undefined4 **)((int)pvVar12 + 0x58);
              if (puStack_7c == (undefined4 *)0x0) {
                puStack_7c = (undefined4 *)Pool_InsertNodeBucket(4);
              }
              else {
                *(int *)((int)pvVar12 + 0x5c) = *(int *)((int)pvVar12 + 0x5c) + -1;
                *(undefined4 *)((int)pvVar12 + 0x58) = *puStack_7c;
              }
              if (puStack_7c == (undefined4 *)0x0) {
                puStack_7c = (undefined4 *)0x0;
              }
              else {
                *puStack_7c = 0;
                *(undefined1 *)(puStack_7c + 7) = 0;
                *(undefined2 *)((int)puStack_7c + 0x1e) = 0;
                puStack_7c[8] = 0;
              }
              if (puVar4 != (undefined4 *)0x0) {
                *puVar4 = puStack_7c;
              }
              if (local_94 != local_a0) {
                if (local_94 == 0) {
                  *param_5 = puStack_7c;
                }
                if (puVar4 != (undefined4 *)0x0) {
                  sVar1 = *psStack_90;
                  for (; (puStack_78 != (undefined4 *)0x0 && (puStack_78 != puVar15));
                      puStack_78 = (undefined4 *)*puStack_78) {
                    *(short *)((int)puStack_78 + 0x1e) = sVar1;
                    puStack_78[8] = puVar15;
                  }
                  *(undefined1 *)(puVar4 + 7) = 1;
                  psStack_90 = (short *)((int)puVar4 + 0x1e);
                }
                puStack_a8 = puStack_7c;
                local_a0 = local_94;
                puStack_78 = puVar15;
              }
              *psStack_90 = *psStack_90 + 1;
              puStack_7c[1] = param_3;
              puStack_7c[2] = *(undefined4 *)(param_3 + 0x20);
              puStack_7c[3] = uStack_5c;
              puStack_7c[4] = uVar21;
              puStack_7c[5] = uStack_b4 - uStack_5c;
              puStack_7c[6] = uStack_b0 - uVar21;
            }
            iVar9 = iStack_50 + (uint)bVar6;
            iStack_50 = iVar9;
            local_8c = iStack_44;
            puStack_9c = puVar22;
          }
          if ((param_2 != '\0') && (1 < iVar9)) {
            if (puStack_4c < puVar16) {
              puVar15 = puStack_4c;
              do {
                *puStack_74 = *puVar15;
                puStack_74[1] = puVar15[1];
                puVar15 = puVar15 + 2;
                puStack_74 = puStack_74 + 2;
              } while (puVar15 < puVar16);
            }
            break;
          }
          if (((*piVar11 == 0) || (*piVar11 == iVar9)) &&
             ((*piStack_58 == 0 || (*piStack_58 == iVar9)))) {
            *(undefined4 *)(local_a4 + local_8c * 8) = *puStack_4c;
            *(undefined4 *)(local_a4 + 4 + local_8c * 8) = puStack_4c[1];
            local_8c = local_8c + 1;
            *piVar11 = iVar9;
            iStack_44 = local_8c;
            *piStack_58 = iVar9;
          }
          else {
            *puStack_74 = *puStack_4c;
            puStack_74[1] = puStack_4c[1];
            puStack_74 = puStack_74 + 2;
          }
          puStack_4c = puStack_4c + 2;
          uVar21 = uStack_b0;
          puVar15 = puStack_a8;
          puVar4 = puStack_7c;
        }
        uVar21 = uStack_b4;
        if (local_8c != 0) {
          uStack_5c = uStack_b0;
          pvVar12 = TlsGetValue(DAT_0195b754);
          puVar16 = *(undefined4 **)((int)pvVar12 + 0xb0);
          if (puVar16 == (undefined4 *)0x0) {
            puVar16 = (undefined4 *)Pool_InsertNodeBucket(0xf);
          }
          else {
            *(int *)((int)pvVar12 + 0xb4) = *(int *)((int)pvVar12 + 0xb4) + -1;
            *(undefined4 *)((int)pvVar12 + 0xb0) = *puVar16;
          }
          if (puVar16 == (undefined4 *)0x0) {
            puVar16 = (undefined4 *)0x0;
          }
          else {
            puVar16[5] = 0;
            puVar16[4] = 0;
            *puVar16 = 0;
          }
          if (puStack_9c == (undefined4 *)0x0) {
            *param_4 = puVar16;
            param_4[1] = 0;
          }
          else {
            *puStack_9c = puVar16;
            puStack_9c[4] = uStack_b4;
          }
          param_4[1] = param_4[1] + 1;
          puVar16[1] = param_3;
          puVar16[5] = local_8c;
          puVar16[2] = *(undefined4 *)(param_3 + 0x20);
          puVar16[3] = uStack_b4;
          if (0 < local_8c) {
            psVar20 = (short *)(local_a4 + 4);
            puVar15 = puVar16;
            do {
              puVar4 = *(undefined4 **)(psVar20 + -2);
              puVar15[6] = puVar4[3];
              *(undefined2 *)(puVar15 + 0xb) = *(undefined2 *)(puVar4 + 4);
              puVar15[7] = *puVar4;
              puVar15[8] = puVar4[7];
              *(undefined2 *)((int)puVar15 + 0x2e) = *(undefined2 *)(puVar4 + 8);
              sVar1 = *psVar20;
              *(short *)((int)puVar15 + 0x32) = psVar20[1] + 1;
              *(short *)(puVar15 + 0xc) = sVar1 + 1;
              puVar15[9] = puVar4[1] + 0xb0;
              puVar15[10] = puVar4[2] + 0xb0;
              uStack_b4 = uStack_b4 + *(ushort *)(puVar4 + 5);
              uStack_b0 = uStack_b0 + (uint)*(ushort *)(puVar4 + 6) * 4;
              psVar20 = psVar20 + 4;
              local_8c = local_8c + -1;
              puVar15 = puVar15 + 7;
            } while (local_8c != 0);
          }
          uStack_b4 = uStack_b4 + 0x10;
          local_8c = 0;
          uStack_b0 = uStack_b0 + 0xf & 0xfffffff0;
          iStack_44 = 0;
          puVar16[4] = uStack_b4;
          puStack_9c = puVar16;
          if (bVar6) {
            pvVar12 = TlsGetValue(DAT_0195b754);
            puVar16 = *(undefined4 **)((int)pvVar12 + 0x58);
            if (puVar16 == (undefined4 *)0x0) {
              puVar16 = (undefined4 *)Pool_InsertNodeBucket(4);
            }
            else {
              *(int *)((int)pvVar12 + 0x5c) = *(int *)((int)pvVar12 + 0x5c) + -1;
              *(undefined4 *)((int)pvVar12 + 0x58) = *puVar16;
            }
            if (puVar16 == (undefined4 *)0x0) {
              puVar16 = (undefined4 *)0x0;
            }
            else {
              *puVar16 = 0;
              *(undefined1 *)(puVar16 + 7) = 0;
              *(undefined2 *)((int)puVar16 + 0x1e) = 0;
              puVar16[8] = 0;
            }
            if (puStack_7c != (undefined4 *)0x0) {
              *puStack_7c = puVar16;
            }
            if (local_94 != local_a0) {
              if (local_94 == 0) {
                *param_5 = puVar16;
              }
              if (puStack_7c != (undefined4 *)0x0) {
                sVar1 = *psStack_90;
                for (; (puStack_78 != (undefined4 *)0x0 && (puStack_78 != puStack_a8));
                    puStack_78 = (undefined4 *)*puStack_78) {
                  *(short *)((int)puStack_78 + 0x1e) = sVar1;
                  puStack_78[8] = puStack_a8;
                }
                *(undefined1 *)(puStack_7c + 7) = 1;
                psStack_90 = (short *)((int)puStack_7c + 0x1e);
              }
              puStack_78 = puStack_a8;
              puStack_a8 = puVar16;
              local_a0 = local_94;
            }
            *psStack_90 = *psStack_90 + 1;
            puVar16[1] = param_3;
            uVar5 = *(undefined4 *)(param_3 + 0x20);
            puVar16[3] = uVar21;
            puVar16[2] = uVar5;
            puVar16[4] = uStack_5c;
            puVar16[5] = uStack_b4 - uVar21;
            puVar16[6] = uStack_b0 - uStack_5c;
            puStack_7c = puVar16;
          }
        }
        uVar21 = (int)puStack_74 - (int)puVar2 >> 3;
        puVar13[1] = uVar21;
      } while (uVar21 != 0);
    }
    iVar9 = local_14;
    local_88 = local_88 + 1;
    if (1 < local_88) {
      if (bVar6) {
        sVar1 = *psStack_90;
        for (; (puStack_78 != (undefined4 *)0x0 && (puStack_78 != puStack_a8));
            puStack_78 = (undefined4 *)*puStack_78) {
          *(short *)((int)puStack_78 + 0x1e) = sVar1;
          puStack_78[8] = puStack_a8;
        }
        *(undefined1 *)(puStack_7c + 7) = 1;
        iVar17 = (*(ushort *)(param_3 + 0x48) >> 6) + 1;
        *(uint *)(param_3 + 0x24) =
             (*(ushort *)(param_3 + 0x48) + 1) * 0x80 + *(int *)(param_3 + 0x20);
        *(int *)(param_3 + 0x28) = iVar17;
        *(int *)(param_3 + 0x2c) = iVar17;
      }
      param_4[3] = 0;
      param_4[2] = 0;
      if (local_14 != 0) {
        TlsGetValue(DAT_0195b754);
        iVar17 = Alloc_FreeSized(iVar9 * 4,3);
        iVar23 = 0;
        param_4[3] = iVar9;
        param_4[2] = iVar17;
        if (0 < iVar9) {
          do {
            *(undefined4 *)(iVar17 + iVar23 * 4) = *(undefined4 *)(local_6c + iVar23 * 8);
            iVar23 = iVar23 + 1;
          } while (iVar23 < iVar9);
        }
      }
      piVar11 = TlsGetValue(DAT_0195b754);
      piVar11[8] = (int)local_ac;
      if (local_ac == (undefined4 *)piVar11[10]) {
        (**(code **)(*piVar11 + 0x18))(local_ac);
      }
      piVar11 = TlsGetValue(DAT_0195b754);
      piVar11[8] = local_a4;
      if (local_a4 == piVar11[10]) {
        (**(code **)(*piVar11 + 0x18))(local_a4);
      }
      piVar11 = TlsGetValue(DAT_0195b754);
      piVar11[8] = local_6c;
      if (local_6c == piVar11[10]) {
        (**(code **)(*piVar11 + 0x18))(local_6c);
      }
      uVar21 = local_10;
      if (-1 < (int)local_10) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(local_6c,uVar21 * 8,0x15);
      }
      piVar11 = TlsGetValue(DAT_0195b754);
      piVar11[8] = local_1c;
      if (local_1c == piVar11[10]) {
        (**(code **)(*piVar11 + 0x18))(local_1c);
      }
      uVar21 = local_20;
      if (-1 < (int)local_20) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(local_28,uVar21 * 8,0x15);
      }
      piVar11 = TlsGetValue(DAT_0195b754);
      piVar11[8] = local_2c;
      if (local_2c == piVar11[10]) {
        (**(code **)(*piVar11 + 0x18))(local_2c);
      }
      uVar21 = local_30;
      if (-1 < (int)local_30) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(local_38,uVar21 * 8,0x15);
      }
      return;
    }
  } while( true );
}



// 00adc150  Anim_IntegrateActions

/* AI name (med): integrates action list with timing */

undefined4 Anim_IntegrateActions(int *param_1,undefined4 param_2,undefined2 *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  byte bVar6;
  LPVOID pvVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  int iStack_64;
  int iStack_60;
  uint uStack_5c;
  int iStack_50;
  LPVOID pvStack_4c;
  LPVOID pvStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_34;
  int *piStack_30;
  
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar2 = "LtIntegrate";
    puVar2[3] = "StActions";
    uVar5 = rdtsc();
    puVar2[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 4;
  }
  iVar3 = *param_1;
  iVar4 = *(int *)(param_3 + 2);
  iVar9 = iVar3 + 400;
  if ((*(char *)(iVar3 + 0x9c) == '\0') && (iVar13 = 0, 0 < *(int *)(iVar4 + 0x40))) {
    do {
      piVar8 = *(int **)(*(int *)(iVar4 + 0x3c) + iVar13 * 4);
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 8))(iVar9);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(int *)(iVar4 + 0x40));
  }
  pvVar7 = TlsGetValue(DAT_0195b754);
  piVar8 = *(int **)((int)pvVar7 + 0x70);
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)Pool_InsertNodeBucket(7);
  }
  else {
    *(int *)((int)pvVar7 + 0x74) = *(int *)((int)pvVar7 + 0x74) + -1;
    *(int *)((int)pvVar7 + 0x70) = *piVar8;
  }
  piVar14 = (int *)0x0;
  if (piVar8 != (int *)0x0) {
    piVar8[4] = 0;
    piVar8[6] = 0;
    piVar8[3] = 1;
    piVar8[0x14] = 0;
    piVar8[0x15] = 0;
    piVar8[0x16] = -0x80000000;
    piVar8[0x17] = 0;
    piVar8[0x18] = 0;
    piVar8[0x19] = 0;
    piVar8[0x1a] = 0;
    piVar8[0x1b] = 0;
    *(undefined2 *)(piVar8 + 0x1c) = 0;
    piVar14 = piVar8;
  }
  pvStack_4c = *(LPVOID *)(iVar4 + 0x4c);
  uVar12 = *(undefined4 *)(iVar4 + 0x50);
  *(short *)(piVar14 + 0x12) = (short)uVar12;
  piVar14[0x11] = (int)pvStack_4c;
  *(undefined2 *)((int)piVar14 + 0x4a) = *(undefined2 *)(iVar4 + 0x54);
  piVar14[1] = 0;
  piVar14[2] = 1;
  piVar14[4] = 0;
  piVar14[6] = 0;
  piVar14[0x17] = 0;
  *(char *)(iVar4 + 0x24) = *(char *)(iVar4 + 0x24) + '\x01';
  bVar1 = *(byte *)(iVar4 + 0x27);
  uStack_5c = 0;
  if ((bVar1 & 0xc) == 0) {
    if ((((bVar1 & 3) != 0) && ((*(byte *)(iVar4 + 0x24) & 7) == 0)) &&
       (*(char *)(*param_1 + 0xc0) != '\0')) {
      uStack_5c = 1;
    }
  }
  else {
    iVar13 = *(int *)(iVar4 + 0x50);
    if (*(int *)(iVar4 + 0x50) <= *(int *)(iVar4 + 0x1c)) {
      iVar13 = *(int *)(iVar4 + 0x1c);
    }
    if (iVar13 < *(int *)(*param_1 + 0xa0)) {
      bVar6 = *(byte *)(iVar4 + 0x24) & 7;
    }
    else {
      bVar6 = *(byte *)(iVar4 + 0x24) & 3;
      *(byte *)(iVar4 + 0x27) = bVar1 & 0xf3;
    }
    uStack_5c = (uint)(bVar6 == 0);
  }
  if (*(int *)(iVar4 + 0xc) == 0) {
    pvStack_4c = TlsGetValue(DAT_0195b8f8);
    puVar2 = *(undefined4 **)((int)pvStack_4c + 4);
    if (puVar2 < *(undefined4 **)((int)pvStack_4c + 0xc)) {
      *puVar2 = "StSingleObj";
      uVar5 = rdtsc();
      puVar2[1] = (int)uVar5;
      *(undefined4 **)((int)pvStack_4c + 4) = puVar2 + 3;
    }
    iVar9 = FUN_00ad60d0(iVar3 + 0x1a0,iVar9,iVar3 + 0x1c0,*(undefined4 *)(iVar4 + 0x4c),
                         *(undefined4 *)(iVar4 + 0x50),0xa0);
  }
  else {
    uVar11 = *(uint *)(iVar4 + 0x50);
    if ((int)*(uint *)(iVar4 + 0x50) < (int)*(uint *)(iVar4 + 0x1c)) {
      uVar11 = *(uint *)(iVar4 + 0x1c);
    }
    if (*(uint *)(param_1[1] + 0xf8) <= uVar11) {
      pvStack_48 = TlsGetValue(DAT_0195b8f8);
      puVar2 = *(undefined4 **)((int)pvStack_48 + 4);
      if (puVar2 < *(undefined4 **)((int)pvStack_48 + 0xc)) {
        *puVar2 = "StBuildJobs";
        uVar5 = rdtsc();
        iStack_50 = (int)uVar5;
        puVar2[1] = iStack_50;
        *(undefined4 **)((int)pvStack_48 + 4) = puVar2 + 3;
      }
      pvStack_48 = (LPVOID)Pool_InitHeaderAndFree(iVar4);
      uVar10 = (**(code **)(*DAT_0195b8e4 + 0x14))(pvStack_48,0x2a);
      Pool_InitBlockHeader(iVar4,uVar10,iStack_50,piVar14);
      piVar14[0xe] = *(int *)(iVar4 + 0x10);
      piVar14[0xf] = *(int *)(iVar4 + 0x14);
      piVar14[0x10] = (int)(param_1 + 0x14);
      *(char *)((int)piVar14 + 0x15) = (char)iStack_64;
      uVar11 = uStack_5c - 1 >> 6;
      piVar14[1] = uVar11 + 1 + iStack_64;
      *(undefined1 *)(piVar14 + 5) = 0;
      *(undefined4 *)(param_3 + 8) = uVar12;
      *param_3 = 1;
      *(int **)(param_3 + 4) = piVar14;
      param_3[10] = 0;
      param_3[0xb] = (undefined2)uStack_5c;
      *piVar14 = uVar11 + 2;
      Worker_ReleaseAndReset(param_3,0,0);
      pvStack_48 = (LPVOID)0x0;
      iStack_44 = 0;
      iStack_40 = 0;
      iStack_3c = 0;
      iStack_50 = 0;
      pvStack_4c = (LPVOID)((uint)pvStack_4c & 0xffff0000);
      Havok_SolveBatchedRows
                (iVar4,*(undefined1 *)(iStack_60 + 0x14c),piVar14,&pvStack_48,&iStack_50);
      pvVar7 = TlsGetValue(DAT_0195b8f8);
      puVar2 = *(undefined4 **)((int)pvVar7 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
        *puVar2 = &DAT_00fc9640;
        uVar5 = rdtsc();
        puVar2[1] = (int)uVar5;
        *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
      }
      piVar14[0x17] = (int)pvStack_48;
      piVar14[0x18] = iStack_44;
      piVar14[0x19] = iStack_40;
      piVar14[0x1a] = iStack_3c;
      piVar14[0x1b] = iStack_50;
      piVar14[0x1c] = (int)pvStack_4c;
      uStack_36 = param_3[1];
      uStack_34 = *(undefined4 *)(param_3 + 2);
      uStack_38 = 2;
      piStack_30 = piVar14;
      uVar12 = Job_GetNextFromQueue(param_1[2],&uStack_38,param_3,param_1,0);
      return uVar12;
    }
    pvStack_48 = TlsGetValue(DAT_0195b8f8);
    puVar2 = *(undefined4 **)((int)pvStack_48 + 4);
    if (puVar2 < *(undefined4 **)((int)pvStack_48 + 0xc)) {
      *puVar2 = "StSolver 1Cpu";
      uVar5 = rdtsc();
      iStack_50 = (int)uVar5;
      puVar2[1] = iStack_50;
      *(undefined4 **)((int)pvStack_48 + 4) = puVar2 + 3;
    }
    iVar9 = FUN_00ad43a0(iVar9,iVar3 + 0x1a0,param_1 + 0x14,iVar4,pvStack_4c,uVar12);
  }
  if (iVar9 < 6) {
    piVar14[2] = 0;
  }
  if (uStack_5c != 0) {
    Obj_ClearFlagsAndSortContacts(iVar4,piVar14 + 0x14);
  }
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar2 = &DAT_00fc9640;
    uVar5 = rdtsc();
    iStack_50 = (int)uVar5;
    puVar2[1] = iStack_50;
    *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
  }
  *(undefined1 *)(piVar14 + 5) = 1;
  *param_3 = 0xc;
  *(int **)(param_3 + 4) = piVar14;
  param_3[8] = 1;
  JobQueue_GetNextEntry(1,0,param_1[2],param_3,0);
  return 0;
}



// 00adcce0  Arena_AllocTlsBlock2

/* AI name (med): TLS arena allocation with alignment and fallback */

void Arena_AllocTlsBlock2(uint param_1)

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
  uVar4 = param_1 * 8 + 0x10 & 0xfffffff0;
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



// 00adce90  Anim_CopyStateSwitch

/* AI guess (low): Anim_CopyStateSwitch - Copies 0x20-dword state and switches on type
   AI name (med): Copies 0x20-dword state, switches on state type */

undefined4
Anim_CopyStateSwitch(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  *param_4 = *param_3;
  param_4[1] = param_3[1];
  param_4[2] = param_3[2];
  param_4[3] = param_3[3];
  param_4[4] = param_3[4];
  param_4[5] = param_3[5];
  param_4[6] = param_3[6];
  param_4[7] = param_3[7];
  param_4[8] = param_3[8];
  param_4[9] = param_3[9];
  param_4[10] = param_3[10];
  param_4[0xb] = param_3[0xb];
  param_4[0xc] = param_3[0xc];
  param_4[0xd] = param_3[0xd];
  param_4[0xe] = param_3[0xe];
  param_4[0xf] = param_3[0xf];
  param_4[0x10] = param_3[0x10];
  param_4[0x11] = param_3[0x11];
  param_4[0x12] = param_3[0x12];
  param_4[0x13] = param_3[0x13];
  param_4[0x14] = param_3[0x14];
  param_4[0x15] = param_3[0x15];
  param_4[0x16] = param_3[0x16];
  param_4[0x17] = param_3[0x17];
  param_4[0x18] = param_3[0x18];
  param_4[0x19] = param_3[0x19];
  param_4[0x1a] = param_3[0x1a];
  param_4[0x1b] = param_3[0x1b];
  param_4[0x1c] = param_3[0x1c];
  param_4[0x1d] = param_3[0x1d];
  param_4[0x1e] = param_3[0x1e];
  param_4[0x1f] = param_3[0x1f];
  piVar4 = (int *)(*(int *)(param_1 + 0x54) + 0x28);
  switch(*(undefined2 *)param_3) {
  case 0:
    param_4[1] = *(undefined4 *)(*piVar4 + (uint)*(ushort *)((int)param_3 + 2) * 4);
    if (1 < (int)param_3[4]) {
      *(short *)((int)param_3 + 2) = *(short *)((int)param_3 + 2) + 1;
      param_3[4] = param_3[4] + -1;
      param_4[4] = 1;
      return 1;
    }
    break;
  case 1:
    param_4[1] = *(undefined4 *)(*piVar4 + (uint)*(ushort *)((int)param_3 + 2) * 4);
    if (0x40 < *(ushort *)((int)param_3 + 0x16)) {
      *(short *)(param_3 + 5) = *(short *)(param_3 + 5) + 0x40;
      *(ushort *)((int)param_3 + 0x16) = *(ushort *)((int)param_3 + 0x16) - 0x40;
      *(undefined2 *)((int)param_4 + 0x16) = 0x40;
      return 1;
    }
    break;
  case 3:
  case 6:
  case 0xe:
    puVar5 = param_3;
    puVar6 = param_4;
    for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
  case 5:
    param_4[1] = *(undefined4 *)(*piVar4 + (uint)*(ushort *)((int)param_3 + 2) * 4);
    break;
  case 4:
  case 10:
    param_4[1] = *(undefined4 *)(*piVar4 + (uint)*(ushort *)((int)param_3 + 2) * 4);
    if (*(int *)param_3[4] != 0) {
      param_3[4] = *(int *)param_3[4];
      return 1;
    }
    break;
  case 7:
  case 9:
    param_4[1] = *(undefined4 *)(*piVar4 + (uint)*(ushort *)((int)param_3 + 2) * 4);
    uVar2 = param_3[4] + 0x2000;
    if (uVar2 < (uint)param_3[5]) {
      param_3[4] = uVar2;
      param_4[5] = uVar2;
      return 1;
    }
    break;
  case 8:
    param_4[1] = *(undefined4 *)(*piVar4 + (uint)*(ushort *)((int)param_3 + 2) * 4);
    if (*(char *)((undefined4 *)param_3[7] + 7) == '\0') {
      param_3[7] = *(undefined4 *)param_3[7];
      return 1;
    }
    break;
  case 0xb:
    param_4[1] = *(undefined4 *)(*piVar4 + (uint)*(ushort *)((int)param_3 + 2) * 4);
    if (0x40 < *(ushort *)(param_3 + 8)) {
      *(short *)(param_3 + 10) = *(short *)(param_3 + 10) + 0x40;
      *(ushort *)(param_3 + 8) = *(ushort *)(param_3 + 8) - 0x40;
      *(undefined2 *)(param_4 + 8) = 0x40;
      return 1;
    }
    if (param_3[4] != 0) {
      *(undefined2 *)param_3 = 10;
      return 1;
    }
    break;
  case 0xc:
    uVar1 = Havok_ReserveNodeChain(piVar4,param_4);
    return uVar1;
  case 0xd:
    param_4[1] = *(undefined4 *)(*piVar4 + (uint)*(ushort *)((int)param_3 + 2) * 4);
    if (0x10 < (int)param_3[6]) {
      param_3[5] = param_3[5] + 0x10;
      param_3[4] = param_3[4] + 1;
      param_3[6] = param_3[6] + -0x10;
      param_4[6] = 0x10;
      param_4[8] = 0x200;
      return 1;
    }
  }
  return 0;
}



// 00add140  Record_FillType4

/* AI guess (low): Record_FillType4 - fills type-4 record fields
   AI name (med): Fills type-4 record fields from source state */

void Record_FillType4(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int in_EDX;
  undefined4 *unaff_ESI;
  
  if (unaff_ESI + 4 != (undefined4 *)0x0) {
    uVar2 = in_ECX[0x17];
    *(undefined2 *)(unaff_ESI + 4) = 4;
    *(undefined2 *)((int)unaff_ESI + 0x12) = *(undefined2 *)(in_EDX + 2);
    unaff_ESI[5] = *(undefined4 *)(in_EDX + 4);
    unaff_ESI[6] = *(undefined4 *)(in_EDX + 8);
    unaff_ESI[9] = in_ECX[0x10];
    uVar1 = *(undefined1 *)(in_ECX + 0x13);
    unaff_ESI[8] = uVar2;
    *(undefined1 *)(unaff_ESI + 10) = uVar1;
  }
  *in_ECX = in_ECX[0x18];
  unaff_ESI[1] = 0;
  *unaff_ESI = 0;
  return;
}



// 00add230  Obj_InitBodyState

/* AI guess (low): Obj_ProcessRange - Processes range via helper
   AI name (med): Stores fields, copies 0x10 dwords, calls motor state copy */

void Obj_InitBodyState(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  in_ECX[1] = param_2;
  *in_ECX = param_1;
  in_ECX[2] = param_3;
  piVar2 = *(int **)(param_1 + 0x68);
  piVar3 = in_ECX + 4;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  Havok_CopyMotorState(param_1 + 0x1a0,param_1 + 400);
  return;
}



// 00add300  Msg_SendTaggedRecord

/* AI guess (low): Msg_SendTaggedRecord - Builds tagged record and sends when flag set
   AI name (med): Builds tagged record and sends when flag set */

void Msg_SendTaggedRecord(void)

{
  int in_EAX;
  int in_ECX;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (*(char *)(in_ECX + 0x15) != '\0') {
    local_1e = *(undefined2 *)(in_EAX + 2);
    local_1c = *(undefined4 *)(in_EAX + 4);
    local_18 = *(undefined4 *)(in_EAX + 8);
    local_20 = 5;
    Vec0x80_PushBack(&local_20);
  }
  return;
}



// 00add340  Msg_ProcessSwitchState

/* AI guess (low): Msg_ProcessSwitchState - switch on message type, updates refcounts and replies
   AI name (med): Switch on message type, refcounts and replies */

int Msg_ProcessSwitchState
              (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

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
        Record_FillType4();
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
    Record_FillType4();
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
          param_4[0xe] = puVar1[0xf];
          param_4[1] = 0;
          *param_4 = 0;
        }
      }
      if (*(char *)((int)puVar1 + 0x15) == '\0') {
        return 0;
      }
      uStack_1e = *(undefined2 *)((int)puVar6 + 2);
      uStack_1c = puVar6[1];
      uStack_18 = puVar6[2];
      uStack_20 = 5;
      Vec0x80_PushBack(&uStack_20);
      return 0;
    }
    break;
  case 6:
LAB_00add6e2:
    *(undefined1 *)(puVar1 + 5) = 1;
    return iVar3;
  case 7:
    *puVar1 = *puVar1 - 1;
    if (*puVar1 == 0) {
      if (param_4 + 4 != (undefined4 *)0x0) {
        *(undefined2 *)(param_4 + 4) = 8;
        *(undefined2 *)((int)param_4 + 0x12) = *(undefined2 *)((int)param_3 + 2);
        param_4[5] = param_3[1];
        param_4[6] = param_3[2];
        param_4[0xb] = puVar1[0x1b];
        param_4[8] = 0;
        param_4[10] = 0;
      }
      param_4[1] = 0;
      *param_4 = 0;
      *puVar1 = (uint)(ushort)puVar1[0x1c];
      return 0;
    }
    break;
  case 8:
    *puVar1 = *puVar1 - 1;
    if (*puVar1 == 0) {
      uVar4 = (uint)*(ushort *)(param_3[7] + 0x1e);
      if (uVar4 == 0) {
        if (param_3[6] + 1 < (uint)param_3[5]) {
          puVar6 = param_4 + 4;
          if (puVar6 == (undefined4 *)0x0) {
            iRam00000018 = iRam00000018 + 1;
            uRam0000001c = puVar1[0x1b];
            uVar4 = (uint)(ushort)puVar1[0x1c];
          }
          else {
            *(undefined2 *)puVar6 = 8;
            *(undefined2 *)((int)param_4 + 0x12) = *(undefined2 *)((int)param_3 + 2);
            param_4[5] = param_3[1];
            param_4[6] = param_3[2];
            puVar7 = param_3;
            for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar6 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar6 = puVar6 + 1;
            }
            param_4[0xb] = *(undefined4 *)(param_3[7] + 0x20);
            param_4[10] = param_4[10] + 1;
            param_4[0xb] = puVar1[0x1b];
            uVar4 = (uint)(ushort)puVar1[0x1c];
          }
        }
        else {
          if (param_4 + 4 != (undefined4 *)0x0) {
            *(undefined2 *)(param_4 + 4) = 9;
            *(undefined2 *)((int)param_4 + 0x12) = *(undefined2 *)((int)param_3 + 2);
            param_4[5] = param_3[1];
            param_4[6] = param_3[2];
            param_4[8] = puVar1[8];
            param_4[9] = puVar1[9];
            param_4[10] = param_3[4];
            *(undefined1 *)(param_4 + 0xb) = 0;
          }
          uVar4 = puVar1[0xb];
        }
      }
      else {
        puVar6 = param_4 + 4;
        if (puVar6 != (undefined4 *)0x0) {
          *(undefined2 *)puVar6 = 8;
          *(undefined2 *)((int)param_4 + 0x12) = *(undefined2 *)((int)param_3 + 2);
          param_4[5] = param_3[1];
          param_4[6] = param_3[2];
          puVar7 = param_3;
          for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar6 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar6 = puVar6 + 1;
          }
          param_4[0xb] = *(undefined4 *)(param_3[7] + 0x20);
        }
      }
      param_4[1] = 0;
      *param_4 = 0;
      *puVar1 = uVar4;
      return 0;
    }
    break;
  case 9:
    *puVar1 = *puVar1 - 1;
    if (*puVar1 == 0) {
      puVar6 = param_4 + 4;
      if (*(char *)(param_3 + 7) == '\0') {
        if (puVar6 != (undefined4 *)0x0) {
          *(undefined2 *)puVar6 = 8;
          *(undefined2 *)((int)param_4 + 0x12) = *(undefined2 *)((int)param_3 + 2);
          param_4[5] = param_3[1];
          param_4[6] = param_3[2];
          param_4[0xb] = puVar1[0x1b];
          param_4[8] = param_3[6] + 1;
          param_4[10] = 0;
        }
        uVar4 = (uint)(ushort)puVar1[0x1c];
      }
      else {
        if (puVar6 != (undefined4 *)0x0) {
          *(undefined2 *)puVar6 = 0xb;
          *(undefined2 *)((int)param_4 + 0x12) = *(undefined2 *)((int)param_3 + 2);
          param_4[5] = param_3[1];
          param_4[6] = param_3[2];
          param_4[8] = puVar1[0x1b];
          *(undefined2 *)(param_4 + 0xe) = 0;
          *(short *)(param_4 + 0xc) = (short)puVar1[0x12];
          param_4[0xd] = puVar1[4];
        }
        uVar4 = puVar1[0x18];
      }
      param_4[1] = 0;
      *param_4 = 0;
      *puVar1 = uVar4;
      return 0;
    }
    break;
  case 10:
    *puVar1 = *puVar1 - 1;
    if (*puVar1 == 0) goto LAB_00add6e2;
    break;
  case 0xb:
    if ((int)param_3[0xb] < 6) {
      puVar1[2] = 0;
    }
    iVar3 = (*(ushort *)(param_3 + 8) - 1 >> 6) + 1;
  case 5:
    iVar3 = *(int *)(param_3[2] + 4) - iVar3;
    *(int *)(param_3[2] + 4) = iVar3;
    if (iVar3 == 0) {
      if (param_4 + 4 != (undefined4 *)0x0) {
        uVar2 = param_3[2];
        *(undefined2 *)(param_4 + 4) = 0xc;
        *(undefined2 *)((int)param_4 + 0x12) = *(undefined2 *)((int)param_3 + 2);
        param_4[5] = param_3[1];
        param_4[6] = uVar2;
        *(undefined2 *)(param_4 + 8) = 1;
      }
      param_4[1] = 0;
      *param_4 = 1;
      return 0;
    }
    break;
  case 0xd:
    iVar3 = param_3[10];
    if ((iVar3 != 0) && (iVar5 = *(int *)(iVar3 + 4) + -1, *(int *)(iVar3 + 4) = iVar5, iVar5 == 0))
    {
      if (param_4 + 4 != (undefined4 *)0x0) {
        *(undefined2 *)(param_4 + 4) = 0xe;
        *(undefined2 *)((int)param_4 + 0x12) = *(undefined2 *)((int)param_3 + 2);
        param_4[5] = param_3[1];
        param_4[6] = param_3[2];
        *(undefined2 *)((int)param_4 + 0x12) = *(undefined2 *)((int)param_3 + 2);
        param_4[8] = param_3[10];
      }
      param_4[1] = 0;
      *param_4 = 0;
      return 0;
    }
  }
  return 1;
}



// 00addf40  Array_GrowCopy128

/* AI name (med): grows 0x80-byte element array, copies live range */

void Array_GrowCopy128(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *_Dst;
  int *in_ECX;
  size_t _Size;
  
  if (in_ECX[1] < param_1) {
    iVar1 = in_ECX[1] * 2;
    if (param_1 <= iVar1) {
      param_1 = iVar1;
    }
    TlsGetValue(DAT_0195b754);
    _Dst = (void *)Alloc_FreeSized(param_1 << 7,0x15);
    iVar1 = *in_ECX;
    if (iVar1 != 0) {
      if (in_ECX[4] != 0) {
        iVar2 = in_ECX[3];
        iVar3 = in_ECX[2];
        if (iVar2 < iVar3) {
          _Size = (in_ECX[1] - iVar3) * 0x80;
          memcpy(_Dst,(void *)(iVar3 * 0x80 + iVar1),_Size);
          memcpy((void *)(_Size + (int)_Dst),(void *)*in_ECX,iVar2 << 7);
        }
        else {
          memcpy(_Dst,(void *)(iVar3 * 0x80 + iVar1),in_ECX[4] << 7);
        }
      }
      in_ECX[2] = 0;
      in_ECX[3] = in_ECX[4];
    }
    iVar1 = in_ECX[1];
    if (iVar1 != 0) {
      iVar2 = *in_ECX;
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(iVar2,iVar1 << 7,0x15);
    }
    *in_ECX = (int)_Dst;
    in_ECX[1] = param_1;
  }
  return;
}



// 00ade040  Vec0x80_PushBack

/* AI name (med): copies 0x80-byte record into ring buffer */

void Vec0x80_PushBack(undefined4 *param_1)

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
    Array_GrowCopy128(iVar2);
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



// 00ade0f0  hkSimpleContactConstraintData::vf0A

void hkSimpleContactConstraintData::vf0A(undefined4 param_1)

{
  int in_ECX;
  
  Havok::hk_00ad2d20(*(int *)(in_ECX + 0x28),*(undefined2 *)(*(int *)(in_ECX + 0x28) + 2),param_1);
  return;
}



// 00ade110  hkSimpleContactConstraintData::vf04

void hkSimpleContactConstraintData::vf04(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  param_2[1] = 0;
  return;
}



// 00ade130  hkSimpleContactConstraintData::vf05

undefined4 hkSimpleContactConstraintData::vf05(void)

{
  return 0;
}



// 00ade140  hkSimpleContactConstraintData::vf02

void hkSimpleContactConstraintData::vf02(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00ade150  hkSimpleContactConstraintData::vf03

undefined4 hkSimpleContactConstraintData::vf03(void)

{
  return 0xb;
}



// 00ade160  Havok::hk_00ade160

void Havok::hk_00ade160(int param_1,ushort param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  bool bVar7;
  uint local_8;
  uint local_4;
  
  uVar5 = (uint)*(byte *)((uint)param_2 + *(int *)(in_ECX + 0xc));
  iVar2 = *(int *)(in_ECX + 0x28);
  *(undefined1 *)((uint)param_2 + *(int *)(in_ECX + 0xc)) = 0xff;
  iVar3 = *(int *)(in_ECX + 0x28);
  iVar6 = 0;
  bVar7 = *(ushort *)(iVar2 + 4) == 2;
  if (bVar7) {
    iVar6 = 0x20;
  }
  local_4 = (uint)bVar7;
  local_8 = (uint)bVar7;
  if ((*(ushort *)(iVar2 + 4) & 1) == 0) {
    iVar6 = iVar6 + 0x40;
  }
  else {
    iVar6 = iVar6 + 0x30;
  }
  hk_00aded10(iVar2,uVar5);
  pbVar1 = (byte *)((uint)*(ushort *)(iVar2 + 6) * 0x20 + iVar2 + 0x3f + uVar5 * 0x14);
  *pbVar1 = *pbVar1 & 0xfd;
  iVar4 = hk_00adedc0(*(undefined4 *)(in_ECX + 0x28),1);
  *(int *)(in_ECX + 0x28) = iVar4;
  hk_00adea10(uVar5);
  iVar2 = *(int *)(in_ECX + 0x24);
  if (*(int *)(iVar2 + 0x28) != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - iVar6;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - (local_8 + 1);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - (local_4 + 1);
    iVar2 = *(int *)(iVar2 + 0x28);
    *(short *)(iVar2 + 0x16) = *(short *)(iVar2 + 0x16) - (short)(local_8 + 1);
    *(short *)(iVar2 + 0x18) = *(short *)(iVar2 + 0x18) - (short)(local_4 + 1);
    *(short *)(iVar2 + 0x14) = *(short *)(iVar2 + 0x14) - (short)iVar6;
  }
  iVar2 = *(int *)(in_ECX + 0x28);
  if (iVar3 != iVar2) {
    hk_00adee20(*(undefined4 *)(in_ECX + 0x24),iVar3,iVar2,*(undefined2 *)(iVar2 + 2));
    *(uint *)(in_ECX + 0x2c) = (uint)*(ushort *)(*(int *)(in_ECX + 0x28) + 2);
  }
  *(ushort *)(iVar4 + 0x10) = *(ushort *)(iVar4 + 0x10) | 5;
  return;
}



// 00ade260  hkSimpleContactConstraintData::vf0B

void hkSimpleContactConstraintData::vf0B
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  ushort uVar1;
  ushort *puVar2;
  int in_ECX;
  
  puVar2 = *(ushort **)(*(int *)(in_ECX + 0x24) + 0x10);
  if (puVar2 != (ushort *)0x0) {
    uVar1 = *puVar2;
    while (0x16 < uVar1) {
      if (uVar1 == 0x17) {
        Havok::hk_00ad32a0(param_1,param_2,param_3,param_4,param_5);
      }
      else if (uVar1 == 0x18) {
        Havok::hk_00ad3230(param_1,param_2,param_3,param_4,param_5);
      }
      else if (uVar1 == 0x1a) {
        Havok::hk_00ad34b0(param_1,param_2,param_3,param_4,param_5);
      }
      puVar2 = *(ushort **)(puVar2 + 10);
      uVar1 = *puVar2;
    }
  }
  return;
}



// 00ade2f0  hkSimpleContactConstraintData::vf0C

void hkSimpleContactConstraintData::vf0C
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  ushort uVar1;
  ushort *puVar2;
  int in_ECX;
  
  puVar2 = *(ushort **)(*(int *)(in_ECX + 0x24) + 0x10);
  if (puVar2 != (ushort *)0x0) {
    uVar1 = *puVar2;
    while (0x16 < uVar1) {
      if (uVar1 == 0x17) {
        Havok::hk_00ad3340(param_1,param_2,param_3,param_4,param_5,param_6);
      }
      else if (uVar1 == 0x18) {
        Havok::hk_00ad3290(param_1,param_2,param_3,param_4,param_5,param_6);
      }
      else if (uVar1 == 0x1a) {
        Havok::hk_00ad3590(param_1,param_2,param_3,param_4,param_5,param_6);
      }
      puVar2 = *(ushort **)(puVar2 + 10);
      uVar1 = *puVar2;
    }
  }
  return;
}



// 00ade3a0  Havok::hk_00ade3a0

void Havok::hk_00ade3a0(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  ushort *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  iVar3 = *(int *)(in_ECX + 0x28);
  puVar1 = (ushort *)(iVar3 + 0x10);
  *puVar1 = *puVar1 | 4;
  uVar6 = (uint)*(ushort *)(iVar3 + 4);
  iVar3 = *(int *)(in_ECX + 0x28);
  iVar4 = hk_00adec80(iVar3);
  *(int *)(in_ECX + 0x28) = iVar4;
  puVar2 = (undefined4 *)((uint)*(ushort *)(iVar4 + 6) * 0x20 + iVar4 + 0x30 + uVar6 * 0x14);
  local_c = 0;
  *puVar2 = 0;
  puVar2[1] = 0;
  *(undefined1 *)((int)puVar2 + 0xf) = 1;
  if ((uVar6 != 0) && ((*(byte *)((int)puVar2 + -5) & 2) == 0)) {
    *(undefined1 *)((int)puVar2 + 0xf) = 3;
  }
  *param_2 = uVar6 * 0x20 + 0x30 + iVar4;
  *param_3 = puVar2;
  uVar5 = uVar6 + 1 & 1;
  local_10 = ((int)(uVar6 + 1) >> 1) * 0x70 + 0xa0 + uVar5 * 0x30;
  bVar7 = uVar6 == 1;
  if (bVar7) {
    local_c = 0x20;
  }
  local_4 = (uint)bVar7;
  local_8 = (uint)bVar7;
  local_8 = local_8 + 1;
  if (uVar5 == 0) {
    local_c = local_c + 0x40;
  }
  else {
    local_c = local_c + 0x30;
  }
  local_4 = local_4 + 1;
  Stats_AccumulateBounds(*(undefined4 *)(in_ECX + 0x24),&local_10);
  if (iVar3 != *(int *)(in_ECX + 0x28)) {
    hk_00adee20(*(undefined4 *)(in_ECX + 0x24),iVar3,*(int *)(in_ECX + 0x28),
                *(undefined2 *)(iVar4 + 2));
    *(uint *)(in_ECX + 0x2c) = (uint)*(ushort *)(iVar4 + 2);
  }
  hk_00adea40(uVar6);
  return;
}



// 00ade4b0  Constraint_ComputeJacobianTerms

/* AI guess (low): Constraint_ApplyImpulseRow - Computes constraint jacobian terms and applies
   impulse
   AI name (med): Computes constraint Jacobian terms from body state, body truncated */

void Constraint_ComputeJacobianTerms(undefined4 param_1,float *param_2,int param_3)

{
  byte *pbVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  float *local_e8;
  float *local_e4;
  int local_c4;
  int local_68;
  int local_64;
  float *local_5c;
  float *local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_e8 = (float *)((uint)*(ushort *)(param_3 + 6) * 0x20 + 0x30 + param_3);
  local_e4 = (float *)(param_3 + 0x30);
  fVar2 = param_2[0x12];
  iVar3 = *(int *)((int)fVar2 + 0x14);
  local_c4 = *(ushort *)(param_3 + 4) - 1;
  iVar4 = *(int *)((int)fVar2 + 0x18);
  if (-1 < local_c4) {
    pfVar12 = (float *)(param_3 + 0x48);
    do {
      if ((*(byte *)((int)local_e8 + 0xf) & 1) != 0) {
        fVar5 = param_2[0xc];
        fVar7 = *local_e4 - *(float *)((int)fVar5 + 0x40);
        fVar8 = pfVar12[-5] - *(float *)((int)fVar5 + 0x44);
        fVar9 = pfVar12[-4] - *(float *)((int)fVar5 + 0x48);
        fVar5 = param_2[0xd];
        fVar10 = *local_e4 - *(float *)((int)fVar5 + 0x40);
        fVar11 = pfVar12[-5] - *(float *)((int)fVar5 + 0x44);
        fVar5 = pfVar12[-4] - *(float *)((int)fVar5 + 0x48);
        local_58 = local_e8 + 2;
        local_64 = iVar4 + 0x10;
        local_68 = iVar3 + 0x10;
        iVar6 = *(int *)(iVar3 + 8);
        local_4c = 1;
        local_48 = param_1;
        local_50 = *pfVar12 *
                   ((*(float *)(iVar3 + 0x188) +
                    (fVar8 * *(float *)(iVar3 + 400) - *(float *)(iVar3 + 0x194) * fVar7)) -
                   (*(float *)(iVar4 + 0x188) +
                   (*(float *)(iVar4 + 400) * fVar11 - fVar10 * *(float *)(iVar4 + 0x194)))) +
                   pfVar12[-2] *
                   (((fVar9 * *(float *)(iVar3 + 0x194) - fVar8 * *(float *)(iVar3 + 0x198)) +
                    *(float *)(iVar3 + 0x180)) -
                   ((fVar5 * *(float *)(iVar4 + 0x194) - fVar11 * *(float *)(iVar4 + 0x198)) +
                   *(float *)(iVar4 + 0x180))) +
                   pfVar12[-1] *
                   ((*(float *)(iVar3 + 0x184) +
                    (fVar7 * *(float *)(iVar3 + 0x198) - *(float *)(iVar3 + 400) * fVar9)) -
                   (*(float *)(iVar4 + 0x184) +
                   (fVar10 * *(float *)(iVar4 + 0x198) - *(float *)(iVar4 + 400) * fVar5)));
        local_54 = 0;
        local_5c = local_e4;
        Obj_NotifyChildrenWithArg(iVar6,&local_68);
        if (*(short *)(iVar3 + 0x1d4) != 0) {
          Obj_NotifyChildrenSlot4(iVar3,&local_68);
        }
        if (*(short *)(iVar4 + 0x1d4) != 0) {
          Obj_NotifyChildrenSlot4(iVar4,&local_68);
        }
        fVar5 = (float)*(byte *)((int)local_e8 + 0xe) * 0.0078125;
        if ((-*(float *)(*(int *)(*(int *)(iVar6 + 0x68) + 0x34) + 0x70) <= local_50) ||
           (fVar5 <= 0.3)) {
          *local_e8 = (1.0 / (*(float *)(iVar4 + 0x17c) + *(float *)(iVar3 + 0x17c) + 1e-10)) * -0.2
                      * local_50 * (fVar5 + 1.0);
          fVar5 = local_50 * fVar5 * *param_2 * -1.3;
          local_e8[1] = fVar5;
          local_e8[4] = fVar5 + pfVar12[1];
        }
        else {
          local_40 = pfVar12[-2];
          local_3c = pfVar12[-1];
          local_38 = *pfVar12;
          local_34 = pfVar12[1];
          local_30 = (float)*(ushort *)(local_e8 + 3) * 0.00390625;
          local_24 = 0;
          local_20 = 0;
          local_28 = local_50;
          local_2c = fVar5;
          FUN_00ae1060(param_1,local_e4,&local_40,iVar3,iVar4,param_2[0xc],param_2[0xd],local_44);
          *local_e8 = 0.0;
          local_e8[4] = pfVar12[1];
        }
        *(byte *)((int)local_e8 + 0xf) = *(byte *)((int)local_e8 + 0xf) & 0xfe;
      }
      local_e8 = local_e8 + 5;
      local_e4 = local_e4 + 8;
      pfVar12 = pfVar12 + 8;
      local_c4 = local_c4 + -1;
    } while (-1 < local_c4);
  }
  pbVar1 = (byte *)(*(int *)((int)fVar2 + 0x28) + 0x12);
  *pbVar1 = *pbVar1 & 0xfe;
  return;
}



// 00ade8e0  hkSimpleContactConstraintData::ctor_dtor

void hkSimpleContactConstraintData::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = 0;
  *in_ECX = vftable;
  in_ECX[3] = in_ECX + 6;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000008;
  in_ECX[9] = param_1;
  iVar1 = Havok::hk_00adeb10(1);
  in_ECX[10] = iVar1;
  *(undefined2 *)(iVar1 + 0x10) = 0;
  *(undefined2 *)(iVar1 + 0x12) = 3;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  in_ECX[0xb] = (uint)*(ushort *)(in_ECX[10] + 2);
  return;
}



// 00ade950  hkSimpleContactConstraintData::ctor_dtor

void hkSimpleContactConstraintData::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = 0;
  *in_ECX = vftable;
  in_ECX[3] = in_ECX + 6;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000008;
  in_ECX[9] = 0;
  iVar1 = Havok::hk_00adeb10(1);
  in_ECX[10] = iVar1;
  *(undefined2 *)(iVar1 + 0x10) = 0;
  *(undefined2 *)(iVar1 + 0x12) = 3;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  in_ECX[0xb] = (uint)*(ushort *)(in_ECX[10] + 2);
  return;
}



// 00adea10  Havok::hk_00adea10

void Havok::hk_00adea10(int param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  int *in_ECX;
  
  iVar2 = in_ECX[1];
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    bVar1 = *(byte *)(*in_ECX + iVar2);
    pcVar3 = (char *)(*in_ECX + iVar2);
    if ((bVar1 != 0xff) && (param_1 < (int)(uint)bVar1)) {
      *pcVar3 = *pcVar3 + -1;
    }
  }
  return;
}



// 00adea40  Havok::hk_00adea40

int Havok::hk_00adea40(undefined1 param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = in_ECX[1] - 1;
  if (-1 < iVar1) {
    do {
      if (*(char *)(*in_ECX + iVar1) == -1) {
        *(undefined1 *)(*in_ECX + iVar1) = param_1;
        return iVar1;
      }
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
  }
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined1 *)(*in_ECX + in_ECX[1]) = param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return in_ECX[1] + -1;
}



// 00adeb10  Havok::hk_00adeb10

void Havok::hk_00adeb10(int param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  
  uVar2 = param_1 * 0x34 + 0x3fU & 0xfffffff0;
  TlsGetValue(DAT_0195b754);
  puVar1 = (undefined2 *)Alloc_FreeSized(uVar2,4);
  puVar1[1] = (short)uVar2;
  puVar1[3] = (short)param_1;
  puVar1[8] = 0;
  puVar1[9] = 3;
  *(undefined4 *)(puVar1 + 10) = 0;
  *(undefined4 *)(puVar1 + 0xc) = 0;
  *(undefined4 *)(puVar1 + 0xe) = 0;
  *(undefined4 *)(puVar1 + 0x10) = 0;
  *(undefined4 *)(puVar1 + 0x12) = 0;
  *(undefined4 *)(puVar1 + 0x14) = 0;
  *(undefined4 *)(puVar1 + 0x16) = 0;
  *puVar1 = 0x16;
  puVar1[2] = 0;
  return;
}



// 00adeb70  Havok::hk_00adeb70

void Havok::hk_00adeb70(int param_1)

{
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(param_1,*(undefined2 *)(param_1 + 2),4);
  return;
}



// 00adeb90  Havok::hk_00adeb90

void Havok::hk_00adeb90(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  iVar2 = (int)param_2;
  iVar1 = param_1;
  puVar6 = (undefined4 *)((int)param_2 + 0x10);
  puVar3 = (undefined4 *)(param_1 + 0x10);
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)((int)param_2 + 4);
  puVar6 = (undefined4 *)((uint)*(ushort *)(param_1 + 6) * 0x20 + 0x30 + param_1);
  param_1 = 0;
  if (*(short *)((int)param_2 + 4) != 0) {
    iVar4 = (int)param_2 - iVar1;
    puVar3 = (undefined4 *)((int)param_2 + 0x30 + iVar1 + (0x18 - (int)param_2));
    puVar5 = (undefined4 *)((int)param_2 + 0x4c);
    puVar7 = (undefined4 *)((uint)*(ushort *)((int)param_2 + 6) * 0x20 + 0x30 + (int)param_2);
    param_2 = (undefined4 *)((int)param_2 + 0x30);
    do {
      puVar3[-6] = *param_2;
      param_2 = param_2 + 8;
      puVar3[-5] = puVar5[-6];
      puVar3[-4] = puVar5[-5];
      puVar3[-3] = puVar5[-4];
      puVar3[-2] = puVar5[-3];
      puVar3[-1] = puVar5[-2];
      *puVar3 = *(undefined4 *)((int)puVar3 + iVar4);
      puVar3[1] = *puVar5;
      *puVar6 = *puVar7;
      puVar6[1] = puVar7[1];
      puVar6[2] = puVar7[2];
      puVar6[3] = puVar7[3];
      puVar6[4] = puVar7[4];
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 8;
      puVar5 = puVar5 + 8;
      puVar6 = puVar6 + 5;
      puVar7 = puVar7 + 5;
    } while (param_1 < (int)(uint)*(ushort *)(iVar2 + 4));
  }
  return;
}



// 00adec80  Havok::hk_00adec80

int Havok::hk_00adec80(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_1;
  if (*(ushort *)(param_1 + 6) <= *(ushort *)(param_1 + 4)) {
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    if (uVar2 < 3) {
      uVar2 = 2;
    }
    uVar2 = uVar2 * 2;
    if (0xff < uVar2) {
      uVar2 = 0x100;
    }
    iVar3 = hk_00adeb10(uVar2);
    hk_00adeb90(iVar3,param_1);
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(param_1,*(undefined2 *)(param_1 + 2),4);
  }
  *(short *)(iVar3 + 4) = *(short *)(iVar3 + 4) + 1;
  puVar1 = (undefined4 *)
           ((uint)*(ushort *)(iVar3 + 6) * 0x20 + iVar3 + 0x1c + (uint)*(ushort *)(iVar3 + 4) * 0x14
           );
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  return iVar3;
}



// 00aded10  Havok::hk_00aded10

void Havok::hk_00aded10(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + -1;
  puVar4 = (undefined4 *)(param_2 * 0x20 + 0x30 + param_1);
  puVar3 = (undefined4 *)((uint)*(ushort *)(param_1 + 6) * 0x20 + param_1 + 0x30 + param_2 * 0x14);
  if (param_2 < (int)(uint)*(ushort *)(param_1 + 4)) {
    puVar2 = puVar4 + 0xe;
    puVar1 = puVar3;
    do {
      param_2 = param_2 + 1;
      *puVar4 = puVar2[-6];
      puVar4 = puVar4 + 8;
      puVar2[-0xd] = puVar2[-5];
      puVar2[-0xc] = puVar2[-4];
      puVar2[-0xb] = puVar2[-3];
      puVar2[-10] = puVar2[-2];
      puVar2[-9] = puVar2[-1];
      puVar2[-8] = *puVar2;
      puVar2[-7] = puVar2[1];
      *puVar3 = puVar1[5];
      puVar3[1] = puVar1[6];
      puVar3[2] = puVar1[7];
      puVar3[3] = puVar1[8];
      puVar3[4] = puVar1[9];
      puVar2 = puVar2 + 8;
      puVar3 = puVar3 + 5;
      puVar1 = puVar1 + 5;
    } while (param_2 < (int)(uint)*(ushort *)(param_1 + 4));
  }
  return;
}



// 00adedc0  Havok::hk_00adedc0

int Havok::hk_00adedc0(int param_1,int param_2)

{
  int iVar1;
  
  if ((int)(uint)*(ushort *)(param_1 + 6) < (int)(((uint)*(ushort *)(param_1 + 4) + param_2) * 2)) {
    return param_1;
  }
  iVar1 = hk_00adeb10(*(ushort *)(param_1 + 6) >> 1);
  hk_00adeb90(iVar1,param_1);
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(param_1,*(undefined2 *)(param_1 + 2),4);
  return iVar1;
}



// 00adee20  Havok::hk_00adee20

void Havok::hk_00adee20(int param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar1 == 0) {
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xc) = param_3;
      *(undefined2 *)(iVar2 + 0x10) = param_4;
      return;
    }
  }
  else if (iVar1 == param_2) {
    *(undefined4 *)(param_1 + 0x10) = param_3;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xc) = param_3;
      *(undefined2 *)(iVar2 + 0x10) = param_4;
      return;
    }
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 0x14); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x14)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x14) = param_3;
    *(undefined2 *)(iVar1 + 0x12) = param_4;
  }
  return;
}



// 00adee90  Phys_RemoveBroadPhaseEntry

/* AI name (med): removes broadphase entry and compacts memory */

void Phys_RemoveBroadPhaseEntry(undefined4 *param_1)

{
  void *_Src;
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  void *_Dst;
  ushort *puVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  
  puVar8 = param_1;
  iVar4 = param_1[2];
  piVar9 = (int *)param_1[10];
  *(byte *)(iVar4 + 0x27) = *(byte *)(iVar4 + 0x27) & 0xfd | 1;
  uVar1 = *(ushort *)(piVar9 + 5);
  uVar2 = *(ushort *)(piVar9 + 6);
  uVar3 = *(ushort *)((int)piVar9 + 0x16);
  if (param_1[10] != 0) {
    iVar5 = param_1[2];
    *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) - (uint)uVar1;
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) - (uint)uVar3;
    *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) - (uint)uVar2;
    iVar5 = param_1[10];
    *(short *)(iVar5 + 0x16) = *(short *)(iVar5 + 0x16) - uVar3;
    *(short *)(iVar5 + 0x18) = *(short *)(iVar5 + 0x18) - uVar2;
    *(short *)(iVar5 + 0x14) = *(short *)(iVar5 + 0x14) - uVar1;
  }
  *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + -1;
  param_1[2] = 0;
  uVar1 = *(ushort *)((int)piVar9 + 0x22);
  iVar4 = piVar9[2 - (uint)*(byte *)((int)piVar9 + 0x1a)];
  iVar5 = *(int *)(*(int *)(iVar4 + 0x74) + -4 + *(int *)(iVar4 + 0x78) * 4);
  *(int *)(*(int *)(iVar4 + 0x74) + (uint)uVar1 * 4) = iVar5;
  *(int *)(iVar4 + 0x78) = *(int *)(iVar4 + 0x78) + -1;
  *(ushort *)(*(int *)(iVar5 + 0x28) + 0x22) = uVar1;
  iVar4 = piVar9[*(byte *)((int)piVar9 + 0x1a) + 1];
  _Dst = (void *)piVar9[7];
  param_1 = (undefined4 *)0x0;
  if (_Dst != (void *)0x0) {
    param_1 = (undefined4 *)-(uint)*(ushort *)(piVar9 + 8);
    _Src = (void *)((uint)*(ushort *)(piVar9 + 8) + (int)_Dst);
    memmove(_Dst,_Src,(*(int *)(iVar4 + 0x84) - (int)_Src) + *(int *)(iVar4 + 0x80));
    *(int *)(iVar4 + 0x84) = *(int *)(iVar4 + 0x84) - (uint)*(ushort *)(piVar9 + 8);
    piVar9[7] = 0;
  }
  uVar1 = *(ushort *)piVar9[3];
  puVar7 = (ushort *)piVar9[3];
  while (0x16 < uVar1) {
    puVar6 = *(ushort **)(puVar7 + 10);
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(puVar7,puVar7[8],0x2a);
    puVar7 = puVar6;
    uVar1 = *puVar6;
  }
  *(undefined4 *)(*piVar9 + 0x10) = 0;
  piVar9[3] = 0;
  puVar8[10] = 0;
  uVar1 = *(ushort *)(iVar4 + 0x70);
  iVar5 = *(int *)(iVar4 + 0x6c);
  for (; piVar9 < (int *)((uint)uVar1 * 0x30 + -0x30 + iVar5); piVar9 = piVar9 + 0xc) {
    piVar11 = piVar9 + 0xc;
    piVar12 = piVar9;
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *piVar12 = *piVar11;
      piVar11 = piVar11 + 1;
      piVar12 = piVar12 + 1;
    }
    *(int **)(*piVar9 + 0x28) = piVar9;
    if (piVar9[7] == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = piVar9[7] + (int)param_1;
    }
    piVar9[7] = iVar10;
  }
  *(short *)(iVar4 + 0x70) = *(short *)(iVar4 + 0x70) + -1;
  if ((*(short *)(puVar8 + 1) != 0) &&
     (*(short *)((int)puVar8 + 6) = *(short *)((int)puVar8 + 6) + -1,
     *(short *)((int)puVar8 + 6) == 0)) {
    (**(code **)*puVar8)(1);
  }
  return;
}



// 00adf020  Table_FindEntryByKeyXor

/* AI guess (low): Table_FindEntryByKeyXor - searches table entries by xor-combined key
   AI name (med): Searches table entries by xor-combined key, returns match */

undefined4 Table_FindEntryByKeyXor(uint param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint local_8 [2];
  
  local_8[0] = param_1;
  local_8[1] = param_2;
  iVar5 = 0;
  puVar4 = (uint *)register0x00000010;
  do {
    puVar4 = puVar4 + -1;
    uVar1 = local_8[iVar5];
    iVar3 = 0;
    if (*(ushort *)(uVar1 + 0x70) != 0) {
      puVar2 = (uint *)(*(int *)(uVar1 + 0x6c) + 4);
      do {
        if ((puVar2[1] ^ *puVar2 ^ uVar1) == *puVar4) {
          return *(undefined4 *)(iVar3 * 0x30 + *(int *)(uVar1 + 0x6c));
        }
        iVar3 = iVar3 + 1;
        puVar2 = puVar2 + 0xc;
      } while (iVar3 < (int)(uint)*(ushort *)(uVar1 + 0x70));
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  return 0;
}



// 00adf2f0  Render_BuildDrawListEntry

/* AI guess (low): Render_BuildDrawListEntry - fills draw entry from object and material pair
   AI guess (low): Render_BuildDrawListEntry - Fills draw entry from object and material pair,
   truncated
   AI name (med): fills draw entry from object and material pair */

void Render_BuildDrawListEntry(undefined4 param_1,int *param_2)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  byte bVar6;
  char *pcVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  void *_Src;
  int *piVar15;
  int *piStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  int *piStack_74;
  int iStack_70;
  uint uStack_6c;
  undefined1 auStack_64 [8];
  undefined1 auStack_5c [4];
  undefined1 local_58 [12];
  short *psStack_4c;
  short sStack_48;
  int *piStack_44;
  int aiStack_40 [2];
  short *psStack_38;
  short sStack_34;
  byte bStack_32;
  byte bStack_31;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  bool bStack_29;
  
  piVar4 = piStack_80;
  if ((short)param_2[1] != 0) {
    *(short *)((int)param_2 + 6) = *(short *)((int)param_2 + 6) + 1;
  }
  (**(code **)(*(int *)param_2[3] + 0x28))(local_58);
  psStack_38 = (short *)param_2[4];
  aiStack_40[0] = param_2[5];
  aiStack_40[1] = param_2[6];
  piStack_44 = param_2;
  if (psStack_38 == (short *)0x0) {
    psStack_38 = psStack_4c;
  }
  else {
    sStack_48 = psStack_38[8];
  }
  bStack_31 = *(byte *)(param_2 + 7);
  uStack_2a = *(char *)(aiStack_40[0] + 0xa8) == '\a';
  sStack_34 = sStack_48;
  if (!(bool)uStack_2a) {
    if ((*(char *)(aiStack_40[1] + 0xa8) != '\a') &&
       (*(int *)(aiStack_40[0] + 0x90) != *(int *)(aiStack_40[1] + 0x90))) {
      Phys_MergeNodesOrQueue(*(undefined4 *)(aiStack_40[0] + 8),aiStack_40[0],aiStack_40[1]);
    }
    uStack_2a = *(char *)(aiStack_40[0] + 0xa8) == '\a';
  }
  iVar3 = aiStack_40[(byte)uStack_2a];
  iVar8 = *(int *)(iVar3 + 0x90);
  param_2[2] = iVar8;
  piVar11 = (int *)(iVar8 + 0x1c);
  *piVar11 = *piVar11 + 1;
  bStack_29 = true;
  bStack_32 = 0;
  uStack_6c = iVar3;
  if (*psStack_38 == 1) {
    bStack_32 = 2;
    pcVar7 = (char *)(**(code **)(*(int *)param_2[3] + 0x20))((int)&uStack_7c + 3);
    if (*pcVar7 != '\0') {
      psStack_38 = (short *)((uint)psStack_38 | 0x40000);
    }
    iVar8 = (**(code **)(*param_2 + 0x14))();
    bStack_29 = iVar8 == 0;
  }
  else if (*psStack_38 == 0x14) {
    bStack_32 = 2;
  }
  if (param_2[4] != 0) {
    bVar6 = Script_ScanOpcodeFlags(param_2[4],auStack_5c);
    bStack_32 = bStack_32 | bVar6;
  }
  uStack_2e = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  param_2[10] = (int)&piStack_44;
  Stats_AccumulateBounds(param_2,auStack_5c);
  piStack_74 = (int *)(uint)*(ushort *)(iVar3 + 0x70);
  piVar15 = (int *)(iVar3 + 0x6c);
  piVar11 = (int *)0x0;
  piStack_78 = (int *)0x0;
  if (piStack_74 != (int *)0x0) {
    pbVar9 = (byte *)(*piVar15 + 0x13);
    while( true ) {
      if (bStack_31 < *pbVar9) break;
      if (*pbVar9 == bStack_31) {
        if ((*(uint *)(aiStack_40[0] + 0x98) < *(uint *)(*(int *)(pbVar9 + -0xf) + 0x98)) ||
           ((*(uint *)(*(int *)(pbVar9 + -0xf) + 0x98) == *(uint *)(aiStack_40[0] + 0x98) &&
            (*(uint *)(aiStack_40[1] + 0x98) < *(uint *)(*(int *)(pbVar9 + -0xb) + 0x98))))) break;
      }
      piVar11 = (int *)((int)piVar11 + 1);
      pbVar9 = pbVar9 + 0x30;
      if ((int)piStack_74 <= (int)piVar11) break;
    }
    piStack_78 = piVar11;
  }
  uVar13 = -(uint)(*(ushort *)(iVar3 + 0x70) < (*(ushort *)(iVar3 + 0x72) & 0x3fff)) &
           (uint)piStack_78;
  Vec_InsertGap48(piStack_78,&piStack_44,1);
  if ((int)uVar13 < (int)(uint)*(ushort *)(iVar3 + 0x70)) {
    iVar8 = uVar13 * 0x30;
    do {
      *(int *)(*(int *)(*piVar15 + iVar8) + 0x28) = *piVar15 + iVar8;
      uVar13 = uVar13 + 1;
      iVar8 = iVar8 + 0x30;
    } while ((int)uVar13 < (int)(uint)*(ushort *)(iVar3 + 0x70));
  }
  piVar11 = (int *)param_2[10];
  piStack_74 = piVar11;
  (**(code **)(**(int **)(*piVar11 + 0xc) + 0x10))(*(undefined1 *)((int)param_2 + 0x1d),auStack_64);
  piVar5 = piStack_74;
  uStack_6c = uStack_6c + 0xf & 0xfffffff0;
  *(short *)(piVar11 + 8) = (short)uStack_6c;
  if (uStack_6c == 0) {
    piVar11[7] = 0;
  }
  else {
    piVar11 = piStack_74 + 0x20;
    iVar10 = piStack_74[0x21];
    puVar1 = (uint *)(piStack_74 + 0x22);
    piVar14 = piStack_74 + 0x20;
    iVar8 = iVar10 + uStack_6c;
    piStack_74 = (int *)*piVar11;
    if ((int)(*puVar1 & 0x3fffffff) < iVar8) {
      Buffer_ReallocWithCopy(piVar14,iVar8,1);
    }
    piVar5[0x21] = iVar10 + uStack_6c;
    _Src = (void *)*piVar14;
    iStack_70 = (int)_Src - (int)piStack_74;
    piStack_74 = (int *)0x0;
    if (0 < (int)piStack_80) {
      piStack_80 = (int *)0x0;
      piStack_78 = piVar4;
      piStack_74 = piVar4;
      do {
        iVar8 = *piVar15 + (int)piStack_80;
        if (*(int *)(iVar8 + 0x1c) != 0) {
          iVar10 = *(int *)(iVar8 + 0x1c) + iStack_70;
          *(int *)(iVar8 + 0x1c) = iVar10;
          _Src = (void *)((uint)*(ushort *)(iVar8 + 0x20) + iVar10);
        }
        piStack_80 = (int *)((int)piStack_80 + 0x30);
        piStack_78 = (int *)((int)piStack_78 + -1);
      } while (piStack_78 != (int *)0x0);
    }
    memmove((void *)((uint)*(ushort *)(uStack_7c + 8) + (int)_Src),_Src,
            ((piVar5[0x21] - (uint)*(ushort *)(uStack_7c + 8)) - (int)_Src) + *piVar14);
    uVar2 = *(ushort *)(uStack_7c + 8);
    uStack_7c[7] = (int)_Src;
    iVar8 = (int)piStack_74 + 1;
    if (iVar8 < (int)(uint)*(ushort *)(iVar3 + 0x70)) {
      iVar10 = iVar8 * 0x30;
      do {
        iVar12 = *(int *)(*piVar15 + 0x1c + iVar10);
        if (iVar12 == 0) {
          iVar12 = 0;
        }
        else {
          iVar12 = iVar12 + iStack_70 + (uint)uVar2;
        }
        *(int *)(*piVar15 + iVar10 + 0x1c) = iVar12;
        iVar8 = iVar8 + 1;
        iVar10 = iVar10 + 0x30;
      } while (iVar8 < (int)(uint)*(ushort *)(iVar3 + 0x70));
    }
    piVar11 = uStack_7c;
  }
  (**(code **)(**(int **)(*piVar11 + 0xc) + 0x18))(param_2,piVar11[7],(short)piVar11[8]);
  iVar3 = piVar11[2 - (uint)*(byte *)((int)piVar11 + 0x1a)];
  *(undefined2 *)((int)piVar11 + 0x22) = *(undefined2 *)(iVar3 + 0x78);
  if (*(uint *)(iVar3 + 0x78) == (*(uint *)(iVar3 + 0x7c) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar3 + 0x74),4);
  }
  *(int **)(*(int *)(iVar3 + 0x74) + *(int *)(iVar3 + 0x78) * 4) = param_2;
  *(int *)(iVar3 + 0x78) = *(int *)(iVar3 + 0x78) + 1;
  return;
}



// 00adf810  Vec_InsertGap48

/* AI name (med): shifts 0x30-byte records to open a gap */

void Vec_InsertGap48(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined2 local_8;
  
  uVar1 = *(ushort *)(in_ECX + 1);
  iVar7 = (uint)uVar1 + param_3;
  if ((int)(*(ushort *)((int)in_ECX + 6) & 0x3fff) < iVar7) {
    Buffer_ReallocCopy();
  }
  iVar6 = *in_ECX;
  iVar4 = (param_1 + param_3) * 0x30 + iVar6;
  iVar2 = ((uint)uVar1 - param_1) + -1;
  if (-1 < iVar2) {
    puVar3 = (undefined4 *)(iVar2 * 0x30 + iVar4);
    do {
      iVar2 = iVar2 + -1;
      puVar8 = (undefined4 *)(((iVar6 + param_1 * 0x30) - iVar4) + (int)puVar3);
      puVar9 = puVar3;
      for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      puVar3 = puVar3 + -0xc;
    } while (-1 < iVar2);
  }
  param_3 = param_3 + -1;
  iVar6 = *in_ECX + param_1 * 0x30;
  local_8 = (undefined2)iVar7;
  if (param_3 < 0) {
    *(undefined2 *)(in_ECX + 1) = local_8;
    return;
  }
  puVar3 = (undefined4 *)(param_3 * 0x30 + iVar6);
  do {
    param_3 = param_3 + -1;
    puVar8 = (undefined4 *)((param_2 - iVar6) + (int)puVar3);
    puVar9 = puVar3;
    for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    puVar3 = puVar3 + -0xc;
  } while (-1 < param_3);
  *(undefined2 *)(in_ECX + 1) = local_8;
  return;
}



// 00adf990  Havok::hk_00adf990

void Havok::hk_00adf990(uint *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  puVar1 = puVar2 + param_1[1];
  if (puVar2 < puVar1) {
    do {
      switch(*puVar2) {
      case 0:
        goto switchD_00adf9d6_caseD_0;
      case 3:
      case 4:
      case 5:
      case 0x18:
        puVar2 = puVar2 + 1;
        break;
      case 6:
      case 0x11:
      case 0x12:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x30;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        puVar2 = puVar2 + 1;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
        break;
      case 7:
      case 0xd:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x90;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 3;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 3;
        break;
      case 0xc:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x60;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 2;
        puVar2 = puVar2 + 1;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 2;
        break;
      case 0xe:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x40;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        puVar2 = puVar2 + 1;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 3;
        break;
      case 0xf:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x50;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        puVar2 = puVar2 + 1;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 3;
        break;
      case 0x10:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x40;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        puVar2 = puVar2 + 1;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
        break;
      case 0x13:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x30;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        puVar2 = puVar2 + 2;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
        break;
      case 0x14:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x30;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        puVar2 = puVar2 + 1;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 2;
        break;
      case 0x15:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x40;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        puVar2 = puVar2 + 1;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 2;
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 < puVar1);
switchD_00adf9d6_caseD_0:
  }
  return;
}



// 00adfad0  Queue_PushTypedEntry

/* AI name (med): appends typed entry to two lists */

undefined4 Queue_PushTypedEntry(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 3;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(int *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = param_2;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
  }
  iVar3 = *(int *)(iVar1 + 0x14);
  *(int *)(iVar1 + 0x14) = iVar3 + 1;
  puVar4 = (undefined4 *)(iVar3 * 0x10 + *(int *)(iVar1 + 0x10));
  *puVar4 = *param_1;
  puVar4[1] = param_1[1];
  puVar4[2] = param_1[2];
  puVar4[3] = param_1[3];
  *(undefined1 *)(in_ECX + 0x10 + param_2) = 1;
  return uVar2;
}



// 00adfb90  Phys_RecordContactPair

/* AI guess (low): Phys_RecordContactPair - appends contact pair records to two arrays
   AI name (med): Appends contact pair records to two arrays */

undefined4 Phys_RecordContactPair(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 4;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(int *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = param_2;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
  }
  iVar3 = *(int *)(iVar1 + 0x14);
  *(int *)(iVar1 + 0x14) = iVar3 + 1;
  puVar4 = (undefined4 *)(iVar3 * 0x10 + *(int *)(iVar1 + 0x10));
  *puVar4 = *param_1;
  puVar4[1] = param_1[1];
  puVar4[2] = param_1[2];
  puVar4[3] = param_1[3];
  *(undefined1 *)(in_ECX + 0x13 + param_2) = 1;
  return uVar2;
}



// 00adfc50  Vec_AppendTypedEntries

/* AI name (med): Appends type tags and entries to two vectors */

undefined4 Vec_AppendTypedEntries(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 5;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(int *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = param_2;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
  }
  iVar3 = *(int *)(iVar1 + 0x14);
  *(int *)(iVar1 + 0x14) = iVar3 + 1;
  puVar4 = (undefined4 *)(iVar3 * 0x10 + *(int *)(iVar1 + 0x10));
  *puVar4 = *param_1;
  puVar4[1] = param_1[1];
  puVar4[2] = param_1[2];
  puVar4[3] = param_1[3];
  *(undefined1 *)(in_ECX + 0x10 + param_2) = 1;
  *(undefined1 *)(in_ECX + 0x13 + param_2) = 1;
  return uVar2;
}



// 00adfd20  Queue_PushTagAndValue

/* AI name (med): Pushes tag 6 and value, increments counters */

void Queue_PushTagAndValue(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 6;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  return;
}



// 00adfda0  Trace_PushOpcode7

/* AI guess (low): Trace_PushOpcode7 - Appends opcode 7 entry and advances counters
   AI name (med): Appends opcode 7 entry and advances counters */

void Trace_PushOpcode7(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 7;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return;
}



// 00adfe10  Buf_PushOpcode0x08Record

/* AI guess (low): Buf_AppendPoseRecord - Appends record header and two 16-byte vectors to buffers
   AI name (med): Appends opcode 8 with two 16-byte vectors */

undefined4 Buf_PushOpcode0x08Record(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 8;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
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
    Buffer_GrowDoubleCopy((int *)(iVar4 + 0x10),0x10);
  }
  puVar5 = (undefined4 *)(*(int *)(iVar4 + 0x14) * 0x10 + *(int *)(iVar4 + 0x10));
  *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *puVar5 = param_1[4];
  puVar5[1] = param_1[5];
  puVar5[2] = param_1[6];
  puVar5[3] = param_1[7];
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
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



// 00adff30  Buf_PushOpcode0x09Record

/* AI guess (low): Queue_PushTaggedRecord - Appends tag value and two 16-byte payloads into arrays
   AI name (med): Appends opcode 9 with two 16-byte payloads */

undefined4 Buf_PushOpcode0x09Record(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 9;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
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
    Buffer_GrowDoubleCopy((int *)(iVar4 + 0x10),0x10);
  }
  puVar5 = (undefined4 *)(*(int *)(iVar4 + 0x14) * 0x10 + *(int *)(iVar4 + 0x10));
  *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *puVar5 = param_1[4];
  puVar5[1] = param_1[5];
  puVar5[2] = param_1[6];
  puVar5[3] = param_1[7];
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
  }
  puVar5 = (undefined4 *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *puVar5 = param_1[8];
  puVar5[1] = param_1[9];
  puVar5[2] = param_1[10];
  puVar5[3] = param_1[0xb];
  *(undefined1 *)(in_ECX + 0x17) = 1;
  return uVar2;
}



// 00ae0050  Buf_PushOpcode0x0A

/* AI guess (low): Class_PushCodeFlag - pushes code value 10 and sets flag
   AI name (med): Pushes opcode 0x0A and sets flag */

void Buf_PushOpcode0x0A(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 10;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  *(undefined1 *)(in_ECX + 0x16) = 1;
  return;
}



// 00ae0090  Buf_PushOpcode0x0B

/* AI guess (low): Queue_PushOpcode0xB - appends opcode 0x0B to list, sets flag
   AI name (med): Pushes opcode 0x0B and sets flag */

void Buf_PushOpcode0x0B(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0xb;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  *(undefined1 *)(in_ECX + 0x17) = 1;
  return;
}



// 00ae00d0  Buf_PushOpcode0x0C

/* AI guess (low): Cmd_PushThreeRecords - appends three command records to buffer
   AI name (med): Pushes opcode 0x0C with parameter, three counters */

void Buf_PushOpcode0x0C(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0xc;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  return;
}



// 00ae0160  Cmd_EmitTypeRecord0D

/* AI name (med): Appends command 0x0d record and advances counters */

void Cmd_EmitTypeRecord0D(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0xd;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return;
}



// 00ae01d0  Pool_AppendEntry16

/* AI name (med): appends flag and 16-byte entry to pool arrays */

undefined4 Pool_AppendEntry16(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
  }
  iVar3 = *(int *)(iVar1 + 0x14);
  *(int *)(iVar1 + 0x14) = iVar3 + 1;
  puVar4 = (undefined4 *)(iVar3 * 0x10 + *(int *)(iVar1 + 0x10));
  *puVar4 = *param_1;
  puVar4[1] = param_1[1];
  puVar4[2] = param_1[2];
  puVar4[3] = param_1[3];
  *(undefined1 *)(in_ECX + 0x18) = 1;
  return uVar2;
}



// 00ae0260  Vec_PushRecord16

/* AI name (med): Appends 16-byte record and marker value */

undefined4 Vec_PushRecord16(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 2;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
  }
  iVar3 = *(int *)(iVar1 + 0x14);
  *(int *)(iVar1 + 0x14) = iVar3 + 1;
  puVar4 = (undefined4 *)(iVar3 * 0x10 + *(int *)(iVar1 + 0x10));
  *puVar4 = *param_1;
  puVar4[1] = param_1[1];
  puVar4[2] = param_1[2];
  puVar4[3] = param_1[3];
  *(undefined1 *)(in_ECX + 0x19) = 1;
  return uVar2;
}



// 00ae02f0  Phys_ComputeContactPair

/* AI guess (low): Phys_ComputeContactPair - Transforms two bodies, computes contact, sets flags
   AI name (med): Transforms two bodies, appends contact record, sets flags */

undefined4 Phys_ComputeContactPair(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  Vec3_TransformPoint(param_1 + 0xb0,param_3);
  Vec3_TransformPoint(param_2 + 0xb0,param_3);
  uVar1 = Pool_AppendEntry16(local_30);
  Vec_PushRecord16(local_20);
  *(undefined1 *)(in_ECX + 0x18) = 1;
  *(undefined1 *)(in_ECX + 0x19) = 1;
  return uVar1;
}



// 00ae0360  Buf_PushOpcode0x10Tagged

/* AI guess (low): Log_AppendTaggedEntry - appends tagged record and dword pair to arrays
   AI name (med): Pushes opcode 0x10 with tag byte and dword pair */

undefined4 Buf_PushOpcode0x10Tagged(byte param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0x10;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
  }
  puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *puVar3 = param_2;
  puVar3[1] = param_3;
  puVar3[2] = 0;
  puVar3[3] = 0;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x40;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return uVar2;
}



// 00ae0440  Buf_PushOpcode0x11Event

/* AI guess (low): Log_AppendEventRecord - appends three records to event arrays, bumps counters
   AI name (med): Pushes opcode 0x11 and event record, bumps counters */

undefined4 Buf_PushOpcode0x11Event(byte param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0x11;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
  }
  puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *puVar3 = param_2;
  puVar3[1] = param_3;
  puVar3[2] = 0;
  puVar3[3] = 0;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return uVar2;
}



// 00ae0510  Buf_PushOpcode0x12Cos

/* AI guess (low): Cmd_AppendOpcodeAndCos - appends opcode 0x12, param, cosine-based entry
   AI name (med): Pushes opcode 0x12, cosine-based float entry */

undefined4 Buf_PushOpcode0x12Cos(byte param_1)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  int in_ECX;
  float10 fVar4;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0x12;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  fVar4 = (float10)_CIcos();
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
  }
  pfVar3 = (float *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *pfVar3 = (float)fVar4;
  pfVar3[1] = 100.0;
  pfVar3[2] = 0.0;
  pfVar3[3] = 0.0;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return uVar2;
}



// 00ae0600  Buf_PushOpcode0x13SinCos

/* AI guess (low): Stream_AppendOpSinCos - Appends opcode 0x13 with two params and sine values
   AI name (med): Pushes opcode 0x13 with two params and sin values */

undefined4 Buf_PushOpcode0x13SinCos(byte param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0x13;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_2;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  fVar4 = (float10)_CIsin();
  fVar5 = (float10)_CIsin();
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
  }
  pfVar3 = (float *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *pfVar3 = (float)fVar4;
  pfVar3[1] = (float)fVar5;
  pfVar3[2] = 0.0;
  pfVar3[3] = 0.0;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return uVar2;
}



// 00ae0730  Buf_PushOpcode0x0EWithFloat

/* AI guess (low): Stream_AppendOpRecord - Appends opcode 0x0E with parameter and float record
   AI name (med): Pushes opcode 0x0E with parameter and float record */

undefined4 Buf_PushOpcode0x0EWithFloat(byte param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0xe;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x38);
  uVar2 = *(undefined4 *)(*(int *)(in_ECX + 4) + 0x14);
  if (*(short *)(param_2 + 4) != 0) {
    *(short *)(param_2 + 6) = *(short *)(param_2 + 6) + 1;
  }
  iVar3 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar3 + 0x14) == (*(uint *)(iVar3 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar3 + 0x10),0x10);
  }
  pfVar4 = (float *)(*(int *)(iVar3 + 0x14) * 0x10 + *(int *)(iVar3 + 0x10));
  *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
  *pfVar4 = (float)iVar1;
  iVar1 = *(int *)(in_ECX + 4);
  pfVar4[1] = 0.0;
  pfVar4[2] = 0.0;
  pfVar4[3] = 0.0;
  if (*(uint *)(iVar1 + 0x38) == (*(uint *)(iVar1 + 0x3c) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x34),4);
  }
  *(int *)(*(int *)(iVar1 + 0x34) + *(int *)(iVar1 + 0x38) * 4) = param_2;
  *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x38) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x40;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 3;
  return uVar2;
}



// 00ae0850  Buf_PushOpcode0x0FNode

/* AI guess (low): Class_PushNodeWithTypes - Appends values to two arrays and bumps counters
   AI name (med): Pushes opcode 0x0F with node pointer and float record */

undefined4 Buf_PushOpcode0x0FNode(byte param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0xf;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x38);
  uVar2 = *(undefined4 *)(*(int *)(in_ECX + 4) + 0x14);
  if (*(short *)(param_2 + 4) != 0) {
    *(short *)(param_2 + 6) = *(short *)(param_2 + 6) + 1;
  }
  iVar3 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar3 + 0x14) == (*(uint *)(iVar3 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar3 + 0x10),0x10);
  }
  pfVar4 = (float *)(*(int *)(iVar3 + 0x14) * 0x10 + *(int *)(iVar3 + 0x10));
  *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
  *pfVar4 = (float)iVar1;
  iVar1 = *(int *)(in_ECX + 4);
  pfVar4[1] = 0.0;
  pfVar4[2] = 0.0;
  pfVar4[3] = 0.0;
  if (*(uint *)(iVar1 + 0x38) == (*(uint *)(iVar1 + 0x3c) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x34),4);
  }
  *(int *)(*(int *)(iVar1 + 0x34) + *(int *)(iVar1 + 0x38) * 4) = param_2;
  *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x38) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x50;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 3;
  return uVar2;
}


