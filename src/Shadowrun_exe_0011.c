// Ghidra decompile of Shadowrun.exe - chunk 11

// 0050a880  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e354d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2040,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::BSPTree");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,8,6,2,&DAT_00f20228);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = &LAB_0050a810;
  DAT_01279240 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050a980  Adept::BSPTree::vf01

void __thiscall Adept::BSPTree::vf01(BSPTree *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279240);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    uVar1 = (**(code **)(*param_2 + 0x18))(&this->field_10,0x30);
    uVar1 = Vec_ResizeCopy0x10(uVar1,&this->buf_40);
    Vec_ReadCountAndResize8(uVar1,&this->buf_48);
  }
  return;
}



// 0050a9e0  Adept::BSPTree::vf02

void __thiscall Adept::BSPTree::vf02(BSPTree *this,int *param_2,int param_3)

{
  undefined4 uVar1;
  
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    uVar1 = (**(code **)(*param_2 + 0x1c))(&this->field_10,0x30);
    uVar1 = Serialize_Vec16Array(uVar1,&this->buf_40);
    Vec_SerializeCount8(uVar1,&this->buf_48);
  }
  return;
}



// 0050aa30  Global_ReleaseSlot264

/* AI name (med): releases global object and clears it */

void Global_ReleaseSlot264(void)

{
  if (DAT_01279264 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279264)(1);
  }
  DAT_01279264 = (undefined4 *)0x0;
  return;
}



// 0050aa60  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 0050aa70  Adept::AIInterface::vf40

void __thiscall Adept::AIInterface::vf40(void)

{
  return;
}



// 0050aa80  Adept::AIInterface::ctor_dtor

AIInterface * __thiscall Adept::AIInterface::ctor_dtor(AIInterface *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e354f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  AICoreObject::ctor_dtor(&this->base,param_2);
  (this->base).base.base.vftable = vftable;
  this->field_1c = 0;
  this->field_20 = 0;
  local_4 = 0;
  if (DAT_012790c4 != (int *)0x0) {
    (**(code **)(*DAT_012790c4 + 0xf4))(this,uVar1);
  }
  ExceptionList = local_c;
  return this;
}



// 0050aaf0  Adept::AIInterface::vf13

void __thiscall Adept::AIInterface::vf13(void)

{
  return;
}



// 0050ab00  Adept::AIInterface::vf14

void __thiscall Adept::AIInterface::vf14(void)

{
  return;
}



// 0050ab10  Adept::AIInterface::vf15

void __thiscall Adept::AIInterface::vf15(void)

{
  return;
}



// 0050ab20  Adept::AIInterface::vf16

void __thiscall Adept::AIInterface::vf16(void)

{
  return;
}



// 0050ab30  Adept::AIInterface::vf17

void __thiscall Adept::AIInterface::vf17(void)

{
  return;
}



// 0050ab40  Adept::AIInterface::vf18

void __thiscall Adept::AIInterface::vf18(void)

{
  return;
}



// 0050ab50  Adept::AIInterface::vf19

void __thiscall Adept::AIInterface::vf19(void)

{
  return;
}



// 0050ab60  Adept::AIInterface::vf1A

void __thiscall Adept::AIInterface::vf1A(void)

{
  return;
}



// 0050ab70  Adept::AIInterface::vf1B

void __thiscall Adept::AIInterface::vf1B(void)

{
  return;
}



// 0050ab80  Adept::AIInterface::vf1C

void __thiscall Adept::AIInterface::vf1C(void)

{
  return;
}



// 0050ab90  Adept::AIInterface::vf1D

void __thiscall Adept::AIInterface::vf1D(void)

{
  return;
}



// 0050aba0  Adept::AIInterface::vf1E

void __thiscall Adept::AIInterface::vf1E(void)

{
  return;
}



// 0050abb0  Adept::AIInterface::vf1F

void __thiscall Adept::AIInterface::vf1F(void)

{
  return;
}



// 0050abc0  Adept::AIInterface::vf20

void __thiscall Adept::AIInterface::vf20(void)

{
  return;
}



// 0050abd0  Adept::AIInterface::vf21

void __thiscall Adept::AIInterface::vf21(void)

{
  return;
}



// 0050abe0  Adept::AIInterface::vf22

void __thiscall Adept::AIInterface::vf22(void)

{
  return;
}



// 0050abf0  Adept::AIInterface::vf23

void __thiscall Adept::AIInterface::vf23(void)

{
  return;
}



// 0050ac00  Adept::AIInterface::vf24

void __thiscall Adept::AIInterface::vf24(void)

{
  return;
}



// 0050ac10  Adept::AIInterface::vf25

void __thiscall Adept::AIInterface::vf25(void)

{
  return;
}



// 0050ac20  Adept::AIInterface::vf26

void __thiscall Adept::AIInterface::vf26(void)

{
  return;
}



// 0050ac30  Adept::AIInterface::vf27

void __thiscall Adept::AIInterface::vf27(void)

{
  return;
}



// 0050ac40  Adept::AIInterface::vf28

void __thiscall Adept::AIInterface::vf28(void)

{
  return;
}



// 0050ac50  Adept::AIInterface::vf29

void __thiscall Adept::AIInterface::vf29(void)

{
  return;
}



// 0050ac60  Adept::AIInterface::vf2A

void __thiscall Adept::AIInterface::vf2A(void)

{
  return;
}



// 0050ac70  Adept::AIInterface::vf2B

void __thiscall Adept::AIInterface::vf2B(void)

{
  return;
}



// 0050ac80  Adept::AIInterface::vf2C

void __thiscall Adept::AIInterface::vf2C(void)

{
  return;
}



// 0050ac90  Adept::AIInterface::vf2D

void __thiscall Adept::AIInterface::vf2D(void)

{
  return;
}



// 0050aca0  Adept::AIInterface::vf2E

void __thiscall Adept::AIInterface::vf2E(void)

{
  return;
}



// 0050acb0  Adept::AIInterface::vf2F

void __thiscall Adept::AIInterface::vf2F(void)

{
  return;
}



// 0050acc0  Adept::AIInterface::vf36

void __thiscall Adept::AIInterface::vf36(void)

{
  return;
}



// 0050acd0  Adept::AIInterface::vf37

undefined1 __thiscall Adept::AIInterface::vf37(void)

{
  return 0;
}



// 0050ace0  Adept::AIInterface::vf38

undefined1 __thiscall Adept::AIInterface::vf38(void)

{
  return 0;
}



// 0050acf0  Adept::AIInterface::vf39

bool __thiscall Adept::AIInterface::vf39(AIInterface *this)

{
  char cVar1;
  
  cVar1 = (**(code **)((int)(this->base).base.base.vftable + 0xec))();
  return cVar1 != '\0';
}



// 0050ad10  Adept::AIInterface::vf3A

bool __thiscall Adept::AIInterface::vf3A(AIInterface *this)

{
  char cVar1;
  
  cVar1 = (**(code **)((int)(this->base).base.base.vftable + 0xec))();
  return cVar1 != '\0';
}



// 0050ad20  Adept::AIInterface::vf3B

undefined1 __thiscall Adept::AIInterface::vf3B(void)

{
  return 0;
}



// 0050ad30  Adept::AIInterface::vf3C

undefined1 __thiscall Adept::AIInterface::vf3C(void)

{
  return 1;
}



// 0050ad40  Adept::AIInterface::vf3D

undefined1 __thiscall Adept::AIInterface::vf3D(void)

{
  return 1;
}



// 0050ad50  Adept::AIInterface::vf3E

void __thiscall Adept::AIInterface::vf3E(void)

{
  return;
}



// 0050ad60  Adept::AIInterface::vf3F

void __thiscall Adept::AIInterface::vf3F(void)

{
  return;
}



// 0050ad70  Adept::AIInterface::vf41

void __thiscall Adept::AIInterface::vf41(void)

{
  return;
}



// 0050ad80  Adept::AIInterface::vf35

void __thiscall Adept::AIInterface::vf35(AIInterface *this)

{
  Obj_ProcessIfNotFlagged(this);
  return;
}



// 0050ad90  Adept::AIInterface::ctor_dtor

void __thiscall Adept::AIInterface::ctor_dtor(AIInterface *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e35528;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  (this->base).base.base.vftable = vftable;
  local_4 = 0;
  if (DAT_012790c4 != 0) {
    Queue_RemoveIfPresent_004f3070(this);
  }
  local_4 = 0xffffffff;
  AICoreObject::ctor_dtor(&this->base,uVar1);
  ExceptionList = local_c;
  return;
}



// 0050ae00  Adept::AIInterface::vf01

void __thiscall
Adept::AIInterface::vf01(AIInterface *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279264);
  AICoreObject::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 0050ae30  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e35574;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2060,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"Adept::AIInterface");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279264 = ctor_dtor(local_24,DAT_01279268,8,0x7b,0,&DAT_00f20290,0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050af30  Adept::AIInterface::vf00

AIInterface * __thiscall Adept::AIInterface::vf00(AIInterface *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0050af70  Adept::AICoreObject::ctor_dtor

AICoreObject * __thiscall Adept::AICoreObject::ctor_dtor(AICoreObject *this,undefined4 param_2)

{
  Receiver::ctor_dtor(&this->base,param_2);
  (this->base).base.vftable = vftable;
  return this;
}



// 0050af90  Adept::AICoreObject::ctor_dtor

void __thiscall Adept::AICoreObject::ctor_dtor(AICoreObject *this)

{
  (this->base).base.vftable = vftable;
  Receiver::ctor_dtor();
  return;
}



// 0050afa0  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 0050afb0  Adept::AIInterface::vf30

void __thiscall Adept::AIInterface::vf30(AIInterface *this)

{
                    /* WARNING: Could not recover jumptable at 0x0050afb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)(this->base).base.base.vftable + 0x3c))();
  return;
}



// 0050afc0  Adept::AIInterface::vf31

void __thiscall Adept::AIInterface::vf31(void)

{
  return;
}



// 0050afd0  Adept::AIInterface::vf32

undefined1 __thiscall Adept::AIInterface::vf32(void)

{
  return 1;
}



// 0050afe0  Adept::AIInterface::vf33

void __thiscall Adept::AIInterface::vf33(void)

{
  return;
}



// 0050aff0  Adept::AIInterface::vf34

void __thiscall Adept::AIInterface::vf34(void)

{
  return;
}



// 0050b2e0  Adept::ReceiverDataMessageOf<Adept::DangerZoneMessageData>::ctor_dtor

void __thiscall
Adept::ReceiverDataMessageOf<Adept::DangerZoneMessageData>::ctor_dtor
          (ReceiverDataMessageOf<Adept::DangerZoneMessageData> *this,undefined4 param_2,
          undefined4 param_3,undefined4 param_4,undefined8 *param_5)

{
  *(undefined4 *)(this + 4) = param_2;
  *(undefined4 *)(this + 0xc) = param_4;
  *(undefined4 *)(this + 8) = param_3;
  *(undefined ***)this = vftable;
  *(undefined8 *)(this + 0x10) = *param_5;
  *(undefined8 *)(this + 0x18) = param_5[1];
  *(undefined8 *)(this + 0x20) = param_5[2];
  *(undefined8 *)(this + 0x28) = param_5[3];
  return;
}



// 0050b3d0  Fatal_NoReturn_0050b3d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): calls fatal error helper, never returns */

void Fatal_NoReturn_0050b3d0(void)

{
  Mem_FreeOrRelease(DAT_0127926c,DAT_011e86d8);
  Mem_FreeOrRelease(DAT_01279270,DAT_011e86d8);
  Mem_FreeOrRelease(_DAT_01279274,DAT_011e86d8);
  Mem_FreeOrRelease(DAT_01279278,DAT_011e86d8);
  Mem_FreeOrRelease(_DAT_0127928c,DAT_011e86d8);
  Mem_FreeOrRelease(_DAT_0127927c,DAT_011e86d8);
  Mem_FreeOrRelease(DAT_01279280,DAT_011e86d8);
  Mem_FreeOrRelease(DAT_01279284,DAT_011e86d8);
  Mem_FreeOrRelease(_DAT_01279288,DAT_011e86d8);
  if (DAT_01279268 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279268)(1);
  }
  DAT_01279268 = (undefined4 *)0x0;
  return;
}



// 0050b4a0  Adept::AICoreObject::vf00

AICoreObject * __thiscall Adept::AICoreObject::vf00(AICoreObject *this,byte param_2)

{
  (this->base).base.vftable = vftable;
  Receiver::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0050b4d0  Adept::AICoreObject::vf01

void __thiscall
Adept::AICoreObject::vf01
          (AICoreObject *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279268);
  Receiver::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 0050b500  Class_InitFromParams

/* AI name (med): sets default then copies params into fields */

void Class_InitFromParams
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5,undefined4 *param_6)

{
  undefined4 *in_ECX;
  
  Class_SetHandle(0xff);
  *in_ECX = param_1;
  in_ECX[1] = *param_2;
  in_ECX[2] = param_2[1];
  in_ECX[3] = param_2[2];
  in_ECX[5] = param_4;
  in_ECX[4] = param_3;
  *(undefined1 *)(in_ECX + 6) = param_5;
  in_ECX[7] = *param_6;
  return;
}



// 0050b560  Adept::ReceiverDataMessageOf<unsigned_short>::Clone

void __thiscall
Adept::ReceiverDataMessageOf<unsigned_short>::Clone(ReceiverDataMessageOf<unsigned_short> *this)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined **local_c [3];
  
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(0x14,DAT_011e86d8);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f20a8,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  uVar1 = (this->base).field_08;
  uVar2 = (this->base).field_0c;
  puVar3[1] = (this->base).field_04;
  puVar3[2] = uVar1;
  puVar3[3] = uVar2;
  *puVar3 = vftable;
  *(ushort *)(puVar3 + 4) = this->field_10;
  return;
}



// 0050b5d0  Adept::ReceiverDataMessageOf<unsigned_long>::Clone

void __thiscall
Adept::ReceiverDataMessageOf<unsigned_long>::Clone(ReceiverDataMessageOf<unsigned_long> *this)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined **local_c [3];
  
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(0x14,DAT_011e86d8);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f20a8,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  uVar1 = (this->base).field_08;
  uVar2 = (this->base).field_0c;
  puVar3[1] = (this->base).field_04;
  puVar3[2] = uVar1;
  puVar3[3] = uVar2;
  *puVar3 = vftable;
  puVar3[4] = this->field_10;
  return;
}



// 0050b640  Adept::ReceiverDataMessageOf<Adept::TookDamageMessageData>::vf00

void __thiscall
Adept::ReceiverDataMessageOf<Adept::TookDamageMessageData>::vf00
          (ReceiverDataMessageOf<Adept::TookDamageMessageData> *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined **local_c [3];
  
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86d8);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f20a8,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  uVar1 = *(undefined4 *)(this + 0xc);
  uVar2 = *(undefined4 *)(this + 8);
  puVar3[1] = *(undefined4 *)(this + 4);
  puVar3[2] = uVar2;
  puVar3[3] = uVar1;
  *puVar3 = vftable;
  puVar3[4] = *(undefined4 *)(this + 0x10);
  puVar3[5] = *(undefined4 *)(this + 0x14);
  return;
}



// 0050b6b0  Adept::ReceiverDataMessageOf<Adept::DangerZoneMessageData>::vf00

void __thiscall
Adept::ReceiverDataMessageOf<Adept::DangerZoneMessageData>::vf00
          (ReceiverDataMessageOf<Adept::DangerZoneMessageData> *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined **local_c [3];
  
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f20a8,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  uVar1 = *(undefined4 *)(this + 8);
  uVar2 = *(undefined4 *)(this + 4);
  puVar3[3] = *(undefined4 *)(this + 0xc);
  puVar3[1] = uVar2;
  puVar3[2] = uVar1;
  *puVar3 = vftable;
  *(undefined8 *)(puVar3 + 4) = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(puVar3 + 6) = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(puVar3 + 8) = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(puVar3 + 10) = *(undefined8 *)(this + 0x28);
  return;
}



// 0050b740  Adept::ReceiverDataMessageOf<Adept::AIInterface*>::vf00

void __thiscall
Adept::ReceiverDataMessageOf<Adept::AIInterface*>::vf00
          (ReceiverDataMessageOf<Adept::AIInterface*> *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined **local_c [3];
  
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(0x14,DAT_011e86d8);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f20a8,1);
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



// 0050b7b0  Adept::ReceiverDataMessageOf<Adept::AnimMessageData>::vf00

void __thiscall
Adept::ReceiverDataMessageOf<Adept::AnimMessageData>::vf00
          (ReceiverDataMessageOf<Adept::AnimMessageData> *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined **local_c [3];
  
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(0x20,DAT_011e86d8);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f20a8,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  uVar1 = *(undefined4 *)(this + 8);
  uVar2 = *(undefined4 *)(this + 4);
  puVar3[3] = *(undefined4 *)(this + 0xc);
  puVar3[1] = uVar2;
  puVar3[2] = uVar1;
  *puVar3 = vftable;
  *(undefined8 *)(puVar3 + 4) = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(puVar3 + 6) = *(undefined8 *)(this + 0x18);
  return;
}



// 0050b830  Adept::ReceiverDataMessageOf<std::pair<unsigned_short,int>_>::Clone

void __thiscall
Adept::ReceiverDataMessageOf<std::pair<unsigned_short,int>_>::Clone
          (ReceiverDataMessageOf<std::pair<unsigned_short,int>_> *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined **local_c [3];
  
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86d8);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f20a8,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  uVar1 = *(undefined4 *)(this + 0xc);
  uVar2 = *(undefined4 *)(this + 8);
  puVar3[1] = *(undefined4 *)(this + 4);
  puVar3[2] = uVar2;
  puVar3[3] = uVar1;
  *puVar3 = vftable;
  puVar3[4] = *(undefined4 *)(this + 0x10);
  puVar3[5] = *(undefined4 *)(this + 0x14);
  return;
}



// 0050b8a0  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  LONG LVar5;
  undefined4 *puVar6;
  int local_50;
  undefined4 local_4c;
  undefined **local_48;
  undefined4 local_44;
  undefined **local_3c;
  uint uStack_38;
  undefined4 local_2c;
  uint uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  uint local_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e355b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4c = 0;
  local_48 = (undefined **)Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_48 == (undefined **)0x0) {
    std::exception::exception((exception *)&local_48,&PTR_s_bad_allocation_010f20a8,1);
    local_48 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_48,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"Adept::AICoreObject");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_4c = 1;
  DAT_01279268 = ctor_dtor(&local_50,DAT_01279084,8,0x7c,0,&DAT_00f203dc,0,0x1d,&DAT_010f20b0);
  local_4 = 0xffffffff;
  if (local_50 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_50 + -4));
    if (LVar5 == 0) {
      Mem_FreeOrRelease(local_50 + -4,DAT_011e86d8);
    }
  }
  puVar6 = (undefined4 *)Mem_AllocWithTlsHeap(0x14,DAT_01278cc4);
  if (puVar6 == (undefined4 *)0x0) {
    std::exception::exception((exception *)&local_48,&PTR_s_bad_allocation_010f20a8,1);
    local_48 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_48,(ThrowInfo *)&DAT_01050758);
  }
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  *puVar6 = Adept::ReceiverDataMessageOf<unsigned_long>::vftable;
  puVar6[4] = 0;
  DAT_0127926c = puVar6;
  puVar6 = (undefined4 *)Mem_AllocWithTlsHeap(0x14,DAT_01278cc4);
  if (puVar6 == (undefined4 *)0x0) {
    std::exception::exception((exception *)&local_48,&PTR_s_bad_allocation_010f20a8,1);
    local_48 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_48,(ThrowInfo *)&DAT_01050758);
  }
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  *puVar6 = Adept::ReceiverDataMessageOf<Adept::AIInterface*>::vftable;
  puVar6[4] = 0;
  DAT_01279270 = puVar6;
  puVar6 = (undefined4 *)Mem_AllocWithTlsHeap(0x14,DAT_01278cc4);
  if (puVar6 == (undefined4 *)0x0) {
    std::exception::exception((exception *)&local_48,&PTR_s_bad_allocation_010f20a8,1);
    local_48 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_48,(ThrowInfo *)&DAT_01050758);
  }
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  *puVar6 = Adept::ReceiverDataMessageOf<int>::vftable;
  puVar6[4] = 0;
  _DAT_01279274 = puVar6;
  puVar6 = (undefined4 *)Mem_AllocWithTlsHeap(0x14,DAT_01278cc4);
  if (puVar6 == (undefined4 *)0x0) {
    std::exception::exception((exception *)&local_48,&PTR_s_bad_allocation_010f20a8,1);
    local_48 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_48,(ThrowInfo *)&DAT_01050758);
  }
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  *puVar6 = Adept::ReceiverDataMessageOf<unsigned_short>::vftable;
  *(undefined2 *)(puVar6 + 4) = 0;
  DAT_01279278 = puVar6;
  puVar6 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_01278cc4);
  if (puVar6 == (undefined4 *)0x0) {
    std::exception::exception((exception *)&local_48,&PTR_s_bad_allocation_010f20a8,1);
    local_48 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_48,(ThrowInfo *)&DAT_01050758);
  }
  local_48 = (undefined **)((uint)local_48 & 0xffff0000);
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  *puVar6 = Adept::ReceiverDataMessageOf<std::pair<unsigned_short,int>_>::vftable;
  puVar6[4] = local_48;
  puVar6[5] = 0;
  _DAT_0127928c = puVar6;
  puVar6 = (undefined4 *)Mem_AllocWithTlsHeap(0x10,DAT_01278cc4);
  if (puVar6 == (undefined4 *)0x0) {
    std::exception::exception((exception *)&local_48,&PTR_s_bad_allocation_010f20a8,1);
    local_48 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_48,(ThrowInfo *)&DAT_01050758);
  }
  *puVar6 = Adept::ReceiverMessage::vftable;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  _DAT_0127927c = puVar6;
  puVar6 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_01278cc4);
  if (puVar6 == (undefined4 *)0x0) {
    std::exception::exception((exception *)&local_48,&PTR_s_bad_allocation_010f20a8,1);
    local_48 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_48,(ThrowInfo *)&DAT_01050758);
  }
  local_48 = (undefined **)0x0;
  local_44 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  *puVar6 = Adept::ReceiverDataMessageOf<Adept::TookDamageMessageData>::vftable;
  puVar6[4] = 0;
  puVar6[5] = 0;
  DAT_01279280 = puVar6;
  puVar6 = (undefined4 *)Mem_AllocWithTlsHeap(0x30,DAT_01278cc4);
  if (puVar6 == (undefined4 *)0x0) {
    std::exception::exception((exception *)&local_48,&PTR_s_bad_allocation_010f20a8,1);
    local_48 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_48,(ThrowInfo *)&DAT_01050758);
  }
  Class_SetHandle(0xfc);
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  Class_SetHandle(0xff);
  uVar4 = local_14;
  uVar3 = DAT_012779b0;
  uVar2 = DAT_012779ac;
  uVar1 = DAT_012779a8;
  uStack_28 = DAT_012779a8;
  local_2c = 0;
  local_24 = DAT_012779ac;
  local_1c = 0;
  uStack_20 = DAT_012779b0;
  uStack_10 = local_4c;
  uStack_18 = 0;
  local_14 = local_14 & 0xffffff00;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  *puVar6 = Adept::ReceiverDataMessageOf<Adept::DangerZoneMessageData>::vftable;
  *(ulonglong *)(puVar6 + 4) = (ulonglong)uVar1 << 0x20;
  *(ulonglong *)(puVar6 + 6) = CONCAT44(uVar3,uVar2);
  *(undefined8 *)(puVar6 + 8) = 0;
  *(ulonglong *)(puVar6 + 10) = CONCAT44(local_4c,uVar4) & 0xffffffffffffff00;
  DAT_01279284 = puVar6;
  puVar6 = (undefined4 *)Mem_AllocWithTlsHeap(0x20,DAT_01278cc4);
  if (puVar6 == (undefined4 *)0x0) {
    std::exception::exception((exception *)&local_3c,&PTR_s_bad_allocation_010f20a8,1);
    local_3c = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_3c,(ThrowInfo *)&DAT_01050758);
  }
  uStack_38 = uStack_38 & 0xffffff00;
  *(ulonglong *)(puVar6 + 4) = (ulonglong)uStack_38 << 0x20;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  *puVar6 = Adept::ReceiverDataMessageOf<Adept::AnimMessageData>::vftable;
  *(undefined8 *)(puVar6 + 6) = 0xffffffffffffffff;
  _DAT_01279288 = puVar6;
  ExceptionList = local_c;
  return;
}



// 0050bd80  Global_ReleaseSingletonB

/* AI name (med): releases global object pointer then clears it */

void Global_ReleaseSingletonB(void)

{
  if (DAT_01279290 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279290)(1);
  }
  DAT_01279290 = (undefined4 *)0x0;
  return;
}



// 0050bdb0  Adept::WorldModel::vf10

void __thiscall Adept::WorldModel::vf10(WorldModel *this,undefined4 param_2)

{
  Serialize_WriteHeaderPair(param_2,this);
  return;
}



// 0050bdd0  Adept::WorldModel::vf01

void __thiscall
Adept::WorldModel::vf01(WorldModel *this,int *param_2,undefined4 param_3,int param_4)

{
  void *pvVar1;
  uint uVar2;
  undefined4 uVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  uint unaff_EDI;
  undefined1 auStackY_b8 [128];
  uint uVar7;
  
  iVar6 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01279290);
  EntityModel::vf01(&this->base,param_2,uVar3,iVar6);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this->pair_68,8);
    (**(code **)(*param_2 + 0x18))(this->pair_68 + 2,8);
    (**(code **)(*param_2 + 0x18))(auStackY_b8 + 0xb4,4);
    if (unaff_EDI != this->field_64) {
      uVar7 = unaff_EDI;
      if ((int)unaff_EDI < 1) {
        Mem_FreeOrRelease(this->ptr_60,DAT_011e86d8);
        this->ptr_60 = (void *)0x0;
      }
      else {
        pvVar4 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)unaff_EDI * 8 >> 0x20) != 0) |
                                    (uint)((ulonglong)unaff_EDI * 8),&DAT_011e86e0);
        if (pvVar4 == (void *)0x0) {
          pvVar4 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar4,8,unaff_EDI,(_func_void_ptr_void_ptr *)&LAB_00409360)
          ;
        }
        if (this->ptr_60 != (void *)0x0) {
          uVar2 = this->field_64;
          if ((int)uVar7 < (int)this->field_64) {
            uVar2 = uVar7;
          }
          while (uVar2 != 0) {
            pvVar1 = this->ptr_60;
            uVar5 = uVar2 - 1;
            *(undefined4 *)((int)pvVar4 + uVar5 * 8) = *(undefined4 *)((int)pvVar1 + uVar2 * 8 + -8)
            ;
            *(undefined4 *)((int)pvVar4 + uVar5 * 8 + 4) =
                 *(undefined4 *)((int)pvVar1 + uVar5 * 8 + 4);
            uVar2 = uVar5;
          }
          Mem_FreeOrRelease(this->ptr_60,DAT_011e86d8);
        }
        this->ptr_60 = pvVar4;
      }
      this->field_64 = uVar7;
    }
    iVar6 = 0;
    if (0 < (int)unaff_EDI) {
      do {
        (**(code **)(*param_2 + 0x18))((void *)((int)this->ptr_60 + iVar6 * 8),8);
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)unaff_EDI);
    }
  }
  return;
}



// 0050bf20  Adept::WorldModel::vf02

void __thiscall Adept::WorldModel::vf02(WorldModel *this,int *param_2,int param_3)

{
  int iVar1;
  undefined1 auStackY_ac [128];
  int iVar2;
  
  EntityModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    iVar2 = 8;
    (**(code **)(*param_2 + 0x1c))(this->pair_68);
    (**(code **)(*param_2 + 0x1c))(this->pair_68 + 2,8);
    (**(code **)(*param_2 + 0x1c))(auStackY_ac + 0xa4,4);
    iVar1 = 0;
    if (0 < iVar2) {
      do {
        (**(code **)(*param_2 + 0x1c))((void *)((int)this->ptr_60 + iVar1 * 8),8);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar2);
    }
  }
  return;
}



// 0050bfa0  Adept::WorldModel::ctor_dtor

void __thiscall Adept::WorldModel::ctor_dtor(WorldModel *this)

{
  *(undefined ***)&(this->base).base.base = vftable;
  if (this->ptr_60 != (void *)0x0) {
    Mem_FreeOrRelease(this->ptr_60,DAT_011e86d8);
  }
  EntityModel::ctor_dtor(&this->base);
  return;
}



// 0050bfd0  Adept::WorldModel::vf0E

undefined1 __thiscall Adept::WorldModel::vf0E(void)

{
  return 1;
}



// 0050bfe0  Adept::WorldModel::vf00

WorldModel * __thiscall Adept::WorldModel::vf00(WorldModel *this,byte param_2)

{
  *(undefined ***)&(this->base).base.base = vftable;
  if (this->ptr_60 != (void *)0x0) {
    Mem_FreeOrRelease(this->ptr_60,DAT_011e86d8);
  }
  EntityModel::ctor_dtor(&this->base);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0050c020  Adept::WorldModel::ctor_dtor

WorldModel * __thiscall Adept::WorldModel::ctor_dtor(WorldModel *this,undefined4 param_2)

{
  EntityModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base.base = vftable;
  this->ptr_60 = (void *)0x0;
  this->field_64 = 0;
  this->pair_68[0] = 0;
  this->pair_68[1] = 0;
  this->pair_68[2] = 0;
  this->pair_68[3] = 0;
  this->pair_68[0] = DAT_01277b08;
  this->pair_68[1] = DAT_01277b0c;
  this->pair_68[2] = DAT_01277b08;
  this->pair_68[3] = DAT_01277b0c;
  return this;
}



// 0050c0a0  Adept::WorldModel::vf0C

undefined4 __thiscall Adept::WorldModel::vf0C(undefined4 param_1,undefined4 param_2)

{
  IO_CreateStreamWithResource(param_2);
  return param_2;
}



// 0050c0c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  EntityModelClassData *pEVar1;
  LONG LVar2;
  int local_24 [2];
  EntityModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e355f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pEVar1 = (EntityModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pEVar1 == (EntityModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f23e0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pEVar1;
  WString_Assign(L"Adept::World::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279290 = Adept::EntityModelClassData::ctor_dtor
                           (pEVar1,local_24,DAT_01279294,8,3,9,&DAT_00f206a8,&LAB_0050c070,
                            DAT_012790c0);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050c1d0  Global_ReleaseSingletonB

/* AI name (high): Deletes global object via vtable, nulls pointer */

void Global_ReleaseSingletonB(void)

{
  if (DAT_01279294 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279294)(1);
  }
  DAT_01279294 = (undefined4 *)0x0;
  return;
}



// 0050c210  Adept::EntityModel::vf10

void __thiscall Adept::EntityModel::vf10(EntityModel *this,undefined4 param_2)

{
  Archive_WriteObjectData(param_2,this);
  return;
}



// 0050c280  Adept::WorldModel::vf0F

void __thiscall Adept::WorldModel::vf0F(WorldModel *this,int *param_2,int param_3)

{
  uint *puVar1;
  undefined1 auStack_30 [2];
  undefined1 auStack_2e [34];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4._0_1_ = 0xff;
  uStack_4._1_3_ = 0xffffff;
  puStack_8 = &LAB_00e35618;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (uint *)(**(code **)(*param_2 + 4))(DAT_01106d90 ^ (uint)(auStack_30 + -0xc));
  (this->base).base.base.field_10 = *puVar1;
  (this->base).base.base.field_14 = puVar1[1];
  std::bad_alloc::ctor_dtor(0);
  uStack_4._0_1_ = 0;
  uStack_4._1_3_ = 0;
  Serialize_WriteRange(auStack_30,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Mapping_EnterAndRemap(auStack_30);
  }
  uStack_4._0_1_ = 0xff;
  uStack_4._1_3_ = 0xffffff;
  IO::DynamicStream::ctor_dtor((DynamicStream *)auStack_30);
  ExceptionList = local_c;
  return;
}



// 0050c350  HandleTable_GetPtrB

/* AI name (med): returns table entry when handle id matches */

undefined4 HandleTable_GetPtrB(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0050c3f0  Adept::EntityModel::ctor_dtor

EntityModel * __thiscall Adept::EntityModel::ctor_dtor(EntityModel *this,undefined4 param_2)

{
  ComponentModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base = vftable;
  this->field_48 = 0;
  this->field_4c = 0;
  this->field_5c = 0;
  this->field_48 = DAT_01277b08;
  this->field_4c = DAT_01277b0c;
  this->field_50 = 0;
  this->field_58 = 0;
  this->field_54 = 0x9000040;
  return this;
}



// 0050c440  Adept::EntityModel::vf0E

undefined1 __thiscall Adept::EntityModel::vf0E(EntityModel *this)

{
  return (this->base).flag_40;
}



// 0050c450  Adept::EntityModel::ctor_dtor

void __thiscall Adept::EntityModel::ctor_dtor(EntityModel *this)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e35648;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x84);
  ExceptionList = &local_c;
  *(undefined ***)&(this->base).base = vftable;
  uVar2 = this->field_5c & 0xffff;
  local_4 = 0;
  if (((&g_HandleTable_check)[uVar2 * 2] == this->field_5c) &&
     ((int *)(&g_HandleTable)[uVar2 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x1c))(uVar1);
  }
  local_4 = 0xffffffff;
  ComponentModel::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 0050c4f0  Adept::EntityModel::vf01

void __thiscall Adept::EntityModel::vf01(EntityModel *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  undefined1 auStack_6 [6];
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279294);
  ComponentModel::vf01(&this->base,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    cVar3 = '\b';
    (**(code **)(*param_2 + 0x18))(&this->field_48);
    if ((*param_3 & 0xfff00000) < 0x600000) {
      (**(code **)(*param_2 + 0x18))(auStack_6 + -10,8);
    }
    (**(code **)(*param_2 + 0x18))(&this->field_58,4);
    (**(code **)(*param_2 + 0x18))(&this->field_50,4);
    (**(code **)(*param_2 + 0x18))(&this->field_54,4);
    (**(code **)(*param_2 + 0x18))(auStack_6 + -0xe,1);
    if (cVar3 != '\0') {
      iVar2 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_012792c8);
      if (iVar2 != 0) {
        this->field_5c = *(uint *)(iVar2 + 4);
        return;
      }
      this->field_5c = 0;
    }
  }
  return;
}



// 0050c5e0  IoStreamWrapper_Ctor

/* AI name (med): Constructs IO resource and stream members */

undefined4 * IoStreamWrapper_Ctor(undefined4 *param_1)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_46 [2];
  Stream local_44;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e35691;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_46 + -6);
  ExceptionList = &local_c;
  *param_1 = 0;
  local_4 = 0;
  IO::Resource::ctor_dtor((Resource *)&local_44,in_ECX + 0x10,0,1);
  local_4 = 1;
  std::bad_alloc::ctor_dtor(local_44.field_28);
  local_4 = local_4 & 0xffffff00;
  IO::Stream::ctor_dtor(&local_44,uVar1);
  ExceptionList = local_c;
  return param_1;
}



// 0050c670  Adept::EntityModel::vf02

void __thiscall Adept::EntityModel::vf02(EntityModel *this,int *param_2,int param_3)

{
  int iVar1;
  int iStack_18;
  uint *puStack_14;
  int iStack_10;
  
  iStack_10 = param_3;
  puStack_14 = (uint *)param_2;
  iStack_18 = 0x50c684;
  ComponentModel::vf02();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_10 = 8;
    puStack_14 = &this->field_48;
    iStack_18 = 0x50c699;
    (**(code **)(*param_2 + 0x1c))();
    iStack_18 = 4;
    (**(code **)(*param_2 + 0x1c))(&this->field_58);
    (**(code **)(*param_2 + 0x1c))(&this->field_50,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_54,4);
    iVar1 = HandleTable_GetPtrB();
    if (iVar1 != 0) {
      iStack_18 = CONCAT31(iStack_18._1_3_,1);
      (**(code **)(*param_2 + 0x1c))(&iStack_18,1);
      Serialize_WriteRange(param_2,param_3);
      return;
    }
    iStack_18 = (uint)iStack_18._1_3_ << 8;
    (**(code **)(*param_2 + 0x1c))(&iStack_18,1);
  }
  return;
}



// 0050c780  Adept::EntityModel::vf00

EntityModel * __thiscall Adept::EntityModel::vf00(EntityModel *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0050c7b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  EntityModelClassData *pEVar1;
  LONG LVar2;
  int local_24 [2];
  EntityModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e356d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pEVar1 = (EntityModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pEVar1 == (EntityModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2448,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pEVar1;
  WString_Assign(L"Adept::Entity::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279294 = Adept::EntityModelClassData::ctor_dtor
                           (pEVar1,local_24,DAT_01279298,8,2,6,&DAT_00f20720,&LAB_0050c720,
                            DAT_01279618);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050c8b0  Singleton_Destroy2

/* AI name (med): Calls virtual dtor on global object then nulls it */

void Singleton_Destroy2(void)

{
  if (DAT_01279298 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279298)(1);
  }
  DAT_01279298 = (undefined4 *)0x0;
  return;
}



// 0050c8f0  Adept::ComponentModel::vf10

void __thiscall Adept::ComponentModel::vf10(ComponentModel *this,undefined4 param_2)

{
  Serialize_WriteHeader(param_2,this);
  return;
}



// 0050c930  Adept::ComponentModel::ctor_dtor

void __thiscall Adept::ComponentModel::ctor_dtor(ComponentModel *this)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e35706;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)&this->base = vftable;
  local_4 = 0;
  piVar3 = DAT_012792ac;
  if (DAT_012792ac == (int *)0x0) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_012792ac == (int *)0x0) {
      if ((DAT_012792a8 & 1) == 0) {
        DAT_012792a8 = DAT_012792a8 | 1;
        local_4._0_1_ = 1;
        LockFreeList_Push(1,"cacheclean");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_012792ac = &DAT_0127929c;
    }
    piVar3 = DAT_012792ac;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"Component Model Delete %%016I64X : %08x : %08x ",
                       (this->base).field_10,(this->base).field_14,this,
                       *(undefined4 *)&(this->base).field_0x4);
  }
  local_4 = 0xffffffff;
  Class_ClearTwoArraysRelease();
  ExceptionList = local_c;
  return;
}



// 0050ca20  Adept::ComponentModel::vf00

ComponentModel * __thiscall Adept::ComponentModel::vf00(ComponentModel *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0050ca50  Adept::ComponentModel::ctor_dtor

ComponentModel * __thiscall
Adept::ComponentModel::ctor_dtor(ComponentModel *this,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e35746;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  Class_InitDefaults(param_2);
  piVar3 = DAT_012792c0;
  bVar4 = DAT_012792c0 == (int *)0x0;
  local_4 = 0;
  *(undefined ***)&this->base = vftable;
  this->flag_40 = true;
  if (bVar4) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_012792c0 == (int *)0x0) {
      if ((DAT_012792bc & 1) == 0) {
        DAT_012792bc = DAT_012792bc | 1;
        local_4._0_1_ = 1;
        LockFreeList_Push(1,"cacheclean");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_012792c0 = &DAT_012792b0;
    }
    piVar3 = DAT_012792c0;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"Component Model Construct %%016I64X : %08x : %08x ",
                       (this->base).field_10,(this->base).field_14,this,
                       *(undefined4 *)&(this->base).field_0x4);
  }
  ExceptionList = local_c;
  return this;
}



// 0050cb70  Adept::ComponentModel::vf0F

void __thiscall Adept::ComponentModel::vf0F(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined1 local_30 [2];
  undefined1 auStack_2e [34];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4._0_1_ = 0xff;
  local_4._1_3_ = 0xffffff;
  puStack_8 = &LAB_00e35778;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_30 + -8);
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(0);
  local_4._0_1_ = 0;
  local_4._1_3_ = 0;
  Serialize_WriteRange(local_30,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Mapping_EnterAndRemap(local_30);
  }
  local_4._0_1_ = 0xff;
  local_4._1_3_ = 0xffffff;
  IO::DynamicStream::ctor_dtor((DynamicStream *)local_30,uVar1);
  ExceptionList = local_c;
  return;
}



// 0050cc00  Resource_LoadAndPublish
// (thunk/external - skipped)

// 0050cc20  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e357c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f244c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::Component::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279298 = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01277960,8,0x33,0,&DAT_00f207a4,&LAB_0050cb40,
                            DAT_01279658);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050cd20  Adept::ComponentModel::vf01

void __thiscall
Adept::ComponentModel::vf01(ComponentModel *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279298);
  Resource_LoadStreamPos(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&this->flag_40,1);
  }
  return;
}



// 0050cd70  IO_CreateStreamWithResource

/* AI name (med): constructs IO::Resource and IO::Stream bases */

undefined4 * IO_CreateStreamWithResource(undefined4 *param_1)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_46 [2];
  Stream local_44;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e35801;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_46 + -6);
  ExceptionList = &local_c;
  *param_1 = 0;
  local_4 = 0;
  IO::Resource::ctor_dtor((Resource *)&local_44,in_ECX + 0x10,0,1);
  local_4 = 1;
  std::bad_alloc::ctor_dtor(local_44.field_28);
  local_4 = local_4 & 0xffffff00;
  IO::Stream::ctor_dtor(&local_44,uVar1);
  ExceptionList = local_c;
  return param_1;
}



// 0050ce00  Adept::ComponentModel::vf02

void __thiscall Adept::ComponentModel::vf02(ComponentModel *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(&this->flag_40,1);
  }
  return;
}



// 0050ce40  Global_ReleaseObject_792c4

/* AI name (med): vtable dtor on global then null */

void Global_ReleaseObject_792c4(void)

{
  if (DAT_012792c4 != (undefined4 *)0x0) {
    (**(code **)*DAT_012792c4)(1);
  }
  DAT_012792c4 = (undefined4 *)0x0;
  return;
}



// 0050d1a0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e35844;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2450,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::Filter");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,8,0x3b,0,&DAT_00f20884);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = (void *)0x0;
  DAT_012792c4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050d340  Entity_ResolveSourceRef

/* AI name (med): Resolves source reference; error text cannot find source */

uint Entity_ResolveSourceRef(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  uint *local_4;
  
  iVar5 = param_2;
  uVar1 = (uint)param_1;
  local_4 = (uint *)0xffffffff;
  puStack_8 = &LAB_00e35870;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  uVar3 = (int)param_1 >> 10 & 3;
  if (uVar3 == 1) {
    ExceptionList = &local_c;
    param_1 = (uint *)List_FindFirstMatch(param_1);
    if (param_1 != (uint *)0x0) {
      ExceptionList = local_c;
      return ((*param_1 >> 0x1b) << 0xc | uVar1) << 0xf | (ushort)*param_1 & 0x7fff;
    }
    local_4 = param_1;
    IntToWString(&param_1,uVar1,uVar2);
    Debug_SetByteFormatted
              (*(undefined4 *)(iVar5 + 8),L"Cannot find source \'%s\' in this entity",param_1);
    if (param_1 == (uint *)0x0) {
      ExceptionList = local_c;
      return uVar1;
    }
    iVar5 = InterlockedDecrement((LONG *)(param_1 + -1));
  }
  else {
    puVar4 = (uint *)(uVar3 - 3);
    if (puVar4 != (uint *)0x0) {
      return (uint)param_1;
    }
    local_4 = (uint *)0x1;
    ExceptionList = &local_c;
    param_1 = puVar4;
    IntToWString(&param_1,uVar1,uVar2);
    Debug_SetByteFormatted
              (*(undefined4 *)(param_2 + 8),L"Cannot find source \'%s\' in this element",param_1);
    if (param_1 == (uint *)0x0) {
      ExceptionList = local_c;
      return uVar1;
    }
    iVar5 = InterlockedDecrement((LONG *)(param_1 + -1));
  }
  if (iVar5 == 0) {
    Mem_FreeOrRelease(param_1 + -1,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return uVar1;
}



// 0050d480  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e358b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2450,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::FilterOf<scalar>");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012792c4,8,0x3d,0,&DAT_00f20888);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = (void *)0x0;
  DAT_01278ccc = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050d580  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e358f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2450,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::FilterOf<int>");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012792c4,8,0x3e,0,&DAT_00f20888);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = (void *)0x0;
  DAT_01278cd0 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050d680  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e35934;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2450,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::FilterOf<bool>");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012792c4,8,0x3f,0,&DAT_00f20888);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = (void *)0x0;
  DAT_01278cd4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050d780  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e35974;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2450,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::FilterOf<LinearMatrix>");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012792c4,8,0x40,0,&DAT_00f20888);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = (void *)0x0;
  DAT_01278cd8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050d880  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e359b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2450,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::FilterOf<AffineMatrix>");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012792c4,8,0x41,0,&DAT_00f20888);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = (void *)0x0;
  DAT_01278cdc = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050d980  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e359f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2450,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::FilterOf<Matrix>");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012792c4,8,0x42,0,&DAT_00f20888);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = (void *)0x0;
  DAT_01278ce0 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050da80  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e35a34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2450,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::FilterOf<Vector>");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012792c4,8,0x43,0,&DAT_00f20888);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = (void *)0x0;
  DAT_01278ce4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050db80  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e35a74;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2450,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::FilterOf<Vector2>");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012792c4,8,0x44,0,&DAT_00f20888);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = (void *)0x0;
  DAT_01278ce8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050dc80  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e35ab4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2450,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::FilterOf<Vector4>");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012792c4,8,0x45,0,&DAT_00f20888);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = (void *)0x0;
  DAT_01278cec = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050dd80  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e35af4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2450,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::FilterOf<Motion>");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012792c4,8,0x46,0,&DAT_00f20888);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = (void *)0x0;
  DAT_01278cf0 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050de80  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e35b34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2450,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::FilterOf<Rotation>");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012792c4,8,0x47,0,&DAT_00f20888);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = (void *)0x0;
  DAT_01278cf4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050df80  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e35b74;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2450,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::FilterOf<UnitQuaternion>");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012792c4,8,0x48,0,&DAT_00f20888);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = (void *)0x0;
  DAT_01278cf8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050e080  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e35bb4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2450,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::FilterOf<RGBAColor>");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012792c4,8,0x49,0,&DAT_00f20888);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = (void *)0x0;
  DAT_01278cfc = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050e180  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e35bf4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2450,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::FilterOf<HookOf<BaseTexture*>>");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012792c4,8,0x4b,0,&DAT_00f20888);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = (void *)0x0;
  DAT_01278d00 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050e290  Global_ReleaseDtor

/* AI name (med): calls global object vtable dtor then nulls pointer */

void Global_ReleaseDtor(void)

{
  if (DAT_012792c8 != (undefined4 *)0x0) {
    (**(code **)*DAT_012792c8)(1);
  }
  DAT_012792c8 = (undefined4 *)0x0;
  return;
}



// 0050e300  Class_ReleaseOwnedPtr

/* AI name (med): frees owned pointer if nonzero */

void Class_ReleaseOwnedPtr(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 0050e340  Handle_ResolveFromTable

/* AI name (med): looks up tagged handle in global table */

undefined4 Handle_ResolveFromTable(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0050e3e0  Adept::FilterSet::ctor_dtor

void __thiscall Adept::FilterSet::ctor_dtor(FilterSet *this)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e35c23;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_16 + -0xe);
  ExceptionList = &local_c;
  (this->base).vftable = vftable;
  iVar4 = 0;
  local_4 = 1;
  if (0 < this->count) {
    do {
      uVar2 = *(uint *)((int)this->handles + iVar4 * 4) & 0xffff;
      piVar3 = (int *)(&g_HandleTable)[uVar2 * 2];
      if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)((int)this->handles + iVar4 * 4)) {
        piVar3 = (int *)0x0;
      }
      (**(code **)(*piVar3 + 0x1c))(uVar1);
      iVar4 = iVar4 + 1;
    } while (iVar4 < this->count);
  }
  if (this->handles != (void *)0x0) {
    Mem_FreeOrRelease(this->handles,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 0050e4b0  Adept::FilterSet::vf02

void __thiscall Adept::FilterSet::vf02(FilterSet *this,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  iVar2 = param_3;
  piVar1 = param_2;
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(iVar2 + 0xc) < 1) {
    param_2 = (int *)this->count;
    (**(code **)(*piVar1 + 0x1c))(&param_2,4);
    iVar2 = 0;
    if (0 < this->count) {
      do {
        Serialize_WriteRange(piVar1,unaff_retaddr);
        iVar2 = iVar2 + 1;
      } while (iVar2 < this->count);
    }
  }
  return;
}



// 0050e640  Adept::FilterSet::vf00

FilterSet * __thiscall Adept::FilterSet::vf00(FilterSet *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0050e670  Adept::FilterSet::vf01

void __thiscall Adept::FilterSet::vf01(FilterSet *this,int *param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint unaff_retaddr;
  int *piVar8;
  
  piVar6 = param_4;
  piVar8 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_012792c8);
  Stub_NoOp_46d8a0(param_2,uVar3,piVar8);
  if (piVar6[3] < 1) {
    (**(code **)(*param_2 + 0x18))(&param_3,4);
    if (unaff_retaddr != this->count) {
      if ((int)unaff_retaddr < 1) {
        Mem_FreeOrRelease(this->handles,DAT_011e86d8);
        this->handles = (void *)0x0;
      }
      else {
        pvVar4 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)unaff_retaddr * 4 >> 0x20) != 0) |
                                    (uint)((ulonglong)unaff_retaddr * 4),&DAT_011e86e0);
        if (pvVar4 == (void *)0x0) {
          pvVar4 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_
                    (pvVar4,4,unaff_retaddr,(_func_void_ptr_void_ptr *)&LAB_0050e390);
        }
        if (this->handles != (void *)0x0) {
          uVar2 = this->count;
          if ((int)unaff_retaddr < this->count) {
            uVar2 = unaff_retaddr;
          }
          while (uVar2 != 0) {
            *(undefined4 *)((int)pvVar4 + (uVar2 - 1) * 4) =
                 *(undefined4 *)((int)this->handles + uVar2 * 4 + -4);
            uVar2 = uVar2 - 1;
          }
          Mem_FreeOrRelease(this->handles,DAT_011e86d8);
        }
        this->handles = pvVar4;
        piVar6 = param_2;
      }
      this->count = unaff_retaddr;
    }
    iVar7 = 0;
    if (0 < (int)unaff_retaddr) {
      do {
        iVar5 = Serial_CreateObjectFromClass(param_2,piVar6,4,DAT_012792c4);
        puVar1 = (undefined4 *)((int)this->handles + iVar7 * 4);
        if (iVar5 == 0) {
          *puVar1 = 0;
        }
        else {
          *puVar1 = *(undefined4 *)(iVar5 + 4);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)unaff_retaddr);
    }
  }
  return;
}



// 0050e7b0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e35c64;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2454,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::FilterSet");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,8,0x8e,0,&DAT_00f20c3c);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = &LAB_0050e600;
  DAT_012792c8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050e8b0  Global_ReleaseSingleton_012792CC

/* AI name (med): Releases global singleton pointer and clears it */

void Global_ReleaseSingleton_012792CC(void)

{
  if (DAT_012792cc != (undefined4 *)0x0) {
    (**(code **)*DAT_012792cc)(1);
  }
  DAT_012792cc = (undefined4 *)0x0;
  return;
}



// 0050e8e0  Stub_ReturnFalse

/* AI guess (low): Stub_ReturnFalse - Returns constant 0 byte
   AI name (med): Returns constant zero byte, no calls */

undefined1 Stub_ReturnFalse(void)

{
  return 0;
}



// 0050e940  Adept::Player::vf01

void __thiscall
Adept::Player::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_012792cc);
  Stub_NoOp_46d8a0(param_2,uVar1,param_4);
  return;
}



// 0050e970  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 0050e980  Adept::Player::vf23

void __thiscall Adept::Player::vf23(Player *this,uint *param_2)

{
  if (*param_2 != this->field_128) {
    (**(code **)(*DAT_01279074 + 0xc))(this,*param_2);
  }
  return;
}



// 0050e9b0  Sound_CheckedPairsExclusive

/* AI guess (low): Unk_CheckedDispatch - Null-checked call into unnamed helper
   AI name (med): Null-checked call to Sound_ArePairsExclusive */

uint Sound_CheckedPairsExclusive(int param_1)

{
  uint in_EAX;
  uint uVar1;
  undefined4 in_ECX;
  
  if ((param_1 == 0) || (in_EAX = 0, DAT_01278d08 == 0)) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = Sound_ArePairsExclusive(in_ECX,param_1);
  return uVar1;
}



// 0050ea10  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e35ca4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2478,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::Player");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,8,0xb6,0,&DAT_00f20ca0);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = (void *)0x0;
  DAT_012792cc = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050eb10  Class_FreeMember0x8

/* AI name (med): Frees member pointer at offset 8 if set */

void Class_FreeMember0x8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 0050eb30  Adept::Player::ctor_dtor

void __thiscall Adept::Player::ctor_dtor(Player *this)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e35cd6;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_16 + -0xe);
  ExceptionList = &local_c;
  (this->base).vftable = vftable;
  uVar2 = this->field_118 & 0xffff;
  local_4 = 1;
  if (((&g_HandleTable_check)[uVar2 * 2] == this->field_118) && ((&g_HandleTable)[uVar2 * 2] != 0))
  {
    piVar3 = (int *)Table_GetValueByWordKey2(uVar1);
    (**(code **)(*piVar3 + 0xd4))();
  }
  if (this->field_110 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_110,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 0050ec00  Adept::Player::vf0E

undefined1 __thiscall Adept::Player::vf0E(void)

{
  return 1;
}



// 0050ec10  Adept::Player::vf0F

void __thiscall Adept::Player::vf0F(void)

{
  return;
}



// 0050ec20  Adept::Player::vf10

void __thiscall Adept::Player::vf10(void)

{
  return;
}



// 0050ec30  Adept::Player::vf11

void __thiscall Adept::Player::vf11(void)

{
  return;
}



// 0050ec40  Adept::Player::vf12

void __thiscall Adept::Player::vf12(void)

{
  return;
}



// 0050ec50  Adept::Player::vf13

byte __thiscall Adept::Player::vf13(Player *this)

{
  return this->field_104;
}



// 0050ec60  Adept::Player::vf14

byte __thiscall Adept::Player::vf14(Player *this)

{
  return this->field_105;
}



// 0050ec70  Adept::Player::vf15

undefined4 __thiscall Adept::Player::vf15(void)

{
  return 0xfffffffe;
}



// 0050ec80  Adept::Player::vf16

undefined4 __thiscall Adept::Player::vf16(void)

{
  return 0xffffffff;
}



// 0050ec90  Adept::Player::vf17

void __thiscall Adept::Player::vf17(Player *this,byte param_2)

{
  this->field_104 = param_2;
  return;
}



// 0050eca0  Adept::Player::vf18

void __thiscall Adept::Player::vf18(Player *this,byte param_2)

{
  this->field_105 = param_2;
  return;
}



// 0050ecb0  Adept::Player::vf19

undefined4 __thiscall Adept::Player::vf19(void)

{
  return 0;
}



// 0050ecc0  Adept::Player::vf1A

void __thiscall Adept::Player::vf1A(void)

{
  return;
}



// 0050ecd0  Adept::Player::vf1B

undefined4 __thiscall Adept::Player::vf1B(void)

{
  return 0;
}



// 0050ece0  Adept::Player::vf1C

void __thiscall Adept::Player::vf1C(void)

{
  return;
}



// 0050ecf0  Adept::Player::vf1D

void __thiscall Adept::Player::vf1D(void)

{
  return;
}



// 0050ed00  Adept::Player::vf1E

void __thiscall Adept::Player::vf1E(void)

{
  return;
}



// 0050ed10  Adept::Player::vf1F

void __thiscall Adept::Player::vf1F(void)

{
  return;
}



// 0050ed20  Adept::Player::vf20

undefined1 __thiscall Adept::Player::vf20(void)

{
  return 0;
}



// 0050ed30  Adept::Player::vf24

void __thiscall Adept::Player::vf24(void)

{
  return;
}



// 0050ed40  Adept::Player::vf25

void __thiscall Adept::Player::vf25(void)

{
  return;
}



// 0050ed50  Adept::Player::vf26

void __thiscall Adept::Player::vf26(void)

{
  return;
}



// 0050ed60  Adept::Player::vf27

void __thiscall Adept::Player::vf27(void)

{
  return;
}



// 0050ed70  Adept::Player::vf28

void __thiscall Adept::Player::vf28(void)

{
  return;
}



// 0050ed80  Adept::Player::vf29

void __thiscall Adept::Player::vf29(void)

{
  return;
}



// 0050ed90  Adept::Player::vf2A

void __thiscall Adept::Player::vf2A(void)

{
  return;
}



// 0050eda0  Adept::Player::vf21

void __thiscall Adept::Player::vf21(Player *this,int param_2)

{
  if (param_2 == 0) {
    this->field_11c = 0;
    return;
  }
  this->field_11c = *(uint *)(param_2 + 4);
  return;
}



// 0050edd0  Obj_CopyInitFields

/* AI guess (low): Obj_CopyInitFields - copies two fields from source or defaults
   AI name (med): Copies two fields from source or defaults */

void Obj_CopyInitFields(int param_1)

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



// 0050ee10  Class_ReleaseHandleArray

/* AI name (med): calls vtable slot 0x1C on each handle, zeroes */

void Class_ReleaseHandleArray(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x108)) {
    do {
      iVar1 = iVar4 * 4;
      uVar2 = *(uint *)(*(int *)(in_ECX + 0x110) + iVar1) & 0xffff;
      piVar3 = (int *)(&g_HandleTable)[uVar2 * 2];
      if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(*(int *)(in_ECX + 0x110) + iVar1)) {
        piVar3 = (int *)0x0;
      }
      (**(code **)(*piVar3 + 0x1c))();
      iVar4 = iVar4 + 1;
      *(undefined4 *)(iVar1 + *(int *)(in_ECX + 0x110)) = 0;
    } while (iVar4 < *(int *)(in_ECX + 0x108));
  }
  return;
}



// 0050eeb0  Adept::Player::vf22

void __thiscall Adept::Player::vf22(Player *this,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  piVar4 = DAT_0127905c;
  if (((DAT_0127905c != (int *)0x0) && (iVar2 = (**(code **)(*DAT_0127905c + 0xd0))(), 0 < iVar2))
     && (iVar2 = Table_FindLevelEntry(&this->field_128), iVar2 != 0)) {
    Pool_ReleaseIfCheckTrue(this);
  }
  puVar1 = &this->field_128;
  *puVar1 = *param_2;
  if (((piVar4 != (int *)0x0) && (iVar2 = (**(code **)(*piVar4 + 0xd0))(), 0 < iVar2)) &&
     (iVar2 = Table_FindLevelEntry(puVar1), iVar2 != 0)) {
    List_InsertIfNotFlagged(this);
  }
  uVar3 = this->field_118 & 0xffff;
  if (((&g_HandleTable_check)[uVar3 * 2] == this->field_118) &&
     ((int *)(&g_HandleTable)[uVar3 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[uVar3 * 2] + 0xfc))(puVar1);
  }
  if ((*(char *)(DAT_01279074 + 0x10d) != '\0') &&
     (piVar4 = (int *)Handle_ResolveSelfC(), piVar4 != (int *)0x0)) {
    (**(code **)(*piVar4 + 0xf0))(puVar1);
  }
  return;
}



// 0050f070  Netlib::UserIdentifier::ctor_dtor

UserIdentifier * __thiscall
Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this,undefined4 param_2)

{
  UserIdentifier *pUVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e35d16;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  (this->base).vftable = Adept::Player::vftable;
  pUVar1 = this + 1;
  (pUVar1->base).name[4] = '\0';
  (pUVar1->base).name[5] = '\0';
  (pUVar1->base).name[6] = '\0';
  (pUVar1->base).name[7] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[8] = '\0';
  (pUVar1->base).name[9] = '\0';
  (pUVar1->base).name[10] = '\0';
  (pUVar1->base).name[0xb] = -0x80;
  (this->base).name[0x10] = '\0';
  *(undefined ***)((this->base).name + 0xc) = Adept::PlayerIdentifier::vftable;
  pUVar1 = this + 2;
  (pUVar1->base).name[4] = '\0';
  (pUVar1->base).name[5] = '\0';
  (pUVar1->base).name[6] = '\0';
  (pUVar1->base).name[7] = '\0';
  pUVar1 = this + 2;
  (pUVar1->base).name[8] = '\0';
  (pUVar1->base).name[9] = '\0';
  (pUVar1->base).name[10] = '\0';
  (pUVar1->base).name[0xb] = -0x80;
  this[1].base.name[0x10] = '\0';
  *(undefined ***)(this[1].base.name + 0xc) = vftable;
  pUVar1 = this + 3;
  (pUVar1->base).name[4] = '\0';
  (pUVar1->base).name[5] = '\0';
  (pUVar1->base).name[6] = '\0';
  (pUVar1->base).name[7] = '\0';
  pUVar1 = this + 3;
  (pUVar1->base).name[8] = '\0';
  (pUVar1->base).name[9] = '\0';
  (pUVar1->base).name[10] = '\0';
  (pUVar1->base).name[0xb] = -0x80;
  this[2].base.name[0x10] = '\0';
  *(undefined ***)(this[2].base.name + 0xc) = DyconetConnectionIdentifier::vftable;
  pUVar1 = this + 3;
  (pUVar1->base).name[0xc] = '\x04';
  (pUVar1->base).name[0xd] = '\0';
  (pUVar1->base).name[0xe] = '\0';
  (pUVar1->base).name[0xf] = '\0';
  pUVar1 = this + 3;
  (pUVar1->base).name[0x14] = '\0';
  (pUVar1->base).name[0x15] = '\0';
  (pUVar1->base).name[0x16] = '\0';
  (pUVar1->base).name[0x17] = '\0';
  pUVar1 = this + 3;
  (pUVar1->base).name[0x18] = '\0';
  (pUVar1->base).name[0x19] = '\0';
  (pUVar1->base).name[0x1a] = '\0';
  (pUVar1->base).name[0x1b] = '\0';
  pUVar1 = this + 3;
  (pUVar1->base).name[0x1c] = '\0';
  (pUVar1->base).name[0x1d] = '\0';
  (pUVar1->base).name[0x1e] = '\0';
  (pUVar1->base).name[0x1f] = '\0';
  pUVar1 = this + 3;
  (pUVar1->base).name[0x20] = '\0';
  (pUVar1->base).name[0x21] = '\0';
  (pUVar1->base).name[0x22] = '\0';
  (pUVar1->base).name[0x23] = '\0';
  pUVar1 = this + 3;
  (pUVar1->base).name[0x24] = '\0';
  (pUVar1->base).name[0x25] = '\0';
  (pUVar1->base).name[0x26] = '\0';
  (pUVar1->base).name[0x27] = '\0';
  local_4 = 1;
  pUVar1 = this + 3;
  (pUVar1->base).name[0x28] = '\0';
  (pUVar1->base).name[0x29] = '\0';
  (pUVar1->base).name[0x2a] = '\0';
  (pUVar1->base).name[0x2b] = '\0';
  Class_SetHandle(0xff);
  pUVar1 = this + 3;
  (pUVar1->base).name[0x2c] = '\0';
  (pUVar1->base).name[0x2d] = '\0';
  (pUVar1->base).name[0x2e] = '\0';
  (pUVar1->base).name[0x2f] = '\0';
  (pUVar1->base).name[0x30] = '\0';
  (pUVar1->base).name[0x31] = '\0';
  (pUVar1->base).name[0x32] = '\0';
  (pUVar1->base).name[0x33] = '\0';
  ExceptionList = local_c;
  return this;
}



// 0050f160  Adept::Player::vf00

Player * __thiscall Adept::Player::vf00(Player *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0050f190  Net_PlayerAddedChange

/* AI name (high): Log strings PlayerAddedChange connection identifier */

void Net_PlayerAddedChange(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int in_ECX;
  int *piVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e35d5c;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  if (param_1 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = param_1 + 0x12;
  }
  *(undefined4 *)(in_ECX + 0xf8) = *puVar3;
  *(undefined4 *)(in_ECX + 0xfc) = puVar3[1];
  *(undefined1 *)(in_ECX + 0xb4) = 0;
  *(undefined1 *)(in_ECX + 0x104) = 0;
  *(undefined1 *)(in_ECX + 0x105) = 0;
  if ((param_1[0x12] == 0) && (param_1[0x13] == -0x80000000)) {
    piVar4 = DAT_012792f0;
    if (DAT_012792f0 == (int *)0x0) {
      CritSect_EnterAddRef(uVar2);
      if (DAT_012792f0 == (int *)0x0) {
        if ((DAT_012792ec & 1) == 0) {
          DAT_012792ec = DAT_012792ec | 1;
          local_4 = 0;
          LockFreeList_Push(0,"stateofworldapply");
          local_4 = 0xffffffff;
        }
        DAT_012792f0 = &DAT_012792e0;
      }
      piVar4 = DAT_012792f0;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar4;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
      Log_PrintFormatted(piVar4,"PlayerAddedChange - No connection, not local");
    }
  }
  else {
    piVar4 = DAT_012792dc;
    if (DAT_012792dc == (int *)0x0) {
      CritSect_EnterAddRef(uVar2);
      if (DAT_012792dc == (int *)0x0) {
        if ((DAT_012792ec & 2) == 0) {
          DAT_012792ec = DAT_012792ec | 2;
          local_4 = 1;
          LockFreeList_Push(0,"stateofworldapply");
          local_4 = 0xffffffff;
        }
        DAT_012792dc = &DAT_012792d0;
      }
      piVar4 = DAT_012792dc;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar4;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
      if (*(char *)(param_1 + 1) == '\0') {
        (**(code **)*param_1)();
      }
      Log_PrintFormatted(piVar4,"PlayerAddedChange - Connection Identifier %s",param_1 + 1);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050f410  Vector4_PushBack

/* AI name (med): Appends dword to growing vector, reallocating when full */

int Vector4_PushBack(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  iVar1 = iVar2 + 1;
  if (in_ECX[1] < iVar1) {
    in_ECX[1] = iVar1;
  }
  if ((in_ECX[3] < iVar1) && (uVar3 = in_ECX[1], uVar3 != in_ECX[3])) {
    if ((int)uVar3 < 1) {
      Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
      in_ECX[2] = 0;
    }
    else {
      pvVar4 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
      if (pvVar4 == (void *)0x0) {
        pvVar4 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar4,4,uVar3,(_func_void_ptr_void_ptr *)&LAB_004cae10);
      }
      if (in_ECX[2] != 0) {
        iVar1 = in_ECX[3];
        if (iVar2 < in_ECX[3]) {
          iVar1 = iVar2;
        }
        while (iVar1 != 0) {
          *(undefined4 *)((int)pvVar4 + (iVar1 + -1) * 4) =
               *(undefined4 *)(in_ECX[2] + -4 + iVar1 * 4);
          iVar1 = iVar1 + -1;
        }
        Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
      }
      in_ECX[2] = (int)pvVar4;
    }
    in_ECX[3] = uVar3;
  }
  *in_ECX = iVar2 + 1;
  *(undefined4 *)(in_ECX[2] + iVar2 * 4) = *param_1;
  return iVar2;
}



// 0050f4f0  Vec_GrowAndSetFirst

/* AI guess (low): Unk_Fatal_0050f4f0 - Large routine with fatal path, no other evidence
   AI name (med): Grows buffer if needed, writes first element */

void Vec_GrowAndSetFirst(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int in_ECX;
  undefined4 *puVar5;
  
  if (*(int *)(in_ECX + 0x108) < 1) {
    if (*(int *)(in_ECX + 0x10c) < 1) {
      *(undefined4 *)(in_ECX + 0x10c) = 1;
    }
    if (*(int *)(in_ECX + 0x114) < 1) {
      iVar1 = *(int *)(in_ECX + 0x108);
      uVar2 = *(uint *)(in_ECX + 0x10c);
      if (uVar2 != *(uint *)(in_ECX + 0x114)) {
        if ((int)uVar2 < 1) {
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x110),DAT_011e86d8);
          *(undefined4 *)(in_ECX + 0x110) = 0;
        }
        else {
          pvVar4 = (void *)std::bad_alloc::ctor_dtor
                                     (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                                      (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
          if (pvVar4 == (void *)0x0) {
            pvVar4 = (void *)0x0;
          }
          else {
            _vector_constructor_iterator_(pvVar4,4,uVar2,(_func_void_ptr_void_ptr *)&LAB_004cae10);
          }
          if (*(int *)(in_ECX + 0x110) != 0) {
            iVar3 = *(int *)(in_ECX + 0x114);
            if (iVar1 < *(int *)(in_ECX + 0x114)) {
              iVar3 = iVar1;
            }
            while (iVar3 != 0) {
              *(undefined4 *)((int)pvVar4 + (iVar3 + -1) * 4) =
                   *(undefined4 *)(*(int *)(in_ECX + 0x110) + -4 + iVar3 * 4);
              iVar3 = iVar3 + -1;
            }
            Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x110),DAT_011e86d8);
          }
          *(void **)(in_ECX + 0x110) = pvVar4;
        }
        *(uint *)(in_ECX + 0x114) = uVar2;
      }
    }
    *(undefined4 *)(in_ECX + 0x108) = 1;
    puVar5 = *(undefined4 **)(in_ECX + 0x110);
    if (param_1 != 0) {
      *puVar5 = *(undefined4 *)(param_1 + 4);
      return;
    }
  }
  else {
    puVar5 = *(undefined4 **)(in_ECX + 0x110);
    if (param_1 != 0) {
      *puVar5 = *(undefined4 *)(param_1 + 4);
      return;
    }
  }
  *puVar5 = 0;
  return;
}



// 0050f740  Global_ReleaseSingletonC

/* AI name (high): Deletes global object via vtable, nulls pointer */

void Global_ReleaseSingletonC(void)

{
  if (DAT_012792f4 != (undefined4 *)0x0) {
    (**(code **)*DAT_012792f4)(1);
  }
  DAT_012792f4 = (undefined4 *)0x0;
  return;
}



// 0050f7e0  Color_PackFloatsToU32

/* AI name (high): Packs four float components as 0-255 bytes into one dword */

uint Color_PackFloatsToU32(void)

{
  float *in_ECX;
  
  return (((int)(in_ECX[3] * 255.0) << 8 | (int)(*in_ECX * 255.0) & 0xffU) << 8 |
         (int)(in_ECX[1] * 255.0) & 0xffU) << 8 | (int)(in_ECX[2] * 255.0) & 0xffU;
}



// 0050f8a0  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 0050f8c0  Obj_FreeOwnedPtr

/* AI name (med): Frees owned pointer field when non-null */

void Obj_FreeOwnedPtr(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 0050f9a0  Vec4_GetStaticOnes

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): lazy init static vec4 of ones, returns pointer */

undefined4 * Vec4_GetStaticOnes(void)

{
  if ((_DAT_01279310 & 1) == 0) {
    _DAT_01279310 = _DAT_01279310 | 1;
    DAT_01279300 = 0x3f800000;
    DAT_01279304 = 0x3f800000;
    DAT_01279308 = 0x3f800000;
    DAT_0127930c = 0x3f800000;
  }
  return &DAT_01279300;
}



// 0050f9f0  Adept::Decal::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

Decal * __thiscall Adept::Decal::ctor_dtor(Decal *this,undefined4 param_2)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int local_8;
  
  Class_InitDefaults(param_2);
  *(undefined ***)&this->base = vftable;
  this->buf_48 = (void *)0x0;
  this->field_4c = 0;
  this->field_58[0] = 0.0;
  this->field_58[1] = 0.0;
  this->field_64 = 0;
  this->field_68[0] = 0;
  this->field_68[1] = 0;
  this->field_40 = 0x555;
  this->field_44 = 1.0;
  if ((_DAT_01279310 & 1) == 0) {
    _DAT_01279310 = _DAT_01279310 | 1;
    DAT_01279300 = 1.0;
    DAT_01279304 = 1.0;
    DAT_01279308 = 1.0;
    DAT_0127930c = 1.0;
  }
  local_8._0_1_ = (byte)(longlong)ROUND(DAT_01279300 * 255.0);
  uVar3 = (uint)(byte)local_8;
  local_8 = (int)(longlong)ROUND(DAT_0127930c * 255.0);
  uVar4 = local_8 << 8;
  local_8._0_1_ = (byte)(longlong)ROUND(DAT_01279304 * 255.0);
  uVar2 = (uint)(byte)local_8;
  fVar1 = DAT_01279308 * 255.0;
  this->field_58[0] = 0.9;
  this->field_58[1] = 1.1;
  local_8._0_1_ = (byte)(longlong)ROUND(fVar1);
  this->color = ((uVar3 | uVar4) << 8 | uVar2) << 8 | (uint)(byte)local_8;
  return this;
}



// 0050fb50  Adept::Decal::ctor_dtor

void __thiscall Adept::Decal::ctor_dtor(Decal *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e35d93;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)&this->base = vftable;
  local_4 = 1;
  TableRef_ReleaseEntry(uVar1);
  if (this->buf_48 != (void *)0x0) {
    Mem_FreeOrRelease(this->buf_48,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Class_ClearTwoArraysRelease();
  ExceptionList = local_c;
  return;
}



// 0050fc00  Class_NormalizeCoords

/* AI name (med): divides float coords by device dimensions */

undefined4 Class_NormalizeCoords(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  float fVar4;
  
  uVar3 = *(uint *)(in_ECX + 0x48);
  if (*(float *)(uVar3 + 8) <= 1.0) {
LAB_0050fcde:
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  iVar2 = Table_LookupByHandle();
  if (iVar2 != 0) {
    iVar2 = Handle_FindObjectInList(0);
    if (iVar2 != 0) {
      uVar1 = *(ushort *)(iVar2 + 0x5c);
      uVar3 = (uint)*(ushort *)(iVar2 + 0x5e);
      iVar2 = 0;
      if (0 < *(int *)(in_ECX + 0x4c)) {
        fVar4 = (float)uVar3;
        uVar3 = 0;
        do {
          *(float *)(*(int *)(in_ECX + 0x48) + uVar3) =
               *(float *)(*(int *)(in_ECX + 0x48) + uVar3) / (float)uVar1;
          *(float *)(uVar3 + 4 + *(int *)(in_ECX + 0x48)) =
               *(float *)(uVar3 + 4 + *(int *)(in_ECX + 0x48)) / fVar4;
          *(float *)(uVar3 + 8 + *(int *)(in_ECX + 0x48)) =
               *(float *)(uVar3 + 8 + *(int *)(in_ECX + 0x48)) / (float)uVar1;
          iVar2 = iVar2 + 1;
          *(float *)(uVar3 + 0xc + *(int *)(in_ECX + 0x48)) =
               *(float *)(uVar3 + 0xc + *(int *)(in_ECX + 0x48)) / fVar4;
          uVar3 = uVar3 + 0x10;
        } while (iVar2 < *(int *)(in_ECX + 0x4c));
      }
      goto LAB_0050fcde;
    }
  }
  return 0;
}



// 0050fd10  Vector_ResizeCopy16

/* AI name (med): Reallocates array of 16-byte elements, copies existing data */

int * Vector_ResizeCopy16(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  uint uVar5;
  uint unaff_ESI;
  int *unaff_retaddr;
  int *local_4;
  
  (**(code **)(*param_1 + 0x18))(&local_4,4);
  if (unaff_ESI != unaff_retaddr[1]) {
    if ((int)unaff_ESI < 1) {
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
      *unaff_retaddr = 0;
    }
    else {
      iVar1 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)unaff_ESI * 0x10 >> 0x20) != 0) |
                         (uint)((ulonglong)unaff_ESI * 0x10),&DAT_011e86e0);
      if (*unaff_retaddr != 0) {
        uVar5 = unaff_retaddr[1];
        if ((int)unaff_ESI < unaff_retaddr[1]) {
          uVar5 = unaff_ESI;
        }
        if (uVar5 != 0) {
          puVar3 = (undefined4 *)(uVar5 * 0x10 + 8 + iVar1);
          do {
            puVar4 = puVar3 + -4;
            puVar2 = (undefined4 *)((int)puVar4 + *unaff_retaddr + (-8 - iVar1));
            uVar5 = uVar5 - 1;
            puVar3[-6] = *puVar2;
            puVar3[-5] = puVar2[1];
            *puVar4 = puVar2[2];
            puVar3[-3] = puVar2[3];
            puVar3 = puVar4;
          } while (uVar5 != 0);
          param_1 = local_4;
        }
        Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
      }
      *unaff_retaddr = iVar1;
    }
    unaff_retaddr[1] = unaff_ESI;
  }
  if (0 < (int)unaff_ESI) {
    (**(code **)(*param_1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] << 4);
  }
  return param_1;
}



// 0050fe00  Stream_WriteVector16

/* AI name (med): writes count then 16-byte items via vtable */

int * Stream_WriteVector16(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  int iVar3;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] << 4);
  iVar3 = 0;
  if (0 < unaff_EBP) {
    iVar2 = 0;
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2,0x10);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x10;
    } while (iVar3 < unaff_EBP);
  }
  return param_1;
}



// 0050fe70  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e35dd4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2498,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::Decal");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277960,8,0xaf,2,&DAT_00f20de4);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = &LAB_0050fbd0;
  DAT_012792f4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0050ff70  Adept::Decal::vf00

Decal * __thiscall Adept::Decal::vf00(Decal *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0050ffc0  Adept::Decal::vf01

void __thiscall Adept::Decal::vf01(Decal *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uStack_160;
  uint *puStack_15c;
  undefined4 uStack_158;
  uint *puStack_154;
  void **ppvStack_150;
  float *pfStack_14c;
  undefined4 uStack_148;
  int iStack_b4;
  uint *puStack_28;
  
  uStack_148 = DAT_012792f4;
  pfStack_14c = (float *)param_3;
  ppvStack_150 = (void **)0x50ffea;
  uStack_148 = Table_FindIndexBinary();
  pfStack_14c = (float *)param_2;
  ppvStack_150 = (void **)0x50fffa;
  Resource_LoadStreamPos();
  if (*(int *)(param_4 + 0xc) < 1) {
    uStack_148 = 4;
    pfStack_14c = &this->field_44;
    ppvStack_150 = (void **)0x510014;
    (**(code **)(*param_2 + 0x18))();
    ppvStack_150 = &this->buf_48;
    puStack_154 = (uint *)param_2;
    uStack_158 = 0x51001e;
    Vector_ResizeCopy16();
    ppvStack_150 = (void **)0x4;
    puStack_154 = &this->field_50;
    uStack_158 = 0x510030;
    (**(code **)(*param_2 + 0x18))();
    uStack_158 = 4;
    puStack_15c = &this->field_54;
    uStack_160 = 0x51003f;
    (**(code **)(*param_2 + 0x18))();
    uStack_160 = 8;
    (**(code **)(*param_2 + 0x18))(this->field_58);
    (**(code **)(*param_2 + 0x18))(&this->color,4);
    (**(code **)(*param_2 + 0x18))(this->field_68,8);
    uVar1 = Resource_LoadAndPublish(this->field_68,param_4);
    Handle_AssignNodeRef(uVar1);
    if (0x1fffff < (*puStack_28 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_40,4);
    }
    (**(code **)(**(int **)(DAT_0127967c + 4) + 0x1c))(*(int **)(DAT_0127967c + 4),&uStack_160);
    if (iStack_b4 < this->field_40) {
      this->field_40 = (iStack_b4 / 6) * 6;
    }
  }
  return;
}



// 005100f0  Adept::Decal::vf02

void __thiscall Adept::Decal::vf02(Decal *this,int *param_2,uint param_3)

{
  uint uStack_10;
  
  uStack_10 = param_3;
  Serialize_WriteSizeWord(param_2);
  if (*(int *)(param_3 + 0xc) < 1) {
    uStack_10 = 4;
    (**(code **)(*param_2 + 0x1c))(&this->field_44);
    Stream_WriteVector16(param_2,&this->buf_48);
    (**(code **)(*param_2 + 0x1c))(&this->field_50,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_54,4);
    Obj_CallVirt1CArg8(param_2,this->field_58);
    uStack_10 = this->color;
    (**(code **)(*param_2 + 0x1c))(&uStack_10,4);
    (**(code **)(*param_2 + 0x1c))(this->field_68,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_40,4);
  }
  return;
}



// 005101a0  Shutdown_ReleaseGlobal279314

/* AI name (med): deletes global object via vtable if set, nulls it */

void Shutdown_ReleaseGlobal279314(void)

{
  if (DAT_01279314 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279314)(1);
  }
  DAT_01279314 = (undefined4 *)0x0;
  return;
}



// 005101d0  Adept::DecalSet::vf01

void __thiscall Adept::DecalSet::vf01(void)

{
  return;
}



// 005101e0  Adept::DecalSet::vf02

void __thiscall Adept::DecalSet::vf02(void)

{
  return;
}



// 005101f0  Adept::DecalSet::vf0F

undefined4 __thiscall Adept::DecalSet::vf0F(void)

{
  return 0;
}



// 00510200  Adept::DecalSet::vf18

void __thiscall Adept::DecalSet::vf18(void)

{
  return;
}



// 005102b0  Singleton_GetStaticTable

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): lazy init of static table then returns address */

undefined4 * Singleton_GetStaticTable(void)

{
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  return &DAT_01279318;
}



// 005103e0  Table_LookupByKeyWord

/* AI name (med): indexes table by low 16 bits of key */

undefined4 Table_LookupByKeyWord(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00510430  HandleTable_Lookup

/* AI name (med): resolves handle via 16-bit indexed table (same as 004e6450) */

undefined4 HandleTable_Lookup(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00510490  Class_FreeOwnedPtr

/* AI name (med): frees owned pointer if nonzero */

void Class_FreeOwnedPtr(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 005104e0  Obj_FreeArrayIfSet

/* AI name (med): frees array pointer when size nonzero */

void Obj_FreeArrayIfSet(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX[1] != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
    *in_ECX = 0;
    in_ECX[1] = 0;
  }
  return;
}



// 00510510  Dtor_FreeIfSet

/* AI name (med): Frees owned pointer if nonzero */

void Dtor_FreeIfSet(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00510540  Table_InitSlotRecord

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Table_InitSlotRecord - clears slot entry, copies static default values
   AI name (med): clears slot, copies static default triples into record */

void Table_InitSlotRecord(int param_1)

{
  int in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  *(undefined4 *)(*(int *)(in_ECX + 0x104) + param_1 * 4) = 0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  param_1 = param_1 * 0x30;
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xe0) + param_1);
  *puVar1 = DAT_01279040;
  puVar1[1] = DAT_01279044;
  puVar1[2] = DAT_01279048;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xe0) + 0xc + param_1);
  *puVar1 = DAT_01279318;
  puVar1[1] = DAT_0127931c;
  puVar1[2] = DAT_01279320;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  iVar2 = *(int *)(in_ECX + 0xe0) + param_1;
  *(undefined4 *)(iVar2 + 0x18) = DAT_01279318;
  *(undefined4 *)(iVar2 + 0x1c) = DAT_0127931c;
  *(undefined4 *)(iVar2 + 0x20) = DAT_01279320;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined4 *)(*(int *)(in_ECX + 0xe0) + 0x2c + param_1) = 0;
  *(undefined4 *)(*(int *)(in_ECX + 0xe0) + 0x24 + param_1) = 0;
  return;
}



// 00510690  Adept::DecalSet::vf12

void __thiscall Adept::DecalSet::vf12(DecalSet *this,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e35df8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)this->critSection_10c);
  uVar3 = *(uint *)&(this->base).field_0xd4 & 0xffff;
  local_18 = (&g_HandleTable)[uVar3 * 2];
  local_4 = 0;
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)&(this->base).field_0xd4) {
    local_18 = 0;
  }
  iVar4 = Obj_RefreshFromSource(param_2,param_3);
  if ((iVar4 != 0) && (cVar1 = Thunk_RegistryForEach(param_2,param_3), cVar1 != '\0')) {
    uVar5 = Curve_ComputeSegmentParam(param_2,param_3);
    (**(code **)(*(int *)&this->base + 0x54))(param_2,param_3,local_18,uVar5,uVar2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)this->critSection_10c);
  ExceptionList = local_c;
  return;
}



// 00510780  RingBuf_PushRecords

/* AI name (med): copies 0x30-byte records into ring buffer under lock */

void RingBuf_PushRecords(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10c));
  local_8 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    local_8 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x30;
  }
  if (0 < local_8) {
    iVar6 = 0;
    do {
      iVar5 = *(int *)(in_ECX + 0x100);
      iVar3 = *(int *)(*(int *)(in_ECX + 0x104) + iVar5 * 4);
      if (iVar3 != 0) {
        do {
          Table_InitSlotRecord(iVar5);
          iVar5 = (iVar5 + 1) % *(int *)(in_ECX + 0xe8);
          if (*(int *)(*(int *)(in_ECX + 0x104) + iVar5 * 4) != iVar3) break;
        } while (iVar5 != *(int *)(in_ECX + 0x100));
      }
      puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6);
      iVar5 = *(int *)(param_1 + 4) + iVar6;
      puVar4 = (undefined4 *)(*(int *)(in_ECX + 0x100) * 0x30 + *(int *)(in_ECX + 0xe0));
      iVar6 = iVar6 + 0x30;
      *puVar4 = *puVar2;
      puVar4[1] = *(undefined4 *)(iVar5 + 4);
      puVar4[2] = *(undefined4 *)(iVar5 + 8);
      puVar4[3] = *(undefined4 *)(iVar5 + 0xc);
      puVar4[4] = *(undefined4 *)(iVar5 + 0x10);
      puVar4[5] = *(undefined4 *)(iVar5 + 0x14);
      puVar4[6] = *(undefined4 *)(iVar5 + 0x18);
      puVar4[7] = *(undefined4 *)(iVar5 + 0x1c);
      puVar4[8] = *(undefined4 *)(iVar5 + 0x20);
      puVar4[9] = *(undefined4 *)(iVar5 + 0x24);
      puVar4[10] = *(undefined4 *)(iVar5 + 0x28);
      puVar4[0xb] = *(undefined4 *)(iVar5 + 0x2c);
      *(undefined4 *)(*(int *)(in_ECX + 0x104) + *(int *)(in_ECX + 0x100) * 4) =
           *(undefined4 *)(in_ECX + 0xf0);
      local_8 = local_8 + -1;
      *(int *)(in_ECX + 0x100) = (*(int *)(in_ECX + 0x100) + 1) % *(int *)(in_ECX + 0xe8);
    } while (local_8 != 0);
  }
  piVar1 = (int *)(in_ECX + 0xf0);
  *piVar1 = *piVar1 + 1;
  if (*piVar1 == 0) {
    *(undefined4 *)(in_ECX + 0xf0) = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10c));
  return;
}



// 005109d0  Obj_ResetSentinelFree

/* AI guess (low): Wrap_FatalFreeA - Calls fatal free helper on object
   AI name (med): stamps 0xbaadfeed sentinel, frees owned pointer if set */

void Obj_ResetSentinelFree(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0xbaadfeed;
  in_ECX[3] = 0;
  if (in_ECX[1] != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
    *in_ECX = 0;
    in_ECX[1] = 0;
  }
  return;
}



// 00510a20  Arrays_ResizeDual

/* AI name (med): resizes two parallel arrays with copy */

void Arrays_ResizeDual(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar5;
  undefined4 *puVar4;
  uint uVar6;
  
  *(uint *)(in_ECX + 0xe8) = param_1;
  if (param_1 != *(uint *)(in_ECX + 0xe4)) {
    if ((int)param_1 < 1) {
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xe0),DAT_011e86d8);
      *(undefined4 *)(in_ECX + 0xe0) = 0;
    }
    else {
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)param_1 * 0x30 >> 0x20) != 0) |
                         (uint)((ulonglong)param_1 * 0x30),&DAT_01278cc8);
      if (*(int *)(in_ECX + 0xe0) != 0) {
        uVar6 = *(uint *)(in_ECX + 0xe4);
        if ((int)param_1 < (int)*(uint *)(in_ECX + 0xe4)) {
          uVar6 = param_1;
        }
        if (uVar6 != 0) {
          puVar4 = (undefined4 *)(uVar6 * 0x30 + 0x14 + iVar2);
          do {
            puVar5 = puVar4 + -0xc;
            puVar3 = (undefined4 *)((int)puVar5 + *(int *)(in_ECX + 0xe0) + (-0x14 - iVar2));
            uVar6 = uVar6 - 1;
            puVar4[-0x11] = *puVar3;
            puVar4[-0x10] = puVar3[1];
            puVar4[-0xf] = puVar3[2];
            puVar4[-0xe] = puVar3[3];
            puVar4[-0xd] = puVar3[4];
            *puVar5 = puVar3[5];
            puVar4[-0xb] = puVar3[6];
            puVar4[-10] = puVar3[7];
            puVar4[-9] = puVar3[8];
            puVar4[-8] = puVar3[9];
            puVar4[-7] = puVar3[10];
            puVar4[-6] = puVar3[0xb];
            puVar4 = puVar5;
          } while (uVar6 != 0);
        }
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xe0),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0xe0) = iVar2;
    }
    *(uint *)(in_ECX + 0xe4) = param_1;
  }
  uVar6 = *(uint *)(in_ECX + 0xe8);
  if (uVar6 != *(uint *)(in_ECX + 0x108)) {
    if ((int)uVar6 < 1) {
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x104),DAT_011e86d8);
      *(undefined4 *)(in_ECX + 0x104) = 0;
    }
    else {
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar6 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar6 * 4),&DAT_011e86e0);
      if (*(int *)(in_ECX + 0x104) != 0) {
        uVar1 = *(uint *)(in_ECX + 0x108);
        if ((int)uVar6 < (int)*(uint *)(in_ECX + 0x108)) {
          uVar1 = uVar6;
        }
        while (uVar1 != 0) {
          *(undefined4 *)(iVar2 + (uVar1 - 1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x104) + -4 + uVar1 * 4);
          uVar1 = uVar1 - 1;
        }
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x104),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x104) = iVar2;
    }
    *(uint *)(in_ECX + 0x108) = uVar6;
  }
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0xe8)) {
    do {
      Table_InitSlotRecord(iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0xe8));
  }
  return;
}



// 00510c10  Class_SetPairAt0xF8

/* AI guess (low): Setter_PairField0xF8 - stores two dwords at 0xF8, calls helper
   AI name (med): stores two dwords at 0xF8, assigns handle reference */

void Class_SetPairAt0xF8(undefined4 *param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xf8) = *param_1;
  *(undefined4 *)(in_ECX + 0xfc) = param_1[1];
  Handle_AssignNodeRef(param_2);
  return;
}



// 00510c40  Vec8_AssignFromBuffer

/* AI name (med): Resizes 8-byte element array, memcpy_s copy */

void Vec8_AssignFromBuffer(void *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *in_ECX;
  
  in_ECX[2] = -0x45520113;
  in_ECX[3] = 0;
  if (in_ECX[1] != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
    *in_ECX = 0;
    in_ECX[1] = 0;
  }
  if (param_2 != in_ECX[1]) {
    if ((int)param_2 < 1) {
      Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
      *in_ECX = 0;
    }
    else {
      iVar3 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)param_2 * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)param_2 * 8),&DAT_011e86e0);
      if (*in_ECX != 0) {
        uVar2 = in_ECX[1];
        if ((int)param_2 < in_ECX[1]) {
          uVar2 = param_2;
        }
        while (uVar2 != 0) {
          iVar1 = *in_ECX;
          uVar4 = uVar2 - 1;
          *(undefined4 *)(iVar3 + uVar4 * 8) = *(undefined4 *)(iVar1 + -8 + uVar2 * 8);
          *(undefined4 *)(iVar3 + 4 + uVar4 * 8) = *(undefined4 *)(iVar1 + 4 + uVar4 * 8);
          uVar2 = uVar4;
        }
        Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
      }
      *in_ECX = iVar3;
    }
    in_ECX[1] = param_2;
  }
  memcpy_s((void *)*in_ECX,in_ECX[1] * 8,param_1,param_2 * 8);
  return;
}



// 00510d70  Buffer_FillAndFinalize512

/* AI guess (low): Buffer_SerializeTo512 - 512-dword buffer fill then finalize
   AI name (med): fills 512-dword buffer via vtable, then finalizes */

undefined4 Buffer_FillAndFinalize512(void)

{
  uint uVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined1 auStack_834 [16];
  undefined4 local_820;
  undefined4 local_81c;
  undefined4 local_818 [512];
  void *pvStack_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e35e2b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_834 + 0x10);
  ExceptionList = &local_c;
  local_81c = 0;
  local_818[0] = 0;
  local_4 = 0;
  local_820 = 0x100;
  (**(code **)(*in_ECX + 0x10))();
  Vec8_AssignFromBuffer(local_818,&local_820);
  uVar2 = Table_SumEnumWidths();
  if (uVar1 != 0) {
    Mem_FreeOrRelease(uVar1,DAT_011e86d8);
  }
  ExceptionList = pvStack_18;
  return uVar2;
}



// 00510e20  Node_ResetAndRelease

/* AI name (med): critical section reset, releases TestNode reference */

void Node_ResetAndRelease(void)

{
  TestNode *pTVar1;
  uint uVar2;
  uint uVar3;
  LONG LVar4;
  int in_ECX;
  undefined1 auStackY_b0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e35e58;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x88);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10c));
  *(undefined4 *)(in_ECX + 0xf0) = 1;
  *(undefined4 *)(in_ECX + 0x100) = 0;
  *(undefined4 *)(in_ECX + 0xf8) = DAT_01277b08;
  *(undefined4 *)(in_ECX + 0xfc) = DAT_01277b0c;
  uVar3 = *(uint *)(in_ECX + 0xd4) & 0xffff;
  pTVar1 = (TestNode *)(&g_HandleTable)[uVar3 * 2];
  local_4 = 0;
  if ((((&g_HandleTable_check)[uVar3 * 2] == *(int *)(in_ECX + 0xd4)) && (pTVar1 != (TestNode *)0x0)
      ) && (LVar4 = InterlockedDecrement((LONG *)(pTVar1 + 1)), LVar4 == 0)) {
    TestNode::vf07(pTVar1,uVar2);
  }
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  Arrays_ResizeDual(*(undefined4 *)(in_ECX + 0xe8));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10c));
  ExceptionList = local_c;
  return;
}



// 00510f10  Adept::DecalSet::vf13

void __thiscall
Adept::DecalSet::vf13(DecalSet *this,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  size_t _Size;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint unaff_EBX;
  int iVar5;
  int iVar6;
  undefined4 unaff_retaddr;
  undefined4 local_2c;
  LPCRITICAL_SECTION p_Stack_28;
  byte *local_24;
  int local_20;
  int local_1c;
  byte *local_18;
  int local_14;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e35e88;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x3cU;
  ExceptionList = &local_c;
  local_24 = this->critSection_10c;
  local_18 = local_24;
  EnterCriticalSection((LPCRITICAL_SECTION)local_24);
  uVar4 = *(uint *)(*(int *)(param_3 + 0x3c) + 0x70) & 0xffff;
  local_20 = (&g_HandleTable)[uVar4 * 2];
  local_1c = (&g_HandleTable_check)[uVar4 * 2];
  local_4 = 0;
  if (local_1c == *(int *)(*(int *)(param_3 + 0x3c) + 0x70)) {
    iVar5 = local_20;
  }
  else {
    iVar5 = 0;
  }
  local_20 = Table_GetIdAndFlag(param_3,param_4,&local_2c,uVar2);
  uVar2 = *(uint *)(iVar5 + 0x40) & 0xffff;
  local_14 = (&g_HandleTable)[uVar2 * 2];
  local_10 = (void *)(&g_HandleTable_check)[uVar2 * 2];
  if (local_10 == *(void **)(iVar5 + 0x40)) {
    iVar5 = local_14;
  }
  else {
    iVar5 = 0;
  }
  uVar1 = *(undefined4 *)(iVar5 + 0x44);
  iVar3 = Buffer_FillAndFinalize512();
  (**(code **)(*DAT_0127967c + 300))(uVar1);
  iVar5 = this->field_e4 / 3;
  param_2 = (void *)this->field_e0;
  if (this->field_ec < iVar5) {
    iVar6 = iVar5 / 2;
    iVar5 = iVar5 - iVar6;
    Draw_DispatchPass(unaff_retaddr,unaff_EBX,param_3,local_24,param_3,4,iVar6 * 3,&local_2c,iVar3);
    if (local_2c == (void *)0x0) goto LAB_005110ea;
    _Size = iVar6 * iVar3 * 3;
    memcpy(local_2c,param_2,_Size);
    Thunk_VCallAc_Global(param_3);
    param_2 = (void *)((int)param_2 + _Size);
    unaff_EBX = unaff_EBX & 0xffffff00;
  }
  Draw_DispatchPass(unaff_retaddr,unaff_EBX,param_3,local_24,param_3,4,iVar5 * 3,&local_2c,iVar3);
  if (local_2c != (void *)0x0) {
    memcpy(local_2c,param_2,iVar5 * iVar3 * 3);
    Thunk_VCallAc_Global(param_3);
  }
LAB_005110ea:
  LeaveCriticalSection(p_Stack_28);
  ExceptionList = local_10;
  return;
}



// 00511110  Adept::DecalSet::ctor_dtor

DecalSet * __thiscall Adept::DecalSet::ctor_dtor(DecalSet *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e35ee2;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  Reset_RenderState(param_2);
  *(undefined ***)&this->base = vftable;
  local_4 = 0;
  this->field_e0 = 0;
  this->field_e4 = 0;
  this->field_f8 = 0;
  this->field_fc = 0;
  this->field_104 = 0;
  this->field_108 = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)this->critSection_10c);
  local_4 = CONCAT31(local_4._1_3_,3);
  this->field_e8 = 0x555;
  this->field_ec = 0xe38;
  Node_ResetAndRelease(uVar1);
  ExceptionList = local_c;
  return this;
}



// 005111c0  Adept::DecalSet::vf0E

float10 __thiscall Adept::DecalSet::vf0E(DecalSet *this)

{
  return (float10)(this->base).field_c8;
}



// 005111d0  Adept::DecalSet::vf16

undefined1 __thiscall Adept::DecalSet::vf16(void)

{
  return 1;
}



// 005111e0  Adept::DecalSet::ctor_dtor

void __thiscall Adept::DecalSet::ctor_dtor(DecalSet *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e35f32;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)&this->base = vftable;
  local_4 = 3;
  Node_ResetAndRelease(uVar1);
  DeleteCriticalSection((LPCRITICAL_SECTION)this->critSection_10c);
  if (this->field_104 != 0) {
    Mem_FreeOrRelease(this->field_104,DAT_011e86d8);
  }
  if (this->field_e0 != 0) {
    Mem_FreeOrRelease(this->field_e0,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Class_ShutdownAndCleanup();
  ExceptionList = local_c;
  return;
}



// 00511280  Decal_CreateSet

/* AI name (med): allocates 0x130 bytes, constructs DecalSet */

undefined4 Decal_CreateSet(undefined4 param_1)

{
  DecalSet *pDVar1;
  undefined4 uVar2;
  
  pDVar1 = (DecalSet *)std::bad_alloc::ctor_dtor(0x130,param_1);
  if (pDVar1 == (DecalSet *)0x0) {
    return 0;
  }
  uVar2 = Adept::DecalSet::ctor_dtor(pDVar1,DAT_01279314);
  return uVar2;
}



// 005112b0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e35f74;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f24b8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::DecalSet");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279b18,8,0xb1,0xb,&DAT_00f20e4c);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = Decal_CreateSet;
  DAT_01279314 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005113b0  Adept::DecalSet::vf00

DecalSet * __thiscall Adept::DecalSet::vf00(DecalSet *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00511400  Global_ReleaseSingletonB

/* AI name (med): releases global object via vtable and clears */

void Global_ReleaseSingletonB(void)

{
  if (DAT_01279328 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279328)(1);
  }
  DAT_01279328 = (undefined4 *)0x0;
  return;
}



// 00511490  Adept::RootJointElement::vf13
// (thunk/external - skipped)

// 00511520  Adept::WeaponElement::vf23

undefined4 __thiscall Adept::WeaponElement::vf23(WeaponElement *this)

{
  return *(undefined4 *)&(this->base).base.count_1d8;
}



// 00511530  Adept::WeaponElement::vf24

undefined4 __thiscall Adept::WeaponElement::vf24(WeaponElement *this)

{
  return *(undefined4 *)&(this->base).base.count_1cc;
}



// 00511540  Adept::WeaponElement::vf25

int __thiscall Adept::WeaponElement::vf25(WeaponElement *this)

{
  return (this->base).elemCount;
}



// 00511550  Adept::WeaponElement::vf00

WeaponElement * __thiscall Adept::WeaponElement::vf00(WeaponElement *this,byte param_2)

{
  *(undefined ***)&(this->base).base.base = vftable;
  RootJointElement::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00511580  Adept::WeaponElement::vf01

void __thiscall
Adept::WeaponElement::vf01
          (WeaponElement *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279328);
  RootJointElement::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 005115b0  Adept::RootJointElement::vf02
// (thunk/external - skipped)

// 005115c0  Obj_CallVfuncSetFlag4

/* AI name (med): calls virtual slot 0x44 then sets flag bit 4 */

void Obj_CallVfuncSetFlag4(int *param_1)

{
  (**(code **)(*param_1 + 0x44))();
  param_1[0x21] = param_1[0x21] | 4;
  return;
}



// 005115e0  Obj_CallVirtual44SetFlag4

/* AI guess (low): Obj_CallVirtual44AndSetFlag - calls vtable slot 0x44 then sets flag bit 4
   AI name (med): calls vtable slot 0x44 then sets flag bit 4 */

void Obj_CallVirtual44SetFlag4(int *param_1)

{
  (**(code **)(*param_1 + 0x44))();
  param_1[0x21] = param_1[0x21] | 4;
  return;
}



// 00511600  Adept::WeaponElement::vf17

void __thiscall Adept::WeaponElement::vf17(WeaponElement *this,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)&(this->base).base.base.field_0x84;
  Obj_ResetThreeFieldsFlags();
  Xform_UpdateWorldMatrix(1);
  Obj_NotifyIfFlag1(param_2);
  if ((((this->base).field_208 == false) && ((uVar1 & 2) != 0)) && ((param_2 & 4) != 0)) {
    Skel_ComposeBoneMatrices();
    if (1 < *(int *)&(this->base).base.count_1d8) {
      iVar2 = 1;
      do {
        (**(code **)(**(int **)((int)(this->base).base.ptr_1d4 + iVar2 * 4) + 0x5c))(param_2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)&(this->base).base.count_1d8);
    }
  }
  return;
}



// 00511680  Adept::WeaponElement::vf19

float * __thiscall Adept::WeaponElement::vf19(WeaponElement *this,byte param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  
  iVar1 = *(int *)&(this->base).base.count_1d8;
  if ((iVar1 < 2) ||
     (bVar4 = (byte)(1 << (param_2 & 0x1f)), ((this->base).base.byte_1d2 & bVar4) == 0)) {
    return &(this->base).base.base.field_40;
  }
  iVar3 = 1;
  if (1 < iVar1) {
    piVar2 = (this->base).base.ptr_1d4;
    do {
      piVar2 = piVar2 + 1;
      if ((*(byte *)(*piVar2 + 0x1d2) & bVar4) == 0) {
        return (float *)(*piVar2 + 0x40);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return &(this->base).base.base.field_40;
}



// 005116f0  Adept::WeaponElement::vf1D

void __thiscall
Adept::WeaponElement::vf1D
          (WeaponElement *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  RootJointElement::vf1D(&this->base,param_2,param_3,param_4);
  iVar1 = 1;
  if (1 < *(int *)&(this->base).base.count_1d8) {
    do {
      (**(code **)(**(int **)((int)(this->base).base.ptr_1d4 + iVar1 * 4) + 0x74))
                (param_2,param_3,param_4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)&(this->base).base.count_1d8);
  }
  return;
}



// 005117f0  Adept::WeaponElement::vf1A

void __thiscall Adept::WeaponElement::vf1A(WeaponElement *this,float *param_2)

{
  (this->base).base.base.field_50 = (uint)param_2[4];
  (this->base).base.base.field_54 = (uint)param_2[5];
  (this->base).base.base.field_58 = (uint)param_2[6];
  (this->base).base.base.field_5c = (uint)param_2[7];
  (this->base).base.base.field_60 = (uint)param_2[8];
  (this->base).base.base.field_64 = (uint)param_2[9];
  (this->base).base.base.field_68 = (uint)param_2[10];
  (this->base).base.base.field_40 = *param_2;
  (this->base).base.base.field_44 = param_2[1];
  (this->base).base.base.field_48 = param_2[2];
  (this->base).base.base.field_4c = (uint)param_2[3];
  return;
}



// 00511840  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e35fb4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2520,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::WeaponElement");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279330,8,0xbd,5,&DAT_00f20ed8);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = &LAB_00511450;
  DAT_01279328 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00511c00  Adept::WeaponElement::vf27

void __thiscall Adept::WeaponElement::vf27(WeaponElement *this,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  
  uVar7 = (this->base).field_22c;
  uVar1 = uVar7 + 1;
  if (uVar1 != uVar7) {
    if ((int)uVar1 < 1) {
      Mem_FreeOrRelease((this->base).field_228,DAT_011e86d8);
      (this->base).field_228 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar1 * 8),&DAT_011e86e0);
      if (pvVar4 == (void *)0x0) {
        pvVar4 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar4,8,uVar1,(_func_void_ptr_void_ptr *)&LAB_00409360);
      }
      if ((this->base).field_228 != (void *)0x0) {
        uVar2 = (this->base).field_22c;
        if ((int)uVar1 < (int)uVar2) {
          uVar2 = uVar1;
        }
        while (uVar2 != 0) {
          pvVar3 = (this->base).field_228;
          uVar5 = uVar2 - 1;
          *(undefined4 *)((int)pvVar4 + uVar5 * 8) = *(undefined4 *)((int)pvVar3 + uVar2 * 8 + -8);
          *(undefined4 *)((int)pvVar4 + uVar5 * 8 + 4) =
               *(undefined4 *)((int)pvVar3 + uVar5 * 8 + 4);
          uVar2 = uVar5;
        }
        Mem_FreeOrRelease((this->base).field_228,DAT_011e86d8);
      }
      (this->base).field_228 = pvVar4;
    }
    (this->base).field_22c = uVar1;
  }
  pvVar4 = (this->base).field_228;
  *(undefined4 *)((int)pvVar4 + uVar7 * 8) = DAT_01277b08;
  *(undefined4 *)((int)pvVar4 + uVar7 * 8 + 4) = DAT_01277b0c;
  if (uVar1 != (this->base).field_234) {
    if ((int)uVar1 < 1) {
      pvVar4 = (this->base).field_230;
      if (pvVar4 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),TableRef_ReleaseEntry);
        Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
      }
      (this->base).field_230 = (void *)0x0;
    }
    else {
      uVar7 = -(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 4);
      puVar6 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_011e86e0);
      if (puVar6 == (uint *)0x0) {
        puVar8 = (uint *)0x0;
      }
      else {
        puVar8 = puVar6 + 1;
        *puVar6 = uVar1;
        _eh_vector_constructor_iterator_
                  (puVar8,4,uVar1,(_func_void_void_ptr *)&LAB_00511750,TableRef_ReleaseEntry);
      }
      if ((this->base).field_230 != (void *)0x0) {
        uVar7 = (this->base).field_234;
        if ((int)uVar1 < (int)uVar7) {
          uVar7 = uVar1;
        }
        while (uVar7 != 0) {
          Handle_AssignNodeRefChecked((void *)((int)(this->base).field_230 + (uVar7 - 1) * 4));
          uVar7 = uVar7 - 1;
        }
        pvVar4 = (this->base).field_230;
        if (pvVar4 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),TableRef_ReleaseEntry)
          ;
          Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
        }
      }
      (this->base).field_230 = puVar8;
    }
    (this->base).field_234 = uVar1;
  }
  Handle_AssignNodeRef(param_2);
  return;
}



// 00511ef0  Adept::WeaponElement::vf26

void __thiscall Adept::WeaponElement::vf26(WeaponElement *this,int *param_2)

{
  void **ppvVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  
  ppvVar1 = &(this->base).field_228;
  if (ppvVar1 != (void **)param_2) {
    uVar2 = param_2[1];
    if ((int)uVar2 < 1) {
      if (*ppvVar1 != (void *)0x0) {
        Mem_FreeOrRelease(*ppvVar1,DAT_011e86d8);
        (this->base).field_22c = 0;
        *ppvVar1 = (void *)0x0;
      }
    }
    else {
      iVar3 = *param_2;
      if (uVar2 != (this->base).field_22c) {
        if (*ppvVar1 != (void *)0x0) {
          Mem_FreeOrRelease(*ppvVar1,DAT_011e86d8);
        }
        (this->base).field_22c = uVar2;
        pvVar4 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0);
        if (pvVar4 == (void *)0x0) {
          pvVar4 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar4,8,uVar2,(_func_void_ptr_void_ptr *)&LAB_00409360);
        }
        *ppvVar1 = pvVar4;
      }
      iVar5 = 0;
      if (0 < (int)(this->base).field_22c) {
        do {
          pvVar4 = *ppvVar1;
          *(undefined4 *)((int)pvVar4 + iVar5 * 8) = *(undefined4 *)(iVar3 + iVar5 * 8);
          *(undefined4 *)((int)pvVar4 + iVar5 * 8 + 4) = *(undefined4 *)(iVar3 + 4 + iVar5 * 8);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)(this->base).field_22c);
      }
    }
  }
  uVar2 = (this->base).field_22c;
  if (uVar2 != (this->base).field_234) {
    if (0 < (int)uVar2) {
      uVar7 = -(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 4);
      puVar6 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_011e86e0);
      if (puVar6 == (uint *)0x0) {
        puVar8 = (uint *)0x0;
      }
      else {
        puVar8 = puVar6 + 1;
        *puVar6 = uVar2;
        _eh_vector_constructor_iterator_
                  (puVar8,4,uVar2,(_func_void_void_ptr *)&LAB_00511750,TableRef_ReleaseEntry);
      }
      if ((this->base).field_230 != (void *)0x0) {
        uVar7 = (this->base).field_234;
        if ((int)uVar2 < (int)uVar7) {
          uVar7 = uVar2;
        }
        while (uVar7 != 0) {
          Handle_AssignNodeRefChecked((void *)((int)(this->base).field_230 + (uVar7 - 1) * 4));
          uVar7 = uVar7 - 1;
        }
        pvVar4 = (this->base).field_230;
        if (pvVar4 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),TableRef_ReleaseEntry)
          ;
          Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
        }
      }
      (this->base).field_230 = puVar8;
      (this->base).field_234 = uVar2;
      return;
    }
    pvVar4 = (this->base).field_230;
    if (pvVar4 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),TableRef_ReleaseEntry);
      Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
    }
    (this->base).field_230 = (void *)0x0;
    (this->base).field_234 = uVar2;
  }
  return;
}



// 005121b0  Wrap_ForwardSwapArgs49ce70

/* AI guess (low): Wrap_ForwardWithSwappedArgs - Forwards to FUN_0049ce70 with two arguments swapped
   AI name (med): forwards to 0049CE70 with two arguments swapped */

void Wrap_ForwardSwapArgs49ce70
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  Cache_FindOrCreatePush(param_1,param_2,param_3,param_4,param_6,param_5);
  return;
}



// 00512210  Singleton_Release_0127932c

/* AI name (med): Deletes global object via vtable slot 0, clears pointer */

void Singleton_Release_0127932c(void)

{
  if (DAT_0127932c != (undefined4 *)0x0) {
    (**(code **)*DAT_0127932c)(1);
  }
  DAT_0127932c = (undefined4 *)0x0;
  return;
}



// 00512230  Adept::RootJointElement::vf02
// (thunk/external - skipped)

// 00512240  Adept::RootJointElement::vf13
// (thunk/external - skipped)

// 00512260  Obj_RunAndSetFlag4

/* AI name (med): calls vtable slot 0x44 then sets flag bit 4 */

void Obj_RunAndSetFlag4(int *param_1)

{
  (**(code **)(*param_1 + 0x44))();
  param_1[0x21] = param_1[0x21] | 4;
  return;
}



// 00512280  Class_SetPairAt28C

/* AI guess (low): Class_SetPairAt28c - stores two values at offsets 0x28c
   AI name (med): stores two values at offsets 0x28C and 0x290 */

void Class_SetPairAt28C(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x28c) = param_1;
  *(undefined4 *)(in_ECX + 0x290) = param_2;
  return;
}



// 005122a0  Handle_ResolveSelfD

/* AI name (med): handle table lookup returning object */

undefined4 Handle_ResolveSelfD(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00512300  ReleaseOwnedPtrC

/* AI name (med): Frees member pointer when nonzero */

void ReleaseOwnedPtrC(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00512500  Adept::BipedElement::vf2A

void __thiscall Adept::BipedElement::vf2A(BipedElement *this,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  WeaponElement::vf2A((WeaponElement *)this,param_2,param_3);
  uVar1 = this->hRef288 & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == this->hRef288) &&
     ((int *)(&g_HandleTable)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[uVar1 * 2] + 0x48))(param_2,param_3);
  }
  return;
}



// 00512570  Adept::BipedElement::vf17

void __thiscall Adept::BipedElement::vf17(BipedElement *this,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_012790c4;
  if (((this->base).base.base.field_0x84 & 2) != 0) {
    if (DAT_012790c4 != 0) {
      Sync_ResetEventAndEnter();
    }
    Obj_ResetThreeFieldsFlags();
    if ((this->base).field_208 == false) {
      iVar2 = 1;
      if (1 < *(int *)&(this->base).base.count_1d8) {
        do {
          Obj_ResetThreeFieldsFlags();
          if ((param_2 & 4) != 0) {
            Skel_ComposeBoneMatrices();
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)&(this->base).base.count_1d8);
      }
      if ((param_2 & 4) != 0) {
        Skel_ComposeBoneMatrices();
      }
    }
    if (iVar1 != 0) {
      CriticalSection_ReleaseSignal();
    }
    Xform_UpdateWorldMatrix(1);
    Obj_NotifyIfFlag1(param_2);
  }
  return;
}



// 00512630  Adept::BipedElement::vf19

float * __thiscall Adept::BipedElement::vf19(BipedElement *this,byte param_2)

{
  BipedElement *pBVar1;
  byte bVar2;
  
  if (((*(int *)&(this->base).base.count_1d8 < 2) ||
      (bVar2 = (byte)(1 << (param_2 & 0x1f)), ((this->base).base.byte_1d2 & bVar2) == 0)) ||
     (pBVar1 = *(BipedElement **)((int)(this->base).base.ptr_1d4 + 4),
     ((pBVar1->base).base.byte_1d2 & bVar2) != 0)) {
    pBVar1 = this;
  }
  return &(pBVar1->base).base.base.field_40;
}



// 00512720  Vec_ResizeDwords

/* AI name (med): Grows or resizes dword vector to index */

void Vec_ResizeDwords(int param_1)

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



// 005127e0  Adept::BipedElement::vf01

void __thiscall
Adept::BipedElement::vf01(BipedElement *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_0127932c);
  RootJointElement::vf01(&this->base,param_2,uVar3,iVar4);
  iVar4 = *(int *)&(this->base).base.base;
  *(uint *)&(this->base).base.base.field_0x84 =
       *(uint *)&(this->base).base.base.field_0x84 & 0xffffffe7 | 2;
  (**(code **)(iVar4 + 0x6c))();
  if (*(int *)(param_4 + 0xc) < 1) {
    pvVar1 = this->ptr_29c;
    iVar4 = 0;
    if (0 < (int)pvVar1) {
      do {
        pvVar2 = this->ptr_294;
        if (*(int *)((int)pvVar2 + iVar4 * 8) != 0 || *(int *)((int)pvVar2 + iVar4 * 8 + 4) != 0) {
          Cache_FindOrCreatePush
                    ((void *)((int)pvVar2 + iVar4 * 8),0,this,
                     (void *)((int)this->arr_2a4 + iVar4 * 4),Connect::ParamErrorBase::ctor_dtor,
                     &(this->base).base.base.field_0x14);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)pvVar1);
    }
    if (this->field_280 != 0 || this->field_284 != 0) {
      Cache_FindOrCreatePush
                (&this->field_280,0,this,&this->hRef288,&LAB_00544620,
                 &(this->base).base.base.field_0x14);
    }
  }
  return;
}



// 005128b0  Adept::BipedElement::vf28

int __thiscall
Adept::BipedElement::vf28
          (BipedElement *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar3 = WeaponElement::vf28((WeaponElement *)this,param_2,param_3,param_4);
  if (iVar3 != 0) {
    pvVar2 = this->ptr_29c;
    iVar5 = 0;
    if (0 < (int)pvVar2) {
      do {
        iVar1 = iVar5 * 4;
        uVar4 = *(uint *)((int)this->arr_2a4 + iVar1) & 0xffff;
        if (((&g_HandleTable_check)[uVar4 * 2] == *(int *)((int)this->arr_2a4 + iVar1)) &&
           ((&g_HandleTable)[uVar4 * 2] != 0)) {
          Table_IndexAllocAndStore
                    (param_2,*(undefined2 *)((int)this->ptr_2ac + iVar1),(&g_HandleTable)[uVar4 * 2]
                    );
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)pvVar2);
    }
  }
  return iVar3;
}



// 00512970  Adept::BipedElement::vf1D

void __thiscall
Adept::BipedElement::vf1D
          (BipedElement *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *Destination;
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  if (-1.0 < this->field_28c) {
    uVar3 = (this->base).field_204;
    if (((int)uVar3 < 1) && (uVar3 != 1)) {
      pvVar2 = (void *)std::bad_alloc::ctor_dtor(4,&DAT_011e86e0);
      if ((this->base).field_200 != (void *)0x0) {
        uVar3 = (this->base).field_204;
        if ((int)uVar3 < 2) goto joined_r0x005129e2;
        uVar3 = 1;
        do {
          iVar1 = uVar3 * 4;
          uVar3 = uVar3 - 1;
          *(undefined4 *)((int)pvVar2 + uVar3 * 4) =
               *(undefined4 *)((int)(this->base).field_200 + iVar1 + -4);
joined_r0x005129e2:
        } while (uVar3 != 0);
        Mem_FreeOrRelease((this->base).field_200,DAT_011e86d8);
      }
      (this->base).field_200 = pvVar2;
      (this->base).field_204 = 1;
    }
    *(float *)(this->base).field_200 = this->field_28c;
  }
  RootJointElement::vf1D(&this->base,param_2,param_3,param_4);
  Destination = &(this->base).base.base.field_0x84;
  do {
    uVar3 = *(uint *)Destination;
    uVar4 = InterlockedCompareExchange((LONG *)Destination,uVar3 | 0x800,uVar3);
  } while (uVar4 != uVar3);
  iVar1 = *(int *)&(this->base).base.count_1d8;
  if (iVar1 < 2) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00512a88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)((int)(this->base).base.ptr_1d4 + iVar1 * 4 + -4) + 0x74))();
  return;
}



// 00512c30  Vec4_GrowAndAssign

/* AI name (med): grows pointer array, copies old elements */

void Vec4_GrowAndAssign(int param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int *in_ECX;
  uint uVar7;
  uint *puVar8;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar1 = *in_ECX;
  uVar2 = in_ECX[1];
  if (uVar2 != in_ECX[5]) {
    if ((int)uVar2 < 1) {
      Mem_FreeOrRelease(in_ECX[4],DAT_011e86d8);
      in_ECX[4] = 0;
    }
    else {
      iVar5 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
      if (in_ECX[4] != 0) {
        iVar4 = in_ECX[5];
        if (iVar1 < in_ECX[5]) {
          iVar4 = iVar1;
        }
        while (iVar4 != 0) {
          *(undefined4 *)(iVar5 + (iVar4 + -1) * 4) = *(undefined4 *)(in_ECX[4] + -4 + iVar4 * 4);
          iVar4 = iVar4 + -1;
        }
        Mem_FreeOrRelease(in_ECX[4],DAT_011e86d8);
      }
      in_ECX[4] = iVar5;
    }
    in_ECX[5] = uVar2;
  }
  uVar2 = in_ECX[1];
  iVar1 = *in_ECX;
  if (uVar2 != in_ECX[3]) {
    if (0 < (int)uVar2) {
      uVar7 = -(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 4);
      puVar6 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_011e86e0);
      if (puVar6 == (uint *)0x0) {
        puVar8 = (uint *)0x0;
      }
      else {
        puVar8 = puVar6 + 1;
        *puVar6 = uVar2;
        _eh_vector_constructor_iterator_
                  (puVar8,4,uVar2,(_func_void_void_ptr *)&LAB_0050f890,TableRef_ReleaseEntry);
      }
      if (in_ECX[2] != 0) {
        if (in_ECX[3] <= iVar1) {
          iVar1 = in_ECX[3];
        }
        while (iVar1 != 0) {
          Handle_AssignNodeRefChecked(in_ECX[2] + (iVar1 + -1) * 4);
          iVar1 = iVar1 + -1;
        }
        pvVar3 = (void *)in_ECX[2];
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),TableRef_ReleaseEntry)
          ;
          Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
        }
      }
      in_ECX[2] = (int)puVar8;
      in_ECX[3] = uVar2;
      *in_ECX = param_1;
      return;
    }
    pvVar3 = (void *)in_ECX[2];
    if (pvVar3 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),TableRef_ReleaseEntry);
      Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
    }
    in_ECX[2] = 0;
    in_ECX[3] = uVar2;
  }
  *in_ECX = param_1;
  return;
}



// 00512df0  VecDtor_DestroyArray

/* AI name (med): Destructs element array via vector iterator dtor */

void VecDtor_DestroyArray(void)

{
  void *pvVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x10),DAT_011e86d8);
  }
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 00512e30  Adept::BipedElement::ctor_dtor

void __thiscall Adept::BipedElement::ctor_dtor(BipedElement *this)

{
  void *pvVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e35ff4;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)&(this->base).base.base = vftable;
  local_4 = 2;
  if (this->ptr_2ac != (void *)0x0) {
    Mem_FreeOrRelease(this->ptr_2ac,DAT_011e86d8);
  }
  pvVar1 = this->arr_2a4;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (this->ptr_294 != (void *)0x0) {
    Mem_FreeOrRelease(this->ptr_294,DAT_011e86d8);
  }
  local_4 = local_4 & 0xffffff00;
  TableRef_ReleaseEntry(uVar2);
  local_4 = 0xffffffff;
  RootJointElement::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 00512ef0  Vec_CopyAssignPairs

/* AI name (med): resizes pair array and copies elements from source */

void Vec_CopyAssignPairs(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  
  uVar1 = *param_1;
  if (uVar1 != *(uint *)(in_ECX + 0x298)) {
    if ((int)uVar1 < 1) {
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x294),DAT_011e86d8);
      *(undefined4 *)(in_ECX + 0x294) = 0;
    }
    else {
      pvVar4 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar1 * 8),&DAT_011e86e0);
      if (pvVar4 == (void *)0x0) {
        pvVar4 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar4,8,uVar1,(_func_void_ptr_void_ptr *)&LAB_00409360);
      }
      if (*(int *)(in_ECX + 0x294) != 0) {
        uVar2 = *(uint *)(in_ECX + 0x298);
        if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x298)) {
          uVar2 = uVar1;
        }
        while (uVar2 != 0) {
          iVar6 = *(int *)(in_ECX + 0x294);
          uVar5 = uVar2 - 1;
          *(undefined4 *)((int)pvVar4 + uVar5 * 8) = *(undefined4 *)(iVar6 + -8 + uVar2 * 8);
          *(undefined4 *)((int)pvVar4 + uVar5 * 8 + 4) = *(undefined4 *)(iVar6 + 4 + uVar5 * 8);
          uVar2 = uVar5;
        }
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x294),DAT_011e86d8);
      }
      *(void **)(in_ECX + 0x294) = pvVar4;
    }
    *(uint *)(in_ECX + 0x298) = uVar1;
  }
  Vec4_GrowAndAssign(uVar1);
  iVar6 = 0;
  if (0 < (int)uVar1) {
    do {
      uVar2 = param_1[2];
      iVar3 = *(int *)(in_ECX + 0x294);
      *(undefined4 *)(iVar3 + iVar6 * 8) = *(undefined4 *)(uVar2 + iVar6 * 8);
      *(undefined4 *)(iVar3 + 4 + iVar6 * 8) = *(undefined4 *)(uVar2 + 4 + iVar6 * 8);
      *(undefined4 *)(*(int *)(in_ECX + 0x2ac) + iVar6 * 4) =
           *(undefined4 *)(param_1[4] + iVar6 * 4);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar1);
  }
  return;
}



// 00513010  List_AddPairUnique

/* AI name (med): Finds or appends pair entry and updates index table */

void List_AddPairUnique(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  TestNode *pTVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  LONG LVar7;
  int in_ECX;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  
  iVar2 = *(int *)(in_ECX + 0x29c);
  iVar10 = 0;
  if (0 < iVar2) {
    piVar8 = *(int **)(in_ECX + 0x2ac);
    do {
      if (*piVar8 == param_1) {
        if (iVar10 != -1) goto LAB_00513119;
        break;
      }
      iVar10 = iVar10 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar10 < iVar2);
  }
  uVar1 = iVar2 + 1;
  Vec4_GrowAndAssign(uVar1);
  iVar10 = iVar2;
  if (uVar1 != *(uint *)(in_ECX + 0x298)) {
    if ((int)uVar1 < 1) {
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x294),DAT_011e86d8);
      *(undefined4 *)(in_ECX + 0x294) = 0;
    }
    else {
      pvVar5 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar1 * 8),&DAT_011e86e0);
      if (pvVar5 == (void *)0x0) {
        pvVar5 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar5,8,uVar1,(_func_void_ptr_void_ptr *)&LAB_00409360);
      }
      if (*(int *)(in_ECX + 0x294) != 0) {
        uVar4 = *(uint *)(in_ECX + 0x298);
        if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x298)) {
          uVar4 = uVar1;
        }
        while (uVar4 != 0) {
          iVar2 = *(int *)(in_ECX + 0x294);
          uVar6 = uVar4 - 1;
          *(undefined4 *)((int)pvVar5 + uVar6 * 8) = *(undefined4 *)(iVar2 + -8 + uVar4 * 8);
          *(undefined4 *)((int)pvVar5 + uVar6 * 8 + 4) = *(undefined4 *)(iVar2 + 4 + uVar6 * 8);
          uVar4 = uVar6;
        }
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x294),DAT_011e86d8);
      }
      *(void **)(in_ECX + 0x294) = pvVar5;
    }
    *(uint *)(in_ECX + 0x298) = uVar1;
  }
LAB_00513119:
  iVar2 = *(int *)(in_ECX + 0x294);
  *(undefined4 *)(iVar2 + iVar10 * 8) = *param_2;
  *(undefined4 *)(iVar2 + 4 + iVar10 * 8) = param_2[1];
  *(int *)(iVar10 * 4 + *(int *)(in_ECX + 0x2ac)) = param_1;
  puVar9 = (uint *)(*(int *)(in_ECX + 0x2a4) + iVar10 * 4);
  pTVar3 = (TestNode *)(&g_HandleTable)[(*puVar9 & 0xffff) * 2];
  if (((&g_HandleTable_check)[(*puVar9 & 0xffff) * 2] != *puVar9) || (pTVar3 == (TestNode *)0x0)) {
    *puVar9 = 0;
    return;
  }
  LVar7 = InterlockedDecrement((LONG *)(pTVar3 + 1));
  if (LVar7 == 0) {
    TestNode::vf07(pTVar3);
  }
  *puVar9 = 0;
  return;
}



// 005131c0  Adept::BipedElement::ctor_dtor

BipedElement * __thiscall Adept::BipedElement::ctor_dtor(BipedElement *this,undefined4 param_2)

{
  RootJointElement::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base.base = vftable;
  this->field_280 = 0;
  this->field_284 = 0;
  this->hRef288 = 0;
  this->ptr_294 = (void *)0x0;
  this->field_298 = 0;
  this->ptr_29c = (void *)0x0;
  this->field_2a0 = 0;
  this->arr_2a4 = (void *)0x0;
  this->field_2a8 = 0;
  this->ptr_2ac = (void *)0x0;
  this->field_2b0 = 0;
  this->field_28c = -1.0;
  this->field_290 = -1.0;
  return this;
}



// 00513240  Adept::BipedElement::vf00

BipedElement * __thiscall Adept::BipedElement::vf00(BipedElement *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005132a0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e36034;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f25d8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::BipedElement");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279330,8,0xa6,5,&DAT_00f20fe0);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = &LAB_00513270;
  DAT_0127932c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00513410  Singleton_ReleaseB

/* AI name (med): If global object set, calls virtual release(1), clears it */

void Singleton_ReleaseB(void)

{
  if (DAT_01279330 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279330)(1);
  }
  DAT_01279330 = (undefined4 *)0x0;
  return;
}



// 00513630  Array_SetRecord0x30

/* AI name (med): copies 0x30-byte record into array slot */

void Array_SetRecord0x30(int param_1,undefined4 *param_2)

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



// 00513690  Mat34_TransformBatch

/* AI name (med): transforms point array by matrix array */

void Mat34_TransformBatch(float *param_1,int param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  int in_ECX;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 *puVar7;
  
  pfVar6 = param_1;
  pfVar4 = *(float **)(in_ECX + 0x240);
  puVar7 = *(undefined4 **)(in_ECX + 0x248);
  pfVar2 = (float *)(param_2 + (int)param_1);
  pfVar5 = param_1 + 0x20;
  pfVar3 = pfVar4 + *(int *)(in_ECX + 0x244) * 0xc;
  if (pfVar5 < pfVar2) {
    pfVar5 = param_1 + 0x40;
  }
  param_1 = pfVar4 + 0x20;
  if (param_1 < pfVar3) {
    param_1 = pfVar4 + 0x40;
  }
  if (0 < param_3) {
    do {
      if (pfVar5 < pfVar2) {
        pfVar5 = pfVar5 + 0x20;
      }
      if (param_1 < pfVar3) {
        param_1 = param_1 + 0x20;
      }
      pfVar1 = (float *)*puVar7;
      *pfVar6 = *pfVar4 * *pfVar1 + pfVar1[3] * pfVar4[1] + pfVar1[6] * pfVar4[2];
      pfVar6[3] = pfVar1[3] * pfVar4[4] + *pfVar1 * pfVar4[3] + pfVar4[5] * pfVar1[6];
      pfVar6[6] = pfVar1[3] * pfVar4[7] + *pfVar1 * pfVar4[6] + pfVar4[8] * pfVar1[6];
      pfVar6[9] = pfVar1[3] * pfVar4[10] + *pfVar1 * pfVar4[9] + pfVar4[0xb] * pfVar1[6] + pfVar1[9]
      ;
      pfVar6[1] = *pfVar4 * pfVar1[1] + pfVar4[1] * pfVar1[4] + pfVar1[7] * pfVar4[2];
      pfVar6[4] = pfVar1[4] * pfVar4[4] + pfVar1[1] * pfVar4[3] + pfVar4[5] * pfVar1[7];
      pfVar6[7] = pfVar1[4] * pfVar4[7] + pfVar1[1] * pfVar4[6] + pfVar4[8] * pfVar1[7];
      pfVar6[10] = pfVar1[4] * pfVar4[10] + pfVar1[1] * pfVar4[9] + pfVar4[0xb] * pfVar1[7] +
                   pfVar1[10];
      pfVar6[2] = pfVar4[1] * pfVar1[5] + pfVar1[2] * *pfVar4 + pfVar1[8] * pfVar4[2];
      pfVar6[5] = pfVar1[5] * pfVar4[4] + pfVar1[2] * pfVar4[3] + pfVar4[5] * pfVar1[8];
      pfVar6[8] = pfVar1[5] * pfVar4[7] + pfVar1[2] * pfVar4[6] + pfVar4[8] * pfVar1[8];
      pfVar6[0xb] = pfVar1[5] * pfVar4[10] + pfVar1[2] * pfVar4[9] + pfVar4[0xb] * pfVar1[8] +
                    pfVar1[0xb];
      pfVar4 = pfVar4 + 0xc;
      puVar7 = puVar7 + 1;
      pfVar6 = pfVar6 + 0xc;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



// 00513b00  Obj_NotifyIfFlag1

/* AI guess (low): Obj_NotifyVirtualIfFlag - bit test on arg, virtual call on global
   AI guess (low): Obj_NotifyIfFlag1 - returns unless bit0 set; virtual call on global
   AI name (med): Returns unless bit0 set, then virtual call on global */

void Obj_NotifyIfFlag1(uint param_1)

{
  int in_ECX;
  
  if (((param_1 & 1) == 0) || (*(int *)(in_ECX + 0x74) == -1)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00513b1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_012799ac + 0x14))();
  return;
}



// 00513b30  Adept::WeaponElement::vf28

int __thiscall
Adept::WeaponElement::vf28
          (WeaponElement *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  
  iVar3 = Pool_AllocNextSlot0x38(param_3);
  if ((iVar3 != 0) &&
     (cVar2 = Track_ComputeKeyframePose(param_2,&(this->base).base.base.field_0x90,param_4),
     cVar2 != '\0')) {
    local_20 = *(undefined8 *)(this->base).base.field_1e0;
    _local_18 = CONCAT44(*(undefined4 *)&(this->base).base.field_0x1dc,
                         (int)*(undefined8 *)((this->base).base.field_1e0 + 2));
    iVar4 = Pool_AllocSlotAndCopy(param_2,0xc,&local_20);
    if (iVar4 != 0) {
      if (((this->base).field_204 != 0) &&
         (iVar4 = Wrap_TableAppendRecord(param_2,0x34,&(this->base).field_200,0xffffffff),
         iVar4 == 0)) {
        return 0;
      }
      fVar1 = *(float *)&(this->base).base.field_0x1dc;
      if ((fVar1 < 1.0) && (iVar4 = Table_AppendEntry(param_2,0x3e,fVar1), iVar4 == 0)) {
        return 0;
      }
      return iVar3;
    }
  }
  return 0;
}



// 00513c20  Adept::WeaponElement::vf29

int __thiscall
Adept::WeaponElement::vf29
          (WeaponElement *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 uStack00000000;
  
  uVar1 = (this->base).field_244;
  if (uVar1 == 0) {
    return 0;
  }
  iVar2 = (**(code **)(*(int *)&(this->base).base.base + 0xa0))(param_2,param_3,param_4);
  if (iVar2 != 0) {
    iVar3 = Table_RegisterEntry(param_2,0x12,&uStack00000000,uVar1);
    if (iVar3 != 0) {
      Mat34_TransformBatch(_uStack00000000,uVar1 * 0x30,uVar1);
      return iVar2;
    }
  }
  return 0;
}



// 00513cb0  Class_ReleaseBuffer

/* AI name (med): frees owned pointer if set */

void Class_ReleaseBuffer(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00513cf0  Class_FreeOwnedPtr

/* AI name (med): frees owned pointer if set */

void Class_FreeOwnedPtr(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00513d20  Ptr_FreeIfSet

/* AI name (med): Frees pointer at this if non-null */

void Ptr_FreeIfSet(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 005142c0  Adept::RootJointElement::vf02

void __thiscall Adept::RootJointElement::vf02(RootJointElement *this,int *param_2,int param_3)

{
  ushort unaff_SI;
  int iVar1;
  undefined4 uStack_20;
  uint *puStack_1c;
  int iStack_18;
  uint auStack_8 [2];
  
  iStack_18 = param_3;
  puStack_1c = (uint *)param_2;
  uStack_20 = 0x5142d7;
  JointElement::vf02();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_18 = 8;
    puStack_1c = &this->field_218;
    uStack_20 = 0x5142f3;
    (**(code **)(*param_2 + 0x1c))();
    uStack_20 = 8;
    (**(code **)(*param_2 + 0x1c))(&this->field_220);
    auStack_8[0] = (uint)(ushort)this->field_1fc;
    (**(code **)(*param_2 + 0x1c))(auStack_8,2);
    iVar1 = 0;
    if (unaff_SI != 0) {
      do {
        uStack_20 = *(undefined4 *)((int)this->field_1f8 + iVar1 * 8);
        puStack_1c = *(uint **)((int)this->field_1f8 + iVar1 * 8 + 4);
        (**(code **)(*param_2 + 0x1c))(&uStack_20,8);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)(uint)unaff_SI);
    }
    (**(code **)(*param_2 + 0x1c))(&this->field_210,8);
  }
  return;
}



// 00514380  Anim_BlendTransformKey

/* AI guess (low): Anim_BlendTransformKey - Writes 12-float transform block, blends with indexed
   entry
   AI name (med): writes 12-float transform block, blends with keyframe entry */

void Anim_BlendTransformKey(int param_1,float *param_2)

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
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  int iVar50;
  float *pfVar51;
  int in_ECX;
  int iVar52;
  int iVar53;
  float fVar54;
  
  iVar53 = param_1 * 0x30;
  iVar50 = *(int *)(in_ECX + 0x250);
  *(float *)(iVar53 + iVar50) = *param_2;
  iVar52 = *(int *)(in_ECX + 0x268);
  *(float *)(iVar53 + 4 + iVar50) = param_2[1];
  *(float *)(iVar53 + 8 + iVar50) = param_2[2];
  *(float *)(iVar53 + 0xc + iVar50) = param_2[3];
  *(float *)(iVar53 + 0x10 + iVar50) = param_2[4];
  *(float *)(iVar53 + 0x14 + iVar50) = param_2[5];
  *(float *)(iVar53 + 0x18 + iVar50) = param_2[6];
  *(float *)(iVar53 + 0x1c + iVar50) = param_2[7];
  *(float *)(iVar53 + 0x20 + iVar50) = param_2[8];
  *(float *)(iVar53 + 0x24 + iVar50) = param_2[9];
  *(float *)(iVar53 + 0x28 + iVar50) = param_2[10];
  *(float *)(iVar53 + 0x2c + iVar50) = param_2[0xb];
  iVar52 = *(int *)(iVar52 + param_1 * 4) * 0x30;
  fVar1 = *(float *)(iVar52 + iVar50);
  fVar2 = *(float *)(iVar52 + 0x28 + iVar50);
  fVar3 = *(float *)(iVar52 + 4 + iVar50);
  fVar4 = *(float *)(iVar52 + 8 + iVar50);
  fVar54 = -0.0 - *(float *)(iVar52 + 0x24 + iVar50);
  fVar5 = *(float *)(iVar52 + 0xc + iVar50);
  fVar6 = *(float *)(iVar52 + 0x10 + iVar50);
  iVar52 = iVar52 + iVar50;
  fVar7 = *(float *)(iVar52 + 0x2c);
  fVar8 = *(float *)(iVar52 + 0x28);
  fVar9 = *(float *)(iVar52 + 0x2c);
  fVar10 = *(float *)(iVar52 + 0x14);
  fVar11 = *(float *)(iVar52 + 0x18);
  fVar12 = *(float *)(iVar52 + 0x1c);
  fVar13 = *(float *)(iVar52 + 0x2c);
  fVar14 = *(float *)(iVar52 + 0x20);
  fVar15 = param_2[3];
  fVar16 = param_2[4];
  fVar17 = param_2[5];
  fVar18 = param_2[6];
  fVar19 = param_2[7];
  fVar20 = param_2[8];
  fVar21 = param_2[9];
  fVar22 = param_2[0xb];
  fVar23 = param_2[10];
  fVar24 = *param_2;
  fVar25 = param_2[1];
  fVar26 = param_2[2];
  fVar27 = *(float *)(iVar52 + 0x14);
  fVar28 = param_2[3];
  fVar29 = param_2[4];
  fVar30 = param_2[5];
  fVar31 = param_2[6];
  fVar32 = param_2[7];
  fVar33 = param_2[8];
  fVar34 = param_2[9];
  fVar35 = param_2[10];
  fVar36 = param_2[0xb];
  fVar37 = *(float *)(iVar52 + 0x18);
  fVar38 = *(float *)(iVar52 + 0x1c);
  fVar39 = *(float *)(iVar52 + 0x20);
  fVar40 = param_2[2];
  fVar41 = param_2[3];
  fVar42 = param_2[4];
  fVar43 = param_2[5];
  fVar44 = param_2[7];
  fVar45 = param_2[6];
  fVar46 = param_2[8];
  fVar47 = param_2[9];
  fVar48 = param_2[10];
  fVar49 = param_2[0xb];
  pfVar51 = (float *)(*(int *)(in_ECX + 0x260) + iVar53);
  *pfVar51 = param_2[1] * fVar3 + *param_2 * fVar1 + param_2[2] * fVar4;
  pfVar51[1] = fVar24 * fVar5 + fVar25 * fVar6 + fVar27 * fVar26;
  pfVar51[2] = fVar37 * fVar24 + fVar38 * fVar25 + fVar39 * fVar40;
  pfVar51[3] = fVar16 * fVar3 + fVar15 * fVar1 + fVar17 * fVar4;
  pfVar51[4] = fVar28 * fVar5 + fVar29 * fVar6 + fVar27 * fVar30;
  pfVar51[5] = fVar37 * fVar41 + fVar38 * fVar42 + fVar39 * fVar43;
  pfVar51[6] = fVar19 * fVar3 + fVar18 * fVar1 + fVar20 * fVar4;
  pfVar51[7] = fVar31 * fVar5 + fVar32 * fVar6 + fVar27 * fVar33;
  pfVar51[8] = fVar38 * fVar44 + fVar37 * fVar45 + fVar46 * fVar39;
  pfVar51[9] = fVar23 * fVar3 + fVar21 * fVar1 + fVar22 * fVar4 +
               ((fVar54 * fVar1 - fVar2 * fVar3) - fVar7 * fVar4);
  pfVar51[10] = fVar34 * fVar5 + fVar35 * fVar6 + fVar27 * fVar36 +
                ((fVar54 * fVar5 - fVar8 * fVar6) - fVar9 * fVar10);
  pfVar51[0xb] = fVar37 * fVar47 + fVar48 * fVar38 + fVar39 * fVar49 +
                 ((fVar11 * fVar54 - fVar2 * fVar12) - fVar13 * fVar14);
  return;
}



// 00514890  Adept::WeaponElement::vf2A

void __thiscall
Adept::WeaponElement::vf2A(WeaponElement *this,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = (this->base).field_234;
  iVar4 = 0;
  if (0 < (int)uVar1) {
    do {
      pvVar2 = (this->base).field_230;
      uVar3 = *(uint *)((int)pvVar2 + iVar4 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)((int)pvVar2 + iVar4 * 4)) &&
         ((int *)(&g_HandleTable)[uVar3 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&g_HandleTable)[uVar3 * 2] + 0x48))(param_2,param_3);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar1);
  }
  return;
}



// 00514920  Adept::RootJointElement::vf1D

void __thiscall
Adept::RootJointElement::vf1D
          (RootJointElement *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  if (this->field_270 == false) {
    JointElement::vf1D(&this->base,param_2,param_3,param_4);
    bVar4 = false;
    if ((*(uint *)&(this->base).base.field_0x84 & 0x400) != 0) {
      bVar4 = 1 < *(int *)(param_2 + 0x224);
    }
    if (this->field_208 == false) {
      if (((((int)(uint)*(ushort *)&(this->base).field_0x1d0 < this->elemCount) &&
           (bVar1 = (this->base).byte_1d2,
           (bVar1 & (byte)(1 << ((byte)*(undefined4 *)(param_2 + 0x21c) & 0x1f))) == 0)) &&
          (bVar1 != 0xff)) &&
         ((piVar2 = (int *)Handle_ResolveSelfD(), piVar2 != (int *)0x0 &&
          (iVar3 = (**(code **)(*(int *)&(this->base).base + 0xa4))(param_2,param_3,bVar4),
          iVar3 != 0)))) {
        Obj_InitOnce(param_2);
        (**(code **)(*piVar2 + 0x48))(param_2,iVar3);
        (**(code **)(*(int *)&(this->base).base + 0xa8))(param_2,iVar3);
      }
    }
    else {
      piVar2 = (int *)Handle_ResolveSelfD();
      if ((piVar2 != (int *)0x0) &&
         (iVar3 = (**(code **)(*(int *)&(this->base).base + 0xa0))(param_2,param_3,bVar4),
         iVar3 != 0)) {
        Obj_InitOnce(param_2);
        (**(code **)(*piVar2 + 0x48))(param_2,iVar3);
        return;
      }
    }
  }
  return;
}



// 00514a40  Adept::WeaponElement::vf21

int __thiscall Adept::WeaponElement::vf21(WeaponElement *this,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  iVar2 = (**(code **)(*(int *)&(this->base).base.base + 0x94))();
  if (0 < iVar2) {
    do {
      pvVar1 = (this->base).elemArray;
      uVar3 = *(uint *)((int)pvVar1 + iVar5 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)((int)pvVar1 + iVar5 * 4)) &&
         ((int *)(&g_HandleTable)[uVar3 * 2] != (int *)0x0)) {
        iVar2 = (**(code **)(*(int *)(&g_HandleTable)[uVar3 * 2] + 0x3c))(param_2,param_3);
        iVar4 = iVar4 + iVar2;
      }
      iVar5 = iVar5 + 1;
      iVar2 = (**(code **)(*(int *)&(this->base).base.base + 0x94))();
    } while (iVar5 < iVar2);
  }
  return iVar4;
}



// 00514ae0  Adept::WeaponElement::vf22

int __thiscall Adept::WeaponElement::vf22(WeaponElement *this,undefined4 param_2)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  iVar2 = (**(code **)(*(int *)&(this->base).base.base + 0x94))();
  if (0 < iVar2) {
    do {
      pvVar1 = (this->base).elemArray;
      uVar3 = *(uint *)((int)pvVar1 + iVar5 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)((int)pvVar1 + iVar5 * 4)) &&
         ((int *)(&g_HandleTable)[uVar3 * 2] != (int *)0x0)) {
        iVar2 = (**(code **)(*(int *)(&g_HandleTable)[uVar3 * 2] + 0x40))(param_2);
        iVar4 = iVar4 + iVar2;
      }
      iVar5 = iVar5 + 1;
      iVar2 = (**(code **)(*(int *)&(this->base).base.base + 0x94))();
    } while (iVar5 < iVar2);
  }
  return iVar4;
}



// 00514b80  Mat3x4_CopyFromBlock

/* AI name (med): copies twelve dwords from source into member */

void Mat3x4_CopyFromBlock(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *in_ECX;
  
  uVar1 = param_1[3];
  uVar2 = param_1[4];
  uVar3 = param_1[5];
  uVar4 = param_1[6];
  uVar5 = param_1[7];
  uVar6 = param_1[8];
  uVar7 = param_1[1];
  uVar8 = param_1[9];
  uVar9 = param_1[2];
  uVar10 = param_1[10];
  uVar11 = param_1[0xb];
  *in_ECX = *param_1;
  in_ECX[1] = uVar7;
  in_ECX[2] = uVar9;
  in_ECX[3] = uVar1;
  in_ECX[4] = uVar2;
  in_ECX[5] = uVar3;
  in_ECX[6] = uVar4;
  in_ECX[7] = uVar5;
  in_ECX[8] = uVar6;
  in_ECX[10] = uVar10;
  in_ECX[9] = uVar8;
  in_ECX[0xb] = uVar11;
  return;
}



// 00514c10  Vec_DestroyElements

/* AI name (med): eh vector destructor iterator over elements */

void Vec_DestroyElements(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 00514e10  Quat_Multiply

/* AI name (high): four-float quaternion product via helper */

void Quat_Multiply(float *param_1,float *param_2,undefined4 param_3)

{
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  Matrix3x3_ToQuaternion(param_3);
  *param_1 = (*param_2 * local_14 + local_20 * param_2[3] + local_1c * param_2[2]) -
             param_2[1] * local_18;
  param_1[1] = (param_2[1] * local_14 + local_1c * param_2[3] + *param_2 * local_18) -
               local_20 * param_2[2];
  param_1[2] = (local_18 * param_2[3] + local_14 * param_2[2] + param_2[1] * local_20) -
               *param_2 * local_1c;
  param_1[3] = ((local_14 * param_2[3] - *param_2 * local_20) - param_2[1] * local_1c) -
               local_18 * param_2[2];
  return;
}



// 00514f90  Mat4_TransformPoseQuat

/* AI name (med): Transforms point and quaternion by matrix */

float * Mat4_TransformPoseQuat(float *param_1,float *param_2,float *param_3)

{
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  *param_1 = param_3[3] * param_2[1] + *param_2 * *param_3 + param_3[6] * param_2[2] + param_3[9];
  param_1[1] = param_3[1] * *param_2 + param_3[4] * param_2[1] + param_3[7] * param_2[2] +
               param_3[10];
  param_1[2] = param_3[2] * *param_2 + param_3[5] * param_2[1] + param_3[8] * param_2[2] +
               param_3[0xb];
  param_1[3] = param_2[3];
  Matrix3x3_ToQuaternion(param_3);
  param_1[4] = (param_2[7] * local_20 + param_2[4] * local_14 + param_2[6] * local_1c) -
               param_2[5] * local_18;
  param_1[5] = (param_2[7] * local_1c + param_2[5] * local_14 + param_2[4] * local_18) -
               param_2[6] * local_20;
  param_1[6] = (param_2[7] * local_18 + param_2[6] * local_14 + param_2[5] * local_20) -
               param_2[4] * local_1c;
  param_1[7] = ((param_2[7] * local_14 - param_2[4] * local_20) - param_2[5] * local_1c) -
               param_2[6] * local_18;
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  return param_1;
}



// 00515230  Adept::RootJointElement::ctor_dtor

RootJointElement * __thiscall
Adept::RootJointElement::ctor_dtor(RootJointElement *this,undefined4 param_2)

{
  JointElement::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base = vftable;
  this->elemArray = (void *)0x0;
  this->elemCount = 0;
  this->field_1f8 = (void *)0x0;
  this->field_1fc = 0;
  this->field_200 = (void *)0x0;
  this->field_204 = 0;
  this->field_20c = 0;
  this->field_210 = 0;
  this->field_214 = 0;
  this->field_218 = 0;
  this->field_21c = 0;
  this->field_220 = 0;
  this->field_224 = 0;
  this->field_228 = (void *)0x0;
  this->field_22c = 0;
  this->field_230 = (void *)0x0;
  this->field_234 = 0;
  this->field_238 = (void *)0x0;
  this->field_23c = 0;
  this->field_240 = (void *)0x0;
  this->field_244 = 0;
  this->field_248 = (void *)0x0;
  this->field_24c = 0;
  this->field_250 = (void *)0x0;
  this->field_254 = 0;
  this->field_258 = (void *)0x0;
  this->field_25c = 0;
  this->field_260 = (void *)0x0;
  this->field_264 = 0;
  this->field_268 = (void *)0x0;
  this->field_26c = 0;
  this->field_274 = (void *)0x0;
  this->field_278 = 0;
  this->field_270 = false;
  this->field_220 = DAT_01277b08;
  this->field_224 = DAT_01277b0c;
  return this;
}



// 00515360  Adept::RootJointElement::vf13

void __thiscall Adept::RootJointElement::vf13(RootJointElement *this)

{
  int iVar1;
  TestNode *pTVar2;
  uint uVar3;
  LONG LVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  JointElement::vf13();
  uVar3 = (uint)(ushort)this->elemCount;
  iVar6 = 0;
  if (uVar3 != 0) {
    do {
      iVar1 = iVar6 * 4;
      uVar5 = *(uint *)((int)this->elemArray + iVar1) & 0xffff;
      if (((&g_HandleTable_check)[uVar5 * 2] == *(int *)((int)this->elemArray + iVar1)) &&
         ((&g_HandleTable)[uVar5 * 2] != 0)) {
        piVar7 = (int *)((int)this->elemArray + iVar1);
        uVar5 = *(uint *)((int)this->elemArray + iVar1) & 0xffff;
        pTVar2 = (TestNode *)(&g_HandleTable)[uVar5 * 2];
        if (((&g_HandleTable_check)[uVar5 * 2] == *piVar7) &&
           ((pTVar2 != (TestNode *)0x0 &&
            (LVar4 = InterlockedDecrement((LONG *)(pTVar2 + 1)), LVar4 == 0)))) {
          TestNode::vf07(pTVar2);
        }
        *piVar7 = 0;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar3);
  }
  uVar3 = this->field_20c & 0xffff;
  iVar6 = 0;
  if (((&g_HandleTable_check)[uVar3 * 2] == this->field_20c) && ((&g_HandleTable)[uVar3 * 2] != 0))
  {
    uVar3 = this->field_20c & 0xffff;
    pTVar2 = (TestNode *)(&g_HandleTable)[uVar3 * 2];
    if (((&g_HandleTable_check)[uVar3 * 2] == this->field_20c) &&
       ((pTVar2 != (TestNode *)0x0 &&
        (LVar4 = InterlockedDecrement((LONG *)(pTVar2 + 1)), LVar4 == 0)))) {
      TestNode::vf07(pTVar2);
    }
    this->field_20c = 0;
  }
  uVar3 = (uint)(ushort)this->field_234;
  if (uVar3 != 0) {
    do {
      iVar1 = iVar6 * 4;
      uVar5 = *(uint *)((int)this->field_230 + iVar1) & 0xffff;
      if (((&g_HandleTable_check)[uVar5 * 2] == *(int *)((int)this->field_230 + iVar1)) &&
         ((&g_HandleTable)[uVar5 * 2] != 0)) {
        piVar7 = (int *)((int)this->field_230 + iVar1);
        uVar5 = *(uint *)((int)this->field_230 + iVar1) & 0xffff;
        pTVar2 = (TestNode *)(&g_HandleTable)[uVar5 * 2];
        if (((&g_HandleTable_check)[uVar5 * 2] == *piVar7) &&
           ((pTVar2 != (TestNode *)0x0 &&
            (LVar4 = InterlockedDecrement((LONG *)(pTVar2 + 1)), LVar4 == 0)))) {
          TestNode::vf07(pTVar2);
        }
        *piVar7 = 0;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar3);
  }
  return;
}



// 005156a0  Xform_UpdateWorldMatrix

/* AI name (med): Multiplies transform rows by matrix, updates position and axes */

void Xform_UpdateWorldMatrix(char param_1)

{
  float *pfVar1;
  uint uVar2;
  int in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar2 = *(uint *)(in_ECX + 0x84) & 0x18;
  if (uVar2 != 0) {
    if (uVar2 == 8) {
      pfVar1 = *(float **)(in_ECX + 0x250);
      *(float *)(in_ECX + 0x40) =
           pfVar1[3] * *(float *)(in_ECX + 0x124) + *pfVar1 * *(float *)(in_ECX + 0x120) +
           pfVar1[6] * *(float *)(in_ECX + 0x128) + pfVar1[9];
      *(float *)(in_ECX + 0x44) =
           pfVar1[1] * *(float *)(in_ECX + 0x120) + pfVar1[4] * *(float *)(in_ECX + 0x124) +
           pfVar1[7] * *(float *)(in_ECX + 0x128) + pfVar1[10];
      *(float *)(in_ECX + 0x48) =
           pfVar1[2] * *(float *)(in_ECX + 0x120) + pfVar1[5] * *(float *)(in_ECX + 0x124) +
           pfVar1[8] * *(float *)(in_ECX + 0x128) + pfVar1[0xb];
      *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 300);
      Matrix3x3_ToQuaternion(pfVar1);
      *(float *)(in_ECX + 0x50) =
           (local_20 * *(float *)(in_ECX + 0x13c) + local_14 * *(float *)(in_ECX + 0x130) +
           local_1c * *(float *)(in_ECX + 0x138)) - *(float *)(in_ECX + 0x134) * local_18;
      *(float *)(in_ECX + 0x54) =
           (*(float *)(in_ECX + 0x134) * local_14 + local_1c * *(float *)(in_ECX + 0x13c) +
           local_18 * *(float *)(in_ECX + 0x130)) - local_20 * *(float *)(in_ECX + 0x138);
      *(float *)(in_ECX + 0x58) =
           (local_18 * *(float *)(in_ECX + 0x13c) + local_14 * *(float *)(in_ECX + 0x138) +
           *(float *)(in_ECX + 0x134) * local_20) - local_1c * *(float *)(in_ECX + 0x130);
      *(float *)(in_ECX + 0x5c) =
           ((local_14 * *(float *)(in_ECX + 0x13c) - local_20 * *(float *)(in_ECX + 0x130)) -
           *(float *)(in_ECX + 0x134) * local_1c) - local_18 * *(float *)(in_ECX + 0x138);
      goto LAB_0051582b;
    }
    if (uVar2 != 0x10) {
      return;
    }
    if (param_1 == '\0') {
      return;
    }
  }
  pfVar1 = *(float **)(in_ECX + 0x250);
  *(float *)(in_ECX + 0x40) =
       pfVar1[3] * *(float *)(in_ECX + 0x124) + *(float *)(in_ECX + 0x120) * *pfVar1 +
       pfVar1[6] * *(float *)(in_ECX + 0x128) + pfVar1[9];
  *(float *)(in_ECX + 0x44) =
       pfVar1[1] * *(float *)(in_ECX + 0x120) + pfVar1[4] * *(float *)(in_ECX + 0x124) +
       pfVar1[7] * *(float *)(in_ECX + 0x128) + pfVar1[10];
  *(float *)(in_ECX + 0x48) =
       pfVar1[2] * *(float *)(in_ECX + 0x120) + pfVar1[5] * *(float *)(in_ECX + 0x124) +
       pfVar1[8] * *(float *)(in_ECX + 0x128) + pfVar1[0xb];
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 300);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(in_ECX + 0x130);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(in_ECX + 0x134);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(in_ECX + 0x138);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(in_ECX + 0x13c);
LAB_0051582b:
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0x140);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 0x144);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(in_ECX + 0x148);
  return;
}



// 00515b20  Obj_RecomputeWithParentMatrix

/* AI guess (low): Obj_ResetFieldsA - Resets many fields after helper call
   AI name (med): copies matrix, multiplies by parent when table entry valid */

void Obj_RecomputeWithParentMatrix(void)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  pfVar1 = (float *)(in_ECX + 0xc0);
  Mat3x4_CopyFromBlock(pfVar1);
  uVar3 = *(uint *)(in_ECX + 0x10) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar3 * 2];
  if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(in_ECX + 0x10)) && (iVar2 != 0)) {
    *(float *)(in_ECX + 0x90) =
         *pfVar1 * *(float *)(iVar2 + 0x90) + *(float *)(in_ECX + 0xc4) * *(float *)(iVar2 + 0x9c) +
         *(float *)(in_ECX + 200) * *(float *)(iVar2 + 0xa8);
    *(float *)(in_ECX + 0x9c) =
         *(float *)(iVar2 + 0x9c) * *(float *)(in_ECX + 0xd0) +
         *(float *)(iVar2 + 0x90) * *(float *)(in_ECX + 0xcc) +
         *(float *)(in_ECX + 0xd4) * *(float *)(iVar2 + 0xa8);
    *(float *)(in_ECX + 0xa8) =
         *(float *)(iVar2 + 0x9c) * *(float *)(in_ECX + 0xdc) +
         *(float *)(iVar2 + 0x90) * *(float *)(in_ECX + 0xd8) +
         *(float *)(in_ECX + 0xe0) * *(float *)(iVar2 + 0xa8);
    *(float *)(in_ECX + 0xb4) =
         *(float *)(iVar2 + 0x9c) * *(float *)(in_ECX + 0xe8) +
         *(float *)(iVar2 + 0x90) * *(float *)(in_ECX + 0xe4) +
         *(float *)(in_ECX + 0xec) * *(float *)(iVar2 + 0xa8) + *(float *)(iVar2 + 0xb4);
    *(float *)(in_ECX + 0x94) =
         *pfVar1 * *(float *)(iVar2 + 0x94) + *(float *)(in_ECX + 0xc4) * *(float *)(iVar2 + 0xa0) +
         *(float *)(in_ECX + 200) * *(float *)(iVar2 + 0xac);
    *(float *)(in_ECX + 0xa0) =
         *(float *)(iVar2 + 0xa0) * *(float *)(in_ECX + 0xd0) +
         *(float *)(iVar2 + 0x94) * *(float *)(in_ECX + 0xcc) +
         *(float *)(in_ECX + 0xd4) * *(float *)(iVar2 + 0xac);
    *(float *)(in_ECX + 0xac) =
         *(float *)(iVar2 + 0xa0) * *(float *)(in_ECX + 0xdc) +
         *(float *)(iVar2 + 0x94) * *(float *)(in_ECX + 0xd8) +
         *(float *)(in_ECX + 0xe0) * *(float *)(iVar2 + 0xac);
    *(float *)(in_ECX + 0xb8) =
         *(float *)(iVar2 + 0xa0) * *(float *)(in_ECX + 0xe8) +
         *(float *)(iVar2 + 0x94) * *(float *)(in_ECX + 0xe4) +
         *(float *)(in_ECX + 0xec) * *(float *)(iVar2 + 0xac) + *(float *)(iVar2 + 0xb8);
    *(float *)(in_ECX + 0x98) =
         *(float *)(in_ECX + 0xc4) * *(float *)(iVar2 + 0xa4) + *(float *)(iVar2 + 0x98) * *pfVar1 +
         *(float *)(iVar2 + 0xb0) * *(float *)(in_ECX + 200);
    *(float *)(in_ECX + 0xa4) =
         *(float *)(iVar2 + 0xa4) * *(float *)(in_ECX + 0xd0) +
         *(float *)(iVar2 + 0x98) * *(float *)(in_ECX + 0xcc) +
         *(float *)(in_ECX + 0xd4) * *(float *)(iVar2 + 0xb0);
    *(float *)(in_ECX + 0xb0) =
         *(float *)(iVar2 + 0xa4) * *(float *)(in_ECX + 0xdc) +
         *(float *)(iVar2 + 0x98) * *(float *)(in_ECX + 0xd8) +
         *(float *)(in_ECX + 0xe0) * *(float *)(iVar2 + 0xb0);
    *(float *)(in_ECX + 0xbc) =
         *(float *)(iVar2 + 0xa4) * *(float *)(in_ECX + 0xe8) +
         *(float *)(iVar2 + 0x98) * *(float *)(in_ECX + 0xe4) +
         *(float *)(in_ECX + 0xec) * *(float *)(iVar2 + 0xb0) + *(float *)(iVar2 + 0xbc);
  }
  else {
    Mat3x4_CopyFromBlock(pfVar1);
  }
  Mat3x4_CopyFromBlock(in_ECX + 0x90);
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffd;
  return;
}



// 00515fe0  Obj_ResetThreeFieldsFlags

/* AI name (med): calls helper three times, clears bit 1 */

void Obj_ResetThreeFieldsFlags(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = in_ECX + 0xc0;
  Mat3x4_CopyFromBlock(iVar1);
  Mat3x4_CopyFromBlock(iVar1);
  Mat3x4_CopyFromBlock(iVar1);
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffd;
  return;
}



// 00516020  Skel_ComposeBoneMatrices

/* AI name (med): multiplies 3x4 bone matrices along hierarchy */

void Skel_ComposeBoneMatrices(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int in_ECX;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint local_18;
  
  iVar2 = *(int *)(in_ECX + 0x26c);
  local_18 = *(uint *)(in_ECX + 0x268);
  uVar1 = local_18 + iVar2 * 4;
  if (local_18 < uVar1) {
    local_18 = local_18 + 0x80;
  }
  iVar9 = *(int *)(in_ECX + 0x250);
  local_18 = local_18 + 0x80;
  uVar10 = *(int *)(in_ECX + 0x254) * 0x30 + iVar9;
  uVar8 = iVar9 + 0x80;
  if (uVar8 < uVar10) {
    uVar8 = iVar9 + 0x100;
  }
  iVar9 = 1;
  if (1 < iVar2) {
    iVar11 = 0x30;
    do {
      if (local_18 < uVar1) {
        local_18 = local_18 + 0x80;
      }
      if (uVar8 < uVar10) {
        uVar8 = uVar8 + 0x80;
      }
      iVar3 = *(int *)(in_ECX + 0x250);
      iVar4 = *(int *)(in_ECX + 0x260);
      iVar5 = *(int *)(*(int *)(in_ECX + 0x268) + iVar9 * 4) * 0x30;
      pfVar6 = (float *)(iVar5 + iVar3);
      pfVar7 = (float *)(iVar4 + iVar11);
      *(float *)(iVar11 + iVar3) =
           *(float *)(iVar4 + iVar11) * *(float *)(iVar5 + iVar3) +
           *(float *)(iVar4 + 4 + iVar11) * *(float *)(iVar5 + 0xc + iVar3) + pfVar7[2] * pfVar6[6];
      *(float *)(iVar11 + 0xc + iVar3) =
           pfVar7[4] * pfVar6[3] + pfVar7[3] * *pfVar6 + pfVar6[6] * pfVar7[5];
      *(float *)(iVar11 + 0x18 + iVar3) =
           pfVar7[7] * pfVar6[3] + pfVar7[6] * *pfVar6 + pfVar6[6] * pfVar7[8];
      *(float *)(iVar11 + 0x24 + iVar3) =
           pfVar7[10] * pfVar6[3] + pfVar7[9] * *pfVar6 + pfVar6[6] * pfVar7[0xb] + pfVar6[9];
      *(float *)(iVar11 + 4 + iVar3) =
           pfVar6[1] * *pfVar7 + pfVar6[4] * pfVar7[1] + pfVar6[7] * pfVar7[2];
      *(float *)(iVar11 + 0x10 + iVar3) =
           pfVar6[1] * pfVar7[3] + pfVar6[4] * pfVar7[4] + pfVar6[7] * pfVar7[5];
      *(float *)(iVar11 + 0x1c + iVar3) =
           pfVar6[1] * pfVar7[6] + pfVar6[4] * pfVar7[7] + pfVar6[7] * pfVar7[8];
      *(float *)(iVar11 + 0x28 + iVar3) =
           pfVar6[1] * pfVar7[9] + pfVar6[4] * pfVar7[10] + pfVar6[7] * pfVar7[0xb] + pfVar6[10];
      *(float *)(iVar11 + 8 + iVar3) =
           pfVar6[5] * pfVar7[1] + *pfVar7 * pfVar6[2] + pfVar6[8] * pfVar7[2];
      *(float *)(iVar11 + 0x14 + iVar3) =
           pfVar7[3] * pfVar6[2] + pfVar6[5] * pfVar7[4] + pfVar6[8] * pfVar7[5];
      *(float *)(iVar11 + 0x20 + iVar3) =
           pfVar7[6] * pfVar6[2] + pfVar6[5] * pfVar7[7] + pfVar6[8] * pfVar7[8];
      *(float *)(iVar11 + 0x2c + iVar3) =
           pfVar7[9] * pfVar6[2] + pfVar6[5] * pfVar7[10] + pfVar6[8] * pfVar7[0xb] + pfVar6[0xb];
      Mat3x4_CopyFromBlock(*(int *)(in_ECX + 0x260) + iVar11);
      iVar9 = iVar9 + 1;
      iVar11 = iVar11 + 0x30;
    } while (iVar9 < iVar2);
  }
  return;
}



// 00516540  Skeleton_ComposeBoneTransform

/* AI name (med): multiplies two 3x4 bone transforms into output */

void Skeleton_ComposeBoneTransform(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int in_ECX;
  float *pfVar5;
  int iVar6;
  
  iVar6 = param_1 * 0x30;
  Mat3x4_CopyFromBlock(*(int *)(in_ECX + 0x260) + iVar6);
  iVar1 = *(int *)(in_ECX + 0x250);
  iVar2 = *(int *)(in_ECX + 0x260);
  iVar3 = *(int *)(*(int *)(in_ECX + 0x268) + param_1 * 4) * 0x30;
  pfVar4 = (float *)(iVar3 + iVar1);
  pfVar5 = (float *)(iVar2 + iVar6);
  *(float *)(iVar1 + iVar6) =
       *(float *)(iVar2 + 4 + iVar6) * *(float *)(iVar3 + 0xc + iVar1) +
       *(float *)(iVar2 + iVar6) * *(float *)(iVar3 + iVar1) + pfVar5[2] * pfVar4[6];
  *(float *)(iVar1 + 0xc + iVar6) =
       pfVar5[4] * pfVar4[3] + *pfVar4 * pfVar5[3] + pfVar4[6] * pfVar5[5];
  *(float *)(iVar1 + 0x18 + iVar6) =
       pfVar5[7] * pfVar4[3] + *pfVar4 * pfVar5[6] + pfVar4[6] * pfVar5[8];
  *(float *)(iVar1 + 0x24 + iVar6) =
       pfVar5[10] * pfVar4[3] + *pfVar4 * pfVar5[9] + pfVar4[6] * pfVar5[0xb] + pfVar4[9];
  *(float *)(iVar1 + 4 + iVar6) =
       pfVar5[1] * pfVar4[4] + *pfVar5 * pfVar4[1] + pfVar4[7] * pfVar5[2];
  *(float *)(iVar1 + 0x10 + iVar6) =
       pfVar5[4] * pfVar4[4] + pfVar4[1] * pfVar5[3] + pfVar4[7] * pfVar5[5];
  *(float *)(iVar1 + 0x1c + iVar6) =
       pfVar5[7] * pfVar4[4] + pfVar4[1] * pfVar5[6] + pfVar4[7] * pfVar5[8];
  *(float *)(iVar1 + 0x28 + iVar6) =
       pfVar5[10] * pfVar4[4] + pfVar4[1] * pfVar5[9] + pfVar4[7] * pfVar5[0xb] + pfVar4[10];
  *(float *)(iVar1 + 8 + iVar6) =
       *pfVar5 * pfVar4[2] + pfVar5[1] * pfVar4[5] + pfVar5[2] * pfVar4[8];
  *(float *)(iVar1 + 0x14 + iVar6) =
       pfVar4[2] * pfVar5[3] + pfVar5[4] * pfVar4[5] + pfVar5[5] * pfVar4[8];
  *(float *)(iVar1 + 0x20 + iVar6) =
       pfVar4[2] * pfVar5[6] + pfVar5[7] * pfVar4[5] + pfVar5[8] * pfVar4[8];
  *(float *)(iVar1 + 0x2c + iVar6) =
       pfVar4[2] * pfVar5[9] + pfVar5[10] * pfVar4[5] + pfVar5[0xb] * pfVar4[8] + pfVar4[0xb];
  return;
}



// 00516960  Table_ResizeDualArrays

/* AI name (med): resizes two arrays of 0x30 entries */

void Table_ResizeDualArrays(void)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte local_b;
  byte local_a [2];
  uint local_8;
  uint local_4;
  
  if (*(int *)(in_ECX + 0x23c) == 0) {
    local_b = 0;
    local_a[1] = 0;
    local_a[0] = 0;
    Tree_CountNodesRecursive(&local_b,local_a + 1,local_a);
    uVar7 = (uint)local_b;
    piVar1 = (int *)(in_ECX + 0x238);
    if (uVar7 != *(uint *)(in_ECX + 0x23c)) {
      if (uVar7 == 0) {
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        *piVar1 = 0;
      }
      else {
        iVar4 = std::bad_alloc::ctor_dtor(uVar7 * 4,&DAT_011e86e0);
        if (*piVar1 != 0) {
          uVar3 = *(uint *)(in_ECX + 0x23c);
          if ((int)uVar7 < (int)*(uint *)(in_ECX + 0x23c)) {
            uVar3 = uVar7;
          }
          while (uVar3 != 0) {
            *(undefined4 *)(iVar4 + (uVar3 - 1) * 4) = *(undefined4 *)(*piVar1 + -4 + uVar3 * 4);
            uVar3 = uVar3 - 1;
          }
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        *piVar1 = iVar4;
      }
      *(uint *)(in_ECX + 0x23c) = uVar7;
    }
    uVar7 = (uint)local_b;
    local_4 = uVar7;
    if (uVar7 != *(uint *)(in_ECX + 0x254)) {
      if (uVar7 == 0) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x250),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x250) = 0;
      }
      else {
        local_8 = std::bad_alloc::ctor_dtor(uVar7 * 0x30,&DAT_011e86e0);
        if (*(int *)(in_ECX + 0x250) != 0) {
          if ((int)*(uint *)(in_ECX + 0x254) <= (int)uVar7) {
            uVar7 = *(uint *)(in_ECX + 0x254);
          }
          if (uVar7 != 0) {
            iVar4 = uVar7 * 0x30;
            do {
              iVar4 = iVar4 + -0x30;
              uVar7 = uVar7 - 1;
              Mat3x4_CopyFromBlock(*(int *)(in_ECX + 0x250) + iVar4);
            } while (uVar7 != 0);
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x250),DAT_011e86d8);
        }
        *(uint *)(in_ECX + 0x250) = local_8;
        uVar7 = local_4;
      }
      *(uint *)(in_ECX + 0x254) = uVar7;
    }
    uVar7 = (uint)local_b;
    if (uVar7 != *(uint *)(in_ECX + 0x25c)) {
      local_8 = uVar7;
      if (uVar7 == 0) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 600),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 600) = 0;
      }
      else {
        local_4 = std::bad_alloc::ctor_dtor(uVar7 * 0x30,&DAT_011e86e0);
        if (*(int *)(in_ECX + 600) != 0) {
          if ((int)*(uint *)(in_ECX + 0x25c) <= (int)uVar7) {
            uVar7 = *(uint *)(in_ECX + 0x25c);
          }
          if (uVar7 != 0) {
            iVar4 = uVar7 * 0x30;
            do {
              iVar4 = iVar4 + -0x30;
              uVar7 = uVar7 - 1;
              Mat3x4_CopyFromBlock(*(int *)(in_ECX + 600) + iVar4);
            } while (uVar7 != 0);
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 600),DAT_011e86d8);
        }
        *(uint *)(in_ECX + 600) = local_4;
        uVar7 = local_8;
      }
      *(uint *)(in_ECX + 0x25c) = uVar7;
    }
    uVar7 = (uint)local_b;
    local_8 = uVar7;
    if (uVar7 != *(uint *)(in_ECX + 0x264)) {
      if (uVar7 == 0) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x260),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x260) = 0;
      }
      else {
        local_4 = std::bad_alloc::ctor_dtor(uVar7 * 0x30,&DAT_011e86e0);
        if (*(int *)(in_ECX + 0x260) != 0) {
          if ((int)*(uint *)(in_ECX + 0x264) <= (int)uVar7) {
            uVar7 = *(uint *)(in_ECX + 0x264);
          }
          if (uVar7 != 0) {
            iVar4 = uVar7 * 0x30;
            do {
              iVar4 = iVar4 + -0x30;
              uVar7 = uVar7 - 1;
              Mat3x4_CopyFromBlock(*(int *)(in_ECX + 0x260) + iVar4);
            } while (uVar7 != 0);
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x260),DAT_011e86d8);
        }
        *(uint *)(in_ECX + 0x260) = local_4;
        uVar7 = local_8;
      }
      *(uint *)(in_ECX + 0x264) = uVar7;
    }
    uVar7 = (uint)local_b;
    if (uVar7 != *(uint *)(in_ECX + 0x26c)) {
      if (uVar7 == 0) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x268),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x268) = 0;
      }
      else {
        iVar4 = std::bad_alloc::ctor_dtor(uVar7 * 4,&DAT_011e86e0);
        if (*(int *)(in_ECX + 0x268) != 0) {
          uVar3 = *(uint *)(in_ECX + 0x26c);
          if ((int)uVar7 < (int)*(uint *)(in_ECX + 0x26c)) {
            uVar3 = uVar7;
          }
          while (uVar3 != 0) {
            *(undefined4 *)(iVar4 + (uVar3 - 1) * 4) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x268) + -4 + uVar3 * 4);
            uVar3 = uVar3 - 1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x268),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x268) = iVar4;
      }
      *(uint *)(in_ECX + 0x26c) = uVar7;
    }
    uVar7 = (uint)local_a[0];
    local_b = 0;
    local_8 = uVar7;
    if (uVar7 != *(uint *)(in_ECX + 0x244)) {
      if (uVar7 == 0) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x240),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x240) = 0;
      }
      else {
        local_4 = std::bad_alloc::ctor_dtor(uVar7 * 0x30,&DAT_011e86e0);
        if (*(int *)(in_ECX + 0x240) != 0) {
          if ((int)*(uint *)(in_ECX + 0x244) <= (int)uVar7) {
            uVar7 = *(uint *)(in_ECX + 0x244);
          }
          if (uVar7 != 0) {
            iVar4 = uVar7 * 0x30;
            do {
              iVar4 = iVar4 + -0x30;
              uVar7 = uVar7 - 1;
              Mat3x4_CopyFromBlock(*(int *)(in_ECX + 0x240) + iVar4);
            } while (uVar7 != 0);
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x240),DAT_011e86d8);
        }
        *(uint *)(in_ECX + 0x240) = local_4;
        uVar7 = local_8;
      }
      *(uint *)(in_ECX + 0x244) = uVar7;
    }
    uVar7 = (uint)local_a[0];
    puVar2 = (uint *)(in_ECX + 0x248);
    if (uVar7 != *(uint *)(in_ECX + 0x24c)) {
      if (uVar7 == 0) {
        Mem_FreeOrRelease(*puVar2,DAT_011e86d8);
        *puVar2 = 0;
      }
      else {
        local_4 = std::bad_alloc::ctor_dtor(uVar7 * 4,&DAT_011e86e0);
        if (*puVar2 != 0) {
          uVar3 = *(uint *)(in_ECX + 0x24c);
          if ((int)uVar7 < (int)*(uint *)(in_ECX + 0x24c)) {
            uVar3 = uVar7;
          }
          while (uVar3 != 0) {
            *(undefined4 *)(local_4 + (uVar3 - 1) * 4) = *(undefined4 *)((*puVar2 - 4) + uVar3 * 4);
            uVar3 = uVar3 - 1;
          }
          Mem_FreeOrRelease(*puVar2,DAT_011e86d8);
        }
        *puVar2 = local_4;
      }
      *(uint *)(in_ECX + 0x24c) = uVar7;
    }
    Skeleton_BuildBoneHierarchy(piVar1,&local_b,in_ECX + 0x240,puVar2);
    iVar4 = 0;
    if (local_b != 0) {
      iVar8 = 0;
      do {
        iVar5 = *(int *)(in_ECX + 0x250);
        iVar6 = *(int *)(*piVar1 + iVar4 * 4);
        *(undefined4 *)(iVar5 + iVar8) = *(undefined4 *)(iVar6 + 0x90);
        iVar5 = iVar5 + iVar8;
        *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar6 + 0x94);
        *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar6 + 0x98);
        *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar6 + 0x9c);
        *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar6 + 0xa0);
        *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar6 + 0xa4);
        *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar6 + 0xa8);
        *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar6 + 0xac);
        *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar6 + 0xb0);
        *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar6 + 0xb4);
        *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar6 + 0xb8);
        *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar6 + 0xbc);
        iVar5 = *(int *)(*piVar1 + iVar4 * 4);
        iVar6 = *(int *)(in_ECX + 600);
        *(undefined4 *)(iVar6 + iVar8) = *(undefined4 *)(iVar5 + 0xf0);
        iVar6 = iVar6 + iVar8;
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar5 + 0xf4);
        *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar5 + 0xf8);
        *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar5 + 0xfc);
        *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar5 + 0x100);
        *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar5 + 0x104);
        *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar5 + 0x108);
        *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar5 + 0x10c);
        *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar5 + 0x110);
        *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar5 + 0x114);
        *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(iVar5 + 0x118);
        *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar5 + 0x11c);
        iVar5 = *(int *)(in_ECX + 0x260);
        iVar6 = *(int *)(*piVar1 + iVar4 * 4);
        *(undefined4 *)(iVar5 + iVar8) = *(undefined4 *)(iVar6 + 0xc0);
        iVar5 = iVar5 + iVar8;
        *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar6 + 0xc4);
        *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar6 + 200);
        *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar6 + 0xcc);
        *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar6 + 0xd0);
        *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar6 + 0xd4);
        *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar6 + 0xd8);
        *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar6 + 0xdc);
        *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar6 + 0xe0);
        *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar6 + 0xe4);
        *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar6 + 0xe8);
        *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar6 + 0xec);
        iVar5 = *(int *)(*(int *)(*piVar1 + iVar4 * 4) + 0x1c0);
        if (iVar5 == 0) {
          *(undefined4 *)(*(int *)(in_ECX + 0x268) + iVar4 * 4) = 0xffffffff;
        }
        else {
          *(undefined4 *)(*(int *)(in_ECX + 0x268) + iVar4 * 4) = *(undefined4 *)(iVar5 + 0x184);
        }
        iVar4 = iVar4 + 1;
        iVar8 = iVar8 + 0x30;
      } while (iVar4 < (int)(uint)local_b);
    }
  }
  return;
}



// 005170e0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e36074;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2600,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::RootJointElement");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279334,8,0x9f,5,&DAT_00f210c8);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = &LAB_00515330;
  DAT_01279330 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005171e0  Adept::RootJointElement::vf01

void __thiscall
Adept::RootJointElement::vf01(RootJointElement *this,int *param_2,undefined4 param_3,int param_4)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  void *pvVar6;
  uint uVar7;
  uint *puVar8;
  LONG LVar9;
  int *unaff_EBP;
  uint uVar10;
  uint *puVar11;
  undefined1 uStack00000000;
  int iVar12;
  TestNode *pTVar13;
  int local_c;
  ushort uStack_8;
  uint *puStack_4;
  
  iVar12 = param_4;
  uVar4 = Table_FindIndexBinary(param_3,DAT_01279330);
  JointElement::vf01(&this->base,param_2,uVar4,iVar12);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&this->field_218,8);
    piVar5 = (int *)IO_ConstructStreamAndCall(&this->field_218,param_4,4,DAT_01279334);
    (**(code **)(*piVar5 + 0x44))(this);
    if (0x4fffff < (*puStack_4 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_220,8);
    }
    (**(code **)(*param_2 + 0x18))(&uStack00000000,2);
    uVar10 = (uint)uStack_8;
    if (uVar10 != this->field_1fc) {
      if (uVar10 == 0) {
        Mem_FreeOrRelease(this->field_1f8,DAT_011e86d8);
        this->field_1f8 = (void *)0x0;
      }
      else {
        pvVar6 = (void *)std::bad_alloc::ctor_dtor(uVar10 * 8,&DAT_011e86e0);
        if (pvVar6 == (void *)0x0) {
          pvVar6 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar6,8,uVar10,(_func_void_ptr_void_ptr *)&LAB_00409360);
        }
        if (this->field_1f8 != (void *)0x0) {
          uVar3 = this->field_1fc;
          if ((int)uVar10 < (int)this->field_1fc) {
            uVar3 = uVar10;
          }
          while (uVar3 != 0) {
            pvVar1 = this->field_1f8;
            uVar7 = uVar3 - 1;
            *(undefined4 *)((int)pvVar6 + uVar7 * 8) = *(undefined4 *)((int)pvVar1 + uVar3 * 8 + -8)
            ;
            *(undefined4 *)((int)pvVar6 + uVar7 * 8 + 4) =
                 *(undefined4 *)((int)pvVar1 + uVar7 * 8 + 4);
            uVar3 = uVar7;
          }
          Mem_FreeOrRelease(this->field_1f8,DAT_011e86d8);
        }
        this->field_1f8 = pvVar6;
      }
      this->field_1fc = uVar10;
    }
    uVar10 = (uint)uStack_8;
    if (uVar10 != this->elemCount) {
      if (uVar10 == 0) {
        pvVar6 = this->elemArray;
        if (pvVar6 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar6,4,*(int *)((int)pvVar6 + -4),TableRef_ReleaseEntry)
          ;
          Mem_FreeOrRelease((int)pvVar6 + -4,DAT_011e86d8);
        }
        this->elemArray = (void *)0x0;
      }
      else {
        puVar8 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xfffffffb < uVar10 * 4) | uVar10 * 4 + 4,&DAT_011e86e0)
        ;
        if (puVar8 == (uint *)0x0) {
          puVar11 = (uint *)0x0;
        }
        else {
          puVar11 = puVar8 + 1;
          *puVar8 = uVar10;
          _eh_vector_constructor_iterator_
                    (puVar11,4,uVar10,(_func_void_void_ptr *)&LAB_00511750,TableRef_ReleaseEntry);
        }
        if (this->elemArray != (void *)0x0) {
          uVar3 = uVar10;
          if (this->elemCount <= (int)uVar10) {
            uVar3 = this->elemCount;
          }
          while (uVar3 != 0) {
            Handle_AssignNodeRefChecked((void *)((int)this->elemArray + (uVar3 - 1) * 4));
            uVar3 = uVar3 - 1;
          }
          pvVar6 = this->elemArray;
          if (pvVar6 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar6,4,*(int *)((int)pvVar6 + -4),TableRef_ReleaseEntry);
            Mem_FreeOrRelease((int)pvVar6 + -4,DAT_011e86d8);
          }
        }
        this->elemArray = puVar11;
      }
      this->elemCount = uVar10;
    }
    local_c = 0;
    if (uStack_8 != 0) {
      do {
        iVar12 = local_c * 8;
        (**(code **)(*param_2 + 0x18))((void *)((int)this->field_1f8 + iVar12),8);
        iVar2 = local_c * 4;
        piVar5 = (int *)((int)this->elemArray + iVar2);
        uVar10 = *(uint *)((int)this->elemArray + iVar2) & 0xffff;
        pTVar13 = (TestNode *)(&g_HandleTable)[uVar10 * 2];
        if ((((&g_HandleTable_check)[uVar10 * 2] == *piVar5) && (pTVar13 != (TestNode *)0x0)) &&
           (LVar9 = InterlockedDecrement((LONG *)(pTVar13 + 1)), LVar9 == 0)) {
          TestNode::vf07(pTVar13);
        }
        *piVar5 = 0;
        pvVar6 = (void *)(iVar12 + (int)this->field_1f8);
        if (*(int *)(iVar12 + (int)this->field_1f8) != 0 || *(int *)((int)pvVar6 + 4) != 0) {
          Cache_FindOrCreatePush
                    (pvVar6,0,this,(void *)((int)this->elemArray + iVar2),&LAB_00544620,
                     &(this->base).base.field_0x14);
        }
        local_c = local_c + 1;
        param_2 = unaff_EBP;
      } while (local_c < (int)(uint)uStack_8);
    }
    puVar8 = &this->field_210;
    (**(code **)(*param_2 + 0x18))(puVar8,8);
    puVar11 = &this->field_20c;
    uVar10 = this->field_20c & 0xffff;
    pTVar13 = (TestNode *)(&g_HandleTable)[uVar10 * 2];
    if ((((&g_HandleTable_check)[uVar10 * 2] == *puVar11) && (pTVar13 != (TestNode *)0x0)) &&
       (LVar9 = InterlockedDecrement((LONG *)(pTVar13 + 1)), LVar9 == 0)) {
      TestNode::vf07(pTVar13);
    }
    *puVar11 = 0;
    if (*puVar8 != 0 || this->field_214 != 0) {
      Cache_FindOrCreatePush(puVar8,0,this,puVar11,&LAB_00544620,&(this->base).base.field_0x14);
    }
    this->field_208 = false;
  }
  return;
}



// 005175e0  Adept::RootJointElement::ctor_dtor

void __thiscall Adept::RootJointElement::ctor_dtor(RootJointElement *this)

{
  void *pvVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e3615c;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)&(this->base).base = vftable;
  local_4 = 0xe;
  vf13(this,uVar2);
  if (this->field_274 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_274,DAT_011e86d8);
  }
  if (this->field_268 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_268,DAT_011e86d8);
  }
  if (this->field_260 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_260,DAT_011e86d8);
  }
  if (this->field_258 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_258,DAT_011e86d8);
  }
  if (this->field_250 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_250,DAT_011e86d8);
  }
  if (this->field_248 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_248,DAT_011e86d8);
  }
  if (this->field_240 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_240,DAT_011e86d8);
  }
  if (this->field_238 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_238,DAT_011e86d8);
  }
  pvVar1 = this->field_230;
  local_4 = CONCAT31(local_4._1_3_,5);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (this->field_228 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_228,DAT_011e86d8);
  }
  local_4 = CONCAT31(local_4._1_3_,3);
  TableRef_ReleaseEntry();
  if (this->field_200 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_200,DAT_011e86d8);
  }
  if (this->field_1f8 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_1f8,DAT_011e86d8);
  }
  pvVar1 = this->elemArray;
  local_4 = local_4 & 0xffffff00;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  JointElement::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 005177b0  Adept::WeaponElement::vf18

void __thiscall Adept::WeaponElement::vf18(WeaponElement *this,byte param_2)

{
  float *pfVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  uVar3 = *(uint *)&(this->base).base.base.field_0x84;
  pfVar1 = &(this->base).base.base.field_c0;
  Mat3x4_CopyFromBlock(pfVar1);
  Mat3x4_CopyFromBlock(pfVar1);
  Mat3x4_CopyFromBlock(pfVar1);
  puVar2 = &(this->base).base.base.field_0x84;
  *(uint *)puVar2 = *(uint *)puVar2 & 0xfffffffd;
  Xform_UpdateWorldMatrix(0);
  if (*(int *)&(this->base).base.base.field_0x74 != -1) {
    (**(code **)(*DAT_012799ac + 0x14))(this);
  }
  if ((((this->base).field_208 == false) && ((uVar3 & 2) != 0)) && ((param_2 & 4) != 0)) {
    Skel_ComposeBoneMatrices();
  }
  return;
}



// 00517830  Adept::RootJointElement::vf17

void __thiscall Adept::RootJointElement::vf17(RootJointElement *this,byte param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)&(this->base).base.field_0x84;
  Obj_RecomputeWithParentMatrix();
  Xform_UpdateWorldMatrix(0);
  if (*(int *)&(this->base).base.field_0x74 != -1) {
    (**(code **)(*DAT_012799ac + 0x14))(this);
  }
  if (((this->field_208 == false) && ((uVar1 & 2) != 0)) && ((param_2 & 4) != 0)) {
    Skel_ComposeBoneMatrices();
  }
  return;
}



// 00517960  Adept::RootJointElement::vf00

RootJointElement * __thiscall Adept::RootJointElement::vf00(RootJointElement *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00517990  Vec_CopyAssign16

/* AI name (med): copy-assigns 16-byte element array */

void Vec_CopyAssign16(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *in_ECX;
  int iVar6;
  int iVar7;
  
  *in_ECX = *param_1;
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  piVar1 = in_ECX + 7;
  in_ECX[6] = param_1[6];
  if (piVar1 != param_1 + 7) {
    uVar2 = param_1[8];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        in_ECX[8] = 0;
        *piVar1 = 0;
        return;
      }
    }
    else {
      iVar3 = param_1[7];
      if (uVar2 != in_ECX[8]) {
        if (*piVar1 != 0) {
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        in_ECX[8] = uVar2;
        pvVar5 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar2 * 0x10 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar2 * 0x10),&DAT_011e86e0);
        if (pvVar5 == (void *)0x0) {
          pvVar5 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar5,0x10,uVar2,(_func_void_ptr_void_ptr *)&LAB_00513400);
        }
        *piVar1 = (int)pvVar5;
      }
      iVar7 = 0;
      if (0 < (int)in_ECX[8]) {
        iVar6 = 0;
        do {
          iVar4 = *piVar1;
          *(undefined8 *)(iVar4 + iVar6) = *(undefined8 *)(iVar6 + iVar3);
          iVar7 = iVar7 + 1;
          ((undefined8 *)(iVar4 + iVar6))[1] = *(undefined8 *)(iVar6 + 8 + iVar3);
          iVar6 = iVar6 + 0x10;
        } while (iVar7 < (int)in_ECX[8]);
      }
    }
  }
  return;
}



// 00517bb0  Adept::WeaponElement::vf1F

void __thiscall Adept::WeaponElement::vf1F(WeaponElement *this,uint *param_2)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *local_c;
  
  piVar5 = (int *)param_2;
  uVar6 = (this->base).field_20c & 0xffff;
  local_c = (int *)(&g_HandleTable)[uVar6 * 2];
  iVar1 = param_2[1];
  if ((&g_HandleTable_check)[uVar6 * 2] != (this->base).field_20c) {
    local_c = (int *)0x0;
  }
  uVar6 = (uint)(local_c != (int *)0x0) + (this->base).elemCount + iVar1;
  if (uVar6 != param_2[1]) {
    if ((int)uVar6 < 1) {
      pvVar2 = (void *)*param_2;
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar2,0x28,*(int *)((int)pvVar2 + -4),(_func_void_void_ptr *)&LAB_00513e90);
        Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
      }
      *param_2 = 0;
    }
    else {
      uVar8 = -(uint)((int)((ulonglong)uVar6 * 0x28 >> 0x20) != 0) | (uint)((ulonglong)uVar6 * 0x28)
      ;
      puVar7 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar8) | uVar8 + 4,&DAT_011e86e0);
      if (puVar7 == (uint *)0x0) {
        param_2 = (uint *)0x0;
      }
      else {
        param_2 = puVar7 + 1;
        *puVar7 = uVar6;
        _eh_vector_constructor_iterator_
                  (param_2,0x28,uVar6,(_func_void_void_ptr *)&LAB_00514290,
                   (_func_void_void_ptr *)&LAB_00513e90);
      }
      if (*piVar5 != 0) {
        uVar8 = piVar5[1];
        if ((int)uVar6 < piVar5[1]) {
          uVar8 = uVar6;
        }
        if (uVar8 != 0) {
          iVar9 = uVar8 * 0x28;
          do {
            iVar9 = iVar9 + -0x28;
            uVar8 = uVar8 - 1;
            Vec_CopyAssign16(*piVar5 + iVar9);
          } while (uVar8 != 0);
        }
        pvVar2 = (void *)*piVar5;
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar2,0x28,*(int *)((int)pvVar2 + -4),(_func_void_void_ptr *)&LAB_00513e90);
          Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
        }
      }
      *piVar5 = (int)param_2;
    }
    piVar5[1] = uVar6;
  }
  iVar9 = 0;
  if (0 < (this->base).elemCount) {
    iVar10 = iVar1 * 0x28;
    do {
      pvVar2 = (this->base).elemArray;
      uVar6 = *(uint *)((int)pvVar2 + iVar9 * 4) & 0xffff;
      piVar3 = (int *)(&g_HandleTable)[uVar6 * 2];
      if (((&g_HandleTable_check)[uVar6 * 2] == *(int *)((int)pvVar2 + iVar9 * 4)) &&
         (piVar3 != (int *)0x0)) {
        iVar4 = *piVar5;
        *(int *)(iVar4 + 8 + iVar10) = piVar3[4];
        *(int *)(iVar4 + 0xc + iVar10) = piVar3[5];
        *(uint *)(*piVar5 + iVar10) = (this->base).field_244;
        (**(code **)(*piVar3 + 0x44))(*piVar5 + iVar10);
      }
      iVar9 = iVar9 + 1;
      iVar10 = iVar10 + 0x28;
    } while (iVar9 < (this->base).elemCount);
  }
  if (local_c != (int *)0x0) {
    iVar10 = *piVar5;
    iVar1 = (iVar9 + iVar1) * 0x28;
    *(uint *)(iVar1 + 8 + iVar10) = (this->base).field_210;
    *(int *)(iVar1 + 0xc + iVar10) = (this->base).field_214;
    (**(code **)(*local_c + 0x44))(*piVar5 + iVar1);
  }
  return;
}



// 00517e50  Shutdown_ReleaseGlobal279334

/* AI name (med): deletes global object via vtable if set, nulls it */

void Shutdown_ReleaseGlobal279334(void)

{
  if (DAT_01279334 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279334)(1);
  }
  DAT_01279334 = (undefined4 *)0x0;
  return;
}



// 00517e80  Adept::JointElement::vf17

void __thiscall Adept::JointElement::vf17(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = Stub_ReturnZero_004811c0
                    (
                    L"no longer supported, RootJointElement should call this functionality directly, without function calls"
                    );
  if (iVar2 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 00517ec0  Obj_SetSlotFlagOrValue

/* AI guess (low): Obj_SetSlotFlag - Sets or clears bit flag and slot value by id
   AI name (med): sets slot value or bit flag selected by id -1/-2 */

void Obj_SetSlotFlagOrValue(short param_1,int param_2)

{
  int in_ECX;
  byte bVar1;
  
  if ((param_2 == -1) || (param_2 == -2)) {
    if (param_1 == -1) {
      *(undefined1 *)(in_ECX + 0x1d2) = 0xff;
      return;
    }
    *(undefined1 *)(in_ECX + 0x1d2) = 0;
    *(short *)(in_ECX + 0x1d0) = param_1;
    return;
  }
  bVar1 = '\x01' << ((byte)param_2 & 0x1f);
  if (param_1 == -1) {
    *(byte *)(in_ECX + 0x1d2) = *(byte *)(in_ECX + 0x1d2) | bVar1;
    return;
  }
  *(short *)(in_ECX + 0x1d0) = param_1;
  *(byte *)(in_ECX + 0x1d2) = *(byte *)(in_ECX + 0x1d2) & ~bVar1;
  return;
}



// 00517f30  Adept::JointElement::vf1D

void __thiscall Adept::JointElement::vf1D(void)

{
  return;
}



// 005180c0  Adept::JointElement::vf13

void __thiscall Adept::JointElement::vf13(JointElement *this)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  SectorMap::vf13();
  uVar3 = 0;
  if (0 < *(int *)&this->count_1d8) {
    uVar2 = 0;
    do {
      piVar1 = *(int **)((int)this->ptr_1d4 + uVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x4c))();
      }
      uVar3 = uVar3 + 1;
      uVar2 = uVar3 & 0xffff;
    } while ((int)uVar2 < *(int *)&this->count_1d8);
  }
  return;
}



// 00518100  Adept::WeaponElement::vf0F

void __thiscall Adept::WeaponElement::vf0F(WeaponElement *this,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)&(this->base).base.count_1d8;
  iVar3 = 0;
  if (iVar1 < 1) {
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x1c0) = 0;
    return;
  }
  piVar2 = (this->base).base.ptr_1d4;
  piVar4 = piVar2;
  do {
    if (*piVar4 == param_2) {
      piVar2[iVar3] = 0;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined4 *)(param_2 + 0x1c0) = 0;
      return;
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar3 < iVar1);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x1c0) = 0;
  return;
}



// 00518210  Class_GetCurrentRowPtr

/* AI name (med): returns row pointer from index or base */

int Class_GetCurrentRowPtr(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x184) == 0) {
    return in_ECX + 0x90;
  }
  return *(int *)(in_ECX + 0x184) * 0x30 + *(int *)(*(int *)(in_ECX + 0x1c4) + 0x250);
}



// 00518240  Entry_GetCurrentSlot

/* AI guess (low): Entry_GetCurrentSlot - Returns slot pointer chosen by index field
   AI name (med): returns base slot or indexed slot chosen by index field */

int Entry_GetCurrentSlot(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x184) == 0) {
    return in_ECX + 0xf0;
  }
  return *(int *)(in_ECX + 0x184) * 0x30 + *(int *)(*(int *)(in_ECX + 0x1c4) + 600);
}



// 00518270  GetCurrentEntryPtr

/* AI name (med): Returns entry pointer by current index or inline buffer */

int GetCurrentEntryPtr(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x184) == 0) {
    return in_ECX + 0xc0;
  }
  return *(int *)(in_ECX + 0x184) * 0x30 + *(int *)(*(int *)(in_ECX + 0x1c4) + 0x260);
}



// 005182a0  Tree_CountNodesRecursive

/* AI name (med): recursive counting via virtual calls */

void Tree_CountNodesRecursive(char *param_1,char *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  
  *param_1 = *param_1 + '\x01';
  iVar2 = (**(code **)(*in_ECX + 0x8c))();
  cVar1 = (**(code **)(*in_ECX + 0x90))();
  *param_2 = *param_2 + cVar1;
  if (-1 < in_ECX[0x62]) {
    *param_3 = *param_3 + '\x01';
  }
  uVar3 = 0;
  if (0 < iVar2) {
    do {
      Tree_CountNodesRecursive(param_1,param_2,param_3);
      uVar3 = uVar3 + 1;
    } while ((int)(uVar3 & 0xffff) < iVar2);
  }
  return;
}



// 00518330  Obj_FreeOwnedBuffer

/* AI name (med): Frees owned buffer when pointer is non-null */

void Obj_FreeOwnedBuffer(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 005183e0  w_InterlockedIncrement

int * w_InterlockedIncrement(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x180);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return param_1;
}



// 00518410  Adept::JointElement::ctor_dtor

JointElement * __thiscall Adept::JointElement::ctor_dtor(JointElement *this,undefined4 param_2)

{
  Wrap_00565850(param_2);
  *(undefined ***)&this->base = vftable;
  this->ptr_180 = (void *)0x0;
  this->ptr_1c8 = (void *)0x0;
  *(undefined4 *)&this->count_1cc = 0;
  this->ptr_1d4 = (void *)0x0;
  *(undefined4 *)&this->count_1d8 = 0;
  this->field_1e0[0] = 1.0;
  this->field_1e0[1] = 1.0;
  this->field_1e0[2] = 1.0;
  this->field_1e0[3] = 1.0;
  this->field_150[0] = 1.0;
  this->field_150[1] = 0.0;
  this->field_150[2] = 0.0;
  this->field_150[3] = 0.0;
  this->field_160[0] = 1.0;
  this->field_160[1] = 0.0;
  this->field_160[2] = 0.0;
  this->field_160[3] = 0.0;
  this->field_170[0] = 1.0;
  this->field_170[1] = 0.0;
  this->field_170[2] = 0.0;
  this->field_170[3] = 0.0;
  this->byte_1d2 = 0;
  this->field_1c0 = 0;
  this->field_1c4 = 0;
  this->field_184 = -1;
  return this;
}



// 00518510  Adept::JointElement::vf01

void __thiscall
Adept::JointElement::vf01(JointElement *this,int *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  ushort unaff_BP;
  uint uVar7;
  undefined4 unaff_EDI;
  undefined **ppuStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined1 auStack_e [14];
  
  uStack_24 = (void **)DAT_01279334;
  piStack_28 = (int *)param_3;
  uStack_2c = 0x518531;
  uStack_24 = (void **)Table_FindIndexBinary();
  piStack_28 = param_2;
  uStack_2c = 0x51853e;
  sr::botPlayer::vf01_dup((botPlayer *)this);
  if (*(int *)(param_4 + 0xc) < 1) {
    uStack_24 = &this->ptr_180;
    piStack_28 = param_2;
    uStack_2c = 0x518556;
    Obj_ReleaseVirtualPtr();
    uStack_24 = (void **)0x4;
    piStack_28 = (int *)&this->field_0x188;
    uStack_2c = 0x51856b;
    (**(code **)(*param_2 + 0x18))();
    uStack_2c = 4;
    puStack_30 = &this->field_0x18c;
    uStack_34 = 0x51857d;
    (**(code **)(*param_2 + 0x18))();
    uStack_34 = 0x30;
    puStack_38 = &this->field_0x190;
    ppuStack_3c = (undefined **)0x51858f;
    (**(code **)(*param_2 + 0x18))();
    ppuStack_3c = (undefined **)0x30;
    (**(code **)(*param_2 + 0x18))(this->field_150);
    (**(code **)(*param_2 + 0x18))(auStack_e + -10,2);
    uVar7 = (uint)unaff_BP;
    if (uVar7 != *(uint *)&this->count_1d8) {
      if (uVar7 == 0) {
        Mem_FreeOrRelease(this->ptr_1d4,DAT_011e86d8);
        this->ptr_1d4 = (void *)0x0;
      }
      else {
        pvVar2 = (void *)std::bad_alloc::ctor_dtor(uVar7 * 4,&DAT_011e86e0);
        if (this->ptr_1d4 != (void *)0x0) {
          uVar1 = *(uint *)&this->count_1d8;
          if ((int)uVar7 < (int)*(uint *)&this->count_1d8) {
            uVar1 = uVar7;
          }
          while (uVar1 != 0) {
            *(undefined4 *)((int)pvVar2 + (uVar1 - 1) * 4) =
                 *(undefined4 *)((int)this->ptr_1d4 + uVar1 * 4 + -4);
            uVar1 = uVar1 - 1;
          }
          Mem_FreeOrRelease(this->ptr_1d4,DAT_011e86d8);
        }
        this->ptr_1d4 = pvVar2;
      }
      *(uint *)&this->count_1d8 = uVar7;
    }
    iVar6 = 0;
    if (unaff_BP != 0) {
      do {
        *(undefined4 *)((int)this->ptr_1d4 + iVar6 * 4) = 0;
        uVar3 = Serial_CreateObjectFromClass(param_2,unaff_EDI,4,DAT_01279334);
        (**(code **)(*(int *)&this->base + 0x38))(uVar3);
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)(uint)unaff_BP);
    }
    (**(code **)(*param_2 + 0x18))(auStack_e + -0x12,2);
    uVar7 = (uint)piStack_28 & 0xffff;
    if (uVar7 != *(uint *)&this->count_1cc) {
      if (uVar7 == 0) {
        Mem_FreeOrRelease(this->ptr_1c8,DAT_011e86d8);
        this->ptr_1c8 = (void *)0x0;
      }
      else {
        pvVar2 = (void *)Mem_AllocWithTlsHeap(uVar7 * 4,DAT_011e86e0);
        if (pvVar2 == (void *)0x0) {
          std::exception::exception((exception *)&ppuStack_3c,&PTR_s_bad_allocation_010f2604,1);
          ppuStack_3c = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&ppuStack_3c,(ThrowInfo *)&DAT_01050758);
        }
        if (this->ptr_1c8 != (void *)0x0) {
          uVar1 = *(uint *)&this->count_1cc;
          if ((int)uVar7 < (int)*(uint *)&this->count_1cc) {
            uVar1 = uVar7;
          }
          while (uVar1 != 0) {
            *(undefined4 *)((int)pvVar2 + (uVar1 - 1) * 4) =
                 *(undefined4 *)((int)this->ptr_1c8 + uVar1 * 4 + -4);
            uVar1 = uVar1 - 1;
          }
          Mem_FreeOrRelease(this->ptr_1c8,DAT_011e86d8);
        }
        this->ptr_1c8 = pvVar2;
      }
      *(uint *)&this->count_1cc = uVar7;
    }
    iVar6 = 0;
    if ((short)piStack_28 != 0) {
      do {
        *(undefined4 *)((int)this->ptr_1c8 + iVar6 * 4) = 0;
        uVar3 = Serial_CreateObjectFromClass(param_2,uStack_24,4,DAT_01279400);
        iVar4 = 0;
        if (0 < *(int *)&this->count_1cc) {
          piVar5 = this->ptr_1c8;
          do {
            if (*piVar5 == 0) break;
            iVar4 = iVar4 + 1;
            piVar5 = piVar5 + 1;
          } while (iVar4 < *(int *)&this->count_1cc);
        }
        *(undefined4 *)((int)this->ptr_1c8 + iVar4 * 4) = uVar3;
        Obj_CopyLinkFields(this);
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)((uint)piStack_28 & 0xffff));
    }
    *(undefined4 *)&this->field_0x1dc = 0x3f800000;
    *(undefined2 *)&this->field_0x1d0 = 0;
  }
  return;
}



// 00518820  Adept::JointElement::vf02

void __thiscall Adept::JointElement::vf02(JointElement *this,int *param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  void **ppvStack_14;
  
  ppvStack_14 = (void **)param_2;
  piStack_18 = (int *)0x518834;
  Obj_SerializeState();
  if (*(int *)(param_3 + 0xc) < 1) {
    ppvStack_14 = &this->ptr_180;
    piStack_18 = param_2;
    uStack_1c = 0x51884c;
    Stream_WriteString();
    ppvStack_14 = (void **)0x4;
    piStack_18 = (int *)&this->field_0x188;
    uStack_1c = 0x518861;
    (**(code **)(*param_2 + 0x1c))();
    uStack_1c = 4;
    puStack_20 = &this->field_0x18c;
    (**(code **)(*param_2 + 0x1c))();
    puVar2 = &this->field_0x190;
    (**(code **)(*param_2 + 0x1c))(puVar2,0x30);
    (**(code **)(*param_2 + 0x1c))(this->field_150,0x30);
    piStack_18 = (int *)(uint)this->count_1d8;
    (**(code **)(*param_2 + 0x1c))(&piStack_18,2);
    iVar1 = 0;
    if ((short)puStack_20 != 0) {
      do {
        Serialize_WriteRange(param_2,param_3);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)((uint)puStack_20 & 0xffff));
    }
    puStack_20 = (undefined1 *)(uint)this->count_1cc;
    (**(code **)(*param_2 + 0x1c))(&puStack_20,2);
    iVar1 = 0;
    if ((short)puVar2 != 0) {
      do {
        Serialize_WriteRange(param_2,param_3);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)((uint)puVar2 & 0xffff));
    }
  }
  return;
}



// 00518930  Adept::JointElement::ctor_dtor

void __thiscall Adept::JointElement::ctor_dtor(JointElement *this)

{
  int *piVar1;
  uint uVar2;
  LONG LVar3;
  int iVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e361b2;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)&this->base = vftable;
  local_4 = 3;
  vf13(this,uVar2);
  if ((short)*(uint *)&this->count_1d8 != 0) {
    iVar4 = 0;
    uVar2 = *(uint *)&this->count_1d8 & 0xffff;
    do {
      piVar1 = *(int **)(iVar4 + (int)this->ptr_1d4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x1c))();
      }
      iVar4 = iVar4 + 4;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  uVar2 = *(uint *)&this->count_1cc & 0xffff;
  iVar4 = 0;
  if (uVar2 != 0) {
    do {
      piVar1 = *(int **)((int)this->ptr_1c8 + iVar4 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x1c))();
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar2);
  }
  if (this->ptr_1d4 != (void *)0x0) {
    Mem_FreeOrRelease(this->ptr_1d4,DAT_011e86d8);
  }
  if (this->ptr_1c8 != (void *)0x0) {
    Mem_FreeOrRelease(this->ptr_1c8,DAT_011e86d8);
  }
  if ((this->ptr_180 != (void *)0x0) &&
     (LVar3 = InterlockedDecrement((LONG *)((int)this->ptr_180 + -4)), LVar3 == 0)) {
    Mem_FreeOrRelease((int)this->ptr_180 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Class_ReleaseTableEntry();
  ExceptionList = local_c;
  return;
}



// 00518a80  Adept::WeaponElement::vf0E

void __thiscall Adept::WeaponElement::vf0E(WeaponElement *this,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  uint uVar6;
  undefined **local_c [3];
  
  uVar2 = *(uint *)&(this->base).base.count_1d8;
  uVar6 = 0;
  if (0 < (int)uVar2) {
    piVar5 = (this->base).base.ptr_1d4;
    do {
      if (*piVar5 == 0) break;
      uVar6 = uVar6 + 1;
      piVar5 = piVar5 + 1;
    } while ((int)uVar6 < (int)uVar2);
  }
  if ((uVar6 == uVar2) && (uVar1 = uVar2 + 1, uVar1 != uVar2)) {
    if ((int)uVar1 < 1) {
      Mem_FreeOrRelease((this->base).base.ptr_1d4,DAT_011e86d8);
      (this->base).base.ptr_1d4 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)Mem_AllocWithTlsHeap
                                 (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar1 * 4),DAT_011e86e0);
      if (pvVar4 == (void *)0x0) {
        std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2604,1);
        local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
      }
      if ((this->base).base.ptr_1d4 != (void *)0x0) {
        uVar2 = *(uint *)&(this->base).base.count_1d8;
        if ((int)uVar1 < (int)uVar2) {
          uVar2 = uVar1;
        }
        while (uVar2 != 0) {
          *(undefined4 *)((int)pvVar4 + (uVar2 - 1) * 4) =
               *(undefined4 *)((int)(this->base).base.ptr_1d4 + uVar2 * 4 + -4);
          uVar2 = uVar2 - 1;
        }
        Mem_FreeOrRelease((this->base).base.ptr_1d4,DAT_011e86d8);
      }
      (this->base).base.ptr_1d4 = pvVar4;
    }
    *(uint *)&(this->base).base.count_1d8 = uVar1;
  }
  *(undefined4 *)((int)(this->base).base.ptr_1d4 + uVar6 * 4) = param_2;
  iVar3 = *(int *)((int)(this->base).base.ptr_1d4 + uVar6 * 4);
  *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)&(this->base).base.base.field_0x4;
  *(WeaponElement **)(iVar3 + 0x1c0) = this;
  return;
}



// 00518bb0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  undefined **appuStack_c [3];
  
  piVar2 = *(int **)(*(int *)(in_ECX + 0x1d4) + param_1 * 4);
  *(undefined4 *)(*(int *)(in_ECX + 0x1d4) + param_1 * 4) = 0;
  iVar4 = *(int *)(*(int *)(in_ECX + 0x1d4) + param_1 * 4);
  *(undefined4 *)(iVar4 + 0x10) = 0;
  *(undefined4 *)(iVar4 + 0x1c0) = 0;
  (**(code **)(*piVar2 + 0x1c))();
  uVar1 = *(ushort *)(in_ECX + 0x1d8) - 1;
  for (; param_1 < (int)uVar1; param_1 = param_1 + 1) {
    *(undefined4 *)(*(int *)(in_ECX + 0x1d4) + param_1 * 4) =
         *(undefined4 *)(*(int *)(in_ECX + 0x1d4) + 4 + param_1 * 4);
  }
  if (uVar1 != *(uint *)(in_ECX + 0x1d8)) {
    if (0 < (int)uVar1) {
      iVar4 = Mem_AllocWithTlsHeap
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),DAT_011e86e0);
      if (iVar4 == 0) {
        std::exception::exception((exception *)appuStack_c,&PTR_s_bad_allocation_010f2604,1);
        appuStack_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(appuStack_c,(ThrowInfo *)&DAT_01050758);
      }
      if (*(int *)(in_ECX + 0x1d4) != 0) {
        uVar3 = *(uint *)(in_ECX + 0x1d8);
        if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x1d8)) {
          uVar3 = uVar1;
        }
        while (uVar3 != 0) {
          *(undefined4 *)(iVar4 + (uVar3 - 1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x1d4) + -4 + uVar3 * 4);
          uVar3 = uVar3 - 1;
        }
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x1d4),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x1d4) = iVar4;
      *(uint *)(in_ECX + 0x1d8) = uVar1;
      return;
    }
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x1d4),DAT_011e86d8);
    *(undefined4 *)(in_ECX + 0x1d4) = 0;
    *(uint *)(in_ECX + 0x1d8) = uVar1;
  }
  return;
}



// 00518d00  Obj_ForwardSetOr0x184

/* AI guess (low): Wrap_ForwardOrDefault0x184 - Forwards to field 0x184 handler or default thunk
   AI name (med): forwards to Array_SetRecord0x30 when index field set */

void Obj_ForwardSetOr0x184(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x184) == 0) {
    Obj_SetMatrix3x4FromArray();
    return;
  }
  Array_SetRecord0x30(*(int *)(in_ECX + 0x184),param_1);
  return;
}



// 00518d30  SharedBuf_CopyRef

/* AI name (med): Interlocked increment/decrement refcount with fatal free */

void SharedBuf_CopyRef(byte *param_1,byte *param_2,int *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  uint uVar2;
  LONG LVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e361d8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  local_10 = in_ECX;
  w_InterlockedIncrement(&local_10);
  piVar1 = (int *)(*param_3 + (uint)*param_1 * 4);
  uVar5 = 0;
  local_4 = 0;
  if ((*piVar1 != 0) && (LVar3 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar3 == 0)) {
    Mem_FreeOrRelease(*piVar1 + -4,DAT_011e86d8);
  }
  *piVar1 = (int)local_10;
  if (local_10 != (int *)0x0) {
    InterlockedIncrement(local_10 + -1);
  }
  *(int **)(*param_4 + (uint)*param_1 * 4) = in_ECX;
  *param_1 = *param_1 + 1;
  iVar4 = (**(code **)(*in_ECX + 0x8c))(uVar2);
  if (0 < iVar4) {
    do {
      SharedBuf_CopyRef(param_1,param_2,param_3,param_4,param_5);
      uVar5 = uVar5 + 1;
    } while ((int)(uVar5 & 0xffff) < iVar4);
  }
  iVar4 = (**(code **)(*in_ECX + 0x90))();
  uVar2 = 0;
  if (0 < iVar4) {
    uVar5 = 0;
    do {
      uVar2 = uVar2 + 1;
      *(undefined4 *)(*param_5 + (uint)*param_2 * 4) = *(undefined4 *)(in_ECX[0x72] + uVar5 * 4);
      *param_2 = *param_2 + 1;
      uVar5 = uVar2 & 0xffff;
    } while ((int)uVar5 < iVar4);
  }
  if (local_10 != (int *)0x0) {
    LVar3 = InterlockedDecrement(local_10 + -1);
    if (LVar3 == 0) {
      Mem_FreeOrRelease(local_10 + -1,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00518e90  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e36224;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2604,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::JointElement");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279340,8,0x2f,4,&DAT_00f211b8);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = &LAB_00518a50;
  DAT_01279334 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00518f90  Adept::JointElement::vf00

JointElement * __thiscall Adept::JointElement::vf00(JointElement *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00518fc0  Skeleton_BuildBoneHierarchy

/* AI name (med): recursively assigns bone indices and child links */

void Skeleton_BuildBoneHierarchy(int *param_1,byte *param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  int in_ECX;
  int iVar2;
  
  *(uint *)(in_ECX + 0x184) = (uint)*param_2;
  bVar1 = *param_2;
  *param_2 = bVar1 + 1;
  *(int *)(*param_1 + (uint)bVar1 * 4) = in_ECX;
  *(undefined4 *)(in_ECX + 0x1c4) = *(undefined4 *)*param_1;
  if (-1 < *(int *)(in_ECX + 0x188)) {
    Mat3x4_CopyFromBlock(in_ECX + 400);
    if (*(int *)(in_ECX + 0x184) == 0) {
      iVar2 = in_ECX + 0x90;
    }
    else {
      iVar2 = *(int *)(in_ECX + 0x184) * 0x30 + *(int *)(*(int *)(in_ECX + 0x1c4) + 0x250);
    }
    *(int *)(*param_4 + *(int *)(in_ECX + 0x188) * 4) = iVar2;
  }
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x1d8)) {
    do {
      Skeleton_BuildBoneHierarchy(param_1,param_2,param_3,param_4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x1d8));
  }
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x1cc)) {
    do {
      Obj_CopyLinkFields(in_ECX);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x1cc));
  }
  return;
}



// 005190b0  Global_ReleaseObjectA

/* AI name (med): calls vtable deleting slot on global then clears */

void Global_ReleaseObjectA(void)

{
  if (DAT_01279338 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279338)(1);
  }
  DAT_01279338 = (undefined4 *)0x0;
  return;
}



// 005190e0  Adept::ChoppedElement::vf0E

void __thiscall Adept::ChoppedElement::vf0E(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = Stub_ReturnZero_004811c0(L"ChoppedElements can not have children");
  if (iVar2 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 00519100  Adept::ChoppedElement::vf0F

void __thiscall Adept::ChoppedElement::vf0F(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = Stub_ReturnZero_004811c0(L"ChoppedElements can not have children");
  if (iVar2 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 00519120  Adept::ChoppedElement::vf1D

void __thiscall Adept::ChoppedElement::vf1D(void)

{
  return;
}



// 00519180  Member_FreeIfSet_00519180

/* AI name (med): Frees member pointer if non-null, no return */

void Member_FreeIfSet_00519180(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00519200  Adept::ChoppedElement::vf02

void __thiscall Adept::ChoppedElement::vf02(ChoppedElement *this,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int unaff_retaddr;
  int iStack_4;
  
  iVar2 = param_3;
  piVar1 = param_2;
  Obj_SerializeState(param_2,param_3);
  if (*(int *)(iVar2 + 0xc) < 1) {
    param_2 = (int *)this->count_15c;
    (**(code **)(*piVar1 + 0x1c))(&param_2,4);
    iVar2 = 0;
    if (0 < iStack_4) {
      do {
        (**(code **)(*piVar1 + 0x1c))((void *)((int)this->ptr_150 + iVar2 * 4),4);
        Serialize_WriteRange(piVar1,unaff_retaddr);
        if (0 < *(int *)(unaff_retaddr + 0xc)) {
          return;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iStack_4);
    }
  }
  return;
}



// 005192d0  Adept::ChoppedElement::ctor_dtor

void __thiscall Adept::ChoppedElement::ctor_dtor(ChoppedElement *this)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e36264;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_16 + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)&this->base = vftable;
  iVar3 = 0;
  local_4 = 2;
  if (0 < this->count_15c) {
    do {
      uVar2 = *(uint *)((int)this->ptr_158 + iVar3 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)((int)this->ptr_158 + iVar3 * 4)) &&
         ((int *)(&g_HandleTable)[uVar2 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x1c))(uVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < this->count_15c);
  }
  if (this->ptr_158 != (void *)0x0) {
    Mem_FreeOrRelease(this->ptr_158,DAT_011e86d8);
  }
  if (this->ptr_150 != (void *)0x0) {
    Mem_FreeOrRelease(this->ptr_150,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Class_ReleaseTableEntry();
  ExceptionList = local_c;
  return;
}



// 005194d0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e362a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2608,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::ChoppedElement");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279340,8,0xc3,0,&DAT_00f21358);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = &LAB_005193c0;
  DAT_01279338 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005195d0  Adept::ChoppedElement::vf00

ChoppedElement * __thiscall Adept::ChoppedElement::vf00(ChoppedElement *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00519600  Adept::ChoppedElement::vf01

void __thiscall
Adept::ChoppedElement::vf01(ChoppedElement *this,int *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint unaff_retaddr;
  
  iVar6 = param_4;
  iVar4 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01279338);
  sr::botPlayer::vf01_dup((botPlayer *)this,param_2,uVar2,iVar4);
  if (*(int *)(iVar6 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&param_3,4);
    if (unaff_retaddr != *(uint *)&this->field_0x154) {
      if ((int)unaff_retaddr < 1) {
        Mem_FreeOrRelease(this->ptr_150,DAT_011e86d8);
        this->ptr_150 = (void *)0x0;
      }
      else {
        pvVar3 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)unaff_retaddr * 4 >> 0x20) != 0) |
                                    (uint)((ulonglong)unaff_retaddr * 4),&DAT_011e86e0);
        if (this->ptr_150 != (void *)0x0) {
          uVar1 = *(uint *)&this->field_0x154;
          if ((int)unaff_retaddr < (int)*(uint *)&this->field_0x154) {
            uVar1 = unaff_retaddr;
          }
          while (uVar1 != 0) {
            *(undefined4 *)((int)pvVar3 + (uVar1 - 1) * 4) =
                 *(undefined4 *)((int)this->ptr_150 + uVar1 * 4 + -4);
            uVar1 = uVar1 - 1;
          }
          Mem_FreeOrRelease(this->ptr_150,DAT_011e86d8);
        }
        this->ptr_150 = pvVar3;
      }
      *(uint *)&this->field_0x154 = unaff_retaddr;
    }
    if (unaff_retaddr != this->count_15c) {
      if ((int)unaff_retaddr < 1) {
        Mem_FreeOrRelease(this->ptr_158,DAT_011e86d8);
        this->ptr_158 = (void *)0x0;
      }
      else {
        pvVar3 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)unaff_retaddr * 4 >> 0x20) != 0) |
                                    (uint)((ulonglong)unaff_retaddr * 4),&DAT_011e86e0);
        if (pvVar3 == (void *)0x0) {
          pvVar3 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_
                    (pvVar3,4,unaff_retaddr,(_func_void_ptr_void_ptr *)&LAB_005191a0);
        }
        if (this->ptr_158 != (void *)0x0) {
          uVar1 = this->count_15c;
          if ((int)unaff_retaddr < this->count_15c) {
            uVar1 = unaff_retaddr;
          }
          while (uVar1 != 0) {
            *(undefined4 *)((int)pvVar3 + (uVar1 - 1) * 4) =
                 *(undefined4 *)((int)this->ptr_158 + uVar1 * 4 + -4);
            uVar1 = uVar1 - 1;
          }
          Mem_FreeOrRelease(this->ptr_158,DAT_011e86d8);
        }
        this->ptr_158 = pvVar3;
      }
      this->count_15c = unaff_retaddr;
    }
    iVar6 = 0;
    if (0 < (int)unaff_retaddr) {
      do {
        (**(code **)(*param_2 + 0x18))((void *)((int)this->ptr_150 + iVar6 * 4),4);
        iVar4 = Serial_CreateObjectFromClass(param_2,param_2,4,DAT_012799bc);
        if (0 < param_2[3]) {
          return;
        }
        puVar5 = (undefined4 *)((int)this->ptr_158 + iVar6 * 4);
        if (iVar4 == 0) {
          *puVar5 = 0;
        }
        else {
          *puVar5 = *(undefined4 *)(iVar4 + 4);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)unaff_retaddr);
    }
  }
  return;
}



// 00519830  Global_ReleaseSingletonC

/* AI name (med): releases global object pointer then clears it */

void Global_ReleaseSingletonC(void)

{
  if (DAT_0127933c != (undefined4 *)0x0) {
    (**(code **)*DAT_0127933c)(1);
  }
  DAT_0127933c = (undefined4 *)0x0;
  return;
}



// 00519860  Input_SetSlotBitOrValue

/* AI guess (low): Input_SetSlotBitOrValue - Sets state bitmask or value at offset 0x168
   AI name (med): sets state word or bitmask at offset 0x168 */

void Input_SetSlotBitOrValue(short param_1,int param_2)

{
  int in_ECX;
  byte bVar1;
  
  if ((param_2 == -1) || (param_2 == -2)) {
    if (param_1 == -1) {
      *(undefined1 *)(in_ECX + 0x16a) = 0xff;
      return;
    }
    *(undefined1 *)(in_ECX + 0x16a) = 0;
    *(short *)(in_ECX + 0x168) = param_1;
    return;
  }
  bVar1 = '\x01' << ((byte)param_2 & 0x1f);
  if (param_1 == -1) {
    *(byte *)(in_ECX + 0x16a) = *(byte *)(in_ECX + 0x16a) | bVar1;
    return;
  }
  *(short *)(in_ECX + 0x168) = param_1;
  *(byte *)(in_ECX + 0x16a) = *(byte *)(in_ECX + 0x16a) & ~bVar1;
  return;
}



// 005198f0  Adept::Shape::vf17

void __thiscall Adept::Shape::vf17(Shape *this,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)&(this->base).field_0x84;
  if (((byte)uVar3 & 0x18) == 0x18) {
    *(uint *)&(this->base).field_0x84 = uVar3 & 0xfffffffd;
    return;
  }
  ChoppedElement::vf17((ChoppedElement *)this,param_2);
  if (((param_2 & 4) != 0) && (uVar3 = 0, 0 < *(int *)&this->count_154)) {
    uVar1 = 0;
    do {
      uVar2 = *(uint *)((int)this->ptr_150 + uVar1 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)((int)this->ptr_150 + uVar1 * 4)) &&
         ((int *)(&g_HandleTable)[uVar2 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x5c))(param_2);
      }
      uVar3 = uVar3 + 1;
      uVar1 = uVar3 & 0xffff;
    } while ((int)uVar1 < *(int *)&this->count_154);
  }
  return;
}



// 005199e0  Adept::Shape::vf02

void __thiscall Adept::Shape::vf02(Shape *this,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 uStack00000000;
  int iStack_18;
  ushort uStack_8;
  
  iVar2 = param_3;
  piVar1 = param_2;
  iStack_18 = param_3;
  Obj_SerializeState(param_2);
  if (*(int *)(iVar2 + 0xc) < 1) {
    param_2 = (int *)(uint)this->count_154;
    iStack_18 = 2;
    (**(code **)(*piVar1 + 0x1c))(&param_2);
    (**(code **)(*piVar1 + 0x1c))(&uStack00000000,2);
    iVar2 = 0;
    if (uStack_8 != 0) {
      do {
        iStack_18 = *(int *)((int)this->ptr_160 + iVar2 * 8);
        (**(code **)(*piVar1 + 0x1c))(&iStack_18,8);
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)uStack_8);
    }
  }
  return;
}



// 00519a80  Adept::Shape::vf0E

void __thiscall Adept::Shape::vf0E(Shape *this,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)&this->count_154) {
    do {
      uVar2 = *(uint *)((int)this->ptr_150 + iVar3 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar2 * 2] != *(int *)((int)this->ptr_150 + iVar3 * 4)) ||
         ((&g_HandleTable)[uVar2 * 2] == 0)) break;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)&this->count_154);
  }
  puVar1 = (undefined4 *)((int)this->ptr_150 + iVar3 * 4);
  if (param_2 == 0) {
    *puVar1 = 0;
    uRam00000010 = *(undefined4 *)&(this->base).field_0x4;
    return;
  }
  *puVar1 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)&(this->base).field_0x4;
  return;
}



// 00519b20  Adept::Shape::vf0F

void __thiscall Adept::Shape::vf0F(Shape *this,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  
  if (this->count_154 == 0) {
    *(undefined4 *)(param_2 + 0x10) = 0;
    return;
  }
  uVar4 = 0;
  while( true ) {
    puVar1 = (uint *)((int)this->ptr_150 + (uint)uVar4 * 4);
    uVar3 = *puVar1 & 0xffff;
    iVar2 = (&g_HandleTable)[uVar3 * 2];
    if ((&g_HandleTable_check)[uVar3 * 2] != *puVar1) {
      iVar2 = 0;
    }
    if (iVar2 == param_2) break;
    uVar4 = uVar4 + 1;
    if (this->count_154 <= uVar4) {
      *(undefined4 *)(param_2 + 0x10) = 0;
      return;
    }
  }
  *(undefined4 *)((int)this->ptr_150 + (uint)uVar4 * 4) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  return;
}



// 00519bd0  Adept::Shape::vf1D

void __thiscall Adept::Shape::vf1D(Shape *this,int param_2,undefined4 param_3)

{
  uint *puVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = 0;
  if (0 < *(int *)&this->count_154) {
    uVar4 = 0;
    do {
      puVar1 = (uint *)((int)this->ptr_150 + uVar4 * 4);
      uVar4 = *puVar1 & 0xffff;
      if (((&g_HandleTable_check)[uVar4 * 2] == *puVar1) && ((&g_HandleTable)[uVar4 * 2] != 0)) {
        Obj_ReleaseVf74((&g_HandleTable)[uVar4 * 2],param_3);
      }
      uVar6 = uVar6 + 1;
      uVar4 = uVar6 & 0xffff;
    } while ((int)uVar4 < *(int *)&this->count_154);
  }
  if (((((this->byte_16a & (byte)(1 << ((byte)*(undefined4 *)(param_2 + 0x21c) & 0x1f))) == 0) &&
       (this->byte_16a != 0xff)) && ((int)(uint)this->index_168 < this->count_15c)) &&
     (((puVar1 = (uint *)((int)this->ptr_158 + (uint)this->index_168 * 4), uVar6 = *puVar1 & 0xffff,
       piVar2 = (int *)(&g_HandleTable)[uVar6 * 2], (&g_HandleTable_check)[uVar6 * 2] == *puVar1 &&
       (piVar2 != (int *)0x0)) &&
      ((iVar5 = Pool_AllocNextSlot0x38(param_3), iVar5 != 0 &&
       (cVar3 = Track_ComputeKeyframePose(param_2,&(this->base).field_0x90,0), cVar3 != '\0')))))) {
    Obj_InitOnce(param_2);
    (**(code **)(*piVar2 + 0x48))(param_2,iVar5);
  }
  return;
}



// 00519d10  Adept::Shape::vf20

float10 __thiscall Adept::Shape::vf20(Shape *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  float local_c;
  
  local_c = 0.0;
  iVar3 = 0;
  iVar1 = (**(code **)(*(int *)&this->base + 0x8c))();
  if (0 < iVar1) {
    do {
      uVar2 = *(uint *)((int)this->ptr_158 + iVar3 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)((int)this->ptr_158 + iVar3 * 4)) &&
         ((int *)(&g_HandleTable)[uVar2 * 2] != (int *)0x0)) {
        fVar4 = (float10)(**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x38))();
        local_c = (float)(fVar4 + (float10)local_c);
      }
      iVar3 = iVar3 + 1;
      iVar1 = (**(code **)(*(int *)&this->base + 0x8c))();
    } while (iVar3 < iVar1);
  }
  return (float10)local_c;
}



// 00519db0  Adept::Shape::vf21

int __thiscall Adept::Shape::vf21(Shape *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 0;
  iVar1 = (**(code **)(*(int *)&this->base + 0x8c))();
  if (0 < iVar1) {
    do {
      uVar2 = *(uint *)((int)this->ptr_158 + iVar4 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)((int)this->ptr_158 + iVar4 * 4)) &&
         ((int *)(&g_HandleTable)[uVar2 * 2] != (int *)0x0)) {
        iVar1 = (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x3c))(param_2,param_3);
        iVar3 = iVar3 + iVar1;
      }
      iVar4 = iVar4 + 1;
      iVar1 = (**(code **)(*(int *)&this->base + 0x8c))();
    } while (iVar4 < iVar1);
  }
  return iVar3;
}



// 00519e50  Adept::Shape::vf22

int __thiscall Adept::Shape::vf22(Shape *this,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 0;
  iVar1 = (**(code **)(*(int *)&this->base + 0x8c))();
  if (0 < iVar1) {
    do {
      uVar2 = *(uint *)((int)this->ptr_158 + iVar4 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)((int)this->ptr_158 + iVar4 * 4)) &&
         ((int *)(&g_HandleTable)[uVar2 * 2] != (int *)0x0)) {
        iVar1 = (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x40))(param_2);
        iVar3 = iVar3 + iVar1;
      }
      iVar4 = iVar4 + 1;
      iVar1 = (**(code **)(*(int *)&this->base + 0x8c))();
    } while (iVar4 < iVar1);
  }
  return iVar3;
}



// 00519ef0  Adept::Shape::ctor_dtor

Shape * __thiscall Adept::Shape::ctor_dtor(Shape *this,undefined4 param_2)

{
  Wrap_00565850(param_2);
  *(undefined ***)&this->base = vftable;
  this->ptr_150 = (void *)0x0;
  *(undefined4 *)&this->count_154 = 0;
  this->ptr_158 = (void *)0x0;
  this->count_15c = 0;
  this->ptr_160 = (void *)0x0;
  this->field_164 = 0;
  this->byte_16a = 0;
  return this;
}



// 00519f40  Adept::Shape::vf23

int __thiscall Adept::Shape::vf23(Shape *this)

{
  return this->count_15c;
}



// 00519f50  Adept::Shape::vf25

undefined4 __thiscall Adept::Shape::vf25(Shape *this)

{
  return *(undefined4 *)&this->count_154;
}



// 00519fd0  Adept::Shape::vf13

void __thiscall Adept::Shape::vf13(Shape *this)

{
  uint *puVar1;
  TestNode *pTVar2;
  uint uVar3;
  LONG LVar4;
  int iVar5;
  
  SectorMap::vf13();
  uVar3 = (uint)(ushort)this->count_15c;
  iVar5 = 0;
  if (uVar3 != 0) {
    do {
      puVar1 = (uint *)((int)this->ptr_158 + iVar5 * 4);
      pTVar2 = (TestNode *)(&g_HandleTable)[(*puVar1 & 0xffff) * 2];
      if ((((&g_HandleTable_check)[(*puVar1 & 0xffff) * 2] == *puVar1) &&
          (pTVar2 != (TestNode *)0x0)) &&
         (LVar4 = InterlockedDecrement((LONG *)(pTVar2 + 1)), LVar4 == 0)) {
        TestNode::vf07(pTVar2);
      }
      iVar5 = iVar5 + 1;
      *puVar1 = 0;
    } while (iVar5 < (int)uVar3);
  }
  return;
}



// 0051a070  Adept::Shape::vf24

void __thiscall Adept::Shape::vf24(Shape *this,ushort param_2)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_2;
  uVar3 = *(uint *)&this->count_154;
  if (uVar4 != uVar3) {
    if (uVar4 == 0) {
      Mem_FreeOrRelease(this->ptr_150,DAT_011e86d8);
      this->ptr_150 = (void *)0x0;
    }
    else {
      pvVar2 = (void *)std::bad_alloc::ctor_dtor(uVar4 * 4,&DAT_011e86e0);
      if (pvVar2 == (void *)0x0) {
        pvVar2 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar2,4,uVar4,(_func_void_ptr_void_ptr *)&LAB_005191a0);
      }
      if (this->ptr_150 != (void *)0x0) {
        uVar1 = *(uint *)&this->count_154;
        if ((int)uVar4 < (int)*(uint *)&this->count_154) {
          uVar1 = uVar4;
        }
        while (uVar1 != 0) {
          *(undefined4 *)((int)pvVar2 + (uVar1 - 1) * 4) =
               *(undefined4 *)((int)this->ptr_150 + uVar1 * 4 + -4);
          uVar1 = uVar1 - 1;
        }
        Mem_FreeOrRelease(this->ptr_150,DAT_011e86d8);
      }
      this->ptr_150 = pvVar2;
    }
    *(uint *)&this->count_154 = uVar4;
  }
  for (; (int)uVar3 < (int)uVar4; uVar3 = uVar3 + 1) {
    *(undefined4 *)((int)this->ptr_150 + uVar3 * 4) = 0;
  }
  return;
}



// 0051a280  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e362e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2630,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::Shape");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279340,8,0x16,2,&DAT_00f2146c);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = &LAB_00519f60;
  DAT_0127933c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0051a380  Adept::Shape::vf01

void __thiscall Adept::Shape::vf01(Shape *this,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  void *pvVar2;
  TestNode *pTVar3;
  uint uVar4;
  undefined4 uVar5;
  void *pvVar6;
  uint uVar7;
  uint *puVar8;
  LONG LVar9;
  uint uVar10;
  uint *puVar11;
  int *piVar12;
  int iVar13;
  int *local_c;
  int iStack_8;
  ushort uStack_4;
  
  iVar1 = param_4;
  iVar13 = param_4;
  uVar5 = Table_FindIndexBinary(param_3,DAT_0127933c);
  piVar12 = param_2;
  sr::botPlayer::vf01_dup((botPlayer *)this,param_2,uVar5,iVar13);
  if (*(int *)(iVar1 + 0xc) < 1) {
    (**(code **)(*piVar12 + 0x18))(&param_4,2);
    uVar10 = (uint)param_2 & 0xffff;
    if (uVar10 != *(uint *)&this->count_154) {
      if (uVar10 == 0) {
        Mem_FreeOrRelease(this->ptr_150,DAT_011e86d8);
        this->ptr_150 = (void *)0x0;
      }
      else {
        pvVar6 = (void *)std::bad_alloc::ctor_dtor(uVar10 * 4,&DAT_011e86e0);
        if (pvVar6 == (void *)0x0) {
          pvVar6 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar6,4,uVar10,(_func_void_ptr_void_ptr *)&LAB_005191a0);
        }
        if (this->ptr_150 != (void *)0x0) {
          uVar4 = *(uint *)&this->count_154;
          if ((int)uVar10 < (int)*(uint *)&this->count_154) {
            uVar4 = uVar10;
          }
          while (uVar4 != 0) {
            *(undefined4 *)((int)pvVar6 + (uVar4 - 1) * 4) =
                 *(undefined4 *)((int)this->ptr_150 + uVar4 * 4 + -4);
            uVar4 = uVar4 - 1;
          }
          Mem_FreeOrRelease(this->ptr_150,DAT_011e86d8);
        }
        this->ptr_150 = pvVar6;
      }
      *(uint *)&this->count_154 = uVar10;
    }
    (**(code **)(*piVar12 + 0x18))(&param_2,2);
    uVar10 = (uint)uStack_4;
    if (uVar10 != this->field_164) {
      if (uVar10 == 0) {
        Mem_FreeOrRelease(this->ptr_160,DAT_011e86d8);
        this->ptr_160 = (void *)0x0;
      }
      else {
        pvVar6 = (void *)std::bad_alloc::ctor_dtor(uVar10 * 8,&DAT_011e86e0);
        if (pvVar6 == (void *)0x0) {
          pvVar6 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar6,8,uVar10,(_func_void_ptr_void_ptr *)&LAB_00409360);
        }
        if (this->ptr_160 != (void *)0x0) {
          uVar4 = this->field_164;
          if ((int)uVar10 < (int)this->field_164) {
            uVar4 = uVar10;
          }
          while (uVar4 != 0) {
            pvVar2 = this->ptr_160;
            uVar7 = uVar4 - 1;
            *(undefined4 *)((int)pvVar6 + uVar7 * 8) = *(undefined4 *)((int)pvVar2 + uVar4 * 8 + -8)
            ;
            *(undefined4 *)((int)pvVar6 + uVar7 * 8 + 4) =
                 *(undefined4 *)((int)pvVar2 + uVar7 * 8 + 4);
            uVar4 = uVar7;
          }
          Mem_FreeOrRelease(this->ptr_160,DAT_011e86d8);
        }
        this->ptr_160 = pvVar6;
      }
      this->field_164 = uVar10;
    }
    uVar10 = (uint)uStack_4;
    if (uVar10 != this->count_15c) {
      if (uVar10 == 0) {
        pvVar6 = this->ptr_158;
        if (pvVar6 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar6,4,*(int *)((int)pvVar6 + -4),TableRef_ReleaseEntry)
          ;
          Mem_FreeOrRelease((int)pvVar6 + -4,DAT_011e86d8);
        }
        this->ptr_158 = (void *)0x0;
      }
      else {
        puVar8 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xfffffffb < uVar10 * 4) | uVar10 * 4 + 4,&DAT_011e86e0)
        ;
        if (puVar8 == (uint *)0x0) {
          puVar11 = (uint *)0x0;
        }
        else {
          puVar11 = puVar8 + 1;
          *puVar8 = uVar10;
          _eh_vector_constructor_iterator_
                    (puVar11,4,uVar10,(_func_void_void_ptr *)&LAB_00511750,TableRef_ReleaseEntry);
        }
        if (this->ptr_158 != (void *)0x0) {
          uVar4 = this->count_15c;
          if ((int)uVar10 < this->count_15c) {
            uVar4 = uVar10;
          }
          while (uVar4 != 0) {
            Handle_AssignNodeRefChecked((void *)((int)this->ptr_158 + (uVar4 - 1) * 4));
            uVar4 = uVar4 - 1;
          }
          pvVar6 = this->ptr_158;
          if (pvVar6 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar6,4,*(int *)((int)pvVar6 + -4),TableRef_ReleaseEntry);
            Mem_FreeOrRelease((int)pvVar6 + -4,DAT_011e86d8);
          }
        }
        this->ptr_158 = puVar11;
      }
      this->count_15c = uVar10;
    }
    iStack_8 = 0;
    if (uStack_4 != 0) {
      do {
        iVar1 = iStack_8 * 8;
        (**(code **)(*local_c + 0x18))((void *)((int)this->ptr_160 + iVar1),8);
        iVar13 = iStack_8 * 4;
        piVar12 = (int *)((int)this->ptr_158 + iVar13);
        uVar10 = *(uint *)((int)this->ptr_158 + iVar13) & 0xffff;
        pTVar3 = (TestNode *)(&g_HandleTable)[uVar10 * 2];
        if ((((&g_HandleTable_check)[uVar10 * 2] == *piVar12) && (pTVar3 != (TestNode *)0x0)) &&
           (LVar9 = InterlockedDecrement((LONG *)(pTVar3 + 1)), LVar9 == 0)) {
          TestNode::vf07(pTVar3);
        }
        *piVar12 = 0;
        pvVar6 = (void *)(iVar1 + (int)this->ptr_160);
        if (*(int *)(iVar1 + (int)this->ptr_160) != 0 || *(int *)((int)pvVar6 + 4) != 0) {
          Cache_FindOrCreatePush
                    (pvVar6,0,this,(void *)((int)this->ptr_158 + iVar13),&LAB_00544620,
                     &(this->base).field_0x14);
        }
        iStack_8 = iStack_8 + 1;
      } while (iStack_8 < (int)(uint)uStack_4);
    }
    this->index_168 = 0;
  }
  return;
}



// 0051a780  Adept::Shape::ctor_dtor

void __thiscall Adept::Shape::ctor_dtor(Shape *this)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e36332;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_16 + -0x12);
  ExceptionList = &local_c;
  *(undefined ***)&this->base = vftable;
  local_4 = 3;
  if ((short)*(uint *)&this->count_154 != 0) {
    iVar5 = 0;
    uVar4 = *(uint *)&this->count_154 & 0xffff;
    do {
      uVar3 = *(uint *)((int)this->ptr_150 + iVar5) & 0xffff;
      if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)((int)this->ptr_150 + iVar5)) &&
         ((int *)(&g_HandleTable)[uVar3 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&g_HandleTable)[uVar3 * 2] + 0x1c))(uVar2);
      }
      iVar5 = iVar5 + 4;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  vf13(this);
  if (this->ptr_160 != (void *)0x0) {
    Mem_FreeOrRelease(this->ptr_160,DAT_011e86d8);
  }
  pvVar1 = this->ptr_158;
  local_4 = CONCAT31(local_4._1_3_,1);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (this->ptr_150 != (void *)0x0) {
    Mem_FreeOrRelease(this->ptr_150,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Class_ReleaseTableEntry();
  ExceptionList = local_c;
  return;
}



// 0051a8b0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(ParamErrorBase *this)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_6630;
  uint local_662c;
  ParamErrorBase local_6628 [12];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3635b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6630;
  ExceptionList = &local_c;
  puVar1 = (uint *)(this->field_158 + (uint)this->field_168 * 4);
  uVar3 = *puVar1 & 0xffff;
  local_6630 = (&g_HandleTable)[uVar3 * 2];
  local_662c = (&g_HandleTable_check)[uVar3 * 2];
  if (((local_662c != *puVar1) || (local_6630 == 0)) &&
     (*(int *)(this->field_160 + (uint)this->field_168 * 8) != 0 ||
      *(int *)(this->field_160 + 4 + (uint)this->field_168 * 8) != 0)) {
    ctor_dtor(local_6628,DAT_01106d90 ^ (uint)((int)local_6628[-1].slots_838 + 2));
    local_4 = 0;
    uVar2 = Resource_LoadAndPublish(this->field_160 + (uint)this->field_168 * 8,local_6628);
    Handle_AssignNodeRef(uVar2);
    local_4 = 0xffffffff;
    local_6628[0].vftable = vftable;
    if (local_6628[0].field_04 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (local_6628[0].field_04,4,*(int *)((int)local_6628[0].field_04 + -4),StrBuf_Release)
      ;
      Mem_FreeOrRelease((int)local_6628[0].field_04 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6630);
  return;
}



// 0051ab30  Adept::Shape::vf00

Shape * __thiscall Adept::Shape::vf00(Shape *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0051ab60  Vec_ResizeRefcounted

/* AI name (med): resizes element array, virtual call after */

int Vec_ResizeRefcounted(int param_1)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  LONG *lpAddend;
  uint *puVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  uint *puVar7;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e36398;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    lpAddend = (LONG *)(param_1 + 0xc);
    param_1 = *(undefined4 *)(param_1 + 4);
    InterlockedIncrement(lpAddend);
  }
  uVar1 = in_ECX[0x57] + 1;
  local_4 = 0;
  if (uVar1 != in_ECX[0x57]) {
    if ((int)uVar1 < 1) {
      pvVar2 = (void *)in_ECX[0x56];
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),TableRef_ReleaseEntry);
        Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
      }
      in_ECX[0x56] = 0;
    }
    else {
      uVar6 = -(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 4);
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar6) | uVar6 + 4,&DAT_011e86e0,uVar3);
      if (puVar4 == (uint *)0x0) {
        puVar7 = (uint *)0x0;
      }
      else {
        puVar7 = puVar4 + 1;
        *puVar4 = uVar1;
        _eh_vector_constructor_iterator_
                  (puVar7,4,uVar1,(_func_void_void_ptr *)&LAB_00511750,TableRef_ReleaseEntry);
      }
      if (in_ECX[0x56] != 0) {
        uVar3 = in_ECX[0x57];
        if ((int)uVar1 < in_ECX[0x57]) {
          uVar3 = uVar1;
        }
        while (uVar3 != 0) {
          Handle_AssignNodeRefChecked(in_ECX[0x56] + (uVar3 - 1) * 4);
          uVar3 = uVar3 - 1;
        }
        pvVar2 = (void *)in_ECX[0x56];
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),TableRef_ReleaseEntry)
          ;
          Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
        }
      }
      in_ECX[0x56] = (int)puVar7;
    }
    in_ECX[0x57] = uVar1;
  }
  Handle_AssignNodeRefChecked(&param_1);
  local_4 = 0xffffffff;
  TableRef_ReleaseEntry();
  iVar5 = (**(code **)(*in_ECX + 0x8c))();
  ExceptionList = local_c;
  return iVar5 + -1;
}



// 0051ad20  Adept::Shape::vf1F

void __thiscall Adept::Shape::vf1F(Shape *this,int *param_2)

{
  void *pvVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined **appuStack_c [3];
  
  iVar9 = 0;
  if (0 < *(int *)&this->count_154) {
    do {
      uVar4 = *(uint *)((int)this->ptr_150 + iVar9 * 4) & 0xffff;
      piVar5 = (int *)(&g_HandleTable)[uVar4 * 2];
      if ((&g_HandleTable_check)[uVar4 * 2] != *(int *)((int)this->ptr_150 + iVar9 * 4)) {
        piVar5 = (int *)0x0;
      }
      (**(code **)(*piVar5 + 0x7c))(param_2);
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)&this->count_154);
  }
  uVar4 = param_2[1];
  uVar8 = this->count_15c + uVar4;
  if (uVar8 != uVar4) {
    if ((int)uVar8 < 1) {
      pvVar1 = (void *)*param_2;
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar1,0x28,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_00513e90);
        Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
      }
      *param_2 = 0;
    }
    else {
      uVar6 = -(uint)((int)((ulonglong)uVar8 * 0x28 >> 0x20) != 0) | (uint)((ulonglong)uVar8 * 0x28)
      ;
      puVar3 = (uint *)Mem_AllocWithTlsHeap(-(uint)(0xfffffffb < uVar6) | uVar6 + 4,DAT_011e86e0);
      if (puVar3 == (uint *)0x0) {
        std::exception::exception((exception *)appuStack_c,&PTR_s_bad_allocation_010f2630,1);
        appuStack_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(appuStack_c,(ThrowInfo *)&DAT_01050758);
      }
      *puVar3 = uVar8;
      _eh_vector_constructor_iterator_
                (puVar3 + 1,0x28,uVar8,(_func_void_void_ptr *)&LAB_00514290,
                 (_func_void_void_ptr *)&LAB_00513e90);
      if (*param_2 != 0) {
        uVar6 = param_2[1];
        if ((int)uVar8 < param_2[1]) {
          uVar6 = uVar8;
        }
        if (uVar6 != 0) {
          iVar9 = uVar6 * 0x28;
          do {
            iVar9 = iVar9 + -0x28;
            uVar6 = uVar6 - 1;
            Vec_CopyAssign16(*param_2 + iVar9);
          } while (uVar6 != 0);
        }
        pvVar1 = (void *)*param_2;
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar1,0x28,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_00513e90);
          Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
        }
      }
      *param_2 = (int)(puVar3 + 1);
    }
    param_2[1] = uVar8;
  }
  iVar9 = 0;
  if (0 < this->count_15c) {
    iVar7 = uVar4 * 0x28;
    do {
      uVar4 = *(uint *)((int)this->ptr_158 + iVar9 * 4) & 0xffff;
      piVar5 = (int *)(&g_HandleTable)[uVar4 * 2];
      if (((&g_HandleTable_check)[uVar4 * 2] == *(int *)((int)this->ptr_158 + iVar9 * 4)) &&
         (piVar5 != (int *)0x0)) {
        iVar2 = *param_2;
        *(int *)(iVar7 + 8 + iVar2) = piVar5[4];
        *(int *)(iVar7 + 0xc + iVar2) = piVar5[5];
        (**(code **)(*piVar5 + 0x44))(*param_2 + iVar7);
      }
      iVar9 = iVar9 + 1;
      iVar7 = iVar7 + 0x28;
    } while (iVar9 < this->count_15c);
  }
  return;
}



// 0051af70  Global_ReleaseObj01279340

/* AI guess (low): Unk_Empty_0051af70 - Small body, no callees or strings
   AI name (med): deletes global object via vtable, clears pointer */

void Global_ReleaseObj01279340(void)

{
  if (DAT_01279340 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279340)(1);
  }
  DAT_01279340 = (undefined4 *)0x0;
  return;
}



// 0051afa0  Wrap_00565850

/* AI name (high): tiny wrapper calling 00565850 */

void Wrap_00565850(undefined4 param_1)

{
  Transform_ResetDefaults(param_1);
  return;
}



// 0051afc0  Class_ReleaseTableEntry
// (thunk/external - skipped)

// 0051afd0  sr::botPlayer::vf01_dup

void __thiscall
sr::botPlayer::vf01_dup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279340);
  Obj_CopyStateBlock(param_2,uVar1,param_4);
  return;
}



// 0051b000  Obj_SerializeState
// (thunk/external - skipped)

// 0051b010  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e363e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2650,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::SourceElement");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279b34,8,0x90,0,&DAT_00f21530);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = (void *)0x0;
  DAT_01279340 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0051b110  Global_ReleaseObjectB

/* AI name (med): Deletes global object at DAT_01279344 if set */

void Global_ReleaseObjectB(void)

{
  if (DAT_01279344 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279344)(1);
  }
  DAT_01279344 = (undefined4 *)0x0;
  return;
}



// 0051b140  Adept::Cinema::vf14

undefined1 __thiscall Adept::Cinema::vf14(void)

{
  return 1;
}



// 0051b150  Adept::Cinema::vf15

void __thiscall Adept::Cinema::vf15(Cinema *this)

{
                    /* WARNING: Could not recover jumptable at 0x0051b155. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)(this->base).vftable + 0x38))();
  return;
}



// 0051b160  Adept::Cinema::vf16

void __thiscall Adept::Cinema::vf16(Cinema *this)

{
  this->field_28 = true;
  return;
}



// 0051b170  Adept::Cinema::vf17

void __thiscall Adept::Cinema::vf17(void)

{
  return;
}



// 0051b180  Adept::Cinema::vf18

void __thiscall Adept::Cinema::vf18(Cinema *this)

{
  char cVar1;
  
  if (this->field_28 != false) {
    cVar1 = (**(code **)((int)(this->base).vftable + 0x50))();
    if (cVar1 != '\0') {
      (**(code **)((int)(this->base).vftable + 0x3c))();
      Class_ResetFlagThenRelease(this);
      this->field_28 = false;
    }
  }
  return;
}



// 0051b1f0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e36424;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2654,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::Cinema");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,8,0x93,1,&DAT_00f21560);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = (void *)0x0;
  DAT_01279344 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0051b2f0  Adept::Cinema::ctor_dtor

void __thiscall Adept::Cinema::ctor_dtor(Cinema *this)

{
  uint uVar1;
  LONG LVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3645e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  (this->base).vftable = vftable;
  local_4 = 2;
  Node_UnlinkAndDelete(uVar1);
  if (this->field_10 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_10,DAT_011e86d8);
  }
  if (this->buf_0c != (void *)0x0) {
    LVar2 = InterlockedDecrement((LONG *)((int)this->buf_0c + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease((int)this->buf_0c + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 0051b390  Adept::Cinema::vf08

void ** __thiscall Adept::Cinema::vf08(Cinema *this)

{
  return &this->buf_0c;
}



// 0051b3a0  Adept::Cinema::vf12

void __thiscall Adept::Cinema::vf12(void)

{
  Table_FindByHandle16();
  return;
}



// 0051b3b0  Adept::Cinema::vf13

void __thiscall Adept::Cinema::vf13(void)

{
  return;
}



// 0051b3c0  Adept::Cinema::vf19

void __thiscall Adept::Cinema::vf19(void)

{
  return;
}



// 0051b3d0  Adept::Cinema::vf01

void __thiscall Adept::Cinema::vf01(Cinema *this,int *param_2,undefined4 param_3,int param_4)

{
  void *pvVar1;
  int *piVar2;
  undefined4 uVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = param_4;
  iVar7 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01279344);
  Stub_NoOp_46d8a0(param_2,uVar3,iVar7);
  if (*(int *)(iVar6 + 0xc) < 1) {
    Stream_ReadWString(param_2,&this->buf_0c);
    (**(code **)(*param_2 + 0x18))(&param_4,4);
    if (param_2 != this->field_14) {
      if ((int)param_2 < 1) {
        Mem_FreeOrRelease(this->field_10,DAT_011e86d8);
        this->field_10 = (void *)0x0;
      }
      else {
        pvVar4 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)(ZEXT48(param_2) * 8 >> 0x20) != 0) |
                                    (uint)(ZEXT48(param_2) * 8),&DAT_011e86e0);
        if (pvVar4 == (void *)0x0) {
          pvVar4 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_
                    (pvVar4,8,(int)param_2,(_func_void_ptr_void_ptr *)&LAB_00409360);
        }
        if (this->field_10 != (void *)0x0) {
          piVar2 = this->field_14;
          if ((int)param_2 < (int)this->field_14) {
            piVar2 = param_2;
          }
          while (piVar2 != (int *)0x0) {
            pvVar1 = this->field_10;
            piVar5 = (int *)((int)piVar2 + -1);
            *(undefined4 *)((int)pvVar4 + (int)piVar5 * 8) =
                 *(undefined4 *)((int)pvVar1 + (int)piVar2 * 8 + -8);
            *(undefined4 *)((int)pvVar4 + (int)piVar5 * 8 + 4) =
                 *(undefined4 *)((int)pvVar1 + (int)piVar5 * 8 + 4);
            piVar2 = piVar5;
          }
          Mem_FreeOrRelease(this->field_10,DAT_011e86d8);
        }
        this->field_10 = pvVar4;
      }
      this->field_14 = param_2;
    }
    iVar6 = 0;
    if (0 < (int)param_2) {
      do {
        (**(code **)(*param_2 + 0x18))((void *)((int)this->field_10 + iVar6 * 8),8);
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)param_2);
    }
    (**(code **)(*param_2 + 0x18))(&this->field_29,1);
  }
  return;
}



// 0051b520  Adept::Cinema::vf02

void __thiscall Adept::Cinema::vf02(Cinema *this,int *param_2,void *param_3)

{
  int iVar1;
  int unaff_retaddr;
  
  iVar1 = (int)param_3;
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    Archive_WriteWString(param_2,&this->buf_0c);
    param_3 = this->field_14;
    (**(code **)(*param_2 + 0x1c))(&param_3,4);
    iVar1 = 0;
    if (0 < unaff_retaddr) {
      do {
        (**(code **)(*param_2 + 0x1c))((void *)((int)this->field_10 + iVar1 * 8),8);
        iVar1 = iVar1 + 1;
      } while (iVar1 < unaff_retaddr);
    }
    (**(code **)(*param_2 + 0x1c))(&this->field_29,1);
  }
  return;
}



// 0051b5a0  Adept::Cinema::vf11

void __thiscall Adept::Cinema::vf11(void)

{
  Handles_UnregisterObject();
  return;
}



// 0051b5b0  Adept::Cinema::vf00

Cinema * __thiscall Adept::Cinema::vf00(Cinema *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0051b5e0  FUN_0051b5e0

/* AI guess (low): Class_InitAlloc_0051b5e0 - Allocation constructor, no other clues
   AI guess (low): Obj_InitAllocSentinel - allocates bad_alloc-type object, sets sentinel -1
   AI guess (low): Obj_InitAllocSentinel - Allocates object, zeroes field, sets sentinel -1 */

void FUN_0051b5e0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 0051b650  Ctor_InitNegOneHandle

/* AI name (med): sets pointer, zero count, handle -1 */

void Ctor_InitNegOneHandle(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 0051b6c0  Adept::Cinema::ctor_dtor

Cinema * __thiscall Adept::Cinema::ctor_dtor(Cinema *this,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3649e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  (this->base).vftable = vftable;
  this->buf_0c = (void *)0x0;
  this->field_10 = (void *)0x0;
  this->field_14 = (void *)0x0;
  local_4 = 2;
  iVar2 = std::bad_alloc::ctor_dtor(uVar1);
  this->field_1c = iVar2;
  this->field_20 = 0;
  this->field_24 = -1;
  this->field_28 = false;
  this->field_29 = true;
  ExceptionList = local_c;
  return this;
}



// 0051b750  Adept::Cinema::vf10

void __thiscall Adept::Cinema::vf10(Cinema *this,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    param_2 = 0;
  }
  else {
    param_2 = *(undefined4 *)(param_2 + 4);
  }
  iVar1 = this->field_1c;
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_2);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 0051b7c0  Cleanup_DeleteGlobalObj_127934c

/* AI name (med): deletes global via vtable then nulls */

void Cleanup_DeleteGlobalObj_127934c(void)

{
  if (DAT_0127934c != (undefined4 *)0x0) {
    (**(code **)*DAT_0127934c)(1);
  }
  DAT_0127934c = (undefined4 *)0x0;
  return;
}



// 0051b7f0  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 0051b800  Adept::Mission::vf11

void __thiscall Adept::Mission::vf11(void)

{
  return;
}



// 0051b810  Adept::Mission::vf12

void __thiscall Adept::Mission::vf12(void)

{
  return;
}



// 0051b870  Wrap_Unk_00480d20

/* AI name (med): Tiny wrapper around FUN_00480d20 */

void Wrap_Unk_00480d20(void)

{
  Pool_ReleaseNodes();
  return;
}



// 0051b9e0  Adept::Mission::vf10

bool __thiscall Adept::Mission::vf10(void)

{
  int iVar1;
  
  iVar1 = Pool_ReleaseInactiveNodes();
  return iVar1 == 0;
}



// 0051ba20  Registry_GetValueByKeyA

/* AI name (med): Looks up key in table, returns stored value or zero */

undefined4 Registry_GetValueByKeyA(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0051baa0  Obj_FreeField0

/* AI guess (low): Obj_FreeField0 - Frees pointer at offset 0 if set
   AI name (med): frees pointer at offset 0 if nonzero */

void Obj_FreeField0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 0051baf0  Handle_ResolveSlot

/* AI name (med): validates handle in global table, returns value */

undefined4 Handle_ResolveSlot(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0051bbe0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  int local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e364c9;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<T> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 0051bc80  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2674,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0051bdc0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e36514;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2674,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::Mission");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,8,0x91,2,&DAT_00f215ec);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = (void *)0x0;
  DAT_0127934c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0051bec0  Class_ResetFlagThenRelease

/* AI guess (low): Class_ResetFlagThenCall - Conditionally zeroes field, calls helper
   AI name (med): clears field if flag at param+0x29 set, releases node */

void Class_ResetFlagThenRelease(int param_1)

{
  int in_ECX;
  
  if (*(char *)(param_1 + 0x29) != '\0') {
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  Pool_ReleaseNodeByKey();
  return;
}



// 0051bff0  Struct_CopyPairRange

/* AI guess (low): Struct_CopyTriple - Copies three dwords between pointers
   AI name (med): copies two-dword records across pointer range */

void Struct_CopyPairRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// 0051c080  Copy_PairRange

/* AI name (med): Copies 8-byte pairs from range to output */

void Copy_PairRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// 0051c0b0  Adept::Mission::vf02

void __thiscall Adept::Mission::vf02(Mission *this,int *param_2,int param_3)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int unaff_EDI;
  undefined1 auStack_22 [2];
  undefined1 auStack_e [2];
  uint local_c;
  int iStack_8;
  
  Serialize_WriteSizeWord();
  if (*(int *)(param_3 + 0xc) < 1) {
    if (this->vec_begin_24 == (void *)0x0) {
      local_c = 0;
    }
    else {
      local_c = (int)this->vec_end_28 - (int)this->vec_begin_24 >> 3;
    }
    local_c = local_c & 0xffff;
    (**(code **)(*param_2 + 0x1c))(&local_c);
    pvVar2 = this->vec_begin_24;
    if (pvVar2 != this->vec_end_28) {
      do {
        (**(code **)(*param_2 + 0x1c))(pvVar2,8);
        pvVar2 = (void *)((int)pvVar2 + 8);
      } while (pvVar2 != this->vec_end_28);
    }
    (**(code **)(*param_2 + 0x1c))(auStack_e + -6,4);
    iVar3 = 0;
    if (0 < unaff_EDI) {
      do {
        param_3 = iStack_8;
        Serialize_WriteRange(param_2,iStack_8);
        iVar3 = iVar3 + 1;
      } while (iVar3 < unaff_EDI);
    }
    (**(code **)(*param_2 + 0x1c))(auStack_22 + 6,4);
    iVar3 = 0;
    do {
      (**(code **)(*param_2 + 0x1c))((void *)((int)this->rec_array_48 + iVar3 * 8),8);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 4);
    uVar1 = this->hRef_58 & 0xffff;
    if (((&g_HandleTable_check)[uVar1 * 2] == this->hRef_58) && ((&g_HandleTable)[uVar1 * 2] != 0))
    {
      (**(code **)(*param_2 + 0x1c))(auStack_e + -6,1);
      Serialize_WriteRange(param_2,param_3);
    }
    else {
      (**(code **)(*param_2 + 0x1c))(auStack_22 + -3,1);
    }
    (**(code **)(*param_2 + 0x1c))(&this->field_60,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_50,8);
    Serialize_WriteRange(param_2,param_3);
  }
  return;
}



// 0051c290  Vec_ReserveElements8

/* AI name (med): allocates reserve of 8-byte elements, sets pointers */

undefined4 Vec_ReserveElements8(uint param_1)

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



// 0051c2f0  Copy_BackwardPairs

/* AI name (med): copies 8-byte pairs backward over range */

void Copy_BackwardPairs(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -8) {
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -2;
  }
  return;
}



// 0051c320  Pair_CopyArray

/* AI name (med): Copies array of two-dword pairs */

void Pair_CopyArray(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// 0051c380  Cache_FindByWideName

/* AI name (med): walks list comparing wide strings via vtable */

int * Cache_FindByWideName(undefined4 *param_1)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  bool bVar6;
  
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  do {
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    Pool_ReleaseNodes();
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x20))();
    puVar5 = (ushort *)*puVar3;
    puVar4 = (ushort *)*param_1;
    if (puVar4 == (ushort *)0x0) {
LAB_0051c404:
      if (puVar5 == (ushort *)0x0) {
        return piVar2;
      }
    }
    else if (puVar5 != (ushort *)0x0) {
      do {
        uVar1 = *puVar4;
        bVar6 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_0051c3f8:
          puVar5 = (ushort *)((1 - (uint)bVar6) - (uint)(bVar6 != 0));
          goto LAB_0051c404;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar6 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_0051c3f8;
        puVar4 = puVar4 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      puVar5 = (ushort *)0x0;
      goto LAB_0051c404;
    }
    piVar2 = (int *)Cache_FindNextEntry();
  } while( true );
}



// 0051c430  Pool_FindMatchingNode

/* AI name (med): Locks pool, iterates nodes until predicate matches */

int * Pool_FindMatchingNode(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    Pool_ReleaseNodes();
    cVar1 = (**(code **)(*piVar2 + 0x48))(param_1);
    if (cVar1 != '\0') break;
    piVar2 = (int *)Cache_FindNextEntry();
  }
  return piVar2;
}



// 0051c4a0  Adept::Mission::vf16

void __thiscall Adept::Mission::vf16(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = Str_IsBlankWide();
  if (cVar1 == '\0') {
    piVar2 = (int *)Cache_FindByWideName(param_2);
    (**(code **)(*piVar2 + 0x58))();
    return;
  }
  piVar2 = (int *)Registry_GetValueByKeyA();
  (**(code **)(*piVar2 + 0x58))();
  return;
}



// 0051c4e0  Adept::Mission::vf0E

void __thiscall Adept::Mission::vf0E(void)

{
  int *piVar1;
  
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while (piVar1 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar1 + 0x5c))();
    piVar1 = (int *)Cache_FindNextEntry();
  }
  return;
}



// 0051c540  Queue_DrainAndCallVirt

/* AI name (med): drains queue, calls virtual method 0x58 on each */

void Queue_DrainAndCallVirt(void)

{
  int *piVar1;
  
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while (piVar1 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar1 + 0x58))();
    piVar1 = (int *)Cache_FindNextEntry();
  }
  return;
}



// 0051c5a0  Adept::Mission::vf13

void __thiscall Adept::Mission::vf13(void)

{
  int *piVar1;
  
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while (piVar1 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar1 + 0x4c))();
    piVar1 = (int *)Cache_FindNextEntry();
  }
  List_UnlinkAll();
  return;
}



// 0051c690  Vector_ClearAndFree_0051c690

/* AI name (med): frees buffer and zeroes vector fields */

void Vector_ClearAndFree_0051c690(void)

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



// 0051c6c0  Pair_CopyArrayReturnEnd

/* AI guess (low): Vec8_FillRangeReturnEnd - calls range fill then returns end pointer
   AI name (med): copies pair array, returns end pointer */

int Pair_CopyArrayReturnEnd(int param_1,int param_2,undefined4 param_3)

{
  Pair_CopyArray(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// 0051c730  Init_AllocWithSentinel

/* AI name (med): Allocates and sets fields to zero and -1 */

void Init_AllocWithSentinel(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 0051c7a0  Vec_FreeAndClearB

/* AI name (med): frees buffer and zeroes three fields */

void Vec_FreeAndClearB(void)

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



// 0051c7d0  Wrap_CopyPairRange

/* AI guess (low): Wrap_Unk0051c080 - single forwarding call
   AI name (med): single forward to Copy_PairRange */

void Wrap_CopyPairRange(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_PairRange(param_1,param_2,param_3);
  return;
}



// 0051c800  Adept::Mission::ctor_dtor

Mission * __thiscall Adept::Mission::ctor_dtor(Mission *this,undefined4 param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3654e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  (this->base).vftable = vftable;
  local_4 = 0;
  this->field_0c = 0;
  pvVar2 = (void *)std::bad_alloc::ctor_dtor(uVar1);
  this->alloc_14 = pvVar2;
  this->field_18 = 0;
  this->field_1c = -1;
  this->vec_begin_24 = (void *)0x0;
  this->vec_end_28 = (void *)0x0;
  this->vec_capacity_2c = (void *)0x0;
  local_4 = CONCAT31(local_4._1_3_,2);
  pvVar2 = (void *)std::bad_alloc::ctor_dtor();
  this->alloc_34 = pvVar2;
  this->field_38 = 0;
  this->field_3c = -1;
  this->handles_40 = (void *)0x0;
  this->handle_count_44 = 0;
  this->rec_array_48 = (void *)0x0;
  this->field_4c = 0;
  this->field_50 = 0;
  this->field_54 = 0;
  this->hRef_58 = 0;
  this->field_60 = 0;
  this->field_64 = 0;
  DAT_01279348 = this;
  this->field_50 = DAT_01277b08;
  this->field_54 = DAT_01277b0c;
  ExceptionList = local_c;
  return this;
}



// 0051c8d0  Adept::Mission::ctor_dtor

void __thiscall Adept::Mission::ctor_dtor(Mission *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStackY_b4 [128];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e365af;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  (this->base).vftable = vftable;
  local_4 = 5;
  DAT_01279348 = 0;
  Queue_DrainAndRelease(uVar2);
  iVar1 = this->handle_count_44;
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      uVar2 = *(uint *)((int)this->handles_40 + iVar3 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)((int)this->handles_40 + iVar3 * 4)) &&
         ((int *)(&g_HandleTable)[uVar2 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x1c))();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  uVar2 = this->hRef_58 & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] == this->hRef_58) &&
     ((int *)(&g_HandleTable)[uVar2 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x1c))();
  }
  SoundBank_UnloadNonInit();
  (**(code **)(*(int *)this->obj_68 + 0x1c))();
  if (this->rec_array_48 != (void *)0x0) {
    Mem_FreeOrRelease(this->rec_array_48,DAT_011e86d8);
  }
  if (this->handles_40 != (void *)0x0) {
    Mem_FreeOrRelease(this->handles_40,DAT_011e86d8);
  }
  local_4 = CONCAT31(local_4._1_3_,2);
  Node_UnlinkAndDelete();
  if (this->vec_begin_24 != (void *)0x0) {
    Mem_FreeOrRelease(this->vec_begin_24,DAT_011e86d8);
  }
  this->vec_begin_24 = (void *)0x0;
  this->vec_end_28 = (void *)0x0;
  this->vec_capacity_2c = (void *)0x0;
  local_4 = local_4 & 0xffffff00;
  Node_UnlinkAndDelete();
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 0051ca50  Adept::Mission::vf15

void __thiscall Adept::Mission::vf15(Mission *this,int param_2)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)Cache_FindByWideName(param_2);
  if (*(char *)((int)piVar2 + 0x29) != '\0') {
    this->field_0c = piVar2[1];
  }
  pvVar1 = this->alloc_14;
  param_2 = piVar2[1];
  iVar3 = std::bad_alloc::ctor_dtor(pvVar1,*(undefined4 *)((int)pvVar1 + 4),&param_2);
  std::length_error::ctor_dtor(1);
  *(int *)((int)pvVar1 + 4) = iVar3;
  **(int **)(iVar3 + 4) = iVar3;
  (**(code **)(*piVar2 + 0x54))();
  return;
}



// 0051cab0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(ParamErrorBase *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_6668;
  undefined4 local_6664;
  Stream local_6660;
  undefined **local_6628;
  void *local_6624;
  undefined4 local_6620;
  undefined4 local_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e365f1;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6668;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x6678U;
  ExceptionList = &local_c;
  piVar4 = (int *)this->field_24;
  local_6668 = this;
  if (piVar4 != (int *)this->field_28) {
    do {
      if ((*piVar4 != DAT_01277b08) || (piVar4[1] != DAT_01277b0c)) {
        local_6628 = vftable;
        local_6624 = (void *)0x0;
        local_6620 = 0;
        local_4 = 0;
        local_661c = 0;
        Class_ResetFlags(uVar1);
        local_4 = 1;
        IO::Resource::ctor_dtor((Resource *)&local_6660,piVar4,1,1);
        local_4._0_1_ = 2;
        iVar2 = Serial_CreateObjectFromClass(&local_6660,&local_6628,4,DAT_01279344);
        if (iVar2 == 0) {
          local_6664 = 0;
        }
        else {
          local_6664 = *(undefined4 *)(iVar2 + 4);
        }
        iVar2 = this->field_34;
        iVar3 = std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_6664);
        std::length_error::ctor_dtor(1);
        *(int *)(iVar2 + 4) = iVar3;
        **(int **)(iVar3 + 4) = iVar3;
        local_4 = CONCAT31(local_4._1_3_,1);
        IO::Stream::ctor_dtor(&local_6660);
        local_4 = 0xffffffff;
        local_6628 = vftable;
        if (local_6624 != (void *)0x0) {
          iVar2 = (int)local_6624 + -4;
          _eh_vector_destructor_iterator_
                    (local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
          Mem_FreeOrRelease(iVar2,DAT_011e86d8);
        }
        this = local_6668;
      }
      piVar4 = piVar4 + 2;
    } while (piVar4 != (int *)this->field_28);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6668);
  return;
}



// 0051cc40  Adept::Mission::vf0F

void __thiscall Adept::Mission::vf0F(Mission *this)

{
  int iVar1;
  int *piVar2;
  undefined4 local_34;
  undefined1 *local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e36628;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_24 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_28 + -0x18));
  local_20 = 0;
  local_1c = 0xffffffff;
  local_30 = &this->field_0x10;
  local_c = 0;
  local_2c = 0;
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    if (iVar1 == 0) {
      local_34 = 0;
    }
    else {
      local_34 = *(undefined4 *)(iVar1 + 4);
    }
    piVar2 = (int *)(local_24 + 4);
    iVar1 = std::bad_alloc::ctor_dtor(local_24,*(undefined4 *)(local_24 + 4),&local_34);
    std::length_error::ctor_dtor(1);
    *piVar2 = iVar1;
    **(int **)(iVar1 + 4) = iVar1;
    iVar1 = Cache_FindNextEntry();
  }
  local_30 = local_28;
  local_2c = 0;
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  while (piVar2 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar2 + 0x60))();
    piVar2 = (int *)Cache_FindNextEntry();
  }
  local_c = 0xffffffff;
  Node_UnlinkAndDelete();
  ExceptionList = local_14;
  return;
}



// 0051cd80  Vec8_InsertRange

/* AI name (med): vector insert growth for 8-byte elements */

void Vec8_InsertRange(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uStack_30;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e36650;
  local_10 = ExceptionList;
  uStack_30 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_30;
  ExceptionList = &local_10;
  local_20 = *param_3;
  local_1c = param_3[1];
  iVar5 = *(int *)(in_ECX + 4);
  if (iVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(in_ECX + 0xc) - iVar5 >> 3;
  }
  if (param_2 != 0) {
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 8) - iVar5 >> 3;
    }
    uVar6 = param_2;
    puVar1 = &uStack_30;
    if (0x1fffffffU - iVar4 < param_2) {
      uVar8 = std::length_error::ctor_dtor();
      uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
      iVar5 = (int)uVar8;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 8) - iVar5 >> 3;
    }
    if (uVar7 < iVar4 + uVar6) {
      if (0x1fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar5 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar5 >> 3;
      }
      if (uVar7 < iVar4 + uVar6) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(in_ECX + 8) - iVar5 >> 3;
        }
        uVar7 = iVar5 + uVar6;
      }
      iVar4 = std::bad_alloc::ctor_dtor(uVar7,0);
      local_8 = 0;
      local_18 = iVar4;
      uVar2 = Copy_PairRange(*(undefined4 *)(in_ECX + 4),param_1,iVar4);
      uVar2 = Pair_CopyArrayReturnEnd(uVar2,param_2,&local_20);
      Copy_PairRange(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar5 = *(int *)(in_ECX + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar5 >> 3;
      }
      if (iVar5 != 0) {
        Mem_FreeOrRelease(iVar5,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar4 + uVar7 * 8;
      *(uint *)(in_ECX + 8) = iVar4 + (param_2 + iVar3) * 8;
      *(int *)(in_ECX + 4) = iVar4;
      ExceptionList = local_10;
      return;
    }
    iVar5 = *(int *)(in_ECX + 8);
    if ((uint)(iVar5 - param_1 >> 3) < uVar6) {
      Wrap_CopyPairRange(param_1,iVar5,uVar6 * 8 + param_1);
      local_8 = 2;
      Pair_CopyArrayReturnEnd
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 3),&local_20);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar6 * 8;
      Struct_CopyPairRange(param_1,*(int *)(in_ECX + 8) + uVar6 * -8,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar4 = iVar5 + uVar6 * -8;
    uVar2 = Wrap_CopyPairRange(iVar4,iVar5,iVar5);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    Copy_BackwardPairs(param_1,iVar4,iVar5);
    Struct_CopyPairRange(param_1,uVar6 * 8 + param_1,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// 0051cefe  Catch_All@0051cefe

void Catch_All_0051cefe(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0051cf0d  Catch_All@0051cf0d

void Catch_All_0051cf0d(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0051cfe0  Adept::Mission::vf00

Mission * __thiscall Adept::Mission::vf00(Mission *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0051d010  Vec_IteratorAtIndex8

/* AI name (med): Element index via 8-byte stride, helper call */

void Vec_IteratorAtIndex8(int *param_1,int param_2,undefined4 param_3)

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
  Vec8_InsertRange(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// 0051d060  Deque8_PushBack

/* AI name (med): Appends eight-byte element to deque-like container */

void Deque8_PushBack(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 3))) {
    Vec8_InsertRange(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Pair_CopyArray(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 8;
  return;
}



// 0051d0d0  Adept::Mission::vf01

void __thiscall Adept::Mission::vf01(Mission *this,int *param_2,int *param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  char unaff_BL;
  int unaff_EBP;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *unaff_EDI;
  undefined4 *puVar8;
  uint **ppuVar9;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 local_14;
  uint *apuStack_10 [3];
  undefined4 uStack_4;
  
  uStack_28 = DAT_0127934c;
  piStack_2c = param_3;
  uStack_28 = Table_FindIndexBinary();
  piStack_2c = param_2;
  Stub_NoOp_46d8a0();
  if (*(int *)(param_4 + 0xc) < 1) {
    uStack_28 = 4;
    piStack_2c = &local_14;
    local_14 = 0;
    (**(code **)(*param_2 + 0x18))();
    iVar6 = 0;
    if (0 < unaff_EBP) {
      do {
        local_14 = 0;
        apuStack_10[0] = (uint *)0x0;
        (**(code **)(*param_2 + 0x18))(&local_14,8);
        Deque8_PushBack(&local_14);
        iVar6 = iVar6 + 1;
      } while (iVar6 < unaff_EBP);
    }
    ppuVar9 = apuStack_10 + -3;
    (**(code **)(*param_2 + 0x18))(ppuVar9,4);
    if (unaff_EDI != (undefined4 *)this->handle_count_44) {
      if ((int)unaff_EDI < 1) {
        Mem_FreeOrRelease(this->handles_40,DAT_011e86d8);
        this->handles_40 = (void *)0x0;
      }
      else {
        pvVar3 = (void *)Mem_AllocWithTlsHeap
                                   (-(uint)((int)(ZEXT48(unaff_EDI) * 4 >> 0x20) != 0) |
                                    (uint)(ZEXT48(unaff_EDI) * 4),DAT_011e86e0);
        if (pvVar3 == (void *)0x0) {
          std::exception::exception
                    ((exception *)(apuStack_10 + -3),&PTR_s_bad_allocation_010f2674,1);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(apuStack_10 + -3,(ThrowInfo *)&DAT_01050758);
        }
        _vector_constructor_iterator_
                  (pvVar3,4,(int)unaff_EDI,(_func_void_ptr_void_ptr *)&LAB_0051bd10);
        if (this->handles_40 != (void *)0x0) {
          puVar7 = (undefined4 *)this->handle_count_44;
          if ((int)unaff_EDI < this->handle_count_44) {
            puVar7 = unaff_EDI;
          }
          while (puVar7 != (undefined4 *)0x0) {
            *(undefined4 *)((int)pvVar3 + ((int)puVar7 + -1) * 4) =
                 *(undefined4 *)((int)this->handles_40 + (int)puVar7 * 4 + -4);
            puVar7 = (undefined4 *)((int)puVar7 + -1);
          }
          Mem_FreeOrRelease(this->handles_40,DAT_011e86d8);
        }
        this->handles_40 = pvVar3;
      }
      this->handle_count_44 = (int)unaff_EDI;
    }
    if (0 < (int)unaff_EDI) {
      iVar6 = 0;
      do {
        puVar7 = (undefined4 *)((int)this->handles_40 + iVar6 * 4);
        iVar4 = Serial_CreateObjectFromClass(param_2,uStack_4,4,DAT_01268cf0);
        if (iVar4 == 0) {
          *puVar7 = 0;
        }
        else {
          *puVar7 = *(undefined4 *)(iVar4 + 4);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)unaff_EDI);
    }
    (**(code **)(*param_2 + 0x18))(apuStack_10 + -4,4);
    uVar1 = uStack_28;
    local_14 = uStack_28;
    if (uStack_28 != this->field_4c) {
      if ((int)uStack_28 < 1) {
        Mem_FreeOrRelease(this->rec_array_48,DAT_011e86d8);
        this->rec_array_48 = (void *)0x0;
      }
      else {
        unaff_EDI = (undefined4 *)
                    Mem_AllocWithTlsHeap
                              (-(uint)((int)((ulonglong)uStack_28 * 8 >> 0x20) != 0) |
                               (uint)((ulonglong)uStack_28 * 8),DAT_011e86e0);
        if (unaff_EDI == (undefined4 *)0x0) {
          std::exception::exception
                    ((exception *)(apuStack_10 + -5),&PTR_s_bad_allocation_010f2674,1);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(apuStack_10 + -5,(ThrowInfo *)&DAT_01050758);
        }
        if (-1 < (int)(uVar1 - 1)) {
          *unaff_EDI = 0;
          unaff_EDI[1] = 0;
          puVar7 = unaff_EDI;
          puVar8 = unaff_EDI + 2;
          for (iVar6 = (uVar1 - 1 & 0x1fffffff) * 2; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
        }
        if (this->rec_array_48 != (void *)0x0) {
          uVar1 = this->field_4c;
          if ((int)local_14 < (int)this->field_4c) {
            uVar1 = local_14;
          }
          while (uVar1 != 0) {
            pvVar3 = this->rec_array_48;
            uVar5 = uVar1 - 1;
            unaff_EDI[uVar5 * 2] = *(undefined4 *)((int)pvVar3 + uVar1 * 8 + -8);
            unaff_EDI[uVar5 * 2 + 1] = *(undefined4 *)((int)pvVar3 + uVar5 * 8 + 4);
            uVar1 = uVar5;
          }
          Mem_FreeOrRelease(this->rec_array_48,DAT_011e86d8);
        }
        this->rec_array_48 = unaff_EDI;
      }
      this->field_4c = local_14;
    }
    iVar6 = 0;
    if (0 < (int)uStack_28) {
      do {
        (**(code **)(*param_2 + 0x18))((void *)((int)this->rec_array_48 + iVar6 * 8),8);
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uStack_28);
    }
    puVar2 = apuStack_10[0];
    if ((*apuStack_10[0] & 0xfff00000) < 0x100000) {
      (**(code **)(*param_2 + 0x18))(&piStack_2c,4);
      iVar6 = Serial_CreateObjectFromClass(param_2,local_14,4,DAT_01268cf0);
      if (iVar6 == 0) {
        this->hRef_58 = 0;
      }
      else {
        this->hRef_58 = *(uint *)(iVar6 + 4);
      }
      iVar6 = 1;
      if (1 < (int)ppuVar9) {
        do {
          Serial_CreateObjectFromClass(param_2,local_14,4,DAT_01268cf0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)ppuVar9);
      }
    }
    else {
      (**(code **)(*param_2 + 0x18))(apuStack_10,1);
      if (unaff_BL != '\0') {
        iVar6 = Serial_CreateObjectFromClass(param_2,local_14,4,DAT_01268cf0);
        if (iVar6 == 0) {
          this->hRef_58 = 0;
        }
        else {
          this->hRef_58 = *(uint *)(iVar6 + 4);
        }
      }
    }
    (**(code **)(*param_2 + 0x18))(&this->field_60,8);
    (**(code **)(*param_2 + 0x18))(&this->field_50,8);
    if (0x1fffff < (*puVar2 & 0xfff00000)) {
      pvVar3 = (void *)Serial_CreateObjectFromClass(param_2,unaff_EDI,4,DAT_01279640);
      this->obj_68 = pvVar3;
      Audio_LoadInitBankFirst();
      return;
    }
    pvVar3 = (void *)Adept_CreateDataAggregate(4);
    this->obj_68 = pvVar3;
  }
  return;
}



// 0051d4d0  Shutdown_ReleaseGlobal279350

/* AI name (med): deletes global object via vtable if set, nulls it */

void Shutdown_ReleaseGlobal279350(void)

{
  if (DAT_01279350 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279350)(1);
  }
  DAT_01279350 = (undefined4 *)0x0;
  return;
}



// 0051d500  Adept::GameTypeRounds::ctor_dtor

GameTypeRounds * __thiscall
Adept::GameTypeRounds::ctor_dtor(GameTypeRounds *this,undefined4 param_2)

{
  GameType::ctor_dtor(&this->base,param_2);
  this->field_ac = 0;
  this->field_b0 = 0;
  this->field_c8 = 0;
  this->field_a8 = 0;
  this->field_bc = 0;
  this->byte_b4 = 0;
  this->byte_b5 = 0;
  this->byte_e2 = 0;
  (this->base).base.base.vftable = vftable;
  this->field_b8 = 10;
  this->field_c0 = 10;
  this->dbl_e8 = 10.0;
  return this;
}



// 0051d570  Adept::GameTypeRounds::vf4B

float10 __thiscall Adept::GameTypeRounds::vf4B(void)

{
  return (float10)0;
}



// 0051d580  Adept::GameTypeRounds::vf23

bool __thiscall Adept::GameTypeRounds::vf23(GameTypeRounds *this)

{
  return this->field_a8 == 9;
}



// 0051d590  Adept::GameTypeRounds::vf5F

void __thiscall Adept::GameTypeRounds::vf5F(void)

{
  return;
}



// 0051d5a0  Adept::GameTypeRounds::vf60

void __thiscall Adept::GameTypeRounds::vf60(void)

{
  return;
}



// 0051d5b0  Adept::GameTypeRounds::vf61

void __thiscall Adept::GameTypeRounds::vf61(void)

{
  return;
}



// 0051d5c0  Adept::GameTypeRounds::vf62

void __thiscall Adept::GameTypeRounds::vf62(void)

{
  return;
}



// 0051d5d0  Adept::GameTypeRounds::vf63

void __thiscall Adept::GameTypeRounds::vf63(void)

{
  return;
}



// 0051d5e0  Adept::GameTypeRounds::vf64

void __thiscall Adept::GameTypeRounds::vf64(void)

{
  return;
}



// 0051d5f0  Adept::GameTypeRounds::vf65

void __thiscall Adept::GameTypeRounds::vf65(void)

{
  return;
}



// 0051d600  Adept::GameTypeRounds::vf66

void __thiscall Adept::GameTypeRounds::vf66(void)

{
  return;
}



// 0051d610  Adept::GameTypeRounds::vf67

void __thiscall Adept::GameTypeRounds::vf67(void)

{
  return;
}



// 0051d620  Adept::GameTypeRounds::vf69

void __thiscall Adept::GameTypeRounds::vf69(void)

{
  return;
}



// 0051d630  Adept::GameTypeRounds::vf6A

undefined4 __thiscall Adept::GameTypeRounds::vf6A(GameTypeRounds *this)

{
  if ((this->field_a8 == 3) || (this->field_a8 == 4)) {
    return 1;
  }
  return 0;
}



// 0051d650  Adept::GameTypeRounds::vf6B

undefined4 __thiscall Adept::GameTypeRounds::vf6B(GameTypeRounds *this)

{
  if ((this->field_a8 < 3) || (6 < this->field_a8)) {
    return 0;
  }
  return 1;
}



// 0051d670  Adept::GameTypeRounds::vf6C

undefined4 __thiscall Adept::GameTypeRounds::vf6C(void)

{
  return 0;
}



// 0051d680  Adept::GameTypeRounds::vf6E

void __thiscall Adept::GameTypeRounds::vf6E(void)

{
  return;
}



// 0051d690  Adept::GameTypeRounds::vf6F

void __thiscall Adept::GameTypeRounds::vf6F(void)

{
  return;
}



// 0051d6a0  Adept::GameTypeRounds::vf70

void __thiscall Adept::GameTypeRounds::vf70(void)

{
  return;
}



// 0051d6b0  Adept::GameTypeRounds::vf71

void __thiscall Adept::GameTypeRounds::vf71(void)

{
  return;
}



// 0051d6c0  Adept::GameTypeRounds::vf72

void __thiscall Adept::GameTypeRounds::vf72(void)

{
  return;
}



// 0051d6d0  Adept::GameTypeRounds::ctor_dtor

void __thiscall Adept::GameTypeRounds::ctor_dtor(GameTypeRounds *this)

{
  (this->base).base.base.vftable = vftable;
  GameType::ctor_dtor();
  return;
}



// 0051d6e0  Adept::GameTypeRounds::vf73

void __thiscall Adept::GameTypeRounds::vf73(GameTypeRounds *this)

{
  switch(this->field_a8) {
  case 1:
                    /* WARNING: Could not recover jumptable at 0x0051d6fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)(this->base).base.base.vftable + 0x17c))();
    return;
  case 2:
                    /* WARNING: Could not recover jumptable at 0x0051d707. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)(this->base).base.base.vftable + 0x180))();
    return;
  case 3:
                    /* WARNING: Could not recover jumptable at 0x0051d711. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)(this->base).base.base.vftable + 0x184))();
    return;
  case 4:
                    /* WARNING: Could not recover jumptable at 0x0051d725. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)(this->base).base.base.vftable + 0x188))();
    return;
  case 5:
                    /* WARNING: Could not recover jumptable at 0x0051d71b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)(this->base).base.base.vftable + 0x18c))();
    return;
  case 6:
                    /* WARNING: Could not recover jumptable at 0x0051d72f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)(this->base).base.base.vftable + 400))();
    return;
  case 7:
                    /* WARNING: Could not recover jumptable at 0x0051d739. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)(this->base).base.base.vftable + 0x194))();
    return;
  case 8:
                    /* WARNING: Could not recover jumptable at 0x0051d743. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)(this->base).base.base.vftable + 0x198))();
    return;
  case 9:
                    /* WARNING: Could not recover jumptable at 0x0051d74d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)(this->base).base.base.vftable + 0x19c))();
    return;
  default:
    return;
  }
}



// 0051d780  Adept::GameTypeRounds::vf74

void __thiscall Adept::GameTypeRounds::vf74(GameTypeRounds *this,int param_2)

{
  this->field_a8 = param_2;
  switch(param_2) {
  case 1:
    (**(code **)((int)(this->base).base.base.vftable + 0x158))();
    return;
  case 2:
    (**(code **)((int)(this->base).base.base.vftable + 0x15c))();
    return;
  case 3:
    (**(code **)((int)(this->base).base.base.vftable + 0x160))();
    return;
  case 4:
    (**(code **)((int)(this->base).base.base.vftable + 0x164))();
    return;
  case 5:
    (**(code **)((int)(this->base).base.base.vftable + 0x168))();
    return;
  case 6:
    (**(code **)((int)(this->base).base.base.vftable + 0x16c))();
    return;
  case 7:
    (**(code **)((int)(this->base).base.base.vftable + 0x170))();
    return;
  case 8:
    (**(code **)((int)(this->base).base.base.vftable + 0x174))();
    return;
  case 9:
    (**(code **)((int)(this->base).base.base.vftable + 0x178))();
  }
  return;
}



// 0051d840  Lookup_MapEnumToCode

/* AI guess (low): Lookup_MapEnumValue - Switch maps small enum values 0-8 to other codes
   AI name (high): switch maps enum values 0-8 to alternate codes */

undefined4 Lookup_MapEnumToCode(undefined4 param_1)

{
  switch(param_1) {
  case 0:
  case 8:
    return 1;
  case 1:
    return 2;
  case 2:
    return 3;
  case 3:
  case 4:
    return 5;
  case 5:
    return 6;
  case 6:
    return 7;
  case 7:
    return 8;
  default:
    return 0;
  }
}



// 0051d8c0  Adept::GameTypeRounds::vf68

void __thiscall Adept::GameTypeRounds::vf68(GameTypeRounds *this)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = Lookup_MapEnumToCode(this->field_a8);
  (**(code **)((int)((ulonglong)uVar1 >> 0x20) + 0x1c8))((int)uVar1,uVar2);
  return;
}



// 0051d8e0  Adept::GameTypeRounds::vf4A

void __thiscall Adept::GameTypeRounds::vf4A(GameTypeRounds *this)

{
  (**(code **)((int)(this->base).base.base.vftable + 0x1c8))(8,1);
  return;
}



// 0051d8f0  Adept::GameTypeRounds::vf49

void __thiscall Adept::GameTypeRounds::vf49(GameTypeRounds *this,undefined4 param_2)

{
  GameType::vf49(&this->base,param_2);
  (this->base).byte_5b = (byte)param_2;
  this->field_c8 = 0;
  this->byte_c4 = 0;
  this->byte_c5 = 0;
  this->time_d0 = -1.0;
  this->time_d8 = -1.0;
  return;
}



// 0051d940  Adept::GameTypeRounds::vf46

void __thiscall Adept::GameTypeRounds::vf46(GameTypeRounds *this)

{
  GameType::vf46();
  this->field_a8 = 0;
  return;
}



// 0051d960  Adept::GameTypeRounds::vf2B

int __thiscall Adept::GameTypeRounds::vf2B(GameTypeRounds *this)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)this->field_a8 >> 8);
  switch(this->field_a8) {
  default:
    return (uint)uVar1 << 8;
  case 3:
  case 4:
  case 5:
    return CONCAT31(uVar1,1);
  }
}



// 0051d9a0  Adept::GameTypeRounds::vf6D

int __thiscall Adept::GameTypeRounds::vf6D(GameTypeRounds *this)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)this->field_a8 >> 8);
  switch(this->field_a8) {
  default:
    return (uint)uVar1 << 8;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 7:
    return CONCAT31(uVar1,1);
  }
}



// 0051d9e0  Adept::GameTypeRounds::vf2A

undefined4 __thiscall Adept::GameTypeRounds::vf2A(GameTypeRounds *this,char param_2)

{
  if ((param_2 != '\0') && ((this->field_a8 == 1 || (this->field_a8 == 6)))) {
switchD_0051da02_caseD_2:
    return 1;
  }
  switch(this->field_a8) {
  default:
    return 0;
  case 2:
  case 3:
  case 4:
  case 5:
    goto switchD_0051da02_caseD_2;
  }
}



// 0051da40  Obj_CallVirtual1C8

/* AI guess (low): Obj_CallVirtual1C8 - Calls virtual slot 0x1C8 with args 4 and 0
   AI name (med): calls virtual slot 0x1C8 with args 4 and 0 */

void Obj_CallVirtual1C8(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x1c8))(4,0);
  return;
}



// 0051da50  Obj_GetVirtualDelta

/* AI name (med): Calls virtual getter, subtracts stored double */

float10 Obj_GetVirtualDelta(void)

{
  int *in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*in_ECX + 300))();
  return fVar1 - (float10)*(double *)(in_ECX + 0x34);
}



// 0051da70  Timer_ElapsedSinceMark

/* AI name (med): virtual time query minus stored mark */

float10 Timer_ElapsedSinceMark(void)

{
  int *in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*in_ECX + 300))();
  return fVar1 - (float10)*(double *)(in_ECX + 0x36);
}



// 0051da90  Adept::GameTypeRounds::vf4C

float10 __thiscall Adept::GameTypeRounds::vf4C(GameTypeRounds *this)

{
  float10 fVar1;
  double local_8;
  
  switch(this->field_a8) {
  case 2:
    break;
  case 3:
    fVar1 = (float10)(**(code **)((int)(this->base).base.base.vftable + 300))();
    return (float10)this->time_90 - (fVar1 - (float10)this->time_d0);
  case 4:
    fVar1 = (float10)(**(code **)((int)(this->base).base.base.vftable + 300))();
    return (float10)this->time_98 - (fVar1 - (float10)this->time_d0);
  case 5:
    fVar1 = (float10)(**(code **)((int)(this->base).base.base.vftable + 300))();
    return (float10)this->time_78 - (fVar1 - (float10)this->time_d0);
  default:
    return (float10)0;
  case 7:
    fVar1 = (float10)(**(code **)((int)(this->base).base.base.vftable + 300))();
    return (float10)this->time_80 - (fVar1 - (float10)this->time_d0);
  case 9:
    fVar1 = (float10)(**(code **)((int)(this->base).base.base.vftable + 300))();
    return (float10)this->time_a0 - (fVar1 - (float10)this->time_d0);
  }
  local_8 = 0.0;
  if (this->byte_e2 != 0) {
    local_8 = this->dbl_e8;
  }
  if (this->field_c8 == 0) {
    fVar1 = (float10)Obj_GetVirtualDelta();
    return ((float10)this->time_88 - fVar1) + (float10)local_8;
  }
  fVar1 = (float10)Obj_GetVirtualDelta();
  return ((float10)this->time_70 - fVar1) + (float10)local_8;
}



// 0051dbb0  Adept::GameTypeRounds::vf4D

void __thiscall Adept::GameTypeRounds::vf4D(void)

{
  return;
}



// 0051dbc0  Adept::GameTypeRounds::vf52

void __thiscall Adept::GameTypeRounds::vf52(void)

{
  return;
}



// 0051dbd0  Adept::GameTypeRounds::vf55

void __thiscall Adept::GameTypeRounds::vf55(GameTypeRounds *this)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)((int)(this->base).base.base.vftable + 0x130))();
  if (fVar1 <= (float10)0) {
    this->byte_e0 = 1;
    (this->base).byte_58 = 0;
  }
  return;
}



// 0051dc00  Adept::GameTypeRounds::vf56

void __thiscall Adept::GameTypeRounds::vf56(GameTypeRounds *this)

{
  this->byte_c4 = 0;
  return;
}



// 0051dc10  Adept::GameTypeRounds::vf58

void __thiscall Adept::GameTypeRounds::vf58(void)

{
  return;
}



// 0051dc20  Adept::GameTypeRounds::vf59

void __thiscall Adept::GameTypeRounds::vf59(void)

{
  return;
}



// 0051dc30  Adept::GameTypeRounds::vf5B

void __thiscall Adept::GameTypeRounds::vf5B(GameTypeRounds *this)

{
  this->field_c8 = this->field_c8 + 1;
  return;
}



// 0051dc40  Adept::GameTypeRounds::vf5D

void __thiscall Adept::GameTypeRounds::vf5D(void)

{
  return;
}



// 0051dc50  Adept::GameTypeRounds::vf5E

void __thiscall Adept::GameTypeRounds::vf5E(GameTypeRounds *this)

{
  this->byte_e0 = 0;
  return;
}



// 0051dc60  Adept::GameTypeRounds::vf3F

float10 __thiscall
Adept::GameTypeRounds::vf3F(GameTypeRounds *this,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  
  switch(param_2) {
  case 0:
    fVar1 = (float10)(**(code **)((int)(this->base).base.base.vftable + 0x130))();
    return (float10)(float)fVar1;
  case 1:
    fVar1 = (float10)(**(code **)((int)(this->base).base.base.vftable + 300))();
    return (float10)(float)(fVar1 - (float10)this->time_d0);
  case 2:
    return (float10)0;
  case 3:
    fVar1 = (float10)(**(code **)((int)(this->base).base.base.vftable + 300))();
    return (float10)(float)(fVar1 - (float10)this->time_d8);
  default:
    fVar1 = (float10)GameType::vf3F(&this->base,param_2,param_3);
    return fVar1;
  }
}



// 0051dd00  Adept::GameTypeRounds::vf24

undefined4 __thiscall Adept::GameTypeRounds::vf24(GameTypeRounds *this)

{
  float10 fVar1;
  
  if (this->field_a8 == 5) {
    fVar1 = (float10)(**(code **)((int)(this->base).base.base.vftable + 300))();
    if ((float10)this->time_78 - (fVar1 - (float10)this->time_d0) < (float10)2.0) {
      return 1;
    }
  }
  return 0;
}



// 0051dd40  Adept::GameTypeRounds::vf00

GameTypeRounds * __thiscall Adept::GameTypeRounds::vf00(GameTypeRounds *this,byte param_2)

{
  (this->base).base.base.vftable = vftable;
  GameType::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0051dd70  Adept::GameTypeRounds::vf13

void __thiscall Adept::GameTypeRounds::vf13(GameTypeRounds *this)

{
  GameType::vf13();
  if ((this->base).byte_58 != 0) {
    switch(this->field_a8) {
    case 1:
                    /* WARNING: Could not recover jumptable at 0x0051dda2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)(this->base).base.base.vftable + 0x134))();
      return;
    case 2:
                    /* WARNING: Could not recover jumptable at 0x0051ddaf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)(this->base).base.base.vftable + 0x138))();
      return;
    case 3:
                    /* WARNING: Could not recover jumptable at 0x0051ddbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)(this->base).base.base.vftable + 0x13c))();
      return;
    case 4:
                    /* WARNING: Could not recover jumptable at 0x0051ddc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)(this->base).base.base.vftable + 0x140))();
      return;
    case 5:
                    /* WARNING: Could not recover jumptable at 0x0051ddd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)(this->base).base.base.vftable + 0x144))();
      return;
    case 6:
                    /* WARNING: Could not recover jumptable at 0x0051dde3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)(this->base).base.base.vftable + 0x148))();
      return;
    case 7:
                    /* WARNING: Could not recover jumptable at 0x0051ddf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)(this->base).base.base.vftable + 0x14c))();
      return;
    case 8:
                    /* WARNING: Could not recover jumptable at 0x0051de0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)(this->base).base.base.vftable + 0x150))();
      return;
    case 9:
                    /* WARNING: Could not recover jumptable at 0x0051ddfd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)(this->base).base.base.vftable + 0x154))();
      return;
    }
  }
  return;
}



// 0051de40  Adept::GameTypeRounds::vf27

void __thiscall Adept::GameTypeRounds::vf27(GameTypeRounds *this)

{
  this->field_a8 = 0;
  return;
}



// 0051de50  Adept::GameTypeRounds::vf25

void __thiscall Adept::GameTypeRounds::vf25(GameTypeRounds *this)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_EBX;
  int *piVar5;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3667e;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  pcVar2 = *(code **)((int)(this->base).base.base.vftable + 100);
  this->time_d8 = -1.0;
  (*pcVar2)(&local_1c,uVar4);
  piVar5 = DAT_01279364;
  if (DAT_01279364 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_01279364 == (int *)0x0) {
      if ((DAT_01279360 & 1) == 0) {
        DAT_01279360 = DAT_01279360 | 1;
        puStack_8 = (undefined1 *)0x0;
        LockFreeList_Push(1,"game:status");
        puStack_8 = (undefined1 *)0xffffffff;
      }
      DAT_01279364 = &DAT_01279354;
    }
    piVar5 = DAT_01279364;
    CritSection_ReleaseRef();
  }
  iVar3 = *piVar5;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
    Log_PrintFormatted(piVar5,"GAMEID#%0I64x%0I64x game start",unaff_EBX,local_1c,uStack_18,
                       uStack_14);
  }
  GameType::vf25(&this->base);
  bVar1 = (this->base).byte_5b;
  this->field_c8 = 0;
  this->byte_c4 = 0;
  this->byte_c5 = 0;
  if (bVar1 != 0) {
    (**(code **)((int)(this->base).base.base.vftable + 0x1a0))();
  }
  ExceptionList = pvStack_10;
  return;
}



// 0051df70  Adept::GameTypeRounds::vf26

void __thiscall Adept::GameTypeRounds::vf26(GameTypeRounds *this)

{
  int iVar1;
  undefined4 unaff_ESI;
  int *piVar2;
  undefined4 unaff_retaddr;
  undefined4 local_1c;
  void *pvStack_18;
  undefined4 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e366ae;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)((int)(this->base).base.base.vftable + 100))
            (&local_1c,DAT_01106d90 ^ (int)register0x00000010 - 0x24U);
  piVar2 = DAT_01279378;
  if (DAT_01279378 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_01279378 == (int *)0x0) {
      if ((DAT_01279374 & 1) == 0) {
        DAT_01279374 = DAT_01279374 | 1;
        puStack_8 = (undefined1 *)0x0;
        LockFreeList_Push(1,"game:status");
        puStack_8 = (undefined1 *)0xffffffff;
      }
      DAT_01279378 = &DAT_01279368;
    }
    piVar2 = DAT_01279378;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"GAMEID#%0I64x%0I64x game end",unaff_ESI,local_1c,pvStack_18,uStack_14
                      );
  }
  GameType::vf26(&this->base,unaff_retaddr);
  (**(code **)((int)(this->base).base.base.vftable + 0x1c8))(9,unaff_retaddr);
  ExceptionList = pvStack_18;
  return;
}



// 0051e070  Adept::GameTypeRounds::vf22

void __thiscall Adept::GameTypeRounds::vf22(GameTypeRounds *this)

{
  GameType::vf22();
  if (((this->base).byte_5b != 0) && (this->field_ac <= this->field_c8)) {
    (**(code **)((int)(this->base).base.base.vftable + 0x98))(0);
  }
  return;
}



// 0051e0a0  Adept::GameTypeRounds::vf4E

void __thiscall Adept::GameTypeRounds::vf4E(GameTypeRounds *this)

{
  float10 fVar1;
  
  if (((this->base).byte_5b != 0) && ((this->byte_b4 == 0 || (this->field_c8 != 0)))) {
    fVar1 = (float10)(**(code **)((int)(this->base).base.base.vftable + 0x130))();
    if (fVar1 <= (float10)0) {
                    /* WARNING: Could not recover jumptable at 0x0051e0d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)(this->base).base.base.vftable + 0x1a0))();
      return;
    }
  }
  return;
}



// 0051e0e0  Adept::GameTypeRounds::vf4F

void __thiscall Adept::GameTypeRounds::vf4F(GameTypeRounds *this)

{
  if ((this->base).byte_5b == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0051e0ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)(this->base).base.base.vftable + 0x1b0))();
  return;
}



// 0051e100  Adept::GameTypeRounds::vf50

void __thiscall Adept::GameTypeRounds::vf50(GameTypeRounds *this)

{
  if ((this->base).byte_5b == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0051e10e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)(this->base).base.base.vftable + 0x1b0))();
  return;
}



// 0051e120  Adept::GameTypeRounds::vf51

void __thiscall Adept::GameTypeRounds::vf51(GameTypeRounds *this)

{
  float10 fVar1;
  
  if ((this->base).byte_5b != 0) {
    fVar1 = (float10)(**(code **)((int)(this->base).base.base.vftable + 0x130))();
    if (fVar1 <= (float10)0) {
                    /* WARNING: Could not recover jumptable at 0x0051e146. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)(this->base).base.base.vftable + 0x1a0))();
      return;
    }
  }
  return;
}



// 0051e150  Adept::GameTypeRounds::vf53

void __thiscall Adept::GameTypeRounds::vf53(GameTypeRounds *this)

{
  float10 fVar1;
  
  if ((this->base).byte_5b != 0) {
    fVar1 = (float10)(**(code **)((int)(this->base).base.base.vftable + 0x130))();
    if (fVar1 <= (float10)0) {
                    /* WARNING: Could not recover jumptable at 0x0051e176. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)(this->base).base.base.vftable + 0x1a0))();
      return;
    }
  }
  return;
}



// 0051e180  Adept::GameTypeRounds::vf54

void __thiscall Adept::GameTypeRounds::vf54(GameTypeRounds *this)

{
  if ((this->base).byte_5b == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0051e18e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)(this->base).base.base.vftable + 0x1a0))();
  return;
}



// 0051e1a0  Adept::GameTypeRounds::vf57

void __thiscall Adept::GameTypeRounds::vf57(GameTypeRounds *this)

{
  int iVar1;
  undefined4 unaff_ESI;
  int *piVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e366de;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)((int)(this->base).base.base.vftable + 100))
            (&local_1c,DAT_01106d90 ^ (int)register0x00000010 - 0x20U);
  piVar2 = DAT_0127938c;
  if (DAT_0127938c == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_0127938c == (int *)0x0) {
      if ((DAT_01279388 & 1) == 0) {
        DAT_01279388 = DAT_01279388 | 1;
        puStack_8 = (undefined1 *)0x0;
        LockFreeList_Push(1,"game:status");
        puStack_8 = (undefined1 *)0xffffffff;
      }
      DAT_0127938c = &DAT_0127937c;
    }
    piVar2 = DAT_0127938c;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"GAMEID#%0I64x%0I64x round start",unaff_ESI,local_1c,uStack_18,
                       uStack_14);
  }
  ExceptionList = pvStack_10;
  return;
}



// 0051e280  Adept::GameTypeRounds::vf5A

void __thiscall Adept::GameTypeRounds::vf5A(GameTypeRounds *this)

{
  int iVar1;
  undefined4 unaff_ESI;
  int *piVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3670e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)((int)(this->base).base.base.vftable + 100))
            (&local_1c,DAT_01106d90 ^ (int)register0x00000010 - 0x20U);
  piVar2 = DAT_012793a0;
  if (DAT_012793a0 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_012793a0 == (int *)0x0) {
      if ((DAT_0127939c & 1) == 0) {
        DAT_0127939c = DAT_0127939c | 1;
        puStack_8 = (undefined1 *)0x0;
        LockFreeList_Push(1,"game:status");
        puStack_8 = (undefined1 *)0xffffffff;
      }
      DAT_012793a0 = &DAT_01279390;
    }
    piVar2 = DAT_012793a0;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"GAMEID#%0I64x%0I64x round end",unaff_ESI,local_1c,uStack_18,uStack_14
                      );
  }
  ExceptionList = pvStack_10;
  return;
}



// 0051e360  Adept::GameTypeRounds::vf5C

void __thiscall Adept::GameTypeRounds::vf5C(GameTypeRounds *this)

{
  if (DAT_01268d4c != '\0') {
    Logger_InitGlobal();
  }
  if ((this->base).byte_5b == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0051e382. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)(this->base).base.base.vftable + 0x88))();
  return;
}



// 0051e390  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e36754;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2694,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"Adept::GameTypeRounds");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279350 = ctor_dtor(local_24,DAT_01279058,8,0x3a,7,&DAT_00f21678,0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0051e490  Adept::GameTypeRounds::vf01

void __thiscall
Adept::GameTypeRounds::vf01(GameTypeRounds *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279350);
  GameType::vf01(&this->base,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&this->field_ac,4);
    (**(code **)(*param_2 + 0x18))(&this->field_b0,4);
    (**(code **)(*param_2 + 0x18))(&this->field_b8,4);
    (**(code **)(*param_2 + 0x18))(&this->field_bc,4);
    (**(code **)(*param_2 + 0x18))(&this->field_c0,4);
    (**(code **)(*param_2 + 0x18))(&this->time_70,8);
    (**(code **)(*param_2 + 0x18))(&this->time_78,8);
    (**(code **)(*param_2 + 0x18))(&this->time_80,8);
    (**(code **)(*param_2 + 0x18))(&this->time_88,8);
    (**(code **)(*param_2 + 0x18))(&this->time_90,8);
    (**(code **)(*param_2 + 0x18))(&this->time_98,8);
    (**(code **)(*param_2 + 0x18))(&this->time_a0,8);
    if (0x4fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->byte_b4,1);
      (**(code **)(*param_2 + 0x18))(&this->byte_b5,1);
    }
    if (0x5fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->dbl_e8,8);
    }
  }
  return;
}



// 0051e600  Adept::GameTypeRounds::vf02

void __thiscall Adept::GameTypeRounds::vf02(GameTypeRounds *this,int *param_2,int param_3)

{
  GameType::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(&this->field_ac,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_b0,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_b8,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_bc,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_c0,4);
    (**(code **)(*param_2 + 0x1c))(&this->time_70,8);
    (**(code **)(*param_2 + 0x1c))(&this->time_78,8);
    (**(code **)(*param_2 + 0x1c))(&this->time_80,8);
    (**(code **)(*param_2 + 0x1c))(&this->time_88,8);
    (**(code **)(*param_2 + 0x1c))(&this->time_90,8);
    (**(code **)(*param_2 + 0x1c))(&this->time_98,8);
    (**(code **)(*param_2 + 0x1c))(&this->time_a0,8);
    (**(code **)(*param_2 + 0x1c))(&this->byte_b4,1);
    (**(code **)(*param_2 + 0x1c))(&this->byte_b5,1);
    (**(code **)(*param_2 + 0x1c))(&this->dbl_e8,8);
  }
  return;
}



// 0051e730  Game_SetClientPhase

/* AI name (high): Logs client phase change with round and times */

void Game_SetClientPhase(int param_1,undefined8 param_2,char param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  LONG LVar3;
  int iVar4;
  int *in_ECX;
  undefined *puVar5;
  int *piVar6;
  float10 fVar7;
  undefined1 auStack_f2 [46];
  int local_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  void *pvStack_54;
  void *local_4c;
  undefined1 *puStack_48;
  int local_44;
  
  local_4c = ExceptionList;
  local_44 = 0xffffffff;
  puStack_48 = &LAB_00e367b5;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_f2 + -0xe);
  ExceptionList = &local_4c;
  if (*(char *)((int)in_ECX + 0x59) != '\0') {
    *(char *)((int)in_ECX + 0xe1) = param_3;
    in_ECX[0x32] = param_4;
    if (param_1 == 0) {
      if (in_ECX[0x2a] != 9) {
        in_ECX[0x2a] = 0;
        *(undefined8 *)(in_ECX + 0x34) = param_2;
        *(undefined1 *)(in_ECX + 0x16) = 1;
        *(undefined1 *)((int)in_ECX + 0x59) = 1;
        local_c4 = 0;
        local_44 = 0;
        IntToWString(&local_c4,0);
        fVar7 = (float10)(**(code **)(*in_ECX + 300))();
        uStack_b8 = (double)fVar7;
        (**(code **)(*in_ECX + 100))(&uStack_b0);
        piVar6 = DAT_012793d4;
        if (DAT_012793d4 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_012793d4 == (int *)0x0) {
            if ((DAT_012793d0 & 1) == 0) {
              DAT_012793d0 = DAT_012793d0 | 1;
              local_44._0_1_ = 1;
              LockFreeList_Push(1,"game:status");
              local_44 = (uint)local_44._1_3_ << 8;
            }
            DAT_012793d4 = &DAT_012793c4;
          }
          piVar6 = DAT_012793d4;
          CritSection_ReleaseRef();
        }
        iVar4 = *piVar6;
        if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
            (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar6[1])) {
          Log_PrintFormatted(piVar6,
                             "GAMEID#%0I64x%0I64x client phase change to %S, round %d, startTime %10.2f, localTime %10.2f "
                             ,uStack_b0,uStack_ac,uStack_a8,uStack_a4,local_c4,in_ECX[0x32],
                             (int)*(undefined8 *)(in_ECX + 0x34),
                             (int)((ulonglong)*(undefined8 *)(in_ECX + 0x34) >> 0x20),uStack_b8);
        }
        if (local_c4 != 0) {
          LVar3 = InterlockedDecrement((LONG *)(local_c4 + -4));
          if (LVar3 == 0) {
            Mem_FreeOrRelease(local_c4 + -4,DAT_011e86d8);
            ExceptionList = local_4c;
            return;
          }
        }
      }
    }
    else {
      *(undefined8 *)(in_ECX + 0x34) = param_2;
      if ((param_3 != '\0') && (param_1 != 9)) {
        (**(code **)(*in_ECX + 0x1a4))();
        (**(code **)(*in_ECX + 0x1cc))();
        in_ECX[0x2a] = param_1;
        uStack_bc = 0;
        local_44 = 2;
        IntToWString(&uStack_bc,param_1);
        fVar7 = (float10)(**(code **)(*in_ECX + 300))();
        uStack_b8 = (double)fVar7;
        (**(code **)(*in_ECX + 100))(&uStack_a0);
        puVar5 = DAT_012793c0;
        if (DAT_012793c0 == (undefined *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_012793c0 == (undefined *)0x0) {
            if ((DAT_012793d0 & 2) == 0) {
              DAT_012793d0 = DAT_012793d0 | 2;
              puStack_48._0_1_ = 3;
              LockFreeList_Push(1,"game:status");
              puStack_48 = (undefined1 *)CONCAT31(puStack_48._1_3_,2);
            }
            DAT_012793c0 = &DAT_012793b4;
          }
          puVar5 = DAT_012793c0;
          CritSection_ReleaseRef();
        }
        cVar1 = Obj_HasPendingWork();
        if (cVar1 != '\0') {
          Log_PrintFormatted(puVar5,
                             "GAMEID#%0I64x%0I64x client reset phase change to %S, round %d, startTime %10.2f, localTime %10.2f "
                             ,uStack_a4,uStack_a0,uStack_9c,uStack_98,iStack_c0,in_ECX[0x32],
                             (int)*(undefined8 *)(in_ECX + 0x34),
                             (int)((ulonglong)*(undefined8 *)(in_ECX + 0x34) >> 0x20),uStack_bc,
                             (undefined4)uStack_b8);
        }
        (**(code **)(*in_ECX + 0x1d0))(in_ECX[0x2a]);
        StrBuf_Release();
        ExceptionList = pvStack_54;
        return;
      }
      iVar4 = in_ECX[0x2a];
      while ((iVar4 != param_1 && (in_ECX[0x2a] != 9))) {
        (**(code **)(*in_ECX + 0x1cc))(uVar2);
        if (param_1 == 4) {
          if (in_ECX[0x2a] == 3) {
            in_ECX[0x2a] = 4;
          }
          else {
LAB_0051eaa6:
            iVar4 = Lookup_MapEnumToCode(in_ECX[0x2a]);
            in_ECX[0x2a] = iVar4;
          }
        }
        else {
          if ((param_1 != 9) || (in_ECX[0x2a] != 7)) goto LAB_0051eaa6;
          in_ECX[0x2a] = 9;
        }
        iStack_c0 = 0;
        local_44 = 4;
        IntToWString(&iStack_c0,in_ECX[0x2a]);
        fVar7 = (float10)(**(code **)(*in_ECX + 300))();
        uStack_b8 = (double)fVar7;
        (**(code **)(*in_ECX + 100))(&uStack_90);
        piVar6 = DAT_012793b0;
        if (DAT_012793b0 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_012793b0 == (int *)0x0) {
            if ((DAT_012793d0 & 4) == 0) {
              DAT_012793d0 = DAT_012793d0 | 4;
              puStack_48._0_1_ = 5;
              LockFreeList_Push(1,"game:status");
              puStack_48 = (undefined1 *)CONCAT31(puStack_48._1_3_,4);
            }
            DAT_012793b0 = &DAT_012793a4;
          }
          piVar6 = DAT_012793b0;
          CritSection_ReleaseRef();
        }
        iVar4 = *piVar6;
        if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
            (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar6[1])) {
          Log_PrintFormatted(piVar6,
                             "GAMEID#%0I64x%0I64x client phase change to %S, round %d, startTime %10.2f, localTime %10.2f "
                             ,uStack_94,uStack_90,uStack_8c,uStack_88,local_c4,in_ECX[0x32],
                             (int)*(undefined8 *)(in_ECX + 0x34),
                             (int)((ulonglong)*(undefined8 *)(in_ECX + 0x34) >> 0x20),uStack_bc,
                             (undefined4)uStack_b8);
        }
        (**(code **)(*in_ECX + 0x1d0))(in_ECX[0x2a]);
        local_44 = 0xffffffff;
        if (iStack_c0 != 0) {
          LVar3 = InterlockedDecrement((LONG *)(iStack_c0 + -4));
          if (LVar3 == 0) {
            Mem_FreeOrRelease(iStack_c0 + -4,DAT_011e86d8);
          }
        }
        iVar4 = in_ECX[0x2a];
      }
    }
  }
  ExceptionList = local_4c;
  return;
}



// 0051ec30  Adept::GameTypeRounds::vf3E

undefined4 __thiscall
Adept::GameTypeRounds::vf3E(GameTypeRounds *this,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = Ustr_Compare(param_2,L"phase_time_left");
  if (cVar1 == '\0') {
    *param_3 = 0;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"phase_time");
  if (cVar1 == '\0') {
    *param_3 = 1;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"game_time");
  if (cVar1 == '\0') {
    *param_3 = 2;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"round_time");
  if (cVar1 == '\0') {
    *param_3 = 3;
    return 0;
  }
  uVar2 = GameType::vf3E(&this->base,param_2,param_3);
  return uVar2;
}



// 0051ece0  Global_ReleaseSlot3d8

/* AI name (med): releases global object and clears it */

void Global_ReleaseSlot3d8(void)

{
  if (DAT_012793d8 != (undefined4 *)0x0) {
    (**(code **)*DAT_012793d8)(1);
  }
  DAT_012793d8 = (undefined4 *)0x0;
  return;
}



// 0051ed10  Adept::GameTypeMapReference::ctor_dtor

GameTypeMapReference * __thiscall
Adept::GameTypeMapReference::ctor_dtor(GameTypeMapReference *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3682a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  (this->base).vftable = vftable;
  this->buf_0c = (void *)0x0;
  this->field_10 = 0;
  this->refbuf_14 = (void *)0x0;
  this->refbuf_18 = (void *)0x0;
  this->refbuf_1c = (void *)0x0;
  this->refbuf_20 = (void *)0x0;
  local_4 = 5;
  Obf_StoreEncodedValue(0);
  local_4 = CONCAT31(local_4._1_3_,6);
  Obf_StoreEncodedValue(0);
  this->refbuf_2c = (void *)0x0;
  this->refbuf_30 = (void *)0x0;
  this->refbuf_34 = (void *)0x0;
  this->refbuf_38 = (void *)0x0;
  this->field_40 = 1;
  this->field_41 = 1;
  this->field_42 = false;
  this->field_44 = 0x10;
  this->field_48 = 0;
  this->field_3c = 1.0;
  ExceptionList = local_c;
  return this;
}



// 0051edd0  Adept::GameTypeMapReference::ctor_dtor

void __thiscall Adept::GameTypeMapReference::ctor_dtor(GameTypeMapReference *this)

{
  uint uVar1;
  LONG LVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3689a;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  (this->base).vftable = vftable;
  local_4 = 6;
  if (this->refbuf_38 != (void *)0x0) {
    LVar2 = InterlockedDecrement((LONG *)((int)this->refbuf_38 + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease((int)this->refbuf_38 + -4,DAT_011e86d8);
    }
  }
  if (this->refbuf_34 != (void *)0x0) {
    LVar2 = InterlockedDecrement((LONG *)((int)this->refbuf_34 + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease((int)this->refbuf_34 + -4,DAT_011e86d8);
    }
  }
  if (this->refbuf_30 != (void *)0x0) {
    LVar2 = InterlockedDecrement((LONG *)((int)this->refbuf_30 + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease((int)this->refbuf_30 + -4,DAT_011e86d8);
    }
  }
  if (this->refbuf_2c != (void *)0x0) {
    LVar2 = InterlockedDecrement((LONG *)((int)this->refbuf_2c + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease((int)this->refbuf_2c + -4,DAT_011e86d8);
    }
  }
  Obj_ClearPoisonAAAA_004eaa00(uVar1);
  local_4 = CONCAT31(local_4._1_3_,5);
  Obj_ClearPoisonAAAA_004eaa00();
  if (this->refbuf_20 != (void *)0x0) {
    LVar2 = InterlockedDecrement((LONG *)((int)this->refbuf_20 + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease((int)this->refbuf_20 + -4,DAT_011e86d8);
    }
  }
  if (this->refbuf_1c != (void *)0x0) {
    LVar2 = InterlockedDecrement((LONG *)((int)this->refbuf_1c + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease((int)this->refbuf_1c + -4,DAT_011e86d8);
    }
  }
  if (this->refbuf_18 != (void *)0x0) {
    LVar2 = InterlockedDecrement((LONG *)((int)this->refbuf_18 + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease((int)this->refbuf_18 + -4,DAT_011e86d8);
    }
  }
  if (this->refbuf_14 != (void *)0x0) {
    LVar2 = InterlockedDecrement((LONG *)((int)this->refbuf_14 + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease((int)this->refbuf_14 + -4,DAT_011e86d8);
    }
  }
  if (this->buf_0c != (void *)0x0) {
    Mem_FreeOrRelease(this->buf_0c,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 0051efb0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e368e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f26bc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::GameTypeMapReference");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,8,0x8b,9,&DAT_00f21a3c);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = &LAB_0051ef80;
  DAT_012793d8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0051f0b0  Adept::GameTypeMapReference::vf00

GameTypeMapReference * __thiscall
Adept::GameTypeMapReference::vf00(GameTypeMapReference *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0051f0e0  Adept::GameTypeMapReference::vf01

void __thiscall
Adept::GameTypeMapReference::vf01(GameTypeMapReference *this,int *param_2,uint *param_3,int param_4)

{
  void **ppvVar1;
  void *pvVar2;
  undefined4 uVar3;
  void *pvVar4;
  uint uVar5;
  undefined1 auStackY_a8 [128];
  int iVar6;
  
  iVar6 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_012793d8);
  Stub_NoOp_46d8a0(param_2,uVar3,iVar6);
  if (*(int *)(param_4 + 0xc) < 1) {
    FUN_004eaa20(param_2,&this->field_0x24);
    ppvVar1 = &this->buf_0c;
    if ((*param_3 & 0xfff00000) < 0x200000) {
      if (this->field_10 != 0xb) {
        pvVar4 = (void *)std::bad_alloc::ctor_dtor(0x58,&DAT_011e86e0);
        if (pvVar4 == (void *)0x0) {
          pvVar4 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar4,8,0xb,(_func_void_ptr_void_ptr *)&LAB_00409360);
        }
        if (*ppvVar1 != (void *)0x0) {
          uVar5 = this->field_10;
          if ((int)uVar5 < 0xc) goto joined_r0x0051f1a1;
          uVar5 = 0xb;
          do {
            pvVar2 = *ppvVar1;
            iVar6 = uVar5 * 8;
            uVar5 = uVar5 - 1;
            *(undefined4 *)((int)pvVar4 + uVar5 * 8) = *(undefined4 *)((int)pvVar2 + iVar6 + -8);
            *(undefined4 *)((int)pvVar4 + uVar5 * 8 + 4) =
                 *(undefined4 *)((int)pvVar2 + uVar5 * 8 + 4);
joined_r0x0051f1a1:
          } while (uVar5 != 0);
          Mem_FreeOrRelease(*ppvVar1,DAT_011e86d8);
        }
        *ppvVar1 = pvVar4;
        this->field_10 = 0xb;
      }
      (**(code **)(*param_2 + 0x18))(*ppvVar1,8);
    }
    else {
      Vec_Resize8Byte(param_2,ppvVar1);
    }
    Value_DecodeXorAndForward(ppvVar1);
    Obj_ReleaseVirtualPtr(param_2,&this->refbuf_2c);
    Obj_ReleaseVirtualPtr(param_2,&this->refbuf_38);
    if (0xfffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_40,1);
      (**(code **)(*param_2 + 0x18))(&this->field_41,1);
      if ((*param_3 & 0xfff00000) < 0x500000) {
        (**(code **)(*param_2 + 0x18))(auStackY_a8 + 0xa0,1);
      }
      (**(code **)(*param_2 + 0x18))(&this->field_44,4);
    }
    if (0x2fffff < (*param_3 & 0xfff00000)) {
      Obj_ReleaseVirtualPtr(param_2,&this->refbuf_34);
    }
    if ((*param_3 & 0xfff00000) < 0x400000) {
      SmartPtr_Assign(&this->refbuf_2c);
      Path_StripDirectoryPrefix();
      SmartPtr_Assign(&this->refbuf_2c);
    }
    else {
      Obj_ReleaseVirtualPtr(param_2,&this->refbuf_14);
      Obj_ReleaseVirtualPtr(param_2,&this->refbuf_30);
    }
    if (0x4fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_42,1);
      (**(code **)(*param_2 + 0x18))(&this->field_48,4);
    }
    if (0x5fffff < (*param_3 & 0xfff00000)) {
      Stream_ReadWString(param_2,&this->refbuf_18);
      Stream_ReadWString(param_2,&this->refbuf_1c);
    }
    if (0x6fffff < (*param_3 & 0xfff00000)) {
      FUN_004eaa20(param_2,&this->field_0x28);
    }
    if (0x7fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_3c,4);
    }
    if (0x8fffff < (*param_3 & 0xfff00000)) {
      Stream_ReadWString(param_2,&this->refbuf_20);
    }
    Value_DecodeXorAndForward(ppvVar1);
  }
  return;
}



// 0051f380  Adept::GameTypeMapReference::vf02

void __thiscall
Adept::GameTypeMapReference::vf02(GameTypeMapReference *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_WriteU32(param_2,&this->field_0x24);
    Stream_WritePairArray(param_2,&this->buf_0c);
    Stream_WriteString(param_2,&this->refbuf_2c);
    Stream_WriteString(param_2,&this->refbuf_38);
    (**(code **)(*param_2 + 0x1c))(&this->field_40,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_41,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_44,4);
    Stream_WriteString(param_2,&this->refbuf_34);
    Stream_WriteString(param_2,&this->refbuf_14);
    Stream_WriteString(param_2,&this->refbuf_30);
    (**(code **)(*param_2 + 0x1c))(&this->field_42,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_48,4);
    Archive_WriteWString(param_2,&this->refbuf_18);
    Archive_WriteWString(param_2,&this->refbuf_1c);
    Stream_WriteU32(param_2,&this->field_0x28);
    (**(code **)(*param_2 + 0x1c))(&this->field_3c,4);
    Archive_WriteWString(param_2,&this->refbuf_20);
  }
  return;
}



// 0051f740  ReleaseGlobalObj012793dc

/* AI name (med): Virtual release of global object, clears pointer */

void ReleaseGlobalObj012793dc(void)

{
  if (DAT_012793dc != (undefined4 *)0x0) {
    (**(code **)*DAT_012793dc)(1);
  }
  DAT_012793dc = (undefined4 *)0x0;
  return;
}



// 0051f780  Adept::DropZone::vf00

DropZone * __thiscall Adept::DropZone::vf00(DropZone *this,byte param_2)

{
  (this->base).vftable = vftable;
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0051f7b0  Adept::DropZone::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DropZone * __thiscall Adept::DropZone::ctor_dtor(DropZone *this,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e36908;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  Obj_SetField8(param_2);
  local_14 = 0;
  (this->base).vftable = vftable;
  Class_SetHandle(0xff);
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  this->field_10 = DAT_012779a8;
  this->field_14 = DAT_012779ac;
  this->field_18 = DAT_012779b0;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  uVar6 = DAT_01277a00;
  uVar5 = DAT_012779fc;
  uVar4 = DAT_012779f8;
  if ((_DAT_01268d20 & 1) == 0) {
    _DAT_01268d20 = _DAT_01268d20 | 1;
    DAT_01268d10 = 0;
    DAT_01268d14 = 0;
    DAT_01268d18 = 0;
    DAT_01268d1c = 1.0;
  }
  fVar3 = DAT_01268d1c;
  uVar2 = DAT_01268d18;
  uVar1 = DAT_01268d10;
  if ((_DAT_01279260 & 1) == 0) {
    _DAT_01279260 = _DAT_01279260 | 1;
    DAT_01279250 = 0;
    DAT_01279254 = 0;
    DAT_01279258 = 0;
    DAT_0127925c = 0;
  }
  uVar10 = DAT_0127925c;
  uVar9 = DAT_01279258;
  uVar8 = DAT_01279254;
  uVar7 = DAT_01279250;
  this->field_34 = DAT_01268d14;
  this->field_30 = uVar1;
  this->field_38 = uVar2;
  this->field_3c = fVar3;
  this->field_40 = uVar4;
  this->field_44 = uVar5;
  this->field_48 = uVar6;
  this->field_20 = uVar7;
  this->field_24 = uVar8;
  this->field_28 = uVar9;
  this->field_2c = uVar10;
  ExceptionList = local_1c;
  return this;
}



// 0051f9c0  Adept::DropZone::vf01

void __thiscall Adept::DropZone::vf01(DropZone *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_012793dc);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    FUN_004e9230(param_2,&this->field_0xc);
    (**(code **)(*param_2 + 0x18))(&this->field_10,0xc);
    (**(code **)(*param_2 + 0x18))(&this->field_20,0x30);
  }
  return;
}



// 0051fa30  Adept::DropZone::vf02

void __thiscall Adept::DropZone::vf02(DropZone *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Archive_WritePtr(param_2,&this->field_0xc);
    (**(code **)(*param_2 + 0x1c))(&this->field_10,0xc);
    (**(code **)(*param_2 + 0x1c))(&this->field_20,0x30);
  }
  return;
}



// 0051fab0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e36954;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f26ec,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::DropZone");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,8,0x7d,1,&DAT_00f21ac4);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = &LAB_0051fa80;
  DAT_012793dc = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0051fbb0  Global_ReleaseHandleA

/* AI name (med): calls release vfunc on global, clears it */

void Global_ReleaseHandleA(void)

{
  if (DAT_012793e0 != (undefined4 *)0x0) {
    (**(code **)*DAT_012793e0)(1);
  }
  DAT_012793e0 = (undefined4 *)0x0;
  return;
}



// 0051fbe0  ClearField0x54

/* AI name (med): Zeroes field at offset +0x54 */

void ClearField0x54(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = 0;
  return;
}



// 0051fbf0  Obj_SetField0x54FromPtr

/* AI guess (low): Unk_SetField0x54 - Stores dereferenced argument into field at offset 0x54
   AI name (med): stores dereferenced argument into offset 0x54 */

void Obj_SetField0x54FromPtr(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = *param_1;
  return;
}



// 0051fc10  Struct16_CopyFrom

/* AI guess (low): Unk_Leaf_0051fc10 - Small leaf, no callees or strings
   AI name (med): copies four dwords from source into object */

void Struct16_CopyFrom(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  return;
}


