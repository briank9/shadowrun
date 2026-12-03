// Ghidra decompile of Shadowrun.exe - chunk 44

// 00938e20  sr::StateOfTheWorldChange::ctor_dtor

void __thiscall sr::StateOfTheWorldChange::ctor_dtor(StateOfTheWorldChange *this)

{
  *(undefined ***)this = vftable;
  return;
}



// 00938e30  sr::StateOfTheWorldChange::vf02

void __thiscall sr::StateOfTheWorldChange::vf02(void)

{
  return;
}



// 00938e40  sr::StateOfTheWorldChange::vf03

void __thiscall sr::StateOfTheWorldChange::vf03(StateOfTheWorldChange *this)

{
  this[4] = (StateOfTheWorldChange)0x1;
  return;
}



// 00938e50  sr::StateOfTheWorldChange::vf04

void __thiscall sr::StateOfTheWorldChange::vf04(void)

{
  return;
}



// 00938e70  w_LeaveCriticalSection

void w_LeaveCriticalSection(void)

{
  int *in_ECX;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)(*in_ECX + 0xc));
  return;
}



// 009390d0  sr::PlayerAddedChange::vf01

undefined4 __thiscall sr::PlayerAddedChange::vf01(void)

{
  return 0;
}



// 00939140  sr::PlayerAddedChange::vf00

PlayerAddedChange * __thiscall sr::PlayerAddedChange::vf00(PlayerAddedChange *this,byte param_2)

{
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 009391b0  sr::PlayerAbandonedChange::vf01

undefined4 __thiscall sr::PlayerAbandonedChange::vf01(void)

{
  return 2;
}



// 00939250  sr::PlayerAbandonedChange::vf00

PlayerAbandonedChange * __thiscall
sr::PlayerAbandonedChange::vf00(PlayerAbandonedChange *this,byte param_2)

{
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 009392c0  sr::PlayerAlignmentChange::vf01

undefined4 __thiscall sr::PlayerAlignmentChange::vf01(void)

{
  return 1;
}



// 00939360  sr::PlayerAlignmentChange::vf00

PlayerAlignmentChange * __thiscall
sr::PlayerAlignmentChange::vf00(PlayerAlignmentChange *this,byte param_2)

{
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 009393d0  sr::PlayerRemovedChange::vf01

undefined4 __thiscall sr::PlayerRemovedChange::vf01(void)

{
  return 3;
}



// 00939470  sr::PlayerRemovedChange::vf00

PlayerRemovedChange * __thiscall
sr::PlayerRemovedChange::vf00(PlayerRemovedChange *this,byte param_2)

{
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 009394e0  sr::PlayerBindBipedChange::vf01

undefined4 __thiscall sr::PlayerBindBipedChange::vf01(void)

{
  return 8;
}



// 00939580  sr::PlayerBindBipedChange::vf00

PlayerBindBipedChange * __thiscall
sr::PlayerBindBipedChange::vf00(PlayerBindBipedChange *this,byte param_2)

{
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 009395f0  sr::PlayerConnectToWorldChange::vf01

undefined4 __thiscall sr::PlayerConnectToWorldChange::vf01(void)

{
  return 0x16;
}



// 00939690  sr::PlayerConnectToWorldChange::vf00

PlayerConnectToWorldChange * __thiscall
sr::PlayerConnectToWorldChange::vf00(PlayerConnectToWorldChange *this,byte param_2)

{
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 009396f0  sr::EntityAddedChange::vf01

undefined4 __thiscall sr::EntityAddedChange::vf01(void)

{
  return 4;
}



// 00939780  sr::EntityAddedChange::vf00

EntityAddedChange * __thiscall sr::EntityAddedChange::vf00(EntityAddedChange *this,byte param_2)

{
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 009397d0  sr::EntityRemovedChange::vf01

undefined4 __thiscall sr::EntityRemovedChange::vf01(void)

{
  return 5;
}



// 00939850  sr::EntityRemovedChange::vf00

EntityRemovedChange * __thiscall
sr::EntityRemovedChange::vf00(EntityRemovedChange *this,byte param_2)

{
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 009398a0  sr::EntityAlignmentChange::vf01

undefined4 __thiscall sr::EntityAlignmentChange::vf01(void)

{
  return 6;
}



// 00939920  sr::EntityAlignmentChange::vf00

EntityAlignmentChange * __thiscall
sr::EntityAlignmentChange::vf00(EntityAlignmentChange *this,byte param_2)

{
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00939970  sr::ObjectGroupIDChange::vf01

undefined4 __thiscall sr::ObjectGroupIDChange::vf01(void)

{
  return 7;
}



// 009399f0  sr::ObjectGroupIDChange::vf00

ObjectGroupIDChange * __thiscall
sr::ObjectGroupIDChange::vf00(ObjectGroupIDChange *this,byte param_2)

{
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00939a60  sr::PlayerSpectatorChange::vf01

undefined4 __thiscall sr::PlayerSpectatorChange::vf01(void)

{
  return 0x15;
}



// 00939b00  sr::PlayerSpectatorChange::vf00

PlayerSpectatorChange * __thiscall
sr::PlayerSpectatorChange::vf00(PlayerSpectatorChange *this,byte param_2)

{
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00939b70  sr::PlayerInventoryChange::vf01

undefined4 __thiscall sr::PlayerInventoryChange::vf01(void)

{
  return 9;
}



// 00939c10  sr::PlayerInventoryChange::vf00

PlayerInventoryChange * __thiscall
sr::PlayerInventoryChange::vf00(PlayerInventoryChange *this,byte param_2)

{
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00939c60  sr::BipedWeaponChange::vf01

undefined4 __thiscall sr::BipedWeaponChange::vf01(void)

{
  return 0xb;
}



// 00939ce0  sr::BipedWeaponChange::vf00

BipedWeaponChange * __thiscall sr::BipedWeaponChange::vf00(BipedWeaponChange *this,byte param_2)

{
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00939d30  sr::BipedProjectileChange::vf01

undefined4 __thiscall sr::BipedProjectileChange::vf01(void)

{
  return 0xe;
}



// 00939db0  sr::BipedProjectileChange::vf00

BipedProjectileChange * __thiscall
sr::BipedProjectileChange::vf00(BipedProjectileChange *this,byte param_2)

{
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00939e00  sr::BipedInventoryChange::vf01

undefined4 __thiscall sr::BipedInventoryChange::vf01(void)

{
  return 10;
}



// 00939e80  sr::BipedInventoryChange::vf00

BipedInventoryChange * __thiscall
sr::BipedInventoryChange::vf00(BipedInventoryChange *this,byte param_2)

{
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00939ed0  sr::BipedSlaveChange::vf01

undefined4 __thiscall sr::BipedSlaveChange::vf01(void)

{
  return 0xc;
}



// 00939f50  sr::BipedSlaveChange::vf00

BipedSlaveChange * __thiscall sr::BipedSlaveChange::vf00(BipedSlaveChange *this,byte param_2)

{
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00939fa0  sr::WorldResetChange::vf01

undefined4 __thiscall sr::WorldResetChange::vf01(void)

{
  return 0xd;
}



// 0093a020  sr::WorldResetChange::vf00

WorldResetChange * __thiscall sr::WorldResetChange::vf00(WorldResetChange *this,byte param_2)

{
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0093a080  sr::BipedBleedOutChange::vf01

undefined4 __thiscall sr::BipedBleedOutChange::vf01(void)

{
  return 0x10;
}



// 0093a110  sr::BipedBleedOutChange::vf00

BipedBleedOutChange * __thiscall
sr::BipedBleedOutChange::vf00(BipedBleedOutChange *this,byte param_2)

{
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0093a180  sr::PlayerRespawnSync::vf01

undefined4 __thiscall sr::PlayerRespawnSync::vf01(void)

{
  return 0x11;
}



// 0093a220  sr::PlayerRespawnSync::vf00

PlayerRespawnSync * __thiscall sr::PlayerRespawnSync::vf00(PlayerRespawnSync *this,byte param_2)

{
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0093a270  sr::WeaponAmmoChange::vf01

undefined4 __thiscall sr::WeaponAmmoChange::vf01(void)

{
  return 0x12;
}



// 0093a2f0  sr::WeaponAmmoChange::vf00

WeaponAmmoChange * __thiscall sr::WeaponAmmoChange::vf00(WeaponAmmoChange *this,byte param_2)

{
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0093a360  sr::PlayerObserveBipedChange::vf01

undefined4 __thiscall sr::PlayerObserveBipedChange::vf01(void)

{
  return 0x13;
}



// 0093a400  sr::PlayerObserveBipedChange::vf00

PlayerObserveBipedChange * __thiscall
sr::PlayerObserveBipedChange::vf00(PlayerObserveBipedChange *this,byte param_2)

{
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0093a450  sr::MinionSealChange::vf01

undefined4 __thiscall sr::MinionSealChange::vf01(void)

{
  return 0x14;
}



// 0093a4d0  sr::MinionSealChange::vf00

MinionSealChange * __thiscall sr::MinionSealChange::vf00(MinionSealChange *this,byte param_2)

{
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0093a500  sr::StateOfTheWorldChange::vf00

StateOfTheWorldChange * __thiscall
sr::StateOfTheWorldChange::vf00(StateOfTheWorldChange *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0093a530  State_ApplyChangeLogged

/* AI name (high): logs apply state change string and dispatches */

void State_ApplyChangeLogged(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uStack_18;
  undefined1 local_14 [4];
  int local_10;
  void *local_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  piStack_8 = (int *)&LAB_00e697be;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_14 + -0x10);
  ExceptionList = &local_c;
  if ((*(undefined **)(DAT_01277b7c + 0xd4) == &DAT_01942ce0) ||
     (*(undefined **)(DAT_01277b7c + 0xd4) == &DAT_01942ca0)) {
    BitStream_ReadBitsChecked(local_14,0x20);
    uStack_18 = CONCAT13(0xaa,(undefined3)uStack_18);
    BitReader_ReadBits((int)&uStack_18 + 3,8);
    while (uStack_18._3_1_ != -0x56) {
      BitStream_ReadBitsChecked(&local_10,0x20);
      piVar3 = (int *)(*(code *)(&PTR_LAB_01106460)[local_10 * 3])(uVar2);
      (**(code **)(*piVar3 + 0xc))(param_3);
      piVar4 = DAT_0195a21c;
      if (DAT_0195a21c == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0195a21c == (int *)0x0) {
          if ((DAT_0195a218 & 1) == 0) {
            DAT_0195a218 = DAT_0195a218 | 1;
            piStack_8 = DAT_0195a21c;
            LockFreeList_Push(0,"stateofworldapply");
            piStack_8 = (int *)0xffffffff;
          }
          DAT_0195a21c = &DAT_0195a20c;
        }
        piVar4 = DAT_0195a21c;
        CritSection_ReleaseRef();
      }
      iVar1 = *piVar4;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
        Log_PrintFormatted(piVar4,"Apply State Change: %d",uStack_18);
      }
      piVar3[2] = uStack_18;
      uStack_18 = uStack_18 + 1;
      (**(code **)(*piVar3 + 0x10))();
      (**(code **)*piVar3)(1);
      uStack_18 = CONCAT13(0xaa,(undefined3)uStack_18);
      BitReader_ReadBits((int)&uStack_18 + 3,8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0093a6b0  Queue_IsEmptyLocked

/* AI name (med): locks critical section, checks count is zero */

bool Queue_IsEmptyLocked(void)

{
  int iVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  iVar1 = *(int *)(in_ECX + 8);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return iVar1 == 0;
}



// 0093a780  List_ClearAndFreeHead

/* AI name (med): Resets ring list head, frees sentinel when unlinked */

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



// 0093a870  sr::BipedResurrectionChange::vf01

undefined4 __thiscall sr::BipedResurrectionChange::vf01(void)

{
  return 0xf;
}



// 0093a880  sr::StateOfTheWorldChange::ctor_dtor

void __thiscall sr::StateOfTheWorldChange::ctor_dtor(StateOfTheWorldChange *this)

{
  *(undefined ***)this = BipedResurrectionChange::vftable;
  if (*(int *)(this + 0xc) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xc),DAT_011e86d8);
  }
  *(undefined ***)this = vftable;
  return;
}



// 0093a920  sr::BipedResurrectionChange::vf00

BipedResurrectionChange * __thiscall
sr::BipedResurrectionChange::vf00(BipedResurrectionChange *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xc) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xc),DAT_011e86d8);
  }
  *(undefined ***)this = StateOfTheWorldChange::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0093aa10  Obj_CloseThenFreeField4C

/* AI guess (low): Obj_CloseThenFreeField4C - Calls helper then frees member pointer
   AI name (med): Clears list head then frees member pointer */

void Obj_CloseThenFreeField4C(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 0093aa40  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e697e9;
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



// 0093ab30  Lock_ClearListLocked

/* AI guess (low): Lock_CallLocked - Enters critical section, calls helper, leaves
   AI name (med): Enters critical section, clears list sentinel, leaves */

void Lock_ClearListLocked(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  List_ClearSentinel();
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// 0093ab80  List_UnlinkCurrentNodeB

/* AI name (med): Unlinks current list node and frees it */

void List_UnlinkCurrentNodeB(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  piVar1 = (int *)in_ECX[1];
  iVar2 = *piVar1;
  iVar3 = *in_ECX;
  if (piVar1 != *(int **)(iVar3 + 4)) {
    *(int *)piVar1[1] = iVar2;
    *(int *)(*piVar1 + 4) = piVar1[1];
    Mem_FreeOrRelease(piVar1,DAT_011e86d8);
    piVar1 = (int *)(iVar3 + 8);
    *piVar1 = *piVar1 + -1;
  }
  in_ECX[1] = iVar2;
  return;
}



// 0093ac30  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01106450,1);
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



// 0093ac90  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01106450,1);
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



// 0093ad00  List_ReleaseEntriesLocked

/* AI name (med): under lock, calls vtable release on each entry */

void List_ReleaseEntriesLocked(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69818;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x88);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0xc);
  EnterCriticalSection(lpCriticalSection);
  piVar3 = (int *)**(int **)(param_1 + 4);
  local_4 = 0;
  if (piVar3 != *(int **)(param_1 + 4)) {
    do {
      piVar1 = piVar3 + 2;
      piVar3 = (int *)*piVar3;
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1,uVar2);
      }
    } while (piVar3 != (int *)*(int *)(param_1 + 4));
  }
  LeaveCriticalSection(lpCriticalSection);
  EnterCriticalSection(lpCriticalSection);
  List_ClearSentinel();
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 0093ad90  Obj_InitBufferPtr

/* AI guess (low): Obj_InitBufferPtr - stores allocation result, clears size field
   AI name (med): Stores allocation result, clears size field */

void Obj_InitBufferPtr(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0093adb0  Dtor_CloseAndFree

/* AI name (med): Calls close helper, then frees member */

void Dtor_CloseAndFree(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 0093ae50  Locked_WriteListStateToBitstream

/* AI guess (low): Locked_AssignState - Locked assign with length checks and copy
   AI name (med): Locked list copy with length checks, writes bitstream */

undefined4
Locked_WriteListStateToBitstream
          (int *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int *piVar7;
  undefined1 auStack_3c [4];
  int *local_38;
  int *local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  iVar2 = (int)param_1;
  pcVar5 = EnterCriticalSection_exref;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6985e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)((int)param_1 + 0xc);
  *param_4 = 1;
  EnterCriticalSection(lpCriticalSection);
  param_1 = (int *)CONCAT31(param_1._1_3_,*(int *)(iVar2 + 8) == 0);
  LeaveCriticalSection(lpCriticalSection);
  if ((char)param_1 != '\0') {
    ExceptionList = local_c;
    return 0;
  }
  local_20 = iVar2;
  EnterCriticalSection(lpCriticalSection);
  local_1c = **(int **)(iVar2 + 4);
  iVar4 = *(int *)(local_1c + 8);
  LeaveCriticalSection(lpCriticalSection);
  local_30 = *(undefined4 *)(iVar4 + 8);
  Bitstream_WriteBits(&local_30,0x20);
  local_38 = (int *)0x0;
  local_28 = iVar2;
  do {
    piVar3 = (int *)std::bad_alloc::ctor_dtor();
    local_10 = 0;
    local_4 = 0;
    local_14 = piVar3;
    (*pcVar5)(iVar2 + 0xc);
    local_24 = (int *)**(int **)(iVar2 + 4);
    local_4._0_1_ = 1;
    if (local_24 != *(int **)(iVar2 + 4)) {
      do {
        piVar6 = local_24;
        if (9 < (int)local_38) break;
        local_34 = (int *)local_24[2];
        iVar4 = std::bad_alloc::ctor_dtor(piVar3,piVar3[1],&local_34);
        std::length_error::ctor_dtor(1);
        piVar3[1] = iVar4;
        **(int **)(iVar4 + 4) = iVar4;
        piVar7 = (int *)*piVar6;
        if (piVar6 != *(int **)(iVar2 + 4)) {
          *(int **)piVar6[1] = piVar7;
          *(int *)(*piVar6 + 4) = piVar6[1];
          Mem_FreeOrRelease(piVar6,DAT_011e86d8);
          *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + -1;
        }
        local_38 = (int *)((int)local_38 + 1);
        piVar3 = local_14;
        local_24 = piVar7;
      } while (piVar7 != (int *)*(int *)(iVar2 + 4));
    }
    local_4 = (uint)local_4._1_3_ << 8;
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0xc));
    piVar6 = (int *)*piVar3;
    if ((int *)*piVar3 != piVar3) {
      do {
        param_1 = (int *)CONCAT31(param_1._1_3_,0x55);
        BitWriter_WriteBits(&param_1,8);
        piVar7 = (int *)piVar6[2];
        local_34 = piVar7;
        uStack_2c = (**(code **)(*piVar7 + 4))();
        Bitstream_WriteBits(&uStack_2c,0x20);
        (**(code **)(*piVar7 + 8))(param_2);
        if ((char)param_2 != '\0') {
          piVar3 = DAT_0195a230;
          if (DAT_0195a230 == (int *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_0195a230 == (int *)0x0) {
              if ((DAT_0195a22c & 1) == 0) {
                DAT_0195a22c = DAT_0195a22c | 1;
                puStack_8._0_1_ = 2;
                LockFreeList_Push(0,"stateofworldapply");
                puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
              }
              DAT_0195a230 = &DAT_0195a220;
            }
            piVar3 = DAT_0195a230;
            CritSection_ReleaseRef();
          }
          piVar7 = local_38;
          iVar4 = *piVar3;
          if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
              (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar3[1])) {
            Log_PrintFormatted(piVar3,"Apply State Change: %d",local_38[2]);
          }
          (**(code **)(*piVar7 + 0x10))();
          piVar3 = local_18;
        }
        piVar1 = (int *)*piVar6;
        if (piVar6 != piVar3) {
          *(int **)piVar6[1] = piVar1;
          *(int *)(*piVar6 + 4) = piVar6[1];
          Mem_FreeOrRelease(piVar6,DAT_011e86d8);
          local_14 = (int *)((int)local_14 + -1);
        }
        (**(code **)*piVar7)(1);
        piVar6 = piVar1;
      } while (param_1 != piVar3);
    }
    piVar6 = (int *)*piVar3;
    *piVar3 = (int)piVar3;
    local_4 = 0xffffffff;
    piVar3[1] = (int)piVar3;
    local_10 = 0;
    while (piVar6 != piVar3) {
      piVar7 = (int *)*piVar6;
      Mem_FreeOrRelease(piVar6,DAT_011e86d8);
      piVar6 = piVar7;
    }
    Mem_FreeOrRelease(piVar3,DAT_011e86d8);
    local_14 = (int *)0x0;
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0xc));
    param_1 = (int *)CONCAT31(param_1._1_3_,*(int *)(iVar2 + 8) == 0);
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0xc));
    if (((char)param_1 != '\0') || (9 < (int)local_38)) {
      EnterCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0xc));
      iVar4 = *(int *)(iVar2 + 8);
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0xc));
      *param_4 = iVar4 == 0;
      auStack_3c[0] = 0xaa;
      BitWriter_WriteBits(auStack_3c,8);
      ExceptionList = local_c;
      return 1;
    }
    pcVar5 = EnterCriticalSection_exref;
  } while( true );
}



// 0093b1a0  Net_DrainWrapperMessages

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): Loops NetMessage reads, wraps messages until stop */

void Net_DrainWrapperMessages(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined **ppuVar4;
  undefined1 auStack_4078 [2];
  undefined1 uStack_4076;
  char cStack_4075;
  undefined1 local_4074 [4];
  int *local_4070;
  undefined4 local_406c;
  _RTL_CRITICAL_SECTION local_4068;
  NetMessage aNStack_404c [53];
  undefined1 uStack_4017;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69896;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4078;
  ExceptionList = &local_c;
  local_4070 = (int *)std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_4078 + -0xc));
  local_406c = 0;
  InitializeCriticalSection(&local_4068);
  local_4 = 0;
  ppuVar4 = &PTR_ctor_dtor_01106464;
  do {
    (*(code *)*ppuVar4)(local_4074);
    ppuVar4 = ppuVar4 + 3;
  } while ((int)ppuVar4 < 0x1106578);
  cStack_4075 = '\0';
  do {
    Adept::NetMessage::ctor_dtor(aNStack_404c,0x35);
    local_4 = CONCAT31(local_4._1_3_,1);
    Netlib::Bitstream::vf03((Bitstream *)aNStack_404c,0);
    cVar2 = Locked_WriteListStateToBitstream(local_4074,aNStack_404c,0,&cStack_4075);
    Netlib::Bitstream::vf04((Bitstream *)aNStack_404c);
    uStack_4017 = 1;
    if (cVar2 != '\0') {
      PCNetwork::WrapperMessage::ctor_dtor(DAT_01278c34,param_1,aNStack_404c,1,0,0,0);
    }
    local_4 = local_4 & 0xffffff00;
    Netlib::Bitstream::ctor_dtor((Bitstream *)aNStack_404c);
  } while (cStack_4075 == '\0');
  DeleteCriticalSection(&local_4068);
  piVar3 = (int *)*local_4070;
  *local_4070 = (int)local_4070;
  local_4070[1] = (int)local_4070;
  local_406c = 0;
  if (piVar3 != local_4070) {
    do {
      piVar1 = (int *)*piVar3;
      Mem_FreeOrRelease(piVar3,DAT_011e86d8);
      piVar3 = piVar1;
    } while (piVar1 != local_4070);
  }
  Mem_FreeOrRelease(local_4070,DAT_011e86d8);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4078);
  return;
}



// 0093b390  Net_ResetBitstream_0093b390

/* AI name (med): calls reset helper then destroys bitstream object */

void Net_ResetBitstream_0093b390(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e698db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  SetFlagOne4(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor((Bitstream *)(in_ECX + 8));
  ExceptionList = local_c;
  return;
}



// 0093b3f0  sr::WeaponUpdate::vf0A

void __thiscall sr::WeaponUpdate::vf0A(void)

{
  return;
}



// 0093b410  sr::ProjectileArmedUpdate::vf10

char * __thiscall sr::ProjectileArmedUpdate::vf10(void)

{
  return "ProjectileArmedUpdate";
}



// 0093b420  sr::ProjectileArmedUpdate::vf11

undefined4 __thiscall sr::ProjectileArmedUpdate::vf11(void)

{
  return 8;
}



// 0093b430  sr::ProjectileArmedUpdate::vf13

undefined4 __thiscall sr::ProjectileArmedUpdate::vf13(void)

{
  return 0x15;
}



// 0093b440  sr::ProjectileArmedUpdate::vf14

undefined4 __thiscall sr::ProjectileArmedUpdate::vf14(void)

{
  return 0x14;
}



// 0093b450  sr::ProjectileArmedUpdate::vf16

void __thiscall sr::ProjectileArmedUpdate::vf16(ProjectileArmedUpdate *this)

{
  if (*(int *)(this + 0x60) != 0) {
    if (this[0x278] == (ProjectileArmedUpdate)0x0) {
      NetUpdate::vf16();
      return;
    }
    *(undefined4 *)(this + 0x60) = DAT_0110447c;
  }
  return;
}



// 0093b500  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69909;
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



// 0093bad0  sr::ProjectileArmedUpdate::ctor_dtor

ProjectileArmedUpdate * __thiscall
sr::ProjectileArmedUpdate::ctor_dtor
          (ProjectileArmedUpdate *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Netlib::DyconetConnectionIdentifier::ctor_dtor
            ((DyconetConnectionIdentifier *)this,8,param_2,param_3,param_4,0);
  *(undefined ***)this = vftable;
  this[0x278] = (ProjectileArmedUpdate)0x0;
  this[0x279] = (ProjectileArmedUpdate)0x0;
  this[0x27a] = (ProjectileArmedUpdate)0x0;
  *(undefined4 *)(this + 0x27c) = 0;
  return this;
}



// 0093bb20  sr::ProjectileArmedUpdate::vf00

ProjectileArmedUpdate * __thiscall
sr::ProjectileArmedUpdate::vf00(ProjectileArmedUpdate *this,byte param_2)

{
  *(undefined ***)this = vftable;
  NetUpdate::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0093bb50  Handle_ResolveAt400

/* AI name (med): resolves handle stored at offset 400 */

undefined4 Handle_ResolveAt400(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 400) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 400)) {
    return (&g_HandleTable)[uVar1 * 2];
  }
  return 0;
}



// 0093bba0  sr::ProjectileArmedUpdate::vf09

void __thiscall sr::ProjectileArmedUpdate::vf09(ProjectileArmedUpdate *this)

{
  int iVar1;
  
  iVar1 = Handle_ResolveAt400();
  if ((this[0x278] != (ProjectileArmedUpdate)0x0) && (*(char *)(iVar1 + 0x3ea) == '\0')) {
    Class_TryStartOrderForm(1);
  }
  if (this[0x279] != (ProjectileArmedUpdate)0x0) {
    Obj_UpdateStateAndNotify(this[0x27a],*(int *)(this + 0x27c) * 4 | 3);
  }
  return;
}



// 0093bde0  Array_FillDwordValue

/* AI name (med): fills dwords with value */

void Array_FillDwordValue(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 0093be00  Fill_DwordValueRangeC

/* AI name (high): Fills dword range with a value */

void Fill_DwordValueRangeC(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 0093bf40  Array_CopyDwordRangeOptionalB

/* AI name (med): Copies dword range to destination when pointer nonnull */

void Array_CopyDwordRangeOptionalB(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 0093bf70  Netlib::DyconetConnectionIdentifier::ctor_dtor

DyconetConnectionIdentifier * __thiscall
Netlib::DyconetConnectionIdentifier::ctor_dtor(DyconetConnectionIdentifier *this)

{
  code *pcVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6993b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  Bitstream::ctor_dtor((Bitstream *)(this + 8),300,0x13c,0);
  local_4 = 0;
  Transform_InitDefaults(uVar2);
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0x80000000;
  this[0x94] = (DyconetConnectionIdentifier)0x0;
  *(undefined ***)(this + 0x90) = vftable;
  this[0xe1] = (DyconetConnectionIdentifier)0x0;
  this[0xe0] = (DyconetConnectionIdentifier)0x0;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  pcVar1 = *(code **)(*(int *)(this + 8) + 0x14);
  *(undefined8 *)(this + 0x80) = *(undefined8 *)(DAT_0126deec + 0x30);
  (*pcVar1)();
  this[0x88] = (DyconetConnectionIdentifier)0x0;
  ExceptionList = local_c;
  return this;
}



// 0093c030  Obj_ResetRunState

/* AI guess (low): Obj_ResetRunState - resets fields and calls helpers
   AI name (med): Resets run fields and calls helpers */

void Obj_ResetRunState(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0x80000000;
  *(undefined1 *)(in_ECX + 0x94) = 0;
  if (*(char *)(in_ECX + 0xe1) != '\0') {
    *(undefined1 *)(in_ECX + 0x88) = 1;
    return;
  }
  iVar2 = Handle_ResolveSelfC();
  if (iVar2 != 0) {
    cVar1 = Tree_IsAncestorOf(DAT_019579e8);
    if (cVar1 != '\0') {
      iVar2 = Table_GetEntryIfValidB();
      if (iVar2 != 0) {
        Obj_CopyInitFields(iVar2 + 0xb0);
      }
    }
  }
  *(undefined1 *)(in_ECX + 0x88) = 1;
  return;
}



// 0093c0b0  Netlib_SetClientAudioMask

/* AI name (med): builds client mask from RTTI loop and state bits */

void Netlib_SetClientAudioMask(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e69968;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  *(undefined4 *)(in_ECX + 0x290) = 0;
  uStack_4 = 0;
  if (DAT_0193e588 != 0) {
    if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
      if (DAT_0193f658 == -0x48) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(DAT_0193f658 + 0x90);
      }
      if ((*(int *)(in_ECX + 0x58) == *piVar4) && (*(int *)(in_ECX + 0x5c) == piVar4[1])) {
        *(int *)(in_ECX + 0x290) = 1 << ((byte)*(undefined4 *)(DAT_0193f65c + 0xdc) & 0x1f);
      }
    }
    else {
      iVar2 = Obj_GetNestedPtrPlusD0();
      iVar1 = *(int *)(iVar2 + 0xbc);
      while (iVar1 != iVar2 + 0xc4) {
        iVar3 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0xb8),0,
                                &Netlib::DyconetClient::RTTI_Type_Descriptor,
                                &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
        iVar1 = *(int *)(iVar1 + 0xbc);
        if (((*(uint *)(iVar3 + 0xb28) >> 3 & 1) != 0) && (*(char *)(iVar3 + 0x1b0) == '\0')) {
          if (iVar3 == -0x48) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)(iVar3 + 0x90);
          }
          if ((*(int *)(in_ECX + 0x58) != *piVar4) || (*(int *)(in_ECX + 0x5c) != piVar4[1])) {
            *(uint *)(in_ECX + 0x290) =
                 *(uint *)(in_ECX + 0x290) | 1 << ((byte)*(undefined4 *)(iVar3 + 0xdc) & 0x1f);
          }
        }
      }
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 0093c200  sr::ProjectileArmedUpdate::vf03

void __thiscall sr::ProjectileArmedUpdate::vf03(ProjectileArmedUpdate *this)

{
  ProjectileArmedUpdate *pPVar1;
  ProjectileArmedUpdate *pPVar2;
  ProjectileArmedUpdate PVar3;
  ProjectileArmedUpdate PVar4;
  code *pcVar5;
  ushort uVar6;
  int iVar7;
  ProjectileArmedUpdate PVar8;
  uint uVar9;
  ProjectileArmedUpdate local_8;
  undefined2 uStack_7;
  
  PVar8 = (ProjectileArmedUpdate)0x0;
  uVar9 = 0;
  iVar7 = Handle_ResolveAt400();
  PVar3 = *(ProjectileArmedUpdate *)(iVar7 + 0x350);
  PVar4 = *(ProjectileArmedUpdate *)(iVar7 + 0x3ea);
  uVar6 = (ushort)(byte)PVar3;
  if (PVar3 != (ProjectileArmedUpdate)0x0) {
    PVar8 = *(ProjectileArmedUpdate *)(iVar7 + 0x425);
    uVar9 = *(uint *)(iVar7 + 0x3d8) >> 2 & 0xffff;
    _local_8 = CONCAT12(PVar8,CONCAT11(PVar3,PVar4));
    uVar6 = uStack_7;
  }
  uStack_7 = uVar6;
  pPVar1 = this + 0x278;
  if ((((PVar4 != this[0x278]) || (PVar3 != this[0x279])) || (PVar8 != this[0x27a])) ||
     ((uVar9 != *(uint *)(this + 0x27c) || (this[0x272] == (ProjectileArmedUpdate)0x0)))) {
    *(uint *)(this + 0x27c) = uVar9;
    this[0x279] = SUB21(uStack_7,0);
    pPVar2 = this + 0x198;
    *pPVar1 = PVar4;
    this[0x27a] = SUB21(uStack_7 >> 8,0);
    SetFlagOne4();
    (**(code **)(*(int *)pPVar2 + 0xc))(0);
    Buffer_SetPosition(0);
    if (*(int *)(this + 0x19c) == 2) {
      BitStream_ReadBool(pPVar1);
    }
    else {
      Bitset_AppendBit(pPVar1);
    }
    pPVar1 = this + 0x279;
    if (*(int *)(this + 0x19c) == 2) {
      BitStream_ReadBool(pPVar1);
    }
    else {
      Bitset_AppendBit(pPVar1);
    }
    if (*pPVar1 != (ProjectileArmedUpdate)0x0) {
      if (*(int *)(this + 0x19c) == 2) {
        BitStream_ReadBool(this + 0x27a);
      }
      else {
        Bitset_AppendBit(this + 0x27a);
      }
      Bitstream_WriteBits((int)register0x00000010 + -0xc,7);
    }
    *(undefined4 *)(this + 0x1d4) = *(undefined4 *)(this + 0x1ac);
    pcVar5 = *(code **)(*(int *)pPVar2 + 0x10);
    this[0x272] = (ProjectileArmedUpdate)0x1;
    (*pcVar5)();
    (**(code **)(*(int *)pPVar2 + 0x14))();
    *(undefined8 *)(this + 0x70) = 0;
    *(undefined8 *)(this + 0x78) = 0;
    *(undefined8 *)(this + 0x80) = 0;
    *(undefined8 *)(this + 0x88) = 0;
  }
  return;
}



// 0093c370  sr::ProjectileArmedUpdate::vf08

void __thiscall sr::ProjectileArmedUpdate::vf08(ProjectileArmedUpdate *this,int param_2)

{
  ProjectileArmedUpdate *pPVar1;
  
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(this + 0x278);
  }
  else {
    Bitset_AppendBit(this + 0x278);
  }
  pPVar1 = this + 0x279;
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(pPVar1);
  }
  else {
    Bitset_AppendBit(pPVar1);
  }
  if (*pPVar1 != (ProjectileArmedUpdate)0x0) {
    if (*(int *)(param_2 + 4) == 2) {
      BitStream_ReadBool(this + 0x27a);
    }
    else {
      Bitset_AppendBit(this + 0x27a);
    }
    BitStream_ReadBitsChecked(this + 0x27c,7);
  }
  return;
}



// 0093c4a0  Buf_ReleaseAndClear7

/* AI name (med): frees buffer pointer, zeroes three fields */

void Buf_ReleaseAndClear7(void)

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



// 0093c4d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01106920,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0093c520  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69999;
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



// 0093c5f0  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _Dst = (void *)(param_3 + iVar1 * -4);
  if (0 < iVar1) {
    memmove_s(_Dst,iVar1 * 4,param_1,iVar1 * 4);
  }
  return _Dst;
}



// 0093c620  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _Dst = (void *)(param_3 + iVar1 * -4);
  if (0 < iVar1) {
    memmove_s(_Dst,iVar1 * 4,param_1,iVar1 * 4);
  }
  return _Dst;
}



// 0093c740  Netlib::DyconetConnectionIdentifier::ctor_dtor

DyconetConnectionIdentifier * __thiscall
Netlib::DyconetConnectionIdentifier::ctor_dtor(DyconetConnectionIdentifier *this,int param_2)

{
  Bitstream *pBVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e699d9;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  pBVar1 = (Bitstream *)(this + 8);
  Bitstream::ctor_dtor(pBVar1,300,0x13c,0);
  local_4 = 0;
  Transform_InitDefaults(uVar4);
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0x80000000;
  this[0x94] = (DyconetConnectionIdentifier)0x0;
  *(undefined ***)(this + 0x90) = vftable;
  this[0xe1] = *(DyconetConnectionIdentifier *)(param_2 + 0xe1);
  if (*(char *)(param_2 + 0xe0) == '\0') {
    pcVar3 = *(code **)(*(int *)pBVar1 + 0x14);
    this[0xe0] = (DyconetConnectionIdentifier)0x0;
    *(undefined4 *)(this + 4) = 0;
    (*pcVar3)();
  }
  else {
    piVar6 = DAT_0195a244;
    if (DAT_0195a244 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0195a244 == (int *)0x0) {
        if ((DAT_0195a240 & 1) == 0) {
          DAT_0195a240 = DAT_0195a240 | 1;
          local_4._0_1_ = 1;
          LockFreeList_Push(0,"weaponencodedecode");
          local_4 = (uint)local_4._1_3_ << 8;
        }
        DAT_0195a244 = &DAT_0195a234;
      }
      piVar6 = DAT_0195a244;
      CritSection_ReleaseRef();
    }
    iVar2 = *piVar6;
    if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
        (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar6[1])) {
      Log_PrintFormatted(piVar6,"copy netweapon command %d",*(undefined4 *)(param_2 + 4));
    }
    this[0xe0] = (DyconetConnectionIdentifier)0x1;
    *(undefined4 *)(this + 4) = *(undefined4 *)(param_2 + 4);
    (**(code **)(*(int *)pBVar1 + 0xc))(0);
    Buffer_SetPosition(0);
    Bitstream_ReadBits(param_2 + 8,0,*(undefined4 *)(param_2 + 4));
    (**(code **)(*(int *)pBVar1 + 0x10))();
    (**(code **)(*(int *)pBVar1 + 0x14))();
  }
  this[0x88] = *(DyconetConnectionIdentifier *)(param_2 + 0x88);
  if (param_2 == -0x90) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)(param_2 + 0xd8);
  }
  *(undefined4 *)(this + 0xd8) = *puVar5;
  *(undefined4 *)(this + 0xdc) = puVar5[1];
  this[0x94] = (DyconetConnectionIdentifier)0x0;
  Util_CopyRecord38(param_2 + 0x40);
  if (this[0x88] == (DyconetConnectionIdentifier)0x0) {
    Obj_ResetRunState();
  }
  ExceptionList = this;
  return this;
}



// 0093c910  Class_SerializeUpdateBlock

/* AI guess (low): Class_SerializeUpdateBlock - Writes update fields with flags; truncated view
   AI name (med): Writes update fields with flags, truncated view */

void Class_SerializeUpdateBlock(int param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  undefined1 uStack00000000;
  uint *puVar9;
  undefined4 uStack_3c;
  uint local_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e69a0e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = (int *)(param_1 + 8);
  SetFlagOne4(DAT_01106d90 ^ (int)register0x00000010 - 0x4cU);
  (**(code **)(*piVar1 + 0xc))(0);
  Buffer_SetPosition(0);
  pcVar2 = (char *)(param_1 + 0x42);
  if (*(int *)(param_1 + 0xc) == 2) {
    BitStream_ReadBool(pcVar2);
  }
  else {
    Bitset_AppendBit(pcVar2);
  }
  if (*pcVar2 != '\0') {
    iVar3 = Handle_ResolveSelfC();
    if ((iVar3 == 0) ||
       (uStack_3c = (uint)*(ushort *)(iVar3 + 4), (*(ushort *)(iVar3 + 4) & 0x6000) == 0)) {
      uStack_3c = 0;
    }
    if (*(int *)(param_1 + 0xc) == 2) {
      BitReader_Read16(&uStack_3c);
    }
    else {
      BitStream_Write16Bits(&uStack_3c);
    }
    uStack_34 = *(undefined4 *)(param_1 + 0x48);
    Bitstream_WriteBits(&uStack_34,3);
    goto LAB_0093cc97;
  }
  iVar3 = Handle_ResolveSelfC();
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 0xc) == 2) {
      BitStream_ReadBool((int)register0x00000010 + -0x3d);
    }
    else {
      Bitset_AppendBit((int)register0x00000010 + -0x3d);
    }
    if (*(char *)(uStack_3c + 0x294) != '\0') {
      uVar4 = Quant_ToBucketIndex(*(undefined4 *)(param_1 + 0x54),0xc4960000,0x44960000,0x10,1);
      uVar5 = Quant_ToBucketIndex(*(undefined4 *)(param_1 + 0x58),0xc4960000,0x44960000,0x10,1);
      uVar6 = Quant_ToBucketIndex(*(undefined4 *)(param_1 + 0x5c),0xc4960000,0x44960000,0x10,1);
      uStack_1c = uVar4;
      Bitstream_WriteBits(&uStack_1c,0x10);
      uStack_18 = uVar5;
      Bitstream_WriteBits(&uStack_18,0x10);
      uVar4 = 0x10;
      puVar9 = &uStack_14;
      uStack_14 = uVar6;
      goto LAB_0093cc1d;
    }
  }
  else {
    if (*(int *)(param_1 + 0xc) == 2) {
      BitStream_ReadBool(&uStack00000000);
    }
    else {
      Bitset_AppendBit(&uStack00000000);
    }
    local_38 = (uint)*(ushort *)(iVar3 + 4);
    if (*(int *)(param_1 + 0xc) == 2) {
      BitReader_Read16(&local_38);
    }
    else {
      BitStream_Write16Bits(&local_38);
    }
    if (*(byte *)(param_1 + 0x45) == 0xff) {
      uStack_30 = 0x1f;
    }
    else {
      uStack_30 = (uint)*(byte *)(param_1 + 0x45);
    }
    Bitstream_WriteBits(&uStack_30,5);
    uVar4 = Quant_ToBucketIndex(*(undefined4 *)(param_1 + 0x54),0xc1000000,0x41000000,8,1);
    uVar5 = Quant_ToBucketIndex(*(undefined4 *)(param_1 + 0x58),0xc1000000,0x41000000,8,1);
    uStack_34 = Quant_ToBucketIndex(*(undefined4 *)(param_1 + 0x5c),0xc1000000,0x41000000,8,1);
    uStack_2c = uVar4;
    Bitstream_WriteBits(&uStack_2c,8);
    uStack_28 = uVar5;
    Bitstream_WriteBits(&uStack_28,8);
    uStack_24 = uStack_34;
    Bitstream_WriteBits(&uStack_24,8);
    uStack_20 = *(uint *)(param_1 + 0x50) >> 0x12 & 0x1fff;
    uVar4 = 4;
    puVar9 = &uStack_20;
LAB_0093cc1d:
    Bitstream_WriteBits(puVar9,uVar4);
  }
  pcVar2 = (char *)(param_1 + 0x41);
  if (*(int *)(param_1 + 0xc) == 2) {
    BitStream_ReadBool(pcVar2);
  }
  else {
    Bitset_AppendBit(pcVar2);
  }
  if (*pcVar2 != '\0') {
    if (*(int *)(param_1 + 0xc) == 2) {
      BitStream_ReadBool(param_1 + 0x46);
    }
    else {
      Bitset_AppendBit(param_1 + 0x46);
    }
    if (*(char *)(uStack_3c + 0x295) != '\0') {
      if (*(int *)(param_1 + 0xc) == 2) {
        BitStream_ReadBool(param_1 + 0x47);
      }
      else {
        Bitset_AppendBit(param_1 + 0x47);
      }
    }
    if (*(int *)(param_1 + 0xc) == 2) {
      Bitstream_ReadDword3(param_1 + 0x60);
    }
    else {
      Obj_DestroyThreeSubobjects(param_1 + 0x60);
    }
  }
LAB_0093cc97:
  piVar7 = DAT_0195a258;
  bVar8 = DAT_0195a258 == (int *)0x0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined1 *)(param_1 + 0xe0) = 1;
  if (bVar8) {
    CritSect_EnterAddRef();
    if (DAT_0195a258 == (int *)0x0) {
      if ((DAT_0195a254 & 1) == 0) {
        DAT_0195a254 = DAT_0195a254 | 1;
        puStack_8 = (undefined1 *)0x0;
        LockFreeList_Push(0,"weaponencodedecode");
        puStack_8 = (undefined1 *)0xffffffff;
      }
      DAT_0195a258 = &DAT_0195a248;
    }
    piVar7 = DAT_0195a258;
    CritSection_ReleaseRef();
  }
  iVar3 = *piVar7;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar7[1])) {
    Log_PrintFormatted(piVar7,"PrepFrameEncode orignal %d",*(undefined4 *)(param_1 + 4));
  }
  (**(code **)(*piVar1 + 0x10))();
  (**(code **)(*piVar1 + 0x14))();
  ExceptionList = pvStack_10;
  return;
}



// 0093cd60  Net_ReadQuantizedVector

/* AI name (med): reads bit fields, dequantizes position */

void Net_ReadQuantizedVector(int param_1,uint param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  float10 fVar8;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined1 local_4 [4];
  
  uVar3 = param_2;
  iVar2 = param_1;
  pcVar1 = (char *)(param_2 + 0x42);
  local_1c = 0;
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBool(pcVar1);
  }
  else {
    Bitset_AppendBit(pcVar1);
  }
  if (*pcVar1 != '\0') {
    if (*(int *)(iVar2 + 4) == 2) {
      BitReader_Read16(&local_1c);
    }
    else {
      BitStream_Write16Bits(&local_1c);
    }
    if ((short)local_1c == 0) {
      *(undefined4 *)(uVar3 + 0x4c) = 0;
    }
    else if ((local_1c & 0x6000) == 0x2000) {
      Table_GetEntryField4(local_1c);
    }
    BitStream_ReadBitsChecked(&param_2,3);
    *(uint *)(uVar3 + 0x48) = param_2;
    return;
  }
  *(undefined1 *)(uVar3 + 0x40) = 0;
  param_2 = param_2 & 0xffffff00;
  if (*(int *)(iVar2 + 4) == 2) {
    BitStream_ReadBool(&param_2);
  }
  else {
    Bitset_AppendBit(&param_2);
  }
  if ((char)param_2 == '\0') {
    *(undefined4 *)(uVar3 + 0x4c) = 0;
    *(undefined1 *)(uVar3 + 0x44) = 0;
    if (*(char *)(local_18 + 0x294) != '\0') {
      BitStream_ReadBitsChecked(&param_1,0x10);
      BitStream_ReadBitsChecked(&local_8,0x10);
      BitStream_ReadBitsChecked(&local_c,0x10);
      fVar8 = (float10)Lerp_ByBitFraction(param_1,0xc4960000,0x44960000,0x10,1);
      *(float *)(uVar3 + 0x54) = (float)fVar8;
      fVar8 = (float10)Lerp_ByBitFraction(local_8,0xc4960000,0x44960000,0x10,1);
      *(float *)(uVar3 + 0x58) = (float)fVar8;
      fVar8 = (float10)Lerp_ByBitFraction(local_c,0xc4960000,0x44960000,0x10,1);
      *(float *)(uVar3 + 0x5c) = (float)fVar8;
    }
  }
  else {
    if (*(int *)(iVar2 + 4) == 2) {
      BitReader_Read16(&local_1c);
    }
    else {
      BitStream_Write16Bits(&local_1c);
    }
    Table_GetEntryField4(local_1c);
    piVar5 = (int *)Handle_ResolveSelfC();
    *(bool *)(uVar3 + 0x44) = piVar5 == (int *)0x0;
    BitStream_ReadBitsChecked(&param_1,5);
    iVar6 = param_1;
    if (param_1 == 0x1f) {
      iVar6 = 0xff;
    }
    *(char *)(uVar3 + 0x45) = (char)iVar6;
    BitStream_ReadBitsChecked(&local_14,8);
    BitStream_ReadBitsChecked(&local_10,8);
    BitStream_ReadBitsChecked(&local_c,8);
    fVar8 = (float10)Lerp_ByBitFraction(local_14,0xc1000000,0x41000000,8,1);
    *(float *)(uVar3 + 0x54) = (float)fVar8;
    fVar8 = (float10)Lerp_ByBitFraction(local_10,0xc1000000,0x41000000,8,1);
    *(float *)(uVar3 + 0x58) = (float)fVar8;
    fVar8 = (float10)Lerp_ByBitFraction(local_c,0xc1000000,0x41000000,8,1);
    *(float *)(uVar3 + 0x5c) = (float)fVar8;
    BitStream_ReadBitsChecked(&local_8,4);
    if (piVar5 != (int *)0x0) {
      cVar4 = Tree_IsAncestorOf(DAT_01279f44);
      if (cVar4 != '\0') {
        puVar7 = (undefined4 *)Handle_ResolveAndQuery(local_4);
        *(undefined4 *)(uVar3 + 0x50) = *puVar7;
        cVar4 = Tree_IsAncestorOf(DAT_019579e8);
        if (cVar4 != '\0') {
          (**(code **)(*piVar5 + 0x140))((undefined4 *)(uVar3 + 0x50));
        }
      }
    }
    *(uint *)(uVar3 + 0x50) = *(uint *)(uVar3 + 0x50) & 0x8003ffff | local_8 << 0x12;
  }
  pcVar1 = (char *)(uVar3 + 0x41);
  if (*(int *)(iVar2 + 4) == 2) {
    BitStream_ReadBool(pcVar1);
  }
  else {
    Bitset_AppendBit(pcVar1);
  }
  if (*pcVar1 != '\0') {
    if (*(int *)(iVar2 + 4) == 2) {
      BitStream_ReadBool(uVar3 + 0x46);
    }
    else {
      Bitset_AppendBit(uVar3 + 0x46);
    }
    if (*(char *)(local_18 + 0x295) == '\0') {
      *(undefined1 *)(uVar3 + 0x47) = 0;
    }
    else if (*(int *)(iVar2 + 4) == 2) {
      BitStream_ReadBool(uVar3 + 0x47);
    }
    else {
      Bitset_AppendBit(uVar3 + 0x47);
    }
    if (*(int *)(iVar2 + 4) == 2) {
      Bitstream_ReadDword3(uVar3 + 0x60);
      *(undefined1 *)(uVar3 + 0x43) = 1;
      return;
    }
    Obj_DestroyThreeSubobjects(uVar3 + 0x60);
  }
  *(undefined1 *)(uVar3 + 0x43) = 1;
  return;
}



// 0093d100  sr::WeaponUpdate::vf0D

void __thiscall sr::WeaponUpdate::vf0D(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 auStack_fc [2];
  undefined1 uStack_fa;
  char local_f9;
  DyconetConnectionIdentifier local_f8 [8];
  Bitstream local_f0 [224];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69a46;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_fc;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_fc + -0x10);
  ExceptionList = &local_c;
  while( true ) {
    local_f9 = '\0';
    if (*(int *)(param_2 + 4) == 2) {
      BitStream_ReadBool(&local_f9);
    }
    else {
      Bitset_AppendBit(&local_f9);
    }
    if (local_f9 == '\0') break;
    Netlib::DyconetConnectionIdentifier::ctor_dtor(local_f8,uVar1);
    local_4 = 0;
    Net_ReadQuantizedVector(param_2,local_f8,param_3);
    local_4 = 1;
    SetFlagOne4();
    local_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor(local_f0);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_fc);
  return;
}



// 0093d1f0  Pair_CopyFromFields

/* AI guess (low): Pair_CopyFromFields - Copies two fields into destination pair
   AI name (med): Copies two fields into destination pair */

void Pair_CopyFromFields(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// 0093d270  Buf_FreeAndReset

/* AI name (med): frees buffer and zeroes three fields */

void Buf_FreeAndReset(void)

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



// 0093d3c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01106920,1);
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



// 0093d510  sr::WeaponUpdate::vf0F

uint __thiscall sr::WeaponUpdate::vf0F(WeaponUpdate *this,double *param_2,int param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  puVar2 = *(undefined4 **)(param_2 + 10);
  if (-0.05 < (*param_2 - *(double *)(this + (int)*(undefined4 **)(param_2 + 10) * 8 + 0x90)) -
              (double)*(float *)(&DAT_019597f8 + param_3 * 4)) {
    Pair_CopyFromFields(local_c);
    puVar2 = local_8;
    if (local_8 != local_4) {
      do {
        puVar1 = (uint *)*puVar2;
        puVar2 = puVar2 + 1;
        if ((*puVar1 & 1 << ((byte)*(undefined4 *)(param_2 + 10) & 0x1f)) != 0) {
          return CONCAT31((int3)((uint)puVar2 >> 8),1);
        }
      } while (puVar2 != local_4);
    }
  }
  return (uint)puVar2 & 0xffffff00;
}



// 0093d5a0  sr::WeaponUpdate::vf04

void __thiscall sr::WeaponUpdate::vf04(undefined4 param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined1 uStack_1a;
  undefined1 local_19;
  undefined1 local_18 [4];
  int *local_14;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  int *local_4;
  
  local_4 = (int *)0xffffffff;
  puStack_8 = &LAB_00e69a8e;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(local_18 + -0x14);
  ExceptionList = &local_c;
  iVar5 = 0;
  Pair_CopyFromFields(local_18);
  iVar3 = param_2;
  if (local_14 != local_10) {
    do {
      puVar1 = (uint *)*local_14;
      local_14 = local_14 + 1;
      if (((*puVar1 & 1 << ((byte)*(undefined4 *)(param_3 + 0x50) & 0x1f)) != 0) && (puVar1[1] != 0)
         ) {
        piVar6 = DAT_0195a26c;
        if (DAT_0195a26c == (int *)0x0) {
          CritSect_EnterAddRef(uVar4);
          if (DAT_0195a26c == (int *)0x0) {
            if ((DAT_0195a268 & 1) == 0) {
              DAT_0195a268 = DAT_0195a268 | 1;
              local_4 = DAT_0195a26c;
              LockFreeList_Push(0,"weaponencodedecode");
              local_4 = (int *)0xffffffff;
            }
            DAT_0195a26c = &DAT_0195a25c;
          }
          piVar6 = DAT_0195a26c;
          CritSection_ReleaseRef();
        }
        iVar2 = *piVar6;
        if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
            (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar6[1])) {
          Log_PrintFormatted(piVar6,"encode %d",puVar1[1]);
        }
        param_2 = CONCAT31(param_2._1_3_,1);
        if (*(int *)(iVar3 + 4) == 2) {
          BitStream_ReadBool(&param_2);
        }
        else {
          Bitset_AppendBit(&param_2);
        }
        Bitstream_ReadBits(puVar1 + 2,0,puVar1[1]);
        if (iVar5 == 8) break;
        iVar5 = iVar5 + 1;
      }
    } while (local_14 != local_10);
  }
  local_19 = 0;
  if (*(int *)(iVar3 + 4) == 2) {
    BitStream_ReadBool(&local_19);
  }
  else {
    Bitset_AppendBit(&local_19);
  }
  ExceptionList = local_c;
  return;
}



// 0093d720  sr::WeaponUpdate::vf16

void __thiscall sr::WeaponUpdate::vf16(WeaponUpdate *this,int param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_64 [3];
  char local_61;
  undefined1 local_60 [4];
  int *local_5c;
  int *local_58;
  uint local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)auStack_64;
  if (*(int *)(this + 0x60) != 0) {
    local_61 = '\0';
    if (*(int *)(param_2 + 0x74) == -0x48) {
      puVar2 = (uint *)0x0;
    }
    else {
      puVar2 = (uint *)(*(int *)(param_2 + 0x74) + 0x90);
    }
    local_8 = puVar2[1];
    uVar4 = *puVar2;
    Pair_CopyFromFields(local_60);
    if (local_5c != local_58) {
      do {
        puVar2 = (uint *)*local_5c;
        piVar8 = local_5c + 1;
        if ((char)puVar2[0x22] == '\0') {
          Obj_ResetRunState();
        }
        if (((*puVar2 & 1 << ((byte)*(undefined4 *)(param_2 + 0x50) & 0x1f)) != 0) &&
           (puVar2[1] != 0)) {
          if (puVar2 == (uint *)0xffffff70) {
            puVar2 = (uint *)0x0;
          }
          else {
            puVar2 = puVar2 + 0x36;
          }
          if ((uVar4 == *puVar2) && (local_8 == puVar2[1])) {
            cVar5 = '\x01';
            goto LAB_0093d7d5;
          }
        }
        local_5c = piVar8;
      } while (piVar8 != local_58);
    }
    cVar5 = local_61;
LAB_0093d7d5:
    iVar3 = *(int *)(this + 100) * 0x10;
    uVar4 = *(uint *)(&DAT_019599a8 + iVar3);
    iVar7 = *(int *)(&DAT_019599ac + iVar3);
    if (cVar5 != '\0') {
      uVar4 = *(uint *)(&DAT_019599b0 + iVar3);
      iVar7 = *(int *)(&DAT_019599b4 + iVar3);
    }
    uVar1 = *(uint *)(*(int *)(this + 0x68) + *(int *)(param_2 + 0x50) * 4);
    uVar6 = uVar4;
    if (uVar1 <= uVar4) {
      uVar6 = uVar1;
    }
    *(uint *)(this + 0x60) = ((600 - iVar7) * uVar6) / uVar4 + 200 + iVar7;
  }
  __security_check_cookie(local_4 ^ (uint)auStack_64);
  return;
}



// 0093d840  sr::WeaponUpdate::vf0E

int __thiscall sr::WeaponUpdate::vf0E(undefined4 param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined1 local_c [4];
  int *local_8;
  int *local_4;
  
  iVar2 = 0;
  iVar3 = 0;
  Pair_CopyFromFields(local_c);
  if (local_8 == local_4) {
    return 1;
  }
  do {
    puVar1 = (uint *)*local_8;
    local_8 = local_8 + 1;
    if ((*puVar1 & 1 << ((byte)*(undefined4 *)(param_2 + 0x50) & 0x1f)) != 0) {
      iVar2 = iVar2 + 1 + puVar1[1];
      if (iVar3 == 8) break;
      iVar3 = iVar3 + 1;
    }
  } while (local_8 != local_4);
  return iVar2 + 1;
}



// 0093d8b0  Buffer_Reset

/* AI name (med): frees buffer and zeroes three fields */

void Buffer_Reset(void)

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



// 0093d930  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x0093d954) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 0093da50  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 0093da90  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 0093db00  sr::WeaponUpdate::vf03

void __thiscall sr::WeaponUpdate::vf03(WeaponUpdate *this)

{
  double dVar1;
  int *piVar2;
  rsize_t _DstSize;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *_Dst;
  undefined1 auStack_2e [2];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e69abb;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_2e + -10));
  if (DAT_0193f65c == -0x48) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(DAT_0193f65c + 0x90);
  }
  *(undefined4 *)(this + 0x58) = *puVar3;
  *(undefined4 *)(this + 0x5c) = puVar3[1];
  this[0x14] = (WeaponUpdate)0x0;
  Network_CheckLockHoldTime();
  iVar5 = (&g_HandleTable)[(*(uint *)(this + 400) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 400) & 0xffff) * 2] != *(int *)(this + 400)) {
    iVar5 = 0;
  }
  uVar4 = *(uint *)(iVar5 + 0x44c) & 0xffff;
  if ((((&g_HandleTable_check)[uVar4 * 2] == *(int *)(iVar5 + 0x44c)) &&
      ((&g_HandleTable)[uVar4 * 2] != 0)) && (iVar5 = Table_GetEntryIfValidB(), iVar5 != 0)) {
    if (iVar5 == -0xb0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)(iVar5 + 0xf8);
    }
    *(undefined4 *)(this + 0x58) = *puVar3;
    *(undefined4 *)(this + 0x5c) = puVar3[1];
    this[0x14] = (WeaponUpdate)0x0;
  }
  Netlib_SetClientAudioMask();
  _Dst = *(int **)(this + 0x27c);
  dVar1 = *(double *)(DAT_0126deec + 0x30);
  if (_Dst != *(int **)(this + 0x280)) {
    do {
      piVar2 = (int *)*_Dst;
      if ((*piVar2 == 0) || (1.0 < dVar1 - *(double *)(piVar2 + 0x20))) {
        uStack_c = 0;
        SetFlagOne4();
        uStack_c = 0xffffffff;
        Netlib::Bitstream::ctor_dtor((Bitstream *)(piVar2 + 2));
        Mem_FreeOrRelease(piVar2,DAT_011e86d8);
        iVar5 = *(int *)(this + 0x280) - (int)(_Dst + 1) >> 2;
        if (0 < iVar5) {
          _DstSize = iVar5 * 4;
          memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
        }
        *(int *)(this + 0x280) = *(int *)(this + 0x280) + -4;
      }
      else {
        if ((char)piVar2[0x38] == '\0') {
          Class_SerializeUpdateBlock(piVar2);
        }
        _Dst = _Dst + 1;
      }
    } while (_Dst != *(int **)(this + 0x280));
  }
  ExceptionList = local_14;
  return;
}



// 0093dcf0  sr::WeaponUpdate::vf05

void __thiscall
sr::WeaponUpdate::vf05(WeaponUpdate *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  rsize_t _DstSize;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *_Dst;
  
  iVar2 = param_4;
  NetUpdate::vf05((NetUpdate *)this,param_2,param_3,param_4);
  _Dst = *(undefined4 **)(this + 0x27c);
  param_4 = 0;
  if (_Dst != *(undefined4 **)(this + 0x280)) {
    do {
      puVar1 = (uint *)*_Dst;
      uVar3 = 1 << ((byte)*(undefined4 *)(iVar2 + 0x50) & 0x1f);
      if ((uVar3 & *puVar1) == 0) {
LAB_0093dd88:
        _Dst = _Dst + 1;
      }
      else {
        uVar3 = ~uVar3 & *puVar1;
        *puVar1 = uVar3;
        if (uVar3 != 0) {
          if (param_4 == 8) {
            return;
          }
          param_4 = param_4 + 1;
          goto LAB_0093dd88;
        }
        Net_ResetBitstream_0093b390();
        Mem_FreeOrRelease(puVar1,DAT_011e86d8);
        iVar4 = *(int *)(this + 0x280) - (int)(_Dst + 1) >> 2;
        if (0 < iVar4) {
          _DstSize = iVar4 * 4;
          memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
        }
        *(int *)(this + 0x280) = *(int *)(this + 0x280) + -4;
      }
    } while (_Dst != *(undefined4 **)(this + 0x280));
  }
  return;
}



// 0093dda0  sr::WeaponUpdate::vf0B

void __thiscall sr::WeaponUpdate::vf0B(WeaponUpdate *this,int param_2)

{
  uint *puVar1;
  rsize_t _DstSize;
  uint uVar2;
  int iVar3;
  undefined4 *_Dst;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69aeb;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  NetUpdate::vf0B((NetUpdate *)this,param_2);
  _Dst = *(undefined4 **)(this + 0x27c);
  if (_Dst != *(undefined4 **)(this + 0x280)) {
    do {
      puVar1 = (uint *)*_Dst;
      *puVar1 = *puVar1 & ~(1 << ((byte)*(undefined4 *)(param_2 + 0x44) & 0x1f));
      if (*puVar1 == 0) {
        local_4 = 0;
        SetFlagOne4(uVar2);
        local_4 = 0xffffffff;
        Netlib::Bitstream::ctor_dtor((Bitstream *)(puVar1 + 2));
        Mem_FreeOrRelease(puVar1,DAT_011e86d8);
        iVar3 = *(int *)(this + 0x280) - (int)(_Dst + 1) >> 2;
        if (0 < iVar3) {
          _DstSize = iVar3 * 4;
          memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
        }
        *(int *)(this + 0x280) = *(int *)(this + 0x280) + -4;
      }
      else {
        _Dst = _Dst + 1;
      }
    } while (_Dst != *(undefined4 **)(this + 0x280));
  }
  ExceptionList = local_c;
  return;
}



// 0093de80  w_memmove_s

void w_memmove_s(int *param_1)

{
  int *piVar1;
  int iVar2;
  void *_Dst;
  rsize_t _DstSize;
  int iVar3;
  
  iVar2 = *param_1;
  _Dst = (void *)param_1[1];
  iVar3 = *(int *)(iVar2 + 8) - ((int)_Dst + 4) >> 2;
  if (0 < iVar3) {
    _DstSize = iVar3 * 4;
    memmove_s(_Dst,_DstSize,(void *)((int)_Dst + 4),_DstSize);
  }
  piVar1 = (int *)(iVar2 + 8);
  *piVar1 = *piVar1 + -4;
  param_1[1] = (int)_Dst;
  return;
}



// 0093dee0  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x0093df04) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 0093df60  Mem_FillDwordsRepeatB

/* AI name (med): writes source dword count times, sibling fill */

undefined4 * Mem_FillDwordsRepeatB(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 0093df90  Array_CopyDwordCount

/* AI name (med): copies count dwords from source */

undefined4 * Array_CopyDwordCount(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 0093dfc0  Vec_InsertDwordsAt

/* AI name (med): Inserts dword range with growth and memmove */

void Vec_InsertDwordsAt(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = Mem_FillDwordsRepeatB(uVar3,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar5 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 4;
      return;
    }
    iVar1 = *(int *)(in_ECX + 8);
    iVar2 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar2 + param_1);
      Mem_FillDwordsRepeatB
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Array_FillDwordValue(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Array_FillDwordValue(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 0093e180  Vec_ReserveAndMove

/* AI name (med): Length check, reserve, memmove_s */

void Vec_ReserveAndMove(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = Array_CopyDwordCount(uVar3,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar5 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 4;
      return;
    }
    iVar1 = *(int *)(in_ECX + 8);
    iVar2 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar2 + param_1);
      Array_CopyDwordCount
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Fill_DwordValueRangeC(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Fill_DwordValueRangeC(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 0093e370  sr::WeaponUpdate::vf01

void __thiscall sr::WeaponUpdate::vf01(WeaponUpdate *this)

{
  int iVar1;
  int local_8;
  int *local_4;
  
  if (this[0x297] == (WeaponUpdate)0x0) {
    this[0x297] = (WeaponUpdate)0x1;
    iVar1 = Handle_ResolveSelfPtr();
    if (iVar1 != 0) {
      local_8 = iVar1 + 0x3a8;
      local_4 = *(int **)(iVar1 + 0x3ac);
      if (local_4 != *(int **)(iVar1 + 0x3b0)) {
        while ((WeaponUpdate *)*local_4 != this) {
          local_4 = local_4 + 1;
          if (local_4 == *(int **)(iVar1 + 0x3b0)) {
            return;
          }
        }
        ::w_memmove_s(&local_8);
      }
    }
  }
  return;
}



// 0093e3e0  Bitstreams_ClearAll

/* WARNING: Removing unreachable block (ram,0x0093e47e) */
/* AI name (med): Frees bitstream objects in vector and clears it */

void Bitstreams_ClearAll(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e69b1b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  piVar3 = *(int **)(in_ECX + 0x27c);
  if (piVar3 != *(int **)(in_ECX + 0x280)) {
    do {
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        local_4 = 0;
        SetFlagOne4(uVar2);
        local_4 = 0xffffffff;
        Netlib::Bitstream::ctor_dtor((Bitstream *)(iVar1 + 8));
        Mem_FreeOrRelease(iVar1,DAT_011e86d8);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_ECX + 0x280));
  }
  if (*(int *)(in_ECX + 0x27c) != *(int *)(in_ECX + 0x280)) {
    *(int *)(in_ECX + 0x280) = *(int *)(in_ECX + 0x27c);
  }
  ExceptionList = local_c;
  return;
}



// 0093e4b0  sr::WeaponUpdate::vf06

void __thiscall sr::WeaponUpdate::vf06(WeaponUpdate *this,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  DyconetConnectionIdentifier *pDVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 unaff_retaddr;
  char local_39;
  undefined **local_38;
  WeaponUpdate *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  DyconetConnectionIdentifier *local_20;
  int local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69b64;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_18 + -0xd);
  ExceptionList = &local_c;
  local_28 = DAT_01279074;
  local_20 = (DyconetConnectionIdentifier *)(&g_HandleTable)[(*(uint *)(this + 400) & 0xffff) * 2];
  local_1c = (&g_HandleTable_check)[(*(uint *)(this + 400) & 0xffff) * 2];
  if (local_1c == *(int *)(this + 400)) {
    local_38 = (undefined **)local_20;
  }
  else {
    local_38 = (undefined **)0x0;
  }
  local_30 = DAT_01279074;
  local_34 = this;
  while( true ) {
    if (*(int *)(param_2 + 4) == 2) {
      BitStream_ReadBool(&local_39);
    }
    else {
      Bitset_AppendBit(&local_39);
    }
    if (local_39 == '\0') break;
    pDVar3 = (DyconetConnectionIdentifier *)Mem_AllocWithTlsHeap(0xe8,DAT_0195a284);
    if (pDVar3 == (DyconetConnectionIdentifier *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01106920,1);
      local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    local_20 = pDVar3;
    iVar4 = Netlib::DyconetConnectionIdentifier::ctor_dtor(pDVar3,uVar2);
    iVar1 = *(int *)(param_2 + 0x14);
    local_4 = 0xffffffff;
    local_2c = iVar4;
    local_20 = (DyconetConnectionIdentifier *)iVar1;
    Net_ReadQuantizedVector(param_2,iVar4,param_3);
    local_24 = *(int *)(param_2 + 0x14) - iVar1;
    if (local_38 == (undefined **)0x0) {
      *(undefined4 *)(iVar4 + 0x78) = 0;
    }
    else {
      *(undefined4 *)(iVar4 + 0x78) = *(undefined4 *)((int)local_38 + 4);
    }
    if (*(char *)(iVar4 + 0xe1) == '\0') {
      iVar1 = *(int *)(local_30 + 0x184);
      iVar5 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_2c);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar1 + 4) = iVar5;
      **(int **)(iVar5 + 4) = iVar5;
      if (*(char *)(local_28 + 0x10d) != '\0') {
        piVar6 = (int *)(iVar4 + 8);
        SetFlagOne4();
        (**(code **)(*piVar6 + 0xc))(0);
        Buffer_SetPosition(0);
        iVar1 = local_28;
        Bitstream_ReadBits(unaff_retaddr,local_24,local_28);
        *(int *)(iVar4 + 4) = iVar1;
        *(undefined1 *)(iVar4 + 0xe0) = 1;
        (**(code **)(*piVar6 + 0x10))();
        (**(code **)(*piVar6 + 0x14))();
        piVar6 = DAT_0195a280;
        if (DAT_0195a280 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0195a280 == (int *)0x0) {
            if ((DAT_0195a27c & 1) == 0) {
              DAT_0195a27c = DAT_0195a27c | 1;
              local_4 = 1;
              LockFreeList_Push(0,"weaponencodedecode");
              local_4 = 0xffffffff;
            }
            DAT_0195a280 = &DAT_0195a270;
          }
          piVar6 = DAT_0195a280;
          CritSection_ReleaseRef();
        }
        iVar5 = *piVar6;
        if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
            (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar6[1])) {
          Log_PrintFormatted(piVar6,"decode-recopy %d",iVar1);
        }
        List_ForEachCtorCall(iVar4,0);
      }
    }
    else {
      local_4 = 2;
      local_20 = (DyconetConnectionIdentifier *)iVar4;
      SetFlagOne4();
      local_4 = 0xffffffff;
      Netlib::Bitstream::ctor_dtor((Bitstream *)(iVar4 + 8));
      Mem_FreeOrRelease(iVar4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0093e780  Vector_Reserve4

/* AI name (med): Reserves capacity for 4-byte elements */

void Vector_Reserve4(uint param_1)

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
  puStack_c = &LAB_00e69b80;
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
    Array_CopyDwordRangeOptionalB(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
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



// 0093e84a  Catch_All@0093e84a

void Catch_All_0093e84a(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0093e870  Vector_IndexOfPointer4

/* AI name (med): computes element index from pointer, stride 4 */

void Vector_IndexOfPointer4(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertDwordsAt(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 0093e8c0  Vector_IndexOfPointer4B

/* AI name (med): computes element index from pointer, stride 4 */

void Vector_IndexOfPointer4B(int *param_1,int param_2,undefined4 param_3)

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
  Vec_ReserveAndMove(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 0093e910  sr::WeaponUpdate::ctor_dtor

void __thiscall sr::WeaponUpdate::ctor_dtor(WeaponUpdate *this)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auStackY_b0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e69bc1;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  piVar3 = *(int **)(this + 0x27c);
  if (piVar3 != *(int **)(this + 0x280)) {
    do {
      iVar1 = *piVar3;
      piVar3 = piVar3 + 1;
      if (iVar1 != 0) {
        local_4._0_1_ = 2;
        SetFlagOne4(uVar2);
        local_4 = CONCAT31(local_4._1_3_,1);
        Netlib::Bitstream::ctor_dtor((Bitstream *)(iVar1 + 8));
        Mem_FreeOrRelease(iVar1,DAT_011e86d8);
      }
    } while (piVar3 != *(int **)(this + 0x280));
  }
  vf01(this);
  if (*(int *)(this + 0x27c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x27c),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x27c) = 0;
  *(undefined4 *)(this + 0x280) = 0;
  *(undefined4 *)(this + 0x284) = 0;
  local_4 = 0xffffffff;
  NetUpdate::ctor_dtor((NetUpdate *)this);
  ExceptionList = local_c;
  return;
}



// 0093e9f0  sr::WeaponUpdate::vf10

char * __thiscall sr::WeaponUpdate::vf10(void)

{
  return "WeaponUpdate";
}



// 0093ea00  sr::WeaponUpdate::vf11

undefined4 __thiscall sr::WeaponUpdate::vf11(void)

{
  return 3;
}



// 0093ea10  sr::WeaponUpdate::vf13

undefined4 __thiscall sr::WeaponUpdate::vf13(void)

{
  return 0x10;
}



// 0093ea20  sr::WeaponUpdate::vf14

undefined4 __thiscall sr::WeaponUpdate::vf14(void)

{
  return 0;
}



// 0093eae0  sr::WeaponUpdate::vf00

WeaponUpdate * __thiscall sr::WeaponUpdate::vf00(WeaponUpdate *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0093eb60  Vec_PushBack

/* AI name (med): push_back with capacity check */

void Vec_PushBack(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vec_ReserveAndMove(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// 0093ebb0  sr::WeaponUpdate::ctor_dtor

WeaponUpdate * __thiscall
sr::WeaponUpdate::ctor_dtor
          (WeaponUpdate *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  WeaponUpdate WVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  WeaponUpdate *local_14;
  WeaponUpdate *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69bf6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = this;
  Netlib::DyconetConnectionIdentifier::ctor_dtor
            ((DyconetConnectionIdentifier *)this,3,param_2,param_3,param_4,0);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x27c) = 0;
  *(undefined4 *)(this + 0x280) = 0;
  *(undefined4 *)(this + 0x284) = 0;
  *(undefined4 *)(this + 0x288) = 0;
  *(undefined4 *)(this + 0x28c) = 0;
  iVar5 = (&g_HandleTable)[(*(uint *)(this + 400) & 0xffff) * 2];
  local_4 = 1;
  if ((&g_HandleTable_check)[(*(uint *)(this + 400) & 0xffff) * 2] != *(int *)(this + 400)) {
    iVar5 = 0;
  }
  iVar4 = *(int *)(iVar5 + 0x3ac);
  local_14 = this;
  if ((iVar4 == 0) ||
     ((uint)(*(int *)(iVar5 + 0x3b4) - iVar4 >> 2) <= (uint)(*(int *)(iVar5 + 0x3b0) - iVar4 >> 2)))
  {
    Vec_InsertDwordsAt(*(undefined4 *)(iVar5 + 0x3b0),1,&local_14);
  }
  else {
    puVar1 = *(undefined4 **)(iVar5 + 0x3b0);
    *puVar1 = this;
    *(undefined4 **)(iVar5 + 0x3b0) = puVar1 + 1;
  }
  uVar3 = *(uint *)(iVar5 + 0x1c) & 0xffff;
  iVar4 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] == *(int *)(iVar5 + 0x1c)) {
    if ((iVar4 != 0) && ((*(char *)(iVar4 + 0x350) != '\0' || (*(char *)(iVar4 + 0x34d) == '\0'))))
    {
      WVar2 = (WeaponUpdate)0x1;
      goto LAB_0093ed14;
    }
  }
  else {
    iVar4 = 0;
  }
  WVar2 = (WeaponUpdate)0x0;
LAB_0093ed14:
  this[0x294] = WVar2;
  if (((iVar4 == 0) || (*(float *)(iVar4 + 0x394) == 0.0)) || (*(char *)(iVar4 + 0x344) == '\0')) {
    WVar2 = (WeaponUpdate)0x0;
  }
  else {
    WVar2 = (WeaponUpdate)0x1;
  }
  this[0x295] = WVar2;
  Vector_Reserve4(0x10);
  this[0x297] = (WeaponUpdate)0x0;
  this[0x296] = (WeaponUpdate)0x0;
  *(undefined4 *)(this + 0x290) = 0;
  ExceptionList = local_c;
  return this;
}



// 0093ed80  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 *param_1)

{
  DyconetConnectionIdentifier *pDVar1;
  int in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69c2b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x290) != 0) {
    pDVar1 = (DyconetConnectionIdentifier *)Mem_AllocWithTlsHeap(0xe8,DAT_0195a284);
    if (pDVar1 == (DyconetConnectionIdentifier *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01106920,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    param_1 = (undefined4 *)Netlib::DyconetConnectionIdentifier::ctor_dtor(pDVar1,param_1);
    *param_1 = *(undefined4 *)(in_ECX + 0x290);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(DAT_0126deec + 0x30);
    local_4 = 0xffffffff;
    Vec_PushBack(&param_1);
  }
  ExceptionList = local_c;
  return;
}



// 0093ee70  Class_ResetDefaults

/* AI name (med): sets default float and flag fields */

void Class_ResetDefaults(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x80c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x874) = 0xbf800000;
  *(undefined8 *)(in_ECX + 0x880) = 0;
  *(undefined8 *)(in_ECX + 0x850) = 0;
  *(undefined8 *)(in_ECX + 0x828) = 0;
  *(undefined1 *)(in_ECX + 0x848) = 0;
  *(undefined1 *)(in_ECX + 0x833) = 7;
  *(undefined1 *)(in_ECX + 0x834) = 7;
  *(undefined1 *)(in_ECX + 0x835) = 7;
  *(undefined4 *)(in_ECX + 0x364) = 1;
  *(undefined4 *)(in_ECX + 0x808) = 0;
  *(undefined1 *)(in_ECX + 0x830) = 0;
  *(undefined1 *)(in_ECX + 0x831) = 0;
  *(undefined1 *)(in_ECX + 0x832) = 0;
  *(undefined1 *)(in_ECX + 0x849) = 0;
  *(undefined1 *)(in_ECX + 0x858) = 0;
  *(undefined4 *)(in_ECX + 0x84c) = 0;
  *(undefined4 *)(in_ECX + 0x868) = 0;
  *(undefined4 *)(in_ECX + 0x890) = 0;
  return;
}



// 0093ef10  Visibility_CheckCondition

/* AI guess (low): Visibility_CheckCondition - evaluates visibility conditions
   AI name (med): Evaluates visibility conditions against distance threshold 0.5 */

undefined1 Visibility_CheckCondition(int param_1,int param_2,int param_3,char param_4)

{
  char cVar1;
  int in_ECX;
  char local_5;
  float local_4;
  
  cVar1 = State_IsBusyOrPending();
  local_5 = '\0';
  local_4 = 0.0;
  if (cVar1 == '\0') {
    if ((param_1 != 0) && (cVar1 = Obj_FindParentTypeAndGetValue(&local_5,&local_4), cVar1 != '\0'))
    goto LAB_0093ef85;
    if (param_3 == 0) {
      return 0;
    }
    cVar1 = Wrap_004a4620(&local_5,&local_4);
  }
  else {
    if (param_2 == 0) {
      return 0;
    }
    cVar1 = Obj_FindParentTypeAndGetValue(&local_5,&local_4);
  }
  if (cVar1 == '\0') {
    return 0;
  }
LAB_0093ef85:
  if (param_4 != '\0') {
    if (0.5 <= local_4) {
      return 0;
    }
    if (local_5 != '\0') {
      return *(undefined1 *)(in_ECX + 0x615);
    }
  }
  return 1;
}



// 0093efc0  Flags_AnyPendingSet

/* AI guess (low): Flags_AnyPendingSet - Returns true when either pending flag is set
   AI name (med): True when either pending flag byte is set */

bool Flags_AnyPendingSet(void)

{
  int in_ECX;
  
  return *(char *)(in_ECX + 0x616) != '\0' || *(char *)(in_ECX + 0x614) != '\0';
}



// 0093efe0  sr::Biped::vf96

void __thiscall
sr::Biped::vf96(Biped *this,undefined4 param_2,undefined4 param_3,char param_4,undefined4 param_5)

{
  if (param_4 == '\0') {
    (**(code **)(*(int *)this + 0x24c))(0,param_5);
    return;
  }
  (**(code **)(*(int *)this + 0x24c))(param_3,param_5);
  return;
}



// 0093f020  Actor_HasFlagPair

/* AI guess (low): Actor_HasFlagPair - Returns true if either flag byte set
   AI name (med): True if either flag byte at 0x830 or 0x831 set */

bool Actor_HasFlagPair(void)

{
  int in_ECX;
  
  return *(char *)(in_ECX + 0x831) != '\0' || *(char *)(in_ECX + 0x830) != '\0';
}



// 0093f030  sr::Biped::vf9A

char __thiscall sr::Biped::vf9A(Biped *this)

{
  char cVar1;
  
  cVar1 = this->field_0x834;
  if (cVar1 == '\a') {
    cVar1 = this->field_0x833;
  }
  return cVar1;
}



// 0093f050  State_IsNotMode7

/* AI guess (low): State_IsNotMode7 - true unless state byte equals 7
   AI name (med): True unless state byte equals 7 */

bool State_IsNotMode7(void)

{
  int in_ECX;
  
  return *(char *)(in_ECX + 0x834) != '\a';
}



// 0093f060  Slots_GetCurrentPtr

/* AI name (med): returns pointer into four-slot array by index */

int Slots_GetCurrentPtr(void)

{
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    return in_ECX + 0x838 + (uint)*(byte *)(in_ECX + 0x833) * 4;
  }
  return 0;
}



// 0093f080  Getter_SlotPointerByFlag

/* AI guess (low): Getter_SlotPointerByFlag - returns slot address chosen by flag byte
   AI name (med): Returns slot address chosen by flag byte */

int Getter_SlotPointerByFlag(void)

{
  int in_ECX;
  bool bVar1;
  
  bVar1 = *(char *)(in_ECX + 0x833) == '\0';
  if (bVar1 < 4) {
    return in_ECX + 0x838 + (uint)bVar1 * 4;
  }
  return 0;
}



// 0093f0a0  Table_GetSlotPtr

/* AI name (med): returns pointer to slot in table */

int Table_GetSlotPtr(byte param_1)

{
  int in_ECX;
  
  if (param_1 < 4) {
    return in_ECX + 0x838 + (uint)param_1 * 4;
  }
  return 0;
}



// 0093f0c0  Stub_ReturnTwo

/* AI name (high): Body returns constant 2 */

undefined1 Stub_ReturnTwo(void)

{
  return 2;
}



// 0093f0d0  sr::Biped::vf9E

void __thiscall sr::Biped::vf9E(Biped *this,undefined4 param_2,undefined4 param_3)

{
  Log_BipedWeaponSlotMismatch("Biped::PickupWeapon",this,param_2,param_3);
  NetMsg_SendConnectRequest(this,param_2,param_3,1);
  return;
}



// 0093f110  sr::Biped::vf9F

void __thiscall sr::Biped::vf9F(Biped *this,int *param_2)

{
  int iVar1;
  int iVar2;
  
  Actor_SetActiveFlag(0);
  (**(code **)(*param_2 + 0xdc))(2,0);
  iVar1 = DAT_01279074;
  iVar2 = Class_GetHandleSlotField0x438();
  if (iVar2 == 0) {
    if (*(char *)(iVar1 + 0x10d) != '\0') {
      (**(code **)(*param_2 + 0x54))();
      return;
    }
  }
  else {
    Log_BipedWeaponSlotMismatch("Biped::DropWeapon; drop weapon",this,param_2,7);
    NetMsg_SendConnectRequest(this,param_2,7,0);
  }
  return;
}



// 0093f180  sr::Biped::vfA1

void __thiscall sr::Biped::vfA1(void)

{
  FUN_00892090();
  return;
}



// 0093f190  Holder_RefreshFrom

/* AI guess (low): Holder_RefreshFrom - Calls helpers 007a96f0 and 00887af0
   AI name (med): Calls subobject selection helper based on visibility check */

void Holder_RefreshFrom(void)

{
  char cVar1;
  
  cVar1 = State_IsBusyOrPending();
  if (cVar1 == '\0') {
    Obj_SelectSubobjectByMode();
    return;
  }
  Getter_SubobjectAt0x374();
  return;
}



// 0093f2d0  Global_GetStaticBuffer

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): lazy-initializes static four-dword buffer */

undefined4 * Global_GetStaticBuffer(void)

{
  if ((_DAT_0195a2a0 & 1) == 0) {
    _DAT_0195a2a0 = _DAT_0195a2a0 | 1;
    DAT_0195a290 = 0;
    DAT_0195a294 = 0;
    DAT_0195a298 = 0;
    DAT_0195a29c = 0;
  }
  return &DAT_0195a290;
}



// 0093f3b0  Ai_CheckStateThreshold

/* AI guess (low): Ai_CheckStateThreshold - checks state codes and float threshold 0.5
   AI name (med): Checks state codes and float threshold 0.5 */

undefined4 Ai_CheckStateThreshold(int param_1,int param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  
  cVar1 = State_IsBusyOrPending();
  if (cVar1 == '\0') {
    if (param_1 == 0) {
      return 0;
    }
    iVar2 = Wrap_VCall74NullGuard();
    iVar3 = Obj_GetActiveIndex();
    if (iVar2 == 7) {
      if (param_3 == '\0') {
        return 1;
      }
      (**(code **)(**(int **)(param_1 + 0x60) + 0x2c))();
      if (extraout_ST0 < (float10)0.5) {
        return 1;
      }
    }
  }
  else {
    if (param_2 == 0) {
      return 0;
    }
    iVar2 = Wrap_VCall74NullGuard();
    iVar3 = Obj_GetActiveIndex();
    if (iVar2 == 7) {
      if (param_3 == '\0') {
        return 1;
      }
      (**(code **)(**(int **)(param_2 + 0x60) + 0x2c))();
      if (extraout_ST0_00 < (float10)0.5) {
        return 1;
      }
    }
  }
  if (iVar3 == 7) {
    return 1;
  }
  return 0;
}



// 0093f470  Array_GetPairValue

/* AI name (med): Bounds-checked read of pair value from array */

undefined4 Array_GetPairValue(int param_1)

{
  int in_ECX;
  
  if ((param_1 < 0) || (*(int *)(in_ECX + 0x870) <= param_1)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0x86c) + 4 + param_1 * 8);
}



// 0093f4a0  Getter_Field870

/* AI guess (low): Getter_Field870 - returns dword stored at offset 0x870
   AI name (med): Returns dword stored at offset 0x870 */

undefined4 Getter_Field870(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x870);
}



// 0093f4b0  Table_ReadFlagByte

/* AI guess (low): Table_ReadFlagByte - reads byte from table entry at index
   AI name (med): Reads flag byte from table entry at index */

undefined4 Table_ReadFlagByte(int param_1)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x86c) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x86c) + 4 + param_1 * 8));
}



// 0093f4d0  Ai_NotifyActionSlot

/* AI guess (low): Ai_NotifyActionSlot - conditional action notify with bad_alloc helper
   AI name (med): Conditional action notify with bad_alloc helper */

void Ai_NotifyActionSlot(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  if (0 < *(int *)(in_ECX + 0x890)) {
    cVar1 = Map_IsRangeNonEmptyB(0x12);
    if (cVar1 != '\0') {
      Map_CheckRangeNonEmpty(0x12);
      std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 0x890),param_1);
    }
  }
  return;
}



// 0093f510  Setter_PtrFromField4

/* AI guess (low): Setter_PtrFromField4 - stores pointer copied from argument field
   AI name (med): Stores pointer copied from argument field */

void Setter_PtrFromField4(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// 0093f6b0  Weapon_RefreshOrderForm

/* AI name (med): creates OrderFormWeapon when weapon state changes */

void Weapon_RefreshOrderForm(void)

{
  int iVar1;
  OrderFormWeapon *pOVar2;
  int *piVar3;
  undefined4 in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69c5b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar1 = HandleTable_ResolveE(DAT_01106d90 ^ (uint)(auStack_e + -10));
    if ((*(int *)(iVar1 + 0x628) != DAT_01277b08) || (*(int *)(iVar1 + 0x62c) != DAT_01277b0c)) {
      pOVar2 = (OrderFormWeapon *)std::bad_alloc::ctor_dtor(0x70);
      local_4 = 0;
      if (pOVar2 == (OrderFormWeapon *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)sr::OrderFormWeapon::ctor_dtor
                                  (pOVar2,iVar1 + 0x628,1,0,0,0,in_ECX,OrderFormWeapon_AddCallback);
      }
      local_4 = 0xffffffff;
      Obj_SetLinkAndFlag(in_ECX,7);
      (**(code **)(*piVar3 + 8))();
    }
  }
  ExceptionList = local_c;
  return;
}



// 0093f770  FUN_0093f770

/* AI guess (low): Unk_SetDefaults_0093f770 - Sets default float and helper calls
   AI guess (low): Unk_SetDefaults_0093f770 - Sets default float and calls helpers, structural only
   AI guess (low): Obj_SetDefaultsAndReset - sets default float, resets flag, calls helpers */

void FUN_0093f770(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x80c) = 0x3f800000;
  uVar2 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if (((((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0xf90)) &&
       ((&g_HandleTable)[uVar2 * 2] != 0)) &&
      (cVar1 = Tree_IsAncestorOf(DAT_01957a30), cVar1 != '\0')) &&
     (iVar3 = Handle_ResolveSlotE(), iVar3 != 0)) {
    Obj_ClearFlag1ACAndReset();
    Array_SetAtIndex(0x3f800000,1);
  }
  return;
}



// 0093f810  sr::Biped::vf98

void __thiscall sr::Biped::vf98(Biped *this,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (((byte)this->field_0x833 < 4) && (cVar1 = Obj_IsValueBelowThreshold(param_2), cVar1 == '\0'))
  {
    if (0.05 < this->ratio_984) {
      Class_NotifyIfListNotEmpty(4);
      return;
    }
    iVar2 = HandleTable_Lookup();
    if ((iVar2 != 0) && (cVar1 = Class_GetFlagByHandle(), cVar1 != '\0')) {
      FUN_0093f770();
      Calc_SelectBufferAddr();
      iVar3 = Handle_LookupEntry();
      if ((iVar3 != 0) &&
         ((*(int *)(iVar3 + 0x94) == 0 && (cVar1 = Obj_ConsumeFlagOnce(), cVar1 != '\0')))) {
        (**(code **)(*(int *)this + 0x24c))(iVar2,1);
      }
    }
  }
  return;
}



// 0093f8c0  Event_ApplyIfNotVisible

/* AI guess (low): Event_ApplyIfNotVisible - dispatches event when condition holds
   AI name (med): Dispatches event when visibility condition holds */

void Event_ApplyIfNotVisible
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4,char param_5)

{
  char cVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  cVar1 = Visibility_CheckCondition(param_1,param_2,param_3,0);
  if (cVar1 == '\0') {
    if (param_4 != '\0') {
      uVar2 = HandleTable_ResolveE();
      (**(code **)(*in_ECX + 0x260))(uVar2);
      (**(code **)(*in_ECX + 0x248))();
    }
  }
  else if (param_5 != '\0') {
    uVar2 = HandleTable_ResolveE();
    (**(code **)(*in_ECX + 0x260))(uVar2);
    (**(code **)(*in_ECX + 0x248))();
    *(undefined1 *)(in_ECX + 0x185) = 1;
    *(undefined1 *)((int)in_ECX + 0x616) = 1;
    return;
  }
  return;
}



// 0093f950  Table_GetPairOrDefault

/* AI name (med): Returns pair at index from table, else default */

void Table_GetPairOrDefault(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = DAT_01277b0c;
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar4 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar4 = 0;
  }
  iVar1 = *(int *)(iVar4 + 0x850);
  if (iVar1 == 0) {
    *param_1 = DAT_01277b08;
    param_1[1] = uVar2;
    return;
  }
  if (iVar1 <= param_2) {
    param_2 = iVar1 + -1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x84c) + 4 + param_2 * 8);
  *param_1 = *(undefined4 *)(*(int *)(iVar4 + 0x84c) + param_2 * 8);
  param_1[1] = uVar2;
  return;
}



// 0093f9e0  Class_GetPairAtIndex

/* AI name (med): Returns pair at index from table, default when empty */

void Class_GetPairAtIndex(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = DAT_01277b0c;
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar4 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar4 = 0;
  }
  iVar1 = *(int *)(iVar4 + 0x860);
  if (iVar1 == 0) {
    *param_1 = DAT_01277b08;
    param_1[1] = uVar2;
    return;
  }
  if (iVar1 <= param_2) {
    param_2 = iVar1 + -1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x85c) + 4 + param_2 * 8);
  *param_1 = *(undefined4 *)(*(int *)(iVar4 + 0x85c) + param_2 * 8);
  param_1[1] = uVar2;
  return;
}



// 0093fa70  Table_GetPairAtIndex

/* AI name (med): Returns pair from table, clamps index */

void Table_GetPairAtIndex(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = DAT_01277b0c;
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar4 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar4 = 0;
  }
  iVar1 = *(int *)(iVar4 + 0x858);
  if (iVar1 == 0) {
    *param_1 = DAT_01277b08;
    param_1[1] = uVar2;
    return;
  }
  if (iVar1 <= param_2) {
    param_2 = iVar1 + -1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x854) + 4 + param_2 * 8);
  *param_1 = *(undefined4 *)(*(int *)(iVar4 + 0x854) + param_2 * 8);
  param_1[1] = uVar2;
  return;
}



// 0093fb00  Session_RefreshPlayerState

/* AI guess (low): Session_RefreshPlayerState - refreshes player state fields from helpers
   AI name (med): Refreshes player state fields from helper calls */

void Session_RefreshPlayerState(void)

{
  uint *puVar1;
  int iVar2;
  LONG LVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 local_18;
  int local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69c88;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = Global_GetDat01959DE8(DAT_01106d90 ^ (int)register0x00000010 - 0x20U);
  if (iVar2 != 0) {
    WString_Assign(&DAT_00f0d35c);
    uVar15 = 0;
    puVar14 = &local_18;
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 0xffffffff;
    uVar9 = 0;
    uVar8 = 0xffffffff;
    uVar7 = 0;
    uVar6 = 9;
    local_4 = 0;
    iVar2 = in_ECX;
    Global_GetDat01959DE8(9);
    Order_ResolveAndForward
              (uVar6,iVar2,uVar7,uVar8,uVar9,uVar10,uVar11,uVar12,uVar13,puVar14,uVar15);
    local_4 = 0xffffffff;
    if ((local_18 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_18 + -4)), LVar3 == 0)) {
      Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
    }
  }
  uVar4 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if (((&g_HandleTable_check)[uVar4 * 2] == *(int *)(in_ECX + 0xf90)) &&
     ((&g_HandleTable)[uVar4 * 2] != 0)) {
    *(undefined8 *)((&g_HandleTable)[uVar4 * 2] + 0x2b8) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  uVar4 = *(uint *)(*(int *)(in_ECX + 0x35c) + *(int *)(in_ECX + 0x364) * 4) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar4 * 2];
  if ((&g_HandleTable_check)[uVar4 * 2] !=
      *(int *)(*(int *)(in_ECX + 0x35c) + *(int *)(in_ECX + 0x364) * 4)) {
    iVar2 = 0;
  }
  puVar1 = (uint *)(*(int *)(in_ECX + 0x7fc) + *(int *)(in_ECX + 0x364) * 4);
  uVar4 = *puVar1 & 0xffff;
  local_14 = (&g_HandleTable)[uVar4 * 2];
  local_10 = (&g_HandleTable_check)[uVar4 * 2];
  if (local_10 == *puVar1) {
    iVar5 = local_14;
  }
  else {
    iVar5 = 0;
  }
  if (iVar2 != 0) {
    Order_DispatchFormEvent(7);
  }
  if (iVar5 != 0) {
    Order_DispatchFormEvent(7);
  }
  ExceptionList = local_c;
  return;
}



// 0093fca0  sr::Biped::vf95

void __thiscall sr::Biped::vf95(Biped *this,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  
  cVar1 = Flags_TestBitClear0xB88(1);
  if ((cVar1 != '\0') && ((byte)this->field_0x833 < 4)) {
    iVar2 = HandleTable_Lookup();
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x39c) = param_3;
      (**(code **)(*(int *)this + 0x250))(param_2);
    }
  }
  return;
}



// 0093fcf0  Player_IsEligibleAction

/* AI guess (low): Player_IsEligibleAction - Checks object state flags for eligibility
   AI name (med): Checks object state flags for action eligibility */

undefined4 Player_IsEligibleAction(void)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = (uint *)Calc_SelectBufferAddr();
  iVar3 = (&g_HandleTable)[(*puVar2 & 0xffff) * 2];
  if (((((&g_HandleTable_check)[(*puVar2 & 0xffff) * 2] == *puVar2) && (iVar3 != 0)) &&
      (cVar1 = Anim_IsAirOrSpecialState(), cVar1 == '\0')) &&
     ((cVar1 = Obj_IsTypeOneOfPair(0), cVar1 == '\0' &&
      ((*(char *)(iVar3 + 0xf8) != '\0' ||
       (iVar3 = Handle_ReturnValueIfLive(), *(char *)(iVar3 + 0x6b) != '\0')))))) {
    return 1;
  }
  return 0;
}



// 0093fd90  sr::Biped::vf94

void __thiscall sr::Biped::vf94(Biped *this,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = Flags_TestBitClear0xB88(1);
  if ((cVar1 != '\0') && ((byte)this->field_0x833 < 4)) {
    iVar2 = HandleTable_Lookup();
    cVar1 = Obj_IsValueBelowThreshold(param_2);
    if (cVar1 == '\0') {
      if (0.05 < this->ratio_984) {
        Class_NotifyIfListNotEmpty(4);
        return;
      }
      if ((iVar2 != 0) && (this->field_0x832 == '\0')) {
        Flags_SetBitWithTime(1,1);
        Actor_SetActiveFlag(1);
        if (this->field_0xdb0 != '\0') {
          *(uint *)&this->field_0xdcc = *(uint *)&this->field_0xdcc | 4;
        }
      }
      Calc_SelectBufferAddr();
      iVar3 = Handle_LookupEntry();
      if ((iVar3 != 0) && (iVar2 != 0)) {
        cVar1 = Obj_UpdateAttackState();
        if (cVar1 != '\0') {
          (**(code **)(*(int *)this + 0x24c))(iVar2,0);
          return;
        }
        cVar1 = Obj_GetResolvedStateFlag();
        if ((cVar1 == '\0') || (iVar2 = Table_GetEntryIfValidB(), iVar2 == 0)) {
          cVar1 = Obj_IsStateSevenOrEight();
          if (cVar1 == '\0') {
            cVar1 = Obj_ShouldTriggerTimed();
            if (((cVar1 != '\0') && (iVar2 = Handle_CallIfResolved(), iVar2 != 0)) &&
               (DAT_01959e38 != 0)) {
              Trigger_CheckAndFire(this);
            }
            cVar1 = Obj_ShouldTriggerTimed();
            if ((cVar1 != '\0') || (iVar2 = Handle_CallIfResolved(), iVar2 == 0)) {
              (**(code **)(*(int *)this + 0x260))(param_2);
            }
          }
        }
        else {
          iVar2 = Handle_QueryOrdinal();
          if (iVar2 != 0) {
            this->field_0x848 = 1;
            return;
          }
        }
      }
    }
  }
  return;
}



// 0093ff00  sr::Biped::vf91

void __thiscall sr::Biped::vf91(Biped *this)

{
  int iVar1;
  
  if ((byte)this->field_0x833 < 4) {
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      Actor_SetActiveFlag(0);
      if (this->field_0xdb0 != '\0') {
        *(uint *)&this->field_0xdcc = *(uint *)&this->field_0xdcc | 8;
      }
    }
  }
  return;
}



// 0093ff40  sr::Biped::vf92

void __thiscall sr::Biped::vf92(Biped *this)

{
  int iVar1;
  
  if ((byte)this->field_0x833 < 4) {
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      Obj_SetFlag0x42a();
      return;
    }
  }
  return;
}



// 0093ffc0  Slots_CheckReadyState

/* AI guess (low): Slots_CheckReadyState - checks slot index then two readiness calls
   AI name (med): Checks slot index then two readiness calls */

undefined4 Slots_CheckReadyState(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      iVar1 = Wrap_GetOrdinal5020Value();
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  return 0;
}



// 0093fff0  sr::Biped::vf97

void __thiscall sr::Biped::vf97(Biped *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (((((byte)this->field_0x833 < 4) && (this->ratio_984 <= 0.05)) &&
      (cVar1 = Obj_CheckHandleCode33(), cVar1 == '\0')) &&
     (cVar1 = Flags_TestBitClear0xB88(4), cVar1 != '\0')) {
    Flags_SetBitWithTime(4,1);
    iVar2 = Table_GetEntryIfValidB();
    if (iVar2 != 0) {
      *(undefined8 *)(iVar2 + 0x2b8) = *(undefined8 *)(DAT_0126deec + 0x30);
    }
    Handle_LookupEntry();
    Handle_LookupEntry();
    Calc_SelectBufferAddr();
    iVar2 = Handle_LookupEntry();
    iVar3 = HandleTable_Lookup();
    if (((iVar2 != 0) && (iVar3 != 0)) &&
       ((cVar1 = Session_MatchesOrdinal(), cVar1 == '\0' &&
        (cVar1 = Obj_TryComputeIfNotState7(), cVar1 != '\0')))) {
      cVar1 = Input_IsReservedKey();
      if ((cVar1 != '\0') && (cVar1 = Getter_HasValue94(), cVar1 == '\0')) {
        State_ApplyModeEight();
        FUN_0093f770();
        return;
      }
      this->field_0x848 = 1;
    }
  }
  return;
}



// 00940110  Obj_ResetPendingFlag

/* AI guess (low): Obj_ResetPendingFlag - Calls helpers under state threshold, clears flag
   AI name (med): Calls helpers under state threshold, clears flag */

void Obj_ResetPendingFlag(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      uVar2 = Table_LookupIdValue_5();
      Obj_UpdateStateMachine(uVar2);
    }
    *(undefined1 *)(in_ECX + 0x848) = 0;
  }
  return;
}



// 00940150  Obj_ResetPlayFlags

/* AI guess (low): Obj_ResetPlayFlags - Conditional helper call, clears state bytes
   AI name (med): Conditional helper call, clears state bytes */

void Obj_ResetPlayFlags(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      Obj_NotifyIfTypeMatch();
    }
    *(undefined1 *)(in_ECX + 0x830) = 0;
    *(undefined1 *)(in_ECX + 0x831) = 0;
    *(undefined1 *)(in_ECX + 0x848) = 0;
  }
  return;
}



// 009401d0  Gate_CheckAndCall

/* AI guess (low): Gate_CheckAndCall - flag check, then helper
   AI name (med): Flag check then helper call with parameter */

uint Gate_CheckAndCall(undefined4 param_1)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (3 < *(byte *)(in_ECX + 0x833)) {
    return in_EAX & 0xffffff00;
  }
  Calc_SelectBufferAddr();
  iVar1 = Handle_LookupEntry();
  uVar2 = HandleTable_Lookup();
  if ((iVar1 == 0) || (uVar2 == 0)) {
    return uVar2 & 0xffffff00;
  }
  uVar2 = Obj_IsTypeOneOfPair(param_1);
  return uVar2;
}



// 00940230  FUN_00940230

/* AI guess (low): Unk_QueryStateCombo - Combines helper query results
   AI guess (low): Unk_QueryStateCombo - Combines helper query results, structural only
   AI guess (low): Getter_QueryStateValue - combines helper query results, structure only */

uint FUN_00940230(void)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    Calc_SelectBufferAddr();
    iVar1 = Handle_LookupEntry();
    in_EAX = HandleTable_Lookup();
    if ((iVar1 != 0) && (in_EAX != 0)) {
      uVar2 = Getter_HasValue94();
      return uVar2;
    }
  }
  return in_EAX & 0xffffff00;
}



// 00940280  Gate_QueryAirOrSpecialState

/* AI guess (low): Game_ComputeFlagResult - Calls helpers and returns combined result
   AI name (med): Returns air or special state query when lookups valid */

uint Gate_QueryAirOrSpecialState(void)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    Calc_SelectBufferAddr();
    iVar1 = Handle_LookupEntry();
    in_EAX = HandleTable_Lookup();
    if ((iVar1 != 0) && (in_EAX != 0)) {
      uVar2 = Anim_IsAirOrSpecialState();
      return uVar2;
    }
  }
  return in_EAX & 0xffffff00;
}



// 009402d0  Ctrl_UpdateIfLowState

/* AI guess (low): Ctrl_UpdateIfLowState - calls two helpers when state byte below four
   AI name (med): Calls helper when state byte below four */

uint Ctrl_UpdateIfLowState(void)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    Calc_SelectBufferAddr();
    iVar1 = Handle_LookupEntry();
    in_EAX = HandleTable_Lookup();
    if ((iVar1 != 0) && (in_EAX != 0)) {
      uVar2 = Check_ObjTypeAndFlag();
      return uVar2;
    }
  }
  return in_EAX & 0xffffff00;
}



// 00940320  Get_ConditionalValue

/* AI guess (low): Get_ConditionalValue - returns value when subsystems active, else zero
   AI name (med): Returns helper value when subsystems active, else zero */

uint Get_ConditionalValue(void)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    Calc_SelectBufferAddr();
    iVar1 = Handle_LookupEntry();
    in_EAX = HandleTable_Lookup();
    if ((iVar1 != 0) && (in_EAX != 0)) {
      uVar2 = Check_IsModeCodePair();
      return uVar2;
    }
  }
  return in_EAX & 0xffffff00;
}



// 00940370  Obj_ApplyIfCondition

/* AI guess (low): Obj_ApplyIfCondition - calls helper and applies twice when flag set
   AI name (med): Calls helper and applies twice when flag set */

void Obj_ApplyIfCondition(undefined4 param_1,int param_2,char param_3)

{
  char cVar1;
  
  if (param_3 == '\0') {
    cVar1 = Get_ConditionalValue();
    if (cVar1 != '\0') {
      Anim_StateTransition(0);
      if (param_2 != 0) {
        Anim_StateTransition(0);
      }
    }
  }
  return;
}



// 009403a0  Check_SubobjectReady

/* AI guess (low): Check_SubobjectReady - checks flag byte and subobject state
   AI name (med): Checks flag byte and subobject state flag */

undefined4 Check_SubobjectReady(void)

{
  int iVar1;
  int in_ECX;
  
  if ((((*(byte *)(in_ECX + 0x833) < 4) &&
       (in_ECX + 0x838 + (uint)*(byte *)(in_ECX + 0x833) * 4 != 0)) &&
      (iVar1 = HandleTable_Lookup(), iVar1 != 0)) && (*(char *)(iVar1 + 0x428) != '\0')) {
    return 1;
  }
  return 0;
}



// 009403f0  Check_SlotAvailable

/* AI guess (low): Check_SlotAvailable - returns one when slot valid and helper true
   AI name (med): Returns one when slot index valid and lookup succeeds */

undefined4 Check_SlotAvailable(byte param_1)

{
  int iVar1;
  
  if (param_1 < 4) {
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



// 00940420  sr::Biped::vfA8

/* WARNING: Removing unreachable block (ram,0x0094043d) */

byte __thiscall sr::Biped::vfA8(Biped *this,int *param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  
  bVar2 = 0;
  while ((((uVar3 = *(uint *)(&this->field_0x838 + (uint)bVar2 * 4) & 0xffff,
           iVar1 = (&g_HandleTable)[uVar3 * 2],
           (&g_HandleTable_check)[uVar3 * 2] != *(uint *)(&this->field_0x838 + (uint)bVar2 * 4) ||
           (iVar1 == 0)) || (*(int *)(iVar1 + 0x20) != *param_2)) ||
         (*(int *)(iVar1 + 0x24) != param_2[1]))) {
    bVar2 = bVar2 + 1;
    if (3 < bVar2) {
      return 7;
    }
  }
  return bVar2;
}



// 009404a0  sr::Biped::vfA7

/* WARNING: Removing unreachable block (ram,0x009404be) */

uint __thiscall sr::Biped::vfA7(Biped *this,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  
  uVar5 = 0;
  while( true ) {
    uVar2 = *(uint *)(&this->field_0x838 + uVar5 * 4) & 0xffff;
    uVar1 = (&g_HandleTable)[uVar2 * 2];
    uVar3 = (&g_HandleTable_check)[uVar2 * 2];
    if (((((&g_HandleTable_check)[uVar2 * 2] == *(uint *)(&this->field_0x838 + uVar5 * 4)) &&
         (uVar3 = uVar1, uVar1 != 0)) && (*(int *)(uVar1 + 0x20) == *param_2)) &&
       (uVar3 = *(uint *)(uVar1 + 0x24), uVar3 == param_2[1])) break;
    bVar4 = (char)uVar5 + 1;
    uVar5 = (uint)bVar4;
    if (3 < bVar4) {
      return uVar3 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}



// 00940530  sr::Biped::vf9C

void __thiscall sr::Biped::vf9C(Biped *this,undefined4 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  
  bVar1 = this->field_0x835;
  if ((((bVar1 == 7) || (3 < bVar1)) || (&this->field_0x838 + (uint)bVar1 * 4 == (undefined1 *)0x0))
     || (iVar3 = HandleTable_Lookup(), iVar3 == 0)) {
    (**(code **)(*(int *)this + 0x26c))(param_2);
    return;
  }
  uVar2 = this->field_0x835;
  if (this->field_0x833 != '\x02') {
    this->field_0x835 = this->field_0x833;
  }
  (**(code **)(*(int *)this + 0x274))(uVar2,param_2);
  return;
}



// 009405c0  Find_HandleSlotIndex

/* AI name (med): searches four slots for handle */

int Find_HandleSlotIndex(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  uint *puVar3;
  
  iVar1 = 0;
  puVar3 = (uint *)(in_ECX + 0x838);
  while( true ) {
    iVar2 = (&g_HandleTable)[(*puVar3 & 0xffff) * 2];
    if ((&g_HandleTable_check)[(*puVar3 & 0xffff) * 2] != *puVar3) {
      iVar2 = 0;
    }
    if (iVar2 == param_1) break;
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 1;
    if (3 < iVar1) {
      return -1;
    }
  }
  return iVar1;
}



// 00940660  Party_CountEligibleMembers

/* AI guess (low): Party_CountEligibleMembers - Counts four member slots with flag test, compares to
   threshold
   AI name (med): Counts four member slots with flag test, compares threshold */

undefined4 Party_CountEligibleMembers(void)

{
  uint uVar1;
  int in_ECX;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int local_10;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_10 = (&g_HandleTable)[uVar1 * 2];
  iVar4 = 0;
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_10 = 0;
  }
  puVar2 = (uint *)(in_ECX + 0x838);
  iVar3 = 4;
  do {
    if ((((&g_HandleTable_check)[(*puVar2 & 0xffff) * 2] == *puVar2) &&
        ((&g_HandleTable)[(*puVar2 & 0xffff) * 2] != 0)) &&
       ((*(uint *)((&g_HandleTable)[(*puVar2 & 0xffff) * 2] + 0x28) >> 3 & 1) == 0)) {
      iVar4 = iVar4 + 1;
    }
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return CONCAT31((int3)((uint)local_10 >> 8),*(int *)(local_10 + 0x59c) < iVar4);
}



// 00940730  FUN_00940730

/* AI guess (low): Math_NanCheckPack - Packs values with NAN check
   AI guess (low): State_PackWithNanCheck - Packs state values with NaN check, structural guess
   AI guess (low): State_PackWithNanCheck - packs state values with NaN check, structure only */

undefined4 FUN_00940730(char param_1)

{
  double *pdVar1;
  double dVar2;
  double dVar5;
  double dVar4;
  double dVar3;
  char cVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined3 uVar10;
  int in_ECX;
  int iVar11;
  uint uVar12;
  
  uVar8 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar11 = (&g_HandleTable)[uVar8 * 2];
  if ((&g_HandleTable_check)[uVar8 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar11 = 0;
  }
  iVar11 = *(int *)(iVar11 + 0x59c);
  if (param_1 == '\0') {
    iVar11 = 4;
  }
  dVar2 = *(double *)(DAT_0126deec + 0x30);
  pdVar1 = (double *)(in_ECX + 0x850);
  dVar3 = *pdVar1;
  dVar4 = *pdVar1;
  dVar5 = *pdVar1;
  uVar8 = (uint)DAT_0126deec >> 0x10;
  if (dVar2 != dVar4) {
    *(undefined1 *)(in_ECX + 0x858) = 0;
    *(double *)(in_ECX + 0x850) = dVar2;
  }
  bVar7 = *(byte *)(in_ECX + 0x858);
  uVar9 = CONCAT31(CONCAT21((short)uVar8,
                            (dVar2 == dVar4) << 6 | (NAN(dVar2) || NAN(dVar3)) << 2 | 2U |
                            dVar2 < dVar5),bVar7);
  while( true ) {
    uVar8 = (uint)bVar7;
    uVar10 = (undefined3)((uint)uVar9 >> 8);
    if (iVar11 <= (int)uVar8) {
      cVar6 = *(char *)(in_ECX + 0x834);
      if (cVar6 == '\a') {
        cVar6 = *(char *)(in_ECX + 0x833);
      }
      return CONCAT31(uVar10,cVar6);
    }
    uVar12 = *(uint *)(in_ECX + 0x838 + uVar8 * 4) & 0xffff;
    if (((&g_HandleTable_check)[uVar12 * 2] != *(int *)(in_ECX + 0x838 + uVar8 * 4)) ||
       ((&g_HandleTable)[uVar12 * 2] == 0)) break;
    bVar7 = (char)uVar9 + 1;
    uVar9 = CONCAT31(uVar10,bVar7);
  }
  *(char *)(in_ECX + 0x858) = (char)uVar9 + '\x01';
  return uVar9;
}



// 00940840  sr::Biped::vfA0

void __thiscall sr::Biped::vfA0(Biped *this,byte param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(&this->field_0x838 + (uint)param_2 * 4) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(&this->field_0x838 + (uint)param_2 * 4)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0094089d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)this + 0x27c))();
    return;
  }
  return;
}



// 009408b0  sr::Biped::vfA2

void __thiscall sr::Biped::vfA2(Biped *this,byte param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(&this->field_0x838 + (uint)param_2 * 4) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(&this->field_0x838 + (uint)param_2 * 4)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0094090d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)this + 0x284))();
    return;
  }
  return;
}



// 00940920  sr::Biped::vfA3

void __thiscall sr::Biped::vfA3(Biped *this)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  BipedWeaponChange *pBVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined4 local_24;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69cbb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    uVar4 = HandleTable_ResolveE(DAT_01106d90 ^ (int)register0x00000010 - 0x30U);
    local_24 = local_24 & 0xffffff00;
    puVar7 = (uint *)&this->field_0x838;
    do {
      piVar1 = (int *)(&g_HandleTable)[(*puVar7 & 0xffff) * 2];
      if ((((&g_HandleTable_check)[(*puVar7 & 0xffff) * 2] == *puVar7) && (piVar1 != (int *)0x0)) &&
         (((uint)piVar1[10] >> 3 & 1) == 0)) {
        cVar2 = GetFlag0x9C9(uVar4);
        if ((cVar2 == '\0') && (cVar2 = Accessor_GetByte0x9ca(uVar4), cVar2 == '\0')) {
          Log_BipedWeaponSlotMismatch("Biped::DropAllWeapons; drop weapon",this,piVar1,local_24);
          pBVar5 = (BipedWeaponChange *)std::bad_alloc::ctor_dtor(0x1c);
          local_4 = 0;
          if (pBVar5 == (BipedWeaponChange *)0x0) {
            uVar6 = 0;
          }
          else {
            uVar6 = BipedWeaponChange::ctor_dtor(pBVar5,piVar1);
          }
          local_4 = 0xffffffff;
          StateOfWorld_QueueApply(uVar6);
        }
        else {
          (**(code **)(*piVar1 + 0x54))();
          *puVar7 = 0;
        }
      }
      bVar3 = (char)local_24 + 1;
      puVar7 = puVar7 + 1;
      local_24 = CONCAT31(local_24._1_3_,bVar3);
    } while (bVar3 < 4);
  }
  ExceptionList = local_c;
  return;
}



// 00940a80  sr::Biped::vfA5

void __thiscall sr::Biped::vfA5(Biped *this,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = 0;
  while( true ) {
    uVar2 = *(uint *)(&this->field_0x838 + uVar4 * 4) & 0xffff;
    iVar1 = (&g_HandleTable)[uVar2 * 2];
    if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(&this->field_0x838 + uVar4 * 4)) {
      iVar1 = 0;
    }
    if (param_3 == iVar1) break;
    bVar3 = (char)uVar4 + 1;
    uVar4 = (uint)bVar3;
    if (3 < bVar3) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00940b10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x298))();
  return;
}



// 00940b20  Game_CanActivateFeature

/* AI guess (low): Game_CanActivateFeature - checks state fields and returns boolean
   AI name (med): Checks state fields and returns activation boolean */

undefined4 Game_CanActivateFeature(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    iVar2 = HandleTable_Lookup();
    if (iVar2 != 0) {
      cVar1 = Obj_ShouldTriggerTimed();
      if (cVar1 == '\0') {
        cVar1 = State_IsActiveOrFlagged();
        if (cVar1 != '\0') {
          cVar1 = Map_IsRangeNonEmptyB(0x10);
          if (cVar1 != '\0') {
            iVar2 = Map_CheckRangeNonEmpty(0x10);
            if (*(char *)(iVar2 + 0x2c) != '\0') {
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}



// 00940b80  Get_ScalarSettingByIndex

/* AI guess (low): GetScalarByIndex - Returns scalar from settings table by index
   AI name (med): Returns scalar from settings table by index */

float10 Get_ScalarSettingByIndex(int param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x833) < 4) && (in_ECX + 0x838 + (uint)*(byte *)(in_ECX + 0x833) * 4 != 0)
     ) {
    iVar2 = HandleTable_Lookup();
    if (iVar2 != 0) {
      cVar1 = Obj_IsStateSevenOrEight();
      if (cVar1 == '\0') {
        iVar2 = Table_LookupIdValue_5();
        if (param_1 == 1) {
          return (float10)*(float *)(iVar2 + 0x4d4);
        }
        if (param_1 == 2) {
          return (float10)*(float *)(iVar2 + 0x4d8);
        }
        if (param_1 == 3) {
          cVar1 = Obj_IsStateNotThree(0x10);
          if (cVar1 != '\0') {
            return (float10)*(float *)(iVar2 + 0x4dc);
          }
        }
      }
    }
  }
  return (float10)1;
}



// 00940c10  Obj_InitBlendParams

/* AI guess (low): Unk_LockedInit - Locked helper call then FUN_0074c0d0
   AI name (med): Initialises blend fields and flag from global values */

void Obj_InitBlendParams(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 local_c;
  
  uVar2 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  local_c = 0x3e800000;
  uVar4 = 0x3e800000;
  if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0xf90)) &&
     ((&g_HandleTable)[uVar2 * 2] != 0)) {
    cVar1 = Tree_IsAncestorOf(DAT_01957a30);
    if (cVar1 == '\0') {
      uVar4 = local_c;
    }
    else {
      iVar3 = Table_LookupIdValue_4();
      uVar4 = *(undefined4 *)(iVar3 + 0x120);
    }
  }
  *(undefined4 *)(in_ECX + 0x814) = 0;
  *(undefined4 *)(in_ECX + 0x81c) = *(undefined4 *)(in_ECX + 0x80c);
  *(undefined4 *)(in_ECX + 0x820) = *(undefined4 *)(in_ECX + 0x80c);
  *(undefined4 *)(in_ECX + 0x824) = param_1;
  *(undefined4 *)(in_ECX + 0x818) = uVar4;
  *(undefined1 *)(in_ECX + 0x810) = 1;
  return;
}



// 00940ce0  Obj_SetStateAndNotify

/* AI guess (low): Obj_SetStateAndNotify - stores state value and calls notifier
   AI name (med): Stores state value, notifies switch events and flags */

void Obj_SetStateAndNotify(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x833) < 4) && (in_ECX + 0x838 + (uint)*(byte *)(in_ECX + 0x833) * 4 != 0)
     ) {
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      Game_SwitchStateEvents(param_1);
    }
  }
  *(undefined4 *)(in_ECX + 0x808) = param_1;
  Flags_SetBitWithTime(0x10,1);
  return;
}



// 00940d30  Obj_FindFreeSlot3

/* WARNING: Removing unreachable block (ram,0x00940d49) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Obj_FindFreeSlot3 - scans three slots for a free entry
   AI name (med): Scans three slots for a free entry, returns default */

undefined4 * Obj_FindFreeSlot3(void)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int in_ECX;
  byte bVar4;
  uint uVar5;
  
  uVar5 = 0;
  while( true ) {
    puVar1 = (uint *)(in_ECX + 0x838 + uVar5 * 4);
    uVar2 = *puVar1 & 0xffff;
    if (((&g_HandleTable_check)[uVar2 * 2] == *puVar1) && ((&g_HandleTable)[uVar2 * 2] != 0)) break;
    bVar4 = (char)uVar5 + 1;
    uVar5 = (uint)bVar4;
    if (3 < bVar4) {
      if ((_DAT_01279b00 & 1) == 0) {
        _DAT_01279b00 = _DAT_01279b00 | 1;
        DAT_01279af0 = 0x3f800000;
        DAT_01279af4 = 0x3f800000;
        DAT_01279af8 = 0x3f800000;
        DAT_01279afc = 0x3f800000;
      }
      return &DAT_01279af0;
    }
  }
  puVar3 = (undefined4 *)Obj_GetRefOrDefaultOne();
  return puVar3;
}



// 00940de0  Obj_FindSlotByPair

/* WARNING: Removing unreachable block (ram,0x00940e00) */
/* AI name (med): searches four slots for matching item pair */

undefined4 Obj_FindSlotByPair(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  byte bVar5;
  uint uVar6;
  
  uVar6 = 0;
  while( true ) {
    puVar1 = (uint *)(in_ECX + 0x838 + uVar6 * 4);
    uVar4 = *puVar1 & 0xffff;
    iVar2 = (&g_HandleTable)[uVar4 * 2];
    if (((((&g_HandleTable_check)[uVar4 * 2] == *puVar1) && (iVar2 != 0)) &&
        (*(int *)(iVar2 + 0x20) == param_1)) &&
       ((*(int *)(iVar2 + 0x24) == param_2 && (cVar3 = Table_GetViaGatedHandle(), cVar3 != '\0'))))
    break;
    bVar5 = (char)uVar6 + 1;
    uVar6 = (uint)bVar5;
    if (3 < bVar5) {
      return 0;
    }
  }
  return 1;
}



// 00940e80  Table_FindFirstValidEntry

/* AI guess (low): Table_FindFirstValidEntry - scans array for valid entry and returns helper result
   AI name (med): Scans array for valid entry, returns decoded value */

undefined4 Table_FindFirstValidEntry(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  
  if ((param_1 < 0) || (*(int *)(in_ECX + 0x870) <= param_1)) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0x86c) + 4 + param_1 * 8);
  iVar6 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x86c) + param_1 * 8);
      uVar5 = *(uint *)(iVar2 + iVar6 * 4) & 0xffff;
      iVar3 = (&g_HandleTable)[uVar5 * 2];
      if (((&g_HandleTable_check)[uVar5 * 2] == *(int *)(iVar2 + iVar6 * 4)) && (iVar3 != 0)) {
        if ((&g_HandleTable_check)[(*(uint *)(iVar3 + 0x1c) & 0xffff) * 2] == *(int *)(iVar3 + 0x1c)
           ) {
          uVar4 = Obf_DecodeFieldValue();
          return uVar4;
        }
        uVar4 = Obf_DecodeFieldValue();
        return uVar4;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  return 0;
}



// 00940f80  Slots_CountValidEntries

/* AI name (med): Counts entries with valid table lookup */

int Slots_CountValidEntries(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  if ((param_1 < 0) || (*(int *)(in_ECX + 0x870) <= param_1)) {
    return 0;
  }
  piVar1 = (int *)(*(int *)(in_ECX + 0x86c) + param_1 * 8);
  iVar3 = piVar1[1];
  param_1 = 0;
  if (0 < iVar3) {
    do {
      puVar2 = (uint *)(*piVar1 + iVar5 * 4);
      uVar4 = *puVar2 & 0xffff;
      if (((&g_HandleTable_check)[uVar4 * 2] == *puVar2) && ((&g_HandleTable)[uVar4 * 2] != 0)) {
        param_1 = param_1 + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
  }
  return param_1;
}



// 00941020  Biped_QueueProjectileChanges

/* AI guess (low): Unk_Calls_ab1a0 - Long body, calls BipedProjectileChange helpers
   AI name (med): Queues BipedProjectileChange per valid handle entry */

void Biped_QueueProjectileChanges(undefined4 param_1,char param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  BipedProjectileChange *pBVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  int local_34;
  int local_30;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69ceb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar3 = *(int *)(in_ECX + 0x870);
    local_30 = *(int *)(DAT_0127905c + 0x1c4);
    local_34 = 0;
    if (param_2 != '\0') {
      local_30 = 0;
    }
    _param_2 = 0;
    if (0 < iVar3) {
      do {
        piVar1 = (int *)(*(int *)(in_ECX + 0x86c) + _param_2 * 8);
        iVar4 = piVar1[1];
        iVar9 = 0;
        if (0 < iVar4) {
          do {
            puVar2 = (uint *)(*piVar1 + iVar9 * 4);
            uVar8 = *puVar2 & 0xffff;
            piVar5 = (int *)(&g_HandleTable)[uVar8 * 2];
            if (((&g_HandleTable_check)[uVar8 * 2] == *puVar2) && (piVar5 != (int *)0x0)) {
              cVar6 = GetFlag0x9C9();
              if ((cVar6 == '\0') &&
                 (((cVar6 = Accessor_GetByte0x9ca(), cVar6 == '\0' && (_param_2 != 1)) &&
                  (local_34 < local_30)))) {
                if (((uint)piVar5[10] >> 3 & 1) == 0) {
                  local_34 = local_34 + 1;
                  pBVar7 = (BipedProjectileChange *)std::bad_alloc::ctor_dtor();
                  local_4 = 0;
                  if (pBVar7 != (BipedProjectileChange *)0x0) {
                    Singleton_GetGlobalTable();
                    Static_GetInitBlock();
                    sr::BipedProjectileChange::ctor_dtor(pBVar7,piVar5,0);
                  }
                  local_4 = 0xffffffff;
                  StateOfWorld_QueueApply();
                }
              }
              else {
                *(int *)(in_ECX + 0x890) = *(int *)(in_ECX + 0x890) + 1;
                (**(code **)(*piVar5 + 0x54))();
              }
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar4);
        }
        _param_2 = _param_2 + 1;
      } while (_param_2 < iVar3);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00941220  Lookup_NextValidEntry

/* AI name (med): Finds next valid entry index with per-frame reset */

int Lookup_NextValidEntry(int param_1,char param_2)

{
  int *piVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  
  iVar5 = *(int *)(in_ECX + 0x870);
  if ((param_1 < 0) || (iVar5 <= param_1)) {
    return 7;
  }
  piVar1 = (int *)(*(int *)(in_ECX + 0x86c) + param_1 * 8);
  dVar2 = *(double *)(DAT_0126deec + 0x30);
  iVar3 = piVar1[1];
  if (dVar2 != *(double *)(in_ECX + 0x880)) {
    iVar4 = 0;
    if (0 < iVar5) {
      do {
        *(undefined4 *)(*(int *)(in_ECX + 0x888) + iVar4 * 4) = 0;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar5);
    }
    *(double *)(in_ECX + 0x880) = dVar2;
  }
  iVar5 = *(int *)(*(int *)(in_ECX + 0x888) + param_1 * 4);
  while( true ) {
    if (iVar3 <= iVar5) {
      return 7;
    }
    iVar4 = *piVar1;
    uVar6 = *(uint *)(iVar4 + iVar5 * 4) & 0xffff;
    if (((&g_HandleTable_check)[uVar6 * 2] != *(int *)(iVar4 + iVar5 * 4)) ||
       ((&g_HandleTable)[uVar6 * 2] == 0)) break;
    iVar5 = iVar5 + 1;
  }
  if (param_2 == '\0') {
    return iVar5;
  }
  *(int *)(*(int *)(in_ECX + 0x888) + param_1 * 4) = iVar5 + 1;
  return iVar5;
}



// 00941320  Biped_PickupProjectileInternal

/* AI name (high): Logs slot already used, updates projectile slot */

void Biped_PickupProjectileInternal
               (int param_1,int param_2,uint param_3,int param_4,OrderFormsrEvent *param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  OrderFormsrEvent *pOVar8;
  int in_ECX;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined1 auStack_1a [6];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69d39;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_1a + -0x12);
  ExceptionList = &local_c;
  cVar3 = Obj_IsValueBelowThreshold();
  if ((cVar3 == '\0') && ((char)param_3 != '\a')) {
    uVar9 = param_3 & 0xff;
    iVar2 = param_2 * 8;
    piVar5 = (int *)Handle_GetValueIfValid(uVar4);
    if (piVar5 != (int *)0x0) {
      piVar10 = DAT_0195a2b4;
      if (DAT_0195a2b4 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0195a2b4 == (int *)0x0) {
          if ((DAT_0195a2b0 & 1) == 0) {
            DAT_0195a2b0 = DAT_0195a2b0 | 1;
            local_4 = 0;
            LockFreeList_Push(0,"peterbu");
            local_4 = 0xffffffff;
          }
          DAT_0195a2b4 = &DAT_0195a2a4;
        }
        piVar10 = DAT_0195a2b4;
        CritSection_ReleaseRef();
      }
      iVar1 = *piVar10;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar10[1])) {
        uVar6 = (**(code **)(*piVar5 + 0x24))();
        Log_PrintFormatted(piVar10,
                           "Biped::PickupProjectileInternal; slot %d already used by %S [0x%08x]",
                           uVar9,uVar6);
      }
      if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
        (**(code **)(*piVar5 + 0x54))();
      }
    }
    puVar7 = (undefined4 *)(*(int *)(*(int *)(in_ECX + 0x86c) + iVar2) + uVar9 * 4);
    if (param_4 == 0) {
      *puVar7 = 0;
    }
    else {
      *puVar7 = *(undefined4 *)(param_4 + 4);
    }
    Quat_BuildRotationMatrix(in_ECX,param_1);
    Ctrl_SetModeAndNotify();
    piVar5 = (int *)Table_GetEntryIfValidB();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x130))();
      cVar3 = Obj_IsActiveOrGlobalFlag();
      if (cVar3 != '\0') {
        cVar3 = Tree_IsAncestorOf();
        if ((cVar3 != '\0') && ((char)param_5 == '\0')) {
          param_3 = 0;
          local_4 = 1;
          HandleTable_Lookup();
          IdTable_LookupValue();
          Obf_DecodeFieldValue();
          WString_Assign();
          local_4._0_1_ = 2;
          Text_ExpandDecodedField(auStack_14,&param_2);
          SmartPtr_AssignRefcounted();
          StrBuf_Release();
          local_4._0_1_ = 1;
          StrBuf_Release();
          uVar15 = 0xbff0000000000000;
          uVar13 = 0;
          puVar7 = &param_3;
          uVar6 = 0;
          IdTable_LookupValue(0,puVar7,0,0xbff0000000000000);
          List_FindAndNotify(uVar6,puVar7,uVar13,uVar15);
          cVar3 = Pair_CompareNotEqual();
          if (cVar3 != '\0') {
            pOVar8 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor();
            local_4._0_1_ = 3;
            param_5 = pOVar8;
            if (pOVar8 == (OrderFormsrEvent *)0x0) {
              piVar5 = (int *)0x0;
            }
            else {
              uVar15 = 0x7fc34000000000;
              uVar14 = 0;
              uVar12 = 0;
              uVar11 = 0;
              uVar13 = 3;
              uVar6 = Handle_ResolveAndQuery(auStack_10);
              piVar5 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                        (pOVar8,param_1 + 0x818,uVar6,uVar13,uVar11,uVar12,uVar14,
                                         uVar15);
            }
            local_4._0_1_ = 1;
            (**(code **)(*piVar5 + 0x18))(0);
            (**(code **)(*piVar5 + 8))();
          }
          StrBuf_Release();
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00941610  Class_UpdateTimedValues

/* AI guess (low): Class_UpdateTimedValues - Time-based updates on player state; truncated
   AI name (med): Time-based updates on player state, truncated view */

void Class_UpdateTimedValues(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  double dVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int *in_ECX;
  uint uVar11;
  int iVar12;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined1 local_3c [12];
  undefined1 auStack_30 [20];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e69d76;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if (param_1 != 0) {
    puVar7 = (undefined4 *)(**(code **)(*in_ECX + 0x2a4))(local_3c,param_1);
    uVar3 = *puVar7;
    uVar4 = puVar7[1];
    uVar5 = puVar7[2];
    if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
      dVar6 = (double)*(int *)(DAT_01279074 + 0x134);
      if (*(int *)(DAT_01279074 + 0x134) < 0) {
        dVar6 = dVar6 + 4294967296.0;
      }
      dVar6 = dVar6 / 1000.0;
      Quat_FromEulerAngles();
      if (*(int *)(param_1 + 0x8c) == 0) {
        iVar8 = std::bad_alloc::ctor_dtor();
        uVar9 = 0;
        uStack_14 = 0;
        if (iVar8 != 0) {
          uVar9 = Singleton_GetGlobalTable();
          uVar9 = Anim_InitPoseState(&uStack00000014,uVar9);
        }
        uStack_14 = 0xffffffff;
        *(undefined4 *)(param_1 + 0x8c) = uVar9;
        iVar8 = std::bad_alloc::ctor_dtor();
        uStack_14 = 1;
        if (iVar8 == 0) {
          uStack_14 = 0xffffffff;
          *(undefined4 *)(param_1 + 0x90) = 0;
        }
        else {
          uVar9 = Global_GetStaticBuffer();
          uVar9 = Obj_InitFromRectAndParams(auStack_30,uVar9);
          uStack_14 = 0xffffffff;
          *(undefined4 *)(param_1 + 0x90) = uVar9;
        }
      }
      else {
        Anim_UpdateInterpolation(dVar6);
        Anim_AdvanceKeyframes(dVar6);
        Wrap_RecordTransformHist();
        Wrap_Unk_00bc9930();
      }
      Anim_UpdateInterpolation(dVar6);
      iVar8 = *(int *)(param_1 + 0x8c);
      *(undefined4 *)(iVar8 + 0x1c) = uVar3;
      *(undefined4 *)(iVar8 + 0x20) = uVar4;
      *(undefined4 *)(iVar8 + 0x24) = uVar5;
      iVar8 = *(int *)(param_1 + 0x8c);
      *(undefined1 *)(iVar8 + 0xc0) = 1;
      *(undefined4 *)(iVar8 + 0xc4) = 0;
      *(undefined4 *)(iVar8 + 200) = 0;
    }
    iVar8 = HandleTable_Lookup();
    piVar1 = (int *)(in_ECX[0x21b] + *(int *)(iVar8 + 0x36c) * 8);
    iVar8 = piVar1[1];
    iVar12 = 0;
    if (0 < iVar8) {
      do {
        iVar2 = iVar12 * 4;
        uVar11 = *(uint *)(*piVar1 + iVar2) & 0xffff;
        iVar10 = (&g_HandleTable)[uVar11 * 2];
        if ((&g_HandleTable_check)[uVar11 * 2] != *(int *)(*piVar1 + iVar2)) {
          iVar10 = 0;
        }
        if (iVar10 == param_1) {
          *(undefined4 *)(iVar2 + *piVar1) = 0;
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar8);
    }
    if (((&g_HandleTable_check)[(in_ECX[0x3e4] & 0xffffU) * 2] == in_ECX[0x3e4]) &&
       ((int *)(&g_HandleTable)[(in_ECX[0x3e4] & 0xffffU) * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&g_HandleTable)[(in_ECX[0x3e4] & 0xffffU) * 2] + 0x130))();
    }
  }
  ExceptionList = local_1c;
  return;
}



// 00941a60  HandleTable_ResolveIndexed2

/* AI name (med): resolves handle from two-level indexed table */

undefined4 HandleTable_ResolveIndexed2(int param_1,byte param_2)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  
  puVar1 = (uint *)(*(int *)(*(int *)(in_ECX + 0x86c) + param_1 * 8) + (uint)param_2 * 4);
  uVar2 = *puVar1 & 0xffff;
  if ((&g_HandleTable_check)[uVar2 * 2] == *puVar1) {
    return (&g_HandleTable)[uVar2 * 2];
  }
  return 0;
}



// 00941ac0  sr::Biped::vfA9

float * __thiscall
sr::Biped::vfA9(Biped *this,float *param_2,int *param_3,float param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  float fVar1;
  float fVar2;
  undefined4 unaff_ESI;
  int iVar3;
  float fVar4;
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
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined1 local_1c [24];
  
  Ctrl_SetModeAndNotify(1);
  Class_TryStartOrderForm(0);
  Quat_BuildRotationMatrix(0,0);
  iVar3 = (&g_HandleTable)[(param_3[7] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(param_3[7] & 0xffffU) * 2] != param_3[7]) {
    iVar3 = 0;
  }
  Entity_GetPositionWithOffset(local_1c);
  param_4 = param_4 - *(float *)(iVar3 + 0x3d0);
  fVar4 = -0.0 - *(float *)(iVar3 + 0x3d4);
  if (param_4 < fVar4) {
    param_4 = fVar4;
  }
  Mat3_SetFromEulerAngles(&param_4);
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  if (*(char *)(iVar3 + 0x3fe) == '\0') {
    fVar4 = *(float *)(iVar3 + 0x3c4);
    fVar1 = *(float *)(iVar3 + 0x3c8);
    fVar2 = *(float *)(iVar3 + 0x3cc);
  }
  else {
    fVar4 = *(float *)&this->field_0xc6c * *(float *)(iVar3 + 0x3b8) + *(float *)(iVar3 + 0x3c4);
    fVar1 = *(float *)(iVar3 + 0x3c8) + *(float *)&this->field_0xc70 * *(float *)(iVar3 + 0x3bc);
    fVar2 = *(float *)(iVar3 + 0x3cc) + *(float *)&this->field_0xc74 * *(float *)(iVar3 + 0x3c0);
  }
  *param_2 = local_44 * fVar1 + local_50 * fVar4 + local_38 * fVar2;
  param_2[1] = local_40 * fVar1 + local_4c * fVar4 + local_34 * fVar2;
  param_2[2] = local_3c * fVar1 + local_48 * fVar4 + local_30 * fVar2;
  local_5c = param_7;
  local_58 = param_8;
  local_54 = param_9;
  Mat3_SetFromEulerAngles(&param_4);
  local_8c = *(float *)(iVar3 + 0x394) * local_80 + *(float *)(iVar3 + 0x398) * local_74 +
             *(float *)(iVar3 + 0x39c) * local_68;
  local_88 = *(float *)(iVar3 + 0x394) * local_7c + *(float *)(iVar3 + 0x398) * local_70 +
             *(float *)(iVar3 + 0x39c) * local_64;
  local_84 = *(float *)(iVar3 + 0x394) * local_78 + *(float *)(iVar3 + 0x398) * local_6c +
             *(float *)(iVar3 + 0x39c) * local_60;
  (**(code **)(*param_3 + 0x13c))(&local_80,param_2,&local_8c,0);
  Obj_SetField3BCFromNode(unaff_ESI);
  return param_2;
}



// 00941ed0  Actor_ComputeBlendParams

/* AI guess (low): Actor_ComputeBlendParams - Computes per-frame blend parameters from settings
   AI name (med): Computes per-frame blend parameters from settings */

void Actor_ComputeBlendParams
               (int *param_1,char param_2,undefined4 *param_3,float *param_4,uint *param_5)

{
  float fVar1;
  char cVar2;
  undefined1 uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int in_ECX;
  uint uVar8;
  float10 fVar9;
  undefined4 uStack_bc;
  undefined4 *local_b8;
  float local_b4;
  int *local_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  uint local_a0;
  float local_9c;
  int *local_98;
  float local_94;
  undefined4 local_90;
  float local_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float local_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [28];
  
  *param_3 = 0;
  *param_4 = 1.0;
  *param_5 = 0;
  local_b0 = (int *)0x3f800000;
  puVar4 = (uint *)Handle_ResolveAndQuery(&local_b8);
  uVar8 = *puVar4 >> 2 & 0xffff;
  if (3 < *(byte *)(in_ECX + 0x833)) {
    return;
  }
  if (in_ECX + 0x838 + (uint)*(byte *)(in_ECX + 0x833) * 4 == 0) {
    return;
  }
  local_a0 = uVar8;
  iVar5 = HandleTable_Lookup();
  if (iVar5 == 0) {
    return;
  }
  cVar2 = Obj_IsStateSevenOrEight();
  if (cVar2 != '\0') {
    return;
  }
  if (0.05 < *(float *)(in_ECX + 0x984)) {
    return;
  }
  iVar5 = Table_LookupIdValue_5();
  uVar3 = Obj_IsStateNotThree(0x13);
  uStack_bc = (float)CONCAT13(uVar3,(undefined3)uStack_bc);
  cVar2 = Class_GetFlag2C(0x13);
  switch(uVar8) {
  case 5:
    uVar8 = 0x3d;
    break;
  case 6:
    uVar8 = 0x40;
    break;
  case 7:
    uVar8 = 0x3e;
    break;
  case 8:
    uVar8 = 0x3f;
    break;
  default:
    goto switchD_00941fa2_default;
  }
  local_a0 = uVar8;
switchD_00941fa2_default:
  local_b4 = 0.0;
  if (param_2 == '\0') {
    if ((uStack_bc._3_1_ == '\0') || (*(char *)(iVar5 + 0x34a) == '\0')) {
      if (*(char *)(iVar5 + 0x349) != '\0') {
        local_b0 = *(int **)(iVar5 + 0x43c);
        local_b4 = 2.8026e-45;
      }
    }
    else if (cVar2 == '\0') {
      local_b0 = *(int **)(iVar5 + 0x440);
      local_b4 = 5.60519e-45;
    }
    else {
      local_b0 = *(int **)(iVar5 + 0x444);
      local_b4 = 8.40779e-45;
    }
  }
  else if ((uStack_bc._3_1_ == '\0') || (*(char *)(iVar5 + 0x34c) == '\0')) {
    if (*(char *)(iVar5 + 0x34b) != '\0') {
      local_b0 = *(int **)(iVar5 + 0x448);
      local_b4 = 1.4013e-45;
    }
  }
  else if (cVar2 == '\0') {
    local_b0 = *(int **)(iVar5 + 0x44c);
    local_b4 = 4.2039e-45;
  }
  else {
    local_b0 = *(int **)(iVar5 + 0x450);
    local_b4 = 7.00649e-45;
  }
  if (0.0 < *(float *)(in_ECX + 0x868)) {
    return;
  }
  local_9c = (float)HandleTable_ResolveE();
  Entity_GetPositionWithOffset(&local_7c);
  local_94 = *(float *)(in_ECX + 0xbd0);
  local_90 = *(undefined4 *)(in_ECX + 0xbd4);
  local_8c = *(float *)(in_ECX + 0xbd8);
  local_b8 = (undefined4 *)(*param_1 + 0x124);
  local_98 = param_1 + 0x18;
  uVar6 = Handle_ResolveObject();
  (*(code *)*local_b8)(uVar6);
  cVar2 = Tree_IsAncestorOf(DAT_019579e8);
  if (cVar2 == '\0') {
    iVar5 = *param_1;
    uVar6 = Handle_ResolveObject();
    iVar5 = (**(code **)(iVar5 + 0x124))(uVar6);
    local_b4 = *(float *)(iVar5 + 0x24) - fStack_84;
    local_b0 = (int *)(*(float *)(iVar5 + 0x28) - fStack_80);
    fStack_ac = *(float *)(iVar5 + 0x2c) - local_7c;
    uVar6 = GetEpsilonVec3_Init();
    uVar7 = Singleton_GetList(uVar6);
    cVar2 = Vec3_NearEqual(uVar7,uVar6);
    if (cVar2 == '\0') {
      fVar1 = 1.0 / SQRT(local_b4 * local_b4 + (float)local_b0 * (float)local_b0 +
                         fStack_ac * fStack_ac);
      local_b4 = local_b4 * fVar1;
      local_b0 = (int *)((float)local_b0 * fVar1);
      fStack_ac = fStack_ac * fVar1;
    }
    else {
      local_b4 = local_9c;
      local_b0 = local_98;
      fStack_ac = local_94;
    }
    fVar9 = (float10)Vec3_Dot(&local_9c);
    if ((float)fVar9 < 0.0) {
      return;
    }
    fVar9 = (float10)_CIacos();
    uStack_bc = (float)fVar9;
    if (*(float *)(local_a0 + 0x6b8) < uStack_bc) {
      return;
    }
    uVar8 = uStack_a4;
  }
  else {
    uVar6 = HandleTable_ResolveE();
    Transform_ComputeWorldPoints(uVar6,auStack_38,auStack_2c,&uStack_bc);
    iVar5 = Handle_ResolveObject();
    local_b0 = *(int **)(iVar5 + 0xb4);
    fStack_ac = *(float *)(iVar5 + 0xb8);
    uStack_a8 = *(undefined4 *)(iVar5 + 0xbc);
    Obj_CopyPositionAndUpdateRot(&fStack_74);
    Geom_ClosestPointOnRay
              (&fStack_80,&local_98,&local_b0,auStack_2c,auStack_38,uStack_bc,&local_8c,auStack_20);
    fStack_80 = local_8c - fStack_80;
    local_7c = fStack_88 - local_7c;
    fStack_84 = fStack_84 - fStack_78;
    local_8c = fStack_70 * local_7c + fStack_74 * fStack_80 + fStack_6c * fStack_84;
    fStack_88 = fStack_64 * local_7c + fStack_68 * fStack_80 + fStack_60 * fStack_84;
    fStack_84 = fStack_58 * local_7c + fStack_5c * fStack_80 + fStack_54 * fStack_84;
    Vec3_ToYawPitch(&local_8c);
    if (*(float *)(local_a0 + 0x6b8) < ABS((float)local_b0)) {
      return;
    }
    if (*(float *)(local_a0 + 0x6b8) < ABS(fStack_ac)) {
      return;
    }
  }
  uVar6 = Handle_LookupEntry();
  uStack_bc = (float)Handle_LookupEntry();
  uVar7 = Handle_ReturnValueIfLive();
  cVar2 = Visibility_CheckCondition(uVar6,uStack_bc,uVar7,0);
  if (cVar2 == '\0') {
    *param_3 = local_b8;
    *param_4 = local_b4;
    *param_5 = uVar8;
    return;
  }
  return;
}



// 00942600  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69da9;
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



// 00942690  Class_NotifyHandleSlots

/* AI guess (low): Class_NotifyHandleSlots - notifies four handle slots and refreshes state
   AI name (med): Notifies four handle slots and refreshes state */

void Class_NotifyHandleSlots(void)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  uint *puVar4;
  
  puVar4 = (uint *)(in_ECX + 0x838);
  iVar3 = 4;
  do {
    piVar1 = (int *)(&g_HandleTable)[(*puVar4 & 0xffff) * 2];
    if ((((&g_HandleTable_check)[(*puVar4 & 0xffff) * 2] == *puVar4) && (piVar1 != (int *)0x0)) &&
       (((uint)piVar1[10] >> 3 & 1) == 0)) {
      (**(code **)(*piVar1 + 0x54))();
    }
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0x1c)) {
    Biped_QueueProjectileChanges((&g_HandleTable)[uVar2 * 2],1);
    return;
  }
  Biped_QueueProjectileChanges(0,1);
  return;
}



// 00942760  Anim_CheckAndFlushState

/* AI guess (low): Anim_CheckAndFlushState - checks anim states equal to 7 then calls flush
   AI name (med): Checks anim states equal to 7, then flushes */

void Anim_CheckAndFlushState(int param_1,int param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = State_IsBusyOrPending();
  if (cVar1 == '\0') {
    if (param_1 != 0) {
      iVar2 = Wrap_VCall74NullGuard();
      iVar3 = Obj_GetActiveIndex();
      if (iVar2 == 7) {
        return;
      }
      if (iVar3 == 7) {
        return;
      }
    }
  }
  else if (param_2 != 0) {
    iVar2 = Wrap_VCall74NullGuard();
    iVar3 = Obj_GetActiveIndex();
    if (iVar2 == 7) {
      return;
    }
    if (iVar3 == 7) {
      return;
    }
  }
  if (param_3 != '\0') {
    Session_RefreshPlayerState();
  }
  return;
}



// 009427d0  Player_UpdateSpeedScale

/* AI guess (low): Player_UpdateSpeedScale - Computes speed scale from vehicle values and state
   flags
   AI name (med): Computes speed scale from vehicle values and state flags */

void Player_UpdateSpeedScale(char param_1)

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
  
  cVar2 = Gate_CheckAndCall(0);
  if ((cVar2 == '\0') && (*(byte *)(in_ECX + 0x833) < 4)) {
    local_8 = 1.0;
    cVar2 = Obj_IsStateNotThree(0x13);
    cVar3 = Class_GetFlag2C(0x13);
    if ((cVar2 != '\0') && (cVar2 = Check_SubobjectReady(), cVar2 == '\0')) {
      iVar4 = Table_LookupPairHandle(0x13);
      if (cVar3 == '\0') {
        local_8 = *(float *)(iVar4 + 0xfc);
      }
      else {
        local_8 = *(float *)(iVar4 + 0x13c);
      }
    }
    iVar4 = Handle_LookupEntry();
    iVar5 = Handle_LookupEntry();
    iVar6 = HandleTable_Lookup();
    if (iVar6 != 0) {
      iVar6 = Table_LookupIdValue_5();
      *(undefined1 *)(in_ECX + 0x830) = 1;
      *(undefined1 *)(in_ECX + 0x831) = 1;
      iVar7 = Wrap_GetOrdinal5020Value();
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
      Class_SetHoldTimer(local_8 * fVar1);
      if (iVar5 != 0) {
        Ai_UpdateActionState(_param_1);
      }
      if (iVar4 != 0) {
        Ai_UpdateActionState(_param_1);
      }
    }
  }
  return;
}



// 00942980  Obj_SetFlagsIfGateOpen

/* AI guess (low): Wrap_009401d0 - Calls helpers 009401d0 and 009427d0
   AI name (med): Calls speed update when gate open, sets flag bytes */

void Obj_SetFlagsIfGateOpen(char param_1,undefined4 param_2,undefined1 param_3)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = Gate_CheckAndCall(0);
  if (cVar1 == '\0') {
    if (param_1 == '\0') {
      return;
    }
    Player_UpdateSpeedScale(param_2);
  }
  *(undefined1 *)(in_ECX + 0x831) = param_3;
  *(undefined1 *)(in_ECX + 0x830) = param_3;
  return;
}



// 009429c0  Obj_UpdateStateSlot

/* AI guess (low): Obj_UpdateStateSlot - conditional state update via vtable slot 0x27c
   AI name (med): Conditional state update via vtable slot 0x27C */

void Obj_UpdateStateSlot(void)

{
  code *pcVar1;
  int iVar2;
  int *in_ECX;
  
  if (((*(byte *)(in_ECX + 0x20d) == 7) || (3 < *(byte *)(in_ECX + 0x20d))) ||
     (iVar2 = HandleTable_Lookup(), iVar2 == 0)) {
    if (((*(byte *)((int)in_ECX + 0x833) < 4) &&
        (in_ECX + *(byte *)((int)in_ECX + 0x833) + 0x20e != (int *)0x0)) &&
       ((iVar2 = HandleTable_Lookup(), iVar2 != 0 && (*(char *)(iVar2 + 0x428) != '\0')))) {
      (**(code **)(*in_ECX + 0x27c))(iVar2);
    }
  }
  else {
    iVar2 = HandleTable_Lookup();
    if ((iVar2 != 0) && (*(char *)(iVar2 + 0x428) != '\0')) {
      pcVar1 = *(code **)(*in_ECX + 0x27c);
      *(undefined1 *)((int)in_ECX + 0x833) = 7;
      *(undefined1 *)(in_ECX + 0x20d) = 7;
      (*pcVar1)(iVar2);
      return;
    }
  }
  return;
}



// 00942a70  sr::Biped::vf9B

void __thiscall sr::Biped::vf9B(Biped *this,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  
  cVar2 = Flags_TestBitClear0xB88(5);
  if (cVar2 != '\0') {
    Flags_SetBitWithTime(5,1);
    bVar6 = this->field_0x833 + 1;
    uVar7 = 0;
    HandleTable_ResolveE();
    cVar2 = Party_CountEligibleMembers();
    uVar3 = (uint)(byte)((cVar2 == '\0') * '\x02' + 2);
    if (bVar6 != this->field_0x833) {
      do {
        if (uVar3 <= bVar6) {
          bVar6 = 0;
        }
        uVar5 = *(uint *)(&this->field_0x838 + (uint)bVar6 * 4) & 0xffff;
        if (((&g_HandleTable_check)[uVar5 * 2] == *(int *)(&this->field_0x838 + (uint)bVar6 * 4)) &&
           ((&g_HandleTable)[uVar5 * 2] != 0)) break;
        uVar7 = uVar7 + 1;
        bVar6 = bVar6 + 1;
        if (uVar7 == uVar3) {
          bVar6 = this->field_0x833;
          break;
        }
      } while (bVar6 != this->field_0x833);
    }
    if (bVar6 != 7) {
      if (bVar6 != this->field_0x833) {
        pcVar1 = *(code **)(*(int *)this + 0x274);
        this->field_0x849 = 0;
        (*pcVar1)(bVar6,param_2);
      }
      iVar4 = HandleTable_Lookup();
      if (iVar4 == 0) {
        this->field_0x833 = 6;
      }
    }
  }
  return;
}



// 00942ba0  Wrap_ResultNotEquals7

/* AI guess (low): Wrap_ResultNotEquals7 - Returns whether helper result differs from 7
   AI name (med): Returns whether lookup result differs from 7 */

bool Wrap_ResultNotEquals7(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = Lookup_NextValidEntry(param_1,0);
  return cVar1 != '\a';
}



// 00942bc0  Class_TryFindTargetEntry

/* AI guess (low): Class_TryFindTargetEntry - Searches candidate list with distance and state checks
   AI name (med): Searches candidate list with distance and state checks */

undefined4 Class_TryFindTargetEntry(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  uVar4 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(in_ECX + 0x1c)) {
    uVar4 = 0;
  }
  if ((((*(float *)(in_ECX + 0xcd0) <= 0.0) &&
       (cVar2 = Obj_IsValueBelowThreshold(uVar4), cVar2 == '\0')) &&
      (*(float *)(in_ECX + 0x984) <= 0.05)) && (cVar2 = Obj_CheckHandleCode33(), cVar2 == '\0')) {
    Obj_UpdateStateSlot();
    Calc_SelectBufferAddr();
    iVar5 = Handle_LookupEntry();
    if (((iVar5 == 0) || (cVar2 = Class_IsStateSeven(), cVar2 == '\0')) &&
       ((-1 < param_1 && (param_1 < *(int *)(in_ECX + 0x870))))) {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x86c) + param_1 * 8 + 4);
      iVar7 = 0;
      if (0 < iVar1) {
        do {
          iVar6 = Handle_GetValueIfValid();
          if (iVar6 != 0) {
            Obj_ResetPlayFlags();
            Session_RefreshPlayerState();
            Ptr_SetFromParamField4(iVar6);
            *(undefined4 *)(in_ECX + 0x874) = *(undefined4 *)(iVar5 + 0x70);
            return 1;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar1);
      }
      return 0;
    }
  }
  return 0;
}



// 00942d00  Camera_ComputeViewTransform

/* AI guess (low): Camera_ComputeViewTransform - builds view transform from offsets, partial body
   AI name (med): Builds view transform from offsets, partial body */

void Camera_ComputeViewTransform(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int in_ECX;
  double dVar12;
  double dVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 auStack_a2 [30];
  float local_84;
  float local_80;
  float local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 auStack_60 [16];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e69dec;
  local_1c = ExceptionList;
  uVar7 = DAT_01106d90 ^ (uint)(auStack_a2 + -0xe);
  ExceptionList = &local_1c;
  if (param_1 != (int *)0x0) {
    Ctrl_SetModeAndNotify(1);
    Quat_BuildRotationMatrix(0,0);
    iVar8 = HandleTable_ResolveE(uVar7);
    Obj_CopyPositionAndUpdateRot(&local_50);
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0;
      DAT_012779fc = 0;
      DAT_01277a00 = 0;
    }
    fVar4 = *(float *)(in_ECX + 0xc6c) + *(float *)(iVar8 + 0x638);
    fVar6 = *(float *)(in_ECX + 0xc70) + *(float *)(iVar8 + 0x63c);
    fVar5 = *(float *)(in_ECX + 0xc74) + *(float *)(iVar8 + 0x640);
    local_84 = local_44 * fVar6 + local_50 * fVar4 + local_38 * fVar5;
    local_80 = local_40 * fVar6 + local_4c * fVar4 + local_34 * fVar5;
    local_7c = local_3c * fVar6 + local_48 * fVar4 + local_30 * fVar5;
    if (local_80 < -5.0) {
      local_80 = -5.0;
    }
    local_6c = 0x3f800000;
    local_68 = 0x3f000000;
    local_64 = 0;
    (**(code **)(*param_1 + 0x13c))(&local_50,&local_84,&local_6c,0);
    if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
      dVar13 = (double)*(int *)(DAT_01279074 + 0x134);
      if (*(int *)(DAT_01279074 + 0x134) < 0) {
        dVar13 = dVar13 + 4294967296.0;
      }
      dVar13 = dVar13 / 1000.0;
      Matrix3x3_ToQuaternion(&local_50);
      uStack_78 = uStack_2c;
      uStack_74 = uStack_28;
      uStack_70 = uStack_24;
      if (param_1[0x23] == 0) {
        iVar8 = std::bad_alloc::ctor_dtor(0x100);
        iVar9 = 0;
        uStack_14 = 0;
        if (iVar8 != 0) {
          uVar17 = 0x3dcccccd;
          uVar16 = 0x3b03126f;
          uVar15 = 0x3dcccccd;
          uVar14 = 0x3d086595;
          dVar12 = dVar13;
          uVar10 = Singleton_GetGlobalTable(dVar13,0x3d086595,0x3dcccccd,0x3b03126f,0x3dcccccd);
          iVar9 = Anim_InitPoseState(&uStack_78,uVar10,dVar12,uVar14,uVar15,uVar16,uVar17);
        }
        uStack_14 = 0xffffffff;
        param_1[0x23] = iVar9;
        iVar8 = std::bad_alloc::ctor_dtor(0x100);
        uStack_14 = 1;
        if (iVar8 == 0) {
          uStack_14 = 0xffffffff;
          param_1[0x24] = 0;
        }
        else {
          uVar17 = 0x3dcccccd;
          uVar16 = 0x38d1b717;
          uVar15 = 0x3dcccccd;
          uVar14 = 0x3d086595;
          uVar10 = Global_GetStaticBuffer(dVar13,0x3d086595,0x3dcccccd,0x38d1b717,0x3dcccccd);
          iVar8 = Obj_InitFromRectAndParams(auStack_60,uVar10,dVar13,uVar14,uVar15,uVar16,uVar17);
          uStack_14 = 0xffffffff;
          param_1[0x24] = iVar8;
        }
      }
      else {
        Anim_UpdateInterpolation(dVar13,dVar13,&uStack_78,0x3dcccccd,1,0);
        Anim_AdvanceKeyframes(dVar13,dVar13,auStack_60,0x3dcccccd,1,0);
        Wrap_RecordTransformHist();
        Wrap_Unk_00bc9930();
      }
    }
    iVar9 = HandleTable_Lookup();
    iVar8 = *(int *)(*(int *)(in_ECX + 0x86c) + 4 + *(int *)(iVar9 + 0x36c) * 8);
    piVar1 = (int *)(*(int *)(in_ECX + 0x86c) + *(int *)(iVar9 + 0x36c) * 8);
    iVar9 = 0;
    if (0 < iVar8) {
      do {
        iVar3 = *piVar1;
        iVar2 = iVar9 * 4;
        uVar7 = *(uint *)(iVar3 + iVar2) & 0xffff;
        piVar11 = (int *)(&g_HandleTable)[uVar7 * 2];
        if ((&g_HandleTable_check)[uVar7 * 2] != *(int *)(iVar3 + iVar2)) {
          piVar11 = (int *)0x0;
        }
        if (piVar11 == param_1) {
          *(undefined4 *)(iVar2 + *piVar1) = 0;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar8);
    }
    uVar7 = *(uint *)(in_ECX + 0xf90) & 0xffff;
    if (((&g_HandleTable_check)[uVar7 * 2] == *(int *)(in_ECX + 0xf90)) &&
       ((int *)(&g_HandleTable)[uVar7 * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&g_HandleTable)[uVar7 * 2] + 0x130))();
    }
  }
  ExceptionList = local_1c;
  return;
}



// 00943210  Physics_ProbeBodyPairs

/* AI guess (low): Physics_ProbeBodyPairs - quaternion math then body pair collector query, partial
   AI guess (low): Physics_ProbeBodyPairs - Quaternion math then body pair collector query, partial
   AI name (med): quaternion math then Havok body pair collector query */

undefined4
Physics_ProbeBodyPairs(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined1 auStack_242 [34];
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
  undefined1 local_1e0 [48];
  undefined1 local_1b0 [64];
  undefined1 local_170 [48];
  undefined1 local_140 [276];
  void *pvStack_2c;
  uint uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e69e31;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar5 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  iVar1 = (&g_HandleTable)[uVar5 * 2];
  if ((((&g_HandleTable_check)[uVar5 * 2] == *(int *)(in_ECX + 0xa0)) && (iVar1 != 0)) &&
     (*(int *)(iVar1 + 0xe4) != 0)) {
    cVar4 = State_IsBusyOrPending(DAT_01106d90 ^ (uint)(auStack_242 + -0xe));
    if (cVar4 == '\0') {
      HandleTable_ResolveE();
      uVar6 = Mat4_MultiplyByLookup(local_170);
      CopyStruct48_Assign(uVar6);
      Obj_CopyPositionAndUpdateRot(local_1e0);
      Matrix3x3_ToQuaternion(local_1e0);
      fVar2 = local_21c * local_21c;
      local_1f0 = local_218 * local_218;
      local_210 = ((local_220 * local_220 + local_214 * local_214) - fVar2) - local_1f0;
      local_204 = (local_21c * local_220 - local_214 * local_218) * 2.0;
      local_1f8 = (local_214 * local_21c + local_218 * local_220) * 2.0;
      local_20c = (local_214 * local_218 + local_21c * local_220) * 2.0;
      fVar3 = local_214 * local_214 - local_220 * local_220;
      local_200 = (fVar2 + fVar3) - local_1f0;
      local_1f4 = (local_218 * local_21c - local_214 * local_220) * 2.0;
      local_1fc = (local_214 * local_220 + local_218 * local_21c) * 2.0;
      local_208 = (local_218 * local_220 - local_214 * local_21c) * 2.0;
      local_1f0 = (fVar3 - fVar2) + local_1f0;
    }
    else {
      Obj_CopyPositionAndUpdateRot(&local_210);
    }
    Matrix_CopyTransform(local_1b0,&local_210);
    hkAllCdBodyPairCollector::ctor_dtor
              (0x17,*(undefined2 *)(iVar1 + 0x10),local_1b0,*(undefined4 *)(iVar1 + 0xe4));
    local_14 = 0;
    Sync_ResetEventAndEnter();
    local_14._0_1_ = 1;
    cVar4 = Obj_LockCallUnlock(local_140);
    local_14 = (uint)local_14._1_3_ << 8;
    CriticalSection_ReleaseSignal();
    if (cVar4 != '\0') {
      Sync_WaitCountZero();
      local_14 = CONCAT31(local_14._1_3_,2);
      Render_CollectDrawItems(param_1,param_2,param_3,param_4);
      uStack_24 = uStack_24 & 0xffffff00;
      w_InterlockedExchangeAdd();
      uStack_24 = 0xffffffff;
      Havok::ShapeCaster::ctor_dtor();
      ExceptionList = pvStack_2c;
      return 1;
    }
    local_14 = 0xffffffff;
    Havok::ShapeCaster::ctor_dtor();
  }
  ExceptionList = local_1c;
  return 0;
}



// 00943640  List_EraseByKey

/* AI name (med): Finds node with matching key and erases it */

void List_EraseByKey(int *param_1)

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



// 00943690  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01106978,1);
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



// 00943700  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(ParamErrorBase *this)

{
  ParamErrorBase PVar1;
  uint uVar2;
  ParamErrorBase *pPVar3;
  int iVar4;
  int iVar5;
  undefined4 local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e69e6b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6628;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x6634U;
  ExceptionList = &local_c;
  this[0x849] = (ParamErrorBase)0x0;
  FUN_0093f770(uVar2);
  if ((byte)this[0x833] < 4) {
    pPVar3 = this + (uint)(byte)this[0x833] * 4 + 0x838;
  }
  else {
    pPVar3 = (ParamErrorBase *)0x0;
  }
  iVar4 = 0;
  if (pPVar3 != (ParamErrorBase *)0x0) {
    iVar4 = HandleTable_Lookup();
    if (iVar4 != 0) {
      Class_NotifyIfStateActive();
    }
  }
  PVar1 = this[0x834];
  this[0x833] = PVar1;
  this[0x834] = (ParamErrorBase)0x7;
  if ((byte)PVar1 < 4) {
    pPVar3 = this + (uint)(byte)PVar1 * 4 + 0x838;
  }
  else {
    pPVar3 = (ParamErrorBase *)0x0;
  }
  iVar5 = 0;
  if (pPVar3 != (ParamErrorBase *)0x0) {
    iVar5 = HandleTable_Lookup();
  }
  ctor_dtor((ParamErrorBase *)&local_6628);
  local_4 = 0;
  Class_ApplyStateTransition(&local_6628,iVar4,iVar5);
  if (iVar5 != 0) {
    Obj_SetFlag40C();
    this[0x848] = (ParamErrorBase)0x0;
  }
  local_4 = 0xffffffff;
  local_6628 = vftable;
  if (local_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6628);
  return;
}



// 00943850  Wrap_ListEraseByKeyField

/* AI guess (low): Wrap_PassFieldByPtr - Passes field pointer to unidentified routine
   AI name (med): Passes field pointer to list erase-by-key helper */

void Wrap_ListEraseByKeyField(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    param_2 = 0;
    List_EraseByKey(&param_2);
    return;
  }
  param_2 = *(undefined4 *)(param_2 + 4);
  List_EraseByKey(&param_2);
  return;
}



// 009438d0  hkAllCdPointCollector::ctor_dtor

void hkAllCdPointCollector::ctor_dtor(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 auStack_2c2 [54];
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined1 auStack_250 [48];
  undefined **local_220;
  undefined4 local_21c;
  undefined1 *local_210;
  int local_20c;
  undefined4 local_208;
  undefined1 local_200 [384];
  undefined1 local_80 [48];
  undefined1 local_50 [52];
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e69eb6;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  cVar1 = State_IsBusyOrPending(DAT_01106d90 ^ (uint)(auStack_2c2 + -0xe));
  if (cVar1 == '\0') {
    puVar5 = local_80;
  }
  else {
    puVar5 = local_50;
  }
  Handle_ResolveSlotD(puVar5);
  iVar2 = Mat4_MultiplyByLookup(puVar5);
  local_28c = *(undefined4 *)(iVar2 + 0x24);
  local_288 = *(undefined4 *)(iVar2 + 0x28);
  local_284 = *(undefined4 *)(iVar2 + 0x2c);
  iVar2 = Get_Field30();
  if (*(int *)(iVar2 + 8) != 0) {
    Struct_CopyWithZeroTail(&local_280,&local_28c);
    local_260 = 0x34000000;
    local_25c = 0x34000000;
    local_270 = local_280;
    local_26c = local_27c;
    local_268 = local_278;
    local_264 = local_274;
    local_210 = local_200;
    local_220 = vftable;
    local_208 = 0x80000008;
    local_20c = 0;
    local_21c = 0x7f7fffee;
    local_14 = 0;
    Sync_ResetEventAndEnter();
    local_14._0_1_ = 1;
    piVar3 = (int *)Get_Field30();
    iVar2 = *piVar3;
    uVar4 = Get_ComputedOffset30(&local_270,&local_220,0);
    (**(code **)(iVar2 + 0x30))(uVar4);
    local_14 = (uint)local_14._1_3_ << 8;
    CriticalSection_ReleaseSignal();
    if (0 < local_20c) {
      Obj_CopyPositionAndUpdateRot(auStack_250);
      Mat3x4_CopyFrom(auStack_250);
    }
    local_14 = 0xffffffff;
    hkAllCdPointCollector_Dtor();
  }
  *param_1 = local_28c;
  param_1[1] = local_288;
  param_1[2] = local_284;
  ExceptionList = local_1c;
  return;
}



// 00943b90  sr::Biped::vf9D

void __thiscall sr::Biped::vf9D(Biped *this,byte param_2,char param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  
  if (((((param_3 != '\0') || (this->ratio_984 <= 0.05)) && ((param_2 < 5 || (param_2 == 6)))) &&
      (((param_2 == 7 || (param_2 == 6)) ||
       ((param_2 < 4 && (iVar3 = HandleTable_Lookup(), iVar3 != 0)))))) &&
     ((param_2 != this->field_0x834 && ((param_2 != this->field_0x833 || (this->field_0x834 != 7))))
     )) {
    iVar3 = Table_GetEntryIfValidB();
    if (iVar3 != 0) {
      *(undefined8 *)(iVar3 + 0x2b8) = *(undefined8 *)(DAT_0126deec + 0x30);
    }
    if (this->field_0x834 == '\a') {
      this->field_0x835 = this->field_0x833;
    }
    else {
      this->field_0x835 = this->field_0x834;
    }
    cVar1 = Obj_IsActiveOrGlobalFlag();
    if ((((cVar1 != '\0') && (this->field_0x834 != '\a')) &&
        (cVar2 = Check_SlotAvailable(this->field_0x834), cVar2 != '\0')) &&
       ((iVar3 = HandleTable_Lookup(), iVar3 != 0 && (*(char *)(iVar3 + 0x428) != '\0')))) {
      this->field_0x833 = this->field_0x834;
      this->field_0x835 = 7;
      this->field_0x834 = param_2;
      Obj_UpdateFlagFromTimer(0);
      (**(code **)(*(int *)this + 0x27c))(iVar3);
      return;
    }
    this->field_0x834 = param_2;
    if ((((byte)this->field_0x833 < 4) &&
        (&this->field_0x838 + (uint)(byte)this->field_0x833 * 4 != (undefined1 *)0x0)) &&
       (iVar3 = HandleTable_Lookup(), iVar3 != 0)) {
      Obj_UpdateFlagFromTimer(0);
      if ((cVar1 != '\0') && (*(char *)(iVar3 + 0x428) != '\0')) {
        if (this->field_0x835 == this->field_0x833) {
          this->field_0x835 = 7;
        }
        (**(code **)(*(int *)this + 0x27c))(iVar3);
        return;
      }
    }
    else if (this->field_0x849 == '\0') {
      Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)this);
    }
  }
  return;
}



// 00943d50  sr::Biped::vfA4

void __thiscall sr::Biped::vfA4(Biped *this,int *param_2,uint param_3)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 unaff_retaddr;
  int *piVar8;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  int iStack_24;
  int iStack_20;
  void *pvStack_1c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e69eee;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_28 + -0x14);
  ExceptionList = &local_c;
  Log_BipedWeaponSlotMismatch
            ("Biped::PickupWeaponInternal; pickup weapon",this,param_2,param_3,uVar4);
  if ((char)param_3 == '\a') {
    iVar5 = Class_GetHandleSlotField0x438();
    if (iVar5 == 1) {
      param_3 = 2;
    }
    else {
      bVar2 = FUN_00940730((char)param_2[0x10a] == '\0');
      param_3 = (uint)bVar2;
    }
    Log_BipedWeaponSlotMismatch
              ("Biped::PickupWeaponInternal; replaced kInvalidWeapon slot",this,param_2,7,uVar4);
  }
  Actor_SetActiveFlag(0);
  (**(code **)(*param_2 + 0xdc))(2,0);
  param_3 = param_3 & 0xff;
  uVar4 = *(uint *)(&this->field_0x838 + param_3 * 4) & 0xffff;
  piVar8 = (int *)(&g_HandleTable)[uVar4 * 2];
  if (((&g_HandleTable_check)[uVar4 * 2] == *(int *)(&this->field_0x838 + param_3 * 4)) &&
     (piVar8 != (int *)0x0)) {
    piVar7 = DAT_0195a2c8;
    if (DAT_0195a2c8 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0195a2c8 == (int *)0x0) {
        if ((DAT_0195a2c4 & 1) == 0) {
          DAT_0195a2c4 = DAT_0195a2c4 | 1;
          local_c = (void *)0x0;
          LockFreeList_Push(0,"peterbu");
          local_c = (void *)0xffffffff;
        }
        DAT_0195a2c8 = &DAT_0195a2b8;
      }
      piVar7 = DAT_0195a2c8;
      CritSection_ReleaseRef();
    }
    iVar5 = *piVar7;
    if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
        (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
      uVar6 = FUN_008899f0(piVar8);
      Log_PrintFormatted(piVar7,"Biped::PickupWeaponInternal; slot %d already used by %S [0x%08x]",
                         param_3,uVar6);
    }
    if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
      (**(code **)(*piVar8 + 0x54))();
    }
  }
  *(int *)(&this->field_0x838 + param_3 * 4) = param_2[1];
  Level_ResetState(this);
  State_SetModeAndApply(3,1);
  uVar4 = this->hF90 & 0xffff;
  piVar8 = (int *)(&g_HandleTable_check)[uVar4 * 2];
  if ((piVar8 == (int *)this->hF90) && ((int *)(&g_HandleTable)[uVar4 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[uVar4 * 2] + 0x130))();
  }
  (**(code **)(*(int *)this + 0x274))(unaff_retaddr,0);
  if (((char)param_2[0x10a] != '\0') && (cVar3 = Obj_IsActiveOrGlobalFlag(), cVar3 != '\0')) {
    Class_CopyIterators(auStack_28);
    if (iStack_24 != iStack_20) {
      do {
        uVar4 = *(uint *)(iStack_24 + 0x10) & 0xffff;
        piVar7 = (int *)(&g_HandleTable)[uVar4 * 2];
        if ((&g_HandleTable_check)[uVar4 * 2] != *(int *)(iStack_24 + 0x10)) {
          piVar7 = (int *)0x0;
        }
        Tree_IterPrevNode();
        if ((char)piVar7[0xb] != '\0') {
          (**(code **)(*piVar7 + 0xa8))(0);
        }
      } while (iStack_24 != iStack_20);
    }
    Iter_InitFromListHead(auStack_28 + -0xc);
    do {
      if (piVar8 == uStack_2c) {
        ExceptionList = pvStack_1c;
        return;
      }
      uVar4 = piVar8[4] & 0xffff;
      iVar5 = (&g_HandleTable)[uVar4 * 2];
      if ((&g_HandleTable_check)[uVar4 * 2] != piVar8[4]) {
        iVar5 = 0;
      }
      if (*(char *)((int)piVar8 + 0x15) == '\0') {
        piVar7 = (int *)piVar8[2];
        if (*(char *)((int)piVar7 + 0x15) == '\0') {
          cVar3 = *(char *)(*piVar7 + 0x15);
          piVar8 = piVar7;
          piVar7 = (int *)*piVar7;
          while (cVar3 == '\0') {
            cVar3 = *(char *)(*piVar7 + 0x15);
            piVar8 = piVar7;
            piVar7 = (int *)*piVar7;
          }
        }
        else {
          cVar3 = *(char *)(piVar8[1] + 0x15);
          piVar1 = (int *)piVar8[1];
          piVar7 = piVar8;
          while ((piVar8 = piVar1, cVar3 == '\0' && (piVar7 == (int *)piVar8[2]))) {
            cVar3 = *(char *)(piVar8[1] + 0x15);
            piVar1 = (int *)piVar8[1];
            piVar7 = piVar8;
          }
        }
      }
    } while (4 < *(int *)(iVar5 + 0x28));
    (**(code **)(*(int *)this + 0x27c))(param_2);
  }
  ExceptionList = pvStack_1c;
  return;
}



// 009440f0  Ai_SelectBestTarget

/* AI guess (low): AI_SelectBestTarget - Loops candidate list and picks closest target
   AI name (med): Loops candidate list and picks closest target */

int * Ai_SelectBestTarget(undefined4 param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  int *piVar8;
  int *local_9c;
  int local_98;
  float local_90;
  int local_8c;
  int local_88;
  undefined1 local_84 [4];
  int *local_80;
  int *local_7c;
  int *local_78;
  int local_74 [10];
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined1 local_40 [36];
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_88 = -1;
  local_8c = -1;
  local_9c = (int *)0x0;
  local_90 = -1.0;
  bVar4 = true;
  if ((((*(byte *)((int)in_ECX + 0x833) < 4) &&
       (in_ECX + *(byte *)((int)in_ECX + 0x833) + 0x20e != (int *)0x0)) &&
      (iVar6 = HandleTable_Lookup(), iVar6 != 0)) && (*(char *)(iVar6 + 0x428) != '\0')) {
    bVar4 = false;
  }
  bVar2 = false;
  Iter_InitFromListHead(local_84);
  while (local_80 != local_7c) {
    uVar7 = local_80[4] & 0xffff;
    iVar6 = (&g_HandleTable)[uVar7 * 2];
    if ((&g_HandleTable_check)[uVar7 * 2] != local_80[4]) {
      iVar6 = 0;
    }
    if (*(char *)((int)local_80 + 0x15) == '\0') {
      piVar8 = (int *)local_80[2];
      if (*(char *)((int)piVar8 + 0x15) == '\0') {
        cVar5 = *(char *)(*piVar8 + 0x15);
        local_80 = piVar8;
        piVar8 = (int *)*piVar8;
        while (cVar5 == '\0') {
          cVar5 = *(char *)(*piVar8 + 0x15);
          local_80 = piVar8;
          piVar8 = (int *)*piVar8;
        }
      }
      else {
        cVar5 = *(char *)(local_80[1] + 0x15);
        piVar1 = (int *)local_80[1];
        piVar8 = local_80;
        while ((local_80 = piVar1, cVar5 == '\0' && (piVar8 == (int *)local_80[2]))) {
          cVar5 = *(char *)(local_80[1] + 0x15);
          piVar1 = (int *)local_80[1];
          piVar8 = local_80;
        }
      }
    }
    if (!bVar2) {
      bVar2 = *(int *)(iVar6 + 0x28) < 5;
    }
  }
  cVar5 = Obj_IsValueBelowThreshold(param_1);
  if (((cVar5 != '\0') || (0.05 < (float)in_ECX[0x261])) ||
     ((cVar5 = Obj_CheckHandleCode33(), cVar5 != '\0' || (0.0 < (float)in_ECX[0x334])))) {
    return (int *)0x0;
  }
  piVar8 = *(int **)in_ECX[0x218];
  if (piVar8 != (int *)in_ECX[0x218]) {
    do {
      piVar1 = (int *)(&g_HandleTable)[(piVar8[2] & 0xffffU) * 2];
      local_74[0] = (&g_HandleTable_check)[(piVar8[2] & 0xffffU) * 2];
      if (local_74[0] == piVar8[2]) {
        if (piVar1 == (int *)0x0) goto LAB_009444aa;
        local_98 = -1;
        local_78 = piVar1;
        cVar5 = Tree_IsAncestorOf(DAT_01959d38);
        if (cVar5 == '\0') {
          cVar5 = Tree_IsAncestorOf(DAT_01959f38);
          if (cVar5 != '\0') goto LAB_009443ad;
          goto LAB_009444aa;
        }
        if (!bVar4) goto LAB_009444aa;
        local_98 = Class_GetHandleSlotField0x438();
        cVar5 = Class_HasValidHandle44C();
        if (cVar5 == '\0') {
          cVar5 = Table_CheckEntryFlag(in_ECX + 0x20);
          if (cVar5 == '\0') {
            if ((char)piVar1[0x10a] == '\0') {
LAB_009443ad:
              iVar6 = Handle_GetField0x7C();
              (**(code **)(*in_ECX + 0x8c))(local_40);
              (**(code **)(*piVar1 + 0x8c))(local_74);
              fVar3 = (fStack_48 - fStack_18) * (fStack_48 - fStack_18) +
                      (fStack_4c - fStack_1c) * (fStack_4c - fStack_1c) +
                      (fStack_44 - fStack_14) * (fStack_44 - fStack_14);
              if (((local_9c == (int *)0x0) || (iVar6 < local_88)) ||
                 ((iVar6 == local_88 && (fVar3 < local_90)))) {
LAB_00944490:
                local_8c = local_98;
                local_9c = piVar1;
                local_90 = fVar3;
                local_88 = iVar6;
              }
              else if (param_2 != -1) {
                if (local_8c == param_2) goto LAB_00944490;
              }
            }
            else {
              cVar5 = Check_ValueAboveThreshold();
              if (cVar5 == '\0') {
                if (((float)in_ECX[0x213] <= 0.0) && (!bVar2)) goto LAB_009443ad;
              }
            }
            goto LAB_009444aa;
          }
          Wrap_ListEraseByKeyField(param_1,piVar1);
          piVar8 = *(int **)in_ECX[0x218];
        }
        else {
          Wrap_ListEraseByKeyField(param_1,piVar1);
          piVar8 = *(int **)in_ECX[0x218];
        }
      }
      else {
LAB_009444aa:
        piVar8 = (int *)*piVar8;
      }
    } while (piVar8 != (undefined4 *)in_ECX[0x218]);
  }
  return local_9c;
}



// 009444d0  Biped_GrabClosestPickup

/* AI name (high): log text Biped::GrabClosestPickup pickup weapon */

undefined4 Biped_GrabClosestPickup(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  
  if ((float)in_ECX[0x334] <= 0.0) {
    cVar1 = Obj_IsValueBelowThreshold(param_1);
    if ((cVar1 == '\0') && ((float)in_ECX[0x261] <= 0.05)) {
      iVar2 = Ai_SelectBestTarget(param_1,*param_2);
      if (iVar2 != 0) {
        cVar1 = Tree_IsAncestorOf(DAT_01959d38);
        if (cVar1 != '\0') {
          iVar3 = Class_GetHandleSlotField0x438();
          if (iVar3 != *param_2) {
            cVar1 = Obj_IsActiveOrGlobalFlag();
            if (cVar1 != '\0') {
              (**(code **)(*in_ECX + 0x2a0))(iVar2 + 0x20);
              Log_BipedWeaponSlotMismatch("Biped::GrabClosestPickup; pickup weapon");
              iVar3 = *in_ECX;
              uVar4 = (**(code **)(iVar3 + 0x2a0))(iVar2 + 0x20);
              (**(code **)(iVar3 + 0x278))(iVar2,uVar4);
            }
            Wrap_ListEraseByKeyField(param_1,iVar2);
            iVar2 = Class_GetHandleSlotField0x438();
            *param_2 = iVar2;
            return 1;
          }
          *param_2 = 0;
        }
      }
      return 0;
    }
  }
  return 0;
}



// 009445d0  List_SpliceAfter

/* AI guess (low): List_SpliceAfter - allocates node and relinks list pointers
   AI name (med): Allocates node and relinks list pointers */

void List_SpliceAfter(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = **(int **)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 00944610  Class_UpdateTimersAndState

/* AI guess (low): Class_UpdateTimersAndState - decrements timers and updates per-frame state
   AI name (med): Decrements timers and updates per-frame state */

void Class_UpdateTimersAndState(int param_1,float param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *in_ECX;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined1 auStack_18 [2];
  undefined1 auStack_16 [2];
  undefined1 auStack_14 [4];
  int *piStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e69f40;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_18 + -0x10);
  ExceptionList = &local_c;
  uVar7 = *(undefined4 *)(param_1 + 8);
  if ((char)in_ECX[0x212] != '\0') {
    (**(code **)(*in_ECX + 0x25c))();
  }
  if (*(byte *)((int)in_ECX + 0x833) < 4) {
    piVar3 = in_ECX + *(byte *)((int)in_ECX + 0x833) + 0x20e;
  }
  else {
    piVar3 = (int *)0x0;
  }
  iVar6 = 0;
  if (piVar3 != (int *)0x0) {
    iVar6 = HandleTable_Lookup(uVar2);
  }
  if (0.0 < (float)in_ECX[0x213]) {
    in_ECX[0x213] = (int)((float)in_ECX[0x213] - param_2);
  }
  if (0.0 < (float)in_ECX[0x21a]) {
    in_ECX[0x21a] = (int)((float)in_ECX[0x21a] - param_2);
  }
  if (iVar6 == 0) {
    ExceptionList = local_c;
    return;
  }
  piVar3 = (int *)Table_GetEntryIfValidB();
  if (piVar3 == (int *)0x0) {
    ExceptionList = local_c;
    return;
  }
  cVar1 = (**(code **)(*piVar3 + 0x4c))();
  if (cVar1 == '\0') {
    ExceptionList = local_c;
    return;
  }
  cVar1 = Obj_GetResolvedStateFlag();
  if (cVar1 != '\0') {
    (**(code **)(*in_ECX + 0x25c))();
  }
  iVar6 = Ai_SelectBestTarget(uVar7,0xffffffff);
  if ((((iVar6 == 0) || (cVar1 = Tree_IsAncestorOf(), cVar1 == '\0')) ||
      (cVar1 = Tree_IsAncestorOf(), cVar1 == '\0')) ||
     ((iVar4 = Handle_ResolveSlotE(), iVar4 == 0 || (*(char *)(iVar4 + 0x1b8) != '\0')))) {
    iVar6 = Handle_CallIfResolved();
    if (iVar6 != 0) {
      ExceptionList = local_c;
      return;
    }
    cVar1 = State_IsFlagSetOrClear();
    if (cVar1 == '\0') {
      ExceptionList = local_c;
      return;
    }
    cVar1 = Obj_IsStateSevenOrEight();
    if (cVar1 != '\0') {
      ExceptionList = local_c;
      return;
    }
    if ((char)in_ECX[0x20d] != '\a') {
      ExceptionList = local_c;
      return;
    }
    cVar1 = Tree_IsAncestorOf();
    if (cVar1 == '\0') {
      ExceptionList = local_c;
      return;
    }
    iVar6 = Handle_ResolveSlotE();
    if (iVar6 == 0) {
      ExceptionList = local_c;
      return;
    }
    if (*(char *)(iVar6 + 0x1b8) != '\0') {
      ExceptionList = local_c;
      return;
    }
    IdTable_LookupValue();
    Obf_DecodeFieldValue();
    WString_Assign();
    uVar10 = 0xbff0000000000000;
    uVar9 = 1;
    puVar8 = &param_1;
    iStack_4 = 5;
    uVar7 = 0;
  }
  else {
    Table_LookupIdValue_5();
    param_1 = 0;
    iStack_4 = 0;
    param_2 = *(float *)(iVar6 + 0x450);
    iVar6 = HandleTable_ResolvePtr();
    piStack_10 = piVar3 + 0x1a4;
    IdTable_LookupValue();
    if (((iVar6 == 0) || (piVar5 = (int *)Table_GetEntryIfValidB(), piVar5 == (int *)0x0)) ||
       ((piVar5 == piVar3 || (cVar1 = Cache_IsEntryTypeTwo(), cVar1 == '\0')))) {
      WString_Assign();
      iStack_4._0_1_ = 3;
      Obf_DecodeFieldValue();
      WString_Assign();
      iStack_4._0_1_ = 4;
    }
    else {
      WString_Assign();
      iStack_4._0_1_ = 1;
      Obf_DecodeFieldValue();
      WString_Assign();
      iStack_4._0_1_ = 2;
    }
    Text_ExpandTimeTokensWide(auStack_14,&param_2,auStack_18);
    SmartPtr_AssignRefcounted();
    StrBuf_Release();
    StrBuf_Release();
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    StrBuf_Release();
    uVar10 = 0xbff0000000000000;
    uVar9 = 1;
    puVar8 = &param_1;
    uVar7 = 0;
    IdTable_LookupValue(0,puVar8,1,0xbff0000000000000);
  }
  List_FindAndNotify(uVar7,puVar8,uVar9,uVar10);
  StrBuf_Release();
  ExceptionList = local_c;
  return;
}



// 00944970  Biped_UpdateStateMachine

/* AI guess (low): Biped_UpdateStateMachine - biped animation state transitions and updates
   AI name (med): Biped animation state transitions and per-frame updates */

void Biped_UpdateStateMachine(int param_1)

{
  srBipedAnimStateEngine *psVar1;
  float fVar2;
  char cVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  int *in_ECX;
  int *piVar10;
  float fVar11;
  float10 fVar12;
  int *local_44;
  uint local_40;
  float local_3c;
  srBipedAnimStateEngine *local_38;
  uint local_34;
  uint *local_30;
  int local_2c;
  int local_28;
  float local_24;
  uint local_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  char local_c [8];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_44;
  local_28 = param_1;
  puVar4 = (uint *)Calc_SelectBufferAddr();
  psVar1 = (srBipedAnimStateEngine *)(&g_HandleTable)[(*puVar4 & 0xffff) * 2];
  local_34 = (&g_HandleTable_check)[(*puVar4 & 0xffff) * 2];
  local_38 = psVar1;
  if (((local_34 == *puVar4) && (psVar1 != (srBipedAnimStateEngine *)0x0)) &&
     ((char)in_ECX[0x20d] != '\a')) {
    iVar5 = Wrap_VCall74NullGuard();
    iVar6 = Obj_GetActiveIndex();
    if (((iVar5 == 0xe) || (iVar5 == 0x40)) &&
       ((iVar6 != 0xe &&
        ((iVar6 != 0x40 && (cVar3 = sr::srBipedAnimStateEngine::vf25_dup(psVar1), cVar3 != '\0')))))
       ) {
      Connect::ParamErrorBase::ctor_dtor();
    }
  }
  if (*(byte *)((int)in_ECX + 0x833) < 4) {
    piVar10 = in_ECX + *(byte *)((int)in_ECX + 0x833) + 0x20e;
  }
  else {
    piVar10 = (int *)0x0;
  }
  local_3c = 0.0;
  if (piVar10 != (int *)0x0) {
    local_3c = (float)HandleTable_Lookup();
  }
  local_2c = (&g_HandleTable)[(in_ECX[7] & 0xffffU) * 2];
  local_34 = (&g_HandleTable_check)[(in_ECX[7] & 0xffffU) * 2];
  if (local_34 != in_ECX[7]) {
    local_2c = 0;
  }
  local_30 = (uint *)(in_ECX + 0x20e);
  local_c[0] = '\x01';
  local_c[1] = 0;
  local_c[2] = 0;
  local_c[3] = 0;
  local_c[4] = 0;
  local_38 = (srBipedAnimStateEngine *)0x4;
  fVar11 = local_3c;
  do {
    fVar2 = (float)(&g_HandleTable)[(*local_30 & 0xffff) * 2];
    local_20 = (&g_HandleTable_check)[(*local_30 & 0xffff) * 2];
    local_24 = fVar2;
    if ((local_20 == *local_30) && (fVar2 != 0.0)) {
      uVar7 = *(uint *)((int)fVar2 + 0x1c) & 0xffff;
      local_44 = (int *)(&g_HandleTable)[uVar7 * 2];
      local_40 = (&g_HandleTable_check)[uVar7 * 2];
      if (local_40 == *(int *)((int)fVar2 + 0x1c)) {
        piVar10 = local_44;
      }
      else {
        piVar10 = (int *)0x0;
      }
      cVar3 = (**(code **)(*in_ECX + 0x9c))();
      if ((((cVar3 == '\0') && (in_ECX[0x3e6] != 5)) &&
          (cVar3 = Obj_CheckHandleCode33(), cVar3 == '\0')) &&
         (cVar3 = Obj_IsFloat984AtLeastOne(), cVar3 == '\0')) {
        if (fVar2 == local_3c) {
          if ((char)in_ECX[0xda] != '\0') goto LAB_00944bbb;
          cVar3 = (*(char *)(local_2c + 0x9c8) != '\0') + '\x01';
          goto LAB_00944bbd;
        }
        iVar5 = Table_ValidateIndex(in_ECX,local_2c,piVar10);
        if (local_c[iVar5] == '\x01') {
          State_SetModeAndApply(3,1);
          local_c[iVar5] = '\x01';
        }
        else {
          State_SetModeAndApply(4,1);
          local_c[iVar5] = '\x01';
        }
      }
      else {
LAB_00944bbb:
        cVar3 = '\x03';
LAB_00944bbd:
        State_SetModeAndApply(cVar3,1);
      }
      *(undefined1 *)((int)fVar2 + 0x40c) = 0;
      Obj_DispatchByMode(in_ECX,local_2c,piVar10);
      fVar11 = local_3c;
    }
    local_30 = local_30 + 1;
    local_38 = (srBipedAnimStateEngine *)((int)local_38 + -1);
    if (local_38 == (srBipedAnimStateEngine *)0x0) {
      psVar1 = (srBipedAnimStateEngine *)0.0;
      if (fVar11 != 0.0) {
        piVar10 = (int *)(&g_HandleTable)[(in_ECX[0x3e4] & 0xffffU) * 2];
        local_40 = (&g_HandleTable_check)[(in_ECX[0x3e4] & 0xffffU) * 2];
        local_44 = piVar10;
        if (((local_40 == in_ECX[0x3e4]) && (piVar10 != (int *)0x0)) &&
           ((cVar3 = (**(code **)(*piVar10 + 0x4c))(), cVar3 != '\0' &&
            ((0 < piVar10[0x42] && (iVar5 = HandleTable_Resolve(), iVar5 != 0)))))) {
          iVar6 = Connect_EnsureInitAndGet();
          fVar12 = (float10)Handle_GetFloat0x4E0();
          fStack_1c = (float)fVar12;
          Camera_BuildPerspective
                    (*(undefined4 *)(iVar6 + 0xa0),*(undefined4 *)(iVar6 + 0xa4),&fStack_1c,
                     *(undefined4 *)(*(int *)(iVar5 + 0x164) + 0x40),1);
        }
        Stub_NoOp5();
        local_3c = (float)in_ECX[0x2f5] * (float)in_ECX[0x2f9] +
                   (float)in_ECX[0x2f4] * (float)in_ECX[0x2f8] +
                   (float)in_ECX[0x2f6] * (float)in_ECX[0x2fa];
        fVar2 = 0.0;
        if ((local_3c < 0.0) || (fVar2 = 1.0, 1.0 < local_3c)) {
          local_3c = fVar2;
        }
        uVar8 = Handle_CheckStateThenCallVirtual50();
        fVar12 = (float10)_CIacos(uVar8);
        local_38 = (srBipedAnimStateEngine *)((float)fVar12 / *(float *)(local_28 + 0x10));
        Obj_SetValueAndFlag429(local_38,uVar8);
        psVar1 = local_38;
        if (*(int *)((int)fVar11 + 0x78) == 8) {
          cVar3 = Obj_IsActiveOrGlobalFlag();
          psVar1 = local_38;
          if (cVar3 != '\0') {
            Player_UpdateSpeedScale(0);
            psVar1 = local_38;
          }
        }
      }
      local_38 = psVar1;
      iVar5 = 0;
      in_ECX[0x2f8] = in_ECX[0x2f4];
      in_ECX[0x2f9] = in_ECX[0x2f5];
      in_ECX[0x2fa] = in_ECX[0x2f6];
      puVar4 = (uint *)in_ECX[0x21c];
      local_30 = puVar4;
      if (0 < (int)puVar4) {
        do {
          local_38 = *(srBipedAnimStateEngine **)(in_ECX[0x21b] + 4 + iVar5 * 8);
          iVar6 = 0;
          if (0 < (int)local_38) {
            do {
              puVar4 = (uint *)(*(int *)(in_ECX[0x21b] + iVar5 * 8) + iVar6 * 4);
              uVar7 = *puVar4 & 0xffff;
              local_44 = (int *)(&g_HandleTable)[uVar7 * 2];
              local_40 = (&g_HandleTable_check)[uVar7 * 2];
              if ((local_40 == *puVar4) && (local_44 != (int *)0x0)) {
                Actor_RefreshStateIfActive();
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 < (int)local_38);
            puVar4 = local_30;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)puVar4);
      }
      piVar10 = (int *)(&g_HandleTable)[(in_ECX[0x21e] & 0xffffU) * 2];
      local_40 = (&g_HandleTable_check)[(in_ECX[0x21e] & 0xffffU) * 2];
      local_44 = piVar10;
      if ((local_40 == in_ECX[0x21e]) && (piVar10 != (int *)0x0)) {
        local_44 = (int *)(&g_HandleTable)[(piVar10[0x113] & 0xffffU) * 2];
        local_40 = (&g_HandleTable_check)[(piVar10[0x113] & 0xffffU) * 2];
        if (local_40 == piVar10[0x113]) {
          piVar9 = local_44;
        }
        else {
          piVar9 = (int *)0x0;
        }
        if (piVar9 == in_ECX) {
          if ((float)in_ECX[0x21d] <= 0.0) {
            in_ECX[0x21d] = -0x40800000;
            in_ECX[0x21e] = 0;
            hkAllCdPointCollector::ctor_dtor(&uStack_18);
            Net_WriteSyncPacket(in_ECX,piVar10,in_ECX + 0xee,uStack_18,uStack_14,uStack_10);
            __security_check_cookie(local_4 ^ (uint)&local_44);
            return;
          }
          in_ECX[0x21d] = (int)((float)in_ECX[0x21d] - *(float *)(local_28 + 0x10));
        }
      }
      __security_check_cookie(local_4 ^ (uint)&local_44);
      return;
    }
  } while( true );
}



// 00944f80  Biped_TryCreateProjectileChange

/* AI name (high): Creates sr BipedProjectileChange after range checks */

undefined4 Biped_TryCreateProjectileChange(int param_1,BipedProjectileChange *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *in_ECX;
  int *piVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar1 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e69f6b;
  local_c = ExceptionList;
  if (((uint)in_ECX[10] >> 3 & 1) != 0) {
    return 0;
  }
  ExceptionList = &local_c;
  cVar2 = (**(code **)(*in_ECX + 0xbc))(param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  if (cVar2 != '\0') {
    ExceptionList = local_c;
    return 0;
  }
  cVar2 = Obj_IsValueBelowThreshold(iVar1);
  iVar1 = (int)param_2;
  if (cVar2 != '\0') {
    ExceptionList = local_c;
    return 0;
  }
  if (0.05 < (float)in_ECX[0x261]) {
    ExceptionList = local_c;
    return 0;
  }
  cVar2 = Tree_IsAncestorOf(DAT_01959d38);
  if (cVar2 == '\0') {
    cVar2 = Tree_IsAncestorOf(DAT_01959ea8);
    if (cVar2 != '\0') {
      if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
        ExceptionList = local_c;
        return 0;
      }
      if ((*(uint *)(iVar1 + 0x28) >> 3 & 1) != 0) {
        ExceptionList = local_c;
        return 0;
      }
      cVar2 = Check_CanActivateState();
      if (cVar2 == '\0') {
        ExceptionList = local_c;
        return 0;
      }
      cVar2 = Table_EntryIsValid();
      if (cVar2 != '\0') {
        ExceptionList = local_c;
        return 0;
      }
      iVar3 = HandleTable_Lookup();
      cVar2 = Lookup_NextValidEntry(*(undefined4 *)(iVar3 + 0x36c),1);
      param_1 = CONCAT31(param_1._1_3_,cVar2);
      if (cVar2 == '\a') {
        ExceptionList = local_c;
        return 0;
      }
      param_2 = (BipedProjectileChange *)std::bad_alloc::ctor_dtor(0x34);
      uStack_4 = 0;
      if (param_2 == (BipedProjectileChange *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = sr::BipedProjectileChange::ctor_dtor
                          (param_2,in_ECX,iVar1,*(undefined4 *)(iVar3 + 0x36c),param_1,0);
      }
      uStack_4 = 0xffffffff;
      StateOfWorld_QueueApply(uVar5);
      ExceptionList = local_c;
      return 1;
    }
    cVar2 = Tree_IsAncestorOf(DAT_01959f38);
    if (cVar2 == '\0') {
      ExceptionList = local_c;
      return 0;
    }
    Setter_PtrFromField4(iVar1);
    piVar6 = (int *)in_ECX[0x218];
    piVar4 = (int *)*piVar6;
    if (piVar4 != piVar6) {
      do {
        if (piVar4[2] == param_1) break;
        piVar4 = (int *)*piVar4;
      } while (piVar4 != piVar6);
      if (piVar4 != piVar6) {
        ExceptionList = local_c;
        return 1;
      }
    }
    List_SpliceAfter(&param_1);
    ExceptionList = local_c;
    return 1;
  }
  cVar2 = Table_CheckEntryFlag(in_ECX + 0x20);
  if (cVar2 != '\0') {
    ExceptionList = local_c;
    return 0;
  }
  param_2 = *(BipedProjectileChange **)(iVar1 + 0x450);
  iVar3 = HandleTable_ResolvePtr();
  piVar6 = (int *)0x0;
  if (iVar3 != 0) {
    piVar6 = (int *)Table_GetEntryIfValidB();
  }
  cVar2 = (**(code **)(*in_ECX + 0x29c))(iVar1 + 0x20);
  if ((cVar2 != '\0') &&
     ((((piVar4 = (int *)Table_GetEntryIfValidB(), piVar4 == (int *)0x0 ||
        (cVar2 = (**(code **)(*piVar4 + 0x80))(), cVar2 == '\0')) || (piVar6 == (int *)0x0)) ||
      ((piVar6 == piVar4 || (cVar2 = Cache_IsEntryTypeTwo(in_ECX + 0x20), cVar2 == '\0')))))) {
    cVar2 = Obj_IsValueBelowThreshold(param_1);
    if (cVar2 == '\0') {
      Net_HandleMessage(in_ECX,iVar1);
      ExceptionList = local_c;
      return 0;
    }
    ExceptionList = local_c;
    return 0;
  }
  Setter_PtrFromField4(iVar1);
  piVar6 = (int *)in_ECX[0x218];
  piVar4 = (int *)*piVar6;
  if (piVar4 != piVar6) {
    do {
      if (piVar4[2] == param_1) break;
      piVar4 = (int *)*piVar4;
    } while (piVar4 != piVar6);
    if (piVar4 != piVar6) {
      ExceptionList = local_c;
      return 1;
    }
  }
  List_SpliceAfter(&param_1);
  ExceptionList = local_c;
  return 1;
}



// 00945240  sr::Biped::vfA6

void __thiscall sr::Biped::vfA6(Biped *this,int param_2,uint param_3)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  double dVar10;
  double dVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 auStack_302 [30];
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  float fStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  float fStack_270;
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [36];
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined1 auStack_220 [48];
  undefined1 auStack_1f0 [48];
  undefined **ppuStack_1c0;
  undefined4 uStack_1bc;
  undefined1 *puStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  undefined1 auStack_1a0 [388];
  void *local_1c;
  undefined1 *puStack_18;
  uint uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e69fc2;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  puVar1 = (uint *)(&this->field_0x838 + (param_3 & 0xff) * 4);
  uVar7 = (&g_HandleTable)[(*puVar1 & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*puVar1 & 0xffff) * 2] != *puVar1) {
    uVar7 = 0;
  }
  Log_BipedWeaponSlotMismatch
            ("Biped::DropWeaponInternal; drop weapon",this,uVar7,param_3,
             DAT_01106d90 ^ (uint)(auStack_302 + -0xe));
  piVar9 = (int *)(&g_HandleTable)[(*puVar1 & 0xffff) * 2];
  if (((&g_HandleTable_check)[(*puVar1 & 0xffff) * 2] == *puVar1) && (piVar9 != (int *)0x0)) {
    if ((char)piVar9[0x10a] != '\0') {
      *(undefined4 *)&this->field_0x84c = 0x3f800000;
    }
    Actor_SetActiveFlag(0);
    (**(code **)(*piVar9 + 0xdc))(2,0);
    Wrap_007fb8d0();
    this->field_0x849 = 1;
    if (this->field_0x833 == (char)param_3) {
      this->field_0x833 = 7;
    }
    if (this->field_0x835 == (char)param_3) {
      this->field_0x835 = 7;
    }
    if (this->field_0x834 == (char)param_3) {
      this->field_0x834 = this->field_0x835;
    }
    *puVar1 = 0;
    Level_ResetState(0);
    State_SetModeAndApply(2,1);
    Obj_SetFlagAndSlotByte(0);
    piVar9[0xe7] = 0x3f800000;
    Game_SwitchStateEvents(0);
    iVar6 = Class_GetHandleSlotField0x438();
    uVar7 = Table_GetValueByKeyAt8B();
    cVar5 = Wrap_ForwardOrOne(uVar7);
    if ((cVar5 == '\0') ||
       (((*(char *)(DAT_0127905c + 0x1c1) == '\0' && ((char)piVar9[0x10a] == '\0')) || (iVar6 == 1))
       )) {
      if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
        (**(code **)(*piVar9 + 0x54))();
      }
    }
    else {
      Sync_ResetEventAndEnter();
      uStack_14 = 0;
      Obj_CopyPositionAndUpdateRot(auStack_220);
      Obj_CopyState12(auStack_220);
      Singleton_GetList();
      fVar3 = *(float *)&this->field_0xc6c + *(float *)(param_2 + 0x638);
      fVar4 = *(float *)&this->field_0xc70 + *(float *)(param_2 + 0x63c);
      fVar2 = *(float *)&this->field_0xc74 + *(float *)(param_2 + 0x640);
      fStack_2cc = fStack_284 * fVar4 + fStack_290 * fVar3 + fStack_278 * fVar2;
      fStack_2c8 = fStack_280 * fVar4 + fStack_28c * fVar3 + fStack_274 * fVar2;
      fStack_2c4 = fStack_27c * fVar4 + fStack_288 * fVar3 + fStack_270 * fVar2;
      iVar6 = Handle_ResolveObject();
      Obj_CopyState12(iVar6 + 0x90);
      Table_GetEntryPtrByKey_005bb620();
      iVar6 = Get_Field30();
      if (*(int *)(iVar6 + 8) != 0) {
        Struct_CopyWithZeroTail(&uStack_2c0,&uStack_22c);
        uStack_2a0 = 0x34000000;
        uStack_29c = 0x34000000;
        uStack_2b0 = uStack_2c0;
        uStack_2ac = uStack_2bc;
        uStack_2a8 = uStack_2b8;
        uStack_2a4 = uStack_2b4;
        puStack_1b0 = auStack_1a0;
        ppuStack_1c0 = hkAllCdPointCollector::vftable;
        uStack_1a8 = 0x80000008;
        iStack_1ac = 0;
        uStack_1bc = 0x7f7fffee;
        uStack_14 = CONCAT31(uStack_14._1_3_,1);
        piVar8 = (int *)Get_Field30();
        iVar6 = *piVar8;
        uVar7 = Get_ComputedOffset30(&uStack_2b0,&ppuStack_1c0,0);
        (**(code **)(iVar6 + 0x30))(uVar7);
        if (0 < iStack_1ac) {
          Obj_CopyPositionAndUpdateRot(auStack_1f0);
          Mat3x4_CopyFrom(auStack_1f0);
        }
        uStack_14 = uStack_14 & 0xffffff00;
        hkAllCdPointCollector_Dtor();
      }
      if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
        dVar11 = (double)*(int *)(DAT_01279074 + 0x134);
        if (*(int *)(DAT_01279074 + 0x134) < 0) {
          dVar11 = dVar11 + 4294967296.0;
        }
        dVar11 = dVar11 / 1000.0;
        Matrix3x3_ToQuaternion(auStack_250);
        uStack_2e4 = uStack_22c;
        uStack_2e0 = uStack_228;
        uStack_2dc = uStack_224;
        if (piVar9[0x23] == 0) {
          iVar6 = std::bad_alloc::ctor_dtor(0x100);
          uStack_14._0_1_ = 2;
          if (iVar6 == 0) {
            iVar6 = 0;
          }
          else {
            uVar15 = 0x3dcccccd;
            uVar14 = 0x3b03126f;
            uVar13 = 0x3dcccccd;
            uVar12 = 0x3d086595;
            dVar10 = dVar11;
            uVar7 = Singleton_GetGlobalTable(dVar11,0x3d086595,0x3dcccccd,0x3b03126f,0x3dcccccd);
            iVar6 = Anim_InitPoseState(&uStack_2e4,uVar7,dVar10,uVar12,uVar13,uVar14,uVar15);
          }
          uStack_14 = (uint)uStack_14._1_3_ << 8;
          piVar9[0x23] = iVar6;
          iVar6 = std::bad_alloc::ctor_dtor(0x100);
          uStack_14._0_1_ = 3;
          if (iVar6 == 0) {
            uStack_14 = (uint)uStack_14._1_3_ << 8;
            piVar9[0x24] = 0;
          }
          else {
            uVar15 = 0x3dcccccd;
            uVar14 = 0x38d1b717;
            uVar13 = 0x3dcccccd;
            uVar12 = 0x3d086595;
            uVar7 = Global_GetStaticBuffer(dVar11,0x3d086595,0x3dcccccd,0x38d1b717,0x3dcccccd);
            iVar6 = Obj_InitFromRectAndParams(auStack_260,uVar7,dVar11,uVar12,uVar13,uVar14,uVar15);
            uStack_14 = (uint)uStack_14._1_3_ << 8;
            piVar9[0x24] = iVar6;
          }
        }
        else {
          Anim_UpdateInterpolation(dVar11,dVar11,&uStack_2e4,0x3dcccccd,1,0);
          Anim_AdvanceKeyframes(dVar11,dVar11,auStack_260,0x3dcccccd,1,0);
          Wrap_RecordTransformHist();
          Wrap_Unk_00bc9930();
        }
      }
      uStack_2d8 = 0x3f800000;
      uStack_2d4 = 0x3f000000;
      uStack_2d0 = 0;
      (**(code **)(*piVar9 + 0x13c))(auStack_250,&fStack_2cc,&uStack_2d8,0);
      uStack_14 = 0xffffffff;
      CriticalSection_ReleaseSignal();
      Biped_TryCreateProjectileChange(param_2,piVar9);
    }
    if ((this->field_0x833 == '\a') && (this->field_0x834 == '\a')) {
      Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)this);
    }
    iVar6 = Table_GetEntryIfValidB();
    if (iVar6 != 0) {
      piVar9 = (int *)Table_GetEntryIfValidB();
      (**(code **)(*piVar9 + 0x130))();
    }
  }
  ExceptionList = local_1c;
  return;
}



// 00945a10  Counter_Increment14

/* AI name (med): increments counter at +0x14 */

void Counter_Increment14(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  return;
}



// 00945bb0  Obj_DeletePtrField

/* AI name (med): deletes pointer field if non-null */

void Obj_DeletePtrField(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00945c90  Vec_EnsureIndexCapacity4

/* AI guess (low): Obj_ConstructFromParamBuffer - Constructs from parameter buffer
   AI name (med): Grows dword vector so index is valid, copies old data */

void Vec_EnsureIndexCapacity4(int param_1)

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



// 00945e50  Fill_DwordRange

/* AI name (med): fills dword range with a value */

void Fill_DwordRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00945f20  Ring_InitWith300Entries

/* AI name (med): allocs 0x4b0 ring, sets 300 slots */

void Ring_InitWith300Entries(undefined1 param_1,undefined1 param_2,undefined4 param_3)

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
  if (*(int *)(in_ECX + 8) != 0) {
    iVar4 = *(int *)(in_ECX + 0xc);
    if (iVar4 < 0x12d) goto joined_r0x00945fa1;
    iVar4 = 300;
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + -1;
      *(undefined4 *)(iVar3 + iVar4 * 4) = *(undefined4 *)(*(int *)(in_ECX + 8) + -4 + iVar1);
joined_r0x00945fa1:
    } while (iVar4 != 0);
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 8),DAT_011e86d8);
  }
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



// 00946000  Obj_FreeTwoMembers

/* AI guess (low): Obj_ReleaseFail3 - Releases object, fails on error
   AI name (med): Frees two owned members if set */

void Obj_FreeTwoMembers(void)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(in_ECX + 0x10) != 0) {
    do {
      Mem_FreeOrRelease(*(undefined4 *)(*(int *)(in_ECX + 8) + uVar1 * 4),DAT_011e86d8);
      *(undefined4 *)(*(int *)(in_ECX + 8) + uVar1 * 4) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(in_ECX + 0x10));
  }
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 00946050  std::bad_alloc::ctor_dtor

undefined4
std::bad_alloc::ctor_dtor
          (int param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  undefined2 uVar6;
  undefined4 unaff_retaddr;
  exception aeStack_a [10];
  
  uVar6 = 0;
  if (param_1 != 0) {
    uVar6 = *(undefined2 *)(param_1 + 4);
  }
  piVar3 = (int *)Factory_CreateByTypeId(param_2,param_1,param_5,param_6,param_7);
  (**(code **)(*piVar3 + 8))(param_4 & 0x1f);
  puVar4 = (undefined4 *)Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
  if (puVar4 == (undefined4 *)0x0) {
    std::exception::exception(aeStack_a + -6,&PTR_s_bad_allocation_0110697c,1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(aeStack_a + -6,(ThrowInfo *)&DAT_01050758);
  }
  *puVar4 = unaff_retaddr;
  puVar4[1] = param_2 & 0xff;
  puVar4[2] = param_2;
  *(undefined2 *)(puVar4 + 3) = uVar6;
  if (((int)*(uint *)(in_ECX + 0xc) <= *(int *)(in_ECX + 0x10)) &&
     (uVar1 = *(int *)(in_ECX + 0x10) + 1, uVar1 != *(uint *)(in_ECX + 0xc))) {
    if ((int)uVar1 < 1) {
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 8),DAT_011e86d8);
      *(undefined4 *)(in_ECX + 8) = 0;
    }
    else {
      iVar5 = ctor_dtor(-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
      if (*(int *)(in_ECX + 8) != 0) {
        uVar2 = *(uint *)(in_ECX + 0xc);
        if ((int)uVar1 < (int)*(uint *)(in_ECX + 0xc)) {
          uVar2 = uVar1;
        }
        while (uVar2 != 0) {
          *(undefined4 *)(iVar5 + (uVar2 - 1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 8) + -4 + uVar2 * 4);
          uVar2 = uVar2 - 1;
        }
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 8),DAT_011e86d8);
      }
      *(int *)(in_ECX + 8) = iVar5;
    }
    *(uint *)(in_ECX + 0xc) = uVar1;
  }
  *(undefined4 **)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x10) * 4) = puVar4;
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return unaff_retaddr;
}



// 009461b0  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _Dst = (void *)(param_3 + iVar1 * -4);
  if (0 < iVar1) {
    memmove_s(_Dst,iVar1 * 4,param_1,iVar1 * 4);
  }
  return _Dst;
}



// 00946240  Copy_DwordArrayNullable

/* AI name (med): copies dword array skipping null destinations */

void Copy_DwordArrayNullable(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 00946330  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 00946390  Array_FillDwords

/* AI name (med): fills count dwords with value */

undefined4 * Array_FillDwords(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 009463c0  Vec_InsertDwords

/* AI name (med): grows dword vector and inserts elements */

void Vec_InsertDwords(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = Array_FillDwords(uVar3,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar5 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 4;
      return;
    }
    iVar1 = *(int *)(in_ECX + 8);
    iVar2 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar2 + param_1);
      Array_FillDwords(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3
                      );
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Fill_DwordRange(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Fill_DwordRange(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 009465b0  Vec_EmplaceAtIndex_009465b0

/* AI name (med): inserts one dword element at index */

void Vec_EmplaceAtIndex_009465b0(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertDwords(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00946630  Vec_ReserveDwordCount

/* AI guess (low): Vec_ResizeAt - Length check, reallocates via FUN_00946240
   AI name (med): Reserves dword vector capacity, copies existing elements */

void Vec_ReserveDwordCount(uint param_1)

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
  puStack_c = &LAB_00e6a020;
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
    Copy_DwordArrayNullable(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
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



// 009466fa  Catch_All@009466fa

void Catch_All_009466fa(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 009467d0  std::bad_alloc::ctor_dtor

int * std::bad_alloc::ctor_dtor(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  void *_Dst;
  undefined1 *in_ECX;
  uint uVar10;
  uint uStack00000004;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a04b;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  piVar7 = (int *)ctor_dtor(*in_ECX,in_ECX[1]);
  piVar7[4] = *(int *)(in_ECX + 0x10);
  uVar10 = *(uint *)(in_ECX + 0x14);
  if (uVar10 != piVar7[1]) {
    if ((int)uVar10 < 1) {
      Mem_FreeOrRelease(*piVar7,DAT_011e86d8);
      *piVar7 = 0;
    }
    else {
      iVar8 = ctor_dtor(-(uint)((int)((ulonglong)uVar10 * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)uVar10 * 4),&DAT_011e86e0,uVar6);
      if (*piVar7 != 0) {
        uVar5 = piVar7[1];
        if ((int)uVar10 < piVar7[1]) {
          uVar5 = uVar10;
        }
        while (uVar5 != 0) {
          *(undefined4 *)(iVar8 + (uVar5 - 1) * 4) = *(undefined4 *)(*piVar7 + -4 + uVar5 * 4);
          uVar5 = uVar5 - 1;
        }
        Mem_FreeOrRelease(*piVar7,DAT_011e86d8);
      }
      *piVar7 = iVar8;
    }
    piVar7[1] = uVar10;
  }
  uVar10 = *(uint *)(in_ECX + 0x10);
  if (uVar10 != piVar7[3]) {
    if ((int)uVar10 < 1) {
      Mem_FreeOrRelease(piVar7[2],DAT_011e86d8);
      piVar7[2] = 0;
    }
    else {
      iVar8 = ctor_dtor(-(uint)((int)((ulonglong)uVar10 * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)uVar10 * 4),&DAT_011e86e0,uVar6);
      if (piVar7[2] != 0) {
        uVar6 = piVar7[3];
        if ((int)uVar10 < piVar7[3]) {
          uVar6 = uVar10;
        }
        while (uVar6 != 0) {
          *(undefined4 *)(iVar8 + (uVar6 - 1) * 4) = *(undefined4 *)(piVar7[2] + -4 + uVar6 * 4);
          uVar6 = uVar6 - 1;
        }
        Mem_FreeOrRelease(piVar7[2],DAT_011e86d8);
      }
      piVar7[2] = iVar8;
    }
    piVar7[3] = uVar10;
  }
  if ((*(int *)(in_ECX + 0x10) != 0) && (*(int *)(in_ECX + 0x14) != 0)) {
    uVar10 = 0;
    if (*(int *)(in_ECX + 0x14) != 0) {
      do {
        iVar8 = Mem_AllocWithTlsHeap(0x1c,DAT_011e86d8);
        if (iVar8 == 0) {
          std::exception::exception((exception *)&local_18,&PTR_s_bad_allocation_0110697c,1);
          local_18 = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&local_18,(ThrowInfo *)&DAT_01050758);
        }
        local_4 = 0;
        uVar9 = Obj_ZeroFieldsSetLast(uVar10);
        *(undefined4 *)(*piVar7 + uVar10 * 4) = uVar9;
        uVar10 = uVar10 + 1;
        local_4 = 0xffffffff;
      } while (uVar10 < *(uint *)(in_ECX + 0x14));
    }
    _Dst = (void *)Mem_AllocWithTlsHeap
                             ((uint)((ulonglong)*(uint *)(in_ECX + 0x14) * 4) |
                              -(uint)((int)((ulonglong)*(uint *)(in_ECX + 0x14) * 4 >> 0x20) != 0),
                              DAT_011e86d8);
    if (_Dst == (void *)0x0) {
      std::exception::exception((exception *)&local_18,&PTR_s_bad_allocation_0110697c,1);
      local_18 = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_18,(ThrowInfo *)&DAT_01050758);
    }
    memset(_Dst,0,*(int *)(in_ECX + 0x14) * 4);
    uVar10 = 0;
    if (*(int *)(in_ECX + 0x10) != 0) {
      do {
        piVar1 = (int *)((int)_Dst + *(int *)(*(int *)(*(int *)(in_ECX + 8) + uVar10 * 4) + 8) * 4);
        *piVar1 = *piVar1 + 1;
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(uint *)(in_ECX + 0x10));
    }
    uVar10 = 0;
    if (*(int *)(in_ECX + 0x14) != 0) {
      do {
        Vec_ReserveDwordCount(*(undefined4 *)((int)_Dst + uVar10 * 4));
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(uint *)(in_ECX + 0x14));
    }
    Mem_FreeOrRelease(_Dst,DAT_011e86d8);
    uStack00000004 = 0;
    if (*(int *)(in_ECX + 0x10) != 0) {
      do {
        puVar2 = *(undefined4 **)(*(int *)(in_ECX + 8) + uStack00000004 * 4);
        iVar8 = *(int *)(*piVar7 + puVar2[2] * 4);
        iVar3 = *(int *)(iVar8 + 4);
        if ((iVar3 == 0) ||
           ((uint)(*(int *)(iVar8 + 0xc) - iVar3 >> 2) <= (uint)(*(int *)(iVar8 + 8) - iVar3 >> 2)))
        {
          Vec_InsertDwords(*(undefined4 *)(iVar8 + 8),1,puVar2);
        }
        else {
          puVar4 = *(undefined4 **)(iVar8 + 8);
          *puVar4 = *puVar2;
          *(undefined4 **)(iVar8 + 8) = puVar4 + 1;
        }
        uStack00000004 = uStack00000004 + 1;
      } while (uStack00000004 < *(uint *)(in_ECX + 0x10));
    }
  }
  ExceptionList = local_c;
  return piVar7;
}



// 00946b10  sr::WorldResetChange::ctor_dtor

WorldResetChange * __thiscall sr::WorldResetChange::ctor_dtor(WorldResetChange *this)

{
  StateOfTheWorldChange::ctor_dtor();
  *(undefined ***)this = vftable;
  this[4] = (WorldResetChange)0x1;
  return this;
}



// 00946b50  sr::PlayerObserveBipedChange::vf02

void __thiscall sr::PlayerObserveBipedChange::vf02(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = Stub_ReturnZero_004811c0(L"ClientObserveChangeMessageHandler - Depricated");
  if (iVar2 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 00946b70  sr::PlayerObserveBipedChange::vf03

void __thiscall sr::PlayerObserveBipedChange::vf03(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = Stub_ReturnZero_004811c0(L"ClientObserveChangeMessageHandler - Depricated");
  if (iVar2 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 00946b90  sr::PlayerObserveBipedChange::vf04

void __thiscall sr::PlayerObserveBipedChange::vf04(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = Stub_ReturnZero_004811c0(L"ClientObserveChangeMessageHandler - Depricated");
  if (iVar2 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 00946c30  sr::MinionDamageAppliedCallback::ctor_dtor

void __thiscall
sr::MinionDamageAppliedCallback::ctor_dtor(MinionDamageAppliedCallback *this,int param_2)

{
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 4) = 0;
  if (param_2 == 0) {
    *(undefined4 *)(this + 4) = 0;
    return;
  }
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_2 + 4);
  return;
}



// 00946e40  Wrap_BitstreamWrite32B

/* AI guess (low): Wrap_WriteValue32 - forwards 32-byte value write
   AI name (med): Forwards 32-bit value write to bit writer */

void Wrap_BitstreamWrite32B(undefined4 param_1,undefined4 param_2)

{
  Bitstream_WriteBits(&param_2,0x20);
  return;
}



// 00946e60  Wrap_BitstreamRead32

/* AI guess (low): Wrap_ReadValue32 - reads 32-byte value into output
   AI name (med): Reads 32-bit value from bit reader into output */

void Wrap_BitstreamRead32(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_4;
  
  local_4 = 0;
  BitStream_ReadBitsChecked(&local_4,0x20);
  *param_2 = local_4;
  return;
}



// 00946e90  sr::PlayerAlignmentChange::vf04

void __thiscall sr::PlayerAlignmentChange::vf04(PlayerAlignmentChange *this)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a07e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_0195a2dc;
  if (DAT_0195a2dc == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
    if (DAT_0195a2dc == (int *)0x0) {
      if ((DAT_0195a2d8 & 1) == 0) {
        DAT_0195a2d8 = DAT_0195a2d8 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldapply");
        local_4 = 0xffffffff;
      }
      DAT_0195a2dc = &DAT_0195a2cc;
    }
    piVar2 = DAT_0195a2dc;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    if (this[0x14] == (PlayerAlignmentChange)0x0) {
      (*(code *)**(undefined4 **)(this + 0x10))();
    }
    Log_PrintFormatted(piVar2,"PlayerAlignmentChange Apply : %s:%d",this + 0x14,
                       *(undefined4 *)(this + 0x60));
  }
  piVar2 = (int *)List_FindByKeyPair(this + 0x10);
  iVar1 = *piVar2;
  uVar3 = Class_SetHandle(*(undefined4 *)(this + 0x60));
  (**(code **)(iVar1 + 0x88))(uVar3);
  ExceptionList = this;
  return;
}



// 00946f90  sr::PlayerConnectToWorldChange::vf04

void __thiscall sr::PlayerConnectToWorldChange::vf04(PlayerConnectToWorldChange *this)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a0bc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = DAT_0195a300;
  if (DAT_0195a300 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    if (DAT_0195a300 == (int *)0x0) {
      if ((DAT_0195a2fc & 1) == 0) {
        DAT_0195a2fc = DAT_0195a2fc | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldapply");
        local_4 = 0xffffffff;
      }
      DAT_0195a300 = &DAT_0195a2f0;
    }
    piVar3 = DAT_0195a300;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    if (this[0x14] == (PlayerConnectToWorldChange)0x0) {
      (*(code *)**(undefined4 **)(this + 0x10))();
    }
    Log_PrintFormatted(piVar3,"PlayerConnectToWorldChange - Apply: %s",this + 0x14);
  }
  piVar3 = (int *)List_FindByKeyPair(this + 0x10);
  cVar2 = (**(code **)(*piVar3 + 0x4c))();
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*piVar3 + 0xf8))();
    if (((cVar2 != '\0') && ((char)piVar3[0x152] == '\0')) &&
       (this[0x60] != (PlayerConnectToWorldChange)0x0)) {
      Actor_ResetStateFields();
      puVar4 = DAT_0195a2ec;
      if (DAT_0195a2ec == (undefined *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0195a2ec == (undefined *)0x0) {
          if ((DAT_0195a2fc & 2) == 0) {
            DAT_0195a2fc = DAT_0195a2fc | 2;
            local_4 = 1;
            LockFreeList_Push(1,"spectator");
            local_4 = 0xffffffff;
          }
          DAT_0195a2ec = &DAT_0195a2e0;
        }
        puVar4 = DAT_0195a2ec;
        CritSection_ReleaseRef();
      }
      cVar2 = Obj_HasPendingWork();
      if (cVar2 != '\0') {
        Log_PrintFormatted(puVar4,"ConnectToWorldChange apply change for %S",piVar3[0x89]);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00947130  sr::EntityRemovedChange::ctor_dtor

EntityRemovedChange * __thiscall
sr::EntityRemovedChange::ctor_dtor(EntityRemovedChange *this,int param_2)

{
  StateOfTheWorldChange::ctor_dtor();
  *(undefined ***)this = vftable;
  *(undefined2 *)(this + 0xc) = *(undefined2 *)(param_2 + 4);
  this[4] = (EntityRemovedChange)0x1;
  return this;
}



// 00947160  sr::EntityAlignmentChange::ctor_dtor

EntityAlignmentChange * __thiscall
sr::EntityAlignmentChange::ctor_dtor(EntityAlignmentChange *this,int param_2,undefined4 param_3)

{
  StateOfTheWorldChange::ctor_dtor();
  *(undefined ***)this = vftable;
  *(undefined2 *)(this + 0xc) = *(undefined2 *)(param_2 + 4);
  *(undefined4 *)(this + 0x10) = param_3;
  this[4] = (EntityAlignmentChange)0x1;
  return this;
}



// 00947190  sr::EntityAlignmentChange::vf04

void __thiscall sr::EntityAlignmentChange::vf04(EntityAlignmentChange *this)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_12 [2];
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a0ee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_0195a314;
  if (DAT_0195a314 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_12 + -0xe));
    if (DAT_0195a314 == (int *)0x0) {
      if ((DAT_0195a310 & 1) == 0) {
        DAT_0195a310 = DAT_0195a310 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldapply");
        local_4 = 0xffffffff;
      }
      DAT_0195a314 = &DAT_0195a304;
    }
    piVar2 = DAT_0195a314;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"EntityAlignmentChange Apply : %d:%d",*(undefined2 *)(this + 0xc),
                       *(undefined4 *)(this + 0x10));
  }
  piVar2 = (int *)Table_GetEntryField4(*(undefined2 *)(this + 0xc));
  iVar1 = *piVar2;
  uVar3 = Class_SetHandle(*(undefined4 *)(this + 0x10));
  (**(code **)(iVar1 + 0xec))(uVar3);
  ExceptionList = local_10;
  return;
}



// 00947290  sr::ObjectGroupIDChange::ctor_dtor

ObjectGroupIDChange * __thiscall
sr::ObjectGroupIDChange::ctor_dtor(ObjectGroupIDChange *this,int param_2,undefined4 param_3)

{
  StateOfTheWorldChange::ctor_dtor();
  *(undefined ***)this = vftable;
  *(undefined2 *)(this + 0xc) = *(undefined2 *)(param_2 + 4);
  *(undefined4 *)(this + 0x10) = param_3;
  this[4] = (ObjectGroupIDChange)0x1;
  return this;
}



// 009472c0  sr::PlayerSpectatorChange::vf04

void __thiscall sr::PlayerSpectatorChange::vf04(PlayerSpectatorChange *this)

{
  int iVar1;
  undefined1 uVar2;
  int *piVar3;
  void *unaff_EBX;
  int *piVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a12c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar4 = DAT_0195a338;
  if (DAT_0195a338 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    if (DAT_0195a338 == (int *)0x0) {
      if ((DAT_0195a334 & 1) == 0) {
        DAT_0195a334 = DAT_0195a334 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldapply");
        local_4 = 0xffffffff;
      }
      DAT_0195a338 = &DAT_0195a328;
    }
    piVar4 = DAT_0195a338;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar4;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
    if (this[0x14] == (PlayerSpectatorChange)0x0) {
      (*(code *)**(undefined4 **)(this + 0x10))();
    }
    Log_PrintFormatted(piVar4,"PlayerSpectatorChange - Apply: %s isSpectator:%d",this + 0x14,
                       this[0x60]);
  }
  piVar3 = (int *)List_FindByKeyPair(this + 0x10);
  (**(code **)(*piVar3 + 0xfc))(this[0x60]);
  piVar4 = DAT_0195a324;
  if (DAT_0195a324 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_0195a324 == (int *)0x0) {
      if ((DAT_0195a334 & 2) == 0) {
        DAT_0195a334 = DAT_0195a334 | 2;
        puStack_8 = (undefined1 *)0x1;
        LockFreeList_Push(1,"spectator");
        puStack_8 = (undefined1 *)0xffffffff;
      }
      DAT_0195a324 = &DAT_0195a318;
    }
    piVar4 = DAT_0195a324;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar4;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
    iVar1 = piVar3[0x89];
    uVar2 = (**(code **)(*piVar3 + 0xf8))();
    Log_PrintFormatted(piVar4,"PlayerSpectatorChange apply for %S isSpec:%d",iVar1,uVar2);
  }
  ExceptionList = unaff_EBX;
  return;
}



// 00947450  sr::PlayerInventoryChange::vf04

void __thiscall sr::PlayerInventoryChange::vf04(PlayerInventoryChange *this)

{
  int iVar1;
  int *piVar2;
  wchar_t *pwVar3;
  undefined4 local_14;
  wchar_t *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a15e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_0195a34c;
  if (DAT_0195a34c == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x24U);
    if (DAT_0195a34c == (int *)0x0) {
      if ((DAT_0195a348 & 1) == 0) {
        DAT_0195a348 = DAT_0195a348 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldapply");
        local_4 = 0xffffffff;
      }
      DAT_0195a34c = &DAT_0195a33c;
    }
    piVar2 = DAT_0195a34c;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    if (*(int *)(this + 0x60) == 1) {
      local_14 = *(undefined4 *)(this + 0x6c);
    }
    else {
      local_14 = *(undefined4 *)(this + 0x68);
    }
    local_10 = L"tech";
    if (*(int *)(this + 0x60) != 1) {
      local_10 = L"magic";
    }
    pwVar3 = L"add";
    if (*(int *)(this + 100) != 0) {
      pwVar3 = L"remove";
    }
    if (this[0x14] == (PlayerInventoryChange)0x0) {
      (*(code *)**(undefined4 **)(this + 0x10))();
    }
    Log_PrintFormatted(piVar2,"PlayerInventoryChange - Apply: %s transaction:%s inventory:%s :%d",
                       this + 0x14,pwVar3,local_10,local_14);
  }
  List_FindByKeyPair(this + 0x10);
  if (*(int *)(this + 0x60) == 1) {
    if (*(int *)(this + 100) == 0) {
      Entity_SetFlagAndNotify(*(undefined4 *)(this + 0x6c),*(undefined4 *)(this + 0x70));
      ExceptionList = local_c;
      return;
    }
    if (*(int *)(this + 100) == 1) {
      Obj_ClearFlagAndUpdate(*(undefined4 *)(this + 0x6c));
      ExceptionList = local_c;
      return;
    }
  }
  else if (*(int *)(this + 0x60) == 0) {
    if (*(int *)(this + 100) == 0) {
      Obj_SetBitAndNotify(*(undefined4 *)(this + 0x68),*(undefined4 *)(this + 0x70));
      ExceptionList = local_c;
      return;
    }
    if (*(int *)(this + 100) == 1) {
      Obj_ClearBitAndNotify(*(undefined4 *)(this + 0x68));
    }
  }
  ExceptionList = local_c;
  return;
}



// 00947610  sr::BipedWeaponChange::ctor_dtor

BipedWeaponChange * __thiscall
sr::BipedWeaponChange::ctor_dtor
          (BipedWeaponChange *this,int param_2,int param_3,BipedWeaponChange param_4)

{
  undefined4 uVar1;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a188;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  StateOfTheWorldChange::ctor_dtor
            ((StateOfTheWorldChange *)this,DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  *(undefined ***)this = vftable;
  this[4] = (BipedWeaponChange)0x1;
  *(undefined2 *)(this + 0xc) = *(undefined2 *)(param_3 + 4);
  *(undefined2 *)(this + 0xe) = *(undefined2 *)(param_2 + 4);
  local_4 = 0;
  this[0x10] = param_4;
  this[0x11] = (BipedWeaponChange)0x1;
  uVar1 = Handle_QueryOrdinal();
  *(undefined4 *)(this + 0x14) = uVar1;
  uVar1 = Wrap_GetOrdinal5020Value();
  *(undefined4 *)(this + 0x18) = uVar1;
  ExceptionList = local_c;
  return this;
}



// 009476a0  sr::BipedWeaponChange::ctor_dtor

BipedWeaponChange * __thiscall sr::BipedWeaponChange::ctor_dtor(BipedWeaponChange *this,int param_2)

{
  StateOfTheWorldChange::ctor_dtor();
  *(undefined ***)this = vftable;
  this[4] = (BipedWeaponChange)0x1;
  *(undefined2 *)(this + 0xc) = *(undefined2 *)(param_2 + 4);
  this[0x11] = (BipedWeaponChange)0x0;
  return this;
}



// 009476d0  sr::BipedProjectileChange::ctor_dtor

BipedProjectileChange * __thiscall
sr::BipedProjectileChange::ctor_dtor
          (BipedProjectileChange *this,int param_2,BipedProjectileChange param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9)

{
  StateOfTheWorldChange::ctor_dtor();
  *(undefined ***)this = vftable;
  this[4] = (BipedProjectileChange)0x1;
  *(undefined2 *)(this + 0xc) = *(undefined2 *)(param_2 + 4);
  this[0x32] = (BipedProjectileChange)0x0;
  this[0x31] = param_3;
  *(undefined4 *)(this + 0x18) = param_4;
  *(undefined4 *)(this + 0x1c) = param_5;
  *(undefined4 *)(this + 0x20) = param_6;
  *(undefined4 *)(this + 0x24) = param_7;
  *(undefined4 *)(this + 0x28) = param_8;
  *(undefined4 *)(this + 0x2c) = param_9;
  return this;
}



// 00947750  sr::BipedInventoryChange::ctor_dtor

BipedInventoryChange * __thiscall
sr::BipedInventoryChange::ctor_dtor
          (BipedInventoryChange *this,int param_2,uint param_3,char param_4,undefined4 param_5)

{
  StateOfTheWorldChange::ctor_dtor();
  *(undefined ***)this = vftable;
  this[4] = (BipedInventoryChange)0x1;
  *(undefined2 *)(this + 0xc) = *(undefined2 *)(param_2 + 4);
  *(uint *)(this + 0x14) = (uint)(param_4 == '\0');
  if (param_3 < 9) {
    *(uint *)(this + 0x18) = param_3;
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x20) = param_5;
    return this;
  }
  *(uint *)(this + 0x1c) = param_3;
  *(undefined4 *)(this + 0x10) = 1;
  *(undefined4 *)(this + 0x20) = param_5;
  return this;
}



// 009477c0  sr::BipedInventoryChange::vf02

void __thiscall sr::BipedInventoryChange::vf02(BipedInventoryChange *this,uint param_2)

{
  int iVar1;
  uint uVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a1be;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf02((StateOfTheWorldChange *)this,param_2);
  piVar6 = DAT_0195a360;
  if (DAT_0195a360 == (int *)0x0) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_0195a360 == (int *)0x0) {
      if ((DAT_0195a35c & 1) == 0) {
        DAT_0195a35c = DAT_0195a35c | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldencode");
        local_4 = 0xffffffff;
      }
      DAT_0195a360 = &DAT_0195a350;
    }
    piVar6 = DAT_0195a360;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar6;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
    if (*(int *)(this + 0x10) == 1) {
      uVar5 = *(undefined4 *)(this + 0x1c);
    }
    else {
      uVar5 = *(undefined4 *)(this + 0x18);
    }
    pwVar4 = L"tech";
    if (*(int *)(this + 0x10) != 1) {
      pwVar4 = L"magic";
    }
    pwVar3 = L"add";
    if (*(int *)(this + 0x14) != 0) {
      pwVar3 = L"remove";
    }
    Log_PrintFormatted(piVar6,
                       "BipedInventoryChange - Encode: entity:%d: transaction:%s inventory:%s :%d mapping:%d"
                       ,*(undefined2 *)(this + 0xc),pwVar3,pwVar4,uVar5,*(undefined4 *)(this + 0x20)
                      );
  }
  param_2 = (uint)*(ushort *)(this + 0xc);
  BitWriter_WriteBits(&param_2,0x10);
  local_18 = *(undefined4 *)(this + 0x14);
  Bitstream_WriteBits(&local_18,0x20);
  local_14 = *(undefined4 *)(this + 0x10);
  Bitstream_WriteBits(&local_14,0x20);
  if (*(int *)(this + 0x10) == 1) {
    uVar5 = *(undefined4 *)(this + 0x1c);
    pwVar4 = L"tech";
  }
  else {
    uVar5 = *(undefined4 *)(this + 0x18);
    pwVar4 = L"magic";
  }
  Wrap_BitstreamWrite32(pwVar4,uVar5);
  local_10 = *(undefined4 *)(this + 0x20);
  Bitstream_WriteBits(&local_10,0x20);
  ExceptionList = local_c;
  return;
}



// 00947940  sr::BipedInventoryChange::vf03

void __thiscall sr::BipedInventoryChange::vf03(BipedInventoryChange *this,undefined4 param_2)

{
  int iVar1;
  wchar_t *pwVar2;
  undefined4 uVar3;
  int *piVar4;
  bool bVar5;
  wchar_t *pwVar6;
  BipedInventoryChange *pBVar7;
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a1ee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf03((StateOfTheWorldChange *)this,param_2);
  BitStream_ReadBitsU16(this + 0xc,0x10);
  param_2 = 0;
  BitStream_ReadBitsChecked(&param_2,0x20);
  *(undefined4 *)(this + 0x14) = param_2;
  local_14 = 0;
  BitStream_ReadBitsChecked(&local_14,0x20);
  *(int *)(this + 0x10) = local_14;
  if (local_14 == 1) {
    pBVar7 = this + 0x1c;
    pwVar6 = L"tech";
  }
  else {
    pBVar7 = this + 0x18;
    pwVar6 = L"magic";
  }
  Bitstream_ReadU32Checked(pwVar6,pBVar7);
  local_10 = 0;
  BitStream_ReadBitsChecked(&local_10,0x20);
  piVar4 = DAT_0195a374;
  bVar5 = DAT_0195a374 == (int *)0x0;
  *(undefined4 *)(this + 0x20) = local_10;
  if (bVar5) {
    CritSect_EnterAddRef();
    if (DAT_0195a374 == (int *)0x0) {
      if ((DAT_0195a370 & 1) == 0) {
        DAT_0195a370 = DAT_0195a370 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworlddecode");
        local_4 = 0xffffffff;
      }
      DAT_0195a374 = &DAT_0195a364;
    }
    piVar4 = DAT_0195a374;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar4;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
    if (*(int *)(this + 0x10) == 1) {
      uVar3 = *(undefined4 *)(this + 0x1c);
    }
    else {
      uVar3 = *(undefined4 *)(this + 0x18);
    }
    pwVar6 = L"tech";
    if (*(int *)(this + 0x10) != 1) {
      pwVar6 = L"magic";
    }
    pwVar2 = L"add";
    if (*(int *)(this + 0x14) != 0) {
      pwVar2 = L"remove";
    }
    Log_PrintFormatted(piVar4,
                       "BipedInventoryChange - Decode: entity:%d: transaction:%s inventory:%s :%d mapping:%d"
                       ,*(undefined2 *)(this + 0xc),pwVar2,pwVar6,uVar3,*(undefined4 *)(this + 0x20)
                      );
  }
  ExceptionList = local_c;
  return;
}



// 00947ac0  sr::BipedSlaveChange::ctor_dtor

BipedSlaveChange * __thiscall
sr::BipedSlaveChange::ctor_dtor
          (BipedSlaveChange *this,int param_2,uint param_3,int param_4,char param_5)

{
  StateOfTheWorldChange::ctor_dtor();
  *(undefined ***)this = vftable;
  this[4] = (BipedSlaveChange)0x1;
  *(undefined2 *)(this + 0xc) = *(undefined2 *)(param_2 + 4);
  *(uint *)(this + 0x14) = (uint)(param_5 == '\0');
  *(undefined2 *)(this + 0xe) = *(undefined2 *)(param_4 + 4);
  if (param_3 < 9) {
    *(uint *)(this + 0x18) = param_3;
    *(undefined4 *)(this + 0x10) = 0;
    return this;
  }
  *(uint *)(this + 0x1c) = param_3;
  *(undefined4 *)(this + 0x10) = 1;
  return this;
}



// 00947b20  sr::BipedSlaveChange::vf02

void __thiscall sr::BipedSlaveChange::vf02(BipedSlaveChange *this,uint param_2)

{
  int iVar1;
  uint uVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a21e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf02((StateOfTheWorldChange *)this,param_2);
  piVar6 = DAT_0195a388;
  if (DAT_0195a388 == (int *)0x0) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_0195a388 == (int *)0x0) {
      if ((DAT_0195a384 & 1) == 0) {
        DAT_0195a384 = DAT_0195a384 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldencode");
        local_4 = 0xffffffff;
      }
      DAT_0195a388 = &DAT_0195a378;
    }
    piVar6 = DAT_0195a388;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar6;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
    if (*(int *)(this + 0x10) == 1) {
      uVar5 = *(undefined4 *)(this + 0x1c);
    }
    else {
      uVar5 = *(undefined4 *)(this + 0x18);
    }
    pwVar4 = L"tech";
    if (*(int *)(this + 0x10) != 1) {
      pwVar4 = L"magic";
    }
    pwVar3 = L"add";
    if (*(int *)(this + 0x14) != 0) {
      pwVar3 = L"remove";
    }
    Log_PrintFormatted(piVar6,
                       "BipedSlaveChange - Encode: entity:%d: slave:%d transaction:%s inventory:%s :%d"
                       ,*(undefined2 *)(this + 0xc),*(undefined2 *)(this + 0xe),pwVar3,pwVar4,uVar5)
    ;
  }
  param_2 = (uint)*(ushort *)(this + 0xc);
  BitWriter_WriteBits(&param_2,0x10);
  local_18 = (uint)*(ushort *)(this + 0xe);
  BitWriter_WriteBits(&local_18,0x10);
  local_14 = *(undefined4 *)(this + 0x14);
  Bitstream_WriteBits(&local_14,0x20);
  local_10 = *(undefined4 *)(this + 0x10);
  Bitstream_WriteBits(&local_10,0x20);
  if (*(int *)(this + 0x10) == 1) {
    uVar5 = *(undefined4 *)(this + 0x1c);
    pwVar4 = L"tech";
  }
  else {
    uVar5 = *(undefined4 *)(this + 0x18);
    pwVar4 = L"magic";
  }
  Wrap_BitstreamWrite32(pwVar4,uVar5);
  ExceptionList = local_c;
  return;
}



// 00947ca0  sr::BipedSlaveChange::vf03

void __thiscall sr::BipedSlaveChange::vf03(BipedSlaveChange *this,undefined4 param_2)

{
  int iVar1;
  wchar_t *pwVar2;
  undefined4 uVar3;
  int *piVar4;
  wchar_t *pwVar5;
  BipedSlaveChange *pBVar6;
  BipedSlaveChange *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a24e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = this;
  StateOfTheWorldChange::vf03((StateOfTheWorldChange *)this,param_2);
  BitStream_ReadBitsU16(this + 0xc,0x10);
  BitStream_ReadBitsU16(this + 0xe,0x10);
  param_2 = 0;
  BitStream_ReadBitsChecked(&param_2,0x20);
  *(undefined4 *)(this + 0x14) = param_2;
  local_10 = (BipedSlaveChange *)0x0;
  BitStream_ReadBitsChecked(&local_10,0x20);
  *(BipedSlaveChange **)(this + 0x10) = local_10;
  if (local_10 == (BipedSlaveChange *)0x1) {
    pBVar6 = this + 0x1c;
    pwVar5 = L"tech";
  }
  else {
    pBVar6 = this + 0x18;
    pwVar5 = L"magic";
  }
  Bitstream_ReadU32Checked(pwVar5,pBVar6);
  piVar4 = DAT_0195a39c;
  if (DAT_0195a39c == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_0195a39c == (int *)0x0) {
      if ((DAT_0195a398 & 1) == 0) {
        DAT_0195a398 = DAT_0195a398 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworlddecode");
        local_4 = 0xffffffff;
      }
      DAT_0195a39c = &DAT_0195a38c;
    }
    piVar4 = DAT_0195a39c;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar4;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
    if (*(int *)(this + 0x10) == 1) {
      uVar3 = *(undefined4 *)(this + 0x1c);
    }
    else {
      uVar3 = *(undefined4 *)(this + 0x18);
    }
    pwVar5 = L"tech";
    if (*(int *)(this + 0x10) != 1) {
      pwVar5 = L"magic";
    }
    pwVar2 = L"add";
    if (*(int *)(this + 0x14) != 0) {
      pwVar2 = L"remove";
    }
    Log_PrintFormatted(piVar4,
                       "BipedSlaveChange - Decode: entity:%d: slave:%d transaction:%s inventory:%s :%d"
                       ,*(undefined2 *)(this + 0xc),*(undefined2 *)(this + 0xe),pwVar2,pwVar5,uVar3)
    ;
  }
  ExceptionList = local_c;
  return;
}



// 00947e20  sr::BipedSlaveChange::vf04

void __thiscall sr::BipedSlaveChange::vf04(BipedSlaveChange *this)

{
  uint uVar1;
  wchar_t *pwVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  wchar_t *pwVar6;
  undefined4 uVar7;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a29a;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_12 + -0xe);
  ExceptionList = &local_c;
  piVar4 = DAT_0195a3d0;
  if (DAT_0195a3d0 == (int *)0x0) {
    CritSect_EnterAddRef(uVar1);
    if (DAT_0195a3d0 == (int *)0x0) {
      if ((DAT_0195a3cc & 1) == 0) {
        DAT_0195a3cc = DAT_0195a3cc | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldapply");
        local_4 = 0xffffffff;
      }
      DAT_0195a3d0 = &DAT_0195a3c0;
    }
    piVar4 = DAT_0195a3d0;
    CritSection_ReleaseRef();
  }
  iVar3 = *piVar4;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar4[1])) {
    if (*(int *)(this + 0x10) == 1) {
      uVar7 = *(undefined4 *)(this + 0x1c);
    }
    else {
      uVar7 = *(undefined4 *)(this + 0x18);
    }
    pwVar6 = L"tech";
    if (*(int *)(this + 0x10) != 1) {
      pwVar6 = L"magic";
    }
    pwVar2 = L"add";
    if (*(int *)(this + 0x14) != 0) {
      pwVar2 = L"remove";
    }
    Log_PrintFormatted(piVar4,
                       "BipedSlaveChange - Apply: entity:%d: slave:%d transaction:%s inventory:%s :%d"
                       ,*(undefined2 *)(this + 0xc),*(undefined2 *)(this + 0xe),pwVar2,pwVar6,uVar7)
    ;
  }
  iVar3 = Table_GetEntryField4(*(undefined2 *)(this + 0xc));
  if (iVar3 == 0) {
    piVar4 = DAT_0195a3bc;
    if (DAT_0195a3bc == (int *)0x0) {
      CritSect_EnterAddRef(uVar1);
      if (DAT_0195a3bc == (int *)0x0) {
        if ((DAT_0195a3cc & 2) == 0) {
          DAT_0195a3cc = DAT_0195a3cc | 2;
          local_4 = 1;
          LockFreeList_Push(3,"stateerror");
          local_4 = 0xffffffff;
        }
        DAT_0195a3bc = &DAT_0195a3b0;
      }
      piVar4 = DAT_0195a3bc;
      CritSection_ReleaseRef();
    }
    iVar3 = *piVar4;
    if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
        (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar4[1])) {
      Log_PrintFormatted(piVar4,"BipedSlaveChange - Apply ERROR: m_entityID:%d MISSING",
                         *(undefined2 *)(this + 0xc));
      ExceptionList = local_c;
      return;
    }
  }
  else {
    iVar3 = Table_GetEntryField4(*(undefined2 *)(this + 0xe));
    if (iVar3 == 0) {
      piVar4 = DAT_0195a3ac;
      if (DAT_0195a3ac == (int *)0x0) {
        CritSect_EnterAddRef(uVar1);
        if (DAT_0195a3ac == (int *)0x0) {
          if ((DAT_0195a3cc & 4) == 0) {
            DAT_0195a3cc = DAT_0195a3cc | 4;
            local_4 = 2;
            LockFreeList_Push(3,"stateerror");
            local_4 = 0xffffffff;
          }
          DAT_0195a3ac = &DAT_0195a3a0;
        }
        piVar4 = DAT_0195a3ac;
        CritSection_ReleaseRef();
      }
      iVar3 = *piVar4;
      if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
          (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar4[1])) {
        Log_PrintFormatted(piVar4,"BipedSlaveChange - Apply ERROR: m_slaveEntityID:%d MISSING",
                           *(undefined2 *)(this + 0xe));
        ExceptionList = local_c;
        return;
      }
    }
    else {
      if (*(int *)(this + 0x10) == 1) {
        piVar4 = (int *)Map_CheckRangeNonEmpty(*(undefined4 *)(this + 0x1c));
        if (*(int *)(this + 0x14) == 0) {
          pcVar5 = *(code **)(*piVar4 + 0x74);
        }
        else {
          if (*(int *)(this + 0x14) != 1) {
            ExceptionList = local_c;
            return;
          }
          pcVar5 = *(code **)(*piVar4 + 0x78);
        }
      }
      else {
        if (*(int *)(this + 0x10) != 0) {
          ExceptionList = local_c;
          return;
        }
        piVar4 = (int *)Map_CompareRangeThenCall(*(undefined4 *)(this + 0x18));
        if (*(int *)(this + 0x14) == 0) {
          pcVar5 = *(code **)(*piVar4 + 0xcc);
        }
        else {
          if (*(int *)(this + 0x14) != 1) {
            ExceptionList = local_c;
            return;
          }
          pcVar5 = *(code **)(*piVar4 + 0xd0);
        }
      }
      (*pcVar5)(iVar3);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00948110  sr::WorldResetChange::vf02

void __thiscall sr::WorldResetChange::vf02(WorldResetChange *this,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a2ce;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf02((StateOfTheWorldChange *)this,param_2);
  piVar3 = DAT_0195a3e4;
  if (DAT_0195a3e4 == (int *)0x0) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_0195a3e4 == (int *)0x0) {
      if ((DAT_0195a3e0 & 1) == 0) {
        DAT_0195a3e0 = DAT_0195a3e0 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldencode");
        local_4 = 0xffffffff;
      }
      DAT_0195a3e4 = &DAT_0195a3d4;
    }
    piVar3 = DAT_0195a3e4;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"WorldResetChange Encode: ");
  }
  ExceptionList = local_c;
  return;
}



// 009481e0  sr::WorldResetChange::vf03

void __thiscall sr::WorldResetChange::vf03(WorldResetChange *this,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a2fe;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf03((StateOfTheWorldChange *)this,param_2);
  piVar3 = DAT_0195a3f8;
  if (DAT_0195a3f8 == (int *)0x0) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_0195a3f8 == (int *)0x0) {
      if ((DAT_0195a3f4 & 1) == 0) {
        DAT_0195a3f4 = DAT_0195a3f4 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworlddecode");
        local_4 = 0xffffffff;
      }
      DAT_0195a3f8 = &DAT_0195a3e8;
    }
    piVar3 = DAT_0195a3f8;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"WorldResetChange Decode:");
  }
  ExceptionList = local_c;
  return;
}



// 009482b0  sr::BipedResurrectionChange::vf02

void __thiscall sr::BipedResurrectionChange::vf02(BipedResurrectionChange *this,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a33c;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf02((StateOfTheWorldChange *)this,param_2);
  iVar1 = *(int *)(this + 0x10);
  piVar5 = DAT_0195a41c;
  if (DAT_0195a41c == (int *)0x0) {
    CritSect_EnterAddRef(uVar3);
    if (DAT_0195a41c == (int *)0x0) {
      if ((DAT_0195a418 & 1) == 0) {
        DAT_0195a418 = DAT_0195a418 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldencode");
        local_4 = 0xffffffff;
      }
      DAT_0195a41c = &DAT_0195a40c;
    }
    piVar5 = DAT_0195a41c;
    CritSection_ReleaseRef();
  }
  iVar4 = *piVar5;
  if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
      (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar5[1])) {
    Log_PrintFormatted(piVar5,
                       "BipedResurrectionChange - Encode: Entity:%d, Resd %d: Investment ID %d",
                       *(undefined2 *)(this + 0x14),iVar1,*(undefined4 *)(this + 0x18));
  }
  local_20 = (uint)*(ushort *)(this + 0x14);
  BitWriter_WriteBits(&local_20,0x10);
  local_1c = *(undefined4 *)(this + 0x18);
  Bits_MaskLowAndStore(&local_1c,0x20);
  local_18 = *(undefined4 *)(this + 0x1c);
  Bits_MaskLowAndStore(&local_18,0x20);
  local_14 = iVar1;
  Bits_MaskLowAndStore(&local_14,0x20);
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      piVar5 = DAT_0195a408;
      if (DAT_0195a408 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0195a408 == (int *)0x0) {
          if ((DAT_0195a418 & 2) == 0) {
            DAT_0195a418 = DAT_0195a418 | 2;
            local_4 = 1;
            LockFreeList_Push(0,"stateofworldencode");
            local_4 = 0xffffffff;
          }
          DAT_0195a408 = &DAT_0195a3fc;
        }
        piVar5 = DAT_0195a408;
        CritSection_ReleaseRef();
      }
      iVar2 = *piVar5;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar5[1])) {
        Log_PrintFormatted(piVar5,"BipedResurrectionChange - Encode: ResdID %d",
                           *(undefined2 *)(*(int *)(this + 0xc) + iVar4 * 2));
      }
      local_10 = (uint)*(ushort *)(*(int *)(this + 0xc) + iVar4 * 2);
      BitWriter_WriteBits(&local_10,0x10);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  ExceptionList = local_c;
  return;
}



// 009484a0  sr::BipedResurrectionChange::vf04

void __thiscall sr::BipedResurrectionChange::vf04(BipedResurrectionChange *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a37c;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_12 + -0xe);
  ExceptionList = &local_c;
  piVar5 = DAT_0195a440;
  if (DAT_0195a440 == (int *)0x0) {
    CritSect_EnterAddRef(uVar3);
    if (DAT_0195a440 == (int *)0x0) {
      if ((DAT_0195a43c & 1) == 0) {
        DAT_0195a43c = DAT_0195a43c | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldapply");
        local_4 = 0xffffffff;
      }
      DAT_0195a440 = &DAT_0195a430;
    }
    piVar5 = DAT_0195a440;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar5;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
    Log_PrintFormatted(piVar5,"BipedResurrectionChange - Apply: Entity:%d Resd:%d: Investment ID %d"
                       ,*(undefined2 *)(this + 0x14),*(undefined4 *)(this + 0x10),
                       *(undefined4 *)(this + 0x18));
  }
  iVar1 = *(int *)(this + 0x10);
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      piVar5 = DAT_0195a42c;
      if (DAT_0195a42c == (int *)0x0) {
        CritSect_EnterAddRef(uVar3);
        if (DAT_0195a42c == (int *)0x0) {
          if ((DAT_0195a43c & 2) == 0) {
            DAT_0195a43c = DAT_0195a43c | 2;
            local_4 = 1;
            LockFreeList_Push(0,"stateofworldapply");
            local_4 = 0xffffffff;
          }
          DAT_0195a42c = &DAT_0195a420;
        }
        piVar5 = DAT_0195a42c;
        CritSection_ReleaseRef();
      }
      iVar2 = *piVar5;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar5[1])) {
        Log_PrintFormatted(piVar5,"BipedResurrectionChange - Apply: ResdID %d",
                           *(undefined2 *)(*(int *)(this + 0xc) + iVar4 * 2));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  Table_GetEntryField4(*(undefined2 *)(this + 0x14));
  uVar7 = *(undefined4 *)(this + 0x1c);
  uVar6 = *(undefined4 *)(this + 0x18);
  this = this + 0xc;
  Map_CompareRangeThenCall(6);
  FUN_00867f40(this,uVar6,uVar7);
  ExceptionList = local_c;
  return;
}



// 00948650  sr::BipedBleedOutChange::ctor_dtor

BipedBleedOutChange * __thiscall
sr::BipedBleedOutChange::ctor_dtor
          (BipedBleedOutChange *this,int param_2,BipedBleedOutChange param_3,
          BipedBleedOutChange param_4,undefined4 param_5,undefined4 param_6,undefined4 param_7,
          undefined4 param_8,undefined4 param_9)

{
  StateOfTheWorldChange::ctor_dtor();
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  this[4] = (BipedBleedOutChange)0x1;
  *(undefined2 *)(this + 0x20) = *(undefined2 *)(param_2 + 4);
  *(undefined4 *)(this + 0x10) = param_5;
  *(undefined4 *)(this + 0x14) = param_6;
  *(undefined4 *)(this + 0x18) = param_7;
  *(undefined4 *)(this + 0x1c) = param_8;
  this[0x22] = param_3;
  this[0x23] = param_4;
  *(undefined4 *)(this + 0x24) = param_9;
  return this;
}



// 009486c0  sr::BipedBleedOutChange::vf04

void __thiscall sr::BipedBleedOutChange::vf04(BipedBleedOutChange *this)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  undefined1 local_34 [24];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a3ae;
  local_c = ExceptionList;
  pvVar2 = (void *)(DAT_01106d90 ^ (uint)(local_34 + 0x18));
  ExceptionList = &local_c;
  piVar3 = DAT_0195a454;
  if (DAT_0195a454 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_0195a454 == (int *)0x0) {
      if ((DAT_0195a450 & 1) == 0) {
        DAT_0195a450 = DAT_0195a450 | 1;
        local_4 = 0;
        LockFreeList_Push();
        local_4 = 0xffffffff;
      }
      DAT_0195a454 = &DAT_0195a444;
    }
    piVar3 = DAT_0195a454;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,
                       "BipedBleedOutChange - Encode: Entity:%d, bleed %d, %d: Res Resource ID %d PipOut Resource ID %d"
                       ,*(undefined2 *)(this + 0x20),this[0x22]);
  }
  piVar3 = (int *)Table_GetEntryField4();
  if (this[0x22] == (BipedBleedOutChange)0x0) {
    Handle_ResetAndNotifyTarget();
    ExceptionList = local_c;
    return;
  }
  (**(code **)(*piVar3 + 0x1b8))();
  *(BipedBleedOutChange *)(piVar3 + 0x249) = this[0x23];
  ExceptionList = pvVar2;
  return;
}



// 00948820  sr::PlayerRespawnSync::vf04

void __thiscall sr::PlayerRespawnSync::vf04(PlayerRespawnSync *this)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a3de;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_0195a468;
  if (DAT_0195a468 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    if (DAT_0195a468 == (int *)0x0) {
      if ((DAT_0195a464 & 1) == 0) {
        DAT_0195a464 = DAT_0195a464 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldapply");
        local_4 = 0xffffffff;
      }
      DAT_0195a468 = &DAT_0195a458;
    }
    piVar2 = DAT_0195a468;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    if (this[0x14] == (PlayerRespawnSync)0x0) {
      (*(code *)**(undefined4 **)(this + 0x10))();
    }
    Log_PrintFormatted(piVar2,"PlayerRespawnSync Apply : %s",this + 0x14);
  }
  iVar1 = List_FindByKeyPair(this + 0x10);
  *(undefined1 *)(iVar1 + 0x24c) = 0;
  ExceptionList = local_c;
  return;
}



// 00948910  sr::WeaponAmmoChange::ctor_dtor

WeaponAmmoChange * __thiscall
sr::WeaponAmmoChange::ctor_dtor(WeaponAmmoChange *this,int param_2,int param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  StateOfTheWorldChange::ctor_dtor();
  *(undefined ***)this = vftable;
  this[4] = (WeaponAmmoChange)0x1;
  this[0x12] = (WeaponAmmoChange)0x1;
  if (param_2 == 0) {
    this[0xc] = (WeaponAmmoChange)0x0;
  }
  else {
    this[0xc] = (WeaponAmmoChange)0x1;
    *(undefined2 *)(this + 0xe) = *(undefined2 *)(param_2 + 4);
  }
  uVar1 = *(undefined2 *)(param_3 + 4);
  *(undefined4 *)(this + 0x14) = param_4;
  *(undefined2 *)(this + 0x10) = uVar1;
  return this;
}



// 00948960  sr::WeaponAmmoChange::ctor_dtor

WeaponAmmoChange * __thiscall
sr::WeaponAmmoChange::ctor_dtor
          (WeaponAmmoChange *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  StateOfTheWorldChange::ctor_dtor();
  *(undefined ***)this = vftable;
  this[4] = (WeaponAmmoChange)0x1;
  this[0x12] = (WeaponAmmoChange)0x0;
  uVar1 = *(undefined2 *)(param_2 + 4);
  *(undefined4 *)(this + 0x1c) = param_4;
  *(undefined2 *)(this + 0x10) = uVar1;
  *(undefined4 *)(this + 0x18) = param_3;
  return this;
}



// 009489a0  Adept::PlayerIdentifier::ctor_dtor

PlayerIdentifier * __thiscall Adept::PlayerIdentifier::ctor_dtor(PlayerIdentifier *this)

{
  code *pcVar1;
  int iVar2;
  PlayerIdentifier *pPVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a408;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sr::StateOfTheWorldChange::ctor_dtor
            ((StateOfTheWorldChange *)this,DAT_01106d90 ^ (uint)(auStack_e + -6));
  *(undefined ***)this = sr::PlayerObserveBipedChange::vftable;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  local_4 = 0;
  this[0x14] = (PlayerIdentifier)0x0;
  *(undefined ***)(this + 0x10) = vftable;
  iVar2 = Stub_ReturnZero_004811c0(L"ClientObserveChangeMessageHandler - Depricated");
  if (iVar2 == 0) {
    ExceptionList = local_c;
    return this;
  }
  pcVar1 = (code *)swi(3);
  pPVar3 = (PlayerIdentifier *)(*pcVar1)();
  return pPVar3;
}



// 00948a20  sr::MinionSealChange::ctor_dtor

MinionSealChange * __thiscall
sr::MinionSealChange::ctor_dtor
          (MinionSealChange *this,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  StateOfTheWorldChange::ctor_dtor();
  *(undefined ***)this = vftable;
  *(undefined2 *)(this + 0xc) = *(undefined2 *)(param_2 + 4);
  *(undefined2 *)(this + 0x10) = *(undefined2 *)(param_3 + 4);
  if (param_4 == 0) {
    *(undefined2 *)(this + 0xe) = 0;
  }
  else {
    *(undefined2 *)(this + 0xe) = *(undefined2 *)(param_4 + 4);
  }
  *(undefined4 *)(this + 0x14) = *param_5;
  *(undefined4 *)(this + 0x18) = param_5[1];
  *(undefined4 *)(this + 0x1c) = param_5[2];
  this[4] = (MinionSealChange)0x1;
  return this;
}



// 00948a80  Vector_MoveAssign

/* AI name (med): Frees existing buffer, steals source buffer */

void Vector_MoveAssign(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  if (0 < (int)in_ECX[1]) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  in_ECX[1] = param_1[1];
  *in_ECX = *param_1;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



// 00948b90  Netlib::UserIdentifier::ctor_dtor

UserIdentifier * __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this,int *param_2)

{
  int *piVar1;
  UserIdentifier UVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  wchar_t *pwVar7;
  UserIdentifier *pUVar8;
  undefined1 auStack_4e [2];
  wchar_t local_4c [31];
  undefined2 local_e;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a438;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sr::StateOfTheWorldChange::ctor_dtor
            ((StateOfTheWorldChange *)this,DAT_01106d90 ^ (uint)(auStack_4e + -0x12));
  *(undefined ***)this = sr::PlayerAddedChange::vftable;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  this[0x14] = (UserIdentifier)0x0;
  *(undefined ***)(this + 0x10) = Adept::PlayerIdentifier::vftable;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0x80000000;
  this[100] = (UserIdentifier)0x0;
  *(undefined ***)(this + 0x60) = vftable;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0x80000000;
  this[0xb4] = (UserIdentifier)0x0;
  *(undefined ***)(this + 0xb0) = DyconetConnectionIdentifier::vftable;
  local_4 = 0;
  *(undefined4 *)(this + 0x100) = 4;
  memset(this + 0x11e,0,0x40);
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  if (param_2 == (int *)0xfffffff0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = param_2 + 0x16;
  }
  *(int *)(this + 0x58) = *piVar5;
  *(int *)(this + 0x5c) = piVar5[1];
  this[0x14] = (UserIdentifier)0x0;
  if (param_2 == (int *)0xffffffa0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = param_2 + 0x2a;
  }
  *(int *)(this + 0xa8) = *piVar5;
  *(int *)(this + 0xac) = piVar5[1];
  this[100] = (UserIdentifier)0x0;
  memset(local_4c,0,0x40);
  wcsncpy_s(local_4c,0x20,(wchar_t *)param_2[0x89],0x1f);
  local_e = 0;
  pwVar7 = local_4c;
  pUVar8 = this + 0x11e;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined4 *)pUVar8 = *(undefined4 *)pwVar7;
    pwVar7 = pwVar7 + 2;
    pUVar8 = pUVar8 + 4;
  }
  puVar4 = (undefined4 *)(**(code **)(*param_2 + 0xc0))();
  *(undefined4 *)(this + 0x160) = *puVar4;
  *(undefined4 *)(this + 0x164) = puVar4[1];
  if (param_2 == (int *)0xffffff50) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = param_2 + 0x3e;
  }
  *(int *)(this + 0xf8) = *piVar5;
  *(int *)(this + 0xfc) = piVar5[1];
  this[0xb4] = (UserIdentifier)0x0;
  *(int *)(this + 0x100) = param_2[0x40];
  *(int *)(this + 0x104) = param_2[0x4a];
  this[0x108] = (UserIdentifier)0x0;
  this[0x109] = *(UserIdentifier *)((int)param_2 + 0x21a);
  pUVar8 = this + 0x113;
  param_2 = (int *)0xa;
  do {
    UVar2 = (UserIdentifier)Getter_GetByteAtOffset(pUVar8 + (-0x109 - (int)this));
    *pUVar8 = UVar2;
    pUVar8 = pUVar8 + 1;
    param_2 = (int *)((int)param_2 + -1);
  } while (param_2 != (int *)0x0);
  iVar6 = 0;
  do {
    UVar2 = (UserIdentifier)FUN_0077d060(iVar6);
    this[iVar6 + 0x10a] = UVar2;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 9);
  cVar3 = Tree_IsAncestorOf(DAT_0195a12c);
  if (cVar3 != '\0') {
    *(int *)(this + 0x160) = piVar1[0x152];
    *(int *)(this + 0x164) = piVar1[0x153];
    this[0x108] = (UserIdentifier)0x1;
  }
  ExceptionList = local_c;
  return this;
}



// 00948dd0  Adept::PlayerIdentifier::ctor_dtor

PlayerIdentifier * __thiscall Adept::PlayerIdentifier::ctor_dtor(PlayerIdentifier *this,int param_2)

{
  undefined4 *puVar1;
  
  sr::StateOfTheWorldChange::ctor_dtor();
  *(undefined ***)this = sr::PlayerAbandonedChange::vftable;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  this[0x14] = (PlayerIdentifier)0x0;
  *(undefined ***)(this + 0x10) = vftable;
  if (param_2 == -0x10) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 0x58);
  }
  *(undefined4 *)(this + 0x58) = *puVar1;
  *(undefined4 *)(this + 0x5c) = puVar1[1];
  this[0x14] = (PlayerIdentifier)0x0;
  this[4] = (PlayerIdentifier)0x1;
  return this;
}



// 00948e20  Adept::PlayerIdentifier::ctor_dtor

PlayerIdentifier * __thiscall
Adept::PlayerIdentifier::ctor_dtor(PlayerIdentifier *this,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  sr::StateOfTheWorldChange::ctor_dtor();
  *(undefined ***)this = sr::PlayerAlignmentChange::vftable;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  this[0x14] = (PlayerIdentifier)0x0;
  *(undefined ***)(this + 0x10) = vftable;
  if (param_2 == -0x10) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_2 + 0x58);
  }
  *(undefined4 *)(this + 0x58) = *puVar2;
  uVar1 = puVar2[1];
  this[0x14] = (PlayerIdentifier)0x0;
  *(undefined4 *)(this + 0x5c) = uVar1;
  *(undefined4 *)(this + 0x60) = param_3;
  this[4] = (PlayerIdentifier)0x1;
  return this;
}



// 00948e80  Adept::PlayerIdentifier::ctor_dtor

PlayerIdentifier * __thiscall Adept::PlayerIdentifier::ctor_dtor(PlayerIdentifier *this,int param_2)

{
  sr::StateOfTheWorldChange::ctor_dtor();
  *(undefined ***)this = sr::PlayerRemovedChange::vftable;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  this[0x14] = (PlayerIdentifier)0x0;
  *(undefined ***)(this + 0x10) = vftable;
  if (param_2 == -0x10) {
    *(undefined4 *)(this + 0x58) = uRam00000000;
    *(undefined4 *)(this + 0x5c) = uRam00000004;
    this[0x14] = (PlayerIdentifier)0x0;
    return this;
  }
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
  this[0x14] = (PlayerIdentifier)0x0;
  return this;
}



// 00948ee0  sr::PlayerRemovedChange::vf04

void __thiscall sr::PlayerRemovedChange::vf04(PlayerRemovedChange *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a47c;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  piVar5 = DAT_0195a48c;
  if (DAT_0195a48c == (int *)0x0) {
    CritSect_EnterAddRef(uVar3);
    if (DAT_0195a48c == (int *)0x0) {
      if ((DAT_0195a488 & 1) == 0) {
        DAT_0195a488 = DAT_0195a488 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldapply");
        local_4 = 0xffffffff;
      }
      DAT_0195a48c = &DAT_0195a47c;
    }
    piVar5 = DAT_0195a48c;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar5;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
    if (this[0x14] == (PlayerRemovedChange)0x0) {
      (*(code *)**(undefined4 **)(this + 0x10))();
    }
    Log_PrintFormatted(piVar5,"PlayerRemovedChange - Apply: %s",this + 0x14);
  }
  iVar4 = List_FindByKeyPair(this + 0x10);
  iVar1 = DAT_0127905c;
  if (iVar4 != 0) {
    if (DAT_0127905c != 0) {
      piVar5 = DAT_0195a478;
      if (DAT_0195a478 == (int *)0x0) {
        CritSect_EnterAddRef(uVar3);
        if (DAT_0195a478 == (int *)0x0) {
          if ((DAT_0195a488 & 2) == 0) {
            DAT_0195a488 = DAT_0195a488 | 2;
            local_4 = 1;
            LockFreeList_Push(1,"srm:playerremoved");
            local_4 = 0xffffffff;
          }
          DAT_0195a478 = &DAT_0195a46c;
        }
        piVar5 = DAT_0195a478;
        CritSection_ReleaseRef();
      }
      iVar2 = *piVar5;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar5[1])) {
        Log_PrintFormatted(piVar5,"%S,%d,%d",*(undefined4 *)(iVar4 + 0x224),
                           *(undefined4 *)(iVar1 + 200),*(undefined4 *)(iVar4 + 0x128));
      }
    }
    Pool_ReleaseNodeByKey(iVar4);
    Init_FillFourSlots();
    TestNode_SetFlagAndNotify();
  }
  ExceptionList = local_c;
  return;
}



// 00949090  Adept::PlayerIdentifier::ctor_dtor

PlayerIdentifier * __thiscall
Adept::PlayerIdentifier::ctor_dtor(PlayerIdentifier *this,int param_2,PlayerIdentifier param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a4c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sr::StateOfTheWorldChange::ctor_dtor
            ((StateOfTheWorldChange *)this,DAT_01106d90 ^ (uint)(auStack_e + -0x12));
  *(undefined ***)this = sr::PlayerConnectToWorldChange::vftable;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  local_4 = 0;
  this[0x14] = (PlayerIdentifier)0x0;
  *(undefined ***)(this + 0x10) = vftable;
  piVar3 = DAT_0195a4b0;
  if (param_2 == -0x10) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_2 + 0x58);
  }
  bVar4 = DAT_0195a4b0 == (int *)0x0;
  *(undefined4 *)(this + 0x58) = *puVar2;
  *(undefined4 *)(this + 0x5c) = puVar2[1];
  this[0x14] = (PlayerIdentifier)0x0;
  this[0x60] = param_3;
  if (bVar4) {
    CritSect_EnterAddRef();
    if (DAT_0195a4b0 == (int *)0x0) {
      if ((DAT_0195a4ac & 1) == 0) {
        DAT_0195a4ac = DAT_0195a4ac | 1;
        local_4._0_1_ = 1;
        LockFreeList_Push(0,"stateofworldencode");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_0195a4b0 = &DAT_0195a4a0;
    }
    piVar3 = DAT_0195a4b0;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    if (this[0x14] == (PlayerIdentifier)0x0) {
      (*(code *)**(undefined4 **)(this + 0x10))();
    }
    Log_PrintFormatted(piVar3,"PlayerConnectToWorldChange - CONSTRUCT: %s",this + 0x14);
  }
  piVar3 = DAT_0195a49c;
  if (DAT_0195a49c == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_0195a49c == (int *)0x0) {
      if ((DAT_0195a4ac & 2) == 0) {
        DAT_0195a4ac = DAT_0195a4ac | 2;
        local_4._0_1_ = 2;
        LockFreeList_Push(1,"spectator");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_0195a49c = &DAT_0195a490;
    }
    piVar3 = DAT_0195a49c;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"ConnectToWorldChange created for %S connected:%d",
                       *(undefined4 *)(param_2 + 0x224),param_3);
  }
  ExceptionList = local_c;
  return this;
}



// 00949240  sr::PlayerBindBipedChange::vf04

void __thiscall sr::PlayerBindBipedChange::vf04(PlayerBindBipedChange *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined *puVar12;
  undefined1 auStack_72 [26];
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  void *pvStack_2c;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6a534;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  piVar9 = DAT_0195a514;
  if (DAT_0195a514 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_72 + -0xe));
    if (DAT_0195a514 == (int *)0x0) {
      if ((DAT_0195a510 & 1) == 0) {
        DAT_0195a510 = DAT_0195a510 | 1;
        local_14 = 0;
        LockFreeList_Push(0,"stateofworldapply");
        local_14 = 0xffffffff;
      }
      DAT_0195a514 = &DAT_0195a504;
    }
    piVar9 = DAT_0195a514;
    CritSection_ReleaseRef();
  }
  iVar5 = *piVar9;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar9[1])) {
    if (this[0x14] == (PlayerBindBipedChange)0x0) {
      (*(code *)**(undefined4 **)(this + 0x10))();
    }
    Log_PrintFormatted(piVar9,"PlayerBindBipedChange - Apply: %s biped:%d bind:%d",this + 0x14,
                       *(undefined2 *)(this + 0x60),this[0x62]);
  }
  piVar9 = (int *)List_FindByKeyPair(this + 0x10);
  piVar10 = (int *)Table_GetEntryField4(*(undefined2 *)(this + 0x60));
  if (this[0x62] == (PlayerBindBipedChange)0x0) {
    if ((piVar9 != (int *)0x0) && (piVar11 = (int *)HandleTable_ResolvePtr(), piVar11 != (int *)0x0)
       ) {
      if (piVar11 == piVar10) {
        (**(code **)(*piVar9 + 0xb0))(piVar10);
        ExceptionList = local_1c;
        return;
      }
      piVar9 = DAT_0195a4c0;
      if (DAT_0195a4c0 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0195a4c0 == (int *)0x0) {
          if ((DAT_0195a510 & 0x20) == 0) {
            DAT_0195a510 = DAT_0195a510 | 0x20;
            local_14 = 5;
            LockFreeList_Push(0,"stateofworldapply");
            local_14 = 0xffffffff;
          }
          DAT_0195a4c0 = &DAT_0195a4b4;
        }
        piVar9 = DAT_0195a4c0;
        CritSection_ReleaseRef();
      }
      iVar5 = *piVar9;
      if (((*(char *)(iVar5 + 9) == '\0') && (*(char *)(iVar5 + 10) == '\0')) &&
         (*(char *)(iVar5 + 0xb) == '\0')) {
        ExceptionList = local_1c;
        return;
      }
      if (piVar9[1] < *(int *)(iVar5 + 0x6c)) {
        ExceptionList = local_1c;
        return;
      }
      Log_PrintFormatted(piVar9,"PlayerBindBipedChange - Apply - ERROR: Biped isnt bound to player")
      ;
      ExceptionList = local_1c;
      return;
    }
    piVar9 = DAT_0195a4d0;
    if (DAT_0195a4d0 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0195a4d0 == (int *)0x0) {
        if ((DAT_0195a510 & 0x10) == 0) {
          DAT_0195a510 = DAT_0195a510 | 0x10;
          local_14 = 4;
          LockFreeList_Push(0,"stateofworldapply");
          local_14 = 0xffffffff;
        }
        DAT_0195a4d0 = &DAT_0195a4c4;
      }
      piVar9 = DAT_0195a4d0;
      CritSection_ReleaseRef();
    }
    iVar5 = *piVar9;
    if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
        (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar9[1])) {
      Log_PrintFormatted(piVar9,
                         "PlayerBindBipedChange - Apply - ERROR: Player has no biped bindings");
      ExceptionList = local_1c;
      return;
    }
  }
  else {
    piVar11 = (int *)HandleTable_ResolvePtr();
    if (piVar10 == (int *)0x0) {
      piVar9 = DAT_0195a500;
      if (DAT_0195a500 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0195a500 == (int *)0x0) {
          if ((DAT_0195a510 & 2) == 0) {
            DAT_0195a510 = DAT_0195a510 | 2;
            local_14 = 1;
            LockFreeList_Push(0,"stateofworldapply");
            local_14 = 0xffffffff;
          }
          DAT_0195a500 = &DAT_0195a4f4;
        }
        piVar9 = DAT_0195a500;
        CritSection_ReleaseRef();
      }
      iVar5 = *piVar9;
      if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
          (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar9[1])) {
        Log_PrintFormatted(piVar9,
                           "PlayerBindBipedChange - Apply - ERROR: Requesting player bind to NULL biped"
                          );
        ExceptionList = local_1c;
        return;
      }
    }
    else if (piVar11 == piVar10) {
      piVar9 = DAT_0195a4f0;
      if (DAT_0195a4f0 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0195a4f0 == (int *)0x0) {
          if ((DAT_0195a510 & 4) == 0) {
            DAT_0195a510 = DAT_0195a510 | 4;
            local_14 = 2;
            LockFreeList_Push(0,"stateofworldapply");
            local_14 = 0xffffffff;
          }
          DAT_0195a4f0 = &DAT_0195a4e4;
        }
        piVar9 = DAT_0195a4f0;
        CritSection_ReleaseRef();
      }
      iVar5 = *piVar9;
      if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
          (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar9[1])) {
        Log_PrintFormatted(piVar9,
                           "PlayerBindBipedChange - Apply - ERROR: Duplicate player bind to biped");
        ExceptionList = local_1c;
        return;
      }
    }
    else {
      if (piVar11 == (int *)0x0) {
        (**(code **)(*piVar9 + 0xac))(piVar10,this[99]);
        fVar1 = *(float *)(this + 0x74);
        fVar2 = *(float *)(this + 0x70);
        fVar3 = *(float *)(this + 0x78);
        fVar4 = *(float *)(this + 0x7c);
        fVar6 = fVar1 * fVar1;
        fStack_38 = fVar3 * fVar3;
        fStack_58 = ((fVar2 * fVar2 + fVar4 * fVar4) - fVar6) - fStack_38;
        fStack_4c = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
        fStack_40 = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
        fStack_54 = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
        fVar7 = fVar4 * fVar4 - fVar2 * fVar2;
        fStack_48 = (fVar6 + fVar7) - fStack_38;
        fStack_3c = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
        fStack_44 = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
        fStack_38 = (fVar7 - fVar6) + fStack_38;
        uStack_34 = *(undefined4 *)(this + 100);
        uStack_30 = *(undefined4 *)(this + 0x68);
        fStack_50 = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
        pvStack_2c = *(void **)(this + 0x6c);
        (**(code **)(*piVar10 + 0x94))(&fStack_58,0);
        Obj_SwapHandlers(piVar10);
        ExceptionList = pvStack_2c;
        return;
      }
      puVar12 = DAT_0195a4e0;
      if (DAT_0195a4e0 == (undefined *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0195a4e0 == (undefined *)0x0) {
          if ((DAT_0195a510 & 8) == 0) {
            DAT_0195a510 = DAT_0195a510 | 8;
            local_14 = 3;
            LockFreeList_Push(0,"stateofworldapply");
            local_14 = 0xffffffff;
          }
          DAT_0195a4e0 = &DAT_0195a4d4;
        }
        puVar12 = DAT_0195a4e0;
        CritSection_ReleaseRef();
      }
      cVar8 = Obj_HasPendingWork();
      if (cVar8 != '\0') {
        Log_PrintFormatted(puVar12,
                           "PlayerBindBipedChange - Apply - ERROR: Player is already bound to another entity"
                          );
        ExceptionList = local_1c;
        return;
      }
    }
  }
  ExceptionList = local_1c;
  return;
}



// 00949900  sr::EntityRemovedChange::vf04

void __thiscall sr::EntityRemovedChange::vf04(EntityRemovedChange *this)

{
  ushort uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a55e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    uVar1 = *(ushort *)(this + 0xc);
    if ((uVar1 & 0x8000) == 0) {
      if ((uVar1 >> 0xd & 3) == 1) {
        piVar3 = (int *)Table_GetEntryValue(1,uVar1 & 0x1fff);
        Registry_UnregisterObject(piVar3);
        (**(code **)(*piVar3 + 0x50))();
      }
    }
  }
  piVar3 = DAT_0195a528;
  if (DAT_0195a528 == (int *)0x0) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_0195a528 == (int *)0x0) {
      if ((DAT_0195a524 & 1) == 0) {
        DAT_0195a524 = DAT_0195a524 | 1;
        uStack_4 = 0;
        LockFreeList_Push(0,"stateofworldapply");
        uStack_4 = 0xffffffff;
      }
      DAT_0195a528 = &DAT_0195a518;
    }
    piVar3 = DAT_0195a528;
    CritSection_ReleaseRef();
  }
  iVar4 = *piVar3;
  if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
      (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"EntityRemovedChange Apply : %d",*(undefined2 *)(this + 0xc));
  }
  iVar4 = Table_GetEntryField4(*(undefined2 *)(this + 0xc));
  Pool_ReleaseNodeByKey(iVar4);
  *(undefined1 *)(iVar4 + 0x58) = 0;
  ExceptionList = local_c;
  return;
}



// 00949a40  sr::ObjectGroupIDChange::vf04

void __thiscall sr::ObjectGroupIDChange::vf04(ObjectGroupIDChange *this)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a58e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_0195a53c;
  if (DAT_0195a53c == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_e + -10));
    if (DAT_0195a53c == (int *)0x0) {
      if ((DAT_0195a538 & 1) == 0) {
        DAT_0195a538 = DAT_0195a538 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldapply");
        local_4 = 0xffffffff;
      }
      DAT_0195a53c = &DAT_0195a52c;
    }
    piVar2 = DAT_0195a53c;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"ObjectGroupIDChange Apply : %d:%d",*(undefined2 *)(this + 0xc),
                       *(undefined4 *)(this + 0x10));
  }
  Table_GetEntryField4(*(undefined2 *)(this + 0xc));
  FUN_008da1f0(*(undefined4 *)(this + 0x10));
  ExceptionList = local_c;
  return;
}



// 00949b30  Adept::PlayerIdentifier::ctor_dtor

PlayerIdentifier * __thiscall
Adept::PlayerIdentifier::ctor_dtor(PlayerIdentifier *this,int param_2,PlayerIdentifier param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a5c6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sr::StateOfTheWorldChange::ctor_dtor
            ((StateOfTheWorldChange *)this,DAT_01106d90 ^ (uint)(auStack_e + -0x12));
  *(undefined ***)this = sr::PlayerSpectatorChange::vftable;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  this[0x14] = (PlayerIdentifier)0x0;
  *(undefined ***)(this + 0x10) = vftable;
  local_4 = 0;
  this[4] = (PlayerIdentifier)0x1;
  piVar3 = DAT_0195a550;
  if (param_2 == -0x10) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_2 + 0x58);
  }
  bVar4 = DAT_0195a550 == (int *)0x0;
  *(undefined4 *)(this + 0x58) = *puVar2;
  *(undefined4 *)(this + 0x5c) = puVar2[1];
  this[0x14] = (PlayerIdentifier)0x0;
  this[0x60] = param_3;
  if (bVar4) {
    CritSect_EnterAddRef();
    if (DAT_0195a550 == (int *)0x0) {
      if ((DAT_0195a54c & 1) == 0) {
        DAT_0195a54c = DAT_0195a54c | 1;
        local_4._0_1_ = 1;
        LockFreeList_Push(1,"spectator");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_0195a550 = &DAT_0195a540;
    }
    piVar3 = DAT_0195a550;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"PlayerSpectatorChange create for %S isSpec:%d",
                       *(undefined4 *)(param_2 + 0x224),this[0x60]);
  }
  ExceptionList = local_c;
  return this;
}



// 00949c50  Adept::PlayerIdentifier::ctor_dtor

PlayerIdentifier * __thiscall
Adept::PlayerIdentifier::ctor_dtor
          (PlayerIdentifier *this,int param_2,int param_3,char param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  
  sr::StateOfTheWorldChange::ctor_dtor();
  *(undefined ***)this = sr::PlayerInventoryChange::vftable;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  this[0x14] = (PlayerIdentifier)0x0;
  *(undefined ***)(this + 0x10) = vftable;
  this[4] = (PlayerIdentifier)0x1;
  if (param_2 == -0x10) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 0x58);
  }
  *(undefined4 *)(this + 0x58) = *puVar1;
  *(undefined4 *)(this + 0x5c) = puVar1[1];
  this[0x14] = (PlayerIdentifier)0x0;
  *(uint *)(this + 100) = (uint)(param_4 == '\0');
  if (param_3 - 10U < 10) {
    *(int *)(this + 0x6c) = param_3;
    *(undefined4 *)(this + 0x60) = 1;
    *(undefined4 *)(this + 0x70) = param_5;
    return this;
  }
  *(int *)(this + 0x68) = param_3;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x70) = param_5;
  return this;
}



// 00949ce0  sr::BipedWeaponChange::vf02

void __thiscall sr::BipedWeaponChange::vf02(BipedWeaponChange *this,int param_2)

{
  BipedWeaponChange *pBVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar3 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a60c;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x2cU;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf02((StateOfTheWorldChange *)this,param_2);
  pBVar1 = this + 0x11;
  if (this[0x11] == (BipedWeaponChange)0x0) {
    piVar5 = DAT_0195a560;
    if (DAT_0195a560 == (int *)0x0) {
      CritSect_EnterAddRef(uVar4);
      if (DAT_0195a560 == (int *)0x0) {
        if ((DAT_0195a570 & 2) == 0) {
          DAT_0195a570 = DAT_0195a570 | 2;
          local_4 = 1;
          LockFreeList_Push(0,"stateofworldencode");
          local_4 = 0xffffffff;
        }
        DAT_0195a560 = &DAT_0195a554;
      }
      piVar5 = DAT_0195a560;
      CritSection_ReleaseRef();
    }
    iVar2 = *piVar5;
    if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
        (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar5[1])) {
      Log_PrintFormatted(piVar5,"BipedWeaponChange - Encode: Detach Weapon %d",
                         *(undefined2 *)(this + 0xc));
    }
  }
  else {
    piVar5 = DAT_0195a574;
    if (DAT_0195a574 == (int *)0x0) {
      CritSect_EnterAddRef(uVar4);
      if (DAT_0195a574 == (int *)0x0) {
        if ((DAT_0195a570 & 1) == 0) {
          DAT_0195a570 = DAT_0195a570 | 1;
          local_4 = 0;
          LockFreeList_Push(0,"stateofworldencode");
          local_4 = 0xffffffff;
        }
        DAT_0195a574 = &DAT_0195a564;
      }
      piVar5 = DAT_0195a574;
      CritSection_ReleaseRef();
    }
    iVar2 = *piVar5;
    if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
        (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar5[1])) {
      Log_PrintFormatted(piVar5,"BipedWeaponChange - Encode: Weapon:%d Entity:%d Slot:%d",
                         *(undefined2 *)(this + 0xc),*(undefined2 *)(this + 0xe),this[0x10]);
    }
  }
  if (*(int *)(iVar3 + 4) == 2) {
    BitStream_ReadBool(pBVar1);
  }
  else {
    Bitset_AppendBit(pBVar1);
  }
  local_1c = (uint)*(ushort *)(this + 0xc);
  BitWriter_WriteBits(&local_1c,0x10);
  if (*pBVar1 != (BipedWeaponChange)0x0) {
    local_18 = (uint)*(ushort *)(this + 0xe);
    BitWriter_WriteBits(&local_18,0x10);
    param_2 = CONCAT31(param_2._1_3_,this[0x10]);
    BitWriter_WriteBits(&param_2,8);
    local_14 = *(undefined4 *)(this + 0x14);
    Bits_MaskLowAndStore(&local_14,0x20);
    local_10 = *(undefined4 *)(this + 0x18);
    Bits_MaskLowAndStore(&local_10,0x20);
  }
  ExceptionList = local_c;
  return;
}



// 00949ef0  sr::BipedWeaponChange::vf03

void __thiscall sr::BipedWeaponChange::vf03(BipedWeaponChange *this,int param_2)

{
  BipedWeaponChange *pBVar1;
  BipedWeaponChange *pBVar2;
  int iVar3;
  int *piVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a64c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf03((StateOfTheWorldChange *)this,param_2);
  pBVar1 = this + 0x11;
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(pBVar1);
  }
  else {
    Bitset_AppendBit(pBVar1);
  }
  pBVar2 = this + 0xc;
  BitStream_ReadBitsU16(pBVar2,0x10);
  if (*pBVar1 != (BipedWeaponChange)0x0) {
    BitStream_ReadBitsU16(this + 0xe,0x10);
    BitReader_ReadBits(this + 0x10,8);
    Bits_SignExtendFromWidth(this + 0x14,0x20);
    Bits_SignExtendFromWidth(this + 0x18,0x20);
    if (*pBVar1 != (BipedWeaponChange)0x0) {
      piVar4 = DAT_0195a598;
      if (DAT_0195a598 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0195a598 == (int *)0x0) {
          if ((DAT_0195a594 & 1) == 0) {
            DAT_0195a594 = DAT_0195a594 | 1;
            local_4 = 0;
            LockFreeList_Push(0,"stateofworlddecode");
            local_4 = 0xffffffff;
          }
          DAT_0195a598 = &DAT_0195a588;
        }
        piVar4 = DAT_0195a598;
        CritSection_ReleaseRef();
      }
      iVar3 = *piVar4;
      if (((*(char *)(iVar3 + 9) == '\0') && (*(char *)(iVar3 + 10) == '\0')) &&
         (*(char *)(iVar3 + 0xb) == '\0')) {
        ExceptionList = local_c;
        return;
      }
      if (piVar4[1] < *(int *)(iVar3 + 0x6c)) {
        ExceptionList = local_c;
        return;
      }
      Log_PrintFormatted(piVar4,"BipedWeaponChange - Decode: Weapon:%d Entity:%d Slot:%d",
                         *(undefined2 *)pBVar2,*(undefined2 *)(this + 0xe),this[0x10]);
      ExceptionList = local_c;
      return;
    }
  }
  piVar4 = DAT_0195a584;
  if (DAT_0195a584 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_0195a584 == (int *)0x0) {
      if ((DAT_0195a594 & 2) == 0) {
        DAT_0195a594 = DAT_0195a594 | 2;
        local_4 = 1;
        LockFreeList_Push(0,"stateofworlddecode");
        local_4 = 0xffffffff;
      }
      DAT_0195a584 = &DAT_0195a578;
    }
    piVar4 = DAT_0195a584;
    CritSection_ReleaseRef();
  }
  iVar3 = *piVar4;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar4[1])) {
    Log_PrintFormatted(piVar4,"BipedWeaponChange - Decode: Detach Weapon %d",*(undefined2 *)pBVar2);
  }
  ExceptionList = local_c;
  return;
}



// 0094a0d0  sr::BipedProjectileChange::vf02

void __thiscall sr::BipedProjectileChange::vf02(BipedProjectileChange *this,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auStack_b2 [30];
  BipedProjectileChange local_94 [4];
  BipedProjectileChange *local_90;
  BipedProjectileChange *local_8c;
  uint local_88;
  uint local_84 [14];
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  local_44 = 0xffffffff;
  puStack_48 = &LAB_00e6a68c;
  local_4c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_b2 + -0xe);
  ExceptionList = &local_4c;
  StateOfTheWorldChange::vf02();
  local_8c = this + 0x18;
  local_90 = this + 0x24;
  if (this[0x32] == (BipedProjectileChange)0x0) {
    piVar3 = DAT_0195a5a8;
    if (DAT_0195a5a8 == (int *)0x0) {
      CritSect_EnterAddRef(uVar2);
      if (DAT_0195a5a8 == (int *)0x0) {
        if ((DAT_0195a5b8 & 2) == 0) {
          DAT_0195a5b8 = DAT_0195a5b8 | 2;
          local_44 = 1;
          LockFreeList_Push(0,"stateofworldencode");
          local_44 = 0xffffffff;
        }
        DAT_0195a5a8 = &DAT_0195a59c;
      }
      piVar3 = DAT_0195a5a8;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar3;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
      Log_PrintFormatted(piVar3,
                         "BipedProjectileChange - Encode: Detach Projectile %d throw: %d orientation %f %f position %f %f %f"
                         ,*(undefined2 *)(this + 0xc),this[0x31],
                         (double)*(float *)(local_8c + 4) * 57.295780181884766,
                         (double)*(float *)local_8c * 57.295780181884766,(double)*(float *)local_90,
                         (double)*(float *)(local_90 + 4),(double)*(float *)(local_90 + 8));
    }
  }
  else {
    piVar3 = DAT_0195a5bc;
    if (DAT_0195a5bc == (int *)0x0) {
      CritSect_EnterAddRef(uVar2);
      if (DAT_0195a5bc == (int *)0x0) {
        if ((DAT_0195a5b8 & 1) == 0) {
          DAT_0195a5b8 = DAT_0195a5b8 | 1;
          local_44 = 0;
          LockFreeList_Push(0,"stateofworldencode");
          local_44 = 0xffffffff;
        }
        DAT_0195a5bc = &DAT_0195a5ac;
      }
      piVar3 = DAT_0195a5bc;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar3;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
      Log_PrintFormatted();
    }
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool();
  }
  else {
    Bitset_AppendBit();
  }
  local_88 = (uint)*(ushort *)(this + 0xc);
  BitWriter_WriteBits(&local_88,0x10);
  if (this[0x32] != (BipedProjectileChange)0x0) {
    local_84[0] = (uint)*(ushort *)(this + 0xe);
    BitWriter_WriteBits(local_84,0x10);
    Wrap_WriteBits32(L"projectileType",*(undefined4 *)(this + 0x10));
    local_94[0] = this[0x14];
    BitWriter_WriteBits(local_94,8);
    if (*(int *)(param_2 + 4) == 2) {
      BitStream_ReadBool();
      ExceptionList = local_4c;
      return;
    }
    Bitset_AppendBit();
    ExceptionList = local_4c;
    return;
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool();
  }
  else {
    Bitset_AppendBit();
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitReader_Fetch32();
  }
  else {
    BitWriter_Flush32();
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitReader_Fetch32();
  }
  else {
    BitWriter_Flush32();
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitReader_Fetch32();
  }
  else {
    BitWriter_Flush32();
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitReader_Fetch32();
  }
  else {
    BitWriter_Flush32();
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitReader_Fetch32();
    ExceptionList = local_4c;
    return;
  }
  BitWriter_Flush32();
  ExceptionList = local_4c;
  return;
}



// 0094a430  sr::BipedProjectileChange::vf03

void __thiscall sr::BipedProjectileChange::vf03(BipedProjectileChange *this,int param_2)

{
  int iVar1;
  int *piVar2;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  local_44 = 0xffffffff;
  puStack_48 = &LAB_00e6a6cc;
  local_4c = ExceptionList;
  ExceptionList = &local_4c;
  StateOfTheWorldChange::vf03();
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool();
  }
  else {
    Bitset_AppendBit();
  }
  BitStream_ReadBitsU16(this + 0xc,0x10);
  if (this[0x32] == (BipedProjectileChange)0x0) {
    if (*(int *)(param_2 + 4) == 2) {
      BitStream_ReadBool();
    }
    else {
      Bitset_AppendBit();
    }
    if (*(int *)(param_2 + 4) == 2) {
      BitReader_Fetch32();
    }
    else {
      BitWriter_Flush32();
    }
    if (*(int *)(param_2 + 4) == 2) {
      BitReader_Fetch32();
    }
    else {
      BitWriter_Flush32();
    }
    if (*(int *)(param_2 + 4) == 2) {
      BitReader_Fetch32();
    }
    else {
      BitWriter_Flush32();
    }
    if (*(int *)(param_2 + 4) == 2) {
      BitReader_Fetch32();
    }
    else {
      BitWriter_Flush32();
    }
    if (*(int *)(param_2 + 4) == 2) {
      BitReader_Fetch32();
    }
    else {
      BitWriter_Flush32();
    }
    *(undefined4 *)(this + 0x20) = 0;
  }
  else {
    BitStream_ReadBitsU16(this + 0xe,0x10);
    Bitstream_ReadU32Checked(L"projectileType",this + 0x10);
    BitReader_ReadBits(this + 0x14,8);
    if (*(int *)(param_2 + 4) == 2) {
      BitStream_ReadBool();
    }
    else {
      Bitset_AppendBit();
    }
  }
  if (this[0x32] == (BipedProjectileChange)0x0) {
    piVar2 = DAT_0195a5cc;
    if (DAT_0195a5cc == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0195a5cc == (int *)0x0) {
        if ((DAT_0195a5dc & 2) == 0) {
          DAT_0195a5dc = DAT_0195a5dc | 2;
          local_44 = 1;
          LockFreeList_Push(0,"stateofworlddecode");
          local_44 = 0xffffffff;
        }
        DAT_0195a5cc = &DAT_0195a5c0;
      }
      piVar2 = DAT_0195a5cc;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar2;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
      Log_PrintFormatted(piVar2,
                         "BipedProjectileChange - Decode: Detach Projectile %d throw: %d orientation %f %f position %f %f %f"
                         ,*(undefined2 *)(this + 0xc),this[0x31],
                         (double)*(float *)(this + 0x1c) * 57.295780181884766,
                         (double)*(float *)(this + 0x18) * 57.295780181884766,
                         (double)*(float *)(this + 0x24),(double)*(float *)(this + 0x28),
                         (double)*(float *)(this + 0x2c));
    }
  }
  else {
    piVar2 = DAT_0195a5e0;
    if (DAT_0195a5e0 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0195a5e0 == (int *)0x0) {
        if ((DAT_0195a5dc & 1) == 0) {
          DAT_0195a5dc = DAT_0195a5dc | 1;
          local_44 = 0;
          LockFreeList_Push(0,"stateofworlddecode");
          local_44 = 0xffffffff;
        }
        DAT_0195a5e0 = &DAT_0195a5d0;
      }
      piVar2 = DAT_0195a5e0;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar2;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
      Log_PrintFormatted();
      ExceptionList = local_4c;
      return;
    }
  }
  ExceptionList = local_4c;
  return;
}



// 0094a750  sr::BipedProjectileChange::vf04

void __thiscall sr::BipedProjectileChange::vf04(BipedProjectileChange *this)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a744;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (this[0x32] == (BipedProjectileChange)0x0) {
    piVar4 = DAT_0195a630;
    if (DAT_0195a630 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0195a630 == (int *)0x0) {
        if ((DAT_0195a640 & 2) == 0) {
          DAT_0195a640 = DAT_0195a640 | 2;
          local_4 = 1;
          LockFreeList_Push();
          local_4 = 0xffffffff;
        }
        DAT_0195a630 = &DAT_0195a624;
      }
      piVar4 = DAT_0195a630;
      CritSection_ReleaseRef();
    }
    iVar3 = *piVar4;
    if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
        (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar4[1])) {
      Log_PrintFormatted();
    }
  }
  else {
    piVar4 = DAT_0195a644;
    if (DAT_0195a644 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0195a644 == (int *)0x0) {
        if ((DAT_0195a640 & 1) == 0) {
          DAT_0195a640 = DAT_0195a640 | 1;
          local_4 = 0;
          LockFreeList_Push();
          local_4 = 0xffffffff;
        }
        DAT_0195a644 = &DAT_0195a634;
      }
      piVar4 = DAT_0195a644;
      CritSection_ReleaseRef();
    }
    iVar3 = *piVar4;
    if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
        (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar4[1])) {
      Log_PrintFormatted(piVar4);
    }
  }
  uVar2 = Table_GetEntryField4();
  if (this[0x32] == (BipedProjectileChange)0x0) {
    iVar3 = HandleTable_ResolvePtr();
    if (iVar3 != 0) {
      piVar4 = DAT_0195a600;
      if (DAT_0195a600 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0195a600 == (int *)0x0) {
          if ((DAT_0195a640 & 0x10) == 0) {
            DAT_0195a640 = DAT_0195a640 | 0x10;
            local_4 = 4;
            LockFreeList_Push();
            local_4 = 0xffffffff;
          }
          DAT_0195a600 = &DAT_0195a5f4;
        }
        piVar4 = DAT_0195a600;
        CritSection_ReleaseRef();
      }
      iVar3 = *piVar4;
      if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
          (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar4[1])) {
        Log_PrintFormatted();
      }
      if (this[0x31] == (BipedProjectileChange)0x0) {
        Camera_ComputeViewTransform();
        ExceptionList = local_c;
        return;
      }
      Class_UpdateTimedValues(uVar2);
      ExceptionList = local_c;
      return;
    }
    piVar4 = DAT_0195a5f0;
    if (DAT_0195a5f0 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0195a5f0 == (int *)0x0) {
        if ((DAT_0195a640 & 0x20) == 0) {
          DAT_0195a640 = DAT_0195a640 | 0x20;
          local_4 = 5;
          LockFreeList_Push();
          local_4 = 0xffffffff;
        }
        DAT_0195a5f0 = &DAT_0195a5e4;
      }
      piVar4 = DAT_0195a5f0;
      CritSection_ReleaseRef();
    }
    iVar3 = *piVar4;
    if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
        (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar4[1])) {
      Log_PrintFormatted();
    }
    Ctrl_SetModeAndNotify();
    Quat_BuildRotationMatrix();
  }
  else {
    cVar1 = Table_EntryIsValid();
    if (cVar1 == '\0') {
      Table_GetEntryField4();
      piVar4 = DAT_0195a610;
      if (DAT_0195a610 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0195a610 == (int *)0x0) {
          if ((DAT_0195a640 & 8) == 0) {
            DAT_0195a640 = DAT_0195a640 | 8;
            local_4 = 3;
            LockFreeList_Push();
            local_4 = 0xffffffff;
          }
          DAT_0195a610 = &DAT_0195a604;
        }
        piVar4 = DAT_0195a610;
        CritSection_ReleaseRef();
      }
      iVar3 = *piVar4;
      if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
          (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar4[1])) {
        Log_PrintFormatted();
      }
      HandleTable_ResolveE();
      Biped_PickupProjectileInternal();
      ExceptionList = local_c;
      return;
    }
    piVar4 = DAT_0195a620;
    if (DAT_0195a620 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0195a620 == (int *)0x0) {
        if ((DAT_0195a640 & 4) == 0) {
          DAT_0195a640 = DAT_0195a640 | 4;
          local_4 = 2;
          LockFreeList_Push();
          local_4 = 0xffffffff;
        }
        DAT_0195a620 = &DAT_0195a614;
      }
      piVar4 = DAT_0195a620;
      CritSection_ReleaseRef();
    }
    iVar3 = *piVar4;
    if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
        (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar4[1])) {
      Log_PrintFormatted();
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}



// 0094ac40  sr::BipedInventoryChange::vf04

void __thiscall sr::BipedInventoryChange::vf04(BipedInventoryChange *this)

{
  wchar_t *pwVar1;
  int iVar2;
  uint uVar3;
  wchar_t *pwVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a76e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar6 = DAT_0195a658;
  if (DAT_0195a658 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_16 + -0x12));
    if (DAT_0195a658 == (int *)0x0) {
      if ((DAT_0195a654 & 1) == 0) {
        DAT_0195a654 = DAT_0195a654 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldapply");
        local_4 = 0xffffffff;
      }
      DAT_0195a658 = &DAT_0195a648;
    }
    piVar6 = DAT_0195a658;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar6;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar6[1])) {
    if (*(int *)(this + 0x10) == 1) {
      uVar5 = *(undefined4 *)(this + 0x1c);
    }
    else {
      uVar5 = *(undefined4 *)(this + 0x18);
    }
    pwVar4 = L"tech";
    if (*(int *)(this + 0x10) != 1) {
      pwVar4 = L"magic";
    }
    pwVar1 = L"add";
    if (*(int *)(this + 0x14) != 0) {
      pwVar1 = L"remove";
    }
    Log_PrintFormatted(piVar6,
                       "BipedInventoryChange - Apply: entity:%d: transaction:%s inventory:%s :%d mapping:%d"
                       ,*(undefined2 *)(this + 0xc),pwVar1,pwVar4,uVar5,*(undefined4 *)(this + 0x20)
                      );
  }
  iVar2 = Table_GetEntryField4(*(undefined2 *)(this + 0xc));
  uVar3 = *(uint *)(iVar2 + 0x1c) & 0xffff;
  uVar5 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(iVar2 + 0x1c)) {
    uVar5 = 0;
  }
  uVar3 = *(uint *)(iVar2 + 0xf90) & 0xffff;
  iVar7 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(iVar2 + 0xf90)) {
    iVar7 = 0;
  }
  if (*(int *)(this + 0x10) == 1) {
    if (*(int *)(this + 0x14) == 0) {
      Param_UpdateByKey(*(undefined4 *)(this + 0x1c));
      if (((iVar7 != 0) && (iVar2 = *(int *)(this + 0x20), iVar2 != -1)) && (iVar2 != 3)) {
        Dispatch_SelectTarget(iVar2,*(undefined4 *)(this + 0x1c),0xffffffff,0xffffffff);
        ExceptionList = local_c;
        return;
      }
    }
    else if (*(int *)(this + 0x14) == 1) {
      Class_HandleEventId(uVar5,*(undefined4 *)(this + 0x1c));
      ExceptionList = local_c;
      return;
    }
  }
  else if (*(int *)(this + 0x10) == 0) {
    if (*(int *)(this + 0x14) == 0) {
      Class_ReadBufferedRecord(*(undefined4 *)(this + 0x18));
      if (((iVar7 != 0) && (iVar2 = *(int *)(this + 0x20), iVar2 != -1)) && (iVar2 != 3)) {
        Dispatch_SelectTarget(iVar2,0xffffffff,*(undefined4 *)(this + 0x18),0xffffffff);
        ExceptionList = local_c;
        return;
      }
    }
    else if (*(int *)(this + 0x14) == 1) {
      Container_ValidateKeyOrThrow(uVar5,*(undefined4 *)(this + 0x18));
    }
  }
  ExceptionList = local_c;
  return;
}



// 0094aea0  sr::BipedResurrectionChange::ctor_dtor

BipedResurrectionChange * __thiscall
sr::BipedResurrectionChange::ctor_dtor
          (BipedResurrectionChange *this,int param_2,undefined4 *param_3,undefined4 param_4,
          undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a7a3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  StateOfTheWorldChange::ctor_dtor
            ((StateOfTheWorldChange *)this,DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c));
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  this[4] = (BipedResurrectionChange)0x1;
  *(undefined2 *)(this + 0x14) = *(undefined2 *)(param_2 + 4);
  uVar1 = param_3[1];
  local_4 = 1;
  if (uVar1 != *(uint *)(this + 0x10)) {
    if ((int)uVar1 < 1) {
      Mem_FreeOrRelease(*(undefined4 *)(this + 0xc),DAT_011e86d8);
      *(undefined4 *)(this + 0xc) = 0;
    }
    else {
      iVar3 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 2 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 2),&DAT_011e86e0);
      if (*(int *)(this + 0xc) != 0) {
        uVar2 = *(uint *)(this + 0x10);
        if ((int)uVar1 < (int)*(uint *)(this + 0x10)) {
          uVar2 = uVar1;
        }
        while (uVar2 != 0) {
          *(undefined2 *)(iVar3 + (uVar2 - 1) * 2) =
               *(undefined2 *)(*(int *)(this + 0xc) + -2 + uVar2 * 2);
          uVar2 = uVar2 - 1;
        }
        Mem_FreeOrRelease(*(undefined4 *)(this + 0xc),DAT_011e86d8);
      }
      *(int *)(this + 0xc) = iVar3;
    }
    *(uint *)(this + 0x10) = uVar1;
  }
  if (0 < *(int *)(this + 0x10)) {
    Mem_FreeOrRelease(*(undefined4 *)(this + 0xc),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x10) = param_3[1];
  *(undefined4 *)(this + 0xc) = *param_3;
  param_3[1] = 0;
  *param_3 = 0;
  *(undefined4 *)(this + 0x1c) = param_5;
  *(undefined4 *)(this + 0x18) = param_4;
  ExceptionList = local_c;
  return this;
}



// 0094afd0  sr::BipedResurrectionChange::vf03

void __thiscall sr::BipedResurrectionChange::vf03(BipedResurrectionChange *this,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  undefined4 local_18;
  BipedResurrectionChange *local_14;
  BipedResurrectionChange *local_10;
  void *local_c;
  undefined1 *puStack_8;
  int *local_4;
  
  local_4 = (int *)0xffffffff;
  puStack_8 = &LAB_00e6a7dc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf03((StateOfTheWorldChange *)this,param_2);
  local_10 = this + 0x14;
  BitStream_ReadBitsU16(local_10,0x10);
  local_14 = this + 0x18;
  Bits_SignExtendFromWidth(local_14,0x20);
  Bits_SignExtendFromWidth(this + 0x1c,0x20);
  Bits_SignExtendFromWidth(&param_2,0x20);
  uVar3 = param_2;
  if (param_2 != *(uint *)(this + 0x10)) {
    if ((int)param_2 < 1) {
      Mem_FreeOrRelease(*(undefined4 *)(this + 0xc),DAT_011e86d8);
      *(undefined4 *)(this + 0xc) = 0;
    }
    else {
      iVar4 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)param_2 * 2 >> 0x20) != 0) |
                         (uint)((ulonglong)param_2 * 2),&DAT_011e86e0);
      if (*(int *)(this + 0xc) != 0) {
        uVar2 = *(uint *)(this + 0x10);
        if ((int)uVar3 < (int)*(uint *)(this + 0x10)) {
          uVar2 = uVar3;
        }
        while (uVar2 != 0) {
          *(undefined2 *)(iVar4 + (uVar2 - 1) * 2) =
               *(undefined2 *)(*(int *)(this + 0xc) + -2 + uVar2 * 2);
          uVar2 = uVar2 - 1;
        }
        Mem_FreeOrRelease(*(undefined4 *)(this + 0xc),DAT_011e86d8);
      }
      *(int *)(this + 0xc) = iVar4;
    }
    *(uint *)(this + 0x10) = uVar3;
  }
  iVar4 = 0;
  if (0 < (int)param_2) {
    do {
      local_18 = 0;
      BitStream_ReadBitsU16(&local_18,0x10);
      piVar5 = DAT_0195a67c;
      bVar6 = DAT_0195a67c == (int *)0x0;
      *(undefined2 *)(*(int *)(this + 0xc) + iVar4 * 2) = (undefined2)local_18;
      if (bVar6) {
        CritSect_EnterAddRef();
        if (DAT_0195a67c == (int *)0x0) {
          if ((DAT_0195a678 & 1) == 0) {
            DAT_0195a678 = DAT_0195a678 | 1;
            local_4 = DAT_0195a67c;
            LockFreeList_Push(0,"stateofworlddecode");
            local_4 = (int *)0xffffffff;
          }
          DAT_0195a67c = &DAT_0195a66c;
        }
        piVar5 = DAT_0195a67c;
        CritSection_ReleaseRef();
      }
      iVar1 = *piVar5;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
        Log_PrintFormatted(piVar5,"BipedResurrectionChange - Decode: ResdID %d",
                           *(undefined2 *)(*(int *)(this + 0xc) + iVar4 * 2));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)param_2);
  }
  piVar5 = DAT_0195a668;
  if (DAT_0195a668 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_0195a668 == (int *)0x0) {
      if ((DAT_0195a678 & 2) == 0) {
        DAT_0195a678 = DAT_0195a678 | 2;
        local_4 = (int *)0x1;
        LockFreeList_Push(0,"stateofworlddecode");
        local_4 = (int *)0xffffffff;
      }
      DAT_0195a668 = &DAT_0195a65c;
    }
    piVar5 = DAT_0195a668;
    CritSection_ReleaseRef();
  }
  iVar4 = *piVar5;
  if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
      (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar5[1])) {
    Log_PrintFormatted(piVar5,
                       "BipedResurrectionChange - Decode: Entity:%d, Resd %d: Investment ID %d",
                       *(undefined2 *)local_10,param_2,*(undefined4 *)local_14);
  }
  ExceptionList = local_c;
  return;
}



// 0094b240  Adept::PlayerIdentifier::ctor_dtor

PlayerIdentifier * __thiscall Adept::PlayerIdentifier::ctor_dtor(PlayerIdentifier *this,int param_2)

{
  undefined4 *puVar1;
  
  sr::StateOfTheWorldChange::ctor_dtor();
  *(undefined ***)this = sr::PlayerRespawnSync::vftable;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  this[0x14] = (PlayerIdentifier)0x0;
  *(undefined ***)(this + 0x10) = vftable;
  *(undefined1 *)(param_2 + 0x24c) = 1;
  if (param_2 == -0x10) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 0x58);
  }
  *(undefined4 *)(this + 0x58) = *puVar1;
  *(undefined4 *)(this + 0x5c) = puVar1[1];
  this[0x14] = (PlayerIdentifier)0x0;
  this[4] = (PlayerIdentifier)0x1;
  return this;
}



// 0094b2a0  sr::WeaponAmmoChange::vf02

void __thiscall sr::WeaponAmmoChange::vf02(WeaponAmmoChange *this,uint param_2)

{
  WeaponAmmoChange *pWVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar3 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a81c;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x2cU;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf02((StateOfTheWorldChange *)this,param_2);
  pWVar1 = this + 0x12;
  if (this[0x12] == (WeaponAmmoChange)0x0) {
    piVar6 = DAT_0195a68c;
    if (DAT_0195a68c == (int *)0x0) {
      CritSect_EnterAddRef(uVar4);
      if (DAT_0195a68c == (int *)0x0) {
        if ((DAT_0195a69c & 2) == 0) {
          DAT_0195a69c = DAT_0195a69c | 2;
          local_4 = 1;
          LockFreeList_Push(0,"stateofworldencode");
          local_4 = 0xffffffff;
        }
        DAT_0195a68c = &DAT_0195a680;
      }
      piVar6 = DAT_0195a68c;
      CritSection_ReleaseRef();
    }
    iVar2 = *piVar6;
    if ((((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
        (*(char *)(iVar2 + 0xb) == '\0')) || (piVar6[1] < *(int *)(iVar2 + 0x6c)))
    goto LAB_0094b421;
    uVar9 = *(undefined4 *)(this + 0x1c);
    uVar4 = *(uint *)(this + 0x18);
    uVar5 = (uint)*(ushort *)(this + 0x10);
    pcVar7 = "WeaponAmmoChange - Encode: Weapon:%d Total Rounds:%d Loaded Rounds:%d";
  }
  else {
    piVar6 = DAT_0195a6a0;
    if (DAT_0195a6a0 == (int *)0x0) {
      CritSect_EnterAddRef(uVar4);
      if (DAT_0195a6a0 == (int *)0x0) {
        if ((DAT_0195a69c & 1) == 0) {
          DAT_0195a69c = DAT_0195a69c | 1;
          local_4 = 0;
          LockFreeList_Push(0,"stateofworldencode");
          local_4 = 0xffffffff;
        }
        DAT_0195a6a0 = &DAT_0195a690;
      }
      piVar6 = DAT_0195a6a0;
      CritSection_ReleaseRef();
    }
    iVar2 = *piVar6;
    if ((((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
        (*(char *)(iVar2 + 0xb) == '\0')) || (piVar6[1] < *(int *)(iVar2 + 0x6c)))
    goto LAB_0094b421;
    if (this[0xc] == (WeaponAmmoChange)0x0) {
      uVar9 = *(undefined4 *)(this + 0x14);
      uVar4 = (uint)*(ushort *)(this + 0x10);
      uVar5 = 0xffffffff;
      pcVar7 = "WeaponAmmoChange - Encode: Source Weapon:%d Destination Weapon:%d Rounds:%d";
    }
    else {
      uVar9 = *(undefined4 *)(this + 0x14);
      uVar4 = (uint)*(ushort *)(this + 0x10);
      uVar5 = (uint)*(ushort *)(this + 0xe);
      pcVar7 = "WeaponAmmoChange - Encode: Source Weapon:%d Destination Weapon:%d Rounds:%d";
    }
  }
  Log_PrintFormatted(piVar6,pcVar7,uVar5,uVar4,uVar9);
LAB_0094b421:
  if (*(int *)(iVar3 + 4) == 2) {
    BitStream_ReadBool(pWVar1);
  }
  else {
    Bitset_AppendBit(pWVar1);
  }
  param_2 = (uint)*(ushort *)(this + 0x10);
  BitWriter_WriteBits(&param_2,0x10);
  if (*pWVar1 == (WeaponAmmoChange)0x0) {
    local_14 = *(undefined4 *)(this + 0x18);
    Bits_MaskLowAndStore(&local_14,0x20);
    local_10 = *(undefined4 *)(this + 0x1c);
    puVar8 = &local_10;
  }
  else {
    pWVar1 = this + 0xc;
    if (*(int *)(iVar3 + 4) == 2) {
      BitStream_ReadBool(pWVar1);
    }
    else {
      Bitset_AppendBit(pWVar1);
    }
    if (*pWVar1 != (WeaponAmmoChange)0x0) {
      local_1c = (uint)*(ushort *)(this + 0xe);
      BitWriter_WriteBits(&local_1c,0x10);
    }
    local_18 = *(undefined4 *)(this + 0x14);
    puVar8 = &local_18;
  }
  Bits_MaskLowAndStore(puVar8,0x20);
  ExceptionList = local_c;
  return;
}



// 0094b4e0  sr::WeaponAmmoChange::vf03

void __thiscall sr::WeaponAmmoChange::vf03(WeaponAmmoChange *this,int param_2)

{
  WeaponAmmoChange *pWVar1;
  WeaponAmmoChange *pWVar2;
  WeaponAmmoChange *pWVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 uVar9;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a85c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf03((StateOfTheWorldChange *)this,param_2);
  pWVar1 = this + 0x12;
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(pWVar1);
  }
  else {
    Bitset_AppendBit(pWVar1);
  }
  pWVar2 = this + 0x10;
  BitStream_ReadBitsU16(pWVar2,0x10);
  if (*pWVar1 == (WeaponAmmoChange)0x0) {
    Bits_SignExtendFromWidth(this + 0x18,0x20);
    Bits_SignExtendFromWidth(this + 0x1c,0x20);
  }
  else {
    pWVar3 = this + 0xc;
    if (*(int *)(param_2 + 4) == 2) {
      BitStream_ReadBool(pWVar3);
    }
    else {
      Bitset_AppendBit(pWVar3);
    }
    if (*pWVar3 != (WeaponAmmoChange)0x0) {
      BitStream_ReadBitsU16(this + 0xe,0x10);
    }
    Bits_SignExtendFromWidth(this + 0x14,0x20);
  }
  if (*pWVar1 == (WeaponAmmoChange)0x0) {
    piVar7 = DAT_0195a6b0;
    if (DAT_0195a6b0 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0195a6b0 == (int *)0x0) {
        if ((DAT_0195a6c0 & 2) == 0) {
          DAT_0195a6c0 = DAT_0195a6c0 | 2;
          local_4 = 1;
          LockFreeList_Push(0,"stateofworldencode");
          local_4 = 0xffffffff;
        }
        DAT_0195a6b0 = &DAT_0195a6a4;
      }
      piVar7 = DAT_0195a6b0;
      CritSection_ReleaseRef();
    }
    iVar4 = *piVar7;
    if (((*(char *)(iVar4 + 9) == '\0') && (*(char *)(iVar4 + 10) == '\0')) &&
       (*(char *)(iVar4 + 0xb) == '\0')) {
      ExceptionList = local_c;
      return;
    }
    if (piVar7[1] < *(int *)(iVar4 + 0x6c)) {
      ExceptionList = local_c;
      return;
    }
    uVar9 = *(undefined4 *)(this + 0x1c);
    uVar6 = *(uint *)(this + 0x18);
    uVar5 = (uint)*(ushort *)pWVar2;
    pcVar8 = "WeaponAmmoChange - Decode: Weapon:%d Total Rounds:%d Loaded Rounds:%d";
  }
  else {
    piVar7 = DAT_0195a6c4;
    if (DAT_0195a6c4 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0195a6c4 == (int *)0x0) {
        if ((DAT_0195a6c0 & 1) == 0) {
          DAT_0195a6c0 = DAT_0195a6c0 | 1;
          local_4 = 0;
          LockFreeList_Push(0,"stateofworldencode");
          local_4 = 0xffffffff;
        }
        DAT_0195a6c4 = &DAT_0195a6b4;
      }
      piVar7 = DAT_0195a6c4;
      CritSection_ReleaseRef();
    }
    iVar4 = *piVar7;
    if (((*(char *)(iVar4 + 9) == '\0') && (*(char *)(iVar4 + 10) == '\0')) &&
       (*(char *)(iVar4 + 0xb) == '\0')) {
      ExceptionList = local_c;
      return;
    }
    if (piVar7[1] < *(int *)(iVar4 + 0x6c)) {
      ExceptionList = local_c;
      return;
    }
    if (this[0xc] == (WeaponAmmoChange)0x0) {
      uVar9 = *(undefined4 *)(this + 0x14);
      uVar6 = (uint)*(ushort *)pWVar2;
      uVar5 = 0xffffffff;
      pcVar8 = "WeaponAmmoChange - Decode: Source Weapon:%d Destination Weapon:%d Rounds:%d";
    }
    else {
      uVar9 = *(undefined4 *)(this + 0x14);
      uVar6 = (uint)*(ushort *)pWVar2;
      uVar5 = (uint)*(ushort *)(this + 0xe);
      pcVar8 = "WeaponAmmoChange - Decode: Source Weapon:%d Destination Weapon:%d Rounds:%d";
    }
  }
  Log_PrintFormatted(piVar7,pcVar8,uVar5,uVar6,uVar9);
  ExceptionList = local_c;
  return;
}



// 0094b700  sr::MinionSealChange::vf04

void __thiscall sr::MinionSealChange::vf04(MinionSealChange *this)

{
  ParamErrorBase *pPVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  MinionDamageAppliedCallback *pMVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_1c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a88e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar4 = DAT_0195a6d8;
  if (DAT_0195a6d8 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x2cU);
    if (DAT_0195a6d8 == (int *)0x0) {
      if ((DAT_0195a6d4 & 1) == 0) {
        DAT_0195a6d4 = DAT_0195a6d4 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldapply");
        local_4 = 0xffffffff;
      }
      DAT_0195a6d8 = &DAT_0195a6c8;
    }
    piVar4 = DAT_0195a6d8;
    CritSection_ReleaseRef();
  }
  iVar6 = *piVar4;
  if ((((*(char *)(iVar6 + 9) != '\0') || (*(char *)(iVar6 + 10) != '\0')) ||
      (*(char *)(iVar6 + 0xb) != '\0')) && (*(int *)(iVar6 + 0x6c) <= piVar4[1])) {
    Log_PrintFormatted(piVar4,"MinionSealChange Apply : %d:%d,%d",*(undefined2 *)(this + 0xc),
                       *(undefined2 *)(this + 0x10),*(undefined2 *)(this + 0xe));
  }
  iVar6 = 0;
  if (*(short *)(this + 0xc) != 0) {
    iVar6 = Table_GetEntryField4(*(short *)(this + 0xc));
  }
  iVar7 = 0;
  if (*(short *)(this + 0x10) != 0) {
    iVar7 = Table_GetEntryField4(*(short *)(this + 0x10));
  }
  if ((iVar6 != 0) && (iVar7 != 0)) {
    Class_SetHandle(0xff);
    uVar3 = *(undefined4 *)(iVar7 + 0x80);
    Table_SetByKey(uVar3,*(undefined4 *)(iVar6 + 0x80),2);
    Table_SetByKey(*(undefined4 *)(iVar6 + 0x80),uVar3,2);
    Handle_NotifyIfNonzero(*(undefined4 *)(this + 8));
    iVar6 = Map_CompareRangeThenCall(0);
    pPVar1 = DAT_012790c4;
    if (iVar6 != 0) {
      local_1c = 0;
      if (*(short *)(this + 0xe) == 0) {
        uVar9 = 2;
        uVar8 = 0;
        uVar3 = Static_GetInitBlock(0,2);
        this = this + 0x14;
        iVar6 = Table_GetByHandle(this,uVar3);
        piVar4 = (int *)Connect::ParamErrorBase::ctor_dtor
                                  (pPVar1,iVar6 + 0x128,this,uVar3,uVar8,uVar9);
      }
      else {
        local_1c = Table_GetEntryField4(*(short *)(this + 0xe));
        pPVar1 = DAT_012790c4;
        uVar9 = 2;
        uVar8 = 0;
        uVar3 = Static_GetInitBlock(0,2);
        this = this + 0x14;
        iVar6 = Table_GetByHandle(this,uVar3);
        piVar4 = (int *)Connect::ParamErrorBase::ctor_dtor
                                  (pPVar1,iVar6 + 0x120,this,uVar3,uVar8,uVar9);
        Obj_SetSourceRefs(local_1c);
        piVar4[10] = piVar4[10] | 0x100;
      }
      if (piVar4 != (int *)0x0) {
        cVar2 = Tree_IsAncestorOf(DAT_01959550);
        if (cVar2 != '\0') {
          (**(code **)(*piVar4 + 0xf0))(iVar7 + 0x80);
          Obj_SetFieldFromRefOrNull(iVar7);
          Obj_SetField170FromParam(iVar7);
          pMVar5 = (MinionDamageAppliedCallback *)std::bad_alloc::ctor_dtor(8);
          if (pMVar5 == (MinionDamageAppliedCallback *)0x0) {
            iVar6 = 0;
          }
          else {
            iVar6 = MinionDamageAppliedCallback::ctor_dtor(pMVar5,iVar7);
          }
          piVar4[0xa4] = iVar6;
          piVar4[0x5d] = 0x13;
          std::bad_alloc::ctor_dtor(piVar4,iVar7,local_1c);
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 0094b9c0  sr::PlayerAddedChange::vf02

void __thiscall sr::PlayerAddedChange::vf02(PlayerAddedChange *this,int param_2)

{
  int iVar1;
  PlayerAddedChange *pPVar2;
  undefined1 uStack00000000;
  
  if (*(int *)(param_2 + 4) == 2) {
    Bitstream_ReadU64(this + 0x160);
  }
  else {
    Math_ShiftU64Pair(this + 0x160);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Thunk_BitstreamReadU64();
  }
  else {
    Wrap_ShiftU64Pair(this + 0x60);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(this + 0x10);
  }
  else {
    Thunk_0065D2F0(this + 0x10);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Bitstream_Read16x32(this + 0x11e);
  }
  else {
    Bitstream_Write16x32(this + 0x11e);
  }
  pPVar2 = this + 0x113;
  iVar1 = 10;
  do {
    if (*(int *)(param_2 + 4) == 2) {
      BitStream_ReadBool(pPVar2);
    }
    else {
      Bitset_AppendBit(pPVar2);
    }
    pPVar2 = pPVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  pPVar2 = this + 0x10a;
  iVar1 = 9;
  do {
    if (*(int *)(param_2 + 4) == 2) {
      BitStream_ReadBool(pPVar2);
    }
    else {
      Bitset_AppendBit(pPVar2);
    }
    pPVar2 = pPVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  pPVar2 = this + 0x108;
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(pPVar2);
  }
  else {
    Bitset_AppendBit(pPVar2);
  }
  if (*pPVar2 == (PlayerAddedChange)0x0) {
    if (*(int *)(param_2 + 4) == 2) {
      Wrap_CallFlag3_0062f780(this + 0x100);
    }
    else {
      Wrap_SetMode3(this + 0x100);
    }
  }
  Bitstream_WriteBits(&uStack00000000,0x20);
  pPVar2 = this + 0x109;
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(pPVar2);
  }
  else {
    Bitset_AppendBit(pPVar2);
  }
  if (*pPVar2 == (PlayerAddedChange)0x0) {
    if (*(int *)(param_2 + 4) == 2) {
      Wrap_ReadU64IfZero();
      return;
    }
    Wrap_ShiftU64PairIf(this + 0xb0);
  }
  return;
}



// 0094bb20  sr::PlayerAddedChange::vf03

void __thiscall sr::PlayerAddedChange::vf03(PlayerAddedChange *this,int param_2)

{
  int iVar1;
  PlayerAddedChange *pPVar2;
  
  if (*(int *)(param_2 + 4) == 2) {
    Bitstream_ReadU64(this + 0x160);
  }
  else {
    Math_ShiftU64Pair(this + 0x160);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Thunk_BitstreamReadU64();
  }
  else {
    Wrap_ShiftU64Pair(this + 0x60);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(this + 0x10);
  }
  else {
    Thunk_0065D2F0(this + 0x10);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Bitstream_Read16x32(this + 0x11e);
  }
  else {
    Bitstream_Write16x32(this + 0x11e);
  }
  pPVar2 = this + 0x113;
  iVar1 = 10;
  do {
    if (*(int *)(param_2 + 4) == 2) {
      BitStream_ReadBool(pPVar2);
    }
    else {
      Bitset_AppendBit(pPVar2);
    }
    pPVar2 = pPVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  pPVar2 = this + 0x10a;
  iVar1 = 9;
  do {
    if (*(int *)(param_2 + 4) == 2) {
      BitStream_ReadBool(pPVar2);
    }
    else {
      Bitset_AppendBit(pPVar2);
    }
    pPVar2 = pPVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  pPVar2 = this + 0x108;
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(pPVar2);
  }
  else {
    Bitset_AppendBit(pPVar2);
  }
  if (*pPVar2 == (PlayerAddedChange)0x0) {
    if (*(int *)(param_2 + 4) == 2) {
      Wrap_CallFlag3_0062f780(this + 0x100);
    }
    else {
      Wrap_SetMode3(this + 0x100);
    }
  }
  BitStream_ReadBitsChecked(this + 0x104,0x20);
  pPVar2 = this + 0x109;
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(pPVar2);
  }
  else {
    Bitset_AppendBit(pPVar2);
  }
  if (*pPVar2 == (PlayerAddedChange)0x0) {
    if (*(int *)(param_2 + 4) == 2) {
      Wrap_ReadU64IfZero();
      return;
    }
    Wrap_ShiftU64PairIf(this + 0xb0);
  }
  return;
}



// 0094bc80  sr::PlayerAbandonedChange::vf02

void __thiscall sr::PlayerAbandonedChange::vf02(PlayerAbandonedChange *this,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a8be;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf02((StateOfTheWorldChange *)this,param_2);
  piVar3 = DAT_0195a6ec;
  if (DAT_0195a6ec == (int *)0x0) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_0195a6ec == (int *)0x0) {
      if ((DAT_0195a6e8 & 1) == 0) {
        DAT_0195a6e8 = DAT_0195a6e8 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldencode");
        local_4 = 0xffffffff;
      }
      DAT_0195a6ec = &DAT_0195a6dc;
    }
    piVar3 = DAT_0195a6ec;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    if (this[0x14] == (PlayerAbandonedChange)0x0) {
      (*(code *)**(undefined4 **)(this + 0x10))();
    }
    Log_PrintFormatted(piVar3,"PlayerAbandonedChange Encode: %s",this + 0x14);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(this + 0x10);
  }
  else {
    Thunk_0065D2F0(this + 0x10);
  }
  ExceptionList = local_c;
  return;
}



// 0094bd80  sr::PlayerAbandonedChange::vf03

void __thiscall sr::PlayerAbandonedChange::vf03(PlayerAbandonedChange *this,int param_2)

{
  PlayerAbandonedChange *pPVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a8ee;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf03((StateOfTheWorldChange *)this,param_2);
  pPVar1 = this + 0x10;
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(pPVar1);
  }
  else {
    Thunk_0065D2F0(pPVar1);
  }
  piVar4 = DAT_0195a700;
  if (DAT_0195a700 == (int *)0x0) {
    CritSect_EnterAddRef(uVar3);
    if (DAT_0195a700 == (int *)0x0) {
      if ((DAT_0195a6fc & 1) == 0) {
        DAT_0195a6fc = DAT_0195a6fc | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworlddecode");
        local_4 = 0xffffffff;
      }
      DAT_0195a700 = &DAT_0195a6f0;
    }
    piVar4 = DAT_0195a700;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar4;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
    if (this[0x14] == (PlayerAbandonedChange)0x0) {
      (*(code *)**(undefined4 **)pPVar1)();
    }
    Log_PrintFormatted(piVar4,"PlayerAbandonedChange Decode: %s",this + 0x14);
  }
  ExceptionList = local_c;
  return;
}



// 0094be80  sr::PlayerAlignmentChange::vf02

void __thiscall sr::PlayerAlignmentChange::vf02(PlayerAlignmentChange *this,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar2 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a91e;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf02((StateOfTheWorldChange *)this,param_2);
  piVar4 = DAT_0195a714;
  if (DAT_0195a714 == (int *)0x0) {
    CritSect_EnterAddRef(uVar3);
    if (DAT_0195a714 == (int *)0x0) {
      if ((DAT_0195a710 & 1) == 0) {
        DAT_0195a710 = DAT_0195a710 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldencode");
        local_4 = 0xffffffff;
      }
      DAT_0195a714 = &DAT_0195a704;
    }
    piVar4 = DAT_0195a714;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar4;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
    if (this[0x14] == (PlayerAlignmentChange)0x0) {
      (*(code *)**(undefined4 **)(this + 0x10))();
    }
    Log_PrintFormatted(piVar4,"PlayerAlignmentChange Encode: %s:%d",this + 0x14,
                       *(undefined4 *)(this + 0x60));
  }
  if (*(int *)(iVar2 + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(this + 0x10);
  }
  else {
    Thunk_0065D2F0(this + 0x10);
  }
  param_2 = *(int *)(this + 0x60);
  Bitstream_WriteBits(&param_2,0x20);
  ExceptionList = local_c;
  return;
}



// 0094bf90  sr::PlayerAlignmentChange::vf03

void __thiscall sr::PlayerAlignmentChange::vf03(PlayerAlignmentChange *this,int param_2)

{
  PlayerAlignmentChange *pPVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a94e;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf03((StateOfTheWorldChange *)this,param_2);
  pPVar1 = this + 0x10;
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(pPVar1);
  }
  else {
    Thunk_0065D2F0(pPVar1);
  }
  BitStream_ReadBitsChecked(this + 0x60,0x20);
  piVar4 = DAT_0195a728;
  if (DAT_0195a728 == (int *)0x0) {
    CritSect_EnterAddRef(uVar3);
    if (DAT_0195a728 == (int *)0x0) {
      if ((DAT_0195a724 & 1) == 0) {
        DAT_0195a724 = DAT_0195a724 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworlddecode");
        local_4 = 0xffffffff;
      }
      DAT_0195a728 = &DAT_0195a718;
    }
    piVar4 = DAT_0195a728;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar4;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
    if (this[0x14] == (PlayerAlignmentChange)0x0) {
      (*(code *)**(undefined4 **)pPVar1)();
    }
    Log_PrintFormatted(piVar4,"PlayerAlignmentChange Decode: %s:%d",this + 0x14,
                       *(undefined4 *)(this + 0x60));
  }
  ExceptionList = local_c;
  return;
}



// 0094c0a0  sr::PlayerRemovedChange::vf02

void __thiscall sr::PlayerRemovedChange::vf02(PlayerRemovedChange *this,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a97e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_0195a73c;
  if (DAT_0195a73c == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    if (DAT_0195a73c == (int *)0x0) {
      if ((DAT_0195a738 & 1) == 0) {
        DAT_0195a738 = DAT_0195a738 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldencode");
        local_4 = 0xffffffff;
      }
      DAT_0195a73c = &DAT_0195a72c;
    }
    piVar2 = DAT_0195a73c;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    if (this[0x14] == (PlayerRemovedChange)0x0) {
      (*(code *)**(undefined4 **)(this + 0x10))();
    }
    Log_PrintFormatted(piVar2,"PlayerRemovedChange - Encode: %s",this + 0x14);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(this + 0x10);
    ExceptionList = local_c;
    return;
  }
  Thunk_0065D2F0(this + 0x10);
  ExceptionList = local_c;
  return;
}



// 0094c1a0  sr::PlayerRemovedChange::vf03

void __thiscall sr::PlayerRemovedChange::vf03(PlayerRemovedChange *this,int param_2)

{
  PlayerRemovedChange *pPVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a9ae;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  pPVar1 = this + 0x10;
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(pPVar1);
  }
  else {
    Thunk_0065D2F0(pPVar1);
  }
  piVar4 = DAT_0195a750;
  if (DAT_0195a750 == (int *)0x0) {
    CritSect_EnterAddRef(uVar3);
    if (DAT_0195a750 == (int *)0x0) {
      if ((DAT_0195a74c & 1) == 0) {
        DAT_0195a74c = DAT_0195a74c | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworlddecode");
        local_4 = 0xffffffff;
      }
      DAT_0195a750 = &DAT_0195a740;
    }
    piVar4 = DAT_0195a750;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar4;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
    if (this[0x14] == (PlayerRemovedChange)0x0) {
      (*(code *)**(undefined4 **)pPVar1)();
    }
    Log_PrintFormatted(piVar4,"PlayerRemovedChange - Decode: %s",this + 0x14);
  }
  ExceptionList = local_c;
  return;
}



// 0094c290  sr::PlayerConnectToWorldChange::vf02

void __thiscall sr::PlayerConnectToWorldChange::vf02(PlayerConnectToWorldChange *this,int param_2)

{
  PlayerConnectToWorldChange *pPVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6a9ec;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar4 = DAT_0195a774;
  if (DAT_0195a774 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    if (DAT_0195a774 == (int *)0x0) {
      if ((DAT_0195a770 & 1) == 0) {
        DAT_0195a770 = DAT_0195a770 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldencode");
        local_4 = 0xffffffff;
      }
      DAT_0195a774 = &DAT_0195a764;
    }
    piVar4 = DAT_0195a774;
    CritSection_ReleaseRef();
  }
  iVar3 = *piVar4;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar4[1])) {
    if (this[0x14] == (PlayerConnectToWorldChange)0x0) {
      (*(code *)**(undefined4 **)(this + 0x10))();
    }
    Log_PrintFormatted(piVar4,"PlayerConnectToWorldChange - Encode: %s",this + 0x14);
  }
  pPVar1 = this + 0x10;
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(pPVar1);
  }
  else {
    Thunk_0065D2F0(pPVar1);
  }
  this = this + 0x60;
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(this);
  }
  else {
    Bitset_AppendBit(this);
  }
  iVar3 = List_FindByKeyPair(pPVar1);
  piVar4 = DAT_0195a760;
  if (DAT_0195a760 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_0195a760 == (int *)0x0) {
      if ((DAT_0195a770 & 2) == 0) {
        DAT_0195a770 = DAT_0195a770 | 2;
        local_4 = 1;
        LockFreeList_Push(1,"spectator");
        local_4 = 0xffffffff;
      }
      DAT_0195a760 = &DAT_0195a754;
    }
    piVar4 = DAT_0195a760;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar4;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
    Log_PrintFormatted(piVar4,"ConnectToWorldChange encode created for %S, isConnected:%d",
                       *(undefined4 *)(iVar3 + 0x224),*this);
  }
  ExceptionList = local_c;
  return;
}



// 0094c430  sr::PlayerConnectToWorldChange::vf03

void __thiscall sr::PlayerConnectToWorldChange::vf03(PlayerConnectToWorldChange *this,int param_2)

{
  PlayerConnectToWorldChange *pPVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  PlayerConnectToWorldChange *pPVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6aa2c;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  pPVar1 = this + 0x10;
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(pPVar1);
  }
  else {
    Thunk_0065D2F0(pPVar1);
  }
  pPVar6 = this + 0x60;
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(pPVar6);
  }
  else {
    Bitset_AppendBit(pPVar6);
  }
  piVar5 = DAT_0195a798;
  if (DAT_0195a798 == (int *)0x0) {
    CritSect_EnterAddRef(uVar3);
    if (DAT_0195a798 == (int *)0x0) {
      if ((DAT_0195a794 & 1) == 0) {
        DAT_0195a794 = DAT_0195a794 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworlddecode");
        local_4 = 0xffffffff;
      }
      DAT_0195a798 = &DAT_0195a788;
    }
    piVar5 = DAT_0195a798;
    CritSection_ReleaseRef();
  }
  iVar4 = *piVar5;
  if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
      (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar5[1])) {
    if (this[0x14] == (PlayerConnectToWorldChange)0x0) {
      (*(code *)**(undefined4 **)pPVar1)();
    }
    Log_PrintFormatted(piVar5,"PlayerConnectToWorldChange - Decode: %s",this + 0x14);
  }
  iVar4 = List_FindByKeyPair(pPVar1);
  piVar5 = DAT_0195a784;
  if (DAT_0195a784 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_0195a784 == (int *)0x0) {
      if ((DAT_0195a794 & 2) == 0) {
        DAT_0195a794 = DAT_0195a794 | 2;
        local_4 = 1;
        LockFreeList_Push(1,"spectator");
        local_4 = 0xffffffff;
      }
      DAT_0195a784 = &DAT_0195a778;
    }
    piVar5 = DAT_0195a784;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar5;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar5[1])) {
    Log_PrintFormatted(piVar5,"ConnectToWorldChange decode created for %S, isConnected:%d",
                       *(undefined4 *)(iVar4 + 0x224),*pPVar6);
  }
  ExceptionList = local_c;
  return;
}



// 0094c5e0  Adept::PlayerIdentifier::ctor_dtor

PlayerIdentifier * __thiscall
Adept::PlayerIdentifier::ctor_dtor
          (PlayerIdentifier *this,int param_2,int param_3,PlayerIdentifier param_4,
          PlayerIdentifier param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  undefined1 auStack_42 [18];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6aa66;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  sr::StateOfTheWorldChange::ctor_dtor
            ((StateOfTheWorldChange *)this,DAT_01106d90 ^ (uint)(auStack_42 + -0xe));
  *(undefined ***)this = sr::PlayerBindBipedChange::vftable;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  local_14 = 0;
  this[0x14] = (PlayerIdentifier)0x0;
  *(undefined ***)(this + 0x10) = vftable;
  if (param_2 == -0x10) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 0x58);
  }
  *(undefined4 *)(this + 0x58) = *puVar1;
  *(undefined4 *)(this + 0x5c) = puVar1[1];
  this[0x14] = (PlayerIdentifier)0x0;
  *(undefined2 *)(this + 0x60) = *(undefined2 *)(param_3 + 4);
  this[0x62] = param_4;
  this[99] = param_5;
  uVar2 = *(uint *)(param_3 + 0x60) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(param_3 + 0x60)) {
    iVar3 = 0;
  }
  Matrix3x3_ToQuaternion(iVar3 + 0x90);
  *(undefined4 *)(this + 0x70) = local_30;
  *(undefined4 *)(this + 0x74) = local_2c;
  *(undefined4 *)(this + 0x78) = local_28;
  *(undefined4 *)(this + 0x7c) = local_24;
  *(undefined4 *)(this + 100) = *(undefined4 *)(iVar3 + 0xb4);
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(iVar3 + 0xb8);
  piVar4 = DAT_0195a7ac;
  bVar5 = DAT_0195a7ac == (int *)0x0;
  *(undefined4 *)(this + 0x6c) = *(undefined4 *)(iVar3 + 0xbc);
  if (bVar5) {
    CritSect_EnterAddRef();
    if (DAT_0195a7ac == (int *)0x0) {
      if ((DAT_0195a7a8 & 1) == 0) {
        DAT_0195a7a8 = DAT_0195a7a8 | 1;
        local_14._0_1_ = 1;
        LockFreeList_Push(0,"stateofworldencode");
        local_14 = (uint)local_14._1_3_ << 8;
      }
      DAT_0195a7ac = &DAT_0195a79c;
    }
    piVar4 = DAT_0195a7ac;
    CritSection_ReleaseRef();
  }
  iVar3 = *piVar4;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar4[1])) {
    if (this[0x14] == (PlayerIdentifier)0x0) {
      (*(code *)**(undefined4 **)(this + 0x10))();
    }
    Log_PrintFormatted(piVar4,"PlayerBindBipedChange - CONSTRUCT: %s biped:%d bind:%d",this + 0x14,
                       *(undefined2 *)(this + 0x60),this[0x62]);
  }
  ExceptionList = local_1c;
  return this;
}



// 0094c7c0  sr::PlayerBindBipedChange::vf02

void __thiscall sr::PlayerBindBipedChange::vf02(PlayerBindBipedChange *this,int param_2)

{
  PlayerBindBipedChange *pPVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6aa9e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = DAT_0195a7c0;
  if (DAT_0195a7c0 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    if (DAT_0195a7c0 == (int *)0x0) {
      if ((DAT_0195a7bc & 1) == 0) {
        DAT_0195a7bc = DAT_0195a7bc | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldencode");
        local_4 = 0xffffffff;
      }
      DAT_0195a7c0 = &DAT_0195a7b0;
    }
    piVar3 = DAT_0195a7c0;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar3;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar3[1])) {
    if (this[0x14] == (PlayerBindBipedChange)0x0) {
      (*(code *)**(undefined4 **)(this + 0x10))();
    }
    Log_PrintFormatted(piVar3,"PlayerBindBipedChange - Encode: %s biped:%d bind:%d",this + 0x14,
                       *(undefined2 *)(this + 0x60),this[0x62]);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(this + 0x10);
  }
  else {
    Thunk_0065D2F0(this + 0x10);
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitReader_Read16(this + 0x60);
  }
  else {
    BitStream_Write16Bits(this + 0x60);
  }
  pPVar1 = this + 0x62;
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(pPVar1);
  }
  else {
    Bitset_AppendBit(pPVar1);
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(this + 99);
  }
  else {
    Bitset_AppendBit(this + 99);
  }
  if (*pPVar1 != (PlayerBindBipedChange)0x0) {
    if (*(int *)(param_2 + 4) == 2) {
      Bitstream_ReadDword3(this + 100);
    }
    else {
      Obj_DestroyThreeSubobjects(this + 100);
    }
    if (*(int *)(param_2 + 4) == 2) {
      Obj_DestroyFourMembers(this + 0x70);
    }
    else {
      Thunk_ForwardFourFields(this + 0x70);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0094c940  sr::PlayerBindBipedChange::vf03

void __thiscall sr::PlayerBindBipedChange::vf03(PlayerBindBipedChange *this,int param_2)

{
  PlayerBindBipedChange *pPVar1;
  PlayerBindBipedChange *pPVar2;
  PlayerBindBipedChange *pPVar3;
  int iVar4;
  int *piVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6aace;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pPVar1 = this + 0x10;
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(pPVar1);
  }
  else {
    Thunk_0065D2F0(pPVar1);
  }
  pPVar2 = this + 0x60;
  if (*(int *)(param_2 + 4) == 2) {
    BitReader_Read16(pPVar2);
  }
  else {
    BitStream_Write16Bits(pPVar2);
  }
  pPVar3 = this + 0x62;
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(pPVar3);
  }
  else {
    Bitset_AppendBit(pPVar3);
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(this + 99);
  }
  else {
    Bitset_AppendBit(this + 99);
  }
  if (*pPVar3 != (PlayerBindBipedChange)0x0) {
    if (*(int *)(param_2 + 4) == 2) {
      Bitstream_ReadDword3(this + 100);
    }
    else {
      Obj_DestroyThreeSubobjects(this + 100);
    }
    if (*(int *)(param_2 + 4) == 2) {
      Obj_DestroyFourMembers(this + 0x70);
    }
    else {
      Thunk_ForwardFourFields(this + 0x70);
    }
  }
  piVar5 = DAT_0195a7d4;
  if (DAT_0195a7d4 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_0195a7d4 == (int *)0x0) {
      if ((DAT_0195a7d0 & 1) == 0) {
        DAT_0195a7d0 = DAT_0195a7d0 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworlddecode");
        local_4 = 0xffffffff;
      }
      DAT_0195a7d4 = &DAT_0195a7c4;
    }
    piVar5 = DAT_0195a7d4;
    CritSection_ReleaseRef();
  }
  iVar4 = *piVar5;
  if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
      (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar5[1])) {
    if (this[0x14] == (PlayerBindBipedChange)0x0) {
      (*(code *)**(undefined4 **)pPVar1)();
    }
    Log_PrintFormatted(piVar5,"PlayerBindBipedChange - Decode: %s biped:%d bind:%d",this + 0x14,
                       *(undefined2 *)pPVar2,*pPVar3);
  }
  ExceptionList = local_c;
  return;
}



// 0094cad0  sr::EntityAddedChange::ctor_dtor

EntityAddedChange * __thiscall sr::EntityAddedChange::ctor_dtor(EntityAddedChange *this,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  StateOfTheWorldChange::ctor_dtor();
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  uVar1 = *(uint *)(param_2 + 0x60) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(param_2 + 0x60)) {
    iVar2 = 0;
  }
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(iVar2 + 0xb4);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(iVar2 + 0xb8);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(iVar2 + 0xbc);
  Matrix3x3_ToQuaternion(iVar2 + 0x90);
  *(undefined4 *)(this + 0x20) = local_20;
  *(undefined4 *)(this + 0x24) = local_1c;
  *(undefined4 *)(this + 0x28) = local_18;
  *(undefined4 *)(this + 0x2c) = local_14;
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_2 + 0x24);
  *(undefined2 *)(this + 0x38) = *(undefined2 *)(param_2 + 4);
  this[4] = (EntityAddedChange)0x1;
  return this;
}



// 0094cbb0  sr::EntityAddedChange::vf02

void __thiscall sr::EntityAddedChange::vf02(EntityAddedChange *this,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_32 [2];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6aafe;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_32 + -0xe);
  ExceptionList = &local_1c;
  StateOfTheWorldChange::vf02((StateOfTheWorldChange *)this,param_2);
  piVar3 = DAT_0195a7e8;
  if (DAT_0195a7e8 == (int *)0x0) {
    CritSect_EnterAddRef(uVar1);
    if (DAT_0195a7e8 == (int *)0x0) {
      if ((DAT_0195a7e4 & 1) == 0) {
        DAT_0195a7e4 = DAT_0195a7e4 | 1;
        local_14 = 0;
        LockFreeList_Push(0,"stateofworldencode");
        local_14 = 0xffffffff;
      }
      DAT_0195a7e8 = &DAT_0195a7d8;
    }
    piVar3 = DAT_0195a7e8;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar3;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"EntityAddedChange - Encode: %d",*(undefined2 *)(this + 0x38));
  }
  iVar2 = Table_GetEntryField4(*(undefined2 *)(this + 0x38));
  if (iVar2 != 0) {
    iVar2 = Handle_ResolveObject();
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(iVar2 + 0xb4);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(iVar2 + 0xb8);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(iVar2 + 0xbc);
    Matrix3x3_ToQuaternion(iVar2 + 0x90);
    *(undefined4 *)(this + 0x20) = local_30;
    *(undefined4 *)(this + 0x24) = local_2c;
    *(undefined4 *)(this + 0x28) = local_28;
    *(undefined4 *)(this + 0x2c) = local_24;
  }
  if (*(int *)(param_2 + 4) == 2) {
    Bitstream_ReadDword3(this + 0xc);
  }
  else {
    Obj_DestroyThreeSubobjects(this + 0xc);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Bitstream_ReadU64(this + 0x30);
  }
  else {
    Math_ShiftU64Pair(this + 0x30);
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitReader_Read16(this + 0x38);
  }
  else {
    BitStream_Write16Bits(this + 0x38);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Obj_DestroyFourMembers(this + 0x20);
    ExceptionList = local_1c;
    return;
  }
  Thunk_ForwardFourFields(this + 0x20);
  ExceptionList = local_1c;
  return;
}



// 0094cd70  sr::EntityAddedChange::vf03

void __thiscall sr::EntityAddedChange::vf03(EntityAddedChange *this,int param_2)

{
  EntityAddedChange *pEVar1;
  int iVar2;
  int *piVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6ab2e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf03((StateOfTheWorldChange *)this,param_2);
  if (*(int *)(param_2 + 4) == 2) {
    Bitstream_ReadDword3(this + 0xc);
  }
  else {
    Obj_DestroyThreeSubobjects(this + 0xc);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Bitstream_ReadU64(this + 0x30);
  }
  else {
    Math_ShiftU64Pair(this + 0x30);
  }
  pEVar1 = this + 0x38;
  if (*(int *)(param_2 + 4) == 2) {
    BitReader_Read16(pEVar1);
  }
  else {
    BitStream_Write16Bits(pEVar1);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Obj_DestroyFourMembers(this + 0x20);
  }
  else {
    Thunk_ForwardFourFields(this + 0x20);
  }
  piVar3 = DAT_0195a7fc;
  if (DAT_0195a7fc == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_0195a7fc == (int *)0x0) {
      if ((DAT_0195a7f8 & 1) == 0) {
        DAT_0195a7f8 = DAT_0195a7f8 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworlddecode");
        local_4 = 0xffffffff;
      }
      DAT_0195a7fc = &DAT_0195a7ec;
    }
    piVar3 = DAT_0195a7fc;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar3;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"EntityAddedChange - Decode: %d",*(undefined2 *)pEVar1);
  }
  ExceptionList = local_c;
  return;
}



// 0094cea0  sr::EntityRemovedChange::vf02

void __thiscall sr::EntityRemovedChange::vf02(EntityRemovedChange *this,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6ab5e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf02((StateOfTheWorldChange *)this,param_2);
  piVar3 = DAT_0195a810;
  if (DAT_0195a810 == (int *)0x0) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_0195a810 == (int *)0x0) {
      if ((DAT_0195a80c & 1) == 0) {
        DAT_0195a80c = DAT_0195a80c | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldencode");
        local_4 = 0xffffffff;
      }
      DAT_0195a810 = &DAT_0195a800;
    }
    piVar3 = DAT_0195a810;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"EntityRemovedChange Encode: %d:",*(undefined2 *)(this + 0xc));
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitReader_Read16(this + 0xc);
    ExceptionList = local_c;
    return;
  }
  BitStream_Write16Bits(this + 0xc);
  ExceptionList = local_c;
  return;
}



// 0094cfa0  sr::EntityRemovedChange::vf03

void __thiscall sr::EntityRemovedChange::vf03(EntityRemovedChange *this,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6ab8e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf03((StateOfTheWorldChange *)this,param_2);
  this = this + 0xc;
  if (*(int *)(param_2 + 4) == 2) {
    BitReader_Read16(this);
  }
  else {
    BitStream_Write16Bits(this);
  }
  piVar3 = DAT_0195a824;
  if (DAT_0195a824 == (int *)0x0) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_0195a824 == (int *)0x0) {
      if ((DAT_0195a820 & 1) == 0) {
        DAT_0195a820 = DAT_0195a820 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworlddecode");
        local_4 = 0xffffffff;
      }
      DAT_0195a824 = &DAT_0195a814;
    }
    piVar3 = DAT_0195a824;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"EntityRemovedChange Decode: %d:",*(undefined2 *)this);
  }
  ExceptionList = local_c;
  return;
}



// 0094d090  sr::EntityAlignmentChange::vf02

void __thiscall sr::EntityAlignmentChange::vf02(EntityAlignmentChange *this,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar2 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6abbe;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf02((StateOfTheWorldChange *)this,param_2);
  piVar4 = DAT_0195a838;
  if (DAT_0195a838 == (int *)0x0) {
    CritSect_EnterAddRef(uVar3);
    if (DAT_0195a838 == (int *)0x0) {
      if ((DAT_0195a834 & 1) == 0) {
        DAT_0195a834 = DAT_0195a834 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldencode");
        local_4 = 0xffffffff;
      }
      DAT_0195a838 = &DAT_0195a828;
    }
    piVar4 = DAT_0195a838;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar4;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
    Log_PrintFormatted(piVar4,"EntityAlignmentChange Encode: %d:%d",*(undefined2 *)(this + 0xc),
                       *(undefined4 *)(this + 0x10));
  }
  if (*(int *)(iVar2 + 4) == 2) {
    BitReader_Read16(this + 0xc);
  }
  else {
    BitStream_Write16Bits(this + 0xc);
  }
  param_2 = *(int *)(this + 0x10);
  Bitstream_WriteBits(&param_2,0x20);
  ExceptionList = local_c;
  return;
}



// 0094d190  sr::EntityAlignmentChange::vf03

void __thiscall sr::EntityAlignmentChange::vf03(EntityAlignmentChange *this,int param_2)

{
  EntityAlignmentChange *pEVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6abee;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf03((StateOfTheWorldChange *)this,param_2);
  pEVar1 = this + 0xc;
  if (*(int *)(param_2 + 4) == 2) {
    BitReader_Read16(pEVar1);
  }
  else {
    BitStream_Write16Bits(pEVar1);
  }
  BitStream_ReadBitsChecked(this + 0x10,0x20);
  piVar4 = DAT_0195a84c;
  if (DAT_0195a84c == (int *)0x0) {
    CritSect_EnterAddRef(uVar3);
    if (DAT_0195a84c == (int *)0x0) {
      if ((DAT_0195a848 & 1) == 0) {
        DAT_0195a848 = DAT_0195a848 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworlddecode");
        local_4 = 0xffffffff;
      }
      DAT_0195a84c = &DAT_0195a83c;
    }
    piVar4 = DAT_0195a84c;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar4;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
    Log_PrintFormatted(piVar4,"EntityAlignmentChange Decode: %d:%d",*(undefined2 *)pEVar1,
                       *(undefined4 *)(this + 0x10));
  }
  ExceptionList = local_c;
  return;
}



// 0094d290  sr::ObjectGroupIDChange::vf02

void __thiscall sr::ObjectGroupIDChange::vf02(ObjectGroupIDChange *this,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar2 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6ac1e;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf02((StateOfTheWorldChange *)this,param_2);
  piVar4 = DAT_0195a860;
  if (DAT_0195a860 == (int *)0x0) {
    CritSect_EnterAddRef(uVar3);
    if (DAT_0195a860 == (int *)0x0) {
      if ((DAT_0195a85c & 1) == 0) {
        DAT_0195a85c = DAT_0195a85c | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldencode");
        local_4 = 0xffffffff;
      }
      DAT_0195a860 = &DAT_0195a850;
    }
    piVar4 = DAT_0195a860;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar4;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
    Log_PrintFormatted(piVar4,"ObjectGroupIDChange Encode: %d:%d",*(undefined2 *)(this + 0xc),
                       *(undefined4 *)(this + 0x10));
  }
  if (*(int *)(iVar2 + 4) == 2) {
    BitReader_Read16(this + 0xc);
  }
  else {
    BitStream_Write16Bits(this + 0xc);
  }
  param_2 = *(int *)(this + 0x10);
  Bits_MaskLowAndStore(&param_2,0x20);
  ExceptionList = local_c;
  return;
}



// 0094d390  sr::ObjectGroupIDChange::vf03

void __thiscall sr::ObjectGroupIDChange::vf03(ObjectGroupIDChange *this,int param_2)

{
  ObjectGroupIDChange *pOVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6ac4e;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf03((StateOfTheWorldChange *)this,param_2);
  pOVar1 = this + 0xc;
  if (*(int *)(param_2 + 4) == 2) {
    BitReader_Read16(pOVar1);
  }
  else {
    BitStream_Write16Bits(pOVar1);
  }
  Bits_SignExtendFromWidth(this + 0x10,0x20);
  piVar4 = DAT_0195a874;
  if (DAT_0195a874 == (int *)0x0) {
    CritSect_EnterAddRef(uVar3);
    if (DAT_0195a874 == (int *)0x0) {
      if ((DAT_0195a870 & 1) == 0) {
        DAT_0195a870 = DAT_0195a870 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworlddecode");
        local_4 = 0xffffffff;
      }
      DAT_0195a874 = &DAT_0195a864;
    }
    piVar4 = DAT_0195a874;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar4;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
    Log_PrintFormatted(piVar4,"ObjectGroupIDChange Decode: %d:%d",*(undefined2 *)pOVar1,
                       *(undefined4 *)(this + 0x10));
  }
  ExceptionList = local_c;
  return;
}



// 0094d490  sr::PlayerSpectatorChange::vf02

void __thiscall sr::PlayerSpectatorChange::vf02(PlayerSpectatorChange *this,int param_2)

{
  PlayerSpectatorChange *pPVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6ac8c;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf02((StateOfTheWorldChange *)this,param_2);
  piVar5 = DAT_0195a898;
  if (DAT_0195a898 == (int *)0x0) {
    CritSect_EnterAddRef(uVar3);
    if (DAT_0195a898 == (int *)0x0) {
      if ((DAT_0195a894 & 1) == 0) {
        DAT_0195a894 = DAT_0195a894 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldencode");
        local_4 = 0xffffffff;
      }
      DAT_0195a898 = &DAT_0195a888;
    }
    piVar5 = DAT_0195a898;
    CritSection_ReleaseRef();
  }
  iVar4 = *piVar5;
  if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
      (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar5[1])) {
    if (this[0x14] == (PlayerSpectatorChange)0x0) {
      (*(code *)**(undefined4 **)(this + 0x10))();
    }
    Log_PrintFormatted(piVar5,"PlayerSpectatorChange - Encode: %s: isSpectator:%d",this + 0x14,
                       this[0x60]);
  }
  pPVar1 = this + 0x10;
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(pPVar1);
  }
  else {
    Thunk_0065D2F0(pPVar1);
  }
  this = this + 0x60;
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(this);
  }
  else {
    Bitset_AppendBit(this);
  }
  iVar4 = List_FindByKeyPair(pPVar1);
  piVar5 = DAT_0195a884;
  if (DAT_0195a884 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_0195a884 == (int *)0x0) {
      if ((DAT_0195a894 & 2) == 0) {
        DAT_0195a894 = DAT_0195a894 | 2;
        local_4 = 1;
        LockFreeList_Push(1,"spectator");
        local_4 = 0xffffffff;
      }
      DAT_0195a884 = &DAT_0195a878;
    }
    piVar5 = DAT_0195a884;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar5;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar5[1])) {
    Log_PrintFormatted(piVar5,"PlayerSpectatorChange encode for %S, isSpec:%d",
                       *(undefined4 *)(iVar4 + 0x224),*this);
  }
  ExceptionList = local_c;
  return;
}



// 0094d640  sr::PlayerSpectatorChange::vf03

void __thiscall sr::PlayerSpectatorChange::vf03(PlayerSpectatorChange *this,int param_2)

{
  PlayerSpectatorChange *pPVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  PlayerSpectatorChange *pPVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6accc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf03((StateOfTheWorldChange *)this,param_2);
  pPVar1 = this + 0x10;
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(pPVar1);
  }
  else {
    Thunk_0065D2F0(pPVar1);
  }
  pPVar5 = this + 0x60;
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(pPVar5);
  }
  else {
    Bitset_AppendBit(pPVar5);
  }
  piVar4 = DAT_0195a8bc;
  if (DAT_0195a8bc == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_0195a8bc == (int *)0x0) {
      if ((DAT_0195a8b8 & 1) == 0) {
        DAT_0195a8b8 = DAT_0195a8b8 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworlddecode");
        local_4 = 0xffffffff;
      }
      DAT_0195a8bc = &DAT_0195a8ac;
    }
    piVar4 = DAT_0195a8bc;
    CritSection_ReleaseRef();
  }
  iVar3 = *piVar4;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar4[1])) {
    if (this[0x14] == (PlayerSpectatorChange)0x0) {
      (*(code *)**(undefined4 **)pPVar1)();
    }
    Log_PrintFormatted(piVar4,"PlayerSpectatorChange - Decode: %s: isSpectator:%d",this + 0x14,
                       *pPVar5);
  }
  iVar3 = List_FindByKeyPair(pPVar1);
  piVar4 = DAT_0195a8a8;
  if (DAT_0195a8a8 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_0195a8a8 == (int *)0x0) {
      if ((DAT_0195a8b8 & 2) == 0) {
        DAT_0195a8b8 = DAT_0195a8b8 | 2;
        local_4 = 1;
        LockFreeList_Push(1,"spectator");
        local_4 = 0xffffffff;
      }
      DAT_0195a8a8 = &DAT_0195a89c;
    }
    piVar4 = DAT_0195a8a8;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar4;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
    Log_PrintFormatted(piVar4,"PlayerSpectatorChange decode for %S, isSpec:%d",
                       *(undefined4 *)(iVar3 + 0x224),*pPVar5);
  }
  ExceptionList = local_c;
  return;
}



// 0094d800  sr::PlayerInventoryChange::vf02

void __thiscall sr::PlayerInventoryChange::vf02(PlayerInventoryChange *this,int param_2)

{
  int iVar1;
  uint uVar2;
  wchar_t *pwVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_18;
  wchar_t *local_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6acfe;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf02((StateOfTheWorldChange *)this,param_2);
  piVar4 = DAT_0195a8d0;
  if (DAT_0195a8d0 == (int *)0x0) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_0195a8d0 == (int *)0x0) {
      if ((DAT_0195a8cc & 1) == 0) {
        DAT_0195a8cc = DAT_0195a8cc | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldencode");
        local_4 = 0xffffffff;
      }
      DAT_0195a8d0 = &DAT_0195a8c0;
    }
    piVar4 = DAT_0195a8d0;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar4;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
    if (*(int *)(this + 0x60) == 1) {
      local_18 = *(undefined4 *)(this + 0x6c);
    }
    else {
      local_18 = *(undefined4 *)(this + 0x68);
    }
    local_14 = L"tech";
    if (*(int *)(this + 0x60) != 1) {
      local_14 = L"magic";
    }
    pwVar3 = L"add";
    if (*(int *)(this + 100) != 0) {
      pwVar3 = L"remove";
    }
    if (this[0x14] == (PlayerInventoryChange)0x0) {
      (*(code *)**(undefined4 **)(this + 0x10))();
    }
    Log_PrintFormatted(piVar4,
                       "PlayerInventoryChange - Encode: %s: transaction:%s inventory:%s :%d mapping:%d"
                       ,this + 0x14,pwVar3,local_14,local_18,*(undefined4 *)(this + 0x70));
  }
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(this + 0x10);
  }
  else {
    Thunk_0065D2F0(this + 0x10);
  }
  local_14 = *(wchar_t **)(this + 100);
  Bitstream_WriteBits(&local_14,0x20);
  local_18 = *(undefined4 *)(this + 0x60);
  Bitstream_WriteBits(&local_18,0x20);
  if (*(int *)(this + 0x60) == 1) {
    uVar5 = *(undefined4 *)(this + 0x6c);
    pwVar3 = L"tech";
  }
  else {
    uVar5 = *(undefined4 *)(this + 0x68);
    pwVar3 = L"magic";
  }
  Wrap_BitstreamWrite32(pwVar3,uVar5);
  uStack_10 = *(undefined4 *)(this + 0x70);
  Bitstream_WriteBits(&uStack_10,0x20);
  ExceptionList = local_c;
  return;
}



// 0094d9b0  sr::PlayerInventoryChange::vf03

void __thiscall sr::PlayerInventoryChange::vf03(PlayerInventoryChange *this,int param_2)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  wchar_t *pwVar4;
  PlayerInventoryChange *pPVar5;
  wchar_t *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6ad2e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf03((StateOfTheWorldChange *)this,param_2);
  if (*(int *)(iVar1 + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(this + 0x10);
  }
  else {
    Thunk_0065D2F0(this + 0x10);
  }
  param_2 = 0;
  BitStream_ReadBitsChecked(&param_2,0x20);
  *(int *)(this + 100) = param_2;
  local_14 = (wchar_t *)0x0;
  BitStream_ReadBitsChecked(&local_14,0x20);
  *(wchar_t **)(this + 0x60) = local_14;
  if (local_14 == (wchar_t *)0x1) {
    pPVar5 = this + 0x6c;
    pwVar4 = L"tech";
  }
  else {
    pPVar5 = this + 0x68;
    pwVar4 = L"magic";
  }
  Bitstream_ReadU32Checked(pwVar4,pPVar5);
  local_10 = 0;
  BitStream_ReadBitsChecked(&local_10,0x20);
  piVar2 = DAT_0195a8e4;
  bVar3 = DAT_0195a8e4 == (int *)0x0;
  *(undefined4 *)(this + 0x70) = local_10;
  if (bVar3) {
    CritSect_EnterAddRef();
    if (DAT_0195a8e4 == (int *)0x0) {
      if ((DAT_0195a8e0 & 1) == 0) {
        DAT_0195a8e0 = DAT_0195a8e0 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworlddecode");
        local_4 = 0xffffffff;
      }
      DAT_0195a8e4 = &DAT_0195a8d4;
    }
    piVar2 = DAT_0195a8e4;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    if (*(int *)(this + 0x60) == 1) {
      param_2 = *(int *)(this + 0x6c);
    }
    else {
      param_2 = *(int *)(this + 0x68);
    }
    local_14 = L"tech";
    if (*(int *)(this + 0x60) != 1) {
      local_14 = L"magic";
    }
    pwVar4 = L"add";
    if (*(int *)(this + 100) != 0) {
      pwVar4 = L"remove";
    }
    if (this[0x14] == (PlayerInventoryChange)0x0) {
      (*(code *)**(undefined4 **)(this + 0x10))();
    }
    Log_PrintFormatted(piVar2,
                       "PlayerInventoryChange - Decode: %s: transaction:%s inventory:%s :%d mapping:%d"
                       ,this + 0x14,pwVar4,local_14,param_2,*(undefined4 *)(this + 0x70));
  }
  ExceptionList = local_c;
  return;
}



// 0094db60  sr::BipedWeaponChange::vf04

void __thiscall sr::BipedWeaponChange::vf04(BipedWeaponChange *this)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  void *unaff_EBX;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6adb2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (this[0x11] == (BipedWeaponChange)0x0) {
    piVar8 = DAT_0195a944;
    if (DAT_0195a944 == (int *)0x0) {
      CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
      if (DAT_0195a944 == (int *)0x0) {
        if ((DAT_0195a954 & 2) == 0) {
          DAT_0195a954 = DAT_0195a954 | 2;
          local_4 = 1;
          LockFreeList_Push(0,"stateofworldapply");
          local_4 = 0xffffffff;
        }
        DAT_0195a944 = &DAT_0195a938;
      }
      piVar8 = DAT_0195a944;
      CritSection_ReleaseRef();
    }
    iVar3 = *piVar8;
    if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
        (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar8[1])) {
      Log_PrintFormatted(piVar8,"BipedWeaponChange - Apply: Detach Weapon %d",
                         *(undefined2 *)(this + 0xc));
    }
  }
  else {
    piVar8 = DAT_0195a958;
    if (DAT_0195a958 == (int *)0x0) {
      CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
      if (DAT_0195a958 == (int *)0x0) {
        if ((DAT_0195a954 & 1) == 0) {
          DAT_0195a954 = DAT_0195a954 | 1;
          local_4 = 0;
          LockFreeList_Push(0,"stateofworldapply");
          local_4 = 0xffffffff;
        }
        DAT_0195a958 = &DAT_0195a948;
      }
      piVar8 = DAT_0195a958;
      CritSection_ReleaseRef();
    }
    iVar3 = *piVar8;
    if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
        (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar8[1])) {
      Log_PrintFormatted(piVar8,"BipedWeaponChange - Apply: Weapon:%d Entity:%d Slot:%d",
                         *(undefined2 *)(this + 0xc),*(undefined2 *)(this + 0xe),this[0x10]);
    }
  }
  iVar3 = Table_GetEntryField4(*(undefined2 *)(this + 0xc));
  if (iVar3 != 0) {
    Actor_SetActiveFlag(0);
    Obj_UpdateFlagFromTimer(1);
    if (this[0x11] == (BipedWeaponChange)0x0) {
      piVar8 = (int *)HandleTable_ResolvePtr();
      if (piVar8 != (int *)0x0) {
        piVar4 = DAT_0195a904;
        if (DAT_0195a904 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0195a904 == (int *)0x0) {
            if ((DAT_0195a954 & 0x20) == 0) {
              DAT_0195a954 = DAT_0195a954 | 0x20;
              local_4 = 5;
              LockFreeList_Push(0,"stateofworldapply");
              local_4 = 0xffffffff;
            }
            DAT_0195a904 = &DAT_0195a8f8;
          }
          piVar4 = DAT_0195a904;
          CritSection_ReleaseRef();
        }
        iVar1 = *piVar4;
        if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
            (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
          Log_PrintFormatted(piVar4,"UNBIND WEAPON : %d -> %d",*(undefined2 *)(iVar3 + 4),
                             (short)piVar8[1]);
        }
        (**(code **)(*piVar8 + 0x270))(0);
        uVar5 = HandleTable_ResolveE();
        (**(code **)(*piVar8 + 0x294))(uVar5,iVar3);
        ExceptionList = unaff_EBX;
        return;
      }
      piVar8 = DAT_0195a8f4;
      if (DAT_0195a8f4 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0195a8f4 == (int *)0x0) {
          if ((DAT_0195a954 & 0x40) == 0) {
            DAT_0195a954 = DAT_0195a954 | 0x40;
            local_4 = 6;
            LockFreeList_Push(0,"stateofworldapply");
            local_4 = 0xffffffff;
          }
          DAT_0195a8f4 = &DAT_0195a8e8;
        }
        piVar8 = DAT_0195a8f4;
        CritSection_ReleaseRef();
      }
      iVar1 = *piVar8;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar8[1])) {
        Log_PrintFormatted(piVar8,"UNBIND WEAPON : %d -> ---",*(undefined2 *)(iVar3 + 4));
      }
      Level_ResetState(0);
    }
    else {
      cVar2 = Class_HasValidHandle44C();
      if (cVar2 == '\0') {
        piVar4 = (int *)Table_GetEntryField4(*(undefined2 *)(this + 0xe));
        piVar8 = DAT_0195a934;
        if (DAT_0195a934 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0195a934 == (int *)0x0) {
            if ((DAT_0195a954 & 4) == 0) {
              DAT_0195a954 = DAT_0195a954 | 4;
              local_4 = 2;
              LockFreeList_Push(0,"stateofworldapply");
              local_4 = 0xffffffff;
            }
            DAT_0195a934 = &DAT_0195a928;
          }
          piVar8 = DAT_0195a934;
          CritSection_ReleaseRef();
        }
        iVar1 = *piVar8;
        if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
            (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar8[1])) {
          Log_PrintFormatted(piVar8,"BIND WEAPON : %d -> %d",*(undefined2 *)(iVar3 + 4),
                             (short)piVar4[1]);
        }
        uVar5 = Table_GetValueByKeyAt8B();
        Obj_ForwardOrdinal5020(*(undefined4 *)(this + 0x18),uVar5);
        Obj_GatedOrdinalCall(*(undefined4 *)(this + 0x14),uVar5);
        Log_BipedWeaponSlotMismatch
                  ("BipedWeaponChange::Apply; pickup weapon",piVar4,iVar3,this[0x10]);
        (**(code **)(*piVar4 + 0x290))(iVar3,this[0x10]);
        piVar8 = DAT_0195a924;
        if (DAT_0195a924 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0195a924 == (int *)0x0) {
            if ((DAT_0195a954 & 8) == 0) {
              DAT_0195a954 = DAT_0195a954 | 8;
              local_4 = 3;
              LockFreeList_Push(1,"srm:pickupweapon");
              local_4 = 0xffffffff;
            }
            DAT_0195a924 = &DAT_0195a918;
          }
          piVar8 = DAT_0195a924;
          CritSection_ReleaseRef();
        }
        iVar3 = *piVar8;
        if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
            (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar8[1])) {
          puVar6 = (undefined4 *)(**(code **)(*piVar4 + 0x24))();
          uVar5 = *puVar6;
          uVar7 = Class_GetHandleSlotField0x438
                            (*(undefined4 *)(this + 0x18),*(undefined4 *)(this + 0x14));
          Log_PrintFormatted(piVar8,"%S,%d,%d,%d",uVar5,uVar7);
          ExceptionList = local_c;
          return;
        }
      }
      else {
        piVar8 = DAT_0195a914;
        if (DAT_0195a914 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0195a914 == (int *)0x0) {
            if ((DAT_0195a954 & 0x10) == 0) {
              DAT_0195a954 = DAT_0195a954 | 0x10;
              local_4 = 4;
              LockFreeList_Push(3,"stateerror");
              local_4 = 0xffffffff;
            }
            DAT_0195a914 = &DAT_0195a908;
          }
          piVar8 = DAT_0195a914;
          CritSection_ReleaseRef();
        }
        iVar1 = *piVar8;
        if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
            (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar8[1])) {
          Log_PrintFormatted(piVar8,"BIND WEAPON FAILED - already picked up: %d ",
                             *(undefined2 *)(iVar3 + 4));
          ExceptionList = local_c;
          return;
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 0094e0e0  sr::BipedProjectileChange::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

BipedProjectileChange * __thiscall
sr::BipedProjectileChange::ctor_dtor
          (BipedProjectileChange *this,int param_2,int param_3,undefined4 param_4,
          BipedProjectileChange param_5,BipedProjectileChange param_6)

{
  StateOfTheWorldChange::ctor_dtor();
  *(undefined ***)this = vftable;
  this[4] = (BipedProjectileChange)0x1;
  *(undefined2 *)(this + 0xc) = *(undefined2 *)(param_3 + 4);
  *(undefined2 *)(this + 0xe) = *(undefined2 *)(param_2 + 4);
  *(undefined4 *)(this + 0x10) = param_4;
  this[0x14] = param_5;
  this[0x32] = (BipedProjectileChange)0x1;
  if ((_DAT_0127906c & 1) == 0) {
    _DAT_0127906c = _DAT_0127906c | 1;
    DAT_01279060 = 0;
    DAT_01279064 = 0;
    DAT_01279068 = 0;
  }
  *(undefined4 *)(this + 0x18) = DAT_01279060;
  *(undefined4 *)(this + 0x1c) = DAT_01279064;
  *(undefined4 *)(this + 0x20) = DAT_01279068;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(this + 0x24) = DAT_01279040;
  *(undefined4 *)(this + 0x28) = DAT_01279044;
  *(undefined4 *)(this + 0x2c) = DAT_01279048;
  this[0x30] = param_6;
  return this;
}



// 0094e1d0  sr::BipedBleedOutChange::vf02

void __thiscall sr::BipedBleedOutChange::vf02(BipedBleedOutChange *this,int param_2)

{
  BipedBleedOutChange *pBVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar3 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6adde;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf02((StateOfTheWorldChange *)this,param_2);
  piVar5 = DAT_0195a96c;
  if (DAT_0195a96c == (int *)0x0) {
    CritSect_EnterAddRef(uVar4);
    if (DAT_0195a96c == (int *)0x0) {
      if ((DAT_0195a968 & 1) == 0) {
        DAT_0195a968 = DAT_0195a968 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldencode");
        local_4 = 0xffffffff;
      }
      DAT_0195a96c = &DAT_0195a95c;
    }
    piVar5 = DAT_0195a96c;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar5;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar5[1])) {
    Log_PrintFormatted(piVar5,
                       "BipedBleedOutChange - Encode: Entity:%d, bleed %d %d: Res Resource ID %d PipOut Resource ID %d"
                       ,*(undefined2 *)(this + 0x20),this[0x22],this[0x23],
                       *(undefined4 *)(this + 0x10),*(undefined4 *)(this + 0x14),
                       *(undefined4 *)(this + 0x18),*(undefined4 *)(this + 0x1c));
  }
  if (*(int *)(iVar3 + 4) == 2) {
    BitReader_Read16(this + 0x20);
  }
  else {
    BitStream_Write16Bits(this + 0x20);
  }
  pBVar1 = this + 0x22;
  if (*(int *)(iVar3 + 4) == 2) {
    BitStream_ReadBool(pBVar1);
  }
  else {
    Bitset_AppendBit(pBVar1);
  }
  if (*(int *)(iVar3 + 4) == 2) {
    BitStream_ReadBool(this + 0x23);
  }
  else {
    Bitset_AppendBit(this + 0x23);
  }
  if (*pBVar1 != (BipedBleedOutChange)0x0) {
    if (*(int *)(iVar3 + 4) == 2) {
      Bitstream_ReadU64(this + 0x10);
    }
    else {
      Math_ShiftU64Pair(this + 0x10);
    }
    if (*(int *)(iVar3 + 4) == 2) {
      Bitstream_ReadU64(this + 0x18);
    }
    else {
      Math_ShiftU64Pair(this + 0x18);
    }
    param_2 = *(int *)(this + 0x24);
    Bitstream_WriteBits(&param_2,3);
  }
  ExceptionList = local_c;
  return;
}



// 0094e350  sr::BipedBleedOutChange::vf03

void __thiscall sr::BipedBleedOutChange::vf03(BipedBleedOutChange *this,int param_2)

{
  BipedBleedOutChange *pBVar1;
  BipedBleedOutChange *pBVar2;
  BipedBleedOutChange *pBVar3;
  int iVar4;
  int *piVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6ae0e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf03((StateOfTheWorldChange *)this,param_2);
  pBVar1 = this + 0x20;
  if (*(int *)(param_2 + 4) == 2) {
    BitReader_Read16(pBVar1);
  }
  else {
    BitStream_Write16Bits(pBVar1);
  }
  pBVar2 = this + 0x22;
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(pBVar2);
  }
  else {
    Bitset_AppendBit(pBVar2);
  }
  pBVar3 = this + 0x23;
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(pBVar3);
  }
  else {
    Bitset_AppendBit(pBVar3);
  }
  if (*pBVar2 != (BipedBleedOutChange)0x0) {
    if (*(int *)(param_2 + 4) == 2) {
      Bitstream_ReadU64(this + 0x10);
    }
    else {
      Math_ShiftU64Pair(this + 0x10);
    }
    if (*(int *)(param_2 + 4) == 2) {
      Bitstream_ReadU64(this + 0x18);
    }
    else {
      Math_ShiftU64Pair(this + 0x18);
    }
    BitStream_ReadBitsChecked(this + 0x24,3);
  }
  piVar5 = DAT_0195a980;
  if (DAT_0195a980 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_0195a980 == (int *)0x0) {
      if ((DAT_0195a97c & 1) == 0) {
        DAT_0195a97c = DAT_0195a97c | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworlddecode");
        local_4 = 0xffffffff;
      }
      DAT_0195a980 = &DAT_0195a970;
    }
    piVar5 = DAT_0195a980;
    CritSection_ReleaseRef();
  }
  iVar4 = *piVar5;
  if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
      (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar5[1])) {
    Log_PrintFormatted(piVar5,
                       "BipedBleedOutChange - Encode: Entity:%d, bleed %d %d: Res Resource ID %d PipOut Resource ID %d"
                       ,*(undefined2 *)pBVar1,*pBVar2,*pBVar3,*(undefined4 *)(this + 0x10),
                       *(undefined4 *)(this + 0x14),*(undefined4 *)(this + 0x18),
                       *(undefined4 *)(this + 0x1c));
  }
  ExceptionList = local_c;
  return;
}



// 0094e4e0  sr::PlayerRespawnSync::vf02

void __thiscall sr::PlayerRespawnSync::vf02(PlayerRespawnSync *this,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6ae3e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf02((StateOfTheWorldChange *)this,param_2);
  piVar3 = DAT_0195a994;
  if (DAT_0195a994 == (int *)0x0) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_0195a994 == (int *)0x0) {
      if ((DAT_0195a990 & 1) == 0) {
        DAT_0195a990 = DAT_0195a990 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldencode");
        local_4 = 0xffffffff;
      }
      DAT_0195a994 = &DAT_0195a984;
    }
    piVar3 = DAT_0195a994;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    if (this[0x14] == (PlayerRespawnSync)0x0) {
      (*(code *)**(undefined4 **)(this + 0x10))();
    }
    Log_PrintFormatted(piVar3,"PlayerRespawnSync Encode: %s",this + 0x14);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(this + 0x10);
  }
  else {
    Thunk_0065D2F0(this + 0x10);
  }
  ExceptionList = local_c;
  return;
}



// 0094e5e0  sr::PlayerRespawnSync::vf03

void __thiscall sr::PlayerRespawnSync::vf03(PlayerRespawnSync *this,int param_2)

{
  PlayerRespawnSync *pPVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6ae6e;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf03((StateOfTheWorldChange *)this,param_2);
  pPVar1 = this + 0x10;
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(pPVar1);
  }
  else {
    Thunk_0065D2F0(pPVar1);
  }
  piVar4 = DAT_0195a9a8;
  if (DAT_0195a9a8 == (int *)0x0) {
    CritSect_EnterAddRef(uVar3);
    if (DAT_0195a9a8 == (int *)0x0) {
      if ((DAT_0195a9a4 & 1) == 0) {
        DAT_0195a9a4 = DAT_0195a9a4 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworlddecode");
        local_4 = 0xffffffff;
      }
      DAT_0195a9a8 = &DAT_0195a998;
    }
    piVar4 = DAT_0195a9a8;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar4;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
    if (this[0x14] == (PlayerRespawnSync)0x0) {
      (*(code *)**(undefined4 **)pPVar1)();
    }
    Log_PrintFormatted(piVar4,"PlayerRespawnSync Decode: %s",this + 0x14);
  }
  ExceptionList = local_c;
  return;
}



// 0094e6e0  sr::WeaponAmmoChange::vf04

void __thiscall sr::WeaponAmmoChange::vf04(WeaponAmmoChange *this)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6aeac;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (this[0x12] == (WeaponAmmoChange)0x0) {
    piVar4 = DAT_0195a9b8;
    if (DAT_0195a9b8 == (int *)0x0) {
      CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
      if (DAT_0195a9b8 == (int *)0x0) {
        if ((DAT_0195a9c8 & 2) == 0) {
          DAT_0195a9c8 = DAT_0195a9c8 | 2;
          local_4 = 1;
          LockFreeList_Push(0,"stateofworldencode");
          local_4 = 0xffffffff;
        }
        DAT_0195a9b8 = &DAT_0195a9ac;
      }
      piVar4 = DAT_0195a9b8;
      CritSection_ReleaseRef();
    }
    iVar3 = *piVar4;
    if ((((*(char *)(iVar3 + 9) == '\0') && (*(char *)(iVar3 + 10) == '\0')) &&
        (*(char *)(iVar3 + 0xb) == '\0')) || (piVar4[1] < *(int *)(iVar3 + 0x6c)))
    goto LAB_0094e857;
    uVar5 = *(undefined4 *)(this + 0x1c);
    uVar6 = *(uint *)(this + 0x18);
    uVar2 = (uint)*(ushort *)(this + 0x10);
    pcVar7 = "WeaponAmmoChange - Apply: Weapon:%d Total Rounds:%d Loaded Rounds:%d";
  }
  else {
    piVar4 = DAT_0195a9cc;
    if (DAT_0195a9cc == (int *)0x0) {
      CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
      if (DAT_0195a9cc == (int *)0x0) {
        if ((DAT_0195a9c8 & 1) == 0) {
          DAT_0195a9c8 = DAT_0195a9c8 | 1;
          local_4 = 0;
          LockFreeList_Push(0,"stateofworldencode");
          local_4 = 0xffffffff;
        }
        DAT_0195a9cc = &DAT_0195a9bc;
      }
      piVar4 = DAT_0195a9cc;
      CritSection_ReleaseRef();
    }
    iVar3 = *piVar4;
    if ((((*(char *)(iVar3 + 9) == '\0') && (*(char *)(iVar3 + 10) == '\0')) &&
        (*(char *)(iVar3 + 0xb) == '\0')) || (piVar4[1] < *(int *)(iVar3 + 0x6c)))
    goto LAB_0094e857;
    if (this[0xc] == (WeaponAmmoChange)0x0) {
      uVar5 = *(undefined4 *)(this + 0x14);
      uVar6 = (uint)*(ushort *)(this + 0x10);
      uVar2 = 0xffffffff;
      pcVar7 = "WeaponAmmoChange - Apply: Source Weapon:%d Destination Weapon:%d Rounds:%d";
    }
    else {
      uVar5 = *(undefined4 *)(this + 0x14);
      uVar6 = (uint)*(ushort *)(this + 0x10);
      uVar2 = (uint)*(ushort *)(this + 0xe);
      pcVar7 = "WeaponAmmoChange - Apply: Source Weapon:%d Destination Weapon:%d Rounds:%d";
    }
  }
  Log_PrintFormatted(piVar4,pcVar7,uVar2,uVar6,uVar5);
LAB_0094e857:
  iVar3 = Table_GetEntryField4(*(undefined2 *)(this + 0x10));
  if (iVar3 != 0) {
    if (this[0x12] != (WeaponAmmoChange)0x0) {
      local_18 = *(int *)(this + 0x14);
      if ((this[0xc] != (WeaponAmmoChange)0x0) &&
         (piVar4 = (int *)Table_GetEntryField4(*(undefined2 *)(this + 0xe)), piVar4 != (int *)0x0))
      {
        iVar3 = Handle_QueryOrdinal();
        if (iVar3 < *(int *)(this + 0x14)) {
          local_18 = iVar3;
        }
        uVar5 = Table_GetValueByKeyAt8B();
        Obj_GatedOrdinalCall(iVar3 - local_18,uVar5);
        if ((*(char *)(DAT_01279074 + 0x10d) != '\0') &&
           (cVar1 = Wrap_ForwardOrOne(uVar5), cVar1 == '\0')) {
          (**(code **)(*piVar4 + 0x54))();
        }
      }
      Order_CreateFormsrEventIfNeeded(local_18,this[0xc]);
      ExceptionList = local_c;
      return;
    }
    uVar5 = Table_GetValueByKeyAt8B();
    Obj_ForwardOrdinal5020(*(undefined4 *)(this + 0x1c),uVar5);
    Obj_GatedOrdinalCall(*(undefined4 *)(this + 0x18),uVar5);
  }
  ExceptionList = local_c;
  return;
}



// 0094e960  sr::MinionSealChange::vf02

void __thiscall sr::MinionSealChange::vf02(MinionSealChange *this,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6aede;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf02((StateOfTheWorldChange *)this,param_2);
  piVar3 = DAT_0195a9e0;
  if (DAT_0195a9e0 == (int *)0x0) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_0195a9e0 == (int *)0x0) {
      if ((DAT_0195a9dc & 1) == 0) {
        DAT_0195a9dc = DAT_0195a9dc | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldencode");
        local_4 = 0xffffffff;
      }
      DAT_0195a9e0 = &DAT_0195a9d0;
    }
    piVar3 = DAT_0195a9e0;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"MinionSealChange Encode: %d:%d,%d",*(undefined2 *)(this + 0xc),
                       *(undefined2 *)(this + 0x10),*(undefined2 *)(this + 0xe));
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitReader_Read16(this + 0xc);
  }
  else {
    BitStream_Write16Bits(this + 0xc);
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitReader_Read16(this + 0x10);
  }
  else {
    BitStream_Write16Bits(this + 0x10);
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitReader_Read16(this + 0xe);
  }
  else {
    BitStream_Write16Bits(this + 0xe);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Bitstream_ReadDword3(this + 0x14);
    ExceptionList = local_c;
    return;
  }
  Obj_DestroyThreeSubobjects(this + 0x14);
  ExceptionList = local_c;
  return;
}



// 0094eab0  sr::MinionSealChange::vf03

void __thiscall sr::MinionSealChange::vf03(MinionSealChange *this,int param_2)

{
  MinionSealChange *pMVar1;
  MinionSealChange *pMVar2;
  MinionSealChange *pMVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6af0e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  StateOfTheWorldChange::vf03((StateOfTheWorldChange *)this,param_2);
  pMVar1 = this + 0xc;
  if (*(int *)(param_2 + 4) == 2) {
    BitReader_Read16(pMVar1);
  }
  else {
    BitStream_Write16Bits(pMVar1);
  }
  pMVar2 = this + 0x10;
  if (*(int *)(param_2 + 4) == 2) {
    BitReader_Read16(pMVar2);
  }
  else {
    BitStream_Write16Bits(pMVar2);
  }
  pMVar3 = this + 0xe;
  if (*(int *)(param_2 + 4) == 2) {
    BitReader_Read16(pMVar3);
  }
  else {
    BitStream_Write16Bits(pMVar3);
  }
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  if (*(int *)(param_2 + 4) == 2) {
    Bitstream_ReadDword3(&local_18);
  }
  else {
    Obj_DestroyThreeSubobjects(&local_18);
  }
  piVar5 = DAT_0195a9f4;
  bVar6 = DAT_0195a9f4 == (int *)0x0;
  *(undefined4 *)(this + 0x14) = local_18;
  *(undefined4 *)(this + 0x18) = local_14;
  *(undefined4 *)(this + 0x1c) = local_10;
  if (bVar6) {
    CritSect_EnterAddRef();
    if (DAT_0195a9f4 == (int *)0x0) {
      if ((DAT_0195a9f0 & 1) == 0) {
        DAT_0195a9f0 = DAT_0195a9f0 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworlddecode");
        local_4 = 0xffffffff;
      }
      DAT_0195a9f4 = &DAT_0195a9e4;
    }
    piVar5 = DAT_0195a9f4;
    CritSection_ReleaseRef();
  }
  iVar4 = *piVar5;
  if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
      (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar5[1])) {
    Log_PrintFormatted(piVar5,"MinionSealChange Decode: %d:%d,%d",*(undefined2 *)pMVar1,
                       *(undefined2 *)pMVar2,*(undefined2 *)pMVar3);
  }
  ExceptionList = local_c;
  return;
}



// 0094ec40  sr::WorldResetChange::vf04

void __thiscall sr::WorldResetChange::vf04(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_3e [14];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e6af4c;
  local_14 = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_3e + -10);
  ExceptionList = &local_14;
  Net_ResetRetryState_006326c0(30000);
  piVar1 = DAT_01279074;
  piVar5 = DAT_0195aa18;
  if (DAT_0195aa18 == (int *)0x0) {
    CritSect_EnterAddRef(uVar3);
    if (DAT_0195aa18 == (int *)0x0) {
      if ((DAT_0195aa14 & 1) == 0) {
        DAT_0195aa14 = DAT_0195aa14 | 1;
        local_c = 0;
        LockFreeList_Push(1,"cacheclean");
        local_c = 0xffffffff;
      }
      DAT_0195aa18 = &DAT_0195aa08;
    }
    piVar5 = DAT_0195aa18;
    CritSection_ReleaseRef();
  }
  iVar4 = *piVar5;
  if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
      (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar5[1])) {
    Log_PrintFormatted(piVar5,"WorldResetChange::ApplyChange");
  }
  piVar5 = DAT_0195aa04;
  if (DAT_0195aa04 == (int *)0x0) {
    CritSect_EnterAddRef(uVar3);
    if (DAT_0195aa04 == (int *)0x0) {
      if ((DAT_0195aa14 & 2) == 0) {
        DAT_0195aa14 = DAT_0195aa14 | 2;
        local_c = 1;
        LockFreeList_Push(0,"stateofworldapply");
        local_c = 0xffffffff;
      }
      DAT_0195aa04 = &DAT_0195a9f8;
    }
    piVar5 = DAT_0195aa04;
    CritSection_ReleaseRef();
  }
  iVar4 = *piVar5;
  if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
      (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar5[1])) {
    Log_PrintFormatted(piVar5,"WorldResetChange Apply:");
  }
  ::ObjectManager::ClearEntityTable(3);
  if (*(char *)((int)piVar1 + 0x10d) != '\0') {
    Cache_CleanDynamicEntities();
    Cache_ReclaimStaleNodes();
    iVar4 = Cache_FindNextEntry();
    while (iVar4 != 0) {
      Pool_ReleaseNodes();
      cVar2 = Tree_IsAncestorOf(DAT_0195a12c);
      if ((cVar2 == '\0') || (*(char *)(iVar4 + 0x560) == '\0')) {
        local_30 = 0x7f7fffff;
        local_2c = 0x7f7fffff;
        local_28 = 0x7f7fffff;
        local_24 = 0x7f7fffff;
        local_20 = 0x7f7fffff;
        local_1c = 0x7f7fffff;
        Session_HandlePlayerIdentifier(iVar4,&local_24,&local_30,1,0);
      }
      iVar4 = Cache_FindNextEntry();
    }
  }
  (**(code **)(*piVar1 + 0x28))();
  ExceptionList = local_14;
  return;
}



// 0094ee70  sr::EntityAddedChange::vf04

void __thiscall sr::EntityAddedChange::vf04(EntityAddedChange *this)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  LONG LVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_36 [2];
  int local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e6af80;
  local_14 = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_36 + -10);
  ExceptionList = &local_14;
  local_20 = DAT_01279074;
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    piVar4 = (int *)Connect::ParamErrorBase::ctor_dtor
                              (DAT_012790c4,this + 0x30,this + 0xc,this + 0x20,
                               *(undefined2 *)(this + 0x38));
    local_28 = 0;
    local_c = 0;
    Format_UShortAsWide(&local_28,(short)piVar4[1]);
    local_2c = 0;
    local_c = CONCAT31(local_c._1_3_,1);
    SharedStr_Assign(local_28);
    (**(code **)(*piVar4 + 0x28))(&local_2c);
    cVar2 = Tree_IsAncestorOf(DAT_01279f44);
    piVar8 = DAT_01279d80;
    iVar5 = DAT_01279278;
    if ((cVar2 != '\0') && (DAT_01279d80 != (int *)0x0)) {
      iVar1 = piVar4[1];
      *(undefined4 *)(DAT_01279278 + 4) = 8;
      *(undefined4 *)(iVar5 + 8) = 0;
      *(undefined4 *)(iVar5 + 0xc) = 0;
      *(short *)(iVar5 + 0x10) = (short)iVar1;
      (**(code **)(*piVar8 + 0x38))(iVar5);
      cVar2 = Tree_IsAncestorOf(DAT_01959f38);
      if ((cVar2 != '\0') &&
         (((iVar5 = Table_GetEntryField_0071eba0(), *(char *)(iVar5 + 0x8d) != '\0' &&
           ((*(uint *)(iVar5 + 0x78) & 0x3fffc) == 0xa4)) &&
          (cVar2 = Tree_IsAncestorOf(DAT_01959ea8), piVar8 = DAT_01279d80, iVar5 = DAT_01279278,
          cVar2 == '\0')))) {
        iVar1 = piVar4[1];
        *(undefined4 *)(DAT_01279278 + 4) = 0x1c;
        *(undefined4 *)(iVar5 + 8) = 0;
        *(undefined4 *)(iVar5 + 0xc) = 0;
        *(short *)(iVar5 + 0x10) = (short)iVar1;
        (**(code **)(*piVar8 + 0x38))(iVar5);
      }
    }
    if ((local_2c != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_2c + -4)), LVar6 == 0)) {
      Mem_FreeOrRelease(local_2c + -4,DAT_011e86d8);
    }
    local_c = 0xffffffff;
    if ((local_28 != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_28 + -4)), LVar6 == 0)) {
      Mem_FreeOrRelease(local_28 + -4,DAT_011e86d8);
    }
  }
  local_24 = 0;
  iVar5 = Table_GetEntryField4(*(undefined2 *)(this + 0x38));
  if (iVar5 == 0) {
    local_28 = 0;
  }
  else {
    local_28 = *(int *)(iVar5 + 4);
  }
  iVar1 = *(int *)(local_20 + 400);
  iVar7 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_28);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar7;
  **(int **)(iVar7 + 4) = iVar7;
  *(undefined1 *)(iVar5 + 0x58) = 1;
  local_20 = DAT_01279074 + 0x9c;
  uStack_1c = 0;
  Cache_ReclaimStaleNodes(uVar3);
  piVar8 = (int *)Cache_FindNextEntry();
  while (piVar8 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar8 + 300))(iVar5);
    piVar8 = (int *)Cache_FindNextEntry();
  }
  ExceptionList = local_14;
  return;
}



// 0094f0f0  sr::PlayerAddedChange::vf04

void __thiscall sr::PlayerAddedChange::vf04(PlayerAddedChange *this)

{
  undefined4 *puVar1;
  int *piVar2;
  PlayerAddedChange *pPVar3;
  int *piVar4;
  int iVar5;
  PlayerAddedChange *pPStack_a4;
  Moniker aMStack_a0 [76];
  undefined4 uStack_54;
  PlayerAddedChange *pPStack_50;
  PlayerAddedChange *pPStack_4c;
  PlayerAddedChange *pPStack_48;
  PlayerAddedChange *pPStack_44;
  PlayerAddedChange *pPStack_40;
  PlayerAddedChange *pPStack_3c;
  PlayerAddedChange *pPStack_38;
  PlayerAddedChange *pPStack_34;
  
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    if (this[0x108] == (PlayerAddedChange)0x0) {
      pPStack_34 = (PlayerAddedChange *)0x94f16a;
      Cache_ReclaimStaleNodes();
      pPStack_34 = (PlayerAddedChange *)0x94f173;
      piVar2 = (int *)Cache_FindNextEntry();
      if (piVar2 != (int *)0x0) {
        do {
          pPStack_34 = (PlayerAddedChange *)0x94f189;
          Pool_ReleaseNodes();
          if (this == (PlayerAddedChange *)0xffffffa0) {
            pPVar3 = (PlayerAddedChange *)0x0;
          }
          else {
            pPVar3 = this + 0xa8;
          }
          if ((piVar2[0x2a] == *(int *)pPVar3) && (piVar2[0x2b] == *(int *)(pPVar3 + 4))) {
            if (this[0x109] == (PlayerAddedChange)0x0) {
              pPStack_38 = (PlayerAddedChange *)0x94f240;
              pPStack_34 = (PlayerAddedChange *)piVar2;
              Pool_ReleaseNodeByKey();
              pPStack_34 = *(PlayerAddedChange **)(this + 0x104);
              iVar5 = *piVar2;
              pPStack_38 = (PlayerAddedChange *)0x94f258;
              piVar4 = (int *)Class_SetHandle();
              pPStack_44 = (PlayerAddedChange *)*piVar4;
              pPStack_34 = this + 0x113;
              pPStack_38 = this + 0x10a;
              pPStack_3c = this + 0xb0;
              pPStack_40 = (PlayerAddedChange *)0x0;
              pPStack_50 = *(PlayerAddedChange **)(this + 0x100);
              pPStack_48 = this + 0x160;
              pPStack_4c = this + 0x11e;
              pPStack_a4 = this + 0x10;
              Netlib::Moniker::ctor_dtor(aMStack_a0);
              pPStack_a4 = (PlayerAddedChange *)0x94f2a3;
              (**(code **)(iVar5 + 0xc4))();
            }
            goto LAB_0094f2d4;
          }
          pPStack_34 = (PlayerAddedChange *)0x94f1b2;
          piVar2 = (int *)Cache_FindNextEntry();
        } while (piVar2 != (int *)0x0);
      }
      pPStack_34 = *(PlayerAddedChange **)(this + 0x104);
      pPStack_38 = (PlayerAddedChange *)0x94f1c8;
      piVar2 = (int *)Class_SetHandle();
      pPStack_48 = (PlayerAddedChange *)*piVar2;
      pPStack_34 = this + 0x113;
      pPStack_40 = (PlayerAddedChange *)(uint)(byte)this[0x109];
      pPStack_38 = this + 0x10a;
      pPStack_3c = (PlayerAddedChange *)0x0;
      pPStack_44 = this + 0xb0;
      uStack_54 = *(undefined4 *)(this + 0x100);
      pPStack_4c = this + 0x160;
      pPStack_50 = this + 0x11e;
      Netlib::Moniker::ctor_dtor((Moniker *)&pPStack_a4,this + 0x60);
      piVar2 = (int *)std::bad_alloc::ctor_dtor(this + 0x10);
    }
    else {
      pPStack_34 = *(PlayerAddedChange **)(this + 0x104);
      pPStack_38 = (PlayerAddedChange *)0x94f12b;
      puVar1 = (undefined4 *)Class_SetHandle();
      pPStack_34 = (PlayerAddedChange *)*puVar1;
      pPStack_38 = this + 0x160;
      pPStack_3c = this + 0x11e;
      pPStack_40 = this + 0x10;
      pPStack_44 = (PlayerAddedChange *)0x94f145;
      piVar2 = (int *)Connect::ParamErrorBase::ctor_dtor();
    }
  }
  else {
    pPStack_38 = (PlayerAddedChange *)0x94f2b0;
    pPStack_34 = this + 0x10;
    piVar2 = (int *)Queue_FindByOwner();
    if (piVar2 == (int *)0x0) {
      pPStack_38 = (PlayerAddedChange *)0x94f2c6;
      pPStack_34 = this + 0x10;
      piVar2 = (int *)Cache_FindByKeyPair();
    }
    pPStack_38 = (PlayerAddedChange *)0x94f2d4;
    pPStack_34 = (PlayerAddedChange *)piVar2;
    Pool_ReleaseNodeByKey();
  }
LAB_0094f2d4:
  if (piVar2 != (int *)0x0) {
    pPStack_34 = (PlayerAddedChange *)piVar2;
    if (this[0x109] == (PlayerAddedChange)0x0) {
      pPStack_38 = (PlayerAddedChange *)0x94f2f1;
      List_InsertNodeValue();
      pPStack_34 = (PlayerAddedChange *)0x94f2f8;
      Init_FillFourSlots();
      pPStack_34 = (PlayerAddedChange *)0x94f313;
      Cache_ReclaimStaleNodes();
      pPStack_34 = (PlayerAddedChange *)0x94f31c;
      iVar5 = Cache_FindNextEntry();
      while (iVar5 != 0) {
        pPStack_34 = (PlayerAddedChange *)0x94f32b;
        Pool_ReleaseNodes();
        pPStack_38 = (PlayerAddedChange *)0x94f338;
        pPStack_34 = (PlayerAddedChange *)iVar5;
        (**(code **)(*piVar2 + 300))();
        pPStack_34 = (PlayerAddedChange *)0x94f341;
        iVar5 = Cache_FindNextEntry();
      }
      pPStack_34 = (PlayerAddedChange *)0x94f353;
      (**(code **)(*piVar2 + 200))();
      return;
    }
    pPStack_38 = (PlayerAddedChange *)0x94f366;
    List_InsertNodeValue();
  }
  return;
}



// 0094f370  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  uint uVar1;
  int iVar2;
  UserIdentifier *pUVar3;
  int iVar4;
  undefined1 auStack_4a [2];
  UserIdentifier *local_48;
  UserIdentifier *local_44;
  UserIdentifier *local_40;
  undefined4 local_3c;
  UserIdentifier *local_38;
  undefined4 local_34;
  undefined **local_30 [3];
  undefined **local_24 [4];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  pUVar3 = DAT_01279074;
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e6afb6;
  local_14 = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_4a + -0xe);
  ExceptionList = &local_14;
  local_40 = DAT_01279074 + 0x9c;
  local_44 = DAT_01279074;
  local_3c = 0;
  Cache_ReclaimStaleNodes(uVar1);
  iVar2 = Cache_FindNextEntry();
  if (iVar2 != 0) {
    do {
      Pool_ReleaseNodes();
      pUVar3 = (UserIdentifier *)Mem_AllocWithTlsHeap(0x168,DAT_01942e4c);
      if (pUVar3 == (UserIdentifier *)0x0) {
        std::exception::exception((exception *)local_30,&PTR_s_bad_allocation_01106980,1);
        local_30[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_30,(ThrowInfo *)&DAT_01050758);
      }
      local_c = 0;
      local_48 = pUVar3;
      local_48 = (UserIdentifier *)Netlib::UserIdentifier::ctor_dtor(pUVar3,iVar2);
      local_c = 0xffffffff;
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
      iVar2 = *(int *)(param_1 + 4);
      iVar4 = ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_48);
      length_error::ctor_dtor(1);
      *(int *)(iVar2 + 4) = iVar4;
      **(int **)(iVar4 + 4) = iVar4;
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
      iVar2 = Cache_FindNextEntry();
    } while (iVar2 != 0);
    pUVar3 = local_44;
  }
  local_38 = pUVar3 + 0xbc;
  local_34 = 0;
  Cache_ReclaimStaleNodes(uVar1);
  iVar2 = Cache_FindNextEntry();
  while( true ) {
    if (iVar2 == 0) {
      ExceptionList = local_14;
      return;
    }
    Pool_ReleaseNodes();
    pUVar3 = (UserIdentifier *)Mem_AllocWithTlsHeap(0x168,DAT_01942e4c);
    if (pUVar3 == (UserIdentifier *)0x0) break;
    local_c = 1;
    local_44 = pUVar3;
    local_44 = (UserIdentifier *)Netlib::UserIdentifier::ctor_dtor(pUVar3,iVar2);
    local_c = 0xffffffff;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
    iVar2 = *(int *)(param_1 + 4);
    iVar4 = ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_44);
    length_error::ctor_dtor(1);
    *(int *)(iVar2 + 4) = iVar4;
    **(int **)(iVar4 + 4) = iVar4;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
    iVar2 = Cache_FindNextEntry();
  }
  std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01106980,1);
  local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
}



// 0094f590  sr::PlayerAbandonedChange::vf04

void __thiscall sr::PlayerAbandonedChange::vf04(PlayerAbandonedChange *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6afee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_0195aa2c;
  uStack_10 = this;
  if (DAT_0195aa2c == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    if (DAT_0195aa2c == (int *)0x0) {
      if ((DAT_0195aa28 & 1) == 0) {
        DAT_0195aa28 = DAT_0195aa28 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"stateofworldapply");
        local_4 = 0xffffffff;
      }
      DAT_0195aa2c = &DAT_0195aa1c;
    }
    piVar2 = DAT_0195aa2c;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    if (this[0x14] == (PlayerAbandonedChange)0x0) {
      (*(code *)**(undefined4 **)(this + 0x10))();
    }
    Log_PrintFormatted(piVar2,"PlayerAlignmentChange Apply : %s",this + 0x14);
  }
  iVar1 = DAT_01279074;
  piVar2 = (int *)List_FindByKeyPair(this + 0x10);
  (**(code **)(*piVar2 + 0xcc))();
  Pool_ReleaseNodeByKey(piVar2);
  Init_FillFourSlots();
  uStack_10 = (PlayerAbandonedChange *)piVar2[1];
  iVar1 = *(int *)(iVar1 + 0xc0);
  iVar3 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&uStack_10);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar3;
  **(int **)(iVar3 + 4) = iVar3;
  ExceptionList = local_c;
  return;
}



// 0094f6d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  StateOfTheWorldChange *pSVar3;
  undefined4 *puVar4;
  int iVar5;
  StateOfTheWorldChange *local_24;
  undefined **local_20;
  undefined4 local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b01b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_20 = (undefined **)(DAT_01279074 + 0x9c);
  local_1c = 0;
  Cache_ReclaimStaleNodes(DAT_01106d90 ^ (uint)(local_18 + -7));
  iVar2 = Cache_FindNextEntry();
  while( true ) {
    if (iVar2 == 0) {
      ExceptionList = local_c;
      return;
    }
    Pool_ReleaseNodes();
    pSVar3 = (StateOfTheWorldChange *)Mem_AllocWithTlsHeap(0x68,DAT_01942e4c);
    if (pSVar3 == (StateOfTheWorldChange *)0x0) break;
    uVar1 = *(undefined4 *)(iVar2 + 0x128);
    local_4 = 0;
    local_24 = pSVar3;
    sr::StateOfTheWorldChange::ctor_dtor(pSVar3);
    *(undefined ***)pSVar3 = sr::PlayerAlignmentChange::vftable;
    puVar4 = (undefined4 *)0x0;
    *(undefined4 *)(pSVar3 + 0x58) = 0;
    *(undefined4 *)(pSVar3 + 0x5c) = 0x80000000;
    pSVar3[0x14] = (StateOfTheWorldChange)0x0;
    *(undefined ***)(pSVar3 + 0x10) = Adept::PlayerIdentifier::vftable;
    if (iVar2 != -0x10) {
      puVar4 = (undefined4 *)(iVar2 + 0x58);
    }
    *(undefined4 *)(pSVar3 + 0x58) = *puVar4;
    *(undefined4 *)(pSVar3 + 0x5c) = puVar4[1];
    pSVar3[0x14] = (StateOfTheWorldChange)0x0;
    *(undefined4 *)(pSVar3 + 0x60) = uVar1;
    pSVar3[4] = (StateOfTheWorldChange)0x1;
    local_4 = 0xffffffff;
    local_24 = pSVar3;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
    iVar2 = *(int *)(param_1 + 4);
    iVar5 = ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_24);
    length_error::ctor_dtor(1);
    *(int *)(iVar2 + 4) = iVar5;
    **(int **)(iVar5 + 4) = iVar5;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
    iVar2 = Cache_FindNextEntry();
  }
  std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01106980,1);
  local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
}



// 0094f840  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  PlayerIdentifier *pPVar4;
  int iVar5;
  undefined1 auStack_32 [2];
  PlayerIdentifier *pPStack_30;
  int local_2c;
  undefined4 local_28;
  undefined **appuStack_24 [4];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e6b04b;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_2c = DAT_01279074 + 0x9c;
  local_28 = 0;
  Cache_ReclaimStaleNodes(DAT_01106d90 ^ (uint)(auStack_32 + -0xe));
  piVar3 = (int *)Cache_FindNextEntry();
  do {
    if (piVar3 == (int *)0x0) {
      ExceptionList = local_14;
      return;
    }
    Pool_ReleaseNodes();
    if ((piVar3 != (int *)0x0) && (cVar2 = (**(code **)(*piVar3 + 0xf8))(), cVar2 != '\0')) {
      pPVar4 = (PlayerIdentifier *)Mem_AllocWithTlsHeap(0x68,DAT_01942e4c);
      if (pPVar4 == (PlayerIdentifier *)0x0) {
        std::exception::exception((exception *)appuStack_24,&PTR_s_bad_allocation_01106980,1);
        appuStack_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(appuStack_24,(ThrowInfo *)&DAT_01050758);
      }
      uStack_c = 0;
      pPStack_30 = pPVar4;
      pPStack_30 = (PlayerIdentifier *)Adept::PlayerIdentifier::ctor_dtor(pPVar4,piVar3,1);
      uStack_c = 0xffffffff;
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
      iVar1 = *(int *)(param_1 + 4);
      iVar5 = ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&pPStack_30);
      length_error::ctor_dtor(1);
      *(int *)(iVar1 + 4) = iVar5;
      **(int **)(iVar5 + 4) = iVar5;
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
    }
    piVar3 = (int *)Cache_FindNextEntry();
  } while( true );
}



// 0094f990  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  uint uVar2;
  PlayerIdentifier *pPVar3;
  int iVar4;
  PlayerIdentifier *local_2c;
  undefined **local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b07b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_28 = (undefined **)(DAT_01279074 + 0x9c);
  local_24 = 0;
  Cache_ReclaimStaleNodes(DAT_01106d90 ^ (uint)(local_18 + -9));
  iVar1 = Cache_FindNextEntry();
  do {
    if (iVar1 == 0) {
      ExceptionList = local_c;
      return;
    }
    Pool_ReleaseNodes();
    uVar2 = *(uint *)(iVar1 + 0x11c) & 0xffff;
    iVar4 = (&g_HandleTable)[uVar2 * 2];
    local_1c = (&g_HandleTable_check)[uVar2 * 2];
    local_20 = iVar4;
    if ((local_1c == *(int *)(iVar1 + 0x11c)) && (iVar4 != 0)) {
      pPVar3 = (PlayerIdentifier *)Mem_AllocWithTlsHeap(0x80,DAT_01942e4c);
      if (pPVar3 == (PlayerIdentifier *)0x0) {
        std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01106980,1);
        local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 0;
      local_2c = pPVar3;
      local_2c = (PlayerIdentifier *)Adept::PlayerIdentifier::ctor_dtor(pPVar3,iVar1,iVar4,1,0);
      local_4 = 0xffffffff;
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
      iVar1 = *(int *)(param_1 + 4);
      iVar4 = ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_2c);
      length_error::ctor_dtor(1);
      *(int *)(iVar1 + 4) = iVar4;
      **(int **)(iVar4 + 4) = iVar4;
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
    }
    iVar1 = Cache_FindNextEntry();
  } while( true );
}



// 0094fb10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  EntityAddedChange *pEVar2;
  int iVar3;
  undefined1 auStack_32 [2];
  EntityAddedChange *local_30;
  int local_2c;
  undefined4 local_28;
  undefined **local_24 [4];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e6b0ab;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_2c = DAT_01279074 + 0x18c;
  local_28 = 0;
  Cache_ReclaimStaleNodes(DAT_01106d90 ^ (uint)(auStack_32 + -0xe));
  iVar1 = Cache_FindNextEntry();
  while( true ) {
    if (iVar1 == 0) {
      ExceptionList = local_14;
      return;
    }
    Pool_ReleaseNodes();
    pEVar2 = (EntityAddedChange *)Mem_AllocWithTlsHeap(0x40,DAT_01942e4c);
    if (pEVar2 == (EntityAddedChange *)0x0) break;
    local_c = 0;
    local_30 = pEVar2;
    local_30 = (EntityAddedChange *)sr::EntityAddedChange::ctor_dtor(pEVar2,iVar1);
    local_c = 0xffffffff;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
    iVar1 = *(int *)(param_1 + 4);
    iVar3 = ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_30);
    length_error::ctor_dtor(1);
    *(int *)(iVar1 + 4) = iVar3;
    **(int **)(iVar3 + 4) = iVar3;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
    iVar1 = Cache_FindNextEntry();
  }
  std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01106980,1);
  local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
}



// 0094fc40  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  StateOfTheWorldChange *pSVar2;
  int iVar3;
  StateOfTheWorldChange *local_34;
  StateOfTheWorldChange *local_30;
  int local_2c;
  undefined4 local_28;
  undefined **local_24 [4];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e6b0db;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_2c = DAT_01279074 + 0x18c;
  local_28 = 0;
  Cache_ReclaimStaleNodes(DAT_01106d90 ^ (uint)(local_24 + -7));
  iVar1 = Cache_FindNextEntry();
  while( true ) {
    if (iVar1 == 0) {
      ExceptionList = local_14;
      return;
    }
    Pool_ReleaseNodes();
    pSVar2 = (StateOfTheWorldChange *)Mem_AllocWithTlsHeap(0x14,DAT_01942e4c);
    if (pSVar2 == (StateOfTheWorldChange *)0x0) break;
    local_34 = *(StateOfTheWorldChange **)(iVar1 + 0x80);
    local_c = 0;
    local_30 = pSVar2;
    sr::StateOfTheWorldChange::ctor_dtor(pSVar2);
    *(undefined ***)pSVar2 = sr::EntityAlignmentChange::vftable;
    *(undefined2 *)(pSVar2 + 0xc) = *(undefined2 *)(iVar1 + 4);
    *(StateOfTheWorldChange **)(pSVar2 + 0x10) = local_34;
    pSVar2[4] = (StateOfTheWorldChange)0x1;
    local_c = 0xffffffff;
    local_34 = pSVar2;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
    iVar1 = *(int *)(param_1 + 4);
    iVar3 = ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_34);
    length_error::ctor_dtor(1);
    *(int *)(iVar1 + 4) = iVar3;
    **(int **)(iVar3 + 4) = iVar3;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
    iVar1 = Cache_FindNextEntry();
  }
  std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01106980,1);
  local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
}



// 0094fd90  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  char cVar1;
  int iVar2;
  StateOfTheWorldChange *pSVar3;
  int iVar4;
  StateOfTheWorldChange *local_34;
  StateOfTheWorldChange *local_30;
  int local_2c;
  undefined4 local_28;
  undefined **local_24 [4];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e6b10b;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_2c = DAT_01279074 + 0x18c;
  local_28 = 0;
  Cache_ReclaimStaleNodes(DAT_01106d90 ^ (uint)(local_24 + -7));
  iVar2 = Cache_FindNextEntry();
  do {
    if (iVar2 == 0) {
      ExceptionList = local_14;
      return;
    }
    Pool_ReleaseNodes();
    cVar1 = Tree_IsAncestorOf(DAT_01959f38);
    if (cVar1 != '\0') {
      pSVar3 = (StateOfTheWorldChange *)Mem_AllocWithTlsHeap(0x14,DAT_01942e4c);
      if (pSVar3 == (StateOfTheWorldChange *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01106980,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_34 = *(StateOfTheWorldChange **)(iVar2 + 0x324);
      local_c = 0;
      local_30 = pSVar3;
      sr::StateOfTheWorldChange::ctor_dtor(pSVar3);
      *(undefined ***)pSVar3 = sr::ObjectGroupIDChange::vftable;
      *(undefined2 *)(pSVar3 + 0xc) = *(undefined2 *)(iVar2 + 4);
      *(StateOfTheWorldChange **)(pSVar3 + 0x10) = local_34;
      pSVar3[4] = (StateOfTheWorldChange)0x1;
      local_c = 0xffffffff;
      local_34 = pSVar3;
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
      iVar2 = *(int *)(param_1 + 4);
      iVar4 = ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_34);
      length_error::ctor_dtor(1);
      *(int *)(iVar2 + 4) = iVar4;
      **(int **)(iVar4 + 4) = iVar4;
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
    }
    iVar2 = Cache_FindNextEntry();
  } while( true );
}



// 0094ff00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  int *piVar2;
  PlayerIdentifier *pPVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_32 [2];
  PlayerIdentifier *local_30;
  int local_2c;
  undefined4 local_28;
  undefined **local_24 [4];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e6b13b;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_2c = DAT_01279074 + 0x9c;
  local_28 = 0;
  Cache_ReclaimStaleNodes(DAT_01106d90 ^ (uint)(auStack_32 + -0xe));
  piVar2 = (int *)Cache_FindNextEntry();
  while( true ) {
    if (piVar2 == (int *)0x0) {
      ExceptionList = local_14;
      return;
    }
    Pool_ReleaseNodes();
    pPVar3 = (PlayerIdentifier *)Mem_AllocWithTlsHeap(0x68,DAT_01942e4c);
    if (pPVar3 == (PlayerIdentifier *)0x0) break;
    local_c = 0;
    local_30 = pPVar3;
    uVar4 = (**(code **)(*piVar2 + 0xf8))();
    local_30 = (PlayerIdentifier *)Adept::PlayerIdentifier::ctor_dtor(pPVar3,piVar2,uVar4);
    local_c = 0xffffffff;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
    iVar1 = *(int *)(param_1 + 4);
    iVar5 = ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_30);
    length_error::ctor_dtor(1);
    *(int *)(iVar1 + 4) = iVar5;
    **(int **)(iVar5 + 4) = iVar5;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
    piVar2 = (int *)Cache_FindNextEntry();
  }
  std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01106980,1);
  local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
}



// 00950040  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  StateOfTheWorldChange *pSVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined **local_38;
  StateOfTheWorldChange *local_34;
  StateOfTheWorldChange *local_30;
  int local_2c;
  undefined4 local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b176;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_2c = DAT_01279074 + 0x9c;
  local_28 = 0;
  Cache_ReclaimStaleNodes(DAT_01106d90 ^ (uint)(local_24 + -10));
  iVar3 = Cache_FindNextEntry();
  do {
    if (iVar3 == 0) {
      ExceptionList = local_c;
      return;
    }
    Pool_ReleaseNodes();
    local_38 = (undefined **)0xa;
    do {
      cVar2 = Getter_GetByteAtOffset(local_38);
      if (cVar2 != '\0') {
        local_34 = (StateOfTheWorldChange *)Slot_ClassifyIndex(local_38);
        pSVar4 = (StateOfTheWorldChange *)Mem_AllocWithTlsHeap(0x78,DAT_01942e4c);
        if (pSVar4 == (StateOfTheWorldChange *)0x0) {
          std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01106980,1);
          local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
        }
        local_4 = 0;
        local_30 = pSVar4;
        sr::StateOfTheWorldChange::ctor_dtor(pSVar4);
        *(undefined ***)pSVar4 = sr::PlayerInventoryChange::vftable;
        *(undefined4 *)(pSVar4 + 0x58) = 0;
        *(undefined4 *)(pSVar4 + 0x5c) = 0x80000000;
        pSVar4[0x14] = (StateOfTheWorldChange)0x0;
        *(undefined ***)(pSVar4 + 0x10) = Adept::PlayerIdentifier::vftable;
        pSVar4[4] = (StateOfTheWorldChange)0x1;
        if (iVar3 == -0x10) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = (undefined4 *)(iVar3 + 0x58);
        }
        *(undefined4 *)(pSVar4 + 0x58) = *puVar5;
        *(undefined4 *)(pSVar4 + 0x5c) = puVar5[1];
        pSVar4[0x14] = (StateOfTheWorldChange)0x0;
        *(undefined4 *)(pSVar4 + 100) = 0;
        if ((int)local_38 - 10U < 10) {
          *(undefined ***)(pSVar4 + 0x6c) = local_38;
          *(undefined4 *)(pSVar4 + 0x60) = 1;
        }
        else {
          *(undefined ***)(pSVar4 + 0x68) = local_38;
          *(undefined4 *)(pSVar4 + 0x60) = 0;
        }
        *(StateOfTheWorldChange **)(pSVar4 + 0x70) = local_34;
        local_4 = 0xffffffff;
        local_34 = pSVar4;
        EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
        iVar1 = *(int *)(param_1 + 4);
        iVar6 = ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_34);
        length_error::ctor_dtor(1);
        *(int *)(iVar1 + 4) = iVar6;
        **(int **)(iVar6 + 4) = iVar6;
        LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
      }
      iVar1 = (int)local_38 + -9;
      local_38 = (undefined **)((int)local_38 + 1);
    } while (iVar1 < 10);
    local_38 = (undefined **)0x0;
    do {
      cVar2 = FUN_0077d060(local_38);
      if (cVar2 != '\0') {
        local_34 = (StateOfTheWorldChange *)Slot_MapIndexToRole(local_38);
        pSVar4 = (StateOfTheWorldChange *)Mem_AllocWithTlsHeap(0x78,DAT_01942e4c);
        if (pSVar4 == (StateOfTheWorldChange *)0x0) {
          std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01106980,1);
          local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
        }
        local_4 = 1;
        local_30 = pSVar4;
        sr::StateOfTheWorldChange::ctor_dtor(pSVar4);
        *(undefined ***)pSVar4 = sr::PlayerInventoryChange::vftable;
        *(undefined4 *)(pSVar4 + 0x58) = 0;
        *(undefined4 *)(pSVar4 + 0x5c) = 0x80000000;
        pSVar4[0x14] = (StateOfTheWorldChange)0x0;
        *(undefined ***)(pSVar4 + 0x10) = Adept::PlayerIdentifier::vftable;
        pSVar4[4] = (StateOfTheWorldChange)0x1;
        if (iVar3 == -0x10) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = (undefined4 *)(iVar3 + 0x58);
        }
        *(undefined4 *)(pSVar4 + 0x58) = *puVar5;
        *(undefined4 *)(pSVar4 + 0x5c) = puVar5[1];
        pSVar4[0x14] = (StateOfTheWorldChange)0x0;
        *(undefined4 *)(pSVar4 + 100) = 0;
        if ((int)local_38 - 10U < 10) {
          *(undefined ***)(pSVar4 + 0x6c) = local_38;
          *(undefined4 *)(pSVar4 + 0x60) = 1;
        }
        else {
          *(undefined ***)(pSVar4 + 0x68) = local_38;
          *(undefined4 *)(pSVar4 + 0x60) = 0;
        }
        *(StateOfTheWorldChange **)(pSVar4 + 0x70) = local_34;
        local_4 = 0xffffffff;
        local_34 = pSVar4;
        EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
        iVar1 = *(int *)(param_1 + 4);
        iVar6 = ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_34);
        length_error::ctor_dtor(1);
        *(int *)(iVar1 + 4) = iVar6;
        **(int **)(iVar6 + 4) = iVar6;
        LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
      }
      local_38 = (undefined **)((int)local_38 + 1);
    } while ((int)local_38 < 9);
    iVar3 = Cache_FindNextEntry();
  } while( true );
}



// 00950350  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  uint *puVar5;
  BipedWeaponChange *pBVar6;
  int iVar7;
  uint local_34;
  undefined **local_30;
  BipedWeaponChange *local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  uint local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b1ab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_28 = DAT_01279074 + 0x18c;
  local_24 = 0;
  Cache_ReclaimStaleNodes(DAT_01106d90 ^ (uint)(local_18 + -0xb));
  iVar4 = Cache_FindNextEntry();
  do {
    if (iVar4 == 0) {
      ExceptionList = local_c;
      return;
    }
    Pool_ReleaseNodes();
    cVar2 = Tree_IsAncestorOf(DAT_019579e8);
    if (cVar2 != '\0') {
      local_34 = local_34 & 0xffffff00;
      do {
        puVar5 = (uint *)Table_GetSlotPtr(local_34);
        iVar1 = (&g_HandleTable)[(*puVar5 & 0xffff) * 2];
        local_1c = (&g_HandleTable_check)[(*puVar5 & 0xffff) * 2];
        local_20 = iVar1;
        if ((local_1c == *puVar5) && (iVar1 != 0)) {
          pBVar6 = (BipedWeaponChange *)Mem_AllocWithTlsHeap(0x1c,DAT_01942e4c);
          if (pBVar6 == (BipedWeaponChange *)0x0) {
            std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01106980,1);
            local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
          }
          local_4 = 0;
          local_2c = pBVar6;
          local_2c = (BipedWeaponChange *)
                     sr::BipedWeaponChange::ctor_dtor(pBVar6,iVar4,iVar1,local_34);
          local_4 = 0xffffffff;
          EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
          iVar1 = *(int *)(param_1 + 4);
          iVar7 = ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_2c);
          length_error::ctor_dtor(1);
          *(int *)(iVar1 + 4) = iVar7;
          **(int **)(iVar7 + 4) = iVar7;
          LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
        }
        bVar3 = (char)local_34 + 1;
        local_34 = CONCAT31(local_34._1_3_,bVar3);
      } while (bVar3 < 4);
    }
    iVar4 = Cache_FindNextEntry();
  } while( true );
}



// 00950500  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  BipedProjectileChange *pBVar6;
  int iVar7;
  undefined1 auStack_36 [2];
  uint local_34;
  int local_2c;
  BipedProjectileChange *local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b1db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_20 = DAT_01279074 + 0x18c;
  local_1c = 0;
  Cache_ReclaimStaleNodes(DAT_01106d90 ^ (uint)(auStack_36 + -0x12));
  iVar4 = Cache_FindNextEntry();
  do {
    if (iVar4 == 0) {
      ExceptionList = local_c;
      return;
    }
    Pool_ReleaseNodes();
    cVar1 = Tree_IsAncestorOf(DAT_019579e8);
    if (cVar1 != '\0') {
      iVar5 = Getter_Field870();
      local_2c = 0;
      local_24 = iVar5;
      if (0 < iVar5) {
        do {
          bVar2 = Table_ReadFlagByte(local_2c);
          local_34 = local_34 & 0xffffff00;
          if (bVar2 != 0) {
            do {
              iVar5 = HandleTable_ResolveIndexed2(local_2c,local_34);
              if (iVar5 != 0) {
                pBVar6 = (BipedProjectileChange *)Mem_AllocWithTlsHeap(0x34,DAT_01942e4c);
                if (pBVar6 == (BipedProjectileChange *)0x0) {
                  std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01106980,1);
                  local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
                  _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
                }
                local_4 = 0;
                local_28 = pBVar6;
                local_28 = (BipedProjectileChange *)
                           sr::BipedProjectileChange::ctor_dtor
                                     (pBVar6,iVar4,iVar5,local_2c,local_34,0);
                local_4 = 0xffffffff;
                EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
                iVar5 = *(int *)(param_1 + 4);
                iVar7 = ctor_dtor(iVar5,*(undefined4 *)(iVar5 + 4),&local_28);
                length_error::ctor_dtor(1);
                *(int *)(iVar5 + 4) = iVar7;
                **(int **)(iVar7 + 4) = iVar7;
                LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
              }
              bVar3 = (char)local_34 + 1;
              local_34 = CONCAT31(local_34._1_3_,bVar3);
            } while (bVar3 < bVar2);
            iVar5 = local_24;
          }
          local_2c = local_2c + 1;
        } while (local_2c < iVar5);
      }
    }
    iVar4 = Cache_FindNextEntry();
  } while( true );
}



// 009506d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  StateOfTheWorldChange *pSVar4;
  int iVar5;
  undefined **local_38;
  StateOfTheWorldChange *local_34;
  StateOfTheWorldChange *local_30;
  int local_2c;
  undefined4 local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b216;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_2c = DAT_01279074 + 0x18c;
  local_28 = 0;
  Cache_ReclaimStaleNodes(DAT_01106d90 ^ (uint)(local_24 + -10));
  iVar3 = Cache_FindNextEntry();
  do {
    if (iVar3 == 0) {
      ExceptionList = local_c;
      return;
    }
    Pool_ReleaseNodes();
    cVar2 = Tree_IsAncestorOf(DAT_019579e8);
    if (cVar2 != '\0') {
      local_38 = (undefined **)0xa;
      do {
        cVar2 = Map_IsRangeNonEmptyB(local_38);
        if (cVar2 != '\0') {
          local_34 = (StateOfTheWorldChange *)Handle_ResolveStateOrDefault3(local_38);
          pSVar4 = (StateOfTheWorldChange *)Mem_AllocWithTlsHeap(0x24,DAT_01942e4c);
          if (pSVar4 == (StateOfTheWorldChange *)0x0) {
            std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01106980,1);
            local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
          }
          local_4 = 0;
          local_30 = pSVar4;
          sr::StateOfTheWorldChange::ctor_dtor(pSVar4);
          *(undefined ***)pSVar4 = sr::BipedInventoryChange::vftable;
          pSVar4[4] = (StateOfTheWorldChange)0x1;
          *(undefined2 *)(pSVar4 + 0xc) = *(undefined2 *)(iVar3 + 4);
          *(undefined4 *)(pSVar4 + 0x14) = 0;
          if (local_38 < 9) {
            *(undefined4 *)(pSVar4 + 0x10) = 0;
            *(undefined ***)(pSVar4 + 0x18) = local_38;
          }
          else {
            *(undefined4 *)(pSVar4 + 0x10) = 1;
            *(undefined ***)(pSVar4 + 0x1c) = local_38;
          }
          *(StateOfTheWorldChange **)(pSVar4 + 0x20) = local_34;
          local_4 = 0xffffffff;
          local_34 = pSVar4;
          EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
          iVar1 = *(int *)(param_1 + 4);
          iVar5 = ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_34);
          length_error::ctor_dtor(1);
          *(int *)(iVar1 + 4) = iVar5;
          **(int **)(iVar5 + 4) = iVar5;
          LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
        }
        iVar1 = (int)local_38 - 9;
        local_38 = (undefined **)((int)local_38 + 1);
      } while (iVar1 < 10);
      local_38 = (undefined **)0x0;
      do {
        cVar2 = Set_ContainsByte(local_38);
        if (cVar2 != '\0') {
          local_34 = (StateOfTheWorldChange *)Handle_GetRoleOrDefault3(local_38);
          pSVar4 = (StateOfTheWorldChange *)Mem_AllocWithTlsHeap(0x24,DAT_01942e4c);
          if (pSVar4 == (StateOfTheWorldChange *)0x0) {
            std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01106980,1);
            local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
          }
          local_4 = 1;
          local_30 = pSVar4;
          sr::StateOfTheWorldChange::ctor_dtor(pSVar4);
          *(undefined ***)pSVar4 = sr::BipedInventoryChange::vftable;
          pSVar4[4] = (StateOfTheWorldChange)0x1;
          *(undefined2 *)(pSVar4 + 0xc) = *(undefined2 *)(iVar3 + 4);
          *(undefined4 *)(pSVar4 + 0x14) = 0;
          if (local_38 < 9) {
            *(undefined4 *)(pSVar4 + 0x10) = 0;
            *(undefined ***)(pSVar4 + 0x18) = local_38;
          }
          else {
            *(undefined4 *)(pSVar4 + 0x10) = 1;
            *(undefined ***)(pSVar4 + 0x1c) = local_38;
          }
          *(StateOfTheWorldChange **)(pSVar4 + 0x20) = local_34;
          local_4 = 0xffffffff;
          local_34 = pSVar4;
          EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
          iVar1 = *(int *)(param_1 + 4);
          iVar5 = ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_34);
          length_error::ctor_dtor(1);
          *(int *)(iVar1 + 4) = iVar5;
          **(int **)(iVar5 + 4) = iVar5;
          LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
        }
        local_38 = (undefined **)((int)local_38 + 1);
      } while ((int)local_38 < 9);
    }
    iVar3 = Cache_FindNextEntry();
  } while( true );
}



// 009509a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  StateOfTheWorldChange *pSVar5;
  int iVar6;
  int unaff_EBX;
  StateOfTheWorldChange *local_68;
  undefined1 *puStack_64;
  undefined4 uStack_60;
  undefined **ppuStack_5c;
  undefined4 uStack_58;
  int local_4c;
  undefined **local_48 [3];
  undefined1 auStack_3c [4];
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined *local_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e6b266;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_4c = DAT_01279074 + 0x18c;
  local_48[0] = (undefined **)0x0;
  Cache_ReclaimStaleNodes(DAT_01106d90 ^ (uint)(local_48 + -0xc));
  uVar2 = Cache_FindNextEntry();
  do {
    if (uVar2 == 0) {
      ExceptionList = local_14;
      return;
    }
    Pool_ReleaseNodes();
    cVar1 = Tree_IsAncestorOf(DAT_019579e8);
    if (cVar1 != '\0') {
      local_68 = (StateOfTheWorldChange *)0xa;
      do {
        pSVar5 = local_68;
        cVar1 = Map_IsRangeNonEmptyB(local_68);
        if (cVar1 != '\0') {
          piVar3 = (int *)Map_CheckRangeNonEmpty(pSVar5);
          local_34 = ctor_dtor();
          local_30 = 0;
          local_2c = (undefined *)0xffffffff;
          local_c = 0;
          (**(code **)(*piVar3 + 0x7c))(local_38);
          puStack_64 = auStack_3c;
          uStack_60 = 0;
          Cache_ReclaimStaleNodes();
          iVar4 = Cache_FindNextEntry();
          while (iVar4 != 0) {
            Pool_ReleaseNodes();
            pSVar5 = (StateOfTheWorldChange *)Mem_AllocWithTlsHeap(0x20,DAT_01942e4c);
            if (pSVar5 == (StateOfTheWorldChange *)0x0) {
              std::exception::exception((exception *)&ppuStack_5c,&PTR_s_bad_allocation_01106980,1);
              ppuStack_5c = vftable;
                    /* WARNING: Subroutine does not return */
              _CxxThrowException(&ppuStack_5c,(ThrowInfo *)&DAT_01050758);
            }
            puStack_10._0_1_ = 1;
            local_68 = pSVar5;
            sr::StateOfTheWorldChange::ctor_dtor(pSVar5);
            *(undefined ***)pSVar5 = sr::BipedSlaveChange::vftable;
            pSVar5[4] = (StateOfTheWorldChange)0x1;
            *(undefined2 *)(pSVar5 + 0xc) = *(undefined2 *)(unaff_EBX + 4);
            *(undefined4 *)(pSVar5 + 0x14) = 0;
            *(undefined2 *)(pSVar5 + 0xe) = *(undefined2 *)(iVar4 + 4);
            if (uVar2 < 9) {
              *(undefined4 *)(pSVar5 + 0x10) = 0;
              *(uint *)(pSVar5 + 0x18) = uVar2;
            }
            else {
              *(undefined4 *)(pSVar5 + 0x10) = 1;
              *(uint *)(pSVar5 + 0x1c) = uVar2;
            }
            puStack_10 = (undefined1 *)((uint)puStack_10._1_3_ << 8);
            local_68 = pSVar5;
            EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
            iVar4 = *(int *)(param_1 + 4);
            iVar6 = ctor_dtor(iVar4,*(undefined4 *)(iVar4 + 4),&local_68);
            length_error::ctor_dtor(1);
            *(int *)(iVar4 + 4) = iVar6;
            **(int **)(iVar6 + 4) = iVar6;
            LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
            iVar4 = Cache_FindNextEntry();
          }
          puStack_10 = (undefined1 *)0xffffffff;
          Node_UnlinkAndDelete();
          pSVar5 = local_68;
        }
        local_68 = pSVar5 + 1;
      } while ((int)local_68 < 0x14);
      local_68 = (StateOfTheWorldChange *)0x0;
      do {
        pSVar5 = local_68;
        cVar1 = Set_ContainsByte(local_68);
        if (cVar1 != '\0') {
          piVar3 = (int *)Map_CompareRangeThenCall(pSVar5);
          uStack_24 = ctor_dtor();
          uStack_20 = 0;
          uStack_1c = 0xffffffff;
          local_c = 2;
          (**(code **)(*piVar3 + 0xd4))(auStack_28);
          ppuStack_5c = &local_2c;
          uStack_58 = 0;
          Cache_ReclaimStaleNodes();
          iVar4 = Cache_FindNextEntry();
          while (iVar4 != 0) {
            Pool_ReleaseNodes();
            pSVar5 = (StateOfTheWorldChange *)Mem_AllocWithTlsHeap(0x20,DAT_01942e4c);
            if (pSVar5 == (StateOfTheWorldChange *)0x0) {
              std::exception::exception((exception *)local_48,&PTR_s_bad_allocation_01106980,1);
              local_48[0] = vftable;
                    /* WARNING: Subroutine does not return */
              _CxxThrowException(local_48,(ThrowInfo *)&DAT_01050758);
            }
            puStack_10._0_1_ = 3;
            local_68 = pSVar5;
            sr::StateOfTheWorldChange::ctor_dtor(pSVar5);
            *(undefined ***)pSVar5 = sr::BipedSlaveChange::vftable;
            pSVar5[4] = (StateOfTheWorldChange)0x1;
            *(undefined2 *)(pSVar5 + 0xc) = *(undefined2 *)(unaff_EBX + 4);
            *(undefined4 *)(pSVar5 + 0x14) = 0;
            *(undefined2 *)(pSVar5 + 0xe) = *(undefined2 *)(iVar4 + 4);
            if (uVar2 < 9) {
              *(undefined4 *)(pSVar5 + 0x10) = 0;
              *(uint *)(pSVar5 + 0x18) = uVar2;
            }
            else {
              *(undefined4 *)(pSVar5 + 0x10) = 1;
              *(uint *)(pSVar5 + 0x1c) = uVar2;
            }
            puStack_10 = (undefined1 *)CONCAT31(puStack_10._1_3_,2);
            local_68 = pSVar5;
            EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
            iVar4 = *(int *)(param_1 + 4);
            iVar6 = ctor_dtor(iVar4,*(undefined4 *)(iVar4 + 4),&local_68);
            length_error::ctor_dtor(1);
            *(int *)(iVar4 + 4) = iVar6;
            **(int **)(iVar6 + 4) = iVar6;
            LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
            iVar4 = Cache_FindNextEntry();
          }
          puStack_10 = (undefined1 *)0xffffffff;
          Node_UnlinkAndDelete();
          pSVar5 = local_68;
        }
        local_68 = pSVar5 + 1;
      } while ((int)local_68 < 9);
    }
    uVar2 = Cache_FindNextEntry();
  } while( true );
}



// 00950d90  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  BipedResurrectionChange *pBVar1;
  undefined2 *puVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  BipedResurrectionChange *pBVar9;
  int iVar10;
  undefined2 *puVar11;
  BipedResurrectionChange *pBVar12;
  int *piVar13;
  uint uVar14;
  undefined4 local_60;
  undefined4 local_58;
  uint local_54;
  uint local_50;
  BipedResurrectionChange *local_4c;
  int local_48;
  BipedResurrectionChange *local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  uint local_34;
  undefined1 local_30 [4];
  int *local_2c;
  undefined4 local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b2ab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_40 = DAT_01279074 + 0x18c;
  local_3c = 0;
  Cache_ReclaimStaleNodes(DAT_01106d90 ^ (uint)(local_30 + -0x40));
  iVar7 = Cache_FindNextEntry();
  do {
    if (iVar7 == 0) {
      ExceptionList = local_c;
      return;
    }
    Pool_ReleaseNodes();
    cVar6 = Tree_IsAncestorOf(DAT_019579e8);
    if (((cVar6 != '\0') && (cVar6 = Set_ContainsByte(6), cVar6 != '\0')) &&
       (iVar8 = Map_CompareRangeThenCall(6), iVar8 != 0)) {
      local_2c = (int *)ctor_dtor();
      local_28 = 0;
      local_4 = 0;
      Node_ProcessWithParent(local_30);
      local_60 = (int *)*local_2c;
      uVar14 = 0xffffffff;
      local_48 = 0;
      local_44 = (BipedResurrectionChange *)0x0;
      local_4._0_1_ = 1;
      if (local_60 != local_2c) {
        while( true ) {
          puVar3 = (uint *)local_60[2];
          uVar4 = puVar3[2];
          if ((puVar3[1] != uVar14) && (uVar14 != 0xffffffff)) {
            pBVar9 = (BipedResurrectionChange *)Mem_AllocWithTlsHeap(0x20,DAT_01942e4c);
            if (pBVar9 == (BipedResurrectionChange *)0x0) {
              std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01106980,1);
              local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
              _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
            }
            local_4._0_1_ = 2;
            local_4c = pBVar9;
            local_58 = sr::BipedResurrectionChange::ctor_dtor(pBVar9,iVar7,&local_48,uVar14,uVar4);
            local_4._0_1_ = 1;
            EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
            iVar8 = *(int *)(param_1 + 4);
            iVar10 = ctor_dtor(iVar8,*(undefined4 *)(iVar8 + 4),&local_58);
            length_error::ctor_dtor(1);
            *(int *)(iVar8 + 4) = iVar10;
            **(int **)(iVar10 + 4) = iVar10;
            LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
            if (local_44 != (BipedResurrectionChange *)0x0) {
              Mem_FreeOrRelease(local_48,DAT_011e86d8);
              local_48 = 0;
              local_44 = (BipedResurrectionChange *)0x0;
            }
          }
          pBVar9 = local_44;
          local_54 = puVar3[1];
          local_38 = (&g_HandleTable)[(*puVar3 & 0xffff) * 2];
          local_34 = (&g_HandleTable_check)[(*puVar3 & 0xffff) * 2];
          if ((local_34 == *puVar3) && (local_38 != 0)) {
            local_50 = (uint)*(ushort *)(local_38 + 4);
            pBVar1 = local_44 + 1;
            local_4c = local_44;
            if (pBVar1 != local_44) {
              if ((int)pBVar1 < 1) {
                Mem_FreeOrRelease(local_48,DAT_011e86d8);
                local_48 = 0;
              }
              else {
                iVar8 = Mem_AllocWithTlsHeap
                                  ((uint)(ZEXT48(pBVar1) * 2) |
                                   -(uint)((int)(ZEXT48(pBVar1) * 2 >> 0x20) != 0),DAT_011e86e0);
                if (iVar8 == 0) {
                  std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01106980,1);
                  local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
                  _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
                }
                if (local_48 != 0) {
                  pBVar12 = pBVar1;
                  if ((int)pBVar9 <= (int)pBVar1) {
                    pBVar12 = pBVar9;
                  }
                  if (pBVar12 != (BipedResurrectionChange *)0x0) {
                    puVar11 = (undefined2 *)(iVar8 + (int)pBVar12 * 2);
                    do {
                      puVar2 = (undefined2 *)((local_48 - iVar8) + -2 + (int)puVar11);
                      puVar11 = puVar11 + -1;
                      pBVar12 = pBVar12 + -1;
                      *puVar11 = *puVar2;
                    } while (pBVar12 != (BipedResurrectionChange *)0x0);
                  }
                  Mem_FreeOrRelease(local_48,DAT_011e86d8);
                }
                local_48 = iVar8;
              }
              local_44 = pBVar1;
            }
            *(undefined2 *)(local_48 + (int)local_4c * 2) = (undefined2)local_50;
          }
          local_60 = (int *)*local_60;
          if (local_60 == local_2c) break;
          uVar14 = local_54;
        }
        if (local_48 != 0) {
          Mem_FreeOrRelease(local_48,DAT_011e86d8);
        }
      }
      piVar13 = (int *)*local_2c;
      *local_2c = (int)local_2c;
      local_2c[1] = (int)local_2c;
      local_4 = 0xffffffff;
      local_28 = 0;
      if (piVar13 != local_2c) {
        do {
          piVar5 = (int *)*piVar13;
          Mem_FreeOrRelease(piVar13,DAT_011e86d8);
          piVar13 = piVar5;
        } while (piVar5 != local_2c);
      }
      Mem_FreeOrRelease(local_2c,DAT_011e86d8);
      local_2c = (int *)0x0;
    }
    iVar7 = Cache_FindNextEntry();
  } while( true );
}



// 00951140  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  char cVar1;
  int iVar2;
  BipedBleedOutChange *pBVar3;
  int iVar4;
  undefined **local_28;
  undefined4 local_24;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e6b2db;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  do {
    if (iVar2 == 0) {
      ExceptionList = local_14;
      return;
    }
    Pool_ReleaseNodes();
    cVar1 = Tree_IsAncestorOf();
    if ((cVar1 != '\0') && (*(char *)(iVar2 + 0x2d8) != '\0')) {
      local_24 = *(undefined4 *)(iVar2 + 0x2ec);
      pBVar3 = (BipedBleedOutChange *)Mem_AllocWithTlsHeap();
      if (pBVar3 == (BipedBleedOutChange *)0x0) {
        std::exception::exception((exception *)&local_28,&PTR_s_bad_allocation_01106980,1);
        local_28 = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_28,(ThrowInfo *)&DAT_01050758);
      }
      local_c = 0;
      sr::BipedBleedOutChange::ctor_dtor(pBVar3,iVar2,1,*(undefined1 *)(iVar2 + 0x924));
      local_c = 0xffffffff;
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
      iVar2 = *(int *)(param_1 + 4);
      iVar4 = ctor_dtor();
      length_error::ctor_dtor();
      *(int *)(iVar2 + 4) = iVar4;
      **(int **)(iVar4 + 4) = iVar4;
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
    }
    iVar2 = Cache_FindNextEntry();
  } while( true );
}



// 009512f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  StateOfTheWorldChange *pSVar4;
  undefined4 uVar5;
  int iVar6;
  StateOfTheWorldChange *local_28;
  StateOfTheWorldChange *local_24;
  int local_20;
  undefined4 local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b30b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_20 = DAT_01279074 + 0x18c;
  local_1c = 0;
  Cache_ReclaimStaleNodes(DAT_01106d90 ^ (uint)(local_18 + -8));
  iVar3 = Cache_FindNextEntry();
  do {
    if (iVar3 == 0) {
      ExceptionList = local_c;
      return;
    }
    Pool_ReleaseNodes();
    cVar2 = Tree_IsAncestorOf(DAT_01959d38);
    if (cVar2 != '\0') {
      pSVar4 = (StateOfTheWorldChange *)Mem_AllocWithTlsHeap(0x20,DAT_01942e4c);
      if (pSVar4 == (StateOfTheWorldChange *)0x0) {
        std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01106980,1);
        local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 0;
      local_24 = pSVar4;
      uVar5 = Wrap_GetOrdinal5020Value();
      local_28 = (StateOfTheWorldChange *)Handle_QueryOrdinal();
      sr::StateOfTheWorldChange::ctor_dtor(pSVar4);
      *(undefined ***)pSVar4 = sr::WeaponAmmoChange::vftable;
      pSVar4[4] = (StateOfTheWorldChange)0x1;
      pSVar4[0x12] = (StateOfTheWorldChange)0x0;
      uVar1 = *(undefined2 *)(iVar3 + 4);
      *(undefined4 *)(pSVar4 + 0x1c) = uVar5;
      *(undefined2 *)(pSVar4 + 0x10) = uVar1;
      *(StateOfTheWorldChange **)(pSVar4 + 0x18) = local_28;
      local_4 = 0xffffffff;
      local_28 = pSVar4;
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
      iVar3 = *(int *)(param_1 + 4);
      iVar6 = ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),&local_28);
      length_error::ctor_dtor(1);
      *(int *)(iVar3 + 4) = iVar6;
      **(int **)(iVar6 + 4) = iVar6;
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
    }
    iVar3 = Cache_FindNextEntry();
  } while( true );
}



// 00951470  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  char cVar1;
  int iVar2;
  StateOfTheWorldChange *pSVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 local_64;
  int local_60;
  StateOfTheWorldChange *pSStack_5c;
  StateOfTheWorldChange *local_58;
  int local_54;
  undefined4 local_50;
  int *local_4c;
  int local_48;
  int local_44;
  uint local_40;
  int local_3c;
  uint local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  undefined1 local_24 [4];
  int *local_20;
  undefined4 local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b343;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_54 = DAT_01279074 + 0x18c;
  local_50 = 0;
  Cache_ReclaimStaleNodes(DAT_01106d90 ^ (uint)(local_24 + -0x50));
  local_64 = Cache_FindNextEntry();
  if (local_64 == 0) {
    ExceptionList = local_c;
    return;
  }
  do {
    Pool_ReleaseNodes();
    cVar1 = Tree_IsAncestorOf(DAT_019579e8);
    if ((cVar1 != '\0') && (iVar2 = Map_CompareRangeThenCall(0), iVar2 != 0)) {
      local_20 = (int *)ctor_dtor();
      local_1c = 0;
      local_4 = 0;
      Obj_ResetListsFromSubstate(local_24);
      piVar7 = (int *)*local_20;
      if (piVar7 != local_20) {
        do {
          uVar6 = *(uint *)(piVar7[2] + 8) & 0xffff;
          local_4c = (int *)(&g_HandleTable)[uVar6 * 2];
          local_48 = (&g_HandleTable_check)[uVar6 * 2];
          if (local_48 == *(int *)(piVar7[2] + 8)) {
            piVar8 = local_4c;
          }
          else {
            piVar8 = (int *)0x0;
          }
          uVar6 = *(uint *)piVar7[2] & 0xffff;
          local_44 = (&g_HandleTable)[uVar6 * 2];
          local_40 = (&g_HandleTable_check)[uVar6 * 2];
          if (local_40 == *(uint *)piVar7[2]) {
            local_60 = local_44;
          }
          else {
            local_60 = 0;
          }
          piVar7 = (int *)*piVar7;
          local_3c = (&g_HandleTable)[(piVar8[0x30] & 0xffffU) * 2];
          local_38 = (&g_HandleTable_check)[(piVar8[0x30] & 0xffffU) * 2];
          iVar2 = 0;
          if ((local_38 == piVar8[0x30]) && (local_3c != 0)) {
            uVar6 = piVar8[0x30] & 0xffff;
            local_34 = (&g_HandleTable)[uVar6 * 2];
            local_30 = (&g_HandleTable_check)[uVar6 * 2];
            if (local_30 == piVar8[0x30]) {
              iVar2 = local_34;
            }
            else {
              iVar2 = 0;
            }
          }
          pSVar3 = (StateOfTheWorldChange *)Mem_AllocWithTlsHeap(0x20,DAT_01942e4c);
          if (pSVar3 == (StateOfTheWorldChange *)0x0) {
            std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01106980,1);
            local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
          }
          local_2c = (&g_HandleTable)[(piVar8[0x18] & 0xffffU) * 2];
          local_28 = (&g_HandleTable_check)[(piVar8[0x18] & 0xffffU) * 2];
          local_4._0_1_ = 1;
          if (local_28 == piVar8[0x18]) {
            uVar4 = local_2c;
          }
          else {
            uVar4 = 0;
          }
          local_58 = pSVar3;
          iVar5 = (**(code **)(*piVar8 + 0x124))(uVar4);
          sr::StateOfTheWorldChange::ctor_dtor(pSVar3);
          *(undefined ***)pSVar3 = sr::MinionSealChange::vftable;
          *(undefined2 *)(pSVar3 + 0xc) = *(undefined2 *)(local_64 + 4);
          *(undefined2 *)(pSVar3 + 0x10) = *(undefined2 *)(local_60 + 4);
          if (iVar2 == 0) {
            *(undefined2 *)(pSVar3 + 0xe) = 0;
          }
          else {
            *(undefined2 *)(pSVar3 + 0xe) = *(undefined2 *)(iVar2 + 4);
          }
          local_4 = (uint)local_4._1_3_ << 8;
          *(undefined4 *)(pSVar3 + 0x14) = *(undefined4 *)(iVar5 + 0x24);
          *(undefined4 *)(pSVar3 + 0x18) = *(undefined4 *)(iVar5 + 0x28);
          *(undefined4 *)(pSVar3 + 0x1c) = *(undefined4 *)(iVar5 + 0x2c);
          pSVar3[4] = (StateOfTheWorldChange)0x1;
          pSStack_5c = pSVar3;
          EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
          iVar2 = *(int *)(param_1 + 4);
          iVar5 = ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&pSStack_5c);
          length_error::ctor_dtor(1);
          *(int *)(iVar2 + 4) = iVar5;
          **(int **)(iVar5 + 4) = iVar5;
          LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
        } while (piVar7 != local_20);
      }
      piVar7 = (int *)*local_20;
      *local_20 = (int)local_20;
      local_20[1] = (int)local_20;
      local_4 = 0xffffffff;
      local_1c = 0;
      if (piVar7 != local_20) {
        do {
          piVar8 = (int *)*piVar7;
          Mem_FreeOrRelease(piVar7,DAT_011e86d8);
          piVar7 = piVar8;
        } while (piVar8 != local_20);
      }
      Mem_FreeOrRelease(local_20,DAT_011e86d8);
      local_20 = (int *)0x0;
    }
    local_64 = Cache_FindNextEntry();
    if (local_64 == 0) {
      ExceptionList = local_c;
      return;
    }
  } while( true );
}



// 00951800  sr::ShadowSnapshot::vf04

void __thiscall sr::ShadowSnapshot::vf04(void)

{
  return;
}



// 00951820  sr::ShadowSnapshot::vf00

ShadowSnapshot * __thiscall sr::ShadowSnapshot::vf00(ShadowSnapshot *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Elemental::Snapshot::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00951880  sr::ShadowSnapshot::ctor_dtor

ShadowSnapshot * __thiscall
sr::ShadowSnapshot::ctor_dtor
          (ShadowSnapshot *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  std::bad_alloc::ctor_dtor(param_2,param_3,param_4,param_5,param_6,0);
  *(undefined ***)this = vftable;
  iVar1 = 0;
  do {
    *(undefined1 **)(iVar1 + *(int *)(this + 0x2e8)) = &LAB_00554e30;
    iVar1 = iVar1 + 4;
  } while (iVar1 < 0x61);
  *(undefined1 **)(*(int *)(this + 0x2e8) + 0x5c) = &LAB_00951850;
  return this;
}



// 00951910  Map_FindValueByKey

/* AI name (med): searches pair array for key, returns value */

undefined4 Map_FindValueByKey(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x50) == 0) {
    return 0;
  }
  do {
    iVar2 = Map_IndexToCode(param_2);
    piVar1 = (int *)(*(int *)(param_1 + 0x58) + uVar3 * 8);
    if (*piVar1 == iVar2) {
      *param_3 = piVar1[1];
      return 1;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < *(uint *)(param_1 + 0x50));
  return 0;
}



// 00951970  Ctx_FindIdFlagValue

/* AI guess (low): Ctx_FindIdFlagValue - Scans list for id and flag, outputs value
   AI name (med): Scans list for id and flag, outputs stored value */

undefined1 Ctx_FindIdFlagValue(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 uVar4;
  
  uVar4 = 0;
  iVar1 = Map_EnumToStringId(param_2);
  uVar3 = 0;
  if (*(uint *)(param_1 + 0x4c) != 0) {
    piVar2 = *(int **)(param_1 + 0x54);
    uVar4 = 1;
    while ((*piVar2 != iVar1 || ((char)piVar2[2] != '\x01'))) {
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 6;
      if (*(uint *)(param_1 + 0x4c) <= uVar3) {
        return 0;
      }
    }
    *param_3 = piVar2[4];
  }
  return uVar4;
}



// 00951b70  Wrap_SetSlotValueDirty

/* AI guess (low): Wrap_Call0063B2B0 - Forwards to helper with object's first field
   AI name (med): Forwards first field to slot value dirty setter */

void Wrap_SetSlotValueDirty(void)

{
  undefined4 *in_ECX;
  
  Obj_SetSlotValueDirty(0,*in_ECX);
  return;
}



// 00951b90  Obj_PushConfigValues

/* AI name (med): sends seventeen config fields to engine */

void Obj_PushConfigValues(void)

{
  int in_ECX;
  
  Obj_SetSlotValueDirty(1,*(undefined4 *)(in_ECX + 4));
  Table_SetEntryDirty(0,*(undefined4 *)(in_ECX + 8));
  Obj_SetSlotValueDirty(2,*(undefined1 *)(in_ECX + 0x55));
  Obj_SetSlotValueDirty(3,*(undefined1 *)(in_ECX + 0x56));
  Obj_SetSlotValueDirty(4,*(undefined4 *)(in_ECX + 0xc));
  Obj_SetSlotValueDirty(5,*(undefined4 *)(in_ECX + 0x14));
  Obj_SetSlotValueDirty(0x27,*(undefined4 *)(in_ECX + 0x18));
  Obj_SetSlotValueDirty(0x28,*(undefined4 *)(in_ECX + 0x1c));
  Obj_SetSlotValueDirty(8,*(undefined4 *)(in_ECX + 0x48));
  Obj_SetSlotValueDirty(9,*(undefined4 *)(in_ECX + 0x4c));
  Obj_SetSlotValueDirty(10,*(undefined4 *)(in_ECX + 0x50));
  Obj_SetSlotValueDirty(0xb,*(undefined4 *)(in_ECX + 0x20));
  Obj_SetSlotValueDirty(0xc,*(undefined4 *)(in_ECX + 0x28));
  Obj_SetSlotValueDirty(0xd,*(undefined4 *)(in_ECX + 0x30));
  Obj_SetSlotValueDirty(0xe,*(undefined4 *)(in_ECX + 0x34));
  Obj_SetSlotValueDirty(0xf,*(undefined4 *)(in_ECX + 0x40));
  Obj_SetSlotValueDirty(0x10,*(undefined4 *)(in_ECX + 0x44));
  Obj_SetSlotValueDirty(0x11,*(undefined4 *)(in_ECX + 0x58));
  return;
}



// 00951c90  Serial_ReadMultiFieldState

/* AI name (med): reads sequence of flag-guarded field restores */

void Serial_ReadMultiFieldState(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = param_1;
  Obj_InitZeroAndCall(param_1);
  Bitstream_ReadDword(iVar1 + 4);
  Init_TypeTag2(iVar1 + 8);
  BitStream_ReadBool(iVar1 + 0x55);
  BitStream_ReadBool(iVar1 + 0x56);
  BitWriter_Write32(iVar1 + 0xc);
  BitReader_Fetch32(iVar1 + 0x10);
  BitStream_ReadBool(&param_1);
  if ((char)param_1 == '\0') {
    Ctor_SetNullType6(iVar1 + 0x14);
  }
  BitStream_ReadBool(&param_1);
  if ((char)param_1 == '\0') {
    Ctor_SetNullType6(iVar1 + 0x18);
  }
  BitStream_ReadBool(&param_1);
  if ((char)param_1 == '\0') {
    Ctor_SetNullType6(iVar1 + 0x1c);
  }
  BitStream_ReadBool(&param_1);
  if ((char)param_1 == '\0') {
    Netlib_InitFieldWidth5(iVar1 + 0x48);
  }
  BitStream_ReadBool(&param_1);
  if ((char)param_1 == '\0') {
    Netlib_InitFieldWidth5(iVar1 + 0x4c);
  }
  BitStream_ReadBool(&param_1);
  if ((char)param_1 == '\0') {
    Netlib_InitFieldWidth5(iVar1 + 0x50);
  }
  BitStream_ReadBool(&param_1);
  if ((char)param_1 == '\0') {
    Buf_InitZero32(iVar1 + 0x20);
  }
  BitStream_ReadBool(&param_1);
  if ((char)param_1 == '\0') {
    Buf_InitZero32(iVar1 + 0x28);
  }
  BitStream_ReadBool(&param_1);
  if ((char)param_1 == '\0') {
    Netlib_InitFieldWidth5(iVar1 + 0x30);
  }
  BitStream_ReadBool(&param_1);
  if ((char)param_1 == '\0') {
    Netlib_InitFieldWidth5(iVar1 + 0x34);
  }
  Netlib_InitFieldWidth5(iVar1 + 0x38);
  Netlib_InitFieldWidth5(iVar1 + 0x3c);
  BitStream_ReadBool(&param_1);
  if ((char)param_1 == '\0') {
    Netlib_InitFieldWidth5(iVar1 + 0x40);
  }
  BitStream_ReadBool(&param_1);
  if ((char)param_1 == '\0') {
    Netlib_InitFieldWidth5(iVar1 + 0x44);
  }
  Netlib_InitFieldWidth5(iVar1 + 0x58);
  *(bool *)(iVar1 + 0x54) = *(char *)(in_ECX + 0x31) == '\0';
  return;
}



// 00951e80  Net_LogSessionDetails

/* AI name (high): Logs session type, hash, match settings format */

void Net_LogSessionDetails(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b37c;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x34U;
  ExceptionList = &local_c;
  piVar7 = DAT_0195aa50;
  if (DAT_0195aa50 == (int *)0x0) {
    CritSect_EnterAddRef(uVar1);
    piVar7 = DAT_0195aa50;
    if (DAT_0195aa50 == (int *)0x0) {
      piVar7 = &DAT_0195aa40;
      if ((DAT_0195aa4c & 1) == 0) {
        DAT_0195aa4c = DAT_0195aa4c | 1;
        local_4 = 0;
        LockFreeList_Push(1,"game:status");
        local_4 = 0xffffffff;
        DAT_0195aa50 = &DAT_0195aa40;
        CritSection_ReleaseRef();
      }
      else {
        DAT_0195aa50 = &DAT_0195aa40;
        CritSection_ReleaseRef();
      }
    }
    else {
      CritSection_ReleaseRef();
    }
  }
  iVar5 = *piVar7;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
    iVar5 = -1;
    if (in_ECX[6] != -0x80000000) {
      iVar5 = in_ECX[6];
    }
    iVar4 = in_ECX[7];
    if (iVar4 == -0x80000000) {
      iVar4 = -1;
    }
    iVar2 = in_ECX[5];
    if (iVar2 == -0x80000000) {
      iVar2 = -1;
    }
    local_14 = (undefined4)(longlong)ROUND((float)in_ECX[4] * 100.0);
    Log_PrintFormatted(piVar7,
                       "%s: sessionType=%d, executable hash=%08x, match type=%d, autobalance=%d, dedicated=%d, bandwidth=%d, hosting reliability=%d%%, avg/min/max= %d/%d/%d"
                       ,param_1,*in_ECX,in_ECX[1],in_ECX[2],*(undefined1 *)((int)in_ECX + 0x55),
                       *(undefined1 *)((int)in_ECX + 0x56),in_ECX[3],local_14,iVar2,iVar4,iVar5);
  }
  uVar6 = 0xffffffff;
  local_24 = DAT_0195aa3c;
  if (DAT_0195aa3c == (int *)0x0) {
    CritSect_EnterAddRef(uVar1);
    local_24 = DAT_0195aa3c;
    if (DAT_0195aa3c == (int *)0x0) {
      if ((DAT_0195aa4c & 2) == 0) {
        DAT_0195aa4c = DAT_0195aa4c | 2;
        local_4 = 1;
        LockFreeList_Push(1,"game:status");
        local_4 = 0xffffffff;
      }
      local_24 = &DAT_0195aa30;
    }
    DAT_0195aa3c = local_24;
    CritSection_ReleaseRef();
  }
  iVar5 = *local_24;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= local_24[1])) {
    local_20 = -1;
    if (in_ECX[0x11] != -0x80000000) {
      local_20 = in_ECX[0x11];
    }
    local_1c = -1;
    if (in_ECX[0x10] != -0x80000000) {
      local_1c = in_ECX[0x10];
    }
    local_18 = -1;
    if (in_ECX[0xd] != -0x80000000) {
      local_18 = in_ECX[0xd];
    }
    iVar5 = -1;
    if (in_ECX[0xc] != -0x80000000) {
      iVar5 = in_ECX[0xc];
    }
    if ((in_ECX[10] != 0) || (in_ECX[0xb] != -0x80000000)) {
      uVar6 = in_ECX[10];
    }
    if ((in_ECX[8] == 0) && (in_ECX[9] == -0x80000000)) {
      uVar8 = 0xffffffff;
    }
    else {
      uVar8 = in_ECX[8];
    }
    iVar4 = in_ECX[0x14];
    if (iVar4 == -0x80000000) {
      iVar4 = -1;
    }
    iVar2 = in_ECX[0x13];
    if (iVar2 == -0x80000000) {
      iVar2 = -1;
    }
    iVar3 = in_ECX[0x12];
    if (iVar3 == -0x80000000) {
      iVar3 = -1;
    }
    Log_PrintFormatted(local_24,
                       "%s: current round=%d, lineage=%d, rna=%d, map=%d, next map=%d, max no split=%d, most slots=%d, max players=%d, current players=%d, uneven rounds=%d, not full rounds=%d, max size=%u"
                       ,param_1,iVar3,iVar2,iVar4,uVar8,uVar6,iVar5,local_18,in_ECX[0xe],in_ECX[0xf]
                       ,local_1c,local_20,in_ECX[0x16]);
  }
  ExceptionList = local_c;
  return;
}



// 00952180  Cfg_LoadFieldSet

/* AI guess (low): Cfg_LoadFieldSet - Reads sequence of config fields from archive
   AI name (med): Reads sequence of config fields from archive */

undefined1 Cfg_LoadFieldSet(undefined4 *param_1)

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
  cVar3 = Ctx_FindIdFlagValue(param_1,0,in_ECX);
  *(bool *)(in_ECX + 0x54) = cVar3 != '\0';
  if (cVar3 != '\0') {
    cVar3 = Ctx_FindIdFlagValue(puVar2,1,in_ECX + 4);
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
    cVar3 = Map_FindValueByKey(puVar2,0,&local_4c);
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
    cVar3 = Ctx_FindIdFlagValue(puVar2,2,&local_48);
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
    cVar3 = Ctx_FindIdFlagValue(puVar2,3,&local_44);
    if (cVar3 == '\0') goto LAB_00952262;
    *(bool *)(in_ECX + 0x56) = local_44 != 0;
    cVar3 = '\x01';
  }
  *(char *)(in_ECX + 0x54) = cVar3;
  if (cVar3 == '\0') {
LAB_00952284:
    cVar3 = '\0';
  }
  else {
    cVar3 = Ctx_FindIdFlagValue(puVar2,4,in_ECX + 0xc);
    if (cVar3 == '\0') goto LAB_00952284;
    cVar3 = '\x01';
  }
  *(char *)(in_ECX + 0x54) = cVar3;
  if (cVar3 == '\0') {
LAB_009522c1:
    cVar3 = '\0';
  }
  else {
    cVar3 = Ctx_FindIdFlagValue(puVar2,5,&local_40);
    if (cVar3 == '\0') goto LAB_009522c1;
    if (local_40 == -0x80000000) {
      *(undefined4 *)(in_ECX + 0x14) = 0x80000000;
      cVar3 = '\x01';
    }
    else {
      *(int *)(in_ECX + 0x14) = local_40;
      cVar3 = '\x01';
    }
  }
  *(char *)(in_ECX + 0x54) = cVar3;
  if (cVar3 == '\0') {
LAB_009522f9:
    cVar3 = '\0';
  }
  else {
    cVar3 = Ctx_FindIdFlagValue(puVar2,6,&local_3c);
    if (cVar3 == '\0') goto LAB_009522f9;
    if (local_3c == -0x80000000) {
      *(undefined4 *)(in_ECX + 0x18) = 0x80000000;
      cVar3 = '\x01';
    }
    else {
      *(int *)(in_ECX + 0x18) = local_3c;
      cVar3 = '\x01';
    }
  }
  *(char *)(in_ECX + 0x54) = cVar3;
  if (cVar3 == '\0') {
LAB_00952331:
    cVar3 = '\0';
  }
  else {
    cVar3 = Ctx_FindIdFlagValue(puVar2,7,&local_38);
    if (cVar3 == '\0') goto LAB_00952331;
    if (local_38 == -0x80000000) {
      *(undefined4 *)(in_ECX + 0x1c) = 0x80000000;
      cVar3 = '\x01';
    }
    else {
      *(int *)(in_ECX + 0x1c) = local_38;
      cVar3 = '\x01';
    }
  }
  *(char *)(in_ECX + 0x54) = cVar3;
  if (cVar3 == '\0') {
LAB_00952369:
    cVar3 = '\0';
  }
  else {
    cVar3 = Ctx_FindIdFlagValue(puVar2,8,&local_34);
    if (cVar3 == '\0') goto LAB_00952369;
    if (local_34 == -0x80000000) {
      *(undefined4 *)(in_ECX + 0x48) = 0x80000000;
      cVar3 = '\x01';
    }
    else {
      *(int *)(in_ECX + 0x48) = local_34;
      cVar3 = '\x01';
    }
  }
  *(char *)(in_ECX + 0x54) = cVar3;
  if (cVar3 == '\0') {
LAB_009523a1:
    cVar3 = '\0';
  }
  else {
    cVar3 = Ctx_FindIdFlagValue(puVar2,9,&local_30);
    if (cVar3 == '\0') goto LAB_009523a1;
    if (local_30 == -0x80000000) {
      *(undefined4 *)(in_ECX + 0x4c) = 0x80000000;
      cVar3 = '\x01';
    }
    else {
      *(int *)(in_ECX + 0x4c) = local_30;
      cVar3 = '\x01';
    }
  }
  *(char *)(in_ECX + 0x54) = cVar3;
  if (cVar3 == '\0') {
LAB_009523d9:
    cVar3 = '\0';
  }
  else {
    cVar3 = Ctx_FindIdFlagValue(puVar2,10,&local_2c);
    if (cVar3 == '\0') goto LAB_009523d9;
    if (local_2c == -0x80000000) {
      *(undefined4 *)(in_ECX + 0x50) = 0x80000000;
      cVar3 = '\x01';
    }
    else {
      *(int *)(in_ECX + 0x50) = local_2c;
      cVar3 = '\x01';
    }
  }
  *(char *)(in_ECX + 0x54) = cVar3;
  if (cVar3 == '\0') {
LAB_00952417:
    cVar3 = '\0';
  }
  else {
    cVar3 = Ctx_FindIdFlagValue(puVar2,0xb,&local_28);
    if (cVar3 == '\0') goto LAB_00952417;
    if (local_28 == -0x80000000) {
      *(undefined4 *)(in_ECX + 0x20) = 0;
      *(undefined4 *)(in_ECX + 0x24) = 0x80000000;
      cVar3 = '\x01';
    }
    else {
      *(int *)(in_ECX + 0x20) = local_28;
      *(undefined4 *)(in_ECX + 0x24) = 0;
      cVar3 = '\x01';
    }
  }
  *(char *)(in_ECX + 0x54) = cVar3;
  if (cVar3 == '\0') {
LAB_00952455:
    cVar3 = '\0';
  }
  else {
    cVar3 = Ctx_FindIdFlagValue(puVar2,0xc,&local_24);
    if (cVar3 == '\0') goto LAB_00952455;
    if (local_24 == -0x80000000) {
      *(undefined4 *)(in_ECX + 0x28) = 0;
      *(undefined4 *)(in_ECX + 0x2c) = 0x80000000;
      cVar3 = '\x01';
    }
    else {
      *(int *)(in_ECX + 0x28) = local_24;
      *(undefined4 *)(in_ECX + 0x2c) = 0;
      cVar3 = '\x01';
    }
  }
  *(char *)(in_ECX + 0x54) = cVar3;
  if (cVar3 == '\0') {
LAB_0095248d:
    cVar3 = '\0';
  }
  else {
    cVar3 = Ctx_FindIdFlagValue(puVar2,0xd,&local_20);
    if (cVar3 == '\0') goto LAB_0095248d;
    if (local_20 == -0x80000000) {
      *(undefined4 *)(in_ECX + 0x30) = 0x80000000;
      cVar3 = '\x01';
    }
    else {
      *(int *)(in_ECX + 0x30) = local_20;
      cVar3 = '\x01';
    }
  }
  *(char *)(in_ECX + 0x54) = cVar3;
  if (cVar3 == '\0') {
LAB_009524c5:
    cVar3 = '\0';
  }
  else {
    cVar3 = Ctx_FindIdFlagValue(puVar2,0xe,&local_1c);
    if (cVar3 == '\0') goto LAB_009524c5;
    if (local_1c == -0x80000000) {
      *(undefined4 *)(in_ECX + 0x34) = 0x80000000;
      cVar3 = '\x01';
    }
    else {
      *(int *)(in_ECX + 0x34) = local_1c;
      cVar3 = '\x01';
    }
  }
  *(char *)(in_ECX + 0x54) = cVar3;
  if (cVar3 == '\0') {
LAB_009524fd:
    cVar3 = '\0';
  }
  else {
    cVar3 = Ctx_FindIdFlagValue(puVar2,0xf,&local_18);
    if (cVar3 == '\0') goto LAB_009524fd;
    if (local_18 == -0x80000000) {
      *(undefined4 *)(in_ECX + 0x40) = 0x80000000;
      cVar3 = '\x01';
    }
    else {
      *(int *)(in_ECX + 0x40) = local_18;
      cVar3 = '\x01';
    }
  }
  *(char *)(in_ECX + 0x54) = cVar3;
  if (cVar3 == '\0') {
LAB_00952535:
    cVar3 = '\0';
  }
  else {
    cVar3 = Ctx_FindIdFlagValue(puVar2,0x10,&local_14);
    if (cVar3 == '\0') goto LAB_00952535;
    if (local_14 == -0x80000000) {
      *(undefined4 *)(in_ECX + 0x44) = 0x80000000;
      cVar3 = '\x01';
    }
    else {
      *(int *)(in_ECX + 0x44) = local_14;
      cVar3 = '\x01';
    }
  }
  *(char *)(in_ECX + 0x54) = cVar3;
  if (cVar3 != '\0') {
    cVar3 = Ctx_FindIdFlagValue(puVar2,0x11,&local_10);
    if (cVar3 != '\0') {
      if (local_10 == -0x80000000) {
        *(undefined4 *)(in_ECX + 0x58) = 0x80000000;
        cVar3 = '\x01';
      }
      else {
        *(int *)(in_ECX + 0x58) = local_10;
        cVar3 = '\x01';
      }
      goto LAB_0095256f;
    }
  }
  cVar3 = '\0';
LAB_0095256f:
  *(char *)(in_ECX + 0x54) = cVar3;
  *(undefined4 *)(in_ECX + 8) = 1;
  uVar4 = 0;
  if (cVar3 != '\0') {
    *(undefined4 *)(in_ECX + 0x10) = 0;
    *(undefined4 *)(in_ECX + 0x3c) = puVar2[0x11];
    *(undefined4 *)(in_ECX + 0x38) = puVar2[0xf] + puVar2[0x11];
    *(undefined4 *)(in_ECX + 8) = 0;
    WString_Assign(&DAT_00f0d35c);
    local_4 = 0;
    FormatWideStringAlloc
              (&param_1,L"%I64x,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d",*puVar2,
               puVar2[1],*(undefined4 *)(in_ECX + 8),*(undefined1 *)(in_ECX + 0x55),
               *(undefined1 *)(in_ECX + 0x56),*(undefined4 *)(in_ECX + 0xc),
               *(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18),
               *(undefined4 *)(in_ECX + 0x1c),*(undefined4 *)(in_ECX + 0x48),
               *(undefined4 *)(in_ECX + 0x4c),*(undefined4 *)(in_ECX + 0x50),
               *(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x24),
               *(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c),
               *(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x34),
               *(undefined4 *)(in_ECX + 0x40),*(undefined4 *)(in_ECX + 0x44),
               *(undefined4 *)(in_ECX + 0x58));
    piVar6 = DAT_0195aa64;
    if (DAT_0195aa64 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0195aa64 == (int *)0x0) {
        if ((DAT_0195aa60 & 1) == 0) {
          DAT_0195aa60 = DAT_0195aa60 | 1;
          local_4._0_1_ = 1;
          LockFreeList_Push(1,"srm:mmres");
          local_4 = (uint)local_4._1_3_ << 8;
        }
        DAT_0195aa64 = &DAT_0195aa54;
      }
      piVar6 = DAT_0195aa64;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar6;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
      Log_PrintFormatted(piVar6,"con:%S",param_1);
    }
    if (param_1 != (undefined4 *)0x0) {
      LVar5 = InterlockedDecrement(param_1 + -1);
      if (LVar5 == 0) {
        Mem_FreeOrRelease(param_1 + -1,DAT_011e86d8);
      }
    }
    uVar4 = *(undefined1 *)(in_ECX + 0x54);
  }
  ExceptionList = local_c;
  return uVar4;
}



// 009526e0  Snapshot_CaptureRenderState

/* AI guess (low): Snapshot_CaptureRenderState - fills render state struct from engine globals
   AI name (med): Fills render state struct from engine globals */

undefined1 Snapshot_CaptureRenderState(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *in_ECX;
  undefined1 auStack_4 [4];
  
  iVar3 = Obj_GetSubobjectAt0xFB8();
  *(undefined1 *)(in_ECX + 0x15) = 0;
  iVar1 = DAT_0127905c;
  if (DAT_0127905c == 0) goto LAB_00952873;
  (**(code **)(*DAT_01277b7c + 0x90))();
  iVar4 = HandleTable_ResolveIndexed(1);
  iVar5 = HandleTable_ResolveIndexed(0);
  cVar2 = Query_IsListEmpty();
  if (cVar2 == '\0') {
    cVar2 = Obj_IsStateTwo();
    if (cVar2 != '\0') goto LAB_00952752;
    uVar6 = 1;
  }
  else {
LAB_00952752:
    uVar6 = 0;
  }
  *in_ECX = uVar6;
  uVar7 = Checksum_XorFourShorts();
  in_ECX[1] = uVar7 & 0xffff;
  in_ECX[2] = DAT_0193e530;
  *(undefined1 *)((int)in_ECX + 0x55) = 1;
  *(undefined1 *)((int)in_ECX + 0x56) = 1;
  in_ECX[3] = 64000;
  if (DAT_0153e260 != '\0') {
    uVar6 = Class_GetField4();
    in_ECX[3] = uVar6;
  }
  in_ECX[4] = 0;
  if (DAT_010fc7f0 != '\0') {
    in_ECX[4] = DAT_010fc8cc;
  }
  puVar8 = (undefined4 *)Net_AveragePingAllUsers(auStack_4);
  in_ECX[5] = *puVar8;
  puVar8 = (undefined4 *)Users_GetMaxSeqNumber(auStack_4);
  in_ECX[6] = *puVar8;
  puVar8 = (undefined4 *)Party_FindMinUserId(auStack_4);
  in_ECX[7] = *puVar8;
  in_ECX[0x12] = *(undefined4 *)(iVar1 + 200);
  in_ECX[0x13] = *(undefined4 *)(iVar4 + 0x54);
  in_ECX[0x14] = *(undefined4 *)(iVar5 + 0x54);
  uVar6 = *(undefined4 *)(iVar3 + 0x20);
  in_ECX[9] = *(undefined4 *)(iVar3 + 0x24);
  in_ECX[8] = uVar6;
  uVar6 = *(undefined4 *)(iVar3 + 0x30);
  in_ECX[0xb] = *(undefined4 *)(iVar3 + 0x34);
  in_ECX[10] = uVar6;
  uVar6 = (**(code **)(DAT_0193e520 + 0x1c))();
  in_ECX[0xe] = uVar6;
  uVar6 = Obj_GetNestedDword200();
  in_ECX[0xf] = uVar6;
  in_ECX[0xc] = in_ECX[0xe] - in_ECX[0xf] & 0x1f;
  in_ECX[0xd] = 0;
  in_ECX[0x10] = *(undefined4 *)(iVar1 + 0x2e8);
  in_ECX[0x11] = *(undefined4 *)(iVar1 + 0x2ec);
  in_ECX[0x16] = (uint)*(byte *)(iVar3 + 200);
  *(undefined1 *)(in_ECX + 0x15) = 1;
LAB_00952873:
  return *(undefined1 *)(in_ECX + 0x15);
}



// 00952880  Obj_DestroyMembers

/* AI name (med): tears down many member fields in sequence */

void Obj_DestroyMembers(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  Wrap_BitstreamWriteBits_0062eb10(param_1);
  BitWriter_Flush32(iVar1 + 4);
  Wrap_WriteBitsCode2_0062fa20(iVar1 + 8);
  Bitset_AppendBit(iVar1 + 0x55);
  Bitset_AppendBit(iVar1 + 0x56);
  BitWriter_Flush32(iVar1 + 0xc);
  BitWriter_Flush32(iVar1 + 0x10);
  param_1 = CONCAT31(param_1._1_3_,*(int *)(iVar1 + 0x14) == -0x80000000);
  Bitset_AppendBit(&param_1);
  if ((char)param_1 == '\0') {
    Wrap_WriteBitsA_0062eb50(iVar1 + 0x14);
  }
  param_1 = CONCAT31(param_1._1_3_,*(int *)(iVar1 + 0x18) == -0x80000000);
  Bitset_AppendBit(&param_1);
  if ((char)param_1 == '\0') {
    Wrap_WriteBitsA_0062eb50(iVar1 + 0x18);
  }
  param_1 = CONCAT31(param_1._1_3_,*(int *)(iVar1 + 0x1c) == -0x80000000);
  Bitset_AppendBit(&param_1);
  if ((char)param_1 == '\0') {
    Wrap_WriteBitsA_0062eb50(iVar1 + 0x1c);
  }
  param_1 = CONCAT31(param_1._1_3_,*(int *)(iVar1 + 0x48) == -0x80000000);
  Bitset_AppendBit(&param_1);
  if ((char)param_1 == '\0') {
    Wrap_WriteBitsCode5_0062eb40(iVar1 + 0x48);
  }
  param_1 = CONCAT31(param_1._1_3_,*(int *)(iVar1 + 0x4c) == -0x80000000);
  Bitset_AppendBit(&param_1);
  if ((char)param_1 == '\0') {
    Wrap_WriteBitsCode5_0062eb40(iVar1 + 0x4c);
  }
  param_1._0_1_ = *(int *)(iVar1 + 0x50) == -0x80000000;
  Bitset_AppendBit(&param_1);
  if ((char)param_1 == '\0') {
    Wrap_WriteBitsCode5_0062eb40(iVar1 + 0x50);
  }
  if ((*(int *)(iVar1 + 0x20) != 0) ||
     (param_1._0_1_ = '\x01', *(int *)(iVar1 + 0x24) != -0x80000000)) {
    param_1._0_1_ = '\0';
  }
  Bitset_AppendBit(&param_1);
  if ((char)param_1 == '\0') {
    Thunk_CallWithConst20_0062ecf0(iVar1 + 0x20);
  }
  if ((*(int *)(iVar1 + 0x28) != 0) ||
     (param_1._0_1_ = '\x01', *(int *)(iVar1 + 0x2c) != -0x80000000)) {
    param_1._0_1_ = '\0';
  }
  Bitset_AppendBit(&param_1);
  if ((char)param_1 == '\0') {
    Thunk_CallWithConst20_0062ecf0(iVar1 + 0x28);
  }
  param_1 = CONCAT31(param_1._1_3_,*(int *)(iVar1 + 0x30) == -0x80000000);
  Bitset_AppendBit(&param_1);
  if ((char)param_1 == '\0') {
    Wrap_WriteBitsCode5_0062eb40(iVar1 + 0x30);
  }
  param_1 = CONCAT31(param_1._1_3_,*(int *)(iVar1 + 0x34) == -0x80000000);
  Bitset_AppendBit(&param_1);
  if ((char)param_1 == '\0') {
    Wrap_WriteBitsCode5_0062eb40(iVar1 + 0x34);
  }
  Wrap_WriteBitsCode5_0062eb40(iVar1 + 0x38);
  Wrap_WriteBitsCode5_0062eb40(iVar1 + 0x3c);
  param_1 = CONCAT31(param_1._1_3_,*(int *)(iVar1 + 0x40) == -0x80000000);
  Bitset_AppendBit(&param_1);
  if ((char)param_1 == '\0') {
    Wrap_WriteBitsCode5_0062eb40(iVar1 + 0x40);
  }
  param_1 = CONCAT31(param_1._1_3_,*(int *)(iVar1 + 0x44) == -0x80000000);
  Bitset_AppendBit(&param_1);
  if ((char)param_1 == '\0') {
    Wrap_WriteBitsCode5_0062eb40(iVar1 + 0x44);
  }
  Wrap_WriteBitsCode5_0062eb40(iVar1 + 0x58);
  return;
}



// 00952b20  Slots_FindMatchingId

/* AI name (med): scans two slot arrays for matching id value */

undefined4 Slots_FindMatchingId(int *param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = (int *)(in_ECX + 0x364);
  while ((*piVar2 == 0 || (iVar1 = (**(code **)(*(int *)*piVar2 + 0x44))(), iVar1 != *param_1))) {
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
    if (iVar3 == 9) {
      iVar3 = 10;
      piVar2 = (int *)(in_ECX + 0x41c);
      while ((*piVar2 == 0 || (iVar1 = (**(code **)(*(int *)*piVar2 + 0x44))(), iVar1 != *param_1)))
      {
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 1;
        if (iVar3 == 0x14) {
          return 0;
        }
      }
      return 1;
    }
  }
  return 1;
}



// 00952bb0  Obj_SetValue0x344IfNotLocked

/* AI guess (low): Unk_SetFieldsB - Writes fields at offsets
   AI guess (low): Obj_SetValue0x344IfNotLocked - Sets pending flag and value when lock byte clear
   AI name (med): sets pending flag and value when lock byte clear */

void Obj_SetValue0x344IfNotLocked(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1e4) == '\0') {
    *(undefined1 *)(in_ECX + 0x360) = 1;
    *(undefined4 *)(in_ECX + 0x344) = param_1;
  }
  return;
}



// 00952bd0  Class_SetPendingParam

/* AI name (med): Sets pending flag and parameter when idle */

void Class_SetPendingParam(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1e4) == '\0') {
    *(undefined1 *)(in_ECX + 0x405) = 1;
    *(undefined4 *)(in_ECX + 0x408) = param_1;
  }
  return;
}



// 00952bf0  Obj_SetPendingValue40C

/* AI guess (low): Obj_SetPendingValue40C - Sets pending flag and value at offset 0x40c
   AI name (med): Sets pending flag and value at offset 0x40C */

void Obj_SetPendingValue40C(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x406) = 1;
  *(undefined4 *)(in_ECX + 0x40c) = param_1;
  return;
}



// 00952c10  Obj_SetParamsAndEnable

/* AI guess (low): Obj_SetParamsAndEnable - stores five params and sets enable byte
   AI name (med): Stores five params and sets enable byte */

void Obj_SetParamsAndEnable
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x21c) = param_1;
  *(undefined4 *)(in_ECX + 0x228) = param_4;
  *(undefined1 *)(in_ECX + 0x232) = 1;
  *(undefined4 *)(in_ECX + 0x220) = param_2;
  *(undefined4 *)(in_ECX + 0x224) = param_3;
  *(undefined4 *)(in_ECX + 0x22c) = param_5;
  return;
}



// 00952c80  gaia::AIEntity::vf07
// (thunk/external - skipped)

// 00952c90  Set_PendingWordFlags

/* AI guess (low): Set_PendingWordFlags - sets two flags and word value
   AI name (med): Sets two flags and word value */

void Set_PendingWordFlags(undefined2 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x416) = 1;
  *(undefined2 *)(in_ECX + 0x418) = param_1;
  *(undefined1 *)(in_ECX + 0x44e) = 1;
  return;
}



// 00952cb0  Obj_ResetRenderFlags

/* AI guess (low): Obj_ResetRenderFlags - clears flags and short field
   AI name (med): Clears flags and short field */

void Obj_ResetRenderFlags(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x416) = 1;
  *(undefined2 *)(in_ECX + 0x418) = 0;
  *(undefined1 *)(in_ECX + 0x44e) = 0;
  return;
}



// 00952cd0  Thunk_ReleasePoolNodesB

/* AI guess (low): Wrap_CallNoArg480D20b - thin wrapper calling one routine
   AI name (med): Thin wrapper calling pool node release */

void Thunk_ReleasePoolNodesB(void)

{
  Pool_ReleaseNodes();
  return;
}



// 00952d60  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b3e9;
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



// 00952ef0  Obj_MatchesTwoPairs

/* AI guess (low): Obj_MatchesTwoPairs - checks two stored pairs against arguments
   AI name (med): Checks two stored pairs against arguments */

undefined4 Obj_MatchesTwoPairs(int param_1,int param_2)

{
  int in_ECX;
  
  if (((*(int *)(in_ECX + 0x2a8) == param_1) && (*(int *)(in_ECX + 0x2ac) == param_2)) ||
     ((*(int *)(in_ECX + 0x2b0) == param_1 && (*(int *)(in_ECX + 0x2b4) == param_2)))) {
    return 1;
  }
  return 0;
}



// 00952f30  sr::srAIEntity::vf05

void __thiscall sr::srAIEntity::vf05(srAIEntity *this)

{
  gaia::AIEntity::vf05();
  *(undefined4 *)(this + 0x1d0) = 0;
  return;
}



// 00952f50  Obj_SetFlagsAndVec3

/* AI guess (low): Obj_SetFlagsAndVec3 - sets two flags and copies three dwords
   AI name (med): Sets two flags and copies three dwords */

void Obj_SetFlagsAndVec3(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x360) = 1;
  *(undefined4 *)(in_ECX + 0x344) = 1;
  *(undefined4 *)(in_ECX + 0x34c) = *param_1;
  *(undefined4 *)(in_ECX + 0x350) = param_1[1];
  *(undefined4 *)(in_ECX + 0x354) = param_1[2];
  return;
}



// 00953080  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x14) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 0x14,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011069e8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00953130  Vec3_Store

/* AI name (med): copies three floats into field */

void Vec3_Store(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x3dc) = *param_1;
  *(undefined4 *)(in_ECX + 0x3e0) = param_1[1];
  *(undefined4 *)(in_ECX + 0x3e4) = param_1[2];
  return;
}



// 00953200  sr::srAIEntity::vf03

void __thiscall sr::srAIEntity::vf03(srAIEntity *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  gaia::AIEntity::vf03();
  piVar1 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x1d0) & 0xffff) * 2];
  if ((((&g_HandleTable_check)[(*(uint *)(this + 0x1d0) & 0xffff) * 2] == *(int *)(this + 0x1d0)) &&
      (piVar1 != (int *)0x0)) && (this[0x19b] != (srAIEntity)0x0)) {
    this[0x19b] = (srAIEntity)0x0;
    iVar2 = *piVar1;
    uVar3 = HandleTable_ResolveE();
    (**(code **)(iVar2 + 0x18c))(uVar3);
  }
  return;
}



// 00953280  sr::srAIEntity::vf06

void __thiscall sr::srAIEntity::vf06(srAIEntity *this,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  gaia::AIEntity::vf06((AIEntity *)this,param_2);
  cVar3 = Tree_IsAncestorOf(DAT_019579e8);
  if (cVar3 != '\0') {
    *(undefined4 *)(this + 0x1d0) = *(undefined4 *)(param_2 + 4);
    HandleTable_ResolvePtr();
    iVar4 = HandleTable_ResolveE();
    if (*(int **)(DAT_01279d80 + 0x3c0) != (int *)0x0) {
      iVar5 = **(int **)(DAT_01279d80 + 0x3c0);
      iVar2 = *(int *)(iVar4 + 0x848);
      if (iVar5 != 0) {
        if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
          iVar6 = 1;
        }
        else {
          iVar6 = 0;
        }
        if (*(char *)(iVar5 + 0x14 + iVar6) != '\0') {
          iVar5 = Actor_GetStatePtr(iVar2);
          uVar1 = *(undefined4 *)(iVar5 + 0xc);
          *(undefined4 *)(this + 0x20) = uVar1;
          *(undefined4 *)(this + 0x1c) = uVar1;
          iVar4 = Actor_GetStatePtr(*(undefined4 *)(iVar4 + 0x848));
          *(undefined4 *)(this + 0x24) = *(undefined4 *)(iVar4 + 0x10);
        }
      }
    }
  }
  return;
}



// 009534d0  Array_CopyBackward0x14

/* AI name (med): copies 0x14-byte records backward */

void Array_CopyBackward0x14(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x14) {
    param_3[-5] = *(undefined4 *)(param_2 + -0x14);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -5;
  }
  return;
}



// 00953540  Handle_FindNearestByDist

/* AI name (med): scans list for handle with minimum distance */

undefined4 Handle_FindNearestByDist(int param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  uint *puVar5;
  int iVar6;
  float fVar7;
  
  iVar1 = param_1 * 0x10 + in_ECX;
  if ((*(int *)(iVar1 + 700) == 0) ||
     (iVar6 = *(int *)(iVar1 + 0x2c0) - *(int *)(iVar1 + 700), iVar3 = iVar6 >> 0x1f,
     iVar6 / 0x14 + iVar3 == iVar3)) {
    return 0;
  }
  fVar7 = 2500.0;
  uVar4 = 0;
  for (puVar5 = *(uint **)(iVar1 + 700); puVar5 != *(uint **)((param_1 + 0x2c) * 0x10 + in_ECX);
      puVar5 = puVar5 + 5) {
    fVar2 = (float)puVar5[4];
    if (fVar2 < fVar7) {
      uVar4 = (&g_HandleTable)[(*puVar5 & 0xffff) * 2];
      fVar7 = fVar2;
      if ((&g_HandleTable_check)[(*puVar5 & 0xffff) * 2] != *puVar5) {
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}



// 00953830  Array_FillRecords0x14

/* AI name (med): fills 0x14-byte records with value */

void Array_FillRecords0x14(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = param_3[4];
  }
  return;
}



// 009538c0  Array_CopyRecords20

/* AI name (med): copies 0x14-byte records to destination */

void Array_CopyRecords20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
    }
    param_3 = param_3 + 5;
  }
  return;
}



// 00953900  sr::srAIEntity::vf02

void __thiscall sr::srAIEntity::vf02(srAIEntity *this)

{
  double dVar1;
  int *piVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  uint3 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  float10 fVar15;
  void *pvStack_c8;
  void *pvStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  float fStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b41b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar5 = (**(code **)(**(int **)(this + 0x1d4) + 0xdc))();
  if (cVar5 == '\0') {
    gaia::AIEntity::vf02((AIEntity *)this);
  }
  piVar2 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x1d0) & 0xffff) * 2];
  uVar13 = 0;
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x1d0) & 0xffff) * 2] != *(int *)(this + 0x1d0)) {
    ExceptionList = local_c;
    return;
  }
  if (piVar2 == (int *)0x0) {
    ExceptionList = local_c;
    return;
  }
  uVar7 = HandleTable_ResolveE();
  if (this[0x361] != (srAIEntity)0x0) {
    (**(code **)(*piVar2 + 0x2e8))();
    this[0x361] = (srAIEntity)0x0;
  }
  if (*(int *)(this + 0x318) != 0) {
    cVar5 = Obj_MatchesTwoPairs();
    if (cVar5 == '\0') {
      (**(code **)(*piVar2 + 0x278))();
    }
    *(undefined4 *)(this + 0x318) = 0;
  }
  piVar8 = (int *)Table_GetEntryIfValidB();
  if ((piVar8 != (int *)0x0) &&
     ((cVar5 = (**(code **)(*piVar8 + 0x80))(), cVar5 == '\0' ||
      (cVar5 = (**(code **)(**(int **)(this + 0x14) + 0xe0))(), cVar5 != '\0')))) {
    dVar1 = *(double *)(*(int *)(this + 0x14) + 0x30);
    if ((*(float *)(this + 0x340) == 0.0) || (1.0 <= (float)dVar1 - *(float *)(this + 0x340))) {
      cVar5 = Getter_GetByteAtOffset();
      if (cVar5 != '\0') {
        cVar5 = Obj_IsStateNotThree();
        if (cVar5 == '\0') {
          Wrap_SendControlMappingB();
        }
        uVar13 = 1;
      }
      cVar5 = Getter_GetByteAtOffset();
      if ((cVar5 != '\0') && (uVar13 < 3)) {
        cVar5 = Obj_IsStateNotThree();
        if (cVar5 == '\0') {
          Wrap_SendControlMappingB();
        }
        uVar13 = uVar13 + 1;
      }
      cVar5 = Getter_GetByteAtOffset();
      if ((cVar5 != '\0') && (uVar13 < 3)) {
        cVar5 = Obj_IsStateNotThree();
        if (cVar5 == '\0') {
          Wrap_SendControlMappingB();
        }
        uVar13 = uVar13 + 1;
      }
      cVar5 = Getter_GetByteAtOffset();
      if ((cVar5 != '\0') && (uVar13 < 3)) {
        cVar5 = Obj_IsStateNotThree();
        if (cVar5 == '\0') {
          Wrap_SendControlMappingB();
        }
        uVar13 = uVar13 + 1;
      }
      cVar5 = FUN_0077d060();
      if (((cVar5 != '\0') && (uVar13 < 3)) && (cVar5 = Check_EntryReadyForState(), cVar5 == '\0'))
      {
        Wrap_SendControlMappingB();
      }
      *(float *)(this + 0x340) = (float)dVar1;
    }
  }
  if (this[0x31c] != (srAIEntity)0x0) {
    this[0x31c] = (srAIEntity)0x0;
    if (*(int *)(this + 0x328) != 2) {
      if (*(int *)(this + 0x328) == 3) {
        cVar5 = Map_IsRangeNonEmptyB();
        if ((cVar5 != '\0') && (iVar9 = Map_CheckRangeNonEmpty(), *(int *)(this + 0x32c) != 0)) {
          *(undefined4 *)(iVar9 + 0x48) = 0x4479c000;
        }
      }
      else {
        (**(code **)(*piVar2 + 0x268))();
        iVar9 = Table_GetSlotPtr();
        if ((iVar9 != 0) && (iVar9 = HandleTable_Lookup(), iVar9 != 0)) {
          iVar12 = Wrap_GetOrdinal5020Value();
          iVar14 = Handle_CallGetter448();
          iVar9 = *(int *)(this + 0x32c);
          Table_GetValueByKeyAt8B();
          if (iVar9 - iVar12 < 0) {
            Obj_GatedOrdinalCall();
          }
          else {
            if (iVar9 - iVar12 <= iVar14) {
              Obj_GatedOrdinalCall();
              goto LAB_00953c9f;
            }
            Obj_GatedOrdinalCall();
          }
          Obj_ForwardOrdinal5020();
        }
      }
    }
  }
LAB_00953c9f:
  if (this[0x193] != (srAIEntity)0x0) {
    Prop_UpdateClampedFloat();
    this[0x193] = (srAIEntity)0x0;
  }
  if (this[0x194] != (srAIEntity)0x0) {
    Prop_WriteFloat0x284();
    this[0x194] = (srAIEntity)0x0;
  }
  cVar5 = Class_GetNestedFlag404();
  if (cVar5 == '\0') goto LAB_00953e66;
  bVar4 = false;
  if (*(short *)(*(int *)(this + 0x1d4) + 0x44c) != 0) {
    iVar9 = Obj_EnsureRegistered();
    if (iVar9 == 0) {
LAB_00953d78:
      bVar4 = true;
    }
    else {
      HandleTable_ResolveE();
      cVar5 = Obj_IsValueBelowThreshold();
      if (cVar5 != '\0') {
        Handle_ResolveSelfC();
        cVar5 = Obj_CheckActiveAndUpdate();
        if (cVar5 == '\0') goto LAB_00953d78;
      }
    }
  }
  if (((*(float *)(this + 0x138) < *(float *)(this + 0x13c)) &&
      (iVar9 = Hull_FindContainingIndex(), iVar9 == -1)) || (bVar4)) {
    Obj_ResetDefaults();
    fVar15 = (float10)Prop_ReadFloat0x284();
    fStack_34 = (float)(fVar15 + (float10)10.0);
    puVar10 = (undefined4 *)Singleton_GetGlobalTable();
    uStack_4c = *puVar10;
    uStack_48 = puVar10[1];
    uStack_44 = puVar10[2];
    uStack_40 = 0;
    uStack_3c = 0x3f800000;
    uStack_38 = 0;
    uStack_30 = 0x11;
    uStack_2c = 0;
    uStack_28 = 0;
    (**(code **)(*piVar2 + 0x1bc))();
  }
LAB_00953e66:
  if (this[0x29f] != (srAIEntity)0x0) {
    this[0x29e] = (srAIEntity)0x0;
    this[0x19a] = (srAIEntity)0x0;
    this[0x191] = (srAIEntity)0x0;
    this[0x192] = (srAIEntity)0x0;
  }
  if (this[0x29e] != (srAIEntity)0x0) {
    this[0x29e] = (srAIEntity)0x0;
    this[0x19a] = (srAIEntity)0x0;
    this[0x191] = (srAIEntity)0x0;
    this[0x192] = (srAIEntity)0x0;
    (**(code **)(*piVar2 + 0x26c))();
  }
  iVar9 = DAT_01277b7c;
  cVar5 = (**(code **)(**(int **)(this + 0x1d4) + 0x230))();
  if ((cVar5 == '\0') || (*(char *)(iVar9 + 0x11c) != '\0')) {
    if (this[0x169] != (srAIEntity)0x0) {
      if (this[0x191] == (srAIEntity)0x0) {
        (**(code **)(*piVar2 + 0x244))();
      }
      else {
        (**(code **)(*piVar2 + 0x254))();
      }
    }
    if (this[0x416] != (srAIEntity)0x0) {
      this[0x416] = (srAIEntity)0x0;
      iVar9 = Map_CheckRangeNonEmpty();
      if (iVar9 != 0) {
        if ((*(short *)(this + 0x418) != 0) && (iVar9 = Table_GetEntryField4(), iVar9 != 0)) {
          Tree_IsAncestorOf();
        }
        Obj_CopyPairFromSource();
      }
    }
  }
  if (this[0x192] != (srAIEntity)0x0) {
    this[0x192] = (srAIEntity)0x0;
    (**(code **)(*piVar2 + 0x260))();
    (**(code **)(*piVar2 + 0x248))();
  }
  if (this[0x195] != (srAIEntity)0x0) {
    this[0x195] = (srAIEntity)0x0;
    Actor_UpdateSmoothedOffset();
  }
  if (this[0x196] != (srAIEntity)0x0) {
    this[0x196] = (srAIEntity)0x0;
    iVar9 = _finite((double)*(float *)(this + 0x1a8));
    if ((((iVar9 != 0) && (iVar9 = _finite((double)*(float *)(this + 0x1ac)), iVar9 != 0)) &&
        (iVar9 = _finite((double)*(float *)(this + 0x1b0)), iVar9 != 0)) &&
       (((*(float *)(this + 0x1a8) != 0.0 || (*(float *)(this + 0x1ac) != 0.0)) ||
        (*(float *)(this + 0x1b0) != 0.0)))) {
      Vec3_Store();
    }
  }
  if (this[0x197] != (srAIEntity)0x0) {
    this[0x197] = (srAIEntity)0x0;
    Ai_BeginAction();
  }
  if (*(int *)(this + 0x348) != -1) {
    Class_NotifyIfListNotEmpty();
    *(undefined4 *)(this + 0x348) = 0xffffffff;
  }
  if (this[0x360] != (srAIEntity)0x0) {
    this[0x360] = (srAIEntity)0x0;
    if (*(int *)(this + 0x344) != 1) {
      uStack_b8 = 0x7f7fffff;
      uStack_b4 = 0x7f7fffff;
      uStack_b0 = 0x7f7fffff;
    }
    Ai_TryStartEntity(uVar7);
  }
  iVar9 = 0;
  do {
    if (this[iVar9 + 0x3f4] != (srAIEntity)0x0) {
      Class_NotifyIfActive();
      this[iVar9 + 0x3f4] = (srAIEntity)0x0;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 9);
  if (this[0x405] != (srAIEntity)0x0) {
    this[0x405] = (srAIEntity)0x0;
    cVar5 = Class_GetFlag2C();
    if (cVar5 == '\0') {
      Ai_TryActionWithFallback();
    }
  }
  if (this[0x406] != (srAIEntity)0x0) {
    this[0x406] = (srAIEntity)0x0;
    cVar5 = Class_GetFlag2C();
    if (cVar5 != '\0') {
      Ai_TryActionWithFallback();
    }
  }
  if (this[0x198] != (srAIEntity)0x0) {
    this[0x198] = (srAIEntity)0x0;
    Obj_ResetDefaults();
    fStack_84 = *(float *)(this + 0x1c0);
    if (fStack_84 == -1.0) {
      fVar15 = (float10)Prop_ReadFloat0x284();
      fStack_84 = (float)fVar15;
    }
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0;
      DAT_012779ac = 0;
      DAT_012779b0 = 0;
    }
    uStack_9c = DAT_012779a8;
    uStack_98 = DAT_012779ac;
    uStack_94 = DAT_012779b0;
    uVar6 = Rand_NextWord();
    fVar3 = (float)uVar6 * DAT_0126e4b8;
    uVar6 = Rand_NextWord();
    fStack_90 = (float)uVar6 * DAT_0126e4b8 * 2.0 - 1.0;
    fStack_88 = fVar3 * 2.0 - 1.0;
    uStack_8c = 0x3f800000;
    uStack_80 = 0x11;
    uStack_7c = 0;
    uStack_78 = 0;
    (**(code **)(*piVar2 + 0x1bc))();
  }
  if (this[0x232] != (srAIEntity)0x0) {
    AI_UpdateStateMachine
              (*(undefined4 *)(this + 0x21c),*(undefined4 *)(this + 0x220),
               *(undefined4 *)(this + 0x224));
    this[0x232] = (srAIEntity)0x0;
  }
  if (this[0x233] != (srAIEntity)0x0) {
    pvStack_c0 = (void *)0x0;
    iStack_bc = 0;
    iVar9 = *(int *)(this + 0x238);
    uStack_4 = 0;
    if (iVar9 != 0) {
      if (iVar9 < 1) {
        Mem_FreeOrRelease();
        pvStack_c0 = (void *)0x0;
      }
      else {
        pvStack_c8 = (void *)std::bad_alloc::ctor_dtor();
        if (pvStack_c8 == (void *)0x0) {
          pvStack_c8 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvStack_c8,0x1c,iVar9,Wrap_Vec3InitDefaultMax);
        }
        if (pvStack_c0 != (void *)0x0) {
          iVar12 = iStack_bc;
          if (iVar9 < iStack_bc) {
            iVar12 = iVar9;
          }
          for (; iVar12 != 0; iVar12 = iVar12 + -1) {
            Record_CopyWithFlags();
          }
          Mem_FreeOrRelease();
        }
        pvStack_c0 = pvStack_c8;
      }
      iStack_bc = iVar9;
    }
    iVar9 = 0;
    if (0 < *(int *)(this + 0x238)) {
      iVar14 = 0;
      iVar12 = 0;
      do {
        iVar11 = *(int *)(this + 0x234) + iVar12;
        *(undefined4 *)((int)pvStack_c0 + iVar14) = *(undefined4 *)(*(int *)(this + 0x234) + iVar12)
        ;
        *(undefined4 *)((int)pvStack_c0 + iVar14 + 4) = *(undefined4 *)(iVar11 + 4);
        iVar9 = iVar9 + 1;
        iVar12 = iVar12 + 0xc;
        *(undefined4 *)((int)pvStack_c0 + iVar14 + 8) = *(undefined4 *)(iVar11 + 8);
        iVar14 = iVar14 + 0x1c;
      } while (iVar9 < *(int *)(this + 0x238));
    }
    Vec1c_AssignCopy(&pvStack_c0);
    this[0x233] = (srAIEntity)0x0;
    uStack_4 = 0xffffffff;
    if (pvStack_c0 != (void *)0x0) {
      Mem_FreeOrRelease();
    }
  }
  if (this[0x231] != (srAIEntity)0x0) {
    this[0x231] = (srAIEntity)0x0;
    Obj_SetFlag49C();
  }
  if (this[0x325] != (srAIEntity)0x0) {
    this[0x325] = (srAIEntity)0x0;
    Obj_SetStateAndNotify();
  }
  if (this[0x326] != (srAIEntity)0x0) {
    this[0x326] = (srAIEntity)0x0;
    Class_TryFindTargetEntry();
  }
  if (this[0x327] != (srAIEntity)0x0) {
    this[0x327] = (srAIEntity)0x0;
    Class_TryFindTargetEntry();
  }
  if (this[0x19a] != (srAIEntity)0x0) {
    this[0x19a] = (srAIEntity)0x0;
    (**(code **)(*piVar2 + 0x25c))();
  }
  ExceptionList = local_c;
  return;
}



// 00954630  List_InitIterator

/* AI guess (low): List_InitIterator - Initializes iterator pair from list
   AI name (med): Initialises iterator pair from list head */

void List_InitIterator(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// 00954660  Wrap_TreeIterPrevNode

/* AI guess (low): Wrap_Unk_007abfb0 - single call wrapper
   AI name (med): Single call wrapper to tree previous-node step */

void Wrap_TreeIterPrevNode(void)

{
  Tree_IterPrevNode();
  return;
}



// 00954680  Buffer_Reset

/* AI name (med): frees buffer and zeroes three fields */

void Buffer_Reset(void)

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



// 009546f0  Wrap_Unk_009534d0

/* AI name (med): Tiny wrapper around FUN_009534d0 */

void Wrap_Unk_009534d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyBackward0x14(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 00954720  Array_FillStruct0x14

/* AI name (med): Copies 0x14-byte struct into each array element */

void Array_FillStruct0x14(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
        param_1[3] = param_3[3];
        param_1[4] = param_3[4];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 5;
    } while (param_2 != 0);
  }
  return;
}



// 00954790  Vector_AssignElem12

/* AI name (med): copy-assigns 0xC-byte elements with resize */

void Vector_AssignElem12(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 *puVar6;
  
  piVar1 = (int *)(in_ECX + 0x234);
  *(undefined1 *)(in_ECX + 0x233) = 1;
  if (*(int *)(in_ECX + 0x238) != 0) {
    Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
    *piVar1 = 0;
    *(undefined4 *)(in_ECX + 0x238) = 0;
  }
  if (piVar1 != param_1) {
    uVar2 = param_1[1];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x238) = 0;
        *piVar1 = 0;
        *(undefined4 *)(in_ECX + 0x23c) = *param_2;
        return;
      }
    }
    else {
      iVar3 = *param_1;
      if (uVar2 != *(uint *)(in_ECX + 0x238)) {
        if (*piVar1 != 0) {
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        *(uint *)(in_ECX + 0x238) = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 0xc >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0xc),&DAT_011e86e0);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < *(int *)(in_ECX + 0x238)) {
        puVar6 = (undefined4 *)(iVar3 + 8);
        do {
          puVar5 = (undefined4 *)(*piVar1 + (-8 - iVar3) + (int)puVar6);
          *puVar5 = puVar6[-2];
          iVar4 = iVar4 + 1;
          puVar5[1] = puVar6[-1];
          puVar5[2] = *puVar6;
          puVar6 = puVar6 + 3;
        } while (iVar4 < *(int *)(in_ECX + 0x238));
      }
    }
  }
  *(undefined4 *)(in_ECX + 0x23c) = *param_2;
  return;
}



// 009548a0  Vec_FreeAndReset6

/* AI name (med): frees buffer, zeroes fields */

void Vec_FreeAndReset6(void)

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



// 009549a0  sr::srAIEntity::ctor_dtor

void __thiscall sr::srAIEntity::ctor_dtor(srAIEntity *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6b498;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 5;
  Node_UnlinkAndDelete(uVar1);
  local_4 = CONCAT31(local_4._1_3_,4);
  Node_UnlinkAndDelete();
  if (*(int *)(this + 0x2ec) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x2ec),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x2ec) = 0;
  *(undefined4 *)(this + 0x2f0) = 0;
  *(undefined4 *)(this + 0x2f4) = 0;
  if (*(int *)(this + 0x2dc) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x2dc),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x2dc) = 0;
  *(undefined4 *)(this + 0x2e0) = 0;
  *(undefined4 *)(this + 0x2e4) = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  _eh_vector_destructor_iterator_(this + 0x2b8,0x10,2,Vec_FreeAndReset6);
  if (*(int *)(this + 0x234) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x234),DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  gaia::AIEntity::ctor_dtor((AIEntity *)this);
  ExceptionList = local_c;
  return;
}



// 00954ae0  Array_FillStruct20AndEnd

/* AI guess (low): Get_ElementEndAfterInit - calls FUN_00954720 then returns end pointer
   AI name (med): Fills 0x14-stride struct array, returns end pointer */

int Array_FillStruct20AndEnd(int param_1,int param_2,undefined4 param_3)

{
  Array_FillStruct0x14(param_1,param_2,param_3);
  return param_1 + param_2 * 0x14;
}



// 00954b50  sr::srAIEntity::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

srAIEntity * __thiscall sr::srAIEntity::ctor_dtor(srAIEntity *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b526;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  gaia::AIEntity::ctor_dtor((AIEntity *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x1d0) = 0;
  *(uint *)(this + 0x218) = *(uint *)(this + 0x218) & 0xfffffff0;
  *(undefined4 *)(this + 0x234) = 0;
  *(undefined4 *)(this + 0x238) = 0;
  *(undefined4 *)(this + 0x240) = 0x3f800000;
  *(undefined4 *)(this + 0x244) = 0;
  *(undefined4 *)(this + 0x248) = 0xc97423f0;
  this[0x24c] = (srAIEntity)0x0;
  *(undefined4 *)(this + 0x280) = 0;
  *(undefined4 *)(this + 0x284) = 0;
  *(undefined4 *)(this + 0x288) = 0;
  *(undefined4 *)(this + 0x28c) = 0;
  local_4 = 1;
  *(undefined4 *)(this + 0x2a8) = 0;
  *(undefined4 *)(this + 0x2ac) = 0;
  *(undefined4 *)(this + 0x2b0) = 0;
  *(undefined4 *)(this + 0x2b4) = 0;
  _eh_vector_constructor_iterator_
            (this + 0x2b8,0x10,2,(_func_void_void_ptr *)&LAB_00954650,Vec_FreeAndReset6);
  *(undefined4 *)(this + 0x2dc) = 0;
  *(undefined4 *)(this + 0x2e0) = 0;
  *(undefined4 *)(this + 0x2e4) = 0;
  *(undefined4 *)(this + 0x2ec) = 0;
  *(undefined4 *)(this + 0x2f0) = 0;
  *(undefined4 *)(this + 0x2f4) = 0;
  local_4._0_1_ = 4;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(this + 0x2fc) = uVar2;
  *(undefined4 *)(this + 0x300) = 0;
  *(undefined4 *)(this + 0x304) = 0xffffffff;
  local_4._0_1_ = 5;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x30c) = uVar2;
  *(undefined4 *)(this + 0x310) = 0;
  *(undefined4 *)(this + 0x314) = 0xffffffff;
  uVar2 = 0x7f7fffff;
  this[0x361] = (srAIEntity)0x0;
  this[0x232] = (srAIEntity)0x0;
  local_4 = CONCAT31(local_4._1_3_,6);
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = uVar2;
    DAT_01279ce0 = uVar2;
    DAT_01279ce4 = uVar2;
  }
  *(undefined4 *)(this + 0x450) = DAT_01279cdc;
  *(undefined4 *)(this + 0x454) = DAT_01279ce0;
  *(undefined4 *)(this + 0x458) = DAT_01279ce4;
  *(undefined4 *)(this + 0x298) = 0xc61c3c00;
  this[0x231] = (srAIEntity)0x0;
  this[0x233] = (srAIEntity)0x0;
  this[0x414] = (srAIEntity)0x0;
  this[0x416] = (srAIEntity)0x0;
  *(undefined4 *)(this + 0x348) = 0xffffffff;
  this[0x44e] = (srAIEntity)0x0;
  this[0x31c] = (srAIEntity)0x0;
  *(undefined4 *)(this + 0x1d4) = param_2;
  this[0x1e0] = (srAIEntity)0x0;
  this[0x1e1] = (srAIEntity)0x0;
  this[0x17e] = (srAIEntity)0x0;
  this[0x1e2] = (srAIEntity)0x0;
  this[0x29e] = (srAIEntity)0x0;
  *(undefined4 *)(this + 0x284) = 0;
  *(undefined4 *)(this + 0x280) = 0;
  *(undefined4 *)(this + 0x28c) = 0;
  *(undefined4 *)(this + 0x288) = 0;
  *(undefined4 *)(this + 0x290) = 0;
  *(undefined4 *)(this + 0x294) = 0;
  *(undefined4 *)(this + 0x270) = 0;
  *(undefined4 *)(this + 0x274) = 0;
  *(undefined4 *)(this + 0x278) = 0;
  *(undefined4 *)(this + 0x27c) = 0;
  this[799] = (srAIEntity)0x0;
  this[800] = (srAIEntity)0x0;
  this[0x31d] = (srAIEntity)0x0;
  this[0x31e] = (srAIEntity)0x0;
  this[0x321] = (srAIEntity)0x0;
  this[0x322] = (srAIEntity)0x0;
  this[0x323] = (srAIEntity)0x0;
  *(undefined4 *)(this + 0x318) = 0;
  iVar3 = Rand_NextWord();
  *(int *)(this + 0x250) = iVar3 % 0xf;
  if ((_DAT_01279b60 & 1) == 0) {
    DAT_01279b54 = 0x3f800000;
    _DAT_01279b60 = _DAT_01279b60 | 1;
    DAT_01279b58 = DAT_01279b54;
    DAT_01279b5c = DAT_01279b54;
  }
  *(undefined4 *)(this + 0x20c) = DAT_01279b54;
  *(undefined4 *)(this + 0x210) = DAT_01279b58;
  *(undefined4 *)(this + 0x214) = DAT_01279b5c;
  *(undefined4 *)(this + 0x240) = 0x3f800000;
  *(undefined4 *)(this + 0x200) = 0;
  this[0x3ff] = (srAIEntity)0x0;
  *(undefined4 *)(this + 0x400) = 0;
  this[0x1e3] = (srAIEntity)0x0;
  this[0x1e4] = (srAIEntity)0x0;
  *(undefined4 *)(this + 0x208) = 0;
  *(undefined4 *)(this + 0x244) = 0x41200000;
  this[0x1e5] = (srAIEntity)0x0;
  this[0x1e6] = (srAIEntity)0x0;
  this[0x1e7] = (srAIEntity)0x1;
  this[0x1e8] = (srAIEntity)0x0;
  this[0x326] = (srAIEntity)0x0;
  this[0x327] = (srAIEntity)0x0;
  *(undefined4 *)(this + 0x334) = 0;
  *(undefined4 *)(this + 0x33c) = 0;
  this[0x2a0] = (srAIEntity)0x0;
  *(undefined4 *)(this + 500) = 0;
  *(undefined4 *)(this + 0x1f8) = 0;
  *(undefined4 *)(this + 0x1ec) = 0;
  *(undefined4 *)(this + 0x1fc) = 0;
  *(undefined4 *)(this + 0x204) = 0;
  *(undefined4 *)(this + 0x410) = 0;
  *(undefined4 *)(this + 0x1dc) = 3;
  this[0x1e9] = (srAIEntity)0x0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(this + 0x45c) = DAT_01279cdc;
  *(undefined4 *)(this + 0x460) = DAT_01279ce0;
  *(undefined4 *)(this + 0x464) = DAT_01279ce4;
  *(undefined4 *)(this + 0x340) = 0;
  *(undefined8 *)(this + 0x3f4) = 0;
  this[0x3fc] = (srAIEntity)0x0;
  this[0x325] = (srAIEntity)0x0;
  ExceptionList = local_c;
  return this;
}



// 00954fb0  sr::srAIEntity::vf00

srAIEntity * __thiscall sr::srAIEntity::vf00(srAIEntity *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00954fe0  Wrap_ArrayCopyRecords20

/* AI guess (low): Wrap_ForwardTo009538C0 - forwards three args to FUN_009538c0
   AI name (med): Forwards three args to 0x14-record array copy */

void Wrap_ArrayCopyRecords20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyRecords20(param_1,param_2,param_3);
  return;
}



// 00955010  Vector_InsertRange20

/* AI name (med): inserts count 20-byte elements with growth */

void Vector_InsertRange20(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int extraout_ECX;
  uint uVar6;
  uint uStack_38;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e6b550;
  local_10 = ExceptionList;
  uStack_38 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_28 = *param_3;
  local_24 = param_3[1];
  local_18 = param_3[4];
  local_20 = param_3[2];
  iVar3 = *(int *)(in_ECX + 4);
  local_1c = param_3[3];
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(in_ECX + 0xc) - iVar3) / 0x14;
  }
  if (param_2 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x14;
    }
    puVar1 = &uStack_38;
    if (0xcccccccU - iVar2 < param_2) {
      std::length_error::ctor_dtor();
      iVar3 = extraout_ECX;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x14;
    }
    if (uVar6 < iVar2 + param_2) {
      if (0xccccccc - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0x14;
      }
      if (uVar6 < iVar3 + param_2) {
        iVar3 = Vec_CountElems14();
        uVar6 = iVar3 + param_2;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar4 = Array_CopyRecords20(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = Array_FillStruct20AndEnd(uVar4,param_2,&local_28);
      Array_CopyRecords20(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(in_ECX + 8) - iVar3) / 0x14;
      }
      if (iVar3 != 0) {
        Mem_FreeOrRelease(iVar3,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar6 * 0x14;
      *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar5) * 0x14;
      *(int *)(in_ECX + 4) = iVar2;
      ExceptionList = local_10;
      return;
    }
    iVar3 = *(int *)(in_ECX + 8);
    if ((uint)((iVar3 - param_1) / 0x14) < param_2) {
      Wrap_ArrayCopyRecords20(param_1,iVar3,param_2 * 0x14 + param_1);
      local_8 = 2;
      Array_FillStruct20AndEnd
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x14,&local_28);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x14;
      Array_FillRecords0x14(param_1,*(int *)(in_ECX + 8) + param_2 * -0x14,&local_28);
      ExceptionList = local_10;
      return;
    }
    iVar2 = iVar3 + param_2 * -0x14;
    uVar4 = Wrap_ArrayCopyRecords20(iVar2,iVar3,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
    Wrap_Unk_009534d0(param_1,iVar2,iVar3);
    Array_FillRecords0x14(param_1,param_2 * 0x14 + param_1,&local_28);
  }
  ExceptionList = local_10;
  return;
}



// 009551e2  Catch_All@009551e2

void Catch_All_009551e2(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 009551f1  Catch_All@009551f1

void Catch_All_009551f1(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 009552e0  Vec_InitRange20

/* AI guess (low): Vec_InitRange20 - Initializes array of 20-byte elements
   AI name (med): Initialises array of 20-byte elements and insertion point */

void Vec_InitRange20(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x14 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x14;
  }
  Vector_InsertRange20(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x14;
  return;
}



// 00955350  Vector_PushBack20

/* AI name (med): appends 20-byte element */

void Vector_PushBack20(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x14) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x14))) {
    Vec_InitRange20(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Array_FillStruct0x14(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x14;
  return;
}



// 009553e0  sr::srAIEntity::vf01

/* WARNING: Removing unreachable block (ram,0x00956489) */
/* WARNING: Removing unreachable block (ram,0x00956490) */
/* WARNING: Removing unreachable block (ram,0x00956431) */
/* WARNING: Removing unreachable block (ram,0x00956440) */
/* WARNING: Removing unreachable block (ram,0x009564d9) */
/* WARNING: Removing unreachable block (ram,0x009564e0) */
/* WARNING: Removing unreachable block (ram,0x00956529) */
/* WARNING: Removing unreachable block (ram,0x00956530) */

void __thiscall sr::srAIEntity::vf01(srAIEntity *this)

{
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  float *pfVar4;
  srAIEntity sVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  srAIEntity *psVar9;
  undefined4 uVar10;
  uint *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  float *pfVar14;
  uint *puVar15;
  undefined4 *puVar16;
  int iVar17;
  uint uVar18;
  uint *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  float10 fVar22;
  float fVar23;
  undefined1 auStack_1f2 [14];
  uint *puStack_1e4;
  srAIEntity *psStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  int *piStack_1d0;
  int *piStack_1cc;
  float fStack_1bc;
  undefined1 uStack_1b8;
  undefined1 uStack_1b7;
  undefined1 uStack_1b6;
  undefined1 uStack_1b5;
  int iStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  double dStack_1a8;
  int iStack_1a0;
  undefined4 uStack_19c;
  undefined1 auStack_194 [4];
  int *piStack_190;
  int *piStack_18c;
  undefined1 auStack_188 [4];
  float *pfStack_184;
  float *pfStack_180;
  double dStack_17c;
  int iStack_174;
  int iStack_170;
  undefined4 uStack_168;
  int iStack_164;
  int iStack_160;
  float afStack_158 [2];
  undefined1 auStack_150 [4];
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  int iStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  float fStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  float fStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  float fStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  float fStack_c8;
  undefined1 auStack_c4 [8];
  undefined1 auStack_bc [8];
  undefined1 auStack_b4 [36];
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined1 auStack_84 [36];
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [56];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e6b57b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  gaia::AIEntity::vf01((AIEntity *)this,DAT_01106d90 ^ (uint)(auStack_1f2 + -0xe));
  piVar13 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x1d0) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x1d0) & 0xffff) * 2] != *(int *)(this + 0x1d0)) {
    ExceptionList = local_1c;
    return;
  }
  if (piVar13 == (int *)0x0) {
    ExceptionList = local_1c;
    return;
  }
  iVar8 = HandleTable_ResolveE();
  this[0x404] = *(srAIEntity *)(iVar8 + 0x9ca);
  fVar22 = (float10)Prop_ReadFloat0x284();
  *(float *)(this + 0x138) = (float)fVar22;
  fVar22 = (float10)Prop_ReadFloat0x29c();
  *(float *)(this + 0x13c) = (float)fVar22;
  *(undefined4 *)(this + 0x140) = *(undefined4 *)(iVar8 + 0xa4);
  *(int *)(this + 0x150) = piVar13[0xee];
  *(int *)(this + 0x154) = piVar13[0xef];
  *(int *)(this + 0x158) = piVar13[0xf0];
  *(int *)(this + 0x15c) = piVar13[0xf7];
  *(int *)(this + 0x160) = piVar13[0xf8];
  *(int *)(this + 0x164) = piVar13[0xf9];
  *(int *)(this + 0x118) = piVar13[0x2f4];
  *(int *)(this + 0x11c) = piVar13[0x2f5];
  *(int *)(this + 0x120) = piVar13[0x2f6];
  Entity_GetPositionWithOffset(this + 0x124);
  fVar22 = (float10)(**(code **)(*piVar13 + 0x210))();
  *(float *)(this + 0x358) = (float)fVar22;
  iVar17 = *(int *)(iVar8 + 0x848);
  this[0x1e8] = (srAIEntity)(iVar17 == 3);
  *(int *)(this + 0x178) = iVar17;
  this[0x16b] = *(srAIEntity *)(iVar8 + 0x9ca);
  sVar5 = (srAIEntity)Class_CheckThresholdActive(iVar8);
  this[0x16d] = sVar5;
  if ((sVar5 == (srAIEntity)0x0) &&
     (cVar6 = (**(code **)(**(int **)(this + 0x1d4) + 0x150))(), cVar6 == '\0')) {
    (**(code **)(**(int **)(this + 0x1d4) + 0xd8))();
  }
  if (*(float *)(this + 0x13c) <= *(float *)(this + 0x138)) {
    this[0x17f] = (srAIEntity)0x0;
  }
  else {
    this[0x17f] = (srAIEntity)(0 < piVar13[0x2f0]);
  }
  this[0x17e] = *(srAIEntity *)(piVar13 + 0x33c);
  if ((0.3 < ABS((float)piVar13[0x35c])) || (0.3 < ABS((float)piVar13[0x35e]))) {
    *(int *)(this + 0x20c) = piVar13[0x35c];
    *(int *)(this + 0x210) = piVar13[0x35d];
    *(int *)(this + 0x214) = piVar13[0x35e];
  }
  sVar5 = (srAIEntity)Obj_GetStateByte0x2C();
  this[0x1e2] = sVar5;
  this[0x16e] = (srAIEntity)0x0;
  this[0x16f] = (srAIEntity)0x0;
  this[0x170] = (srAIEntity)0x0;
  this[0x171] = (srAIEntity)0x0;
  this[0x172] = (srAIEntity)0x0;
  this[0x173] = (srAIEntity)0x0;
  this[0x174] = (srAIEntity)0x0;
  iVar17 = piVar13[0x125];
  *(int *)(this + 0x1dc) = iVar17;
  switch(iVar17) {
  case 1:
    this[0x16e] = (srAIEntity)0x1;
    break;
  case 2:
    this[0x16f] = (srAIEntity)0x1;
    break;
  case 3:
    this[0x170] = (srAIEntity)0x1;
    break;
  case 4:
    this[0x171] = (srAIEntity)0x1;
    break;
  case 5:
    this[0x172] = (srAIEntity)0x1;
    break;
  case 6:
    this[0x173] = (srAIEntity)0x1;
    break;
  case 7:
    this[0x174] = (srAIEntity)0x1;
  }
  this[0x1e0] = (srAIEntity)(piVar13[0x36b] < piVar13[0x365]);
  sVar5 = (srAIEntity)Timer_IsRunning();
  this[0x180] = sVar5;
  cVar6 = Anim_IsDoneWithinThreshold();
  if ((cVar6 == '\0') && (fVar22 = (float10)Timer_GetRemainingFraction(), fVar22 == (float10)0)) {
    sVar5 = (srAIEntity)0x0;
  }
  else {
    sVar5 = (srAIEntity)0x1;
  }
  this[0x175] = sVar5;
  if (0.0 < *(float *)(iVar8 + 0x56c)) {
    this[0x1e1] = (srAIEntity)0x1;
  }
  if (this[0x173] == (srAIEntity)0x0) {
    fVar23 = *(float *)(this + 0x14c);
    *(float *)(this + 0x144) = (*(float *)(this + 200) - *(float *)(this + 0x98)) + fVar23;
    if (*(float *)(this + 0x148) == 0.0) goto LAB_009557aa;
  }
  else {
    fVar23 = (*(float *)(this + 200) - *(float *)(this + 0x98)) + *(float *)(this + 0x14c);
LAB_009557aa:
    *(float *)(this + 0x148) = fVar23;
  }
  psVar9 = this + 0x3ac;
  iVar17 = 9;
  do {
    *(undefined4 *)(psVar9 + -0x48) = 0;
    *(undefined4 *)psVar9 = 0;
    *(undefined4 *)(psVar9 + -0x24) = 5;
    psVar9 = psVar9 + 4;
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
  this[0x16c] = *(srAIEntity *)(iVar8 + 0x9c9);
  this[0x3fd] = (srAIEntity)0x0;
  this[0x3ff] = (srAIEntity)0x0;
  this[0x1e5] = (srAIEntity)0x0;
  *(undefined4 *)(this + 0x400) = 0;
  this[0x1e6] = (srAIEntity)0x1;
  this[0x1e7] = (srAIEntity)0x1;
  iVar17 = 0;
  psVar9 = this + 0x41c;
  do {
    *(undefined4 *)psVar9 = 0;
    this[iVar17 + 0x444] = (srAIEntity)0x0;
    iVar17 = iVar17 + 1;
    psVar9 = psVar9 + 4;
  } while (iVar17 != 10);
  List_InitIterator(auStack_194);
  if (piStack_190 != piStack_18c) {
    do {
      piStack_1d0 = (int *)(&g_HandleTable)[(piStack_190[4] & 0xffffU) * 2];
      piStack_1cc = (int *)(&g_HandleTable_check)[(piStack_190[4] & 0xffffU) * 2];
      if (piStack_1cc == (int *)piStack_190[4]) {
        piVar21 = piStack_1d0;
      }
      else {
        piVar21 = (int *)0x0;
      }
      uStack_1d8 = (&g_HandleTable)[(piVar21[7] & 0xffffU) * 2];
      if ((&g_HandleTable_check)[(piVar21[7] & 0xffffU) * 2] != piVar21[7]) {
        uStack_1d8 = 0;
      }
      iVar17 = (**(code **)(*piVar21 + 0x50))();
      *(undefined4 *)(this + iVar17 * 4 + 0x3f4) = uStack_1d8;
      sVar5 = *(srAIEntity *)(piVar21 + 0xb);
      iVar17 = (**(code **)(*piVar21 + 0x50))();
      this[iVar17 + 0x43a] = sVar5;
      if (*(char *)((int)piStack_190 + 0x15) == '\0') {
        piVar21 = (int *)piStack_190[2];
        if (*(char *)((int)piVar21 + 0x15) == '\0') {
          cVar6 = *(char *)(*piVar21 + 0x15);
          piStack_190 = piVar21;
          piVar21 = (int *)*piVar21;
          while (cVar6 == '\0') {
            cVar6 = *(char *)(*piVar21 + 0x15);
            piStack_190 = piVar21;
            piVar21 = (int *)*piVar21;
          }
        }
        else {
          cVar6 = *(char *)(piStack_190[1] + 0x15);
          piVar3 = (int *)piStack_190[1];
          piVar21 = piStack_190;
          while ((piStack_190 = piVar3, cVar6 == '\0' && (piVar21 == (int *)piStack_190[2]))) {
            cVar6 = *(char *)(piStack_190[1] + 0x15);
            piVar3 = (int *)piStack_190[1];
            piVar21 = piStack_190;
          }
        }
      }
    } while (piStack_190 != piStack_18c);
  }
  Iter_InitFromListHead(auStack_188);
  if (pfStack_184 != pfStack_180) {
    do {
      uVar18 = (uint)pfStack_184[4] & 0xffff;
      piVar21 = (int *)(&g_HandleTable)[uVar18 * 2];
      if ((float)(&g_HandleTable_check)[uVar18 * 2] != pfStack_184[4]) {
        piVar21 = (int *)0x0;
      }
      iVar17 = (**(code **)(*piVar21 + 0x50))();
      if (iVar17 == 0) {
        uStack_14c = std::bad_alloc::ctor_dtor();
        uStack_148 = 0;
        uStack_144 = 0xffffffff;
        uStack_14 = 0;
        iVar17 = (**(code **)(*piVar21 + 0xd4))(auStack_150);
        if (iVar17 != 0) {
          this[0x3fd] = (srAIEntity)0x1;
        }
        puStack_18 = (undefined1 *)0xffffffff;
        Node_UnlinkAndDelete();
      }
      else {
        iVar17 = (**(code **)(*piVar21 + 0x50))();
        if (iVar17 == 6) {
          iVar17 = (&g_HandleTable)[(piVar21[7] & 0xffffU) * 2];
          if ((&g_HandleTable_check)[(piVar21[7] & 0xffffU) * 2] != piVar21[7]) {
            iVar17 = 0;
          }
          *(undefined4 *)(this + 0x400) = *(undefined4 *)(iVar17 + 0x138);
          this[0x3ff] = (srAIEntity)(piVar21[10] == 1);
        }
        else {
          iVar17 = (**(code **)(*piVar21 + 0x50))();
          if (iVar17 == 3) {
            if (piVar21[0x3a] == 0) {
              *(undefined4 *)(this + 0x208) = 0;
            }
            else {
              *(int *)(this + 0x208) = piVar21[0x3b] - piVar21[0x3a] >> 2;
            }
          }
          else {
            iVar17 = (**(code **)(*piVar21 + 0x50))();
            if (iVar17 == 4) {
              if ((0.0 < (float)piVar21[0x37]) && (this[0x1e7] = (srAIEntity)0x0, piVar21[10] != 5))
              {
                this[0x1e5] = (srAIEntity)0x1;
              }
              if (0.5 < (float)piVar21[0x37]) {
                this[0x1e6] = (srAIEntity)0x0;
              }
            }
          }
        }
      }
      uVar10 = (&g_HandleTable)[(piVar21[7] & 0xffffU) * 2];
      if ((&g_HandleTable_check)[(piVar21[7] & 0xffffU) * 2] != piVar21[7]) {
        uVar10 = 0;
      }
      iVar17 = (**(code **)(*piVar21 + 0x50))();
      *(undefined4 *)(this + iVar17 * 4 + 0x364) = uVar10;
      uVar10 = (**(code **)(*piVar21 + 0x50))();
      uVar10 = Lookup_ResultOrDefault5(uVar10);
      iVar17 = (**(code **)(*piVar21 + 0x50))();
      *(undefined4 *)(this + iVar17 * 4 + 0x388) = uVar10;
      uVar10 = (**(code **)(*piVar21 + 0x50))();
      Query_GetValueIfPresent(uVar10);
      iVar17 = (**(code **)(*piVar21 + 0x50))();
      *(int **)(this + iVar17 * 4 + 0x3ac) = piStack_1d0;
      if (((0 < *(int *)(this + 0x204)) && (iVar17 = (**(code **)(*piVar21 + 0x50))(), iVar17 == 3))
         && (iVar17 = (**(code **)(*piVar21 + 0x50))(), *(int *)(this + iVar17 * 4 + 0x388) == 0)) {
        dStack_1a8 = (double)*(float *)(this + 0x358);
        fVar22 = (float10)Entry_GetXorFieldValue();
        if ((float10)dStack_1a8 - fVar22 < (float10)*(int *)(this + 0x204)) {
          iVar17 = (**(code **)(*piVar21 + 0x50))();
          *(undefined4 *)(this + iVar17 * 4 + 0x388) = 1;
        }
      }
      if (*(char *)((int)pfStack_184 + 0x15) == '\0') {
        pfVar14 = (float *)pfStack_184[2];
        if (*(char *)((int)pfVar14 + 0x15) == '\0') {
          cVar6 = *(char *)((int)*pfVar14 + 0x15);
          pfStack_184 = pfVar14;
          pfVar14 = (float *)*pfVar14;
          while (cVar6 == '\0') {
            cVar6 = *(char *)((int)*pfVar14 + 0x15);
            pfStack_184 = pfVar14;
            pfVar14 = (float *)*pfVar14;
          }
        }
        else {
          cVar6 = *(char *)((int)pfStack_184[1] + 0x15);
          pfVar4 = (float *)pfStack_184[1];
          pfVar14 = pfStack_184;
          while ((pfStack_184 = pfVar4, cVar6 == '\0' && (pfVar14 == (float *)pfStack_184[2]))) {
            cVar6 = *(char *)((int)pfStack_184[1] + 0x15);
            pfVar4 = (float *)pfStack_184[1];
            pfVar14 = pfStack_184;
          }
        }
      }
    } while (pfStack_184 != pfStack_180);
  }
  uVar10 = (**(code **)(*piVar13 + 0x2e0))();
  *(undefined4 *)(this + 0x410) = uVar10;
  this[0x360] = (srAIEntity)0x0;
  uVar10 = (**(code **)(*piVar13 + 0x2e4))();
  *(undefined4 *)(this + 0x200) = uVar10;
  (**(code **)(*piVar13 + 0x2b0))(this + 0x1f0);
  this[0x405] = (srAIEntity)0x0;
  this[0x406] = (srAIEntity)0x0;
  if (((char)piVar13[0x262] == '\0') ||
     (((&g_HandleTable_check)[(piVar13[0xc6] & 0xffffU) * 2] == piVar13[0xc6] &&
      ((&g_HandleTable)[(piVar13[0xc6] & 0xffffU) * 2] != 0)))) {
    sVar5 = (srAIEntity)0x0;
  }
  else {
    sVar5 = (srAIEntity)0x1;
  }
  this[0x1e9] = sVar5;
  uVar10 = Action_ClassifyId(0);
  *(undefined4 *)(this + 0x1d8) = uVar10;
  this[0x17d] = this[0x17c];
  sVar5 = (srAIEntity)Obj_IsIdleFlag();
  this[0x17c] = sVar5;
  this[0x169] = (srAIEntity)0x0;
  this[0x16a] = (srAIEntity)0x0;
  this[0x29e] = (srAIEntity)0x0;
  sVar5 = (srAIEntity)State_IsNotMode7();
  this[0x29f] = sVar5;
  *(undefined4 *)(this + 0x270) = 0;
  *(undefined4 *)(this + 0x274) = 0;
  this[0x31d] = (srAIEntity)0x0;
  this[0x31e] = (srAIEntity)0x0;
  this[799] = (srAIEntity)0x0;
  this[800] = (srAIEntity)0x0;
  this[0x321] = (srAIEntity)0x0;
  this[0x322] = (srAIEntity)0x0;
  this[0x323] = (srAIEntity)0x0;
  *(undefined4 *)(this + 0x254) = 0;
  *(undefined4 *)(this + 600) = 0;
  *(undefined4 *)(this + 0x25c) = 0;
  this[0x29c] = (srAIEntity)0x0;
  this[0x29d] = (srAIEntity)0x0;
  *(undefined4 *)(this + 0x2a8) = DAT_01277b08;
  *(undefined4 *)(this + 0x2ac) = DAT_01277b0c;
  *(undefined4 *)(this + 0x2b0) = DAT_01277b08;
  *(undefined4 *)(this + 0x2b4) = DAT_01277b0c;
  cVar6 = (**(code **)(*piVar13 + 0x268))();
  cVar7 = Check_SlotAvailable('\x01' - cVar6);
  if (cVar7 == '\0') {
    *(undefined4 *)(this + 0x294) = 0x40000000;
  }
  else {
    puVar11 = (uint *)Table_GetSlotPtr('\x01' - cVar6);
    iVar17 = (&g_HandleTable)[(*puVar11 & 0xffff) * 2];
    if (((&g_HandleTable_check)[(*puVar11 & 0xffff) * 2] == *puVar11) && (iVar17 != 0)) {
      uVar18 = *(uint *)(iVar17 + 0x1c) & 0xffff;
      uVar10 = (&g_HandleTable)[uVar18 * 2];
      if ((&g_HandleTable_check)[uVar18 * 2] != *(int *)(iVar17 + 0x1c)) {
        uVar10 = 0;
      }
      *(undefined4 *)(this + 600) = uVar10;
      uVar10 = Handle_QueryOrdinal();
      *(undefined4 *)(this + 0x264) = uVar10;
      uVar10 = Handle_CallGetter448();
      *(undefined4 *)(this + 0x26c) = uVar10;
      *(undefined4 *)(this + 0x2b0) = *(undefined4 *)(iVar17 + 0x20);
      *(undefined4 *)(this + 0x2b4) = *(undefined4 *)(iVar17 + 0x24);
      cVar7 = Class_GetFlagByHandle();
      if ((cVar7 == '\0') || (iVar8 = Obj_GetLinkedValue(), iVar8 != 0)) {
        uVar10 = Wrap_GetOrdinal5020Value();
        *(undefined4 *)(this + 0x274) = uVar10;
        uVar10 = Handle_CallIfValid();
      }
      else {
        uVar10 = 1;
        *(undefined4 *)(this + 0x274) = 1;
        this[0x169] = (srAIEntity)0x1;
        this[0x29d] = (srAIEntity)0x1;
      }
      *(undefined4 *)(this + 0x27c) = uVar10;
      cVar7 = Class_GetFlagByHandle();
      if (cVar7 != '\0') {
        this[0x169] = (srAIEntity)0x1;
      }
      puVar12 = (undefined4 *)Connect_ParamErrorInit(auStack_bc);
      *(undefined4 *)(this + 0x288) = *puVar12;
      *(undefined4 *)(this + 0x28c) = puVar12[1];
      iVar8 = *(int *)(this + 600);
      *(undefined4 *)(this + 0x294) = *(undefined4 *)(iVar17 + 0x510);
      if ((0.0 < *(float *)(iVar8 + 0x4d4)) &&
         (this[0x31e] = (srAIEntity)0x1, *(char *)(iVar8 + 0x346) != '\0')) {
        this[800] = (srAIEntity)0x1;
      }
      if (0.1 < *(float *)(iVar8 + 0x37c)) {
        this[0x322] = (srAIEntity)0x1;
      }
    }
  }
  Mat3x4_CopyFromBlock(this + 0x70);
  cVar7 = Check_SlotAvailable(cVar6);
  if (cVar7 == '\0') {
    *(undefined4 *)(this + 0x290) = 0x40000000;
  }
  else {
    puVar11 = (uint *)Table_GetSlotPtr(cVar6);
    iVar17 = (&g_HandleTable)[(*puVar11 & 0xffff) * 2];
    if (((&g_HandleTable_check)[(*puVar11 & 0xffff) * 2] == *puVar11) && (iVar17 != 0)) {
      uVar18 = *(uint *)(iVar17 + 0x1c) & 0xffff;
      uVar10 = (&g_HandleTable)[uVar18 * 2];
      if ((&g_HandleTable_check)[uVar18 * 2] != *(int *)(iVar17 + 0x1c)) {
        uVar10 = 0;
      }
      *(undefined4 *)(this + 0x254) = uVar10;
      if (*(char *)(iVar17 + 0x490) == '\0') {
        pfStack_180 = (float *)(~*(uint *)(iVar17 + 0x4a0) & *(uint *)(iVar17 + 0x48c) |
                               ~*(uint *)(iVar17 + 0x48c) & *(uint *)(iVar17 + 0x4a0));
      }
      else {
        Ordinal_5020(*(undefined4 *)(iVar17 + 0x498),*(undefined4 *)(iVar17 + 0x49c),&pfStack_180);
      }
      *(float *)(this + 0x25c) = (float)pfStack_180 / 100.0;
      uVar10 = Handle_QueryOrdinal();
      *(undefined4 *)(this + 0x260) = uVar10;
      uVar10 = Handle_CallGetter448();
      *(undefined4 *)(this + 0x268) = uVar10;
      *(undefined4 *)(this + 0x2a8) = *(undefined4 *)(iVar17 + 0x20);
      *(undefined4 *)(this + 0x2ac) = *(undefined4 *)(iVar17 + 0x24);
      cVar6 = (**(code **)(**(int **)(this + 0x14) + 0xdc))();
      if ((cVar6 == '\0') &&
         (cVar6 = (**(code **)(**(int **)(this + 0x14) + 0xe0))(), cVar6 == '\0')) {
        Obj_SetFlagAndSlotByte(1);
      }
      cVar6 = Class_GetFlagByHandle();
      if ((cVar6 == '\0') || (iVar8 = Obj_GetLinkedValue(), iVar8 != 0)) {
        uVar10 = Wrap_GetOrdinal5020Value();
        *(undefined4 *)(this + 0x270) = uVar10;
        uVar10 = Handle_CallIfValid();
      }
      else {
        uVar10 = 1;
        *(undefined4 *)(this + 0x270) = 1;
        this[0x169] = (srAIEntity)0x1;
        this[0x29c] = (srAIEntity)0x1;
      }
      *(undefined4 *)(this + 0x278) = uVar10;
      cVar6 = Class_GetFlagByHandle();
      if (cVar6 != '\0') {
        this[0x169] = (srAIEntity)0x1;
      }
      puVar12 = (undefined4 *)Connect_ParamErrorInit(auStack_c4);
      *(undefined4 *)(this + 0x280) = *puVar12;
      *(undefined4 *)(this + 0x284) = puVar12[1];
      *(undefined4 *)(this + 0x290) = *(undefined4 *)(iVar17 + 0x510);
      cVar6 = Obj_IsStateSevenOrEight();
      this[0x2a0] = (srAIEntity)(cVar6 != '\0');
      cVar6 = Obj_IsStateActiveOrReady();
      if (cVar6 != '\0') {
        *(float *)(this + 0x298) = (float)*(double *)(*(int *)(this + 0x14) + 0x30);
      }
      puVar11 = (uint *)Holder_RefreshFrom(iVar17);
      if (((&g_HandleTable_check)[(*puVar11 & 0xffff) * 2] == *puVar11) &&
         ((&g_HandleTable)[(*puVar11 & 0xffff) * 2] != 0)) {
        puVar12 = (undefined4 *)Mat4_MultiplyByLookup(auStack_54);
        *(undefined4 *)(this + 0xd0) = *puVar12;
        *(undefined4 *)(this + 0xd4) = puVar12[1];
        *(undefined4 *)(this + 0xd8) = puVar12[2];
        *(undefined4 *)(this + 0xdc) = puVar12[3];
        *(undefined4 *)(this + 0xe0) = puVar12[4];
        *(undefined4 *)(this + 0xe4) = puVar12[5];
        *(undefined4 *)(this + 0xe8) = puVar12[6];
        *(undefined4 *)(this + 0xec) = puVar12[7];
        *(undefined4 *)(this + 0xf0) = puVar12[8];
        *(undefined4 *)(this + 0xf4) = puVar12[9];
        *(undefined4 *)(this + 0xf8) = puVar12[10];
        *(undefined4 *)(this + 0xfc) = puVar12[0xb];
      }
      iVar17 = *(int *)(this + 0x254);
      if ((0.0 < *(float *)(iVar17 + 0x4d4)) &&
         (this[0x31d] = (srAIEntity)0x1, *(char *)(iVar17 + 0x346) != '\0')) {
        this[799] = (srAIEntity)0x1;
      }
      if (0.1 < *(float *)(iVar17 + 0x37c)) {
        this[0x321] = (srAIEntity)0x1;
      }
      iVar17 = GetField0x3A0();
      if (iVar17 != 0) {
        this[0x323] = (srAIEntity)0x1;
      }
    }
  }
  this[0x16a] = (srAIEntity)0x0;
  if (((5.0 < *(float *)(this + 0x284)) &&
      ((0 < *(int *)(this + 0x260) || (0 < *(int *)(this + 0x270))))) ||
     ((5.0 < *(float *)(this + 0x28c) &&
      ((0 < *(int *)(this + 0x264) || (0 < *(int *)(this + 0x274))))))) {
    this[0x16a] = (srAIEntity)0x1;
  }
  if (this[0x16a] != (srAIEntity)0x0) {
    this[0x169] = (srAIEntity)0x1;
  }
  uVar10 = Slots_CountValidEntries(1);
  *(undefined4 *)(this + 0x330) = uVar10;
  uVar10 = Slots_CountValidEntries(0);
  *(undefined4 *)(this + 0x338) = uVar10;
  uVar10 = Array_GetPairValue(1);
  *(undefined4 *)(this + 0x334) = uVar10;
  uVar10 = Array_GetPairValue(0);
  *(undefined4 *)(this + 0x33c) = uVar10;
  cVar6 = (**(code **)(**(int **)(this + 0x1d4) + 0x230))();
  if ((cVar6 == '\0') || ((char)DAT_01277b7c[0x47] != '\0')) {
    *(int *)(this + 0x250) = *(int *)(this + 0x250) + -1;
    if (*(int *)(this + 0x250) < 1) {
      *(undefined4 *)(this + 0x250) = 0xf;
      if (*(int *)(this + 700) != *(int *)(this + 0x2c0)) {
        *(int *)(this + 0x2c0) = *(int *)(this + 700);
      }
      if (*(int *)(this + 0x2cc) != *(int *)(this + 0x2d0)) {
        *(int *)(this + 0x2d0) = *(int *)(this + 0x2cc);
      }
      if (*(int *)(this + 0x2dc) != *(int *)(this + 0x2e0)) {
        *(int *)(this + 0x2e0) = *(int *)(this + 0x2dc);
      }
      if (*(int *)(this + 0x2ec) != *(int *)(this + 0x2f0)) {
        *(int *)(this + 0x2f0) = *(int *)(this + 0x2ec);
      }
      iStack_1b4 = DAT_01279074 + 0x138;
      uStack_1b0 = 0;
      Cache_ReclaimStaleNodes();
      uStack_144 = *(undefined4 *)(this + 0x40);
      uStack_140 = *(undefined4 *)(this + 0x44);
      uStack_13c = *(undefined4 *)(this + 0x48);
      uStack_138 = *(undefined4 *)(this + 0x4c);
      uStack_134 = *(undefined4 *)(this + 0x50);
      uStack_130 = *(undefined4 *)(this + 0x54);
      uStack_12c = *(undefined4 *)(this + 0x58);
      uStack_128 = *(undefined4 *)(this + 0x5c);
      uStack_124 = *(undefined4 *)(this + 0x60);
      fStack_120 = *(float *)(this + 100);
      fStack_11c = *(float *)(this + 0x68);
      fStack_118 = *(float *)(this + 0x6c);
      piVar13 = (int *)Cache_FindNextEntry();
      if (piVar13 != (int *)0x0) {
        do {
          Pool_ReleaseNodes();
          cVar6 = Class_HasValidHandle44C();
          if ((((cVar6 == '\0') && (cVar6 = Wrap_Fwd_007785e0(piVar13), cVar6 != '\0')) &&
              (pfVar14 = (float *)(**(code **)(*piVar13 + 0x108))(),
              *pfVar14 * *pfVar14 + pfVar14[1] * pfVar14[1] + pfVar14[2] * pfVar14[2] <= 1.0)) &&
             (cVar6 = Table_FindByHandle16(piVar13), cVar6 == '\0')) {
            uVar18 = piVar13[0x114] & 0xffff;
            if ((((&g_HandleTable_check)[uVar18 * 2] == piVar13[0x114]) &&
                ((int *)(&g_HandleTable)[uVar18 * 2] != (int *)0x0)) &&
               (((int *)(&g_HandleTable)[uVar18 * 2] != piStack_1cc &&
                (cVar6 = Cache_IsEntryTypeTwo(piStack_1cc + 0x20), cVar6 != '\0')))) {
              iVar17 = piVar13[8];
              dStack_17c = *(double *)(piVar13 + 8);
              if (((*(int *)(this + 0x2a8) == iVar17) && (*(int *)(this + 0x2ac) == piVar13[9])) ||
                 ((*(int *)(this + 0x2b0) == iVar17 && (*(int *)(this + 0x2b4) == piVar13[9]))))
              goto LAB_00956940;
            }
            uVar10 = Wrap_GetOrdinal5020Value();
            iVar17 = Handle_QueryOrdinal();
            (**(code **)(*piVar13 + 0x8c))(auStack_b4);
            iStack_100 = piVar13[1];
            fVar23 = (fStack_8c - fStack_11c) * (fStack_8c - fStack_11c) +
                     (fStack_90 - fStack_120) * (fStack_90 - fStack_120) +
                     (fStack_88 - fStack_118) * (fStack_88 - fStack_118);
            uStack_fc = 0;
            uStack_f8 = uVar10;
            iStack_f4 = iVar17;
            fStack_f0 = fVar23;
            Vector_PushBack20(&iStack_100);
            if (((*(int *)(this + 0x254) == 0) ||
                (iVar8 = Class_GetHandleSlotField0x438(),
                iVar8 != *(int *)(*(int *)(this + 0x254) + 0x438))) || (iVar17 < 1)) {
              if (((*(int *)(this + 600) == 0) ||
                  (iVar8 = Class_GetHandleSlotField0x438(),
                  iVar8 != *(int *)(*(int *)(this + 600) + 0x438))) || (iVar17 < 1))
              goto LAB_00956940;
              iStack_114 = piVar13[1];
              piVar13 = &iStack_114;
              uStack_110 = 0;
              uStack_10c = uVar10;
              iStack_108 = iVar17;
              fStack_104 = fVar23;
            }
            else {
              iStack_ec = piVar13[1];
              piVar13 = &iStack_ec;
              uStack_e8 = 0;
              uStack_e4 = uVar10;
              iStack_e0 = iVar17;
              fStack_dc = fVar23;
            }
            Vector_PushBack20(piVar13);
          }
LAB_00956940:
          piVar13 = (int *)Cache_FindNextEntry();
        } while (piVar13 != (int *)0x0);
      }
      iStack_1a0 = DAT_01279074 + 0x148;
      uStack_19c = 0;
      Cache_ReclaimStaleNodes();
      piVar13 = (int *)Cache_FindNextEntry();
      while (piVar13 != (int *)0x0) {
        Pool_ReleaseNodes();
        cVar6 = Table_EntryIsValid();
        if (((cVar6 == '\0') || (cVar6 = Check_CanActivateState(), cVar6 == '\0')) &&
           ((pfVar14 = (float *)(**(code **)(*piVar13 + 0x108))(),
            *pfVar14 * *pfVar14 + pfVar14[1] * pfVar14[1] + pfVar14[2] * pfVar14[2] <= 1.0 &&
            (cVar6 = Table_FindByHandle16(piVar13), cVar6 == '\0')))) {
          (**(code **)(*piVar13 + 0x8c))(auStack_84);
          fVar23 = (fStack_5c - fStack_11c) * (fStack_5c - fStack_11c) +
                   (fStack_60 - fStack_120) * (fStack_60 - fStack_120) +
                   (fStack_58 - fStack_118) * (fStack_58 - fStack_118);
          if (fVar23 < 400.0) {
            iStack_d4 = piVar13[1];
            uStack_d8 = 0;
            fStack_c8 = fVar23;
            Vector_PushBack20(&uStack_d8);
          }
        }
        piVar13 = (int *)Cache_FindNextEntry();
      }
    }
    else {
      psStack_1dc = this + 0x2c0;
      iStack_1d4 = 2;
      do {
        puStack_1e4 = *(uint **)(psStack_1dc + -4);
        if (puStack_1e4 != *(uint **)psStack_1dc) {
          puVar11 = puStack_1e4 + 5;
          do {
            if (((&g_HandleTable_check)[(*puStack_1e4 & 0xffff) * 2] == *puStack_1e4) &&
               ((&g_HandleTable)[(*puStack_1e4 & 0xffff) * 2] != 0)) {
              cVar6 = Class_HasValidHandle44C();
              if (cVar6 == '\0') {
                puStack_1e4 = puStack_1e4 + 5;
                puVar11 = puVar11 + 5;
              }
              else {
                puVar1 = *(uint **)psStack_1dc;
                uStack_1b5 = 0;
                if (puVar11 != puVar1) {
                  puVar15 = puVar11 + -3;
                  puVar19 = puVar11;
                  do {
                    puVar15[-2] = *puVar19;
                    puVar15[-1] = puVar15[4];
                    *puVar15 = puVar15[5];
                    puVar15[1] = puVar15[6];
                    puVar15[2] = puVar15[7];
                    puVar19 = puVar19 + 5;
                    puVar15 = puVar15 + 5;
                  } while (puVar19 != puVar1);
                }
                *(int *)psStack_1dc = *(int *)psStack_1dc + -0x14;
              }
            }
            else {
              puVar1 = *(uint **)psStack_1dc;
              uStack_1b7 = 0;
              if (puVar11 != puVar1) {
                puVar15 = puVar11 + -3;
                puVar19 = puVar11;
                do {
                  puVar15[-2] = *puVar19;
                  puVar15[-1] = puVar15[4];
                  *puVar15 = puVar15[5];
                  puVar15[1] = puVar15[6];
                  puVar15[2] = puVar15[7];
                  puVar19 = puVar19 + 5;
                  puVar15 = puVar15 + 5;
                } while (puVar19 != puVar1);
              }
              *(int *)psStack_1dc = *(int *)psStack_1dc + -0x14;
            }
          } while (puStack_1e4 != *(uint **)psStack_1dc);
        }
        psStack_1dc = psStack_1dc + 0x10;
        iStack_1d4 = iStack_1d4 + -1;
      } while (iStack_1d4 != 0);
      puStack_1e4 = *(uint **)(this + 0x2dc);
      if (puStack_1e4 != *(uint **)(this + 0x2e0)) {
        puVar11 = puStack_1e4 + 5;
        do {
          if (((&g_HandleTable_check)[(*puStack_1e4 & 0xffff) * 2] == *puStack_1e4) &&
             ((&g_HandleTable)[(*puStack_1e4 & 0xffff) * 2] != 0)) {
            cVar6 = Class_HasValidHandle44C();
            if (cVar6 == '\0') {
              puStack_1e4 = puStack_1e4 + 5;
              puVar11 = puVar11 + 5;
            }
            else {
              puVar1 = *(uint **)(this + 0x2e0);
              if (puVar11 != puVar1) {
                puVar15 = puVar11 + -3;
                puVar19 = puVar11;
                do {
                  puVar15[-2] = *puVar19;
                  puVar15[-1] = puVar15[4];
                  *puVar15 = puVar15[5];
                  puVar15[1] = puVar15[6];
                  puVar15[2] = puVar15[7];
                  puVar19 = puVar19 + 5;
                  puVar15 = puVar15 + 5;
                } while (puVar19 != puVar1);
              }
              *(int *)(this + 0x2e0) = *(int *)(this + 0x2e0) + -0x14;
            }
          }
          else {
            puVar1 = *(uint **)(this + 0x2e0);
            uStack_1b6 = 0;
            if (puVar11 != puVar1) {
              puVar15 = puVar11 + -3;
              puVar19 = puVar11;
              do {
                puVar15[-2] = *puVar19;
                puVar15[-1] = puVar15[4];
                *puVar15 = puVar15[5];
                puVar15[1] = puVar15[6];
                puVar15[2] = puVar15[7];
                puVar19 = puVar19 + 5;
                puVar15 = puVar15 + 5;
              } while (puVar19 != puVar1);
            }
            *(int *)(this + 0x2e0) = *(int *)(this + 0x2e0) + -0x14;
          }
        } while (puStack_1e4 != *(uint **)(this + 0x2e0));
      }
      puStack_1e4 = *(uint **)(this + 0x2ec);
      if (puStack_1e4 != (uint *)*(int *)(this + 0x2f0)) {
        puVar12 = (undefined4 *)((int)puStack_1e4 + 0x14);
        do {
          if (((&g_HandleTable_check)[(puVar12[-4] & 0xffff) * 2] == puVar12[-4]) &&
             ((&g_HandleTable)[(puVar12[-4] & 0xffff) * 2] != 0)) {
            cVar6 = Table_EntryIsValid();
            if (cVar6 == '\0') {
              puStack_1e4 = (uint *)((int)puStack_1e4 + 0x14);
              puVar12 = puVar12 + 5;
            }
            else {
              puVar2 = *(undefined4 **)(this + 0x2f0);
              if (puVar12 != puVar2) {
                puVar16 = puVar12 + -3;
                puVar20 = puVar12;
                do {
                  puVar16[-2] = *puVar20;
                  puVar16[-1] = puVar16[4];
                  *puVar16 = puVar16[5];
                  puVar16[1] = puVar16[6];
                  puVar16[2] = puVar16[7];
                  puVar20 = puVar20 + 5;
                  puVar16 = puVar16 + 5;
                } while (puVar20 != puVar2);
              }
              *(int *)(this + 0x2f0) = *(int *)(this + 0x2f0) + -0x14;
            }
          }
          else {
            puVar2 = *(undefined4 **)(this + 0x2f0);
            uStack_1b8 = 0;
            if (puVar12 != puVar2) {
              puVar16 = puVar12 + -3;
              puVar20 = puVar12;
              do {
                puVar16[-2] = *puVar20;
                puVar16[-1] = puVar16[4];
                *puVar16 = puVar16[5];
                puVar16[1] = puVar16[6];
                puVar16[2] = puVar16[7];
                puVar20 = puVar20 + 5;
                puVar16 = puVar16 + 5;
              } while (puVar20 != puVar2);
            }
            *(int *)(this + 0x2f0) = *(int *)(this + 0x2f0) + -0x14;
          }
        } while (puStack_1e4 != (uint *)*(int *)(this + 0x2f0));
      }
    }
  }
  piVar13 = (int *)(&g_HandleTable)[(piStack_1cc[0xc5] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(piStack_1cc[0xc5] & 0xffffU) * 2] != piStack_1cc[0xc5]) {
    piVar13 = (int *)0x0;
  }
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(this + 0x45c) = DAT_01279cdc;
  *(undefined4 *)(this + 0x460) = DAT_01279ce0;
  *(undefined4 *)(this + 0x464) = DAT_01279ce4;
  if (piVar13 != (int *)0x0) {
    iVar17 = (**(code **)(*piVar13 + 0x124))(0);
    *(undefined4 *)(this + 0x450) = *(undefined4 *)(iVar17 + 0x24);
    *(undefined4 *)(this + 0x454) = *(undefined4 *)(iVar17 + 0x28);
    *(undefined4 *)(this + 0x458) = *(undefined4 *)(iVar17 + 0x2c);
    piVar21 = (int *)(&g_HandleTable)[(piVar13[0x21] & 0xffffU) * 2];
    if (((((&g_HandleTable_check)[(piVar13[0x21] & 0xffffU) * 2] == piVar13[0x21]) &&
         (piVar21 != (int *)0x0)) && (iVar17 = (**(code **)(*piVar21 + 600))(), iVar17 != 0)) &&
       (cVar6 = Getter_Flag0x442(), cVar6 != '\0')) {
      uVar10 = (**(code **)(*piVar21 + 0x154))();
      cVar6 = Table_CheckEntryFlag(uVar10);
      if (cVar6 != '\0') {
        cVar6 = Getter_Flag0x442();
        if ((cVar6 != '\0') || (iVar8 = iVar17 + 0x110, *(char *)(iVar17 + 0x444) != '\0')) {
          iVar8 = iVar17 + 0xe0;
        }
        *(undefined4 *)(this + 0x45c) = *(undefined4 *)(iVar8 + 0x24);
        *(undefined4 *)(this + 0x460) = *(undefined4 *)(iVar8 + 0x28);
        *(undefined4 *)(this + 0x464) = *(undefined4 *)(iVar8 + 0x2c);
      }
    }
  }
  this[0x3fe] = (srAIEntity)0x0;
  iVar17 = Map_CompareRangeThenCall(1);
  if ((iVar17 != 0) && (*(int *)(iVar17 + 0x28) == 1)) {
    this[0x3fe] = (srAIEntity)0x1;
  }
  piVar13 = DAT_0127905c;
  iVar17 = (**(code **)(*DAT_0127905c + 0x264))();
  sVar5 = this[0x1e3];
  this[0x1e3] = (srAIEntity)0x0;
  psStack_1dc = (srAIEntity *)0x0;
  if (0 < iVar17) {
    do {
      puVar11 = (uint *)(**(code **)(*piVar13 + 0x25c))(psStack_1dc);
      iVar8 = (&g_HandleTable)[(*puVar11 & 0xffff) * 2];
      if ((((&g_HandleTable_check)[(*puVar11 & 0xffff) * 2] == *puVar11) && (iVar8 != 0)) &&
         (cVar6 = Class_HasValidHandle44C(), cVar6 != '\0')) {
        uVar18 = *(uint *)(iVar8 + 0x44c) & 0xffff;
        iStack_164 = (&g_HandleTable)[uVar18 * 2];
        iStack_160 = (&g_HandleTable_check)[uVar18 * 2];
        if (iStack_160 == *(int *)(iVar8 + 0x44c)) {
          iVar8 = iStack_164;
        }
        else {
          iVar8 = 0;
        }
        uVar18 = *(uint *)(iVar8 + 0xf90) & 0xffff;
        iStack_174 = (&g_HandleTable)[uVar18 * 2];
        iStack_170 = (&g_HandleTable_check)[uVar18 * 2];
        if (iStack_170 == *(int *)(iVar8 + 0xf90)) {
          iStack_1d4 = iStack_174;
        }
        else {
          iStack_1d4 = 0;
        }
        uVar18 = *(uint *)(*(int *)(this + 0x1d4) + 0x2e0) & 0xffff;
        iStack_1ac = (&g_HandleTable)[uVar18 * 2];
        dStack_1a8 = (double)CONCAT44(dStack_1a8._4_4_,(&g_HandleTable_check)[uVar18 * 2]);
        if ((&g_HandleTable_check)[uVar18 * 2] == *(int *)(*(int *)(this + 0x1d4) + 0x2e0)) {
          iVar8 = iStack_1ac;
        }
        else {
          iVar8 = 0;
        }
        if (iStack_1d4 == iVar8) {
          if (sVar5 == (srAIEntity)0x0) {
            *(float *)(this + 500) = (float)*(double *)(*(int *)(this + 0x1d4) + 0x30);
          }
          this[0x1e3] = (srAIEntity)0x1;
          this[0x1e4] = (srAIEntity)0x1;
          cVar6 = Tree_IsAncestorOf(DAT_0195414c);
          if (cVar6 != '\0') {
            this[0x1e4] = (srAIEntity)0x0;
          }
        }
      }
      else if (sVar5 != (srAIEntity)0x0) {
        *(float *)(this + 0x1f8) = (float)*(double *)(*(int *)(this + 0x1d4) + 0x30);
      }
      psStack_1dc = (srAIEntity *)((int)psStack_1dc + 1);
    } while ((int)psStack_1dc < iVar17);
  }
  if (this[0x1e1] == (srAIEntity)0x0) {
    *(uint *)(this + 0x218) = *(uint *)(this + 0x218) & 0xfffffffe;
  }
  else {
    *(uint *)(this + 0x218) = *(uint *)(this + 0x218) | 1;
  }
  if (this[0x1e5] == (srAIEntity)0x0) {
    uStack_168 = 0xb;
    cVar6 = Slots_FindMatchingId(&uStack_168);
    if ((cVar6 == '\0') || (this[0x1e3] != (srAIEntity)0x0)) {
      *(uint *)(this + 0x218) = *(uint *)(this + 0x218) & 0xfffffffd;
    }
    else {
      *(uint *)(this + 0x218) = *(uint *)(this + 0x218) | 2;
    }
    fStack_1bc = 1.4013e-45;
    cVar6 = Slots_FindMatchingId(&fStack_1bc);
    if ((cVar6 != '\0') && (cVar6 = Check_CanUseActionSlot(1), cVar6 != '\0')) {
      dStack_17c = *(double *)(*(int **)(this + 0x1d4) + 0xc);
      iVar17 = *DAT_01277b7c;
      uVar10 = (**(code **)(**(int **)(this + 0x1d4) + 0x154))();
      fVar22 = (float10)(**(code **)(iVar17 + 0x8c))(0xd,uVar10);
      fStack_1bc = (float)fVar22;
      afStack_158[0] = (float)dStack_17c;
      cVar6 = Rand_CheckCachedThreshold(afStack_158,fStack_1bc);
      if ((cVar6 != '\0') && (this[0x1e3] == (srAIEntity)0x0)) {
        *(uint *)(this + 0x218) = *(uint *)(this + 0x218) | 4;
        goto LAB_00957315;
      }
    }
    if ((*(uint *)(this + 0x218) >> 2 & 1) != 0) {
      *(uint *)(this + 0x218) = *(uint *)(this + 0x218) & 0xfffffffb;
    }
  }
  else {
    *(uint *)(this + 0x218) = *(uint *)(this + 0x218) & 0xfffffff9;
  }
LAB_00957315:
  fVar22 = (float10)(**(code **)(*piStack_1cc + 0x1fc))();
  *(float *)(this + 0x1ec) = (float)fVar22;
  ExceptionList = local_1c;
  return;
}



// 00957390  sr::srThreat::vf02

wchar_t * __thiscall sr::srThreat::vf02(undefined4 param_1,int param_2)

{
  wchar_t *pwVar1;
  
  if (param_2 == 7) {
    return L"hologram";
  }
  if (param_2 == 8) {
    return L"minion";
  }
  if (param_2 == 9) {
    return L"zombie";
  }
  pwVar1 = (wchar_t *)gaia::Threat::vf02();
  return pwVar1;
}



// 00957420  sr::srThreat::ctor_dtor

srThreat * __thiscall
sr::srThreat::ctor_dtor
          (srThreat *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  gaia::Threat::ctor_dtor((Threat *)this,param_2,param_3,param_4,param_5,param_6);
  this[0x4d3] = (srThreat)0x0;
  this[0x4d4] = (srThreat)0x0;
  this[0x4d5] = (srThreat)0x0;
  this[0x4d7] = (srThreat)0x0;
  this[0x4d6] = (srThreat)0x0;
  this[0x4d0] = (srThreat)0x0;
  this[0x4d1] = (srThreat)0x0;
  this[0x4dd] = (srThreat)0x0;
  this[0x4de] = (srThreat)0x0;
  this[0x4d2] = (srThreat)0x0;
  this[0x4da] = (srThreat)0x0;
  this[0x4d8] = (srThreat)0x0;
  this[0x4d9] = (srThreat)0x0;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x4e8) = 0;
  *(undefined4 *)(this + 0x4e0) = 0;
  *(undefined4 *)(this + 0x4e4) = 0;
  return this;
}



// 009574c0  sr::srThreat::vf04

srThreat __thiscall sr::srThreat::vf04(srThreat *this)

{
  return this[0x4d1];
}



// 009574d0  sr::srThreat::vf0A

srThreat __thiscall sr::srThreat::vf0A(srThreat *this)

{
  return this[0x4db];
}



// 009574e0  sr::srThreat::vf09

srThreat __thiscall sr::srThreat::vf09(srThreat *this)

{
  return this[0x4d8];
}



// 009574f0  sr::srThreat::ctor_dtor

srThreat * __thiscall
sr::srThreat::ctor_dtor
          (srThreat *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  gaia::Threat::ctor_dtor((Threat *)this,param_2,param_3,param_4,param_5);
  *(undefined4 *)(this + 0x4e8) = param_4;
  this[0x4d3] = (srThreat)0x0;
  this[0x4d4] = (srThreat)0x0;
  this[0x4d5] = (srThreat)0x0;
  this[0x4d7] = (srThreat)0x0;
  this[0x4d6] = (srThreat)0x0;
  this[0x4d0] = (srThreat)0x0;
  this[0x4d1] = (srThreat)0x0;
  this[0x4dd] = (srThreat)0x0;
  this[0x4de] = (srThreat)0x0;
  this[0x4d2] = (srThreat)0x0;
  this[0x4da] = (srThreat)0x0;
  this[0x4d8] = (srThreat)0x0;
  this[0x4d9] = (srThreat)0x0;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x4e0) = 0;
  *(undefined4 *)(this + 0x4e4) = 0;
  return this;
}



// 009575a0  sr::srThreat::vf0D

void __thiscall sr::srThreat::vf0D(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(*DAT_01277b7c + 0x8c))(6,param_2);
  return;
}



// 009575c0  Obj_SetTimerPair

/* AI guess (low): Obj_SetTimerPair - Sets timer values and flags from inputs
   AI name (med): Sets timer values and flags from inputs */

void Obj_SetTimerPair(float param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x14) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x14)) {
    iVar2 = 0;
  }
  if (0.0 < param_1) {
    *(undefined8 *)(in_ECX + 0x508) = *(undefined8 *)(iVar2 + 0x30);
    *(double *)(in_ECX + 0x510) = (double)param_1;
    *(undefined1 *)(in_ECX + 0x4dd) = 1;
  }
  if (0.0 < param_2) {
    *(undefined8 *)(in_ECX + 0x508) = *(undefined8 *)(iVar2 + 0x30);
    *(double *)(in_ECX + 0x518) = (double)param_2;
    *(undefined1 *)(in_ECX + 0x4de) = 1;
  }
  return;
}



// 00957660  sr::srThreat::vf00

void __thiscall sr::srThreat::vf00(srThreat *this)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  srThreat *psVar6;
  int *piVar7;
  double dVar8;
  undefined1 local_40 [60];
  
  if ((this[0x4de] == (srThreat)0x0) ||
     (iVar5 = Lookup_GetHandleValue(), dVar8 = *(double *)(iVar5 + 0x30) - *(double *)(this + 0x508)
     , dVar8 < *(double *)(this + 0x518) || dVar8 == *(double *)(this + 0x518))) {
LAB_009576c9:
    if (this[0x4dd] == (srThreat)0x0) goto LAB_00957791;
  }
  else {
    Obj_SetParamsAndEnable(0x2f,0,1,0x3f800000,0x3f800000);
    this[0x4de] = (srThreat)0x0;
    if (this[0x4dd] == (srThreat)0x0) {
      Body_UpdateStep();
      goto LAB_009576c9;
    }
  }
  iVar5 = Lookup_GetHandleValue();
  fVar1 = *(float *)(iVar5 + 0x3c8);
  if (0.0 < fVar1) {
    cVar4 = Getter_Flag0x442();
    if ((cVar4 != '\0') || (psVar6 = this + 0x200, this[0x444] != (srThreat)0x0)) {
      psVar6 = this + 0x170;
    }
    if (*(float *)(psVar6 + 0xc) < fVar1 * fVar1) {
      this[0x4dd] = (srThreat)0x0;
    }
  }
  dVar8 = *(double *)(iVar5 + 0x30) - *(double *)(this + 0x508);
  if (*(double *)(this + 0x510) <= dVar8 && dVar8 != *(double *)(this + 0x510)) {
    Obj_SetParamsAndEnable(0x2e,0,1,0x3f800000,0x3f800000);
    this[0x4dd] = (srThreat)0x0;
    if (this[0x4de] == (srThreat)0x0) {
      Body_UpdateStep();
    }
  }
  if (this[0x4dd] != (srThreat)0x0) {
    return;
  }
LAB_00957791:
  if (this[0x4de] == (srThreat)0x0) {
    piVar7 = (int *)Table_LookupByHandle_B();
    iVar5 = Handle_ResolveSlotD();
    if (iVar5 != 0) {
      iVar5 = Mat4_MultiplyByLookup(local_40);
      *(undefined4 *)(this + 0x4ec) = *(undefined4 *)(iVar5 + 0x24);
      *(undefined4 *)(this + 0x4f0) = *(undefined4 *)(iVar5 + 0x28);
      *(undefined4 *)(this + 0x4f4) = *(undefined4 *)(iVar5 + 0x2c);
      gaia::Threat::vf00((Threat *)this);
      return;
    }
    iVar5 = (**(code **)(*piVar7 + 0x124))(0);
    uVar2 = *(undefined4 *)(iVar5 + 0x28);
    uVar3 = *(undefined4 *)(iVar5 + 0x2c);
    *(undefined4 *)(this + 0x4ec) = *(undefined4 *)(iVar5 + 0x24);
    *(undefined4 *)(this + 0x4f0) = uVar2;
    *(undefined4 *)(this + 0x4f4) = uVar3;
    gaia::Threat::vf00((Threat *)this);
  }
  return;
}



// 00957840  sr::srThreat::vf03

float10 __thiscall sr::srThreat::vf03(srThreat *this)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  srThreat *psVar5;
  int iVar6;
  int *piVar7;
  float10 fVar8;
  undefined4 uVar9;
  float local_18;
  double dStack_c;
  
  piVar7 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x14) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x14) & 0xffff) * 2] != *(int *)(this + 0x14)) {
    piVar7 = (int *)0x0;
  }
  if (((*(char *)(piVar7[0x76] + 0x16b) != '\0') && (iVar2 = Obj_EnsureRegistered(), iVar2 == 0)) &&
     (this[0x446] != (srThreat)0x0)) {
    return (float10)0;
  }
  if (this[0x446] != (srThreat)0x0) {
    uVar3 = Handle_ResolveSelfC();
    cVar1 = Obj_CheckActiveAndUpdate(uVar3);
    if (cVar1 != '\0') goto LAB_00957918;
  }
  fVar8 = (float10)gaia::Threat::vf03((Threat *)this);
  local_18 = (float)fVar8;
  if (this[0x4d0] == (srThreat)0x0) {
    if (*(int *)(this + 0x46c) == 6) {
      local_18 = *(float *)(this + 0x4e8) + local_18;
    }
  }
  else {
    local_18 = (float)piVar7[0x122] + local_18;
    if (4.0 < *(double *)(this + 0x480)) {
LAB_00957918:
      return (float10)0;
    }
    if (*(double *)(this + 0x480) < 0.5) {
      local_18 = local_18 + 150.0;
    }
    local_18 = local_18 - (float)(*(double *)(this + 0x480) * *(double *)(this + 0x480));
  }
  if ((this[0x148] == (srThreat)0x0) ||
     (piVar4 = (int *)Lookup_GetHandleValue(), piVar4 == (int *)0x0)) goto LAB_00957d8b;
  cVar1 = (**(code **)(*piVar4 + 0xdc))();
  if (cVar1 != '\0') {
    local_18 = local_18 + 10.0;
    (**(code **)(*piVar4 + 0x230))();
  }
  cVar1 = Class_GetNestedFlag404();
  if ((cVar1 != '\0') && (*(char *)(piVar7[0x76] + 0x404) != '\0')) {
    local_18 = local_18 + 10000.0;
  }
  if (this[0x4db] != (srThreat)0x0) {
    local_18 = local_18 + 400.0;
  }
  if ((this[0x4d9] != (srThreat)0x0) && (cVar1 = Check_CanUseActionSlot(5), cVar1 != '\0')) {
    local_18 = local_18 + 50.0;
  }
  iVar2 = Obj_GetYawPitchAt78(&dStack_c);
  if (ABS(*(float *)(iVar2 + 4)) < 0.7853982) {
    local_18 = local_18 + 50.0;
  }
  psVar5 = (srThreat *)(**(code **)(*(int *)piVar7[0x60] + 0x14))();
  if (psVar5 == this) {
    local_18 = local_18 + 70.0;
  }
  psVar5 = (srThreat *)(**(code **)(*piVar7 + 600))();
  if (psVar5 == this) {
    local_18 = local_18 + 80.0;
    cVar1 = Getter_Flag0x442();
    if (cVar1 != '\0') {
      local_18 = local_18 + 80.0;
    }
  }
  fVar8 = (float10)(**(code **)(*piVar4 + 0x174))();
  if ((float10)0.10000000149011612 <= fVar8) {
    fVar8 = (float10)(**(code **)(*piVar4 + 0x174))();
    if (fVar8 < (float10)0.3) {
      local_18 = local_18 + 50.0;
    }
  }
  else {
    local_18 = local_18 + 100.0;
  }
  if ((*(char *)(piVar7[0x76] + 0x1e8) != '\0') &&
     (cVar1 = (**(code **)(*(int *)this + 0x10))(), cVar1 != '\0')) {
    local_18 = local_18 + 200.0;
  }
  if (*(char *)(piVar7[0x76] + 799) != '\0') {
    local_18 = local_18 + 100.0;
  }
  if (this[0x4d5] != (srThreat)0x0) {
    iVar6 = Table_LookupValueById_00771cf0();
    iVar2 = *DAT_01277b7c;
    uVar3 = (**(code **)(*piVar7 + 0x154))();
    fVar8 = (float10)(**(code **)(iVar2 + 0x8c))(0x19,uVar3);
    local_18 = (float)(fVar8 * (float10)*(int *)(iVar6 + 0x460) + (float10)local_18);
    piVar4 = (int *)HandleTable_ResolvePtr();
    if (piVar4 != (int *)0x0) {
      iVar2 = *DAT_01277b7c;
      uVar3 = (**(code **)(*piVar7 + 0x154))();
      (**(code **)(iVar2 + 0x8c))(0x1a,uVar3);
      iVar2 = (**(code **)(*piVar4 + 0x2e4))();
      local_18 = (float)iVar2 * (float)dStack_c + local_18;
    }
  }
  (**(code **)(*piVar7 + 0x284))();
  iVar2 = Handle_ResolveAtOffset0C();
  if ((iVar2 != 0) && (*(short *)(iVar2 + 0x368) == *(short *)(this + 0x16c))) {
    iVar2 = *DAT_01277b7c;
    uVar3 = (**(code **)(*piVar7 + 0x154))();
    fVar8 = (float10)(**(code **)(iVar2 + 0x8c))(0x18,uVar3);
    local_18 = (float)(fVar8 + (float10)local_18);
  }
  iVar2 = *DAT_01277b7c;
  if (this[0x446] == (srThreat)0x0) {
    if (this[0x4d5] == (srThreat)0x0) {
      uVar3 = (**(code **)(*piVar7 + 0x154))();
      uVar9 = 0x13;
      goto LAB_00957d52;
    }
    uVar3 = (**(code **)(*piVar7 + 0x154))();
    fVar8 = (float10)(**(code **)(iVar2 + 0x8c))(0x14,uVar3);
  }
  else if (this[0x4d5] == (srThreat)0x0) {
    uVar3 = (**(code **)(*piVar7 + 0x154))();
    uVar9 = 0x12;
LAB_00957d52:
    fVar8 = (float10)(**(code **)(iVar2 + 0x8c))(uVar9,uVar3);
  }
  else {
    uVar3 = (**(code **)(*piVar7 + 0x154))();
    fVar8 = (float10)(**(code **)(iVar2 + 0x8c))(0x11,uVar3);
  }
  local_18 = (float)(fVar8 * (float10)local_18);
  cVar1 = Getter_FlagAt0x443();
  if (cVar1 == '\0') {
    local_18 = local_18 * 0.5;
  }
LAB_00957d8b:
  return (float10)local_18;
}



// 00957da0  Camera_UpdateTargetPose

/* AI guess (low): Camera_UpdateTargetPose - sets camera state flags and returns pose pointer
   AI name (med): Sets camera state flags and returns target pose pointer */

int Camera_UpdateTargetPose(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  undefined1 auStack_40 [60];
  
  *(undefined1 *)(in_ECX + 0x4d4) = 1;
  if ((short)param_1[0x3e4] != 0) {
    *(undefined1 *)(in_ECX + 0x4d5) = 1;
  }
  cVar2 = GetFlag0x9C9(param_2);
  if (cVar2 != '\0') {
    *(undefined4 *)(in_ECX + 0x46c) = 7;
    *(undefined1 *)(in_ECX + 0x4d0) = 1;
    *(undefined1 *)(in_ECX + 0x492) = 1;
  }
  if (*(char *)((int)param_1 + 0x989) != '\0') {
    *(undefined4 *)(in_ECX + 0x46c) = 9;
    *(undefined1 *)(in_ECX + 0x4d2) = 1;
  }
  *(undefined4 *)(in_ECX + 0x46c) = 3;
  uVar3 = *(uint *)(in_ECX + 0x14) & 0xffff;
  if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(in_ECX + 0x14)) &&
     ((int *)(&g_HandleTable)[uVar3 * 2] != (int *)0x0)) {
    uVar4 = (**(code **)(*(int *)(&g_HandleTable)[uVar3 * 2] + 0x154))();
    iVar5 = Map_LookupTwoByteKey(uVar4);
    if (iVar5 == 0) {
      *(undefined4 *)(in_ECX + 0x46c) = 3;
    }
    else if (iVar5 == 1) {
      *(undefined4 *)(in_ECX + 0x46c) = 1;
    }
    else if (iVar5 == 2) {
      *(undefined4 *)(in_ECX + 0x46c) = 2;
    }
  }
  cVar2 = Accessor_GetByte0x9ca(param_2);
  if (cVar2 != '\0') {
    uVar4 = HandleTable_ResolvePtr();
    *(undefined4 *)(in_ECX + 0x46c) = 8;
    *(undefined1 *)(in_ECX + 0x4d6) = 1;
    *(undefined1 *)(in_ECX + 0x4d1) = 1;
    cVar2 = Obj_IsCurrentOwner(uVar4);
    if (cVar2 != '\0') {
      *(undefined1 *)(in_ECX + 0x4d3) = 1;
    }
  }
  if (((&g_HandleTable_check)[(param_1[0x13a] & 0xffffU) * 2] == param_1[0x13a]) &&
     ((&g_HandleTable)[(param_1[0x13a] & 0xffffU) * 2] != 0)) {
    iVar5 = Mat4_MultiplyByLookup(auStack_40);
    *(undefined4 *)(in_ECX + 0x4ec) = *(undefined4 *)(iVar5 + 0x24);
    *(undefined4 *)(in_ECX + 0x4f0) = *(undefined4 *)(iVar5 + 0x28);
    *(undefined4 *)(in_ECX + 0x4f4) = *(undefined4 *)(iVar5 + 0x2c);
  }
  else {
    iVar5 = (**(code **)(*param_1 + 0x124))(0);
    uVar4 = *(undefined4 *)(iVar5 + 0x28);
    uVar1 = *(undefined4 *)(iVar5 + 0x2c);
    *(undefined4 *)(in_ECX + 0x4ec) = *(undefined4 *)(iVar5 + 0x24);
    *(undefined4 *)(in_ECX + 0x4f0) = uVar4;
    *(undefined4 *)(in_ECX + 0x4f4) = uVar1;
  }
  *(undefined4 *)(in_ECX + 0x4f8) = *(undefined4 *)(in_ECX + 0x4ec);
  *(undefined4 *)(in_ECX + 0x4fc) = *(undefined4 *)(in_ECX + 0x4f0);
  *(undefined4 *)(in_ECX + 0x500) = *(undefined4 *)(in_ECX + 0x4f4);
  return iVar5 + 0x24;
}



// 00957fb0  sr::srThreat::vf0C

undefined4 __thiscall sr::srThreat::vf0C(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = gaia::Threat::vf0C();
  if (cVar1 == '\0') {
    return 0;
  }
  iVar2 = Table_LookupByHandle_B();
  if (((iVar2 == 0) || (cVar1 = Tree_IsAncestorOf(DAT_019579e8), cVar1 == '\0')) ||
     (iVar2 = Table_GetValueByWordKey2(), iVar2 != 0)) {
    return 1;
  }
  return 0;
}



// 00958000  sr::srThreat::vf0B

void __thiscall sr::srThreat::vf0B(srThreat *this)

{
  char cVar1;
  
  gaia::Threat::vf0B();
  if ((((&g_HandleTable_check)[(*(uint *)(this + 0x18) & 0xffff) * 2] == *(int *)(this + 0x18)) &&
      ((&g_HandleTable)[(*(uint *)(this + 0x18) & 0xffff) * 2] != 0)) &&
     (cVar1 = Tree_IsAncestorOf(DAT_019579e8), cVar1 != '\0')) {
    Table_GetValueByWordKey2();
    Lookup_GetHandleValue();
    return;
  }
  return;
}



// 00958080  sr::srThreat::vf07

void __thiscall sr::srThreat::vf07(srThreat *this)

{
  srThreat sVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  
  gaia::Threat::vf07();
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x18) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x18) & 0xffff) * 2] != *(int *)(this + 0x18)) {
    iVar3 = 0;
  }
  this[0x4d6] = (srThreat)0x0;
  this[0x4d7] = (srThreat)0x0;
  this[0x447] = (srThreat)0x0;
  this[0x4d9] = (srThreat)0x0;
  this[0x4db] = (srThreat)0x0;
  this[0x4dc] = (srThreat)0x0;
  if (iVar3 == 0) {
    if (this[0x148] != (srThreat)0x0) {
      this[0x4d0] = (srThreat)0x0;
      this[0x4d1] = (srThreat)0x0;
      this[0x4d2] = (srThreat)0x0;
      this[0x4d3] = (srThreat)0x0;
      this[0x4d4] = (srThreat)0x0;
      this[0x4d5] = (srThreat)0x0;
      this[0x4d6] = (srThreat)0x0;
      this[0x4d7] = (srThreat)0x0;
    }
  }
  else {
    cVar2 = Tree_IsAncestorOf(DAT_01959f38);
    if (cVar2 == '\0') {
      *(undefined4 *)(this + 0x4e0) = 0x3f800000;
      *(undefined4 *)(this + 0x4e4) = 0x3f800000;
    }
    else {
      fVar5 = (float10)Prop_ReadFloat0x284();
      *(float *)(this + 0x4e0) = (float)fVar5;
      fVar5 = (float10)Prop_ReadFloat0x29c();
      *(float *)(this + 0x4e4) = (float)fVar5;
    }
    cVar2 = Tree_IsAncestorOf(DAT_019579e8);
    if (cVar2 != '\0') {
      Table_GetValueByWordKey2();
      iVar3 = Lookup_GetHandleValue();
      Slots_GetCurrentPtr();
      uVar4 = HandleTable_ResolveE();
      cVar2 = Obj_IsValueBelowThreshold(uVar4);
      if (cVar2 == '\0') {
        if (iVar3 != 0) {
          this[0x4d9] = (srThreat)(*(char *)(*(int *)(iVar3 + 0x1d8) + 0x1e6) == '\0');
          this[0x4db] = *(srThreat *)(*(int *)(iVar3 + 0x1d8) + 0x1e3);
          this[0x4da] = *(srThreat *)(*(int *)(iVar3 + 0x1d8) + 0x1e8);
          this[0x4dc] = *(srThreat *)(*(int *)(iVar3 + 0x1d8) + 0x323);
        }
      }
      else {
        sVar1 = this[0x446];
        this[0x446] = (srThreat)0x1;
        this[0x494] = (srThreat)(sVar1 == (srThreat)0x0);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0095823b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x2c))();
  return;
}



// 00958240  sr::srThreat::vf06

undefined4 __thiscall sr::srThreat::vf06(srThreat *this,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  
  param_2 = gaia::Threat::vf06((Threat *)this,param_2);
  iVar2 = Obj_EnsureRegistered();
  if (iVar2 != 0) {
    iVar3 = Table_LookupByHandle_B();
    if (iVar3 == iVar2) {
      param_2 = 0;
    }
    else {
      cVar1 = (**(code **)(*(int *)this + 0x10))();
      if ((cVar1 == '\0') || (param_2 = 0, *(float *)(this + 0x460) != 1.0)) {
        param_2 = 1;
      }
    }
  }
  iVar2 = (&g_HandleTable)[(*(uint *)(this + 0x18) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x18) & 0xffff) * 2] != *(int *)(this + 0x18)) {
    iVar2 = 0;
  }
  this[0x4d6] = (srThreat)0x0;
  this[0x4d7] = (srThreat)0x0;
  this[0x447] = (srThreat)0x0;
  if ((iVar2 != 0) && (cVar1 = Tree_IsAncestorOf(DAT_019579e8), cVar1 != '\0')) {
    Table_GetValueByWordKey2();
    Lookup_GetHandleValue();
    iVar3 = Slots_GetCurrentPtr();
    piVar4 = (int *)Lookup_GetHandleValue();
    uVar5 = (**(code **)(*piVar4 + 0x154))();
    iVar6 = Map_LookupTwoByteKey(uVar5);
    if (iVar6 == 0) {
      *(undefined4 *)(this + 0x46c) = 3;
    }
    else if (iVar6 == 1) {
      *(undefined4 *)(this + 0x46c) = 1;
    }
    else if (iVar6 == 2) {
      *(undefined4 *)(this + 0x46c) = 2;
    }
    cVar1 = Getter_Flag0x442();
    if ((cVar1 != '\0') || (this[0x444] != (srThreat)0x0)) {
      *(undefined4 *)(this + 0x4f8) = *(undefined4 *)(this + 0x4ec);
      *(undefined4 *)(this + 0x4fc) = *(undefined4 *)(this + 0x4f0);
      *(undefined4 *)(this + 0x500) = *(undefined4 *)(this + 0x4f4);
    }
    if (((iVar3 != 0) && (iVar3 = HandleTable_Lookup(), iVar3 != 0)) &&
       ((iVar3 = Class_GetHandleSlotField0x438(), iVar3 == 4 || (iVar3 == 0)))) {
      this[0x4d6] = (srThreat)0x1;
    }
    uVar5 = HandleTable_ResolveE();
    cVar1 = Accessor_GetByte0x9ca(uVar5);
    if (cVar1 != '\0') {
      this[0x4d6] = (srThreat)0x1;
    }
    cVar1 = Obj_GetStateByte0x2C();
    if (cVar1 != '\0') {
      this[0x4d7] = (srThreat)0x1;
    }
    if (*(int *)(iVar2 + 0x494) == 4) {
      this[0x447] = (srThreat)0x1;
    }
  }
  (**(code **)(*(int *)this + 0x2c))();
  return param_2;
}



// 00958470  sr::srThreat::vf05

undefined4 __thiscall sr::srThreat::vf05(srThreat *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  undefined4 uVar9;
  int *piVar10;
  float10 extraout_ST0;
  double dVar11;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *local_8;
  uint local_4;
  
  local_8 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x14) & 0xffff) * 2];
  local_4 = (&g_HandleTable_check)[(*(uint *)(this + 0x14) & 0xffff) * 2];
  if (local_4 == *(int *)(this + 0x14)) {
    piVar10 = local_8;
  }
  else {
    piVar10 = (int *)0x0;
  }
  cVar4 = Class_GetNestedFlag404();
  if ((cVar4 != '\0') && (this[0x446] == (srThreat)0x0)) {
    iVar5 = Obj_EnsureRegistered();
    if ((iVar5 == 0) &&
       (fVar1 = *(float *)(this + 0x108) - (*(float *)(this + 0x158) + (float)piVar10[0x116]),
       (*(float *)(this + 0x104) - (float)piVar10[0x115]) *
       (*(float *)(this + 0x104) - (float)piVar10[0x115]) + fVar1 * fVar1 +
       (*(float *)(this + 0x10c) - (float)piVar10[0x117]) *
       (*(float *)(this + 0x10c) - (float)piVar10[0x117]) < 16.0)) {
      return 1;
    }
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    iVar5 = piVar10[0x76];
    if (((*(float *)(iVar5 + 0x45c) != DAT_01279cdc) || (*(float *)(iVar5 + 0x460) != DAT_01279ce0))
       || (*(float *)(iVar5 + 0x464) != DAT_01279ce4)) {
      iVar6 = (**(code **)(*piVar10 + 0x1cc))();
      iVar5 = piVar10[0x76];
      fVar1 = *(float *)(iVar5 + 0x450) - *(float *)(iVar6 + 0x24);
      fVar2 = *(float *)(iVar5 + 0x454) - *(float *)(iVar6 + 0x28);
      fVar3 = *(float *)(iVar5 + 0x458) - *(float *)(iVar6 + 0x2c);
      if ((fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3 < 400.0) &&
         (fVar1 = *(float *)(this + 0x104) - *(float *)(iVar5 + 0x45c),
         fVar2 = *(float *)(this + 0x108) - *(float *)(iVar5 + 0x460),
         fVar3 = *(float *)(this + 0x10c) - *(float *)(iVar5 + 0x464),
         fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3 < 1.0)) {
        return 1;
      }
    }
  }
  if (this[0x4d4] != (srThreat)0x0) {
    local_18 = 0xe;
    cVar4 = Slots_FindMatchingId(&local_18);
    if (((cVar4 != '\0') && (this[0x441] != (srThreat)0x0)) &&
       (*(char *)(piVar10[0x76] + 0x448) != '\0')) {
      uStack_14 = *(undefined4 *)(this + 0x1c);
      iVar5 = Lookup_GetHandleValue();
      if (iVar5 != 0) {
        uStack_10 = 4;
        cVar4 = Slots_FindMatchingId(&uStack_10);
        if (cVar4 == '\0') {
          return 1;
        }
      }
    }
    if ((this[0x4d4] != (srThreat)0x0) && (cVar4 = Tree_IsAncestorOf(DAT_0195414c), cVar4 != '\0'))
    {
      cVar4 = (**(code **)(*(int *)this + 0x28))();
      if (cVar4 != '\0') {
        return 1;
      }
      if (*(char *)(piVar10[0x76] + 0x1e3) != '\0') {
        return 1;
      }
    }
  }
  if (*(char *)(piVar10[0x76] + 0x1e3) != '\0') {
    (**(code **)(*piVar10 + 0x27c))();
    iVar5 = Handle_ResolveB();
    if (iVar5 != 0) {
      (**(code **)(*piVar10 + 0x27c))();
      piVar7 = (int *)Handle_ResolveB();
      cVar4 = (**(code **)(*piVar7 + 0x200))();
      if (cVar4 != '\0') {
        return 1;
      }
    }
  }
  puVar8 = (uint *)(**(code **)(*piVar10 + 0x280))();
  local_8 = (int *)(&g_HandleTable)[(*puVar8 & 0xffff) * 2];
  local_4 = (&g_HandleTable_check)[(*puVar8 & 0xffff) * 2];
  if ((local_4 == *puVar8) && (local_8 != (int *)0x0)) {
    (**(code **)(*piVar10 + 0x280))();
    iVar5 = Handle_ResolveEntityPtr();
    if ((*(int *)(iVar5 + 0x208) == 2) && (this[0x4d4] != (srThreat)0x0)) {
      uStack_c = *(undefined4 *)(this + 0x1c);
      iVar5 = Lookup_GetHandleValue();
      if (((iVar5 != 0) && (*(char *)(*(int *)(iVar5 + 0x1d8) + 0x31d) != '\0')) &&
         (dVar11 = (double)*(float *)(*(int *)(iVar5 + 0x1d8) + 0x298) + 2.0,
         *(double *)(iVar5 + 0x30) <= dVar11 && dVar11 != *(double *)(iVar5 + 0x30))) {
        return 1;
      }
    }
  }
  puVar8 = (uint *)(**(code **)(*piVar10 + 0x284))();
  local_8 = (int *)(&g_HandleTable)[(*puVar8 & 0xffff) * 2];
  local_4 = (&g_HandleTable_check)[(*puVar8 & 0xffff) * 2];
  if (((local_4 == *puVar8) && (local_8 != (int *)0x0)) &&
     ((*(short *)((int)local_8 + 0x368) == *(short *)(this + 0x16c) &&
      (*(short *)(this + 0x16c) != 0)))) {
    iVar5 = *DAT_01277b7c;
    uVar9 = (**(code **)(*piVar10 + 0x154))();
    (**(code **)(iVar5 + 0x8c))(0x18,uVar9);
    if ((float10)0 < extraout_ST0) {
      return 1;
    }
  }
  return 0;
}



// 009589c0  sr::srThreat::vf01

int __thiscall sr::srThreat::vf01(srThreat *this,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  float10 fVar7;
  
  if (this[0x446] != (srThreat)0x0) {
    uVar3 = Handle_ResolveSelfC();
    cVar2 = Obj_CheckActiveAndUpdate(uVar3);
    if (cVar2 == '\0') {
      return 2;
    }
  }
  iVar4 = gaia::Threat::vf01((Threat *)this,param_2);
  if (iVar4 == 0) {
    piVar5 = (int *)Lookup_GetHandleValue();
    piVar6 = (int *)Lookup_GetHandleValue();
    if (piVar5 != (int *)0x0) {
      cVar2 = Table_LookupBoolByKey();
      if (cVar2 != '\0') {
        return 1;
      }
      if ((*(char *)(piVar5[0x76] + 799) != '\0') && (cVar2 = Getter_Flag0x442(), cVar2 != '\0')) {
        uVar3 = (**(code **)(*piVar6 + 0x154))();
        cVar2 = Table_CheckEntryFlag(uVar3);
        if (cVar2 != '\0') {
          *(undefined4 *)(this + 0x468) = 0;
        }
      }
      cVar2 = (**(code **)(*(int *)this + 0x10))();
      if (((cVar2 != '\0') && (*(char *)(piVar6[0x76] + 0x404) != '\0')) &&
         (cVar2 = Getter_Flag0x442(), cVar2 != '\0')) {
        *(undefined4 *)(this + 0x468) = 0;
      }
    }
    if (this[0x4db] != (srThreat)0x0) {
      uVar3 = (**(code **)(*piVar6 + 0x154))();
      cVar2 = Table_CheckEntryFlag(uVar3);
      if (cVar2 != '\0') {
        *(undefined4 *)(this + 0x468) = 0;
      }
    }
    if (this[0x446] != (srThreat)0x0) {
      if (*(int *)(this + 0x468) < 2) {
        iVar1 = *DAT_01277b7c;
        uVar3 = (**(code **)(*piVar6 + 0x154))();
        (**(code **)(iVar1 + 0x8c))(0x1c,uVar3);
        uVar3 = Math_RoundDoubleToInt64();
        cVar2 = Entity_CountNearbyWithin(this,0x40a00000,uVar3);
        if (cVar2 != '\0') {
          *(undefined4 *)(this + 0x468) = 3;
        }
      }
      if (this[0x446] != (srThreat)0x0) {
        iVar1 = *DAT_01277b7c;
        uVar3 = (**(code **)(*piVar6 + 0x154))();
        fVar7 = (float10)(**(code **)(iVar1 + 0x8c))(0x12,uVar3);
        if (fVar7 == (float10)0) {
          *(undefined4 *)(this + 0x468) = 0xe;
        }
        if ((this[0x446] != (srThreat)0x0) && (this[0x4d5] != (srThreat)0x0)) {
          iVar1 = *DAT_01277b7c;
          uVar3 = (**(code **)(*piVar6 + 0x154))();
          fVar7 = (float10)(**(code **)(iVar1 + 0x8c))(0x11,uVar3);
          if (fVar7 == (float10)0) {
            *(undefined4 *)(this + 0x468) = 0xe;
          }
        }
      }
    }
    if (((this[0x4d9] != (srThreat)0x0) && (cVar2 = Check_CanUseActionSlot(5), cVar2 == '\0')) &&
       (*(int *)(this + 0x468) < 3)) {
      *(undefined4 *)(this + 0x468) = 2;
    }
    if ((piVar5 != (int *)0x0) && (cVar2 = (**(code **)(*piVar5 + 0x230))(), cVar2 != '\0')) {
      Getter_Flag0x442();
    }
  }
  return iVar4;
}



// 00958c70  sr::srThreat::ctor_dtor

srThreat * __thiscall sr::srThreat::ctor_dtor(srThreat *this,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b5a8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  gaia::Threat::ctor_dtor((Threat *)this,param_2,param_3);
  *(undefined ***)this = vftable;
  this[0x4d3] = (srThreat)0x0;
  this[0x4d4] = (srThreat)0x0;
  this[0x4d5] = (srThreat)0x0;
  this[0x4d7] = (srThreat)0x0;
  this[0x4d6] = (srThreat)0x0;
  this[0x4d0] = (srThreat)0x0;
  this[0x4d1] = (srThreat)0x0;
  this[0x4d2] = (srThreat)0x0;
  this[0x4dd] = (srThreat)0x0;
  this[0x4de] = (srThreat)0x0;
  *(undefined4 *)(this + 0x4e8) = 0;
  this[0x4d8] = (srThreat)0x0;
  this[0x4d9] = (srThreat)0x0;
  this[0x4da] = (srThreat)0x0;
  this[0x4db] = (srThreat)0x0;
  this[0x4dc] = (srThreat)0x0;
  local_4 = 0;
  cVar1 = Tree_IsAncestorOf(DAT_019579e8);
  if (cVar1 != '\0') {
    uVar3 = HandleTable_ResolveE(uVar2);
    Camera_UpdateTargetPose(param_3,uVar3);
  }
  ExceptionList = local_c;
  return this;
}



// 00958d70  sr::srAIStimulus::vf09

undefined4 __thiscall sr::srAIStimulus::vf09(srAIStimulus *this)

{
  return *(undefined4 *)(this + 0x70);
}



// 00958d80  gaia::AIStimulus::vf0B
// (thunk/external - skipped)

// 00958d90  sr::srAIStimulus::vf1D

void __thiscall sr::srAIStimulus::vf1D(void)

{
  return;
}



// 00958da0  sr::srAIStimulus::vf01

void __thiscall sr::srAIStimulus::vf01(srAIStimulus *this)

{
  this[0x68] = (srAIStimulus)0x0;
  *(undefined4 *)(this + 0x6c) = 0xc1200000;
  gaia::AIStimulus::vf01();
  return;
}



// 00958dd0  sr::srAIStimulus::ctor_dtor

srAIStimulus * __thiscall sr::srAIStimulus::ctor_dtor(srAIStimulus *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b5d8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  gaia::AIStimulus::ctor_dtor((AIStimulus *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  this[0x68] = (srAIStimulus)0x0;
  *(undefined4 *)(this + 0x6c) = 0xc1200000;
  gaia::AIStimulus::vf01((AIStimulus *)this,uVar1);
  ExceptionList = local_c;
  return this;
}



// 00958e40  sr::srAIStimulus::vf00

srAIStimulus * __thiscall sr::srAIStimulus::vf00(srAIStimulus *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::AIStimulus::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00958e70  sr::srAIStimulus::vf02

void __thiscall
sr::srAIStimulus::vf02(srAIStimulus *this,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  gaia::AIStimulus::vf02((AIStimulus *)this,param_2,param_3,param_4);
  if (param_4 == 2) {
    *(float *)(this + 0x6c) = (float)*(double *)(*(int *)(this + 8) + 0x30);
  }
  *(int *)(this + 0x70) = param_4;
  if ((param_3 != 0) && (*(char *)(param_3 + 0x148) != '\0')) {
    if (param_4 == 7) {
      iVar2 = (**(code **)(**(int **)(this + 8) + 0x1cc))();
      uVar3 = 6;
      uVar1 = 0x41f00000;
    }
    else {
      if (param_4 != 0x16) {
        return;
      }
      if (*(char *)(param_3 + 0x4dc) == '\0') {
        return;
      }
      iVar2 = (**(code **)(**(int **)(this + 8) + 0x1cc))();
      uVar3 = 3;
      uVar1 = 0x41200000;
    }
    std::bad_alloc::ctor_dtor(uVar1,iVar2 + 0x24,0x40c00000,uVar3,0);
  }
  return;
}



// 00958f20  sr::srAIStimulus::vf1C

void __thiscall sr::srAIStimulus::vf1C(srAIStimulus *this,int param_2,int param_3)

{
  int iVar1;
  
  if ((param_2 == 6) && (this[0x68] == (srAIStimulus)0x0)) {
    iVar1 = param_3 + 0x144;
    (**(code **)(**(int **)(this + 8) + 0x154))(iVar1);
    iVar1 = Map_LookupTwoByteKey(iVar1);
    if (iVar1 == 1) {
      (**(code **)(**(int **)(*(int *)(this + 8) + 0x184) + 0x10))(0xf,param_3);
    }
  }
  return;
}



// 00958f70  Timer_CheckDeadline

/* AI guess (low): Timer_CheckDeadline - compares float plus one against stored deadline
   AI name (med): Compares float plus one against stored deadline */

int Timer_CheckDeadline(void)

{
  double *pdVar1;
  uint3 uVar2;
  int in_ECX;
  double dVar3;
  
  dVar3 = (double)*(float *)(in_ECX + 0x6c) + 1.0;
  pdVar1 = (double *)(*(int *)(in_ECX + 8) + 0x30);
  uVar2 = (uint3)((uint)*(int *)(in_ECX + 8) >> 8);
  if (*pdVar1 <= dVar3 && dVar3 != *pdVar1) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// 00958f90  sr::srAIStimulus::vf0A

void __thiscall sr::srAIStimulus::vf0A(srAIStimulus *this,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 0x1c) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(uint *)(param_2 + 0x1c)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    Tree_IsAncestorOf(DAT_01279d84);
  }
  gaia::AIStimulus::vf0A((AIStimulus *)this,param_2);
  return;
}



// 00959010  sr::srAIEmotion::ctor_dtor

srAIEmotion * __thiscall sr::srAIEmotion::ctor_dtor(srAIEmotion *this,undefined4 param_2)

{
  gaia::AIEmotion::ctor_dtor((AIEmotion *)this,param_2);
  *(undefined ***)this = vftable;
  return this;
}



// 00959040  sr::srAIEmotion::vf03

void __thiscall sr::srAIEmotion::vf03(srAIEmotion *this,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(this + 4) + 0x1d8);
  switch(param_2) {
  case 0:
    if (*(char *)(iVar1 + 0x16e) == '\0') {
      Obj_SetParamsAndEnable(3,1,1,0x3f800000,0x3f800000);
      gaia::AIEmotion::vf03((AIEmotion *)this,param_2);
      return;
    }
    break;
  case 1:
    if (*(char *)(iVar1 + 0x16f) == '\0') {
      Obj_SetParamsAndEnable(4,2,1,0x3f800000,0x3f800000);
      gaia::AIEmotion::vf03((AIEmotion *)this,param_2);
      return;
    }
    break;
  case 2:
    if (*(char *)(iVar1 + 0x173) == '\0') {
      Obj_SetParamsAndEnable(0,6,1,0x3f800000,0x3f800000);
      gaia::AIEmotion::vf03((AIEmotion *)this,param_2);
      return;
    }
    break;
  case 3:
    if (*(char *)(iVar1 + 0x170) == '\0') {
      Obj_SetParamsAndEnable(5,3,1,0x3f800000,0x3f800000);
    }
  }
  gaia::AIEmotion::vf03((AIEmotion *)this,param_2);
  return;
}



// 00959130  sr::srAIEmotion::vf05

void __thiscall sr::srAIEmotion::vf05(srAIEmotion *this,int param_2,undefined4 param_3)

{
  if ((*(int *)(this + 0x24) != param_2) && (param_2 == 2)) {
    Obj_SetParamsAndEnable(0xb,3,1,0x3f800000,0x3f800000);
  }
  gaia::AIEmotion::vf05((AIEmotion *)this,param_2,param_3);
  return;
}



// 00959180  sr::srAIEmotion::vf04

void __thiscall sr::srAIEmotion::vf04(undefined4 param_1,int param_2)

{
  if (param_2 == 0xf) {
    Flags_OrWithState();
    return;
  }
  gaia::AIEmotion::vf04();
  return;
}



// 009591d0  sr::srAIEmotion::vf00

srAIEmotion * __thiscall sr::srAIEmotion::vf00(srAIEmotion *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::AIEmotion::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00959200  sr::srAIEmotion::vf06

void __thiscall
sr::srAIEmotion::vf06(srAIEmotion *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 auStack_16 [10];
  undefined1 auStack_c [12];
  
  Obj_SetModeAndReset(param_2);
  piVar1 = *(int **)(this + 4);
  iVar3 = 0;
  if (param_4 != 0) {
    iVar3 = param_4;
  }
  switch(param_2) {
  case 1:
    Obj_SetParamsAndEnable(3,1,1,0x3f800000,0x3f800000);
    return;
  case 2:
    (**(code **)(*(int *)piVar1[0x22] + 0x20))(0);
    Obj_SetParamsAndEnable(4,2,1,0x3f800000,0x3f800000);
    return;
  case 3:
    break;
  case 4:
    (**(code **)(*piVar1 + 0x198))();
    iVar3 = Handle_ResolveC();
    if (*(double *)(iVar3 + 0x30) - *(double *)(iVar3 + 0x1e8) <
        (double)*(float *)(*(int *)(this + 4) + 0x484)) {
      Obj_SetParamsAndEnable(7,5,1,0x3f800000,0x3f800000);
      return;
    }
    *(double *)(iVar3 + 0x1e8) = *(double *)(iVar3 + 0x30);
    Obj_SetParamsAndEnable(8,5,1,0x3f800000,0x3f800000);
    return;
  case 5:
    if (iVar3 == 0) {
      Obj_SetParamsAndEnable(0x1a,3,1,0x3f800000,0x3f800000);
      return;
    }
    puVar5 = auStack_c;
    Getter_SelectActiveBuffer(puVar5);
    iVar3 = Obj_GetYawPitchAt78(puVar5);
    if (*(float *)(iVar3 + 4) <= 1.5707964) {
      if (-1.5707964 <= *(float *)(iVar3 + 4)) {
        uVar4 = 0x1a;
        if (*(float *)(iVar3 + 8) <= 15.0) {
          uVar4 = 0x1d;
        }
      }
      else {
        uVar4 = 0x1b;
        if (*(float *)(iVar3 + 8) <= 15.0) {
          uVar4 = 0x1e;
        }
      }
    }
    else {
      uVar4 = 0x1c;
      if (*(float *)(iVar3 + 8) <= 15.0) {
        uVar4 = 0x1f;
      }
    }
    Obj_SetParamsAndEnable(uVar4,3,1,0x3f800000,0x3f800000);
    return;
  case 6:
    Obj_SetParamsAndEnable(0xc,2,1,0x3f800000,0x3f800000);
    return;
  default:
    return;
  }
  cVar2 = (**(code **)(*(int *)piVar1[0x60] + 0xc))(0x3e4ccccd);
  if (cVar2 != '\0') {
    Obj_SetParamsAndEnable(0x2c,4,1,0x3f800000,0x3f800000);
    return;
  }
  if (iVar3 == 0) {
    Obj_SetParamsAndEnable(0x20,4,1,0x3f800000,0x3f800000);
    return;
  }
  puVar5 = auStack_16 + -6;
  Getter_SelectActiveBuffer(puVar5);
  iVar3 = Obj_GetYawPitchAt78(puVar5);
  if (1.5707964 < *(float *)(iVar3 + 4)) {
    Obj_SetParamsAndEnable(0x22,4,1,0x3f800000,0x3f800000);
    return;
  }
  if (-1.5707964 <= *(float *)(iVar3 + 4)) {
    Obj_SetParamsAndEnable(0x20,4,1,0x3f800000,0x3f800000);
    return;
  }
  Obj_SetParamsAndEnable(0x21,4,1,0x3f800000,0x3f800000);
  return;
}



// 00959500  sr::srAIBlackboard::ctor_dtor

srAIBlackboard * __thiscall sr::srAIBlackboard::ctor_dtor(srAIBlackboard *this,undefined4 param_2)

{
  gaia::AIBlackboard::ctor_dtor((AIBlackboard *)this,param_2);
  *(undefined ***)this = vftable;
  return this;
}



// 00959530  sr::srAIBlackboard::vf03

srAIBlackboard * __thiscall sr::srAIBlackboard::vf03(srAIBlackboard *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::AIBlackboard::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00959560  Wrap_CallVirtual22C

/* AI guess (low): Wrap_CallVirtual22c - calls vtable slot 0x22c
   AI name (med): Calls vtable slot 0x22C on owned object */

void Wrap_CallVirtual22C(void)

{
  int *in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00959568. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x22c))();
  return;
}



// 00959570  Obj_IsIdleFlag

/* AI name (med): Returns whether flag byte is zero */

bool Obj_IsIdleFlag(void)

{
  int in_ECX;
  
  return *(char *)(in_ECX + 0xcfc) == '\0';
}



// 00959590  Smooth_AngleTowardTarget

/* AI name (med): Wraps angle difference and smooths toward target */

void Smooth_AngleTowardTarget(float param_1)

{
  float fVar1;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0x3bc) - *(float *)(in_ECX + 0x3b0);
  if (fVar1 <= 3.1415927) {
    if (fVar1 < -3.1415927) {
      fVar1 = fVar1 + 6.2831855;
    }
  }
  else {
    fVar1 = fVar1 - 6.2831855;
  }
  fVar1 = fVar1 / param_1;
  if (*(char *)(in_ECX + 0xfa8) == '\0') {
    fVar1 = (1.0 - param_1 * 10.0) * *(float *)(in_ECX + 0x430) + fVar1 * param_1 * 10.0;
  }
  *(float *)(in_ECX + 0x424) = fVar1;
  *(float *)(in_ECX + 0x430) = fVar1;
  *(undefined4 *)(in_ECX + 0x42c) = *(undefined4 *)(in_ECX + 0x424);
  fVar1 = *(float *)(in_ECX + 0x3b8) - *(float *)(in_ECX + 0x3ac);
  if (fVar1 <= 3.1415927) {
    if (fVar1 < -3.1415927) {
      fVar1 = fVar1 + 6.2831855;
    }
  }
  else {
    fVar1 = fVar1 - 6.2831855;
  }
  if (*(char *)(in_ECX + 0xfa8) == '\0') {
    *(float *)(in_ECX + 0x428) =
         (1.0 - param_1 * 10.0) * *(float *)(in_ECX + 0x428) + (fVar1 / param_1) * param_1 * 10.0;
    return;
  }
  *(float *)(in_ECX + 0x428) = fVar1 / param_1;
  return;
}



// 00959720  sr::VTV::vf60
// (thunk/external - skipped)

// 00959730  Obj_SetFlag49C

/* AI guess (low): Obj_SetFlag49C - Stores flag byte at 0x49c and bool at 0x490
   AI name (med): Stores flag byte at 0x49C and bool at 0x490 */

void Obj_SetFlag49C(char param_1)

{
  int in_ECX;
  
  *(char *)(in_ECX + 0x49c) = param_1;
  *(bool *)(in_ECX + 0x490) = param_1 != '\0';
  return;
}



// 00959750  sr::Biped::vf62

void __thiscall sr::Biped::vf62(Biped *this)

{
  (**(code **)(*(int *)this + 0x134))(1);
  VTV::vf62((VTV *)this);
  return;
}



// 00959770  sr::Biped::vf63

void __thiscall sr::Biped::vf63(Biped *this,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = Obj_IsValueBelowThreshold(param_2);
  if (cVar1 == '\0') {
    (**(code **)(*(int *)this + 0x134))(0);
    VTV::vf63((VTV *)this,param_2);
  }
  return;
}



// 00959980  sr::Biped::vf5F

void __thiscall sr::Biped::vf5F(Biped *this,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)&this->field_0x60 & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)&this->field_0x60) {
    iVar3 = 0;
  }
  cVar1 = Tree_IsAncestorOf(DAT_01279334);
  if ((cVar1 != '\0') && (*(int *)(iVar3 + 0x23c) != 0)) {
    std::bad_alloc::ctor_dtor(1);
  }
  VTV::vf5F((VTV *)this,param_2);
  return;
}



// 00959a60  Class_PushPositionHistory

/* AI guess (low): Class_PushPositionHistory - shifts position history ring and stores new entry
   AI name (med): Shifts position history ring and stores new entry */

void Class_PushPositionHistory(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  float10 fVar6;
  
  fVar6 = (float10)Timer_GetRemainingFraction();
  if (fVar6 == (float10)0) {
    cVar3 = Obj_CheckHandleCode33();
    if (cVar3 == '\0') {
      cVar3 = Class_CheckThresholdActive(param_1);
      if (cVar3 != '\0') {
        *(undefined4 *)(in_ECX + 0x3ac) = *(undefined4 *)(in_ECX + 0x3b8);
        *(undefined4 *)(in_ECX + 0x3b0) = *(undefined4 *)(in_ECX + 0x3bc);
        *(undefined4 *)(in_ECX + 0x3b4) = *(undefined4 *)(in_ECX + 0x3c0);
        *(undefined4 *)(in_ECX + 0x3b8) = *param_2;
        *(undefined4 *)(in_ECX + 0x3bc) = param_2[1];
        *(undefined4 *)(in_ECX + 0x3c0) = param_2[2];
        iVar2 = *(int *)(in_ECX + 0xdac);
        if (*(char *)(in_ECX + 0xdb0) == '\0') {
          if (iVar2 < *(int *)(in_ECX + 0xd94)) {
            uVar4 = Static_GetInitBlock();
            uVar5 = Static_GetInitBlock(uVar4);
            cVar3 = Vec3_WithinTolerance(uVar5,uVar4);
            if (cVar3 == '\0') {
              iVar2 = *(int *)(in_ECX + 0xd90) + 0xc + *(int *)(in_ECX + 0xdac) * 0x1c;
              *(undefined4 *)(in_ECX + 0x3b8) =
                   *(undefined4 *)(*(int *)(in_ECX + 0xd90) + 0xc + *(int *)(in_ECX + 0xdac) * 0x1c)
              ;
              *(undefined4 *)(in_ECX + 0x3bc) = *(undefined4 *)(iVar2 + 4);
              *(undefined4 *)(in_ECX + 0x3c0) = *(undefined4 *)(iVar2 + 8);
            }
          }
        }
        else if (iVar2 < *(int *)(in_ECX + 0xd94)) {
          puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xd90) + 0xc + iVar2 * 0x1c);
          *puVar1 = *(undefined4 *)(in_ECX + 0x3b8);
          puVar1[1] = *(undefined4 *)(in_ECX + 0x3bc);
          puVar1[2] = *(undefined4 *)(in_ECX + 0x3c0);
          return;
        }
      }
    }
  }
  return;
}



// 00959ba0  Class_CopyVec3IfValid

/* AI guess (low): Class_CopyVec3IfValid - copies three dwords when predicate holds
   AI name (med): Copies three dwords when threshold predicate holds */

void Class_CopyVec3IfValid(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = Class_CheckThresholdActive(param_1);
  if (cVar1 != '\0') {
    *(undefined4 *)(in_ECX + 0x3d0) = *param_2;
    *(undefined4 *)(in_ECX + 0x3d4) = param_2[1];
    *(undefined4 *)(in_ECX + 0x3d8) = param_2[2];
  }
  return;
}



// 00959be0  Obj_CopyVec3ToFields3C4

/* AI guess (low): Unk_ClearFieldsD - Field clearing, no callees
   AI name (med): Copies vec3 into two field groups at 0x3C4, 0x3D0 */

void Obj_CopyVec3ToFields3C4(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x3c4) = *param_1;
  *(undefined4 *)(in_ECX + 0x3c8) = param_1[1];
  *(undefined4 *)(in_ECX + 0x3cc) = param_1[2];
  *(undefined4 *)(in_ECX + 0x3d0) = *param_1;
  *(undefined4 *)(in_ECX + 0x3d4) = param_1[1];
  *(undefined4 *)(in_ECX + 0x3d8) = param_1[2];
  return;
}



// 00959e00  Mat_MultiplyQuatPose

/* AI guess (low): Mat_MultiplyQuatPose - quaternion and matrix multiply into twelve floats
   AI name (med): Quaternion and matrix multiply into twelve floats */

void Mat_MultiplyQuatPose(undefined4 param_1,float *param_2)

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
  float *in_ECX;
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
  
  Math_QuatToInverseMatrix(param_1);
  fVar1 = local_24 * local_24;
  fVar2 = param_2[1] * local_2c + *param_2 * local_30 + param_2[2] * local_28;
  fVar4 = local_24 * (param_2[2] * local_2c - param_2[1] * local_28) +
          local_30 * fVar2 + *param_2 * (fVar1 + -0.5);
  fVar3 = local_24 * (*param_2 * local_28 - param_2[2] * local_30) +
          local_2c * fVar2 + param_2[1] * (fVar1 + -0.5);
  fVar5 = local_24 * (param_2[1] * local_30 - *param_2 * local_2c) +
          local_28 * fVar2 + param_2[2] * (fVar1 + -0.5);
  fVar1 = local_24 * 0.0 + local_24 * fVar2 + param_2[3] * (fVar1 + -0.5);
  *in_ECX = fVar4 + fVar4 + local_40;
  in_ECX[1] = local_3c + fVar3 + fVar3;
  in_ECX[2] = local_38 + fVar5 + fVar5;
  in_ECX[3] = local_34 + fVar1 + fVar1;
  fVar1 = param_2[6];
  fVar2 = param_2[4];
  fVar3 = param_2[5];
  fVar4 = param_2[4];
  fVar5 = param_2[5];
  fVar6 = param_2[6];
  fVar7 = param_2[7];
  fVar8 = param_2[5];
  fVar9 = param_2[6];
  in_ECX[4] = local_30 * fVar7 + fVar4 * local_24 + (fVar1 * local_2c - param_2[5] * local_28);
  in_ECX[5] = local_2c * fVar7 + fVar5 * local_24 + (fVar2 * local_28 - fVar1 * local_30);
  in_ECX[6] = local_28 * fVar7 + fVar6 * local_24 + (fVar3 * local_30 - fVar2 * local_2c);
  in_ECX[7] = local_24 * fVar7 - (fVar8 * local_2c + fVar4 * local_30 + fVar9 * local_28);
  in_ECX[8] = local_20 * param_2[8];
  in_ECX[9] = param_2[9] * local_1c;
  in_ECX[10] = param_2[10] * local_18;
  in_ECX[0xb] = param_2[0xb] * local_14;
  return;
}



// 0095a400  Anim_ComputeBoneTransform

/* AI name (med): Blends transform pair per bone using quaternion math */

int Anim_ComputeBoneTransform(int param_1)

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
    Struct_Copy48Bytes(pfVar1);
  }
  else {
    iVar12 = (int)sVar11;
    if ((*(byte *)(in_ECX[7] + iVar12) & 2) == 0) {
      iVar12 = iVar12 * 0x30 + in_ECX[4];
    }
    else {
      iVar12 = Skel_UpdateFlaggedBones(iVar12);
    }
    pfVar14 = (float *)(in_ECX[1] + iVar13);
    Math_QuatToInverseMatrix(iVar12);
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
    pfVar14[0xb] = pfVar1[0xb] * local_14;
  }
  *(byte *)(in_ECX[7] + param_1) = *(byte *)(in_ECX[7] + param_1) & 0xfe;
  return in_ECX[1] + iVar13;
}



// 0095a9f0  Skeleton_UpdateBoneTransforms

/* AI name (med): walks bone hierarchy, updates transforms and flags */

void Skeleton_UpdateBoneTransforms(int param_1)

{
  byte *pbVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *in_ECX;
  float *pfVar16;
  int iVar17;
  int local_8c;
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
  
  iVar12 = *(int *)(*in_ECX + 0x10);
  *(byte *)(in_ECX[7] + param_1) = *(byte *)(in_ECX[7] + param_1) | 4;
  param_1 = param_1 + 1;
  if (param_1 < iVar12) {
    iVar17 = param_1 * 0x30;
    local_8c = param_1;
    do {
      sVar11 = *(short *)(*(int *)(*in_ECX + 4) + local_8c * 2);
      iVar15 = in_ECX[7];
      if ((*(byte *)(sVar11 + iVar15) & 4) != 0) {
        if ((*(byte *)(iVar15 + local_8c) & 1) != 0) {
          iVar13 = in_ECX[4];
          if (sVar11 == -1) {
            iVar15 = in_ECX[1];
            *(undefined4 *)(iVar15 + iVar17) = *(undefined4 *)(iVar13 + iVar17);
            iVar15 = iVar15 + iVar17;
            *(undefined4 *)(iVar15 + 4) = *(undefined4 *)(iVar13 + 4 + iVar17);
            *(undefined4 *)(iVar15 + 8) = *(undefined4 *)(iVar13 + 8 + iVar17);
            *(undefined4 *)(iVar15 + 0xc) = *(undefined4 *)(iVar13 + 0xc + iVar17);
            *(undefined4 *)(iVar15 + 0x10) = *(undefined4 *)(iVar13 + 0x10 + iVar17);
            *(undefined4 *)(iVar15 + 0x14) = *(undefined4 *)(iVar13 + 0x14 + iVar17);
            *(undefined4 *)(iVar15 + 0x18) = *(undefined4 *)(iVar13 + 0x18 + iVar17);
            puVar3 = (undefined4 *)(iVar13 + 0x20 + iVar17);
            *(undefined4 *)(iVar15 + 0x1c) = *(undefined4 *)(iVar13 + 0x1c + iVar17);
            *(undefined4 *)(iVar15 + 0x20) = *puVar3;
            *(undefined4 *)(iVar15 + 0x24) = puVar3[1];
            *(undefined4 *)(iVar15 + 0x28) = puVar3[2];
            *(undefined4 *)(iVar15 + 0x2c) = puVar3[3];
          }
          else {
            iVar14 = (int)sVar11;
            if ((*(byte *)(iVar15 + iVar14) & 2) == 0) {
              iVar15 = iVar14 * 0x30 + iVar13;
            }
            else {
              iVar15 = Skel_UpdateFlaggedBones(iVar14);
            }
            pfVar16 = (float *)(in_ECX[1] + iVar17);
            Math_QuatToInverseMatrix(iVar15);
            fVar7 = local_44 * local_44;
            fVar4 = *(float *)(iVar13 + 4 + iVar17);
            fVar5 = *(float *)(iVar13 + 8 + iVar17);
            fVar8 = local_4c * fVar4 + local_50 * *(float *)(iVar13 + iVar17) + local_48 * fVar5;
            fVar6 = *(float *)(iVar13 + 8 + iVar17);
            fVar9 = local_44 * (local_4c * fVar6 - local_48 * *(float *)(iVar13 + 4 + iVar17)) +
                    local_50 * fVar8 + (fVar7 + -0.5) * *(float *)(iVar13 + iVar17);
            fVar4 = local_44 * (local_48 * *(float *)(iVar13 + iVar17) - local_50 * fVar6) +
                    local_4c * fVar8 + (fVar7 + -0.5) * fVar4;
            fVar5 = local_44 *
                    (local_50 * *(float *)(iVar13 + 4 + iVar17) -
                    local_4c * *(float *)(iVar13 + iVar17)) +
                    local_48 * fVar8 + (fVar7 + -0.5) * fVar5;
            fVar6 = local_44 * 0.0 +
                    local_44 * fVar8 + *(float *)(iVar13 + 0xc + iVar17) * (fVar7 + -0.5);
            *pfVar16 = fVar9 + fVar9 + local_60;
            pfVar16[1] = local_5c + fVar4 + fVar4;
            pfVar16[2] = local_58 + fVar5 + fVar5;
            pfVar16[3] = local_54 + fVar6 + fVar6;
            fVar4 = *(float *)(iVar13 + 0x18 + iVar17);
            fVar5 = *(float *)(iVar13 + 0x10 + iVar17);
            fVar6 = *(float *)(iVar13 + 0x14 + iVar17);
            fVar7 = *(float *)(iVar13 + 0x10 + iVar17);
            fVar8 = *(float *)(iVar13 + 0x14 + iVar17);
            fVar9 = *(float *)(iVar13 + 0x18 + iVar17);
            fVar10 = *(float *)(iVar13 + 0x1c + iVar17);
            pfVar16[4] = local_50 * fVar10 +
                         local_44 * fVar7 +
                         (local_4c * fVar4 - local_48 * *(float *)(iVar13 + 0x14 + iVar17));
            pfVar16[5] = local_4c * fVar10 +
                         local_44 * fVar8 + (local_48 * fVar5 - local_50 * fVar4);
            pfVar2 = (float *)(iVar13 + 0x20 + iVar17);
            pfVar16[6] = local_48 * fVar10 +
                         local_44 * fVar9 + (local_50 * fVar6 - local_4c * fVar5);
            pfVar16[7] = local_44 * fVar10 -
                         (local_4c * fVar8 + local_50 * fVar7 + local_48 * fVar9);
            pfVar16[8] = *pfVar2 * local_40;
            pfVar16[9] = pfVar2[1] * local_3c;
            pfVar16[10] = pfVar2[2] * local_38;
            pfVar16[0xb] = pfVar2[3] * local_34;
          }
          *(byte *)(in_ECX[7] + local_8c) = *(byte *)(in_ECX[7] + local_8c) & 0xfe;
        }
        *(byte *)(in_ECX[7] + local_8c) = *(byte *)(in_ECX[7] + local_8c) | 4;
        *(undefined1 *)(in_ECX + 10) = 0;
      }
      local_8c = local_8c + 1;
      iVar17 = iVar17 + 0x30;
    } while (local_8c < iVar12);
  }
  for (; param_1 < iVar12; param_1 = param_1 + 1) {
    if ((*(byte *)(param_1 + in_ECX[7]) & 4) != 0) {
      pbVar1 = (byte *)(in_ECX[7] + param_1);
      *pbVar1 = *pbVar1 | 2;
      *(byte *)(in_ECX[7] + param_1) = *(byte *)(in_ECX[7] + param_1) & 0xfb;
    }
  }
  return;
}



// 0095b0e0  Skeleton_BlendBones

/* AI guess (low): Skeleton_BlendBones - bone pose blending over joint list
   AI name (med): Bone pose blending over joint list */

void Skeleton_BlendBones(int param_1,undefined4 *param_2)

{
  byte *pbVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int *in_ECX;
  float *pfVar17;
  int iVar18;
  int local_88;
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
  
  iVar11 = *(int *)(*in_ECX + 0x10);
  *(byte *)(in_ECX[7] + param_1) = *(byte *)(in_ECX[7] + param_1) | 4;
  local_88 = param_1 + 1;
  iVar13 = param_1;
  if (local_88 < iVar11) {
    iVar18 = local_88 * 0x30;
    do {
      sVar10 = *(short *)(*(int *)(*in_ECX + 4) + local_88 * 2);
      iVar15 = in_ECX[7];
      if ((*(byte *)(sVar10 + iVar15) & 4) != 0) {
        if ((*(byte *)(iVar15 + local_88) & 1) != 0) {
          iVar12 = in_ECX[4];
          if (sVar10 == -1) {
            iVar15 = in_ECX[1];
            *(undefined4 *)(iVar15 + iVar18) = *(undefined4 *)(iVar18 + iVar12);
            iVar15 = iVar15 + iVar18;
            *(undefined4 *)(iVar15 + 4) = *(undefined4 *)(iVar18 + 4 + iVar12);
            *(undefined4 *)(iVar15 + 8) = *(undefined4 *)(iVar18 + 8 + iVar12);
            *(undefined4 *)(iVar15 + 0xc) = *(undefined4 *)(iVar18 + 0xc + iVar12);
            *(undefined4 *)(iVar15 + 0x10) = *(undefined4 *)(iVar18 + 0x10 + iVar12);
            *(undefined4 *)(iVar15 + 0x14) = *(undefined4 *)(iVar18 + 0x14 + iVar12);
            *(undefined4 *)(iVar15 + 0x18) = *(undefined4 *)(iVar18 + 0x18 + iVar12);
            puVar16 = (undefined4 *)(iVar18 + 0x20 + iVar12);
            *(undefined4 *)(iVar15 + 0x1c) = *(undefined4 *)(iVar18 + 0x1c + iVar12);
            *(undefined4 *)(iVar15 + 0x20) = *puVar16;
            *(undefined4 *)(iVar15 + 0x24) = puVar16[1];
            *(undefined4 *)(iVar15 + 0x28) = puVar16[2];
            *(undefined4 *)(iVar15 + 0x2c) = puVar16[3];
          }
          else {
            iVar14 = (int)sVar10;
            if ((*(byte *)(iVar15 + iVar14) & 2) == 0) {
              iVar15 = iVar14 * 0x30 + iVar12;
            }
            else {
              iVar15 = Skel_UpdateFlaggedBones(iVar14);
            }
            pfVar17 = (float *)(in_ECX[1] + iVar18);
            Math_QuatToInverseMatrix(iVar15);
            fVar6 = local_44 * local_44;
            fVar3 = *(float *)(iVar18 + 4 + iVar12);
            fVar4 = *(float *)(iVar18 + 8 + iVar12);
            fVar7 = local_4c * fVar3 + local_50 * *(float *)(iVar18 + iVar12) + local_48 * fVar4;
            fVar5 = *(float *)(iVar18 + 8 + iVar12);
            fVar8 = local_44 * (local_4c * fVar5 - local_48 * *(float *)(iVar18 + 4 + iVar12)) +
                    local_50 * fVar7 + (fVar6 + -0.5) * *(float *)(iVar18 + iVar12);
            fVar3 = local_44 * (local_48 * *(float *)(iVar18 + iVar12) - local_50 * fVar5) +
                    local_4c * fVar7 + (fVar6 + -0.5) * fVar3;
            fVar4 = local_44 *
                    (local_50 * *(float *)(iVar18 + 4 + iVar12) -
                    local_4c * *(float *)(iVar18 + iVar12)) +
                    local_48 * fVar7 + (fVar6 + -0.5) * fVar4;
            fVar5 = local_44 * 0.0 +
                    local_44 * fVar7 + *(float *)(iVar18 + 0xc + iVar12) * (fVar6 + -0.5);
            *pfVar17 = fVar8 + fVar8 + local_60;
            pfVar17[1] = local_5c + fVar3 + fVar3;
            pfVar17[2] = local_58 + fVar4 + fVar4;
            pfVar17[3] = local_54 + fVar5 + fVar5;
            fVar3 = *(float *)(iVar18 + 0x18 + iVar12);
            fVar4 = *(float *)(iVar18 + 0x10 + iVar12);
            fVar5 = *(float *)(iVar18 + 0x14 + iVar12);
            fVar6 = *(float *)(iVar18 + 0x10 + iVar12);
            fVar7 = *(float *)(iVar18 + 0x14 + iVar12);
            fVar8 = *(float *)(iVar18 + 0x18 + iVar12);
            fVar9 = *(float *)(iVar18 + 0x1c + iVar12);
            pfVar17[4] = local_50 * fVar9 +
                         local_44 * fVar6 +
                         (local_4c * fVar3 - local_48 * *(float *)(iVar18 + 0x14 + iVar12));
            pfVar17[5] = local_4c * fVar9 + local_44 * fVar7 + (local_48 * fVar4 - local_50 * fVar3)
            ;
            pfVar2 = (float *)(iVar18 + 0x20 + iVar12);
            pfVar17[6] = local_48 * fVar9 + local_44 * fVar8 + (local_50 * fVar5 - local_4c * fVar4)
            ;
            pfVar17[7] = local_44 * fVar9 - (local_4c * fVar7 + local_50 * fVar6 + local_48 * fVar8)
            ;
            pfVar17[8] = *pfVar2 * local_40;
            pfVar17[9] = pfVar2[1] * local_3c;
            pfVar17[10] = pfVar2[2] * local_38;
            pfVar17[0xb] = pfVar2[3] * local_34;
          }
          *(byte *)(in_ECX[7] + local_88) = *(byte *)(in_ECX[7] + local_88) & 0xfe;
        }
        *(byte *)(in_ECX[7] + local_88) = *(byte *)(in_ECX[7] + local_88) | 4;
        *(undefined1 *)(in_ECX + 10) = 0;
      }
      local_88 = local_88 + 1;
      iVar18 = iVar18 + 0x30;
    } while (local_88 < iVar11);
  }
  while (iVar13 = iVar13 + 1, iVar13 < iVar11) {
    if ((*(byte *)(iVar13 + in_ECX[7]) & 4) != 0) {
      pbVar1 = (byte *)(in_ECX[7] + iVar13);
      *pbVar1 = *pbVar1 | 2;
      *(byte *)(in_ECX[7] + iVar13) = *(byte *)(in_ECX[7] + iVar13) & 0xfb;
    }
  }
  puVar16 = (undefined4 *)(param_1 * 0x30 + in_ECX[1]);
  *puVar16 = *param_2;
  puVar16[1] = param_2[1];
  puVar16[2] = param_2[2];
  puVar16[3] = param_2[3];
  puVar16[4] = param_2[4];
  puVar16[5] = param_2[5];
  puVar16[6] = param_2[6];
  puVar16[7] = param_2[7];
  puVar16[8] = param_2[8];
  puVar16[9] = param_2[9];
  puVar16[10] = param_2[10];
  puVar16[0xb] = param_2[0xb];
  *(undefined1 *)(param_1 + in_ECX[7]) = 2;
  *(undefined1 *)(in_ECX + 10) = 0;
  return;
}



// 0095b840  sr::Biped::FootIkRaycastInterface::vf01

undefined1 * __thiscall
sr::Biped::FootIkRaycastInterface::vf01
          (FootIkRaycastInterface *this,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
          float *param_5,undefined4 param_6)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  float10 fVar9;
  undefined1 auStack_112 [14];
  undefined4 local_104;
  float local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined1 local_f4 [4];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6b616;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_f8 = DAT_012790c4;
  iVar7 = (&g_HandleTable)[(*(uint *)(this + 4) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 4) & 0xffff) * 2] != *(int *)(this + 4)) {
    iVar7 = 0;
  }
  uVar3 = *(uint *)(iVar7 + 0x1c) & 0xffff;
  iVar5 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(iVar7 + 0x1c)) {
    iVar5 = 0;
  }
  uVar3 = *(uint *)(iVar5 + 0x998) & 0xffff;
  iVar4 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(iVar5 + 0x998)) {
    iVar4 = 0;
  }
  fVar1 = *(float *)(iVar4 + 0x84);
  iVar5 = Handle_ResolveChecked(DAT_01106d90 ^ (uint)(auStack_112 + -0xe));
  Havok::ClosestHitCollector::ctor_dtor(5,*(undefined2 *)(iVar7 + 4),param_3,param_4);
  local_14 = 0;
  uVar8 = 0x3b;
  Sync_WaitCountZero();
  local_14 = CONCAT31(local_14._1_3_,1);
  cVar2 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0,*(undefined4 *)(iVar5 + 0xb0));
  if (cVar2 != '\0') {
    puVar6 = (undefined4 *)Widget_UpdateFromSource(local_f4);
    uVar8 = *puVar6;
  }
  local_14 = local_14 & 0xffffff00;
  w_InterlockedExchangeAdd();
  if (cVar2 != '\0') {
    Vec3_TransformAndNormalize(&local_104);
    if (0.5 <= ABS(local_100)) {
      if (ABS(local_100) < fVar1) {
        local_104 = 0;
        local_100 = 1.0;
        local_fc = 0;
      }
      *(undefined4 *)(iVar7 + 0xd50) = uVar8;
      fVar9 = (float10)Accessor_GetFloat70();
      Struct_CopyWithZeroTail(param_6,&local_104);
      *param_5 = (float)fVar9;
      *param_2 = 1;
      goto LAB_0095ba0d;
    }
  }
  *param_2 = 0;
LAB_0095ba0d:
  local_14 = 0xffffffff;
  Havok::BaseRayCaster::ctor_dtor();
  ExceptionList = local_1c;
  return param_2;
}



// 0095baa0  Obj_ReleaseTableEntries

/* AI name (med): calls vtable release on three entry tables and frees */

void Obj_ReleaseTableEntries(void)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    uVar1 = *(uint *)(*(int *)(in_ECX + 0x354) + iVar2) & 0xffff;
    if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(*(int *)(in_ECX + 0x354) + iVar2)) &&
       ((int *)(&g_HandleTable)[uVar1 * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&g_HandleTable)[uVar1 * 2] + 0x1c))();
    }
    uVar1 = *(uint *)(*(int *)(in_ECX + 0x35c) + iVar2) & 0xffff;
    if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(*(int *)(in_ECX + 0x35c) + iVar2)) &&
       ((int *)(&g_HandleTable)[uVar1 * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&g_HandleTable)[uVar1 * 2] + 0x1c))();
    }
    uVar1 = *(uint *)(*(int *)(in_ECX + 0x7fc) + iVar2) & 0xffff;
    if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(*(int *)(in_ECX + 0x7fc) + iVar2)) &&
       ((int *)(&g_HandleTable)[uVar1 * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&g_HandleTable)[uVar1 * 2] + 0x1c))();
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 < 0x2c);
  iVar2 = *(int *)(in_ECX + 0x7f8);
  if (iVar2 != 0) {
    Dtor_ClearObjectArrays();
    Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  }
  if (*(undefined4 **)(in_ECX + 0x660) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x660))(1);
  }
  if (*(undefined4 **)(in_ECX + 0x664) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x664))(1);
  }
  if (*(undefined4 **)(in_ECX + 0x65c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x65c))(1);
  }
  return;
}



// 0095bc00  FUN_0095bc00

/* AI guess (low): Unk_ComputeFloatBlock - Large float math block, structural only
   AI guess (low): Unk_ComputeFloatBlock - large float math block, structure only */

void FUN_0095bc00(int param_1)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ushort uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  float *pfVar15;
  int in_ECX;
  float *pfVar16;
  float fVar17;
  int local_7a4;
  float local_790;
  float local_78c;
  float local_788;
  float local_784;
  float local_780;
  float local_77c;
  float local_778;
  float local_774;
  float local_770;
  float local_76c;
  float local_768;
  float local_764;
  int local_758;
  uint local_754;
  float local_750;
  float local_74c;
  float local_748;
  float local_744;
  double local_738;
  float local_730;
  float local_72c;
  float local_728;
  float local_724;
  float local_720;
  float local_71c;
  float local_718;
  float local_714;
  float local_710;
  float local_70c;
  float local_708;
  float local_704;
  float local_700;
  float local_6fc;
  float local_6f8;
  float local_6f4;
  float local_6f0;
  float local_6ec;
  float local_6e8;
  float local_6e4;
  float local_6e0;
  float local_6dc;
  float local_6d8;
  float local_6d4;
  float local_6d0;
  float local_6cc;
  float local_6c8;
  float local_6c4;
  float local_6c0;
  float local_6bc;
  float local_6b8;
  float local_6b4;
  float local_6b0;
  float local_6ac;
  float local_6a8;
  float local_6a4;
  float local_6a0;
  float local_69c;
  float local_698;
  float local_694;
  float local_690;
  float local_68c;
  float local_688;
  float local_684;
  float local_680;
  float local_67c;
  float local_678;
  float local_674;
  float local_670;
  float local_66c;
  float local_668;
  float local_664;
  float local_660;
  float local_65c;
  float local_658;
  float local_654;
  float local_650;
  float local_64c;
  float local_648;
  float local_644;
  float local_640;
  float local_63c;
  float local_638;
  float local_634;
  float local_630;
  float local_62c;
  float local_628;
  float local_624;
  float local_620;
  float local_61c;
  float local_618;
  float local_614;
  float local_60c [2];
  int local_604;
  float local_600;
  float local_5fc;
  float local_5f8 [2];
  undefined4 local_5f0;
  undefined4 local_5ec;
  undefined4 local_5e8;
  undefined4 local_5e4;
  undefined4 local_5e0;
  undefined4 local_5dc;
  undefined4 local_5d8;
  undefined4 local_5d4;
  undefined4 local_5d0;
  undefined4 local_5cc;
  undefined4 local_5c8;
  undefined4 local_5c4;
  float local_5c0;
  float local_5bc;
  float local_5b8;
  float local_5b4;
  float local_5b0;
  float local_5ac;
  float local_5a8;
  float local_5a4;
  float local_5a0;
  float local_59c;
  float local_598;
  float local_594;
  float local_590;
  float local_58c;
  float local_588;
  float local_584;
  float local_580;
  float local_57c;
  float local_578;
  float local_574;
  float local_570;
  float local_56c;
  float local_568;
  float local_564;
  float local_560;
  float local_55c;
  float local_558;
  float local_554;
  float local_550;
  float local_54c;
  float local_548;
  float local_544;
  float local_540;
  float local_53c;
  float local_538;
  float local_534;
  float local_530;
  float local_52c;
  float local_528;
  float local_524;
  float local_520;
  float local_51c;
  float local_518;
  float local_514;
  float local_510;
  float local_50c;
  float local_508;
  float local_504;
  float local_500;
  float local_4fc;
  float local_4f8;
  float local_4f4;
  float local_4f0;
  float local_4ec;
  float local_4e8;
  float local_4e4;
  float local_4e0;
  float local_4dc;
  float local_4d8;
  float local_4d4;
  float local_4d0;
  float local_4cc;
  float local_4c8;
  float local_4c4;
  float local_4c0;
  float local_4bc;
  float local_4b8;
  float local_4b4;
  float local_4b0;
  float local_4ac;
  float local_4a8;
  float local_4a4;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  float local_488;
  float local_484;
  float local_480;
  float local_47c;
  float local_478;
  float local_474;
  float local_470;
  float local_46c;
  float local_468;
  float local_464;
  float local_460;
  float local_45c;
  float local_458;
  float local_454;
  float local_450;
  float local_44c;
  float local_448;
  float local_444;
  float local_440;
  float local_43c;
  float local_438;
  float local_434;
  float local_430;
  float local_42c;
  float local_428;
  float local_424;
  float local_420;
  float local_41c;
  float local_418;
  float local_414;
  float local_410;
  float local_40c;
  float local_408;
  float local_404;
  float local_400;
  float local_3fc;
  float local_3f8;
  float local_3f4;
  float local_3f0;
  float local_3ec;
  float local_3e8;
  float local_3e4;
  float local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c4;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  float local_3a4;
  float local_3a0;
  float local_39c;
  float local_398;
  float local_394;
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  float local_370;
  float local_36c;
  float local_368;
  float local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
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
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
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
  undefined1 local_1c8 [4];
  float local_1c4;
  undefined1 local_1bc [4];
  float local_1b8;
  float local_1b0;
  undefined1 local_1a0 [96];
  char local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined1 local_120 [96];
  char local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined1 local_a0 [40];
  float local_78;
  undefined1 local_70 [48];
  undefined1 local_40 [60];
  
  uVar9 = *(uint *)(param_1 + 0x998) & 0xffff;
  iVar14 = (&g_HandleTable)[uVar9 * 2];
  if (((&g_HandleTable_check)[uVar9 * 2] == *(int *)(param_1 + 0x998)) && (iVar14 != 0)) {
    uVar9 = HandleTable_Lookup();
    local_754 = uVar9;
    local_758 = Registry_GetSlotValueA();
    iVar10 = Registry_GetSlotValueA();
    local_320 = 0x3f800000;
    local_31c = 0;
    local_318 = 0;
    local_314 = 0;
    local_310 = 0x3f800000;
    local_30c = 0;
    local_308 = 0;
    local_304 = 0;
    local_300 = 0x3f800000;
    local_2fc = 0;
    local_2f8 = 0;
    local_2f4 = 0;
    Array_SetRecord0x30(*(undefined4 *)(in_ECX + 0x628),&local_320);
    if ((*(int *)(in_ECX + 0x660) != 0) && (*(int *)(in_ECX + 0x664) != 0)) {
      iVar11 = Table_GetEntryPtrByKey_005bb620();
      Obj_CopyState12(*(int *)(in_ECX + 0x628) * 0x30 + *(int *)(uVar9 + 0x250));
      Xform_InitFromSource(local_70,local_40);
      Struct_CopyWithZeroTail(*(int *)(in_ECX + 0x660) + 0x30,iVar14 + 0x48);
      *(undefined4 *)(*(int *)(in_ECX + 0x660) + 0x70) = *(undefined4 *)(iVar14 + 0x54);
      *(undefined4 *)(*(int *)(in_ECX + 0x660) + 0x6c) = *(undefined4 *)(iVar14 + 0x58);
      *(undefined4 *)(*(int *)(in_ECX + 0x660) + 0x74) = *(undefined4 *)(iVar14 + 0x5c);
      *(undefined4 *)(*(int *)(in_ECX + 0x660) + 0x78) = *(undefined4 *)(iVar14 + 0x60);
      *(undefined4 *)(*(int *)(in_ECX + 0x660) + 100) = *(undefined4 *)(iVar14 + 100);
      *(undefined4 *)(*(int *)(in_ECX + 0x660) + 0x68) = *(undefined4 *)(iVar14 + 0x68);
      *(undefined4 *)(*(int *)(in_ECX + 0x660) + 0x60) = 0;
      Struct_CopyWithZeroTail(*(int *)(in_ECX + 0x664) + 0x30,iVar14 + 0x48);
      *(undefined4 *)(*(int *)(in_ECX + 0x664) + 0x70) = *(undefined4 *)(iVar14 + 0x54);
      *(undefined4 *)(*(int *)(in_ECX + 0x664) + 0x6c) = *(undefined4 *)(iVar14 + 0x58);
      *(undefined4 *)(*(int *)(in_ECX + 0x664) + 0x74) = *(undefined4 *)(iVar14 + 0x5c);
      *(undefined4 *)(*(int *)(in_ECX + 0x664) + 0x78) = *(undefined4 *)(iVar14 + 0x60);
      *(undefined4 *)(*(int *)(in_ECX + 0x664) + 100) = *(undefined4 *)(iVar14 + 100);
      *(undefined4 *)(*(int *)(in_ECX + 0x664) + 0x68) = *(undefined4 *)(iVar14 + 0x68);
      *(undefined4 *)(*(int *)(in_ECX + 0x664) + 0x60) = 0;
      Params_SetDefaultFloats();
      Params_SetDefaultFloats();
      local_138 = *(undefined4 *)(iVar14 + 0x6c);
      local_134 = *(undefined4 *)(iVar14 + 0x70);
      local_130 = *(undefined4 *)(iVar14 + 0x74);
      local_128 = *(undefined4 *)(iVar14 + 0x78);
      local_12c = *(undefined4 *)(iVar14 + 0x7c);
      Struct_Copy48Bytes(local_70);
      local_13c = *(undefined4 *)(in_ECX + 0x65c);
      if ((((DAT_01106a94 == 2) && (*(char *)(in_ECX + 0xcfc) != '\0')) &&
          (*(char *)(in_ECX + 0xcf0) == '\0')) && (*(char *)(in_ECX + 0x804) != '\0')) {
        local_140 = '\x01';
      }
      else {
        local_140 = '\0';
      }
      local_b8 = *(undefined4 *)(iVar14 + 0x6c);
      local_b4 = *(undefined4 *)(iVar14 + 0x70);
      local_b0 = *(undefined4 *)(iVar14 + 0x74);
      local_a8 = *(undefined4 *)(iVar14 + 0x78);
      local_ac = *(undefined4 *)(iVar14 + 0x7c);
      Struct_Copy48Bytes(local_70);
      local_bc = *(undefined4 *)(in_ECX + 0x65c);
      local_c0 = local_140;
      piVar13 = *(int **)(*(int *)(iVar11 + 0x8c) + 0x34);
      iVar12 = (int)*(short *)(*(int *)(in_ECX + 0x660) + 0x18);
      if ((*(byte *)(iVar12 + piVar13[7]) & 2) == 0) {
        iVar12 = iVar12 * 0x30 + piVar13[4];
      }
      else {
        iVar12 = Skel_UpdateFlaggedBones(iVar12);
      }
      Struct_Copy48Bytes(iVar12);
      iVar12 = (int)*(short *)(*(int *)(in_ECX + 0x664) + 0x18);
      if ((*(byte *)(iVar12 + piVar13[7]) & 2) == 0) {
        iVar12 = iVar12 * 0x30 + piVar13[4];
      }
      else {
        iVar12 = Skel_UpdateFlaggedBones(iVar12);
      }
      Struct_Copy48Bytes(iVar12);
      if (*(char *)(iVar14 + 0x40) != '\0') {
        if ((local_140 == '\0') || (*(float *)(local_758 + 0x50) < 0.0)) {
          local_140 = '\0';
        }
        else {
          local_140 = '\x01';
        }
      }
      Light_ComputeCoefficients(local_1a0,local_5f8,piVar13);
      if (*(char *)(iVar14 + 0x40) != '\0') {
        if ((local_c0 == '\0') || (*(float *)(iVar10 + 0x50) < 0.0)) {
          local_c0 = '\0';
        }
        else {
          local_c0 = '\x01';
        }
      }
      Light_ComputeCoefficients(local_120,local_60c,piVar13);
      Vec3_Copy(local_1c8,*(int *)(in_ECX + 0x660) + 0xf0);
      Vec3_Copy(local_1bc,*(int *)(in_ECX + 0x664) + 0xf0);
      if (((*(float *)(iVar14 + 0x80) < local_1c4) && (*(float *)(iVar14 + 0x80) < local_1b8)) &&
         (ABS(*(float *)(*(int *)(in_ECX + 0x660) + 0x104) -
              *(float *)(*(int *)(in_ECX + 0x664) + 0x104)) <= 0.0001)) {
        *(undefined1 *)(*(int *)(in_ECX + 0x660) + 0xb4) = 0;
        *(undefined1 *)(*(int *)(in_ECX + 0x664) + 0xb4) = 0;
      }
      fVar17 = 0.0;
      if ((*(char *)(in_ECX + 0x709) != '\0') &&
         ((0.0001 < ABS(local_5f8[0]) || (0.0001 < ABS(local_60c[0]))))) {
        if (local_5f8[0] <= local_60c[0]) {
          fVar17 = local_60c[0];
        }
        else {
          fVar17 = local_5f8[0];
        }
      }
      fVar17 = (fVar17 - *(float *)(in_ECX + 0x668)) * *(float *)(iVar14 + 0x6c) +
               *(float *)(in_ECX + 0x668);
      *(float *)(in_ECX + 0x668) = fVar17;
      if (0.0 <= fVar17) {
        if (*(float *)(iVar14 + 0x44) < fVar17) {
          fVar17 = *(float *)(iVar14 + 0x44);
        }
      }
      else {
        fVar17 = 0.0;
      }
      *(float *)(in_ECX + 0x668) = fVar17;
      if (0.0001 < fVar17) {
        Obj_CopyState12(*(int *)(local_754 + 600) + 0x60);
        local_78 = local_78 - *(float *)(in_ECX + 0x668);
        Array_SetRecord0x30(2,local_a0);
        Xform_InitFromSource(&local_230,local_a0);
        iVar14 = *(int *)(*piVar13 + 0x10);
        *(byte *)piVar13[7] = *(byte *)piVar13[7] | 4;
        local_758 = 1;
        if (1 < iVar14) {
          local_7a4 = 0x30;
          do {
            uVar6 = *(ushort *)(*(int *)(*piVar13 + 4) + local_758 * 2);
            local_754 = (uint)uVar6;
            iVar10 = piVar13[7];
            if ((*(byte *)((short)uVar6 + iVar10) & 4) != 0) {
              if ((*(byte *)(iVar10 + local_758) & 1) != 0) {
                local_604 = piVar13[4];
                if (uVar6 == 0xffff) {
                  iVar10 = piVar13[1];
                  *(undefined4 *)(iVar10 + local_7a4) = *(undefined4 *)(local_604 + local_7a4);
                  iVar10 = iVar10 + local_7a4;
                  *(undefined4 *)(iVar10 + 4) = *(undefined4 *)(local_604 + 4 + local_7a4);
                  *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(local_604 + 8 + local_7a4);
                  *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(local_604 + 0xc + local_7a4);
                  *(undefined4 *)(iVar10 + 0x10) = *(undefined4 *)(local_604 + 0x10 + local_7a4);
                  *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(local_604 + 0x14 + local_7a4);
                  *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(local_604 + 0x18 + local_7a4);
                  puVar7 = (undefined4 *)(local_604 + 0x20 + local_7a4);
                  *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(local_604 + 0x1c + local_7a4);
                  *(undefined4 *)(iVar10 + 0x20) = *puVar7;
                  *(undefined4 *)(iVar10 + 0x24) = puVar7[1];
                  *(undefined4 *)(iVar10 + 0x28) = puVar7[2];
                  *(undefined4 *)(iVar10 + 0x2c) = puVar7[3];
                }
                else {
                  iVar12 = (int)(short)uVar6;
                  if ((*(byte *)(iVar10 + iVar12) & 2) == 0) {
                    iVar10 = iVar12 * 0x30 + local_604;
                  }
                  else {
                    iVar10 = Skel_UpdateFlaggedBones(iVar12);
                  }
                  pfVar16 = (float *)(piVar13[1] + local_7a4);
                  Math_QuatToInverseMatrix(iVar10);
                  fVar3 = local_394 * local_394;
                  fVar17 = *(float *)(local_604 + 4 + local_7a4);
                  fVar2 = *(float *)(local_604 + 8 + local_7a4);
                  fVar4 = local_39c * fVar17 + local_3a0 * *(float *)(local_604 + local_7a4) +
                          local_398 * fVar2;
                  local_750 = fVar4 * local_3a0 + (fVar3 + -0.5) * *(float *)(local_604 + local_7a4)
                  ;
                  local_74c = fVar4 * local_39c + (fVar3 + -0.5) * fVar17;
                  local_744 = fVar4 * local_394 +
                              *(float *)(local_604 + 0xc + local_7a4) * (fVar3 + -0.5);
                  fVar17 = *(float *)(local_604 + 8 + local_7a4);
                  local_1b0 = local_39c * fVar17 - local_398 * *(float *)(local_604 + 4 + local_7a4)
                  ;
                  fVar5 = local_1b0 * local_394 + local_750;
                  fVar17 = (local_398 * *(float *)(local_604 + local_7a4) - local_3a0 * fVar17) *
                           local_394 + local_74c;
                  local_748 = (local_3a0 * *(float *)(local_604 + 4 + local_7a4) -
                              local_39c * *(float *)(local_604 + local_7a4)) * local_394 +
                              fVar4 * local_398 + (fVar3 + -0.5) * fVar2;
                  fVar2 = local_394 * 0.0 + local_744;
                  *pfVar16 = fVar5 + fVar5 + local_3b0;
                  pfVar16[1] = local_3ac + fVar17 + fVar17;
                  pfVar16[2] = local_3a8 + local_748 + local_748;
                  pfVar16[3] = local_3a4 + fVar2 + fVar2;
                  fVar17 = *(float *)(local_604 + 0x18 + local_7a4);
                  fVar2 = *(float *)(local_604 + 0x10 + local_7a4);
                  fVar3 = *(float *)(local_604 + 0x14 + local_7a4);
                  fVar4 = *(float *)(local_604 + 0x10 + local_7a4);
                  local_5fc = *(float *)(local_604 + 0x14 + local_7a4);
                  fVar5 = *(float *)(local_604 + 0x18 + local_7a4);
                  local_738 = (double)CONCAT44(local_738._4_4_,fVar5);
                  local_600 = *(float *)(local_604 + 0x1c + local_7a4);
                  pfVar16[4] = local_600 * local_3a0 +
                               local_394 * fVar4 +
                               (local_39c * fVar17 -
                               local_398 * *(float *)(local_604 + 0x14 + local_7a4));
                  pfVar16[5] = local_600 * local_39c +
                               local_394 * local_5fc + (local_398 * fVar2 - local_3a0 * fVar17);
                  pfVar15 = (float *)(local_604 + 0x20 + local_7a4);
                  pfVar16[6] = local_600 * local_398 +
                               local_394 * fVar5 + (local_3a0 * fVar3 - local_39c * fVar2);
                  pfVar16[7] = local_394 * local_600 -
                               (local_39c * local_5fc + local_3a0 * fVar4 + local_398 * fVar5);
                  pfVar16[8] = *pfVar15 * local_390;
                  pfVar16[9] = pfVar15[1] * local_38c;
                  pfVar16[10] = pfVar15[2] * local_388;
                  pfVar16[0xb] = pfVar15[3] * local_384;
                }
                *(byte *)(piVar13[7] + local_758) = *(byte *)(piVar13[7] + local_758) & 0xfe;
              }
              *(byte *)(piVar13[7] + local_758) = *(byte *)(piVar13[7] + local_758) | 4;
              *(undefined1 *)(piVar13 + 10) = 0;
            }
            local_758 = local_758 + 1;
            local_7a4 = local_7a4 + 0x30;
          } while (local_758 < iVar14);
        }
        iVar10 = 1;
        if (1 < iVar14) {
          do {
            if ((*(byte *)(iVar10 + piVar13[7]) & 4) != 0) {
              pbVar1 = (byte *)(piVar13[7] + iVar10);
              *pbVar1 = *pbVar1 | 2;
              *(byte *)(iVar10 + piVar13[7]) = *(byte *)(iVar10 + piVar13[7]) & 0xfb;
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < iVar14);
        }
        puVar7 = (undefined4 *)piVar13[1];
        *puVar7 = local_230;
        puVar7[1] = local_22c;
        puVar7[2] = local_228;
        puVar7[3] = local_224;
        puVar7[4] = local_220;
        puVar7[5] = local_21c;
        puVar7[6] = local_218;
        puVar7[7] = local_214;
        puVar7[8] = local_210;
        puVar7[9] = local_20c;
        puVar7[10] = local_208;
        puVar7[0xb] = local_204;
        *(undefined1 *)piVar13[7] = 2;
        *(undefined1 *)(piVar13 + 10) = 0;
        if (0.0001 < local_5f8[0]) {
          fVar17 = *(float *)(in_ECX + 0x668);
          if (local_5f8[0] < *(float *)(in_ECX + 0x668)) {
            fVar17 = local_5f8[0];
          }
          iVar14 = *(int *)(in_ECX + 0x660);
          fVar17 = -0.0 - fVar17;
          *(float *)(iVar14 + 0x110) =
               fVar17 * *(float *)(iVar14 + 0x50) + *(float *)(iVar14 + 0x110);
          *(float *)(iVar14 + 0x114) =
               *(float *)(iVar14 + 0x54) * fVar17 + *(float *)(iVar14 + 0x114);
          *(float *)(iVar14 + 0x118) =
               *(float *)(iVar14 + 0x58) * fVar17 + *(float *)(iVar14 + 0x118);
          *(float *)(iVar14 + 0x11c) =
               *(float *)(iVar14 + 0x5c) * fVar17 + *(float *)(iVar14 + 0x11c);
        }
        if (0.0001 < local_60c[0]) {
          fVar17 = *(float *)(in_ECX + 0x668);
          if (local_60c[0] < *(float *)(in_ECX + 0x668)) {
            fVar17 = local_60c[0];
          }
          iVar14 = *(int *)(in_ECX + 0x664);
          fVar17 = -0.0 - fVar17;
          *(float *)(iVar14 + 0x110) =
               fVar17 * *(float *)(iVar14 + 0x50) + *(float *)(iVar14 + 0x110);
          *(float *)(iVar14 + 0x114) =
               *(float *)(iVar14 + 0x54) * fVar17 + *(float *)(iVar14 + 0x114);
          *(float *)(iVar14 + 0x118) =
               *(float *)(iVar14 + 0x58) * fVar17 + *(float *)(iVar14 + 0x118);
          *(float *)(iVar14 + 0x11c) =
               *(float *)(iVar14 + 0x5c) * fVar17 + *(float *)(iVar14 + 0x11c);
        }
        *(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) | 4;
      }
      Fx_UpdateFadeState(local_1a0,local_5f8,piVar13);
      Fx_UpdateFadeState(local_120,local_60c,piVar13);
      local_5f0 = 0x3f800000;
      local_5ec = 0;
      local_5e8 = 0;
      local_5e4 = 0;
      local_5e0 = 0x3f800000;
      local_5dc = 0;
      local_5d8 = 0;
      local_5d4 = 0;
      local_5d0 = 0x3f800000;
      local_5cc = 0;
      local_5c8 = 0;
      local_5c4 = 0;
      FUN_0061e1f0(&local_5f0,**(undefined4 **)(*(int *)(iVar11 + 0x8c) + 0xdc));
      Xform_InitFromSource(&local_790,&local_5f0);
      Handle_ResolveObject();
      piVar13 = (int *)Skel_GetPoseMemberPtr();
      iVar14 = (int)*(short *)(*(int *)(in_ECX + 0x660) + 0x14);
      uVar8 = *(undefined4 *)(*(int *)(*(int *)(iVar11 + 0x8c) + 0xdc) + iVar14 * 4);
      fVar17 = local_774 * local_774;
      pfVar15 = (float *)(iVar14 * 0x30 + *piVar13);
      fVar2 = local_77c * pfVar15[1] + local_780 * *pfVar15 + local_778 * pfVar15[2];
      fVar4 = (local_77c * pfVar15[2] - local_778 * pfVar15[1]) * local_774 +
              fVar2 * local_780 + (fVar17 + -0.5) * *pfVar15;
      fVar3 = (local_778 * *pfVar15 - local_780 * pfVar15[2]) * local_774 +
              fVar2 * local_77c + (fVar17 + -0.5) * pfVar15[1];
      fVar5 = (local_780 * pfVar15[1] - local_77c * *pfVar15) * local_774 +
              fVar2 * local_778 + (fVar17 + -0.5) * pfVar15[2];
      fVar17 = local_774 * 0.0 + fVar2 * local_774 + pfVar15[3] * (fVar17 + -0.5);
      local_380 = fVar4 + fVar4 + local_790;
      local_37c = local_78c + fVar3 + fVar3;
      local_378 = local_788 + fVar5 + fVar5;
      local_374 = local_784 + fVar17 + fVar17;
      fVar17 = pfVar15[7];
      local_370 = fVar17 * local_780 +
                  pfVar15[4] * local_774 + (pfVar15[6] * local_77c - pfVar15[5] * local_778);
      local_36c = fVar17 * local_77c +
                  pfVar15[5] * local_774 + (pfVar15[4] * local_778 - pfVar15[6] * local_780);
      local_368 = fVar17 * local_778 +
                  pfVar15[6] * local_774 + (pfVar15[5] * local_780 - pfVar15[4] * local_77c);
      local_738 = (double)pfVar15[5] * (double)local_77c + (double)pfVar15[4] * (double)local_780;
      local_364 = pfVar15[7] * local_774 -
                  (float)(local_738 + (double)pfVar15[6] * (double)local_778);
      local_360 = local_770 * pfVar15[8];
      local_35c = pfVar15[9] * local_76c;
      local_358 = pfVar15[10] * local_768;
      local_354 = pfVar15[0xb] * local_764;
      Quat_ToMatrix3x4(&local_6d0,&local_380);
      Obj_CopyState12(&local_5f0);
      Mat4_ComposeRotationStep();
      local_290 = local_554 * local_6cc + local_560 * local_6d0 + local_548 * local_6c8;
      local_284 = local_6c0 * local_554 + local_6c4 * local_560 + local_6bc * local_548;
      local_278 = local_6b4 * local_554 + local_6b8 * local_560 + local_6b0 * local_548;
      local_26c = local_6a8 * local_554 + local_6ac * local_560 + local_6a4 * local_548 + local_53c;
      local_28c = local_550 * local_6cc + local_55c * local_6d0 + local_544 * local_6c8;
      local_280 = local_550 * local_6c0 + local_55c * local_6c4 + local_544 * local_6bc;
      local_274 = local_550 * local_6b4 + local_55c * local_6b8 + local_544 * local_6b0;
      local_268 = local_550 * local_6a8 + local_55c * local_6ac + local_544 * local_6a4 + local_538;
      local_288 = local_54c * local_6cc + local_558 * local_6d0 + local_540 * local_6c8;
      local_27c = local_54c * local_6c0 + local_558 * local_6c4 + local_540 * local_6bc;
      local_270 = local_54c * local_6b4 + local_558 * local_6b8 + local_540 * local_6b0;
      local_264 = local_54c * local_6a8 + local_558 * local_6ac + local_540 * local_6a4 + local_534;
      Array_SetRecord0x30(uVar8,&local_290);
      iVar14 = (int)*(short *)(*(int *)(in_ECX + 0x660) + 0x16);
      uVar8 = *(undefined4 *)(*(int *)(*(int *)(iVar11 + 0x8c) + 0xdc) + iVar14 * 4);
      fVar17 = local_774 * local_774;
      pfVar15 = (float *)(iVar14 * 0x30 + *piVar13);
      fVar2 = local_77c * pfVar15[1] + *pfVar15 * local_780 + local_778 * pfVar15[2];
      fVar4 = local_774 * (local_77c * pfVar15[2] - local_778 * pfVar15[1]) +
              local_780 * fVar2 + *pfVar15 * (fVar17 + -0.5);
      fVar3 = (local_778 * *pfVar15 - local_780 * pfVar15[2]) * local_774 +
              local_77c * fVar2 + (fVar17 + -0.5) * pfVar15[1];
      fVar5 = (local_780 * pfVar15[1] - local_77c * *pfVar15) * local_774 +
              local_778 * fVar2 + (fVar17 + -0.5) * pfVar15[2];
      fVar17 = local_774 * 0.0 + local_774 * fVar2 + pfVar15[3] * (fVar17 + -0.5);
      local_4a0 = local_790 + fVar4 + fVar4;
      local_49c = fVar3 + fVar3 + local_78c;
      local_498 = fVar5 + fVar5 + local_788;
      local_494 = fVar17 + fVar17 + local_784;
      fVar17 = pfVar15[7];
      local_490 = local_780 * fVar17 +
                  local_774 * pfVar15[4] + (local_77c * pfVar15[6] - local_778 * pfVar15[5]);
      local_48c = local_77c * fVar17 +
                  local_774 * pfVar15[5] + (local_778 * pfVar15[4] - local_780 * pfVar15[6]);
      local_488 = local_778 * fVar17 +
                  local_774 * pfVar15[6] + (local_780 * pfVar15[5] - local_77c * pfVar15[4]);
      local_484 = local_774 * pfVar15[7] -
                  (local_77c * pfVar15[5] + local_780 * pfVar15[4] + local_778 * pfVar15[6]);
      local_480 = local_770 * pfVar15[8];
      local_47c = pfVar15[9] * local_76c;
      local_478 = pfVar15[10] * local_768;
      local_474 = pfVar15[0xb] * local_764;
      Quat_ToMatrix3x4(&local_670,&local_4a0);
      Obj_CopyState12(&local_5f0);
      Mat4_ComposeRotationStep();
      local_410 = local_5b4 * local_66c + local_5c0 * local_670 + local_5a8 * local_668;
      local_404 = local_660 * local_5b4 + local_664 * local_5c0 + local_65c * local_5a8;
      local_3f8 = local_654 * local_5b4 + local_658 * local_5c0 + local_650 * local_5a8;
      local_3ec = local_648 * local_5b4 + local_64c * local_5c0 + local_644 * local_5a8 + local_59c;
      local_40c = local_5b0 * local_66c + local_5bc * local_670 + local_5a4 * local_668;
      local_400 = local_5b0 * local_660 + local_5bc * local_664 + local_5a4 * local_65c;
      local_3f4 = local_5b0 * local_654 + local_5bc * local_658 + local_5a4 * local_650;
      local_3e8 = local_5b0 * local_648 + local_5bc * local_64c + local_5a4 * local_644 + local_598;
      local_408 = local_5ac * local_66c + local_5b8 * local_670 + local_5a0 * local_668;
      local_3fc = local_5ac * local_660 + local_5b8 * local_664 + local_5a0 * local_65c;
      local_3f0 = local_5ac * local_654 + local_5b8 * local_658 + local_5a0 * local_650;
      local_3e4 = local_5ac * local_648 + local_5b8 * local_64c + local_5a0 * local_644 + local_594;
      Array_SetRecord0x30(uVar8,&local_410);
      iVar14 = (int)*(short *)(*(int *)(in_ECX + 0x660) + 0x18);
      uVar8 = *(undefined4 *)(*(int *)(*(int *)(iVar11 + 0x8c) + 0xdc) + iVar14 * 4);
      fVar17 = local_774 * local_774;
      pfVar15 = (float *)(iVar14 * 0x30 + *piVar13);
      fVar2 = local_77c * pfVar15[1] + local_780 * *pfVar15 + local_778 * pfVar15[2];
      fVar3 = (local_77c * pfVar15[2] - local_778 * pfVar15[1]) * local_774 +
              fVar2 * local_780 + (fVar17 + -0.5) * *pfVar15;
      fVar4 = (local_778 * *pfVar15 - local_780 * pfVar15[2]) * local_774 +
              fVar2 * local_77c + (fVar17 + -0.5) * pfVar15[1];
      fVar5 = (local_780 * pfVar15[1] - local_77c * *pfVar15) * local_774 +
              fVar2 * local_778 + (fVar17 + -0.5) * pfVar15[2];
      fVar17 = local_774 * 0.0 + fVar2 * local_774 + pfVar15[3] * (fVar17 + -0.5);
      local_3e0 = fVar3 + fVar3 + local_790;
      local_3dc = fVar4 + fVar4 + local_78c;
      local_3d8 = fVar5 + fVar5 + local_788;
      local_3d4 = fVar17 + fVar17 + local_784;
      fVar17 = pfVar15[7];
      local_3d0 = fVar17 * local_780 +
                  local_774 * pfVar15[4] + (local_77c * pfVar15[6] - local_778 * pfVar15[5]);
      local_3cc = fVar17 * local_77c +
                  local_774 * pfVar15[5] + (local_778 * pfVar15[4] - local_780 * pfVar15[6]);
      local_3c8 = fVar17 * local_778 +
                  local_774 * pfVar15[6] + (local_780 * pfVar15[5] - local_77c * pfVar15[4]);
      local_3c4 = local_774 * pfVar15[7] -
                  (local_77c * pfVar15[5] + local_780 * pfVar15[4] + local_778 * pfVar15[6]);
      local_3c0 = local_770 * pfVar15[8];
      local_3bc = pfVar15[9] * local_76c;
      local_3b8 = pfVar15[10] * local_768;
      local_3b4 = pfVar15[0xb] * local_764;
      Quat_ToMatrix3x4(&local_700,&local_3e0);
      Obj_CopyState12(&local_5f0);
      Mat4_ComposeRotationStep();
      local_470 = local_584 * local_6fc + local_590 * local_700 + local_578 * local_6f8;
      local_464 = local_6f0 * local_584 + local_6f4 * local_590 + local_6ec * local_578;
      local_458 = local_6e4 * local_584 + local_6e8 * local_590 + local_6e0 * local_578;
      local_44c = local_6d8 * local_584 + local_6dc * local_590 + local_6d4 * local_578 + local_56c;
      local_46c = local_580 * local_6fc + local_58c * local_700 + local_574 * local_6f8;
      local_460 = local_580 * local_6f0 + local_58c * local_6f4 + local_574 * local_6ec;
      local_454 = local_580 * local_6e4 + local_58c * local_6e8 + local_574 * local_6e0;
      local_448 = local_580 * local_6d8 + local_58c * local_6dc + local_574 * local_6d4 + local_568;
      local_468 = local_57c * local_6fc + local_588 * local_700 + local_570 * local_6f8;
      local_45c = local_57c * local_6f0 + local_588 * local_6f4 + local_570 * local_6ec;
      local_450 = local_57c * local_6e4 + local_588 * local_6e8 + local_570 * local_6e0;
      local_444 = local_57c * local_6d8 + local_588 * local_6dc + local_570 * local_6d4 + local_564;
      Array_SetRecord0x30(uVar8,&local_470);
      iVar14 = (int)*(short *)(*(int *)(in_ECX + 0x664) + 0x14);
      uVar8 = *(undefined4 *)(*(int *)(*(int *)(iVar11 + 0x8c) + 0xdc) + iVar14 * 4);
      fVar17 = local_774 * local_774;
      pfVar15 = (float *)(iVar14 * 0x30 + *piVar13);
      fVar2 = pfVar15[1] * local_77c + *pfVar15 * local_780 + pfVar15[2] * local_778;
      fVar4 = local_774 * (pfVar15[2] * local_77c - pfVar15[1] * local_778) +
              local_780 * fVar2 + *pfVar15 * (fVar17 + -0.5);
      fVar3 = (*pfVar15 * local_778 - pfVar15[2] * local_780) * local_774 +
              local_77c * fVar2 + (fVar17 + -0.5) * pfVar15[1];
      fVar5 = (pfVar15[1] * local_780 - *pfVar15 * local_77c) * local_774 +
              local_778 * fVar2 + (fVar17 + -0.5) * pfVar15[2];
      fVar17 = local_774 * 0.0 + local_774 * fVar2 + pfVar15[3] * (fVar17 + -0.5);
      local_440 = local_790 + fVar4 + fVar4;
      local_43c = fVar3 + fVar3 + local_78c;
      local_438 = fVar5 + fVar5 + local_788;
      local_434 = fVar17 + fVar17 + local_784;
      fVar17 = pfVar15[7];
      local_430 = local_780 * fVar17 +
                  pfVar15[4] * local_774 + (pfVar15[6] * local_77c - pfVar15[5] * local_778);
      local_42c = local_77c * fVar17 +
                  pfVar15[5] * local_774 + (pfVar15[4] * local_778 - pfVar15[6] * local_780);
      local_428 = local_778 * fVar17 +
                  pfVar15[6] * local_774 + (pfVar15[5] * local_780 - pfVar15[4] * local_77c);
      local_738 = (double)pfVar15[5] * (double)local_77c + (double)pfVar15[4] * (double)local_780;
      local_424 = pfVar15[7] * local_774 -
                  (float)(local_738 + (double)pfVar15[6] * (double)local_778);
      local_420 = local_770 * pfVar15[8];
      local_41c = pfVar15[9] * local_76c;
      local_418 = pfVar15[10] * local_768;
      local_414 = pfVar15[0xb] * local_764;
      Quat_ToMatrix3x4(&local_6a0,&local_440);
      Obj_CopyState12(&local_5f0);
      Mat4_ComposeRotationStep();
      local_2c0 = local_524 * local_69c + local_530 * local_6a0 + local_518 * local_698;
      local_2b4 = local_690 * local_524 + local_694 * local_530 + local_68c * local_518;
      local_2a8 = local_684 * local_524 + local_688 * local_530 + local_680 * local_518;
      local_29c = local_678 * local_524 + local_67c * local_530 + local_674 * local_518 + local_50c;
      local_2bc = local_520 * local_69c + local_52c * local_6a0 + local_514 * local_698;
      local_2b0 = local_520 * local_690 + local_52c * local_694 + local_514 * local_68c;
      local_2a4 = local_520 * local_684 + local_52c * local_688 + local_514 * local_680;
      local_298 = local_520 * local_678 + local_52c * local_67c + local_514 * local_674 + local_508;
      local_2b8 = local_51c * local_69c + local_528 * local_6a0 + local_510 * local_698;
      local_2ac = local_51c * local_690 + local_528 * local_694 + local_510 * local_68c;
      local_2a0 = local_51c * local_684 + local_528 * local_688 + local_510 * local_680;
      local_294 = local_51c * local_678 + local_528 * local_67c + local_510 * local_674 + local_504;
      Array_SetRecord0x30(uVar8,&local_2c0);
      iVar14 = (int)*(short *)(*(int *)(in_ECX + 0x664) + 0x16);
      uVar8 = *(undefined4 *)(*(int *)(*(int *)(iVar11 + 0x8c) + 0xdc) + iVar14 * 4);
      fVar17 = local_774 * local_774;
      pfVar15 = (float *)(iVar14 * 0x30 + *piVar13);
      fVar2 = local_77c * pfVar15[1] + local_780 * *pfVar15 + local_778 * pfVar15[2];
      fVar4 = (local_77c * pfVar15[2] - local_778 * pfVar15[1]) * local_774 +
              local_780 * fVar2 + (fVar17 + -0.5) * *pfVar15;
      fVar3 = (local_778 * *pfVar15 - local_780 * pfVar15[2]) * local_774 +
              local_77c * fVar2 + (fVar17 + -0.5) * pfVar15[1];
      fVar5 = (local_780 * pfVar15[1] - local_77c * *pfVar15) * local_774 +
              local_778 * fVar2 + (fVar17 + -0.5) * pfVar15[2];
      fVar17 = local_774 * 0.0 + local_774 * fVar2 + pfVar15[3] * (fVar17 + -0.5);
      local_260 = local_790 + fVar4 + fVar4;
      local_25c = fVar3 + fVar3 + local_78c;
      local_258 = fVar5 + fVar5 + local_788;
      local_254 = fVar17 + fVar17 + local_784;
      fVar17 = pfVar15[7];
      local_250 = fVar17 * local_780 +
                  local_774 * pfVar15[4] + (local_77c * pfVar15[6] - local_778 * pfVar15[5]);
      local_24c = fVar17 * local_77c +
                  local_774 * pfVar15[5] + (local_778 * pfVar15[4] - local_780 * pfVar15[6]);
      local_248 = fVar17 * local_778 +
                  local_774 * pfVar15[6] + (local_780 * pfVar15[5] - local_77c * pfVar15[4]);
      local_244 = local_774 * pfVar15[7] -
                  (local_77c * pfVar15[5] + local_780 * pfVar15[4] + local_778 * pfVar15[6]);
      local_240 = pfVar15[8] * local_770;
      local_23c = pfVar15[9] * local_76c;
      local_238 = pfVar15[10] * local_768;
      local_234 = pfVar15[0xb] * local_764;
      Quat_ToMatrix3x4(&local_640,&local_260);
      Obj_CopyState12(&local_5f0);
      Mat4_ComposeRotationStep();
      local_200 = local_4c4 * local_63c + local_4d0 * local_640 + local_4b8 * local_638;
      local_1f4 = local_630 * local_4c4 + local_634 * local_4d0 + local_62c * local_4b8;
      local_1e8 = local_624 * local_4c4 + local_628 * local_4d0 + local_620 * local_4b8;
      local_1dc = local_618 * local_4c4 + local_61c * local_4d0 + local_614 * local_4b8 + local_4ac;
      local_1fc = local_4c0 * local_63c + local_4cc * local_640 + local_4b4 * local_638;
      local_1f0 = local_4c0 * local_630 + local_4cc * local_634 + local_4b4 * local_62c;
      local_1e4 = local_4c0 * local_624 + local_4cc * local_628 + local_4b4 * local_620;
      local_1d8 = local_4c0 * local_618 + local_4cc * local_61c + local_4b4 * local_614 + local_4a8;
      local_1f8 = local_4bc * local_63c + local_4c8 * local_640 + local_4b0 * local_638;
      local_1ec = local_4bc * local_630 + local_4c8 * local_634 + local_4b0 * local_62c;
      local_1e0 = local_4bc * local_624 + local_4c8 * local_628 + local_4b0 * local_620;
      local_1d4 = local_4bc * local_618 + local_4c8 * local_61c + local_4b0 * local_614 + local_4a4;
      Array_SetRecord0x30(uVar8,&local_200);
      iVar14 = (int)*(short *)(*(int *)(in_ECX + 0x664) + 0x18);
      uVar8 = *(undefined4 *)(*(int *)(*(int *)(iVar11 + 0x8c) + 0xdc) + iVar14 * 4);
      fVar17 = local_774 * local_774;
      pfVar15 = (float *)(iVar14 * 0x30 + *piVar13);
      fVar2 = local_77c * pfVar15[1] + local_780 * *pfVar15 + local_778 * pfVar15[2];
      fVar3 = local_774 * (local_77c * pfVar15[2] - local_778 * pfVar15[1]) +
              local_780 * fVar2 + (fVar17 + -0.5) * *pfVar15;
      fVar4 = (local_778 * *pfVar15 - local_780 * pfVar15[2]) * local_774 +
              local_77c * fVar2 + (fVar17 + -0.5) * pfVar15[1];
      fVar5 = (local_780 * pfVar15[1] - local_77c * *pfVar15) * local_774 +
              local_778 * fVar2 + (fVar17 + -0.5) * pfVar15[2];
      fVar17 = local_774 * 0.0 + local_774 * fVar2 + pfVar15[3] * (fVar17 + -0.5);
      local_350 = local_790 + fVar3 + fVar3;
      local_34c = fVar4 + fVar4 + local_78c;
      local_348 = fVar5 + fVar5 + local_788;
      local_344 = fVar17 + fVar17 + local_784;
      fVar17 = pfVar15[7];
      local_340 = local_780 * fVar17 +
                  pfVar15[4] * local_774 + (pfVar15[6] * local_77c - pfVar15[5] * local_778);
      local_33c = local_77c * fVar17 +
                  pfVar15[5] * local_774 + (pfVar15[4] * local_778 - pfVar15[6] * local_780);
      local_338 = local_778 * fVar17 +
                  pfVar15[6] * local_774 + (pfVar15[5] * local_780 - pfVar15[4] * local_77c);
      local_334 = pfVar15[7] * local_774 -
                  (pfVar15[5] * local_77c + pfVar15[4] * local_780 + pfVar15[6] * local_778);
      local_330 = pfVar15[8] * local_770;
      local_32c = pfVar15[9] * local_76c;
      local_328 = pfVar15[10] * local_768;
      local_324 = pfVar15[0xb] * local_764;
      Quat_ToMatrix3x4(&local_730,&local_350);
      Obj_CopyState12(&local_5f0);
      Mat4_ComposeRotationStep();
      local_2f0 = local_4f4 * local_72c + local_500 * local_730 + local_4e8 * local_728;
      local_2e4 = local_720 * local_4f4 + local_724 * local_500 + local_71c * local_4e8;
      local_2d8 = local_714 * local_4f4 + local_718 * local_500 + local_710 * local_4e8;
      local_2cc = local_708 * local_4f4 + local_70c * local_500 + local_704 * local_4e8 + local_4dc;
      local_2ec = local_4f0 * local_72c + local_4fc * local_730 + local_4e4 * local_728;
      local_2e0 = local_4f0 * local_720 + local_4fc * local_724 + local_4e4 * local_71c;
      local_2d4 = local_4f0 * local_714 + local_4fc * local_718 + local_4e4 * local_710;
      local_2c8 = local_4f0 * local_708 + local_4fc * local_70c + local_4e4 * local_704 + local_4d8;
      local_2e8 = local_4ec * local_72c + local_4f8 * local_730 + local_4e0 * local_728;
      local_2dc = local_4ec * local_720 + local_4f8 * local_724 + local_4e0 * local_71c;
      local_2d0 = local_4ec * local_714 + local_4f8 * local_718 + local_4e0 * local_710;
      local_2c4 = local_4ec * local_708 + local_4f8 * local_70c + local_4e0 * local_704 + local_4d4;
      Array_SetRecord0x30(uVar8,&local_2f0);
    }
  }
  return;
}



// 00960620  Wrap_Unk_008C5330

/* AI guess (low): Wrap_Unk_008c5330 - flag check then calls 008c5330 either way
   AI name (med): Calls one helper on both branches of handle check */

void Wrap_Unk_008C5330(void)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x354) + *(int *)(in_ECX + 0x364) * 4);
  if ((&g_HandleTable_check)[(*puVar1 & 0xffff) * 2] == *puVar1) {
    Anim_ForwardStateEngine();
    return;
  }
  Anim_ForwardStateEngine();
  return;
}



// 00960680  Obj_DispatchStateTransitionIfHandle

/* AI guess (low): Obj_ForwardHandleCheck - checks handle entry then forwards to helper
   AI name (med): Checks handle entry then dispatches state transition */

void Obj_DispatchStateTransitionIfHandle(void)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x354) + *(int *)(in_ECX + 0x364) * 4);
  if ((&g_HandleTable_check)[(*puVar1 & 0xffff) * 2] == *puVar1) {
    Anim_DispatchStateTransition();
    return;
  }
  Anim_DispatchStateTransition();
  return;
}



// 009606e0  sr::Biped::vf69

undefined4 __thiscall sr::Biped::vf69(Biped *this)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)(*(int *)&this->field_0x354 + this->index_364 * 4);
  uVar2 = *puVar1 & 0xffff;
  if ((&g_HandleTable_check)[uVar2 * 2] == *puVar1) {
    return (&g_HandleTable)[uVar2 * 2];
  }
  return 0;
}



// 00960740  Item_ClassifyPickupType

/* AI name (med): Maps item type codes to flag value 0 or 1 */

undefined4 Item_ClassifyPickupType(undefined1 *param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = *(uint *)(*(int *)(in_ECX + 0x354) + *(int *)(in_ECX + 0x364) * 4) & 0xffff;
  iVar1 = (&g_HandleTable)[uVar2 * 2];
  if ((((&g_HandleTable_check)[uVar2 * 2] ==
        *(int *)(*(int *)(in_ECX + 0x354) + *(int *)(in_ECX + 0x364) * 4)) && (iVar1 != 0)) &&
     (*(int *)(in_ECX + 0x78) == 5)) {
    if (((*(int *)(iVar1 + 0x54) == -1) || (*(int *)(iVar1 + 0x54) == -2)) &&
       (*(int *)(iVar1 + 100) == 0)) {
      iVar1 = Wrap_VCall74NullGuard();
    }
    else {
      iVar1 = Obj_GetActiveIndex();
    }
    if (((iVar1 == 6) || (iVar1 == 0x1f)) || ((iVar1 == 0x28 || (iVar1 == 0xd)))) {
      *param_1 = 1;
      return 1;
    }
    if ((((iVar1 == 7) || (iVar1 == 0x20)) || (iVar1 == 0x29)) || (iVar1 == 0xe)) {
      *param_1 = 0;
      return 1;
    }
  }
  return 0;
}



// 00960810  Obj_CopyPositionsAndNotify

/* AI guess (low): Obj_CopyPositionsAndNotify - copies vectors then notifies if state set
   AI name (med): Copies vectors then notifies when entry active */

void Obj_CopyPositionsAndNotify(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x3ac) = *param_1;
  *(undefined4 *)(in_ECX + 0x3b0) = param_1[1];
  *(undefined4 *)(in_ECX + 0x3b4) = param_1[2];
  *(undefined4 *)(in_ECX + 0x3b8) = *param_1;
  *(undefined4 *)(in_ECX + 0x3bc) = param_1[1];
  *(undefined4 *)(in_ECX + 0x3c0) = param_1[2];
  *(undefined4 *)(in_ECX + 0x3f8) = *param_1;
  *(undefined4 *)(in_ECX + 0x3fc) = param_1[1];
  *(undefined4 *)(in_ECX + 0x400) = param_1[2];
  cVar1 = Table_IsEntryActive();
  if (cVar1 != '\0') {
    iVar2 = Table_GetEntryIfValidB();
    if (iVar2 != 0) {
      iVar2 = Table_LookupIdValue_4();
      if (iVar2 != 0) {
        Vec3_SetPairAndZero((undefined4 *)(in_ECX + 0x3b8));
      }
    }
  }
  return;
}



// 009608a0  Calc_AimCorrectionVector

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Calc_AimCorrectionVector - float aim correction using two sub-objects and tables
   AI name (med): Float aim correction using two sub-objects and tables */

void Calc_AimCorrectionVector(int param_1,float param_2)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined1 local_70 [4];
  undefined1 local_6c [4];
  float local_68;
  float local_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  uVar2 = *(uint *)(param_1 + 0x5c8) & 0xffff;
  fVar6 = (float)(&g_HandleTable)[uVar2 * 2];
  local_64 = (float)(&g_HandleTable_check)[uVar2 * 2];
  if ((local_64 == *(float *)(param_1 + 0x5c8)) && (fVar6 != 0.0)) {
    if ((_DAT_0195a10c & 1) == 0) {
      _DAT_0195a10c = _DAT_0195a10c | 1;
      DAT_0195a100 = 0.0;
      DAT_0195a104 = 0.0;
      DAT_0195a108 = 0.0;
    }
    if (((*(float *)(in_ECX + 0x3dc) != DAT_0195a100) ||
        (*(float *)(in_ECX + 0x3e0) != DAT_0195a104)) ||
       (*(float *)(in_ECX + 0x3e4) != DAT_0195a108)) {
      if ((_DAT_012779a0 & 1) == 0) {
        _DAT_012779a0 = _DAT_012779a0 | 1;
        DAT_01277994 = 0;
        DAT_01277998 = 0;
        DAT_0127799c = 0;
      }
      local_84 = *(float *)(in_ECX + 0x3e0);
      local_88 = *(float *)(in_ECX + 0x3bc);
      local_68 = fVar6;
      Math_AngleDiffWrap(&local_7c,&local_88,&local_84);
      local_78 = *(float *)(in_ECX + 0x3dc);
      local_74 = *(undefined4 *)(in_ECX + 0x3b8);
      Math_AngleDiffWrap(&local_80,&local_74,&local_78);
      Anim_ComputeScaleFactors(local_70,local_6c);
      fVar4 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(4,in_ECX + 0x80);
      fVar5 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(4,in_ECX + 0x80);
      local_84 = (float)(fVar5 + fVar5);
      fVar5 = (float10)Anim_StepSmoothValue
                                 (fStack_90,in_ECX + 0x3f0,in_ECX + 0x3f4,
                                  *(undefined4 *)((int)fVar6 + 0x24),
                                  *(undefined4 *)((int)fVar6 + 0x20),0x3f7d70a4,param_2);
      local_88 = (float)fVar5;
      local_78 = fStack_90 * local_84 * local_88;
      if (-0.0 - local_80 <= local_78) {
        if (local_80 < local_78) {
          local_78 = local_80;
        }
      }
      else {
        local_78 = -0.0 - local_80;
      }
      fVar5 = (float10)Anim_StepSmoothValue
                                 ((float)(fVar4 * (float10)4.0),in_ECX + 1000,in_ECX + 0x3ec,
                                  *(undefined4 *)((int)fVar6 + 0x1c),
                                  *(undefined4 *)((int)fVar6 + 0x18),0x3f7d70a4,param_2);
      local_84 = (float)fVar5;
      fStack_98 = (float)(fVar4 * (float10)4.0) * fStack_94 * local_84;
      if (-0.0 - local_7c <= fStack_98) {
        if (local_7c < fStack_98) {
          fStack_98 = local_7c;
        }
      }
      else {
        fStack_98 = -0.0 - local_7c;
      }
      fVar6 = *(float *)(in_ECX + 0x404);
      fStack_94 = local_78;
      if (-0.0001 <= fVar6) {
        if (fVar6 <= 0.0001) {
          fVar8 = 0.0;
        }
        else {
          fVar8 = 1.0;
        }
      }
      else {
        fVar8 = -1.0;
      }
      if (-0.0001 <= fStack_98) {
        if (fStack_98 <= 0.0001) {
          fVar7 = 0.0;
        }
        else {
          fVar7 = 1.0;
        }
      }
      else {
        fVar7 = -1.0;
      }
      if ((fVar8 != fVar7) && (0.0001 < ABS(ABS(fVar6) - 0.0))) {
        fStack_98 = 0.0;
      }
      fVar6 = *(float *)(in_ECX + 0x408);
      if (-0.0001 <= fVar6) {
        if (fVar6 <= 0.0001) {
          fVar8 = 0.0;
        }
        else {
          fVar8 = 1.0;
        }
      }
      else {
        fVar8 = -1.0;
      }
      if (-0.0001 <= local_78) {
        if (local_78 <= 0.0001) {
          fVar7 = 0.0;
        }
        else {
          fVar7 = 1.0;
        }
      }
      else {
        fVar7 = -1.0;
      }
      if ((fVar8 != fVar7) && (0.0001 < ABS(ABS(fVar6) - 0.0))) {
        fStack_94 = 0.0;
      }
      iVar3 = _finite((double)fStack_94);
      if (iVar3 != 0) {
        fVar6 = fStack_94 * param_2 + *(float *)(in_ECX + 0x3f8);
        *(float *)(in_ECX + 0x3f8) = fVar6;
        fVar8 = -1.56;
        if ((fVar6 <= -1.56) || (fVar8 = 1.56, 1.56 <= fVar6)) {
          fVar6 = fVar8;
        }
        *(float *)(in_ECX + 0x3f8) = fVar6;
      }
      iVar3 = _finite((double)fStack_98);
      if (iVar3 != 0) {
        *(float *)(in_ECX + 0x3fc) = fStack_98 * param_2 + *(float *)(in_ECX + 0x3fc);
      }
      pfVar1 = (float *)(in_ECX + 0x3f8);
      Angle_WrapVec3ToTau();
      iVar3 = _finite((double)*(float *)(in_ECX + 0x3fc));
      if ((iVar3 != 0) && (iVar3 = _finite((double)*pfVar1), iVar3 != 0)) {
        Class_PushPositionHistory(param_1,pfVar1);
      }
      *(float *)(in_ECX + 0x404) = fStack_98;
      *(float *)(in_ECX + 0xc7c) = fStack_98;
      fStack_5c = *pfVar1;
      uStack_58 = *(undefined4 *)(in_ECX + 0x3fc);
      *(float *)(in_ECX + 0x408) = fStack_94;
      uStack_54 = 0x3f800000;
      Math_ComputeDirFromAngles_005d9200();
      iVar3 = _finite((double)local_68);
      if (((iVar3 != 0) && (iVar3 = _finite((double)local_64), iVar3 != 0)) &&
         (iVar3 = _finite((double)fStack_60), iVar3 != 0)) {
        fVar6 = 1.0 / SQRT(local_64 * local_64 + local_68 * local_68 + fStack_60 * fStack_60);
        local_68 = fVar6 * local_68;
        local_64 = fVar6 * local_64;
        fStack_60 = fVar6 * fStack_60;
        Obj_SetVec3Field0xBD0();
      }
    }
  }
  return;
}



// 00960f90  Angle_SmoothStepYaw

/* AI name (med): smooths rotation angle with wrap and step limit */

void Angle_SmoothStepYaw(float param_1,float param_2)

{
  float fVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = *(float *)(in_ECX + 0x3c8);
  fVar1 = *(float *)(in_ECX + 0x3d4) - fVar5;
  if (fVar1 <= 3.1415927) {
    if (fVar1 < -3.1415927) {
      fVar5 = fVar5 - 6.2831855;
    }
  }
  else {
    fVar5 = fVar5 + 6.2831855;
  }
  uVar2 = *(uint *)(in_ECX + 0x620) & 0xffff;
  iVar4 = (&g_HandleTable)[uVar2 * 2];
  fVar5 = *(float *)(in_ECX + 0x3d4) - fVar5;
  param_1 = param_1 * param_2;
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x620)) {
    iVar4 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x624) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x624)) {
    iVar3 = 0;
  }
  if (*(float *)(iVar4 + 0x50) == 1.0) {
    fVar1 = *(float *)(in_ECX + 0x6f0);
    *(float *)(in_ECX + 0x700) = fVar5 + *(float *)(in_ECX + 0x700);
    if (0.017453292 < ABS(fVar1)) {
      if (-0.0001 <= fVar1) {
        if (fVar1 <= 0.0001) {
          fVar7 = 0.0;
        }
        else {
          fVar7 = 1.0;
        }
      }
      else {
        fVar7 = -1.0;
      }
      if (-0.0001 <= fVar5) {
        if (fVar5 <= 0.0001) {
          fVar6 = 0.0;
        }
        else {
          fVar6 = 1.0;
        }
      }
      else {
        fVar6 = -1.0;
      }
      if (fVar7 != fVar6) goto LAB_009611eb;
    }
    *(float *)(in_ECX + 0x6f0) = fVar1 + fVar5;
    if (-0.0 - param_1 <= fVar5) {
      if (param_1 < fVar5) {
        fVar5 = param_1;
      }
    }
    else {
      fVar5 = -0.0 - param_1;
    }
    *(float *)(in_ECX + 0x6f8) = fVar5 + *(float *)(in_ECX + 0x6f8);
  }
LAB_009611eb:
  if (*(float *)(iVar3 + 0x50) == 1.0) {
    fVar1 = *(float *)(in_ECX + 0x6f4);
    *(float *)(in_ECX + 0x704) = *(float *)(in_ECX + 0x704) + fVar5;
    if (0.017453292 < ABS(fVar1)) {
      if (-0.0001 <= fVar1) {
        if (fVar1 <= 0.0001) {
          fVar7 = 0.0;
        }
        else {
          fVar7 = 1.0;
        }
      }
      else {
        fVar7 = -1.0;
      }
      if (-0.0001 <= fVar5) {
        if (fVar5 <= 0.0001) {
          fVar6 = 0.0;
        }
        else {
          fVar6 = 1.0;
        }
      }
      else {
        fVar6 = -1.0;
      }
      if (fVar7 != fVar6) goto LAB_00961326;
    }
    *(float *)(in_ECX + 0x6f4) = fVar1 + fVar5;
    if (-0.0 - param_1 <= fVar5) {
      if (param_1 < fVar5) {
        fVar5 = param_1;
      }
    }
    else {
      fVar5 = -0.0 - param_1;
    }
    *(float *)(in_ECX + 0x6fc) = *(float *)(in_ECX + 0x6fc) + fVar5;
  }
LAB_00961326:
  fVar7 = DAT_01106aa4;
  fVar1 = DAT_01106aa0;
  fVar5 = *(float *)(in_ECX + 0x6f8);
  if (DAT_01106aa4 <= fVar5) {
    if (DAT_01106aa0 < fVar5) {
      fVar5 = DAT_01106aa0;
    }
  }
  else {
    fVar5 = DAT_01106aa4;
  }
  *(float *)(in_ECX + 0x6f8) = fVar5;
  fVar5 = *(float *)(in_ECX + 0x6f0);
  if (fVar7 <= fVar5) {
    if (fVar1 < fVar5) {
      fVar5 = fVar1;
    }
  }
  else {
    fVar5 = fVar7;
  }
  *(float *)(in_ECX + 0x6f0) = fVar5;
  fVar6 = DAT_01106aac;
  fVar5 = *(float *)(in_ECX + 0x700);
  if (fVar7 <= fVar5) {
    if (fVar5 <= fVar1) {
      fVar7 = fVar5;
    }
    else {
      fVar7 = fVar1;
    }
  }
  *(float *)(in_ECX + 0x700) = fVar7;
  fVar1 = DAT_01106aa8;
  fVar5 = *(float *)(in_ECX + 0x6fc);
  if (fVar6 <= fVar5) {
    if (DAT_01106aa8 < fVar5) {
      fVar5 = DAT_01106aa8;
    }
  }
  else {
    fVar5 = fVar6;
  }
  *(float *)(in_ECX + 0x6fc) = fVar5;
  fVar5 = *(float *)(in_ECX + 0x6f4);
  if (fVar6 <= fVar5) {
    if (fVar1 < fVar5) {
      fVar5 = fVar1;
    }
  }
  else {
    fVar5 = fVar6;
  }
  *(float *)(in_ECX + 0x6f4) = fVar5;
  fVar5 = *(float *)(in_ECX + 0x704);
  if (fVar5 < fVar6) {
    *(float *)(in_ECX + 0x704) = fVar6;
    return;
  }
  if (fVar1 < fVar5) {
    *(float *)(in_ECX + 0x704) = fVar1;
    return;
  }
  *(float *)(in_ECX + 0x704) = fVar5;
  return;
}



// 00961480  Obj_HandleStateSwitch

/* AI guess (low): Obj_HandleStateSwitch - switches on state value with helper lookups
   AI name (med): Switches on state value with helper lookups */

void Obj_HandleStateSwitch(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  cVar1 = Obj_IsValueBelowThreshold(param_1);
  if ((cVar1 != '\0') && (in_ECX[0x1e] != 4)) {
    (**(code **)(*in_ECX + 0xdc))(8,0);
  }
  if ((in_ECX[0x1e] == 8) && (iVar2 = Handle_ReturnValueIfLive(), iVar2 != 0)) {
    if (((*(int *)(iVar2 + 0x54) == -1) || (*(int *)(iVar2 + 0x54) == -2)) &&
       (*(int *)(iVar2 + 100) == 0)) {
      uVar3 = Wrap_VCall74NullGuard();
    }
    else {
      uVar3 = Obj_GetActiveIndex();
    }
    switch(uVar3) {
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x2a:
    case 0x2c:
    case 0x2d:
    case 0x30:
    case 0x31:
      break;
    default:
      Anim_UpdateStateEngine(0x14);
    }
  }
  return;
}



// 00961540  Obj_SetSubobjectRefs

/* AI guess (low): Wrap_00887b50 - Calls helpers 004ce200 and 00887b50
   AI name (med): Sets subobject references from handle and mode lookups */

void Obj_SetSubobjectRefs(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x7ac) = 0;
    return;
  }
  iVar1 = Handle_ResolveObject();
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 0x7ac) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x7ac) = *(undefined4 *)(iVar1 + 4);
  }
  puVar2 = (undefined4 *)Class_GetSubobjectByMode();
  *(undefined4 *)(in_ECX + 0x514) = *puVar2;
  puVar2 = (undefined4 *)Obj_SelectSlotByState();
  *(undefined4 *)(in_ECX + 0x510) = *puVar2;
  return;
}



// 009615a0  Class_PostOrderFormEvent

/* AI name (med): Creates OrderFormsrEvent object and posts it */

void Class_PostOrderFormEvent(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  OrderFormsrEvent *pOVar4;
  int *piVar5;
  int in_ECX;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6b656;
  local_c = ExceptionList;
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  piVar5 = (int *)(iVar3 + 0x7f0);
  if ((*piVar5 == DAT_01277b08) && (*(int *)(iVar3 + 0x7f4) == DAT_01277b0c)) {
    return;
  }
  if (1.0 <= *(float *)(in_ECX + 0x984)) {
    return;
  }
  ExceptionList = &local_c;
  cVar1 = (**(code **)(*DAT_0127905c + 0xac))(DAT_01106d90 ^ (uint)(auStack_12 + -10));
  if (cVar1 == '\0') {
    ExceptionList = local_c;
    return;
  }
  if (*(char *)(in_ECX + 0xcf0) == '\0') {
    pOVar4 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
    uStack_4 = 1;
    if (pOVar4 != (OrderFormsrEvent *)0x0) {
      piVar5 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                (pOVar4,piVar5,in_ECX + 0xd50,3,0,0,0,0,Entity_CloneFromTemplate);
      goto LAB_009616cf;
    }
  }
  else {
    pOVar4 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
    uStack_4 = 0;
    if (pOVar4 != (OrderFormsrEvent *)0x0) {
      piVar5 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                (pOVar4,piVar5,in_ECX + 0xd54,3,0,0,0,0,Entity_CloneFromTemplate);
      goto LAB_009616cf;
    }
  }
  piVar5 = (int *)0x0;
LAB_009616cf:
  uStack_4 = 0xffffffff;
  (**(code **)(*piVar5 + 0x18))(0);
  piVar5[0x21] = *(int *)(in_ECX + 0x80);
  (**(code **)(*piVar5 + 8))();
  ExceptionList = local_c;
  return;
}



// 00961720  sr::Biped::vf6D

void __thiscall sr::Biped::vf6D(Biped *this,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)&this->field_0x1c & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)&this->field_0x1c) {
    iVar2 = 0;
  }
  if (((*(int *)(param_2 + 0x20) != 1) && (*(int *)(param_2 + 0x20) != 2)) ||
     ((*(int *)(param_2 + 0x2c) != *(int *)(iVar2 + 0x8d0) &&
      (*(int *)(param_2 + 0x2c) != *(int *)(iVar2 + 0x8d4))))) {
    VTV::vf6D((VTV *)this,param_2);
  }
  return;
}



// 009617a0  Anim_UpdateFloatTimeline

/* AI guess (low): Unk_FloatRange_009617a0 - Float range/timeline update
   AI name (med): Float range and timeline update on param block */

void Anim_UpdateFloatTimeline(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  OrderFormsrEvent *pOVar9;
  undefined4 uVar10;
  int *piVar11;
  int in_ECX;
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
  puStack_18 = &LAB_00e6b69e;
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
      if (((int)fVar3 < 0) && (*(int *)(in_ECX + 0x7a0) <= (int)fVar3)) {
        return;
      }
      local_70 = *(undefined4 *)(*(int *)(in_ECX + 0x79c) + (int)fVar3 * 4);
    }
    else {
      iVar7 = (int)fVar3 - *(int *)(in_ECX + 0x7a0);
      if ((iVar7 < 0) && (*(int *)(in_ECX + 0x7a8) <= iVar7)) {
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
    pOVar9 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100,uVar6);
    local_14 = 0;
    local_5c = pOVar9;
    if (pOVar9 == (OrderFormsrEvent *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      pcVar21 = Entity_CloneFromTemplate;
      uVar17 = 0;
      uVar15 = 0;
      pfVar16 = &local_50;
      uVar14 = 0;
      uVar13 = 3;
      uVar10 = Handle_ResolveAndQuery(&local_60);
      piVar11 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                 (pOVar9,&local_58,uVar10,uVar13,uVar14,pfVar16,uVar15,uVar17,
                                  pcVar21);
    }
  }
  else {
    if (fVar12 != 1.4013e-45) {
      if (fVar12 != 2.8026e-45) {
        if (fVar12 != 4.2039e-45) {
          return;
        }
        iVar7 = (int)param_1[0xb] - *(int *)(in_ECX + 0x7a0);
        if ((iVar7 < 0) && (*(int *)(in_ECX + 0x7a8) <= iVar7)) {
          return;
        }
        iVar7 = *(int *)(*(int *)(in_ECX + 0x7a4) + iVar7 * 4);
        fVar12 = param_1[10];
        if ((*(char *)(iVar7 + 0x54) == '\0') || (fVar12 != *(float *)(iVar7 + 0x50))) {
          ExceptionList = &local_1c;
          *(float *)(iVar7 + 0x50) = fVar12;
          WString_Assign(&DAT_00f0d35c);
          uVar22 = 0;
          puVar20 = &local_70;
          uVar18 = 0;
          uVar19 = 0;
          uVar17 = 0;
          uVar15 = 0xffffffff;
          uVar14 = 0;
          uVar13 = 0xffffffff;
          uVar10 = 0;
          local_14 = 2;
          Global_GetDat01959DE8(fVar12);
          Order_ResolveAndForward
                    (fVar12,in_ECX,uVar10,uVar13,uVar14,uVar15,uVar17,uVar19,uVar18,puVar20,uVar22);
          StrBuf_Release();
        }
        *(undefined1 *)(iVar7 + 0x54) = 1;
        ExceptionList = local_1c;
        return;
      }
      iVar7 = (int)param_1[0xb] - *(int *)(in_ECX + 0x7a0);
      if ((iVar7 < 0) && (*(int *)(in_ECX + 0x7a8) <= iVar7)) {
        return;
      }
      iVar7 = *(int *)(*(int *)(in_ECX + 0x7a4) + iVar7 * 4);
      ExceptionList = &local_1c;
      iVar8 = Handle_ResolveObject();
      *(undefined1 *)(iVar7 + 0x5d) = 1;
      if (iVar8 == 0) {
        ExceptionList = local_1c;
        return;
      }
      cVar5 = Handle_IsValidAndOpen();
      if (cVar5 == '\0') {
        ExceptionList = local_1c;
        return;
      }
      Class_VCallDC_Mode5();
      *(undefined1 *)(iVar7 + 0x5c) = 0;
      ExceptionList = local_1c;
      return;
    }
    iVar7 = (int)param_1[0xb] - *(int *)(in_ECX + 0x7a0);
    if ((iVar7 < 0) && (*(int *)(in_ECX + 0x7a8) <= iVar7)) {
      return;
    }
    iVar7 = *(int *)(*(int *)(in_ECX + 0x7a4) + iVar7 * 4);
    ExceptionList = &local_1c;
    iVar8 = Handle_ResolveObject();
    *(undefined1 *)(iVar7 + 0x5d) = 1;
    if (iVar8 != 0) {
      ExceptionList = local_1c;
      return;
    }
    cVar5 = Pair_CompareNotEqual(&DAT_01277b08);
    if (cVar5 == '\0') {
      ExceptionList = local_1c;
      return;
    }
    pOVar9 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100,uVar6);
    local_14 = 1;
    local_5c = pOVar9;
    if (pOVar9 == (OrderFormsrEvent *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      pcVar21 = Entity_CloneFromTemplate;
      uVar19 = 0;
      uVar17 = 0;
      uVar15 = 0;
      uVar14 = 0;
      uVar13 = 3;
      uVar10 = Handle_ResolveAndQuery(&local_60);
      piVar11 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                 (pOVar9,iVar7 + 0x50,uVar10,uVar13,uVar14,uVar15,uVar17,uVar19,
                                  pcVar21);
    }
  }
  local_14 = 0xffffffff;
  (**(code **)(*piVar11 + 0x18))(0);
  piVar11[0x21] = *(int *)(in_ECX + 0x80);
  (**(code **)(*piVar11 + 8))();
  ExceptionList = local_1c;
  return;
}



// 00961cc0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  undefined4 *puVar14;
  uint *puVar15;
  OrderFormMeleeDamage *pOVar16;
  int *piVar17;
  int in_ECX;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined4 local_104;
  float *local_f4;
  undefined **local_48 [3];
  undefined **local_3c [6];
  float local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6b6ce;
  local_1c = ExceptionList;
  uVar9 = DAT_01106d90 ^ (int)register0x00000010 - 0x110U;
  ExceptionList = &local_1c;
  uVar10 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar23 = (&g_HandleTable)[uVar10 * 2];
  if ((&g_HandleTable_check)[uVar10 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar23 = 0;
  }
  iVar20 = *(int *)(param_1 + 0x24);
  iVar21 = *(int *)(param_1 + 0x2c) + iVar20;
  iVar18 = *(int *)(param_1 + 0x38) + iVar20;
  iVar20 = *(int *)(param_1 + 0x30) + iVar20;
  iVar22 = **(int **)(in_ECX + 0x79c);
  iVar19 = *(int *)(iVar23 + 0x8f8);
  if (iVar19 < *(int *)(in_ECX + 0x7a0)) {
    local_104 = (float *)(*(int *)(iVar22 + 0x260) + iVar19 * 0x30);
    local_f4 = (float *)(iVar19 * 0x10 + 0xc + iVar21);
    pfVar13 = (float *)(iVar19 * 0x10 + 8 + iVar20);
    pfVar11 = local_104 + 5;
    do {
      fVar27 = pfVar13[-2];
      fVar26 = local_f4[-2];
      fVar29 = local_f4[-3];
      fVar28 = *(float *)((iVar21 - iVar20) + (int)pfVar13);
      fVar25 = pfVar13[-1];
      fVar1 = *pfVar13;
      fVar30 = SQRT(fVar26 * fVar26 + fVar29 * fVar29 + fVar28 * fVar28 + *local_f4 * *local_f4);
      fVar24 = 0.0;
      if (0.0001 < ABS(fVar30 - 0.0)) {
        fVar30 = 1.0 / fVar30;
        fVar24 = fVar29 * fVar30;
        fVar26 = fVar26 * fVar30;
        fVar28 = fVar28 * fVar30;
        fVar30 = *local_f4 * fVar30;
      }
      else {
        fVar30 = 1.0;
        fVar28 = 0.0;
        fVar26 = 0.0;
      }
      fVar29 = fVar26 * fVar26;
      fVar6 = fVar28 * fVar28;
      fVar7 = fVar30 * fVar30 - fVar24 * fVar24;
      local_f4 = local_f4 + 4;
      *local_104 = ((fVar24 * fVar24 + fVar30 * fVar30) - fVar29) - fVar6;
      pfVar11[-4] = (fVar30 * fVar28 + fVar26 * fVar24) * 2.0;
      pfVar11[-3] = (fVar28 * fVar24 - fVar30 * fVar26) * 2.0;
      pfVar11[-2] = (fVar26 * fVar24 - fVar30 * fVar28) * 2.0;
      pfVar11[-1] = (fVar29 + fVar7) - fVar6;
      *pfVar11 = (fVar30 * fVar24 + fVar28 * fVar26) * 2.0;
      pfVar11[3] = (fVar7 - fVar29) + fVar6;
      pfVar11[1] = (fVar30 * fVar26 + fVar28 * fVar24) * 2.0;
      pfVar11[2] = (fVar28 * fVar26 - fVar30 * fVar24) * 2.0;
      pfVar11[4] = fVar27;
      pfVar11[5] = fVar25;
      pfVar11[6] = fVar1;
      iVar19 = iVar19 + 1;
      pfVar13 = pfVar13 + 4;
      pfVar11 = pfVar11 + 0xc;
      local_104 = local_104 + 0xc;
    } while (iVar19 < *(int *)(in_ECX + 0x7a0));
  }
  iVar19 = 0;
  if (0 < *(int *)(in_ECX + 0x7a8)) {
    do {
      iVar5 = *(int *)(*(int *)(in_ECX + 0x7a4) + iVar19 * 4);
      if (iVar5 != 0) {
        iVar12 = (*(int *)(in_ECX + 0x7a0) + iVar19) * 0x10;
        uVar2 = *(undefined4 *)(iVar12 + iVar20);
        iVar12 = iVar12 + iVar20;
        uVar3 = *(undefined4 *)(iVar12 + 4);
        uVar4 = *(undefined4 *)(iVar12 + 8);
        pfVar13 = (float *)((*(int *)(in_ECX + 0x7a0) + iVar19) * 0x10 + iVar21);
        fVar27 = pfVar13[1];
        fVar26 = *pfVar13;
        fVar29 = pfVar13[2];
        local_24 = pfVar13[3];
        fVar28 = SQRT(fVar27 * fVar27 + fVar26 * fVar26 + fVar29 * fVar29 + local_24 * local_24);
        fVar25 = 0.0;
        if (0.0001 < ABS(fVar28 - 0.0)) {
          fVar28 = 1.0 / fVar28;
          fVar25 = fVar26 * fVar28;
          fVar27 = fVar27 * fVar28;
          fVar29 = fVar29 * fVar28;
          fVar28 = local_24 * fVar28;
        }
        else {
          fVar28 = 1.0;
          fVar29 = 0.0;
          fVar27 = 0.0;
        }
        fVar26 = fVar27 * fVar27;
        fVar1 = fVar29 * fVar29;
        fVar30 = fVar28 * fVar28 - fVar25 * fVar25;
        *(float *)(iVar5 + 0x10) = ((fVar25 * fVar25 + fVar28 * fVar28) - fVar26) - fVar1;
        *(float *)(iVar5 + 0x14) = (fVar28 * fVar29 + fVar27 * fVar25) * 2.0;
        *(float *)(iVar5 + 0x18) = (fVar29 * fVar25 - fVar28 * fVar27) * 2.0;
        *(float *)(iVar5 + 0x1c) = (fVar27 * fVar25 - fVar28 * fVar29) * 2.0;
        *(float *)(iVar5 + 0x20) = (fVar26 + fVar30) - fVar1;
        *(float *)(iVar5 + 0x24) = (fVar28 * fVar25 + fVar29 * fVar27) * 2.0;
        *(float *)(iVar5 + 0x30) = (fVar30 - fVar26) + fVar1;
        *(float *)(iVar5 + 0x28) = (fVar28 * fVar27 + fVar29 * fVar25) * 2.0;
        *(float *)(iVar5 + 0x2c) = (fVar29 * fVar27 - fVar28 * fVar25) * 2.0;
        *(undefined4 *)(iVar5 + 0x34) = uVar2;
        *(undefined4 *)(iVar5 + 0x38) = uVar3;
        *(undefined4 *)(iVar5 + 0x3c) = uVar4;
      }
      iVar19 = iVar19 + 1;
    } while (iVar19 < *(int *)(in_ECX + 0x7a8));
  }
  uVar10 = *(uint *)(iVar23 + 0x8c4);
  if (0 < (int)uVar10) {
    if (uVar10 != *(uint *)(iVar22 + 0x204)) {
      iVar20 = Mem_AllocWithTlsHeap
                         ((uint)((ulonglong)uVar10 * 4) |
                          -(uint)((int)((ulonglong)uVar10 * 4 >> 0x20) != 0),DAT_011e86e0);
      if (iVar20 == 0) {
        std::exception::exception((exception *)local_3c,&PTR_s_bad_allocation_01106a9c,1);
        local_3c[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_3c,(ThrowInfo *)&DAT_01050758);
      }
      if (*(int *)(iVar22 + 0x200) != 0) {
        uVar8 = *(uint *)(iVar22 + 0x204);
        if ((int)uVar10 < (int)*(uint *)(iVar22 + 0x204)) {
          uVar8 = uVar10;
        }
        for (; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)(iVar20 + (uVar8 - 1) * 4) =
               *(undefined4 *)(*(int *)(iVar22 + 0x200) + -4 + uVar8 * 4);
        }
        Mem_FreeOrRelease(*(undefined4 *)(iVar22 + 0x200),DAT_011e86d8);
      }
      *(int *)(iVar22 + 0x200) = iVar20;
      *(uint *)(iVar22 + 0x204) = uVar10;
    }
    iVar20 = 0;
    if (3 < (int)uVar10) {
      iVar19 = *(int *)(iVar22 + 0x200);
      iVar21 = (uVar10 - 4 >> 2) + 1;
      iVar20 = iVar21 * 4;
      local_104 = (float *)0x8;
      puVar14 = (undefined4 *)(iVar19 + 8);
      while( true ) {
        puVar14[-2] = *(undefined4 *)
                       (iVar18 + *(int *)((int)puVar14 + *(int *)(iVar23 + 0x8c0) + -iVar19 + -8) *
                                 4);
        puVar14[-1] = *(undefined4 *)
                       (iVar18 + *(int *)((int)puVar14 + *(int *)(iVar23 + 0x8c0) + -iVar19 + -4) *
                                 4);
        *puVar14 = *(undefined4 *)(iVar18 + *(int *)((int)local_104 + *(int *)(iVar23 + 0x8c0)) * 4)
        ;
        iVar21 = iVar21 + -1;
        puVar14[1] = *(undefined4 *)
                      (iVar18 + *(int *)((int)puVar14 + *(int *)(iVar23 + 0x8c0) + (4 - iVar19)) * 4
                      );
        if (iVar21 == 0) break;
        puVar14 = puVar14 + 4;
        local_104 = (float *)((int)local_104 + 0x10);
      }
    }
    if (iVar20 < (int)uVar10) {
      iVar22 = *(int *)(iVar22 + 0x200);
      do {
        *(undefined4 *)(iVar22 + iVar20 * 4) =
             *(undefined4 *)(iVar18 + *(int *)(*(int *)(iVar23 + 0x8c0) + iVar20 * 4) * 4);
        iVar20 = iVar20 + 1;
      } while (iVar20 < (int)uVar10);
    }
  }
  local_104 = (float *)(*(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x24));
  iVar20 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    do {
      Anim_UpdateFloatTimeline(local_104);
      local_104 = (float *)((int)local_104 + 0x40);
      iVar20 = iVar20 + 1;
    } while (iVar20 < *(int *)(param_1 + 0x20));
  }
  puVar15 = (uint *)Slots_GetCurrentPtr(uVar9);
  if (puVar15 != (uint *)0x0) {
    iVar20 = (&g_HandleTable)[(*puVar15 & 0xffff) * 2];
    iVar22 = 0;
    if ((((&g_HandleTable_check)[(*puVar15 & 0xffff) * 2] == *puVar15) && (iVar20 != 0)) &&
       (0 < *(int *)(iVar23 + 0x8b4))) {
      do {
        iVar19 = *(int *)(*(int *)(in_ECX + 0x7a4) +
                         (*(int *)(*(int *)(iVar23 + 0x8b0) + iVar22 * 4) - *(int *)(in_ECX + 0x7a0)
                         ) * 4);
        iVar21 = *(int *)(*(int *)(iVar23 + 0x8b8) + iVar22 * 4);
        if (*(float *)(iVar18 + iVar21 * 4) == 1.0) {
          pOVar16 = (OrderFormMeleeDamage *)Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
          if (pOVar16 == (OrderFormMeleeDamage *)0x0) {
            std::exception::exception((exception *)local_48,&PTR_s_bad_allocation_01106a9c,1);
            local_48[0] = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(local_48,(ThrowInfo *)&DAT_01050758);
          }
          local_14 = 0;
          piVar17 = (int *)sr::OrderFormMeleeDamage::ctor_dtor
                                     (pOVar16,iVar20,iVar19,1,*(undefined4 *)(in_ECX + 0x618),in_ECX
                                     );
          local_14 = 0xffffffff;
          (**(code **)(*piVar17 + 8))();
        }
        iVar22 = iVar22 + 1;
        *(undefined4 *)(iVar19 + 0x50) = *(undefined4 *)(iVar18 + iVar21 * 4);
      } while (iVar22 < *(int *)(iVar23 + 0x8b4));
    }
  }
  ExceptionList = local_1c;
  return;
}



// 00962950  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int iVar10;
  OrderFormMeleeDamage *pOVar11;
  int *piVar12;
  int in_ECX;
  float *pfVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auStack_122 [10];
  int local_118;
  int local_110;
  undefined **local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  int local_d8;
  float local_d0;
  float local_cc;
  int local_c8;
  int local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined **local_9c;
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
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_44;
  float local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6b6fe;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_c8 = in_ECX;
  iVar4 = Slots_GetCurrentPtr(DAT_01106d90 ^ (uint)(auStack_122 + -0xe));
  if (((iVar4 != 0) && (piVar5 = (int *)HandleTable_Lookup(), piVar5 != (int *)0x0)) &&
     (iVar4 = HandleTable_ResolvePtr(), iVar4 == in_ECX)) {
    iVar6 = Table_LookupIdValue_5();
    iVar4 = *(int *)(param_1 + 0x24);
    iVar15 = *(int *)(param_1 + 0x30) + iVar4;
    iVar16 = *(int *)(param_1 + 0x38) + iVar4;
    iVar4 = *(int *)(param_1 + 0x2c) + iVar4;
    local_110 = *(int *)(iVar6 + 0xb4);
    if (local_110 < piVar5[0x57]) {
      pfVar7 = (float *)(*(int *)(*(int *)piVar5[0x56] + 0x260) + local_110 * 0x30);
      pfVar13 = (float *)(local_110 * 0x10 + 0xc + iVar4);
      local_c4 = iVar4 - iVar15;
      pfVar17 = (float *)(local_110 * 0x10 + 8 + iVar15);
      pfVar8 = pfVar7 + 5;
      local_110 = piVar5[0x57] - local_110;
      do {
        local_f0 = (undefined **)pfVar17[-2];
        fVar19 = pfVar13[-2];
        fVar1 = pfVar13[-3];
        fVar20 = *(float *)(local_c4 + (int)pfVar17);
        local_ec = pfVar17[-1];
        local_e8 = *pfVar17;
        fVar21 = SQRT(fVar19 * fVar19 + fVar1 * fVar1 + fVar20 * fVar20 + *pfVar13 * *pfVar13);
        fVar18 = 0.0;
        local_cc = ABS(fVar21 - 0.0);
        if (0.0001 < local_cc) {
          fVar21 = 1.0 / fVar21;
          fVar18 = fVar1 * fVar21;
          fVar19 = fVar19 * fVar21;
          fVar20 = fVar20 * fVar21;
          fVar21 = *pfVar13 * fVar21;
        }
        else {
          fVar21 = 1.0;
          fVar20 = 0.0;
          fVar19 = 0.0;
        }
        local_d0 = fVar18 * fVar18;
        fVar1 = fVar19 * fVar19;
        local_a0 = fVar20 * fVar20;
        local_c0 = ((local_d0 + fVar21 * fVar21) - fVar1) - local_a0;
        local_b4 = (fVar19 * fVar18 - fVar21 * fVar20) * 2.0;
        local_a8 = (fVar21 * fVar19 + fVar20 * fVar18) * 2.0;
        local_bc = (fVar21 * fVar20 + fVar19 * fVar18) * 2.0;
        fVar22 = fVar21 * fVar21 - local_d0;
        local_b0 = (fVar1 + fVar22) - local_a0;
        local_a4 = (fVar20 * fVar19 - fVar21 * fVar18) * 2.0;
        local_a0 = (fVar22 - fVar1) + local_a0;
        *pfVar7 = local_c0;
        pfVar8[-4] = local_bc;
        local_b8 = (fVar20 * fVar18 - fVar21 * fVar19) * 2.0;
        pfVar8[-3] = local_b8;
        pfVar8[-2] = local_b4;
        pfVar8[-1] = local_b0;
        local_ac = (fVar21 * fVar18 + fVar20 * fVar19) * 2.0;
        *pfVar8 = local_ac;
        pfVar8[3] = local_a0;
        pfVar8[1] = local_a8;
        pfVar8[2] = local_a4;
        pfVar8[4] = (float)local_f0;
        pfVar8[5] = local_ec;
        pfVar8[6] = local_e8;
        pfVar17 = pfVar17 + 4;
        pfVar13 = pfVar13 + 4;
        pfVar7 = pfVar7 + 0xc;
        pfVar8 = pfVar8 + 0xc;
        local_110 = local_110 + -1;
        local_9c = local_f0;
        local_98 = local_ec;
        local_94 = local_e8;
      } while (local_110 != 0);
    }
    if (((&g_HandleTable_check)[(piVar5[0x155] & 0xffffU) * 2] == piVar5[0x155]) &&
       ((&g_HandleTable)[(piVar5[0x155] & 0xffffU) * 2] != 0)) {
      puVar9 = (undefined4 *)GetCurrentEntryPtr();
      local_90 = *puVar9;
      local_8c = puVar9[1];
      local_88 = puVar9[2];
      local_84 = puVar9[3];
      local_80 = puVar9[4];
      local_7c = puVar9[5];
      local_78 = puVar9[6];
      local_74 = puVar9[7];
      local_70 = puVar9[8];
      local_6c = puVar9[9];
      local_68 = puVar9[10];
      local_64 = puVar9[0xb];
      if ((_DAT_012779a0 & 1) == 0) {
        _DAT_012779a0 = _DAT_012779a0 | 1;
        DAT_01277994 = 0;
        DAT_01277998 = 0;
        DAT_0127799c = 0;
      }
      local_e0 = DAT_01277994;
      local_dc = DAT_01277998;
      local_d8 = piVar5[0x154];
      Mat3_SetFromEulerAngles(&local_e0);
      Obj_ForwardSetOr0x184(&local_90);
    }
    iVar14 = 0;
    if (0 < piVar5[0x59]) {
      do {
        iVar2 = *(int *)(piVar5[0x58] + iVar14 * 4);
        if (iVar2 != 0) {
          puVar9 = (undefined4 *)((piVar5[0x57] + iVar14) * 0x10 + iVar15);
          local_e0 = *puVar9;
          local_dc = puVar9[1];
          local_d8 = puVar9[2];
          iVar10 = (piVar5[0x57] + iVar14) * 0x10;
          fVar19 = *(float *)(iVar10 + 4 + iVar4);
          fVar1 = *(float *)(iVar10 + iVar4);
          fVar20 = *(float *)(iVar10 + 8 + iVar4);
          local_24 = *(float *)(iVar10 + 0xc + iVar4);
          fVar22 = 1.0;
          fVar21 = SQRT(fVar19 * fVar19 + fVar1 * fVar1 + fVar20 * fVar20 + local_24 * local_24);
          fVar18 = 0.0;
          if (0.0001 < ABS(fVar21 - 0.0)) {
            fVar21 = 1.0 / fVar21;
            fVar18 = fVar1 * fVar21;
            fVar19 = fVar19 * fVar21;
            fVar20 = fVar20 * fVar21;
            fVar22 = local_24 * fVar21;
          }
          else {
            fVar20 = 0.0;
            fVar19 = 0.0;
          }
          fVar1 = fVar19 * fVar19;
          fVar21 = fVar20 * fVar20;
          local_60 = ((fVar18 * fVar18 + fVar22 * fVar22) - fVar1) - fVar21;
          local_54 = (fVar19 * fVar18 - fVar22 * fVar20) * 2.0;
          fVar3 = fVar22 * fVar22 - fVar18 * fVar18;
          local_50 = (fVar1 + fVar3) - fVar21;
          local_44 = (fVar20 * fVar19 - fVar22 * fVar18) * 2.0;
          local_58 = (fVar20 * fVar18 - fVar22 * fVar19) * 2.0;
          *(float *)(iVar2 + 0x14) = (fVar22 * fVar20 + fVar19 * fVar18) * 2.0;
          *(float *)(iVar2 + 0x10) = local_60;
          *(float *)(iVar2 + 0x18) = local_58;
          *(float *)(iVar2 + 0x1c) = local_54;
          *(float *)(iVar2 + 0x20) = local_50;
          *(float *)(iVar2 + 0x24) = (fVar22 * fVar18 + fVar20 * fVar19) * 2.0;
          *(float *)(iVar2 + 0x30) = (fVar3 - fVar1) + fVar21;
          *(float *)(iVar2 + 0x28) = (fVar22 * fVar19 + fVar20 * fVar18) * 2.0;
          *(float *)(iVar2 + 0x2c) = local_44;
          *(undefined4 *)(iVar2 + 0x34) = local_e0;
          *(undefined4 *)(iVar2 + 0x38) = local_dc;
          *(int *)(iVar2 + 0x3c) = local_d8;
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < piVar5[0x59]);
    }
    iVar4 = 0;
    if (0 < *(int *)(iVar6 + 0x58c)) {
      do {
        iVar15 = *(int *)(piVar5[0x58] +
                         (*(int *)(*(int *)(iVar6 + 0x588) + iVar4 * 4) - piVar5[0x57]) * 4);
        iVar14 = *(int *)(*(int *)(iVar6 + 0x590) + iVar4 * 4);
        if (*(float *)(iVar16 + iVar14 * 4) == 1.0) {
          pOVar11 = (OrderFormMeleeDamage *)Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
          if (pOVar11 == (OrderFormMeleeDamage *)0x0) {
            std::exception::exception((exception *)&local_f0,&PTR_s_bad_allocation_01106a9c,1);
            local_f0 = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(&local_f0,(ThrowInfo *)&DAT_01050758);
          }
          local_14 = 0;
          piVar12 = (int *)sr::OrderFormMeleeDamage::ctor_dtor
                                     (pOVar11,piVar5,iVar15,0,*(undefined4 *)(local_c8 + 0x61c),
                                      local_c8);
          local_14 = 0xffffffff;
          (**(code **)(*piVar12 + 8))();
        }
        iVar4 = iVar4 + 1;
        *(undefined4 *)(iVar15 + 0x50) = *(undefined4 *)(iVar16 + iVar14 * 4);
      } while (iVar4 < *(int *)(iVar6 + 0x58c));
    }
    local_118 = *(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x24);
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0x20)) {
      do {
        (**(code **)(*piVar5 + 0x1b4))(local_118);
        local_118 = local_118 + 0x40;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_1 + 0x20));
    }
  }
  ExceptionList = local_1c;
  return;
}



// 009634c0  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  OrderFormMeleeDamage *pOVar11;
  int *piVar12;
  int in_ECX;
  int iVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auStack_122 [2];
  float *local_120;
  undefined **local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  float local_d0;
  float local_cc;
  int local_c8;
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
  undefined **local_9c;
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
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_44;
  float local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6b72e;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_c8 = in_ECX;
  iVar4 = Slots_GetCurrentPtr(DAT_01106d90 ^ (uint)(auStack_122 + -0xe));
  if (((iVar4 != 0) && (iVar4 = HandleTable_Lookup(), iVar4 != 0)) &&
     (iVar5 = HandleTable_ResolvePtr(), iVar5 == in_ECX)) {
    iVar6 = Table_LookupIdValue_5();
    iVar5 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x38) + iVar5;
    iVar15 = *(int *)(param_1 + 0x30) + iVar5;
    iVar5 = *(int *)(param_1 + 0x2c) + iVar5;
    iVar14 = *(int *)(iVar6 + 0xb4);
    if (iVar14 < *(int *)(iVar4 + 0x3d0)) {
      local_120 = (float *)(*(int *)(**(int **)(iVar4 + 0x3cc) + 0x260) + iVar14 * 0x30);
      pfVar17 = (float *)(iVar14 * 0x10 + 0xc + iVar5);
      pfVar16 = (float *)(iVar14 * 0x10 + 8 + iVar15);
      pfVar7 = local_120 + 5;
      do {
        local_f0 = (undefined **)pfVar16[-2];
        fVar19 = pfVar17[-2];
        fVar1 = pfVar17[-3];
        fVar20 = *(float *)((iVar5 - iVar15) + (int)pfVar16);
        local_ec = pfVar16[-1];
        local_e8 = *pfVar16;
        fVar21 = SQRT(fVar19 * fVar19 + fVar1 * fVar1 + fVar20 * fVar20 + *pfVar17 * *pfVar17);
        fVar18 = 0.0;
        local_c4 = fVar21 - 0.0;
        local_cc = ABS(local_c4);
        if (0.0001 < local_cc) {
          fVar21 = 1.0 / fVar21;
          fVar18 = fVar1 * fVar21;
          fVar19 = fVar19 * fVar21;
          fVar20 = fVar20 * fVar21;
          fVar21 = *pfVar17 * fVar21;
        }
        else {
          fVar21 = 1.0;
          fVar20 = 0.0;
          fVar19 = 0.0;
        }
        local_d0 = fVar18 * fVar18;
        fVar1 = fVar19 * fVar19;
        local_a0 = fVar20 * fVar20;
        local_c0 = ((local_d0 + fVar21 * fVar21) - fVar1) - local_a0;
        local_b4 = (fVar19 * fVar18 - fVar21 * fVar20) * 2.0;
        local_a8 = (fVar21 * fVar19 + fVar20 * fVar18) * 2.0;
        local_bc = (fVar21 * fVar20 + fVar19 * fVar18) * 2.0;
        fVar22 = fVar21 * fVar21 - local_d0;
        local_b0 = (fVar1 + fVar22) - local_a0;
        local_a4 = (fVar20 * fVar19 - fVar21 * fVar18) * 2.0;
        local_a0 = (fVar22 - fVar1) + local_a0;
        *local_120 = local_c0;
        pfVar7[-4] = local_bc;
        local_b8 = (fVar20 * fVar18 - fVar21 * fVar19) * 2.0;
        pfVar7[-3] = local_b8;
        pfVar7[-2] = local_b4;
        pfVar7[-1] = local_b0;
        local_ac = (fVar21 * fVar18 + fVar20 * fVar19) * 2.0;
        *pfVar7 = local_ac;
        pfVar7[3] = local_a0;
        pfVar7[1] = local_a8;
        pfVar7[2] = local_a4;
        pfVar7[4] = (float)local_f0;
        pfVar7[5] = local_ec;
        pfVar7[6] = local_e8;
        iVar14 = iVar14 + 1;
        local_120 = local_120 + 0xc;
        pfVar16 = pfVar16 + 4;
        pfVar17 = pfVar17 + 4;
        pfVar7 = pfVar7 + 0xc;
        local_9c = local_f0;
        local_98 = local_ec;
        local_94 = local_e8;
      } while (iVar14 < *(int *)(iVar4 + 0x3d0));
    }
    uVar8 = *(uint *)(iVar4 + 0x55c) & 0xffff;
    if (((&g_HandleTable_check)[uVar8 * 2] == *(int *)(iVar4 + 0x55c)) &&
       ((&g_HandleTable)[uVar8 * 2] != 0)) {
      puVar9 = (undefined4 *)GetCurrentEntryPtr();
      local_90 = *puVar9;
      local_8c = puVar9[1];
      local_88 = puVar9[2];
      local_84 = puVar9[3];
      local_80 = puVar9[4];
      local_7c = puVar9[5];
      local_78 = puVar9[6];
      local_74 = puVar9[7];
      local_70 = puVar9[8];
      local_6c = puVar9[9];
      local_68 = puVar9[10];
      local_64 = puVar9[0xb];
      if ((_DAT_012779a0 & 1) == 0) {
        _DAT_012779a0 = _DAT_012779a0 | 1;
        DAT_01277994 = 0;
        DAT_01277998 = 0;
        DAT_0127799c = 0;
      }
      local_e0 = DAT_01277994;
      local_dc = DAT_01277998;
      local_d8 = *(undefined4 *)(iVar4 + 0x550);
      Mat3_SetFromEulerAngles(&local_e0);
      Obj_ForwardSetOr0x184(&local_90);
    }
    iVar14 = 0;
    if (0 < *(int *)(iVar4 + 0x3d8)) {
      do {
        iVar2 = *(int *)(*(int *)(iVar4 + 0x3d4) + iVar14 * 4);
        if (iVar2 != 0) {
          puVar9 = (undefined4 *)((*(int *)(iVar4 + 0x3d0) + iVar14) * 0x10 + iVar15);
          local_e0 = *puVar9;
          local_dc = puVar9[1];
          local_d8 = puVar9[2];
          iVar10 = (*(int *)(iVar4 + 0x3d0) + iVar14) * 0x10;
          fVar19 = *(float *)(iVar10 + 4 + iVar5);
          fVar1 = *(float *)(iVar10 + iVar5);
          fVar20 = *(float *)(iVar10 + 8 + iVar5);
          local_24 = *(float *)(iVar10 + 0xc + iVar5);
          fVar22 = 1.0;
          fVar21 = SQRT(fVar19 * fVar19 + fVar1 * fVar1 + fVar20 * fVar20 + local_24 * local_24);
          fVar18 = 0.0;
          if (0.0001 < ABS(fVar21 - 0.0)) {
            fVar21 = 1.0 / fVar21;
            fVar18 = fVar1 * fVar21;
            fVar19 = fVar19 * fVar21;
            fVar20 = fVar20 * fVar21;
            fVar22 = local_24 * fVar21;
          }
          else {
            fVar20 = 0.0;
            fVar19 = 0.0;
          }
          fVar1 = fVar19 * fVar19;
          fVar21 = fVar20 * fVar20;
          local_60 = ((fVar18 * fVar18 + fVar22 * fVar22) - fVar1) - fVar21;
          local_54 = (fVar19 * fVar18 - fVar22 * fVar20) * 2.0;
          fVar3 = fVar22 * fVar22 - fVar18 * fVar18;
          local_50 = (fVar1 + fVar3) - fVar21;
          local_44 = (fVar20 * fVar19 - fVar22 * fVar18) * 2.0;
          local_58 = (fVar20 * fVar18 - fVar22 * fVar19) * 2.0;
          *(float *)(iVar2 + 0x14) = (fVar22 * fVar20 + fVar19 * fVar18) * 2.0;
          *(float *)(iVar2 + 0x10) = local_60;
          *(float *)(iVar2 + 0x18) = local_58;
          *(float *)(iVar2 + 0x1c) = local_54;
          *(float *)(iVar2 + 0x20) = local_50;
          *(float *)(iVar2 + 0x24) = (fVar22 * fVar18 + fVar20 * fVar19) * 2.0;
          *(float *)(iVar2 + 0x30) = (fVar3 - fVar1) + fVar21;
          *(float *)(iVar2 + 0x28) = (fVar22 * fVar19 + fVar20 * fVar18) * 2.0;
          *(float *)(iVar2 + 0x2c) = local_44;
          *(undefined4 *)(iVar2 + 0x34) = local_e0;
          *(undefined4 *)(iVar2 + 0x38) = local_dc;
          *(undefined4 *)(iVar2 + 0x3c) = local_d8;
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < *(int *)(iVar4 + 0x3d8));
    }
    iVar5 = 0;
    if (0 < *(int *)(iVar6 + 0x5b0)) {
      do {
        iVar14 = *(int *)(*(int *)(iVar4 + 0x3d4) +
                         (*(int *)(*(int *)(iVar6 + 0x5ac) + iVar5 * 4) - *(int *)(iVar4 + 0x15c)) *
                         4);
        iVar15 = *(int *)(*(int *)(iVar6 + 0x5b4) + iVar5 * 4);
        if (*(float *)(iVar13 + iVar15 * 4) == 1.0) {
          pOVar11 = (OrderFormMeleeDamage *)Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
          if (pOVar11 == (OrderFormMeleeDamage *)0x0) {
            std::exception::exception((exception *)&local_f0,&PTR_s_bad_allocation_01106a9c,1);
            local_f0 = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(&local_f0,(ThrowInfo *)&DAT_01050758);
          }
          local_14 = 0;
          piVar12 = (int *)sr::OrderFormMeleeDamage::ctor_dtor
                                     (pOVar11,iVar4,iVar14,1,*(undefined4 *)(local_c8 + 0x618),
                                      local_c8);
          local_14 = 0xffffffff;
          (**(code **)(*piVar12 + 8))();
        }
        iVar5 = iVar5 + 1;
        *(undefined4 *)(iVar14 + 0x50) = *(undefined4 *)(iVar13 + iVar15 * 4);
      } while (iVar5 < *(int *)(iVar6 + 0x5b0));
    }
    local_120 = (float *)(*(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x24));
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0x20)) {
      do {
        Obj_ProcessFloatSetEvent(local_120);
        local_120 = (float *)((int)local_120 + 0x40);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_1 + 0x20));
    }
  }
  ExceptionList = local_1c;
  return;
}



// 00964030  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  OrderFormMeleeDamage *pOVar11;
  int *piVar12;
  int in_ECX;
  int iVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auStack_122 [2];
  float *local_120;
  undefined **local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  float local_d0;
  float local_cc;
  int local_c8;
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
  undefined **local_9c;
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
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_44;
  float local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6b75e;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_c8 = in_ECX;
  iVar4 = Slots_GetCurrentPtr(DAT_01106d90 ^ (uint)(auStack_122 + -0xe));
  if (((iVar4 != 0) && (iVar4 = HandleTable_Lookup(), iVar4 != 0)) &&
     (iVar5 = HandleTable_ResolvePtr(), iVar5 == in_ECX)) {
    iVar6 = Table_LookupIdValue_5();
    iVar5 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x38) + iVar5;
    iVar15 = *(int *)(param_1 + 0x30) + iVar5;
    iVar5 = *(int *)(param_1 + 0x2c) + iVar5;
    iVar14 = *(int *)(iVar6 + 0xb4);
    if (iVar14 < *(int *)(iVar4 + 1000)) {
      local_120 = (float *)(*(int *)(**(int **)(iVar4 + 0x3e4) + 0x260) + iVar14 * 0x30);
      pfVar17 = (float *)(iVar14 * 0x10 + 0xc + iVar5);
      pfVar16 = (float *)(iVar14 * 0x10 + 8 + iVar15);
      pfVar7 = local_120 + 5;
      do {
        local_f0 = (undefined **)pfVar16[-2];
        fVar19 = pfVar17[-2];
        fVar1 = pfVar17[-3];
        fVar20 = *(float *)((iVar5 - iVar15) + (int)pfVar16);
        local_ec = pfVar16[-1];
        local_e8 = *pfVar16;
        fVar21 = SQRT(fVar19 * fVar19 + fVar1 * fVar1 + fVar20 * fVar20 + *pfVar17 * *pfVar17);
        fVar18 = 0.0;
        local_c4 = fVar21 - 0.0;
        local_cc = ABS(local_c4);
        if (0.0001 < local_cc) {
          fVar21 = 1.0 / fVar21;
          fVar18 = fVar1 * fVar21;
          fVar19 = fVar19 * fVar21;
          fVar20 = fVar20 * fVar21;
          fVar21 = *pfVar17 * fVar21;
        }
        else {
          fVar21 = 1.0;
          fVar20 = 0.0;
          fVar19 = 0.0;
        }
        local_d0 = fVar18 * fVar18;
        fVar1 = fVar19 * fVar19;
        local_a0 = fVar20 * fVar20;
        local_c0 = ((local_d0 + fVar21 * fVar21) - fVar1) - local_a0;
        local_b4 = (fVar19 * fVar18 - fVar21 * fVar20) * 2.0;
        local_a8 = (fVar21 * fVar19 + fVar20 * fVar18) * 2.0;
        local_bc = (fVar21 * fVar20 + fVar19 * fVar18) * 2.0;
        fVar22 = fVar21 * fVar21 - local_d0;
        local_b0 = (fVar1 + fVar22) - local_a0;
        local_a4 = (fVar20 * fVar19 - fVar21 * fVar18) * 2.0;
        local_a0 = (fVar22 - fVar1) + local_a0;
        *local_120 = local_c0;
        pfVar7[-4] = local_bc;
        local_b8 = (fVar20 * fVar18 - fVar21 * fVar19) * 2.0;
        pfVar7[-3] = local_b8;
        pfVar7[-2] = local_b4;
        pfVar7[-1] = local_b0;
        local_ac = (fVar21 * fVar18 + fVar20 * fVar19) * 2.0;
        *pfVar7 = local_ac;
        pfVar7[3] = local_a0;
        pfVar7[1] = local_a8;
        pfVar7[2] = local_a4;
        pfVar7[4] = (float)local_f0;
        pfVar7[5] = local_ec;
        pfVar7[6] = local_e8;
        iVar14 = iVar14 + 1;
        local_120 = local_120 + 0xc;
        pfVar16 = pfVar16 + 4;
        pfVar17 = pfVar17 + 4;
        pfVar7 = pfVar7 + 0xc;
        local_9c = local_f0;
        local_98 = local_ec;
        local_94 = local_e8;
      } while (iVar14 < *(int *)(iVar4 + 1000));
    }
    uVar8 = *(uint *)(iVar4 + 0x558) & 0xffff;
    if (((&g_HandleTable_check)[uVar8 * 2] == *(int *)(iVar4 + 0x558)) &&
       ((&g_HandleTable)[uVar8 * 2] != 0)) {
      puVar9 = (undefined4 *)GetCurrentEntryPtr();
      local_90 = *puVar9;
      local_8c = puVar9[1];
      local_88 = puVar9[2];
      local_84 = puVar9[3];
      local_80 = puVar9[4];
      local_7c = puVar9[5];
      local_78 = puVar9[6];
      local_74 = puVar9[7];
      local_70 = puVar9[8];
      local_6c = puVar9[9];
      local_68 = puVar9[10];
      local_64 = puVar9[0xb];
      if ((_DAT_012779a0 & 1) == 0) {
        _DAT_012779a0 = _DAT_012779a0 | 1;
        DAT_01277994 = 0;
        DAT_01277998 = 0;
        DAT_0127799c = 0;
      }
      local_e0 = DAT_01277994;
      local_dc = DAT_01277998;
      local_d8 = *(undefined4 *)(iVar4 + 0x550);
      Mat3_SetFromEulerAngles(&local_e0);
      Obj_ForwardSetOr0x184(&local_90);
    }
    iVar14 = 0;
    if (0 < *(int *)(iVar4 + 0x3f0)) {
      do {
        iVar2 = *(int *)(*(int *)(iVar4 + 0x3ec) + iVar14 * 4);
        if (iVar2 != 0) {
          puVar9 = (undefined4 *)((*(int *)(iVar4 + 1000) + iVar14) * 0x10 + iVar15);
          local_e0 = *puVar9;
          local_dc = puVar9[1];
          local_d8 = puVar9[2];
          iVar10 = (*(int *)(iVar4 + 1000) + iVar14) * 0x10;
          fVar19 = *(float *)(iVar10 + 4 + iVar5);
          fVar1 = *(float *)(iVar10 + iVar5);
          fVar20 = *(float *)(iVar10 + 8 + iVar5);
          local_24 = *(float *)(iVar10 + 0xc + iVar5);
          fVar22 = 1.0;
          fVar21 = SQRT(fVar19 * fVar19 + fVar1 * fVar1 + fVar20 * fVar20 + local_24 * local_24);
          fVar18 = 0.0;
          if (0.0001 < ABS(fVar21 - 0.0)) {
            fVar21 = 1.0 / fVar21;
            fVar18 = fVar1 * fVar21;
            fVar19 = fVar19 * fVar21;
            fVar20 = fVar20 * fVar21;
            fVar22 = local_24 * fVar21;
          }
          else {
            fVar20 = 0.0;
            fVar19 = 0.0;
          }
          fVar1 = fVar19 * fVar19;
          fVar21 = fVar20 * fVar20;
          local_60 = ((fVar18 * fVar18 + fVar22 * fVar22) - fVar1) - fVar21;
          local_54 = (fVar19 * fVar18 - fVar22 * fVar20) * 2.0;
          fVar3 = fVar22 * fVar22 - fVar18 * fVar18;
          local_50 = (fVar1 + fVar3) - fVar21;
          local_44 = (fVar20 * fVar19 - fVar22 * fVar18) * 2.0;
          local_58 = (fVar20 * fVar18 - fVar22 * fVar19) * 2.0;
          *(float *)(iVar2 + 0x14) = (fVar22 * fVar20 + fVar19 * fVar18) * 2.0;
          *(float *)(iVar2 + 0x10) = local_60;
          *(float *)(iVar2 + 0x18) = local_58;
          *(float *)(iVar2 + 0x1c) = local_54;
          *(float *)(iVar2 + 0x20) = local_50;
          *(float *)(iVar2 + 0x24) = (fVar22 * fVar18 + fVar20 * fVar19) * 2.0;
          *(float *)(iVar2 + 0x30) = (fVar3 - fVar1) + fVar21;
          *(float *)(iVar2 + 0x28) = (fVar22 * fVar19 + fVar20 * fVar18) * 2.0;
          *(float *)(iVar2 + 0x2c) = local_44;
          *(undefined4 *)(iVar2 + 0x34) = local_e0;
          *(undefined4 *)(iVar2 + 0x38) = local_dc;
          *(undefined4 *)(iVar2 + 0x3c) = local_d8;
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < *(int *)(iVar4 + 0x3f0));
    }
    iVar5 = 0;
    if (0 < *(int *)(iVar6 + 0x5d0)) {
      do {
        iVar14 = *(int *)(*(int *)(iVar4 + 0x3ec) +
                         (*(int *)(*(int *)(iVar6 + 0x5cc) + iVar5 * 4) - *(int *)(iVar4 + 0x15c)) *
                         4);
        iVar15 = *(int *)(*(int *)(iVar6 + 0x5d4) + iVar5 * 4);
        if (*(float *)(iVar13 + iVar15 * 4) == 1.0) {
          pOVar11 = (OrderFormMeleeDamage *)Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
          if (pOVar11 == (OrderFormMeleeDamage *)0x0) {
            std::exception::exception((exception *)&local_f0,&PTR_s_bad_allocation_01106a9c,1);
            local_f0 = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(&local_f0,(ThrowInfo *)&DAT_01050758);
          }
          local_14 = 0;
          piVar12 = (int *)sr::OrderFormMeleeDamage::ctor_dtor
                                     (pOVar11,iVar4,iVar14,0,*(undefined4 *)(local_c8 + 0x61c),
                                      local_c8);
          local_14 = 0xffffffff;
          (**(code **)(*piVar12 + 8))();
        }
        iVar5 = iVar5 + 1;
        *(undefined4 *)(iVar14 + 0x50) = *(undefined4 *)(iVar13 + iVar15 * 4);
      } while (iVar5 < *(int *)(iVar6 + 0x5d0));
    }
    local_120 = (float *)(*(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x24));
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0x20)) {
      do {
        Obj_ProcessFloatSetEventB(local_120);
        local_120 = (float *)((int)local_120 + 0x40);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_1 + 0x20));
    }
  }
  ExceptionList = local_1c;
  return;
}



// 00964ba0  Calc_SelectBufferAddr

/* AI guess (low): Calc_SelectBufferAddr - Selects one of two buffers by flag and offset
   AI name (med): Selects one of two buffers by flag and offset */

int Calc_SelectBufferAddr(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = State_IsBusyOrPending();
  if (cVar1 == '\0') {
    return *(int *)(in_ECX + 0x35c) + *(int *)(in_ECX + 0x364) * 4;
  }
  return *(int *)(in_ECX + 0x7fc) + *(int *)(in_ECX + 0x364) * 4;
}



// 00964bd0  sr::Biped::vf8E

void __thiscall sr::Biped::vf8E(Biped *this,undefined4 param_2,char param_3)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  
  puVar1 = (uint *)(*(int *)&this->field_0x7fc + this->index_364 * 4);
  uVar2 = *puVar1 & 0xffff;
  piVar3 = (int *)(&g_HandleTable)[uVar2 * 2];
  uVar2 = (&g_HandleTable_check)[uVar2 * 2];
  if (uVar2 != *puVar1) {
    piVar3 = (int *)0x0;
  }
  if (((*(int *)&this->field_0x7f8 != 0) && (piVar3 != (int *)0x0)) &&
     ((Ai_UpdateSubtasks(param_2), param_3 != '\0' || (this->field_0x386 != '\0')))) {
    (**(code **)(*piVar3 + 0x78))(*(undefined4 *)&this->field_0x7f8,0x3f800000);
    if (this->field_0x385 == '\0') {
      Array_BuildSlotPointers27(uVar2,*(undefined4 *)&this->field_0x7f8,0x3f800000);
    }
    Objs_SetWeightOne(*(undefined4 *)&this->field_0x7f8,0x3f800000);
    this->field_0x805 = param_3;
  }
  return;
}



// 00964cb0  sr::Biped::vf8F

/* WARNING: Removing unreachable block (ram,0x00964f22) */
/* WARNING: Removing unreachable block (ram,0x00964f34) */
/* WARNING: Removing unreachable block (ram,0x00964f28) */

void __thiscall sr::Biped::vf8F(Biped *this,undefined4 param_2)

{
  uint *puVar1;
  undefined1 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_EBX;
  int *piVar6;
  undefined4 unaff_ESI;
  float10 fVar7;
  undefined4 unaff_retaddr;
  undefined1 auStack_1a [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 local_10;
  int local_c;
  int *local_8;
  uint local_4;
  
  uVar3 = *(uint *)&this->field_0x1c & 0xffff;
  local_10 = (&g_HandleTable)[uVar3 * 2];
  local_c = (&g_HandleTable_check)[uVar3 * 2];
  if (local_c != *(int *)&this->field_0x1c) {
    local_10 = 0;
  }
  puVar1 = (uint *)(*(int *)&this->field_0x354 + this->index_364 * 4);
  uVar3 = *puVar1 & 0xffff;
  local_8 = (int *)(&g_HandleTable)[uVar3 * 2];
  local_4 = (&g_HandleTable_check)[uVar3 * 2];
  if (local_4 == *puVar1) {
    piVar6 = local_8;
  }
  else {
    piVar6 = (int *)0x0;
  }
  if ((*(int *)&this->field_0x23c != 0) && (piVar6 != (int *)0x0)) {
    (**(code **)(*piVar6 + 0x98))(param_2);
    piVar4 = (int *)Handle_LookupEntry();
    if (piVar4 != (int *)0x0) {
      Ai_UpdateSubtasks(unaff_retaddr);
      iVar5 = Wrap_VCall74NullGuard();
      if ((iVar5 != 0xe) ||
         (fVar7 = (float10)Obj_GetNormalizedValue(), fVar7 <= (float10)0.8500000238418579)) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
      this->field_0x368 = uVar2;
    }
    if (((char)param_2 != '\0') || (this->field_0x386 != '\0')) {
      (**(code **)(*piVar6 + 0x78))(*(undefined4 *)&this->field_0x23c,0x3f800000);
      if ((*(char *)(iStack_14 + 0x9ca) != '\0') && ((char)piVar6[0x1d] != '\0')) {
        *(undefined1 *)(piVar6 + 0x1d) = 0;
        (**(code **)(*(int *)this + 0xdc))(5,0);
      }
      if ((((this->field_0x384 == '\0') && (piVar4 != (int *)0x0)) &&
          (*(uint *)&this->field_0x36c = *(uint *)&this->field_0x36c | 4,
          *(int *)&this->field_0x78 != 4)) && ((char)param_2 != '\0')) {
        if (this->field_0x385 == '\0') {
          Array_BuildSlotPointers27(unaff_retaddr,*(undefined4 *)&this->field_0x23c,piVar4[0x3f]);
        }
        (**(code **)(*piVar4 + 0x78))(*(undefined4 *)&this->field_0x23c,piVar4[0x3f]);
        Objs_SetWeightOne(*(undefined4 *)&this->field_0x23c,piVar4[0x3f]);
      }
      this->field_0x804 = (char)param_2;
    }
    if (this->field_0x490 == '\0') {
      uStack_18 = 0;
      (**(code **)(*piVar6 + 0x80))(auStack_1a + -4,&uStack_18);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x80))(auStack_1a + -0xb,auStack_1a + -10);
      }
      this->field_0x49c = (char)((uint)unaff_ESI >> 0x10);
      *(uint *)&this->field_0x4a0 =
           CONCAT13((char)((uint)unaff_EBX >> 0x18),(uint3)(ushort)unaff_EBX);
    }
  }
  return;
}



// 00964f70  sr::Biped::vf8D

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall sr::Biped::vf8D(Biped *this)

{
  uint *puVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  uint local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  uVar4 = *(uint *)&this->field_0x1c & 0xffff;
  local_10 = (float)(&g_HandleTable)[uVar4 * 2];
  local_c = (&g_HandleTable_check)[uVar4 * 2];
  local_1c = (float)*(double *)(DAT_0126deec + 0x40);
  if (local_c == *(int *)&this->field_0x1c) {
    iVar5 = (int)local_10;
  }
  else {
    iVar5 = 0;
  }
  Ctrl_ComputeAimParams(&local_18,local_4,local_8,&local_24,&local_20,0);
  local_18 = SQRT(local_20 * local_20 + local_24 * local_24) * local_18;
  if (local_18 < 0.1) {
    local_18 = 0.0;
    local_24 = 0.0;
    local_20 = 0.0;
    *(float *)&this->field_0x450 = *(float *)&this->field_0x450 + local_1c;
    *(undefined4 *)&this->field_0x44c = 0;
  }
  else {
    *(float *)&this->field_0x44c = *(float *)&this->field_0x44c + local_1c;
    *(undefined4 *)&this->field_0x450 = 0;
  }
  local_10 = *(float *)&this->field_0xc6c;
  *(float *)&this->field_0x418 = local_18;
  *(float *)&this->field_0x40c = *(float *)&this->field_0x40c * 0.5 + local_10 * 0.5;
  *(float *)&this->field_0x414 =
       *(float *)&this->field_0x414 * 0.5 + *(float *)&this->field_0xc74 * 0.5;
  if (this->field_0xcfc == '\0') {
    *(float *)&this->field_0x410 =
         *(float *)&this->field_0xc70 * 0.5 + *(float *)&this->field_0x410 * 0.5;
  }
  else {
    *(undefined4 *)&this->field_0x410 = 0;
  }
  fVar7 = 1.5707964;
  local_1c = ABS(local_10);
  if (0.0001 < local_1c) {
    local_14 = ABS(*(float *)&this->field_0xc74);
    if (0.0001 < local_14) {
      fVar6 = (float10)_CIatan2();
      fVar7 = (float)fVar6;
      local_14 = fVar7;
    }
  }
  else {
    fVar7 = 0.0;
  }
  if (0.0 < local_10) {
    fVar7 = fVar7 * -1.0;
  }
  *(float *)&this->field_0x420 = fVar7 / 0.7853982;
  if (*(char *)(iVar5 + 0x92) == '\0') {
    fVar7 = *(float *)&this->field_0x438 / 1.5707964;
  }
  else {
    fVar7 = *(float *)&this->field_0x438 / 1.0471976;
  }
  *(float *)&this->field_0x440 = fVar7;
  puVar1 = (uint *)(*(int *)&this->field_0x354 + this->index_364 * 4);
  *(float *)&this->field_0x43c = *(float *)&this->field_0x434 / 1.5707964;
  uVar4 = *puVar1 & 0xffff;
  local_10 = (float)(&g_HandleTable)[uVar4 * 2];
  local_c = (&g_HandleTable_check)[uVar4 * 2];
  if ((local_c == *puVar1) && (local_10 != 0.0)) {
    this->field_0x709 = 0;
    if (((*(int *)((int)local_10 + 0x54) == -1) || (*(int *)((int)local_10 + 0x54) == -2)) &&
       (*(int *)((int)local_10 + 100) == 0)) {
      iVar5 = Wrap_VCall74NullGuard();
    }
    else {
      iVar5 = Obj_GetActiveIndex();
    }
    if ((((iVar5 == 1) || (iVar5 == 8)) || (iVar5 == 0x1c)) || (iVar5 == 0x27)) {
      this->field_0x709 = 1;
    }
    if (((iVar5 < 1) || (0xe < iVar5)) && (4 < iVar5 - 0x1cU)) {
      this->field_0x708 = 0;
    }
    else {
      this->field_0x708 = 1;
    }
  }
  iVar5 = 0;
  if (0 < *(int *)&this->field_0x16c) {
    do {
      iVar2 = *(int *)(*(int *)&this->field_0x168 + iVar5 * 4);
      cVar3 = Tree_IsAncestorOf(DAT_01279404);
      if (cVar3 != '\0') {
        *(undefined1 *)(iVar2 + 0x5d) = 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)&this->field_0x16c);
  }
  iVar5 = 0;
  if (0 < this->childCount) {
    do {
      iVar2 = *(int *)((int)this->children + iVar5 * 4);
      cVar3 = Tree_IsAncestorOf(DAT_01279404);
      if (cVar3 != '\0') {
        *(undefined1 *)(iVar2 + 0x5d) = 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < this->childCount);
  }
  this->field_0x334 = 0;
  if ((_DAT_0127906c & 1) == 0) {
    _DAT_0127906c = _DAT_0127906c | 1;
    DAT_01279060 = 0;
    DAT_01279064 = 0;
    DAT_01279068 = 0;
  }
  *(undefined4 *)&this->field_0x174 = DAT_01279060;
  *(undefined4 *)&this->field_0x178 = DAT_01279064;
  *(undefined4 *)&this->field_0x17c = DAT_01279068;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)&this->field_0x180 = DAT_01279040;
  *(undefined4 *)&this->field_0x184 = DAT_01279044;
  *(undefined4 *)&this->field_0x188 = DAT_01279048;
  this->field_0x804 = 0;
  this->field_0x805 = 0;
  return;
}



// 00965450  sr::Biped::vf8C

void __thiscall sr::Biped::vf8C(Biped *this)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  float fVar6;
  undefined4 uVar7;
  
  if (*(int *)&this->field_0x23c != 0) {
    std::bad_alloc::ctor_dtor();
  }
  if (*(int *)&this->field_0x7f8 != 0) {
    std::bad_alloc::ctor_dtor();
  }
  uVar3 = this->hF90 & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar3 * 2];
  fVar6 = (float)*(double *)(DAT_0126deec + 0x40);
  if (((((&g_HandleTable_check)[uVar3 * 2] == this->hF90) && (piVar1 != (int *)0x0)) &&
      (cVar2 = (**(code **)(*piVar1 + 0x80))(), cVar2 != '\0')) &&
     (cVar2 = (**(code **)(*piVar1 + 0x4c))(), cVar2 != '\0')) {
    cVar2 = (**(code **)(*piVar1 + 0xec))();
    if (cVar2 == '\0') {
      (**(code **)(*(int *)this + 0x23c))(fVar6,1);
      pcVar5 = *(code **)(*(int *)this + 0x238);
      uVar7 = 0;
      goto LAB_0096554f;
    }
    (**(code **)(*(int *)this + 0x23c))(fVar6,1 < *(int *)(DAT_01277b7c + 0x60));
    pcVar5 = *(code **)(*(int *)this + 0x238);
  }
  else {
    pcVar5 = *(code **)(*(int *)this + 0x23c);
  }
  uVar7 = 1;
LAB_0096554f:
  (*pcVar5)(fVar6,uVar7);
  this->field_0x386 = 0;
  if ((*(int *)&this->field_0x78 == 4) && (iVar4 = Wrap_VCall74NullGuard(), iVar4 == 0)) {
    (**(code **)(*(int *)this + 0x134))(1);
  }
  return;
}



// 009655d0  Obj_HasActiveSubobject

/* AI guess (low): Obj_HasActiveSubobject - Checks object validity and helper flag
   AI name (med): Checks object validity and active state flag */

undefined4 Obj_HasActiveSubobject(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  if (((((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0xa0)) &&
       ((&g_HandleTable)[uVar2 * 2] != 0)) && (*(int *)((&g_HandleTable)[uVar2 * 2] + 0x8c) != 0))
     && (cVar1 = Class_HasActiveStateFlag(), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



// 00965640  Obj_GetField8C

/* AI guess (low): Obj_GetField8C - Returns dword at offset 0x8c when valid
   AI name (med): Returns dword at offset 0x8C when valid */

undefined4 Obj_GetField8C(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0xa0)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    return *(undefined4 *)((&g_HandleTable)[uVar1 * 2] + 0x8c);
  }
  return 0;
}



// 009656a0  FUN_009656a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Geom_ComputeDistanceAdjust - triangle distance and normal math, purpose partly
   unclear
   AI guess (low): Geom_ComputeDistanceAdjust - Triangle distance and normal math, purpose partly
   unclear */

void FUN_009656a0(int param_1,int param_2,int param_3,int param_4,float *param_5)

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
  float local_78;
  float local_70;
  float fStack_6c;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = *(float *)(param_2 + 0x24);
  fVar2 = *(float *)(param_2 + 0x28);
  fVar3 = *(float *)(param_2 + 0x2c);
  fVar4 = *(float *)(param_3 + 0x2c);
  local_70 = *(float *)(param_3 + 0x24);
  fStack_6c = *(float *)(param_3 + 0x28);
  fVar8 = SQRT((fVar1 - local_70) * (fVar1 - local_70) + (fVar2 - fStack_6c) * (fVar2 - fStack_6c) +
               (fVar3 - fVar4) * (fVar3 - fVar4));
  fVar15 = local_70 - *(float *)(param_4 + 0x24);
  fVar14 = fStack_6c - *(float *)(param_4 + 0x28);
  fVar9 = fVar4 - *(float *)(param_4 + 0x2c);
  fVar15 = SQRT(fVar14 * fVar14 + fVar15 * fVar15 + fVar9 * fVar9);
  fVar9 = *(float *)(param_1 + 0x24) - fVar1;
  fVar14 = *(float *)(param_1 + 0x28) - fVar2;
  fVar10 = *(float *)(param_1 + 0x2c) - fVar3;
  fVar14 = SQRT(fVar14 * fVar14 + fVar9 * fVar9 + fVar10 * fVar10);
  if (0.0001 < ABS(fVar14)) {
    if (param_5 != (float *)0x0) {
      local_70 = *param_5;
      fStack_6c = param_5[1];
      fVar4 = param_5[2];
    }
    fStack_6c = fStack_6c - fVar2;
    local_70 = local_70 - fVar1;
    fVar9 = 1.0 / fVar14;
    fVar10 = (*(float *)(param_1 + 0x24) - *(float *)(param_2 + 0x24)) * fVar9;
    fVar11 = (*(float *)(param_1 + 0x28) - *(float *)(param_2 + 0x28)) * fVar9;
    fVar9 = (*(float *)(param_1 + 0x2c) - *(float *)(param_2 + 0x2c)) * fVar9;
    fVar6 = (fVar4 - fVar3) * fVar11 - fStack_6c * fVar9;
    fVar4 = local_70 * fVar9 - (fVar4 - fVar3) * fVar10;
    fVar12 = fStack_6c * fVar10 - local_70 * fVar11;
    if ((DAT_01277a14 & 1) == 0) {
      DAT_01277a14 = DAT_01277a14 | 1;
      _DAT_01277a08 = 0.0001;
      _DAT_01277a0c = 0.0001;
      _DAT_01277a10 = 0.0001;
    }
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0.0;
      DAT_012779fc = 0.0;
      DAT_01277a00 = 0.0;
    }
    local_78 = ABS(fVar6 - DAT_012779f8);
    if (((local_78 <= _DAT_01277a08) &&
        (local_78 = ABS(fVar4 - DAT_012779fc), local_78 <= _DAT_01277a0c)) &&
       (local_78 = ABS(fVar12 - DAT_01277a00), local_78 <= _DAT_01277a10)) {
      return;
    }
    fVar7 = 1.0 / SQRT(fVar4 * fVar4 + fVar6 * fVar6 + fVar12 * fVar12);
    fVar13 = (fVar15 + fVar8) * 0.98;
    if (fVar13 < fVar14) {
      fVar14 = *(float *)(param_2 + 0x28);
      fVar5 = *(float *)(param_2 + 0x2c);
      *(float *)(param_1 + 0x24) = fVar10 * fVar13 + *(float *)(param_2 + 0x24);
      *(float *)(param_1 + 0x28) = fVar11 * fVar13 + fVar14;
      *(float *)(param_1 + 0x2c) = fVar9 * fVar13 + fVar5;
      fVar14 = fVar13;
    }
    fVar13 = ((fVar14 * fVar14 + fVar8 * fVar8) - fVar15 * fVar15) / (fVar14 * 2.0);
    fVar14 = fVar14 - fVar13;
    fVar15 = fVar8 * fVar8 - fVar13 * fVar13;
    if (fVar15 < 0.0) {
      fVar15 = 0.0;
    }
    fVar15 = SQRT(fVar15);
    fVar5 = (fVar4 * fVar7 * fVar9 - fVar12 * fVar7 * fVar11) * fVar15;
    local_1c = fVar13 * fVar10 + fVar5;
    fVar12 = (fVar12 * fVar7 * fVar10 - fVar7 * fVar6 * fVar9) * fVar15;
    local_18 = fVar13 * fVar11 + fVar12;
    fVar15 = (fVar7 * fVar6 * fVar11 - fVar4 * fVar7 * fVar10) * fVar15;
    local_14 = fVar13 * fVar9 + fVar15;
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0;
      DAT_012779ac = 0;
      DAT_012779b0 = 0;
    }
    *(undefined4 *)(param_2 + 0x24) = DAT_012779a8;
    *(undefined4 *)(param_2 + 0x28) = DAT_012779ac;
    *(undefined4 *)(param_2 + 0x2c) = DAT_012779b0;
    Matrix_BuildOrthonormalFrame(&local_1c,1,2,0);
    *(float *)(param_2 + 0x24) = fVar1;
    *(float *)(param_2 + 0x28) = fVar2;
    *(float *)(param_2 + 0x2c) = fVar3;
    fVar4 = *(float *)(param_2 + 0xc);
    fVar6 = *(float *)(param_2 + 0x10);
    fVar7 = *(float *)(param_2 + 0x14);
    local_1c = fVar14 * fVar10 - fVar5;
    local_18 = fVar14 * fVar11 - fVar12;
    local_14 = fVar14 * fVar9 - fVar15;
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0;
      DAT_012779ac = 0;
      DAT_012779b0 = 0;
    }
    *(undefined4 *)(param_3 + 0x24) = DAT_012779a8;
    *(undefined4 *)(param_3 + 0x28) = DAT_012779ac;
    *(undefined4 *)(param_3 + 0x2c) = DAT_012779b0;
    Matrix_BuildOrthonormalFrame(&local_1c,1,2,0);
    *(float *)(param_3 + 0x24) = fVar8 * fVar4 + fVar1;
    *(float *)(param_3 + 0x28) = fVar6 * fVar8 + fVar2;
    *(float *)(param_3 + 0x2c) = fVar7 * fVar8 + fVar3;
    Mat3x4_CopyFrom(param_1);
  }
  return;
}



// 00966050  Class_SetIndexAndLookup

/* AI guess (low): Class_SetIndexAndLookup - stores index and loads table entry
   AI name (med): Stores index and loads table entry value */

void Class_SetIndexAndLookup(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 != 0) {
    *(int *)(in_ECX + 0x494) = param_1;
    iVar1 = HandleTable_ResolveE();
    *(undefined4 *)(in_ECX + 0x498) =
         *(undefined4 *)(*(int *)(iVar1 + 0x7f8) + *(int *)(in_ECX + 0x494) * 4);
  }
  return;
}



// 00966090  Action_ClassifyId

/* AI name (med): Maps action id to category code one to five */

undefined4 Action_ClassifyId(char param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x35c) + *(int *)(in_ECX + 0x364) * 4);
  uVar4 = *puVar1 & 0xffff;
  if (((((&g_HandleTable_check)[uVar4 * 2] == *puVar1) && ((&g_HandleTable)[uVar4 * 2] != 0)) &&
      (param_1 == '\0')) && (cVar2 = Obj_IsActiveOrReady(), cVar2 != '\0')) {
    return 4;
  }
  cVar2 = Obj_IsActiveOrReady();
  if (cVar2 != '\0') {
    return 3;
  }
  iVar3 = Wrap_VCall74NullGuard();
  if (iVar3 == -1) {
    iVar3 = Obj_GetActiveIndex();
  }
  switch(iVar3) {
  case 1:
  case 6:
  case 7:
  case 8:
  case 0xd:
  case 0xe:
  case 0x1c:
  case 0x1f:
  case 0x20:
  case 0x22:
  case 0x24:
  case 0x27:
  case 0x28:
  case 0x29:
    return 1;
  case 2:
  case 3:
  case 4:
  case 5:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xf:
  case 0x10:
  case 0x1d:
  case 0x1e:
  case 0x23:
  case 0x25:
  case 0x2b:
    return 2;
  default:
    return 5;
  }
}



// 009661f0  Table_SelectMinMaxByMode

/* AI guess (low): Table_SelectMinMaxByMode - state switch sets min/max values per mode
   AI name (med): State switch sets min and max values per mode */

void Table_SelectMinMaxByMode(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Wrap_VCall74NullGuard();
  *param_2 = iVar1;
  if (iVar1 == -1) {
    iVar1 = Obj_GetActiveIndex();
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
      }
      *param_3 = 3;
      return;
    case 7:
      if ((*param_2 < 9) || (0xc < *param_2)) {
        *param_2 = 9;
        *param_3 = 0x2d;
        return;
      }
      break;
    default:
      goto switchD_0096628f_default;
    }
  }
  *param_3 = 0x2d;
switchD_0096628f_default:
  return;
}



// 00966440  AI_UpdateStateMachine

/* AI guess (low): AI_UpdateStateMachine - updates AI state and dispatches by action
   AI name (med): Updates AI state and dispatches by action */

int AI_UpdateStateMachine(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  undefined4 uVar5;
  
  iVar3 = *(int *)(in_ECX + 0x494);
  *(int *)(in_ECX + 0x480) = param_4;
  *(undefined4 *)(in_ECX + 0x484) = param_5;
  if ((param_2 != 0) || (param_2 = iVar3, iVar3 != 0)) {
    *(int *)(in_ECX + 0x494) = param_2;
    iVar2 = HandleTable_ResolveE();
    *(undefined4 *)(in_ECX + 0x498) =
         *(undefined4 *)(*(int *)(iVar2 + 0x7f8) + *(int *)(in_ECX + 0x494) * 4);
  }
  Table_SelectMinMaxByMode(param_3,&param_4,&param_5);
  if (*(char *)(in_ECX + 0xcf2) == '\0') {
    if ((param_4 != 8) && (param_4 != 9)) goto LAB_009664df;
    uVar5 = 1;
  }
  else {
    if ((param_4 == 8) || (param_4 == 9)) goto LAB_009664df;
    uVar5 = 0;
  }
  Camera_ApplyModeState(uVar5);
LAB_009664df:
  puVar1 = (uint *)(*(int *)(in_ECX + 0x35c) + *(int *)(in_ECX + 0x364) * 4);
  uVar4 = *puVar1 & 0xffff;
  iVar2 = (&g_HandleTable)[uVar4 * 2];
  if ((&g_HandleTable_check)[uVar4 * 2] != *puVar1) {
    iVar2 = 0;
  }
  param_1 = param_1 + 1;
  switch(param_1) {
  case 0:
    iVar3 = Anim_UpdateStateEngine(param_4);
    return iVar3;
  case 3:
    iVar3 = Anim_DispatchStateTransition(8,param_4);
    return iVar3;
  case 4:
    iVar3 = Anim_DispatchStateTransition(5,param_4);
    return iVar3;
  case 5:
    iVar3 = Anim_DispatchStateTransition(6,param_4);
    return iVar3;
  case 6:
    iVar3 = Anim_DispatchStateTransition(7,param_4);
    return iVar3;
  case 7:
    iVar3 = Anim_DispatchStateTransition(9,param_4);
    return iVar3;
  case 8:
    iVar3 = Anim_DispatchStateTransition(10,param_4);
    return iVar3;
  case 9:
    iVar3 = Anim_DispatchStateTransition(0x1e,param_4);
    return iVar3;
  case 10:
    if (iVar3 == 1) {
      if (param_3 == 1) {
        iVar3 = Anim_DispatchStateTransition(0x1f,param_4);
        return iVar3;
      }
      if (iVar2 != 0) {
        iVar3 = Anim_SetStateWithOverride(0xe,param_5);
        return iVar3;
      }
    }
    else {
      if (iVar3 == 2) {
        iVar3 = Anim_DispatchStateTransition(0x23,param_4);
        return iVar3;
      }
      if (iVar3 == 4) {
        iVar3 = Anim_DispatchStateTransition(0x31,param_4);
        return iVar3;
      }
      if (iVar3 == 7) {
        iVar3 = Anim_DispatchStateTransition(0x32,param_4);
        return iVar3;
      }
    }
    break;
  case 0xb:
    if (iVar2 != 0) {
      param_1 = *(int *)(in_ECX + 0x498) + -1;
      switch(param_1) {
      case 0:
        iVar3 = Anim_SetStateWithOverride(3,param_5);
        return iVar3;
      case 1:
        iVar3 = Anim_SetStateWithOverride(4,param_5);
        return iVar3;
      case 2:
        iVar3 = Anim_SetStateWithOverride(5,param_5);
        return iVar3;
      case 3:
        iVar3 = Anim_SetStateWithOverride(7,param_5);
        return iVar3;
      case 4:
        iVar3 = Anim_SetStateWithOverride(9,param_5);
        return iVar3;
      case 5:
        iVar3 = Anim_SetStateWithOverride(6,param_5);
        return iVar3;
      case 6:
        iVar3 = Anim_SetStateWithOverride(8,param_5);
        return iVar3;
      }
    }
    break;
  case 0xc:
    iVar3 = Anim_DispatchStateTransition(0x24,param_4);
    return iVar3;
  case 0xd:
    if (iVar2 != 0) {
      iVar3 = Anim_SetStateWithOverride(0xd,param_5);
      return iVar3;
    }
    break;
  case 0xe:
    iVar3 = Anim_DispatchStateTransition(0x19,param_4);
    return iVar3;
  case 0xf:
    iVar3 = Anim_DispatchStateTransition(0xb,param_4);
    return iVar3;
  case 0x10:
    iVar3 = Anim_DispatchStateTransition(0xc,param_4);
    return iVar3;
  case 0x11:
    iVar3 = Anim_DispatchStateTransition(0xd,param_4);
    return iVar3;
  case 0x12:
    iVar3 = Anim_DispatchStateTransition(0xe,param_4);
    return iVar3;
  case 0x13:
    iVar3 = Anim_DispatchStateTransition(0xf,param_4);
    return iVar3;
  case 0x14:
    iVar3 = Anim_DispatchStateTransition(0x10,param_4);
    return iVar3;
  case 0x15:
    iVar3 = Anim_DispatchStateTransition(0x11,param_4);
    return iVar3;
  case 0x16:
    iVar3 = Anim_DispatchStateTransition(0x12,param_4);
    return iVar3;
  case 0x17:
    iVar3 = Anim_DispatchStateTransition(0x13,param_4);
    return iVar3;
  case 0x18:
    iVar3 = Anim_DispatchStateTransition(0x14,param_4);
    return iVar3;
  case 0x19:
    if (iVar2 != 0) {
      iVar3 = Anim_SetStateWithOverride(0xf,param_5);
      return iVar3;
    }
    break;
  case 0x1a:
    if (iVar2 != 0) {
      iVar3 = Rand_NextWord();
      param_1 = iVar3 / 5;
      iVar3 = iVar3 % 5;
      if (iVar3 == 0) {
        iVar3 = Anim_SetStateWithOverride(10,param_5);
        return iVar3;
      }
      if (iVar3 == 1) {
        iVar3 = Anim_SetStateWithOverride(0xb,param_5);
        return iVar3;
      }
      if (iVar3 == 2) {
        iVar3 = Anim_SetStateWithOverride(0xc,param_5);
        return iVar3;
      }
    }
    break;
  case 0x1b:
    iVar3 = Anim_DispatchStateTransition(0x2b,param_4);
    return iVar3;
  case 0x1c:
    iVar3 = Anim_DispatchStateTransition(0x2c,param_4);
    return iVar3;
  case 0x1d:
    iVar3 = Anim_DispatchStateTransition(0x2d,param_4);
    return iVar3;
  case 0x1e:
    iVar3 = Anim_DispatchStateTransition(0x2e,param_4);
    return iVar3;
  case 0x1f:
    iVar3 = Anim_DispatchStateTransition(0x30,param_4);
    return iVar3;
  case 0x20:
    iVar3 = Anim_DispatchStateTransition(0x2f,param_4);
    return iVar3;
  case 0x21:
    if (iVar3 == 4) {
      iVar3 = Anim_DispatchStateTransition(0x28,param_4);
      return iVar3;
    }
    iVar3 = Anim_DispatchStateTransition(0x25,param_4);
    return iVar3;
  case 0x22:
    if (iVar3 == 4) {
      iVar3 = Anim_DispatchStateTransition(0x2a,param_4);
      return iVar3;
    }
    iVar3 = Anim_DispatchStateTransition(0x27,param_4);
    return iVar3;
  case 0x23:
    if (iVar3 == 4) {
      iVar3 = Anim_DispatchStateTransition(0x29,param_4);
      return iVar3;
    }
    iVar3 = Anim_DispatchStateTransition(0x26,param_4);
    return iVar3;
  case 0x24:
    iVar3 = Anim_DispatchStateTransition(0x36,param_4);
    return iVar3;
  case 0x25:
    iVar3 = Anim_DispatchStateTransition(0x37,param_4);
    return iVar3;
  case 0x26:
    if (iVar2 != 0) {
      iVar3 = Anim_SetStateWithOverride(0x10,param_5);
      return iVar3;
    }
    break;
  case 0x27:
    if (iVar2 != 0) {
      iVar3 = Anim_SetStateWithOverride(0x11,param_5);
      return iVar3;
    }
    break;
  case 0x28:
    iVar3 = Anim_DispatchStateTransition(0x39,0x10);
    return iVar3;
  case 0x29:
    iVar3 = Anim_DispatchStateTransition(0x3a,0x2b);
    return iVar3;
  case 0x2a:
    iVar3 = Anim_DispatchStateTransition(0x47,1);
    return iVar3;
  case 0x2b:
    iVar3 = Anim_DispatchStateTransition(0x48,param_4);
    return iVar3;
  case 0x2c:
    iVar3 = Anim_DispatchStateTransition(0x49,param_4);
    return iVar3;
  case 0x2d:
    iVar3 = Anim_DispatchStateTransition(0x4a,param_4);
    return iVar3;
  case 0x2e:
    iVar3 = Anim_DispatchStateTransition(0x4b,param_4);
    return iVar3;
  case 0x2f:
    iVar3 = Anim_DispatchStateTransition(0x4c,param_4);
    return iVar3;
  case 0x30:
    iVar3 = Anim_DispatchStateTransition(0x4c,param_4);
    return iVar3;
  case 0x31:
    param_1 = Anim_DispatchStateTransition(0x33,param_4);
  }
  return param_1;
}



// 00966c50  Anim_BlendTowardTargets

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): moves blend values toward targets at rate */

void Anim_BlendTowardTargets(int param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int in_ECX;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = *(uint *)(param_1 + 0x768) & 0xffff;
  iVar1 = (&g_HandleTable)[uVar2 * 2];
  if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(param_1 + 0x768)) && (iVar1 != 0)) {
    if (*(int *)(iVar1 + 0x10) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) >> 2;
    }
    if (*(byte *)(in_ECX + 0x49c) < uVar2) {
      iVar1 = *(int *)(*(int *)(iVar1 + 0x10) + (uint)*(byte *)(in_ECX + 0x49c) * 4);
      pfVar3 = (float *)(in_ECX + 0x4c4);
      pfVar5 = (float *)(iVar1 + 0x20);
      iVar7 = 3;
      do {
        iVar6 = iVar7;
        if (0.0001 < ABS(*(float *)(in_ECX + 0x4a0))) {
          fVar8 = (1.0 - *(float *)(in_ECX + 0x4a0)) * *pfVar3 +
                  *(float *)(in_ECX + 0x4a0) * *pfVar5;
LAB_00966df9:
          *pfVar3 = fVar8;
        }
        else if (*pfVar5 <= *pfVar3) {
          if (*pfVar5 < *pfVar3) {
            *pfVar3 = *pfVar3 - *(float *)(param_1 + 0x76c) * param_2;
            fVar8 = *pfVar5;
            if (*pfVar3 < fVar8) goto LAB_00966df9;
          }
        }
        else {
          *pfVar3 = *(float *)(param_1 + 0x76c) * param_2 + *pfVar3;
          fVar8 = *pfVar5;
          if (fVar8 < *pfVar3) goto LAB_00966df9;
        }
        pfVar5 = pfVar5 + 1;
        pfVar3 = pfVar3 + 1;
        iVar7 = iVar6 + -1;
      } while (iVar7 != 0);
      pfVar5 = (float *)(iVar1 + 0x2c);
      iVar6 = iVar6 + 2;
      pfVar3 = (float *)(in_ECX + 0x4d0);
      do {
        if (0.0001 < ABS(*(float *)(in_ECX + 0x4a0))) {
          fVar8 = (1.0 - *(float *)(in_ECX + 0x4a0)) * *pfVar3 +
                  *(float *)(in_ECX + 0x4a0) * *pfVar5;
LAB_00966f19:
          *pfVar3 = fVar8;
        }
        else if (*pfVar5 <= *pfVar3) {
          if (*pfVar5 < *pfVar3) {
            *pfVar3 = *pfVar3 - *(float *)(param_1 + 0x76c) * param_2;
            fVar8 = *pfVar5;
            if (*pfVar3 < fVar8) goto LAB_00966f19;
          }
        }
        else {
          *pfVar3 = *(float *)(param_1 + 0x76c) * param_2 + *pfVar3;
          fVar8 = *pfVar5;
          if (fVar8 < *pfVar3) goto LAB_00966f19;
        }
        pfVar5 = pfVar5 + 1;
        pfVar3 = pfVar3 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      uVar2 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
      if ((((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0x3a4)) &&
          ((&g_HandleTable)[uVar2 * 2] != 0)) && (0 < *(int *)(in_ECX + 0x4dc))) {
        if ((_DAT_0195aa78 & 1) == 0) {
          _DAT_0195aa78 = _DAT_0195aa78 | 1;
          _DAT_0195aa6c = 0.0001;
          _DAT_0195aa70 = 0.0001;
          _DAT_0195aa74 = 0.0001;
        }
        if ((_DAT_012779a0 & 1) == 0) {
          _DAT_012779a0 = _DAT_012779a0 | 1;
          DAT_01277994 = 0.0;
          DAT_01277998 = 0.0;
          DAT_0127799c = 0.0;
        }
        if (((_DAT_0195aa70 < ABS(*(float *)(in_ECX + 0x4c8) - DAT_01277998)) ||
            (_DAT_0195aa6c < ABS(*(float *)(in_ECX + 0x4c4) - DAT_01277994))) ||
           (_DAT_0195aa74 < ABS(*(float *)(in_ECX + 0x4cc) - DAT_0127799c))) {
          iVar1 = *(int *)(in_ECX + 0x4dc);
          puVar4 = (undefined4 *)(iVar1 * 0x30 + *(int *)((&g_HandleTable)[uVar2 * 2] + 0x260));
          local_40 = *puVar4;
          local_3c = puVar4[1];
          local_38 = puVar4[2];
          local_34 = puVar4[3];
          local_30 = puVar4[4];
          local_2c = puVar4[5];
          local_28 = puVar4[6];
          local_24 = puVar4[7];
          local_20 = puVar4[8];
          Mat3_SetFromEulerAngles((float *)(in_ECX + 0x4c4));
          local_1c = *(float *)(in_ECX + 0x4d0);
          local_18 = *(undefined4 *)(in_ECX + 0x4d4);
          local_14 = *(undefined4 *)(in_ECX + 0x4d8);
          Array_SetRecord0x30(iVar1,&local_40);
        }
      }
    }
  }
  return;
}



// 00967180  Floats8_SmoothTowardTarget

/* AI name (med): eases eight floats toward table target at rate */

void Floats8_SmoothTowardTarget(int param_1,float param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  
  uVar4 = *(uint *)(param_1 + 0x768) & 0xffff;
  iVar6 = (&g_HandleTable)[uVar4 * 2];
  if (((&g_HandleTable_check)[uVar4 * 2] == *(int *)(param_1 + 0x768)) && (iVar6 != 0)) {
    if (*(int *)(iVar6 + 0x10) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0x10) >> 2;
    }
    if (*(byte *)(in_ECX + 0x49c) < uVar4) {
      iVar6 = *(int *)(*(int *)(iVar6 + 0x10) + (uint)*(byte *)(in_ECX + 0x49c) * 4);
      iVar8 = 0;
      pfVar5 = (float *)(in_ECX + 0x4a4);
      do {
        fVar2 = *(float *)(iVar6 + iVar8 * 4);
        if (0.0001 < ABS(*(float *)(in_ECX + 0x4a0))) {
          *pfVar5 = fVar2 * *(float *)(in_ECX + 0x4a0) +
                    (1.0 - *(float *)(in_ECX + 0x4a0)) * *pfVar5;
        }
        else {
          fVar3 = *pfVar5;
          if (fVar2 <= fVar3) {
            if (fVar2 < fVar3) {
              fVar3 = fVar3 - *(float *)(param_1 + 0x76c) * param_2;
              *pfVar5 = fVar3;
              fVar2 = *(float *)(iVar6 + iVar8 * 4);
              if (fVar3 < fVar2) {
                *pfVar5 = fVar2;
              }
            }
          }
          else {
            fVar3 = *(float *)(param_1 + 0x76c) * param_2 + fVar3;
            *pfVar5 = fVar3;
            fVar2 = *(float *)(iVar6 + iVar8 * 4);
            if (fVar2 < fVar3) {
              *pfVar5 = fVar2;
            }
          }
        }
        iVar8 = iVar8 + 1;
        pfVar5 = pfVar5 + 1;
      } while (iVar8 < 8);
      uVar4 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
      iVar6 = (&g_HandleTable)[uVar4 * 2];
      if ((&g_HandleTable_check)[uVar4 * 2] != *(int *)(in_ECX + 0x3a4)) {
        iVar6 = 0;
      }
      iVar6 = *(int *)(*(int *)(iVar6 + 0x238) + *(int *)(in_ECX + 0x3a8) * 4);
      if (*(int *)(iVar6 + 0x204) < 8) {
        iVar8 = std::bad_alloc::ctor_dtor(0x20,&DAT_011e86e0);
        if (*(int *)(iVar6 + 0x200) != 0) {
          iVar7 = *(int *)(iVar6 + 0x204);
          if (iVar7 < 9) goto joined_r0x009673c5;
          iVar7 = 8;
          do {
            iVar1 = iVar7 * 4;
            iVar7 = iVar7 + -1;
            *(undefined4 *)(iVar8 + iVar7 * 4) =
                 *(undefined4 *)(*(int *)(iVar6 + 0x200) + -4 + iVar1);
joined_r0x009673c5:
          } while (iVar7 != 0);
          Mem_FreeOrRelease(*(undefined4 *)(iVar6 + 0x200),DAT_011e86d8);
        }
        *(int *)(iVar6 + 0x200) = iVar8;
        *(undefined4 *)(iVar6 + 0x204) = 8;
      }
      **(undefined4 **)(iVar6 + 0x200) = *(undefined4 *)(in_ECX + 0x4a4);
      *(undefined4 *)(*(int *)(iVar6 + 0x200) + 4) = *(undefined4 *)(in_ECX + 0x4a8);
      *(undefined4 *)(*(int *)(iVar6 + 0x200) + 8) = *(undefined4 *)(in_ECX + 0x4ac);
      *(undefined4 *)(*(int *)(iVar6 + 0x200) + 0xc) = *(undefined4 *)(in_ECX + 0x4b0);
      *(undefined4 *)(*(int *)(iVar6 + 0x200) + 0x10) = *(undefined4 *)(in_ECX + 0x4b4);
      *(undefined4 *)(*(int *)(iVar6 + 0x200) + 0x14) = *(undefined4 *)(in_ECX + 0x4b8);
      *(undefined4 *)(*(int *)(iVar6 + 0x200) + 0x18) = *(undefined4 *)(in_ECX + 0x4bc);
      *(undefined4 *)(*(int *)(iVar6 + 0x200) + 0x1c) = *(undefined4 *)(in_ECX + 0x4c0);
    }
  }
  return;
}



// 00967490  sr::Biped::vf4D

void __thiscall sr::Biped::vf4D(Biped *this,char param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = *(uint *)&this->field_0xa0 & 0xffff;
  iVar1 = (&g_HandleTable)[uVar3 * 2];
  if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)&this->field_0xa0) && (iVar1 != 0)) {
    cVar2 = Tree_IsAncestorOf(DAT_01279f48);
    if (cVar2 != '\0') {
      if (param_2 == '\0') {
        if (*(char *)(iVar1 + 0x3c) != '\0') {
          *(undefined1 *)(iVar1 + 0x3c) = 0;
          return;
        }
      }
      else if (*(char *)(iVar1 + 0x3c) == '\0') {
        Mat3x4_CopyFromHandleOrDefault(0);
        *(undefined1 *)(iVar1 + 0x3c) = 1;
        return;
      }
    }
  }
  else {
    this->field_0x347 = 1;
  }
  return;
}



// 00967530  sr::Biped::vf64

void __thiscall sr::Biped::vf64(Biped *this)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)(*(int *)&this->field_0x354 + this->index_364 * 4);
  uVar2 = *puVar1 & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] == *puVar1) && ((&g_HandleTable)[uVar2 * 2] != 0)) {
    Anim_UpdateStateEngine();
    return;
  }
  return;
}



// 00967590  Obj_SignalSlotEvent16

/* AI guess (low): Obj_SignalSlotEvent16 - sends event 0x16 after slot check
   AI name (med): Sends event 0x16 after slot check */

void Obj_SignalSlotEvent16(void)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x35c) + *(int *)(in_ECX + 0x364) * 4);
  if ((&g_HandleTable_check)[(*puVar1 & 0xffff) * 2] == *puVar1) {
    Anim_SetStateWithOverride(0x16,1);
    return;
  }
  Anim_SetStateWithOverride(0x16,1);
  return;
}


