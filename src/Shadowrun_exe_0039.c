// Ghidra decompile of Shadowrun.exe - chunk 39

// 00879d20  sr::Minion::vf30

void __thiscall sr::Minion::vf30(Minion *this)

{
  uint uVar1;
  
  uVar1 = (this->base).field_38 & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == (this->base).field_38) {
    *(undefined1 *)((&g_HandleTable)[uVar1 * 2] + 3000) = 0;
    Resurrection::vf30();
    return;
  }
  uRam00000bb8 = 0;
  Resurrection::vf30();
  return;
}



// 00879d80  sr::Minion::vf2F

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall sr::Minion::vf2F(Minion *this,float *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  float *pfVar13;
  float *pfVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float local_98;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  float fStack_58;
  float fStack_54;
  undefined1 local_4c [4];
  int local_48;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_20 [4];
  int iStack_1c;
  undefined1 auStack_c [12];
  
  Resurrection::vf2F((Resurrection *)this,param_2,param_3);
  uVar8 = (this->base).field_38 & 0xffff;
  piVar12 = (int *)(&g_HandleTable)[uVar8 * 2];
  if ((&g_HandleTable_check)[uVar8 * 2] != (this->base).field_38) {
    piVar12 = (int *)0x0;
  }
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    if ((_DAT_012779a0 & 1) == 0) {
      _DAT_012779a0 = _DAT_012779a0 | 1;
      DAT_01277994 = 0;
      DAT_01277998 = 0;
      DAT_0127799c = 0.0;
    }
    local_64 = DAT_01277994;
    local_60 = DAT_01277998;
    local_5c = DAT_0127799c;
    if ((**(int **)(DAT_01279d80 + 0x3c0) == 0) ||
       (*(char *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x15) == '\0')) {
      local_70 = *param_2;
      local_6c = param_2[1];
      local_68 = param_2[2];
    }
    else {
      iVar9 = Handle_ResolveObject();
      local_7c = *param_2;
      local_78 = param_2[1];
      local_74 = param_2[2];
      fVar1 = *(float *)(iVar9 + 0xb4) - local_7c;
      fVar2 = *(float *)(iVar9 + 0xb8) - local_78;
      fVar3 = *(float *)(iVar9 + 0xbc) - local_74;
      fVar4 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
      fVar5 = 1.0 / fVar4;
      Bounds_ResetMinMax();
      Obj_SearchRankIfValid(&local_7c,4,local_4c,1,0);
      local_98 = fVar4;
      for (iVar9 = 10;
          (((local_48 == -1 || (cVar7 = FUN_00594be0(local_4c,0xff3,&DAT_01279e9c), cVar7 == '\0'))
           || (iVar10 = Tile_GetIndexValue(local_4c), iVar10 == 0xff1)) &&
          ((2.0 < local_98 && (0 < iVar9)))); iVar9 = iVar9 + -1) {
        local_98 = local_98 - 2.0;
        fVar6 = local_98 / fVar4;
        local_7c = fVar6 * fVar5 * fVar1 + *param_2;
        local_78 = fVar2 * fVar5 * fVar6 + param_2[1];
        local_74 = fVar3 * fVar5 * fVar6 + param_2[2];
        Bounds_ResetMinMax();
        cVar7 = Obj_SlotClaimIfValid(&local_7c,4,auStack_20,0,1);
        if (cVar7 == '\0') {
          if (iStack_1c != -1) {
            Obj_SlotClaimIfValid(auStack_c,4,auStack_20,0,1);
            goto LAB_0087a115;
          }
        }
        else {
LAB_0087a115:
          if (iStack_1c != -1) {
            Obj_SearchRankIfValid(auStack_c,4,local_4c,1,0);
          }
        }
      }
      if ((local_98 <= 0.0) || (iVar9 == 0)) {
        uVar11 = Table_GetByHandle();
        (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x8c))(1);
        Obj_ApplyXorValueVirt2B8(piVar12,uVar11);
        (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x74))();
        Ordinal_5021(*(undefined4 *)((this->base).field_2c + 4),
                     *(undefined4 *)((this->base).field_2c + 8),0x3dcccccd);
        return;
      }
      local_70 = fStack_38;
      local_6c = fStack_34;
      local_68 = fStack_30;
    }
    iVar9 = *piVar12;
    uVar11 = Handle_ResolveObject();
    iVar9 = (**(code **)(iVar9 + 0x124))(uVar11);
    local_5c = *param_2 - *(float *)(iVar9 + 0x24);
    fStack_58 = param_2[1] - *(float *)(iVar9 + 0x28);
    fStack_54 = param_2[2] - *(float *)(iVar9 + 0x2c);
    Vec3_ToYawPitch(&local_5c);
    uVar16 = 0xffffffff;
    uVar15 = 0;
    pfVar14 = &local_68;
    pfVar13 = &local_74;
    local_64 = uStack_2c;
    local_68 = fStack_30;
    uVar11 = (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x50))
                       (pfVar13,pfVar14,0,0xffffffff);
    Net_SerializeMagicMessage(piVar12,uVar11,pfVar13,pfVar14,uVar15,uVar16);
  }
  return;
}



// 0087a2d0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  MinionSealChange *pMVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_EBX;
  float10 fVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined1 auStack_26 [10];
  undefined **local_1c [3];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar8 = param_2;
  piVar1 = DAT_0127905c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e60e5b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_1c[0] = (undefined **)(&g_HandleTable_check)[(param_3[0xe] & 0xffffU) * 2];
  (**(code **)(*param_2 + 0xf0))(param_1 + 0x68,DAT_01106d90 ^ (uint)(auStack_26 + -0x12));
  cVar2 = (**(code **)(*piVar1 + 0x250))();
  if (cVar2 != '\0') {
    fVar7 = (float10)(**(code **)(*piVar1 + 0x254))();
    *(undefined1 *)(param_2 + 0x2ee) = 1;
    param_2[0x2ef] = (int)(float)fVar7;
  }
  uVar3 = *(uint *)(param_1 + 0x84) & 0xffff;
  iVar6 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(param_1 + 0x84)) {
    iVar6 = 0;
  }
  param_2 = (int *)0x0;
  if (iVar6 != 0) {
    param_2 = (int *)iVar6;
  }
  pMVar4 = (MinionSealChange *)Mem_AllocWithTlsHeap(0x20,DAT_01942e4c);
  if (pMVar4 == (MinionSealChange *)0x0) {
    std::exception::exception((exception *)local_1c,&PTR_s_bad_allocation_0110484c,1);
    local_1c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_1c,(ThrowInfo *)&DAT_01050758);
  }
  puStack_8 = (undefined1 *)0x0;
  uVar5 = sr::MinionSealChange::ctor_dtor
                    (pMVar4,param_1,piVar8,param_2,(undefined4 *)(param_1 + 0x88));
  puStack_8 = (undefined1 *)0xffffffff;
  StateOfWorld_QueueApply(uVar5);
  if (*(char *)(unaff_EBX + 0x10d) != '\0') {
    uVar9 = 1;
    uVar5 = (**(code **)(*param_3 + 0x50))(piVar8,1);
    ctor_dtor(param_1,uVar5,piVar8,uVar9);
    if (*(char *)(param_1 + 100) == '\0') {
      iVar6 = Table_GetValueByWordKey2();
      *(undefined4 *)(iVar6 + 0x454) = *(undefined4 *)(param_1 + 0x88);
      *(undefined4 *)(iVar6 + 0x458) = *(undefined4 *)(param_1 + 0x8c);
      *(undefined4 *)(iVar6 + 0x45c) = *(undefined4 *)(param_1 + 0x90);
    }
    else {
      Table_GetValueByWordKey2();
      uVar5 = Table_GetEntryIfValidB();
      Class_SetEndpointsFromNodes(param_2,uVar5);
    }
  }
  ExceptionList = pvStack_10;
  return 1;
}



// 0087a520  List_ClearAndFreeHead

/* AI name (med): unlinks list nodes and frees sentinel head */

void List_ClearAndFreeHead(void)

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



// 0087a580  List_ClearAndFreeSentinel

/* AI name (med): unlinks list nodes and frees sentinel */

void List_ClearAndFreeSentinel(void)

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



// 0087a610  Wrap_DestroyAndFree

/* AI name (med): calls helper, then free */

void Wrap_DestroyAndFree(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 0087a630  List_EraseNode

/* AI name (med): unlinks node and frees it */

void List_EraseNode(int *param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *param_2;
  if (param_2 != *(int **)(in_ECX + 4)) {
    *(int *)param_2[1] = iVar1;
    *(int *)(*param_2 + 4) = param_2[1];
    Mem_FreeOrRelease(param_2,DAT_011e86d8);
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = iVar1;
  return;
}



// 0087a670  Obj_ResetAndFreeMember

/* AI name (med): calls reset helper, frees member pointer */

void Obj_ResetAndFreeMember(void)

{
  int in_ECX;
  
  List_ClearAndFreeSentinel();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 0087a690  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60e89;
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



// 0087a780  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60eb9;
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



// 0087a880  List_EraseById

/* AI name (med): finds list node by id and unlinks it */

void List_EraseById(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int in_ECX;
  
  iVar1 = *param_1;
  piVar2 = *(int **)(in_ECX + 4);
  piVar3 = (int *)*piVar2;
  while (piVar4 = piVar3, piVar4 != piVar2) {
    if (piVar4[2] == iVar1) {
      piVar3 = (int *)*piVar4;
      if (piVar4 != *(int **)(in_ECX + 4)) {
        *(int **)piVar4[1] = piVar3;
        *(int *)(*piVar4 + 4) = piVar4[1];
        Mem_FreeOrRelease(piVar4,DAT_011e86d8);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
      }
    }
    else {
      piVar3 = (int *)*piVar4;
    }
  }
  return;
}



// 0087a930  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110484c,1);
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



// 0087a990  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110484c,1);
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



// 0087a9f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110484c,1);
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



// 0087aa60  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110484c,1);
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



// 0087aad0  List_RemoveByHandleId

/* AI name (med): finds list entry by handle id, destroys it */

void List_RemoveByHandleId(int param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint *local_c;
  int local_8;
  uint local_4;
  
  piVar3 = (int *)**(int **)(in_ECX + 0xe8);
  if (piVar3 != *(int **)(in_ECX + 0xe8)) {
    while( true ) {
      puVar1 = (uint *)piVar3[2];
      local_8 = (&g_HandleTable)[(*puVar1 & 0xffff) * 2];
      local_4 = (&g_HandleTable_check)[(*puVar1 & 0xffff) * 2];
      if (local_4 == *puVar1) {
        iVar2 = local_8;
      }
      else {
        iVar2 = 0;
      }
      if (iVar2 == param_1) break;
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)*(int *)(in_ECX + 0xe8)) {
        return;
      }
    }
    local_c = puVar1;
    List_EraseById(&local_c);
    piVar3 = (int *)Handle_GetValueIfValid();
    if (piVar3 != (int *)0x0) {
      if ((short)puVar1[1] == 0) {
        Wrap_CallPoolCleanup(piVar3);
      }
      (**(code **)(*piVar3 + 0x54))();
    }
    Mem_FreeOrRelease(puVar1,DAT_011e86d8);
  }
  return;
}



// 0087aba0  sr::Minion::vf37

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Minion::vf37(Minion *this,float *param_2)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  LONG LVar9;
  int *piVar10;
  int iVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_e2 [13];
  char cStack_d5;
  int local_d4;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  int *local_b8;
  int iStack_b4;
  undefined8 local_b0;
  int iStack_a8;
  int iStack_a4;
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
  int iStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  int iStack_58;
  float fStack_54;
  Minion *local_50;
  undefined1 auStack_4c [4];
  int iStack_48;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [16];
  void *local_1c;
  undefined1 *puStack_18;
  int iStack_14;
  
  iStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e60ef6;
  local_1c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e2 + -0xe);
  ExceptionList = &local_1c;
  local_b0 = (double)CONCAT44(local_b0._4_4_,DAT_01279074);
  uVar4 = (this->base).base.base.base.hRef & 0xffff;
  local_d4 = (&g_HandleTable)[uVar4 * 2];
  if ((&g_HandleTable_check)[uVar4 * 2] != (this->base).base.base.base.hRef) {
    local_d4 = 0;
  }
  uVar4 = (this->base).field_38 & 0xffff;
  local_b8 = (int *)(&g_HandleTable)[uVar4 * 2];
  if ((&g_HandleTable_check)[uVar4 * 2] != (this->base).field_38) {
    local_b8 = (int *)0x0;
  }
  piVar10 = local_b8;
  uVar8 = (&g_HandleTable)[(local_b8[7] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(local_b8[7] & 0xffffU) * 2] != local_b8[7]) {
    uVar8 = 0;
  }
  local_50 = this;
  cVar2 = Class_CheckThresholdActive(uVar8);
  if (cVar2 == '\0') {
    ExceptionList = local_1c;
    return;
  }
  pfVar5 = (float *)(**(code **)(*piVar10 + 0x128))(uVar3);
  fStack_a0 = *pfVar5;
  fStack_9c = pfVar5[1];
  fStack_98 = pfVar5[2];
  fStack_94 = pfVar5[3];
  fStack_90 = pfVar5[4];
  fStack_8c = pfVar5[5];
  fStack_88 = pfVar5[6];
  fStack_84 = pfVar5[7];
  fStack_80 = pfVar5[8];
  fStack_7c = pfVar5[9];
  fStack_78 = pfVar5[10];
  fStack_74 = pfVar5[0xb];
  cStack_d5 = '\0';
  iStack_58 = 0;
  fStack_64 = *param_2;
  iVar11 = local_d4 + 0xf8;
  fStack_60 = param_2[1];
  fStack_5c = param_2[2];
  if ((*(int *)(local_d4 + 0xf8) != DAT_01277b08) || (*(int *)(local_d4 + 0xfc) != DAT_01277b0c)) {
    fStack_54 = *(float *)(local_d4 + 0x108) * *(float *)(local_d4 + 0x108);
    iStack_6c = (int)local_b0 + 0x18c;
    uStack_68 = 0;
    Cache_ReclaimStaleNodes();
    iVar6 = Cache_FindNextEntry();
    if (iVar6 != 0) {
      do {
        Pool_ReleaseNodes();
        cVar2 = Tree_IsAncestorOf(DAT_019579e8);
        if (cVar2 != '\0') {
          uVar3 = *(uint *)(iVar6 + 0x1c) & 0xffff;
          uVar8 = (&g_HandleTable)[uVar3 * 2];
          local_b0 = (double)CONCAT44((&g_HandleTable_check)[uVar3 * 2],uVar8);
          if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(iVar6 + 0x1c)) {
            uVar8 = 0;
          }
          cVar2 = Obj_IsValueBelowThreshold(uVar8);
          if (cVar2 == '\0') {
            cVar2 = Table_CheckEntryFlag(iVar6 + 0x80);
            if (cVar2 != '\0') {
              cVar2 = GetFlag0x9C9(uVar8);
              if (cVar2 == '\0') {
                iVar7 = Handle_ResolveObject();
                fVar13 = *(float *)(iVar7 + 0xb4) - *param_2;
                fVar1 = *(float *)(iVar7 + 0xb8) - param_2[1];
                fVar14 = *(float *)(iVar7 + 0xbc) - param_2[2];
                fVar13 = fVar1 * fVar1 + fVar13 * fVar13 + fVar14 * fVar14;
                if (fVar13 <= fStack_54) {
                  cStack_d5 = '\x01';
                  fStack_64 = *(float *)(iVar7 + 0xb4);
                  fStack_60 = *(float *)(iVar7 + 0xb8);
                  fStack_5c = *(float *)(iVar7 + 0xbc);
                  iStack_58 = iVar6;
                  fStack_54 = fVar13;
                }
              }
            }
          }
          piVar10 = local_b8;
        }
        iVar6 = Cache_FindNextEntry();
      } while (iVar6 != 0);
      if (cStack_d5 != '\0') goto LAB_0087afb5;
    }
  }
  if ((*(int *)(local_d4 + 0x100) == DAT_01277b08) && (*(int *)(local_d4 + 0x104) == DAT_01277b0c))
  {
    ExceptionList = local_1c;
    return;
  }
LAB_0087afb5:
  fStack_c4 = fStack_7c;
  local_b0 = (double)fStack_78;
  fStack_c0 = fStack_78;
  fStack_bc = fStack_74;
  fVar12 = (float10)(**(code **)(*piVar10 + 0x2f4))();
  fVar13 = *(float *)(local_d4 + 0x10c);
  fVar1 = *(float *)(local_d4 + 0x110);
  fVar14 = *(float *)(local_d4 + 0x114);
  fStack_c4 = fStack_c4 + fStack_a0 * fVar13 + fStack_94 * fVar1 + fStack_88 * fVar14;
  fStack_c0 = fStack_9c * fVar13 + fStack_90 * fVar1 + fStack_84 * fVar14 +
              (float)((float10)local_b0 - fVar12);
  fStack_bc = fStack_98 * fVar13 + fStack_8c * fVar1 + fStack_80 * fVar14 + fStack_bc;
  if ((**(int **)(DAT_01279d80 + 0x3c0) != 0) &&
     (*(char *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x14) != '\0')) {
    iVar6 = 0;
    do {
      Bounds_ResetMinMax();
      fStack_c0 = fStack_c0 + 1.0;
      Event_DispatchIfListening(&fStack_c4,auStack_4c,4);
      if ((iStack_48 != -1) && (cVar2 = Wrap_CullTestCandidateScore(auStack_4c), cVar2 != '\0')) {
        Wrap_SlotTryClaimCell(auStack_4c,auStack_4c,1,1);
        fStack_c4 = fStack_38;
        fStack_c0 = fStack_34;
        fStack_bc = fStack_30;
        break;
      }
      fVar13 = *(float *)(local_d4 + 0x10c);
      fVar1 = *(float *)(local_d4 + 0x110);
      fVar14 = *(float *)(local_d4 + 0x114);
      iVar6 = iVar6 + 1;
      if (iVar6 == 1) {
LAB_0087b1f2:
        fVar13 = fVar13 * -1.0;
      }
      else if (iVar6 == 2) {
        fVar14 = fVar14 * -1.0;
      }
      else if (iVar6 == 3) {
        fVar14 = fVar14 * -1.0;
        goto LAB_0087b1f2;
      }
      fStack_c4 = fStack_7c + fStack_a0 * fVar13 + fStack_94 * fVar1 + fStack_88 * fVar14;
      fStack_c0 = fStack_78 + fStack_9c * fVar13 + fStack_90 * fVar1 + fStack_84 * fVar14;
      fStack_bc = fStack_74 + fStack_98 * fVar13 + fStack_8c * fVar1 + fStack_80 * fVar14;
    } while (iVar6 < 3);
  }
  Class_SetHandle(0xff);
  if (piVar10[0x20] == 0) {
    iStack_a4 = DAT_01959cf8 + 10;
  }
  else {
    iStack_a4 = DAT_01959cf8 + 100;
  }
  iVar6 = (int)((ulonglong)((longlong)(DAT_01959cf8 + 1) * -0x66666667) >> 0x20);
  DAT_01959cf8 = DAT_01959cf8 + 1 + ((iVar6 >> 5) - (iVar6 >> 0x1f)) * 0x50;
  iStack_b4 = 0;
  iStack_14 = 0;
  WString_Assign(L"minion");
  iStack_14._0_1_ = 1;
  uVar8 = Table_GetValueByWordKey2();
  Format_PlayerNameUnique_005c7e50(&iStack_b4,&iStack_a8,uVar8);
  iStack_14 = (uint)iStack_14._1_3_ << 8;
  if ((iStack_a8 != 0) && (LVar9 = InterlockedDecrement((LONG *)(iStack_a8 + -4)), LVar9 == 0)) {
    Mem_FreeOrRelease(iStack_a8 + -4,DAT_011e86d8);
  }
  if (cStack_d5 == '\0') {
    iVar11 = local_d4 + 0x100;
  }
  Mat3_ToEulerAngles(&fStack_a0);
  piVar10 = (int *)std::bad_alloc::ctor_dtor
                             (local_50,std::bad_alloc::ctor_dtor,iVar11,&fStack_c4,auStack_2c,0,
                              &iStack_a4,0,&DAT_01277b08,0,0,&iStack_b4,0);
  if (iStack_58 == 0) {
    piVar10[0x21] = 0;
  }
  else {
    piVar10[0x21] = *(int *)(iStack_58 + 4);
  }
  piVar10[0x22] = (int)fStack_64;
  piVar10[0x23] = (int)fStack_60;
  piVar10[0x24] = (int)fStack_5c;
  *(char *)(piVar10 + 0x19) = cStack_d5;
  (**(code **)(*piVar10 + 8))();
  if ((iStack_b4 != 0) && (LVar9 = InterlockedDecrement((LONG *)(iStack_b4 + -4)), LVar9 == 0)) {
    Mem_FreeOrRelease(iStack_b4 + -4,DAT_011e86d8);
  }
  ExceptionList = local_1c;
  return;
}



// 0087b500  Init_AllocBufferZeroCount

/* AI name (med): allocates buffer, stores it, zeroes count */

void Init_AllocBufferZeroCount(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0087b520  Wrap_ClearHeadListAndFree

/* AI guess (low): Wrap_DestroyFreeA - calls FUN_0087a520 then frees this
   AI name (med): calls list clear helper then frees this */

void Wrap_ClearHeadListAndFree(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 0087b540  Tree_RemoveByKey

/* AI name (med): Finds node by key and unlinks and frees it */

void Tree_RemoveByKey(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int in_ECX;
  
  iVar1 = *param_1;
  piVar2 = *(int **)(in_ECX + 4);
  piVar3 = (int *)*piVar2;
  while (piVar4 = piVar3, piVar4 != piVar2) {
    if (piVar4[2] == iVar1) {
      piVar3 = (int *)*piVar4;
      if (piVar4 != *(int **)(in_ECX + 4)) {
        *(int **)piVar4[1] = piVar3;
        *(int *)(*piVar4 + 4) = piVar4[1];
        Mem_FreeOrRelease(piVar4,DAT_011e86d8);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
      }
    }
    else {
      piVar3 = (int *)*piVar4;
    }
  }
  return;
}



// 0087b590  Ctor_AllocHeadAndCount

/* AI name (med): Allocates list head node, zeroes count */

void Ctor_AllocHeadAndCount(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0087b5b0  Wrap_ClearSentinelListAndFree

/* AI guess (low): Wrap_DestroyFreeB - calls FUN_0087a580 then frees this
   AI name (med): calls sentinel list clear helper then frees this */

void Wrap_ClearSentinelListAndFree(void)

{
  int in_ECX;
  
  List_ClearAndFreeSentinel();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 0087b650  List_CopyRangeInsert

/* AI name (med): copies list range, inserting new nodes */

void List_CopyRangeInsert(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e60f20;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    iVar1 = std::bad_alloc::ctor_dtor(param_1,*(undefined4 *)(param_1 + 4),param_2 + 2);
    std::length_error::ctor_dtor(1);
    *(int *)(param_1 + 4) = iVar1;
    **(int **)(iVar1 + 4) = iVar1;
  }
  ExceptionList = local_10;
  return;
}



// 0087b6c1  Catch_All@0087b6c1

void Catch_All_0087b6c1(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  
  puVar2 = *(undefined4 **)(unaff_EBP + 0xc);
  for (puVar1 = *(undefined4 **)(unaff_EBP + -0x18); puVar1 != puVar2;
      puVar1 = (undefined4 *)*puVar1) {
    List_EraseNode(unaff_EBP + 0xc,*(undefined4 *)(*(int *)(unaff_EBP + 8) + 4));
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0087b710  sr::Minion::ctor_dtor

/* WARNING: Type propagation algorithm not settling */

Minion * __thiscall sr::Minion::ctor_dtor(Minion *this,undefined4 param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60f56;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  Magic::ctor_dtor(&this->base,param_2);
  local_4 = 0;
  (this->base).base.base.base.base.base.vftable = vftable;
  pvVar2 = (void *)std::bad_alloc::ctor_dtor(uVar1);
  this->list_head_dc = pvVar2;
  this->field_e0 = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  pvVar2 = (void *)std::bad_alloc::ctor_dtor();
  this->list_head_e8 = pvVar2;
  this->field_ec = 0;
  this->field_f0 = false;
  this->field_f4 = 0.0;
  ExceptionList = local_c;
  return this;
}



// 0087b7e0  sr::Minion::ctor_dtor

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Minion::ctor_dtor(Minion *this)

{
  bool *pbVar1;
  bool *pbVar2;
  void *pvVar3;
  void *pvVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined1 auStack_28 [8];
  
  piVar10 = this->list_head_dc;
  (this->base).base.base.base.base.base.vftable = vftable;
  piVar9 = (int *)*piVar10;
  if (piVar9 != piVar10) {
    do {
      piVar9 = (int *)*piVar9;
      Mem_FreeOrRelease();
    } while (piVar9 != this->list_head_dc);
  }
  List_ClearAndFreeHead();
  piVar10 = *(int **)this->list_head_e8;
  if (piVar10 != this->list_head_e8) {
    do {
      piVar10 = (int *)*piVar10;
      Mem_FreeOrRelease();
    } while (piVar10 != this->list_head_e8);
  }
  List_ClearAndFreeSentinel();
  List_ClearAndFreeSentinel();
  Mem_FreeOrRelease();
  this->list_head_e8 = (void *)0x0;
  List_ClearAndFreeHead();
  Mem_FreeOrRelease();
  this->list_head_dc = (void *)0x0;
  pvVar4 = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)auStack_28;
  ExceptionList = auStack_28 + 0x1c;
  (this->base).base.base.base.base.base.vftable = Magic::vftable;
  pbVar1 = &(this->base).flag_48;
  Class_ResetStateFlags(1);
  pbVar2 = &(this->base).flag_54;
  Class_ResetStateFlags(1);
  uVar7 = (this->base).hdl_b0 & 0xffff;
  piVar10 = (int *)(&g_HandleTable)[uVar7 * 2];
  if (((&g_HandleTable_check)[uVar7 * 2] == (this->base).hdl_b0) && (piVar10 != (int *)0x0)) {
    iVar8 = HandleTable_ResolvePtr(uVar6);
    if ((iVar8 != 0) &&
       ((piVar9 = (int *)Table_GetEntryIfValidB(), piVar9 != (int *)0x0 &&
        (cVar5 = (**(code **)(*piVar9 + 0x80))(), cVar5 != '\0')))) {
      Wrap_PoolReleaseNodeByKey(piVar10);
    }
    (**(code **)(*piVar10 + 0x1c))();
  }
  pvVar3 = (this->base).field_c4;
  if (pvVar3 != (void *)0x0) {
    Mem_FreeOrRelease(pvVar3,DAT_011e86d8);
  }
  (this->base).field_c4 = (void *)0x0;
  (this->base).field_c8 = 0;
  (this->base).field_cc = 0;
  IO::DynamicStream::ctor_dtor((DynamicStream *)(this->base).field_68);
  if (*pbVar2 == false) {
    piVar10 = (int *)Handle_GetValueIfValid();
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 0x1c))();
      (this->base).hdl_5c = 0;
    }
  }
  else {
    piVar10 = (this->base).ptr_58;
    *pbVar2 = false;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))();
      (this->base).ptr_58 = (void *)0x0;
    }
  }
  if (*pbVar1 == false) {
    piVar10 = (int *)Handle_GetValueIfValid();
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 0x1c))();
      (this->base).hdl_50 = 0;
    }
  }
  else {
    piVar10 = (this->base).ptr_4c;
    *pbVar1 = false;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))();
      (this->base).ptr_4c = (void *)0x0;
    }
  }
  if ((this->base).flag_3c == false) {
    piVar10 = (int *)Handle_GetValueIfValid();
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 0x1c))();
      (this->base).hdl_44 = 0;
    }
  }
  else {
    piVar10 = (this->base).ptr_40;
    (this->base).flag_3c = false;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))();
      (this->base).ptr_40 = (void *)0x0;
    }
  }
  Generic::Obfuscated::ctor_dtor((Obfuscated *)(this->base).field_2c);
  Equipment::ctor_dtor((Equipment *)this);
  ExceptionList = pvVar4;
  return;
}



// 0087b8a0  sr::Minion::vf2C

void __thiscall sr::Minion::vf2C(Minion *this,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *local_18;
  uint *local_10;
  uint *local_c;
  int local_8;
  uint local_4;
  
  Gust::vf2C((Gust *)this,param_2);
  Gust::vf2B((Gust *)this,param_2);
  uVar2 = (this->base).field_38 & 0xffff;
  local_18 = (int *)(&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != (this->base).field_38) {
    local_18 = (int *)0x0;
  }
  piVar4 = *(int **)this->list_head_dc;
  if (piVar4 != this->list_head_dc) {
    do {
      puVar1 = (uint *)piVar4[2];
      local_8 = (&g_HandleTable)[(*puVar1 & 0xffff) * 2];
      local_4 = (&g_HandleTable_check)[(*puVar1 & 0xffff) * 2];
      if (local_4 == *puVar1) {
        iVar3 = local_8;
      }
      else {
        iVar3 = 0;
      }
      local_10 = puVar1;
      if (iVar3 == param_2) {
        (**(code **)(*local_18 + 0x2d4))(puVar1[1]);
        Tree_RemoveByKey(&local_10);
        Mem_FreeOrRelease(puVar1,DAT_011e86d8);
        break;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != this->list_head_dc);
  }
  piVar4 = *(int **)this->list_head_e8;
  if (piVar4 != this->list_head_e8) {
    while( true ) {
      puVar1 = (uint *)piVar4[2];
      local_8 = (&g_HandleTable)[(*puVar1 & 0xffff) * 2];
      local_4 = (&g_HandleTable_check)[(*puVar1 & 0xffff) * 2];
      if (local_4 == *puVar1) {
        iVar3 = local_8;
      }
      else {
        iVar3 = 0;
      }
      if (iVar3 == param_2) break;
      piVar4 = (int *)*piVar4;
      if (piVar4 == this->list_head_e8) {
        return;
      }
    }
    local_c = puVar1;
    List_EraseById(&local_c);
    Mem_FreeOrRelease(puVar1,DAT_011e86d8);
  }
  return;
}



// 0087ba80  Registry_NotifyAndRemove

/* AI name (med): Notifies matching entries via vtable, then removes id */

void Registry_NotifyAndRemove(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  uint *local_14;
  int *local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  Obj_ClearFourFields();
  uVar1 = *(uint *)(in_ECX + 0x38) & 0xffff;
  local_10 = (int *)(&g_HandleTable)[uVar1 * 2];
  local_c = (&g_HandleTable_check)[uVar1 * 2];
  if (local_c != *(int *)(in_ECX + 0x38)) {
    local_10 = (int *)0x0;
  }
  piVar3 = (int *)**(int **)(in_ECX + 0xdc);
  if (piVar3 != *(int **)(in_ECX + 0xdc)) {
    do {
      local_14 = (uint *)piVar3[2];
      local_8 = (&g_HandleTable)[(*local_14 & 0xffff) * 2];
      local_4 = (&g_HandleTable_check)[(*local_14 & 0xffff) * 2];
      if (local_4 == *local_14) {
        iVar2 = local_8;
      }
      else {
        iVar2 = 0;
      }
      if (iVar2 == param_1) {
        (**(code **)(*local_10 + 0x2d4))(local_14[1]);
        Tree_RemoveByKey(&local_14);
        Mem_FreeOrRelease(local_14,DAT_011e86d8);
        break;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(in_ECX + 0xdc));
  }
  List_RemoveByHandleId(param_1);
  return;
}



// 0087bb90  Registry_NotifyAndRemove
// (thunk/external - skipped)

// 0087bba0  sr::Minion::vf38

void __thiscall sr::Minion::vf38(undefined4 param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = (&g_HandleTable)[(param_2[7] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(param_2[7] & 0xffffU) * 2] != param_2[7]) {
    uVar2 = 0;
  }
  if (((param_2 != (int *)0x0) && (cVar1 = Class_CheckThresholdActive(uVar2), cVar1 != '\0')) &&
     (iVar3 = Table_GetByHandle(), iVar3 != 0)) {
    (**(code **)(*param_2 + 0x1d4))(0);
  }
  List_RemoveByHandleId(param_2);
  return;
}



// 0087bcc0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60fa4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110484c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Minion");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cf4 = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959cfc,0x11,0x4d,0,&DAT_00f584f0,0,0,&LAB_0087b7b0
                           );
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0087bdc0  sr::Minion::vf00

Minion * __thiscall sr::Minion::vf00(Minion *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0087bdf0  sr::Minion::vf2B

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Minion::vf2B(Minion *this,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  Gust::vf2B((Gust *)this,param_2);
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    Registry_NotifyAndRemove(param_2);
    return;
  }
  uVar1 = HandleTable_ResolvePtr();
  uVar3 = 0;
  uVar2 = (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x50))(param_2,0);
  std::bad_alloc::ctor_dtor(uVar1,uVar2,param_2,uVar3);
  return;
}



// 0087be50  Obj_ProcessPendingEntries

/* AI guess (low): Obj_ProcessPendingEntries - Walks entry list, calls virtual and removes each
   entry
   AI name (med): walks entries, checks threshold, removes each entry */

void Obj_ProcessPendingEntries(void)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  int *piVar6;
  
  if ((*(char *)(DAT_01279074 + 0x10d) != '\0') &&
     (piVar6 = (int *)**(int **)(in_ECX + 0xdc), piVar6 != *(int **)(in_ECX + 0xdc))) {
    do {
      piVar1 = piVar6 + 2;
      piVar6 = (int *)*piVar6;
      uVar5 = *(uint *)*piVar1 & 0xffff;
      piVar2 = (int *)(&g_HandleTable)[uVar5 * 2];
      if (((&g_HandleTable_check)[uVar5 * 2] == *(uint *)*piVar1) && (piVar2 != (int *)0x0)) {
        uVar4 = (&g_HandleTable)[(piVar2[7] & 0xffffU) * 2];
        if ((&g_HandleTable_check)[(piVar2[7] & 0xffffU) * 2] != piVar2[7]) {
          uVar4 = 0;
        }
        cVar3 = Class_CheckThresholdActive(uVar4);
        if (((cVar3 != '\0') &&
            (uVar5 = *(uint *)(in_ECX + 0x1c) & 0xffff,
            (&g_HandleTable_check)[uVar5 * 2] == *(int *)(in_ECX + 0x1c))) &&
           ((&g_HandleTable)[uVar5 * 2] != 0)) {
          (**(code **)(*piVar2 + 0x1d4))(0);
        }
        List_RemoveByHandleId(piVar2);
      }
    } while (piVar6 != (int *)*(int *)(in_ECX + 0xdc));
  }
  return;
}



// 0087bf80  sr::Minion::vf33

void __thiscall sr::Minion::vf33(Minion *this)

{
  void *pvVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_EDI;
  int *piVar9;
  int *unaff_retaddr;
  undefined4 uVar10;
  undefined1 auStack_1e [14];
  undefined **local_10 [2];
  undefined4 uStack_8;
  
  uVar3 = (this->base).field_38 & 0xffff;
  piVar9 = (int *)(&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != (this->base).field_38) {
    piVar9 = (int *)0x0;
  }
  uVar3 = (this->base).base.base.base.hRef & 0xffff;
  iVar4 = (&g_HandleTable)[uVar3 * 2];
  local_10[0] = (undefined **)(&g_HandleTable_check)[uVar3 * 2];
  if (local_10[0] != (undefined **)(this->base).base.base.base.hRef) {
    iVar4 = 0;
  }
  iVar4 = (**(code **)(*piVar9 + 0x2d0))
                    (~*(uint *)(iVar4 + 0x10) & *(uint *)(iVar4 + 0x84) |
                     ~*(uint *)(iVar4 + 0x84) & *(uint *)(iVar4 + 0x10));
  piVar5 = (int *)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
  if (piVar5 == (int *)0x0) {
    std::exception::exception((exception *)local_10,&PTR_s_bad_allocation_0110484c,1);
    local_10[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_01050758);
  }
  *piVar5 = 0;
  if (unaff_retaddr == (int *)0x0) {
    *piVar5 = 0;
  }
  else {
    *piVar5 = unaff_retaddr[1];
  }
  piVar5[1] = iVar4;
  (**(code **)(*unaff_retaddr + 0x21c))(piVar9,this);
  pvVar1 = this->list_head_dc;
  iVar4 = std::bad_alloc::ctor_dtor(pvVar1,*(undefined4 *)((int)pvVar1 + 4),auStack_1e + -6);
  std::length_error::ctor_dtor(1);
  *(int *)((int)pvVar1 + 4) = iVar4;
  **(int **)(iVar4 + 4) = iVar4;
  this->field_f0 = false;
  uVar3 = *(uint *)(unaff_EDI + 0xf90) & 0xffff;
  if (((((&g_HandleTable_check)[uVar3 * 2] == *(int *)(unaff_EDI + 0xf90)) &&
       ((&g_HandleTable)[uVar3 * 2] != 0)) &&
      (cVar2 = Tree_IsAncestorOf(DAT_01957a30), cVar2 != '\0')) &&
     (iVar4 = Handle_LookupWithCheck(), iVar4 != 0)) {
    uVar6 = Getter_StaticVecInit();
    uVar10 = 1;
    uVar7 = Singleton_GetList(1,uVar6);
    uVar8 = Obj_GetSubobject0x9A8(uVar7);
    Init_Vec4DefaultValues(uStack_8,uVar8,uVar7,uVar10,uVar6);
  }
  return;
}



// 0087c160  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined **local_c [3];
  
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_011e86d8);
  iVar2 = param_3;
  uVar5 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110484c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  if (param_1 == 0) {
    puVar3[2] = 0;
  }
  else {
    puVar3[2] = *(undefined4 *)(param_1 + 4);
  }
  if (param_2 == (undefined4 *)0x0) {
    *puVar3 = 0;
  }
  else {
    *puVar3 = *(undefined4 *)((int)param_2 + 4);
  }
  if (param_3 != 0) {
    uVar5 = *(undefined4 *)(param_3 + 4);
  }
  puVar3[1] = uVar5;
  iVar1 = *(int *)(in_ECX + 0xe8);
  param_2 = puVar3;
  iVar4 = ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_2);
  length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar4;
  **(int **)(iVar4 + 4) = iVar4;
  if (iVar2 == 0) {
    List_InsertAfterNode(param_1);
  }
  return;
}



// 0087c230  sr::Minion::vf35

int __thiscall sr::Minion::vf35(Minion *this,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int local_10;
  
  iVar3 = param_2;
  piVar6 = *(int **)this->list_head_dc;
  local_10 = 0;
  if (piVar6 == this->list_head_dc) {
    return 0;
  }
  do {
    piVar1 = piVar6 + 2;
    piVar6 = (int *)*piVar6;
    uVar5 = *(uint *)*piVar1 & 0xffff;
    if (((&g_HandleTable_check)[uVar5 * 2] == *(uint *)*piVar1) &&
       ((&g_HandleTable)[uVar5 * 2] != 0)) {
      iVar2 = *(int *)(iVar3 + 4);
      param_2 = *(undefined4 *)((&g_HandleTable)[uVar5 * 2] + 4);
      iVar4 = std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&param_2);
      std::length_error::ctor_dtor(1);
      local_10 = local_10 + 1;
      *(int *)(iVar2 + 4) = iVar4;
      **(int **)(iVar4 + 4) = iVar4;
    }
  } while (piVar6 != this->list_head_dc);
  return local_10;
}



// 0087c2f0  List_ResetThenInsert

/* AI guess (low): List_ResetThenInsert - resets list then inserts value
   AI name (med): clears list then copies range insert */

void List_ResetThenInsert(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  List_ClearAndFreeSentinel();
  List_CopyRangeInsert(**(undefined4 **)(in_ECX + 4),param_1,param_2,param_2);
  return;
}



// 0087c320  sr::Minion::vf19

void __thiscall sr::Minion::vf19(void)

{
  Gust::vf19();
  Obj_ProcessPendingEntries();
  return;
}



// 0087c330  sr::Minion::vf17

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Minion::vf17(Minion *this,float param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  Gust::vf17((Gust *)this,param_2);
  if (*(int *)(DAT_0127905c + 0xa8) == 5) {
    Obj_ProcessPendingEntries();
  }
  if ((this->field_f0 != false) &&
     (param_2 = this->field_f4 - param_2, this->field_f4 = param_2, param_2 <= 0.0)) {
    uVar2 = HandleTable_ResolvePtr();
    uVar3 = Table_GetByHandle();
    pcVar1 = *(code **)((int)(this->base).base.base.base.base.base.vftable + 0x8c);
    this->field_f0 = false;
    (*pcVar1)(1);
    Obj_ApplyXorValueVirt2B8(uVar2,uVar3);
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x74))();
    Ordinal_5021(*(undefined4 *)((this->base).field_2c + 4),
                 *(undefined4 *)((this->base).field_2c + 8),0x3dcccccd);
  }
  return;
}



// 0087c400  List_ResetAndCopyRange

/* AI guess (low): Obj_ForwardToSubsystem - calls helper then forwards to subsystem with arguments
   AI guess (low): List_ResetThenInsertAlt - same body as 0087c2f0 reset-and-insert
   AI name (med): clears list then copies range into it */

void List_ResetAndCopyRange(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  List_ClearAndFreeSentinel();
  List_CopyRangeInsert(**(undefined4 **)(in_ECX + 4),param_1,param_2,param_2);
  return;
}



// 0087c430  Obj_ResetListsFromSubstate

/* AI guess (low): Obj_UpdateFromSubstate - calls helpers and forwards to update function
   AI name (med): clears two lists then copies range from substate */

void Obj_ResetListsFromSubstate(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  List_ClearAndFreeSentinel();
  puVar1 = *(undefined4 **)(in_ECX + 0xe8);
  uVar2 = *puVar1;
  List_ClearAndFreeSentinel();
  List_CopyRangeInsert(**(undefined4 **)(param_1 + 4),uVar2,puVar1,param_1);
  return;
}



// 0087c470  Singleton_Release_I

/* AI name (med): calls virtual delete and nulls global */

void Singleton_Release_I(void)

{
  if (DAT_01959cfc != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cfc)(1);
  }
  DAT_01959cfc = (undefined4 *)0x0;
  return;
}



// 0087c490  Serialize_WriteHeader
// (thunk/external - skipped)

// 0087c4b0  sr::Resurrection::vf1E

/* WARNING: Type propagation algorithm not settling */

undefined4 __thiscall sr::Resurrection::vf1E(Resurrection *this)

{
  int iVar1;
  
  iVar1 = (this->base).field_28;
  if ((iVar1 != 6) && (iVar1 != 5)) {
    if (iVar1 != 4) {
      return 0;
    }
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x74))();
  }
  return 1;
}



// 0087c4d0  sr::Gust::vf19

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Gust::vf19(Gust *this)

{
  (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x98))();
                    /* WARNING: Could not recover jumptable at 0x0087c4e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xa0))();
  return;
}



// 0087c4f0  sr::Resurrection::vf1B

void __thiscall sr::Resurrection::vf1B(void)

{
  return;
}



// 0087c500  sr::Resurrection::vf1A

void __thiscall sr::Resurrection::vf1A(void)

{
  return;
}



// 0087c510  sr::Resurrection::vf2F

void __thiscall sr::Resurrection::vf2F(void)

{
  return;
}



// 0087c520  sr::Resurrection::vf26

void __thiscall sr::Resurrection::vf26(void)

{
  Class_ResetStateFlags(1);
  return;
}



// 0087c530  sr::Resurrection::vf28

void __thiscall sr::Resurrection::vf28(void)

{
  Class_ResetStateFlags(1);
  return;
}



// 0087c540  sr::Gust::vf2B

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Gust::vf2B(Gust *this)

{
  (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xb4))();
  return;
}



// 0087c550  sr::Gust::vf2C

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Gust::vf2C(Gust *this)

{
  (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xb4))();
  return;
}



// 0087c5d0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60fc9;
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



// 0087c780  Adept::Component::vf02
// (thunk/external - skipped)

// 0087c790  sr::Resurrection::vf32

void __thiscall sr::Resurrection::vf32(Resurrection *this,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  OrderFormProjectile *pOVar2;
  int *piVar3;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60ffb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -10);
  ExceptionList = &local_c;
  pOVar2 = (OrderFormProjectile *)Mem_AllocWithTlsHeap(0xc0,DAT_011e86d8);
  if (pOVar2 == (OrderFormProjectile *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104868,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  piVar3 = (int *)OrderFormProjectile::ctor_dtor
                            (pOVar2,param_2,3,(this->base).field_68,param_3,0,0,0,
                             Snapshot_CopyObjectState);
  local_4 = 0xffffffff;
  Class_SetFromRecord(this,1,0);
  (**(code **)(*piVar3 + 8))(uVar1);
  ExceptionList = local_c;
  return;
}



// 0087c860  Physics_RaycastClosestHit

/* AI name (high): Havok closest-hit raycast collector and caster */

bool Physics_RaycastClosestHit
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined1 *param_7)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_11a [10];
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  BaseRayCaster local_f0 [2];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6102b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  Struct_CopyWithZeroTail(local_110,param_1,DAT_01106d90 ^ (uint)(auStack_11a + -6));
  Struct_CopyWithZeroTail(local_100,param_2);
  Havok::ClosestHitCollector::ctor_dtor(param_3,param_4,local_110,local_100);
  local_14 = 0;
  cVar1 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
  if (cVar1 == '\0') {
    *param_7 = 0;
  }
  else {
    Havok::RayCaster::vf03(param_5);
    Vec3_TransformAndNormalize(param_6);
    iVar2 = Wrap_ReleaseMember0xB0();
    *param_7 = iVar2 != 0;
  }
  local_14 = 0xffffffff;
  Havok::BaseRayCaster::ctor_dtor(local_f0);
  ExceptionList = local_1c;
  return cVar1 != '\0';
}



// 0087ca70  CopyDwordRange

/* AI name (high): copies dword range to destination */

void CopyDwordRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 0087caa0  sr::Magic::vf01

void __thiscall sr::Magic::vf01(Magic *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959cfc);
  Equipment::vf01(&this->base,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    iVar2 = Table_LookupValueById_007d1880();
    this->field_bb = false;
    if ((*(int *)(iVar2 + 0xe0) != DAT_01277b08) || (*(int *)(iVar2 + 0xe4) != DAT_01277b0c)) {
      this->field_bb = true;
      piVar3 = (int *)Resource_LoadAndPublish((int *)(iVar2 + 0xe0),param_4);
      (**(code **)(*piVar3 + 0x40))(this->field_68);
    }
  }
  return;
}



// 0087cb20  Obj_ChangeLinkedTarget

/* AI guess (low): Obj_ChangeLinkedTarget_0087cb20 - releases old linked handle and binds new target
   AI name (med): releases old linked handle, binds new target pointers */

void Obj_ChangeLinkedTarget(int param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int local_10;
  
  uVar2 = *(uint *)(in_ECX + 0xb0) & 0xffff;
  local_10 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0xb0)) {
    local_10 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x38) & 0xffff;
  if (((((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0x38)) &&
       ((&g_HandleTable)[uVar2 * 2] != 0)) && (local_10 != 0)) &&
     ((piVar3 = (int *)Table_GetEntryIfValidB(), piVar3 != (int *)0x0 &&
      (cVar1 = (**(code **)(*piVar3 + 0x80))(), cVar1 != '\0')))) {
    Wrap_PoolReleaseNodeByKey(local_10);
  }
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x38) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 4);
  }
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar4 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar4 = 0;
  }
  uVar2 = *(uint *)(param_1 + 0xf90) & 0xffff;
  piVar3 = (int *)(&g_HandleTable)[uVar2 * 2];
  if (((((&g_HandleTable_check)[uVar2 * 2] == *(int *)(param_1 + 0xf90)) && (piVar3 != (int *)0x0))
      && ((cVar1 = (**(code **)(*piVar3 + 0x80))(), cVar1 != '\0' &&
          (cVar1 = (**(code **)(*piVar3 + 0x4c))(), cVar1 != '\0')))) &&
     ((*(int *)(iVar4 + 0xf0) != DAT_01277b08 || (*(int *)(iVar4 + 0xf4) != DAT_01277b0c)))) {
    if (local_10 == 0) {
      local_10 = Connect::ParamErrorBase::ctor_dtor(DAT_01942c18,iVar4 + 0xf0,piVar3);
      Node_CopyValueOrNull(local_10);
      if (local_10 == 0) {
        return;
      }
    }
    piVar3 = (int *)Table_GetEntryIfValidB();
    if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x80))(), cVar1 != '\0')) {
      Vec_ReserveWithLengthCheck(local_10);
    }
  }
  return;
}



// 0087cd20  FUN_0087cd20

/* AI guess (low): Wrap_CallAfterLookup - calls FUN_004ea990 in both branches of lookup
   AI guess (low): Wrap_DecodeFieldAfterLookup - both lookup branches call the same decode helper
   AI guess (low): Wrap_DecodeFieldByHandleA - both lookup branches call same decode helper */

void FUN_0087cd20(void)

{
  int in_ECX;
  
  if ((&g_HandleTable_check)[(*(uint *)(in_ECX + 0x1c) & 0xffff) * 2] == *(int *)(in_ECX + 0x1c)) {
    Obf_DecodeFieldValue();
    return;
  }
  Obf_DecodeFieldValue();
  return;
}



// 0087cd80  Timer_GetProgressFraction

/* AI guess (low): Timer_GetProgressFraction - Progress from state and elapsed ticks, states 0 and 5
   AI name (med): progress from state and elapsed ticks, states 0 and 5 */

float10 Timer_GetProgressFraction(void)

{
  int iVar1;
  int in_ECX;
  undefined1 local_4 [4];
  
  if (*(int *)(in_ECX + 0x28) == 0) {
    iVar1 = Table_LookupValueById_007d1880();
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x34));
    return (float10)(1.0 - (float)local_4 / *(float *)(iVar1 + 0x88));
  }
  if (*(int *)(in_ECX + 0x28) == 5) {
    return (float10)0;
  }
  return (float10)1;
}



// 0087cdd0  Prop_GetProgressFraction

/* AI guess (low): Prop_GetProgressFraction - switch on state, returns fraction or constant
   AI name (med): switch on state returns fraction or constant */

float10 Prop_GetProgressFraction(void)

{
  int iVar1;
  int in_ECX;
  undefined1 local_4 [4];
  
  switch(*(undefined4 *)(in_ECX + 0x28)) {
  case 0:
  case 1:
  case 2:
  case 4:
    return (float10)0;
  default:
    return (float10)1;
  case 5:
    iVar1 = Table_LookupValueById_007d1880();
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x34));
    return (float10)(1.0 - (float)local_4 / *(float *)(iVar1 + 0x8c));
  }
}



// 0087ce40  Audio_SetFadeByTime

/* AI guess (low): Audio_SetFadeByTime - computes fade value from time factor and sets it
   AI name (med): computes fade from time factor, sets via ordinal call */

void Audio_SetFadeByTime(float param_1)

{
  int iVar1;
  int in_ECX;
  float fVar2;
  
  if (*(int *)(in_ECX + 0x28) == 5) {
    if (param_1 < 1.0) {
      iVar1 = Table_LookupValueById_007d1880();
      fVar2 = (param_1 - 1.0) * *(float *)(iVar1 + 0x8c);
    }
    else {
      fVar2 = 0.0;
    }
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x34),fVar2);
  }
  return;
}



// 0087ceb0  sr::Gust::vf18

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Gust::vf18(Gust *this)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61058;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((this->base).field_bc != false) {
    iVar2 = HandleTable_ResolvePtr(DAT_01106d90 ^ (uint)(auStack_e + -10));
    (this->base).field_bc = false;
    if (iVar2 != 0) {
      uVar3 = HandleTable_ResolveE();
      cVar1 = Class_CheckThresholdActive(uVar3);
      if (cVar1 != '\0') {
        Sync_WaitCountZero();
        local_4 = 0;
        (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xbc))
                  ((this->base).vec_98,(this->base).vec_a4);
        local_4 = 0xffffffff;
        w_InterlockedExchangeAdd();
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 0087cf70  sr::Ghost::vf1F

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Ghost::vf1F(Ghost *this)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = (this->base).base.base.base.hRef & 0xffff;
  iVar1 = (&g_HandleTable)[uVar4 * 2];
  if ((&g_HandleTable_check)[uVar4 * 2] == (this->base).base.base.base.hRef) {
    iVar5 = iVar1;
  }
  else {
    iVar5 = 0;
  }
  Ordinal_5021(*(undefined4 *)((this->base).field_2c + 4),*(undefined4 *)((this->base).field_2c + 8)
               ,~*(uint *)(iVar5 + 0x10) & *(uint *)(iVar5 + 0x90) |
                ~*(uint *)(iVar5 + 0x90) & *(uint *)(iVar5 + 0x10));
  pcVar2 = *(code **)((int)(this->base).base.base.base.base.base.vftable + 0x88);
  (this->base).field_b9 = true;
  (this->base).field_b8 = false;
  (*pcVar2)(iVar1);
  cVar3 = (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x58))();
  if (cVar3 != '\0') {
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xa4))();
  }
  return;
}



// 0087d020  Entry_GetXorFieldValue

/* AI guess (low): Unk_BitCount_0087d020 - Counts bits from masked fields
   AI guess (low): Entry_GetXorFieldValue - XOR of two masked entry fields, no strings
   AI name (med): XOR-select of two masked entry fields via handle */

float10 Entry_GetXorFieldValue(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  return (float10)(int)(~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 0x78) |
                       ~*(uint *)(iVar2 + 0x78) & *(uint *)(iVar2 + 0x10));
}



// 0087d080  sr::Resurrection::vf30

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Resurrection::vf30(Resurrection *this,float *param_2,float *param_3)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  float unaff_ESI;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fStack_68;
  float fStack_64;
  float local_60;
  float local_5c;
  float fStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  uVar3 = (this->base).base.base.base.hRef & 0xffff;
  local_60 = (float)(&g_HandleTable)[uVar3 * 2];
  local_5c = (float)(&g_HandleTable_check)[uVar3 * 2];
  if (local_5c == (float)(this->base).base.base.base.hRef) {
    fVar5 = local_60;
  }
  else {
    fVar5 = 0.0;
  }
  Ordinal_5021(*(undefined4 *)((this->base).field_2c + 4),*(undefined4 *)((this->base).field_2c + 8)
               ,~*(uint *)((int)fVar5 + 0x10) & *(uint *)((int)fVar5 + 0x90) |
                ~*(uint *)((int)fVar5 + 0x90) & *(uint *)((int)fVar5 + 0x10));
  (this->base).field_b9 = true;
  uStack_4c = 0x3f800000;
  uStack_3c = 0x3f800000;
  uStack_2c = 0x3f800000;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  fStack_28 = *param_2;
  fStack_64 = *param_3 - fStack_28;
  fStack_24 = param_2[1];
  local_60 = param_3[1] - fStack_24;
  fStack_20 = param_2[2];
  local_5c = param_3[2] - fStack_20;
  Matrix_BuildOrthonormalFrame(&fStack_64,2,1,0);
  (**(code **)((int)(this->base).base.base.base.base.base.vftable + 200))
            ((int)fVar5 + 0xe0,&uStack_4c);
  uVar3 = (this->base).field_38 & 0xffff;
  piVar4 = (int *)(&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != (this->base).field_38) {
    piVar4 = (int *)0x0;
  }
  cVar2 = Obj_IsActiveOrGlobalFlag();
  if (cVar2 != '\0') {
    cVar2 = Obj_IsIdleFlag();
    if (cVar2 == '\0') {
      fVar5 = *(float *)((int)fVar5 + 0x98);
    }
    else {
      fVar5 = *(float *)((int)fVar5 + 0x9c);
    }
    if (fVar5 != 0.0) {
      fVar7 = -0.0 - unaff_ESI;
      fVar8 = -0.0 - fStack_68;
      fVar6 = -0.0 - fStack_64;
      fVar1 = 1.0 / SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6);
      local_60 = fVar1 * fVar7 * fVar5;
      local_5c = fVar8 * fVar1 * fVar5;
      fStack_58 = fVar6 * fVar1 * fVar5;
      (**(code **)(*piVar4 + 0x148))(&local_60,fVar5);
    }
  }
  return;
}



// 0087d360  Actor_GetInteractionState

/* AI name (med): returns state code 0 to 4 */

undefined4 Actor_GetInteractionState(void)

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
  iVar5 = (&g_HandleTable)[uVar4 * 2];
  if ((&g_HandleTable_check)[uVar4 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar5 = 0;
  }
  uVar4 = *(uint *)(in_ECX + 0x38) & 0xffff;
  piVar6 = (int *)(&g_HandleTable)[uVar4 * 2];
  if ((&g_HandleTable_check)[uVar4 * 2] != *(int *)(in_ECX + 0x38)) {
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



// 0087d490  sr::Resurrection::vf20

void __thiscall
sr::Resurrection::vf20(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  
  puVar1 = (uint *)(*(int *)(param_2 + 0x35c) + *(int *)(param_2 + 0x364) * 4);
  uVar2 = *puVar1 & 0xffff;
  piVar3 = (int *)(&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *puVar1) {
    piVar3 = (int *)0x0;
  }
  puVar1 = (uint *)(*(int *)(param_2 + 0x7fc) + *(int *)(param_2 + 0x364) * 4);
  uVar2 = *puVar1 & 0xffff;
  piVar5 = (int *)(&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *puVar1) {
    piVar5 = (int *)0x0;
  }
  uVar4 = 0x4c;
  if (param_3 != 0) {
    if (param_3 == 1) {
      uVar4 = 0x18;
    }
    else if (param_3 == 4) {
      uVar4 = 0x19;
    }
    *(undefined4 *)(param_2 + 0x478) = param_5;
    Order_DispatchFormEvent(uVar4);
    if (piVar5 != (int *)0x0) {
      Order_DispatchFormEvent(uVar4);
    }
  }
  if (param_4 == 0) {
    if (param_3 != 0) {
      uVar4 = 0xffffffff;
    }
  }
  else if (param_4 == 2) {
    uVar4 = 10;
  }
  else if (param_4 == 3) {
    uVar4 = 0xb;
  }
  (**(code **)(*piVar3 + 0x6c))(uVar4);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x6c))(uVar4);
  }
  return;
}



// 0087d5c0  sr::Resurrection::vf25

void __thiscall sr::Resurrection::vf25(Resurrection *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  OrderFormsrEvent *pOVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  bool *pbVar11;
  undefined4 uVar12;
  code *pcVar13;
  undefined1 auStack_16 [6];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6108b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = (this->base).base.base.base.hRef & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).base.base.base.hRef) {
    iVar2 = 0;
  }
  if (((*(int *)(iVar2 + 200) != DAT_01277b08) || (*(int *)(iVar2 + 0xcc) != DAT_01277b0c)) &&
     ((float)(this->base).field_60 <= 0.0)) {
    pbVar11 = &(this->base).flag_48;
    iVar3 = HandleTable_Lookup2(DAT_01106d90 ^ (uint)(auStack_16 + -0x12));
    if ((iVar3 == 0) && (*pbVar11 == false)) {
      (this->base).field_60 = 0x3f800000;
      piVar4 = (int *)HandleTable_ResolvePtr();
      pOVar5 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
      local_4 = 0;
      if (pOVar5 == (OrderFormsrEvent *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        pcVar13 = Entity_CloneFromTemplate;
        uVar12 = 0;
        uVar10 = 0;
        uVar9 = 0;
        uVar8 = 3;
        uVar6 = Handle_ResolveAndQuery(local_10);
        piVar7 = (int *)OrderFormsrEvent::ctor_dtor
                                  (pOVar5,(int *)(iVar2 + 200),uVar6,uVar8,uVar9,uVar10,pbVar11,
                                   uVar12,pcVar13);
      }
      iVar2 = *piVar7;
      local_4 = 0xffffffff;
      uVar6 = (**(code **)(*piVar4 + 0x98))(piVar4,piVar4,0,0,0,0,1,0);
      (**(code **)(iVar2 + 0x18))(uVar6);
      pcVar13 = *(code **)(*piVar7 + 8);
      piVar7[0x21] = piVar4[0x20];
      (*pcVar13)();
    }
  }
  ExceptionList = local_c;
  return;
}



// 0087d730  sr::Resurrection::vf27

void __thiscall sr::Resurrection::vf27(Resurrection *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  OrderFormsrEvent *pOVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  bool *pbVar11;
  undefined4 uVar12;
  code *pcVar13;
  undefined1 auStack_16 [6];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e610bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = (this->base).base.base.base.hRef & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).base.base.base.hRef) {
    iVar2 = 0;
  }
  if (((*(int *)(iVar2 + 0xd0) != DAT_01277b08) || (*(int *)(iVar2 + 0xd4) != DAT_01277b0c)) &&
     ((float)(this->base).field_64 <= 0.0)) {
    pbVar11 = &(this->base).flag_54;
    iVar3 = HandleTable_Lookup2(DAT_01106d90 ^ (uint)(auStack_16 + -0x12));
    if ((iVar3 == 0) && ((this->base).flag_48 == false)) {
      (this->base).field_64 = 0x3f800000;
      piVar4 = (int *)HandleTable_ResolvePtr();
      pOVar5 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
      local_4 = 0;
      if (pOVar5 == (OrderFormsrEvent *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        pcVar13 = Entity_CloneFromTemplate;
        uVar12 = 0;
        uVar10 = 0;
        uVar9 = 0;
        uVar8 = 3;
        uVar6 = Handle_ResolveAndQuery(local_10);
        piVar7 = (int *)OrderFormsrEvent::ctor_dtor
                                  (pOVar5,(int *)(iVar2 + 0xd0),uVar6,uVar8,uVar9,uVar10,pbVar11,
                                   uVar12,pcVar13);
      }
      iVar2 = *piVar7;
      local_4 = 0xffffffff;
      uVar6 = (**(code **)(*piVar4 + 0x98))(piVar4,piVar4,0,0,0,0,1,0);
      (**(code **)(iVar2 + 0x18))(uVar6);
      pcVar13 = *(code **)(*piVar7 + 8);
      piVar7[0x21] = piVar4[0x20];
      (*pcVar13)();
    }
  }
  ExceptionList = local_c;
  return;
}



// 0087d8a0  Obj_ApplyXorFlagsVirt2C0

/* AI guess (low): Obj_ApplyFlagsToHandler - Calls handler virtual with computed flag value
   AI name (med): XOR-merged field value passed to vtable slot 0x2c0 */

void Obj_ApplyXorFlagsVirt2C0(int *param_1,int param_2)

{
  if (param_1 == (int *)0x0) {
    param_1 = (int *)HandleTable_ResolvePtr();
  }
  if (param_2 == 0) {
    param_2 = Table_LookupValueById_007d1880();
  }
  (**(code **)(*param_1 + 0x2c0))
            ((float)(int)(~*(uint *)(param_2 + 0x10) & *(uint *)(param_2 + 0x78) |
                         ~*(uint *)(param_2 + 0x78) & *(uint *)(param_2 + 0x10)),0,1);
  return;
}



// 0087d900  Obj_ApplyXorValueVirt2B8

/* AI guess (low): Obj_ApplyXorValueToTarget - forwards xor-merged value via vtable 0x2b8
   AI name (med): XOR-merged field value passed to vtable slot 0x2b8 */

void Obj_ApplyXorValueVirt2B8(int *param_1,int param_2)

{
  if (param_1 == (int *)0x0) {
    param_1 = (int *)HandleTable_ResolvePtr();
  }
  if (param_2 == 0) {
    param_2 = Table_LookupValueById_007d1880();
  }
  (**(code **)(*param_1 + 0x2b8))
            ((float)(int)(~*(uint *)(param_2 + 0x10) & *(uint *)(param_2 + 0x78) |
                         ~*(uint *)(param_2 + 0x78) & *(uint *)(param_2 + 0x10)),1);
  return;
}



// 0087d960  Obj_ApplyScaleToTransform

/* AI guess (low): Obj_ApplyScaleToTransform - scales transform with float and flag bits
   AI name (med): scales XOR field by float, calls vtable slot 0x2c0 */

void Obj_ApplyScaleToTransform(int *param_1,int param_2,float param_3)

{
  if (param_1 == (int *)0x0) {
    param_1 = (int *)HandleTable_ResolvePtr();
  }
  if (param_2 == 0) {
    param_2 = Table_LookupValueById_007d1880();
  }
  if (ABS(param_3) <= 0.0001) {
    param_3 = (float)*(double *)(DAT_0126deec + 0x40);
  }
  (**(code **)(*param_1 + 0x2c0))
            ((float)(~*(uint *)(param_2 + 0x10) & *(uint *)(param_2 + 0x7c) |
                    ~*(uint *)(param_2 + 0x7c) & *(uint *)(param_2 + 0x10)) * param_3,1,1);
  return;
}



// 0087da10  Unit_ApplySpeedIfClear

/* AI guess (low): Unit_ApplySpeedIfClear - calls virtuals, applies scaled move when thresholds pass
   AI name (med): calls getters, applies scaled move when thresholds pass */

void Unit_ApplySpeedIfClear(int *param_1,int param_2,float param_3)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  if (param_1 == (int *)0x0) {
    param_1 = (int *)HandleTable_ResolvePtr();
  }
  if (param_2 == 0) {
    param_2 = Table_LookupValueById_007d1880();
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



// 0087db50  sr::Gust::vf39

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Gust::vf39(Gust *this)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if ((this->base).field_bb == false) {
    (this->base).field_b9 = true;
    piVar1 = (int *)HandleTable_ResolvePtr();
    iVar2 = Table_LookupValueById_007d1880();
    (**(code **)(*piVar1 + 0x2c0))
              ((float)(int)(~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 0x78) |
                           ~*(uint *)(iVar2 + 0x78) & *(uint *)(iVar2 + 0x10)),0,1);
  }
  uVar3 = (this->base).field_38 & 0xffff;
  uVar4 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != (this->base).field_38) {
    uVar4 = 0;
  }
  uVar3 = (this->base).base.base.base.hRef & 0xffff;
  iVar2 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != (this->base).base.base.base.hRef) {
    iVar2 = 0;
  }
  (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x80))
            (uVar4,*(undefined4 *)(iVar2 + 0xa0),*(undefined4 *)(iVar2 + 0xa4),
             *(undefined4 *)(iVar2 + 0x88));
  return;
}



// 0087dc50  sr::Resurrection::vf3A

/* WARNING: Removing unreachable block (ram,0x0087dcb0) */

void __thiscall sr::Resurrection::vf3A(Resurrection *this)

{
  int *piVar1;
  int iVar2;
  
  (this->base).field_b9 = true;
  piVar1 = (int *)HandleTable_ResolvePtr();
  iVar2 = Table_LookupValueById_007d1880();
  (**(code **)(*piVar1 + 0x2c0))
            ((float)(~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 0x7c) |
                    ~*(uint *)(iVar2 + 0x7c) & *(uint *)(iVar2 + 0x10)) *
             (float)*(double *)(DAT_0126deec + 0x40),1,1);
  return;
}



// 0087dd00  sr::Resurrection::vf3B

void __thiscall sr::Resurrection::vf3B(Resurrection *this,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  (this->base).field_b9 = false;
  if (param_2 != '\0') {
    uVar1 = Table_LookupValueById_007d1880();
    iVar2 = HandleTable_ResolvePtr();
    if (*(float *)(iVar2 + 0x984) <= 0.05) {
      Handle_LookupEntry();
      Anim_StateTransition(0);
      iVar3 = Handle_LookupEntry();
      if (iVar3 != 0) {
        Anim_StateTransition(0);
      }
    }
    Obj_ApplyXorValueVirt2B8(iVar2,uVar1);
    (this->base).field_b8 = false;
  }
  return;
}



// 0087dde0  Vec_ClearAndFreeC

/* AI name (med): Frees array buffer and zeroes pointers */

void Vec_ClearAndFreeC(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 0087de10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104868,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0087de90  sr::Resurrection::vf2E

/* WARNING: Type propagation algorithm not settling */

void __thiscall
sr::Resurrection::vf2E(Resurrection *this,float *param_2,float *param_3,char param_4,float param_5)

{
  float fVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  float fVar9;
  char cStack_5d;
  int local_5c;
  uint local_58;
  float local_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar6 = (this->base).base.base.base.hRef & 0xffff;
  local_5c = (&g_HandleTable)[uVar6 * 2];
  local_58 = (&g_HandleTable_check)[uVar6 * 2];
  if (local_58 != (this->base).base.base.base.hRef) {
    local_5c = 0;
  }
  iVar4 = local_5c;
  uVar6 = (this->base).field_38 & 0xffff;
  iVar8 = (&g_HandleTable)[uVar6 * 2];
  if ((&g_HandleTable_check)[uVar6 * 2] != (this->base).field_38) {
    iVar8 = 0;
  }
  uVar6 = *(uint *)(iVar8 + 0x1c) & 0xffff;
  local_54 = (float)(&g_HandleTable)[uVar6 * 2];
  local_50 = (float)(&g_HandleTable_check)[uVar6 * 2];
  if (local_50 == (float)*(int *)(iVar8 + 0x1c)) {
    uVar7 = local_54;
  }
  else {
    uVar7 = 0;
  }
  cVar5 = Class_CheckThresholdActive(uVar7);
  piVar3 = DAT_0127905c;
  if (cVar5 == '\0') {
    return;
  }
  if ((DAT_0127905c == (int *)0x0) ||
     ((cVar5 = (**(code **)(*DAT_0127905c + 0x90))(), cVar5 == '\0' &&
      (cVar5 = (**(code **)(*piVar3 + 0x1a8))(), cVar5 != '\0')))) {
    if ((param_4 != '\0') || (*(char *)(iVar4 + 0x94) != '\0')) {
      if ((param_5 == 0.0) || (param_5 == (float)DAT_012790c4)) {
        (this->base).field_bc = true;
        (this->base).vec_98[0] = *param_2;
        (this->base).vec_98[1] = param_2[1];
        (this->base).vec_98[2] = param_2[2];
        (this->base).vec_a4[0] = *param_3;
        (this->base).vec_a4[1] = param_3[1];
        (this->base).vec_a4[2] = param_3[2];
        return;
      }
      Entity_GetPositionWithOffset(&fStack_24);
      fStack_4c = fStack_1c;
      fStack_30 = *param_2 - fStack_24;
      fStack_2c = param_2[1] - fStack_20;
      fStack_28 = param_2[2] - fStack_1c;
      fVar1 = SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c + fStack_28 * fStack_28);
      local_54 = fStack_24;
      local_50 = fStack_20;
      param_5 = 1.0;
      bVar2 = false;
      do {
        if (param_5 <= fVar1) {
          fVar9 = (fVar1 - param_5) / fVar1;
        }
        else {
          fVar9 = 0.5 / fVar1;
        }
        fStack_48 = fStack_30 * fVar9 + local_54;
        fStack_40 = fStack_28 * fVar9 + fStack_4c;
        fStack_44 = fStack_2c * fVar9 + local_50;
        fStack_3c = 0.0;
        fStack_34 = 0.0;
        fStack_14 = fStack_44 - 5.0;
        fStack_18 = fStack_48 + 0.0;
        fStack_10 = fStack_40 + 0.0;
        fStack_38 = 1.0;
        cVar5 = Physics_RaycastClosestHit(&fStack_48,&fStack_18,2,0,&fStack_c,&fStack_3c,&cStack_5d)
        ;
        iVar4 = local_5c;
        if ((cVar5 == '\0') || (cStack_5d != '\0')) {
          if (fVar1 < param_5) {
            if (*(char *)(local_5c + 0x94) == '\0') {
              (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x8c))(1);
              Obj_ApplyXorValueVirt2B8(iVar8,iVar4);
              Ordinal_5021(*(undefined4 *)((this->base).field_2c + 4),
                           *(undefined4 *)((this->base).field_2c + 8),0x3dcccccd);
            }
            else {
              (this->base).field_bc = true;
              (this->base).vec_98[0] = fStack_48;
              (this->base).vec_98[1] = fStack_44;
              (this->base).vec_98[2] = fStack_40;
              (this->base).vec_a4[0] = *param_3;
              (this->base).vec_a4[1] = param_3[1];
              (this->base).vec_a4[2] = param_3[2];
            }
            goto LAB_0087e356;
          }
        }
        else {
          (this->base).field_bc = true;
          (this->base).vec_98[0] = fStack_c;
          (this->base).vec_98[1] = fStack_8;
          (this->base).vec_98[2] = fStack_4;
          (this->base).vec_a4[0] = fStack_3c;
          (this->base).vec_a4[1] = fStack_38;
          (this->base).vec_a4[2] = fStack_34;
LAB_0087e356:
          bVar2 = true;
        }
        param_5 = param_5 + 1.0;
        if (3.0 < param_5) {
          return;
        }
        if (bVar2) {
          return;
        }
      } while( true );
    }
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x8c))(1);
    Obj_ApplyXorValueVirt2B8(iVar8,iVar4);
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x74))();
    uVar7 = 0x3dcccccd;
  }
  else {
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x8c))(1);
    Obj_ApplyXorValueVirt2B8(iVar8,iVar4);
    uVar7 = 0x3f800000;
  }
  Ordinal_5021(*(undefined4 *)((this->base).field_2c + 4),*(undefined4 *)((this->base).field_2c + 8)
               ,uVar7);
  return;
}



// 0087e3e0  Vec_ClearAndFree4

/* AI name (med): frees buffer and zeroes begin end capacity */

void Vec_ClearAndFree4(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 0087e4a0  Vec_FreeAndResetE

/* AI name (med): frees buffer, zeroes fields */

void Vec_FreeAndResetE(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 0087e4d0  Iter_InitRange

/* AI name (med): stores container range iterators */

void Iter_InitRange(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// 0087e530  sr::Magic::ctor_dtor

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Magic::ctor_dtor(Magic *this)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auStackY_b4 [128];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e6112d;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  (this->base).base.base.base.base.vftable = vftable;
  local_4 = 6;
  Class_ResetStateFlags(1);
  Class_ResetStateFlags(1);
  uVar3 = this->hdl_b0 & 0xffff;
  piVar6 = (int *)(&g_HandleTable)[uVar3 * 2];
  if (((&g_HandleTable_check)[uVar3 * 2] == this->hdl_b0) && (piVar6 != (int *)0x0)) {
    iVar4 = HandleTable_ResolvePtr(uVar2);
    if ((iVar4 != 0) &&
       ((piVar5 = (int *)Table_GetEntryIfValidB(), piVar5 != (int *)0x0 &&
        (cVar1 = (**(code **)(*piVar5 + 0x80))(), cVar1 != '\0')))) {
      Wrap_PoolReleaseNodeByKey(piVar6);
    }
    (**(code **)(*piVar6 + 0x1c))();
  }
  if (this->field_c4 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_c4,DAT_011e86d8);
  }
  this->field_c4 = (void *)0x0;
  this->field_c8 = 0;
  this->field_cc = 0;
  local_4._0_1_ = 4;
  IO::DynamicStream::ctor_dtor((DynamicStream *)this->field_68);
  local_4._0_1_ = 3;
  if (this->flag_54 == false) {
    piVar6 = (int *)Handle_GetValueIfValid();
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x1c))();
      this->hdl_5c = 0;
    }
  }
  else {
    this->flag_54 = false;
    if (this->ptr_58 != (int *)0x0) {
      (**(code **)(*(int *)this->ptr_58 + 4))();
      this->ptr_58 = (void *)0x0;
    }
  }
  local_4._0_1_ = 2;
  if (this->flag_48 == false) {
    piVar6 = (int *)Handle_GetValueIfValid();
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x1c))();
      this->hdl_50 = 0;
    }
  }
  else {
    this->flag_48 = false;
    if (this->ptr_4c != (int *)0x0) {
      (**(code **)(*(int *)this->ptr_4c + 4))();
      this->ptr_4c = (void *)0x0;
    }
  }
  local_4._0_1_ = 1;
  if (this->flag_3c == false) {
    piVar6 = (int *)Handle_GetValueIfValid();
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x1c))();
      this->hdl_44 = 0;
    }
  }
  else {
    this->flag_3c = false;
    if (this->ptr_40 != (int *)0x0) {
      (**(code **)(*(int *)this->ptr_40 + 4))();
      this->ptr_40 = (void *)0x0;
    }
  }
  local_4 = (uint)local_4._1_3_ << 8;
  Generic::Obfuscated::ctor_dtor((Obfuscated *)this->field_2c);
  local_4 = 0xffffffff;
  Equipment::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 0087e730  Wrap_0087e4d0

/* AI name (med): Calls helpers 0087e4d0 and 00982430 */

void Wrap_0087e4d0(undefined4 param_1)

{
  undefined4 in_ECX;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Iter_InitRange(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 4) {
    Wrap_Forward00982340(in_ECX,param_1);
  }
  return;
}



// 0087e780  Vec_ForEachCallback

/* AI name (med): Iterates array invoking callback per element */

void Vec_ForEachCallback(undefined4 param_1)

{
  undefined4 in_ECX;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Iter_InitRange(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 4) {
    Obj_SetDirtyFlagsForSlots(in_ECX,param_1);
  }
  return;
}



// 0087e7d0  List_ForEachCallback

/* AI guess (low): List_ForEachCallback - Loops list invoking callback per entry
   AI name (med): loops list invoking callback per entry */

void List_ForEachCallback(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_ECX;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Iter_InitRange(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 4) {
    Obj_SetSlotRangeAndFlags(in_ECX,param_1,param_2);
  }
  return;
}



// 0087e830  List_ForEachCallItems

/* AI guess (low): ForEach_CallOnItems - loops items calling helper with context
   AI name (med): loops items calling helper with context */

void List_ForEachCallItems(void)

{
  undefined4 in_ECX;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Iter_InitRange(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 4) {
    Wrap_SetBitForObjectA(in_ECX);
  }
  return;
}



// 0087e870  Vec_ForEachCallback

/* AI name (med): calls callback per element */

void Vec_ForEachCallback(void)

{
  undefined4 in_ECX;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Iter_InitRange(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 4) {
    Wrap_CallWithMode2(in_ECX);
  }
  return;
}



// 0087e8b0  Iter_ForEachCall

/* AI name (med): iterates range calling helper per element */

void Iter_ForEachCall(void)

{
  int in_ECX;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Iter_InitRange(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 4) {
    Obj_InitAndSetupSlots(in_ECX,*(undefined1 *)(in_ECX + 0xb8));
  }
  return;
}



// 0087e950  sr::Magic::vf00

Magic * __thiscall sr::Magic::vf00(Magic *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0087e980  sr::Gust::vf17

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Gust::vf17(Gust *this,float param_2)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  float fVar8;
  float fVar9;
  undefined4 uStack_24;
  int *local_20;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [4];
  float local_8;
  uint local_4;
  
  uVar4 = (this->base).field_38 & 0xffff;
  local_20 = (int *)(&g_HandleTable)[uVar4 * 2];
  fVar9 = (float)(&g_HandleTable_check)[uVar4 * 2];
  if (fVar9 != (float)(this->base).field_38) {
    local_20 = (int *)0x0;
  }
  uVar4 = (this->base).base.base.base.hRef & 0xffff;
  local_8 = (float)(&g_HandleTable)[uVar4 * 2];
  local_4 = (&g_HandleTable_check)[uVar4 * 2];
  if (local_4 == (this->base).base.base.base.hRef) {
    fVar8 = local_8;
  }
  else {
    fVar8 = 0.0;
  }
  uVar5 = (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x50))();
  uVar2 = Check_EntryReadyForState(uVar5);
  uStack_24 = (int *)CONCAT13(uVar2,(undefined3)uStack_24);
  bVar1 = false;
  switch((this->base).field_28) {
  case 0:
    bVar1 = true;
    Ordinal_5020(*(undefined4 *)((this->base).field_2c + 4),
                 *(undefined4 *)((this->base).field_2c + 8),&fStack_18);
    uStack_24 = (int *)((float)uStack_24 - local_8);
    Ordinal_5021(*(undefined4 *)((this->base).field_2c + 4),
                 *(undefined4 *)((this->base).field_2c + 8),uStack_24);
    local_20 = uStack_24;
    if (fStack_14 <= 0.0) {
      Ordinal_5021(*(undefined4 *)((this->base).field_2c + 4),
                   *(undefined4 *)((this->base).field_2c + 8),
                   ~*(uint *)((int)fVar8 + 0x90) & *(uint *)((int)fVar8 + 0x10) |
                   ~*(uint *)((int)fVar8 + 0x10) & *(uint *)((int)fVar8 + 0x90));
      if ((this->base).field_bb == false) {
        cVar3 = (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x58))();
        if (cVar3 == '\0') {
          pcVar7 = *(code **)((int)(this->base).base.base.base.base.base.vftable + 0x7c);
          (this->base).field_28 = 1;
          (*pcVar7)(1);
        }
        else {
          fVar9 = 0.0;
          (this->base).field_28 = 4;
          uVar4 = *(uint *)((int)fVar8 + 0x10);
          local_20 = (int *)(~uVar4 & *(uint *)((int)fVar8 + 0x7c) |
                            ~*(uint *)((int)fVar8 + 0x7c) & uVar4);
          if (0.0 < (float)local_20) {
            local_20 = (int *)(~uVar4 & *(uint *)((int)fVar8 + 0x7c) |
                              ~*(uint *)((int)fVar8 + 0x7c) & uVar4);
            fVar9 = (float)(int)(~uVar4 & *(uint *)((int)fVar8 + 0x78) |
                                ~*(uint *)((int)fVar8 + 0x78) & uVar4) / (float)local_20;
          }
          pcVar7 = *(code **)((int)(this->base).base.base.base.base.base.vftable + 0x7c);
          (this->base).field_b4 = (uint)fVar9;
          (*pcVar7)(1);
        }
      }
      else {
        pcVar7 = *(code **)((int)(this->base).base.base.base.base.base.vftable + 0x7c);
        (this->base).field_28 = 2;
        (*pcVar7)(1);
        (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xc4))
                  ((this->base).vec_8c);
      }
    }
    break;
  case 1:
  case 2:
    bVar1 = true;
    Ordinal_5020(*(undefined4 *)((this->base).field_2c + 4),
                 *(undefined4 *)((this->base).field_2c + 8),&fStack_14);
    uStack_24 = (int *)((float)local_20 - local_8);
    Ordinal_5021(*(undefined4 *)((this->base).field_2c + 4),
                 *(undefined4 *)((this->base).field_2c + 8),uStack_24);
    local_20 = uStack_24;
    if (fStack_18 <= 0.0) {
      (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x74))();
    }
    break;
  case 4:
    cVar3 = Obj_IsActiveOrGlobalFlag();
    if (cVar3 != '\0') {
      (this->base).field_b4 = (uint)((float)(this->base).field_b4 - param_2);
      bVar1 = true;
      Ordinal_5020(*(undefined4 *)((this->base).field_2c + 4),
                   *(undefined4 *)((this->base).field_2c + 8),&fStack_10);
      local_20 = (int *)(fVar9 - local_8);
      Ordinal_5021(*(undefined4 *)((this->base).field_2c + 4),
                   *(undefined4 *)((this->base).field_2c + 8),local_20);
      if (fStack_14 <= 0.0) {
        HandleTable_ResolvePtr();
        cVar3 = Check_ValueAboveThreshold();
        if (cVar3 == '\0') {
          Handle_LookupEntry();
          Anim_StateTransition(0);
          iVar6 = Handle_LookupEntry();
          if (iVar6 != 0) {
            Anim_StateTransition(0);
          }
        }
      }
      if (0.0 < (float)(this->base).field_b4) {
        (**(code **)(*local_20 + 0x2c0))(0,1,1);
      }
      else {
        cVar3 = Obj_ApplyScaleToTransform(local_20,fVar8,param_2);
        if (cVar3 == '\0') {
          (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x74))();
        }
        else {
          Vec_ForEachCallback();
        }
      }
    }
    break;
  case 5:
    bVar1 = true;
    Ordinal_5020(*(undefined4 *)((this->base).field_2c + 4),
                 *(undefined4 *)((this->base).field_2c + 8),auStack_c);
    fStack_18 = fStack_18 - local_8;
    Ordinal_5021(*(undefined4 *)((this->base).field_2c + 4),
                 *(undefined4 *)((this->base).field_2c + 8),fStack_18);
    if (fStack_10 <= 0.0) {
      (this->base).field_28 = 6;
    }
  }
  if ((uStack_24._3_1_ != '\0') && (!bVar1)) {
    Unit_ApplySpeedIfClear(local_20,fVar8,param_2);
  }
  (this->base).field_60 = (uint)((float)(this->base).field_60 - param_2);
  (this->base).field_64 = (uint)((float)(this->base).field_64 - param_2);
  if (uStack_24._3_1_ != '\0') {
    uVar5 = HandleTable_ResolveE();
    cVar3 = Class_CheckThresholdActive(uVar5);
    if (cVar3 != '\0') {
      iVar6 = (int)(this->base).base.base.base.base.base.vftable;
      if ((this->base).field_ba == false) {
        (**(code **)(iVar6 + 0x9c))();
        pcVar7 = *(code **)((int)(this->base).base.base.base.base.base.vftable + 0x98);
        goto LAB_0087ee40;
      }
      goto LAB_0087edea;
    }
  }
  iVar6 = (int)(this->base).base.base.base.base.base.vftable;
  if ((this->base).field_ba == false) {
    (**(code **)(iVar6 + 0x98))();
    pcVar7 = *(code **)((int)(this->base).base.base.base.base.base.vftable + 0xa0);
LAB_0087ee40:
    (*pcVar7)();
    Vec_ForEachCallback(0);
    return;
  }
LAB_0087edea:
  (**(code **)(iVar6 + 0x94))();
  (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xa0))();
  Vec_ForEachCallback(1);
  return;
}



// 0087ee70  sr::Gust::vf1C

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Gust::vf1C(Gust *this)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  float *unaff_retaddr;
  
  iVar3 = (this->base).field_28;
  if (iVar3 == 6) {
    piVar2 = (int *)HandleTable_ResolvePtr();
    iVar3 = Table_LookupValueById_007d1880();
    cVar1 = (**(code **)(*piVar2 + 700))
                      ((float)(int)(~*(uint *)(iVar3 + 0x10) & *(uint *)(iVar3 + 0x78) |
                                   ~*(uint *)(iVar3 + 0x78) & *(uint *)(iVar3 + 0x10)));
    if (cVar1 == '\0') {
      piVar2 = (int *)Table_GetEntryIfValidB();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x134))
                  (~*(uint *)(iVar3 + 0x10) & *(uint *)(iVar3 + 0x78) |
                   ~*(uint *)(iVar3 + 0x78) & *(uint *)(iVar3 + 0x10));
      }
      (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x8c))(1);
      return;
    }
    if ((this->base).field_bb != false) {
      (this->base).vec_8c[0] = *unaff_retaddr;
      (this->base).vec_8c[1] = unaff_retaddr[1];
      (this->base).vec_8c[2] = unaff_retaddr[2];
    }
    Obj_ApplyXorFlagsVirt2C0(piVar2,iVar3);
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x84))(1);
    List_ForEachCallItems();
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x80))
              (piVar2,*(undefined4 *)(iVar3 + 0xa0),*(undefined4 *)(iVar3 + 0xa4),
               *(undefined4 *)(iVar3 + 0x88));
    (this->base).field_28 = 0;
    Ordinal_5021(*(undefined4 *)((this->base).field_2c + 4),
                 *(undefined4 *)((this->base).field_2c + 8),*(undefined4 *)(iVar3 + 0x88));
  }
  else {
    if (iVar3 == 4) {
      (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x74))();
      return;
    }
    if (iVar3 == 5) {
      (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x8c))(1);
      return;
    }
  }
  return;
}



// 0087efd0  sr::Resurrection::vf1D

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Resurrection::vf1D(Resurrection *this)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_10;
  
  uVar1 = (this->base).base.base.base.hRef & 0xffff;
  local_10 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).base.base.base.hRef) {
    local_10 = 0;
  }
  uVar1 = (this->base).field_38 & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).field_38) {
    iVar2 = 0;
  }
  if (*(float *)(iVar2 + 0x984) <= 0.05) {
    Handle_LookupEntry();
    Anim_StateTransition(0);
    iVar2 = Handle_LookupEntry();
    if (iVar2 != 0) {
      Anim_StateTransition(0);
    }
  }
  iVar2 = (this->base).field_28;
  if ((iVar2 != 6) && (iVar2 != 5)) {
    (this->base).field_28 = 5;
    Ordinal_5021(*(undefined4 *)((this->base).field_2c + 4),
                 *(undefined4 *)((this->base).field_2c + 8),*(undefined4 *)(local_10 + 0x8c));
    (this->base).field_b9 = false;
    Iter_ForEachCall();
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x90))(1);
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xa8))();
    if ((this->base).field_b8 != false) {
      uVar3 = HandleTable_ResolvePtr();
      Obj_ApplyXorValueVirt2B8(uVar3,local_10);
      (this->base).field_b8 = false;
      Ordinal_5021(*(undefined4 *)((this->base).field_2c + 4),
                   *(undefined4 *)((this->base).field_2c + 8),0x3dcccccd);
    }
  }
  return;
}



// 0087f160  sr::Resurrection::vf31

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Resurrection::vf31(Resurrection *this,float *param_2)

{
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  Entity_GetPositionWithOffset(&local_18);
  local_24 = *param_2;
  if (((local_24 == 3.4028235e+38) && (param_2[1] == 3.4028235e+38)) &&
     (param_2[2] == 3.4028235e+38)) {
    Obj_RotateVectorByEuler(&local_c);
    local_24 = local_18 + local_c * 1000.0;
    local_20 = local_14 + local_8 * 1000.0;
    local_1c = local_10 + local_4 * 1000.0;
  }
  else {
    local_20 = param_2[1];
    local_1c = param_2[2];
  }
  List_ForEachCallback(&local_18,&local_24);
  (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xc0))(&local_18,&local_24);
  return;
}



// 0087f300  sr::Resurrection::vf21

void __thiscall sr::Resurrection::vf21(Resurrection *this,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  OrderFormsrEvent *pOVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined1 auStack_22 [6];
  undefined1 local_1c [4];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6115b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = (this->base).base.base.base.hRef & 0xffff;
  iVar7 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).base.base.base.hRef) {
    iVar7 = 0;
  }
  if ((*(int *)(iVar7 + 0xa8) != DAT_01277b08) || (*(int *)(iVar7 + 0xac) != DAT_01277b0c)) {
    piVar2 = (int *)HandleTable_ResolvePtr(DAT_01106d90 ^ (uint)(auStack_22 + -0x12));
    Wrap_0087e4d0(0);
    iVar3 = Handle_ResolveObject();
    iVar3 = iVar3 + 0x90;
    pOVar4 = (OrderFormsrEvent *)Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
    if (pOVar4 == (OrderFormsrEvent *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104868,1);
      local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    pcVar12 = Entity_CloneFromTemplate;
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 0;
    uVar8 = 3;
    local_4 = 0;
    uVar5 = Handle_ResolveAndQuery(local_1c);
    piVar6 = (int *)OrderFormsrEvent::ctor_dtor
                              (pOVar4,iVar7 + 0xa8,uVar5,uVar8,uVar9,iVar3,uVar10,uVar11,pcVar12);
    iVar7 = *piVar6;
    local_4 = 0xffffffff;
    uVar5 = (**(code **)(*piVar2 + 0x98))(piVar2,piVar2,0,0,0,0,param_2,0);
    (**(code **)(iVar7 + 0x18))(uVar5);
    pcVar12 = *(code **)(*piVar6 + 8);
    piVar6[0x21] = piVar2[0x20];
    (*pcVar12)();
  }
  ExceptionList = local_c;
  return;
}



// 0087f480  sr::Resurrection::vf22

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Resurrection::vf22(Resurrection *this,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  OrderFormsrEvent *pOVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  bool *pbVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined1 auStack_32 [2];
  undefined4 local_30;
  undefined1 auStack_28 [4];
  undefined **ppuStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6118b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = (this->base).base.base.base.hRef & 0xffff;
  iVar4 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] == (this->base).base.base.base.hRef) {
    iVar2 = iVar4;
  }
  else {
    iVar2 = 0;
  }
  if ((*(int *)(iVar2 + 0xb0) != DAT_01277b08) || (*(int *)(iVar2 + 0xb4) != DAT_01277b0c)) {
    piVar3 = (int *)HandleTable_ResolvePtr(DAT_01106d90 ^ (uint)(auStack_32 + -0x12));
    Wrap_0087e4d0(1);
    uStack_10 = (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x50))();
    local_30 = CONCAT22((short)((uint)iVar4 >> 0x10),(short)piVar3[1]);
    uStack_20 = 0x17;
    uStack_1c = 0;
    uStack_18 = 0;
    ppuStack_24 = Adept::ReceiverDataMessageOf<std::pair<unsigned_short,int>_>::vftable;
    uStack_14 = local_30;
    EventDispatcher_Broadcast(&ppuStack_24,DAT_01279268);
    iVar4 = Handle_ResolveObject();
    pbVar10 = &(this->base).flag_3c;
    iVar4 = iVar4 + 0x90;
    if ((this->base).flag_3c == false) {
      (this->base).hdl_44 = 0;
      pOVar5 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
      uStack_4 = 0;
      if (pOVar5 == (OrderFormsrEvent *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        pcVar12 = Entity_CloneFromTemplate;
        uVar11 = 0;
        uVar9 = 0;
        uVar8 = 3;
        uVar6 = Handle_ResolveAndQuery(auStack_28);
        piVar7 = (int *)OrderFormsrEvent::ctor_dtor
                                  (pOVar5,iVar2 + 0xb0,uVar6,uVar8,uVar9,iVar4,pbVar10,uVar11,
                                   pcVar12);
      }
      iVar4 = *piVar7;
      uStack_4 = 0xffffffff;
      uVar6 = (**(code **)(*piVar3 + 0x98))(piVar3,piVar3,0,0,0,0,param_2,0);
      (**(code **)(iVar4 + 0x18))(uVar6);
      piVar7[0x21] = piVar3[0x20];
      (**(code **)(*piVar7 + 8))();
    }
  }
  ExceptionList = local_c;
  return;
}



// 0087f640  sr::Resurrection::vf23

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Resurrection::vf23(Resurrection *this,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  OrderFormsrEvent *pOVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined1 auStack_26 [10];
  undefined1 local_1c [4];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e611bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = (this->base).base.base.base.hRef & 0xffff;
  iVar7 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).base.base.base.hRef) {
    iVar7 = 0;
  }
  if ((*(int *)(iVar7 + 0xb8) != DAT_01277b08) || (*(int *)(iVar7 + 0xbc) != DAT_01277b0c)) {
    piVar2 = (int *)HandleTable_ResolvePtr(DAT_01106d90 ^ (uint)(auStack_26 + -0x12));
    Wrap_0087e4d0(2);
    iVar3 = Handle_ResolveObject();
    iVar3 = iVar3 + 0x90;
    pOVar4 = (OrderFormsrEvent *)Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
    if (pOVar4 == (OrderFormsrEvent *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104868,1);
      local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    pcVar12 = Entity_CloneFromTemplate;
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 0;
    uVar8 = 3;
    local_4 = 0;
    uVar5 = Handle_ResolveAndQuery(local_1c);
    piVar6 = (int *)OrderFormsrEvent::ctor_dtor
                              (pOVar4,iVar7 + 0xb8,uVar5,uVar8,uVar9,iVar3,uVar10,uVar11,pcVar12);
    iVar7 = *piVar6;
    local_4 = 0xffffffff;
    uVar5 = (**(code **)(*piVar2 + 0x98))(piVar2,piVar2,0,0,0,0,param_2,0);
    (**(code **)(iVar7 + 0x18))(uVar5);
    piVar6[0x21] = piVar2[0x20];
    (**(code **)(*piVar6 + 8))();
    iVar7 = (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x50))();
    piVar2[0x240] = iVar7;
  }
  ExceptionList = local_c;
  return;
}



// 0087f7d0  sr::Resurrection::vf24

void __thiscall sr::Resurrection::vf24(Resurrection *this,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  OrderFormsrEvent *pOVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined1 auStack_22 [6];
  undefined1 local_1c [4];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e611eb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = (this->base).base.base.base.hRef & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).base.base.base.hRef) {
    iVar2 = 0;
  }
  if ((*(int *)(iVar2 + 0xc0) != DAT_01277b08) || (*(int *)(iVar2 + 0xc4) != DAT_01277b0c)) {
    piVar3 = (int *)HandleTable_ResolvePtr(DAT_01106d90 ^ (uint)(auStack_22 + -0x12));
    Wrap_0087e4d0(3);
    iVar4 = Handle_ResolveObject();
    iVar4 = iVar4 + 0x90;
    pOVar5 = (OrderFormsrEvent *)Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
    if (pOVar5 == (OrderFormsrEvent *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104868,1);
      local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    pcVar12 = Entity_CloneFromTemplate;
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 0;
    uVar8 = 3;
    local_4 = 0;
    uVar6 = Handle_ResolveAndQuery(local_1c);
    piVar7 = (int *)OrderFormsrEvent::ctor_dtor
                              (pOVar5,(int *)(iVar2 + 0xc0),uVar6,uVar8,uVar9,iVar4,uVar10,uVar11,
                               pcVar12);
    iVar2 = *piVar7;
    local_4 = 0xffffffff;
    uVar6 = (**(code **)(*piVar3 + 0x98))(piVar3,piVar3,0,0,0,0,param_2,0);
    (**(code **)(iVar2 + 0x18))(uVar6);
    pcVar12 = *(code **)(*piVar7 + 8);
    piVar7[0x21] = piVar3[0x20];
    (*pcVar12)();
  }
  ExceptionList = local_c;
  return;
}



// 0087f950  sr::Resurrection::vf2D

void __thiscall sr::Resurrection::vf2D(Resurrection *this)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  OrderFormsrEvent *pOVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined1 auStack_22 [6];
  undefined1 local_1c [4];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6121b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = (this->base).base.base.base.hRef & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).base.base.base.hRef) {
    iVar2 = 0;
  }
  if ((*(int *)(iVar2 + 0xd8) != DAT_01277b08) || (*(int *)(iVar2 + 0xdc) != DAT_01277b0c)) {
    piVar3 = (int *)HandleTable_ResolvePtr(DAT_01106d90 ^ (uint)(auStack_22 + -0x12));
    Wrap_0087e4d0(4);
    iVar4 = Handle_ResolveObject();
    iVar4 = iVar4 + 0x90;
    pOVar5 = (OrderFormsrEvent *)Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
    if (pOVar5 == (OrderFormsrEvent *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104868,1);
      local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    pcVar12 = Entity_CloneFromTemplate;
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 0;
    uVar8 = 3;
    local_4 = 0;
    uVar6 = Handle_ResolveAndQuery(local_1c);
    piVar7 = (int *)OrderFormsrEvent::ctor_dtor
                              (pOVar5,(int *)(iVar2 + 0xd8),uVar6,uVar8,uVar9,iVar4,uVar10,uVar11,
                               pcVar12);
    iVar2 = *piVar7;
    local_4 = 0xffffffff;
    uVar6 = (**(code **)(*piVar3 + 0x98))(piVar3,piVar3,0,0,0,0,1,0);
    (**(code **)(iVar2 + 0x18))(uVar6);
    piVar7[0x21] = piVar3[0x20];
    (**(code **)(*piVar7 + 8))();
  }
  ExceptionList = local_c;
  return;
}



// 0087fac0  Vector_ReserveN

/* AI name (med): reserves capacity with length_error check */

void Vector_ReserveN(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint extraout_EDX;
  uint uVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e61240;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = param_1;
  if (0x3fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar4 = extraout_EDX;
  }
  iVar5 = 0;
  if (*(int *)(in_ECX + 4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
  }
  if (uVar2 < uVar4) {
    iVar3 = std::bad_alloc::ctor_dtor(uVar4);
    local_8 = 0;
    CopyDwordRange(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
    iVar1 = *(int *)(in_ECX + 4);
    if (iVar1 != 0) {
      iVar5 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar3 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar3 + iVar5 * 4;
    *(int *)(in_ECX + 4) = iVar3;
  }
  ExceptionList = local_10;
  return;
}



// 0087fb8a  Catch_All@0087fb8a

void Catch_All_0087fb8a(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0087fbb0  sr::Resurrection::vf36

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Resurrection::vf36(Resurrection *this)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_42 [26];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *pvStack_18;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e61268;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_24 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_42 + -0xe));
  local_20 = 0;
  local_1c = 0xffffffff;
  local_c = 0;
  (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xd4))(local_28);
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  do {
    if (iVar1 == 0) {
      Cache_ReclaimStaleNodes();
      iVar1 = Cache_FindNextEntry();
      while (iVar1 != 0) {
        Pool_ReleaseNodes();
        (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xd0))(iVar1);
        iVar1 = Cache_FindNextEntry();
      }
      puStack_10 = (undefined1 *)0xffffffff;
      Node_UnlinkAndDelete();
      ExceptionList = pvStack_18;
      return;
    }
    Pool_ReleaseNodes();
    Cache_ReclaimStaleNodes();
    iVar2 = Cache_FindNextEntry();
    while (iVar2 != 0) {
      Pool_ReleaseNodes();
      if (iVar2 == iVar1) {
        Pool_ReleaseNodeByKey(iVar2);
        goto LAB_0087fc8d;
      }
      iVar2 = Cache_FindNextEntry();
    }
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xcc))(iVar1);
LAB_0087fc8d:
    iVar1 = Cache_FindNextEntry();
  } while( true );
}



// 0087fd30  sr::Magic::ctor_dtor

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

Magic * __thiscall sr::Magic::ctor_dtor(Magic *this,undefined4 param_2)

{
  uint uVar1;
  void *unaff_EBP;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e612dd;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  Equipment::ctor_dtor(&this->base,param_2);
  local_4 = 0;
  (this->base).base.base.base.base.vftable = vftable;
  Generic::ObfuscatedTypeOf<float>::ctor_dtor((ObfuscatedTypeOf<float> *)this->field_2c,uVar1);
  this->field_38 = 0;
  this->flag_3c = false;
  this->ptr_40 = (void *)0x0;
  this->hdl_44 = 0;
  this->flag_48 = false;
  this->ptr_4c = (void *)0x0;
  this->hdl_50 = 0;
  this->flag_54 = false;
  this->ptr_58 = (void *)0x0;
  this->hdl_5c = 0;
  local_4._0_1_ = 4;
  std::bad_alloc::ctor_dtor(0);
  this->hdl_b0 = 0;
  this->field_c4 = (void *)0x0;
  this->field_c8 = 0;
  this->field_cc = 0;
  this->field_d0 = 0;
  this->field_d4 = 0;
  this->field_28 = 6;
  local_4 = CONCAT31(local_4._1_3_,6);
  Ordinal_5021(*(undefined4 *)(this->field_2c + 4),*(undefined4 *)(this->field_2c + 8),0);
  this->field_b9 = false;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  this->vec_8c[0] = DAT_012779a8;
  this->vec_8c[1] = DAT_012779ac;
  this->vec_8c[2] = DAT_012779b0;
  this->field_bc = false;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0.0;
    DAT_01279044 = 0.0;
    DAT_01279048 = 0.0;
  }
  this->vec_98[0] = DAT_01279040;
  this->vec_98[1] = DAT_01279044;
  this->vec_98[2] = DAT_01279048;
  if ((_DAT_01279958 & 1) == 0) {
    _DAT_01279958 = _DAT_01279958 | 1;
    DAT_0127994c = 0.0;
    DAT_01279950 = 1.0;
    DAT_01279954 = 0.0;
  }
  this->vec_a4[0] = DAT_0127994c;
  this->vec_a4[1] = DAT_01279950;
  this->vec_a4[2] = DAT_01279954;
  Vector_ReserveN(0x10);
  this->field_b8 = false;
  this->field_b4 = 0;
  this->field_ba = false;
  this->field_60 = 0;
  this->field_64 = 0;
  ExceptionList = unaff_EBP;
  return this;
}



// 0087ff90  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61324;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104868,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Magic");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cfc = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959d04,0x11,0x4a,0,&DAT_00f58608,0,0,&LAB_0087ff60
                           );
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00880090  Singleton_Release_01959D00

/* AI guess (low): Unk_ReleaseGlobal01959d00 - Releases global object DAT_01959D00
   AI name (med): releases global object via vtable, clears pointer */

void Singleton_Release_01959D00(void)

{
  if (DAT_01959d00 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d00)(1);
  }
  DAT_01959d00 = (undefined4 *)0x0;
  return;
}



// 008800b0  Serialize_WriteHeader
// (thunk/external - skipped)

// 008800c0  sr::Reflexes::vf18

void __thiscall sr::Reflexes::vf18(undefined4 param_1,int *param_2,float param_3,float param_4)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar3 = (float10)(**(code **)(*param_2 + 0x214))();
  iVar1 = (**(code **)(*param_2 + 0x2e4))();
  iVar2 = (**(code **)(*param_2 + 0x2e0))();
  fVar4 = (float10)(**(code **)(*param_2 + 0x210))();
  fVar5 = (float10)(**(code **)(*param_2 + 0x2d8))();
  if ((fVar5 < (float10)param_3) ||
     (0.5 <= (float)((float10)((double)fVar3 - (double)(iVar1 + iVar2)) - fVar4))) {
    (**(code **)(*param_2 + 0x2c0))(param_3 * param_4,1,0);
  }
  return;
}



// 00880180  sr::Reflexes::vf17

void __thiscall sr::Reflexes::vf17(void)

{
  return;
}



// 00880190  sr::AntiMagicTech::vf24

undefined4 __thiscall sr::AntiMagicTech::vf24(AntiMagicTech *this)

{
  if ((float)(this->base).field_3c == 0.0) {
    return 1;
  }
  return 0;
}



// 008801b0  sr::Reflexes::vf25

undefined4 __thiscall sr::Reflexes::vf25(Reflexes *this)

{
  if ((float)(this->base).field_40 == 0.0) {
    return 1;
  }
  return 0;
}



// 008801d0  sr::Reflexes::vf2B

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Reflexes::vf2B(Reflexes *this,undefined4 param_2)

{
  char cVar1;
  
  if ((this->base).field_2c != false) {
    cVar1 = (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x94))();
    if (cVar1 != '\0') {
      (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xa4))(param_2);
      return;
    }
    if ((this->base).field_2c != false) {
      return;
    }
  }
  cVar1 = (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x90))();
  if (cVar1 != '\0') {
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xa0))(param_2);
  }
  return;
}



// 00880230  sr::Reflexes::vf2C

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Reflexes::vf2C(Reflexes *this,char param_2,undefined4 param_3)

{
  if ((bool)param_2 != (this->base).field_2c) {
    if (param_2 != '\0') {
      (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xa0))(param_3);
      return;
    }
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xa4))(param_3);
  }
  return;
}



// 00880280  sr::Reflexes::vf1B

void __thiscall sr::Reflexes::vf1B(void)

{
  return;
}



// 00880290  sr::Reflexes::vf1C

void __thiscall sr::Reflexes::vf1C(void)

{
  return;
}



// 008802a0  sr::Tech::vf01

void __thiscall sr::Tech::vf01(Tech *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959d00);
  Equipment::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 008802d0  Adept::Component::vf02
// (thunk/external - skipped)

// 008802e0  sr::Reflexes::vf19

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Reflexes::vf19(Reflexes *this)

{
  if ((this->base).field_2c != false) {
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xa4))(0);
  }
  return;
}



// 00880300  sr::Reflexes::vf15

void __thiscall sr::Reflexes::vf15(Reflexes *this,int param_2)

{
  if (param_2 == 0) {
    (this->base).field_28 = 0;
    return;
  }
  (this->base).field_28 = *(int *)(param_2 + 4);
  return;
}



// 00880320  sr::AntiMagicTech::vf16

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::AntiMagicTech::vf16(AntiMagicTech *this,float param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  OrderFormsrEvent *pOVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  bool *pbVar12;
  undefined4 uVar13;
  code *pcVar14;
  undefined4 local_20;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6134b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = (this->base).base.base.base.hRef & 0xffff;
  local_20 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != (this->base).base.base.base.hRef) {
    local_20 = 0;
  }
  uVar2 = (this->base).field_28 & 0xffff;
  piVar7 = (int *)(&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != (this->base).field_28) {
    piVar7 = (int *)0x0;
  }
  uVar2 = (this->base).hdl_38 & 0xffff;
  if ((((((&g_HandleTable_check)[uVar2 * 2] != (this->base).hdl_38) ||
        ((&g_HandleTable)[uVar2 * 2] == 0)) && ((this->base).flag_30 == false)) &&
      (((this->base).field_2c != false || (*(char *)(local_20 + 0x7c) != '\0')))) &&
     ((*(int *)(local_20 + 0x88) != DAT_01277b08 || (*(int *)(local_20 + 0x8c) != DAT_01277b0c)))) {
    iVar3 = Handle_ResolveObject(DAT_01106d90 ^ (uint)(local_10 + -0x20));
    iVar3 = iVar3 + 0x90;
    pOVar4 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
    local_4 = 0;
    if (pOVar4 == (OrderFormsrEvent *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      pcVar14 = Entity_CloneFromTemplate;
      uVar13 = 0;
      pbVar12 = &(this->base).flag_30;
      uVar11 = 0;
      uVar10 = 3;
      uVar5 = Handle_ResolveAndQuery(local_10);
      piVar6 = (int *)OrderFormsrEvent::ctor_dtor
                                (pOVar4,local_20 + 0x88,uVar5,uVar10,uVar11,iVar3,pbVar12,uVar13,
                                 pcVar14);
    }
    iVar3 = *piVar6;
    local_4 = 0xffffffff;
    uVar5 = (**(code **)(*piVar7 + 0x98))(piVar7,piVar7,0,0,0,0,1,0);
    (**(code **)(iVar3 + 0x18))(uVar5);
    pcVar14 = *(code **)(*piVar6 + 8);
    piVar6[0x21] = piVar7[0x20];
    (*pcVar14)();
  }
  fVar9 = (float)(this->base).field_3c;
  if (fVar9 != 0.0) {
    fVar9 = fVar9 - param_2;
    (this->base).field_3c = (uint)fVar9;
    if (fVar9 < 0.0) {
      fVar9 = 0.0;
    }
    (this->base).field_3c = (uint)fVar9;
  }
  fVar9 = (float)(this->base).field_40;
  if (fVar9 != 0.0) {
    fVar9 = fVar9 - param_2;
    (this->base).field_40 = (uint)fVar9;
    fVar8 = 0.0;
    if (0.0 <= fVar9) {
      fVar8 = fVar9;
    }
    (this->base).field_40 = (uint)fVar8;
  }
  uVar5 = (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x50))();
  cVar1 = Obj_IsStateNotThree(uVar5);
  if (((this->base).field_2c == false) || (*(float *)(local_20 + 0xb4) == 0.0)) {
    if ((cVar1 != '\0') && (*(float *)(local_20 + 0xb0) != 0.0)) {
      (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x60))
                (piVar7,*(float *)(local_20 + 0xb0),param_2);
    }
  }
  else {
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x60))
              (piVar7,*(float *)(local_20 + 0xb4),param_2);
  }
  ExceptionList = local_c;
  return;
}



// 00880600  sr::AntiMagicTech::vf28

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::AntiMagicTech::vf28(AntiMagicTech *this)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 unaff_ESI;
  int iVar5;
  undefined **local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uVar3 = (this->base).field_28 & 0xffff;
  iVar5 = (&g_HandleTable)[uVar3 * 2];
  local_1c = (undefined **)(&g_HandleTable_check)[uVar3 * 2];
  if (local_1c != (undefined **)(this->base).field_28) {
    iVar5 = 0;
  }
  cVar2 = Obj_IsActiveOrGlobalFlag();
  if (cVar2 != '\0') {
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x98))(iVar5);
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xb8))();
    (this->base).field_2c = true;
    iVar4 = HandleTable_Lookup();
    (this->base).field_3c = *(uint *)(iVar4 + 0x98);
    pcVar1 = *(code **)((int)(this->base).base.base.base.base.base.vftable + 0x50);
    (this->base).field_40 = *(uint *)(iVar4 + 0x9c);
    uStack_8 = (*pcVar1)();
    uStack_c = CONCAT22((short)((uint)unaff_ESI >> 0x10),*(undefined2 *)(iVar5 + 4));
    uStack_18 = 0x18;
    uStack_14 = 0;
    uStack_10 = 0;
    local_1c = Adept::ReceiverDataMessageOf<std::pair<unsigned_short,int>_>::vftable;
    EventDispatcher_Broadcast(&local_1c,DAT_01279268);
  }
  return;
}



// 008806f0  sr::Reflexes::vf2E

void __thiscall sr::Reflexes::vf2E(Reflexes *this)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  uVar3 = (this->base).base.base.base.hRef & 0xffff;
  iVar7 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != (this->base).base.base.base.hRef) {
    iVar7 = 0;
  }
  uVar3 = (this->base).field_28 & 0xffff;
  iVar4 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != (this->base).field_28) {
    iVar4 = 0;
  }
  uVar3 = *(uint *)(iVar4 + 0xf90) & 0xffff;
  piVar6 = (int *)(&g_HandleTable)[uVar3 * 2];
  if (((((&g_HandleTable_check)[uVar3 * 2] == *(uint *)(iVar4 + 0xf90)) && (piVar6 != (int *)0x0))
      && (cVar2 = (**(code **)(*piVar6 + 0x80))(), cVar2 != '\0')) &&
     ((*(int *)(iVar7 + 0xa0) != DAT_01277b08 || (*(int *)(iVar7 + 0xa4) != DAT_01277b0c)))) {
    puVar1 = &(this->base).hdl_44;
    piVar5 = (int *)Table_LookupIdValueB();
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)Connect::ParamErrorBase::ctor_dtor(DAT_01942c18,iVar7 + 0xa0,piVar6);
      if (piVar5 == (int *)0x0) {
        *puVar1 = 0;
      }
      else {
        *puVar1 = piVar5[1];
      }
      (**(code **)(*piVar5 + 0x38))(0);
    }
    if ((((char)piVar5[3] == '\0') &&
        (piVar6 = (int *)Table_GetEntryIfValidB(), piVar6 != (int *)0x0)) &&
       (cVar2 = (**(code **)(*piVar6 + 0x80))(), cVar2 != '\0')) {
      Vec_ReserveWithLengthCheck(piVar5);
    }
    (**(code **)(*piVar5 + 0x38))(1);
  }
  return;
}



// 00880870  sr::Reflexes::vf2F

void __thiscall sr::Reflexes::vf2F(Reflexes *this)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  
  uVar3 = (this->base).hdl_44 & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar3 * 2];
  if (((&g_HandleTable_check)[uVar3 * 2] == (this->base).hdl_44) && (piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x38))(0);
    HandleTable_ResolvePtr();
    piVar4 = (int *)Table_GetEntryIfValidB();
    if ((piVar4 != (int *)0x0) && (cVar2 = (**(code **)(*piVar4 + 0x80))(), cVar2 != '\0')) {
      Wrap_PoolReleaseNodeByKey(piVar1);
    }
  }
  return;
}



// 00880900  sr::Reflexes::vf29

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Reflexes::vf29(Reflexes *this)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((this->base).field_2c != false) {
    uVar3 = HandleTable_ResolvePtr();
    cVar2 = Obj_IsActiveOrGlobalFlag();
    if (cVar2 != '\0') {
      iVar4 = HandleTable_Lookup();
      iVar1 = (int)(this->base).base.base.base.base.base.vftable;
      (this->base).field_3c = *(uint *)(iVar4 + 0x98);
      (**(code **)(iVar1 + 0x9c))(uVar3);
      (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xbc))();
      (this->base).field_2c = false;
    }
  }
  return;
}



// 00880960  sr::AntiMagicTech::vf2A

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::AntiMagicTech::vf2A(AntiMagicTech *this)

{
  char cVar1;
  undefined4 uVar2;
  
  if ((this->base).field_2c != false) {
    uVar2 = HandleTable_ResolvePtr();
    cVar1 = Obj_IsActiveOrGlobalFlag();
    if (cVar1 != '\0') {
      (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x9c))(uVar2);
      (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xbc))();
      (this->base).field_2c = false;
    }
  }
  return;
}



// 008809b0  Handle_InvokeIfValid

/* AI name (med): calls handler if handle valid */

void Handle_InvokeIfValid(void)

{
  int in_ECX;
  
  if ((&g_HandleTable_check)[(*(uint *)(in_ECX + 0x1c) & 0xffff) * 2] == *(int *)(in_ECX + 0x1c)) {
    Obf_DecodeFieldValue();
    return;
  }
  Obf_DecodeFieldValue();
  return;
}



// 00880a10  Timer_GetElapsedRatioB

/* AI guess (low): Timer_GetElapsedRatioB - Returns one minus elapsed over duration, zero when
   inactive
   AI name (med): one minus elapsed over duration, zero when inactive */

float10 Timer_GetElapsedRatioB(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  double dVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  if (*(char *)(in_ECX + 0x2c) != '\0') {
    return (float10)0.0;
  }
  if (*(float *)(iVar2 + 0x98) == 0.0) {
    dVar3 = 0.0;
  }
  else {
    dVar3 = (double)*(float *)(in_ECX + 0x3c) / (double)*(float *)(iVar2 + 0x98);
  }
  return (float10)(float)(1.0 - dVar3);
}



// 00880ac0  sr::Reflexes::vf26

void __thiscall sr::Reflexes::vf26(Reflexes *this,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  OrderFormsrEvent *pOVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  code *pcVar11;
  undefined1 local_18 [2];
  undefined1 auStack_16 [2];
  int local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6137b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = (this->base).base.base.base.hRef & 0xffff;
  local_14 = (&g_HandleTable)[uVar1 * 2];
  local_10 = (&g_HandleTable_check)[uVar1 * 2];
  if (local_10 == (this->base).base.base.base.hRef) {
    iVar2 = local_14;
  }
  else {
    iVar2 = 0;
  }
  if ((param_2 != (int *)0x0) &&
     ((*(int *)(iVar2 + 0x80) != DAT_01277b08 || (*(int *)(iVar2 + 0x84) != DAT_01277b0c)))) {
    iVar3 = Handle_ResolveObject(DAT_01106d90 ^ (uint)(local_18 + -0x10));
    iVar3 = iVar3 + 0x90;
    pOVar4 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
    local_4 = 0;
    if (pOVar4 == (OrderFormsrEvent *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      pcVar11 = Entity_CloneFromTemplate;
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 0;
      uVar7 = 3;
      uVar5 = Handle_ResolveAndQuery(local_18);
      piVar6 = (int *)OrderFormsrEvent::ctor_dtor
                                (pOVar4,(int *)(iVar2 + 0x80),uVar5,uVar7,uVar8,iVar3,uVar9,uVar10,
                                 pcVar11);
    }
    iVar2 = *piVar6;
    local_4 = 0xffffffff;
    uVar5 = (**(code **)(*param_2 + 0x98))(param_2,param_2,0,0,0,0,1,0);
    (**(code **)(iVar2 + 0x18))(uVar5);
    pcVar11 = *(code **)(*piVar6 + 8);
    piVar6[0x21] = param_2[0x20];
    (*pcVar11)();
  }
  ExceptionList = local_c;
  return;
}



// 00880c00  sr::Reflexes::vf27

void __thiscall sr::Reflexes::vf27(Reflexes *this,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  OrderFormsrEvent *pOVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined1 local_18 [2];
  undefined1 auStack_16 [2];
  int local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e613ab;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_18 + -0x10);
  ExceptionList = &local_c;
  uVar2 = (this->base).base.base.base.hRef & 0xffff;
  local_14 = (&g_HandleTable)[uVar2 * 2];
  local_10 = (&g_HandleTable_check)[uVar2 * 2];
  if (local_10 == (this->base).base.base.base.hRef) {
    iVar7 = local_14;
  }
  else {
    iVar7 = 0;
  }
  Class_ResetStateFlags(0);
  if ((param_2 != (int *)0x0) &&
     ((*(int *)(iVar7 + 0x90) != DAT_01277b08 || (*(int *)(iVar7 + 0x94) != DAT_01277b0c)))) {
    iVar3 = Handle_ResolveObject(uVar1);
    iVar3 = iVar3 + 0x90;
    pOVar4 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
    local_4 = 0;
    if (pOVar4 == (OrderFormsrEvent *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      pcVar12 = Entity_CloneFromTemplate;
      uVar11 = 0;
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 3;
      uVar5 = Handle_ResolveAndQuery(local_18);
      piVar6 = (int *)OrderFormsrEvent::ctor_dtor
                                (pOVar4,iVar7 + 0x90,uVar5,uVar8,uVar9,iVar3,uVar10,uVar11,pcVar12);
    }
    iVar7 = *piVar6;
    local_4 = 0xffffffff;
    uVar5 = (**(code **)(*param_2 + 0x98))(param_2,param_2,0,0,0,0,1,0);
    (**(code **)(iVar7 + 0x18))(uVar5);
    pcVar12 = *(code **)(*piVar6 + 8);
    piVar6[0x21] = param_2[0x20];
    (*pcVar12)();
  }
  ExceptionList = local_c;
  return;
}



// 00880d50  sr::Reflexes::vf2D

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Reflexes::vf2D(Reflexes *this,char param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  if (param_2 == '\0') {
    if ((this->base).field_2c != false) {
      uVar2 = HandleTable_ResolvePtr();
      cVar1 = Obj_IsActiveOrGlobalFlag();
      if (cVar1 == '\0') {
        (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x9c))(uVar2);
      }
      (this->base).field_2c = false;
    }
  }
  else if ((this->base).field_2c == false) {
    uVar2 = HandleTable_ResolvePtr();
    cVar1 = Obj_IsActiveOrGlobalFlag();
    if (cVar1 == '\0') {
      (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x98))(uVar2);
    }
    (this->base).field_2c = true;
    return;
  }
  return;
}



// 00880dc0  Entry_GetXorFieldValueRaw

/* AI guess (low): Table_GetMaskedValue - table lookup, returns xor-select of two fields
   AI guess (low): Entry_GetXorFieldValueB - XOR-select of two entry fields, same as 0087d020
   AI name (med): same XOR-select as 0087d020 without float conversion */

uint Entry_GetXorFieldValueRaw(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  return ~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 0x78) |
         ~*(uint *)(iVar2 + 0x78) & *(uint *)(iVar2 + 0x10);
}



// 00880e20  sr::Tech::ctor_dtor

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Tech::ctor_dtor(Tech *this)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStackY_b0 [128];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e613e3;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x88);
  ExceptionList = &local_c;
  (this->base).base.base.base.base.vftable = vftable;
  local_4 = 1;
  Class_ResetStateFlags(1);
  uVar3 = this->hdl_44 & 0xffff;
  piVar5 = (int *)(&g_HandleTable)[uVar3 * 2];
  if (((&g_HandleTable_check)[uVar3 * 2] == this->hdl_44) && (piVar5 != (int *)0x0)) {
    HandleTable_ResolvePtr(uVar2);
    if (((char)piVar5[3] != '\0') &&
       ((piVar4 = (int *)Table_GetEntryIfValidB(), piVar4 != (int *)0x0 &&
        (cVar1 = (**(code **)(*piVar4 + 0x80))(), cVar1 != '\0')))) {
      Wrap_PoolReleaseNodeByKey(piVar5);
    }
    (**(code **)(*piVar5 + 0x1c))();
  }
  local_4 = local_4 & 0xffffff00;
  if (this->flag_30 == false) {
    piVar5 = (int *)Handle_GetValueIfValid();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x1c))();
      this->hdl_38 = 0;
    }
  }
  else {
    this->flag_30 = false;
    if (this->ptr_34 != (int *)0x0) {
      (**(code **)(*(int *)this->ptr_34 + 4))();
      this->ptr_34 = (void *)0x0;
    }
  }
  local_4 = 0xffffffff;
  Equipment::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 00880f50  sr::Tech::ctor_dtor

/* WARNING: Type propagation algorithm not settling */

Tech * __thiscall sr::Tech::ctor_dtor(Tech *this,undefined4 param_2)

{
  Equipment::ctor_dtor(&this->base,param_2);
  (this->base).base.base.base.base.vftable = vftable;
  this->field_28 = 0;
  this->flag_30 = false;
  this->ptr_34 = (void *)0x0;
  this->hdl_38 = 0;
  this->hdl_44 = 0;
  this->field_2c = false;
  this->field_3c = 0;
  this->field_40 = 0;
  return this;
}



// 00880f90  sr::Tech::vf00

Tech * __thiscall sr::Tech::vf00(Tech *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00881020  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61424;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110486c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Tech");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959d00 = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959d04,0x11,0x41,0,&DAT_00f5871c,0,0,&LAB_00880fc0
                           );
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00881120  sr::Reflexes::vf20

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Reflexes::vf20(Reflexes *this)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_42 [26];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *pvStack_18;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e61448;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_24 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_42 + -0xe));
  local_20 = 0;
  local_1c = 0xffffffff;
  local_c = 0;
  (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x7c))(local_28);
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  if (iVar1 != 0) {
    do {
      Pool_ReleaseNodes();
      Cache_ReclaimStaleNodes();
      iVar2 = Cache_FindNextEntry();
      while (iVar2 != 0) {
        Pool_ReleaseNodes();
        if (iVar2 == iVar1) {
          Pool_ReleaseNodeByKey(iVar2);
          goto LAB_008811fa;
        }
        iVar2 = Cache_FindNextEntry();
      }
      (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x74))(iVar1);
LAB_008811fa:
      iVar1 = Cache_FindNextEntry();
    } while (iVar1 != 0);
  }
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x78))(iVar1);
    iVar1 = Cache_FindNextEntry();
  }
  puStack_10 = (undefined1 *)0xffffffff;
  Node_UnlinkAndDelete();
  ExceptionList = pvStack_18;
  return;
}



// 00881290  Singleton_Release_01959D04

/* AI guess (low): Singleton_ReleaseI - Deletes global object via vtable and clears pointer
   AI name (med): releases global object via vtable, clears pointer */

void Singleton_Release_01959D04(void)

{
  if (DAT_01959d04 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d04)(1);
  }
  DAT_01959d04 = (undefined4 *)0x0;
  return;
}



// 008812b0  sr::Equipment::ctor_dtor

Equipment * __thiscall sr::Equipment::ctor_dtor(Equipment *this,undefined4 param_2)

{
  Component::ctor_dtor(&this->base,param_2);
  (this->base).base.base.base.vftable = vftable;
  return this;
}



// 00881310  sr::Equipment::ctor_dtor

void __thiscall sr::Equipment::ctor_dtor(Equipment *this)

{
  (this->base).base.base.base.vftable = vftable;
  Component::ctor_dtor();
  return;
}



// 00881330  Skill_NameLookupMagicTech

/* AI name (high): switch maps magic and tech ids to name strings */

undefined4 Skill_NameLookupMagicTech(undefined4 param_1,int param_2)

{
  switch(param_2 + 1) {
  case 0:
    std::bad_alloc::ctor_dtor(L"noEquipment");
    return 1;
  case 1:
    std::bad_alloc::ctor_dtor(L"minionMagic");
    return 1;
  case 2:
    std::bad_alloc::ctor_dtor(L"teleportMagic");
    return 1;
  case 3:
    std::bad_alloc::ctor_dtor(L"treeOfLifeMagic");
    return 1;
  case 4:
    std::bad_alloc::ctor_dtor(L"strangleMagic");
    return 1;
  case 5:
    std::bad_alloc::ctor_dtor(L"ghostMagic");
    return 1;
  case 6:
    std::bad_alloc::ctor_dtor(L"gustMagic");
    return 1;
  case 7:
    std::bad_alloc::ctor_dtor(L"resurrectionMagic");
    return 1;
  case 8:
    std::bad_alloc::ctor_dtor(L"mageBlastMagic");
    return 1;
  case 9:
    std::bad_alloc::ctor_dtor(L"transformMagic");
    return 1;
  default:
    return 0;
  case 0xb:
    std::bad_alloc::ctor_dtor(L"geckoTech");
    return 1;
  case 0xc:
    std::bad_alloc::ctor_dtor(L"gliderTech");
    return 1;
  case 0xd:
    std::bad_alloc::ctor_dtor(L"zoomTech");
    return 1;
  case 0xe:
    std::bad_alloc::ctor_dtor(L"hologramTech");
    return 1;
  case 0xf:
    std::bad_alloc::ctor_dtor(L"visionTech");
    return 1;
  case 0x10:
    std::bad_alloc::ctor_dtor(L"hearingTech");
    return 1;
  case 0x11:
    std::bad_alloc::ctor_dtor(L"smartlinkTech");
    return 1;
  case 0x12:
    std::bad_alloc::ctor_dtor(L"grappleTech");
    return 1;
  case 0x13:
    std::bad_alloc::ctor_dtor(L"antiMagicTech");
    return 1;
  case 0x14:
    std::bad_alloc::ctor_dtor(L"reflexesTech");
    return 1;
  }
}



// 00881550  Wrap_BitstreamWrite32

/* AI guess (low): Wrap_0065d700B - Forwards to FUN_0065d700
   AI name (med): forwards to bitstream write of 32 bits */

void Wrap_BitstreamWrite32(undefined4 param_1,undefined4 param_2)

{
  Bitstream_WriteBits(&param_2,0x20);
  return;
}



// 00881570  Bitstream_ReadU32Checked

/* AI guess (low): Alloc_ReturnHandle32 - allocates 0x20 block via helper, returns pointer
   AI name (med): reads 32 bits via checked helper into output */

void Bitstream_ReadU32Checked(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_4;
  
  local_4 = 0;
  BitStream_ReadBitsChecked(&local_4,0x20);
  *param_2 = local_4;
  return;
}



// 008815a0  sr::Equipment::vf00

Equipment * __thiscall sr::Equipment::vf00(Equipment *this,byte param_2)

{
  (this->base).base.base.base.vftable = vftable;
  Component::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008815d0  sr::Equipment::vf01

void __thiscall
sr::Equipment::vf01(Equipment *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959d04);
  Component::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 00881600  Adept::Component::vf02
// (thunk/external - skipped)

// 00881610  Lookup_GetHandleValue

/* AI name (med): validates handle and returns table entry value */

undefined4 Lookup_GetHandleValue(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00881670  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61494;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104870,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Equipment");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959d04 = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959d20,0x11,0x1d8,0,&DAT_00f58800,0,0,
                            &LAB_008812d0);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00881770  sr::Reflexes::vf14

void __thiscall sr::Reflexes::vf14(Reflexes *this)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = (this->base).base.base.base.hRef & 0xffff;
  piVar2 = (int *)(&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).base.base.base.hRef) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x008817b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x44))();
  return;
}



// 008817c0  Magic_ParseSpellType

/* AI name (high): maps spell name strings to spell type ids */

undefined4 Magic_ParseSpellType(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = Ustr_Compare(param_1,L"noEquipment");
  if (cVar1 == '\0') {
    *param_2 = 0xffffffff;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"minionMagic");
  if (cVar1 == '\0') {
    *param_2 = 0;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"teleportMagic");
  if (cVar1 == '\0') {
    *param_2 = 1;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"strangleMagic");
  if (cVar1 == '\0') {
    *param_2 = 3;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"treeOfLifeMagic");
  if (cVar1 == '\0') {
    *param_2 = 2;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"ghostMagic");
  if (cVar1 == '\0') {
    *param_2 = 4;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"gustMagic");
  if (cVar1 == '\0') {
    *param_2 = 5;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"resurrectionMagic");
  if (cVar1 == '\0') {
    *param_2 = 6;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"mageBlastMagic");
  if (cVar1 == '\0') {
    *param_2 = 7;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"transformMagic");
  if (cVar1 == '\0') {
    *param_2 = 8;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"geckoTech");
  if (cVar1 == '\0') {
    *param_2 = 10;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"gliderTech");
  if (cVar1 == '\0') {
    *param_2 = 0xb;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"zoomTech");
  if (cVar1 == '\0') {
    *param_2 = 0xc;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"hologramTech");
  if (cVar1 == '\0') {
    *param_2 = 0xd;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"visionTech");
  if (cVar1 == '\0') {
    *param_2 = 0xe;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"hearingTech");
  if (cVar1 == '\0') {
    *param_2 = 0xf;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"smartlinkTech");
  if (cVar1 == '\0') {
    *param_2 = 0x10;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"grappleTech");
  if (cVar1 == '\0') {
    *param_2 = 0x11;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"antiMagicTech");
  if (cVar1 == '\0') {
    *param_2 = 0x12;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"reflexesTech");
  if (cVar1 == '\0') {
    *param_2 = 0x13;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"ressurectionMagic");
  if (cVar1 == '\0') {
    *param_2 = 6;
    return 1;
  }
  return 0;
}



// 00881a80  Singleton_DestroyI

/* AI name (med): releases global object via vtable slot 0 */

void Singleton_DestroyI(void)

{
  if (DAT_01959d08 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d08)(1);
  }
  DAT_01959d08 = (undefined4 *)0x0;
  return;
}



// 00881b20  sr::srBipedElement::vf00

srBipedElement * __thiscall sr::srBipedElement::vf00(srBipedElement *this,byte param_2)

{
  *(undefined ***)&(this->base).base.base.base = vftable;
  Adept::BipedElement::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00881b50  sr::srBipedElement::vf01

void __thiscall
sr::srBipedElement::vf01
          (srBipedElement *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959d08);
  Adept::BipedElement::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 00881b80  Adept::RootJointElement::vf02
// (thunk/external - skipped)

// 00881b90  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e614d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104874,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::srBipedElement");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_0127932c,0x11,400,5,&DAT_00f58ab0);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = &LAB_00881ad0;
  DAT_01959d08 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00881c90  sr::srBipedElement::vf1C

int __thiscall sr::srBipedElement::vf1C(srBipedElement *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = Adept::SectorMap::vf1C((SectorMap *)this,param_2,param_3,0);
  if (((this->base).base.base.base.field_0c != 0) && (iVar1 != 0)) {
    Math_ModFloorValue(param_2,this,iVar1);
  }
  return iVar1;
}



// 00881cd0  sr::srBipedElement::vf1D

void __thiscall
sr::srBipedElement::vf1D(srBipedElement *this,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  undefined4 local_4;
  
  iVar2 = param_3;
  if ((this->base).base.field_270 == false) {
    uVar1 = *(undefined4 *)(param_3 + 0x1c);
    param_3 = 0;
    local_4 = uVar1;
    if (((this->base).base.base.base.field_0c == 0) ||
       (cVar3 = Dispatch_TryStateHandlers(param_2,this,iVar2,&param_3,&local_4), cVar3 == '\0')) {
      Adept::BipedElement::vf1D(&this->base,param_2,iVar2,param_4);
    }
    else if (param_3 != 0) {
      *(undefined4 *)(param_2 + 500) = local_4;
      Adept::BipedElement::vf1D(&this->base,param_2,param_3,param_4);
      *(undefined4 *)(param_2 + 500) = uVar1;
      return;
    }
  }
  return;
}



// 00881d60  Singleton_Release_01959D0C

/* AI guess (low): Singleton_Release01959d0c - Releases global object if set, clears pointer
   AI name (med): releases global object if set, clears pointer */

void Singleton_Release_01959D0C(void)

{
  if (DAT_01959d0c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d0c)(1);
  }
  DAT_01959d0c = (undefined4 *)0x0;
  return;
}



// 00881db0  sr::ForcePhenomena::vf14

undefined1 __thiscall sr::ForcePhenomena::vf14(void)

{
  return 0;
}



// 00881dc0  sr::ForcePhenomena::vf15

undefined1 __thiscall sr::ForcePhenomena::vf15(void)

{
  return 1;
}



// 00881dd0  sr::ForcePhenomena::vf16

void __thiscall sr::ForcePhenomena::vf16(void)

{
  return;
}



// 00881df0  sr::ForcePhenomena::vf17

undefined1 __thiscall sr::ForcePhenomena::vf17(void)

{
  return 0;
}



// 00881e40  sr::ForcePhenomena::vf00

/* WARNING: Type propagation algorithm not settling */

ForcePhenomena * __thiscall sr::ForcePhenomena::vf00(ForcePhenomena *this,byte param_2)

{
  (this->base).base.base.base.base.vftable = vftable;
  Phenomena::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00881e70  sr::ForcePhenomena::vf01

void __thiscall
sr::ForcePhenomena::vf01
          (ForcePhenomena *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959d0c);
  Phenomena::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 00881ea0  Adept::Component::vf02
// (thunk/external - skipped)

// 00881eb0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61514;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104898,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::ForcePhenomena");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959d0c = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959d18,0x11,0x99,0,&DAT_00f58b90,0,0,&LAB_00881e00
                           );
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00881fb0  Global_ReleaseObjectL

/* AI name (med): Deletes global object at DAT_01959D10 if set */

void Global_ReleaseObjectL(void)

{
  if (DAT_01959d10 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d10)(1);
  }
  DAT_01959d10 = (undefined4 *)0x0;
  return;
}



// 00882090  sr::TransferPhenomena::vf00

/* WARNING: Type propagation algorithm not settling */

TransferPhenomena * __thiscall sr::TransferPhenomena::vf00(TransferPhenomena *this,byte param_2)

{
  (this->base).base.base.base.base.vftable = vftable;
  Phenomena::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008820c0  sr::TransferPhenomena::vf01

void __thiscall
sr::TransferPhenomena::vf01
          (TransferPhenomena *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959d10);
  Phenomena::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 008820f0  Adept::Component::vf02
// (thunk/external - skipped)

// 00882100  HandleTable_ResolveF

/* AI name (med): resolves masked handle to table entry */

undefined4 HandleTable_ResolveF(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00882150  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61554;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011048d8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::TransferPhenomena");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959d10 = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959d18,0x11,0x96,0,&DAT_00f58c24,0,0,&LAB_00882050
                           );
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00882250  sr::TransferPhenomena::vf14

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __thiscall
sr::TransferPhenomena::vf14
          (TransferPhenomena *this,int param_2,int *param_3,undefined4 param_4,undefined4 param_5,
          int param_6)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  TransferPhenomena *pTVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  char local_9a;
  int *local_98;
  int iStack_94;
  float local_90;
  float local_8c;
  float local_88;
  TransferPhenomena *local_84;
  int iStack_80;
  int iStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  float fStack_70;
  float local_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  void *pvStack_44;
  void *pvStack_40;
  float fStack_3c;
  undefined1 auStack_38 [4];
  float local_34;
  float local_30;
  float local_2c;
  void *pvStack_28;
  void *pvStack_24;
  float fStack_20;
  undefined1 auStack_1c [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  uVar6 = (this->base).base.base.hRef & 0xffff;
  local_6c = (float)(&g_HandleTable)[uVar6 * 2];
  local_68 = (float)(&g_HandleTable_check)[uVar6 * 2];
  if (local_68 == (float)(this->base).base.base.hRef) {
    fVar11 = local_6c;
  }
  else {
    fVar11 = 0.0;
  }
  local_c = *(float *)((int)fVar11 + 100);
  local_18 = *(float *)((int)fVar11 + 0x58);
  local_14 = *(float *)((int)fVar11 + 0x5c);
  local_8 = *(float *)((int)fVar11 + 0x68);
  local_4 = *(float *)((int)fVar11 + 0x6c);
  local_10 = *(float *)((int)fVar11 + 0x60);
  local_34 = (local_c - local_18) * 0.5 + local_18;
  local_30 = (local_8 - local_14) * 0.5 + local_14;
  local_2c = (local_4 - local_10) * 0.5 + local_10;
  local_90 = *(float *)&(this->base).field_0x4c * local_30 +
             *(float *)&(this->base).field_0x40 * local_34 +
             local_2c * *(float *)&(this->base).field_0x58 + *(float *)&(this->base).field_0x64;
  local_9a = '\0';
  local_98 = param_3;
  local_8c = *(float *)&(this->base).field_0x50 * local_30 +
             *(float *)&(this->base).field_0x44 * local_34 +
             *(float *)&(this->base).field_0x5c * local_2c + *(float *)&(this->base).field_0x68;
  local_88 = *(float *)&(this->base).field_0x54 * local_30 +
             *(float *)&(this->base).field_0x48 * local_34 +
             *(float *)&(this->base).field_0x60 * local_2c + *(float *)&(this->base).field_0x6c;
  local_84 = this;
  if (((*(char *)((int)fVar11 + 0xc1) == '\0') &&
      (cVar5 = Tree_IsAncestorOf(DAT_019579e8), cVar5 != '\0')) &&
     (cVar5 = (**(code **)(*param_3 + 0x2b0))(0), cVar5 != '\0')) {
    return '\0';
  }
  cVar5 = Tree_IsAncestorOf(DAT_01959ea8);
  if ((cVar5 != '\0') && (piVar7 = (int *)Handle_ResolveSelfC(), piVar7 != (int *)0x0)) {
    local_98 = piVar7;
  }
  uVar6 = 0;
  bVar3 = true;
  iStack_94 = 0;
  if (0 < *(int *)((int)fVar11 + 200)) {
    do {
      if (((*(int *)(*(int *)((int)fVar11 + 0xc4) + iStack_94 * 8) != DAT_01277b08) ||
          (*(int *)(*(int *)((int)fVar11 + 0xc4) + 4 + iStack_94 * 8) != DAT_01277b0c)) &&
         ((bVar3 = false, param_2 != 0 && (cVar5 = Tree_IsAncestorOf(DAT_01279f44), cVar5 != '\0')))
         ) {
        puVar8 = (uint *)Handle_ResolveAndQuery(auStack_1c);
        pTVar4 = local_84;
        uVar6 = *puVar8;
        uVar9 = *(uint *)(param_2 + 0x60) & 0xffff;
        iStack_80 = (&g_HandleTable)[uVar9 * 2];
        iStack_7c = (&g_HandleTable_check)[uVar9 * 2];
        if (iStack_7c == *(int *)(param_2 + 0x60)) {
          iVar10 = iStack_80;
        }
        else {
          iVar10 = 0;
        }
        pvStack_5c = *(void **)(iVar10 + 0xb4);
        pvStack_58 = *(void **)(iVar10 + 0xb8);
        fStack_54 = *(float *)(iVar10 + 0xbc);
        if (*(char *)((int)fVar11 + 0xe4) == '\0') {
          pvStack_78 = *(void **)&(local_84->base).field_0x58;
          pvStack_74 = *(void **)&(local_84->base).field_0x5c;
          fStack_70 = *(float *)&(local_84->base).field_0x60;
          pvStack_28 = pvStack_78;
          pvStack_24 = pvStack_74;
          fStack_20 = fStack_70;
        }
        else {
          pvStack_78 = (void *)((float)pvStack_5c - local_90);
          pvStack_74 = (void *)((float)pvStack_58 - local_8c);
          fStack_70 = fStack_54 - local_88;
        }
        if (*(char *)((int)fVar11 + 0xc0) == '\0') {
          if (*(char *)((int)fVar11 + 0xb8) == '\0') {
            fStack_64 = 1.0;
          }
          else {
            fStack_64 = *(float *)(param_6 + 0xc);
          }
          cVar5 = Connect::ParamErrorBase::ctor_dtor
                            ((ParamErrorBase *)&pvStack_5c,local_98,param_2,0,0x3f800000,
                             *(int *)((int)fVar11 + 0xc4) + iStack_94 * 8,
                             (ParamErrorBase *)&pvStack_5c,&pvStack_78,&local_90,0,0,
                             uVar6 >> 2 & 0xffff,uVar6 >> 0x12 & 0x1fff,fStack_64,param_4,0,0,
                             param_5);
          if (cVar5 != '\0') {
            local_9a = '\x01';
          }
        }
        else {
          local_6c = 0.0;
          if ((DAT_01277a14 & 1) == 0) {
            DAT_01277a14 = DAT_01277a14 | 1;
            _DAT_01277a08 = 0x38d1b717;
            _DAT_01277a0c = 0x38d1b717;
            _DAT_01277a10 = 0x38d1b717;
          }
          if ((DAT_01277a04 & 1) == 0) {
            DAT_01277a04 = DAT_01277a04 | 1;
            DAT_012779f8 = 0;
            DAT_012779fc = 0;
            DAT_01277a00 = 0;
          }
          cVar5 = Vec3_NearEqual(&DAT_012779f8,&DAT_01277a08);
          if (cVar5 == '\0') {
            fVar12 = SQRT((float)pvStack_74 * (float)pvStack_74 +
                          (float)pvStack_78 * (float)pvStack_78 + fStack_70 * fStack_70);
          }
          else {
            fVar12 = local_6c;
          }
          if (fVar12 < *(float *)((int)fVar11 + 0xe0)) {
            (pTVar4->base).field_84 = 0.0;
            fVar1 = *(float *)((int)fVar11 + 0xd8);
            if (fVar1 <= fVar12) {
              if (fVar12 < *(float *)((int)fVar11 + 0xdc)) {
                fVar2 = *(float *)((int)fVar11 + 0xdc) - fVar1;
                if (0.0 < fVar2) {
                  fVar12 = 1.0 - (fVar12 - fVar1) / fVar2;
                  goto LAB_008827b3;
                }
                (pTVar4->base).field_84 = 0.0;
              }
            }
            else {
              fVar12 = 1.0;
LAB_008827b3:
              (pTVar4->base).field_84 = fVar12;
            }
            if (*(char *)((int)fVar11 + 0xb8) == '\0') {
              fStack_60 = (pTVar4->base).field_84;
            }
            else {
              fStack_60 = *(float *)(param_6 + 0xc);
            }
            cVar5 = Connect::ParamErrorBase::ctor_dtor
                              ((ParamErrorBase *)&pvStack_78,local_98,param_2,0,0x3f800000,
                               *(int *)((int)fVar11 + 0xc4) + iStack_94 * 8,&pvStack_5c,
                               (ParamErrorBase *)&pvStack_78,&local_90,
                               *(undefined4 *)((int)fVar11 + 0xe0),0,uVar6 >> 2 & 0xffff,
                               uVar6 >> 0x12 & 0x1fff,fStack_60,param_4,0,0,param_5);
            if (cVar5 != '\0') {
              local_9a = '\x01';
            }
          }
        }
      }
      iStack_94 = iStack_94 + 1;
    } while (iStack_94 < *(int *)((int)fVar11 + 200));
    if (!bVar3) {
      if (local_9a == '\0') {
        return '\0';
      }
      goto LAB_0088297d;
    }
  }
  cVar5 = Tree_IsAncestorOf(DAT_01279f44);
  if (cVar5 != '\0') {
    puVar8 = (uint *)Handle_ResolveAndQuery(auStack_38);
    uVar6 = *puVar8;
  }
  local_9a = '\x01';
LAB_0088297d:
  cVar5 = Tree_IsAncestorOf(DAT_01959f38);
  if ((cVar5 != '\0') &&
     ((local_6c = (float)((int)fVar11 + 0xd0), *(int *)((int)fVar11 + 0xd0) != DAT_01277b08 ||
      (*(int *)((int)fVar11 + 0xd4) != DAT_01277b0c)))) {
    iStack_80 = (&g_HandleTable)[(param_3[0x18] & 0xffffU) * 2];
    iStack_7c = (&g_HandleTable_check)[(param_3[0x18] & 0xffffU) * 2];
    if (iStack_7c == param_3[0x18]) {
      iVar10 = iStack_80;
    }
    else {
      iVar10 = 0;
    }
    fStack_50 = *(float *)(iVar10 + 0xb4);
    fStack_4c = *(float *)(iVar10 + 0xb8);
    fStack_48 = *(float *)(iVar10 + 0xbc);
    pvStack_44 = (void *)(fStack_50 - local_90);
    pvStack_40 = (void *)(fStack_4c - local_8c);
    fStack_3c = fStack_48 - local_88;
    local_98 = (int *)0x3f800000;
    if (*(char *)((int)fVar11 + 0xc0) != '\0') {
      local_98 = (int *)(local_84->base).field_84;
    }
    if (*(char *)((int)fVar11 + 0xb8) != '\0') {
      local_98 = *(int **)(param_6 + 0xc);
    }
    Connect::ParamErrorBase::ctor_dtor
              ((ParamErrorBase *)&pvStack_44,param_2,param_3,0,0x3f800000,local_6c,&fStack_50,
               (ParamErrorBase *)&pvStack_44,&fStack_50,0,0,uVar6 >> 2 & 0xffff,
               uVar6 >> 0x12 & 0x1fff,local_98,param_4,0,0,1);
  }
  return local_9a;
}



// 00882b60  hkAabbPhantom::vf08
// (thunk/external - skipped)

// 00882b80  CustomCachingShapePhantom::ctor_dtor

CustomCachingShapePhantom * __thiscall
CustomCachingShapePhantom::ctor_dtor
          (CustomCachingShapePhantom *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  hkCachingShapePhantom::ctor_dtor(&this->base,param_2,param_3,param_4);
  *(undefined ***)&this->base = vftable;
  return this;
}



// 00882bb0  hkCachingShapePhantom::vf08
// (thunk/external - skipped)

// 00882bd0  Singleton_ReleasePair_01959D14

/* AI guess (low): Unk_Leaf_00882bd0 - Small leaf, no callees or strings
   AI name (med): releases two global objects, clears both pointers */

void Singleton_ReleasePair_01959D14(void)

{
  if (DAT_01959d14 != (int *)0x0) {
    (**(code **)(*DAT_01959d14 + 8))(1);
  }
  DAT_01959d14 = (int *)0x0;
  if (DAT_01959d18 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d18)(1);
  }
  DAT_01959d18 = (undefined4 *)0x0;
  return;
}



// 00882c20  Serialize_WriteHeader
// (thunk/external - skipped)

// 00882c30  Stub_ReturnTrue2

/* AI name (high): returns constant 1 */

undefined1 Stub_ReturnTrue2(void)

{
  return 1;
}



// 00882d00  TreeIter_SkipToNonNil

/* AI name (med): advances links until sentinel flag is set */

void TreeIter_SkipToNonNil(int param_1)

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



// 00882d20  Tree_FindLeftmostNode

/* AI name (med): walks left links to sentinel node */

void Tree_FindLeftmostNode(int *param_1)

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



// 00882d60  Tree_RemoveNodeLinks

/* AI name (med): unlinks tree node and rebalances pointers */

void Tree_RemoveNodeLinks(int *param_1)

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



// 00882e90  Tree_IterIncrement

/* AI name (high): advances tree iterator in-order */

void Tree_IterIncrement(void)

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



// 00882f30  Tree_DecrementIterator

/* AI name (med): walks tree links to predecessor node */

void Tree_DecrementIterator(void)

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



// 00883120  hkPhantomOverlapListener::vf02

hkPhantomOverlapListener * __thiscall
hkPhantomOverlapListener::vf02(hkPhantomOverlapListener *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00883150  CustomAabbPhantom::vf0A

void __thiscall CustomAabbPhantom::vf0A(void)

{
  return;
}



// 00883160  CustomAabbPhantom::vf03

undefined4 __thiscall CustomAabbPhantom::vf03(void)

{
  return 0;
}



// 008831c0  CustomAabbPhantom::vf06

void __thiscall CustomAabbPhantom::vf06(CustomAabbPhantom *this,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)&(this->base).field_0x94;
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)&(this->base).field_0x90;
    while (*piVar3 != param_2) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      if (iVar1 <= iVar2) {
        hkAabbPhantom::vf06(&this->base,param_2);
        return;
      }
    }
    if (-1 < iVar2) {
      return;
    }
  }
  hkAabbPhantom::vf06(&this->base,param_2);
  return;
}



// 00883200  CustomCachingShapePhantom::vf06

void __thiscall CustomCachingShapePhantom::vf06(CustomCachingShapePhantom *this,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)&(this->base).field_0x134 + -1;
  if (-1 < iVar1) {
    piVar2 = (int *)(*(int *)&(this->base).field_0x130 + 4 + iVar1 * 8);
    do {
      if (*piVar2 == param_2) {
        return;
      }
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + -2;
    } while (-1 < iVar1);
  }
  hkCachingShapePhantom::vf06(&this->base,param_2);
  return;
}



// 00883240  Adept::Component::vf02
// (thunk/external - skipped)

// 00883250  Audio_SetActiveState

/* AI name (med): starts or stops audio object based on flag */

void Audio_SetActiveState(char param_1)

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
      Class_RemoveListener(iVar1);
      *(undefined1 *)(in_ECX + 0x7a) = 0;
    }
  }
  else if (*(int *)(iVar1 + 8) == 0) {
    Obj_RegisterChild(iVar1);
    *(undefined1 *)(in_ECX + 0x7a) = 1;
    return;
  }
  return;
}



// 008832b0  Lookup_GetValueByHandle

/* AI guess (low): Lookup_GetValue - Global table lookup returns value
   AI name (med): returns table value if handle matches, else zero */

undefined4 Lookup_GetValueByHandle(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00883340  List_MoveNodeBefore

/* AI name (med): relinks list node ahead of neighbour, pointer fixups */

void List_MoveNodeBefore(int param_1)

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



// 008833c0  Wrap_TreeIterIncrement

/* AI guess (low): Wrap_Forward00882e90 - Thin wrapper forwarding to 00882e90
   AI name (high): single forward call to tree iterator increment */

void Wrap_TreeIterIncrement(void)

{
  Tree_IterIncrement();
  return;
}



// 00883410  Wrap_TreeIterDecrement

/* AI guess (low): Wrap_CallF2f30 - single forwarding call
   AI name (high): single forward call to tree iterator decrement */

void Wrap_TreeIterDecrement(void)

{
  Tree_DecrementIterator();
  return;
}



// 00883420  Tree_DestroyNodes_883420

/* AI name (med): recursive tree destruction with delete */

void Tree_DestroyNodes_883420(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x21);
  while (cVar1 == '\0') {
    Tree_DestroyNodes_883420(param_1[2]);
    piVar2 = (int *)*param_1;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x21);
  }
  return;
}



// 008834e0  Havok::hk_008834e0

void Havok::hk_008834e0(int param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  if (param_1 == 0) {
    *in_ECX = 0;
  }
  else {
    *in_ECX = *(undefined4 *)(param_1 + 4);
  }
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 1;
  in_ECX[3] = param_2;
  return;
}



// 00883560  sr::PhantomListener::vf02

PhantomListener * __thiscall sr::PhantomListener::vf02(PhantomListener *this,byte param_2)

{
  *(undefined ***)&this->base = hkPhantomOverlapListener::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00883590  CustomAabbPhantom::vf00

CustomAabbPhantom * __thiscall CustomAabbPhantom::vf00(CustomAabbPhantom *this,byte param_2)

{
  hkAabbPhantom::ctor_dtor();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(this,*(undefined2 *)&(this->base).field_0x4,0x2f);
  }
  return this;
}



// 008835c0  CustomCachingShapePhantom::vf00

CustomCachingShapePhantom * __thiscall
CustomCachingShapePhantom::vf00(CustomCachingShapePhantom *this,byte param_2)

{
  hkConstraintOwner::ctor_dtor();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(this,*(undefined2 *)&(this->base).field_0x4,0x2f);
  }
  return this;
}



// 008835f0  sr::Phenomena::vf01

void __thiscall
sr::Phenomena::vf01(Phenomena *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  CustomCachingShapePhantom *pCVar4;
  void *pvVar5;
  hkAabbPhantom *phVar6;
  undefined1 auStack_82 [2];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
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
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e61586;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_82 + -0xe);
  ExceptionList = &local_1c;
  iVar3 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01959d18);
  Component::vf01(&this->base,param_2,uVar2,iVar3);
  if (*(int *)(param_4 + 0xc) < 1) {
    iVar3 = Lookup_GetValueByHandle(uVar1);
    if (*(uint *)(iVar3 + 0x70) != 0x1f) {
      if (*(int *)(iVar3 + 0xac) == 0) {
        this->field_79 = 1;
        Struct_CopyWithZeroTail(local_80,iVar3 + 0x58);
        Struct_CopyWithZeroTail(local_70,iVar3 + 100);
        this->field_74 =
             (uint)*(ushort *)&(this->base).base.base.base.field_0x4 << 0x10 |
             *(uint *)(iVar3 + 0x70);
        TlsGetValue(DAT_0195b754);
        phVar6 = (hkAabbPhantom *)Alloc_FreeSized(0xa0,0x2f);
        *(undefined2 *)&phVar6->field_0x4 = 0xa0;
        local_14 = 1;
        hkAabbPhantom::ctor_dtor(phVar6,local_80,this->field_74);
        *(undefined ***)phVar6 = CustomAabbPhantom::vftable;
        this->field_70 = phVar6;
      }
      else {
        this->field_74 =
             (uint)*(ushort *)&(this->base).base.base.base.field_0x4 << 0x10 |
             *(uint *)(iVar3 + 0x70);
        local_5c = 0;
        local_58 = 0;
        local_54 = 0;
        local_50 = 0;
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        local_34 = 0;
        local_60 = 0x3f800000;
        local_4c = 0x3f800000;
        local_38 = 0x3f800000;
        local_24 = 0;
        local_28 = 0;
        local_2c = 0;
        local_30 = 0;
        TlsGetValue(DAT_0195b754);
        pCVar4 = (CustomCachingShapePhantom *)Alloc_FreeSized(0x140,0x2f);
        *(undefined2 *)&(pCVar4->base).field_0x4 = 0x140;
        local_14 = 0;
        pvVar5 = (void *)CustomCachingShapePhantom::ctor_dtor
                                   (pCVar4,*(undefined4 *)(iVar3 + 0xac),&local_60,this->field_74);
        this->field_70 = pvVar5;
      }
      local_14 = 0xffffffff;
      Vec_AddUnique(6,this,0);
      ::Vec_PushBackDword(DAT_01959d14);
      Vec_AddUnique(4,1,0);
    }
    this->field_78 = *(byte *)(iVar3 + 0xb4);
  }
  ExceptionList = local_1c;
  return;
}



// 00883810  Obj_SetIdDerivedField

/* AI guess (low): Unk_SetField0x74FromId - stores id-derived value into fields
   AI name (med): stores id-derived value into two fields */

void Obj_SetIdDerivedField(int param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  if (*(int *)(in_ECX + 0x70) != 0) {
    iVar1 = Lookup_GetValueByHandle();
    uVar2 = (uint)*(ushort *)(param_1 + 4) << 0x10 | *(uint *)(iVar1 + 0x70);
    *(uint *)(in_ECX + 0x74) = uVar2;
    *(uint *)(*(int *)(in_ECX + 0x70) + 0x2c) = uVar2;
  }
  return;
}



// 00883870  Wrap_TreeIterIncrementA

/* AI guess (low): Wrap_ForwardStep - forwards to FUN_00882e90
   AI guess (low): Wrap_TreeIterIncrementB - same forwarding as 008833c0
   AI name (high): forwards directly to Tree_IterIncrement */

void Wrap_TreeIterIncrementA(void)

{
  Tree_IterIncrement();
  return;
}



// 008838f0  Wrap_TreeIterDecrementA

/* AI guess (low): Wrap_Unk00882f30 - Tiny wrapper around unnamed helper
   AI guess (low): Wrap_TreeIterDecrementB - same forwarding as 00883410
   AI name (high): forwards directly to Tree_DecrementIterator */

void Wrap_TreeIterDecrementA(void)

{
  Tree_DecrementIterator();
  return;
}



// 00883900  Tree_ClearAndResetSentinel

/* AI guess (low): Wrap_883420 - Forwards to FUN_00883420
   AI name (med): destroys nodes then resets sentinel links */

void Tree_ClearAndResetSentinel(void)

{
  int in_ECX;
  
  Tree_DestroyNodes_883420(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 008839e0  Node_UpdateWorldTransform

/* AI name (med): Composes node transform with parent, submits to renderer */

void Node_UpdateWorldTransform(void)

{
  int iVar1;
  int in_ECX;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_50 [76];
  
  if (*(int *)(in_ECX + 0x70) != 0) {
    iVar1 = Handle_ResolveObject();
    Mat3x4_CopyFromBlock(iVar1 + 0x90);
    if (*(char *)(in_ECX + 0x79) != '\0') {
      iVar1 = Lookup_GetValueByHandle();
      local_68 = *(float *)(in_ECX + 100) + *(float *)(iVar1 + 0x58);
      local_64 = *(float *)(in_ECX + 0x68) + *(float *)(iVar1 + 0x5c);
      local_60 = *(float *)(in_ECX + 0x6c) + *(float *)(iVar1 + 0x60);
      local_5c = *(float *)(in_ECX + 100) + *(float *)(iVar1 + 100);
      local_58 = *(float *)(in_ECX + 0x68) + *(float *)(iVar1 + 0x68);
      local_54 = *(float *)(in_ECX + 0x6c) + *(float *)(iVar1 + 0x6c);
      Struct_CopyResetFlags(local_50,&local_68);
      Setter_Copy8DwordsAndRefresh(local_50);
      return;
    }
    Matrix_CopyTransform(local_50,in_ECX + 0x40);
    Obj_ApplyHalfScaleTransform(local_50);
  }
  return;
}



// 00883b80  Wrap_TreeIterIncrementB

/* AI guess (low): Wrap_Unk_00882e90 - single call wrapper
   AI guess (low): Wrap_TreeIterIncrementC - same forwarding as 008833c0
   AI name (high): forwards directly to Tree_IterIncrement */

void Wrap_TreeIterIncrementB(void)

{
  Tree_IterIncrement();
  return;
}



// 00883ba0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x00883cae) */
/* WARNING: Removing unreachable block (ram,0x00883cbe) */
/* WARNING: Removing unreachable block (ram,0x00883cc7) */
/* WARNING: Removing unreachable block (ram,0x00883cca) */
/* WARNING: Removing unreachable block (ram,0x00883cba) */
/* WARNING: Removing unreachable block (ram,0x00883cd8) */
/* WARNING: Removing unreachable block (ram,0x00883ce5) */
/* WARNING: Removing unreachable block (ram,0x00883cf0) */
/* WARNING: Removing unreachable block (ram,0x00883cec) */
/* WARNING: Removing unreachable block (ram,0x00883ce0) */
/* WARNING: Removing unreachable block (ram,0x00883cf3) */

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
  puStack_8 = &LAB_00e615b9;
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
  Tree_IterIncrement(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)Tree_FindLeftmostNode(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x21) == '\0') {
      uVar4 = TreeIter_SkipToNonNil(piVar6);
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
            List_MoveNodeBefore(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) == '\x01') && (*(char *)(piVar5[2] + 0x20) == '\x01'))
            goto LAB_00883dbe;
            if (*(char *)(piVar5[2] + 0x20) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              Tree_RemoveNodeLinks(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 8) = (char)piVar3[8];
            *(undefined1 *)(piVar3 + 8) = 1;
            *(undefined1 *)(piVar5[2] + 0x20) = 1;
            List_MoveNodeBefore(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            Tree_RemoveNodeLinks(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) != '\x01') || (*(char *)(*piVar5 + 0x20) != '\x01')) {
              if (*(char *)(*piVar5 + 0x20) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                List_MoveNodeBefore(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 8) = (char)piVar3[8];
              *(undefined1 *)(piVar3 + 8) = 1;
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              Tree_RemoveNodeLinks(piVar3);
              break;
            }
LAB_00883dbe:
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



// 00883e50  Havok::hk_00883e50

void Havok::hk_00883e50(undefined4 *param_1,ushort *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x21) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if (*(ushort *)(puVar1 + 3) < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < *(ushort *)(puVar3 + 3))) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 00883f00  Tree_EraseRangeByIters

/* AI guess (low): Map_EraseRangeIdx21 - erases tree range by iterator pair
   AI name (med): erases tree range between iterator pair */

void Tree_EraseRangeByIters(undefined4 *param_1,int *param_2,int *param_3)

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
    Tree_DestroyNodes_883420(piVar6[1]);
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



// 00883fd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104900,1);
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



// 00884090  Havok::hk_00884090

void Havok::hk_00884090(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)hk_00883e50(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 00884130  Tree_InitSentinelB

/* AI name (med): allocates head node, self-links, color flag */

void Tree_InitSentinelB(void)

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



// 00884160  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104900,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *(undefined2 *)(puVar1 + 3) = *param_4;
  puVar1[4] = *(undefined4 *)(param_4 + 2);
  puVar1[5] = *(undefined4 *)(param_4 + 4);
  *(undefined1 *)(puVar1 + 6) = *(undefined1 *)(param_4 + 6);
  puVar1[7] = *(undefined4 *)(param_4 + 8);
  *(undefined1 *)(puVar1 + 8) = param_5;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  return;
}



// 00884230  List_InitSentinelBasic

/* AI name (med): allocates sentinel and self-links */

void List_InitSentinelBasic(void)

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



// 00884260  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e615e9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0xcccccca < *(uint *)(in_ECX + 8)) {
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
          List_MoveNodeBefore(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        Tree_RemoveNodeLinks(*(undefined4 *)(piVar7[1] + 4));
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
          Tree_RemoveNodeLinks(piVar2);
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



// 00884490  RBTree_InitSentinelC

/* AI name (med): Allocates sentinel node with flag 0x21, self-linked */

void RBTree_InitSentinelC(void)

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



// 008844c0  Havok::hk_008844c0

void Havok::hk_008844c0(undefined4 *param_1,ushort *param_2)

{
  undefined4 uVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  bool bVar5;
  
  puVar2 = param_2;
  puVar4 = *(undefined4 **)(in_ECX + 4);
  bVar5 = true;
  if (*(char *)((int)puVar4[1] + 0x21) == '\0') {
    puVar3 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar3;
      bVar5 = *param_2 < *(ushort *)(puVar4 + 3);
      if (bVar5) {
        puVar3 = (undefined4 *)*puVar4;
      }
      else {
        puVar3 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  param_2 = (ushort *)puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar4,puVar2);
      uVar1 = *puVar4;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    Tree_DecrementIterator();
  }
  if (*(ushort *)((int)param_2 + 0xc) < *puVar2) {
    puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar5,puVar4,puVar2);
    *param_1 = *puVar4;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// 00884580  List_InitSentinel21b

/* AI name (med): initializes circular list head, flag at +0x21 */

void List_InitSentinel21b(void)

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
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// 008845b0  Tree_DestroyAndFreeHead

/* AI guess (low): Obj_DestroyMemberAndFree2 - destructor helper then frees member object
   AI name (med): destroys tree nodes then frees member object */

void Tree_DestroyAndFreeHead(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Tree_EraseRangeByIters(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 008845f0  Havok::hk_008845f0

undefined4 * Havok::hk_008845f0(undefined4 *param_1,int *param_2,ushort *param_3)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar2 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar2) {
    if (*param_3 < *(ushort *)(param_2 + 3)) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar2) {
    if (*(ushort *)(piVar2[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar2[2],param_3);
      return param_1;
    }
  }
  else {
    uVar1 = *param_3;
    if (uVar1 < *(ushort *)(param_2 + 3)) {
      Tree_DecrementIterator();
      if (*(ushort *)(param_2 + 3) < uVar1) {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    if (*(ushort *)(param_2 + 3) < uVar1) {
      Tree_IterIncrement();
      if ((param_2 == *(int **)(in_ECX + 4)) || (uVar1 < *(ushort *)(param_2 + 3))) {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar3 = (undefined4 *)hk_008844c0(local_8,param_3);
  *param_1 = *puVar3;
  return param_1;
}



// 00884770  sr::Phenomena::ctor_dtor

Phenomena * __thiscall sr::Phenomena::ctor_dtor(Phenomena *this,undefined4 param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61618;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  Component::ctor_dtor(&this->base,param_2);
  local_4 = 0;
  (this->base).base.base.base.vftable = vftable;
  pvVar2 = (void *)std::bad_alloc::ctor_dtor(uVar1);
  this->tree_head = pvVar2;
  *(undefined1 *)((int)pvVar2 + 0x21) = 1;
  *(void **)((int)this->tree_head + 4) = this->tree_head;
  *(void **)this->tree_head = this->tree_head;
  *(void **)((int)this->tree_head + 8) = this->tree_head;
  this->field_34 = 0;
  this->field_38 = 0;
  this->field_3c = 0;
  this->field_7c = 0.1;
  this->field_80 = 0;
  this->field_70 = (void *)0x0;
  this->field_78 = 0;
  this->field_84 = 1.0;
  this->field_88 = 1.0;
  this->field_79 = 0;
  this->field_7a = 0;
  uVar3 = Mat3x4_GetIdentitySingleton();
  Mat3x4_CopyFromBlock(uVar3);
  this->field_28 = 0;
  ExceptionList = local_c;
  return this;
}



// 00884840  sr::Phenomena::ctor_dtor

void __thiscall sr::Phenomena::ctor_dtor(Phenomena *this)

{
  uint uVar1;
  undefined1 auStack_16 [6];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e6165b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_16 + -0xe);
  ExceptionList = &local_c;
  (this->base).base.base.base.vftable = vftable;
  local_4 = 1;
  if (this->field_70 != (void *)0x0) {
    if (1 < *(short *)((int)this->field_70 + 6)) {
      Sync_ResetEventAndEnter(uVar1);
      local_4._0_1_ = 2;
      Class_RemoveListener(this->field_70);
      local_4 = CONCAT31(local_4._1_3_,1);
      CriticalSection_ReleaseSignal();
    }
    Obj_DecrementRefAndRelease();
  }
  local_4 = local_4 & 0xffffff00;
  Tree_EraseRangeByIters(local_10,*(undefined4 *)this->tree_head,this->tree_head);
  Mem_FreeOrRelease(this->tree_head,DAT_011e86d8);
  this->tree_head = (void *)0x0;
  this->field_34 = 0;
  local_4 = 0xffffffff;
  Component::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 00884930  Havok::hk_00884930

undefined4 * Havok::hk_00884930(ushort *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  ushort local_14 [2];
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x21) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*(ushort *)(puVar1 + 3) < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < *(ushort *)(puVar4 + 3))) {
    local_14[0] = *param_1;
    local_10 = 0;
    local_c = 0;
    local_8 = 1;
    local_4 = 0;
    piVar3 = (int *)hk_008845f0(&param_1,puVar4,local_14);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// 008849f0  sr::Phenomena::vf00

Phenomena * __thiscall sr::Phenomena::vf00(Phenomena *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00884a20  Havok::hk_00884a20

void Havok::hk_00884a20(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)hk_00884930(param_1);
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(param_2 + 2);
  puVar1[3] = param_2[3];
  return;
}



// 00884a50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  undefined4 *puVar3;
  int local_30 [2];
  ComponentClassData *local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e616a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_30[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01104900,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_28 = pCVar1;
  WString_Assign(L"sr::Phenomena");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_30[1] = 1;
  DAT_01959d18 = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_30,DAT_01959d20,0x11,0x7e,0,&DAT_00f58cb4,0,0,&LAB_008849c0
                           );
  local_4 = 0xffffffff;
  if (local_30[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_30[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_30[0] + -4,DAT_011e86d8);
    }
  }
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(4,DAT_01942e4c);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104900,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *puVar3 = sr::PhantomListener::vftable;
  DAT_01959d14 = puVar3;
  ExceptionList = local_c;
  return;
}



// 00884ba0  hkAllCdBodyPairCollector::ctor_dtor

void hkAllCdBodyPairCollector::ctor_dtor(float param_1,int *param_2)

{
  float fVar1;
  ushort uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  OrderFormsrEvent *pOVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  int *piVar15;
  int *in_ECX;
  undefined1 *puVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  code *pcVar22;
  int iVar23;
  undefined1 auStack_204 [4];
  bool local_1e9;
  int local_1e8;
  int iStack_1dc;
  int iStack_1d4;
  int local_1cc;
  OrderFormsrEvent *pOStack_1c8;
  int iStack_1c4;
  undefined4 local_1c0;
  undefined1 auStack_1bc [4];
  int *local_1b8;
  undefined1 auStack_1b4 [4];
  undefined1 auStack_1b0 [4];
  undefined1 auStack_1ac [4];
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  uint uStack_19c;
  uint local_198 [2];
  int *local_190;
  int local_18c;
  uint local_188;
  uint uStack_184;
  OrderFormsrEvent *pOStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined1 local_170;
  int local_16c;
  undefined1 auStack_168 [8];
  int iStack_160;
  int iStack_15c;
  undefined1 auStack_158 [4];
  OrderFormsrEvent *pOStack_154;
  undefined1 local_150 [4];
  int *local_14c;
  int local_148;
  int local_144;
  undefined **local_120;
  undefined1 local_11c;
  undefined1 *local_118;
  int local_114;
  undefined4 local_110;
  undefined1 local_10c [256];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61750;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_204 + 4);
  ExceptionList = &local_c;
  if (*(char *)((int)in_ECX + 0x7a) != '\0') {
    iVar6 = Lookup_GetValueByHandle();
    param_1 = (float)in_ECX[0x1f] + param_1;
    bVar3 = false;
    *(undefined1 *)(in_ECX + 10) = 0;
    in_ECX[0x1f] = (int)param_1;
    if (0.1 <= param_1) {
      fVar1 = (float)in_ECX[0x20];
      in_ECX[0x1f] = 0;
      if (0.0 < fVar1) {
        in_ECX[0x20] = (int)(fVar1 - param_1);
      }
      else {
        in_ECX[0x20] = 0;
      }
      local_1e9 = 0.0 >= fVar1;
      piVar15 = (int *)in_ECX[0x1c];
      if (piVar15 == (int *)0x0) {
        local_16c = in_ECX[0x22];
        local_178 = 0;
        local_170 = 1;
        local_174 = 1;
        cVar4 = (**(code **)(*in_ECX + 0x50))(0,param_2,param_1,0,&local_178);
        if (cVar4 != '\0') {
          bVar3 = true;
        }
      }
      else {
        if (*(char *)((int)in_ECX + 0x79) == '\0') {
          local_118 = local_10c;
          local_120 = vftable;
          local_110 = 0x80000010;
          local_114 = 0;
          local_11c = 0;
          local_4 = 1;
          Sync_ResetEventAndEnter();
          iVar7 = in_ECX[0x1c];
          local_4._0_1_ = 2;
          (**(code **)(*piVar15 + 0x38))(&local_120);
          local_4._0_1_ = 1;
          CriticalSection_ReleaseSignal();
          Sync_WaitCountZero();
          local_4._0_1_ = 3;
          local_1e8 = 0;
          if (0 < local_114) {
            iStack_1d4 = 0;
            puVar16 = local_118;
            do {
              iVar17 = *(int *)(puVar16 + iStack_1d4);
              if ((iVar17 != iVar7 + 0x10) ||
                 (iVar17 = *(int *)(puVar16 + iStack_1d4 + 8), iVar17 != iVar7 + 0x10)) {
                iVar17 = Check_MatchTypeAndDispatch(iVar17);
                if (iVar17 != 0) {
                  uStack_19c = (uint)*(ushort *)(iVar17 + 4);
                  Havok::hk_00884090(in_ECX + 0xb,&uStack_19c);
                  if (iStack_160 == iStack_15c) {
                    uStack_184 = (uint)*(ushort *)(iVar17 + 4);
                    uVar13 = Havok::hk_008834e0(iVar17,in_ECX[0x22]);
                    Havok::hk_00884a20(&uStack_184,uVar13);
                  }
                  else {
                    *(undefined1 *)(iStack_160 + 0x18) = 1;
                  }
                }
                puVar16 = local_118;
              }
              local_1e8 = local_1e8 + 1;
              iStack_1d4 = iStack_1d4 + 0x10;
            } while (local_1e8 < local_114);
          }
          local_4 = CONCAT31(local_4._1_3_,1);
          w_InterlockedExchangeAdd();
          local_4 = 0xffffffff;
          hkCdBodyPairCollector::ctor_dtor();
        }
        else {
          Sync_WaitCountZero();
          local_4 = 0;
          local_1e8 = 0;
          if (0 < piVar15[0x25]) {
            do {
              iVar7 = Check_MatchTypeAndDispatch(*(undefined4 *)(piVar15[0x24] + local_1e8 * 4));
              if (iVar7 != 0) {
                uVar2 = *(ushort *)(iVar7 + 4);
                local_198[0] = (uint)uVar2;
                local_14c = in_ECX + 0xb;
                piVar8 = (int *)Havok::hk_00883e50(local_150,local_198);
                local_148 = *piVar8;
                local_144 = in_ECX[0xc];
                if (local_148 == local_144) {
                  local_188 = (uint)uVar2;
                  uVar13 = Havok::hk_008834e0(iVar7,in_ECX[0x22]);
                  Havok::hk_00884a20(&local_188,uVar13);
                }
                else {
                  *(undefined1 *)(local_148 + 0x18) = 1;
                }
              }
              local_1e8 = local_1e8 + 1;
            } while (local_1e8 < piVar15[0x25]);
          }
          local_4 = 0xffffffff;
          w_InterlockedExchangeAdd();
        }
        local_1cc = *(int *)in_ECX[0xc];
        if ((int *)local_1cc != (int *)in_ECX[0xc]) {
          do {
            iVar7 = local_1cc;
            uVar9 = *(uint *)(local_1cc + 0x10) & 0xffff;
            piVar15 = (int *)(&g_HandleTable)[uVar9 * 2];
            local_18c = (&g_HandleTable_check)[uVar9 * 2];
            local_190 = piVar15;
            if (local_18c == *(int *)(local_1cc + 0x10)) {
              local_1b8 = piVar15;
              if ((piVar15 == (int *)0x0) ||
                 (((iVar17 = *(int *)(iVar6 + 0xb0), 0 < iVar17 &&
                   (iVar17 < *(int *)(local_1cc + 0x14))) ||
                  (cVar4 = (**(code **)(*in_ECX + 0x50))
                                     (piVar15,param_2,param_1,
                                      CONCAT31((int3)((uint)iVar17 >> 8),
                                               *(int *)(local_1cc + 0x14) == 0),
                                      (int *)(local_1cc + 0x10)), cVar4 == '\0'))))
              goto LAB_00885579;
              *(undefined1 *)(in_ECX + 10) = 1;
              if (*(short *)((int)in_ECX + 0x76) != (short)piVar15[1]) {
                bVar3 = true;
                if (local_1e9) {
                  if ((*(int *)(iVar6 + 0x78) != DAT_01277b08) ||
                     (*(int *)(iVar6 + 0x7c) != DAT_01277b0c)) {
                    pfVar10 = (float *)Singleton_GetList();
                    fStack_1a8 = *pfVar10;
                    fStack_1a4 = pfVar10[1];
                    fStack_1a0 = pfVar10[2];
                    iVar11 = Handle_ResolveObject();
                    iVar17 = iVar11 + 0x90;
                    if (param_2 != (int *)0x0) {
                      fStack_1a8 = *(float *)(iVar11 + 0xb4) - (float)in_ECX[0x19];
                      fStack_1a4 = *(float *)(iVar11 + 0xb8) - (float)in_ECX[0x1a];
                      fStack_1a0 = *(float *)(iVar11 + 0xbc) - (float)in_ECX[0x1b];
                    }
                    pOVar12 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
                    local_4 = 4;
                    pOStack_1c8 = pOVar12;
                    if (pOVar12 == (OrderFormsrEvent *)0x0) {
                      piVar8 = (int *)0x0;
                    }
                    else {
                      pcVar22 = Entity_CloneFromTemplate;
                      uVar21 = 0;
                      uVar20 = 0;
                      uVar19 = 0;
                      uVar18 = 3;
                      uVar13 = Handle_ResolveAndQuery(auStack_168);
                      piVar8 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                                (pOVar12,iVar6 + 0x78,uVar13,uVar18,uVar19,iVar17,
                                                 uVar20,uVar21,pcVar22);
                    }
                    iVar17 = *piVar8;
                    iVar23 = 0;
                    iVar11 = 1;
                    local_4 = 0xffffffff;
                    uVar13 = (**(code **)(*piVar15 + 0x98))(piVar15,param_2,0,0,0,0);
                    (**(code **)(iVar17 + 0x18))(uVar13);
                    if (*(char *)(iVar23 + 0xb5) != '\0') {
                      if (*(char *)(iVar23 + 0xb8) == '\0') {
                        uVar13 = *(undefined4 *)(uVar5 + 0x84);
                      }
                      else {
                        uVar13 = *(undefined4 *)(iVar11 + 0xc);
                      }
                      (**(code **)(*piVar8 + 0x2c))(uVar13);
                    }
                    pcVar22 = *(code **)(*piVar8 + 0x24);
                    piVar8[0x21] = piVar15[0x20];
                    (*pcVar22)(&local_1cc);
                    (**(code **)(*piVar8 + 8))();
                  }
                  if ((*(int *)(iVar6 + 0x88) != DAT_01277b08) ||
                     (*(int *)(iVar6 + 0x8c) != DAT_01277b0c)) {
                    iVar17 = 0;
                    iVar11 = 0;
                    iStack_1dc = 0;
                    cVar4 = String_IsBlankWs();
                    if ((cVar4 == '\0') &&
                       ((param_2 != (int *)0x0 &&
                        (cVar4 = Tree_IsAncestorOf(DAT_01959f38), cVar4 != '\0')))) {
                      w_InterlockedIncrement(iVar6 + 0x90);
                      local_4 = 5;
                      cVar4 = Check_StartsWithS(auStack_1bc);
                      if (cVar4 == '\0') {
                        iVar23 = (**(code **)(*param_2 + 0x1ac))(iVar6 + 0x90);
                        if (iVar23 != 0) {
                          iVar17 = iVar23;
                        }
                      }
                      else {
                        iVar23 = (**(code **)(*param_2 + 0x1a8))();
                        if (iVar23 != 0) {
                          iVar11 = iVar23;
                        }
                      }
                      local_4 = 0xffffffff;
                      RefBuf_ReleaseMember();
                    }
                    cVar4 = String_IsBlankWs();
                    if ((cVar4 == '\0') && (cVar4 = Tree_IsAncestorOf(DAT_01959f38), cVar4 != '\0'))
                    {
                      w_InterlockedIncrement(iVar6 + 0x94);
                      local_4 = 6;
                      cVar4 = Check_StartsWithS(auStack_1b4);
                      if ((cVar4 != '\0') &&
                         (iVar23 = (**(code **)(*piVar15 + 0x1a8))(iVar6 + 0x94), iVar23 != 0)) {
                        iStack_1dc = iVar23;
                      }
                      local_4 = 0xffffffff;
                      RefBuf_ReleaseMember();
                    }
                    pOStack_1c8 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
                    local_4 = 7;
                    if (pOStack_1c8 == (OrderFormsrEvent *)0x0) {
                      piVar8 = (int *)0x0;
                    }
                    else {
                      local_198[1] = 0x3b;
                      piVar8 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                                (pOStack_1c8,iVar6 + 0x88,local_198 + 1,3,0,0,0,0,
                                                 Entity_CloneFromTemplate);
                    }
                    local_4 = 0xffffffff;
                    (**(code **)(*piVar8 + 0x1c))
                              (0,piVar15,param_2,iVar11,iVar17,iVar11,iVar17,iStack_1dc,1,0);
                    piVar8[0x21] = piVar15[0x20];
                    (**(code **)(*piVar8 + 8))();
                  }
                  pOStack_1c8 = (OrderFormsrEvent *)(iVar6 + 0x98);
                  if ((*(int *)(iVar6 + 0x98) != DAT_01277b08) ||
                     (*(int *)(iVar6 + 0x9c) != DAT_01277b0c)) {
                    iStack_1dc = 0;
                    iStack_1c4 = 0;
                    local_1e8 = 0;
                    cVar4 = String_IsBlankWs();
                    if ((cVar4 == '\0') &&
                       ((param_2 != (int *)0x0 &&
                        (cVar4 = Tree_IsAncestorOf(DAT_01959f38), cVar4 != '\0')))) {
                      w_InterlockedIncrement(iVar6 + 0xa0);
                      local_4 = 8;
                      cVar4 = Check_StartsWithS(auStack_1ac);
                      if (cVar4 == '\0') {
                        iVar17 = (**(code **)(*param_2 + 0x1ac))(iVar6 + 0xa0);
                        if (iVar17 != 0) {
                          local_1e8 = iVar17;
                        }
                      }
                      else {
                        iVar17 = (**(code **)(*param_2 + 0x1a8))();
                        if (iVar17 != 0) {
                          iStack_1dc = iVar17;
                        }
                      }
                      local_4 = 0xffffffff;
                      RefBuf_ReleaseMember();
                    }
                    cVar4 = String_IsBlankWs();
                    if ((cVar4 == '\0') && (cVar4 = Tree_IsAncestorOf(DAT_01959f38), cVar4 != '\0'))
                    {
                      w_InterlockedIncrement(iVar6 + 0xa4);
                      local_4 = 9;
                      cVar4 = Check_StartsWithS(auStack_1b0);
                      if ((cVar4 != '\0') &&
                         (iVar17 = (**(code **)(*piVar15 + 0x1a8))(iVar6 + 0xa4), iVar17 != 0)) {
                        iStack_1c4 = iVar17;
                      }
                      local_4 = 0xffffffff;
                      RefBuf_ReleaseMember();
                    }
                    pOStack_154 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
                    local_4 = 10;
                    if (pOStack_154 == (OrderFormsrEvent *)0x0) {
                      piVar8 = (int *)0x0;
                    }
                    else {
                      uStack_17c = 0x3b;
                      piVar8 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                                (pOStack_154,pOStack_1c8,&uStack_17c,3,0,0,0,0,
                                                 Entity_CloneFromTemplate);
                    }
                    local_4 = 0xffffffff;
                    (**(code **)(*piVar8 + 0x1c))
                              (0,param_2,piVar15,iStack_1c4,local_1e8,iStack_1c4,local_1e8,
                               iStack_1dc,1,0);
                    piVar8[0x21] = piVar15[0x20];
                    (**(code **)(*piVar8 + 8))();
                  }
                }
                goto LAB_00885579;
              }
            }
            else {
              local_1b8 = (int *)0x0;
LAB_00885579:
              *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + 1;
              if ((local_1b8 == (int *)0x0) ||
                 ((*(int *)(iVar6 + 0xb0) <= *(int *)(iVar7 + 0x14) &&
                  (*(char *)(iVar7 + 0x18) == '\0')))) {
                local_1cc = std::out_of_range::ctor_dtor(&pOStack_180,local_1cc);
                local_1cc = *(int *)local_1cc;
              }
              else {
                *(undefined1 *)(iVar7 + 0x18) = 0;
                Tree_IterIncrement();
              }
            }
          } while (local_1cc != in_ECX[0xc]);
        }
      }
      if ((local_1e9) && (bVar3)) {
        in_ECX[0x20] = *(int *)(iVar6 + 0xa8);
        local_1c0 = 3;
        cVar4 = Tree_IsAncestorOf(DAT_01279f44);
        if (cVar4 != '\0') {
          puVar14 = (undefined4 *)Handle_ResolveAndQuery(auStack_158);
          local_1c0 = *puVar14;
        }
        if ((*(int *)(iVar6 + 0x80) != DAT_01277b08) || (*(int *)(iVar6 + 0x84) != DAT_01277b0c)) {
          iVar7 = Handle_ResolveObject();
          pOStack_180 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
          local_4 = 0xb;
          if (pOStack_180 == (OrderFormsrEvent *)0x0) {
            piVar15 = (int *)0x0;
          }
          else {
            piVar15 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                       (pOStack_180,iVar6 + 0x80,&local_1c0,3,0,iVar7 + 0x90,0,0,
                                        Entity_CloneFromTemplate);
          }
          iVar7 = *piVar15;
          local_4 = 0xffffffff;
          uVar13 = (**(code **)(*param_2 + 0x98))(param_2,param_2,0,0,0,0,1,0);
          (**(code **)(iVar7 + 0x18))(uVar13);
          if (*(char *)(iVar6 + 0xb6) != '\0') {
            if (*(char *)(iVar6 + 0xb8) == '\0') {
              uVar13 = *(undefined4 *)(uVar5 + 0x84);
            }
            else {
              uVar13 = *(undefined4 *)(uVar5 + 0x88);
            }
            (**(code **)(*piVar15 + 0x2c))(uVar13);
          }
          pcVar22 = *(code **)(*piVar15 + 8);
          piVar15[0x21] = param_2[0x20];
          (*pcVar22)();
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 008857b0  Singleton_Release_01959D20

/* AI guess (low): Global_ReleaseObj959D20 - releases global object via vtable slot 0
   AI name (med): releases global object via vtable, clears pointer */

void Singleton_Release_01959D20(void)

{
  if (DAT_01959d20 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d20)(1);
  }
  DAT_01959d20 = (undefined4 *)0x0;
  return;
}



// 008857d0  sr::Component::ctor_dtor

Component * __thiscall sr::Component::ctor_dtor(Component *this,undefined4 param_2)

{
  Adept::Component::ctor_dtor(&this->base,param_2);
  (this->base).base.base.vftable = vftable;
  return this;
}



// 00885830  sr::Component::ctor_dtor

void __thiscall sr::Component::ctor_dtor(Component *this)

{
  (this->base).base.base.vftable = vftable;
  Adept::Component::ctor_dtor();
  return;
}



// 00885840  Serialize_WriteHeader
// (thunk/external - skipped)

// 00885860  sr::Component::vf00

Component * __thiscall sr::Component::vf00(Component *this,byte param_2)

{
  (this->base).base.base.vftable = vftable;
  Adept::Component::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00885890  sr::Component::vf01

void __thiscall
sr::Component::vf01(Component *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959d20);
  Adept::Component::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 008858c0  Adept::Component::vf02
// (thunk/external - skipped)

// 008858d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e617a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104a2c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Component");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959d20 = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01279658,0x11,0x1b,0,&DAT_00f58dcc,0,0,&LAB_008857f0
                           );
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008859d0  Singleton_ReleaseG

/* AI name (med): If global object set, calls virtual release(1), clears it */

void Singleton_ReleaseG(void)

{
  if (DAT_01959d24 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d24)(1);
  }
  DAT_01959d24 = (undefined4 *)0x0;
  return;
}



// 00885a30  sr::srDecalManager::vf01

void __thiscall sr::srDecalManager::vf01(void)

{
  return;
}



// 00885a40  sr::srDecalManager::vf02

void __thiscall sr::srDecalManager::vf02(void)

{
  return;
}



// 00885a50  sr::srDecalManager::ctor_dtor

DecalManager * __thiscall sr::srDecalManager::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  DecalManager *pDVar1;
  
  pDVar1 = (DecalManager *)std::bad_alloc::ctor_dtor(0x150,param_2);
  if (pDVar1 == (DecalManager *)0x0) {
    return (DecalManager *)0x0;
  }
  Adept::DecalManager::ctor_dtor(pDVar1,DAT_01959d24);
  *(undefined ***)&pDVar1->base = vftable;
  return pDVar1;
}



// 00885a90  sr::srDecalManager::vf00

srDecalManager * __thiscall sr::srDecalManager::vf00(srDecalManager *this,byte param_2)

{
  *(undefined ***)&(this->base).base = vftable;
  Adept::DecalManager::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00885ac0  sr::srDecalManager::vf24

bool __thiscall sr::srDecalManager::vf24(undefined4 param_1,int param_2)

{
  return ((byte)*(undefined4 *)(param_2 + 0x1c) & 0x1f) != 0x14;
}



// 00885ae0  sr::srDecalManager::vf23

uint __thiscall sr::srDecalManager::vf23(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_2;
  if (((((((int)uVar1 < 0) || (uVar1 = uVar1 >> 2 & 0xffff, uVar1 == 5)) || (uVar1 == 8)) ||
       (((uVar1 == 9 || (uVar1 == 6)) || ((uVar1 == 7 || ((uVar1 == 0x3d || (uVar1 == 0x3e))))))))
      || ((uVar1 == 0x3f ||
          ((((((uVar1 == 0x40 || (uVar1 == 0x3a)) || (uVar1 == 0x35)) ||
             ((uVar1 == 0x37 || (uVar1 == 0x38)))) ||
            ((uVar1 == 0x39 || ((uVar1 == 0x36 || (uVar1 == 0xd)))))) || (uVar1 == 2)))))) ||
     ((((uVar1 == 3 || (uVar1 == 4)) || (uVar1 == 10)) || ((uVar1 == 0xf || (uVar1 == 0xe)))))) {
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}



// 00885b70  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e617e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104a30,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::DecalManager");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279234,0x11,0xba,0,&DAT_00f58e40);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = sr::srDecalManager::ctor_dtor;
  DAT_01959d24 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00885ca0  Global_ReleaseHandle

/* AI name (med): calls global object destructor and clears pointer */

void Global_ReleaseHandle(void)

{
  if (DAT_01959d28 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d28)(1);
  }
  DAT_01959d28 = (undefined4 *)0x0;
  return;
}



// 00885cd0  sr::SegmentSet::vf01

void __thiscall sr::SegmentSet::vf01(void)

{
  return;
}



// 00885ce0  sr::SegmentSet::vf02

void __thiscall sr::SegmentSet::vf02(void)

{
  return;
}



// 00885cf0  sr::SegmentSet::vf0F

undefined4 __thiscall sr::SegmentSet::vf0F(void)

{
  return 0;
}



// 00885d00  sr::SegmentSet::vf18

void __thiscall sr::SegmentSet::vf18(void)

{
  return;
}



// 00885d70  Vtx_WriteHalfFloatVertex

/* AI guess (low): Unk_Leaf_00885d70 - Large leaf, no callees or strings
   AI guess (low): Vtx_WriteHalfFloatVertex - fills vertex slots with half-float conversions,
   indexed table
   AI name (med): converts floats to half-float vertex slots via D3DX */

void Vtx_WriteHalfFloatVertex(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined2 unaff_SI;
  undefined2 *puVar2;
  undefined2 uStack_50;
  undefined4 uStack_4c;
  undefined4 **ppuStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 **ppuStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 **ppuStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined4 uStack_10;
  undefined4 local_4;
  
  iVar1 = param_1;
  uStack_10 = 1;
  puVar2 = (undefined2 *)(param_1 * 0x20 + *(int *)(in_ECX + 0xf0));
  puStack_14 = &local_4;
  puStack_18 = &param_1;
  local_4 = 0;
  uStack_1c = 0x885da1;
  D3DXFloat32To16Array();
  uStack_1c = 1;
  puStack_20 = &uStack_10;
  iStack_24 = (int)register0x00000010 + -8;
  *puVar2 = unaff_SI;
  uStack_10 = 0;
  uStack_28 = 0x885dc8;
  D3DXFloat32To16Array();
  uStack_28 = 1;
  puStack_2c = &uStack_1c;
  ppuStack_30 = &puStack_14;
  puVar2[1] = puStack_14._0_2_;
  uStack_1c = 0;
  uStack_34 = 0x885df0;
  D3DXFloat32To16Array();
  uStack_34 = 1;
  puStack_38 = &uStack_28;
  ppuStack_3c = &puStack_20;
  puVar2[2] = puStack_20._0_2_;
  *(undefined4 *)(puVar2 + 0xc) = 0x42c80000;
  uStack_28 = 0;
  uStack_40 = 0x885e25;
  D3DXFloat32To16Array();
  uStack_40 = 1;
  puStack_44 = &uStack_34;
  ppuStack_48 = &puStack_2c;
  puVar2[4] = puStack_2c._0_2_;
  uStack_34 = 0;
  uStack_4c = 0x885e4d;
  D3DXFloat32To16Array();
  uStack_4c = 1;
  puVar2[5] = puStack_38._0_2_;
  uStack_40 = 0;
  D3DXFloat32To16Array(&puStack_38);
  puVar2[6] = puStack_44._0_2_;
  *(undefined4 *)(puVar2 + 8) = 0;
  *(undefined4 *)(puVar2 + 10) = 0;
  *(undefined4 *)(puVar2 + 0xe) = 0;
  uStack_4c = *(undefined4 *)(&DAT_01104a58 + (iVar1 % 6) * 4);
  D3DXFloat32To16Array(&puStack_44,&uStack_4c,1);
  uStack_50 = SUB42(&uStack_40,0);
  puVar2[3] = uStack_50;
  return;
}



// 00885ef0  Vtx_PackHalfFloatRecords

/* AI name (med): Packs floats to half-float vertex records via D3DX */

void Vtx_PackHalfFloatRecords(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  undefined2 *puVar3;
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
      puVar3 = (undefined2 *)(*(int *)(in_ECX + 0xf0) + iVar4);
      D3DXFloat32To16Array(&param_1,&local_c,1);
      *puVar3 = uStack_8;
      D3DXFloat32To16Array(auStack_4,auStack_e + -6,1);
      local_10 = (undefined2)in_ECX;
      puVar3[1] = local_10;
      D3DXFloat32To16Array(&local_c,auStack_e + -0xe,1);
      iVar4 = iVar4 + 0x20;
      iVar2 = iVar2 + -1;
      puVar3[2] = param_3._0_2_;
    } while (iVar2 != 0);
  }
  return;
}



// 00885fb0  Mesh_FillVertexFloat16Array

/* AI name (high): D3DXFloat32To16Array vertex fill */

void Mesh_FillVertexFloat16Array(int param_1,int param_2,undefined4 *param_3)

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



// 00886070  Mesh_PackVertexHalfFloats

/* AI name (high): Packs vertex attributes to half floats via D3DX conversion calls */

void Mesh_PackVertexHalfFloats
               (int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,float param_5,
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
      piStack_54 = (int *)puVar2[2];
      D3DXFloat32To16Array((int)&uStack_78 + 2,&piStack_54,1);
      local_2c = local_2c + 0x20;
      *(float *)(puVar3 + 8) = param_5;
      *(float *)(puVar3 + 10) = local_8;
      iVar4 = iVar4 + 1;
      *(undefined4 *)(puVar3 + 0xc) = param_8;
      puVar3[6] = uStack_2e;
      *(undefined4 *)(puVar3 + 0xe) = param_7;
    } while (iVar4 < local_4);
  }
  return;
}



// 00886250  Dtor_FreeMemberB

/* AI name (med): frees member pointer if nonzero */

void Dtor_FreeMemberB(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00886280  Obj_FreeMemberPtrNonNull3

/* AI name (med): frees member pointer if nonzero */

void Obj_FreeMemberPtrNonNull3(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 008862c0  Obj_ResetRecordAtIndex

/* AI guess (low): Obj_ResetField0xF8 - Writes field at offset 0xF8
   AI name (med): writes default values into indexed record fields */

void Obj_ResetRecordAtIndex(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)(param_1 * 0x2c + *(int *)(in_ECX + 0xf8));
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  puVar1[1] = DAT_01279040;
  puVar1[2] = DAT_01279044;
  puVar1[3] = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  puVar1[4] = DAT_01279040;
  puVar1[5] = DAT_01279044;
  puVar1[6] = DAT_01279048;
  puVar1[8] = 0;
  puVar1[7] = 0;
  *puVar1 = 0;
  puVar1[9] = 0xffffffff;
  puVar1[10] = 0xffffffff;
  return;
}



// 00886390  Obj_UpdateAnchorPoints

/* AI name (med): updates anchor vectors per index from sources */

void Obj_UpdateAnchorPoints(int param_1,float param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  float *pfVar4;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar4 = (float *)(param_1 * 0x2c + *(int *)(in_ECX + 0xf8));
  if (param_2 <= *pfVar4) {
    *(int *)(in_ECX + 0xec) = param_1;
    iVar2 = Table_LookupByHandle_D();
    if ((iVar2 != 0) && (-1 < (int)pfVar4[9])) {
      iVar2 = Class_GetCurrentRowPtr();
      local_c = *(float *)(iVar2 + 0x24);
      local_8 = *(float *)(iVar2 + 0x28);
      local_4 = *(float *)(iVar2 + 0x2c);
      uVar3 = GetEpsilonVec3_Init();
      cVar1 = Vec3_NearEqual(&local_c,uVar3);
      if (cVar1 == '\0') {
        pfVar4[4] = local_c;
        pfVar4[5] = local_8;
        pfVar4[6] = local_4;
        Vtx_PackHalfFloatRecords(param_1 * 6,6,&local_c);
      }
    }
    iVar2 = Table_LookupByHandle_D();
    if ((iVar2 != 0) && (-1 < (int)pfVar4[10])) {
      iVar2 = Class_GetCurrentRowPtr();
      local_c = *(float *)(iVar2 + 0x24);
      local_8 = *(float *)(iVar2 + 0x28);
      local_4 = *(float *)(iVar2 + 0x2c);
      uVar3 = GetEpsilonVec3_Init();
      cVar1 = Vec3_NearEqual(&local_c,uVar3);
      if (cVar1 == '\0') {
        pfVar4[1] = local_c;
        pfVar4[2] = local_8;
        pfVar4[3] = local_4;
        Mesh_FillVertexFloat16Array(param_1 * 6,6,&local_c);
      }
    }
  }
  return;
}



// 00886510  sr::SegmentSet::vf12

void __thiscall sr::SegmentSet::vf12(SegmentSet *this,undefined4 param_2,undefined4 param_3)

{
  double dVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  this->field_ec = 0;
  dVar1 = *(double *)(DAT_0126deec + 0x30);
  iVar6 = 0;
  do {
    Obj_UpdateAnchorPoints(iVar6,(float)dVar1);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x9c4);
  if (0 < this->field_ec) {
    uVar3 = *(uint *)&(this->base).field_0xd4 & 0xffff;
    uVar5 = 0;
    if ((&g_HandleTable_check)[uVar3 * 2] == *(int *)&(this->base).field_0xd4) {
      uVar5 = (&g_HandleTable)[uVar3 * 2];
    }
    iVar6 = Obj_RefreshFromSource(param_2,param_3);
    if ((iVar6 != 0) && (cVar2 = Thunk_RegistryForEach(param_2,param_3), cVar2 != '\0')) {
      uVar4 = Curve_ComputeSegmentParam(param_2,param_3);
      (**(code **)(*(int *)&this->base + 0x54))(param_2,param_3,uVar5,uVar4);
    }
  }
  return;
}



// 008865e0  RingBuffer_PushSample

/* AI name (med): interlocked ring buffer push */

void RingBuffer_PushSample
               (int param_1,int param_2,float param_3,float *param_4,int param_5,float param_6,
               float *param_7,float param_8)

{
  double dVar1;
  int iVar2;
  int Comperand;
  LONG LVar3;
  int in_ECX;
  float fVar4;
  float *pfVar5;
  
  dVar1 = *(double *)(DAT_0126deec + 0x30);
  iVar2 = *(int *)(in_ECX + 0xfc);
  do {
    Comperand = *(LONG *)(in_ECX + 0xe8);
    pfVar5 = (float *)(Comperand * 0x2c + *(int *)(in_ECX + 0xf8));
    LVar3 = InterlockedCompareExchange((LONG *)(in_ECX + 0xe8),(Comperand + 1) % iVar2,Comperand);
  } while (LVar3 != Comperand);
  fVar4 = 0.0;
  if (param_2 == 0) {
    pfVar5[7] = 0.0;
  }
  else {
    pfVar5[7] = *(float *)(param_2 + 4);
  }
  pfVar5[9] = param_3;
  pfVar5[4] = *param_4;
  pfVar5[5] = param_4[1];
  pfVar5[6] = param_4[2];
  if (param_5 != 0) {
    fVar4 = *(float *)(param_5 + 4);
  }
  pfVar5[8] = fVar4;
  pfVar5[10] = param_6;
  pfVar5[1] = *param_7;
  pfVar5[2] = param_7[1];
  pfVar5[3] = param_7[2];
  *pfVar5 = (float)dVar1 + param_8;
  Mesh_PackVertexHalfFloats
            (Comperand * 6,6,param_4,param_7,(float)dVar1,param_8,*(undefined4 *)(param_1 + 0x40),
             *(undefined4 *)(param_1 + 0x44));
  return;
}



// 008866f0  Obj_SetRefPairAndAssign

/* AI guess (low): Wrap_47c770 - Forwards to FUN_0047c770
   AI name (med): copies two fields then assigns node reference */

void Obj_SetRefPairAndAssign(undefined4 *param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xe0) = *param_1;
  *(undefined4 *)(in_ECX + 0xe4) = param_1[1];
  Handle_AssignNodeRef(param_2);
  return;
}



// 00886960  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  TestNode *pTVar1;
  uint uVar2;
  LONG LVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int extraout_EDX;
  undefined **local_c [3];
  
  *(undefined4 *)(in_ECX + 0xe0) = DAT_01277b08;
  *(undefined4 *)(in_ECX + 0xe4) = DAT_01277b0c;
  uVar2 = *(uint *)(in_ECX + 0xd4) & 0xffff;
  pTVar1 = (TestNode *)(&g_HandleTable)[uVar2 * 2];
  if ((((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0xd4)) && (pTVar1 != (TestNode *)0x0)
      ) && (LVar3 = InterlockedDecrement((LONG *)(pTVar1 + 1)), LVar3 == 0)) {
    TestNode::vf07(pTVar1);
  }
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined4 *)(in_ECX + 0xe8) = 0;
  if (*(int *)(in_ECX + 0xf4) != 15000) {
    iVar4 = ctor_dtor(480000,&DAT_01942e54);
    if (*(int *)(in_ECX + 0xf0) != 0) {
      iVar11 = *(int *)(in_ECX + 0xf4);
      if (iVar11 < 0x3a99) {
        if (iVar11 != 0) goto LAB_00886a32;
      }
      else {
        iVar11 = 15000;
LAB_00886a32:
        iVar8 = iVar11 << 5;
        do {
          iVar9 = iVar8 + -0x20;
          iVar5 = *(int *)(in_ECX + 0xf0) + iVar9;
          *(undefined8 *)(iVar9 + iVar4) = *(undefined8 *)(*(int *)(in_ECX + 0xf0) + iVar9);
          *(undefined8 *)(iVar8 + -0x18 + iVar4) = *(undefined8 *)(iVar5 + 8);
          iVar11 = iVar11 + -1;
          *(undefined8 *)(iVar8 + -0x10 + iVar4) = *(undefined8 *)(iVar5 + 0x10);
          *(undefined8 *)(iVar8 + -8 + iVar4) = *(undefined8 *)(iVar5 + 0x18);
          iVar8 = iVar9;
        } while (iVar11 != 0);
      }
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xf0),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0xf0) = iVar4;
    *(undefined4 *)(in_ECX + 0xf4) = 15000;
  }
  iVar4 = 0;
  do {
    Vtx_WriteHalfFloatVertex(iVar4);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 15000);
  if (*(int *)(in_ECX + 0xfc) == 0x9c4) goto LAB_00886bd8;
  iVar4 = Mem_AllocWithTlsHeap(110000,DAT_01942e54);
  if (iVar4 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104a54,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  iVar11 = 0x9c3;
  puVar6 = (undefined4 *)(iVar4 + 0x20);
  do {
    puVar6[-1] = 0;
    *puVar6 = 0;
    puVar6 = puVar6 + 0xb;
    iVar11 = iVar11 + -1;
  } while (-1 < iVar11);
  if (*(int *)(in_ECX + 0xf8) != 0) {
    iVar11 = *(int *)(in_ECX + 0xfc);
    if (iVar11 < 0x9c5) {
      if (iVar11 != 0) goto LAB_00886b49;
    }
    else {
      iVar11 = 0x9c4;
LAB_00886b49:
      puVar6 = (undefined4 *)(iVar11 * 0x2c + 0xc + iVar4);
      do {
        puVar10 = puVar6 + -0xb;
        puVar7 = (undefined4 *)((int)puVar10 + *(int *)(in_ECX + 0xf8) + (-0xc - iVar4));
        iVar11 = iVar11 + -1;
        puVar6[-0xe] = *puVar7;
        puVar6[-0xd] = puVar7[1];
        puVar6[-0xc] = puVar7[2];
        *puVar10 = puVar7[3];
        puVar6[-10] = puVar7[4];
        puVar6[-9] = puVar7[5];
        puVar6[-8] = puVar7[6];
        puVar6[-7] = puVar7[7];
        puVar6[-6] = puVar7[8];
        puVar6[-5] = puVar7[9];
        puVar6[-4] = puVar7[10];
        puVar6 = puVar10;
      } while (iVar11 != 0);
    }
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xf8),DAT_011e86d8);
  }
  *(int *)(in_ECX + 0xf8) = iVar4;
  *(undefined4 *)(in_ECX + 0xfc) = 0x9c4;
LAB_00886bd8:
  iVar4 = 0;
  do {
    Obj_ResetRecordAtIndex(iVar4);
    iVar4 = extraout_EDX + 1;
  } while (iVar4 < 0x9c4);
  return;
}



// 00886c00  sr::SegmentSet::vf13

void __thiscall
sr::SegmentSet::vf13(SegmentSet *this,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int unaff_EBX;
  undefined4 unaff_retaddr;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar4 = *(uint *)(*(int *)(param_3 + 0x3c) + 0x70) & 0xffff;
  local_8 = (&g_HandleTable)[uVar4 * 2];
  local_4 = (&g_HandleTable_check)[uVar4 * 2];
  if (local_4 == *(int *)(*(int *)(param_3 + 0x3c) + 0x70)) {
    iVar3 = local_8;
  }
  else {
    iVar3 = 0;
  }
  uVar2 = Table_GetIdAndFlag(param_3,param_4,local_c);
  uVar4 = *(uint *)(iVar3 + 0x40) & 0xffff;
  local_8 = (&g_HandleTable)[uVar4 * 2];
  local_4 = (&g_HandleTable_check)[uVar4 * 2];
  if (local_4 == *(int *)(iVar3 + 0x40)) {
    iVar3 = local_8;
  }
  else {
    iVar3 = 0;
  }
  uVar1 = *(undefined4 *)(iVar3 + 0x44);
  Buffer_FillAndFinalize512();
  (**(code **)(*DAT_0127967c + 300))(uVar1);
  Render_DispatchPasses
            (unaff_retaddr,this,param_3,uVar2,param_4,4,*(int *)(unaff_EBX + 0xec) * 2 + 2,
             *(undefined4 *)(unaff_EBX + 0xf0),param_2);
  return;
}



// 00886d00  sr::SegmentSet::ctor_dtor

SegmentSet * __thiscall sr::SegmentSet::ctor_dtor(SegmentSet *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61824;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  Reset_RenderState(param_2);
  *(undefined ***)&this->base = vftable;
  this->field_e0 = 0;
  this->field_e4 = 0;
  this->field_f0 = (void *)0x0;
  this->field_f4 = 0;
  this->field_f8 = (void *)0x0;
  this->field_fc = 0;
  local_4 = 2;
  std::bad_alloc::ctor_dtor(uVar1);
  ExceptionList = local_c;
  return this;
}



// 00886d90  sr::SegmentSet::vf0E

float10 __thiscall sr::SegmentSet::vf0E(SegmentSet *this)

{
  return (float10)(this->base).field_c8;
}



// 00886da0  sr::SegmentSet::ctor_dtor

void __thiscall sr::SegmentSet::ctor_dtor(SegmentSet *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e61864;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)&this->base = vftable;
  local_4 = 2;
  std::bad_alloc::ctor_dtor(uVar1);
  if (this->field_f8 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_f8,DAT_011e86d8);
  }
  if (this->field_f0 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_f0,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Class_ShutdownAndCleanup();
  ExceptionList = local_c;
  return;
}



// 00886e30  Factory_CreateSegmentSet

/* AI name (high): allocates 0x100 bytes, constructs sr::SegmentSet */

undefined4 Factory_CreateSegmentSet(undefined4 param_1)

{
  SegmentSet *pSVar1;
  undefined4 uVar2;
  
  pSVar1 = (SegmentSet *)std::bad_alloc::ctor_dtor(0x100,param_1);
  if (pSVar1 == (SegmentSet *)0x0) {
    return 0;
  }
  uVar2 = sr::SegmentSet::ctor_dtor(pSVar1,DAT_01959d28);
  return uVar2;
}



// 00886e60  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e618a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104a54,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::SegmentSet");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279b18,0x11,399,0xb,&DAT_00f58f04);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = Factory_CreateSegmentSet;
  DAT_01959d28 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00886f60  sr::SegmentSet::vf00

SegmentSet * __thiscall sr::SegmentSet::vf00(SegmentSet *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00886f90  Singleton_ReleaseAndClear_5

/* AI name (med): Releases global object via vtable, clears pointer */

void Singleton_ReleaseAndClear_5(void)

{
  if (DAT_01959d2c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d2c)(1);
  }
  DAT_01959d2c = (undefined4 *)0x0;
  return;
}



// 00886fc0  sr::SegmentManager::vf01

void __thiscall sr::SegmentManager::vf01(void)

{
  return;
}



// 00886fd0  sr::SegmentManager::vf02

void __thiscall sr::SegmentManager::vf02(void)

{
  return;
}



// 00886fe0  sr::SegmentManager::vf0E

void __thiscall sr::SegmentManager::vf0E(void)

{
  return;
}



// 00886ff0  sr::SegmentManager::vf0F

void __thiscall sr::SegmentManager::vf0F(void)

{
  return;
}



// 00887050  sr::SegmentManager::vf1D

void __thiscall sr::SegmentManager::vf1D(SegmentManager *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e618c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar3 = Pool_AllocNextSlot0x38(param_3);
  iVar4 = 0;
  if (iVar3 != 0) {
    cVar2 = Track_ComputeKeyframePose(param_2,&(this->base).field_0x90,0);
    if (cVar2 != '\0') {
      Obj_InitOnce(param_2);
      EnterCriticalSection((LPCRITICAL_SECTION)this->criticalSection);
      iVar1 = this->objectCount;
      local_4 = 0;
      if (0 < iVar1) {
        do {
          (**(code **)(**(int **)((int)this->objects + iVar4 * 4) + 0x48))(param_2,iVar3);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar1);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)this->criticalSection);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00887120  Dtor_FreeOwnedPtrC

/* AI name (med): Frees owned pointer if non-null */

void Dtor_FreeOwnedPtrC(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 008871d0  Container_DestroyObjects

/* AI name (med): calls virtual cleanup per object, frees array */

void Container_DestroyObjects(void)

{
  int in_ECX;
  int iVar1;
  
  if (0 < *(int *)(in_ECX + 0xe0)) {
    iVar1 = 0;
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0xdc) + iVar1 * 4) + 0x1c))();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xe0));
  }
  if (*(int *)(in_ECX + 0xe0) != 0) {
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xdc),DAT_011e86d8);
    *(undefined4 *)(in_ECX + 0xdc) = 0;
    *(undefined4 *)(in_ECX + 0xe0) = 0;
  }
  return;
}



// 00887230  sr::SegmentManager::ctor_dtor

SegmentManager * __thiscall sr::SegmentManager::ctor_dtor(SegmentManager *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61914;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  Ctor_InitTransformDefaults(param_2);
  local_4 = 0;
  *(undefined ***)&this->base = vftable;
  InitializeCriticalSection((LPCRITICAL_SECTION)this->criticalSection);
  this->objects = (void *)0x0;
  this->objectCount = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  Container_DestroyObjects(uVar1);
  ExceptionList = local_c;
  return this;
}



// 008872c0  sr::SegmentManager::ctor_dtor

void __thiscall sr::SegmentManager::ctor_dtor(SegmentManager *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e61954;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)&this->base = vftable;
  local_4 = 2;
  Container_DestroyObjects(uVar1);
  if (this->objects != (void *)0x0) {
    Mem_FreeOrRelease(this->objects,DAT_011e86d8);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)this->criticalSection);
  local_4 = 0xffffffff;
  Adept_EntityCleanup();
  ExceptionList = local_c;
  return;
}



// 00887340  Factory_CreateSegmentManager

/* AI name (high): allocates 0xf0 bytes, constructs sr::SegmentManager */

undefined4 Factory_CreateSegmentManager(undefined4 param_1)

{
  SegmentManager *pSVar1;
  undefined4 uVar2;
  
  pSVar1 = (SegmentManager *)std::bad_alloc::ctor_dtor(0xf0,param_1);
  if (pSVar1 == (SegmentManager *)0x0) {
    return 0;
  }
  uVar2 = sr::SegmentManager::ctor_dtor(pSVar1,DAT_01959d2c);
  return uVar2;
}



// 00887370  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e61994;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104aa4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::SegmentManager");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012799bc,0x11,0x18e,0,&DAT_00f58f90);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = Factory_CreateSegmentManager;
  DAT_01959d2c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00887470  sr::SegmentManager::vf00

SegmentManager * __thiscall sr::SegmentManager::vf00(SegmentManager *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008874a0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
Connect::ParamErrorBase::ctor_dtor
          (ParamErrorBase *this,int *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  undefined4 local_664c;
  int local_6648;
  undefined4 local_6644;
  undefined4 local_6640;
  undefined4 local_663c;
  undefined4 local_6638;
  undefined4 local_6634;
  int local_6630;
  bool *local_662c;
  ParamErrorBase local_6628 [12];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e619c6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_664c;
  ExceptionList = &local_c;
  local_6640 = param_5;
  local_663c = param_3;
  local_6638 = param_6;
  local_6634 = param_8;
  if ((*param_2 != DAT_01277b08) || (param_2[1] != DAT_01277b0c)) {
    uVar6 = 0;
    local_664c = 0;
    local_6648 = 0;
    ctor_dtor(local_6628,DAT_01106d90 ^ (uint)&local_6628[-1].field_0x816);
    local_4 = 0;
    iVar3 = Resource_LoadAndPublish(param_2,local_6628);
    local_6630 = iVar3;
    if ((iVar3 == 0) || (0 < local_6628[0].field_0c)) {
      local_4 = 0xffffffff;
      local_6628[0].vftable = vftable;
      if (local_6628[0].field_04 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (local_6628[0].field_04,4,*(int *)((int)local_6628[0].field_04 + -4),
                   StrBuf_Release);
        Mem_FreeOrRelease((int)local_6628[0].field_04 + -4,DAT_011e86d8);
      }
    }
    else {
      local_664c = *(int *)(iVar3 + 0x50);
      local_6648 = *(int *)(iVar3 + 0x54);
      local_6644 = Table_LookupByHandle();
      local_662c = &this->field_c0;
      EnterCriticalSection((LPCRITICAL_SECTION)local_662c);
      uVar2 = this->field_e0;
      bVar7 = uVar2 == 0;
      local_4._0_1_ = 1;
      if (0 < (int)uVar2) {
        piVar5 = (int *)this->field_dc;
        do {
          if ((*(int *)(*piVar5 + 0xe0) == local_664c) && (*(int *)(*piVar5 + 0xe4) == local_6648))
          break;
          uVar6 = uVar6 + 1;
          piVar5 = piVar5 + 1;
        } while ((int)uVar6 < (int)uVar2);
        bVar7 = uVar6 == uVar2;
      }
      if (bVar7) {
        uVar1 = uVar6 + 1;
        if (uVar1 != uVar2) {
          if ((int)uVar1 < 1) {
            Mem_FreeOrRelease(this->field_dc,DAT_011e86d8);
            this->field_dc = 0;
          }
          else {
            iVar3 = std::bad_alloc::ctor_dtor
                              (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                               (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
            if (this->field_dc != 0) {
              uVar2 = this->field_e0;
              if ((int)uVar1 < (int)this->field_e0) {
                uVar2 = uVar1;
              }
              while (uVar2 != 0) {
                *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) =
                     *(undefined4 *)(this->field_dc + -4 + uVar2 * 4);
                uVar2 = uVar2 - 1;
              }
              Mem_FreeOrRelease(this->field_dc,DAT_011e86d8);
            }
            this->field_dc = iVar3;
          }
          this->field_e0 = uVar1;
        }
        iVar3 = this->field_dc;
        uVar4 = Factory_CreateSegmentSet(4);
        *(undefined4 *)(iVar3 + uVar6 * 4) = uVar4;
        Obj_SetRefPairAndAssign(&local_664c,local_6644);
        iVar3 = local_6630;
      }
      local_4 = (uint)local_4._1_3_ << 8;
      LeaveCriticalSection((LPCRITICAL_SECTION)&this->field_c0);
      piVar5 = (int *)Handle_FindObjectInList(0);
      if ((piVar5 != (int *)0x0) && (piVar5[0x11] == 0)) {
        (**(code **)(*piVar5 + 0x40))(0);
      }
      RingBuffer_PushSample
                (iVar3,local_663c,param_4,local_6640,local_6638,param_7,local_6634,param_9);
      local_4 = 0xffffffff;
      ctor_dtor(local_6628);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_664c);
  return;
}



// 008877f0  Singleton_Release_01959d38

/* AI name (med): Deletes global object via vtable slot 0, clears pointer */

void Singleton_Release_01959d38(void)

{
  if (DAT_01959d38 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d38)(1);
  }
  DAT_01959d38 = (undefined4 *)0x0;
  return;
}



// 00887820  sr::VTV::vf37
// (thunk/external - skipped)

// 00887830  Obj_SetFlag40C

/* AI guess (low): Setter_SetFlag0x40c - sets one byte flag at offset 0x40c
   AI name (med): sets one byte flag at offset 0x40c */

void Obj_SetFlag40C(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x40c) = 1;
  return;
}



// 00887840  Timer_DecayCooldown

/* AI name (med): decrements cooldown timer by elapsed time */

void Timer_DecayCooldown(float param_1)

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



// 008878d0  Obj_ForwardOrdinal5020

/* AI guess (low): Unk_ForwardOrdinal - Ordinal import forwarded to helper
   AI name (med): ordinal import result forwarded to helper when param set */

void Obj_ForwardOrdinal5020(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0) {
    uVar1 = w_Ordinal_5020();
    Obj_SetMaskedFlags(param_1,uVar1);
  }
  return;
}



// 00887900  Obj_GatedOrdinalCall

/* AI guess (low): Gated_OrdinalCall - Calls ordinal import and helper when param set
   AI name (med): calls ordinal import and helper when param set */

void Obj_GatedOrdinalCall(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0) {
    uVar1 = w_Ordinal_5020(param_1);
    Obj_SetMaskedFlags(uVar1,param_1);
  }
  return;
}



// 00887930  Wrap_ForwardOrOne

/* AI guess (low): Wrap_Forward_8630f0 - Forwards to FUN_008630f0
   AI name (med): returns one for zero param, else forwards helper */

undefined1 Wrap_ForwardOrOne(int param_1)

{
  undefined1 uVar1;
  
  if (param_1 == 0) {
    return 1;
  }
  uVar1 = Mask_CheckBudgetAvailable();
  return uVar1;
}



// 00887950  Obj_StorePerfCounterSeconds

/* AI guess (low): Obj_SetDoubleField470 - Stores double from helper result at offset 0x470
   AI name (high): stores perf counter seconds at offset 0x470 */

void Obj_StorePerfCounterSeconds(void)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)Timer_GetPerfCounterSeconds();
  *(double *)(in_ECX + 0x470) = (double)fVar1;
  return;
}



// 00887970  Stub_NoOp5

/* AI name (high): empty body */

void Stub_NoOp5(void)

{
  return;
}



// 00887980  Obj_GetFlag426

/* AI guess (low): Obj_GetFlag426 - returns byte at +0x426
   AI name (med): returns byte flag at offset 0x426 */

undefined1 Obj_GetFlag426(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x426);
}



// 00887990  Wrap_007fb8d0

/* AI name (med): Calls FUN_007fb8d0 only */

void Wrap_007fb8d0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x42e) = 0;
  *(undefined4 *)(in_ECX + 0x524) = 0;
  *(undefined4 *)(in_ECX + 0x528) = 0;
  Class_ResetStateFlags(0);
  Class_ResetStateFlags(0);
  Class_ResetStateFlags(0);
  return;
}



// 008879e0  Obj_SetFlag0x42a

/* AI name (med): sets byte flag at offset 0x42a */

void Obj_SetFlag0x42a(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x42a) = 1;
  return;
}



// 008879f0  Obj_SetFlag427

/* AI guess (low): Obj_SetFlag427 - Stores byte flag at offset 0x427
   AI name (med): stores byte flag at offset 0x427 */

void Obj_SetFlag427(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x427) = param_1;
  return;
}



// 00887a00  Obj_SetValueAndFlag429

/* AI guess (low): Unk_SetByte - Stores byte argument, no callees
   AI name (med): stores dword at 0x4a4 and byte at 0x429 */

void Obj_SetValueAndFlag429(undefined4 param_1,undefined1 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x4a4) = param_1;
  *(undefined1 *)(in_ECX + 0x429) = param_2;
  return;
}



// 00887a40  Class_SetHoldTimer

/* AI guess (low): Class_SetHoldTimer - Sets timer to parameter plus 0.1 in two states
   AI name (med): sets timer to parameter plus 0.1 in two states */

void Class_SetHoldTimer(float param_1)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x78) == 7) || (*(int *)(in_ECX + 0x78) == 8)) {
    *(float *)(in_ECX + 0x358) = param_1 + 0.1;
  }
  return;
}



// 00887a70  FUN_00887a70

/* AI guess (low): Unk_Leaf_00887a70 - Small leaf, no callees or strings
   AI guess (low): Obj_SetField408 - stores parameter at offset 0x408, no callees
   AI guess (low): Obj_SetField0x408 - stores parameter at offset 0x408, no callees */

void FUN_00887a70(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x408) = param_1;
  return;
}



// 00887a80  Actor_HasActiveEffect

/* AI guess (low): Actor_HasActiveEffect - Returns true if effect timer or flag set
   AI name (med): true if effect timer set or flag byte set */

undefined4 Actor_HasActiveEffect(void)

{
  int in_ECX;
  
  if ((*(float *)(in_ECX + 0x524) == 0.0) && (*(char *)(in_ECX + 0x42e) == '\0')) {
    return 0;
  }
  return 1;
}



// 00887ab0  sr::VTV::vf1D
// (thunk/external - skipped)

// 00887ac0  GetField0x3A0

/* AI name (med): Returns field at offset +0x3A0 */

undefined4 GetField0x3A0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x3a0);
}



// 00887ad0  Getter_SubobjectAt0x374

/* AI name (med): returns this plus 0x374 */

int Getter_SubobjectAt0x374(void)

{
  int in_ECX;
  
  return in_ECX + 0x374;
}



// 00887ae0  Get_Subobject378

/* AI name (high): returns this plus 0x378 subobject address */

int Get_Subobject378(void)

{
  int in_ECX;
  
  return in_ECX + 0x378;
}



// 00887af0  Obj_SelectSubobjectByMode

/* AI name (med): returns one of two subobjects by mode 2 */

int Obj_SelectSubobjectByMode(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = in_ECX + 900;
  if (*(int *)(in_ECX + 0x404) != 2) {
    iVar1 = in_ECX + 0x360;
  }
  return iVar1;
}



// 00887b10  Class_GetSubobjectByMode

/* AI name (med): returns sub-block pointer chosen by mode field */

int Class_GetSubobjectByMode(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = in_ECX + 0x388;
  if (*(int *)(in_ECX + 0x404) != 2) {
    iVar1 = in_ECX + 0x364;
  }
  return iVar1;
}



// 00887b30  Obj_SelectSlotByState

/* AI guess (low): Obj_SelectSlotByState - Returns slot pointer chosen by state value 2
   AI name (med): returns slot pointer chosen by state value 2 */

int Obj_SelectSlotByState(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = in_ECX + 0x390;
  if (*(int *)(in_ECX + 0x404) != 2) {
    iVar1 = in_ECX + 0x36c;
  }
  return iVar1;
}



// 00887b50  Class_GetSubobjectByMode

/* AI name (med): Returns one of two subobject addresses by mode field */

int Class_GetSubobjectByMode(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = in_ECX + 0x38c;
  if (*(int *)(in_ECX + 0x404) != 2) {
    iVar1 = in_ECX + 0x368;
  }
  return iVar1;
}



// 00887d10  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61a09;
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



// 00887e10  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61a39;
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



// 00887e80  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61a69;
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



// 00888110  Tree_FindNextNonSentinel

/* AI guess (low): Tree_FindNextNonSentinel - walks tree until sentinel flag found
   AI name (med): walks tree until sentinel flag found */

void Tree_FindNextNonSentinel(int param_1)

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



// 00888130  Tree_WalkLeftToSentinel

/* AI guess (low): Tree_WalkLeftToSentinel - Walks links until sentinel flag
   AI name (med): walks links until sentinel flag found */

void Tree_WalkLeftToSentinel(int *param_1)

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



// 00888180  Tree_NextNode

/* AI name (med): walks tree to next node by sentinel flag */

void Tree_NextNode(int param_1)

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



// 008881a0  Tree_WalkLeftmost

/* AI name (med): Follows left links until sentinel node */

void Tree_WalkLeftmost(int *param_1)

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



// 00888240  Tree_IteratorDecrement

/* AI name (med): red-black tree in-order predecessor step */

void Tree_IteratorDecrement(void)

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



// 00888290  RBTree_Decrement

/* AI name (med): Advances iterator to in-order predecessor */

void RBTree_Decrement(void)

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



// 00888580  Accessor_GetPairAtIndex_00888580

/* AI name (med): returns pair at index, clamped to last entry */

void Accessor_GetPairAtIndex_00888580(undefined4 *param_1,int param_2)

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



// 008885d0  Array_GetPairClamped

/* AI name (med): Returns pair at index, clamped to count */

void Array_GetPairClamped(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = DAT_01277b0c;
  iVar1 = *(int *)(in_ECX + 0x4f4);
  if (iVar1 == 0) {
    *param_1 = DAT_01277b08;
    param_1[1] = uVar2;
    return;
  }
  if (iVar1 <= param_2) {
    param_2 = iVar1 + -1;
  }
  uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x4f0) + 4 + param_2 * 8);
  *param_1 = *(undefined4 *)(*(int *)(in_ECX + 0x4f0) + param_2 * 8);
  param_1[1] = uVar2;
  return;
}



// 00888620  Array8_GetClampedPair

/* AI name (med): returns pair at index clamped to array size */

void Array8_GetClampedPair(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = DAT_01277b0c;
  iVar1 = *(int *)(in_ECX + 0x4fc);
  if (iVar1 == 0) {
    *param_1 = DAT_01277b08;
    param_1[1] = uVar2;
    return;
  }
  if (iVar1 <= param_2) {
    param_2 = iVar1 + -1;
  }
  uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x4f8) + 4 + param_2 * 8);
  *param_1 = *(undefined4 *)(*(int *)(in_ECX + 0x4f8) + param_2 * 8);
  param_1[1] = uVar2;
  return;
}



// 00888670  sr::Weapon::vf03

void __thiscall sr::Weapon::vf03(Weapon *this,undefined4 param_2)

{
  Weapon *local_4;
  
  local_4 = this;
  if (*(int *)&(this->base).base.field_0x80 == 0xff) {
    Class_SetHandle(0xfe);
    (**(code **)(*(int *)&(this->base).base + 0xec))(&local_4);
  }
  Biped::vf03((Biped *)this,param_2);
  return;
}



// 008886b0  Class_NotifyIfStateActive

/* AI guess (low): Class_NotifyIfStateActive - on state 7 or 8 calls virtual 0xdc
   AI name (med): on state 7 or 8 calls virtual slot 0xdc */

void Class_NotifyIfStateActive(void)

{
  int *in_ECX;
  
  if ((in_ECX[0x1e] == 7) || (in_ECX[0x1e] == 8)) {
    (**(code **)(*in_ECX + 0xdc))(2,0);
  }
  return;
}



// 008886d0  Table_ValidateIndex

/* AI guess (low): Table_ValidateIndex - checks param fields and index validity
   AI name (med): checks param fields and index validity range */

int Table_ValidateIndex(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((((*(int *)(param_3 + 0x5a8) < 0) || (iVar1 = *(int *)(param_3 + 0x5f0), iVar1 < 1)) ||
      (*(int *)(param_2 + 0x98c) <= iVar1)) ||
     (*(int *)(*(int *)(param_2 + 0x988) + iVar1 * 4) == -1)) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00888710  State_IsActiveOrFlagged

/* AI guess (low): State_IsActiveOrFlagged - Returns true for states 2, 5, 6 or flag set
   AI name (med): true for states 2, 5, 6 or flag set */

int State_IsActiveOrFlagged(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x78);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((((iVar1 == 2) || (iVar1 == 5)) || (iVar1 == 6)) || (*(char *)(in_ECX + 0x423) != '\0')) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// 00888740  Obj_IsStateActiveOrReady

/* AI guess (low): Obj_IsStateActiveOrReady - returns true for states 5, 6 or 2 with flag
   AI name (med): true for states 5, 6, or 2 with flag */

int Obj_IsStateActiveOrReady(void)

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



// 00888770  Obj_IsStateSevenOrEight

/* AI name (med): Returns true when state field is 7 or 8 */

int Obj_IsStateSevenOrEight(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x78);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 == 7) || (iVar1 == 8)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// 00888790  Obj_NotifyIfTypeMatch

/* AI guess (low): Obj_NotifyIfTypeMatch_00888790 - virtual notify when type is 7 or 8
   AI name (med): virtual notify when type is 7 or 8 */

void Obj_NotifyIfTypeMatch(void)

{
  int *in_ECX;
  
  if ((in_ECX[0x1e] == 7) || (in_ECX[0x1e] == 8)) {
    (**(code **)(*in_ECX + 0xdc))(2,0);
  }
  return;
}



// 008887b0  Obj_CopyBlocksToTargets

/* AI guess (low): Unk_LockedUpdate - Locked helper update on global table
   AI name (med): copies 0x30-byte blocks into two buffers, calls virtual */

void Obj_CopyBlocksToTargets(void)

{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  
  uVar4 = *(uint *)(in_ECX + 0x60) & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar4 * 2];
  if (((&g_HandleTable_check)[uVar4 * 2] == *(int *)(in_ECX + 0x60)) && (piVar1 != (int *)0x0)) {
    (**(code **)(*DAT_012799ac + 0xc))(piVar1);
    cVar3 = Tree_IsAncestorOf(DAT_01279334);
    if ((cVar3 != '\0') && (iVar8 = 1, 1 < *(int *)(in_ECX + 0x4e0))) {
      iVar7 = 0x30;
      do {
        iVar5 = *(int *)(in_ECX + 0x4e4);
        iVar6 = piVar1[0x98];
        *(undefined4 *)(iVar6 + iVar7) = *(undefined4 *)(iVar5 + iVar7);
        iVar5 = iVar5 + iVar7;
        iVar6 = iVar6 + iVar7;
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar5 + 4);
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + 0x30;
        *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar5 + 8);
        *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
        *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
        *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
        *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
        *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
        *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
        *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
        *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar5 + 0x2c);
      } while (iVar8 < *(int *)(in_ECX + 0x4e0));
    }
    pcVar2 = *(code **)(*piVar1 + 0x5c);
    piVar1[0x21] = piVar1[0x21] | 2;
    (*pcVar2)(0xffffffff);
  }
  uVar4 = *(uint *)(in_ECX + 0x3f4) & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar4 * 2];
  if (((&g_HandleTable_check)[uVar4 * 2] == *(int *)(in_ECX + 0x3f4)) && (piVar1 != (int *)0x0)) {
    (**(code **)(*DAT_012799ac + 0xc))(piVar1);
    cVar3 = Tree_IsAncestorOf(DAT_01279334);
    if ((cVar3 != '\0') && (iVar8 = 1, 1 < *(int *)(in_ECX + 0x4e0))) {
      iVar7 = 0x30;
      do {
        iVar5 = *(int *)(in_ECX + 0x4f0);
        iVar6 = piVar1[0x98];
        *(undefined4 *)(iVar6 + iVar7) = *(undefined4 *)(iVar5 + iVar7);
        iVar5 = iVar5 + iVar7;
        iVar6 = iVar6 + iVar7;
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar5 + 4);
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + 0x30;
        *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar5 + 8);
        *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
        *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
        *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
        *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
        *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
        *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
        *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
        *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar5 + 0x2c);
      } while (iVar8 < *(int *)(in_ECX + 0x4e0));
    }
    pcVar2 = *(code **)(*piVar1 + 0x5c);
    piVar1[0x21] = piVar1[0x21] | 2;
    (*pcVar2)(0xffffffff);
  }
  uVar4 = *(uint *)(in_ECX + 0x3f8) & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar4 * 2];
  if (((&g_HandleTable_check)[uVar4 * 2] == *(int *)(in_ECX + 0x3f8)) && (piVar1 != (int *)0x0)) {
    (**(code **)(*DAT_012799ac + 0xc))(piVar1);
    cVar3 = Tree_IsAncestorOf(DAT_01279334);
    if ((cVar3 != '\0') && (iVar8 = 1, 1 < *(int *)(in_ECX + 0x4e0))) {
      iVar7 = 0x30;
      do {
        iVar5 = *(int *)(in_ECX + 0x4fc);
        iVar6 = piVar1[0x98];
        *(undefined4 *)(iVar6 + iVar7) = *(undefined4 *)(iVar5 + iVar7);
        iVar5 = iVar5 + iVar7;
        iVar6 = iVar6 + iVar7;
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar5 + 4);
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + 0x30;
        *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar5 + 8);
        *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
        *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
        *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
        *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
        *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
        *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
        *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
        *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar5 + 0x2c);
      } while (iVar8 < *(int *)(in_ECX + 0x4e0));
    }
    pcVar2 = *(code **)(*piVar1 + 0x5c);
    piVar1[0x21] = piVar1[0x21] | 2;
    (*pcVar2)(0xffffffff);
  }
  return;
}



// 00888ac0  Obj_GetRefOrDefaultOne

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Obj_CreateDefault - Creates default object via helper
   AI name (med): returns sub-object or shared default of ones */

undefined4 * Obj_GetRefOrDefaultOne(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar1 = (&g_HandleTable)[uVar3 * 2];
  if ((((&g_HandleTable_check)[uVar3 * 2] == *(int *)(in_ECX + 0x60)) && (iVar1 != 0)) &&
     (cVar2 = Tree_IsAncestorOf(DAT_01279334), cVar2 != '\0')) {
    return (undefined4 *)(iVar1 + 0x1e0);
  }
  if ((_DAT_01279b00 & 1) == 0) {
    _DAT_01279b00 = _DAT_01279b00 | 1;
    DAT_01279af0 = 0x3f800000;
    DAT_01279af4 = 0x3f800000;
    DAT_01279af8 = 0x3f800000;
    DAT_01279afc = 0x3f800000;
  }
  return &DAT_01279af0;
}



// 00888b70  sr::Weapon::vf5D

void __thiscall sr::Weapon::vf5D(Weapon *this,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = *(uint *)&(this->base).base.field_0x60 & 0xffff;
  iVar1 = (&g_HandleTable)[uVar3 * 2];
  if ((((&g_HandleTable_check)[uVar3 * 2] == *(int *)&(this->base).base.field_0x60) && (iVar1 != 0))
     && (cVar2 = Tree_IsAncestorOf(DAT_01279334), cVar2 != '\0')) {
    *(undefined4 *)(iVar1 + 0x1e0) = *param_2;
    *(undefined4 *)(iVar1 + 0x1e4) = param_2[1];
    *(undefined4 *)(iVar1 + 0x1e8) = param_2[2];
    *(undefined4 *)(iVar1 + 0x1ec) = param_2[3];
  }
  return;
}



// 00888bf0  sr::OrderFormWeapon::ctor_dtor

OrderFormWeapon * __thiscall sr::OrderFormWeapon::ctor_dtor(OrderFormWeapon *this)

{
  Adept::OrderForm::ctor_dtor();
  (this->base).base.vftable = vftable;
  this->field_60 = 0;
  return this;
}



// 00888c20  sr::OrderFormWeapon::vf00

OrderFormWeapon * __thiscall sr::OrderFormWeapon::vf00(OrderFormWeapon *this,byte param_2)

{
  Adept::OrderForm::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00888c50  sr::OrderFormWeapon::ctor_dtor

OrderFormWeapon * __thiscall
sr::OrderFormWeapon::ctor_dtor
          (OrderFormWeapon *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  Adept::OrderForm::ctor_dtor
            ((OrderForm *)this,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  (this->base).base.vftable = vftable;
  this->field_60 = 0;
  return this;
}



// 00888c90  Obj_SetLinkAndFlag

/* AI guess (low): Obj_SetLinkAndFlag - Stores linked pointer and flag byte
   AI name (med): stores linked pointer and flag byte */

void Obj_SetLinkAndFlag(int param_1,undefined1 param_2)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x60) = 0;
    *(undefined1 *)(in_ECX + 100) = param_2;
    return;
  }
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 4);
  *(undefined1 *)(in_ECX + 100) = param_2;
  return;
}



// 00888cc0  sr::Weapon::vf6B

undefined4 __thiscall sr::Weapon::vf6B(Weapon *this,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)&(this->base).base + 0x180))(param_2);
  if (iVar1 < 0) {
    return 0;
  }
  if (this->field_404 == 2) {
    return *(undefined4 *)((int)this->field_3e4 + iVar1 * 4);
  }
  return *(undefined4 *)((int)(this->base).alloc_158 + iVar1 * 4);
}



// 00888d10  sr::Weapon::vf8C

undefined4 __thiscall sr::Weapon::vf8C(Weapon *this,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)&(this->base).base + 0x180))(param_2);
  if (iVar1 < 0) {
    return 0;
  }
  return *(undefined4 *)((int)this->field_3cc + iVar1 * 4);
}



// 00888d40  Util_CopyRecord38

/* AI name (med): Copies 0x38-byte record field by field */

void Util_CopyRecord38(undefined1 *param_1)

{
  undefined1 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x34);
  return;
}



// 00888e00  HandleTable_GetObjectByHandle6

/* AI name (med): Same handle table lookup as 00402c10 */

undefined4 HandleTable_GetObjectByHandle6(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00888e50  Handle_ResolveObject

/* AI name (med): Resolves handle to stored object pointer or zero */

undefined4 Handle_ResolveObject(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008891b0  Tree_RotateNode_7

/* AI name (med): Tree node unlink and reattach, rotation variant */

void Tree_RotateNode_7(int param_1)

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



// 00889200  Tree_RelinkNodeOrder

/* AI guess (low): Tree_RelinkNodeOrder - Tree node unlink and relink, parent pointer fixups
   AI name (med): unlinks and relinks tree node, fixes parent pointers */

void Tree_RelinkNodeOrder(int *param_1)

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



// 00889270  RbTree_RotateNode

/* AI name (med): relinks tree node with parent and child pointers */

void RbTree_RotateNode(int param_1)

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



// 008892c0  Tree_UnlinkAndInsertNode_008892c0

/* AI name (med): Unlinks node and relinks it into tree order */

void Tree_UnlinkAndInsertNode_008892c0(int *param_1)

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



// 008893d0  Wrap_TreeIterDecrementB

/* AI guess (low): Wrap_Unk_888240 - calls one unnamed function
   AI guess (low): Wrap_TreeIterDecrementC - single forward call to iterator decrement helper
   AI name (high): forwards directly to Tree_IteratorDecrement */

void Wrap_TreeIterDecrementB(void)

{
  Tree_IteratorDecrement();
  return;
}



// 008893e0  Thunk_RBTreeDecrement

/* AI guess (low): Thunk_00888290 - tail-calls FUN_00888290 only
   AI name (high): tail-calls RBTree decrement only */

void Thunk_RBTreeDecrement(void)

{
  RBTree_Decrement();
  return;
}



// 008894b0  Vec_SumFloatArrayPlusParam

/* AI guess (low): Math_ClampRange - Clamps float to range via helper
   AI name (med): sums float array entries plus parameter, unrolled loop */

float10 Vec_SumFloatArrayPlusParam(float param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float *pfVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = in_ECX[1];
  iVar8 = 0;
  if (3 < iVar7) {
    pfVar5 = (float *)(*in_ECX + 8);
    iVar6 = (iVar7 - 4U >> 2) + 1;
    iVar8 = iVar6 * 4;
    do {
      pfVar1 = pfVar5 + -2;
      pfVar2 = pfVar5 + -1;
      fVar4 = *pfVar5;
      pfVar3 = pfVar5 + 1;
      pfVar5 = pfVar5 + 4;
      iVar6 = iVar6 + -1;
      param_1 = *pfVar1 + param_1 + *pfVar2 + fVar4 + *pfVar3;
    } while (iVar6 != 0);
  }
  if (iVar8 < iVar7) {
    pfVar5 = (float *)(*in_ECX + iVar8 * 4);
    iVar7 = iVar7 - iVar8;
    do {
      param_1 = *pfVar5 + param_1;
      pfVar5 = pfVar5 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return (float10)param_1;
}



// 00889590  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 4) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104acc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00889620  std::bad_alloc::ctor_dtor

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
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 8,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104acc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 008896d0  Array_CopyRange_008896d0

/* AI name (high): copies element range to destination pointer */

void Array_CopyRange_008896d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 00889770  Transform_InitDefaults

/* AI guess (low): Transform_InitDefaults - zeroes fields, sets default values from globals
   AI name (med): zeroes fields, sets default values from globals */

void Transform_InitDefaults(void)

{
  undefined1 *in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 3;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0x80000000;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  in_ECX[5] = 0xff;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(in_ECX + 0x14) = DAT_01279040;
  *(undefined4 *)(in_ECX + 0x18) = DAT_01279044;
  *(undefined4 *)(in_ECX + 0x1c) = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(in_ECX + 0x20) = DAT_01279040;
  *(undefined4 *)(in_ECX + 0x24) = DAT_01279044;
  *(undefined4 *)(in_ECX + 0x28) = DAT_01279048;
  return;
}



// 00889880  w_InterlockedIncrement

int * w_InterlockedIncrement(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x48);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return param_1;
}



// 008898b0  sr::WeaponDamageCallback::ctor_dtor

void __thiscall
sr::WeaponDamageCallback::ctor_dtor(WeaponDamageCallback *this,int param_2,byte param_3)

{
  this->vftable = vftable;
  this->field_04 = 0;
  if (param_2 == 0) {
    this->field_04 = 0;
    this->field_08 = param_3;
    return;
  }
  this->field_04 = *(uint *)(param_2 + 4);
  this->field_08 = param_3;
  return;
}



// 008898f0  sr::WeaponDamageCallback::vf00

void __thiscall sr::WeaponDamageCallback::vf00(void)

{
  return;
}



// 00889920  sr::Weapon::vf15

void __thiscall sr::Weapon::vf15(Weapon *this)

{
  int iVar1;
  
  VTV::vf15();
  if (this->field_420[8] != 0) {
    iVar1 = HandleTable_Lookup2();
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x20a) = 1;
    }
  }
  return;
}



// 00889950  sr::Weapon::vf14

void __thiscall sr::Weapon::vf14(Weapon *this)

{
  int iVar1;
  
  VTV::vf14();
  if (this->field_420[8] != 0) {
    iVar1 = HandleTable_Lookup2();
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x20a) = 1;
    }
  }
  return;
}



// 00889980  sr::Weapon::vf28

void __thiscall sr::Weapon::vf28(Weapon *this)

{
  uint uVar1;
  
  uVar1 = this->hField_44c & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == this->hField_44c) &&
     ((int *)(&g_HandleTable)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[uVar1 * 2] + 0x98))();
    return;
  }
  Adept::Entity::vf28();
  return;
}



// 008899f0  FUN_008899f0

/* AI guess (low): Class_ConditionalCall - calls helper on both branches of a compare
   AI guess (low): Wrap_DecodeFieldAfterLookupB - both lookup branches call the same decode helper
   AI guess (low): Wrap_DecodeFieldByHandleB - both lookup branches call same decode helper */

void FUN_008899f0(void)

{
  int in_ECX;
  
  if ((&g_HandleTable_check)[(*(uint *)(in_ECX + 0x1c) & 0xffff) * 2] == *(int *)(in_ECX + 0x1c)) {
    Obf_DecodeFieldValue();
    return;
  }
  Obf_DecodeFieldValue();
  return;
}



// 00889a50  Orbit_ComputeOffsetFromAngle

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Cos/sin angle offset added to base vector */

void Orbit_ComputeOffsetFromAngle(float *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  float10 fVar8;
  float local_60;
  
  uVar5 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar6 = (&g_HandleTable)[uVar5 * 2];
  uVar7 = 1;
  if ((&g_HandleTable_check)[uVar5 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar6 = 0;
  }
  iVar1 = *(int *)(iVar6 + 0x38c);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      uVar7 = *(uint *)(iVar6 + 0x388) - (*(uint *)(iVar6 + 0x388) >> 1);
    }
    else if (iVar1 == 2) {
      uVar7 = *(uint *)(iVar6 + 0x388);
    }
    uVar5 = *(uint *)(in_ECX + 0x504);
    *(uint *)(in_ECX + 0x504) = uVar5 + 1;
    local_60 = *(float *)(iVar6 + 0x3ac);
    if (uVar7 <= uVar5) {
      local_60 = local_60 * 0.5;
    }
    if ((_DAT_01279938 & 1) == 0) {
      _DAT_01279938 = _DAT_01279938 | 1;
      DAT_0127992c = 0.0;
      DAT_01279930 = 0.0;
      DAT_01279934 = 1.0;
    }
    fVar4 = DAT_01279934;
    fVar3 = DAT_01279930;
    fVar2 = DAT_0127992c;
    fVar8 = (float10)_CIcos();
    fVar2 = (float)fVar8 * local_60 + fVar2;
    fVar8 = (float10)_CIsin();
    fVar3 = (float)fVar8 * local_60 + fVar3;
    Matrix_BuildOrthonormalFrame(param_1,2,1,0);
    *param_1 = fVar3 * 0.0 + fVar2 * 1.0 + fVar4 * 0.0;
    param_1[1] = fVar3 * 1.0 + fVar2 * 0.0 + fVar4 * 0.0;
    param_1[2] = fVar3 * 0.0 + fVar2 * 0.0 + fVar4 * 1.0;
  }
  return;
}



// 00889d20  Geom_ComputeEllipsePoint

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): computes point on ellipse using cos and sin */

void Geom_ComputeEllipsePoint(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint3 uVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float local_4c;
  float local_48;
  
  if ((_DAT_01279938 & 1) == 0) {
    _DAT_01279938 = _DAT_01279938 | 1;
    DAT_0127992c = 0.0;
    DAT_01279930 = 0.0;
    DAT_01279934 = 1.0;
  }
  fVar5 = DAT_01279934;
  local_48 = DAT_01279930;
  local_4c = DAT_0127992c;
  fVar9 = param_1[1];
  fVar8 = *param_1;
  fVar1 = fVar9;
  if (fVar8 < fVar9) {
    fVar1 = fVar8;
    fVar8 = fVar9;
  }
  fVar9 = *param_2;
  fVar2 = param_2[1];
  fVar3 = fVar2;
  if (fVar9 < fVar2) {
    fVar3 = fVar9;
    fVar9 = fVar2;
  }
  fVar8 = (fVar8 - fVar1) * 0.5;
  fVar9 = (fVar9 - fVar3) * 0.5;
  if (fVar8 == 0.0) {
    uVar6 = Rand_NextWord();
    local_48 = (float)uVar6 * DAT_0126e4b8 * fVar9 + fVar3 + local_48;
  }
  else if (fVar9 == 0.0) {
    uVar6 = Rand_NextWord();
    local_4c = (float)uVar6 * DAT_0126e4b8 * fVar8 + fVar1 + local_4c;
  }
  else {
    fVar4 = 1.0 - (fVar9 * fVar9) / (fVar8 * fVar8);
    Rand_NextWord();
    fVar7 = (float10)_CIcos();
    fVar2 = (float)fVar7;
    uVar6 = Rand_NextWord();
    fVar4 = (float)uVar6 * DAT_0126e4b8 *
            (float)(((int)((1.0 - fVar4) / (1.0 - fVar2 * fVar4 * fVar2)) >> 1) + 0x1fc00000) *
            fVar8;
    local_4c = fVar4 * fVar2 + fVar8 + fVar1 + local_4c;
    fVar7 = (float10)_CIsin();
    local_48 = fVar9 + fVar3 + (float)fVar7 * fVar4 + local_48;
  }
  Matrix_BuildOrthonormalFrame(param_3,2,1,0);
  *param_3 = local_48 * 0.0 + local_4c * 1.0 + fVar5 * 0.0;
  param_3[1] = local_48 * 1.0 + local_4c * 0.0 + fVar5 * 0.0;
  param_3[2] = local_48 * 0.0 + local_4c * 0.0 + fVar5 * 1.0;
  return;
}



// 0088a190  Handle_GetFloat0x4E0

/* AI name (med): reads float field 0x4E0 via handle, else fallback */

float10 Handle_GetFloat0x4E0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return (float10)*(float *)((&g_HandleTable)[uVar1 * 2] + 0x4e0);
  }
  return (float10)fRam000004e0;
}



// 0088a1f0  Calc_TransformAndTestCandidate

/* AI guess (low): Calc_TransformAndTestCandidate - float transform of two table entries then test
   AI name (med): transforms two table entries with float math, then tests */

void Calc_TransformAndTestCandidate(int param_1)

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
  char cVar13;
  int iVar14;
  int iVar15;
  int in_ECX;
  uint uVar16;
  uint *puVar17;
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
  float local_44;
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
  
  uVar16 = *(uint *)(param_1 + 0x4f8) & 0xffff;
  iVar14 = (&g_HandleTable)[uVar16 * 2];
  if ((&g_HandleTable_check)[uVar16 * 2] != *(int *)(param_1 + 0x4f8)) {
    iVar14 = 0;
  }
  uVar16 = *(uint *)(in_ECX + 0x380) & 0xffff;
  iVar15 = (&g_HandleTable)[uVar16 * 2];
  if ((&g_HandleTable_check)[uVar16 * 2] != *(int *)(in_ECX + 0x380)) {
    iVar15 = 0;
  }
  uVar16 = *(uint *)(in_ECX + 0x3f4) & 0xffff;
  if (((((&g_HandleTable_check)[uVar16 * 2] == *(int *)(in_ECX + 0x3f4)) &&
       ((&g_HandleTable)[uVar16 * 2] != 0)) && (iVar15 != 0)) && (iVar14 != 0)) {
    Mat4_MultiplyByLookup(&local_70);
    Obj_CopyState12(iVar15 + 0x10);
    iVar14 = Table_GetEntryField_00528970();
    puVar17 = (uint *)(iVar14 + 0x10);
    iVar15 = Handle_ResolveObject();
    if (iVar15 != 0) {
      while( true ) {
        cVar13 = Tree_IsAncestorOf(DAT_01279334);
        if (cVar13 == '\0') break;
        cVar13 = Tree_IsAncestorOf(DAT_01279328);
        if (cVar13 != '\0') break;
        fVar1 = *(float *)(iVar14 + 0xf0);
        fVar2 = *(float *)(iVar14 + 0x108);
        fVar3 = *(float *)(iVar14 + 0xfc);
        fVar6 = fVar1 * local_e0 + fVar3 * local_dc + fVar2 * local_d8;
        fVar7 = local_d4 * fVar1 + local_d0 * fVar3 + local_cc * fVar2;
        fVar8 = local_c8 * fVar1 + local_c4 * fVar3 + local_c0 * fVar2;
        fVar9 = local_bc * fVar1 + local_b8 * fVar3 + local_b4 * fVar2 + *(float *)(iVar14 + 0x114);
        fVar1 = *(float *)(iVar14 + 0xf4);
        fVar2 = *(float *)(iVar14 + 0x10c);
        fVar3 = *(float *)(iVar14 + 0x100);
        fVar10 = fVar1 * local_e0 + fVar3 * local_dc + fVar2 * local_d8;
        fVar11 = local_d4 * fVar1 + local_d0 * fVar3 + local_cc * fVar2;
        fVar12 = local_c8 * fVar1 + local_c4 * fVar3 + local_c0 * fVar2;
        fVar4 = *(float *)(iVar14 + 0x110);
        fVar5 = *(float *)(iVar14 + 0xf8);
        fVar2 = local_bc * fVar1 + local_b8 * fVar3 + local_b4 * fVar2 + *(float *)(iVar14 + 0x118);
        fVar1 = *(float *)(iVar14 + 0x104);
        local_d8 = fVar1 * local_dc + fVar5 * local_e0 + fVar4 * local_d8;
        local_cc = local_d4 * fVar5 + local_d0 * fVar1 + local_cc * fVar4;
        local_c0 = local_c8 * fVar5 + local_c4 * fVar1 + local_c0 * fVar4;
        iVar15 = (&g_HandleTable)[(*puVar17 & 0xffff) * 2];
        local_b4 = local_bc * fVar5 + local_b8 * fVar1 + local_b4 * fVar4 +
                   *(float *)(iVar14 + 0x11c);
        if ((&g_HandleTable_check)[(*puVar17 & 0xffff) * 2] != *puVar17) {
          iVar15 = 0;
        }
        puVar17 = (uint *)(iVar15 + 0x10);
        uVar16 = *(uint *)(iVar15 + 0x10) & 0xffff;
        local_e0 = fVar6;
        local_dc = fVar10;
        local_d4 = fVar7;
        local_d0 = fVar11;
        local_c8 = fVar8;
        local_c4 = fVar12;
        local_bc = fVar9;
        local_b8 = fVar2;
        if (((&g_HandleTable_check)[uVar16 * 2] != *puVar17) ||
           (iVar14 = iVar15, (&g_HandleTable)[uVar16 * 2] == 0)) break;
      }
    }
    Mat4_ComposeRotationStep();
    local_40 = local_70 * local_e0 + local_64 * local_dc + local_58 * local_d8;
    local_34 = local_64 * local_d0 + local_70 * local_d4 + local_58 * local_cc;
    local_28 = local_64 * local_c4 + local_70 * local_c8 + local_58 * local_c0;
    local_1c = local_64 * local_b8 + local_70 * local_bc + local_58 * local_b4 + local_4c;
    local_3c = local_6c * local_e0 + local_60 * local_dc + local_54 * local_d8;
    local_30 = local_60 * local_d0 + local_6c * local_d4 + local_54 * local_cc;
    local_24 = local_60 * local_c4 + local_6c * local_c8 + local_54 * local_c0;
    local_18 = local_60 * local_b8 + local_6c * local_bc + local_54 * local_b4 + local_48;
    local_38 = local_68 * local_e0 + local_5c * local_dc + local_50 * local_d8;
    local_2c = local_5c * local_d0 + local_68 * local_d4 + local_50 * local_cc;
    local_20 = local_5c * local_c4 + local_68 * local_c8 + local_50 * local_c0;
    local_14 = local_5c * local_b8 + local_68 * local_bc + local_50 * local_b4 + local_44;
    Obj_SetMatrix3x4FromArray(&local_40);
  }
  return;
}



// 0088aaf0  Mat_ComputeBlendedTransform

/* AI guess (low): Mat_ComputeBlendedTransform - long float math building transform into local frame
   AI name (med): long float math builds transform in local frame */

void Mat_ComputeBlendedTransform(int param_1)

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
  char cVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  float fVar18;
  uint *puVar19;
  int local_230;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  uint local_1bc;
  float local_1b8;
  uint local_1b4;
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
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  int local_d4;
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
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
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
  float local_44;
  float local_18;
  
  local_1c0 = (float)(param_1 + 0x1c);
  uVar13 = *(uint *)(param_1 + 0x500) & 0xffff;
  local_230 = (&g_HandleTable)[uVar13 * 2];
  if ((&g_HandleTable_check)[uVar13 * 2] != *(int *)(param_1 + 0x500)) {
    local_230 = 0;
  }
  uVar13 = *(uint *)(param_1 + 0x4fc) & 0xffff;
  iVar14 = (&g_HandleTable)[uVar13 * 2];
  if ((&g_HandleTable_check)[uVar13 * 2] != *(uint *)(param_1 + 0x4fc)) {
    iVar14 = 0;
  }
  if ((*(float *)(iVar14 + 0x50) == 0.0) && (*(float *)(local_230 + 0x50) == 1.0)) {
    iVar14 = Registry_GetSlotValueA();
  }
  else {
    uVar13 = *(uint *)(param_1 + 0x4fc) & 0xffff;
    iVar14 = (&g_HandleTable)[uVar13 * 2];
    if ((&g_HandleTable_check)[uVar13 * 2] != *(int *)(param_1 + 0x4fc)) {
      iVar14 = 0;
    }
  }
  iVar15 = Handle_ResolveSlotD();
  if ((iVar15 != 0) && (iVar14 != 0)) {
    iVar16 = Handle_ResolveObject();
    local_d4 = iVar16;
    iVar17 = Handle_ResolveObject();
    if ((iVar16 != 0) || (iVar17 != 0)) {
      Mat4_MultiplyByLookup(&local_1f0);
      iVar16 = HandleTable_ResolveE();
      Obj_CopyState12(iVar14 + 0x10);
      Mat34_InvertRigid(&local_120,&local_150);
      local_a0 = local_1e4 * local_11c + local_1f0 * local_120 + local_1d8 * local_118;
      local_94 = local_110 * local_1e4 + local_114 * local_1f0 + local_10c * local_1d8;
      local_88 = local_104 * local_1e4 + local_108 * local_1f0 + local_100 * local_1d8;
      local_7c = local_f8 * local_1e4 + local_fc * local_1f0 + local_f4 * local_1d8 + local_1cc;
      local_9c = local_1e0 * local_11c + local_1ec * local_120 + local_1d4 * local_118;
      local_90 = local_1e0 * local_110 + local_1ec * local_114 + local_1d4 * local_10c;
      local_84 = local_1e0 * local_104 + local_1ec * local_108 + local_1d4 * local_100;
      local_78 = local_1e0 * local_f8 + local_1ec * local_fc + local_1d4 * local_f4 + local_1c8;
      local_98 = local_1dc * local_11c + local_1e8 * local_120 + local_1d0 * local_118;
      local_8c = local_1dc * local_110 + local_1e8 * local_114 + local_1d0 * local_10c;
      local_80 = local_1dc * local_104 + local_1e8 * local_108 + local_1d0 * local_100;
      fVar18 = *(float *)(iVar16 + 0x720);
      local_74 = local_1dc * local_f8 + local_1e8 * local_fc + local_1d0 * local_f4 + local_1c4;
      local_18c = *(float *)(iVar16 + 0x710);
      local_188 = *(float *)(iVar16 + 0x714);
      local_184 = *(float *)(iVar16 + 0x718);
      local_1b8 = *(float *)(iVar16 + 0x724);
      local_e8 = fVar18 * local_1b8;
      local_190 = *(float *)(iVar16 + 0x728);
      local_1c0 = local_190 * local_1b8;
      local_d8 = local_190 * fVar18;
      fVar1 = *(float *)(iVar16 + 0x72c);
      local_e0 = fVar1 * fVar18;
      local_dc = fVar1 * local_1b8;
      local_e4 = fVar1 * local_190;
      local_1b8 = local_1b8 * local_1b8;
      local_190 = local_190 * local_190;
      local_1b0 = ((fVar18 * fVar18 + fVar1 * fVar1) - local_1b8) - local_190;
      local_1a4 = (local_e8 - local_e4) * 2.0;
      local_198 = (local_dc + local_d8) * 2.0;
      local_1ac = (local_e4 + local_e8) * 2.0;
      fVar18 = fVar1 * fVar1 - fVar18 * fVar18;
      local_1a0 = (local_1b8 + fVar18) - local_190;
      local_194 = (local_1c0 - local_e0) * 2.0;
      local_1a8 = (local_d8 - local_dc) * 2.0;
      local_19c = (local_e0 + local_1c0) * 2.0;
      local_190 = (fVar18 - local_1b8) + local_190;
      local_180 = local_14c * local_1a4 + local_150 * local_1b0 + local_148 * local_198;
      local_174 = local_140 * local_1a4 + local_144 * local_1b0 + local_13c * local_198;
      local_168 = local_134 * local_1a4 + local_138 * local_1b0 + local_130 * local_198;
      local_15c = local_128 * local_1a4 + local_12c * local_1b0 + local_124 * local_198 + local_18c;
      local_17c = local_14c * local_1a0 + local_150 * local_1ac + local_148 * local_194;
      local_170 = local_140 * local_1a0 + local_144 * local_1ac + local_13c * local_194;
      local_164 = local_134 * local_1a0 + local_138 * local_1ac + local_130 * local_194;
      local_158 = local_128 * local_1a0 + local_12c * local_1ac + local_124 * local_194 + local_188;
      local_178 = local_14c * local_19c + local_150 * local_1a8 + local_148 * local_190;
      local_16c = local_140 * local_19c + local_144 * local_1a8 + local_13c * local_190;
      local_160 = local_134 * local_19c + local_138 * local_1a8 + local_130 * local_190;
      local_154 = local_128 * local_19c + local_12c * local_1a8 + local_124 * local_190 + local_184;
      local_1f0 = local_17c * local_94 + local_180 * local_a0 + local_178 * local_88;
      local_1e4 = local_170 * local_94 + local_174 * local_a0 + local_16c * local_88;
      local_1d8 = local_164 * local_94 + local_168 * local_a0 + local_160 * local_88;
      local_1cc = local_158 * local_94 + local_15c * local_a0 + local_154 * local_88 + local_7c;
      local_1ec = local_17c * local_90 + local_180 * local_9c + local_178 * local_84;
      local_1e0 = local_170 * local_90 + local_174 * local_9c + local_16c * local_84;
      local_1d4 = local_164 * local_90 + local_168 * local_9c + local_160 * local_84;
      local_1c8 = local_158 * local_90 + local_15c * local_9c + local_154 * local_84 + local_78;
      local_1e8 = local_17c * local_8c + local_180 * local_98 + local_178 * local_80;
      local_1dc = local_170 * local_8c + local_174 * local_98 + local_16c * local_80;
      local_1d0 = local_164 * local_8c + local_168 * local_98 + local_160 * local_80;
      local_1c4 = local_158 * local_8c + local_15c * local_98 + local_154 * local_80 + local_74;
      Obj_CopyState12(iVar15 + 0x10);
      fVar18 = (float)Table_GetEntryField_00528970();
      puVar19 = (uint *)((int)fVar18 + 0x10);
      iVar14 = Handle_ResolveObject();
      if (iVar14 != 0) {
        while( true ) {
          cVar12 = Tree_IsAncestorOf(DAT_01279334);
          if (cVar12 == '\0') break;
          cVar12 = Tree_IsAncestorOf(DAT_01279328);
          if (cVar12 != '\0') break;
          fVar1 = *(float *)((int)fVar18 + 0xf0);
          fVar2 = *(float *)((int)fVar18 + 0x108);
          local_c4 = local_214;
          local_c0 = local_210;
          local_b8 = local_208;
          local_b4 = local_204;
          local_d0 = local_220;
          local_b0 = local_200;
          local_ac = local_1fc;
          local_cc = local_21c;
          local_a8 = local_1f8;
          local_a4 = local_1f4;
          fVar3 = *(float *)((int)fVar18 + 0xfc);
          fVar5 = local_220 * fVar1 + fVar3 * local_21c + local_218 * fVar2;
          fVar6 = fVar3 * local_210 + fVar1 * local_214 + fVar2 * local_20c;
          fVar7 = fVar3 * local_204 + fVar1 * local_208 + fVar2 * local_200;
          fVar8 = fVar3 * local_1f8 + fVar1 * local_1fc + fVar2 * local_1f4 +
                  *(float *)((int)fVar18 + 0x114);
          local_c8 = local_218;
          local_bc = local_20c;
          fVar1 = *(float *)((int)fVar18 + 0xf4);
          fVar2 = *(float *)((int)fVar18 + 0x10c);
          fVar3 = *(float *)((int)fVar18 + 0x100);
          fVar9 = local_220 * fVar1 + fVar3 * local_21c + local_218 * fVar2;
          fVar10 = fVar3 * local_210 + fVar1 * local_214 + fVar2 * local_20c;
          fVar11 = fVar3 * local_204 + fVar1 * local_208 + fVar2 * local_200;
          fVar4 = *(float *)((int)fVar18 + 0x110);
          fVar3 = fVar3 * local_1f8 + fVar1 * local_1fc + fVar2 * local_1f4 +
                  *(float *)((int)fVar18 + 0x118);
          fVar1 = *(float *)((int)fVar18 + 0xf8);
          fVar2 = *(float *)((int)fVar18 + 0x104);
          local_218 = local_220 * fVar1 + local_21c * fVar2 + local_218 * fVar4;
          local_20c = fVar1 * local_214 + fVar2 * local_210 + fVar4 * local_20c;
          local_200 = fVar1 * local_208 + fVar2 * local_204 + fVar4 * local_200;
          local_1b8 = (float)(&g_HandleTable)[(*puVar19 & 0xffff) * 2];
          local_1b4 = (&g_HandleTable_check)[(*puVar19 & 0xffff) * 2];
          local_1f4 = fVar1 * local_1fc + fVar2 * local_1f8 + fVar4 * local_1f4 +
                      *(float *)((int)fVar18 + 0x11c);
          if (local_1b4 == *puVar19) {
            fVar18 = local_1b8;
          }
          else {
            fVar18 = 0.0;
          }
          puVar19 = (uint *)((int)fVar18 + 0x10);
          uVar13 = *(uint *)((int)fVar18 + 0x10) & 0xffff;
          local_1c0 = (float)(&g_HandleTable)[uVar13 * 2];
          local_1bc = (&g_HandleTable_check)[uVar13 * 2];
          local_220 = fVar5;
          local_21c = fVar9;
          local_214 = fVar6;
          local_210 = fVar10;
          local_208 = fVar7;
          local_204 = fVar11;
          local_1fc = fVar8;
          local_1f8 = fVar3;
          if ((local_1bc != *puVar19) || (local_1c0 == 0.0)) break;
        }
      }
      local_1b8 = -0.0 - local_1fc;
      local_18 = local_1f8;
      fVar18 = (local_220 * local_1b8 - local_1f8 * local_21c) - local_218 * local_1f4;
      fVar1 = (local_214 * local_1b8 - local_1f8 * local_210) - local_1f4 * local_20c;
      fVar2 = (local_208 * local_1b8 - local_1f8 * local_204) - local_1f4 * local_200;
      local_70 = local_214 * local_1e4 + local_220 * local_1f0 + local_208 * local_1d8;
      local_64 = local_1f0 * local_21c + local_210 * local_1e4 + local_204 * local_1d8;
      local_58 = local_20c * local_1e4 + local_218 * local_1f0 + local_200 * local_1d8;
      local_4c = fVar1 * local_1e4 + fVar18 * local_1f0 + fVar2 * local_1d8 + local_1cc;
      local_6c = local_214 * local_1e0 + local_220 * local_1ec + local_208 * local_1d4;
      local_60 = local_1ec * local_21c + local_210 * local_1e0 + local_204 * local_1d4;
      local_54 = local_20c * local_1e0 + local_218 * local_1ec + local_200 * local_1d4;
      local_48 = fVar1 * local_1e0 + fVar18 * local_1ec + fVar2 * local_1d4 + local_1c8;
      local_68 = local_214 * local_1dc + local_220 * local_1e8 + local_208 * local_1d0;
      local_5c = local_1e8 * local_21c + local_210 * local_1dc + local_204 * local_1d0;
      local_50 = local_20c * local_1dc + local_218 * local_1e8 + local_200 * local_1d0;
      local_44 = fVar1 * local_1dc + fVar18 * local_1e8 + fVar2 * local_1d0 + local_1c4;
      if (local_d4 != 0) {
        Obj_SetMatrix3x4FromArray(&local_70);
      }
      if (iVar17 != 0) {
        Obj_SetMatrix3x4FromArray(&local_70);
      }
    }
  }
  return;
}



// 0088c460  Obj_ComputeAimTransform

/* AI guess (low): Obj_ComputeAimTransform - Vector math building transform, truncated body
   AI name (med): vector math building aim transform, truncated body */

void Obj_ComputeAimTransform(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int *in_ECX;
  undefined1 *puVar11;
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
  int *local_108;
  undefined4 local_104;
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
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined1 local_70 [48];
  undefined1 local_40 [60];
  
  if ((((*(int *)(param_3 + 0x5a8) < 0) || (iVar7 = *(int *)(param_3 + 0x5f0), iVar7 < 1)) ||
      (*(int *)(param_2 + 0x98c) <= iVar7)) ||
     (*(int *)(iVar7 * 4 + *(int *)(param_2 + 0x988)) == -1)) {
    uVar9 = *(uint *)(param_1 + 0x4e4) & 0xffff;
    local_108 = (int *)(&g_HandleTable)[uVar9 * 2];
    local_104 = (&g_HandleTable_check)[uVar9 * 2];
    iVar7 = *in_ECX;
    puVar11 = local_40;
  }
  else {
    local_108 = in_ECX;
    iVar7 = Handle_ResolveSlotD();
    iVar8 = Handle_ResolveSlotD();
    if ((iVar8 != 0) && (iVar7 != 0)) {
      Handle_ResolveObject();
      Obj_CopyState12(iVar8 + 0x10);
      Mat4_MultiplyByLookup(&local_d0);
      iVar7 = Table_GetEntryField_00528970();
      iVar8 = Handle_ResolveObject();
      while (((iVar8 != 0 && (cVar6 = Tree_IsAncestorOf(DAT_01279334), cVar6 != '\0')) &&
             (cVar6 = Tree_IsAncestorOf(DAT_01279328), cVar6 == '\0'))) {
        Obj_CopyState12(&local_140);
        fVar1 = *(float *)(iVar7 + 0xf0);
        fVar2 = *(float *)(iVar7 + 0xfc);
        fVar3 = *(float *)(iVar7 + 0x108);
        local_140 = fVar1 * local_100 + fVar2 * local_fc + local_f8 * fVar3;
        local_134 = local_f4 * fVar1 + local_f0 * fVar2 + local_ec * fVar3;
        local_128 = local_e8 * fVar1 + local_e4 * fVar2 + local_e0 * fVar3;
        fVar4 = *(float *)(iVar7 + 0x10c);
        fVar5 = *(float *)(iVar7 + 0xf4);
        local_11c = local_dc * fVar1 + local_d8 * fVar2 + local_d4 * fVar3 +
                    *(float *)(iVar7 + 0x114);
        fVar1 = *(float *)(iVar7 + 0x100);
        local_13c = fVar5 * local_100 + fVar1 * local_fc + local_f8 * fVar4;
        local_130 = local_f4 * fVar5 + local_f0 * fVar1 + local_ec * fVar4;
        local_124 = local_e8 * fVar5 + local_e4 * fVar1 + local_e0 * fVar4;
        fVar2 = *(float *)(iVar7 + 0x110);
        fVar3 = *(float *)(iVar7 + 0xf8);
        local_118 = local_dc * fVar5 + local_d8 * fVar1 + local_d4 * fVar4 +
                    *(float *)(iVar7 + 0x118);
        fVar1 = *(float *)(iVar7 + 0x104);
        local_138 = fVar3 * local_100 + fVar1 * local_fc + local_f8 * fVar2;
        local_12c = local_f4 * fVar3 + local_f0 * fVar1 + local_ec * fVar2;
        local_120 = local_e8 * fVar3 + local_e4 * fVar1 + local_e0 * fVar2;
        local_114 = local_dc * fVar3 + local_d8 * fVar1 + local_d4 * fVar2 +
                    *(float *)(iVar7 + 0x11c);
        iVar7 = Handle_ResolveObject();
        iVar8 = Handle_ResolveObject();
      }
      Mat4_ComposeRotationStep();
      local_a0 = local_c4 * local_13c + local_d0 * local_140 + local_b8 * local_138;
      local_94 = local_c4 * local_130 + local_d0 * local_134 + local_b8 * local_12c;
      local_88 = local_c4 * local_124 + local_d0 * local_128 + local_b8 * local_120;
      local_7c = local_c4 * local_118 + local_d0 * local_11c + local_b8 * local_114 + local_ac;
      local_9c = local_c0 * local_13c + local_cc * local_140 + local_b4 * local_138;
      local_90 = local_c0 * local_130 + local_cc * local_134 + local_b4 * local_12c;
      local_84 = local_c0 * local_124 + local_cc * local_128 + local_b4 * local_120;
      local_78 = local_c0 * local_118 + local_cc * local_11c + local_b4 * local_114 + local_a8;
      local_98 = local_bc * local_13c + local_c8 * local_140 + local_b0 * local_138;
      local_8c = local_bc * local_130 + local_c8 * local_134 + local_b0 * local_12c;
      local_80 = local_bc * local_124 + local_c8 * local_128 + local_b0 * local_120;
      local_74 = local_bc * local_118 + local_c8 * local_11c + local_b0 * local_114 + local_a4;
      (**(code **)(*local_108 + 0x90))(&local_a0);
      return;
    }
    iVar7 = *in_ECX;
    puVar11 = local_70;
    Handle_ResolveSlotD(puVar11);
  }
  uVar10 = Mat4_MultiplyByLookup(puVar11);
  (**(code **)(iVar7 + 0x90))(uVar10);
  return;
}



// 0088ccb0  sr::Weapon::vf24

void __thiscall sr::Weapon::vf24(Weapon *this,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = this->hField_3f4 & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == this->hField_3f4) && ((&g_HandleTable)[uVar1 * 2] != 0))
  {
    Obj_SetMatrix3x4FromArray(param_2);
  }
  uVar1 = this->hField_3f8 & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == this->hField_3f8) && ((&g_HandleTable)[uVar1 * 2] != 0))
  {
    Obj_SetMatrix3x4FromArray(param_2);
  }
  Adept::Entity::vf24((Entity *)this,param_2);
  return;
}



// 0088cd60  sr::Weapon::vf2E

undefined4 __thiscall sr::Weapon::vf2E(Weapon *this,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  Weapon *pWVar4;
  undefined4 uVar5;
  
  uVar1 = VTV::vf2E((VTV *)this,param_2,param_3);
  uVar2 = this->hField_44c & 0xffff;
  if ((((&g_HandleTable_check)[uVar2 * 2] == this->hField_44c) && ((&g_HandleTable)[uVar2 * 2] != 0)
      ) && (iVar3 = Slots_GetCurrentPtr(), iVar3 != 0)) {
    Slots_GetCurrentPtr();
    pWVar4 = (Weapon *)HandleTable_Lookup();
    if (pWVar4 == this) {
      uVar5 = HandleTable_ResolveE();
      Obj_RefreshAndNotifyIfFlag(uVar5);
    }
  }
  return uVar1;
}



// 0088ce00  Obj_UpdateFlagFromTimer

/* AI guess (low): Obj_UpdateFlagFromTimer - Resets state or sets flag from float field
   AI name (med): resets state or sets flag from float timer field */

void Obj_UpdateFlagFromTimer(char param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x51c) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x51c)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    if (param_1 != '\0') {
      *(undefined4 *)(in_ECX + 0x520) = 0;
      *(undefined1 *)(in_ECX + 0x42d) = 0;
      Class_ResetStateFlags();
      return;
    }
    if (*(float *)(in_ECX + 0x520) != 0.0) {
      *(undefined1 *)(in_ECX + 0x42d) = 1;
    }
  }
  return;
}



// 0088cea0  Lookup_GetFlagByHandle

/* AI guess (low): Lookup_GetFlag - Global table lookup returns flag
   AI name (med): global handle lookup returns flag, zero if invalid */

undefined4 Lookup_GetFlagByHandle(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x51c) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x51c)) {
    return CONCAT31((int3)((uint)(&g_HandleTable)[uVar1 * 2] >> 8),(&g_HandleTable)[uVar1 * 2] != 0)
    ;
  }
  return 0;
}



// 0088cf00  Effect_ResetAndApplyDuration

/* AI name (med): Clears effect state, sets duration from table */

void Effect_ResetAndApplyDuration(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  float fVar3;
  
  if ((*(char *)(in_ECX + 0x42e) != '\0') || (*(float *)(in_ECX + 0x524) != 0.0)) {
    uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
    iVar2 = (&g_HandleTable)[uVar1 * 2];
    if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
      iVar2 = 0;
    }
    if (*(char *)(in_ECX + 0x42e) == '\0') {
      fVar3 = (*(float *)(iVar2 + 0x500) - *(float *)(in_ECX + 0x524)) / *(float *)(iVar2 + 0x500);
    }
    else {
      fVar3 = 1.0;
    }
    *(undefined4 *)(in_ECX + 0x524) = 0;
    *(undefined1 *)(in_ECX + 0x42e) = 0;
    *(float *)(in_ECX + 0x528) = *(float *)(iVar2 + 0x504) * fVar3;
    Class_ResetStateFlags(0);
    Class_ResetStateFlags(0);
  }
  return;
}



// 0088cff0  Actor_SetActiveFlag

/* AI name (med): sets flag, resets state */

void Actor_SetActiveFlag(char param_1)

{
  uint uVar1;
  int in_ECX;
  
  *(char *)(in_ECX + 0x426) = param_1;
  if (param_1 == '\0') {
    uVar1 = *(uint *)(in_ECX + 0x51c) & 0xffff;
    if ((((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x51c)) &&
        ((&g_HandleTable)[uVar1 * 2] != 0)) && (*(float *)(in_ECX + 0x520) != 0.0)) {
      *(undefined1 *)(in_ECX + 0x42d) = 1;
    }
    Effect_ResetAndApplyDuration();
    *(undefined4 *)(in_ECX + 0x434) = 0;
    *(undefined1 *)(in_ECX + 0x425) = 1;
    *(undefined1 *)(in_ECX + 0x42a) = 1;
  }
  return;
}



// 0088d090  Value_AdjustClamp150

/* AI name (med): adjusts value, clamps to plus or minus 150 */

void Value_AdjustClamp150(float param_1)

{
  float fVar1;
  float in_ECX;
  float local_4;
  
  if (param_1 != 0.0) {
    local_4 = in_ECX;
    Table_LookupIdValue_5();
    if (*(char *)((int)in_ECX + 0x490) == '\0') {
      local_4 = (float)(~*(uint *)((int)in_ECX + 0x48c) & *(uint *)((int)in_ECX + 0x4a0) |
                       ~*(uint *)((int)in_ECX + 0x4a0) & *(uint *)((int)in_ECX + 0x48c));
    }
    else {
      Ordinal_5020(*(undefined4 *)((int)in_ECX + 0x498),*(undefined4 *)((int)in_ECX + 0x49c),
                   &local_4);
    }
    param_1 = local_4 + param_1;
    fVar1 = -150.0;
    if ((param_1 < -150.0) || (fVar1 = 150.0, 150.0 < param_1)) {
      param_1 = fVar1;
    }
    if (*(char *)((int)in_ECX + 0x490) != '\0') {
      Ordinal_5021(*(undefined4 *)((int)in_ECX + 0x498),*(undefined4 *)((int)in_ECX + 0x49c),param_1
                  );
      return;
    }
    *(uint *)((int)in_ECX + 0x4a0) =
         ~*(uint *)((int)in_ECX + 0x48c) & (uint)param_1 |
         ~(uint)param_1 & *(uint *)((int)in_ECX + 0x48c);
  }
  return;
}



// 0088d170  Wrap_AdjustClamp410

/* AI guess (low): Thunk_Unk_0088d090 - Forwards field at offset 0x410 to helper
   AI name (med): forwards field at offset 0x410 to clamp helper */

void Wrap_AdjustClamp410(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  Value_AdjustClamp150(*(undefined4 *)(iVar2 + 0x410));
  return;
}



// 0088d1d0  Lerp_Vec2Pair

/* AI name (med): Linearly interpolates two float pairs by parameter t */

void Lerp_Vec2Pair(float *param_1,float *param_2,float *param_3)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  *param_2 = (1.0 - *param_1) * *(float *)(iVar2 + 0x3ec) + *(float *)(iVar2 + 0x3dc) * *param_1;
  param_2[1] = (1.0 - *param_1) * *(float *)(iVar2 + 0x3f0) + *(float *)(iVar2 + 0x3e0) * *param_1;
  *param_3 = (1.0 - *param_1) * *(float *)(iVar2 + 0x3f4) + *(float *)(iVar2 + 0x3e4) * *param_1;
  param_3[1] = (1.0 - *param_1) * *(float *)(iVar2 + 0x3f8) + *(float *)(iVar2 + 1000) * *param_1;
  return;
}



// 0088d320  Scale_PercentToVec2Pair

/* AI guess (low): Scale_PercentToVec2Pair - clamps percent 0-100 and scales two vector pairs
   AI name (med): clamps percent 0-100 and scales two vector pairs */

void Scale_PercentToVec2Pair(float *param_1,float *param_2)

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
  Lerp_Vec2Pair(&local_4,param_1,param_2);
  *param_1 = *param_1 * *(float *)((int)in_ECX + 0x39c);
  param_1[1] = param_1[1] * *(float *)((int)in_ECX + 0x39c);
  *param_2 = *param_2 * *(float *)((int)in_ECX + 0x39c);
  param_2[1] = *(float *)((int)in_ECX + 0x39c) * param_2[1];
  return;
}



// 0088d440  Geom_ApplyOffsetClamp

/* AI guess (low): Geom_ApplyOffsetClamp_0088d440 - adds object offsets then clamps to range
   AI name (med): adds object offsets then clamps to range */

void Geom_ApplyOffsetClamp(float *param_1,float *param_2)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  Scale_PercentToVec2Pair(param_1,param_2);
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



// 0088d5b0  Wrap_Lerp_Vec2PairZero

/* AI guess (low): Wrap_CallWithZeroLocal - Calls helper with zeroed local argument
   AI guess (low): Wrap_Vec2PairZeroLocal - calls helper with zeroed local argument
   AI name (med): calls Lerp_Vec2Pair with zeroed local argument */

void Wrap_Lerp_Vec2PairZero(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_4;
  
  local_4 = 0;
  Lerp_Vec2Pair(&local_4,param_1,param_2);
  return;
}



// 0088d5e0  Obj_ShouldTriggerTimed

/* AI guess (low): Obj_ShouldTriggerTimed - Timed check with flag at 0x4CE fallback
   AI name (med): timed check with fallback flag at 0x4ce */

undefined1 Obj_ShouldTriggerTimed(void)

{
  double dVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  float10 extraout_ST0;
  
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x44c)) ||
     ((int *)(&g_HandleTable)[uVar2 * 2] == (int *)0x0)) {
    return 0;
  }
  if (*(char *)(iVar3 + 0x346) != '\0') {
    dVar1 = *(double *)(DAT_0126deec + 0x30);
    (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x264))();
    if ((*(int *)(in_ECX + 0x3a0) == 0) &&
       (*(float *)(iVar3 + 0x42c) < (float)((float10)dVar1 - extraout_ST0))) {
      return 1;
    }
  }
  return *(undefined1 *)(iVar3 + 0x4ce);
}



// 0088d6d0  State_IsFlagSetOrClear

/* AI guess (low): State_IsFlagSetOrClear - returns flag at offset 0x346 or calls fallback check
   AI name (med): returns flag at 0x346 or calls timed fallback */

bool State_IsFlagSetOrClear(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  if (*(char *)(iVar3 + 0x346) == '\0') {
    cVar1 = Obj_ShouldTriggerTimed();
    return cVar1 == '\0';
  }
  return true;
}



// 0088d730  Class_GetFlagByHandle

/* AI guess (low): Class_GetFlagByHandle - handle lookup returns flag byte or default
   AI name (med): handle lookup returns flag byte or default */

uint Class_GetFlagByHandle(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return CONCAT31((int3)((uint)(&g_HandleTable)[uVar1 * 2] >> 8),
                    *(undefined1 *)((&g_HandleTable)[uVar1 * 2] + 0x4cd));
  }
  return (uint)bRam000004cd;
}



// 0088d790  Handle_GetFlagByte0x347

/* AI name (med): resolves handle, returns byte at 0x347 */

uint Handle_GetFlagByte0x347(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return CONCAT31((int3)((uint)(&g_HandleTable)[uVar1 * 2] >> 8),
                    *(undefined1 *)((&g_HandleTable)[uVar1 * 2] + 0x347));
  }
  return (uint)bRam00000347;
}



// 0088d7f0  Ai_UpdateTargetState

/* AI guess (low): Ai_UpdateTargetState - Large target and state update with sound checks
   AI name (med): large target and state update with sound checks */

void Ai_UpdateTargetState(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  OrderFormsrEvent *pOVar8;
  WeaponDamageCallback *pWVar9;
  int in_ECX;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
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
  local_e8 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_e8 = 0;
  }
  uVar3 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar3 * 2];
  if (((((&g_HandleTable_check)[uVar3 * 2] == *(int *)(in_ECX + 0x44c)) && (piVar1 != (int *)0x0))
      && ((float)piVar1[0x261] <= 0.05)) && (*(char *)(param_1 + 4) == '\0')) {
    piStack_138 = (int *)0x88d8e3;
    piVar4 = (int *)Handle_ResolveSelfC();
    if (piVar4 != (int *)0x0) {
      piStack_138 = (int *)DAT_01279f44;
      pfStack_13c = (float *)0x88d8fc;
      cVar2 = Tree_IsAncestorOf();
      if (cVar2 != '\0') {
        if (*(char *)(in_ECX + 0x428) == '\0') {
          piStack_138 = (int *)0x88d91d;
          Table_GetEntryIfValidB();
          piStack_138 = (int *)DAT_019579e8;
          pfStack_13c = (float *)0x88d92c;
          cVar2 = Tree_IsAncestorOf();
          if (cVar2 != '\0') {
            piStack_138 = (int *)0x88d93f;
            piVar5 = (int *)Table_GetEntryIfValidB();
            if (piVar5 != (int *)0x0) {
              piStack_138 = (int *)0x88d951;
              iVar6 = HandleTable_ResolveE();
              local_f8 = *(float *)(iVar6 + 0x338);
              piStack_138 = (int *)0x88d963;
              iVar6 = HandleTable_ResolveE();
              uVar11 = *(undefined4 *)(iVar6 + 0x338);
              piStack_138 = (int *)0x88d974;
              cVar2 = Handle_GetState();
              if (cVar2 != '\0') {
                pfStack_13c = (float *)0x88d985;
                piStack_138 = piVar1;
                cVar2 = (**(code **)(*piVar5 + 0x128))();
                if (cVar2 == '\0') {
                  piStack_138 = (int *)&DAT_00f0d35c;
                  pfStack_13c = (float *)0x88d997;
                  WString_Assign();
                  piStack_138 = (int *)0x0;
                  pfStack_13c = (float *)&uStack_e4;
                  pfStack_140 = (float *)0x0;
                  pfStack_144 = (float *)0x13;
                  puStack_148 = (undefined1 *)0x0;
                  uVar15 = 0xffffffff;
                  uVar13 = 0xffffffff;
                  uVar10 = 7;
                  uStack_14 = 0;
                  piVar5 = piVar4;
                  piVar12 = piVar1;
                  fVar14 = local_f8;
                  Global_GetDat01959DE8(7,piVar4,piVar1,0xffffffff,local_f8,0xffffffff);
                  Order_ResolveAndForward(uVar10,piVar5,piVar12,uVar13,fVar14,uVar15);
                  uStack_14 = 0xffffffff;
                  piStack_138 = (int *)0x88d9dc;
                  StrBuf_Release();
                }
              }
              piStack_138 = (int *)&DAT_00f0d35c;
              pfStack_13c = (float *)0x88d9ea;
              WString_Assign();
              piStack_138 = (int *)0x0;
              pfStack_13c = (float *)&local_f4;
              pfStack_140 = (float *)0x0;
              pfStack_144 = (float *)0x13;
              puStack_148 = (undefined1 *)0x0;
              uVar15 = 0xffffffff;
              uVar13 = 0xffffffff;
              uVar10 = 4;
              uStack_14 = 1;
              piVar5 = piVar1;
              piVar12 = piVar4;
              Global_GetDat01959DE8(4,piVar1,piVar4,0xffffffff,uVar11,0xffffffff);
              Order_ResolveAndForward(uVar10,piVar5,piVar12,uVar13,uVar11,uVar15);
              uStack_14 = 0xffffffff;
              piStack_138 = (int *)0x88da2f;
              StrBuf_Release();
              piStack_138 = (int *)0x88da36;
              cVar2 = Handle_GetState();
              if (cVar2 != '\0') {
                piStack_138 = (int *)&DAT_00f0d35c;
                pfStack_13c = (float *)0x88da48;
                WString_Assign();
                piStack_138 = (int *)0x0;
                pfStack_13c = (float *)auStack_ec;
                pfStack_140 = (float *)0x0;
                pfStack_144 = (float *)0x13;
                puStack_148 = (undefined1 *)0x0;
                uVar13 = 0xffffffff;
                uVar10 = 0xffffffff;
                uVar11 = 3;
                uStack_14 = 2;
                piVar5 = piVar4;
                piVar12 = piVar1;
                fVar14 = local_f8;
                Global_GetDat01959DE8(3,piVar4,piVar1,0xffffffff,local_f8,0xffffffff);
                Order_ResolveAndForward(uVar11,piVar5,piVar12,uVar10,fVar14,uVar13);
                uStack_14 = 0xffffffff;
                piStack_138 = (int *)0x88da8d;
                StrBuf_Release();
              }
            }
          }
        }
        iVar6 = local_e8;
        local_108 = DAT_01277b08;
        local_104 = DAT_01277b0c;
        if (*(char *)(local_e8 + 0x4cf) != '\0') {
          piStack_138 = *(int **)(param_1 + 8);
          pfStack_13c = (float *)&local_e0;
          pfStack_140 = (float *)0x88dac1;
          pfVar7 = (float *)Table_GetPairOrDefault();
          local_108 = *pfVar7;
          local_104 = pfVar7[1];
        }
        piStack_138 = (int *)&DAT_01277b08;
        pfStack_13c = (float *)0x88dadc;
        cVar2 = Pair_Equals();
        if (cVar2 != '\0') {
          piStack_138 = *(int **)(param_1 + 8);
          pfStack_13c = (float *)auStack_d0;
          pfStack_140 = (float *)0x88daf3;
          pfVar7 = (float *)Accessor_GetPairAtIndex_00888580();
          local_108 = *pfVar7;
          local_104 = pfVar7[1];
        }
        piStack_138 = (int *)auStack_b0;
        pfStack_13c = (float *)0x88db14;
        (**(code **)(*piVar4 + 0x8c))();
        pfStack_13c = (float *)local_c0;
        pfStack_140 = (float *)0x88db20;
        Entity_GetPositionWithOffset();
        local_104 = 0.0;
        fStack_100 = 1.0;
        local_f4 = 0;
        if (*(char *)(iVar6 + 0x348) != '\0') {
          pfStack_13c = (float *)DAT_019579e8;
          pfStack_140 = (float *)0x88db4f;
          cVar2 = Tree_IsAncestorOf();
          if (cVar2 != '\0') {
            pfStack_13c = (float *)&local_f4;
            pfStack_140 = &fStack_100;
            pfStack_144 = &local_104;
            puStack_148 = (undefined1 *)0x0;
            Actor_ComputeBlendParams(piVar1);
          }
        }
        pfStack_13c = &fStack_110;
        pfStack_140 = (float *)0x88db78;
        Handle_ResolveAndQuery();
        if (local_104 != 0.0) {
          fStack_110 = (float)((uint)fStack_110 & 0xfffc0003 | local_f4 * 4);
        }
        pfStack_13c = (float *)0x100;
        pfStack_140 = (float *)0x88dba3;
        pOVar8 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor();
        puStack_18 = (undefined1 *)0x3;
        if (pOVar8 == (OrderFormsrEvent *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          pfStack_13c = (float *)Entity_CloneFromTemplate;
          pfStack_140 = (float *)0x0;
          pfStack_144 = (float *)0x0;
          puStack_148 = auStack_b4;
          piVar5 = (int *)sr::OrderFormsrEvent::ctor_dtor(pOVar8,&fStack_10c,&fStack_110,3,0);
        }
        pfStack_13c = (float *)auStack_84;
        puStack_18 = (undefined1 *)0xffffffff;
        pfStack_140 = (float *)0x88dc04;
        iVar6 = (**(code **)(*piVar1 + 0x8c))();
        local_e8 = *(undefined4 *)(iVar6 + 0x24);
        uStack_e4 = *(undefined4 *)(iVar6 + 0x28);
        local_e0 = *(undefined4 *)(iVar6 + 0x2c);
        pfStack_140 = (float *)auStack_58;
        pfStack_144 = (float *)0x88dc3c;
        iVar6 = (**(code **)(*piVar4 + 0x8c))();
        uStack_dc = *(undefined4 *)(iVar6 + 0x24);
        uStack_d8 = *(undefined4 *)(iVar6 + 0x28);
        uStack_d4 = *(undefined4 *)(iVar6 + 0x2c);
        pfStack_144 = (float *)&DAT_01942e4c;
        puStack_148 = (undefined1 *)0xc;
        pWVar9 = (WeaponDamageCallback *)std::bad_alloc::ctor_dtor();
        if (pWVar9 == (WeaponDamageCallback *)0x0) {
          iVar6 = 0;
        }
        else {
          pfStack_144 = (float *)0x1;
          puStack_148 = puStack_cc;
          iVar6 = sr::WeaponDamageCallback::ctor_dtor(pWVar9);
        }
        pfStack_144 = (float *)0x0;
        puStack_148 = (undefined1 *)0x1;
        piVar5[0x38] = iVar6;
        (**(code **)(*piVar5 + 0x18))(0,piVar4,piVar1,0,0,0,0);
        puStack_148 = (undefined1 *)(fStack_100 - fStack_110);
        piVar5[0x21] = piVar1[0x20];
        pfStack_144 = (float *)(fStack_fc - fStack_10c);
        pfStack_140 = (float *)(local_f8 - local_108);
        uVar11 = GetEpsilonVec3_Init();
        uVar10 = Singleton_GetList(uVar11);
        cVar2 = Vec3_NearEqual(uVar10,uVar11);
        if (cVar2 == '\0') {
          fVar14 = 1.0 / SQRT((float)puStack_148 * (float)puStack_148 +
                              (float)pfStack_144 * (float)pfStack_144 +
                              (float)pfStack_140 * (float)pfStack_140);
          puStack_148 = (undefined1 *)((float)puStack_148 * fVar14);
          pfStack_144 = (float *)((float)pfStack_144 * fVar14);
          pfStack_140 = (float *)((float)pfStack_140 * fVar14);
        }
        else {
          pfStack_140 = (float *)0x0;
          puStack_148 = (undefined1 *)0x0;
          pfStack_144 = (float *)0x3f800000;
        }
        (**(code **)(*piVar5 + 0x24))(&puStack_148);
        (**(code **)(*piVar5 + 0x28))(auStack_f0);
        if (piStack_138 != (int *)0x0) {
          piVar5[0x3c] = (int)piStack_138;
          piVar5[0x3d] = uStack_134;
        }
        (**(code **)(*piVar5 + 8))();
      }
    }
  }
  ExceptionList = local_1c;
  return;
}



// 0088de30  Obj_ConsumeFlagOnce

/* AI name (med): checks two flags, clears one and returns success */

undefined4 Obj_ConsumeFlagOnce(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  if (((*(char *)(iVar2 + 0x4cd) == '\0') || (*(char *)(in_ECX + 0x42a) == '\0')) ||
     (iVar2 = HandleTable_ResolvePtr(), iVar2 == 0)) {
    return 0;
  }
  *(undefined1 *)(in_ECX + 0x42a) = 0;
  return 1;
}



// 0088deb0  Class_BuildAimRecord

/* AI guess (low): Class_BuildAimRecord - fills record from position offsets and handle data
   AI name (med): fills aim record from position offsets and handle data */

undefined4 Class_BuildAimRecord(int param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar6 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar7 = (&g_HandleTable)[uVar6 * 2];
  if ((&g_HandleTable_check)[uVar6 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar7 = 0;
  }
  if ((*(char *)(iVar7 + 0x4cd) == '\0') || (iVar7 = HandleTable_ResolvePtr(), iVar7 == 0)) {
    return 0;
  }
  iVar7 = Handle_ResolveObject();
  fVar1 = *(float *)(iVar7 + 0xb4);
  fVar2 = *(float *)(iVar7 + 0xb8);
  fVar3 = *(float *)(iVar7 + 0xbc);
  Entity_GetPositionWithOffset(&local_c);
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0xff;
  *(undefined4 *)(param_1 + 0x20) = local_c;
  *(undefined4 *)(param_1 + 0x24) = local_8;
  *(undefined4 *)(param_1 + 0x28) = local_4;
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) - fVar1;
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) - fVar2;
  *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) - fVar3;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined4 *)(param_1 + 8) = param_3;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 4);
  }
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined4 *)(in_ECX + 0x4ac) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(in_ECX + 0x4b0) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(in_ECX + 0x4b4) = *(undefined4 *)(param_1 + 0x28);
  if (param_2 != 0) {
    iVar7 = Handle_ResolveObject();
    uVar4 = *(undefined4 *)(iVar7 + 0xb8);
    uVar5 = *(undefined4 *)(iVar7 + 0xbc);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar7 + 0xb4);
    *(undefined4 *)(param_1 + 0x18) = uVar4;
    *(undefined4 *)(param_1 + 0x1c) = uVar5;
  }
  return 1;
}



// 0088e060  State_ApplyModeEight

/* AI guess (low): State_ApplyModeEight - virtual call with mode 8 then reset
   AI name (med): virtual call with mode 8 then reset */

void State_ApplyModeEight(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xdc))(8,0);
  Actor_SetActiveFlag(0);
  return;
}



// 0088e080  Obj_SendStateChangeMessage

/* AI guess (low): Obj_SendStateChangeMessage - sends message with mode codes via vtable 0x40
   AI name (med): sends message with mode codes via vtable 0x40 */

void Obj_SendStateChangeMessage(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61ae8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x422) != '\0') {
    piVar3 = (int *)Table_GetEntryPtrByKey_005bb620(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
    if (piVar3 != (int *)0x0) {
      Sync_ResetEventAndEnter();
      uVar2 = DAT_012790c4;
      local_4 = 0;
      iVar4 = HandleTable_ResolvePtr();
      if (iVar4 == 0) {
        Obj_ClearSubHandleFlag();
        Init_OnceFlag();
        uVar1 = *(undefined2 *)(in_ECX + 4);
        uVar5 = 0xe;
      }
      else {
        Obj_MarkDirtyOnce();
        Obj_ReleaseOptionalHandle();
        uVar1 = *(undefined2 *)(iVar4 + 4);
        uVar5 = 0x1f;
      }
      (**(code **)(*piVar3 + 0x40))(uVar2,uVar5,uVar1);
      *(undefined1 *)(in_ECX + 0x422) = 0;
      local_4 = 0xffffffff;
      CriticalSection_ReleaseSignal();
    }
  }
  ExceptionList = local_c;
  return;
}



// 0088e160  Class_HasValidHandle44C

/* AI guess (low): Class_HasValidHandle44c - handle lookup returns whether entry is valid
   AI name (med): handle lookup returns whether entry is valid */

int Class_HasValidHandle44C(void)

{
  uint uVar1;
  uint3 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  uVar2 = (uint3)((uint)(&g_HandleTable_check)[uVar1 * 2] >> 8);
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x44c)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// 0088e1c0  sr::Weapon::vf6A

undefined4 __thiscall sr::Weapon::vf6A(Weapon *this,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)&(this->base).base + 0x180))(param_2);
  if (iVar1 < (int)(this->base).field_154) {
    return 0;
  }
  iVar1 = iVar1 - (this->base).field_15c;
  if (this->field_404 == 2) {
    return *(undefined4 *)((int)this->field_3ec + iVar1 * 4);
  }
  return *(undefined4 *)((int)(this->base).alloc_160 + iVar1 * 4);
}



// 0088e210  sr::Weapon::vf8B

undefined4 __thiscall sr::Weapon::vf8B(Weapon *this,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)&(this->base).base + 0x180))(param_2);
  if (iVar1 < (int)(this->base).field_154) {
    return 0;
  }
  return *(undefined4 *)((int)this->field_3d4 + (iVar1 - (this->base).field_15c) * 4);
}



// 0088e250  sr::Weapon::vf17

undefined4 __thiscall sr::Weapon::vf17(Weapon *this,int param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  cVar1 = VTV::vf17((VTV *)this,param_2,param_3);
  if (cVar1 != '\0') {
    if ((param_2 != 1) && (param_2 != 0x11)) {
      return 1;
    }
    piVar2 = (int *)HandleTable_ResolvePtr();
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x5c))(param_2,param_3);
      return uVar3;
    }
  }
  return 0;
}



// 0088e2b0  Obj_GetField4C8ByHandle

/* AI guess (low): GetHandleField4C8 - Resolves handle, returns field at 0x4c8
   AI name (med): resolves handle, returns field at 0x4c8 */

undefined4 Obj_GetField4C8ByHandle(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return *(undefined4 *)((&g_HandleTable)[uVar1 * 2] + 0x4c8);
  }
  return uRam000004c8;
}



// 0088e310  Obj_UpdateCameraState

/* AI guess (low): Obj_UpdateCameraState - conditional camera state update via helpers
   AI name (med): conditional camera state update via helpers */

void Obj_UpdateCameraState(char param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 == '\0') {
    Effect_ResetAndApplyDuration();
  }
  else if ((*(char *)(in_ECX + 0x42e) == '\0') && (*(float *)(in_ECX + 0x524) == 0.0)) {
    iVar1 = Table_LookupIdValue_5();
    *(undefined4 *)(in_ECX + 0x528) = 0;
    Class_ResetStateFlags(0);
    *(undefined4 *)(in_ECX + 0x524) = *(undefined4 *)(iVar1 + 0x500);
    return;
  }
  return;
}



// 0088e380  Class_GetHandleSlotField0x438

/* AI name (med): returns field from handle object or default */

undefined4 Class_GetHandleSlotField0x438(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return *(undefined4 *)((&g_HandleTable)[uVar1 * 2] + 0x438);
  }
  return uRam00000438;
}



// 0088e3e0  Obj_GetHandleValue3A4

/* AI guess (low): Obj_GetFlagValue - Returns flag value field
   AI name (med): handle lookup returns value field */

undefined4 Obj_GetHandleValue3A4(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x3a4)) {
    return (&g_HandleTable)[uVar1 * 2];
  }
  return 0;
}



// 0088e430  Log_BipedWeaponSlotMismatch

/* AI name (high): Logs biped and weapon slot mismatch with string ids */

void Log_BipedWeaponSlotMismatch(undefined4 param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  wchar_t *pwVar2;
  undefined4 *puVar3;
  wchar_t *pwVar4;
  int *piVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61b2c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_4 == '\a') {
    piVar5 = DAT_01959d5c;
    if (DAT_01959d5c == (int *)0x0) {
      CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
      if (DAT_01959d5c == (int *)0x0) {
        if ((DAT_01959d58 & 1) == 0) {
          DAT_01959d58 = DAT_01959d58 | 1;
          local_4 = 0;
          LockFreeList_Push(0,"peterbu");
          local_4 = 0xffffffff;
        }
        DAT_01959d5c = &DAT_01959d4c;
      }
      piVar5 = DAT_01959d5c;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar5;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
      if (param_3 == 0) {
        pwVar2 = L"(null)";
      }
      else {
        pwVar2 = (wchar_t *)FUN_008899f0();
      }
      if (param_2 == 0) {
        pwVar4 = L"(null)";
      }
      else {
        puVar3 = (undefined4 *)Obj_GetSubobject0x9A8();
        pwVar4 = (wchar_t *)*puVar3;
      }
      Log_PrintFormatted(piVar5,
                         "%s: {Biped: %S [0x%08x]} {Weapon: %S [0x%08x] in slot (kInvalidWeapon)}",
                         param_1,pwVar4,param_2,pwVar2,param_3);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    piVar5 = DAT_01959d48;
    if (DAT_01959d48 == (int *)0x0) {
      CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
      if (DAT_01959d48 == (int *)0x0) {
        if ((DAT_01959d58 & 2) == 0) {
          DAT_01959d58 = DAT_01959d58 | 2;
          local_4 = 1;
          LockFreeList_Push(0,"peterbu");
          local_4 = 0xffffffff;
        }
        DAT_01959d48 = &DAT_01959d3c;
      }
      piVar5 = DAT_01959d48;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar5;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
      if (param_3 == 0) {
        pwVar2 = L"(null)";
      }
      else {
        pwVar2 = (wchar_t *)FUN_008899f0();
      }
      if (param_2 == 0) {
        pwVar4 = L"(null)";
      }
      else {
        puVar3 = (undefined4 *)Obj_GetSubobject0x9A8();
        pwVar4 = (wchar_t *)*puVar3;
      }
      Log_PrintFormatted(piVar5,"%s: {Biped: %S [0x%08x]} {Weapon: %S [0x%08x] in slot %d}",param_1,
                         pwVar4,param_2,pwVar2,param_3,param_4);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0088e610  Obj_ProcessFloatSetEvent

/* AI guess (low): Unk_ProcessFloatSet - Float set on global DAT_01277b08
   AI guess (low): Obj_ProcessFloatSetEvent - float set handling on global DAT_01277b08 pair
   AI name (med): float set handling against global pair, indexed lookup */

void Obj_ProcessFloatSetEvent(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  OrderFormsrEvent *pOVar8;
  undefined4 uVar9;
  int *piVar10;
  int in_ECX;
  int iVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float *pfVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  code *pcVar21;
  undefined4 uVar22;
  undefined1 auStack_72 [2];
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  OrderFormsrEvent *local_5c;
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
  float local_28;
  float local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e61b6e;
  local_1c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_72 + -0xe);
  fVar12 = param_1[8];
  if ((fVar12 == 5.60519e-45) || (fVar12 == 7.00649e-45)) {
    local_58 = param_1[0xc];
    local_54 = param_1[0xd];
    if ((local_58 == DAT_01277b08) && (local_54 == DAT_01277b0c)) {
      return;
    }
    fVar3 = param_1[0xb];
    local_70 = 0;
    if (fVar12 == 5.60519e-45) {
      if (((int)fVar3 < 0) && (*(int *)(in_ECX + 0x3d0) <= (int)fVar3)) {
        return;
      }
      local_70 = *(undefined4 *)(*(int *)(in_ECX + 0x3cc) + (int)fVar3 * 4);
    }
    else {
      iVar11 = (int)fVar3 - *(int *)(in_ECX + 0x3d0);
      if ((iVar11 < 0) && (*(int *)(in_ECX + 0x3d8) <= iVar11)) {
        return;
      }
    }
    fVar12 = param_1[1];
    fVar3 = *param_1;
    fVar1 = param_1[2];
    local_60 = fVar1 * fVar12;
    local_6c = fVar1 * fVar3;
    fVar2 = param_1[3];
    local_5c = (OrderFormsrEvent *)(fVar2 * fVar3);
    local_68 = fVar2 * fVar12;
    local_64 = fVar3 * fVar3;
    fVar4 = fVar12 * fVar12;
    local_30 = fVar1 * fVar1;
    local_50 = ((local_64 + fVar2 * fVar2) - fVar4) - local_30;
    local_44 = (fVar3 * fVar12 - fVar2 * fVar1) * 2.0;
    local_38 = (local_68 + local_6c) * 2.0;
    local_4c = (fVar2 * fVar1 + fVar3 * fVar12) * 2.0;
    fVar12 = fVar2 * fVar2 - local_64;
    local_40 = (fVar4 + fVar12) - local_30;
    local_34 = (local_60 - (float)local_5c) * 2.0;
    local_3c = ((float)local_5c + local_60) * 2.0;
    local_24 = param_1[6];
    local_30 = (fVar12 - fVar4) + local_30;
    local_28 = param_1[5];
    local_48 = (local_6c - local_68) * 2.0;
    local_2c = param_1[4];
    ExceptionList = &local_1c;
    pOVar8 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100,uVar6);
    local_14 = 0;
    local_5c = pOVar8;
    if (pOVar8 == (OrderFormsrEvent *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      pcVar21 = Entity_CloneFromTemplate;
      uVar17 = 0;
      uVar15 = 0;
      pfVar16 = &local_50;
      uVar14 = 0;
      uVar13 = 3;
      uVar9 = Handle_ResolveAndQuery(&local_60);
      piVar10 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                 (pOVar8,&local_58,uVar9,uVar13,uVar14,pfVar16,uVar15,uVar17,pcVar21
                                 );
    }
    local_14 = 0xffffffff;
    (**(code **)(*piVar10 + 0x18))(0);
    piVar10[0x21] = *(int *)(in_ECX + 0x80);
  }
  else {
    if (fVar12 != 1.4013e-45) {
      if (fVar12 != 2.8026e-45) {
        if (fVar12 != 4.2039e-45) {
          return;
        }
        iVar11 = (int)param_1[0xb] - *(int *)(in_ECX + 0x3d0);
        if ((iVar11 < 0) && (*(int *)(in_ECX + 0x3d8) <= iVar11)) {
          return;
        }
        iVar11 = *(int *)(*(int *)(in_ECX + 0x3d4) + iVar11 * 4);
        ExceptionList = &local_1c;
        iVar7 = HandleTable_ResolvePtr();
        fVar12 = param_1[10];
        if ((iVar7 != 0) &&
           ((*(char *)(iVar11 + 0x54) == '\0' || (fVar12 != *(float *)(iVar11 + 0x50))))) {
          *(float *)(iVar11 + 0x50) = fVar12;
          WString_Assign(&DAT_00f0d35c);
          uVar22 = 0;
          puVar20 = &local_70;
          uVar18 = 0;
          uVar19 = 0;
          uVar17 = 0;
          uVar15 = 0xffffffff;
          uVar14 = 0;
          uVar13 = 0xffffffff;
          uVar9 = 0;
          local_14 = 2;
          Global_GetDat01959DE8(fVar12,iVar7,0,0xffffffff,0,0xffffffff,0,0,0,puVar20,0);
          Order_ResolveAndForward
                    (fVar12,iVar7,uVar9,uVar13,uVar14,uVar15,uVar17,uVar19,uVar18,puVar20,uVar22);
          StrBuf_Release();
        }
        *(undefined1 *)(iVar11 + 0x54) = 1;
        ExceptionList = local_1c;
        return;
      }
      iVar11 = (int)param_1[0xb] - *(int *)(in_ECX + 0x3d0);
      if ((iVar11 < 0) && (*(int *)(in_ECX + 0x3d8) <= iVar11)) {
        return;
      }
      iVar11 = *(int *)(*(int *)(in_ECX + 0x3d4) + iVar11 * 4);
      ExceptionList = &local_1c;
      iVar7 = Handle_ResolveObject();
      *(undefined1 *)(iVar11 + 0x5d) = 1;
      if (iVar7 == 0) {
        ExceptionList = local_1c;
        return;
      }
      cVar5 = Handle_IsValidAndOpen();
      if (cVar5 == '\0') {
        ExceptionList = local_1c;
        return;
      }
      Class_VCallDC_Mode5();
      *(undefined1 *)(iVar11 + 0x5c) = 0;
      ExceptionList = local_1c;
      return;
    }
    iVar11 = (int)param_1[0xb] - *(int *)(in_ECX + 0x3d0);
    if ((iVar11 < 0) && (*(int *)(in_ECX + 0x3d8) <= iVar11)) {
      return;
    }
    iVar11 = *(int *)(*(int *)(in_ECX + 0x3d4) + iVar11 * 4);
    ExceptionList = &local_1c;
    iVar7 = Handle_ResolveObject();
    *(undefined1 *)(iVar11 + 0x5d) = 1;
    if (iVar7 != 0) {
      ExceptionList = local_1c;
      return;
    }
    cVar5 = Pair_CompareNotEqual(&DAT_01277b08);
    if (cVar5 == '\0') {
      ExceptionList = local_1c;
      return;
    }
    pOVar8 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100,uVar6);
    local_14 = 1;
    local_5c = pOVar8;
    if (pOVar8 == (OrderFormsrEvent *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      pcVar21 = Entity_CloneFromTemplate;
      uVar19 = 0;
      uVar17 = 0;
      uVar15 = 0;
      uVar14 = 0;
      uVar13 = 3;
      uVar9 = Handle_ResolveAndQuery(&local_60);
      piVar10 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                 (pOVar8,iVar11 + 0x50,uVar9,uVar13,uVar14,uVar15,uVar17,uVar19,
                                  pcVar21);
    }
    local_14 = 0xffffffff;
    (**(code **)(*piVar10 + 0x18))(0);
    piVar10[0x21] = *(int *)(in_ECX + 0x80);
  }
  (**(code **)(*piVar10 + 8))();
  ExceptionList = local_1c;
  return;
}



// 0088eb60  Obj_ProcessFloatSetEventB

/* AI guess (low): Unk_FloatRange_0088eb60 - Float range/timeline update
   AI guess (low): Obj_ProcessFloatSetEventB - near copy of 0088e610 with different offsets
   AI name (med): near copy of 0088e610 with different offsets */

void Obj_ProcessFloatSetEventB(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  OrderFormsrEvent *pOVar8;
  undefined4 uVar9;
  int *piVar10;
  int in_ECX;
  int iVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float *pfVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  code *pcVar21;
  undefined4 uVar22;
  undefined1 auStack_72 [2];
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  OrderFormsrEvent *local_5c;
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
  float local_28;
  float local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e61bae;
  local_1c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_72 + -0xe);
  fVar12 = param_1[8];
  if ((fVar12 == 5.60519e-45) || (fVar12 == 7.00649e-45)) {
    local_58 = param_1[0xc];
    local_54 = param_1[0xd];
    if ((local_58 == DAT_01277b08) && (local_54 == DAT_01277b0c)) {
      return;
    }
    fVar3 = param_1[0xb];
    local_70 = 0;
    if (fVar12 == 5.60519e-45) {
      if (((int)fVar3 < 0) && (*(int *)(in_ECX + 1000) <= (int)fVar3)) {
        return;
      }
      local_70 = *(undefined4 *)(*(int *)(in_ECX + 0x3e4) + (int)fVar3 * 4);
    }
    else {
      iVar11 = (int)fVar3 - *(int *)(in_ECX + 1000);
      if ((iVar11 < 0) && (*(int *)(in_ECX + 0x3f0) <= iVar11)) {
        return;
      }
    }
    fVar12 = param_1[1];
    fVar3 = *param_1;
    fVar1 = param_1[2];
    local_60 = fVar1 * fVar12;
    local_6c = fVar1 * fVar3;
    fVar2 = param_1[3];
    local_5c = (OrderFormsrEvent *)(fVar2 * fVar3);
    local_68 = fVar2 * fVar12;
    local_64 = fVar3 * fVar3;
    fVar4 = fVar12 * fVar12;
    local_30 = fVar1 * fVar1;
    local_50 = ((local_64 + fVar2 * fVar2) - fVar4) - local_30;
    local_44 = (fVar3 * fVar12 - fVar2 * fVar1) * 2.0;
    local_38 = (local_68 + local_6c) * 2.0;
    local_4c = (fVar2 * fVar1 + fVar3 * fVar12) * 2.0;
    fVar12 = fVar2 * fVar2 - local_64;
    local_40 = (fVar4 + fVar12) - local_30;
    local_34 = (local_60 - (float)local_5c) * 2.0;
    local_3c = ((float)local_5c + local_60) * 2.0;
    local_24 = param_1[6];
    local_30 = (fVar12 - fVar4) + local_30;
    local_28 = param_1[5];
    local_48 = (local_6c - local_68) * 2.0;
    local_2c = param_1[4];
    ExceptionList = &local_1c;
    pOVar8 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100,uVar6);
    local_14 = 0;
    local_5c = pOVar8;
    if (pOVar8 == (OrderFormsrEvent *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      pcVar21 = Entity_CloneFromTemplate;
      uVar17 = 0;
      uVar15 = 0;
      pfVar16 = &local_50;
      uVar14 = 0;
      uVar13 = 3;
      uVar9 = Handle_ResolveAndQuery(&local_60);
      piVar10 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                 (pOVar8,&local_58,uVar9,uVar13,uVar14,pfVar16,uVar15,uVar17,pcVar21
                                 );
    }
    local_14 = 0xffffffff;
    (**(code **)(*piVar10 + 0x18))(0);
    piVar10[0x21] = *(int *)(in_ECX + 0x80);
  }
  else {
    if (fVar12 != 1.4013e-45) {
      if (fVar12 != 2.8026e-45) {
        if (fVar12 != 4.2039e-45) {
          return;
        }
        iVar11 = (int)param_1[0xb] - *(int *)(in_ECX + 1000);
        if ((iVar11 < 0) && (*(int *)(in_ECX + 0x3f0) <= iVar11)) {
          return;
        }
        iVar11 = *(int *)(*(int *)(in_ECX + 0x3ec) + iVar11 * 4);
        ExceptionList = &local_1c;
        iVar7 = HandleTable_ResolvePtr();
        fVar12 = param_1[10];
        if ((iVar7 != 0) &&
           ((*(char *)(iVar11 + 0x54) == '\0' || (fVar12 != *(float *)(iVar11 + 0x50))))) {
          *(float *)(iVar11 + 0x50) = fVar12;
          WString_Assign(&DAT_00f0d35c);
          uVar22 = 0;
          puVar20 = &local_70;
          uVar18 = 0;
          uVar19 = 0;
          uVar17 = 0;
          uVar15 = 0xffffffff;
          uVar14 = 0;
          uVar13 = 0xffffffff;
          uVar9 = 0;
          local_14 = 2;
          Global_GetDat01959DE8(fVar12,iVar7,0,0xffffffff,0,0xffffffff,0,0,0,puVar20,0);
          Order_ResolveAndForward
                    (fVar12,iVar7,uVar9,uVar13,uVar14,uVar15,uVar17,uVar19,uVar18,puVar20,uVar22);
          StrBuf_Release();
        }
        *(undefined1 *)(iVar11 + 0x54) = 1;
        ExceptionList = local_1c;
        return;
      }
      iVar11 = (int)param_1[0xb] - *(int *)(in_ECX + 1000);
      if ((iVar11 < 0) && (*(int *)(in_ECX + 0x3f0) <= iVar11)) {
        return;
      }
      iVar11 = *(int *)(*(int *)(in_ECX + 0x3ec) + iVar11 * 4);
      ExceptionList = &local_1c;
      iVar7 = Handle_ResolveObject();
      *(undefined1 *)(iVar11 + 0x5d) = 1;
      if (iVar7 == 0) {
        ExceptionList = local_1c;
        return;
      }
      cVar5 = Handle_IsValidAndOpen();
      if (cVar5 == '\0') {
        ExceptionList = local_1c;
        return;
      }
      Class_VCallDC_Mode5();
      *(undefined1 *)(iVar11 + 0x5c) = 0;
      ExceptionList = local_1c;
      return;
    }
    iVar11 = (int)param_1[0xb] - *(int *)(in_ECX + 1000);
    if ((iVar11 < 0) && (*(int *)(in_ECX + 0x3f0) <= iVar11)) {
      return;
    }
    iVar11 = *(int *)(*(int *)(in_ECX + 0x3ec) + iVar11 * 4);
    ExceptionList = &local_1c;
    iVar7 = Handle_ResolveObject();
    *(undefined1 *)(iVar11 + 0x5d) = 1;
    if (iVar7 != 0) {
      ExceptionList = local_1c;
      return;
    }
    cVar5 = Pair_CompareNotEqual(&DAT_01277b08);
    if (cVar5 == '\0') {
      ExceptionList = local_1c;
      return;
    }
    pOVar8 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100,uVar6);
    local_14 = 1;
    local_5c = pOVar8;
    if (pOVar8 == (OrderFormsrEvent *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      pcVar21 = Entity_CloneFromTemplate;
      uVar19 = 0;
      uVar17 = 0;
      uVar15 = 0;
      uVar14 = 0;
      uVar13 = 3;
      uVar9 = Handle_ResolveAndQuery(&local_60);
      piVar10 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                 (pOVar8,iVar11 + 0x50,uVar9,uVar13,uVar14,uVar15,uVar17,uVar19,
                                  pcVar21);
    }
    local_14 = 0xffffffff;
    (**(code **)(*piVar10 + 0x18))(0);
    piVar10[0x21] = *(int *)(in_ECX + 0x80);
  }
  (**(code **)(*piVar10 + 8))();
  ExceptionList = local_1c;
  return;
}



// 0088f0b0  Obj_GetValueByHandle8

/* AI guess (low): Obj_GetUnkValue - Returns value field
   AI name (med): handle lookup returns value field */

undefined4 Obj_GetValueByHandle8(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 8)) {
    return (&g_HandleTable)[uVar1 * 2];
  }
  return 0;
}



// 0088f140  Vec_IndexOfValue

/* AI name (med): Linear search returning index or minus one */

int Vec_IndexOfValue(int *param_1)

{
  int iVar1;
  int *in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *in_ECX) {
    piVar2 = (int *)in_ECX[2];
    do {
      if (*piVar2 == *param_1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *in_ECX);
  }
  return -1;
}



// 0088f230  Vec_FreeAndClearE

/* AI name (med): Frees buffer and zeroes three fields */

void Vec_FreeAndClearE(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 0088f260  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104acc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0088f2b0  Tree_DestroySubtree_2

/* AI name (med): recursively destroys tree nodes */

void Tree_DestroySubtree_2(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    Tree_DestroySubtree_2(param_1[2]);
    piVar2 = (int *)*param_1;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  return;
}



// 0088f2f0  Tree_FreeNodeRecursive2

/* AI name (high): Recursively frees tree nodes except sentinel */

void Tree_FreeNodeRecursive2(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    Tree_FreeNodeRecursive2(param_1[2]);
    piVar2 = (int *)*param_1;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  return;
}



// 0088f470  Wrap_00888240

/* AI name (med): forwards to FUN_00888240 */

void Wrap_00888240(void)

{
  Tree_IteratorDecrement();
  return;
}



// 0088f480  Wrap_00888290

/* AI name (med): Calls FUN_00888290 only */

void Wrap_00888290(void)

{
  RBTree_Decrement();
  return;
}



// 0088f500  Class_ReleaseSubobject

/* AI name (med): releases sub-object, zeroes flags */

void Class_ReleaseSubobject(void)

{
  int *piVar1;
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    piVar1 = (int *)Handle_GetValueIfValid();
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



// 0088f550  sr::Weapon::vf01

void __thiscall sr::Weapon::vf01(Weapon *this,int *param_2,undefined4 param_3,int param_4)

{
  void **ppvVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  void *pvVar6;
  void *pvVar7;
  uint *puVar8;
  LONG LVar9;
  OrderFormAmmo *pOVar10;
  int *piVar11;
  uint *puVar12;
  void *pvVar13;
  int iVar14;
  undefined **ppuVar15;
  int iVar16;
  int iVar17;
  byte bStack_c5;
  undefined **ppuStack_c4;
  byte bStack_bf;
  byte bStack_be;
  byte bStack_bd;
  void *pvStack_bc;
  int local_b8;
  undefined4 local_b4;
  uint uStack_b0;
  char cStack_aa;
  undefined1 uStack_a9;
  undefined1 uStack_a8;
  undefined1 uStack_a7;
  undefined1 uStack_a6;
  undefined1 uStack_a5;
  int local_a4;
  undefined1 uStack_9d;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined **appuStack_88 [3];
  Stream local_7c;
  Stream local_44;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61be0;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(appuStack_88 + -0x14);
  ExceptionList = &local_c;
  iVar16 = param_4;
  uVar5 = Table_FindIndexBinary(param_3,DAT_01959d38);
  Object::vf01(&this->base,param_2,uVar5,iVar16);
  if (0 < *(int *)(param_4 + 0xc)) {
    ExceptionList = local_c;
    return;
  }
  local_a4 = Table_LookupIdValue_5(uVar4);
  this->field_4e0 = 0;
  local_b8 = Handle_ResolveObject();
  if (local_b8 != 0) {
    this->field_3c0 = *(uint *)(local_b8 + 0x84) & 0x18;
    cVar3 = Tree_IsAncestorOf(DAT_01279334);
    iVar16 = local_b8;
    if (cVar3 != '\0') {
      *(uint *)(local_b8 + 0x84) = *(uint *)(local_b8 + 0x84) | 4;
      Table_ResizeDualArrays();
      pvVar7 = *(void **)(iVar16 + 0x23c);
      this->field_4e0 = (uint)pvVar7;
      local_b4 = pvVar7;
      if (pvVar7 != (void *)this->field_4e8) {
        if ((int)pvVar7 < 1) {
          Mem_FreeOrRelease(this->field_4e4,DAT_011e86d8);
          this->field_4e4 = (void *)0x0;
        }
        else {
          pvVar6 = (void *)std::bad_alloc::ctor_dtor
                                     (-(uint)((int)(ZEXT48(pvVar7) * 0x30 >> 0x20) != 0) |
                                      (uint)(ZEXT48(pvVar7) * 0x30),&DAT_011e86e0);
          if (this->field_4e4 != (void *)0x0) {
            pvVar13 = (void *)this->field_4e8;
            if ((int)pvVar7 < (int)this->field_4e8) {
              pvVar13 = pvVar7;
            }
            if (pvVar13 != (void *)0x0) {
              iVar16 = (int)pvVar13 * 0x30;
              do {
                iVar16 = iVar16 + -0x30;
                pvVar13 = (void *)((int)pvVar13 - 1);
                Mat3x4_CopyFromBlock((int)this->field_4e4 + iVar16);
              } while (pvVar13 != (void *)0x0);
            }
            Mem_FreeOrRelease(this->field_4e4,DAT_011e86d8);
            iVar16 = local_b8;
            pvVar7 = local_b4;
          }
          this->field_4e4 = pvVar6;
        }
        this->field_4e8 = (uint)pvVar7;
      }
      Mat3x4_CopyFromBlock(iVar16 + 0xc0);
      iVar16 = local_b8;
      iVar14 = 1;
      if (1 < (int)this->field_4e0) {
        iVar17 = 0x30;
        do {
          Mat3x4_CopyFromBlock(*(int *)(iVar16 + 0x260) + iVar17);
          iVar14 = iVar14 + 1;
          iVar17 = iVar17 + 0x30;
        } while (iVar14 < (int)this->field_4e0);
      }
      if (-1 < *(int *)(local_a4 + 0x59c)) {
        iVar16 = *(int *)((int)(this->base).alloc_160 +
                         (*(int *)(local_a4 + 0x59c) - (this->base).field_15c) * 4);
        if (iVar16 == 0) {
          this->field_360[0] = 0;
        }
        else {
          this->field_360[0] = *(uint *)(iVar16 + 4);
        }
      }
      if (-1 < *(int *)(local_a4 + 0x598)) {
        iVar16 = *(int *)((int)(this->base).alloc_160 +
                         (*(int *)(local_a4 + 0x598) - (this->base).field_15c) * 4);
        if (iVar16 == 0) {
          this->field_360[1] = 0;
        }
        else {
          this->field_360[1] = *(uint *)(iVar16 + 4);
        }
      }
      if (-1 < *(int *)(local_a4 + 0x5a0)) {
        iVar16 = *(int *)((int)(this->base).alloc_160 +
                         (*(int *)(local_a4 + 0x5a0) - (this->base).field_15c) * 4);
        if (iVar16 == 0) {
          this->field_360[2] = 0;
        }
        else {
          this->field_360[2] = *(uint *)(iVar16 + 4);
        }
      }
      if (-1 < *(int *)(local_a4 + 0x5a4)) {
        iVar16 = *(int *)((int)(this->base).alloc_160 +
                         (*(int *)(local_a4 + 0x5a4) - (this->base).field_15c) * 4);
        if (iVar16 == 0) {
          this->field_360[3] = 0;
        }
        else {
          this->field_360[3] = *(uint *)(iVar16 + 4);
        }
      }
      if (-1 < *(int *)(local_a4 + 0x50c)) {
        iVar16 = *(int *)((int)(this->base).alloc_158 + *(int *)(local_a4 + 0x50c) * 4);
        if (iVar16 == 0) {
          this->field_554[0] = 0;
        }
        else {
          this->field_554[0] = *(uint *)(iVar16 + 4);
        }
      }
      if (-1 < *(int *)(local_a4 + 0x5a8)) {
        iVar16 = *(int *)((int)(this->base).alloc_160 +
                         (*(int *)(local_a4 + 0x5a8) - (this->base).field_15c) * 4);
        if (iVar16 == 0) {
          this->field_360[4] = 0;
        }
        else {
          this->field_360[4] = *(uint *)(iVar16 + 4);
        }
      }
    }
  }
  this->hField_3f4 = 0;
  this->hField_3f8 = 0;
  cVar3 = Tree_IsAncestorOf(DAT_01279328);
  if (cVar3 != '\0') {
    if (*(int *)(local_a4 + 0x4a8) != 0 || *(int *)(local_a4 + 0x4ac) != 0) {
      IO::Resource::ctor_dtor((Resource *)&local_7c,local_a4 + 0x4a8,1,1);
      local_4 = 0;
      (**(code **)((int)local_7c.vftable + 0xc))(0);
      local_7c.field_04 = 0xffffffec;
      pvVar7 = (void *)Serial_CreateObjectFromClass(&local_7c,param_4,4,DAT_01279334);
      if (pvVar7 == (void *)0x0) {
        this->hField_3f4 = 0;
      }
      else {
        this->hField_3f4 = *(uint *)((int)pvVar7 + 4);
      }
      *(uint *)((int)pvVar7 + 0x84U) = *(uint *)((int)pvVar7 + 0x84U) | 0x400;
      local_b4 = pvVar7;
      Obj_CallVfuncSetFlag4(pvVar7);
      uStack_94 = *(undefined4 *)((int)pvVar7 + 0x220);
      uStack_90 = *(undefined4 *)((int)pvVar7 + 0x224);
      iVar16 = Resource_LoadAndPublish(&uStack_94,param_4);
      if (iVar16 == 0) {
        this->field_3fc = 0;
      }
      else {
        this->field_3fc = *(uint *)(iVar16 + 4);
      }
      bStack_bf = 0;
      bStack_bd = 0;
      uStack_9d = 0;
      Tree_CountNodesRecursive(&bStack_bf,&bStack_bd,&uStack_9d);
      pvStack_bc = (void *)(uint)bStack_bf;
      if (pvStack_bc != (void *)this->field_3c8) {
        if (pvStack_bc == (void *)0x0) {
          pvVar7 = this->field_3c4;
          if (pvVar7 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar7,4,*(int *)((int)pvVar7 + -4),RefBuf_ReleaseMember);
            Mem_FreeOrRelease((int)pvVar7 + -4,DAT_011e86d8);
          }
          this->field_3c4 = (void *)0x0;
        }
        else {
          puVar8 = (uint *)std::bad_alloc::ctor_dtor
                                     (-(uint)(0xfffffffb < (uint)((int)pvStack_bc * 4)) |
                                      (int)pvStack_bc * 4 + 4U,&DAT_011e86e0);
          if (puVar8 == (uint *)0x0) {
            puVar12 = (uint *)0x0;
          }
          else {
            puVar12 = puVar8 + 1;
            *puVar8 = (uint)pvStack_bc;
            _eh_vector_constructor_iterator_
                      (puVar12,4,(int)pvStack_bc,(_func_void_void_ptr *)&LAB_004104c0,
                       RefBuf_ReleaseMember);
          }
          if (this->field_3c4 != (void *)0x0) {
            ppuStack_c4 = (undefined **)this->field_3c8;
            if ((int)pvStack_bc < (int)ppuStack_c4) {
              ppuStack_c4 = pvStack_bc;
            }
            while (ppuStack_c4 != (void *)0x0) {
              pvVar7 = this->field_3c4;
              pvVar6 = (void *)((int)ppuStack_c4 - 1);
              ppuStack_c4 = pvVar6;
              if ((puVar12[(int)pvVar6] != 0) &&
                 (LVar9 = InterlockedDecrement((LONG *)(puVar12[(int)pvVar6] - 4)), LVar9 == 0)) {
                Mem_FreeOrRelease(puVar12[(int)pvVar6] - 4,DAT_011e86d8);
              }
              uVar4 = *(uint *)((int)pvVar7 + (int)pvVar6 * 4);
              puVar12[(int)pvVar6] = uVar4;
              if (uVar4 != 0) {
                InterlockedIncrement((LONG *)(uVar4 - 4));
              }
            }
            pvVar7 = this->field_3c4;
            if (pvVar7 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar7,4,*(int *)((int)pvVar7 + -4),RefBuf_ReleaseMember);
              Mem_FreeOrRelease((int)pvVar7 + -4,DAT_011e86d8);
            }
          }
          this->field_3c4 = puVar12;
        }
        this->field_3c8 = (uint)pvStack_bc;
      }
      uVar4 = (uint)bStack_bf;
      if (uVar4 != this->field_3d0) {
        if (uVar4 == 0) {
          Mem_FreeOrRelease(this->field_3cc,DAT_011e86d8);
          this->field_3cc = (void *)0x0;
        }
        else {
          pvVar7 = (void *)std::bad_alloc::ctor_dtor(uVar4 * 4,&DAT_011e86e0);
          if (this->field_3cc != (void *)0x0) {
            uVar2 = this->field_3d0;
            if ((int)uVar4 < (int)this->field_3d0) {
              uVar2 = uVar4;
            }
            while (uVar2 != 0) {
              *(undefined4 *)((int)pvVar7 + (uVar2 - 1) * 4) =
                   *(undefined4 *)((int)this->field_3cc + uVar2 * 4 + -4);
              uVar2 = uVar2 - 1;
            }
            Mem_FreeOrRelease(this->field_3cc,DAT_011e86d8);
          }
          this->field_3cc = pvVar7;
        }
        this->field_3d0 = uVar4;
      }
      uVar4 = (uint)bStack_bd;
      ppvVar1 = &this->field_3d4;
      if (uVar4 != this->field_3d8) {
        if (uVar4 == 0) {
          Mem_FreeOrRelease(*ppvVar1,DAT_011e86d8);
          *ppvVar1 = (void *)0x0;
        }
        else {
          pvVar7 = (void *)std::bad_alloc::ctor_dtor(uVar4 * 4,&DAT_011e86e0);
          if (*ppvVar1 != (void *)0x0) {
            uVar2 = this->field_3d8;
            if ((int)uVar4 < (int)this->field_3d8) {
              uVar2 = uVar4;
            }
            while (uVar2 != 0) {
              *(undefined4 *)((int)pvVar7 + (uVar2 - 1) * 4) =
                   *(undefined4 *)((int)*ppvVar1 + uVar2 * 4 + -4);
              uVar2 = uVar2 - 1;
            }
            Mem_FreeOrRelease(*ppvVar1,DAT_011e86d8);
          }
          *ppvVar1 = pvVar7;
        }
        this->field_3d8 = uVar4;
      }
      pvVar7 = local_b4;
      uStack_a6 = 0;
      uStack_a5 = 0;
      SharedBuf_CopyRef(&uStack_a6,&uStack_a5,&this->field_3c4,&this->field_3cc,ppvVar1);
      Table_ResizeDualArrays();
      ppuVar15 = (undefined **)this->field_4e0;
      this->field_4ec = *(uint *)((int)pvVar7 + 0x23c);
      ppuStack_c4 = ppuVar15;
      if (ppuVar15 != (void *)this->field_4f4) {
        if ((int)ppuVar15 < 1) {
          Mem_FreeOrRelease(this->field_4f0,DAT_011e86d8);
          this->field_4f0 = (void *)0x0;
        }
        else {
          pvStack_bc = (void *)std::bad_alloc::ctor_dtor
                                         (-(uint)((int)(ZEXT48(ppuVar15) * 0x30 >> 0x20) != 0) |
                                          (uint)(ZEXT48(ppuVar15) * 0x30),&DAT_011e86e0);
          if (this->field_4f0 != (void *)0x0) {
            if ((int)this->field_4f4 <= (int)ppuVar15) {
              ppuVar15 = (void *)this->field_4f4;
            }
            if (ppuVar15 != (void *)0x0) {
              iVar16 = (int)ppuVar15 * 0x30;
              do {
                iVar16 = iVar16 + -0x30;
                ppuVar15 = (undefined **)((int)ppuVar15 - 1);
                Mat3x4_CopyFromBlock((int)this->field_4f0 + iVar16);
              } while (ppuVar15 != (void *)0x0);
            }
            Mem_FreeOrRelease(this->field_4f0,DAT_011e86d8);
          }
          this->field_4f0 = pvStack_bc;
          ppuVar15 = ppuStack_c4;
          pvVar7 = local_b4;
        }
        this->field_4f4 = (uint)ppuVar15;
      }
      Mat3x4_CopyFromBlock((int)pvVar7 + 0xc0);
      iVar16 = 1;
      if (1 < (int)this->field_4e0) {
        iVar14 = 0x30;
        do {
          Mat3x4_CopyFromBlock(*(int *)((int)local_b4 + 0x260) + iVar14);
          iVar16 = iVar16 + 1;
          iVar14 = iVar14 + 0x30;
        } while (iVar16 < (int)this->field_4e0);
      }
      if (-1 < *(int *)(local_a4 + 0x5c0)) {
        iVar16 = *(int *)((int)*ppvVar1 + (*(int *)(local_a4 + 0x5c0) - this->field_3d0) * 4);
        if (iVar16 == 0) {
          this->field_360[5] = 0;
        }
        else {
          this->field_360[5] = *(uint *)(iVar16 + 4);
        }
      }
      if (-1 < *(int *)(local_a4 + 0x5bc)) {
        iVar16 = *(int *)((int)*ppvVar1 + (*(int *)(local_a4 + 0x5bc) - this->field_3d0) * 4);
        if (iVar16 == 0) {
          this->field_360[6] = 0;
        }
        else {
          this->field_360[6] = *(uint *)(iVar16 + 4);
        }
      }
      if (-1 < *(int *)(local_a4 + 0x5c4)) {
        iVar16 = *(int *)((int)*ppvVar1 + (*(int *)(local_a4 + 0x5c4) - this->field_3d0) * 4);
        if (iVar16 == 0) {
          this->field_360[7] = 0;
        }
        else {
          this->field_360[7] = *(uint *)(iVar16 + 4);
        }
      }
      if (-1 < *(int *)(local_a4 + 0x5c8)) {
        iVar16 = *(int *)((int)*ppvVar1 + (*(int *)(local_a4 + 0x5c8) - this->field_3d0) * 4);
        if (iVar16 == 0) {
          this->field_360[8] = 0;
        }
        else {
          this->field_360[8] = *(uint *)(iVar16 + 4);
        }
      }
      if (-1 < *(int *)(local_a4 + 0x510)) {
        iVar16 = *(int *)((int)this->field_3cc + *(int *)(local_a4 + 0x510) * 4);
        if (iVar16 == 0) {
          this->field_554[2] = 0;
        }
        else {
          this->field_554[2] = *(uint *)(iVar16 + 4);
        }
      }
      local_4 = 0xffffffff;
      IO::Stream::ctor_dtor(&local_7c);
    }
    if (*(int *)(local_a4 + 0x4a0) != 0 || *(int *)(local_a4 + 0x4a4) != 0) {
      IO::Resource::ctor_dtor((Resource *)&local_44,local_a4 + 0x4a0,1,1);
      local_4 = 1;
      (**(code **)((int)local_44.vftable + 0xc))(0);
      local_44.field_04 = 0xffffffec;
      pvVar7 = (void *)Serial_CreateObjectFromClass(&local_44,param_4,4,DAT_01279334);
      if (pvVar7 == (void *)0x0) {
        this->hField_3f8 = 0;
      }
      else {
        this->hField_3f8 = *(uint *)((int)pvVar7 + 4);
      }
      pvStack_bc = pvVar7;
      Obj_CallVirtual44SetFlag4(pvVar7);
      uStack_9c = *(undefined4 *)((int)pvVar7 + 0x220);
      uStack_98 = *(undefined4 *)((int)pvVar7 + 0x224);
      iVar16 = Resource_LoadAndPublish(&uStack_9c,param_4);
      if (iVar16 == 0) {
        this->field_400 = 0;
      }
      else {
        this->field_400 = *(uint *)(iVar16 + 4);
      }
      uVar4 = this->field_400 & 0xffff;
      local_b4 = (void *)(&g_HandleTable)[uVar4 * 2];
      uStack_b0 = (&g_HandleTable_check)[uVar4 * 2];
      uVar5 = 0;
      if (uStack_b0 == this->field_400) {
        uVar5 = local_b4;
      }
      Handle_AssignNodeRef(uVar5);
      Handle_AssignNodeRef(uVar5);
      bStack_c5 = 0;
      bStack_be = 0;
      uStack_a7 = 0;
      Tree_CountNodesRecursive(&bStack_c5,&bStack_be,&uStack_a7);
      local_b4 = (void *)(uint)bStack_c5;
      if (local_b4 != (void *)this->field_3e0) {
        if (local_b4 == (void *)0x0) {
          pvVar7 = this->field_3dc;
          if (pvVar7 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar7,4,*(int *)((int)pvVar7 + -4),RefBuf_ReleaseMember);
            Mem_FreeOrRelease((int)pvVar7 + -4,DAT_011e86d8);
          }
          this->field_3dc = (void *)0x0;
        }
        else {
          puVar8 = (uint *)std::bad_alloc::ctor_dtor
                                     (-(uint)(0xfffffffb < (uint)((int)local_b4 * 4)) |
                                      (int)local_b4 * 4 + 4U,&DAT_011e86e0);
          if (puVar8 == (uint *)0x0) {
            puVar12 = (uint *)0x0;
          }
          else {
            puVar12 = puVar8 + 1;
            *puVar8 = (uint)local_b4;
            _eh_vector_constructor_iterator_
                      (puVar12,4,(int)local_b4,(_func_void_void_ptr *)&LAB_004104c0,
                       RefBuf_ReleaseMember);
          }
          if (this->field_3dc != (void *)0x0) {
            ppuStack_c4 = (undefined **)this->field_3e0;
            if ((int)local_b4 < (int)ppuStack_c4) {
              ppuStack_c4 = local_b4;
            }
            while (ppuStack_c4 != (void *)0x0) {
              pvVar7 = this->field_3dc;
              pvVar6 = (void *)((int)ppuStack_c4 - 1);
              ppuStack_c4 = pvVar6;
              if ((puVar12[(int)pvVar6] != 0) &&
                 (LVar9 = InterlockedDecrement((LONG *)(puVar12[(int)pvVar6] - 4)), LVar9 == 0)) {
                Mem_FreeOrRelease(puVar12[(int)pvVar6] - 4,DAT_011e86d8);
              }
              uVar4 = *(uint *)((int)pvVar7 + (int)pvVar6 * 4);
              puVar12[(int)pvVar6] = uVar4;
              if (uVar4 != 0) {
                InterlockedIncrement((LONG *)(uVar4 - 4));
              }
            }
            pvVar7 = this->field_3dc;
            if (pvVar7 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar7,4,*(int *)((int)pvVar7 + -4),RefBuf_ReleaseMember);
              Mem_FreeOrRelease((int)pvVar7 + -4,DAT_011e86d8);
            }
          }
          this->field_3dc = puVar12;
        }
        this->field_3e0 = (uint)local_b4;
      }
      uVar4 = (uint)bStack_c5;
      if (uVar4 != this->field_3e8) {
        if (uVar4 == 0) {
          Mem_FreeOrRelease(this->field_3e4,DAT_011e86d8);
          this->field_3e4 = (void *)0x0;
        }
        else {
          pvVar7 = (void *)std::bad_alloc::ctor_dtor(uVar4 * 4,&DAT_011e86e0);
          if (this->field_3e4 != (void *)0x0) {
            uVar2 = this->field_3e8;
            if ((int)uVar4 < (int)this->field_3e8) {
              uVar2 = uVar4;
            }
            while (uVar2 != 0) {
              *(undefined4 *)((int)pvVar7 + (uVar2 - 1) * 4) =
                   *(undefined4 *)((int)this->field_3e4 + uVar2 * 4 + -4);
              uVar2 = uVar2 - 1;
            }
            Mem_FreeOrRelease(this->field_3e4,DAT_011e86d8);
          }
          this->field_3e4 = pvVar7;
        }
        this->field_3e8 = uVar4;
      }
      uVar4 = (uint)bStack_be;
      ppvVar1 = &this->field_3ec;
      if (uVar4 != this->field_3f0) {
        if (uVar4 == 0) {
          Mem_FreeOrRelease(*ppvVar1,DAT_011e86d8);
          *ppvVar1 = (void *)0x0;
        }
        else {
          pvVar7 = (void *)std::bad_alloc::ctor_dtor(uVar4 * 4,&DAT_011e86e0);
          if (*ppvVar1 != (void *)0x0) {
            uVar2 = this->field_3f0;
            if ((int)uVar4 < (int)this->field_3f0) {
              uVar2 = uVar4;
            }
            while (uVar2 != 0) {
              *(undefined4 *)((int)pvVar7 + (uVar2 - 1) * 4) =
                   *(undefined4 *)((int)*ppvVar1 + uVar2 * 4 + -4);
              uVar2 = uVar2 - 1;
            }
            Mem_FreeOrRelease(*ppvVar1,DAT_011e86d8);
          }
          *ppvVar1 = pvVar7;
        }
        this->field_3f0 = uVar4;
      }
      pvVar7 = pvStack_bc;
      uStack_a8 = 0;
      uStack_a9 = 0;
      SharedBuf_CopyRef(&uStack_a8,&uStack_a9,&this->field_3dc,&this->field_3e4,ppvVar1);
      Table_ResizeDualArrays();
      ppuVar15 = (undefined **)this->field_4e0;
      this->field_4f8 = *(uint *)((int)pvVar7 + 0x23c);
      ppuStack_c4 = ppuVar15;
      if (ppuVar15 != (void *)this->field_500) {
        if ((int)ppuVar15 < 1) {
          Mem_FreeOrRelease(this->field_4fc,DAT_011e86d8);
          this->field_4fc = (void *)0x0;
        }
        else {
          local_b4 = (void *)std::bad_alloc::ctor_dtor
                                       (-(uint)((int)(ZEXT48(ppuVar15) * 0x30 >> 0x20) != 0) |
                                        (uint)(ZEXT48(ppuVar15) * 0x30),&DAT_011e86e0);
          if (this->field_4fc != (void *)0x0) {
            if ((int)this->field_500 <= (int)ppuVar15) {
              ppuVar15 = (void *)this->field_500;
            }
            if (ppuVar15 != (void *)0x0) {
              iVar16 = (int)ppuVar15 * 0x30;
              do {
                iVar16 = iVar16 + -0x30;
                ppuVar15 = (undefined **)((int)ppuVar15 - 1);
                Mat3x4_CopyFromBlock((int)this->field_4fc + iVar16);
              } while (ppuVar15 != (void *)0x0);
            }
            Mem_FreeOrRelease(this->field_4fc,DAT_011e86d8);
          }
          this->field_4fc = local_b4;
          ppuVar15 = ppuStack_c4;
          pvVar7 = pvStack_bc;
        }
        this->field_500 = (uint)ppuVar15;
      }
      Mat3x4_CopyFromBlock((int)pvVar7 + 0xc0);
      iVar16 = 1;
      if (1 < (int)this->field_4e0) {
        iVar14 = 0x30;
        do {
          Mat3x4_CopyFromBlock(*(int *)((int)pvStack_bc + 0x260) + iVar14);
          iVar16 = iVar16 + 1;
          iVar14 = iVar14 + 0x30;
        } while (iVar16 < (int)this->field_4e0);
      }
      if (-1 < *(int *)(local_a4 + 0x5e0)) {
        iVar16 = *(int *)((int)*ppvVar1 + (*(int *)(local_a4 + 0x5e0) - this->field_3e8) * 4);
        if (iVar16 == 0) {
          this->field_360[9] = 0;
        }
        else {
          this->field_360[9] = *(uint *)(iVar16 + 4);
        }
      }
      if (-1 < *(int *)(local_a4 + 0x5dc)) {
        iVar16 = *(int *)((int)*ppvVar1 + (*(int *)(local_a4 + 0x5dc) - this->field_3e8) * 4);
        if (iVar16 == 0) {
          this->field_360[10] = 0;
        }
        else {
          this->field_360[10] = *(uint *)(iVar16 + 4);
        }
      }
      if (-1 < *(int *)(local_a4 + 0x5e4)) {
        iVar16 = *(int *)((int)*ppvVar1 + (*(int *)(local_a4 + 0x5e4) - this->field_3e8) * 4);
        if (iVar16 == 0) {
          this->field_360[0xb] = 0;
        }
        else {
          this->field_360[0xb] = *(uint *)(iVar16 + 4);
        }
      }
      if (-1 < *(int *)(local_a4 + 0x5e8)) {
        iVar16 = *(int *)((int)*ppvVar1 + (*(int *)(local_a4 + 0x5e8) - this->field_3e8) * 4);
        if (iVar16 == 0) {
          this->field_360[0xc] = 0;
        }
        else {
          this->field_360[0xc] = *(uint *)(iVar16 + 4);
        }
      }
      if (-1 < *(int *)(local_a4 + 0x514)) {
        iVar16 = *(int *)((int)this->field_3e4 + *(int *)(local_a4 + 0x514) * 4);
        if (iVar16 == 0) {
          this->field_554[1] = 0;
        }
        else {
          this->field_554[1] = *(uint *)(iVar16 + 4);
        }
      }
      if (-1 < *(int *)(local_a4 + 0x5ec)) {
        iVar16 = *(int *)((int)*ppvVar1 + (*(int *)(local_a4 + 0x5ec) - this->field_3e8) * 4);
        if (iVar16 == 0) {
          this->field_360[0xd] = 0;
        }
        else {
          this->field_360[0xd] = *(uint *)(iVar16 + 4);
        }
      }
      local_4 = 0xffffffff;
      IO::Stream::ctor_dtor(&local_44);
    }
  }
  iVar16 = local_a4;
  this->field_354 = 0;
  if (*(char *)(DAT_0126de9c + 0x20) == '\0') {
    iVar14 = local_a4 + 0x398;
    if ((*(int *)(local_a4 + 0x398) != DAT_01277b08) || (*(int *)(local_a4 + 0x39c) != DAT_01277b0c)
       ) {
      pOVar10 = (OrderFormAmmo *)Mem_AllocWithTlsHeap(0x70,DAT_01942e4c);
      if (pOVar10 == (OrderFormAmmo *)0x0) {
        std::exception::exception((exception *)appuStack_88,&PTR_s_bad_allocation_01104acc,1);
        appuStack_88[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(appuStack_88,(ThrowInfo *)&DAT_01050758);
      }
      piVar11 = (int *)OrderFormAmmo::ctor_dtor
                                 (pOVar10,iVar14,&this->field_440,4,0,0,0,&LAB_00863450);
      Obj_SetLinkedPtr60(this);
      (**(code **)(*piVar11 + 0xc))();
      (**(code **)*piVar11)(1);
    }
  }
  else {
    this->field_448 = 0;
    Stream_ReadWString(param_2,&this->field_350);
    (**(code **)(*param_2 + 0x18))(&this->field_430,4);
    (**(code **)(*param_2 + 0x18))((int)&local_b4 + 2,1);
    if (cStack_aa != '\0') {
      (**(code **)(*param_2 + 0x18))(&local_b8,4);
      iVar14 = Serial_CreateObjectFromClass(param_2,param_4,local_b8,DAT_01268cf0);
      Obj_SetField100FromNode(this);
      if (iVar14 != 0) {
        this->field_448 = *(uint *)(iVar14 + 4);
        this->field_354 = 1;
        goto LAB_00890608;
      }
      this->field_448 = 0;
    }
    this->field_354 = 1;
  }
LAB_00890608:
  this->field_510 = *(uint *)(iVar16 + 0x4e4);
  this->field_458 = *(uint *)(iVar16 + 0x370);
  this->field_420[8] = *(byte *)(iVar16 + 0x4d0);
  ExceptionList = local_c;
  return;
}



// 00890650  sr::Weapon::vf02

void __thiscall sr::Weapon::vf02(Weapon *this,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_EDI;
  undefined1 uStack00000000;
  undefined4 uStack_4;
  
  iVar5 = param_3;
  piVar1 = param_2;
  uStack_4 = this;
  Object::vf02(&this->base,param_2);
  if ((*(int *)(iVar5 + 0xc) < 1) && (*(char *)(DAT_0126de9c + 0x20) != '\0')) {
    piVar2 = (int *)HandleTable_ResolvePtr();
    std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x20))();
      SmartPtr_AssignRefcounted(uVar3);
    }
    Archive_WriteWString(piVar1,&this->field_350);
    if (piVar2 == (int *)0x0) {
      param_2 = (int *)0xffffffff;
      (**(code **)(*piVar1 + 0x1c))(&param_2,4);
    }
    else {
      uVar4 = Find_HandleSlotIndex(this);
      this->field_430 = uVar4;
      (**(code **)(*piVar1 + 0x1c))(&this->field_430,4);
    }
    iVar5 = Obj_GetValueByHandle8();
    if (iVar5 == 0) {
      (**(code **)(*piVar1 + 0x1c))(&uStack00000000,1);
      return;
    }
    uStack_4 = (Weapon *)CONCAT31(uStack_4._1_3_,1);
    (**(code **)(*piVar1 + 0x1c))(&uStack_4,1);
    Unpack_U16TypeAndValue((int)register0x00000010 + -0x14,(int)register0x00000010 + -0xc);
    (**(code **)(*piVar1 + 0x1c))((int)register0x00000010 + -0xc,4);
    Serialize_WriteRange(piVar1,unaff_EDI);
  }
  return;
}



// 00890780  sr::Weapon::vf20

void __thiscall sr::Weapon::vf20(Weapon *this)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = Str_IsBlankWide();
  if (cVar1 == '\0') {
    piVar2 = (int *)Map_LockedFindHandle(&this->field_350,1);
    Log_BipedWeaponSlotMismatch
              ("Weapon::ReconnectAfterLoadGame; add weapon",piVar2,this,(char)this->field_430);
    (**(code **)(*piVar2 + 0x278))(this,(char)this->field_430);
  }
  return;
}



// 008907e0  sr::Weapon::vf57

void __thiscall sr::Weapon::vf57(Weapon *this,undefined4 param_2)

{
  VTV::vf57((VTV *)this,param_2);
  this->field_420[2] = 1;
  Obj_SendStateChangeMessage();
  return;
}



// 00890800  Obj_SetFlagAndSlotByte

/* AI name (med): stores byte in object and in linked entry */

void Obj_SetFlagAndSlotByte(undefined1 param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x448) & 0xffff;
  iVar1 = (&g_HandleTable)[uVar2 * 2];
  if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0x448)) && (iVar1 != 0)) {
    *(undefined1 *)(in_ECX + 0x420) = param_1;
    *(undefined1 *)(iVar1 + 0x28) = param_1;
  }
  return;
}



// 00890860  Handle_GetValueOrDefault

/* AI guess (low): Handle_GetValueOrDefault - resolves handle, returns value or masked default
   AI name (med): resolves handle, returns value or masked default */

uint Handle_GetValueOrDefault(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(uint *)(in_ECX + 0x448)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    uVar1 = Budget_TryConsumeOne();
    return uVar1;
  }
  return (&g_HandleTable_check)[uVar1 * 2] & 0xffffff00;
}



// 008908c0  Order_CreateFormsrEventIfNeeded

/* AI name (med): creates OrderFormsrEvent when state condition holds */

undefined4 Order_CreateFormsrEventIfNeeded(undefined4 param_1,char param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  OrderFormsrEvent *pOVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int in_ECX;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined4 uStack_20;
  int local_1c;
  OrderFormsrEvent *local_18;
  int local_14;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61c23;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_10 + -0x20);
  ExceptionList = &local_c;
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_18 = (OrderFormsrEvent *)(&g_HandleTable)[uVar3 * 2];
  local_14 = (&g_HandleTable_check)[uVar3 * 2];
  if (local_14 == *(int *)(in_ECX + 0x1c)) {
    local_1c = (int)local_18;
  }
  else {
    local_1c = 0;
  }
  if ((param_2 != '\0') &&
     (((iVar8 = local_1c + 0x488, *(int *)(local_1c + 0x488) != DAT_01277b08 ||
       (*(int *)(local_1c + 0x48c) != DAT_01277b0c)) &&
      (iVar4 = HandleTable_ResolvePtr(uVar2), iVar4 != 0)))) {
    pOVar5 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor();
    local_4 = 0;
    local_18 = pOVar5;
    if (pOVar5 == (OrderFormsrEvent *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      uVar13 = 0x7fc34000000000;
      uVar12 = 0;
      uVar11 = 0;
      uVar10 = 0;
      uVar9 = 3;
      uVar6 = Handle_ResolveAndQuery(local_10);
      piVar7 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                (pOVar5,iVar8,uVar6,uVar9,uVar10,uVar11,uVar12,uVar13);
    }
    local_4 = 0xffffffff;
    (**(code **)(*piVar7 + 0x18))(0);
    (**(code **)(*piVar7 + 8))();
  }
  uVar3 = *(uint *)(in_ECX + 0x448) & 0xffff;
  local_18 = (OrderFormsrEvent *)(&g_HandleTable)[uVar3 * 2];
  local_14 = (&g_HandleTable_check)[uVar3 * 2];
  if (((local_14 == *(int *)(in_ECX + 0x448)) && (local_18 != (OrderFormsrEvent *)0x0)) &&
     (iVar8 = Budget_ConsumeAvailable(), iVar8 != 0)) {
    if (((param_2 != '\0') && (iVar4 = HandleTable_ResolvePtr(uVar2), iVar4 != 0)) &&
       ((piVar7 = (int *)Table_GetEntryIfValidB(), piVar7 != (int *)0x0 &&
        ((cVar1 = (**(code **)(*piVar7 + 0x80))(), cVar1 != '\0' &&
         (iVar4 = IdTable_LookupValue(), iVar4 != 0)))))) {
      uStack_20 = 0;
      local_4 = 1;
      uVar6 = Obf_DecodeFieldValue();
      if (iVar8 == 1) {
        uVar6 = Obf_DecodeFieldValue(1,uVar6);
      }
      else {
        uVar6 = Obf_DecodeFieldValue(iVar8,uVar6);
      }
      FormatWideStringAlloc(&uStack_20,uVar6);
      List_FindAndNotify(0,&uStack_20,0,0xbff0000000000000);
      StrBuf_Release();
    }
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
  }
  ExceptionList = local_c;
  return uVar6;
}



// 00890b30  Table_GetViaGatedHandle

/* AI guess (low): Table_GetViaGatedHandle - gated table lookup then forwards to helper
   AI name (med): gated table lookup then forwards to helper */

uint Table_GetViaGatedHandle(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(uint *)(in_ECX + 0x448)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    uVar1 = Handle_CompareBoundGreater();
    return uVar1;
  }
  return (&g_HandleTable_check)[uVar1 * 2] & 0xffffff00;
}



// 00890b90  Handle_CallGetter448

/* AI guess (low): Handle_CallGetter0x448 - validates handle, calls getter helper
   AI name (med): validates handle then calls getter helper */

undefined4 Handle_CallGetter448(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x448)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    uVar2 = Lookup_GetHandleValue();
    return uVar2;
  }
  return 0;
}



// 00890bf0  Handle_CallIfValid

/* AI guess (low): Handle_CallIfValid - Calls helper when handle is valid, else zero
   AI name (med): calls helper when handle valid, else zero */

undefined4 Handle_CallIfValid(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x448)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    uVar2 = Flags_XorHandleField60();
    return uVar2;
  }
  return 0;
}



// 00890c50  Handle_CallIfResolved

/* AI guess (low): Handle_CallIfResolved - resolves handle, calls helper if present
   AI name (med): resolves handle, calls helper if present */

undefined4 Handle_CallIfResolved(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x448)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    uVar2 = Stats_ComputeMaskSum();
    return uVar2;
  }
  return 0;
}



// 00890cb0  Wrap_GetOrdinal5020Value

/* AI guess (low): Wrap_GetOrdinal5020Value - Returns Ordinal_5020 result when handle valid
   AI name (med): returns ordinal 5020 result when handle valid */

undefined4 Wrap_GetOrdinal5020Value(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x448)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    uVar2 = w_Ordinal_5020();
    return uVar2;
  }
  return 0;
}



// 00890d10  Obj_GetLinkedValue

/* AI name (med): looks up table entry, calls helper */

undefined4 Obj_GetLinkedValue(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x448)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    uVar2 = Flags_XorHandleField64();
    return uVar2;
  }
  return 0;
}



// 00890d70  Handle_QueryOrdinal

/* AI guess (low): Handle_QueryOrdinal - resolves handle then queries ordinal value
   AI name (med): resolves handle then queries ordinal value */

undefined4 Handle_QueryOrdinal(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x448)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    uVar2 = w_Ordinal_5020();
    return uVar2;
  }
  return 0;
}



// 00890dd0  Timer_CheckExpiredAndCount

/* AI guess (low): Timer_CheckExpiredAndCount - compares timer to threshold then counts entries
   AI name (med): compares timer to threshold then counts entries */

bool Timer_CheckExpiredAndCount(void)

{
  int iVar1;
  int in_ECX;
  float10 extraout_ST0;
  
  Timer_GetPerfCounterSeconds();
  if (extraout_ST0 - (float10)*(double *)(in_ECX + 0x470) < (float10)1) {
    return false;
  }
  iVar1 = Handle_QueryOrdinal();
  return 0 < iVar1;
}



// 00890e00  Obj_DispatchByMode

/* AI name (med): dispatches on mode field 3 or 4, else default */

void Obj_DispatchByMode(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined1 *puVar3;
  undefined1 local_40 [60];
  
  Obj_SendStateChangeMessage();
  if (in_ECX[0x101] == 4) {
    Obj_ComputeAimTransform(param_1,param_2,param_3);
  }
  else if (in_ECX[0x101] == 3) {
    iVar1 = *in_ECX;
    puVar3 = local_40;
    Handle_ResolveSlotD(puVar3);
    uVar2 = Mat4_MultiplyByLookup(puVar3);
    (**(code **)(iVar1 + 0x90))(uVar2);
  }
  else {
    Calc_TransformAndTestCandidate(param_1);
    Mat_ComputeBlendedTransform(param_1);
  }
  in_ECX[10] = in_ECX[10] | 0x84;
  *(undefined1 *)(in_ECX + 0x22) = 0;
  return;
}



// 00890e90  Physics_RaycastClosestHit

/* AI name (high): Havok ray cast with closest-hit collector, fills hit outputs */

char Physics_RaycastClosestHit
               (float *param_1,float *param_2,undefined4 param_3,int param_4,int *param_5,
               undefined4 param_6,float param_7,undefined4 *param_8,undefined1 *param_9)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 auStack_122 [2];
  int local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  BaseRayCaster local_f0 [2];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e61c4b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_11c = *param_2 * param_7 + *param_1;
  local_118 = param_2[1] * param_7 + param_1[1];
  local_114 = param_2[2] * param_7 + param_1[2];
  Struct_CopyWithZeroTail(local_100,param_1,DAT_01106d90 ^ (uint)(auStack_122 + -0xe));
  Struct_CopyWithZeroTail(local_110,&local_11c);
  Havok::ClosestHitCollector::ctor_dtor(param_6,param_3,local_100,local_110);
  local_14 = 0;
  cVar1 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
  if (param_4 != 0) {
    Havok::RayCaster::vf03(param_4);
  }
  if (param_5 != (int *)0x0) {
    if (cVar1 == '\0') {
      *param_5 = 0;
    }
    else {
      iVar4 = Wrap_ReleaseMember0xB0();
      *param_5 = iVar4;
    }
  }
  if (param_8 != (undefined4 *)0x0) {
    if (cVar1 == '\0') {
      *param_8 = 3;
    }
    else {
      puVar5 = (undefined4 *)Widget_UpdateFromSource(&local_120);
      *param_8 = *puVar5;
    }
  }
  if ((((param_9 != (undefined1 *)0x0) && (*param_9 = 0xff, cVar1 != '\0')) &&
      (param_5 != (int *)0x0)) && (*param_5 != 0)) {
    cVar2 = Tree_IsAncestorOf(DAT_019579e8);
    if (cVar2 != '\0') {
      Table_GetEntryPtrByKey_005bb620();
      cVar2 = Tree_IsAncestorOf(DAT_01959e94);
      if (cVar2 != '\0') {
        iVar4 = Buf_GetEndPtr();
        if ((iVar4 != 0) && (*(char *)(iVar4 + 0x28) == '\x01')) {
          local_120 = iVar4;
          uVar3 = Vec_IndexOfValue(&local_120);
          *param_9 = uVar3;
        }
      }
    }
  }
  local_14 = 0xffffffff;
  Havok::BaseRayCaster::ctor_dtor(local_f0);
  ExceptionList = local_1c;
  return cVar1;
}



// 00891090  Actor_ComputeRelativePos

/* AI guess (low): Actor_ComputeRelativePos - Computes relative position vector from two sources
   AI name (med): relative position vector from two sources */

undefined4 Actor_ComputeRelativePos(int param_1)

{
  undefined2 uVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 in_ECX;
  undefined1 auStack_2a6 [10];
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  int local_260;
  uint local_25c;
  uint local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  undefined1 local_230 [16];
  undefined1 local_220 [16];
  undefined1 local_210 [16];
  undefined1 local_200 [16];
  undefined1 local_1f0 [48];
  BaseRayCaster local_1c0 [2];
  BaseRayCaster local_f0 [2];
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e61c91;
  local_1c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_2a6 + -10);
  ExceptionList = &local_1c;
  puVar5 = (uint *)Holder_RefreshFrom(in_ECX);
  local_260 = (&g_HandleTable)[(*puVar5 & 0xffff) * 2];
  local_25c = (&g_HandleTable_check)[(*puVar5 & 0xffff) * 2];
  if ((local_25c == *puVar5) && (local_260 != 0)) {
    iVar6 = Mat4_MultiplyByLookup(local_1f0);
    local_290 = *(float *)(iVar6 + 0x24);
    local_28c = *(float *)(iVar6 + 0x28);
    local_288 = *(float *)(iVar6 + 0x2c);
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0.0;
      DAT_012779ac = 0.0;
      DAT_012779b0 = 0.0;
    }
    local_284 = DAT_012779a8;
    local_280 = DAT_012779ac;
    local_27c = DAT_012779b0;
  }
  else {
    Entity_GetPositionWithOffset(&local_290);
    iVar6 = Handle_ResolveObject(uVar4);
    local_284 = local_290 - *(float *)(iVar6 + 0xb4);
    local_280 = local_28c - *(float *)(iVar6 + 0xb8);
    local_27c = local_288 - *(float *)(iVar6 + 0xbc);
  }
  Entity_GetPositionWithOffset(&local_254);
  local_26c = *(float *)(param_1 + 0xbd0);
  uVar1 = *(undefined2 *)(param_1 + 4);
  local_268 = *(float *)(param_1 + 0xbd4);
  local_264 = *(float *)(param_1 + 0xbd8);
  local_29c = local_284;
  local_298 = local_280;
  local_294 = local_27c;
  Sync_WaitCountZero();
  local_278 = local_26c * 100.0 + local_254;
  local_274 = local_268 * 100.0 + local_250;
  local_270 = local_264 * 100.0 + local_24c;
  local_14 = 0;
  Struct_CopyWithZeroTail(local_200,&local_254);
  Struct_CopyWithZeroTail(local_210,&local_278);
  Havok::ClosestHitCollector::ctor_dtor(1,uVar1,local_200,local_210);
  local_14._0_1_ = 1;
  Havok::AdeptWorldRayCaster::ctor_dtor(local_1c0);
  Havok::RayCaster::vf03(&local_248);
  local_14 = (uint)local_14._1_3_ << 8;
  Havok::BaseRayCaster::ctor_dtor(local_1c0);
  local_29c = local_29c + local_290;
  local_298 = local_298 + local_28c;
  local_294 = local_294 + local_288;
  local_248 = local_248 - local_29c;
  local_244 = local_244 - local_298;
  local_270 = local_240 - local_294;
  fVar2 = 1.0 / SQRT(local_248 * local_248 + local_244 * local_244 + local_270 * local_270);
  local_23c = local_248 * fVar2 * 100.0 + local_29c;
  local_238 = local_244 * fVar2 * 100.0 + local_298;
  local_234 = local_270 * fVar2 * 100.0 + local_294;
  Struct_CopyWithZeroTail(local_220,&local_29c);
  Struct_CopyWithZeroTail(local_230,&local_23c);
  Havok::ClosestHitCollector::ctor_dtor(2,uVar1,local_220,local_230);
  local_14 = CONCAT31(local_14._1_3_,2);
  cVar3 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
  if (cVar3 == '\0') {
    iVar6 = 0;
  }
  else {
    iVar6 = Wrap_ReleaseMember0xB0();
  }
  local_14 = local_14 & 0xffffff00;
  Havok::BaseRayCaster::ctor_dtor(local_f0);
  local_14 = 0xffffffff;
  w_InterlockedExchangeAdd();
  if (iVar6 != 0) {
    cVar3 = Tree_IsAncestorOf(DAT_019579e8);
    if (cVar3 != '\0') {
      uVar7 = HandleTable_ResolveE();
      cVar3 = GetFlag0x9C9(uVar7);
      if (cVar3 != '\0') {
        ExceptionList = local_1c;
        return 0;
      }
    }
    Handle_ResolveAndQuery(&local_258);
    uVar4 = local_258 >> 2 & 0xffff;
    if (((uVar4 != 3) && (uVar4 != 2)) &&
       (cVar3 = Cache_IsEntryTypeTwo(param_1 + 0x80), cVar3 != '\0')) {
      ExceptionList = local_1c;
      return 1;
    }
  }
  ExceptionList = local_1c;
  return 0;
}



// 00891640  Obj_UpdateAttackState

/* AI guess (low): Obj_UpdateAttackState - updates combat state from target and flags
   AI name (med): updates combat state from target and flags */

undefined4 Obj_UpdateAttackState(void)

{
  double dVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  OrderFormsrEvent *pOVar5;
  int *piVar6;
  int *in_ECX;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  code *pcVar13;
  undefined4 local_1c;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61ccb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  dVar1 = *(double *)(DAT_0126deec + 0x40);
  local_1c = (&g_HandleTable)[(in_ECX[7] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(in_ECX[7] & 0xffffU) * 2] != in_ECX[7]) {
    local_1c = 0;
  }
  cVar2 = Obj_ShouldTriggerTimed(DAT_01106d90 ^ (uint)(local_10 + -0x1c));
  if (cVar2 == '\0') {
    iVar3 = HandleTable_ResolvePtr();
    if (iVar3 == 0) {
      uVar12 = 1;
    }
    else {
      *(undefined1 *)(in_ECX + 0x109) = 1;
      Timer_DecayCooldown((void *)(float)dVar1);
      cVar2 = Ctrl_UpdateIfLowState();
      if (cVar2 != '\0') {
        if (*(char *)((int)in_ECX + 0x425) == '\0') {
          ExceptionList = local_c;
          return 0;
        }
        *(undefined1 *)(iVar3 + 0x830) = 0;
        *(undefined1 *)(iVar3 + 0x831) = 0;
        ExceptionList = local_c;
        return 0;
      }
      if (((in_ECX[0x1e] == 2) && ((float)in_ECX[0x10e] == 0.0)) &&
         (((*(uint *)(local_1c + 0x36c) & 1) == 0 ||
          ((*(char *)((int)in_ECX + 0x425) != '\0' || (*(char *)(iVar3 + 0x832) != '\0')))))) {
        if (((*(uint *)(local_1c + 0x36c) & 2) == 0) ||
           ((*(char *)((int)in_ECX + 0x425) != '\0' || (*(char *)(iVar3 + 0x832) != '\0')))) {
          cVar2 = Player_IsEligibleAction();
          if ((cVar2 != '\0') &&
             ((*(undefined1 *)(iVar3 + 0x832) = 0, (float)in_ECX[0x14a] == 0.0 &&
              ((float)in_ECX[0x149] == 0.0)))) {
            if ((*(char *)((int)in_ECX + 0x42e) == '\0') && (*(float *)(local_1c + 0x500) != 0.0)) {
              in_ECX[0x149] = (int)*(float *)(local_1c + 0x500);
            }
            else {
              cVar2 = Game_CanActivateFeature();
              if ((cVar2 == '\0') || (cVar2 = Actor_ComputeRelativePos(iVar3), cVar2 == '\0')) {
                in_ECX[0x12a] = 0;
                if (*(int *)(local_1c + 0x3a0) == 0) {
                  in_ECX[0x12a] = 1;
LAB_0089187a:
                  if (((*(byte *)(local_1c + 0x36c) & 1) != 0) &&
                     (*(char *)((int)in_ECX + 0x426) == '\x01')) {
                    *(undefined1 *)((int)in_ECX + 0x425) = 0;
                  }
                  in_ECX[0x10d] = in_ECX[0x10d] + 1;
                  if ((((*(byte *)(local_1c + 0x36c) & 2) != 0) &&
                      (*(char *)((int)in_ECX + 0x426) == '\x01')) &&
                     (*(int *)(local_1c + 900) <= in_ECX[0x10d])) {
                    *(undefined1 *)((int)in_ECX + 0x425) = 0;
                  }
                  (**(code **)(*in_ECX + 0xdc))(5,0);
                  iVar3 = HandleTable_Lookup2();
                  if (iVar3 != 0) {
                    iVar3 = *(int *)(local_1c + 0x380);
                    *(undefined1 *)((int)in_ECX + 0x42d) = 0;
                    in_ECX[0x148] = iVar3;
                  }
                  ExceptionList = (void *)(float)dVar1;
                  return 1;
                }
                iVar3 = Obj_GetValueByHandle8();
                if ((iVar3 != 0) &&
                   (uVar4 = Flags_SelectMaskedMin(*(undefined4 *)(local_1c + 0x3a0),0), uVar4 != 0))
                {
                  in_ECX[0x12a] = in_ECX[0x12a] + uVar4 / *(uint *)(local_1c + 0x3a0);
                  Mask_ClampAndConsume(uVar4,0);
                  goto LAB_0089187a;
                }
                iVar3 = w_Ordinal_5020();
                if (iVar3 < 1) {
                  iVar3 = Table_LookupIdValue_5();
                  cVar2 = Pair_CompareNotEqual(&DAT_01277b08);
                  if (cVar2 != '\0') {
                    pOVar5 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
                    local_4 = 0;
                    if (pOVar5 == (OrderFormsrEvent *)0x0) {
                      piVar6 = (int *)0x0;
                    }
                    else {
                      pcVar13 = Entity_CloneFromTemplate;
                      uVar11 = 0;
                      uVar10 = 0;
                      uVar9 = 0;
                      uVar8 = 0;
                      uVar7 = 3;
                      uVar12 = Handle_ResolveAndQuery(local_10);
                      piVar6 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                                (pOVar5,iVar3 + 0x470,uVar12,uVar7,uVar8,uVar9,
                                                 uVar10,uVar11,pcVar13);
                    }
                    local_4 = 0xffffffff;
                    (**(code **)(*piVar6 + 0x18))(0);
                    (**(code **)(*piVar6 + 8))();
                  }
                }
              }
            }
          }
        }
        else {
          in_ECX[0x10d] = 0;
        }
      }
      uVar12 = 0;
    }
    Obj_UpdateFlagFromTimer(uVar12);
  }
  ExceptionList = local_c;
  return 0;
}



// 008919c0  Obj_GetResolvedStateFlag

/* AI guess (low): Obj_GetResolvedStateFlag - resolves two table entries and tests flag
   AI name (med): resolves two table entries and tests flag */

uint Obj_GetResolvedStateFlag(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x448)) {
    iVar3 = 0;
  }
  uVar1 = Handle_CallIfResolved();
  if ((((uVar1 == 0) || (*(int *)(in_ECX + 0x78) == 7)) || (*(int *)(in_ECX + 0x78) == 8)) ||
     (iVar3 == 0)) {
    return uVar1 & 0xffffff00;
  }
  iVar2 = Flags_SelectMaskedMin(*(undefined4 *)(iVar2 + 0x3a0),0);
  return (uint)(iVar2 == 0);
}



// 00891a90  Obj_TryComputeIfNotState7

/* AI guess (low): Obj_TryComputeIfNotState7 - checks state not 7, calls two helpers
   AI name (med): checks state not 7, calls two helpers */

uint Obj_TryComputeIfNotState7(void)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x78) != 7) {
    iVar1 = Obj_GetValueByHandle8();
    in_EAX = 0;
    if (iVar1 != 0) {
      uVar2 = Flags_HasPendingDiff();
      return uVar2;
    }
  }
  return in_EAX & 0xffffff00;
}



// 00891ab0  Session_MatchesOrdinal

/* AI guess (low): Session_MatchesOrdinal - compares session value with ordinal 5020
   AI name (med): compares session value with ordinal 5020 */

bool Session_MatchesOrdinal(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x448)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    iVar2 = Flags_XorHandleField60();
    iVar3 = w_Ordinal_5020();
    return iVar2 == iVar3;
  }
  return false;
}



// 00891b20  Order_SubmitFormEvent

/* AI name (med): constructs OrderFormsrEvent, submits and returns */

undefined4 Order_SubmitFormEvent(void)

{
  void *pvVar1;
  char cVar2;
  int iVar3;
  OrderFormsrEvent *pOVar4;
  undefined4 uVar5;
  int *piVar6;
  int *in_ECX;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  code *pcVar13;
  undefined1 auStack_16 [6];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61cfb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar7 = (&g_HandleTable)[(in_ECX[7] & 0xffffU) * 2];
  pvVar1 = (void *)(&g_HandleTable_check)[(in_ECX[7] & 0xffffU) * 2];
  if (pvVar1 != (void *)in_ECX[7]) {
    iVar7 = 0;
  }
  if (((in_ECX[0x1e] == 7) ||
      (iVar3 = Obj_GetValueByHandle8(DAT_01106d90 ^ (uint)(auStack_16 + -0xe)), iVar3 == 0)) ||
     (cVar2 = Flags_HasPendingDiff(), cVar2 == '\0')) {
    ExceptionList = local_c;
    return 0;
  }
  Effect_ResetAndApplyDuration();
  if (((*(int *)(iVar7 + 0x478) != DAT_01277b08) || (*(int *)(iVar7 + 0x47c) != DAT_01277b0c)) &&
     ((iVar3 = HandleTable_ResolvePtr(), iVar3 != 0 &&
      (cVar2 = State_IsBusyOrPending(), cVar2 == '\0')))) {
    pOVar4 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
    local_4 = 0;
    if (pOVar4 == (OrderFormsrEvent *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      pcVar13 = Entity_CloneFromTemplate;
      uVar12 = 0;
      uVar11 = 0;
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 3;
      uVar5 = Handle_ResolveAndQuery(local_10);
      piVar6 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                (pOVar4,iVar7 + 0x478,uVar5,uVar8,uVar9,uVar10,uVar11,uVar12,pcVar13
                                );
    }
    local_4 = 0xffffffff;
    (**(code **)(*piVar6 + 0x18))(0);
    (**(code **)(*piVar6 + 8))();
  }
  (**(code **)(*in_ECX + 0xdc))(7,0);
  ExceptionList = pvVar1;
  return 1;
}



// 00891ca0  Obj_UpdateStateMachine

/* AI guess (low): Obj_UpdateStateMachine - state 7/8 handling, calls helpers
   AI name (med): state 7/8 handling, calls helpers, truncated body */

void Obj_UpdateStateMachine(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if ((in_ECX[0x1e] == 7) || (in_ECX[0x1e] == 8)) {
    Stream_TransferBytes();
    in_ECX[0x116] = *(int *)(param_1 + 0x370);
    iVar1 = w_Ordinal_5020();
    iVar2 = Flags_XorHandleField60();
    if ((iVar1 == iVar2) || (iVar1 = w_Ordinal_5020(), iVar1 == 0)) {
      (**(code **)(*in_ECX + 0xdc))(2,0);
      iVar1 = (&g_HandleTable)[(in_ECX[0x113] & 0xffffU) * 2];
      if (((&g_HandleTable_check)[(in_ECX[0x113] & 0xffffU) * 2] == in_ECX[0x113]) && (iVar1 != 0))
      {
        *(undefined1 *)(iVar1 + 0x830) = 0;
        *(undefined1 *)(iVar1 + 0x831) = 0;
      }
    }
  }
  return;
}



// 00891da0  Wrap_UpdateStateMachineLookup

/* AI guess (low): Wrap_ForwardLookupObj - looks up object and forwards to FUN_00891ca0
   AI name (med): looks up object and forwards to state machine update */

void Wrap_UpdateStateMachineLookup(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    Obj_UpdateStateMachine((&g_HandleTable)[uVar1 * 2]);
    return;
  }
  Obj_UpdateStateMachine(0);
  return;
}



// 00891e00  OrderFormWeapon_AddCallback

/* AI name (high): Logs add weapon callback, calls add-weapon vfunc */

undefined4 OrderFormWeapon_AddCallback(int param_1,int param_2,int *param_3)

{
  undefined1 *puVar1;
  char cVar2;
  
  puVar1 = *(undefined1 **)(param_1 + 0x50);
  if (puVar1 != (undefined1 *)0x0) {
    if (param_2 == 0) {
      *(undefined4 *)(puVar1 + 8) = 0;
    }
    else {
      *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(param_2 + 4);
    }
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  if (param_3 != (int *)0x0) {
    cVar2 = Tree_IsAncestorOf(DAT_019579e8);
    if (cVar2 != '\0') {
      Log_BipedWeaponSlotMismatch
                ("OrderFormWeapon::Callback; add weapon",param_3,param_2,
                 *(undefined1 *)(param_1 + 100));
      (**(code **)(*param_3 + 0x278))(param_2,*(undefined1 *)(param_1 + 100));
    }
  }
  return 1;
}



// 00891e80  Entity_UpdateLinkedRefs

/* AI guess (low): Entity_UpdateLinkedRefs - Looks up two handles, calls virtual hooks with
   refcounts
   AI name (med): looks up two handles, calls virtual hooks with refcounts */

void Entity_UpdateLinkedRefs(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  LONG LVar5;
  int *in_ECX;
  undefined4 uVar6;
  undefined1 auStackY_b4 [128];
  int iStack_18;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61d30;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  uVar3 = *(uint *)(param_1 + 0xc4) & 0xffff;
  iVar4 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(param_1 + 0xc4)) {
    iVar4 = 0;
  }
  uVar3 = *(uint *)(param_1 + 0xcc) & 0xffff;
  local_14 = (&g_HandleTable)[uVar3 * 2];
  local_10 = (&g_HandleTable_check)[uVar3 * 2];
  if (local_10 == *(int *)(param_1 + 0xcc)) {
    uVar6 = local_14;
  }
  else {
    uVar6 = 0;
  }
  if (iVar4 != 0) {
    w_InterlockedIncrement(&param_1);
    local_4 = 0;
    iVar4 = (**(code **)(*in_ECX + 0x1a8))(&param_1);
    if (iVar4 != 0) {
      Obj_SetFlagAndPtrFields(iVar4,uVar6);
    }
    local_4 = 0xffffffff;
    if ((param_1 != 0) && (LVar5 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar5 == 0)) {
      Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
    }
  }
  uVar3 = *(uint *)(iVar1 + 200) & 0xffff;
  iVar4 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(iVar1 + 200)) {
    iVar4 = 0;
  }
  uVar3 = *(uint *)(iVar1 + 0xd0) & 0xffff;
  local_14 = (&g_HandleTable)[uVar3 * 2];
  local_10 = (&g_HandleTable_check)[uVar3 * 2];
  if (local_10 == *(int *)(iVar1 + 0xd0)) {
    uVar6 = local_14;
  }
  else {
    uVar6 = 0;
  }
  if (iVar4 != 0) {
    w_InterlockedIncrement(&iStack_18);
    local_4 = 1;
    iVar4 = (**(code **)(*in_ECX + 0x1ac))(&iStack_18,uVar2);
    if (iVar4 != 0) {
      Class_SetResourceRefs(iVar4,uVar6);
    }
    if ((iStack_18 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_18 + -4)), LVar5 == 0)) {
      Mem_FreeOrRelease(iStack_18 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00892090  FUN_00892090

/* AI guess (low): Unk_HandleThenCall00863070 - checks handle, calls helper with zeros
   AI guess (low): Handle_CallHelperZeroArgs - checks handle, calls helper with zero arguments
   AI guess (low): Handle_SetMaskedFlagsZero - handle check then Obj_SetMaskedFlags with zeros */

void FUN_00892090(void)

{
  int in_ECX;
  
  if ((&g_HandleTable_check)[(*(uint *)(in_ECX + 0x448) & 0xffff) * 2] == *(int *)(in_ECX + 0x448))
  {
    Obj_SetMaskedFlags(0,0);
    return;
  }
  Obj_SetMaskedFlags(0,0);
  return;
}



// 00892100  Class_ResetBuffer4

/* AI name (med): frees buffer pointer and zeroes three fields */

void Class_ResetBuffer4(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00892130  List_ClearAndReset

/* AI name (med): clears list head node and resets sentinel links */

void List_ClearAndReset(void)

{
  int in_ECX;
  
  Tree_DestroySubtree_2(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00892160  List_ResetSentinelB

/* AI name (med): releases node and reinitialises sentinel list */

void List_ResetSentinelB(void)

{
  int in_ECX;
  
  Tree_FreeNodeRecursive2(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 008922e0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x008923ee) */
/* WARNING: Removing unreachable block (ram,0x008923fe) */
/* WARNING: Removing unreachable block (ram,0x00892407) */
/* WARNING: Removing unreachable block (ram,0x0089240a) */
/* WARNING: Removing unreachable block (ram,0x008923fa) */
/* WARNING: Removing unreachable block (ram,0x00892418) */
/* WARNING: Removing unreachable block (ram,0x00892425) */
/* WARNING: Removing unreachable block (ram,0x00892430) */
/* WARNING: Removing unreachable block (ram,0x0089242c) */
/* WARNING: Removing unreachable block (ram,0x00892420) */
/* WARNING: Removing unreachable block (ram,0x00892433) */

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
  puStack_8 = &LAB_00e61d59;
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
  Tree_IteratorDecrement(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)Tree_WalkLeftToSentinel(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = Tree_FindNextNonSentinel(piVar6);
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
            Tree_RotateNode_7(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_008924fe;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              Tree_RelinkNodeOrder(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            Tree_RotateNode_7(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            Tree_RelinkNodeOrder(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                Tree_RotateNode_7(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              Tree_RelinkNodeOrder(piVar3);
              break;
            }
LAB_008924fe:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 5) = 1;
  }
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
}



// 00892590  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104acc,1);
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



// 00892600  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0089270e) */
/* WARNING: Removing unreachable block (ram,0x0089271e) */
/* WARNING: Removing unreachable block (ram,0x00892727) */
/* WARNING: Removing unreachable block (ram,0x0089272a) */
/* WARNING: Removing unreachable block (ram,0x0089271a) */
/* WARNING: Removing unreachable block (ram,0x00892738) */
/* WARNING: Removing unreachable block (ram,0x00892745) */
/* WARNING: Removing unreachable block (ram,0x00892750) */
/* WARNING: Removing unreachable block (ram,0x0089274c) */
/* WARNING: Removing unreachable block (ram,0x00892740) */
/* WARNING: Removing unreachable block (ram,0x00892753) */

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
  puStack_8 = &LAB_00e61d89;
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
  RBTree_Decrement(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)Tree_WalkLeftmost(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = Tree_NextNode(piVar6);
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
            RbTree_RotateNode(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_0089281e;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              Tree_UnlinkAndInsertNode_008892c0(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            RbTree_RotateNode(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            Tree_UnlinkAndInsertNode_008892c0(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                RbTree_RotateNode(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              Tree_UnlinkAndInsertNode_008892c0(piVar3);
              break;
            }
LAB_0089281e:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 5) = 1;
  }
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
}



// 008928b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104acc,1);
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



// 008929a0  sr::Weapon::vf2C

void __thiscall sr::Weapon::vf2C(Weapon *this,int param_2)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  OrderFormsrEvent *pOVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  byte *pbVar17;
  undefined4 uVar18;
  code *pcVar19;
  undefined4 local_34;
  int *local_30;
  float local_28;
  float fStack_20;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  double dStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e61dd1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar8 = *(int *)(param_2 + 8);
  uVar3 = this->hField_44c & 0xffff;
  local_30 = (int *)(&g_HandleTable)[uVar3 * 2];
  fVar13 = (float)*(double *)(DAT_0126deec + 0x40);
  if ((&g_HandleTable_check)[uVar3 * 2] == this->hField_44c) {
    if ((local_30 == (int *)0x0) || (*(char *)((int)local_30 + 0x832) == '\0')) goto LAB_00892a65;
    iVar5 = *local_30;
    uVar4 = HandleTable_ResolveE(DAT_01106d90 ^ (uint)(auStack_1c + -0x28));
    (**(code **)(iVar5 + 0x250))(uVar4);
  }
  else {
    local_30 = (int *)0x0;
LAB_00892a65:
    if (this->field_42c[0] != 0) {
      this->field_42c[0] = 0;
      if (this->field_438 != 0.0) {
        fVar12 = this->field_438 - (this->field_43c + fVar13);
        this->field_438 = fVar12;
        if (0.0 <= fVar12) {
          this->field_43c = 0.0;
        }
        else {
          this->field_43c = -0.0 - fVar12;
          this->field_438 = 0.0;
        }
      }
    }
  }
  if (this->field_420[3] == 0) {
    fVar12 = *(float *)(iVar8 + 0x37c);
  }
  else {
    fVar12 = *(float *)(iVar8 + 0x378);
  }
  this->field_458 = (uint)(fVar12 * fVar13 + (float)this->field_458);
  fVar12 = *(float *)(iVar8 + 0x370);
  fVar1 = *(float *)(iVar8 + 0x374);
  fVar11 = (float)this->field_458;
  if (fVar1 <= fVar12) {
    if (fVar1 <= fVar11) {
      if (fVar12 < fVar11) goto LAB_00892b71;
    }
    else {
      fVar11 = fVar1;
    }
  }
  else if (fVar11 < fVar12) {
LAB_00892b71:
    fVar11 = fVar12;
  }
  else if (fVar1 < fVar11) {
    fVar11 = fVar1;
  }
  this->field_458 = (uint)fVar11;
  if (this->field_520[0] != 0.0) {
    fVar12 = this->field_520[0] - fVar13;
    this->field_520[0] = fVar12;
    if (fVar12 < 0.0) {
      fVar12 = 0.0;
    }
    this->field_520[0] = fVar12;
    if (fVar12 == 0.0) {
      if (this->field_42c[1] == 0) {
        this->field_520[0] = *(float *)(iVar8 + 0x380);
      }
      else {
        Class_ResetStateFlags(1);
        this->field_42c[1] = 0;
      }
    }
  }
  iVar5 = *(int *)&(this->base).base.field_0x78;
  if (((iVar5 == 5) || (iVar5 == 6)) || ((iVar5 == 2 && (this->field_420[3] != 0)))) {
    uVar3 = 0x3f800000;
  }
  else {
    uVar3 = 0;
  }
  this->field_35c = uVar3;
  if ((local_30 != (int *)0x0) && (cVar2 = Player_IsEligibleAction(), cVar2 == '\0')) {
    this->field_35c = 0;
  }
  cVar2 = Obj_ShouldTriggerTimed();
  if (cVar2 != '\0') {
    this->field_35c = 0x3f800000;
  }
  if (this->field_520[1] != 0.0) {
    pbVar17 = &this->field_52c;
    iVar5 = HandleTable_Lookup2();
    fVar12 = this->field_520[1] - fVar13;
    this->field_520[1] = fVar12;
    if (0.0 < fVar12) {
      if (((iVar5 == 0) && (*pbVar17 == 0)) &&
         ((*(int *)(iVar8 + 0x530) != DAT_01277b08 || (*(int *)(iVar8 + 0x534) != DAT_01277b0c)))) {
        pOVar6 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
        uStack_4 = 0;
        if (pOVar6 == (OrderFormsrEvent *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          pcVar19 = Entity_CloneFromTemplate;
          uVar18 = 0;
          uVar16 = 0;
          uVar15 = 0;
          uVar14 = 3;
          uVar4 = Handle_ResolveAndQuery(auStack_1c);
          piVar7 = (int *)OrderFormsrEvent::ctor_dtor
                                    (pOVar6,iVar8 + 0x530,uVar4,uVar14,uVar15,uVar16,pbVar17,uVar18,
                                     pcVar19);
        }
        uStack_4 = 0xffffffff;
        (**(code **)(*piVar7 + 0x18))(0,this,this,0,0,0,0,1,0);
        (**(code **)(*piVar7 + 8))();
      }
    }
    else {
      this->field_520[1] = 0.0;
      this->field_42c[2] = 1;
      Class_ResetStateFlags(0);
    }
    this->field_35c =
         (uint)((*(float *)(iVar8 + 0x500) - this->field_520[1]) / *(float *)(iVar8 + 0x500));
  }
  if (this->field_42c[2] != 0) {
    pbVar17 = &this->field_538;
    iVar5 = HandleTable_Lookup2();
    if ((iVar5 == 0 && *pbVar17 == 0) &&
       ((*(int *)(iVar8 + 0x538) != DAT_01277b08 || (*(int *)(iVar8 + 0x53c) != DAT_01277b0c)))) {
      pOVar6 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
      uStack_4 = 1;
      if (pOVar6 == (OrderFormsrEvent *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        pcVar19 = Entity_CloneFromTemplate;
        uVar18 = 0;
        uVar16 = 0;
        uVar15 = 0;
        uVar14 = 3;
        uVar4 = Handle_ResolveAndQuery(auStack_18);
        piVar7 = (int *)OrderFormsrEvent::ctor_dtor
                                  (pOVar6,iVar8 + 0x538,uVar4,uVar14,uVar15,uVar16,pbVar17,uVar18,
                                   pcVar19);
      }
      uStack_4 = 0xffffffff;
      (**(code **)(*piVar7 + 0x18))(0,this,this,0,0,0,0,1,0);
      (**(code **)(*piVar7 + 8))();
    }
  }
  if (this->field_520[2] != 0.0) {
    pbVar17 = &this->field_544;
    iVar5 = HandleTable_Lookup2();
    fVar12 = this->field_520[2] - fVar13;
    this->field_520[2] = fVar12;
    if (0.0 < fVar12) {
      if (((iVar5 == 0) && (*pbVar17 == 0)) &&
         ((*(int *)(iVar8 + 0x540) != DAT_01277b08 || (*(int *)(iVar8 + 0x544) != DAT_01277b0c)))) {
        pOVar6 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
        uStack_4 = 2;
        if (pOVar6 == (OrderFormsrEvent *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          pcVar19 = Entity_CloneFromTemplate;
          uVar18 = 0;
          uVar16 = 0;
          uVar15 = 0;
          uVar14 = 3;
          uVar4 = Handle_ResolveAndQuery(&dStack_14);
          piVar7 = (int *)OrderFormsrEvent::ctor_dtor
                                    (pOVar6,iVar8 + 0x540,uVar4,uVar14,uVar15,uVar16,pbVar17,uVar18,
                                     pcVar19);
        }
        uStack_4 = 0xffffffff;
        (**(code **)(*piVar7 + 0x18))(0,this,this,0,0,0,0,1,0);
        (**(code **)(*piVar7 + 8))();
      }
    }
    else {
      this->field_520[2] = 0.0;
      Class_ResetStateFlags(0);
    }
    this->field_35c = (uint)(this->field_520[2] / *(float *)(iVar8 + 0x504));
  }
  if (local_30 == (int *)0x0) {
    if ((this->field_420[3] != 0) || (this->field_420[4] != 0)) {
      Obj_UpdateFlagFromTimer(1);
      (**(code **)(*(int *)&(this->base).base + 0xdc))(2,0);
      this->field_42c[2] = 0;
      this->field_520[1] = 0.0;
      this->field_520[2] = 0.0;
      Class_ResetStateFlags(0);
      Class_ResetStateFlags(0);
      Class_ResetStateFlags(0);
      this->field_420[3] = 0;
      this->field_420[4] = 0;
      this->field_4a8 = 0;
      this->field_35c = 0;
    }
  }
  else if ((*(float *)(iVar8 + 0x500) != 0.0) && (DAT_01279030 != 0)) {
    Audio_SetRtpcIfEnabled(L"weaponCharge",this->field_35c,local_30);
  }
  uVar3 = *(uint *)&(this->base).base.field_0x60 & 0xffff;
  iVar5 = (&g_HandleTable)[uVar3 * 2];
  if ((((&g_HandleTable_check)[uVar3 * 2] == *(int *)&(this->base).base.field_0x60) && (iVar5 != 0))
     && (cVar2 = Tree_IsAncestorOf(DAT_01279334), cVar2 != '\0')) {
    *(uint *)(iVar5 + 0x1dc) = this->field_35c;
  }
  uVar3 = this->hField_3f4 & 0xffff;
  iVar5 = (&g_HandleTable)[uVar3 * 2];
  if ((((&g_HandleTable_check)[uVar3 * 2] == this->hField_3f4) && (iVar5 != 0)) &&
     (cVar2 = Tree_IsAncestorOf(DAT_01279334), cVar2 != '\0')) {
    *(uint *)(iVar5 + 0x1dc) = this->field_35c;
  }
  if (*(float *)(iVar8 + 0x508) != 0.0) {
    fVar12 = (*(float *)(iVar8 + 0x508) * (float)this->field_35c * fVar13) / 60.0 + this->field_550;
    this->field_550 = fVar12;
    while (6.2831855 <= fVar12) {
      fVar12 = this->field_550 - 6.2831855;
      this->field_550 = fVar12;
    }
  }
  bVar9 = false;
  local_28 = 0.0;
  if (local_30 != (int *)0x0) {
    iVar5 = HandleTable_ResolveE();
    bVar9 = (char)local_30[0x33f] == '\0';
    fVar10 = (float10)(**(code **)(*local_30 + 0x120))();
    if (*(float *)(iVar5 + 0x4f0) != 0.0) {
      local_28 = (float)fVar10 / *(float *)(iVar5 + 0x4f0);
    }
  }
  fVar12 = 0.0;
  if (local_28 < 0.0) {
LAB_00893240:
    local_28 = fVar12;
  }
  else {
    fVar12 = 1.0;
    if (1.0 < local_28) goto LAB_00893240;
  }
  local_34 = 100.0;
  if (*(int *)(iVar8 + 0x414) != 0) {
    fVar10 = (float10)(**(code **)(**(int **)(iVar8 + 0x414) + 0x2c))(local_28);
    local_34 = (float)fVar10;
  }
  local_28 = this->field_4a4 / 6.2831855;
  fVar12 = 0.0;
  if (local_28 < 0.0) {
LAB_008932b2:
    local_28 = fVar12;
  }
  else {
    fVar12 = 1.0;
    if (1.0 < local_28) goto LAB_008932b2;
  }
  if (this->field_420[9] != 0) {
    if (*(int *)(iVar8 + 0x420) == 0) {
      if (*(int *)(iVar8 + 0x424) != 0) {
        fVar10 = (float10)(**(code **)(**(int **)(iVar8 + 0x424) + 0x2c))(local_28);
        uVar3 = this->field_488;
        *(float *)((int)this->field_478 + uVar3 * 4) = (float)fVar10;
        uVar3 = uVar3 + 1;
        dStack_14 = (double)local_34;
        this->field_488 = -(uint)(uVar3 != this->field_47c) & uVar3;
        fVar10 = (float10)Vec_SumFloatArrayPlusParam(0);
        local_34 = (float)dStack_14 - (100.0 - (float)(fVar10 / (float10)(int)this->field_47c));
      }
    }
    else {
      fVar10 = (float10)(**(code **)(**(int **)(iVar8 + 0x420) + 0x2c))(local_28);
      uVar3 = this->field_488;
      *(float *)((int)this->field_478 + uVar3 * 4) = (float)fVar10;
      uVar3 = uVar3 + 1;
      dStack_14 = (double)local_34;
      this->field_488 = -(uint)(uVar3 != this->field_47c) & uVar3;
      fVar10 = (float10)Vec_SumFloatArrayPlusParam(0);
      local_34 = (float)dStack_14 - (100.0 - (float)(fVar10 / (float10)(int)this->field_47c));
    }
  }
  if (*(int *)&(this->base).base.field_0x78 == 7) {
    local_34 = *(float *)(iVar8 + 0x400) + local_34;
  }
  else if (local_30 != (int *)0x0) {
    cVar2 = Gate_QueryAirOrSpecialState();
    if (cVar2 == '\0') {
      cVar2 = Obj_ShouldTriggerTimed();
      if (cVar2 == '\0') goto LAB_0089342e;
      fVar12 = *(float *)(iVar8 + 0x404);
    }
    else {
      fVar12 = *(float *)(iVar8 + 0x408);
    }
    local_34 = fVar12 + local_34;
  }
LAB_0089342e:
  if (bVar9) {
    local_34 = *(float *)(iVar8 + 0x40c) + local_34;
  }
  if (0.0 <= local_34) {
    if (100.0 < local_34) {
      local_34 = 100.0;
    }
  }
  else {
    local_34 = 0.0;
  }
  if (this->field_490 == 0) {
    fStack_20 = (float)(~this->field_48c & this->field_4a0 | ~this->field_4a0 & this->field_48c);
  }
  else {
    Ordinal_5020(this->field_498,this->field_49c,&fStack_20);
  }
  if ((local_34 <= fStack_20) ||
     (fStack_20 = *(float *)(iVar8 + 0x3fc) * fVar13 + fStack_20, local_34 < fStack_20)) {
    fStack_20 = local_34;
  }
  if (this->field_490 == 0) {
    this->field_4a0 = ~this->field_48c & (uint)fStack_20 | ~(uint)fStack_20 & this->field_48c;
  }
  else {
    Ordinal_5021(this->field_498,this->field_49c,fStack_20);
  }
  cVar2 = Class_HasValidHandle44C();
  if (((cVar2 != '\0') || (iVar8 = Handle_CallGetter448(), (float)iVar8 <= 0.0)) ||
     (iVar8 = Handle_CallIfResolved(), iVar8 != 0)) {
    this->field_398 = 8.0;
  }
  else if ((*(char *)(DAT_01279074 + 0x10d) != '\0') &&
          (fVar13 = this->field_398 - fVar13, this->field_398 = fVar13, fVar13 < 0.0)) {
    (**(code **)(*(int *)&(this->base).base + 0x54))();
  }
  Object::vf2C(&this->base,param_2);
  ExceptionList = local_c;
  return;
}



// 008935f0  std::bad_alloc::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(float param_1)

{
  float fVar1;
  int iVar2;
  char cVar3;
  uint3 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  LONG LVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  OrderFormsrEvent *pOVar13;
  OrderFormProjectile *pOVar14;
  int *piVar15;
  int *in_ECX;
  char *unaff_EBX;
  uint uVar16;
  undefined *puVar17;
  float10 fVar18;
  undefined4 uVar19;
  int *piVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  float fVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined1 *puVar27;
  undefined4 uVar28;
  code *pcVar29;
  undefined4 uVar30;
  undefined4 uStack_6874;
  float local_6870;
  undefined4 local_686c;
  float fStack_6868;
  float fStack_6864;
  float fStack_6860;
  float fStack_685c;
  float fStack_6858;
  float fStack_6854;
  float fStack_6850;
  float fStack_684c;
  undefined4 uStack_6848;
  int *local_6840;
  OrderFormsrEvent *local_683c;
  OrderFormsrEvent *pOStack_6838;
  float fStack_6834;
  float fStack_6830;
  int iStack_682c;
  float fStack_6828;
  float fStack_6824;
  float fStack_6820;
  float fStack_6818;
  float fStack_6814;
  uint uStack_6810;
  float fStack_680c;
  float fStack_6808;
  float fStack_6804;
  float fStack_6800;
  float fStack_67fc;
  float fStack_67f8;
  int *piStack_67f4;
  undefined1 auStack_67f0 [4];
  int *piStack_67ec;
  undefined1 auStack_67e8 [4];
  int *local_67e4;
  undefined1 auStack_67e0 [4];
  int *local_67dc;
  float fStack_67d8;
  float fStack_67d4;
  float fStack_67d0;
  float fStack_67cc;
  float fStack_67c8;
  float fStack_67c4;
  float fStack_67c0;
  float fStack_67bc;
  float fStack_67b8;
  float fStack_67b4;
  undefined4 uStack_67b0;
  undefined4 uStack_67ac;
  undefined4 uStack_67a8;
  float fStack_67a4;
  float fStack_67a0;
  float fStack_679c;
  undefined4 uStack_6798;
  undefined4 uStack_6794;
  undefined4 uStack_6790;
  undefined4 uStack_678c;
  undefined4 uStack_6788;
  undefined4 uStack_6784;
  undefined4 uStack_6780;
  undefined4 uStack_677c;
  undefined4 uStack_6778;
  float fStack_6774;
  float fStack_6770;
  float fStack_676c;
  undefined4 uStack_6768;
  undefined4 uStack_6764;
  undefined4 uStack_6760;
  undefined4 uStack_675c;
  undefined4 uStack_6758;
  undefined4 uStack_6754;
  undefined4 uStack_6750;
  undefined4 uStack_674c;
  undefined4 uStack_6748;
  float fStack_6744;
  float fStack_6740;
  float fStack_673c;
  undefined1 auStack_672c [4];
  undefined **appuStack_6728 [3];
  undefined1 auStack_671c [4];
  undefined4 uStack_6718;
  undefined4 uStack_6714;
  undefined1 auStack_670c [4];
  undefined1 auStack_6708 [48];
  undefined1 auStack_66d8 [48];
  undefined1 auStack_66a8 [48];
  undefined1 auStack_6678 [48];
  ParamErrorBase aPStack_6648 [12];
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e61e6d;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)&uStack_6874;
  ExceptionList = &local_1c;
  local_6870 = param_1;
  local_686c = (&g_HandleTable)[(in_ECX[7] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(in_ECX[7] & 0xffffU) * 2] != in_ECX[7]) {
    local_686c = 0;
  }
  piVar15 = (int *)(&g_HandleTable)[(in_ECX[0x113] & 0xffffU) * 2];
  local_683c = (OrderFormsrEvent *)(&g_HandleTable_check)[(in_ECX[0x113] & 0xffffU) * 2];
  local_6840 = piVar15;
  if ((local_683c != (OrderFormsrEvent *)in_ECX[0x113]) || (piVar15 == (int *)0x0))
  goto LAB_00894f43;
  iVar6 = *DAT_0127905c;
  local_67dc = DAT_0127905c;
  local_67e4 = in_ECX;
  uVar5 = Table_GetEntryIfValidB(1,DAT_01106d90 ^ (int)register0x00000010 - 0x6880U);
  (**(code **)(iVar6 + 0x7c))(uVar5);
  iVar6 = Handle_ResolveObject();
  fStack_6828 = *(float *)(iVar6 + 0xb4);
  fStack_6824 = *(float *)(iVar6 + 0xb8);
  fStack_6820 = *(float *)(iVar6 + 0xbc);
  fStack_684c = (float)Handle_ResolveSlotD();
  fStack_6860 = (float)Handle_ResolveSlotD();
  piVar7 = (int *)Table_GetEntryIfValidB();
  piStack_67f4 = piVar7;
  if ((piVar7 == (int *)0x0) ||
     ((cVar3 = (**(code **)(*piVar7 + 0xec))(), cVar3 == '\0' ||
      (fStack_685c = fStack_6860, *(int *)(DAT_01277b7c + 0x60) != 1)))) {
    fStack_685c = fStack_684c;
  }
  if (unaff_EBX[1] == '\0') {
    if (fStack_685c == 0.0) {
      iVar6 = (**(code **)(*piVar15 + 0x8c))(auStack_6678);
    }
    else {
      iVar6 = Mat4_MultiplyByLookup(auStack_6708);
    }
    fStack_6858 = *(float *)(iVar6 + 0x24);
    fStack_6854 = *(float *)(iVar6 + 0x28);
    fStack_6850 = *(float *)(iVar6 + 0x2c);
  }
  else {
    fStack_6858 = *(float *)(unaff_EBX + 0x20) + fStack_6828;
    fStack_6854 = *(float *)(unaff_EBX + 0x24) + fStack_6824;
    fStack_6850 = *(float *)(unaff_EBX + 0x28) + fStack_6820;
  }
  if (piVar7 != (int *)0x0) {
    iVar6 = HandleTable_ResolveE();
    fStack_6868 = *(float *)(iVar6 + 0x338);
    switch(*(undefined4 *)(uStack_6874 + 0x438)) {
    case 1:
    case 2:
    case 8:
      uVar5 = 8;
      break;
    case 3:
      uVar5 = 0xc;
      break;
    case 4:
      uVar5 = 0x13;
      break;
    case 5:
      uVar5 = 0xb;
      break;
    case 6:
      uVar5 = 6;
      break;
    case 7:
      uVar5 = 7;
      break;
    case 9:
      uVar5 = 9;
      break;
    default:
      uVar5 = 0x11;
    }
    WString_Assign(&DAT_00f0d35c);
    uVar28 = 0;
    piVar7 = &iStack_682c;
    uVar26 = 0;
    uVar25 = 0;
    uVar24 = 0xffffffff;
    uVar22 = 0xffffffff;
    uVar21 = 0;
    uVar19 = 0x11;
    local_1c = (void *)0x0;
    piVar20 = piVar15;
    fVar9 = fStack_6868;
    Global_GetDat01959DE8(0x11,piVar15,0,0xffffffff,fStack_6868,0xffffffff,0,uVar5,0,piVar7,0);
    Order_ResolveAndForward
              (uVar19,piVar20,uVar21,uVar22,fVar9,uVar24,uVar25,uVar5,uVar26,piVar7,uVar28);
    local_1c = (void *)0xffffffff;
    if ((iStack_682c != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_682c + -4)), LVar8 == 0)
       ) {
      Mem_FreeOrRelease(iStack_682c + -4,DAT_011e86d8);
    }
  }
  uStack_6810 = CONCAT31(uStack_6810._1_3_,1);
  local_6840 = (int *)((uint)local_6840 & 0xffffff00);
  if (unaff_EBX[1] == '\0') {
LAB_00893939:
    local_686c = local_686c & 0xffffff;
  }
  else {
    local_686c = CONCAT13(1,(undefined3)local_686c);
    if (unaff_EBX[6] == '\0') goto LAB_00893939;
  }
  fVar9 = (float)Handle_ResolveSelfC();
  iVar6 = uStack_6874;
  local_6870 = 0.0;
  fStack_6864 = 0.0;
  if (fVar9 == 0.0) {
    if (*(char *)(uStack_6874 + 0x34d) != '\0') {
      uStack_6810 = uStack_6810 & 0xffffff00;
      if ((*unaff_EBX == '\0') && (*(char *)(uStack_6874 + 0x350) == '\0')) {
        fVar18 = (float10)Get_ScalarSettingByIndex(in_ECX[0xe8]);
        fStack_6868 = (float)fVar18;
        fStack_6834 = 0.0;
        fStack_6830 = 0.0;
        fStack_6818 = 0.0;
        fStack_6814 = 0.0;
        Scale_PercentToVec2Pair(&fStack_6834,&fStack_6818);
        fStack_6834 = fStack_6834 * fStack_6868;
        fStack_6830 = fStack_6830 * fStack_6868;
        fStack_6818 = fStack_6818 * fStack_6868;
        fStack_6814 = fStack_6814 * fStack_6868;
        fVar9 = (float)in_ECX[0xe7];
        fStack_67b8 = *(float *)(iVar6 + 0x3cc) * fVar9 * fStack_6868;
        fStack_67b4 = *(float *)(iVar6 + 0x3d0) * fVar9 * fStack_6868;
        fStack_67c0 = *(float *)(iVar6 + 0x3d4) * fVar9 * fStack_6868;
        fStack_67bc = *(float *)(iVar6 + 0x3d8) * fVar9 * fStack_6868;
        if (fStack_685c == 0.0) {
          pfVar10 = (float *)(**(code **)(*piVar15 + 0x8c))(auStack_66a8);
        }
        else {
          pfVar10 = (float *)Mat4_MultiplyByLookup(auStack_66d8);
        }
        pfVar11 = (float *)Singleton_InitVec3Default();
        fVar9 = pfVar11[1];
        fVar23 = *pfVar11;
        fVar1 = pfVar11[2];
        local_67dc = (int *)(pfVar10[3] * fVar9 + fVar23 * *pfVar10 + pfVar10[6] * fVar1);
        fStack_67d8 = pfVar10[1] * fVar23 + pfVar10[4] * fVar9 + pfVar10[7] * fVar1;
        fStack_67d4 = pfVar10[2] * fVar23 + pfVar10[5] * fVar9 + pfVar10[8] * fVar1;
        Geom_ComputeEllipsePoint(&fStack_6834,&fStack_6818,&local_67dc);
        Geom_ComputeEllipsePoint(&fStack_67b8,&fStack_67c0,&local_67dc);
        *(float *)(unaff_EBX + 0x14) = (float)local_67dc + fStack_6858;
        *(float *)(unaff_EBX + 0x18) = fStack_67d8 + fStack_6854;
        *(float *)(unaff_EBX + 0x1c) = fStack_67d4 + fStack_6850;
      }
      else {
        local_6840 = (int *)CONCAT31(local_6840._1_3_,1);
      }
    }
  }
  else {
    if (*(char *)(uStack_6874 + 0x34d) != '\0') {
      local_6840 = (int *)CONCAT31(local_6840._1_3_,1);
    }
    cVar3 = Tree_IsAncestorOf(DAT_019579e8);
    if ((cVar3 == '\0') || (unaff_EBX[5] == -1)) {
      cVar3 = Tree_IsAncestorOf(DAT_01279f44);
      if (cVar3 == '\0') goto LAB_00893f63;
      fStack_6800 = *(float *)(unaff_EBX + 0x14);
      fStack_67fc = *(float *)(unaff_EBX + 0x18);
      fStack_67f8 = *(float *)(unaff_EBX + 0x1c);
      fStack_6864 = fVar9;
      iVar6 = Handle_ResolveObject();
      *(float *)(unaff_EBX + 0x14) =
           *(float *)(iVar6 + 0x9c) * fStack_67fc + fStack_6800 * *(float *)(iVar6 + 0x90) +
           *(float *)(iVar6 + 0xa8) * fStack_67f8 + *(float *)(iVar6 + 0xb4);
      *(float *)(unaff_EBX + 0x18) =
           *(float *)(iVar6 + 0x94) * fStack_6800 + *(float *)(iVar6 + 0xa0) * fStack_67fc +
           *(float *)(iVar6 + 0xac) * fStack_67f8 + *(float *)(iVar6 + 0xb8);
      fVar23 = *(float *)(iVar6 + 0x98) * fStack_6800 + *(float *)(iVar6 + 0xa4) * fStack_67fc +
               *(float *)(iVar6 + 0xb0) * fStack_67f8;
      fVar9 = *(float *)(iVar6 + 0xbc);
    }
    else {
      local_6870 = fVar9;
      fStack_6868 = (float)Handle_ResolveObject();
      iVar6 = Table_GetEntryPtrByKey_005bb620();
      fStack_6800 = *(float *)(unaff_EBX + 0x14);
      fStack_67fc = *(float *)(unaff_EBX + 0x18);
      fStack_67f8 = *(float *)(unaff_EBX + 0x1c);
      pfVar10 = (float *)(*(int *)(*(int *)(iVar6 + 0x34) + (uint)(byte)unaff_EBX[5] * 4) * 0x30 +
                         *(int *)((int)fStack_6868 + 0x250));
      *(float *)(unaff_EBX + 0x14) =
           pfVar10[3] * fStack_67fc + *pfVar10 * fStack_6800 + pfVar10[6] * fStack_67f8 + pfVar10[9]
      ;
      *(float *)(unaff_EBX + 0x18) =
           pfVar10[1] * fStack_6800 + pfVar10[4] * fStack_67fc + pfVar10[7] * fStack_67f8 +
           pfVar10[10];
      fVar23 = pfVar10[2] * fStack_6800 + pfVar10[5] * fStack_67fc + pfVar10[8] * fStack_67f8;
      fVar9 = pfVar10[0xb];
    }
    *(float *)(unaff_EBX + 0x1c) = fVar23 + fVar9;
  }
LAB_00893f63:
  iVar6 = uStack_6874;
  fStack_680c = *(float *)(unaff_EBX + 0x14) - fStack_6858;
  fStack_6808 = *(float *)(unaff_EBX + 0x18) - fStack_6854;
  fStack_6804 = *(float *)(unaff_EBX + 0x1c) - fStack_6850;
  fVar9 = fStack_680c * fStack_680c + fStack_6808 * fStack_6808 + fStack_6804 * fStack_6804;
  if (0.0001 < ABS(fVar9)) {
    fVar9 = 1.0 / SQRT(fVar9);
    fStack_680c = fStack_680c * fVar9;
    fStack_6808 = fStack_6808 * fVar9;
    fStack_6804 = fStack_6804 * fVar9;
  }
  else {
    if ((_DAT_01279958 & 1) == 0) {
      _DAT_01279958 = _DAT_01279958 | 1;
      DAT_0127994c = 0.0;
      DAT_01279950 = 1.0;
      DAT_01279954 = 0.0;
    }
    fStack_680c = DAT_0127994c;
    fStack_6808 = DAT_01279950;
    fStack_6804 = DAT_01279954;
  }
  if (local_686c._3_1_ != '\0') {
    fVar9 = -0.0 - (SQRT((fStack_6828 - fStack_6858) * (fStack_6828 - fStack_6858) + 0.0 +
                         (fStack_6820 - fStack_6850) * (fStack_6820 - fStack_6850)) - 0.25);
    fStack_6858 = fVar9 * fStack_680c + fStack_6858;
    fStack_6854 = fStack_6808 * fVar9 + fStack_6854;
    fStack_6850 = fStack_6804 * fVar9 + fStack_6850;
  }
  if (fStack_685c != 0.0) {
    fStack_6868 = (float)(uStack_6874 + 0x460);
    if (((*(int *)(uStack_6874 + 0x460) != DAT_01277b08) ||
        (*(int *)(uStack_6874 + 0x464) != DAT_01277b0c)) &&
       ((*(float *)(uStack_6874 + 0x380) == 0.0 || ((char)in_ECX[0x145] == '\0')))) {
      iVar12 = HandleTable_Lookup2();
      if (iVar12 == 0) {
        local_683c = (OrderFormsrEvent *)ctor_dtor(0x100);
        local_1c = (void *)0x1;
        if (local_683c == (OrderFormsrEvent *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          if (*(float *)(iVar6 + 0x380) == 0.0) {
            piVar7 = (int *)0x0;
          }
          else {
            piVar7 = in_ECX + 0x145;
          }
          pcVar29 = Entity_CloneFromTemplate;
          uVar24 = 0;
          uVar22 = 0;
          uVar21 = 0;
          uVar19 = 3;
          uVar5 = Handle_ResolveAndQuery(auStack_670c);
          piVar7 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                    (local_683c,fStack_6868,uVar5,uVar19,uVar21,uVar22,piVar7,uVar24
                                     ,pcVar29);
        }
        local_1c = (void *)0xffffffff;
        (**(code **)(*piVar7 + 0x18))(0,piVar15,piVar15,fStack_684c,0,fStack_6860,0,1,0);
        piVar7[0x21] = piVar15[0x20];
        (**(code **)(*piVar7 + 8))();
        iVar6 = *(int *)(uStack_6874 + 0x380);
        *(undefined1 *)((int)in_ECX + 0x42d) = 0;
        in_ECX[0x148] = iVar6;
        iVar6 = uStack_6874;
      }
    }
    if ((in_ECX[0xe8] == 0) ||
       ((fStack_6868 = (float)(iVar6 + 0x468), *(int *)(iVar6 + 0x468) == DAT_01277b08 &&
        (*(int *)(iVar6 + 0x46c) == DAT_01277b0c)))) {
      fStack_6868 = (float)(iVar6 + 0x458);
      if ((*(int *)(iVar6 + 0x458) == DAT_01277b08) && (*(int *)(iVar6 + 0x45c) == DAT_01277b0c))
      goto LAB_00894454;
      pOVar13 = (OrderFormsrEvent *)ctor_dtor(0x100);
      local_1c = (void *)0x3;
      pOStack_6838 = pOVar13;
      if (pOVar13 == (OrderFormsrEvent *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        pcVar29 = Entity_CloneFromTemplate;
        uVar25 = 0;
        uVar24 = 0;
        uVar22 = 0;
        uVar21 = 0;
        uVar19 = 3;
        uVar5 = Handle_ResolveAndQuery(auStack_671c);
        piVar7 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (pOVar13,fStack_6868,uVar5,uVar19,uVar21,uVar22,uVar24,uVar25,
                                   pcVar29);
      }
      local_1c = (void *)0xffffffff;
      (**(code **)(*piVar7 + 0x18))(0,piVar15,piVar15,fStack_684c,0,fStack_6860,0,1,0);
      piVar7[0x21] = piVar15[0x20];
    }
    else {
      pOVar13 = (OrderFormsrEvent *)ctor_dtor(0x100);
      local_1c = (void *)0x2;
      pOStack_6838 = pOVar13;
      if (pOVar13 == (OrderFormsrEvent *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        pcVar29 = Entity_CloneFromTemplate;
        uVar25 = 0;
        uVar24 = 0;
        uVar22 = 0;
        uVar21 = 0;
        uVar19 = 3;
        uVar5 = Handle_ResolveAndQuery(auStack_672c);
        piVar7 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (pOVar13,fStack_6868,uVar5,uVar19,uVar21,uVar22,uVar24,uVar25,
                                   pcVar29);
      }
      local_1c = (void *)0xffffffff;
      (**(code **)(*piVar7 + 0x18))(0,piVar15,piVar15,fStack_685c,0,fStack_6860,0,1,0);
      piVar7[0x21] = piVar15[0x20];
    }
    (**(code **)(*piVar7 + 8))();
    iVar6 = uStack_6874;
  }
LAB_00894454:
  if ((*(int *)(iVar6 + 0x4b0) != DAT_01277b08) || (*(int *)(iVar6 + 0x4b4) != DAT_01277b0c)) {
    uVar5 = HandleTable_ResolveE();
    cVar3 = GetFlag0x9C9(uVar5);
    if (cVar3 == '\0') {
      Connect::ParamErrorBase::ctor_dtor(aPStack_6648);
      local_1c._0_1_ = 4;
      local_1c._1_3_ = 0;
      local_683c = DAT_01279074;
      if ((*(char *)(iVar6 + 0x34e) == '\0') ||
         (*(char *)((int)&DAT_01279074[1].base.base.base.field_14 + 1) != '\0')) {
        fStack_6868 = *(float *)(iVar6 + 0x388);
        if (1 < (uint)fStack_6868) {
          fStack_6868 = (float)((int)fStack_6868 + 1);
        }
        in_ECX[0x141] = 0;
        fStack_685c = local_6870;
        if (local_6870 == 0.0) {
          fStack_685c = fStack_6864;
        }
        fStack_6860 = 0.0;
        if (fStack_6868 != 0.0) {
          uStack_67a8 = 0;
          iVar6 = uStack_6874;
          do {
            piVar15 = piStack_67ec;
            if (piStack_67ec[0x117] == 0) {
              piStack_67ec[0x117] = *(int *)(iVar6 + 0x390);
              fStack_684c = (float)CONCAT31(fStack_684c._1_3_,1);
            }
            else {
              piStack_67ec[0x117] = piStack_67ec[0x117] + -1;
              fStack_684c = (float)((uint)fStack_684c._1_3_ << 8);
            }
            if (local_686c._3_1_ != '\0') {
              fStack_684c = (float)((uint)fStack_684c & 0xffffff00);
            }
            uStack_6794 = 0;
            uStack_6790 = 0;
            uStack_678c = 0;
            uStack_6784 = 0;
            uStack_6780 = 0;
            uStack_677c = 0;
            fStack_67d0 = fStack_680c;
            fStack_67cc = fStack_6808;
            fStack_67c8 = fStack_6804;
            fStack_6774 = fStack_6858;
            fStack_6770 = fStack_6854;
            uStack_6798 = 0x3f800000;
            uStack_6788 = 0x3f800000;
            uStack_6778 = 0x3f800000;
            fStack_676c = fStack_6850;
            if ((*(char *)(iVar6 + 0x34d) == '\0') &&
               (*(char *)((int)&local_683c[1].base.base.base.field_14 + 1) != '\0')) {
              Geom_ComputeEllipsePoint(iVar6 + 0x3cc,iVar6 + 0x3d4,&fStack_67d0);
            }
            if (fStack_6860 != 0.0) {
              Orbit_ComputeOffsetFromAngle(&fStack_67d0);
              Geom_ComputeEllipsePoint(iVar6 + 0x3cc,iVar6 + 0x3d4,&fStack_67d0);
            }
            Vec3_ToYawPitch(&fStack_67d0);
            uStack_67b0 = uStack_6718;
            uStack_67ac = uStack_6714;
            Mat3_SetFromEulerAngles(&uStack_67b0);
            if ((piVar15[0xe8] == 0) ||
               ((iVar12 = iVar6 + 0x4b8, *(int *)(iVar6 + 0x4b8) == DAT_01277b08 &&
                (*(int *)(iVar6 + 0x4bc) == DAT_01277b0c)))) {
              pOVar14 = (OrderFormProjectile *)Mem_AllocWithTlsHeap(0xc0,DAT_01942e4c);
              if (pOVar14 == (OrderFormProjectile *)0x0) {
                std::exception::exception
                          ((exception *)appuStack_6728,&PTR_s_bad_allocation_01104acc,1);
                appuStack_6728[0] = vftable;
                    /* WARNING: Subroutine does not return */
                _CxxThrowException(appuStack_6728,(ThrowInfo *)&DAT_01050758);
              }
              iVar2 = *(int *)(iVar6 + 0x438);
              cVar3 = *(char *)(iVar6 + 0x34e);
              iVar12 = iVar6 + 0x4b0;
LAB_00894781:
              piVar7 = (int *)sr::OrderFormProjectile::ctor_dtor
                                        (pOVar14,iVar12,(cVar3 == '\0') * '\x02' + '\x01',0,
                                         &uStack_6798,iVar2 == 6,0,0,Snapshot_CopyObjectState);
            }
            else {
              pOVar14 = (OrderFormProjectile *)ctor_dtor(0xc0,&DAT_01942e4c);
              if (pOVar14 != (OrderFormProjectile *)0x0) {
                iVar2 = *(int *)(iVar6 + 0x438);
                cVar3 = *(char *)(iVar6 + 0x34e);
                goto LAB_00894781;
              }
              piVar7 = (int *)0x0;
            }
            Obj_LoadFieldsFromRecord(piVar15,fStack_684c,uStack_6810,local_6840,fStack_685c);
            *(bool *)((int)piVar7 + 0x9f) = fStack_6860 == 0.0;
            if (*(char *)((int)&local_683c[1].base.base.base.field_14 + 1) != '\0') {
              uVar4 = Rand_NextWord();
              fVar9 = (float)uVar4 * DAT_0126e4b8;
              *(undefined1 *)(piVar7 + 0x28) = 1;
              piVar7[0x29] = (int)fVar9;
              if ((unaff_EBX[1] != '\0') && (unaff_EBX[7] != '\0')) {
                piVar7[0x1e] = *(int *)(iVar6 + 0x394);
              }
            }
            fStack_6828 = DAT_0153b260;
            if (((*(int *)(unaff_EBX + 0x30) != 0) || (*(int *)(unaff_EBX + 0x34) != -0x80000000))
               && ((DAT_0153b260 != 0.0 || (DAT_0153b264 != -0x80000000)))) {
              uVar16 = (int)DAT_0153b260 - *(int *)(unaff_EBX + 0x30);
              if (uVar16 < 300) {
                puVar17 = DAT_01959d80;
                if (DAT_01959d80 == (undefined *)0x0) {
                  CritSect_EnterAddRef();
                  puVar17 = DAT_01959d80;
                  if (DAT_01959d80 == (undefined *)0x0) {
                    if ((DAT_01959d7c & 1) == 0) {
                      DAT_01959d7c = DAT_01959d7c | 1;
                      local_1c._0_1_ = 5;
                      LockFreeList_Push(1,"weapon:debug");
                      local_1c._0_1_ = 4;
                    }
                    puVar17 = &DAT_01959d70;
                    DAT_01959d80 = &DAT_01959d70;
                  }
                  goto LAB_00894914;
                }
              }
              else {
                puVar17 = DAT_01959d6c;
                if (DAT_01959d6c == (undefined *)0x0) {
                  CritSect_EnterAddRef();
                  puVar17 = DAT_01959d6c;
                  if (DAT_01959d6c == (undefined *)0x0) {
                    if ((DAT_01959d7c & 2) == 0) {
                      DAT_01959d7c = DAT_01959d7c | 2;
                      local_1c._0_1_ = 6;
                      LockFreeList_Push(2,"weapon:debug");
                      local_1c._0_1_ = 4;
                    }
                    puVar17 = &DAT_01959d60;
                    DAT_01959d6c = &DAT_01959d60;
                  }
LAB_00894914:
                  CritSection_ReleaseRef();
                }
              }
              cVar3 = Obj_HasPendingWork();
              if (cVar3 != '\0') {
                Log_PrintFormatted(puVar17,
                                   "FireShell(): genesis time = %08x, current time = %08x, latency = %08x"
                                   ,*(undefined4 *)(unaff_EBX + 0x30),fStack_6828,uVar16);
              }
              piVar7[0x18] = *(int *)(unaff_EBX + 0x30);
              piVar7[0x19] = *(int *)(unaff_EBX + 0x34);
              iVar6 = uStack_6874;
            }
            if (local_6870 == 0.0) {
              if (fStack_6864 == 0.0) {
                if ((char)local_6840 != '\0') {
                  Class_SetVec3Flagged(unaff_EBX + 0x14);
                }
              }
              else {
                if (unaff_EBX[3] != '\0') {
                  iVar12 = *(int *)(unaff_EBX + 0x10);
                  *(undefined1 *)(piVar7 + 0x2b) = 1;
                  piVar7[0x2c] = iVar12;
                }
                Anim_SetParamsAndFlag(fStack_6864,&fStack_6800);
              }
            }
            else {
              if (unaff_EBX[3] != '\0') {
                iVar12 = *(int *)(unaff_EBX + 0x10);
                *(undefined1 *)(piVar7 + 0x2b) = 1;
                piVar7[0x2c] = iVar12;
              }
              Class_SetCachedPose(local_6870,unaff_EBX[5],&fStack_6800);
              if (piStack_67f4 != (int *)0x0) {
                piVar15 = (int *)Table_GetEntryIfValidB();
                iVar12 = HandleTable_ResolveE();
                fStack_6864 = *(float *)(iVar12 + 0x338);
                if (piVar15 != (int *)0x0) {
                  iVar12 = HandleTable_ResolveE();
                  pOStack_6838 = *(OrderFormsrEvent **)(iVar12 + 0x338);
                  switch(*(undefined4 *)(iVar6 + 0x438)) {
                  case 1:
                  case 2:
                  case 8:
                    uVar5 = 8;
                    break;
                  case 3:
                    uVar5 = 0xc;
                    break;
                  case 4:
                    uVar5 = 0x13;
                    break;
                  case 5:
                    uVar5 = 0xb;
                    break;
                  case 6:
                    uVar5 = 6;
                    break;
                  case 7:
                    uVar5 = 7;
                    break;
                  case 9:
                    uVar5 = 9;
                    break;
                  default:
                    uVar5 = 0x11;
                  }
                  cVar3 = Handle_GetState();
                  if ((cVar3 != '\0') &&
                     (cVar3 = (**(code **)(*piVar15 + 0x128))(uStack_6848), cVar3 == '\0')) {
                    WString_Assign(&DAT_00f0d35c);
                    uVar30 = 0;
                    puVar27 = auStack_67e8;
                    uVar28 = 0;
                    uVar26 = 0;
                    uVar25 = 0xffffffff;
                    uVar24 = 0xffffffff;
                    uVar22 = 7;
                    local_1c._0_1_ = 7;
                    fVar9 = local_6870;
                    uVar19 = uStack_6848;
                    fVar23 = fStack_6864;
                    uVar21 = uVar5;
                    Global_GetDat01959DE8
                              (7,local_6870,uStack_6848,0xffffffff,fStack_6864,0xffffffff,0,uVar5,0,
                               puVar27,0);
                    Order_ResolveAndForward
                              (uVar22,fVar9,uVar19,uVar24,fVar23,uVar25,uVar26,uVar21,uVar28,puVar27
                               ,uVar30);
                    local_1c._0_1_ = 4;
                    StrBuf_Release();
                  }
                  WString_Assign(&DAT_00f0d35c);
                  uVar30 = 0;
                  puVar27 = auStack_67f0;
                  uVar28 = 0;
                  uVar26 = 0;
                  uVar25 = 0xffffffff;
                  uVar24 = 0xffffffff;
                  uVar22 = 4;
                  local_1c._0_1_ = 8;
                  uVar19 = uStack_6848;
                  fVar9 = local_6870;
                  pOVar13 = pOStack_6838;
                  uVar21 = uVar5;
                  Global_GetDat01959DE8
                            (4,uStack_6848,local_6870,0xffffffff,pOStack_6838,0xffffffff,0,uVar5,0,
                             puVar27,0);
                  Order_ResolveAndForward
                            (uVar22,uVar19,fVar9,uVar24,pOVar13,uVar25,uVar26,uVar21,uVar28,puVar27,
                             uVar30);
                  local_1c._0_1_ = 4;
                  StrBuf_Release();
                  cVar3 = Handle_GetState();
                  if (cVar3 != '\0') {
                    WString_Assign(&DAT_00f0d35c);
                    uVar28 = 0;
                    puVar27 = auStack_67e0;
                    uVar26 = 0;
                    uVar25 = 0;
                    uVar24 = 0xffffffff;
                    uVar22 = 0xffffffff;
                    uVar21 = 3;
                    local_1c._0_1_ = 9;
                    fVar9 = local_6870;
                    uVar19 = uStack_6848;
                    fVar23 = fStack_6864;
                    Global_GetDat01959DE8
                              (3,local_6870,uStack_6848,0xffffffff,fStack_6864,0xffffffff,0,uVar5,0,
                               puVar27,0);
                    Order_ResolveAndForward
                              (uVar21,fVar9,uVar19,uVar22,fVar23,uVar24,uVar25,uVar5,uVar26,puVar27,
                               uVar28);
                    local_1c._0_1_ = 4;
                    StrBuf_Release();
                  }
                  (**(code **)(*local_67e4 + 0x80))(piStack_67f4,1);
                  iVar6 = uStack_6874;
                }
              }
            }
            (**(code **)(*piVar7 + 8))();
            local_6870 = 0.0;
            fStack_6864 = 0.0;
            local_6840 = (int *)((uint)local_6840 & 0xffffff00);
            uStack_6810 = uStack_6810 & 0xffffff00;
            fStack_6860 = (float)((int)fStack_6860 + 1);
          } while ((uint)fStack_6860 < (uint)fStack_6868);
          in_ECX = piStack_67ec;
          iVar6 = uStack_6874;
        }
      }
      if ((*(int *)(iVar6 + 0x4c0) != DAT_01277b08) || (*(int *)(iVar6 + 0x4c4) != DAT_01277b0c)) {
        uStack_6764 = 0;
        uStack_6760 = 0;
        uStack_675c = 0;
        uStack_6754 = 0;
        uStack_6750 = 0;
        uStack_674c = 0;
        fStack_67a4 = fStack_680c;
        fStack_67a0 = fStack_6808;
        fStack_679c = fStack_6804;
        fStack_6744 = fStack_6858;
        fStack_6740 = fStack_6854;
        uStack_6768 = 0x3f800000;
        uStack_6758 = 0x3f800000;
        uStack_6748 = 0x3f800000;
        fStack_673c = fStack_6850;
        Matrix_BuildOrthonormalFrame(&fStack_67a4,2,1,0);
        pOVar14 = (OrderFormProjectile *)ctor_dtor(0xc0,&DAT_01942e4c);
        if (pOVar14 == (OrderFormProjectile *)0x0) {
          piVar15 = (int *)0x0;
        }
        else {
          piVar15 = (int *)sr::OrderFormProjectile::ctor_dtor
                                     (pOVar14,iVar6 + 0x4c0,3,0,&uStack_6768,
                                      *(int *)(uStack_6874 + 0x438) == 6,0,0,
                                      Snapshot_CopyObjectState);
        }
        Obj_LoadFieldsFromRecord(in_ECX,1,0,0,0);
        Class_SetVec3Flagged(unaff_EBX + 0x14);
        iVar6 = *(int *)(unaff_EBX + 0x10);
        pcVar29 = *(code **)(*piVar15 + 8);
        *(undefined1 *)(piVar15 + 0x2b) = 1;
        piVar15[0x2c] = iVar6;
        *(undefined1 *)((int)piVar15 + 0x9e) = 1;
        *(undefined1 *)((int)piVar15 + 0x9f) = 1;
        (*pcVar29)();
        iVar6 = uStack_6874;
      }
      local_6870 = 0.0;
      if ((char)in_ECX[0x124] == '\0') {
        fStack_6864 = (float)(~in_ECX[0x123] & in_ECX[0x128] | ~in_ECX[0x128] & in_ECX[0x123]);
      }
      else {
        Ordinal_5020(in_ECX[0x126],in_ECX[0x127],&fStack_67c4);
        fStack_6864 = fStack_67c4;
      }
      fVar9 = fStack_6864;
      if (*(char *)((int)in_ECX + 0x427) == '\0') {
        if (*(int *)(iVar6 + 0x418) != 0) {
          if (fStack_6864 < 0.0) {
            fVar9 = 0.0;
          }
          piVar15 = *(int **)(iVar6 + 0x418);
          goto LAB_00894e71;
        }
      }
      else if (*(int *)(iVar6 + 0x41c) != 0) {
        if (fStack_6864 < 0.0) {
          fVar9 = 0.0;
        }
        piVar15 = *(int **)(iVar6 + 0x41c);
LAB_00894e71:
        fVar18 = (float10)(**(code **)(*piVar15 + 0x2c))(fVar9 / 100.0);
        local_6870 = (float)fVar18;
      }
      if (((*(char *)(iVar6 + 0x345) != '\0') && (fStack_6864 + local_6870 < 0.0)) &&
         (local_6870 = -0.0 - fStack_6864, 0.0 < local_6870)) {
        local_6870 = 0.0;
      }
      Value_AdjustClamp150(local_6870);
      in_ECX[0x10e] = in_ECX[0x116];
      local_1c = (void *)0xffffffff;
      aPStack_6648[0].vftable = Connect::ParamErrorBase::vftable;
      if (aPStack_6648[0].field_04 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (aPStack_6648[0].field_04,4,*(int *)((int)aPStack_6648[0].field_04 + -4),
                   StrBuf_Release);
        Mem_FreeOrRelease((int)aPStack_6648[0].field_04 + -4,DAT_011e86d8);
      }
    }
  }
  (**(code **)(*in_ECX + 0xdc))(2,0);
LAB_00894f43:
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)&uStack_6874);
  return;
}



// 00894fc0  State_SetModeAndApply

/* AI guess (low): State_SetModeAndApply - updates mode field, applies state to subsystems
   AI name (med): updates mode field, applies state to subsystems */

void State_SetModeAndApply(int param_1,char param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  
  uVar2 = *(uint *)(in_ECX + 0x60) & 0xffff;
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x60)) {
    return;
  }
  if ((&g_HandleTable)[uVar2 * 2] == 0) {
    return;
  }
  cVar1 = Tree_IsAncestorOf(DAT_01279328);
  if (cVar1 == '\0') {
    return;
  }
  if ((*(int *)(in_ECX + 0x404) == param_1) && (param_2 == '\0')) {
    return;
  }
  *(int *)(in_ECX + 0x404) = param_1;
  iVar3 = HandleTable_ResolvePtr();
  param_1 = 0;
  if (iVar3 != 0) {
    param_1 = HandleTable_ResolveE();
    iVar4 = Slots_GetCurrentPtr();
    if ((iVar4 != 0) && (iVar4 = HandleTable_Lookup(), iVar4 == in_ECX)) {
      Obj_SetSubobjectRefs(iVar4);
    }
  }
  Handle_ResolveObject();
  Handle_ResolveObject();
  _param_2 = 4;
  if ((iVar3 == 0) || (_param_2 = *(int *)(iVar3 + 0xf98), _param_2 != 6)) {
    iVar3 = *(int *)(in_ECX + 0x404);
    if (iVar3 == 1) {
      Obj_SetSlotFlagOrValue(0,0xffffffff);
      Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
      Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
      if (_param_2 == 2) {
        Obj_SetSlotFlagOrValue(0xffff,*(undefined4 *)(in_ECX + 0x410));
        uVar5 = *(undefined4 *)(in_ECX + 0x410);
LAB_00895121:
        Obj_SetSlotFlagOrValue(0,uVar5);
        Obj_SetFlagBitsAndRefresh(0x10);
        goto LAB_008952c6;
      }
      Obj_SetFlagBitsAndRefresh(*(undefined4 *)(in_ECX + 0x3c0));
      if (_param_2 != 3) goto LAB_008952c6;
      uVar5 = *(undefined4 *)(in_ECX + 0x410);
    }
    else {
      if (iVar3 != 2) {
        if (iVar3 != 3) {
          if (iVar3 != 4) goto LAB_008952c6;
          Obj_UpdateFlagFromTimer(1);
          Effect_ResetAndApplyDuration();
          if ((_param_2 != 2) && (_param_2 != 3)) {
            if (*(char *)(param_1 + 0x9c8) == '\0') {
              Obj_SetSlotFlagOrValue(0,0xffffffff);
              Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
              Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
              Obj_SetFlagBitsAndRefresh(*(undefined4 *)(in_ECX + 0x3c0));
            }
            else {
              Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
              Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
              Obj_SetSlotFlagOrValue(0,0xffffffff);
              Obj_SetFlagBitsAndRefresh(*(undefined4 *)(in_ECX + 0x3c0));
            }
            goto LAB_008952c6;
          }
          goto LAB_0089529c;
        }
        Obj_UpdateFlagFromTimer(1);
        Effect_ResetAndApplyDuration();
        Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
        goto LAB_008952ac;
      }
      Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
      Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
      Obj_SetSlotFlagOrValue(0,0xffffffff);
      if (_param_2 == 2) {
        Obj_SetSlotFlagOrValue(0xffff,*(undefined4 *)(in_ECX + 0x410));
        uVar5 = *(undefined4 *)(in_ECX + 0x410);
        goto LAB_00895121;
      }
      Obj_SetFlagBitsAndRefresh(*(undefined4 *)(in_ECX + 0x3c0));
      if (_param_2 != 3) goto LAB_008952c6;
      uVar5 = *(undefined4 *)(in_ECX + 0x410);
    }
  }
  else {
LAB_0089529c:
    Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
LAB_008952ac:
    Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
    uVar5 = 0xffffffff;
  }
  Obj_SetSlotFlagOrValue(0xffff,uVar5);
LAB_008952c6:
  iVar3 = HandleTable_Lookup2();
  if (iVar3 != 0) {
    Entity_UpdateLinkedRefs(iVar3);
  }
  return;
}



// 008952f0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(ParamErrorBase *this)

{
  int iVar1;
  ParamErrorBase local_6628 [12];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61eab;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_6628;
  ExceptionList = &local_c;
  if (this->field_421 == false) {
    iVar1 = Table_LookupIdValue_5(DAT_01106d90 ^ (uint)((int)local_6628[-1].slots_838 + 10));
    this->field_508 = 0;
    this->field_50c = 0;
    if ((*(int *)(iVar1 + 0x4b0) != DAT_01277b08) || (*(int *)(iVar1 + 0x4b4) != DAT_01277b0c)) {
      ctor_dtor(local_6628);
      local_4 = 0;
      iVar1 = Resource_LoadAndPublish((int *)(iVar1 + 0x4b0),local_6628);
      this->field_508 = *(int *)(iVar1 + 0x3dc);
      this->field_50c = *(int *)(iVar1 + 0x3d8);
      local_4 = 0xffffffff;
      local_6628[0].vftable = vftable;
      if (local_6628[0].field_04 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (local_6628[0].field_04,4,*(int *)((int)local_6628[0].field_04 + -4),
                   StrBuf_Release);
        Mem_FreeOrRelease((int)local_6628[0].field_04 + -4,DAT_011e86d8);
      }
    }
    this->field_421 = true;
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_6628);
  return;
}



// 00895420  Connect_ParamErrorInit

/* AI name (med): Initializes Connect ParamErrorBase fields */

void Connect_ParamErrorInit(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  Connect::ParamErrorBase::ctor_dtor();
  uVar1 = *(undefined4 *)(in_ECX + 0x50c);
  *param_1 = *(undefined4 *)(in_ECX + 0x508);
  param_1[1] = uVar1;
  return;
}



// 00895450  Game_SwitchStateEvents

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): switches active state, posts OrderForm event */

void Game_SwitchStateEvents(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  OrderFormsrEvent *pOVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  code *pcVar13;
  undefined4 local_66b4;
  int iStack_66b0;
  int iStack_66ac;
  int local_66a8;
  undefined4 uStack_66a4;
  OrderFormsrEvent *local_66a0;
  OrderFormsrEvent *local_669c;
  Stream SStack_6698;
  Stream SStack_6660;
  ParamErrorBase aPStack_6628 [12];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61f1d;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_66b4;
  ExceptionList = &local_c;
  if (param_1 == *(int *)(in_ECX + 0x3a0)) goto LAB_00895833;
  iVar3 = Table_LookupIdValue_5(DAT_01106d90 ^ (int)register0x00000010 - 0x66c4U);
  local_66a8 = iVar3;
  if ((*(int *)(in_ECX + 0x3a0) == 0) && (*(char *)(iVar3 + 0x346) == '\0')) {
    Value_AdjustClamp150(*(undefined4 *)(iVar3 + 0x404));
  }
  *(int *)(in_ECX + 0x3a0) = param_1;
  local_66b4 = HandleTable_ResolvePtr();
  if (local_66b4 != 0) {
    iVar7 = *(int *)(in_ECX + 0x3a0);
    if ((iVar7 == 0) &&
       ((*(int *)(iVar3 + 0x498) != DAT_01277b08 || (*(int *)(iVar3 + 0x49c) != DAT_01277b0c)))) {
      pOVar4 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
      local_4 = 0;
      local_669c = pOVar4;
      if (pOVar4 == (OrderFormsrEvent *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        pcVar13 = Entity_CloneFromTemplate;
        uVar12 = 0;
        uVar11 = 0;
        uVar10 = 0;
        uVar9 = 0;
        uVar8 = 3;
        uVar5 = Handle_ResolveAndQuery(&local_66a0);
        piVar6 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (pOVar4,iVar3 + 0x498,uVar5,uVar8,uVar9,uVar10,uVar11,uVar12,
                                   pcVar13);
      }
      local_4 = 0xffffffff;
      (**(code **)(*piVar6 + 0x18))(0);
      (**(code **)(*piVar6 + 8))();
    }
    else {
      if ((((iVar7 != 1) && (iVar7 != 2)) && (iVar7 != 3)) ||
         ((*(int *)(iVar3 + 0x490) == DAT_01277b08 && (*(int *)(iVar3 + 0x494) == DAT_01277b0c))))
      goto LAB_0089565a;
      pOVar4 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
      local_4 = 1;
      local_66a0 = pOVar4;
      if (pOVar4 == (OrderFormsrEvent *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        pcVar13 = Entity_CloneFromTemplate;
        uVar12 = 0;
        uVar11 = 0;
        uVar10 = 0;
        uVar9 = 0;
        uVar8 = 3;
        uVar5 = Handle_ResolveAndQuery(&local_669c);
        piVar6 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (pOVar4,iVar3 + 0x490,uVar5,uVar8,uVar9,uVar10,uVar11,uVar12,
                                   pcVar13);
      }
      local_4 = 0xffffffff;
      (**(code **)(*piVar6 + 0x18))(0);
      (**(code **)(*piVar6 + 8))();
    }
    iVar3 = local_66a8;
  }
LAB_0089565a:
  iVar7 = local_66b4;
  piVar6 = (int *)Table_LookupIdValueB();
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x1c))();
  }
  iVar1 = *(int *)(in_ECX + 0x3a0);
  iStack_66b0 = DAT_01277b08;
  iStack_66ac = DAT_01277b0c;
  if (iVar1 == 1) {
    iStack_66b0 = *(int *)(iVar3 + 0x518);
    iStack_66ac = *(int *)(iVar3 + 0x51c);
  }
  else if (iVar1 == 2) {
    iStack_66b0 = *(int *)(iVar3 + 0x520);
    iStack_66ac = *(int *)(iVar3 + 0x524);
  }
  else {
    if ((iVar1 != 3) || (iVar7 == 0)) goto LAB_00895833;
    cVar2 = Obj_IsStateNotThree(0x10);
    if (cVar2 != '\0') {
      iStack_66b0 = *(int *)(iVar3 + 0x528);
      iStack_66ac = *(int *)(iVar3 + 0x52c);
    }
  }
  if (((iStack_66b0 != DAT_01277b08) || (iStack_66ac != DAT_01277b0c)) && (iVar7 != 0)) {
    uVar5 = Table_GetEntryIfValidB();
    cVar2 = Tree_IsAncestorOf(DAT_01957a30);
    if (cVar2 != '\0') {
      IO::Resource::ctor_dtor((Resource *)&SStack_6660,&iStack_66b0,1,1);
      local_4 = 2;
      Connect::ParamErrorBase::ctor_dtor(aPStack_6628);
      local_4._0_1_ = 3;
      piVar6 = (int *)Serial_CreateObjectFromClass(&SStack_6660,aPStack_6628,4,DAT_01957934);
      iVar7 = Class_SelectSlotByThreshold(piVar6 + 3,uVar5);
      iVar3 = piVar6[3];
      local_66a8 = *(int *)(iVar3 + iVar7 * 8);
      uStack_66a4 = *(undefined4 *)(iVar3 + iVar7 * 8 + 4);
      IO::Resource::ctor_dtor((Resource *)&SStack_6698,&local_66a8,1,1);
      local_4._0_1_ = 4;
      uVar5 = Serial_CreateObjectFromClass(&SStack_6698,aPStack_6628,4,DAT_01957930);
      Node_CopyValueOrNull(uVar5);
      (**(code **)(*piVar6 + 0x1c))();
      local_4._0_1_ = 3;
      IO::Stream::ctor_dtor(&SStack_6698);
      local_4 = CONCAT31(local_4._1_3_,2);
      Connect::ParamErrorBase::ctor_dtor(aPStack_6628);
      local_4 = 0xffffffff;
      IO::Stream::ctor_dtor(&SStack_6660);
    }
  }
LAB_00895833:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_66b4);
  return;
}



// 00895860  Buf_FreeAndResetD

/* AI guess (low): Buf_FreeAndResetD - Frees pointer at +4 and zeroes fields
   AI name (med): frees pointer at +4 and zeroes fields */

void Buf_FreeAndResetD(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00895890  Class_CopyPairFrom

/* AI name (med): copies two fields from source object */

void Class_CopyPairFrom(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// 008958b0  List_ClearWithDestroy

/* AI guess (low): List_ClearWithDestroy - destroys sentinel node chain and resets
   AI name (med): destroys sentinel node chain and resets list */

void List_ClearWithDestroy(void)

{
  int in_ECX;
  
  Tree_DestroySubtree_2(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 008958e0  List_ClearAndSentinel

/* AI name (med): Clears list node and resets circular sentinel */

void List_ClearAndSentinel(void)

{
  int in_ECX;
  
  Tree_FreeNodeRecursive2(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00895960  Tree_EraseRange

/* AI name (med): erases tree range, releasing nodes */

void Tree_EraseRange(undefined4 *param_1,int *param_2,int *param_3)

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
    Tree_DestroySubtree_2(piVar6[1]);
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



// 00895a20  Init_ListSentinelFlag15

/* AI name (med): allocates sentinel flag 0x15, self links */

void Init_ListSentinelFlag15(void)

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



// 00895a50  Tree_InsertEmplace

/* AI name (med): Tree insert via helper, out_of_range path */

void Tree_InsertEmplace(undefined4 *param_1,int *param_2,int *param_3)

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
    Tree_FreeNodeRecursive2(piVar6[1]);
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



// 00895b10  Init_ListSentinelFlag15B

/* AI name (med): same body as 00895a20 */

void Init_ListSentinelFlag15B(void)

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



// 00895b70  Obj_DispatchStateMode

/* AI guess (low): Unk_Dispatch_00895b70 - Many helper calls, state dispatch
   AI name (med): state dispatch with many helper calls */

void Obj_DispatchStateMode(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  int local_10;
  int local_c;
  
  iVar3 = *(int *)(in_ECX + 0x408);
  if (iVar3 < 1) {
    return;
  }
  uVar2 = *(uint *)(in_ECX + 0x60) & 0xffff;
  if (((((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x60)) ||
       ((&g_HandleTable)[uVar2 * 2] == 0)) ||
      (cVar1 = Tree_IsAncestorOf(DAT_01279328), cVar1 == '\0')) ||
     (*(int *)(in_ECX + 0x404) == iVar3)) goto LAB_00895e91;
  *(int *)(in_ECX + 0x404) = iVar3;
  iVar3 = HandleTable_ResolvePtr();
  local_c = 0;
  if (iVar3 != 0) {
    local_c = HandleTable_ResolveE();
    iVar4 = Slots_GetCurrentPtr();
    if ((iVar4 != 0) && (iVar4 = HandleTable_Lookup(), iVar4 == in_ECX)) {
      Obj_SetSubobjectRefs(iVar4);
    }
  }
  Handle_ResolveObject();
  Handle_ResolveObject();
  local_10 = 4;
  if ((iVar3 == 0) || (local_10 = *(int *)(iVar3 + 0xf98), local_10 != 6)) {
    iVar3 = *(int *)(in_ECX + 0x404);
    if (iVar3 == 1) {
      Obj_SetSlotFlagOrValue(0,0xffffffff);
      Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
      Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
      if (local_10 != 2) {
        Obj_SetFlagBitsAndRefresh(*(undefined4 *)(in_ECX + 0x3c0));
        if (local_10 != 3) goto LAB_00895e79;
        uVar5 = *(undefined4 *)(in_ECX + 0x410);
        goto LAB_00895e6f;
      }
      Obj_SetSlotFlagOrValue(0xffff,*(undefined4 *)(in_ECX + 0x410));
      uVar5 = *(undefined4 *)(in_ECX + 0x410);
LAB_00895cd4:
      Obj_SetSlotFlagOrValue(0,uVar5);
      Obj_SetFlagBitsAndRefresh(0x10);
    }
    else if (iVar3 == 2) {
      Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
      Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
      Obj_SetSlotFlagOrValue(0,0xffffffff);
      if (local_10 == 2) {
        Obj_SetSlotFlagOrValue(0xffff,*(undefined4 *)(in_ECX + 0x410));
        uVar5 = *(undefined4 *)(in_ECX + 0x410);
        goto LAB_00895cd4;
      }
      Obj_SetFlagBitsAndRefresh(*(undefined4 *)(in_ECX + 0x3c0));
      if (local_10 == 3) {
        uVar5 = *(undefined4 *)(in_ECX + 0x410);
        goto LAB_00895e6f;
      }
    }
    else {
      if (iVar3 == 3) {
        Obj_UpdateFlagFromTimer(1);
        Effect_ResetAndApplyDuration();
        Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
        goto LAB_00895e5f;
      }
      if (iVar3 == 4) {
        Obj_UpdateFlagFromTimer(1);
        Effect_ResetAndApplyDuration();
        if ((local_10 == 2) || (local_10 == 3)) goto LAB_00895e4f;
        if (*(char *)(local_c + 0x9c8) == '\0') {
          Obj_SetSlotFlagOrValue(0,0xffffffff);
          Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
          Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
          Obj_SetFlagBitsAndRefresh(*(undefined4 *)(in_ECX + 0x3c0));
        }
        else {
          Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
          Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
          Obj_SetSlotFlagOrValue(0,0xffffffff);
          Obj_SetFlagBitsAndRefresh(*(undefined4 *)(in_ECX + 0x3c0));
        }
      }
    }
  }
  else {
LAB_00895e4f:
    Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
LAB_00895e5f:
    Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
    uVar5 = 0xffffffff;
LAB_00895e6f:
    Obj_SetSlotFlagOrValue(0xffff,uVar5);
  }
LAB_00895e79:
  iVar3 = HandleTable_Lookup2();
  if (iVar3 != 0) {
    Entity_UpdateLinkedRefs(iVar3);
  }
LAB_00895e91:
  *(undefined4 *)(in_ECX + 0x408) = 0;
  return;
}



// 00895eb0  Lookup_ApplyInstanceAction

/* AI guess (low): Lookup_ApplyInstanceAction - looks up two instances, dispatches calls 0x11 and
   0x13
   AI name (med): looks up two instances, dispatches calls 0x11 and 0x13 */

void Lookup_ApplyInstanceAction(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  LONG LVar4;
  int *piVar5;
  OrderFormsrEvent *pOVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  code *pcVar17;
  undefined4 uVar18;
  undefined1 auStack_82 [2];
  int local_80;
  int local_78;
  undefined1 auStack_74 [4];
  int local_70;
  int local_6c;
  int *local_68;
  int local_64;
  undefined1 local_60 [8];
  undefined1 local_58 [4];
  undefined1 auStack_54 [4];
  undefined1 local_50 [52];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e61f63;
  local_1c = ExceptionList;
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_80 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_80 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar2 * 2];
  local_64 = (&g_HandleTable_check)[uVar2 * 2];
  if (local_64 != *(int *)(in_ECX + 0x44c)) {
    return;
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  ExceptionList = &local_1c;
  local_68 = piVar1;
  iVar3 = HandleTable_ResolveE(DAT_01106d90 ^ (uint)(auStack_82 + -0xe));
  if (*(int *)(local_80 + 0x438) == 4) {
    WString_Assign(&DAT_00f0d35c);
    uVar7 = *(undefined4 *)(iVar3 + 0x338);
    uVar18 = 0;
    piVar5 = &local_78;
    uVar16 = 0;
    uVar15 = 0x13;
    uVar13 = 0;
    uVar12 = 0xffffffff;
    uVar11 = 0xffffffff;
    uVar10 = 0;
    uVar8 = 0x11;
    local_14 = 0;
    piVar9 = piVar1;
    Global_GetDat01959DE8(0x11,piVar1,0,0xffffffff,uVar7,0xffffffff,0,0x13,0,piVar5,0);
    Order_ResolveAndForward
              (uVar8,piVar9,uVar10,uVar11,uVar7,uVar12,uVar13,uVar15,uVar16,piVar5,uVar18);
    local_14 = 0xffffffff;
    if ((local_78 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_78 + -4)), LVar4 == 0)) {
      Mem_FreeOrRelease(local_78 + -4,DAT_011e86d8);
    }
  }
  *(undefined1 *)(in_ECX + 0x42b) = 1;
  Tree_DestroySubtree_2(*(undefined4 *)(*(int *)(in_ECX + 0x4bc) + 4));
  *(int *)(*(int *)(in_ECX + 0x4bc) + 4) = *(int *)(in_ECX + 0x4bc);
  *(undefined4 *)(in_ECX + 0x4c0) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x4bc) = *(undefined4 *)(in_ECX + 0x4bc);
  *(int *)(*(int *)(in_ECX + 0x4bc) + 8) = *(int *)(in_ECX + 0x4bc);
  Tree_FreeNodeRecursive2(*(undefined4 *)(*(int *)(in_ECX + 0x4d0) + 4));
  *(int *)(*(int *)(in_ECX + 0x4d0) + 4) = *(int *)(in_ECX + 0x4d0);
  *(undefined4 *)(in_ECX + 0x4d4) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x4d0) = *(undefined4 *)(in_ECX + 0x4d0);
  *(int *)(*(int *)(in_ECX + 0x4d0) + 8) = *(int *)(in_ECX + 0x4d0);
  local_70 = DAT_01277b08;
  local_6c = DAT_01277b0c;
  if (*(char *)(local_80 + 0x4cf) != '\0') {
    piVar5 = (int *)Table_GetPairAtIndex(local_60,param_1);
    local_70 = *piVar5;
    local_6c = piVar5[1];
    if ((local_70 != DAT_01277b08) || (local_6c != DAT_01277b0c)) goto LAB_008960dd;
  }
  iVar3 = DAT_01277b08;
  piVar5 = (int *)Array_GetPairClamped(local_58,param_1);
  local_70 = *piVar5;
  local_6c = piVar5[1];
  if ((local_70 == iVar3) && (local_6c == DAT_01277b0c)) {
    ExceptionList = local_1c;
    return;
  }
LAB_008960dd:
  (**(code **)(*piVar1 + 0x8c))(local_50);
  pOVar6 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
  puStack_18 = (undefined1 *)0x1;
  if (pOVar6 == (OrderFormsrEvent *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    pcVar17 = Entity_CloneFromTemplate;
    uVar12 = 0;
    uVar11 = 0;
    puVar14 = auStack_54;
    uVar10 = 0;
    uVar8 = 3;
    uVar7 = Handle_ResolveAndQuery(&local_78);
    piVar5 = (int *)sr::OrderFormsrEvent::ctor_dtor
                              (pOVar6,auStack_74,uVar7,uVar8,uVar10,puVar14,uVar11,uVar12,pcVar17);
  }
  puStack_18 = (undefined1 *)0xffffffff;
  (**(code **)(*piVar5 + 0x18))(0,piVar1);
  piVar5[0x21] = piVar1[0x20];
  (**(code **)(*piVar5 + 8))();
  ExceptionList = local_1c;
  return;
}



// 00896190  Calc_LargeFloatPipeline

/* AI guess (low): Calc_LargeFloatPipeline - large float math, body truncated
   AI name (med): large float math, body truncated */

undefined4 Calc_LargeFloatPipeline(undefined1 *param_1)

{
  float fVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  int in_ECX;
  float10 fVar11;
  undefined1 auStack_292 [17];
  undefined1 local_281;
  int local_280;
  int local_27c;
  float *local_274;
  float local_270;
  uint local_26c;
  float local_268;
  int *local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  int local_22c;
  float local_228;
  float local_224;
  float local_220;
  int local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  undefined4 uStack_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  float local_198;
  float local_194;
  float local_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  float local_174;
  float local_170;
  float local_16c;
  undefined1 auStack_168 [12];
  undefined1 auStack_15c [12];
  undefined1 local_150 [16];
  undefined1 local_140 [20];
  undefined1 auStack_12c [12];
  undefined1 local_120 [48];
  BaseRayCaster local_f0 [2];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e61fac;
  local_1c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_292 + -0xe);
  uVar6 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_22c = (&g_HandleTable)[uVar6 * 2];
  if ((&g_HandleTable_check)[uVar6 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_22c = 0;
  }
  uVar6 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  local_280 = (&g_HandleTable)[uVar6 * 2];
  local_27c = (&g_HandleTable_check)[uVar6 * 2];
  if ((local_27c != *(int *)(in_ECX + 0x44c)) || (local_280 == 0)) {
    return 0;
  }
  ExceptionList = &local_1c;
  *param_1 = 1;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  Holder_RefreshFrom(in_ECX);
  local_274 = (float *)Handle_ResolveSlotD(uVar5);
  iVar7 = Handle_ResolveObject();
  local_21c = iVar7;
  if (local_274 == (float *)0x0) {
    Entity_GetPositionWithOffset(&local_1d8);
    *(float *)(param_1 + 0x20) = local_1d8 - *(float *)(iVar7 + 0xb4);
    *(float *)(param_1 + 0x24) = local_1d4 - *(float *)(iVar7 + 0xb8);
  }
  else {
    iVar8 = Mat4_MultiplyByLookup(local_120);
    local_1d8 = *(float *)(iVar8 + 0x24);
    local_1d4 = *(float *)(iVar8 + 0x28);
    local_1d0 = *(float *)(iVar8 + 0x2c);
    *(float *)(param_1 + 0x20) = local_1d8 - *(float *)(iVar7 + 0xb4);
    *(float *)(param_1 + 0x24) = local_1d4 - *(float *)(iVar7 + 0xb8);
  }
  *(float *)(param_1 + 0x28) = local_1d0 - *(float *)(iVar7 + 0xbc);
  local_26c = (uint)*(ushort *)(local_280 + 4);
  Entity_GetPositionWithOffset(&local_228);
  local_20c = *(float *)(local_280 + 0xbd0);
  local_208 = *(float *)(local_280 + 0xbd4);
  local_204 = *(float *)(local_280 + 0xbd8);
  bVar3 = false;
  do {
    local_270 = 0.0;
    local_268 = 0.0;
    Sync_WaitCountZero();
    local_14 = 0;
    Physics_RaycastClosestHit
              (&local_228,&local_20c,local_26c,&local_1f0,&local_270,2,0x44fa0000,0,0);
    local_1cc = SQRT((local_1f0 - local_228) * (local_1f0 - local_228) +
                     (local_1ec - local_224) * (local_1ec - local_224) +
                     (local_1e8 - local_220) * (local_1e8 - local_220));
    local_260 = *(float *)(iVar7 + 0xb4) + *(float *)(param_1 + 0x20);
    local_25c = *(float *)(iVar7 + 0xb8) + *(float *)(param_1 + 0x24);
    local_1b0 = local_1f0;
    local_1ac = local_1ec;
    local_1a8 = local_1e8;
    local_254 = local_1f0 - local_260;
    local_250 = local_1ec - local_25c;
    local_258 = *(float *)(iVar7 + 0xbc) + *(float *)(param_1 + 0x28);
    local_24c = local_1e8 - local_258;
    fVar1 = 1.0 / SQRT(local_250 * local_250 + local_254 * local_254 + local_24c * local_24c);
    local_254 = fVar1 * local_254;
    local_250 = local_250 * fVar1;
    local_24c = local_24c * fVar1;
    Physics_RaycastClosestHit
              (&local_260,&local_254,local_26c,&local_1f0,&local_268,2,0x44fa0000,0,0);
    local_198 = local_1f0;
    local_194 = local_1ec;
    local_190 = local_1e8;
    local_1c4 = SQRT((local_1f0 - local_260) * (local_1f0 - local_260) +
                     (local_1ec - local_25c) * (local_1ec - local_25c) +
                     (local_1e8 - local_258) * (local_1e8 - local_258));
    local_14 = 0xffffffff;
    w_InterlockedExchangeAdd();
    cVar4 = Table_IsEntryActive();
    if (cVar4 == '\0') {
LAB_0089686e:
      param_1[6] = 0;
    }
    else {
      if (local_268 == local_270) {
        if ((local_268 == 0.0) && (local_270 == 0.0)) {
          local_180 = 0x3d4ccccd;
          local_17c = 0x3d4ccccd;
          local_178 = 0x3d4ccccd;
          cVar4 = Vec3_NearEqual(&local_198,&local_180);
          if (cVar4 == '\0') goto LAB_008967a2;
        }
        if (1.0 <= local_1c4) goto LAB_0089686e;
      }
LAB_008967a2:
      local_254 = local_20c;
      local_250 = local_208;
      local_24c = local_204;
      local_260 = local_228;
      *(float *)(param_1 + 0x20) = local_228 - *(float *)(iVar7 + 0xb4);
      local_25c = local_224;
      *(float *)(param_1 + 0x24) = local_224 - *(float *)(iVar7 + 0xb8);
      *(float *)(param_1 + 0x28) = local_220 - *(float *)(iVar7 + 0xbc);
      local_258 = local_220;
      local_268 = local_270;
      param_1[1] = 1;
      if (1.0 <= local_1cc) goto LAB_0089686e;
      param_1[6] = 1;
    }
    local_218 = local_254;
    local_214 = local_250;
    local_210 = local_24c;
    fVar11 = (float10)Get_ScalarSettingByIndex(*(undefined4 *)(in_ECX + 0x3a0));
    local_270 = (float)fVar11;
    local_23c = 0.0;
    local_238 = 0.0;
    local_234 = 0.0;
    local_230 = 0.0;
    Scale_PercentToVec2Pair(&local_23c,&local_234);
    local_23c = local_23c * local_270;
    local_238 = local_238 * local_270;
    local_234 = local_234 * local_270;
    local_230 = local_230 * local_270;
    Geom_ComputeEllipsePoint(&local_23c,&local_234,&local_218);
    param_1[5] = 0xff;
    if (*(char *)(local_22c + 0x34d) == '\0') {
      *(undefined4 *)(param_1 + 0xc) = 0;
      Sync_WaitCountZero();
      local_14 = 2;
      Connect::ParamErrorBase::ctor_dtor();
      local_1f8 = *(float *)(in_ECX + 0x508);
      local_1f4 = *(float *)(in_ECX + 0x50c);
      pfVar10 = &local_1f4;
      if (*(float *)(in_ECX + 0x50c) <= *(float *)(in_ECX + 0x508)) {
        pfVar10 = &local_1f8;
      }
      fVar1 = *pfVar10;
      local_174 = fVar1 * local_218 + local_260;
      local_170 = local_214 * fVar1 + local_25c;
      local_16c = local_210 * fVar1 + local_258;
      Struct_CopyWithZeroTail(local_140,&local_260);
      Struct_CopyWithZeroTail(local_150,&local_174);
      Havok::ClosestHitCollector::ctor_dtor(2,local_26c,local_140,local_150);
      local_14 = CONCAT31(local_14._1_3_,3);
      Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
      if (param_1 + 0x14 != (undefined1 *)0x0) {
        Havok::RayCaster::vf03(param_1 + 0x14);
      }
      local_14 = CONCAT31(local_14._1_3_,2);
      Havok::BaseRayCaster::ctor_dtor(local_f0);
      local_14 = 0xffffffff;
      w_InterlockedExchangeAdd();
LAB_008973af:
      *(undefined4 *)(in_ECX + 0x4ac) = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 *)(in_ECX + 0x4b0) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(in_ECX + 0x4b4) = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(param_1 + 0x30) = DAT_0153b260;
      *(undefined4 *)(param_1 + 0x34) = DAT_0153b264;
      ExceptionList = local_1c;
      return 1;
    }
    if (local_268 == 0.0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((int)local_268 + 4);
    }
    if (*(char *)(local_22c + 0x344) == '\0') {
      fVar1 = *(float *)(in_ECX + 0x39c);
      local_1c0 = *(float *)(local_22c + 0x3cc) * fVar1 * local_270;
      local_1bc = *(float *)(local_22c + 0x3d0) * fVar1 * local_270;
      local_1b8 = *(float *)(local_22c + 0x3d4) * fVar1 * local_270;
      local_1b4 = *(float *)(local_22c + 0x3d8) * fVar1 * local_270;
      Geom_ComputeEllipsePoint(&local_1c0,&local_1b8,&local_218);
      local_254 = local_218;
      local_250 = local_214;
      local_24c = local_210;
    }
    local_264 = (int *)0x0;
    local_274 = (float *)0x3;
    Sync_WaitCountZero();
    local_14 = 1;
    Connect::ParamErrorBase::ctor_dtor();
    local_200 = *(float *)(in_ECX + 0x508);
    local_1fc = *(float *)(in_ECX + 0x50c);
    pfVar10 = &local_1fc;
    if (*(float *)(in_ECX + 0x50c) <= *(float *)(in_ECX + 0x508)) {
      pfVar10 = &local_200;
    }
    Physics_RaycastClosestHit
              (&local_260,&local_254,local_26c,&local_248,&local_264,2,*pfVar10,&local_274,
               &local_281);
    local_14 = 0xffffffff;
    w_InterlockedExchangeAdd();
    piVar9 = local_264;
    *(float *)(param_1 + 0x14) = local_248;
    *(float *)(param_1 + 0x18) = local_244;
    *(float *)(param_1 + 0x1c) = local_240;
    if (local_264 == (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    else {
      *(int *)(param_1 + 0xc) = local_264[1];
    }
    *(float **)(param_1 + 0x10) = local_274;
    param_1[5] = local_281;
    if (((*(char *)(local_22c + 0x344) == '\0') || (*(float *)(local_22c + 0x394) == 0.0)) ||
       (cVar4 = Table_IsEntryActive(), cVar4 == '\0')) {
LAB_00896e65:
      if (piVar9 != (int *)0x0) {
LAB_00896e6d:
        cVar4 = Tree_IsAncestorOf(DAT_019579e8);
        if ((cVar4 == '\0') || (param_1[5] == -1)) {
          cVar4 = Tree_IsAncestorOf(DAT_01279f44);
          if ((cVar4 == '\0') || (cVar4 = (**(code **)(*piVar9 + 0x60))(), cVar4 == '\0')) {
            *(undefined4 *)(param_1 + 0xc) = 0;
            param_1[5] = 0xff;
          }
          else {
            iVar7 = Handle_ResolveObject();
            *(float *)(param_1 + 0x14) =
                 (((local_244 * *(float *)(iVar7 + 0x94) + *(float *)(iVar7 + 0x90) * local_248 +
                   local_240 * *(float *)(iVar7 + 0x98)) -
                  *(float *)(iVar7 + 0xb4) * *(float *)(iVar7 + 0x90)) -
                 *(float *)(iVar7 + 0x94) * *(float *)(iVar7 + 0xb8)) -
                 *(float *)(iVar7 + 0xbc) * *(float *)(iVar7 + 0x98);
            *(float *)(param_1 + 0x18) =
                 (((local_244 * *(float *)(iVar7 + 0xa0) + *(float *)(iVar7 + 0x9c) * local_248 +
                   local_240 * *(float *)(iVar7 + 0xa4)) -
                  *(float *)(iVar7 + 0xb4) * *(float *)(iVar7 + 0x9c)) -
                 *(float *)(iVar7 + 0xa0) * *(float *)(iVar7 + 0xb8)) -
                 *(float *)(iVar7 + 0xbc) * *(float *)(iVar7 + 0xa4);
            *(float *)(param_1 + 0x1c) =
                 (((*(float *)(iVar7 + 0xa8) * local_248 + local_244 * *(float *)(iVar7 + 0xac) +
                   local_240 * *(float *)(iVar7 + 0xb0)) -
                  *(float *)(iVar7 + 0xb4) * *(float *)(iVar7 + 0xa8)) -
                 *(float *)(iVar7 + 0xac) * *(float *)(iVar7 + 0xb8)) -
                 *(float *)(iVar7 + 0xbc) * *(float *)(iVar7 + 0xb0);
          }
        }
        else {
          local_21c = Handle_ResolveObject();
          iVar7 = Table_GetEntryPtrByKey_005bb620();
          pfVar10 = (float *)(*(int *)(*(int *)(iVar7 + 0x34) + (uint)(byte)param_1[5] * 4) * 0x30 +
                             *(int *)(local_21c + 0x250));
          *(float *)(param_1 + 0x14) =
               (((local_244 * pfVar10[1] + local_248 * *pfVar10 + local_240 * pfVar10[2]) -
                *pfVar10 * pfVar10[9]) - pfVar10[10] * pfVar10[1]) - pfVar10[2] * pfVar10[0xb];
          *(float *)(param_1 + 0x18) =
               (((local_244 * pfVar10[4] + local_248 * pfVar10[3] + local_240 * pfVar10[5]) -
                pfVar10[3] * pfVar10[9]) - pfVar10[10] * pfVar10[4]) - pfVar10[5] * pfVar10[0xb];
          *(float *)(param_1 + 0x1c) =
               (((local_244 * pfVar10[7] + local_248 * pfVar10[6] + local_240 * pfVar10[8]) -
                pfVar10[6] * pfVar10[9]) - pfVar10[10] * pfVar10[7]) - pfVar10[8] * pfVar10[0xb];
        }
      }
      goto LAB_008973af;
    }
    local_274 = (float *)Handle_ResolveSelfC();
    if (bVar3) {
      if (piVar9 != (int *)0x0) {
        param_1[7] = 1;
        param_1[1] = 1;
        goto LAB_00896e65;
      }
      goto LAB_008973af;
    }
    if (piVar9 != (int *)0x0) goto LAB_00896e6d;
    if (((local_274 == (float *)0x0) || (cVar4 = Tree_IsAncestorOf(DAT_019579e8), cVar4 == '\0')) ||
       (*(char *)(local_280 + 0xbdc) == '\0')) goto LAB_008973af;
    local_264 = (int *)HandleTable_ResolveE();
    piVar9 = (int *)Handle_ResolveObject();
    pcVar2 = *(code **)(*piVar9 + 0x5c);
    piVar9[0x21] = piVar9[0x21] | 2;
    (*pcVar2)(0xffffffff);
    iStack_1a4 = piVar9[0x2d];
    iStack_1a0 = piVar9[0x2e];
    iStack_19c = piVar9[0x2f];
    Transform_ComputeWorldPoints(local_264,auStack_168,auStack_15c,&uStack_1c8);
    Geom_ClosestPointOnRay
              (&local_228,&local_20c,&iStack_1a4,auStack_15c,auStack_168,uStack_1c8,auStack_12c,
               &fStack_18c);
    fStack_1e4 = fStack_18c - local_228;
    fStack_1e0 = fStack_188 - local_224;
    fStack_1dc = fStack_184 - local_220;
    fVar11 = (float10)Vec3_LengthSquared();
    if ((float10)0.0001 < fVar11) {
      local_204 = 1.0 / SQRT(fStack_1e4 * fStack_1e4 + fStack_1e0 * fStack_1e0 +
                             fStack_1dc * fStack_1dc);
      local_20c = fStack_1e4 * local_204;
      local_208 = fStack_1e0 * local_204;
      local_204 = fStack_1dc * local_204;
    }
    bVar3 = true;
    iVar7 = local_21c;
  } while( true );
}



// 00897400  Class_TrySetStateFromFlag

/* AI guess (low): Class_TrySetStateFromFlag - Calls virtual with state 2 or 6 based on flag
   AI name (med): calls virtual with state 2 or 6 based on flag */

undefined4 Class_TrySetStateFromFlag(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar2 = (&g_HandleTable)[(in_ECX[7] & 0xffffU) * 2];
  iVar1 = (&g_HandleTable_check)[(in_ECX[7] & 0xffffU) * 2];
  if (iVar1 != in_ECX[7]) {
    iVar2 = 0;
  }
  if (*(int *)(iVar2 + 0x388) == 0) {
    (**(code **)(*in_ECX + 0xdc))(2,0);
    return 0;
  }
  (**(code **)(*in_ECX + 0xdc))(6,0);
  std::bad_alloc::ctor_dtor(iVar1);
  return 1;
}



// 00897480  Ai_UpdateMovement

/* AI guess (low): Ai_UpdateMovement - updates movement with speed and collision helpers
   AI name (med): movement update with speed and collision helpers */

void Ai_UpdateMovement(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int in_ECX;
  int local_14;
  
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_14 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_14 = 0;
  }
  uVar3 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar3 * 2];
  if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(in_ECX + 0x44c)) && (piVar1 != (int *)0x0)) {
    uVar4 = HandleTable_ResolveE();
    cVar2 = Obj_IsValueBelowThreshold(uVar4);
    if (cVar2 == '\0') {
      if (*(char *)(param_1 + 2) != '\0') {
        Ai_UpdateTargetState(param_1);
        return;
      }
      iVar5 = Obj_GetValueByHandle8();
      if (iVar5 != 0) {
        uVar3 = *(uint *)(local_14 + 0x3a0);
        uVar6 = w_Ordinal_5020();
        uVar7 = w_Ordinal_5020();
        if (uVar3 < uVar7) {
          iVar5 = uVar7 - uVar3;
        }
        else {
          iVar5 = 0;
          if (uVar3 - uVar7 < uVar6) {
            uVar6 = uVar6 - (uVar3 - uVar7);
          }
          else {
            uVar6 = 0;
          }
        }
        Obj_SetMaskedFlags(uVar6,iVar5);
      }
      Class_TrySetStateFromFlag(param_1);
      (**(code **)(*piVar1 + 600))(uVar4);
    }
  }
  return;
}



// 008975e0  List_ForEachCtorCall

/* AI guess (low): List_ForEachCtorCall - loops list entries calling constructor helper
   AI name (med): loops list entries calling constructor helper */

void List_ForEachCtorCall(undefined4 param_1)

{
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Class_CopyPairFrom(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 4) {
    std::bad_alloc::ctor_dtor(param_1);
  }
  return;
}



// 00897620  Iter_ForEachEntryCall

/* AI guess (low): Iter_ForEachEntryCall - iterates range calling helper per entry
   AI name (med): iterates range calling helper per entry */

void Iter_ForEachEntryCall(void)

{
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Class_CopyPairFrom(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 4) {
    Bitstreams_ClearAll();
  }
  return;
}



// 00897680  Vec_FreeAndClearC

/* AI name (med): frees buffer and zeroes pointers */

void Vec_FreeAndClearC(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 008976b0  Buf_FreeAndResetA

/* AI guess (low): Check_FatalOnNull_008976b0 - Calls no-return helper on failure
   AI guess (low): Buf_FreeAndResetB - same free-and-zero body as 00895860
   AI name (med): frees buffer via Mem_FreeOrRelease and zeroes fields */

void Buf_FreeAndResetA(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 008976e0  List_InitSentinelC

/* AI name (med): Allocates sentinel node and self-links list head */

void List_InitSentinelC(void)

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



// 00897750  Ring_InitSentinelD

/* AI name (med): allocates sentinel node, sets links */

void Ring_InitSentinelD(void)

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



// 008977f0  Level_ResetState

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Level_ResetState - resets level state fields, calls helpers
   AI name (med): resets level state fields, calls helpers */

void Level_ResetState(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  int *piVar5;
  
  *(undefined1 *)((int)in_ECX + 0x422) = 1;
  if (param_1 == 0) {
    Iter_ForEachEntryCall();
    in_ECX[0x104] = -1;
    Obj_CopyBlocksToTargets();
    Game_SwitchStateEvents(0);
    Obj_UpdateFlagFromTimer(1);
    pcVar1 = *(code **)(*in_ECX + 0xdc);
    *(undefined1 *)((int)in_ECX + 0x423) = 0;
    *(undefined1 *)(in_ECX + 0x109) = 0;
    in_ECX[0x12a] = 0;
    in_ECX[0xd7] = 0;
    in_ECX[0x149] = 0;
    in_ECX[0x14a] = 0;
    (*pcVar1)(2,0);
    iVar4 = HandleTable_ResolvePtr();
    if (iVar4 != 0) {
      Vec_ResizeTwoIndexArrays(in_ECX,0);
    }
    if ((_DAT_01279310 & 1) == 0) {
      _DAT_01279310 = _DAT_01279310 | 1;
      DAT_01279300 = 0x3f800000;
      DAT_01279304 = 0x3f800000;
      DAT_01279308 = 0x3f800000;
      DAT_0127930c = 0x3f800000;
    }
    (**(code **)(*in_ECX + 0x174))(&DAT_01279300);
    iVar4 = HandleTable_ResolvePtr();
    if (iVar4 != 0) {
      in_ECX[0x114] = *(int *)(iVar4 + 4);
      goto LAB_008978ce;
    }
  }
  else {
    if ((char)in_ECX[0x124] == '\0') {
      in_ECX[0x128] = ~in_ECX[0x123] & 0x42c80000U | in_ECX[0x123] & 0xbd37ffffU;
    }
    else {
      Ordinal_5021(in_ECX[0x126],in_ECX[0x127],0x42c80000);
    }
    piVar5 = in_ECX;
    uVar2 = HandleTable_ResolveE();
    Wrap_ListEraseByKeyField(uVar2,piVar5);
    uVar2 = Handle_ResolveObject();
    uVar3 = Handle_ResolveObject();
    (**(code **)(*DAT_012799ac + 8))(uVar3,uVar2);
    iVar4 = Handle_ResolveAndQuery0x54();
    in_ECX[0x104] = iVar4;
    Obj_UpdateFlagFromTimer(1);
    *(undefined1 *)((int)in_ECX + 0x423) = 0;
    *(undefined1 *)(in_ECX + 0x109) = 0;
    in_ECX[0x12a] = 0;
    in_ECX[0xd7] = 0;
    in_ECX[0x149] = 0;
    in_ECX[0x14a] = 0;
  }
  in_ECX[0x114] = 0;
LAB_008978ce:
  if (param_1 == 0) {
    in_ECX[0x113] = 0;
    in_ECX[0x1b] = 0;
    Obj_SendStateChangeMessage();
    return;
  }
  in_ECX[0x113] = *(int *)(param_1 + 4);
  in_ECX[0x1b] = *(int *)(param_1 + 4);
  Obj_SendStateChangeMessage();
  return;
}



// 00897a00  Net_CreateConnectionIdentifier

/* AI name (med): Builds DyconetConnectionIdentifier and helpers */

void Net_CreateConnectionIdentifier(undefined4 param_1)

{
  DyconetConnectionIdentifier local_f8 [2];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61fdb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_f8;
  ExceptionList = &local_c;
  Netlib::DyconetConnectionIdentifier::ctor_dtor
            (local_f8,DAT_01106d90 ^ (uint)&local_f8[-1].nonce_lo);
  local_4 = 0;
  Util_CopyRecord38(param_1);
  List_ForEachCtorCall(local_f8,*(char *)(DAT_01279074 + 0x10d) == '\0');
  local_4 = 0xffffffff;
  Net_ResetBitstream_0093b390();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_f8);
  return;
}



// 00897ac0  Vector_ResetD

/* AI name (med): frees buffer and zeroes size fields */

void Vector_ResetD(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00897af0  Obj_ResetThreeFields3

/* AI name (med): Frees owned pointer then zeroes three fields */

void Obj_ResetThreeFields3(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00897b20  Vector_ReserveWithStride

/* AI name (med): reserves capacity with length_error check */

void Vector_ReserveWithStride(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint extraout_EDX;
  uint uVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e62010;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = param_1;
  if (0x3fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar4 = extraout_EDX;
  }
  iVar5 = 0;
  if (*(int *)(in_ECX + 4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
  }
  if (uVar2 < uVar4) {
    iVar3 = std::bad_alloc::ctor_dtor(uVar4);
    local_8 = 0;
    Array_CopyRange_008896d0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
    iVar1 = *(int *)(in_ECX + 4);
    if (iVar1 != 0) {
      iVar5 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar3 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar3 + iVar5 * 4;
    *(int *)(in_ECX + 4) = iVar3;
  }
  ExceptionList = local_10;
  return;
}



// 00897bea  Catch_All@00897bea

void Catch_All_00897bea(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00897c90  sr::Weapon::vf2D

undefined4 __thiscall
sr::Weapon::vf2D(Weapon *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 auStack_38 [56];
  
  uVar6 = this->hField_44c & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar6 * 2];
  if (((&g_HandleTable_check)[uVar6 * 2] != this->hField_44c) || (piVar1 == (int *)0x0)) {
    if ((*(uint *)&(this->base).base.field_0x28 >> 3 & 1) == 0) {
      State_SetModeAndApply(2,1);
    }
    else {
      this->field_408 = 3;
    }
    uVar7 = VTV::vf2D((VTV *)this,param_2,param_3,param_4);
    if ((this->field_420[3] != 0) || (this->field_420[4] != 0)) {
      Obj_UpdateFlagFromTimer(1);
      (**(code **)(*(int *)&(this->base).base + 0xdc))(2,0);
      this->field_420[3] = 0;
      this->field_420[4] = 0;
      this->field_4a8 = 0;
      this->field_35c = 0;
      this->field_520[1] = 0.0;
      this->field_520[2] = 0.0;
    }
    Obj_DispatchStateMode();
    return uVar7;
  }
  uVar7 = (**(code **)(*piVar1 + 0x98))(param_4);
  uVar7 = VTV::vf2D((VTV *)this,param_2,uVar7,param_4);
  iVar2 = *(int *)&(this->base).base.field_0x78;
  this->field_420[3] = 1;
  this->field_42c[0] = 1;
  iVar3 = *(int *)(param_2 + 8);
  if (iVar2 == 5) {
    if (this->field_4a8 == 0) {
      (**(code **)(*(int *)&(this->base).base + 0xdc))(2,0);
    }
    else {
      Transform_InitDefaults();
      cVar5 = Calc_LargeFloatPipeline(auStack_38);
      if (cVar5 == '\0') {
        (**(code **)(*(int *)&(this->base).base + 0xdc))(2,0);
        this->field_4a8 = 0;
      }
      else {
        Net_CreateConnectionIdentifier(auStack_38);
        Class_TrySetStateFromFlag(auStack_38);
        this->field_4a8 = 0;
      }
    }
  }
  else if ((this->field_420[4] == 0) && (this->field_438 == 0.0)) {
    this->field_420[3] = 0;
  }
  iVar2 = *(int *)&(this->base).base.field_0x78;
  if (((iVar2 == 7) || (iVar2 == 8)) &&
     (fVar4 = this->field_358 - *(float *)(param_2 + 0x10), this->field_358 = fVar4, fVar4 <= 0.0))
  {
    cVar5 = Ctrl_UpdateIfLowState();
    if ((cVar5 == '\0') ||
       (((char)piVar1[0x20c] == '\0' && (*(char *)((int)piVar1 + 0x831) == '\0')))) {
      cVar5 = Gate_CheckAndCall(0);
      if (cVar5 == '\0') {
        (**(code **)(*(int *)&(this->base).base + 0xdc))(2,0);
      }
    }
    else {
      iVar2 = *(int *)&(this->base).base.field_0x78;
      if ((iVar2 == 7) || (iVar2 == 8)) {
        this->field_358 = *(float *)(iVar3 + 0x3a8) + 0.1;
      }
    }
  }
  this->field_420[4] = 0;
  Obj_DispatchStateMode();
  return uVar7;
}



// 00897f20  Motion_UpdateLargeState

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Motion_UpdateLargeState - large function building motion and collision state
   AI name (med): large function building motion and collision state */

void Motion_UpdateLargeState(undefined4 param_1,int *param_2,char param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  OrderFormsrEvent *pOVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  WeaponDamageCallback *pWVar10;
  uint *puVar11;
  int in_ECX;
  code *pcVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int *piVar18;
  undefined4 uVar19;
  float fVar20;
  int *piVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  int iVar24;
  undefined4 uVar25;
  float *pfVar26;
  undefined4 uVar27;
  undefined4 uStack_6814;
  char cStack_680d;
  undefined4 uStack_680c;
  int *local_6808;
  int local_6804;
  int local_6800;
  int local_67fc;
  int *local_67f8;
  int iStack_67f4;
  int local_67f0;
  int local_67ec;
  uint *local_67e8;
  int *piStack_67e4;
  uint local_67e0;
  undefined1 auStack_67dc [4];
  int local_67d8;
  int local_67d4;
  undefined1 local_67d0 [4];
  undefined4 *local_67cc;
  undefined4 *local_67c8;
  undefined4 local_67c4;
  undefined4 uStack_67c0;
  float fStack_67bc;
  float fStack_67b8;
  float fStack_67b4;
  float fStack_67b0;
  float fStack_67ac;
  float local_67a8;
  uint *local_67a4;
  uint *local_67a0;
  float local_679c;
  int *local_6798;
  uint local_6794;
  OrderFormsrEvent *pOStack_6790;
  undefined4 local_678c [2];
  undefined4 uStack_6784;
  undefined4 uStack_6780;
  undefined4 uStack_677c;
  undefined1 auStack_6768 [16];
  undefined1 local_6758 [8];
  undefined1 local_6750 [8];
  undefined1 local_6748 [8];
  undefined1 local_6740 [8];
  undefined1 auStack_6738 [52];
  undefined1 auStack_6704 [4];
  undefined1 local_6700 [44];
  undefined1 auStack_66d4 [4];
  undefined1 local_66d0 [40];
  undefined1 auStack_66a8 [52];
  undefined1 auStack_6674 [52];
  ParamErrorBase aPStack_6640 [12];
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6208e;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)&uStack_6814;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_67dc + -0x44);
  ExceptionList = &local_1c;
  local_67f8 = param_2;
  uVar7 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_67f0 = (&g_HandleTable)[uVar7 * 2];
  if ((&g_HandleTable_check)[uVar7 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_67f0 = 0;
  }
  uVar7 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar7 * 2];
  local_6804 = (&g_HandleTable_check)[uVar7 * 2];
  local_6808 = piVar1;
  if ((local_6804 != *(int *)(in_ECX + 0x44c)) || (piVar1 == (int *)0x0)) goto LAB_008988eb;
  local_67a4 = (uint *)0x0;
  local_67a0 = (uint *)0x0;
  local_679c = 0.0;
  local_67cc = (undefined4 *)0x0;
  local_67c8 = (undefined4 *)0x0;
  local_67c4 = 0;
  local_14 = 1;
  local_67ec = in_ECX;
  Physics_ProbeBodyPairs(&local_67a8,local_67d0,in_ECX + 0x4b8,in_ECX + 0x4cc);
  pOVar4 = uStack_680c;
  local_67e0 = 3;
  uStack_680c = (OrderFormsrEvent *)((uint)uStack_680c & 0xffffff);
  if ((local_67a4 == (uint *)0x0) || ((int)local_67a0 - (int)local_67a4 >> 2 == 0)) {
    if (local_67cc != (undefined4 *)0x0) {
      if (((int)local_67c8 - (int)local_67cc >> 3 != 0) && (*(char *)(in_ECX + 0x42b) != '\0')) {
        uStack_680c = (OrderFormsrEvent *)((uint)pOVar4 & 0xffffff);
        puVar13 = local_67cc;
        if (local_67cc == local_67c8) goto LAB_008988b6;
        do {
          if (uStack_680c._3_1_ != '\0') goto LAB_0089810e;
          puVar11 = (uint *)Wrap_CallWithValue(local_678c,*(undefined4 *)*puVar13,puVar13[1],uVar6);
          local_67e0 = *puVar11;
          uVar7 = local_67e0 >> 2 & 0xffff;
          if ((uVar7 != 0xe) && (uVar7 != 0xd)) {
            uStack_680c = (OrderFormsrEvent *)CONCAT13(1,(undefined3)uStack_680c);
          }
          puVar13 = puVar13 + 2;
        } while (puVar13 != local_67c8);
        if (uStack_680c._3_1_ == '\0') goto LAB_008988b6;
        goto LAB_0089810e;
      }
      goto LAB_008988b6;
    }
  }
  else {
    local_6800 = DAT_01277b08;
    local_67fc = DAT_01277b0c;
    if (*(char *)(local_67f0 + 0x4cf) == '\0') {
LAB_008980d2:
      piVar8 = (int *)Accessor_GetPairAtIndex_00888580(local_6758,param_1);
      local_6800 = *piVar8;
      local_67fc = piVar8[1];
    }
    else {
      piVar8 = (int *)Table_GetPairOrDefault(local_6748,param_1);
      local_6800 = *piVar8;
      local_67fc = piVar8[1];
      if ((local_6800 == DAT_01277b08) && (local_67fc == DAT_01277b0c)) goto LAB_008980d2;
    }
    local_67e8 = local_67a4;
    puVar11 = local_67a4;
    if (local_67a4 != local_67a0) {
      do {
        if ((local_6800 != DAT_01277b08) || (local_67fc != DAT_01277b0c)) {
          local_6798 = (int *)(&g_HandleTable)[(*puVar11 & 0xffff) * 2];
          local_6794 = (&g_HandleTable_check)[(*puVar11 & 0xffff) * 2];
          if (local_6794 == *puVar11) {
            piVar8 = local_6798;
          }
          else {
            piVar8 = (int *)0x0;
          }
          local_67e8 = puVar11;
          cVar5 = Obj_IsActiveOrGlobalFlag();
          if (cVar5 != '\0') {
            cVar5 = State_IsBusyOrPending();
            if (cVar5 == param_3) {
              (**(code **)(*piVar8 + 0x8c))(local_66d0);
              Entity_GetPositionWithOffset(auStack_6768);
              piVar14 = (int *)0x0;
              local_67e0 = 0;
              uStack_67c0 = 0x3f800000;
              fStack_67b8 = 0.0;
              if ((*(char *)(iStack_67f4 + 0x348) != '\0') &&
                 (cVar5 = Tree_IsAncestorOf(DAT_019579e8), cVar5 != '\0')) {
                Actor_ComputeBlendParams(piVar1,0,&local_67e0,&uStack_67c0,&fStack_67b8);
              }
              Handle_ResolveAndQuery(&local_67f8);
              if (local_67e0 != 0) {
                local_67f8 = (int *)((uint)local_67f8 & 0xfffc0003 | (int)fStack_67b8 * 4);
              }
              if (cStack_680d == '\0') {
                cStack_680d = '\x01';
                piStack_67e4 = local_67f8;
              }
              uStack_680c = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
              puStack_18._0_1_ = 2;
              if (uStack_680c != (OrderFormsrEvent *)0x0) {
                piVar14 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                           (uStack_680c,&local_6804,&local_67f8,3,0,auStack_66d4,0,0
                                            ,Entity_CloneFromTemplate);
              }
              puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,1);
              iVar9 = (**(code **)(*piVar1 + 0x8c))(auStack_6674);
              uStack_6784 = *(undefined4 *)(iVar9 + 0x24);
              uStack_6780 = *(undefined4 *)(iVar9 + 0x28);
              uStack_677c = *(undefined4 *)(iVar9 + 0x2c);
              iVar9 = (**(code **)(*piVar8 + 0x8c))(auStack_66a8);
              local_6794 = *(uint *)(iVar9 + 0x24);
              pOStack_6790 = *(OrderFormsrEvent **)(iVar9 + 0x28);
              local_678c[0] = *(undefined4 *)(iVar9 + 0x2c);
              pWVar10 = (WeaponDamageCallback *)std::bad_alloc::ctor_dtor(0xc,&DAT_01942e4c);
              if (pWVar10 == (WeaponDamageCallback *)0x0) {
                iVar9 = 0;
              }
              else {
                iVar9 = sr::WeaponDamageCallback::ctor_dtor(pWVar10,local_67f8,1);
              }
              piVar14[0x38] = iVar9;
              if (param_3 == '\0') {
                pcVar12 = *(code **)(*piVar14 + 0x18);
                iVar24 = 0;
                iVar9 = local_6804;
              }
              else {
                pcVar12 = *(code **)(*piVar14 + 0x18);
                iVar9 = 0;
                iVar24 = local_6804;
              }
              (*pcVar12)(0,piVar8,piVar1,iVar9,0,iVar24,0,1,0);
              pcVar12 = *(code **)(*piVar14 + 0x28);
              piVar14[0x21] = piVar1[0x20];
              (*pcVar12)(&local_6794);
              fVar20 = fStack_67bc - fStack_67b0;
              fVar2 = fStack_67b8 - fStack_67ac;
              local_679c = fStack_67b4 - local_67a8;
              fVar3 = 1.0 / SQRT(fVar20 * fVar20 + fVar2 * fVar2 + local_679c * local_679c);
              local_67a4 = (uint *)(fVar20 * fVar3);
              local_67a0 = (uint *)(fVar2 * fVar3);
              local_679c = local_679c * fVar3;
              (**(code **)(*piVar14 + 0x24))(&local_67a4);
              if (uStack_6814 != 0) {
                piVar14[0x3c] = uStack_6814;
                piVar14[0x3d] = iStack_67f4;
              }
              (**(code **)(*piVar14 + 8))();
              Transform_InitDefaults();
              iVar9 = local_67ec;
              Class_BuildAimRecord(auStack_6738,piVar8,param_1);
              Net_CreateConnectionIdentifier(auStack_6738);
              if ((*(char *)(iVar9 + 0x428) == '\0') &&
                 (cVar5 = Tree_IsAncestorOf(DAT_019579e8), cVar5 != '\0')) {
                piVar14 = (int *)Table_GetEntryIfValidB();
                piStack_67e4 = piVar14;
                Table_GetEntryIfValidB();
                if (piVar14 != (int *)0x0) {
                  iVar9 = HandleTable_ResolveE();
                  fStack_67b0 = *(float *)(iVar9 + 0x338);
                  iVar9 = HandleTable_ResolveE();
                  local_6808 = *(int **)(iVar9 + 0x338);
                  uVar15 = 0x13;
                  Connect::ParamErrorBase::ctor_dtor(aPStack_6640);
                  local_14 = CONCAT31(local_14._1_3_,3);
                  iVar9 = Resource_LoadAndPublish(&local_6800,aPStack_6640);
                  if ((iVar9 != 0) &&
                     (iVar9 = Resource_LoadAndPublish(iVar9 + 0xe0,aPStack_6640), iVar9 != 0)) {
                    uVar15 = *(undefined4 *)(iVar9 + 0x90);
                  }
                  cVar5 = Handle_GetState();
                  if ((cVar5 != '\0') &&
                     (cVar5 = (**(code **)(*piStack_67e4 + 0x128))(piVar1), cVar5 == '\0')) {
                    WString_Assign(&DAT_00f0d35c);
                    uVar27 = 0;
                    puVar13 = &uStack_67c0;
                    uVar25 = 0;
                    uVar23 = 0;
                    uVar22 = 0xffffffff;
                    uVar19 = 0xffffffff;
                    uVar16 = 7;
                    local_14._0_1_ = 4;
                    piVar14 = piVar8;
                    piVar18 = piVar1;
                    fVar20 = fStack_67b0;
                    uVar17 = uVar15;
                    Global_GetDat01959DE8
                              (7,piVar8,piVar1,0xffffffff,fStack_67b0,0xffffffff,0,uVar15,0,puVar13,
                               0);
                    Order_ResolveAndForward
                              (uVar16,piVar14,piVar18,uVar19,fVar20,uVar22,uVar23,uVar17,uVar25,
                               puVar13,uVar27);
                    local_14 = CONCAT31(local_14._1_3_,3);
                    StrBuf_Release();
                  }
                  WString_Assign(&DAT_00f0d35c);
                  uVar27 = 0;
                  pfVar26 = &fStack_67ac;
                  uVar25 = 0;
                  uVar23 = 0;
                  uVar22 = 0xffffffff;
                  uVar19 = 0xffffffff;
                  uVar16 = 4;
                  local_14._0_1_ = 5;
                  piVar14 = piVar1;
                  piVar18 = piVar8;
                  piVar21 = local_6808;
                  uVar17 = uVar15;
                  Global_GetDat01959DE8
                            (4,piVar1,piVar8,0xffffffff,local_6808,0xffffffff,0,uVar15,0,pfVar26,0);
                  Order_ResolveAndForward
                            (uVar16,piVar14,piVar18,uVar19,piVar21,uVar22,uVar23,uVar17,uVar25,
                             pfVar26,uVar27);
                  local_14._0_1_ = 3;
                  StrBuf_Release();
                  cVar5 = Handle_GetState();
                  if (cVar5 != '\0') {
                    WString_Assign(&DAT_00f0d35c);
                    uVar25 = 0;
                    pfVar26 = &fStack_67b8;
                    uVar23 = 0;
                    uVar22 = 0;
                    uVar19 = 0xffffffff;
                    uVar16 = 0xffffffff;
                    uVar17 = 3;
                    local_14._0_1_ = 6;
                    piVar14 = piVar1;
                    fVar20 = fStack_67b0;
                    Global_GetDat01959DE8
                              (3,piVar8,piVar1,0xffffffff,fStack_67b0,0xffffffff,0,uVar15,0,pfVar26,
                               0);
                    Order_ResolveAndForward
                              (uVar17,piVar8,piVar14,uVar16,fVar20,uVar19,uVar22,uVar15,uVar23,
                               pfVar26,uVar25);
                    StrBuf_Release();
                  }
                  local_14 = CONCAT31(local_14._1_3_,1);
                  Connect::ParamErrorBase::ctor_dtor(aPStack_6640);
                }
              }
              puVar11 = local_67e8;
            }
          }
        }
        puVar11 = puVar11 + 1;
        local_67e8 = puVar11;
      } while (puVar11 != local_67a0);
    }
    in_ECX = local_67ec;
LAB_0089810e:
    if (*(char *)(in_ECX + 0x42b) != '\0') {
      local_67d8 = DAT_01277b08;
      local_67d4 = DAT_01277b0c;
      if (*(char *)(local_67f0 + 0x4cf) == '\0') {
LAB_0089816c:
        piVar8 = (int *)Array8_GetClampedPair(local_6740,param_1);
        local_67d8 = *piVar8;
        local_67d4 = piVar8[1];
        if ((local_67d8 == DAT_01277b08) && (local_67d4 == DAT_01277b0c)) goto LAB_008988b6;
      }
      else {
        piVar8 = (int *)Class_GetPairAtIndex(local_6750,param_1);
        local_67d8 = *piVar8;
        local_67d4 = piVar8[1];
        if ((local_67d8 == DAT_01277b08) && (local_67d4 == DAT_01277b0c)) goto LAB_0089816c;
      }
      (**(code **)(*piVar1 + 0x8c))(local_6700);
      pOStack_6790 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
      puStack_18._0_1_ = 7;
      if (pOStack_6790 == (OrderFormsrEvent *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (pOStack_6790,auStack_67dc,&piStack_67e4,3,0,auStack_6704,0,0,
                                   Entity_CloneFromTemplate);
      }
      puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,1);
      if (param_3 == '\0') {
        pcVar12 = *(code **)(*piVar8 + 0x18);
        iVar24 = 0;
        iVar9 = local_67fc;
      }
      else {
        pcVar12 = *(code **)(*piVar8 + 0x18);
        iVar9 = 0;
        iVar24 = local_67fc;
      }
      (*pcVar12)(0,piVar1,piVar1,iVar9,0,iVar24,0,1,0);
      piVar8[0x21] = piVar1[0x20];
      (**(code **)(*piVar8 + 8))();
      *(undefined1 *)(in_ECX + 0x42b) = 0;
    }
LAB_008988b6:
    if (local_67cc != (undefined4 *)0x0) {
      Mem_FreeOrRelease(local_67cc,DAT_011e86d8);
    }
  }
  local_67cc = (undefined4 *)0x0;
  local_67c8 = (undefined4 *)0x0;
  local_67c4 = 0;
  if (local_67a4 != (uint *)0x0) {
    Mem_FreeOrRelease(local_67a4,DAT_011e86d8);
  }
LAB_008988eb:
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)&uStack_6814);
  return;
}



// 008989b0  Tree_InitSentinel_008989b0

/* AI name (med): allocates sentinel node and resets root */

void Tree_InitSentinel_008989b0(void)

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



// 008989e0  List_InitSentinelB

/* AI name (med): Allocates sentinel node with flag 0x15, self-linked */

void List_InitSentinelB(void)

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



// 00898a10  Tree_InitHeadNode

/* AI name (med): head node init, same pattern */

void Tree_InitHeadNode(void)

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



// 00898a40  Obj_EraseTreeAndFree

/* AI guess (low): Obj_ScalarDeleteOwned - releases owned payload then frees
   AI name (med): erases tree range then frees member object */

void Obj_EraseTreeAndFree(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Tree_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00898a80  ListHead_InitEmpty

/* AI name (med): Allocates sentinel node, zeroes list fields */

void ListHead_InitEmpty(void)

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



// 00898ab0  Obj_DestroyRangeAndFree

/* AI name (med): destroys element range then frees buffer */

void Obj_DestroyRangeAndFree(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Tree_InsertEmplace(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00898af0  sr::Weapon::ctor_dtor

Weapon * __thiscall sr::Weapon::ctor_dtor(Weapon *this,undefined4 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  void *pvVar3;
  float10 fVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e621ee;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  ObjectApplyCallback::ctor_dtor((ObjectApplyCallback *)this,param_2);
  *(undefined ***)&(this->base).base = vftable;
  this->field_350 = 0;
  this->field_360[0] = 0;
  this->field_360[1] = 0;
  this->field_360[2] = 0;
  this->field_360[3] = 0;
  this->field_360[4] = 0;
  this->field_360[5] = 0;
  this->field_360[6] = 0;
  this->field_360[7] = 0;
  this->field_360[8] = 0;
  this->field_360[9] = 0;
  this->field_360[10] = 0;
  this->field_360[0xb] = 0;
  this->field_360[0xc] = 0;
  this->field_360[0xd] = 0;
  this->field_3a4 = 0;
  this->field_3ac = 0;
  this->field_3b0 = 0;
  this->field_3b4 = 0;
  this->field_3b8 = 0;
  this->field_3bc = 0;
  this->field_3c4 = (void *)0x0;
  this->field_3c8 = 0;
  this->field_3cc = (void *)0x0;
  this->field_3d0 = 0;
  this->field_3d4 = (void *)0x0;
  this->field_3d8 = 0;
  this->field_3dc = (void *)0x0;
  this->field_3e0 = 0;
  this->field_3e4 = (void *)0x0;
  this->field_3e8 = 0;
  this->field_3ec = (void *)0x0;
  this->field_3f0 = 0;
  this->hField_3f4 = 0;
  this->hField_3f8 = 0;
  this->field_3fc = 0;
  this->field_400 = 0;
  this->field_440 = 0;
  this->field_444 = (void *)0x0;
  this->field_448 = 0;
  this->hField_44c = 0;
  this->field_450 = 0;
  this->field_468 = (void *)0x0;
  this->field_46c = 0;
  local_4 = 10;
  Obj_ResetAndRebuild(3,0);
  local_4._0_1_ = 0xb;
  Generic::ObfuscatedTypeOf<float>::ctor_dtor((ObfuscatedTypeOf<float> *)&this->field_0x494,uVar2);
  this->field_490 = 1;
  local_4._0_1_ = 0xc;
  pvVar3 = (void *)std::bad_alloc::ctor_dtor();
  this->field_4bc = pvVar3;
  *(undefined1 *)((int)pvVar3 + 0x15) = 1;
  *(void **)((int)this->field_4bc + 4) = this->field_4bc;
  *(void **)this->field_4bc = this->field_4bc;
  *(void **)((int)this->field_4bc + 8) = this->field_4bc;
  this->field_4c0[0] = 0;
  this->field_4c0[1] = 0;
  this->field_4c0[2] = 0;
  local_4._0_1_ = 0xd;
  pvVar3 = (void *)std::bad_alloc::ctor_dtor();
  this->field_4d0 = pvVar3;
  *(undefined1 *)((int)pvVar3 + 0x15) = 1;
  *(void **)((int)this->field_4d0 + 4) = this->field_4d0;
  *(void **)this->field_4d0 = this->field_4d0;
  *(void **)((int)this->field_4d0 + 8) = this->field_4d0;
  this->field_4d4[0] = 0;
  this->field_4d4[1] = 0;
  this->field_4d4[2] = 0;
  this->field_4e4 = (void *)0x0;
  this->field_4e8 = 0;
  this->field_4f0 = (void *)0x0;
  this->field_4f4 = 0;
  this->field_4fc = (void *)0x0;
  this->field_500 = 0;
  this->field_504[1] = 0;
  this->field_504[2] = 0;
  this->field_514 = 0;
  this->field_518 = 0;
  this->field_51c = 0;
  this->field_52c = 0;
  this->field_530 = 0;
  this->field_534 = 0;
  this->field_538 = 0;
  this->field_53c = 0;
  this->field_540 = 0;
  this->field_544 = 0;
  this->field_548 = 0;
  this->field_54c = 0;
  this->field_554[0] = 0;
  this->field_554[1] = 0;
  this->field_554[2] = 0;
  this->field_438 = 0.0;
  this->field_43c = 0.0;
  this->field_458 = 0;
  this->field_420[1] = 0;
  this->field_420[3] = 0;
  this->field_420[4] = 0;
  this->field_454 = 0;
  this->field_45c[0] = 0;
  this->field_420[6] = 0;
  this->field_420[5] = 1;
  this->field_420[10] = 1;
  this->field_398 = 3.0;
  this->field_45c[1] = 0;
  this->field_45c[2] = 0;
  local_4 = CONCAT31(local_4._1_3_,0x15);
  if (this->field_46c != 0) {
    Mem_FreeOrRelease(this->field_468,DAT_011e86d8);
    this->field_468 = (void *)0x0;
    this->field_46c = 0;
  }
  this->field_404 = 0;
  this->field_408 = 0;
  this->field_40c = 0;
  fVar4 = (float10)Timer_GetPerfCounterSeconds();
  this->field_470 = (double)fVar4;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0.0;
    DAT_01279044 = 0.0;
    DAT_01279048 = 0.0;
  }
  this->field_414[0] = DAT_01279040;
  this->field_414[1] = DAT_01279044;
  this->field_414[2] = DAT_01279048;
  if (DAT_01942c7b != '\0') {
    uVar1 = *(undefined2 *)&(this->base).base.field_0x4;
    Bits_SetMaskedValue(CONCAT22(uVar1,uVar1));
  }
  if (this->field_490 == 0) {
    this->field_4a0 = ~this->field_48c & 0x42c80000 | this->field_48c & 0xbd37ffff;
  }
  else {
    Ordinal_5021(this->field_498,this->field_49c,0x42c80000);
  }
  this->field_420[7] = 0;
  this->field_358 = 0.0;
  this->field_420[2] = 0;
  this->field_420[8] = 0;
  this->field_504[0] = 0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0.0;
    DAT_01279044 = 0.0;
    DAT_01279048 = 0.0;
  }
  this->field_4ac[0] = DAT_01279040;
  this->field_4ac[1] = DAT_01279044;
  this->field_4ac[2] = DAT_01279048;
  this->field_4a8 = 0;
  this->field_420[0] = 0;
  this->field_42c[0] = 1;
  this->field_39c = 1.0;
  this->field_42c[1] = 0;
  this->field_520[0] = 0.0;
  this->field_520[1] = 0.0;
  this->field_520[2] = 0.0;
  this->field_550 = 0.0;
  this->field_42c[2] = 0;
  this->field_35c = 0;
  this->field_434 = 0;
  this->field_3a0 = 0;
  this->field_410 = 0xffffffff;
  this->field_4a4 = 0.0;
  this->field_420[9] = 0;
  Vector_ReserveWithStride(0x10);
  this->field_3c0 = 0x18;
  ExceptionList = local_c;
  return this;
}



// 00899010  sr::Weapon::vf18

undefined1 __thiscall sr::Weapon::vf18(void)

{
  return 1;
}



// 00899020  sr::Weapon::ctor_dtor

void __thiscall sr::Weapon::ctor_dtor(Weapon *this)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  LONG LVar5;
  undefined1 auStack_1e [2];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  int *local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6233e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_1e + -0x12);
  ExceptionList = &local_c;
  *(undefined ***)&(this->base).base = vftable;
  uVar3 = this->hField_44c & 0xffff;
  local_14 = (int *)(&g_HandleTable)[uVar3 * 2];
  local_10 = (&g_HandleTable_check)[uVar3 * 2];
  local_4 = 0x15;
  if ((local_10 == this->hField_44c) && (local_14 != (int *)0x0)) {
    Vec_ResizeTwoIndexArrays(this,0);
  }
  uVar3 = this->field_448 & 0xffff;
  local_14 = (int *)(&g_HandleTable)[uVar3 * 2];
  local_10 = (&g_HandleTable_check)[uVar3 * 2];
  if ((local_10 == this->field_448) && (local_14 != (int *)0x0)) {
    (**(code **)(*local_14 + 0x1c))(uVar2);
  }
  Obj_UpdateFlagFromTimer(1);
  Class_ResetStateFlags(1);
  Class_ResetStateFlags(1);
  Class_ResetStateFlags(1);
  local_4._0_1_ = 0x14;
  if (this->field_544 == 0) {
    piVar4 = (int *)Handle_GetValueIfValid();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x1c))();
      this->field_54c = 0;
    }
  }
  else {
    this->field_544 = 0;
    if ((int *)this->field_548 != (int *)0x0) {
      (**(code **)(*(int *)this->field_548 + 4))();
      this->field_548 = 0;
    }
  }
  local_4._0_1_ = 0x13;
  if (this->field_538 == 0) {
    piVar4 = (int *)Handle_GetValueIfValid();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x1c))();
      this->field_540 = 0;
    }
  }
  else {
    this->field_538 = 0;
    if ((int *)this->field_53c != (int *)0x0) {
      (**(code **)(*(int *)this->field_53c + 4))();
      this->field_53c = 0;
    }
  }
  local_4._0_1_ = 0x12;
  if (this->field_52c == 0) {
    piVar4 = (int *)Handle_GetValueIfValid();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x1c))();
      this->field_534 = 0;
    }
  }
  else {
    this->field_52c = 0;
    if ((int *)this->field_530 != (int *)0x0) {
      (**(code **)(*(int *)this->field_530 + 4))();
      this->field_530 = 0;
    }
  }
  local_4 = CONCAT31(local_4._1_3_,0x11);
  if (this->field_514 == 0) {
    piVar4 = (int *)Handle_GetValueIfValid();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x1c))();
      this->field_51c = 0;
    }
  }
  else {
    this->field_514 = 0;
    if ((int *)this->field_518 != (int *)0x0) {
      (**(code **)(*(int *)this->field_518 + 4))();
      this->field_518 = 0;
    }
  }
  if (this->field_4fc != (void *)0x0) {
    Mem_FreeOrRelease(this->field_4fc,DAT_011e86d8);
  }
  if (this->field_4f0 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_4f0,DAT_011e86d8);
  }
  if (this->field_4e4 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_4e4,DAT_011e86d8);
  }
  local_4._0_1_ = 0xd;
  Tree_InsertEmplace(auStack_1c,*(undefined4 *)this->field_4d0,this->field_4d0);
  Mem_FreeOrRelease(this->field_4d0,DAT_011e86d8);
  this->field_4d0 = (void *)0x0;
  this->field_4d4[0] = 0;
  local_4._0_1_ = 0xc;
  Tree_EraseRange(auStack_18,*(undefined4 *)this->field_4bc,this->field_4bc);
  Mem_FreeOrRelease(this->field_4bc,DAT_011e86d8);
  this->field_4bc = (void *)0x0;
  this->field_4c0[0] = 0;
  local_4 = CONCAT31(local_4._1_3_,0xb);
  Generic::Obfuscated::ctor_dtor((Obfuscated *)&this->field_0x494);
  if (this->field_480 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_480,DAT_011e86d8);
  }
  if (this->field_478 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_478,DAT_011e86d8);
  }
  if (this->field_468 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_468,DAT_011e86d8);
  }
  local_4 = CONCAT31(local_4._1_3_,8);
  if (this->field_440 == 0) {
    piVar4 = (int *)Handle_GetValueIfValid();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x1c))();
      this->field_448 = 0;
    }
  }
  else {
    this->field_440 = 0;
    if (this->field_444 != (int *)0x0) {
      (**(code **)(*(int *)this->field_444 + 4))();
      this->field_444 = (void *)0x0;
    }
  }
  if (this->field_3ec != (void *)0x0) {
    Mem_FreeOrRelease(this->field_3ec,DAT_011e86d8);
  }
  if (this->field_3e4 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_3e4,DAT_011e86d8);
  }
  pvVar1 = this->field_3dc;
  local_4 = CONCAT31(local_4._1_3_,5);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseMember);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (this->field_3d4 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_3d4,DAT_011e86d8);
  }
  if (this->field_3cc != (void *)0x0) {
    Mem_FreeOrRelease(this->field_3cc,DAT_011e86d8);
  }
  pvVar1 = this->field_3c4;
  local_4 = CONCAT31(local_4._1_3_,2);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseMember);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (this->field_3ac != 0) {
    Mem_FreeOrRelease(this->field_3ac,DAT_011e86d8);
  }
  this->field_3ac = 0;
  this->field_3b0 = 0;
  this->field_3b4 = 0;
  if ((this->field_350 != 0) &&
     (LVar5 = InterlockedDecrement((LONG *)(this->field_350 - 4)), LVar5 == 0)) {
    Mem_FreeOrRelease(this->field_350 - 4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Object::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 008994e0  Obj_InitWithCheck

/* AI guess (low): Obj_InitWithCheck - Init with bad_alloc and fatal path
   AI name (med): init with bad_alloc and fatal path */

int Obj_InitWithCheck(void)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  char cVar4;
  uint uVar5;
  int in_ECX;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 auStack_72 [6];
  undefined1 local_6c [4];
  undefined1 auStack_68 [4];
  undefined1 local_64 [4];
  undefined1 auStack_60 [4];
  undefined1 local_5c [4];
  undefined1 auStack_58 [4];
  undefined1 local_54 [4];
  uint *local_50;
  uint *local_4c;
  undefined4 local_48;
  undefined1 local_44 [4];
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62380;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar5 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  if (((&g_HandleTable_check)[uVar5 * 2] == *(int *)(in_ECX + 0x44c)) &&
     ((&g_HandleTable)[uVar5 * 2] != 0)) {
    local_1c = (undefined4 *)std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_72 + -0x12));
    *(undefined1 *)((int)local_1c + 0x15) = 1;
    local_1c[1] = local_1c;
    *local_1c = local_1c;
    local_1c[2] = local_1c;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_4 = 0;
    local_30 = (undefined4 *)std::bad_alloc::ctor_dtor();
    *(undefined1 *)((int)local_30 + 0x15) = 1;
    local_30[1] = local_30;
    *local_30 = local_30;
    local_30[2] = local_30;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_50 = (uint *)0x0;
    local_4c = (uint *)0x0;
    local_48 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_4 = CONCAT31(local_4._1_3_,3);
    Physics_ProbeBodyPairs(local_54,local_44,local_20,local_34);
    puVar3 = local_4c;
    if ((local_50 == (uint *)0x0) || (puVar2 = local_50, (int)local_4c - (int)local_50 >> 2 == 0)) {
      if (local_40 != 0) {
        Mem_FreeOrRelease(local_40,DAT_011e86d8);
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      if (local_50 != (uint *)0x0) {
        Mem_FreeOrRelease(local_50,DAT_011e86d8);
      }
      local_50 = (uint *)0x0;
      local_4c = (uint *)0x0;
      local_48 = 0;
      local_4 = local_4 & 0xffffff00;
      Tree_InsertEmplace(local_6c,*local_30,local_30);
      Mem_FreeOrRelease(local_30,DAT_011e86d8);
      uVar7 = *local_1c;
      puVar6 = auStack_68;
    }
    else {
      for (; puVar2 != puVar3; puVar2 = puVar2 + 1) {
        iVar1 = (&g_HandleTable)[(*puVar2 & 0xffff) * 2];
        if ((((&g_HandleTable_check)[(*puVar2 & 0xffff) * 2] == *puVar2) && (iVar1 != 0)) &&
           (cVar4 = Tree_IsAncestorOf(DAT_019579e8), cVar4 != '\0')) {
          if (local_40 != 0) {
            Mem_FreeOrRelease(local_40,DAT_011e86d8);
          }
          local_40 = 0;
          local_3c = 0;
          local_38 = 0;
          if (local_50 != (uint *)0x0) {
            Mem_FreeOrRelease(local_50,DAT_011e86d8);
          }
          local_50 = (uint *)0x0;
          local_4c = (uint *)0x0;
          local_48 = 0;
          local_4 = local_4 & 0xffffff00;
          Tree_InsertEmplace(local_64,*local_30,local_30);
          Mem_FreeOrRelease(local_30,DAT_011e86d8);
          local_30 = (undefined4 *)0x0;
          local_2c = 0;
          local_4 = 0xffffffff;
          Tree_EraseRange(auStack_60,*local_1c,local_1c);
          Mem_FreeOrRelease(local_1c,DAT_011e86d8);
          ExceptionList = local_c;
          return iVar1;
        }
      }
      if (local_40 != 0) {
        Mem_FreeOrRelease(local_40,DAT_011e86d8);
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      if (local_50 != (uint *)0x0) {
        Mem_FreeOrRelease(local_50,DAT_011e86d8);
      }
      local_50 = (uint *)0x0;
      local_4c = (uint *)0x0;
      local_48 = 0;
      local_4 = local_4 & 0xffffff00;
      Tree_InsertEmplace(local_5c,*local_30,local_30);
      Mem_FreeOrRelease(local_30,DAT_011e86d8);
      uVar7 = *local_1c;
      puVar6 = auStack_58;
    }
    local_2c = 0;
    local_30 = (undefined4 *)0x0;
    local_4 = 0xffffffff;
    Tree_EraseRange(puVar6,uVar7,local_1c);
    Mem_FreeOrRelease(local_1c,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return 0;
}



// 008998b0  sr::Weapon::vf00

Weapon * __thiscall sr::Weapon::vf00(Weapon *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008998e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  EntityClassData *pEVar1;
  LONG LVar2;
  int local_24 [2];
  EntityClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e623c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pEVar1 = (EntityClassData *)Mem_AllocWithTlsHeap(0x50,DAT_012768f0);
  if (pEVar1 == (EntityClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104acc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pEVar1;
  WString_Assign(L"sr::Weapon");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959d38 = Adept::EntityClassData::ctor_dtor
                           (pEVar1,local_24,DAT_01959f38,0x11,0x1e,5,&DAT_00f59050,0,0,&LAB_008994b0
                            ,&LAB_00899880);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00899a20  Global_Release_01959D84

/* AI guess (low): Global_ReleaseObj1959d84 - Releases global pointer via vtable slot 0
   AI name (med): releases global pointer via vtable slot 0 */

void Global_Release_01959D84(void)

{
  if (DAT_01959d84 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d84)(1);
  }
  DAT_01959d84 = (undefined4 *)0x0;
  return;
}



// 00899a80  sr::Condition_BindingMenu::vf37

byte __thiscall sr::Condition_BindingMenu::vf37(Condition_BindingMenu *this)

{
  return this->field_70;
}



// 00899b30  sr::Condition_BindingMenu::vf00

Condition_BindingMenu * __thiscall
sr::Condition_BindingMenu::vf00(Condition_BindingMenu *this,byte param_2)

{
  (this->base).base.base.base.vftable = vftable;
  gaia::Condition::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00899b60  sr::Condition_BindingMenu::vf01

void __thiscall
sr::Condition_BindingMenu::vf01
          (Condition_BindingMenu *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959d84);
  gaia::Condition::vf01(&this->base,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&this->field_68,4);
    (**(code **)(*param_2 + 0x18))(&this->field_6c,4);
  }
  return;
}



// 00899bc0  sr::Condition_BindingMenu::vf02

void __thiscall
sr::Condition_BindingMenu::vf02(Condition_BindingMenu *this,int *param_2,int param_3)

{
  gaia::Condition::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(&this->field_68,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_6c,4);
  }
  return;
}



// 00899c00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62404;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104b5c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Condition_BindingMenu");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959d84 = ctor_dtor(local_24,DAT_01279d64,0x11,0x29a,1,&DAT_01959d88,&LAB_00899ae0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00899d00  sr::Condition_BindingMenu::vf33

void __thiscall sr::Condition_BindingMenu::vf33(Condition_BindingMenu *this)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  byte local_3b;
  byte local_3a;
  byte local_39;
  undefined1 *local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e62428;
  local_14 = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_28 + -0x20);
  ExceptionList = &local_14;
  this->field_70 = 0;
  local_24 = std::bad_alloc::ctor_dtor(uVar2);
  local_20 = 0;
  local_1c = 0xffffffff;
  local_c = 0;
  Obj_LookupEntryAndCall(local_28);
  local_38 = local_28;
  local_34 = 0;
  Cache_ReclaimStaleNodes();
  iVar3 = Cache_FindNextEntry();
  do {
    if (iVar3 == 0) {
LAB_00899e67:
      local_c = 0xffffffff;
      Node_UnlinkAndDelete();
      ExceptionList = local_14;
      return;
    }
    Pool_ReleaseNodes();
    cVar1 = Tree_IsAncestorOf(DAT_019541bc);
    if (cVar1 != '\0') {
      uVar2 = *(uint *)(iVar3 + 0x2e0) & 0xffff;
      local_30 = (&g_HandleTable)[uVar2 * 2];
      local_2c = (&g_HandleTable_check)[uVar2 * 2];
      if (((local_2c == *(int *)(iVar3 + 0x2e0)) && (local_30 != 0)) &&
         (cVar1 = Tree_IsAncestorOf(DAT_01957a30), cVar1 != '\0')) {
        local_3a = 0;
        local_39 = 0;
        local_3b = 0;
        cVar1 = FUN_007c4cf0(&local_3a,&local_39,&local_3b);
        if (cVar1 == '\0') {
          bVar4 = this->field_68 != 0;
        }
        else {
          if (this->field_68 != 0) {
            this->field_70 = 0;
            goto LAB_00899e67;
          }
          iVar3 = this->field_6c;
          if (iVar3 != 0) {
            if (iVar3 == 1) {
              this->field_70 = local_3a;
            }
            else if (iVar3 == 2) {
              this->field_70 = local_39;
            }
            goto LAB_00899e67;
          }
          bVar4 = local_3b;
        }
        this->field_70 = bVar4;
        goto LAB_00899e67;
      }
    }
    iVar3 = Cache_FindNextEntry();
  } while( true );
}



// 00899ed0  Singleton_Release_01959d8c

/* AI name (med): Deletes global object via vtable slot 0, clears pointer */

void Singleton_Release_01959d8c(void)

{
  if (DAT_01959d8c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d8c)(1);
  }
  DAT_01959d8c = (undefined4 *)0x0;
  return;
}



// 00899f30  sr::Condition_BuyMenu::vf37

byte __thiscall sr::Condition_BuyMenu::vf37(Condition_BuyMenu *this)

{
  return this->field_70;
}



// 00899fe0  sr::Condition_BuyMenu::vf00

Condition_BuyMenu * __thiscall sr::Condition_BuyMenu::vf00(Condition_BuyMenu *this,byte param_2)

{
  (this->base).base.base.base.vftable = vftable;
  gaia::Condition::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0089a010  sr::Condition_BuyMenu::vf01

void __thiscall
sr::Condition_BuyMenu::vf01(Condition_BuyMenu *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959d8c);
  gaia::Condition::vf01(&this->base,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&this->field_68,4);
    (**(code **)(*param_2 + 0x18))(&this->field_6c,4);
  }
  return;
}



// 0089a070  sr::Condition_BuyMenu::vf02

void __thiscall sr::Condition_BuyMenu::vf02(Condition_BuyMenu *this,int *param_2,int param_3)

{
  gaia::Condition::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(&this->field_68,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_6c,4);
  }
  return;
}



// 0089a0b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62474;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104b88,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Condition_BuyMenu");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959d8c = ctor_dtor(local_24,DAT_01279d64,0x11,0x296,1,&DAT_01959d90,&LAB_00899f90,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0089a1b0  sr::Condition_BuyMenu::vf33

void __thiscall sr::Condition_BuyMenu::vf33(Condition_BuyMenu *this)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStackY_d0 [128];
  int local_3c;
  undefined1 *local_38;
  undefined4 local_34;
  int *local_30;
  int local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e62498;
  local_14 = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_d0 + 0x88);
  ExceptionList = &local_14;
  this->field_70 = 0;
  local_24 = std::bad_alloc::ctor_dtor(uVar3);
  local_20 = 0;
  local_1c = 0xffffffff;
  local_c = 0;
  Obj_LookupEntryAndCall(local_28);
  local_38 = local_28;
  local_34 = 0;
  Cache_ReclaimStaleNodes();
  iVar4 = Cache_FindNextEntry();
  do {
    if (iVar4 == 0) {
LAB_0089a332:
      local_c = 0xffffffff;
      Node_UnlinkAndDelete();
      ExceptionList = local_14;
      return;
    }
    Pool_ReleaseNodes();
    cVar2 = Tree_IsAncestorOf(DAT_019541bc);
    if (cVar2 != '\0') {
      uVar3 = *(uint *)(iVar4 + 0x2e0) & 0xffff;
      piVar1 = (int *)(&g_HandleTable)[uVar3 * 2];
      local_2c = (&g_HandleTable_check)[uVar3 * 2];
      local_30 = piVar1;
      if (((local_2c == *(int *)(iVar4 + 0x2e0)) && (piVar1 != (int *)0x0)) &&
         (cVar2 = Tree_IsAncestorOf(DAT_01957a30), cVar2 != '\0')) {
        cVar2 = (**(code **)(*piVar1 + 0x168))(&local_3c);
        if (cVar2 == '\0') {
          this->field_70 = this->field_68 != 0;
        }
        else if (this->field_68 == 0) {
          if (local_3c == 0) {
            if (this->field_6c == 0) {
              this->field_70 = 1;
            }
          }
          else if (local_3c == 1) {
            if (this->field_6c == 1) {
              this->field_70 = 1;
            }
          }
          else if (local_3c == 2) {
            if (this->field_6c == 3) {
              this->field_70 = 1;
            }
          }
          else if (local_3c == 3) {
            if (this->field_6c == 2) {
              this->field_70 = 1;
            }
          }
          else if ((local_3c == 4) && (this->field_6c == 4)) {
            this->field_70 = 1;
          }
        }
        else {
          this->field_70 = 0;
        }
        goto LAB_0089a332;
      }
    }
    iVar4 = Cache_FindNextEntry();
  } while( true );
}



// 0089a3a0  Global_Release_01959D94

/* AI guess (low): Global_ReleaseObj1959d94 - Releases global pointer via vtable slot 0
   AI name (med): releases global pointer via vtable slot 0 */

void Global_Release_01959D94(void)

{
  if (DAT_01959d94 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d94)(1);
  }
  DAT_01959d94 = (undefined4 *)0x0;
  return;
}



// 0089a3f0  sr::Condition_Sound::vf36

void __thiscall sr::Condition_Sound::vf36(Condition_Sound *this,char param_2)

{
  int iVar1;
  
  if ((this->base).field_58 != 0) {
    return;
  }
  iVar1 = *(int *)(this->base).field_54;
  if (param_2 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0089a416. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0xec))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0089a40e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0xe8))();
  return;
}


