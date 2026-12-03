// Ghidra decompile of Shadowrun.exe - chunk 26

// 006b90a0  PixelStorm::HighCapacityRenderer::vf10

void __thiscall PixelStorm::HighCapacityRenderer::vf10(void)

{
  return;
}



// 006b90b0  PixelStorm::HighCapacityRenderer::vf11

void __thiscall PixelStorm::HighCapacityRenderer::vf11(void)

{
  return;
}



// 006b90c0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4a914;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011003dc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::BakedModule");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01941a80,0xb,0x85,0,&PTR_00f3f69c);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_01941a74 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006b91c0  PixelStorm::BakedModule::ctor_dtor

void __thiscall PixelStorm::BakedModule::ctor_dtor(BakedModule *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4a938;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  TableRef_ReleaseEntry(uVar1);
  local_4 = 0xffffffff;
  Layer::ctor_dtor((Layer *)this);
  ExceptionList = local_c;
  return;
}



// 006b9220  PixelStorm::BakedModule::vf02

void __thiscall PixelStorm::BakedModule::vf02(BakedModule *this,int *param_2,int param_3)

{
  int *piVar1;
  
  Layer::vf02((Layer *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,8);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0x48,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(this + 0x4c,1);
    (**(code **)(*piVar1 + 0x1c))(this + 0x4f,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x60,2);
  }
  return;
}



// 006b9290  PixelStorm::HighCapacityRenderer::vf0D

undefined4 __thiscall PixelStorm::HighCapacityRenderer::vf0D(undefined4 param_1,int param_2)

{
  LONG LVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  LVar1 = InterlockedDecrement((LONG *)(param_2 + -4));
  if (LVar1 == 0) {
    Mem_FreeOrRelease((LONG *)(param_2 + -4),DAT_011e86d8);
  }
  return 0;
}



// 006b92c0  PixelStorm::BakedModule::ctor_dtor

BakedModule * __thiscall PixelStorm::BakedModule::ctor_dtor(BakedModule *this,undefined4 param_2)

{
  TestNode *pTVar1;
  uint uVar2;
  LONG LVar3;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4a973;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x88);
  ExceptionList = &local_c;
  Layer::ctor_dtor((Layer *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  pTVar1 = (TestNode *)(&g_HandleTable)[(*(uint *)(this + 0x50) & 0xffff) * 2];
  local_4 = 1;
  if ((((&g_HandleTable_check)[(*(uint *)(this + 0x50) & 0xffff) * 2] == *(int *)(this + 0x50)) &&
      (pTVar1 != (TestNode *)0x0)) &&
     (LVar3 = InterlockedDecrement((LONG *)(pTVar1 + 0xc)), LVar3 == 0)) {
    TestNode::vf07(pTVar1,uVar2);
  }
  *(undefined4 *)(this + 0x50) = 0;
  ExceptionList = local_c;
  return this;
}



// 006b9380  PixelStorm::BakedModule::vf00

BakedModule * __thiscall PixelStorm::BakedModule::vf00(BakedModule *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006b93b0  PixelStorm::BakedModule::vf01

void __thiscall
PixelStorm::BakedModule::vf01(BakedModule *this,int *param_2,undefined4 param_3,int param_4)

{
  BakedModule *pBVar1;
  undefined4 uVar2;
  int *piVar3;
  
  Layer::vf01((Layer *)this,param_2,param_3,param_4);
  if (*(int *)(param_4 + 0xc) < 1) {
    pBVar1 = this + 0x58;
    (**(code **)(*param_2 + 0x18))(pBVar1,8);
    if ((*(int *)pBVar1 != DAT_01277b08) || (*(int *)(this + 0x5c) != DAT_01277b0c)) {
      uVar2 = Resource_LoadAndPublish(pBVar1,param_4);
      Handle_AssignNodeRef(uVar2);
    }
    piVar3 = (int *)(**(code **)(*param_2 + 0x18))(this + 0x48,4);
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))(this + 0x4c,1);
    (**(code **)(*piVar3 + 0x18))(this + 0x4f,1);
    (**(code **)(*param_2 + 0x18))(this + 0x60,2);
    this[0x62] = (BakedModule)0x0;
  }
  return;
}



// 006b9450  Global_ReleaseSlot1941a78

/* AI guess (low): Unk_SetGlobalFlag - Writes global DAT_01941a78
   AI name (med): releases global slot object and nulls it */

void Global_ReleaseSlot1941a78(void)

{
  if (DAT_01941a78 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a78)(1);
  }
  DAT_01941a78 = (undefined4 *)0x0;
  return;
}



// 006b9480  PixelStorm::Tracer::ctor_dtor

void __thiscall PixelStorm::Tracer::ctor_dtor(Tracer *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4a998;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  (**(code **)(**(int **)(this + 0x5c) + 0x10))(uVar1);
  (**(code **)(**(int **)(this + 0x60) + 0x10))();
  (**(code **)(**(int **)(this + 100) + 0x10))();
  (**(code **)(**(int **)(this + 0x68) + 0x10))();
  (**(code **)(**(int **)(this + 0x6c) + 0x10))();
  (**(code **)(**(int **)(this + 0x70) + 0x10))();
  (**(code **)(**(int **)(this + 0x74) + 0x10))();
  (**(code **)(**(int **)(this + 0x78) + 0x10))();
  (**(code **)(**(int **)(this + 0x7c) + 0x10))();
  (**(code **)(**(int **)(this + 0x80) + 0x10))();
  local_4 = 0xffffffff;
  Layer::ctor_dtor((Layer *)this);
  ExceptionList = local_c;
  return;
}



// 006b9540  PixelStorm::Tracer::vf0E

int * __thiscall PixelStorm::Tracer::vf0E(Tracer *this,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)Tracer_CreateInstance(4);
  (**(code **)(*piVar1 + 0x68))(this,param_2,param_3);
  return piVar1;
}



// 006b9580  PixelStorm::Tracer::ctor_dtor

Tracer * __thiscall PixelStorm::Tracer::ctor_dtor(Tracer *this,undefined4 param_2)

{
  Layer::ctor_dtor((Layer *)this,param_2);
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  this[0x58] = (Tracer)0x0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  return this;
}



// 006b95d0  PixelStorm::Tracer::vf00

Tracer * __thiscall PixelStorm::Tracer::vf00(Tracer *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006b9630  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4a9e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011003e0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::Tracer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01941a80,0xb,0x7f,4,&DAT_00f3f71c);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006b9600;
  DAT_01941a78 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006b9730  PixelStorm::Tracer::vf01

void __thiscall PixelStorm::Tracer::vf01(Tracer *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  Layer::vf01((Layer *)this,param_2,param_3,param_4);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x50,8);
    uVar1 = Resource_LoadAndPublish(this + 0x50,param_4);
    *(undefined4 *)(this + 0x48) = uVar1;
    (**(code **)(*param_2 + 0x18))(this + 0x58,1);
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01942bd0);
    *(undefined4 *)(this + 0x5c) = uVar1;
    if (*(int *)(param_4 + 0xc) < 1) {
      uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
      *(undefined4 *)(this + 0x60) = uVar1;
      if (*(int *)(param_4 + 0xc) < 1) {
        uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
        *(undefined4 *)(this + 100) = uVar1;
        if (*(int *)(param_4 + 0xc) < 1) {
          uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
          *(undefined4 *)(this + 0x68) = uVar1;
          if (*(int *)(param_4 + 0xc) < 1) {
            uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
            *(undefined4 *)(this + 0x6c) = uVar1;
            if (*(int *)(param_4 + 0xc) < 1) {
              uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
              *(undefined4 *)(this + 0x70) = uVar1;
              if (*(int *)(param_4 + 0xc) < 1) {
                uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
                *(undefined4 *)(this + 0x74) = uVar1;
                if (*(int *)(param_4 + 0xc) < 1) {
                  uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
                  *(undefined4 *)(this + 0x78) = uVar1;
                  if (*(int *)(param_4 + 0xc) < 1) {
                    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
                    *(undefined4 *)(this + 0x7c) = uVar1;
                    if (*(int *)(param_4 + 0xc) < 1) {
                      uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
                      *(undefined4 *)(this + 0x80) = uVar1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}



// 006b98a0  PixelStorm::Tracer::vf02

void __thiscall PixelStorm::Tracer::vf02(Tracer *this,int *param_2,int param_3)

{
  Layer::vf02((Layer *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x50,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x58,1);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
  }
  return;
}



// 006b9990  Global_ReleaseComObjD

/* AI name (med): calls vtable release then clears global */

void Global_ReleaseComObjD(void)

{
  if (DAT_01941a7c != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a7c)(1);
  }
  DAT_01941a7c = (undefined4 *)0x0;
  return;
}



// 006b99c0  PixelStorm::ParticleSystem::vf0E

int * __thiscall
PixelStorm::ParticleSystem::vf0E
          (ParticleSystem *this,undefined4 param_2,undefined4 param_3,char param_4)

{
  int *piVar1;
  ParticleSystemInstance *pPVar2;
  
  pPVar2._0_1_ = (ParticleSystemInstance *)0x1;
  if (((DAT_01277b7c != 0) && (param_4 != '\0')) && (*(float *)(this + 0x4c) != 0.0)) {
    if (*(float *)(this + 0x4c) <= *(float *)(DAT_01277b7c + 0xd0)) {
      pPVar2._0_1_ = (ParticleSystemInstance *)(*(int *)(this + 0x50) == 0);
    }
    else {
      pPVar2._0_1_ = (ParticleSystemInstance *)(*(int *)(this + 0x50) == 1);
    }
  }
  piVar1 = (int *)0x0;
  if (pPVar2._0_1_ != (ParticleSystemInstance *)0x0) {
    piVar1 = (int *)ParticleSystemInstance::ctor_dtor(pPVar2._0_1_,4);
    (**(code **)(*piVar1 + 0x68))(this,param_2,param_3);
  }
  return piVar1;
}



// 006b9ac0  PixelStorm::ParticleSystem::ctor_dtor

void __thiscall PixelStorm::ParticleSystem::ctor_dtor(ParticleSystem *this)

{
  uint uVar1;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4aa08;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_16 + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  TableRef_ReleaseEntry(uVar1);
  local_4 = 0xffffffff;
  Layer::ctor_dtor((Layer *)this);
  ExceptionList = local_c;
  return;
}



// 006b9b50  PixelStorm::ParticleSystem::vf02

void __thiscall PixelStorm::ParticleSystem::vf02(ParticleSystem *this,int *param_2,int param_3)

{
  Layer::vf02((Layer *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    HandleTable_Lookup();
    Serialize_WriteRange(param_2,param_3);
    (**(code **)(*param_2 + 0x1c))(this + 0x4c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x50,4);
  }
  return;
}



// 006b9bf0  PixelStorm::ParticleSystem::vf00

ParticleSystem * __thiscall PixelStorm::ParticleSystem::vf00(ParticleSystem *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006b9c20  PixelStorm::ParticleSystem::vf01

void __thiscall
PixelStorm::ParticleSystem::vf01(ParticleSystem *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01941a7c);
  Layer::vf01((Layer *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_01942188);
    Handle_AssignNodeRef(uVar1);
    if (0xfffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x4c,4);
      (**(code **)(*param_2 + 0x18))(this + 0x50,4);
    }
  }
  return;
}



// 006b9cb0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4aa54;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100404,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::ParticleSystem");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01941a80,0xb,0x77,1,&DAT_00f3f790);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006b9ba0;
  DAT_01941a7c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006b9db0  Global_ReleaseSlot1941a80

/* AI guess (low): Shutdown_ReleaseObj1941A80 - releases global object via vtable
   AI name (med): releases global object via vtable */

void Global_ReleaseSlot1941a80(void)

{
  if (DAT_01941a80 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a80)(1);
  }
  DAT_01941a80 = (undefined4 *)0x0;
  return;
}



// 006b9de0  PixelStorm::Layer::vf0E

undefined4 __thiscall PixelStorm::Layer::vf0E(void)

{
  return 0;
}



// 006b9df0  PixelStorm::Layer::vf01

void __thiscall
PixelStorm::Layer::vf01(Layer *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01941a80);
  sr::botPlayer::vf01_dup((botPlayer *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    Stream_ReadWString(param_2,this + 0x40);
  }
  return;
}



// 006b9e40  PixelStorm::Layer::vf02

void __thiscall PixelStorm::Layer::vf02(Layer *this,undefined4 param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Archive_WriteWString(param_2,this + 0x40);
  }
  return;
}



// 006b9e70  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4aa94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100430,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::Layer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01942bcc,0xb,0x74,0,&DAT_00f3f810);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_01941a80 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006b9f70  PixelStorm::Layer::ctor_dtor

Layer * __thiscall PixelStorm::Layer::ctor_dtor(Layer *this,undefined4 param_2)

{
  Thunk_Forward0049bb60(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x40) = 0;
  return this;
}



// 006b9f90  PixelStorm::Layer::ctor_dtor

void __thiscall PixelStorm::Layer::ctor_dtor(Layer *this)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x40) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x40) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x40) + -4,DAT_011e86d8);
    }
  }
  Obj_TeardownSequence();
  return;
}



// 006b9fd0  PixelStorm::Layer::vf00

Layer * __thiscall PixelStorm::Layer::vf00(Layer *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x40) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x40) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x40) + -4,DAT_011e86d8);
    }
  }
  Obj_TeardownSequence();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006ba040  Global_ReleaseObjectE

/* AI name (med): Deletes global object at DAT_01941A84 if set */

void Global_ReleaseObjectE(void)

{
  if (DAT_01941a84 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a84)(1);
  }
  DAT_01941a84 = (undefined4 *)0x0;
  return;
}



// 006ba070  PixelStorm::BakedComponent::vf01

void __thiscall PixelStorm::BakedComponent::vf01(void)

{
  return;
}



// 006ba080  PixelStorm::BakedComponent::vf02

void __thiscall PixelStorm::BakedComponent::vf02(void)

{
  return;
}



// 006ba090  PixelStorm::HighCapacityComponent::vf1B

void __thiscall PixelStorm::HighCapacityComponent::vf1B(HighCapacityComponent *this)

{
  *(uint *)(this + 0x180) = *(uint *)(this + 0x180) & 0xfffffffd;
  *(undefined4 *)(this + 0x1fc) = 0x49742400;
  return;
}



// 006ba0b0  PixelStorm::HighCapacityComponent::vf1D

uint __thiscall PixelStorm::HighCapacityComponent::vf1D(HighCapacityComponent *this)

{
  uint in_EAX;
  
  if ((((byte)this[0x180] & 1) != 0) &&
     (*(float *)(this + 0x1f8) <= 1.0 && *(float *)(this + 0x1f8) != 1.0)) {
    return in_EAX & 0xffffff00;
  }
  return (uint)(*(short *)(this + 0x204) == 0);
}



// 006ba0e0  Stub_ReturnOneB

/* AI guess (low): Stub_ReturnOne - returns constant one
   AI name (high): returns constant one */

undefined1 Stub_ReturnOneB(void)

{
  return 1;
}



// 006ba0f0  Table_GetEntryPtr

/* AI guess (low): Table_GetEntryPtr - computes entry pointer from two fields and index
   AI name (med): computes entry pointer from two fields and index */

int Table_GetEntryPtr(int param_1)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0xe0) +
         ((uint)*(ushort *)(in_ECX + 0x134) * param_1 + (uint)*(byte *)(in_ECX + 0x140)) * 4;
}



// 006ba140  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4aad4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100438,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::BakedComponent");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279b98,0xb,0x88,0xb,&PTR_00f3f878);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_01941a84 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006ba240  PixelStorm::BakedComponent::ctor_dtor

BakedComponent * __thiscall
PixelStorm::BakedComponent::ctor_dtor(BakedComponent *this,undefined4 param_2)

{
  Elemental::SortedPrimitive::ctor_dtor((SortedPrimitive *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x138) = 0;
  memset(this + 0xf0,0,0x40);
  return this;
}



// 006ba280  PixelStorm::BakedComponent::ctor_dtor

void __thiscall PixelStorm::BakedComponent::ctor_dtor(BakedComponent *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4aaf8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  TableRef_ReleaseEntry(uVar1);
  local_4 = 0xffffffff;
  Elemental::SortedPrimitive::ctor_dtor((SortedPrimitive *)this);
  ExceptionList = local_c;
  return;
}



// 006ba2f0  PixelStorm::BakedComponent::vf12

void __thiscall PixelStorm::BakedComponent::vf12(BakedComponent *this,uint param_2,int param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *_Src;
  void *_Dst;
  
  iVar3 = param_2;
  if (*(short *)(this + 0x204) != 0) {
    uVar5 = Table_LookupByHandle();
    iVar6 = Obj_RefreshFromSource(param_2,param_3);
    if ((((iVar6 != 0) && (iVar6 = Pool_AllocNextSlot0x38(param_3), iVar6 != 0)) &&
        (iVar7 = Pool_AllocAndCopy64(param_2,0x11,this + 0xf0), iVar7 != 0)) &&
       (cVar4 = Thunk_RegistryForEach(param_2,iVar6), cVar4 != '\0')) {
      Obj_InitOnce(param_2);
      iVar7 = Curve_ComputeSegmentParam(param_2,iVar6);
      uVar2 = **(undefined4 **)(iVar7 + 0x2c);
      iVar8 = Array_ReserveAndAdvance(*(undefined2 *)(this + 0x134),*(undefined2 *)(this + 0x204));
      if ((-1 < iVar8) && (iVar6 = Wrap_CreateAndPost(iVar6,this,uVar5,iVar7,uVar2), iVar6 != 0)) {
        uVar1 = *(ushort *)(this + 0x206);
        param_3 = 0;
        _Src = (void *)Table_GetEntryPtr((uint)uVar1);
        _Dst = (void *)(*(int *)(param_2 + 0x34c) + iVar8 * 4);
        param_2 = (uint)uVar1;
        while( true ) {
          if (0.0 < *(float *)((int)_Src + 4)) {
            memcpy_s(_Dst,((uint)*(ushort *)(this + 0x204) - param_3) *
                          (uint)*(ushort *)(this + 0x134) * 4,_Src,
                     (uint)*(ushort *)(this + 0x134) * 4);
            param_3 = param_3 + 1;
            _Dst = (void *)((int)_Dst + (uint)*(ushort *)(this + 0x134) * 4);
          }
          _Src = (void *)((int)_Src + (uint)*(ushort *)(this + 0x134) * 4);
          if (param_2 == *(ushort *)(this + 0x208)) break;
          param_2 = param_2 + 1;
          if (param_2 == *(ushort *)(this + 0x130)) {
            param_2 = 0;
            _Src = (void *)(*(int *)(this + 0xe0) + (uint)(byte)this[0x140] * 4);
          }
        }
        Slots_AddDwordEntry(iVar3,0x37,iVar8);
        Slots_AddDwordEntry(iVar3,0x38,param_3);
        Obj_InitOnce(iVar3);
      }
    }
  }
  return;
}



// 006ba4f0  PixelStorm::BakedComponent::vf00

BakedComponent * __thiscall PixelStorm::BakedComponent::vf00(BakedComponent *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006ba520  Obj_InitFromDescriptor

/* AI name (med): copies descriptor fields, resets defaults and buffers */

void Obj_InitFromDescriptor(int param_1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  ushort uVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  *(undefined4 *)(in_ECX + 0xd0) = *(undefined4 *)(param_1 + 0x48);
  iVar6 = 0;
  *(undefined4 *)(in_ECX + 0x13c) = 0;
  *(undefined1 *)(in_ECX + 0xed) = *(undefined1 *)(param_1 + 0x4c);
  bVar1 = *(byte *)(param_1 + 0x4d);
  *(byte *)(in_ECX + 0xec) = bVar1;
  bVar2 = *(byte *)(param_1 + 0x4e);
  *(byte *)(in_ECX + 0x141) = bVar2;
  *(ushort *)(in_ECX + 0x132) = (ushort)bVar1 * (ushort)bVar2;
  Handle_AssignNodeRefChecked(param_1 + 0x50);
  Handle_AssignNodeRef(param_1);
  *(undefined2 *)(in_ECX + 0x130) = *(undefined2 *)(param_1 + 0x60);
  *(undefined2 *)(in_ECX + 0x204) = 0;
  *(undefined4 *)(in_ECX + 0x180) = 1;
  if (*(char *)(param_1 + 0x4f) != '\0') {
    *(undefined4 *)(in_ECX + 0x180) = 3;
  }
  *(undefined4 *)(in_ECX + 0x1f8) = 0;
  *(undefined8 *)(in_ECX + 0x1f0) = 0xbff0000000000000;
  *(undefined4 *)(in_ECX + 400) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x194) = 0;
  *(undefined4 *)(in_ECX + 0x198) = 0;
  *(undefined4 *)(in_ECX + 0x19c) = 0;
  *(undefined4 *)(in_ECX + 0x1a0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1a4) = 0;
  *(undefined4 *)(in_ECX + 0x1a8) = 0;
  *(undefined4 *)(in_ECX + 0x1ac) = 0;
  *(undefined4 *)(in_ECX + 0x1b0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1b4) = 0;
  *(undefined4 *)(in_ECX + 0x1b8) = 0;
  *(undefined4 *)(in_ECX + 0x1bc) = 0;
  *(undefined4 *)(in_ECX + 0x1c0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1c4) = 0;
  *(undefined4 *)(in_ECX + 0x1c8) = 0;
  *(undefined4 *)(in_ECX + 0x1cc) = 0;
  *(undefined4 *)(in_ECX + 0x1d0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1d4) = 0;
  *(undefined4 *)(in_ECX + 0x1d8) = 0;
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  *(undefined4 *)(in_ECX + 0x1e0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1e4) = 0;
  *(undefined4 *)(in_ECX + 0x1e8) = 0;
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  uVar3 = *(ushort *)(in_ECX + 0x130);
  *(ushort *)(in_ECX + 0x208) = uVar3;
  *(ushort *)(in_ECX + 0x206) = uVar3;
  bVar1 = *(byte *)(param_1 + 0x62);
  *(ushort *)(in_ECX + 0x136) = (ushort)bVar1;
  uVar5 = (ushort)*(byte *)(param_1 + 0x62) + (ushort)bVar1;
  *(ushort *)(in_ECX + 0x134) = uVar5;
  iVar7 = (uint)uVar5 * (uint)uVar3 + (uint)*(byte *)(in_ECX + 0x140);
  iVar4 = iVar7 * 4;
  if (iVar4 == *(int *)(in_ECX + 0xe4)) {
    return;
  }
  if (iVar7 == 0) {
    uVar8 = *(undefined4 *)(in_ECX + 0xe0);
  }
  else {
    iVar6 = std::bad_alloc::ctor_dtor(iVar4,&DAT_0127991c);
    if (*(int *)(in_ECX + 0xe0) == 0) goto LAB_006ba765;
    iVar7 = *(int *)(in_ECX + 0xe4);
    if (iVar4 < *(int *)(in_ECX + 0xe4)) {
      iVar7 = iVar4;
    }
    while (iVar7 != 0) {
      *(undefined1 *)(iVar7 + -1 + iVar6) = *(undefined1 *)(iVar7 + -1 + *(int *)(in_ECX + 0xe0));
      iVar7 = iVar7 + -1;
    }
    uVar8 = *(undefined4 *)(in_ECX + 0xe0);
  }
  Mem_FreeOrRelease(uVar8,DAT_011e86d8);
LAB_006ba765:
  *(int *)(in_ECX + 0xe0) = iVar6;
  *(int *)(in_ECX + 0xe4) = iVar4;
  return;
}



// 006ba790  Blend_DecayChannelTimers

/* AI name (med): decrements per-channel timers, updates blend weights */

void Blend_DecayChannelTimers(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x180;
  if (0.0 <= *(float *)(&DAT_01941ad4 + iVar2)) {
    fVar1 = *(float *)(&DAT_01941ad4 + iVar2) - param_2;
    *(float *)(&DAT_01941ad4 + iVar2) = fVar1;
    if (0.0 <= fVar1) {
      if (fVar1 < *(float *)(&DAT_01941adc + iVar2)) {
        (&DAT_01941abc)[param_1 * 0x60] =
             (*(float *)(&DAT_01941ad4 + iVar2) / *(float *)(&DAT_01941adc + iVar2)) *
             *(float *)(&DAT_01941acc + iVar2);
      }
    }
    else {
      *(undefined4 *)(&DAT_01941ad4 + iVar2) = 0;
      (&DAT_01941ad0)[param_1 * 0x60] = 0;
      (&DAT_01941abc)[param_1 * 0x60] = 0;
    }
  }
  if (0.0 <= *(float *)(&DAT_01941b34 + iVar2)) {
    fVar1 = *(float *)(&DAT_01941b34 + iVar2) - param_2;
    *(float *)(&DAT_01941b34 + iVar2) = fVar1;
    if (0.0 <= fVar1) {
      if (fVar1 < *(float *)(&DAT_01941b3c + iVar2)) {
        (&DAT_01941b1c)[param_1 * 0x60] =
             (*(float *)(&DAT_01941b34 + iVar2) / *(float *)(&DAT_01941b3c + iVar2)) *
             *(float *)(&DAT_01941b2c + iVar2);
      }
    }
    else {
      *(undefined4 *)(&DAT_01941b34 + iVar2) = 0;
      (&DAT_01941b30)[param_1 * 0x60] = 0;
      (&DAT_01941b1c)[param_1 * 0x60] = 0;
    }
  }
  if (0.0 <= *(float *)(&DAT_01941b94 + iVar2)) {
    fVar1 = *(float *)(&DAT_01941b94 + iVar2) - param_2;
    *(float *)(&DAT_01941b94 + iVar2) = fVar1;
    if (0.0 <= fVar1) {
      if (fVar1 < *(float *)(&DAT_01941b9c + iVar2)) {
        *(float *)(&DAT_01941b7c + iVar2) =
             (*(float *)(&DAT_01941b94 + iVar2) / *(float *)(&DAT_01941b9c + iVar2)) *
             *(float *)(&DAT_01941b8c + iVar2);
      }
    }
    else {
      *(undefined4 *)(&DAT_01941b94 + iVar2) = 0;
      *(undefined4 *)(&DAT_01941b90 + iVar2) = 0;
      *(undefined4 *)(&DAT_01941b7c + iVar2) = 0;
    }
  }
  if (0.0 <= *(float *)(&DAT_01941bf4 + iVar2)) {
    param_2 = *(float *)(&DAT_01941bf4 + iVar2) - param_2;
    *(float *)(&DAT_01941bf4 + iVar2) = param_2;
    if (param_2 < 0.0) {
      *(undefined4 *)(&DAT_01941bf4 + iVar2) = 0;
      *(undefined4 *)(&DAT_01941bf0 + iVar2) = 0;
      *(undefined4 *)(&DAT_01941bdc + iVar2) = 0;
      return;
    }
    if (param_2 < *(float *)(&DAT_01941bfc + iVar2)) {
      *(float *)(&DAT_01941bdc + iVar2) =
           (*(float *)(&DAT_01941bf4 + iVar2) / *(float *)(&DAT_01941bfc + iVar2)) *
           *(float *)(&DAT_01941bec + iVar2);
    }
  }
  return;
}



// 006ba9c0  Table_GetEntryAddr

/* AI name (med): Returns table entry address from two indices */

undefined * Table_GetEntryAddr(int param_1,int param_2)

{
  return &DAT_01941ab0 + (param_2 + param_1 * 4) * 0x60;
}



// 006ba9f0  Obj_ClampScaleFactors

/* AI guess (low): Unk_ProcessFloatParam - Float parameter processing, no callees
   AI name (med): clamps parameter to minimum 0.33, scales fields */

void Obj_ClampScaleFactors(float param_1)

{
  int in_ECX;
  float fVar1;
  
  *(float *)(in_ECX + 0x88) = param_1;
  if (0.33 <= param_1) {
    fVar1 = param_1;
  }
  else {
    fVar1 = 0.33;
  }
  *(float *)(in_ECX + 0x74) = fVar1 * *(float *)(in_ECX + 0x74);
  if (0.33 <= param_1) {
    fVar1 = param_1;
  }
  else {
    fVar1 = 0.33;
  }
  *(float *)(in_ECX + 0x68) = *(float *)(in_ECX + 0x68) * fVar1;
  if (0.33 <= param_1) {
    fVar1 = param_1;
  }
  else {
    fVar1 = 0.33;
  }
  *(float *)(in_ECX + 0x54) = *(float *)(in_ECX + 0x54) * fVar1;
  if (0.33 <= param_1) {
    fVar1 = param_1;
  }
  else {
    fVar1 = 0.33;
  }
  *(float *)(in_ECX + 0x4c) = *(float *)(in_ECX + 0x4c) * fVar1;
  if (param_1 < 0.33) {
    param_1 = 0.33;
  }
  *(float *)(in_ECX + 0x5c) = param_1 * *(float *)(in_ECX + 0x5c);
  return;
}



// 006bab30  Vec3_WithinTolerance

/* AI name (med): Checks each component difference within tolerance */

undefined4 Vec3_WithinTolerance(float *param_1,float *param_2)

{
  float *in_ECX;
  
  if (ABS(in_ECX[1] - param_1[1]) <= param_2[1]) {
    if (ABS(*in_ECX - *param_1) <= *param_2) {
      if (ABS(in_ECX[2] - param_1[2]) <= param_2[2]) {
        return 1;
      }
    }
  }
  return 0;
}



// 006bac80  Global_ReleaseSlot941a90

/* AI name (med): frees global buffer and releases global object */

void Global_ReleaseSlot941a90(void)

{
  if (DAT_01941aa0 != 0) {
    Mem_FreeOrRelease(DAT_01941aa0,DAT_011e86d8);
  }
  if (DAT_01941a90 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a90)(1);
  }
  DAT_01941a90 = (undefined4 *)0x0;
  return;
}



// 006bacf0  Slot_FindBestCandidate

/* AI guess (low): Slot_FindBestCandidate - picks slot by distance and value comparison
   AI name (med): picks slot by distance and value comparison */

int Slot_FindBestCandidate(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (param_2 == '\0') {
    iVar1 = 0;
    pfVar3 = (float *)(&DAT_01941b00 + param_1 * 0x180);
    do {
      if ((*(char *)(pfVar3 + 2) != '\0') &&
         (ABS(*pfVar3 - (float)*(double *)(DAT_0126deec + 0x30)) <= 0.25)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      pfVar3 = pfVar3 + 0x18;
    } while (iVar1 < 4);
  }
  iVar2 = 0;
  iVar1 = 0;
  iVar4 = 0;
  pfVar3 = (float *)(&DAT_01941ad4 + param_1 * 0x180);
  do {
    if (*pfVar3 <= 0.0) {
      return iVar2;
    }
    if (*pfVar3 < *(float *)(&DAT_01941ad4 + param_1 * 0x180 + iVar1)) {
      iVar5 = iVar2;
      iVar1 = iVar4;
    }
    iVar4 = iVar4 + 0x60;
    iVar2 = iVar2 + 1;
    pfVar3 = pfVar3 + 0x18;
  } while (iVar4 < 0x180);
  return iVar5;
}



// 006badc0  Table_WriteRecord0x60

/* AI guess (low): Table_WriteRecord0x60 - Writes 0x60-byte record into global table
   AI name (med): writes 0x60-byte record into global table */

void Table_WriteRecord0x60
               (int param_1,undefined4 *param_2,int param_3,undefined4 *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = Slot_FindBestCandidate(param_1,param_5);
  iVar1 = iVar1 + param_1 * 4;
  iVar2 = iVar1 * 0x60;
  *(undefined4 *)(&DAT_01941ab0 + iVar2) = *(undefined4 *)(param_3 + 0x40);
  *(undefined4 *)(&DAT_01941ab4 + iVar2) = *(undefined4 *)(param_3 + 0x44);
  *(undefined4 *)(&DAT_01941ab8 + iVar2) = *(undefined4 *)(param_3 + 0x48);
  (&DAT_01941abc)[iVar1 * 0x18] = *(undefined4 *)(param_3 + 0x4c);
  *(undefined4 *)(&DAT_01941acc + iVar2) = *(undefined4 *)(param_3 + 0x4c);
  (&DAT_01941ac0)[iVar1 * 0x18] = *param_2;
  (&DAT_01941ac4)[iVar1 * 0x18] = param_2[1];
  (&DAT_01941ac8)[iVar1 * 0x18] = param_2[2];
  (&DAT_01941ad0)[iVar1 * 0x18] = *(undefined4 *)(param_3 + 0x50);
  *(float *)(&DAT_01941ad4 + iVar2) = *(float *)(in_ECX + 0x6c) + *(float *)(in_ECX + 0x68);
  *(undefined4 *)(&DAT_01941ad8 + iVar2) = *(undefined4 *)(in_ECX + 0x68);
  *(undefined4 *)(&DAT_01941adc + iVar2) = *(undefined4 *)(in_ECX + 0x6c);
  *(undefined4 *)(&DAT_01941ae0 + iVar2) = *param_4;
  *(undefined4 *)(&DAT_01941ae4 + iVar2) = param_4[1];
  *(undefined4 *)(&DAT_01941ae8 + iVar2) = param_4[2];
  *(undefined4 *)(&DAT_01941af0 + iVar2) = *(undefined4 *)(param_3 + 0x60);
  *(undefined4 *)(&DAT_01941af4 + iVar2) = *(undefined4 *)(param_3 + 100);
  *(undefined4 *)(&DAT_01941af8 + iVar2) = *(undefined4 *)(param_3 + 0x68);
  iVar1 = DAT_0126deec;
  *(undefined4 *)(&DAT_01941afc + iVar2) = *(undefined4 *)(param_3 + 0x6c);
  *(float *)(&DAT_01941b00 + iVar2) = (float)*(double *)(iVar1 + 0x30);
  *(undefined4 *)(&DAT_01941b04 + iVar2) = *(undefined4 *)(in_ECX + 0x70);
  (&DAT_01941b08)[iVar2] = (char)param_5;
  *(undefined4 *)(&DAT_01941b0c + iVar2) = 0xc2c80000;
  return;
}



// 006baef0  Pool_FourSlotCheck

/* AI guess (low): Check_FourSlotConditions - checks four slots for conditions and totals
   AI name (med): checks four slots for conditions and totals */

undefined4 Pool_FourSlotCheck(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  float fVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = *(int *)(param_1 + 0x21c);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  fVar4 = 0.0;
  uVar3 = 0;
  puVar2 = &DAT_01941ac8 + iVar1 * 0x60;
  while( true ) {
    local_20 = puVar2[-2];
    local_1c = puVar2[-1];
    local_18 = *puVar2;
    local_14 = puVar2[2];
    fVar4 = (float)puVar2[-3] + fVar4;
    iVar1 = Pool_AllocSlotAndCopy(param_1,(uVar3 & 0xffff) + 0x25,puVar2 + -6);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = Table_AllocEntry16(param_1,(uVar3 & 0xffff) + 0x29,&local_20);
    if (iVar1 == 0) break;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 0x18;
    if (3 < (int)uVar3) {
      if (0.0 < fVar4) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}



// 006baff0  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 006bb000  Registry_GetValueByKeyC

/* AI name (med): Looks up key in table, returns stored value or zero */

undefined4 Registry_GetValueByKeyC(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006bb060  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 006bb070  Table_LookupB_006bb070

/* AI name (med): table lookup by id, returns mapped value */

undefined4 Table_LookupB_006bb070(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006bb0f0  Table_LookupIdValue_3

/* AI name (med): Table lookup by low 16 bits of key */

undefined4 Table_LookupIdValue_3(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006bb150  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 006bb160  Registry_GetById

/* AI name (high): looks up object by id in table */

undefined4 Registry_GetById(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006bb1c0  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 006bb1d0  IdTable_GetValue_D

/* AI name (med): Handle table lookup with generation check */

undefined4 IdTable_GetValue_D(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006bb230  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 006bb240  Handle_ResolveAtOffset0

/* AI name (med): Handle lookup by id at offset 0, object or null */

undefined4 Handle_ResolveAtOffset0(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006bb290  Table_GetValueByWordKey3

/* AI name (med): Keyed table lookup on word key at this */

undefined4 Table_GetValueByWordKey3(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006bb2e0  Handle_LookupObject2

/* AI name (med): looks up object in handle table by id */

undefined4 Handle_LookupObject2(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006bb330  Class_GetValueIfBelowLimit

/* AI guess (low): Class_GetValueIfBelowLimit - returns helper value when index below limit
   AI name (med): returns helper value when index below limit */

undefined4 Class_GetValueIfBelowLimit(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 < *(int *)(in_ECX + 0x108)) {
    uVar1 = HandleTable_Resolve();
    return uVar1;
  }
  return 0;
}



// 006bb360  PixelStorm::Feedback::ctor_dtor

Feedback * __thiscall PixelStorm::Feedback::ctor_dtor(Feedback *this,undefined4 param_2)

{
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0x10) = DAT_01277b08;
  *(undefined4 *)(this + 0x14) = DAT_01277b0c;
  *(undefined4 *)(this + 0x18) = DAT_01277b08;
  *(undefined4 *)(this + 0x1c) = DAT_01277b0c;
  *(undefined4 *)(this + 0x20) = DAT_01277b08;
  *(undefined4 *)(this + 0x24) = DAT_01277b0c;
  *(undefined4 *)(this + 0x28) = DAT_01277b08;
  *(undefined4 *)(this + 0x2c) = DAT_01277b0c;
  *(undefined4 *)(this + 0x98) = 0;
  memset(this + 0x9c,0,0x30);
  this[0x31] = (Feedback)0x0;
  this[0x30] = (Feedback)0x0;
  this[0x32] = (Feedback)0x0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0x3dcccccd;
  *(undefined4 *)(this + 0x40) = 0x3dcccccd;
  *(undefined4 *)(this + 0x44) = 0x3f800000;
  *(undefined4 *)(this + 0x48) = 0x3f800000;
  *(undefined4 *)(this + 0x4c) = 0x3dcccccd;
  *(undefined4 *)(this + 0x50) = 0x3f800000;
  *(undefined4 *)(this + 0x54) = 0x3dcccccd;
  *(undefined4 *)(this + 0x58) = 0x3f800000;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x68) = 0x3f800000;
  *(undefined4 *)(this + 0x6c) = 0x3f800000;
  *(undefined4 *)(this + 0x70) = 0x3f800000;
  *(undefined4 *)(this + 0x78) = 0x3f800000;
  *(undefined4 *)(this + 0x74) = 0x3f800000;
  *(undefined4 *)(this + 0x80) = DAT_01277b08;
  *(undefined4 *)(this + 0x84) = DAT_01277b0c;
  *(undefined4 *)(this + 0x88) = 0x3f800000;
  return this;
}



// 006bb4d0  PixelStorm::Feedback::vf02

void __thiscall PixelStorm::Feedback::vf02(Feedback *this,int *param_2,int param_3)

{
  int *piVar1;
  
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0x10,8);
    (**(code **)(*piVar1 + 0x1c))(this + 0x18,8);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0x20,8);
    (**(code **)(*piVar1 + 0x1c))(this + 0x28,8);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0x31,1);
    (**(code **)(*piVar1 + 0x1c))(this + 0x32,1);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0x3c,4);
    (**(code **)(*piVar1 + 0x1c))(this + 0x40,4);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0x44,4);
    (**(code **)(*piVar1 + 0x1c))(this + 0x48,4);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0x4c,4);
    (**(code **)(*piVar1 + 0x1c))(this + 0x50,4);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0x54,4);
    (**(code **)(*piVar1 + 0x1c))(this + 0x58,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x5c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x68,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x6c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x70,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x30,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x60,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x74,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x80,8);
  }
  return;
}



// 006bb680  PixelStorm::Feedback::ctor_dtor

void __thiscall PixelStorm::Feedback::ctor_dtor(Feedback *this)

{
  uint uVar1;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e4ab6e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x84);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 5;
  if (((&g_HandleTable_check)[(*(uint *)(this + 0xd8) & 0xffff) * 2] == *(int *)(this + 0xd8)) &&
     ((int *)(&g_HandleTable)[(*(uint *)(this + 0xd8) & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[(*(uint *)(this + 0xd8) & 0xffff) * 2] + 0x1c))(uVar1);
  }
  local_4._0_1_ = 4;
  TableRef_ReleaseEntry();
  local_4._0_1_ = 3;
  TableRef_ReleaseEntry();
  local_4._0_1_ = 2;
  TableRef_ReleaseEntry();
  local_4._0_1_ = 1;
  TableRef_ReleaseEntry();
  local_4 = (uint)local_4._1_3_ << 8;
  TableRef_ReleaseEntry();
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 006bb780  Event_QueueHandleArgs

/* AI name (med): validates handle then stores three args in new event */

void Event_QueueHandleArgs(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xd8) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0xd8)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    iVar2 = Table_GetValueByWordKey3();
    *(undefined1 *)(iVar2 + 0x60) = 1;
    *(undefined4 *)(iVar2 + 0x70) = param_1;
    *(undefined4 *)(iVar2 + 0x74) = param_2;
    *(undefined4 *)(iVar2 + 0x78) = param_3;
  }
  return;
}



// 006bb800  Handle_QueueEventOnObject

/* AI name (med): resolves handle, sets event flag and three params */

void Handle_QueueEventOnObject(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xd8) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0xd8)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    iVar2 = Handle_LookupObject2();
    *(undefined1 *)(iVar2 + 0x60) = 1;
    *(undefined4 *)(iVar2 + 0x70) = param_1;
    *(undefined4 *)(iVar2 + 0x74) = param_2;
    *(undefined4 *)(iVar2 + 0x78) = param_3;
  }
  return;
}



// 006bb880  Physics_ApplyGroundForce

/* AI guess (low): Physics_ApplyGroundForce - computes normal force vector, applies helper
   AI name (med): computes normal force vector, writes table record */

void Physics_ApplyGroundForce(undefined4 param_1,float *param_2,undefined4 param_3)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  int in_ECX;
  float fVar4;
  float fVar5;
  float local_c;
  float local_8;
  float local_4;
  
  uVar3 = *(uint *)(in_ECX + 0xe0) & 0xffff;
  iVar1 = (&g_HandleTable)[uVar3 * 2];
  if ((((&g_HandleTable_check)[uVar3 * 2] == *(int *)(in_ECX + 0xe0)) && (iVar1 != 0)) &&
     (-0.0 - param_2[2] < 0.94)) {
    fVar5 = -0.0 - param_2[1];
    fVar4 = -0.0 - *param_2;
    if (0.86 <= param_2[2]) {
      if (fVar4 == 0.0) {
        fVar4 = 1.0;
      }
      fVar4 = fVar4 / ABS(fVar4);
    }
    fVar2 = SQRT(fVar5 * fVar5 + fVar4 * fVar4 + 0.0);
    if (0.0001 < ABS(fVar2)) {
      fVar2 = 1.0 / fVar2;
      local_4 = *(float *)(iVar1 + 0x54);
      local_c = local_4 * fVar2 * fVar4;
      local_8 = local_4 * fVar2 * fVar5;
      local_4 = local_4 * fVar2 * 0.0;
      Table_WriteRecord0x60(param_1,&local_c,iVar1,param_3,*(undefined1 *)(in_ECX + 0x30));
    }
  }
  return;
}



// 006bba60  Handle_DispatchVfunc0xBC

/* AI guess (low): Handle_DispatchVfunc0xBC - validates handle, calls virtual slot 0xBC
   AI name (med): validates handle, calls virtual slot 0xBC */

void Handle_DispatchVfunc0xBC(int *param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = *(uint *)(in_ECX + 0xe4) & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0xe4)) &&
     ((&g_HandleTable)[uVar2 * 2] != 0)) {
    iVar1 = *param_1;
    *(undefined4 *)(in_ECX + 0x78) = 0;
                    /* WARNING: Could not recover jumptable at 0x006bbac4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0xbc))();
    return;
  }
  return;
}



// 006bbad0  Calc_ClampedBlendFactors

/* AI guess (low): Calc_ClampedBlendFactors - computes clamped blend factors from two sub-objects
   AI name (med): computes clamped blend factors from two sub-objects */

uint Calc_ClampedBlendFactors(float *param_1,float param_2,float param_3,float *param_4)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  uint uVar4;
  int in_ECX;
  float10 fVar5;
  float fVar6;
  
  uVar4 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  iVar1 = (&g_HandleTable)[uVar4 * 2];
  if (((&g_HandleTable_check)[uVar4 * 2] != *(uint *)(in_ECX + 0xd0)) || (iVar1 == 0)) {
    return (&g_HandleTable_check)[uVar4 * 2] & 0xffffff00;
  }
  bVar2 = true;
  if ((0.0001 < ABS(*(float *)(in_ECX + 0x3c))) &&
     ((fVar6 = param_2 / *(float *)(in_ECX + 0x3c), fVar6 <= 1.0 && (bVar2 = false, param_3 != 0.0))
     )) {
    *param_1 = fVar6;
    fVar5 = (float10)Wrap_GetScaledValue();
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)(iVar1 + 0x40) + 0x2c))(param_1);
    *param_4 = (float)fVar5;
    fVar6 = *(float *)(in_ECX + 0x88) * *(float *)(in_ECX + 0x44) * param_3 * (float)fVar5;
    *param_4 = fVar6;
    if (0.0 <= fVar6) {
      if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
    }
    else {
      fVar6 = 0.0;
    }
    *param_4 = fVar6;
  }
  if (((0.0001 < ABS(*(float *)(in_ECX + 0x40))) &&
      (fVar6 = param_2 / *(float *)(in_ECX + 0x40), fVar6 <= 1.0)) &&
     (bVar2 = false, param_3 != 0.0)) {
    *param_1 = fVar6;
    fVar5 = (float10)Wrap_GetScaledValue();
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)(iVar1 + 0x44) + 0x2c))(param_1);
    *param_4 = (float)fVar5;
    fVar6 = *(float *)(in_ECX + 0x88) * *(float *)(in_ECX + 0x48) * param_2 * (float)fVar5;
    *param_4 = fVar6;
    fVar3 = 0.0;
    if ((fVar6 < 0.0) || (fVar3 = 1.0, 1.0 < fVar6)) {
      fVar6 = fVar3;
    }
    *param_4 = fVar6;
  }
  return (uint)!bVar2;
}



// 006bbcf0  Anim_EvaluateCurveSet

/* AI name (med): evaluates curves via handle, clamps output values */

uint Anim_EvaluateCurveSet(float *param_1,float param_2,float *param_3)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  uint uVar4;
  int in_ECX;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float *in_stack_0000001c;
  
  uVar4 = *(uint *)(in_ECX + 0xdc) & 0xffff;
  iVar1 = (&g_HandleTable)[uVar4 * 2];
  if (((&g_HandleTable_check)[uVar4 * 2] != *(uint *)(in_ECX + 0xdc)) || (iVar1 == 0)) {
    return (&g_HandleTable_check)[uVar4 * 2] & 0xffffff00;
  }
  bVar2 = true;
  if ((0.0001 < ABS(*(float *)(in_ECX + 0x4c))) &&
     ((fVar7 = param_2 / *(float *)(in_ECX + 0x4c), fVar7 <= 1.0 &&
      (bVar2 = false, (float)param_3 != 0.0)))) {
    *param_1 = fVar7;
    fVar5 = (float10)Wrap_GetScaledValue();
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)(iVar1 + 0x40) + 0x2c))(param_1);
    fVar7 = (float)fVar5;
    *param_3 = fVar7;
    fVar6 = *(float *)(in_ECX + 0x88) * *(float *)(in_ECX + 0x50) * param_2 * fVar7;
    *param_3 = fVar6;
    fVar3 = -1.0;
    if ((fVar6 < -1.0) || (fVar3 = 1.0, 1.0 < fVar6)) {
      fVar6 = fVar3;
    }
    *param_3 = fVar6;
    fVar5 = (float10)Wrap_GetScaledValue();
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)(iVar1 + 0x44) + 0x2c))(param_1);
    fVar6 = (float)fVar5;
    *param_3 = fVar6;
    fVar7 = *(float *)(in_ECX + 0x88) * *(float *)(in_ECX + 0x50) * fVar7 * fVar6;
    *param_3 = fVar7;
    fVar3 = -1.0;
    if ((fVar7 < -1.0) || (fVar3 = 1.0, 1.0 < fVar7)) {
      fVar7 = fVar3;
    }
    *param_3 = fVar7;
    fVar5 = (float10)Wrap_GetScaledValue();
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)(iVar1 + 0x48) + 0x2c))(param_1);
    *param_3 = (float)fVar5;
    fVar7 = *(float *)(in_ECX + 0x88) * *(float *)(in_ECX + 0x50) * fVar6 * (float)fVar5;
    *param_3 = fVar7;
    fVar6 = -1.0;
    if ((fVar7 < -1.0) || (fVar6 = 1.0, 1.0 < fVar7)) {
      fVar7 = fVar6;
    }
    *param_3 = fVar7;
    fVar5 = (float10)Wrap_GetScaledValue();
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)(iVar1 + 0x4c) + 0x2c))(param_1);
    *in_stack_0000001c = (float)fVar5;
    fVar7 = *(float *)(in_ECX + 0x88) * *(float *)(in_ECX + 0x50) * (float)param_3 * (float)fVar5;
    *in_stack_0000001c = fVar7;
    fVar6 = -1.0;
    if ((fVar7 < -1.0) || (fVar6 = 1.0, 1.0 < fVar7)) {
      fVar7 = fVar6;
    }
    *in_stack_0000001c = fVar7;
    if (*(char *)(in_ECX + 0x32) != '\0') {
      *param_3 = *(float *)(in_ECX + 0x34) * *param_3;
      *in_stack_0000001c = *(float *)(in_ECX + 0x38) * *in_stack_0000001c;
    }
  }
  return (uint)!bVar2;
}



// 006bc000  Anim_ApplyChannelsWeighted

/* AI guess (low): Anim_ApplyChannelsWeighted - Evaluates many channel values through vtable and
   scales by weight
   AI name (med): evaluates channel values through vtable, scales by weight */

uint Anim_ApplyChannelsWeighted
               (float *param_1,float param_2,float param_3,undefined4 *param_4,int *param_5)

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
  iVar1 = (&g_HandleTable)[uVar3 * 2];
  uVar3 = (&g_HandleTable_check)[uVar3 * 2];
  if ((uVar3 != *(uint *)(in_ECX + 0xd4)) || (iVar1 == 0)) {
    return uVar3 & 0xffffff00;
  }
  uStack_1c = (float)CONCAT13(1,(uint3)uStack_1c);
  if ((0.0001 < ABS(*(float *)(in_ECX + 0x54))) &&
     ((param_2 = param_2 / *(float *)(in_ECX + 0x54), param_2 <= 1.0 &&
      (uStack_1c = (float)(uint)(uint3)uStack_1c, param_3 != 0.0)))) {
    *param_1 = param_2;
    Singleton_GetGlobalTable();
    param_1[1] = *(float *)(in_ECX + 0x9c);
    fVar4 = (float10)Wrap_GetScaledValue();
    piVar2 = *(int **)(iVar1 + 0x40);
    param_1[2] = (float)fVar4;
    (**(code **)(*piVar2 + 0x2c))(param_1);
    param_1[1] = *(float *)(in_ECX + 0xa0);
    fVar4 = (float10)Wrap_GetScaledValue();
    piVar2 = *(int **)(iVar1 + 0x44);
    param_1[2] = (float)fVar4;
    (**(code **)(*piVar2 + 0x2c))(param_1);
    param_1[1] = *(float *)(in_ECX + 0xa4);
    fVar4 = (float10)Wrap_GetScaledValue();
    piVar2 = *(int **)(iVar1 + 0x48);
    param_1[2] = (float)fVar4;
    fVar4 = (float10)(**(code **)(*piVar2 + 0x2c))(param_1);
    Static_GetInitBlock();
    param_1[1] = *(float *)(in_ECX + 0xa8);
    fVar5 = (float10)Wrap_GetScaledValue();
    piVar2 = *(int **)(iVar1 + 0x4c);
    param_1[2] = (float)fVar5;
    (**(code **)(*piVar2 + 0x2c))(param_1);
    param_1[1] = *(float *)(in_ECX + 0xac);
    fVar5 = (float10)Wrap_GetScaledValue();
    piVar2 = *(int **)(iVar1 + 0x50);
    param_1[2] = (float)fVar5;
    (**(code **)(*piVar2 + 0x2c))(param_1);
    param_1[1] = *(float *)(in_ECX + 0xb0);
    fVar5 = (float10)Wrap_GetScaledValue();
    piVar2 = *(int **)(iVar1 + 0x54);
    param_1[2] = (float)fVar5;
    (**(code **)(*piVar2 + 0x2c))(param_1);
    uStack_1c = *(float *)(in_ECX + 0x88) * *(float *)(in_ECX + 0x58) * (float)pfStack_c * uStack_1c
    ;
    if (*(char *)(in_ECX + 0x32) != '\0') {
      uStack_1c = *(float *)(in_ECX + 0x94) * uStack_1c;
    }
    param_1[1] = *(float *)(in_ECX + 0xb4);
    fVar5 = (float10)Wrap_GetScaledValue();
    piVar2 = *(int **)(iVar1 + 0x58);
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(*piVar2 + 0x2c))(param_1);
    *pfStack_4 = (float)fVar5;
    param_1[1] = *(float *)(in_ECX + 0xb8);
    fVar5 = (float10)Wrap_GetScaledValue();
    piVar2 = *(int **)(iVar1 + 0x5c);
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(*piVar2 + 0x2c))(param_1);
    pfStack_4[1] = (float)fVar5;
    param_1[1] = *(float *)(in_ECX + 0xbc);
    fVar5 = (float10)Wrap_GetScaledValue();
    piVar2 = *(int **)(iVar1 + 0x60);
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(*piVar2 + 0x2c))(param_1);
    pfStack_4[2] = (float)fVar5;
    param_1[1] = *(float *)(in_ECX + 0xc0);
    fVar5 = (float10)Wrap_GetScaledValue();
    piVar2 = *(int **)(iVar1 + 100);
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(*piVar2 + 0x2c))(param_1);
    *pfStack_c = (float)fVar5;
    param_1[1] = *(float *)(in_ECX + 0xc4);
    fVar5 = (float10)Wrap_GetScaledValue();
    piVar2 = *(int **)(iVar1 + 0x68);
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(*piVar2 + 0x2c))(param_1);
    pfStack_c[1] = (float)fVar5;
    param_1[1] = *(float *)(in_ECX + 200);
    fVar5 = (float10)Wrap_GetScaledValue();
    piVar2 = *(int **)(iVar1 + 0x6c);
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(*piVar2 + 0x2c))(param_1);
    pfStack_c[2] = (float)fVar5;
    *param_5 = iVar1;
    param_5[1] = uVar3;
    param_5[2] = (int)(float)fVar4;
    *param_4 = pfStack_c;
    param_4[1] = uStack_8;
    param_4[2] = pfStack_4;
  }
  return (uint)(uStack_1c._3_1_ == '\0');
}



// 006bc4b0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4abb4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110043c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::Feedback");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0xb,0x65,7,&DAT_00f3f934);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006bb650;
  DAT_01941a90 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006bc5b0  PixelStorm::Feedback::vf00

Feedback * __thiscall PixelStorm::Feedback::vf00(Feedback *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006bc5e0  PixelStorm::Feedback::vf01

void __thiscall PixelStorm::Feedback::vf01(Feedback *this,int *param_2,uint *param_3,int param_4)

{
  Feedback *pFVar1;
  Feedback *pFVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01941a90);
  Stub_NoOp_46d8a0(param_2,uVar3,iVar6);
  if (*(int *)(param_4 + 0xc) < 1) {
    pFVar1 = this + 0x10;
    piVar4 = (int *)(**(code **)(*param_2 + 0x18))(pFVar1,8);
    (**(code **)(*piVar4 + 0x18))(this + 0x18,8);
    (**(code **)(*param_2 + 0x18))(this + 0x20,8);
    (**(code **)(*param_2 + 0x18))(this + 0x28,8);
    (**(code **)(*param_2 + 0x18))(this + 0x31,1);
    if (0x5fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x32,1);
    }
    piVar4 = (int *)(**(code **)(*param_2 + 0x18))(this + 0x3c,4);
    (**(code **)(*piVar4 + 0x18))(this + 0x40,4);
    piVar4 = (int *)(**(code **)(*param_2 + 0x18))(this + 0x44,4);
    (**(code **)(*piVar4 + 0x18))(this + 0x48,4);
    piVar4 = (int *)(**(code **)(*param_2 + 0x18))(this + 0x4c,4);
    (**(code **)(*piVar4 + 0x18))(this + 0x50,4);
    piVar4 = (int *)(**(code **)(*param_2 + 0x18))(this + 0x54,4);
    (**(code **)(*piVar4 + 0x18))(this + 0x58,4);
    if (0x4fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x5c,4);
    }
    (**(code **)(*param_2 + 0x18))(this + 0x68,4);
    uVar3 = 4;
    (**(code **)(*param_2 + 0x18))(this + 0x6c,4);
    if (0x6fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x70,4);
      (**(code **)(*param_2 + 0x18))(this + 0x30,1);
    }
    (**(code **)(*param_2 + 0x18))(this + 0x60,8);
    (**(code **)(*param_2 + 0x18))(this + 0x74,4);
    *(undefined4 *)(this + 0x78) = *(undefined4 *)(this + 0x74);
    pFVar2 = this + 0x80;
    (**(code **)(*param_2 + 0x18))(pFVar2,8);
    if ((*(int *)pFVar1 != DAT_01277b08) || (*(int *)(this + 0x14) != DAT_01277b0c)) {
      uVar5 = Resource_LoadAndPublish(pFVar1,uVar3);
      Handle_AssignNodeRef(uVar5);
    }
    if ((*(int *)(this + 0x18) != DAT_01277b08) || (*(int *)(this + 0x1c) != DAT_01277b0c)) {
      uVar5 = Resource_LoadAndPublish(this + 0x18,uVar3);
      Handle_AssignNodeRef(uVar5);
    }
    if ((*(int *)(this + 0x20) != DAT_01277b08) || (*(int *)(this + 0x24) != DAT_01277b0c)) {
      iVar6 = IO_ConstructStreamAndCall(this + 0x20,uVar3,4,DAT_019420bc);
      if (iVar6 == 0) {
        *(undefined4 *)(this + 0xd8) = 0;
      }
      else {
        *(undefined4 *)(this + 0xd8) = *(undefined4 *)(iVar6 + 4);
      }
    }
    if ((*(int *)(this + 0x28) != DAT_01277b08) || (*(int *)(this + 0x2c) != DAT_01277b0c)) {
      uVar5 = Resource_LoadAndPublish(this + 0x28,uVar3);
      Handle_AssignNodeRef(uVar5);
    }
    if ((*(int *)(this + 0x60) != DAT_01277b08) || (*(int *)(this + 100) != DAT_01277b0c)) {
      uVar5 = Resource_LoadAndPublish(this + 0x60,uVar3);
      Handle_AssignNodeRef(uVar5);
    }
    if ((*(int *)pFVar2 != DAT_01277b08) || (*(int *)(this + 0x84) != DAT_01277b0c)) {
      uVar3 = Resource_LoadAndPublish(pFVar2,uVar3);
      Handle_AssignNodeRef(uVar3);
    }
    *(undefined4 *)(this + 0x88) = 0x3f800000;
  }
  return;
}



// 006bc8e0  Pose_ComputeDeltaMatrix

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_ProcessDispatchMany - Many helper calls, no clear purpose
   AI name (med): compares transforms, writes delta matrix when changed */

uint Pose_ComputeDeltaMatrix(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [12];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  uVar2 = *(uint *)(in_ECX + 0xd8) & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] != *(uint *)(in_ECX + 0xd8)) ||
     ((&g_HandleTable)[uVar2 * 2] == 0)) {
    return (&g_HandleTable_check)[uVar2 * 2] & 0xffffff00;
  }
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  local_7c = DAT_012779a8;
  local_78 = DAT_012779ac;
  local_74 = DAT_012779b0;
  Table_GetValueByWordKey3();
  Motion_UpdateTrackingVec(&local_70,param_1,&local_7c,0x38d1b717);
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  local_64 = DAT_01277994;
  local_60 = DAT_01277998;
  local_5c = DAT_0127799c;
  Handle_LookupObject2();
  Pose_InterpolateAngles(local_4c,param_1,&local_64,0x38d1b717);
  local_58 = 0x3c23d70a;
  local_54 = 0x3c23d70a;
  local_50 = 0x3c23d70a;
  if ((((ABS(local_70 - local_7c) <= 0.01) && (ABS(local_6c - local_78) <= 0.01)) &&
      (ABS(local_68 - local_74) <= 0.01)) &&
     (cVar1 = Vec3_WithinTolerance(&local_64,&local_58), cVar1 != '\0')) {
    uVar3 = Mat3x4_GetIdentitySingleton();
    Mat3x4_CopyFromBlock(uVar3);
    return 0;
  }
  Mat3_SetFromEulerAngles(local_4c);
  *param_2 = local_40;
  param_2[1] = local_3c;
  param_2[2] = local_38;
  param_2[3] = local_34;
  param_2[4] = local_30;
  param_2[5] = local_2c;
  param_2[6] = local_28;
  param_2[7] = local_24;
  param_2[8] = local_20;
  param_2[9] = local_70;
  param_2[10] = local_6c;
  param_2[0xb] = local_68;
  return 1;
}



// 006bcc00  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,float param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  bool bVar14;
  char cVar15;
  float *pfVar16;
  int in_ECX;
  float10 fVar17;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float fStack_d0;
  float local_bc;
  float fStack_b8;
  float fStack_b4;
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
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  float fStack_70;
  float fStack_6c;
  undefined **local_68 [3];
  undefined1 local_5c [12];
  undefined1 local_50 [4];
  undefined4 local_4c;
  undefined4 local_40;
  
  if (DAT_01941aa0 == (float *)0x0) {
    pfVar16 = (float *)Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
    if (pfVar16 == (float *)0x0) {
      std::exception::exception((exception *)local_68,&PTR_s_bad_allocation_0110043c,1);
      local_68[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_68,(ThrowInfo *)&DAT_01050758);
    }
    *pfVar16 = 1.0;
    pfVar16[1] = 0.0;
    pfVar16[2] = 0.0;
    pfVar16[3] = 0.0;
    pfVar16[4] = 1.0;
    pfVar16[5] = 0.0;
    pfVar16[6] = 0.0;
    pfVar16[7] = 0.0;
    pfVar16[8] = 1.0;
    pfVar16[9] = 0.0;
    pfVar16[10] = 0.0;
    pfVar16[0xb] = 0.0;
    DAT_01941aa0 = pfVar16;
  }
  *DAT_01941aa0 = 1.0;
  DAT_01941aa0[1] = 0.0;
  DAT_01941aa0[2] = 0.0;
  DAT_01941aa0[3] = 0.0;
  DAT_01941aa0[4] = 1.0;
  DAT_01941aa0[5] = 0.0;
  DAT_01941aa0[6] = 0.0;
  DAT_01941aa0[7] = 0.0;
  DAT_01941aa0[8] = 1.0;
  DAT_01941aa0[9] = 0.0;
  DAT_01941aa0[10] = 0.0;
  DAT_01941aa0[0xb] = 0.0;
  local_40 = *(undefined4 *)(in_ECX + 0xcc);
  local_4c = *(undefined4 *)(in_ECX + 0x98);
  bVar14 = true;
  local_78 = 0;
  local_7c = 0;
  cVar15 = Calc_ClampedBlendFactors(local_50,param_2,param_3,&local_78,&local_7c);
  if (cVar15 != '\0') {
    bVar14 = false;
    if (param_3 == 0.0) {
      DAT_01941a94 = 0;
    }
    else {
      _DAT_01941a98 = local_78;
      _DAT_01941a9c = local_7c;
      DAT_01941a94 = 1;
    }
  }
  cVar15 = Pose_ComputeDeltaMatrix(param_1,&local_b0);
  pfVar16 = DAT_01941aa0;
  if (cVar15 != '\0') {
    DAT_01941a95 = 1;
    fVar6 = *DAT_01941aa0;
    fVar7 = DAT_01941aa0[1];
    fVar8 = DAT_01941aa0[2];
    pfVar1 = DAT_01941aa0 + 1;
    pfVar2 = DAT_01941aa0 + 2;
    local_f0 = fVar6 * local_b0 + fVar7 * local_a4 + fVar8 * local_98;
    pfVar3 = DAT_01941aa0 + 3;
    local_e4 = DAT_01941aa0[3] * local_b0 + DAT_01941aa0[4] * local_a4 + DAT_01941aa0[5] * local_98;
    pfVar4 = DAT_01941aa0 + 6;
    local_d8 = DAT_01941aa0[6] * local_b0 + DAT_01941aa0[7] * local_a4 + DAT_01941aa0[8] * local_98;
    fVar9 = DAT_01941aa0[9];
    pfVar5 = DAT_01941aa0 + 9;
    fVar10 = DAT_01941aa0[10];
    fVar11 = DAT_01941aa0[0xb];
    bVar14 = false;
    local_ec = fVar6 * local_ac + fVar7 * local_a0 + fVar8 * local_94;
    local_e0 = *pfVar3 * local_ac + DAT_01941aa0[4] * local_a0 + DAT_01941aa0[5] * local_94;
    local_d4 = *pfVar4 * local_ac + DAT_01941aa0[7] * local_a0 + DAT_01941aa0[8] * local_94;
    fVar12 = DAT_01941aa0[0xb];
    local_e8 = fVar6 * local_a8 + fVar7 * local_9c + fVar8 * local_90;
    local_dc = *pfVar3 * local_a8 + DAT_01941aa0[4] * local_9c + DAT_01941aa0[5] * local_90;
    fVar6 = *pfVar4;
    fVar7 = DAT_01941aa0[7];
    fVar8 = DAT_01941aa0[8];
    fVar13 = DAT_01941aa0[0xb];
    *DAT_01941aa0 = local_f0;
    *pfVar1 = local_ec;
    *pfVar2 = local_e8;
    *pfVar3 = local_e4;
    pfVar16[4] = local_e0;
    pfVar16[5] = local_dc;
    *pfVar4 = local_d8;
    pfVar16[7] = local_d4;
    pfVar16[8] = fVar6 * local_a8 + fVar7 * local_9c + fVar8 * local_90;
    *pfVar5 = fVar9 * local_b0 + fVar10 * local_a4 + fVar11 * local_98 + local_8c;
    pfVar16[10] = fVar9 * local_ac + fVar10 * local_a0 + fVar12 * local_94 + local_88;
    pfVar16[0xb] = fVar9 * local_a8 + fVar10 * local_9c + fVar13 * local_90 + local_84;
  }
  cVar15 = Anim_ApplyChannelsWeighted
                     (local_50,param_2,param_3,&local_bc,&local_74,local_5c,local_68);
  if ((cVar15 != '\0') && (bVar14 = false, param_3 != 0.0)) {
    DAT_01941a95 = 1;
    fVar17 = (float10)_CIsin();
    local_bc = (float)fVar17 * local_bc;
    fVar17 = (float10)_CIsin();
    fStack_b8 = (float)fVar17 * fStack_b8;
    fVar17 = (float10)_CIsin();
    fStack_b4 = (float)fVar17 * fStack_b4;
    fVar17 = (float10)_CIsin();
    local_74 = (float)fVar17 * local_74;
    fVar17 = (float10)_CIsin();
    fStack_70 = (float)fVar17 * fStack_70;
    fVar17 = (float10)_CIsin();
    fStack_6c = (float)fVar17 * fStack_6c;
    Mat3_SetFromEulerAngles(&local_74);
    fVar6 = *DAT_01941aa0;
    fVar7 = DAT_01941aa0[1];
    fVar8 = DAT_01941aa0[2];
    local_b0 = fVar6 * local_f0 + fVar7 * local_e4 + fVar8 * local_d8;
    local_a4 = DAT_01941aa0[4] * local_e4 + DAT_01941aa0[3] * local_f0 + DAT_01941aa0[5] * local_d8;
    local_98 = DAT_01941aa0[7] * local_e4 + DAT_01941aa0[6] * local_f0 + DAT_01941aa0[8] * local_d8;
    local_8c = DAT_01941aa0[10] * local_e4 + DAT_01941aa0[9] * local_f0 +
               DAT_01941aa0[0xb] * local_d8 + local_bc;
    local_ac = fVar6 * local_ec + fVar7 * local_e0 + fVar8 * local_d4;
    local_a0 = DAT_01941aa0[4] * local_e0 + DAT_01941aa0[3] * local_ec + DAT_01941aa0[5] * local_d4;
    local_94 = DAT_01941aa0[7] * local_e0 + DAT_01941aa0[6] * local_ec + DAT_01941aa0[8] * local_d4;
    local_88 = DAT_01941aa0[10] * local_e0 + DAT_01941aa0[9] * local_ec +
               DAT_01941aa0[0xb] * local_d4 + fStack_b8;
    local_a8 = fVar6 * local_e8 + fVar7 * local_dc + fVar8 * fStack_d0;
    local_9c = DAT_01941aa0[4] * local_dc + DAT_01941aa0[3] * local_e8 + DAT_01941aa0[5] * fStack_d0
    ;
    local_90 = DAT_01941aa0[7] * local_dc + DAT_01941aa0[6] * local_e8 + DAT_01941aa0[8] * fStack_d0
    ;
    local_84 = DAT_01941aa0[10] * local_dc + DAT_01941aa0[9] * local_e8 +
               DAT_01941aa0[0xb] * fStack_d0 + fStack_b4;
    Mat3x4_CopyFrom(&local_b0);
  }
  return !bVar14;
}



// 006bd6e0  Orient_UpdateFromVector

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Orient_UpdateFromVector - Normalizes direction vector, updates orientation fields
   AI name (med): normalizes direction vector, updates orientation fields */

void Orient_UpdateFromVector(float param_1,float *param_2)

{
  float fVar1;
  uint3 uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_50;
  float local_4c;
  float local_48;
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
  fVar7 = *param_2;
  if (((_DAT_01277a08 < ABS(fVar7 - DAT_012779f8)) ||
      (_DAT_01277a0c < ABS(param_2[1] - DAT_012779fc))) ||
     (_DAT_01277a10 < ABS(param_2[2] - DAT_01277a00))) {
    fVar1 = 1.0 / SQRT(param_2[1] * param_2[1] + fVar7 * fVar7 + param_2[2] * param_2[2]);
    *(float *)(in_ECX + 0x8c) = fVar7 * fVar1;
    *(float *)(in_ECX + 0x90) = param_2[1] * fVar1;
    *(float *)(in_ECX + 0x94) = param_2[2] * fVar1;
  }
  else {
    *(undefined4 *)(in_ECX + 0x8c) = 0;
    *(undefined4 *)(in_ECX + 0x90) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x94) = 0;
  }
  if (*(char *)(in_ECX + 0x32) != '\0') {
    if (-0.998 <= *(float *)(in_ECX + 0x94)) {
      if (0.0 < *(float *)(in_ECX + 0x94)) {
        fVar7 = *(float *)(in_ECX + 0x90);
        fVar1 = SQRT(1.0 - fVar7 * fVar7);
        if (*(float *)(in_ECX + 0x8c) < 0.0) {
          *(float *)(in_ECX + 0x34) = -0.0 - fVar1;
          *(float *)(in_ECX + 0x38) = -0.0 - fVar7;
        }
        else {
          *(float *)(in_ECX + 0x34) = fVar1;
          *(float *)(in_ECX + 0x38) = -0.0 - fVar7;
        }
        goto LAB_006bd9fb;
      }
      fVar7 = -0.0 - *(float *)(in_ECX + 0x90);
      *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(in_ECX + 0x8c);
    }
    else {
      uVar3 = Rand_NextWord();
      uVar3 = uVar3 & 0x80000001;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
      }
      *(float *)(in_ECX + 0x34) =
           *(float *)(in_ECX + 0x94) * 0.25 * (float)(int)((-(uint)(uVar3 != 0) & 2) - 1);
      fVar7 = (-0.0 - *(float *)(in_ECX + 0x94)) * 0.5;
    }
    *(float *)(in_ECX + 0x38) = fVar7;
  }
LAB_006bd9fb:
  uVar2 = Rand_NextWord();
  *(float *)(in_ECX + 0x98) = (float)uVar2 * DAT_0126e4b8;
  pfVar6 = (float *)(in_ECX + 0x9c);
  iVar5 = 0xc;
  do {
    uVar2 = Rand_NextWord();
    *pfVar6 = (float)uVar2 * DAT_0126e4b8;
    pfVar6 = pfVar6 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (0.0001 < ABS(*(float *)(in_ECX + 0x5c) - 0.0)) {
    local_6c = *(float *)(in_ECX + 0x8c);
    local_68 = *(float *)(in_ECX + 0x90);
    local_64 = *(float *)(in_ECX + 0x94);
    param_1 = *(float *)(in_ECX + 0x5c) * param_1;
    uVar3 = *(uint *)(in_ECX + 0xd8) & 0xffff;
    iVar5 = (&g_HandleTable)[uVar3 * 2];
    local_50 = param_1 * local_6c;
    local_4c = local_68 * param_1;
    local_48 = local_64 * param_1;
    if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(in_ECX + 0xd8)) && (iVar5 != 0)) {
      uVar3 = *(uint *)(iVar5 + 0xc) & 0xffff;
      iVar4 = (&g_HandleTable)[uVar3 * 2];
      if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(iVar5 + 0xc)) {
        iVar4 = 0;
      }
      *(undefined1 *)(iVar4 + 0x60) = 1;
      *(float *)(iVar4 + 0x70) = local_50;
      *(float *)(iVar4 + 0x74) = local_4c;
      *(float *)(iVar4 + 0x78) = local_48;
    }
    local_40 = 0x3f800000;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0x3f800000;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0x3f800000;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    Matrix_BuildOrthonormalFrame(&local_6c,2,1,0);
    Mat3_ToEulerAngles(&local_40);
    uVar3 = *(uint *)(in_ECX + 0xd8) & 0xffff;
    iVar5 = (&g_HandleTable)[uVar3 * 2];
    if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(in_ECX + 0xd8)) && (iVar5 != 0)) {
      uVar3 = *(uint *)(iVar5 + 0x10) & 0xffff;
      iVar4 = (&g_HandleTable)[uVar3 * 2];
      if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(iVar5 + 0x10)) {
        iVar4 = 0;
      }
      *(undefined1 *)(iVar4 + 0x60) = 1;
      *(undefined4 *)(iVar4 + 0x70) = local_60;
      *(undefined4 *)(iVar4 + 0x74) = local_5c;
      *(undefined4 *)(iVar4 + 0x78) = local_58;
    }
  }
  return;
}



// 006bdcf0  Actor_UpdateMovementStep

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Actor_UpdateMovementStep - Movement step with timers, trace results and vfunc
   calls
   AI name (med): movement step with timers, trace results, vfunc calls */

bool Actor_UpdateMovementStep(float param_1,float param_2,float param_3,int *param_4,char param_5)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined8 *puVar4;
  code *pcVar5;
  int in_ECX;
  float unaff_EDI;
  float fVar6;
  float fVar7;
  float fStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 local_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_40;
  
  fVar7 = *(float *)(in_ECX + 0x74);
  bVar1 = true;
  if (*(float *)(in_ECX + 0x78) < fVar7) {
    if ((*(char *)(in_ECX + 0x31) == '\0') || (param_5 != '\0')) {
      *(float *)(in_ECX + 0x78) = *(float *)(in_ECX + 0x78) + param_1;
    }
    if (*(float *)(in_ECX + 0x78) <= fVar7) {
      bVar1 = false;
    }
    else {
      *(float *)(in_ECX + 0x78) = fVar7;
      if (0 < param_4[0x42]) {
        piVar3 = (int *)HandleTable_Resolve();
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0xc0))();
        }
      }
    }
  }
  memset(local_50,0,0x40);
  uStack_40 = *(undefined4 *)(in_ECX + 0xcc);
  uStack_4c = *(undefined4 *)(in_ECX + 0x98);
  uStack_bc = 0;
  uStack_c0 = 0;
  cVar2 = Calc_ClampedBlendFactors(local_50,param_2,param_3,&uStack_bc,&uStack_c0);
  if ((cVar2 != '\0') && (bVar1 = false, param_3 != 0.0)) {
    (**(code **)(*param_4 + 0x90))(uStack_bc,uStack_c0);
  }
  puVar4 = (undefined8 *)Mat3x4_GetIdentitySingleton();
  uStack_80 = *puVar4;
  uStack_78 = puVar4[1];
  uStack_70 = puVar4[2];
  uStack_68 = puVar4[3];
  uStack_60 = puVar4[4];
  uStack_58 = puVar4[5];
  cVar2 = Pose_ComputeDeltaMatrix(param_1,&uStack_80);
  if (cVar2 != '\0') {
    bVar1 = false;
    (**(code **)(*param_4 + 0x94))(&uStack_80);
  }
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  uStack_a0 = CONCAT44(DAT_01279044,DAT_01279040);
  uStack_98 = DAT_01279048;
  if ((_DAT_0127906c & 1) == 0) {
    _DAT_0127906c = _DAT_0127906c | 1;
    DAT_01279060 = 0;
    DAT_01279064 = 0;
    DAT_01279068 = 0;
  }
  uStack_94 = CONCAT44(DAT_01279064,DAT_01279060);
  uStack_8c = DAT_01279068;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  uStack_b8 = CONCAT44(DAT_01279044,DAT_01279040);
  uStack_b0 = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  uStack_ac = CONCAT44(DAT_01279044,DAT_01279040);
  uStack_a4 = DAT_01279048;
  cVar2 = Anim_ApplyChannelsWeighted
                    (local_50,param_2,param_3,&uStack_a0,&uStack_94,&uStack_b8,&uStack_ac);
  if ((cVar2 != '\0') && (bVar1 = false, param_3 != 0.0)) {
    if (2.0 <= (float)uStack_b8) {
      pcVar5 = *(code **)(*param_4 + 0xa0);
    }
    else {
      pcVar5 = *(code **)(*param_4 + 0x9c);
    }
    fVar7 = (float)uStack_a0;
    (*pcVar5)(0,(float)uStack_a0,(float)uStack_b8,param_2);
    if (2.0 <= fStack_c4) {
      pcVar5 = *(code **)(*param_4 + 0xa0);
    }
    else {
      pcVar5 = *(code **)(*param_4 + 0x9c);
    }
    fVar6 = fStack_c4;
    (*pcVar5)(1,(undefined4)uStack_ac,fStack_c4,param_2);
    if (2.0 <= unaff_EDI) {
      pcVar5 = *(code **)(*param_4 + 0xa0);
    }
    else {
      pcVar5 = *(code **)(*param_4 + 0x9c);
    }
    (*pcVar5)(2,(float)uStack_b8,unaff_EDI);
    if (2.0 <= fVar7) {
      pcVar5 = *(code **)(*param_4 + 0xa8);
    }
    else {
      pcVar5 = *(code **)(*param_4 + 0xa4);
    }
    (*pcVar5)(0,fStack_c4,fVar7,param_2);
    if (2.0 <= fVar6) {
      pcVar5 = *(code **)(*param_4 + 0xa8);
    }
    else {
      pcVar5 = *(code **)(*param_4 + 0xa4);
    }
    (*pcVar5)(1,unaff_EDI,fVar6,param_2);
    if (2.0 <= param_2) {
      pcVar5 = *(code **)(*param_4 + 0xa8);
    }
    else {
      pcVar5 = *(code **)(*param_4 + 0xa4);
    }
    (*pcVar5)(2,fVar7,param_2,param_2);
  }
  cVar2 = Anim_EvaluateCurveSet
                    (local_50,param_2,param_3,&uStack_84,&uStack_88,&uStack_c0,&uStack_bc);
  if ((cVar2 != '\0') && (bVar1 = false, param_3 != 0.0)) {
    (**(code **)(*param_4 + 0x98))(uStack_84,uStack_88,uStack_c0,uStack_bc);
  }
  return !bVar1;
}



// 006be210  Global_ReleaseSingleton

/* AI name (med): releases global holder then nulls it */

void Global_ReleaseSingleton(void)

{
  if (DAT_019420b0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019420b0)(1);
  }
  DAT_019420b0 = (undefined4 *)0x0;
  return;
}



// 006be2a0  PixelStorm::RumbleTemplate::ctor_dtor

void __thiscall PixelStorm::RumbleTemplate::ctor_dtor(RumbleTemplate *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4abd8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  (**(code **)(**(int **)(this + 0x40) + 0x10))(uVar1);
  (**(code **)(**(int **)(this + 0x44) + 0x10))();
  local_4 = 0xffffffff;
  Class_ClearTwoArraysRelease();
  ExceptionList = local_c;
  return;
}



// 006be320  Singleton_Destroy5

/* AI name (med): Calls virtual dtor on global object then nulls it */

void Singleton_Destroy5(void)

{
  if (DAT_019420b4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019420b4)(1);
  }
  DAT_019420b4 = (undefined4 *)0x0;
  return;
}



// 006be3e0  PixelStorm::ScreenShakeTemplate::ctor_dtor

void __thiscall PixelStorm::ScreenShakeTemplate::ctor_dtor(ScreenShakeTemplate *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4ac08;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  (**(code **)(**(int **)(this + 0x40) + 0x10))(uVar1);
  (**(code **)(**(int **)(this + 0x44) + 0x10))();
  (**(code **)(**(int **)(this + 0x48) + 0x10))();
  (**(code **)(**(int **)(this + 0x4c) + 0x10))();
  (**(code **)(**(int **)(this + 0x50) + 0x10))();
  (**(code **)(**(int **)(this + 0x54) + 0x10))();
  (**(code **)(**(int **)(this + 0x58) + 0x10))();
  if (*(int **)(this + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x5c) + 0x10))();
    (**(code **)(**(int **)(this + 0x60) + 0x10))();
    (**(code **)(**(int **)(this + 100) + 0x10))();
    (**(code **)(**(int **)(this + 0x68) + 0x10))();
    (**(code **)(**(int **)(this + 0x6c) + 0x10))();
  }
  local_4 = 0xffffffff;
  Class_ClearTwoArraysRelease();
  ExceptionList = local_c;
  return;
}



// 006be4d0  Global_ReleaseObject_006be4d0

/* AI name (med): releases global object and clears pointer */

void Global_ReleaseObject_006be4d0(void)

{
  if (DAT_019420b8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019420b8)(1);
  }
  DAT_019420b8 = (undefined4 *)0x0;
  return;
}



// 006be570  PixelStorm::StickMoveTemplate::ctor_dtor

void __thiscall PixelStorm::StickMoveTemplate::ctor_dtor(StickMoveTemplate *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4ac38;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  (**(code **)(**(int **)(this + 0x40) + 0x10))(uVar1);
  (**(code **)(**(int **)(this + 0x44) + 0x10))();
  (**(code **)(**(int **)(this + 0x48) + 0x10))();
  (**(code **)(**(int **)(this + 0x4c) + 0x10))();
  local_4 = 0xffffffff;
  Class_ClearTwoArraysRelease();
  ExceptionList = local_c;
  return;
}



// 006be600  Global_ReleaseSlot19420bc

/* AI guess (low): Global_ReleaseSlot19420bc - Calls release on global slot and nulls it
   AI name (med): releases global slot object and nulls it */

void Global_ReleaseSlot19420bc(void)

{
  if (DAT_019420bc != (undefined4 *)0x0) {
    (**(code **)*DAT_019420bc)(1);
  }
  DAT_019420bc = (undefined4 *)0x0;
  return;
}



// 006be630  Global_ReleaseDtor_4

/* AI name (med): calls global object vtable dtor then nulls pointer */

void Global_ReleaseDtor_4(void)

{
  if (DAT_019420c0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019420c0)(1);
  }
  DAT_019420c0 = (undefined4 *)0x0;
  return;
}



// 006be6c0  PixelStorm::RumbleTemplate::vf00

RumbleTemplate * __thiscall PixelStorm::RumbleTemplate::vf00(RumbleTemplate *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006be6f0  PixelStorm::RumbleTemplate::vf01

void __thiscall
PixelStorm::RumbleTemplate::vf01
          (RumbleTemplate *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019420b0);
  Resource_LoadStreamPos(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x40) = uVar1;
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x44) = uVar1;
  }
  return;
}



// 006be750  PixelStorm::RumbleTemplate::vf02

void __thiscall PixelStorm::RumbleTemplate::vf02(undefined4 param_1,undefined4 param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
  }
  return;
}



// 006be7a0  PixelStorm::ScreenShakeTemplate::vf00

ScreenShakeTemplate * __thiscall
PixelStorm::ScreenShakeTemplate::vf00(ScreenShakeTemplate *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006be7d0  PixelStorm::ScreenShakeTemplate::vf01

void __thiscall
PixelStorm::ScreenShakeTemplate::vf01
          (ScreenShakeTemplate *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019420b4);
  Resource_LoadStreamPos(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x40) = uVar1;
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x44) = uVar1;
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x48) = uVar1;
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x4c) = uVar1;
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x50) = uVar1;
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x54) = uVar1;
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x58) = uVar1;
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x5c) = uVar1;
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x60) = uVar1;
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 100) = uVar1;
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x68) = uVar1;
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x6c) = uVar1;
  }
  return;
}



// 006be8e0  PixelStorm::ScreenShakeTemplate::vf02

void __thiscall
PixelStorm::ScreenShakeTemplate::vf02(undefined4 param_1,undefined4 param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
  }
  return;
}



// 006be990  PixelStorm::StickMoveTemplate::vf00

StickMoveTemplate * __thiscall
PixelStorm::StickMoveTemplate::vf00(StickMoveTemplate *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006be9c0  PixelStorm::StickMoveTemplate::vf01

void __thiscall
PixelStorm::StickMoveTemplate::vf01
          (StickMoveTemplate *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019420b8);
  Resource_LoadStreamPos(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x40) = uVar1;
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x44) = uVar1;
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x48) = uVar1;
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x4c) = uVar1;
  }
  return;
}



// 006bea40  PixelStorm::StickMoveTemplate::vf02

void __thiscall
PixelStorm::StickMoveTemplate::vf02(undefined4 param_1,undefined4 param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
  }
  return;
}



// 006beaa0  PixelStorm::DirectionalHitTemplate::vf00

DirectionalHitTemplate * __thiscall
PixelStorm::DirectionalHitTemplate::vf00(DirectionalHitTemplate *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Class_ClearTwoArraysRelease();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006beb90  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4ac84;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100464,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::RumbleTemplate");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277960,0xb,0x69,0,&DAT_00f3f9e0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006be260;
  DAT_019420b0 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006bec90  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4acc4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100464,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::ScreenShakeTemplate");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277960,0xb,0x6b,1,&DAT_00f3f9e4);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006be380;
  DAT_019420b4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006bed90  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4ad04;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100464,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::StickMoveTemplate");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277960,0xb,0x6a,0,&DAT_00f3f9e8);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006be520;
  DAT_019420b8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006beec0  PixelStorm::CameraSpringTemplate::vf01

void __thiscall
PixelStorm::CameraSpringTemplate::vf01
          (CameraSpringTemplate *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019420bc);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    iVar2 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_012779a4);
    if (iVar2 == 0) {
      *(undefined4 *)(this + 0xc) = 0;
    }
    else {
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(iVar2 + 4);
    }
    iVar2 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_01277990);
    if (iVar2 != 0) {
      *(undefined4 *)(this + 0x10) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(this + 0x10) = 0;
  }
  return;
}



// 006bef50  PixelStorm::CameraSpringTemplate::vf02

void __thiscall
PixelStorm::CameraSpringTemplate::vf02(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    iVar1 = Table_GetValueByWordKey3();
    iVar2 = Handle_LookupObject2();
    if (iVar1 != 0) {
      Serialize_WriteRange(param_2,param_3);
    }
    if (iVar2 != 0) {
      Serialize_WriteRange(param_2,param_3);
    }
  }
  return;
}



// 006befe0  PixelStorm::CameraSpringTemplate::ctor_dtor

void __thiscall PixelStorm::CameraSpringTemplate::ctor_dtor(CameraSpringTemplate *this)

{
  uint uVar1;
  int *piVar2;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4ad28;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x84);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  piVar2 = (int *)(&g_HandleTable)[(*(uint *)(this + 0xc) & 0xffff) * 2];
  local_4 = 0;
  if ((&g_HandleTable_check)[(*(uint *)(this + 0xc) & 0xffff) * 2] != *(int *)(this + 0xc)) {
    piVar2 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x1c))(uVar1);
  piVar2 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x10) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x10) & 0xffff) * 2] != *(int *)(this + 0x10)) {
    piVar2 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x1c))();
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 006bf0c0  PixelStorm::DirectionalHitTemplate::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DirectionalHitTemplate * __thiscall
PixelStorm::DirectionalHitTemplate::ctor_dtor(DirectionalHitTemplate *this,undefined4 param_2)

{
  Class_InitDefaults(param_2);
  *(undefined ***)this = vftable;
  if ((_DAT_01942100 & 1) == 0) {
    _DAT_01942100 = _DAT_01942100 | 1;
    DAT_019420f0 = 0x3f800000;
    DAT_019420f4 = 0;
    DAT_019420f8 = 0;
    DAT_019420fc = 0x3f800000;
  }
  *(undefined4 *)(this + 0x40) = DAT_019420f0;
  *(undefined4 *)(this + 0x44) = DAT_019420f4;
  *(undefined4 *)(this + 0x48) = DAT_019420f8;
  *(undefined4 *)(this + 0x4c) = DAT_019420fc;
  *(undefined4 *)(this + 0x50) = 0x3f800000;
  *(undefined4 *)(this + 0x54) = 0x3f99999a;
  if ((_DAT_019420e0 & 1) == 0) {
    _DAT_019420e0 = _DAT_019420e0 | 1;
    DAT_019420d0 = 0x3f800000;
    DAT_019420d4 = 0;
    DAT_019420d8 = 0;
    DAT_019420dc = 0x3f800000;
  }
  *(undefined4 *)(this + 0x60) = DAT_019420d0;
  *(undefined4 *)(this + 100) = DAT_019420d4;
  *(undefined4 *)(this + 0x68) = DAT_019420d8;
  *(undefined4 *)(this + 0x6c) = DAT_019420dc;
  return this;
}



// 006bf1c0  PixelStorm::DirectionalHitTemplate::vf01

void __thiscall
PixelStorm::DirectionalHitTemplate::vf01
          (DirectionalHitTemplate *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019420c0);
  Resource_LoadStreamPos(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x40,0x10);
    (**(code **)(*param_2 + 0x18))(this + 0x50,4);
    (**(code **)(*param_2 + 0x18))(this + 0x54,4);
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x60,0x10);
    }
  }
  return;
}



// 006bf250  PixelStorm::DirectionalHitTemplate::vf02

void __thiscall
PixelStorm::DirectionalHitTemplate::vf02(DirectionalHitTemplate *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x40,0x10);
    (**(code **)(*param_2 + 0x1c))(this + 0x50,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x54,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x60,0x10);
  }
  return;
}



// 006bf2e0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4ad74;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100464,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::CameraSpringTemplate");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0xb,0x6d,0,&DAT_00f3f9ec);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006befa0;
  DAT_019420bc = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006bf3e0  PixelStorm::CameraSpringTemplate::vf00

CameraSpringTemplate * __thiscall
PixelStorm::CameraSpringTemplate::vf00(CameraSpringTemplate *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006bf410  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4adb4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100464,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::DirectionalHitTemplate");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277960,0xb,0x72,2,&DAT_00f3f9f0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006bf2b0;
  DAT_019420c0 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006bf610  Global_ReleaseInstanceD

/* AI name (med): releases global object via virtual deleter */

void Global_ReleaseInstanceD(void)

{
  if (DAT_01942104 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942104)(1);
  }
  DAT_01942104 = (undefined4 *)0x0;
  return;
}



// 006bf7f0  Ctx_FindMatchingOutput

/* AI guess (low): Ctx_FindMatchingOutput - Searches sub-entries matching id, outputs pair
   AI name (med): searches sub-entries matching id, outputs pair */

void Ctx_FindMatchingOutput(undefined4 *param_1,uint param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  
  puVar2 = (undefined4 *)(in_ECX + 0xc4);
  if (param_3 == '\0') {
    puVar2 = (undefined4 *)(in_ECX + 0xbc);
  }
  iVar4 = 0;
  if (0 < (int)puVar2[1]) {
    pcVar3 = (char *)*puVar2;
    do {
      iVar5 = 0;
      if (0 < *(int *)(pcVar3 + 0x2c)) {
        puVar6 = *(uint **)(pcVar3 + 0x28);
        do {
          if (((*puVar6 == (param_2 >> 2 & 0xffff)) || (*puVar6 == 0)) &&
             ((*pcVar3 != '\0' ||
              ((*(int *)(pcVar3 + 8) != DAT_01277b08 || (*(int *)(pcVar3 + 0xc) != DAT_01277b0c)))))
             ) {
            uVar1 = *(undefined4 *)(pcVar3 + 0xc);
            *param_1 = *(undefined4 *)(pcVar3 + 8);
            param_1[1] = uVar1;
            return;
          }
          iVar5 = iVar5 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar5 < *(int *)(pcVar3 + 0x2c));
      }
      iVar4 = iVar4 + 1;
      pcVar3 = pcVar3 + 0x30;
    } while (iVar4 < (int)puVar2[1]);
  }
  uVar1 = *(undefined4 *)(in_ECX + 0x4c);
  *param_1 = *(undefined4 *)(in_ECX + 0x48);
  param_1[1] = uVar1;
  return;
}



// 006bf8c0  Packet_FillFromState

/* AI name (med): fills packet fields with refcounted state */

void Packet_FillFromState(uint param_1,char param_2,char param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  LONG LVar6;
  uint uVar7;
  int iVar8;
  int in_ECX;
  uint *puVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  int *local_8;
  
  *(undefined4 *)(param_4 + 8) = *(undefined4 *)(in_ECX + 0x48);
  *(undefined4 *)(param_4 + 0xc) = *(undefined4 *)(in_ECX + 0x4c);
  if ((*(int *)(param_4 + 0x10) != 0) &&
     (LVar6 = InterlockedDecrement((LONG *)(*(int *)(param_4 + 0x10) + -4)), LVar6 == 0)) {
    Mem_FreeOrRelease(*(int *)(param_4 + 0x10) + -4,DAT_011e86d8);
  }
  iVar11 = *(int *)(in_ECX + 0x9c);
  *(int *)(param_4 + 0x10) = iVar11;
  if (iVar11 != 0) {
    InterlockedIncrement((LONG *)(iVar11 + -4));
  }
  *(undefined4 *)(param_4 + 0x18) = *(undefined4 *)(in_ECX + 0xa0);
  *(undefined4 *)(param_4 + 0x1c) = *(undefined4 *)(in_ECX + 0xa4);
  *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(in_ECX + 0x88);
  uVar7 = param_1 >> 2 & 0xffff;
  *(undefined4 *)(param_4 + 0x24) = *(undefined4 *)(in_ECX + 0x8c);
  if (param_2 == '\0') {
    local_8 = (int *)(in_ECX + 0xbc);
  }
  else {
    local_8 = (int *)(in_ECX + 0xc4);
  }
  bVar3 = false;
  bVar1 = false;
  bVar2 = false;
  bVar4 = false;
  if ((param_2 == '\0') && (param_3 != '\0')) {
    _param_3 = 0;
    if (0 < *(int *)(in_ECX + 200)) {
      _param_2 = 0;
      do {
        iVar11 = *(int *)(*(int *)(in_ECX + 0xc4) + 0x2c + _param_2);
        iVar8 = *(int *)(in_ECX + 0xc4) + _param_2;
        iVar10 = 0;
        if (0 < iVar11) {
          puVar9 = *(uint **)(iVar8 + 0x28);
          do {
            if (((*puVar9 == uVar7) || (*puVar9 == 0)) &&
               ((*(char *)(iVar8 + 3) != '\0' ||
                ((*(int *)(iVar8 + 0x20) != DAT_01277b08 || (*(int *)(iVar8 + 0x24) != DAT_01277b0c)
                 ))))) {
              *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(iVar8 + 0x20);
              *(undefined4 *)(param_4 + 0x24) = *(undefined4 *)(iVar8 + 0x24);
              break;
            }
            iVar10 = iVar10 + 1;
            puVar9 = puVar9 + 1;
          } while (iVar10 < iVar11);
        }
        _param_2 = _param_2 + 0x30;
        _param_3 = _param_3 + 1;
      } while (_param_3 < *(int *)(in_ECX + 200));
    }
    bVar4 = true;
  }
  iVar11 = 0;
  _param_3 = 0;
  if (0 < local_8[1]) {
    do {
      iVar8 = *(int *)(*local_8 + 0x2c + iVar11);
      pcVar12 = (char *)(*local_8 + iVar11);
      iVar10 = 0;
      if (0 < iVar8) {
        puVar9 = *(uint **)(pcVar12 + 0x28);
        do {
          if ((*puVar9 == uVar7) || (*puVar9 == 0)) {
            if (((*pcVar12 != '\0') ||
                ((*(int *)(pcVar12 + 8) != DAT_01277b08 || (*(int *)(pcVar12 + 0xc) != DAT_01277b0c)
                 ))) && (!bVar3)) {
              *(undefined4 *)(param_4 + 8) = *(undefined4 *)(pcVar12 + 8);
              bVar3 = true;
              *(undefined4 *)(param_4 + 0xc) = *(undefined4 *)(pcVar12 + 0xc);
            }
            if (((pcVar12[1] != '\0') || (cVar5 = Str_IsBlankWide(), cVar5 == '\0')) && (!bVar1)) {
              bVar1 = true;
              if ((*(int *)(param_4 + 0x10) != 0) &&
                 (LVar6 = InterlockedDecrement((LONG *)(*(int *)(param_4 + 0x10) + -4)), LVar6 == 0)
                 ) {
                Mem_FreeOrRelease(*(int *)(param_4 + 0x10) + -4,DAT_011e86d8);
              }
              iVar8 = *(int *)(pcVar12 + 0x10);
              *(int *)(param_4 + 0x10) = iVar8;
              if (iVar8 != 0) {
                InterlockedIncrement((LONG *)(iVar8 + -4));
              }
            }
            if ((((pcVar12[2] != '\0') || (*(int *)(pcVar12 + 0x18) != DAT_01277b08)) ||
                (*(int *)(pcVar12 + 0x1c) != DAT_01277b0c)) && (!bVar2)) {
              *(undefined4 *)(param_4 + 0x18) = *(undefined4 *)(pcVar12 + 0x18);
              bVar2 = true;
              *(undefined4 *)(param_4 + 0x1c) = *(undefined4 *)(pcVar12 + 0x1c);
            }
            if ((((pcVar12[3] != '\0') || (*(int *)(pcVar12 + 0x20) != DAT_01277b08)) ||
                (*(int *)(pcVar12 + 0x24) != DAT_01277b0c)) && (!bVar4)) {
              *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(pcVar12 + 0x20);
              bVar4 = true;
              *(undefined4 *)(param_4 + 0x24) = *(undefined4 *)(pcVar12 + 0x24);
            }
            break;
          }
          iVar10 = iVar10 + 1;
          puVar9 = puVar9 + 1;
        } while (iVar10 < iVar8);
      }
      if (((bVar3) && (bVar1)) && ((bVar2 && (bVar4)))) {
        return;
      }
      _param_3 = _param_3 + 1;
      iVar11 = iVar11 + 0x30;
    } while (_param_3 < local_8[1]);
  }
  return;
}



// 006bfce0  Vec4_Resize

/* AI name (med): resizes four-byte element vector */

int * Vec4_Resize(int *param_1)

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



// 006bfda0  Archive_WriteIntArray

/* AI name (med): Writes count then ints via vtable serializer */

int * Archive_WriteIntArray(int *param_1,int *param_2)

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



// 006bfe90  Obj_VectorScalarDelete

/* AI name (high): destroys vector elements then optionally frees self */

void * Obj_VectorScalarDelete(byte param_1)

{
  LONG LVar1;
  void *in_ECX;
  
  if ((param_1 & 2) != 0) {
    _eh_vector_destructor_iterator_(in_ECX,0x30,*(int *)((int)in_ECX + -4),Class_ReleaseOwnedPair);
    if ((param_1 & 1) != 0) {
      Mem_FreeOrRelease((void *)((int)in_ECX + -4),DAT_011e86d8);
    }
    return (void *)((int)in_ECX + -4);
  }
  if (*(int *)((int)in_ECX + 0x28) != 0) {
    Mem_FreeOrRelease(*(int *)((int)in_ECX + 0x28),DAT_011e86d8);
  }
  if (*(int *)((int)in_ECX + 0x10) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)((int)in_ECX + 0x10) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)((int)in_ECX + 0x10) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return in_ECX;
}



// 006bffe0  Archive_SerializeFields

/* AI name (med): serializes fields via vtable 0x18 reads and helpers */

int * Archive_SerializeFields(int *param_1,int param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,1);
  (**(code **)(*param_1 + 0x18))(param_2 + 1,1);
  (**(code **)(*param_1 + 0x18))(param_2 + 2,1);
  (**(code **)(*param_1 + 0x18))(param_2 + 3,1);
  (**(code **)(*param_1 + 0x18))(param_2 + 8,8);
  Stream_ReadWString(param_1,param_2 + 0x10);
  (**(code **)(*param_1 + 0x18))(param_2 + 0x18,8);
  (**(code **)(*param_1 + 0x18))(param_2 + 0x20,8);
  Vec4_Resize(param_1,param_2 + 0x28);
  return param_1;
}



// 006c0046  Elemental::Ghost::vf03

void __thiscall Elemental::Ghost::vf03(void)

{
  code *in_EDX;
  int *unaff_ESI;
  int unaff_EDI;
  
  (*in_EDX)(unaff_EDI + 0x18);
  (**(code **)(*unaff_ESI + 0x18))(unaff_EDI + 0x20,8);
  Vec4_Resize();
  return;
}



// 006c0061  Wrap_Vec4Resize

/* AI guess (low): Wrap_UpdateBfce0 - Tiny wrapper calling unnamed update helper
   AI name (med): tiny wrapper around Vec4_Resize */

void Wrap_Vec4Resize(void)

{
  Vec4_Resize();
  return;
}



// 006c0070  sr::SightCaster::vf05

int * __thiscall sr::SightCaster::vf05(undefined4 param_1,int *param_2,int param_3)

{
  (**(code **)(*param_2 + 0x1c))(param_3,1);
  (**(code **)(*param_2 + 0x1c))(param_3 + 1,1);
  (**(code **)(*param_2 + 0x1c))(param_3 + 2,1);
  (**(code **)(*param_2 + 0x1c))(param_3 + 3,1);
  (**(code **)(*param_2 + 0x1c))(param_3 + 8,8);
  Archive_WriteWString(param_2,param_3 + 0x10);
  (**(code **)(*param_2 + 0x1c))(param_3 + 0x18,8);
  (**(code **)(*param_2 + 0x1c))(param_3 + 0x20,8);
  Archive_WriteIntArray(param_2,param_3 + 0x28);
  return param_2;
}



// 006c0100  Vec30_Destroy

/* AI name (med): destroys 0x30-byte elements and frees */

void Vec30_Destroy(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x30,*(int *)((int)pvVar1 + -4),Class_ReleaseOwnedPair);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 006c01f0  PixelStorm::EventModel::ctor_dtor

void __thiscall PixelStorm::EventModel::ctor_dtor(EventModel *this)

{
  void *pvVar1;
  uint uVar2;
  LONG LVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4ae02;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 3;
  if (*(int **)(this + 0xd0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xd0) + 0x10))(uVar2);
  }
  pvVar1 = *(void **)(this + 0xc4);
  local_4._0_1_ = 2;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x30,*(int *)((int)pvVar1 + -4),Class_ReleaseOwnedPair);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = *(void **)(this + 0xbc);
  local_4 = CONCAT31(local_4._1_3_,1);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x30,*(int *)((int)pvVar1 + -4),Class_ReleaseOwnedPair);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (*(int *)(this + 0x9c) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0x9c) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x9c) + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  Adept::EntityModel::ctor_dtor((EntityModel *)this);
  ExceptionList = local_c;
  return;
}



// 006c02f0  PixelStorm::EventModel::vf00

EventModel * __thiscall PixelStorm::EventModel::vf00(EventModel *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006c0320  PixelStorm::EventModel::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

EventModel * __thiscall PixelStorm::EventModel::ctor_dtor(EventModel *this,undefined4 param_2)

{
  Adept::EntityModel::ctor_dtor((EntityModel *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  this[0x60] = (EventModel)0x1;
  this[0x61] = (EventModel)0x1;
  this[0x62] = (EventModel)0x1;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(this + 100) = DAT_01279040;
  *(undefined4 *)(this + 0x68) = DAT_01279044;
  *(undefined4 *)(this + 0x6c) = DAT_01279048;
  if ((_DAT_01277b70 & 1) == 0) {
    _DAT_01277b70 = _DAT_01277b70 | 1;
    DAT_01277b60 = 0;
    DAT_01277b64 = 0;
    DAT_01277b68 = 0;
    DAT_01277b6c = 0x3f800000;
  }
  *(undefined4 *)(this + 0x70) = DAT_01277b60;
  *(undefined4 *)(this + 0x74) = DAT_01277b64;
  *(undefined4 *)(this + 0x78) = DAT_01277b68;
  *(undefined4 *)(this + 0x7c) = DAT_01277b6c;
  *(undefined4 *)(this + 0x80) = 2;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0x42480000;
  *(undefined4 *)(this + 0x88) = DAT_01277b08;
  *(undefined4 *)(this + 0x8c) = DAT_01277b0c;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xac) = 4;
  *(undefined4 *)(this + 0xb4) = 0;
  *(uint *)(this + 0x58) = *(uint *)(this + 0x58) | 1;
  *(undefined4 *)(this + 0xd0) = 0;
  this[0xb8] = (EventModel)0x0;
  *(undefined4 *)(this + 0xcc) = 0;
  return this;
}



// 006c04f0  Archive_ReadSightCasterList

/* AI name (med): reads count then loads elements stride 0x30 */

int * Archive_ReadSightCasterList(int *param_1,int param_2)

{
  int iVar1;
  int unaff_retaddr;
  
  param_2 = *(undefined4 *)(param_2 + 4);
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  iVar1 = 0;
  if (0 < unaff_retaddr) {
    do {
      sr::SightCaster::vf05();
      iVar1 = iVar1 + 1;
    } while (iVar1 < unaff_retaddr);
  }
  return param_1;
}



// 006c0560  Obj_CopyAssignWithArray

/* AI name (med): Copy-assigns fields, refcounted string and int array */

void Obj_CopyAssignWithArray(undefined1 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  LONG LVar4;
  int iVar5;
  undefined1 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
  if ((*(int *)(in_ECX + 0x10) != 0) &&
     (LVar4 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x10) + -4)), LVar4 == 0)) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x10) + -4,DAT_011e86d8);
  }
  iVar2 = *(int *)(param_1 + 0x10);
  *(int *)(in_ECX + 0x10) = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + -4));
  }
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  piVar1 = (int *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 0x24);
  if (piVar1 != (int *)(param_1 + 0x28)) {
    uVar3 = *(uint *)(param_1 + 0x2c);
    if ((int)uVar3 < 1) {
      if (*piVar1 != 0) {
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x2c) = 0;
        *piVar1 = 0;
        return;
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 0x28);
      if (uVar3 != *(uint *)(in_ECX + 0x2c)) {
        if (*piVar1 != 0) {
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        *(uint *)(in_ECX + 0x2c) = uVar3;
        iVar5 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
        *piVar1 = iVar5;
      }
      iVar5 = 0;
      if (0 < *(int *)(in_ECX + 0x2c)) {
        do {
          *(undefined4 *)(*piVar1 + iVar5 * 4) = *(undefined4 *)(iVar2 + iVar5 * 4);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(in_ECX + 0x2c));
      }
    }
  }
  return;
}



// 006c0690  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4ae44;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pEVar1 = (EntityModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pEVar1 == (EntityModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110054c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pEVar1;
  WString_Assign(L"PixelStorm::Event::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01942104 = Adept::EntityModelClassData::ctor_dtor
                           (pEVar1,local_24,DAT_01279294,0xb,0x62,0x12,&DAT_00f3fc70,&LAB_006c04c0,
                            DAT_01941a18);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006c0790  PixelStorm::EventModel::vf02

void __thiscall PixelStorm::EventModel::vf02(EventModel *this,int *param_2,int param_3)

{
  int *piVar1;
  
  Adept::EntityModel::vf02((EntityModel *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0x60,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(this + 0x61,1);
    (**(code **)(*piVar1 + 0x1c))(this + 0x62,1);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 100,0xc);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(this + 0x70,0x10);
    (**(code **)(*piVar1 + 0x1c))(this + 0x80,4);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0x88,8);
    (**(code **)(*piVar1 + 0x1c))(this + 0x90,4);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0x94,4);
    (**(code **)(*piVar1 + 0x1c))(this + 0x98,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xa8,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xac,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xb4,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xb0,4);
    Archive_ReadSightCasterList(param_2,this + 0xbc);
    Archive_ReadSightCasterList(param_2,this + 0xc4);
    (**(code **)(*param_2 + 0x1c))(this + 0xcc,4);
    Stream_WriteLengthPrefixed(param_2,param_3);
    (**(code **)(*param_2 + 0x1c))(this + 0xd8,8);
    (**(code **)(*param_2 + 0x1c))(this + 0xa0,8);
    Archive_WriteWString(param_2,this + 0x9c);
    (**(code **)(*param_2 + 0x1c))(this + 0xb8,1);
  }
  return;
}



// 006c0a20  Vec_ResizeStride48

/* AI name (med): resizes 0x30-byte element array */

int * Vec_ResizeStride48(int *param_1)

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
        _eh_vector_destructor_iterator_
                  (pvVar1,0x30,*(int *)((int)pvVar1 + -4),Class_ReleaseOwnedPair);
        Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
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
                  (puVar4,0x30,unaff_EBP,(_func_void_void_ptr *)&LAB_006a96d0,Class_ReleaseOwnedPair
                  );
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
            Obj_CopyAssignWithArray(*unaff_retaddr + iVar5);
          } while (uVar3 != 0);
        }
        if (*unaff_retaddr != 0) {
          Obj_VectorScalarDelete(3);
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
    Archive_SerializeFields(piStack_4,*unaff_retaddr + iVar6);
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0x30;
  } while (iVar5 < (int)unaff_EBP);
  return piStack_4;
}



// 006c0b90  PixelStorm::EventModel::vf01

void __thiscall
PixelStorm::EventModel::vf01(EventModel *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01942104);
  Adept::EntityModel::vf01((EntityModel *)this,param_2,uVar1,iVar3);
  if (*(int *)(param_4 + 0xc) < 1) {
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(this + 0x60,1);
    (**(code **)(*piVar2 + 0x18))(this + 0x61,1);
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(this + 0x62,1);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(this + 100,0xc);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(this + 0x70,0x10);
    (**(code **)(*piVar2 + 0x18))(this + 0x80,4);
    (**(code **)(*param_2 + 0x18))(this + 0x88,8);
    (**(code **)(*param_2 + 0x18))(this + 0x90,4);
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(this + 0x94,4);
    (**(code **)(*piVar2 + 0x18))(this + 0x98,4);
    (**(code **)(*param_2 + 0x18))(this + 0xa8,4);
    (**(code **)(*param_2 + 0x18))(this + 0xac,4);
    (**(code **)(*param_2 + 0x18))(this + 0xb4,4);
    (**(code **)(*param_2 + 0x18))(this + 0xb0,4);
    Vec_ResizeStride48(param_2,this + 0xbc);
    Vec_ResizeStride48(param_2,this + 0xc4);
    (**(code **)(*param_2 + 0x18))(this + 0xcc,4);
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a2c);
    *(undefined4 *)(this + 0xd0) = uVar1;
    (**(code **)(*param_2 + 0x18))(this + 0xd8,8);
    (**(code **)(*param_2 + 0x18))(this + 0xa0,8);
    Stream_ReadWString(param_2,this + 0x9c);
    if (0x11fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0xb8,1);
    }
  }
  return;
}



// 006c0d60  Global_ReleaseSingleton

/* AI name (med): releases global object pointer */

void Global_ReleaseSingleton(void)

{
  if (DAT_01942108 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942108)(1);
  }
  DAT_01942108 = (undefined4 *)0x0;
  return;
}



// 006c0dd0  PixelStorm::Specification::vf01

void __thiscall
PixelStorm::Specification::vf01
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01942108);
  Resource_LoadStreamPos(param_2,uVar1,param_4);
  return;
}



// 006c0e00  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 006c0e60  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4ae84;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100574,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::Specification");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277960,0xb,0x2f,0,&DAT_00f3fd0c);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_01942108 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006c1150  PixelStorm::Specification::ctor_dtor

void __thiscall PixelStorm::Specification::ctor_dtor(Specification *this)

{
  void *pvVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4aea8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  pvVar1 = *(void **)(this + 0x40);
  local_4 = 0;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,4,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_006b8c90);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Class_ClearTwoArraysRelease(uVar2);
  ExceptionList = local_c;
  return;
}



// 006c1210  PixelStorm::Specification::vf00

Specification * __thiscall PixelStorm::Specification::vf00(Specification *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006c12b0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint unaff_EBP;
  uint *puVar8;
  int iVar9;
  Stream local_6668 [2];
  Stream aSStack_6666 [6];
  int local_6660 [8];
  undefined4 local_6640;
  undefined4 local_663c;
  undefined **ppuStack_6630;
  void *pvStack_662c;
  undefined4 uStack_6628;
  int iStack_6624;
  uint uStack_18;
  void *pvStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4aef1;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_6668;
  uVar3 = DAT_01106d90 ^ (uint)(local_6668 + -0x10);
  ExceptionList = &local_c;
  IO::Resource::ctor_dtor((Resource *)local_6660,param_2,1,1);
  local_4 = 0;
  puVar4 = (undefined4 *)std::bad_alloc::ctor_dtor(0x48,4,uVar3);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    Class_InitDefaults(DAT_01942108);
    *puVar4 = PixelStorm::Specification::vftable;
    puVar4[0x10] = 0;
    puVar4[0x11] = 0;
  }
  puVar4[4] = local_6640;
  puVar4[5] = local_663c;
  (**(code **)(local_6660[0] + 0x18))(local_6668,4);
  if (unaff_EBP != puVar4[0x11]) {
    if ((int)unaff_EBP < 1) {
      pvVar1 = (void *)puVar4[0x10];
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar1,4,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_006b8c90);
        Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
      }
      puVar4[0x10] = 0;
    }
    else {
      uVar3 = -(uint)((int)((ulonglong)unaff_EBP * 4 >> 0x20) != 0) |
              (uint)((ulonglong)unaff_EBP * 4);
      puVar5 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar3) | uVar3 + 4,&DAT_011e86e0);
      if (puVar5 == (uint *)0x0) {
        puVar8 = (uint *)0x0;
      }
      else {
        puVar8 = puVar5 + 1;
        *puVar5 = unaff_EBP;
        _eh_vector_constructor_iterator_
                  (puVar8,4,unaff_EBP,(_func_void_void_ptr *)&LAB_006b8c80,
                   (_func_void_void_ptr *)&LAB_006b8c90);
      }
      if (puVar4[0x10] != 0) {
        uVar3 = unaff_EBP;
        if ((int)puVar4[0x11] <= (int)unaff_EBP) {
          uVar3 = puVar4[0x11];
        }
        while (uVar3 != 0) {
          Handle_AssignNodeRefChecked(puVar4[0x10] + (uVar3 - 1) * 4);
          uVar3 = uVar3 - 1;
        }
        pvVar1 = (void *)puVar4[0x10];
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar1,4,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_006b8c90);
          Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
        }
      }
      puVar4[0x10] = puVar8;
    }
    puVar4[0x11] = unaff_EBP;
  }
  iVar9 = 0;
  if (0 < (int)unaff_EBP) {
    do {
      ppuStack_6630 = vftable;
      pvStack_662c = (void *)0x0;
      uStack_6628 = 0;
      local_c._0_1_ = 1;
      iStack_6624 = 0;
      Class_ResetFlags();
      local_c = (void *)CONCAT31(local_c._1_3_,2);
      uVar6 = Serial_CreateObjectFromClass(local_6668,&ppuStack_6630,4,DAT_01941a80);
      Handle_AssignNodeRef(uVar6);
      if (0 < iStack_6624) {
        Stub_ReturnVoid();
        iVar7 = Stub_ReturnZero_004811c0(L"%S : failed load, check spew log",local_6640);
        if (iVar7 != 0) {
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      local_c = (void *)((uint)local_c & 0xffffff00);
      ppuStack_6630 = vftable;
      if (pvStack_662c != (void *)0x0) {
        iVar7 = (int)pvStack_662c + -4;
        _eh_vector_destructor_iterator_
                  (pvStack_662c,4,*(int *)((int)pvStack_662c + -4),StrBuf_Release);
        Mem_FreeOrRelease(iVar7,DAT_011e86d8);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)unaff_EBP);
  }
  local_c = (void *)0xffffffff;
  IO::Stream::ctor_dtor(local_6668);
  ExceptionList = pvStack_14;
  __security_check_cookie(uStack_18 ^ (uint)(local_6668 + -8));
  return;
}



// 006c1570  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,TestNode *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  void *pvVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  LONG LVar7;
  uint uVar8;
  TestNode *pTVar9;
  code *pcVar10;
  uint *puVar11;
  int iVar12;
  TestNode *local_667c;
  uint uStack_6678;
  uint local_6674;
  uint uStack_6670;
  undefined4 *local_666c;
  int local_6668;
  int local_6664;
  int local_6660 [8];
  undefined4 local_6640;
  undefined4 local_663c;
  undefined4 uStack_6638;
  undefined **ppuStack_6628;
  void *pvStack_6624;
  undefined4 uStack_6620;
  int iStack_661c;
  uint uStack_14;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4af57;
  local_c = ExceptionList;
  local_10 = (void *)(DAT_01106d90 ^ (uint)&local_667c);
  uVar2 = DAT_01106d90 ^ (uint)(local_6660 + -0xb);
  ExceptionList = &local_c;
  local_667c = param_2;
  Cache_LookupLocked(DAT_0127795c,param_2);
  local_4 = 0;
  if (local_6664 == *(int *)(local_6668 + 4)) {
    IO::Resource::ctor_dtor((Resource *)local_6660,param_2,1,1);
    local_4 = CONCAT31(local_4._1_3_,1);
    puVar3 = (undefined4 *)std::bad_alloc::ctor_dtor(0x48,4,uVar2);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      Class_InitDefaults(DAT_01942108);
      *puVar3 = PixelStorm::Specification::vftable;
      puVar3[0x10] = 0;
      puVar3[0x11] = 0;
    }
    puVar3[4] = local_6640;
    puVar3[5] = local_663c;
    local_666c = puVar3;
    (**(code **)(local_6660[0] + 0x18))(&local_6674,4);
    uVar2 = local_6674;
    if (local_6674 != puVar3[0x11]) {
      if ((int)local_6674 < 1) {
        pvVar1 = (void *)puVar3[0x10];
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar1,4,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_006b8c90);
          Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
        }
        puVar3[0x10] = 0;
      }
      else {
        uVar8 = -(uint)((int)((ulonglong)local_6674 * 4 >> 0x20) != 0) |
                (uint)((ulonglong)local_6674 * 4);
        puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xfffffffb < uVar8) | uVar8 + 4,&DAT_011e86e0);
        if (puVar4 == (uint *)0x0) {
          puVar11 = (uint *)0x0;
        }
        else {
          puVar11 = puVar4 + 1;
          *puVar4 = uVar2;
          _eh_vector_constructor_iterator_
                    (puVar11,4,uVar2,(_func_void_void_ptr *)&LAB_006b8c80,
                     (_func_void_void_ptr *)&LAB_006b8c90);
        }
        if (puVar3[0x10] != 0) {
          uVar8 = puVar3[0x11];
          if ((int)uVar2 < (int)puVar3[0x11]) {
            uVar8 = uVar2;
          }
          while (uVar8 != 0) {
            Handle_AssignNodeRefChecked(puVar3[0x10] + (uVar8 - 1) * 4);
            uVar8 = uVar8 - 1;
          }
          pvVar1 = (void *)puVar3[0x10];
          if (pvVar1 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar1,4,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_006b8c90);
            Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
          }
        }
        puVar3[0x10] = puVar11;
      }
      puVar3[0x11] = uVar2;
    }
    iVar12 = 0;
    if (0 < (int)local_6674) {
      do {
        ppuStack_6628 = vftable;
        pvStack_6624 = (void *)0x0;
        uStack_6620 = 0;
        local_4._0_1_ = 2;
        iStack_661c = 0;
        Class_ResetFlags();
        local_4 = CONCAT31(local_4._1_3_,3);
        uVar5 = Serial_CreateObjectFromClass(local_6660,&ppuStack_6628,4,DAT_01941a80);
        Handle_AssignNodeRef(uVar5);
        if (0 < iStack_661c) {
          Stub_ReturnVoid();
          iVar6 = Stub_ReturnZero_004811c0(L"%S : failed load, check spew log",uStack_6638);
          if (iVar6 != 0) {
            pcVar10 = (code *)swi(3);
            (*pcVar10)();
            return;
          }
        }
        local_4 = CONCAT31(local_4._1_3_,1);
        ppuStack_6628 = vftable;
        if (pvStack_6624 != (void *)0x0) {
          iVar6 = (int)pvStack_6624 + -4;
          _eh_vector_destructor_iterator_
                    (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
          Mem_FreeOrRelease(iVar6,DAT_011e86d8);
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < (int)local_6674);
    }
    uVar2 = 0;
    if (puVar3 == (undefined4 *)0x0) {
      uStack_6670 = 0;
    }
    else {
      uVar2 = puVar3[1];
      uStack_6670 = uVar2;
      InterlockedIncrement(puVar3 + 3);
    }
    iVar12 = DAT_0127795c;
    lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
    local_4._0_1_ = 4;
    EnterCriticalSection(lpCriticalSection);
    InterlockedIncrement((LONG *)(iVar12 + 0x24));
    Map_FindOrInsertValue(local_667c);
    uVar8 = uStack_6670;
    uVar2 = uVar2 & 0xffff;
    local_667c = (TestNode *)(&g_HandleTable)[uVar2 * 2];
    uStack_6678 = (&g_HandleTable_check)[uVar2 * 2];
    if (uStack_6678 == uStack_6670) {
      pTVar9 = local_667c;
    }
    else {
      pTVar9 = (TestNode *)0x0;
    }
    Handle_AssignNodeRef(pTVar9);
    pcVar10 = InterlockedDecrement_exref;
    InterlockedDecrement((LONG *)(iVar12 + 0x24));
    LeaveCriticalSection(lpCriticalSection);
    pTVar9 = (TestNode *)(&g_HandleTable)[uVar2 * 2];
    uStack_6678 = (&g_HandleTable_check)[uVar2 * 2];
    local_4._0_1_ = 1;
    local_667c = pTVar9;
    if (((uStack_6678 == uVar8) && (pTVar9 != (TestNode *)0x0)) &&
       (LVar7 = InterlockedDecrement((LONG *)(pTVar9 + 0xc)), LVar7 == 0)) {
      TestNode::vf07(pTVar9);
    }
    local_4 = (uint)local_4._1_3_ << 8;
    IO::Stream::ctor_dtor((Stream *)local_6660);
  }
  else {
    Handle_ResolveObject();
    pcVar10 = InterlockedDecrement_exref;
  }
  (*pcVar10)(local_6668 + 0x24);
  LeaveCriticalSection((LPCRITICAL_SECTION)(local_6668 + 0xc));
  ExceptionList = local_10;
  __security_check_cookie(uStack_14 ^ (uint)(local_6660 + -8));
  return;
}



// 006c19c0  Stub_Noop_B

/* AI name (high): Empty function body */

void Stub_Noop_B(void)

{
  if (DAT_0194210c != (undefined4 *)0x0) {
    (**(code **)*DAT_0194210c)(1);
  }
  DAT_0194210c = (undefined4 *)0x0;
  return;
}



// 006c19f0  PixelStorm::EffectElement::vf0E

void __thiscall PixelStorm::EffectElement::vf0E(void)

{
  return;
}



// 006c1a00  PixelStorm::EffectElement::vf0F

void __thiscall PixelStorm::EffectElement::vf0F(void)

{
  return;
}



// 006c1a10  Flags_SetBitOrClearIdx

/* AI name (med): sets or clears one bit in byte flag field */

void Flags_SetBitOrClearIdx(char param_1,int param_2)

{
  int in_ECX;
  byte bVar1;
  
  if ((param_2 == -1) || (param_2 == -2)) {
    *(char *)(in_ECX + 0xd4) = (param_1 != '\0') + -1;
    return;
  }
  bVar1 = '\x01' << ((byte)param_2 & 0x1f);
  if (param_1 == '\0') {
    *(byte *)(in_ECX + 0xd4) = *(byte *)(in_ECX + 0xd4) | bVar1;
    return;
  }
  *(byte *)(in_ECX + 0xd4) = *(byte *)(in_ECX + 0xd4) & ~bVar1;
  return;
}



// 006c1af0  Obj_ReleaseOrFail

/* AI guess (low): Obj_ReleaseOrFail - Releases object and fails on zero refcount
   AI name (med): releases object, fails on zero refcount */

void Obj_ReleaseOrFail(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 006c1b30  Handle_ResolveValue

/* AI name (high): resolves 16-bit tagged handle to value */

undefined4 Handle_ResolveValue(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006c1c30  PixelStorm::EffectElement::ctor_dtor

void __thiscall PixelStorm::EffectElement::ctor_dtor(EffectElement *this)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStackY_b4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4afa6;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  iVar1 = *(int *)(this + 0xc4);
  iVar4 = 0;
  local_4 = 1;
  if (0 < iVar1) {
    do {
      uVar3 = *(uint *)(*(int *)(this + 0xc0) + iVar4 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(*(int *)(this + 0xc0) + iVar4 * 4)) &&
         ((int *)(&g_HandleTable)[uVar3 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&g_HandleTable)[uVar3 * 2] + 0x1c))(uVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  if (((&g_HandleTable_check)[(*(uint *)(this + 0xd0) & 0xffff) * 2] == *(int *)(this + 0xd0)) &&
     ((int *)(&g_HandleTable)[(*(uint *)(this + 0xd0) & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[(*(uint *)(this + 0xd0) & 0xffff) * 2] + 0x1c))();
  }
  if (*(int *)(this + 0xc0) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xc0),DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Adept_EntityCleanup();
  ExceptionList = local_c;
  return;
}



// 006c1d50  PixelStorm::EffectElement::vf01

void __thiscall
PixelStorm::EffectElement::vf01(EffectElement *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_0194210c);
  Obj_ResetTransformDefaults(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 200,8);
  }
  return;
}



// 006c1da0  PixelStorm::EffectElement::vf02

void __thiscall PixelStorm::EffectElement::vf02(EffectElement *this,int *param_2,int param_3)

{
  Class_SerializeFlagsBlocks(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 200,8);
  }
  return;
}



// 006c1de0  PixelStorm::EffectElement::vf13

void __thiscall PixelStorm::EffectElement::vf13(EffectElement *this)

{
  Adept::SectorMap::vf13();
  if (((&g_HandleTable_check)[(*(uint *)(this + 0xd0) & 0xffff) * 2] == *(int *)(this + 0xd0)) &&
     ((int *)(&g_HandleTable)[(*(uint *)(this + 0xd0) & 0xffff) * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x006c1e35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&g_HandleTable)[(*(uint *)(this + 0xd0) & 0xffff) * 2] + 0x4c))();
    return;
  }
  return;
}



// 006c1e40  PixelStorm::EffectElement::vf17

void __thiscall PixelStorm::EffectElement::vf17(EffectElement *this,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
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
  
  Adept::DecalManager::vf17((DecalManager *)this,param_2);
  iVar2 = *(int *)(this + 0xc4);
  iVar6 = 0;
  bVar3 = false;
  if (0 < iVar2) {
    do {
      puVar1 = (uint *)(*(int *)(this + 0xc0) + iVar6 * 4);
      uVar5 = *puVar1 & 0xffff;
      if ((((&g_HandleTable_check)[uVar5 * 2] == *puVar1) && ((&g_HandleTable)[uVar5 * 2] != 0)) &&
         (cVar4 = Tree_IsAncestorOf(DAT_01941a68), cVar4 != '\0')) {
        bVar3 = true;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2);
    if (bVar3) goto LAB_006c1fa0;
  }
  local_40 = *(undefined4 *)(this + 0x90);
  local_18 = *(undefined4 *)(this + 0xb8);
  local_14 = *(undefined4 *)(this + 0xbc);
  local_3c = *(undefined4 *)(this + 0x94);
  local_38 = *(undefined4 *)(this + 0x98);
  local_34 = *(undefined4 *)(this + 0x9c);
  local_30 = *(undefined4 *)(this + 0xa0);
  local_2c = *(undefined4 *)(this + 0xa4);
  local_28 = *(undefined4 *)(this + 0xa8);
  local_24 = *(undefined4 *)(this + 0xac);
  local_20 = *(undefined4 *)(this + 0xb0);
  local_1c = *(undefined4 *)(this + 0xb4);
  *(undefined4 *)(this + 0x40) = local_1c;
  *(undefined4 *)(this + 0x44) = local_18;
  *(undefined4 *)(this + 0x48) = local_14;
  Matrix3x3_ToQuaternion(&local_40);
LAB_006c1fa0:
  if (((&g_HandleTable_check)[(*(uint *)(this + 0xd0) & 0xffff) * 2] == *(int *)(this + 0xd0)) &&
     ((int *)(&g_HandleTable)[(*(uint *)(this + 0xd0) & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[(*(uint *)(this + 0xd0) & 0xffff) * 2] + 0x5c))(param_2);
  }
  return;
}



// 006c2000  Obj_CopyStateSnapshot

/* AI guess (low): Obj_CopyStateSnapshot - Copies many state fields into local snapshot before a
   call
   AI name (med): copies state fields into local snapshot before call */

void Obj_CopyStateSnapshot(int *param_1,undefined4 param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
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
  undefined4 *local_74;
  undefined4 *local_70;
  int *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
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
  
  local_110 = *(undefined4 *)(in_ECX + 0x90);
  local_e8 = *(undefined4 *)(in_ECX + 0xb8);
  local_e4 = *(undefined4 *)(in_ECX + 0xbc);
  local_10c = *(undefined4 *)(in_ECX + 0x94);
  local_108 = *(undefined4 *)(in_ECX + 0x98);
  local_104 = *(undefined4 *)(in_ECX + 0x9c);
  local_100 = *(undefined4 *)(in_ECX + 0xa0);
  local_fc = *(undefined4 *)(in_ECX + 0xa4);
  local_f8 = *(undefined4 *)(in_ECX + 0xa8);
  local_f4 = *(undefined4 *)(in_ECX + 0xac);
  local_f0 = *(undefined4 *)(in_ECX + 0xb0);
  local_ec = *(undefined4 *)(in_ECX + 0xb4);
  *(undefined4 *)(in_ECX + 0x40) = local_ec;
  *(undefined4 *)(in_ECX + 0x44) = local_e8;
  *(undefined4 *)(in_ECX + 0x48) = local_e4;
  Matrix3x3_ToQuaternion(&local_110);
  local_e0 = local_110;
  local_dc = local_10c;
  local_d8 = local_108;
  local_d4 = local_104;
  local_d0 = local_100;
  local_cc = local_fc;
  local_c8 = local_f8;
  local_c4 = local_f4;
  local_c0 = local_f0;
  local_b4 = 0;
  local_b8 = 0;
  local_bc = 0;
  local_40 = 0x3f800000;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0x3f800000;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0x3f800000;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_b0 = 0x3f800000;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0x3f800000;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0x3f800000;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  local_58 = 0;
  local_70 = &local_b0;
  local_68 = DAT_012779f8;
  local_5c = param_2;
  iVar3 = 0;
  local_74 = &local_e0;
  local_64 = DAT_012779fc;
  iVar5 = 0;
  local_6c = param_1;
  local_60 = DAT_01277a00;
  if (0 < param_1[1]) {
    do {
      *(float *)(*param_1 + iVar3) = *(float *)(*param_1 + iVar3) - *(float *)(in_ECX + 0xb4);
      *(float *)(*param_1 + 4 + iVar3) =
           *(float *)(*param_1 + 4 + iVar3) - *(float *)(in_ECX + 0xb8);
      iVar5 = iVar5 + 1;
      *(float *)(*param_1 + 8 + iVar3) =
           *(float *)(*param_1 + 8 + iVar3) - *(float *)(in_ECX + 0xbc);
      iVar3 = iVar3 + 0xc;
    } while (iVar5 < param_1[1]);
  }
  piVar2 = DAT_012799ac;
  local_44 = 0;
  if ((*(uint *)(in_ECX + 0x84) & 0x800) != 0) {
    (**(code **)(*DAT_012799ac + 0x10))();
    (**(code **)(*piVar2 + 4))();
  }
  iVar3 = *(int *)(in_ECX + 0xc4);
  iVar5 = 0;
  if (0 < iVar3) {
    do {
      puVar1 = (uint *)(*(int *)(in_ECX + 0xc0) + iVar5 * 4);
      uVar4 = *puVar1 & 0xffff;
      if (((&g_HandleTable_check)[uVar4 * 2] == *puVar1) &&
         ((int *)(&g_HandleTable)[uVar4 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&g_HandleTable)[uVar4 * 2] + 0x6c))(&local_74);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
  }
  return;
}



// 006c2430  Handles_DispatchVtbl74

/* AI name (med): iterates handle lists calling virtual slot 0x74 */

void Handles_DispatchVtbl74(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  do {
    iVar1 = *(int *)(in_ECX + 0xc4);
    iVar3 = 0;
    if (0 < iVar1) {
      do {
        uVar2 = *(uint *)(*(int *)(in_ECX + 0xc0) + iVar3 * 4) & 0xffff;
        if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(*(int *)(in_ECX + 0xc0) + iVar3 * 4)) &&
           ((int *)(&g_HandleTable)[uVar2 * 2] != (int *)0x0)) {
          (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x74))();
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
    uVar2 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  } while (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0xd0)) &&
          (in_ECX = (&g_HandleTable)[uVar2 * 2], (&g_HandleTable)[uVar2 * 2] != 0));
  return;
}



// 006c2500  FUN_006c2500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_Leaf_006c2500 - Large leaf, no callees or strings
   AI guess (low): Unk_LargeLeaf_006c2500 - large leaf function, no callees or strings
   AI guess (low): Unk_LargeLeaf_006c2500 - Large leaf routine, no clear callees; body cut */

char FUN_006c2500(int *param_1,undefined4 *param_2,undefined4 param_3,int param_4,uint param_5,
                 int param_6,undefined4 *param_7,undefined4 *param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  int *in_ECX;
  uint uVar15;
  int iVar16;
  char local_149;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  int *local_e0;
  int local_dc;
  undefined8 *local_d4;
  undefined4 local_d0;
  int *local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined4 *local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  float fStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  undefined1 local_40 [60];
  
  local_d4 = &local_70;
  local_b8 = 0;
  local_c8 = *param_2;
  local_70 = *(undefined8 *)(in_ECX + 0x24);
  local_68 = *(undefined8 *)(in_ECX + 0x26);
  local_60 = *(undefined8 *)(in_ECX + 0x28);
  local_c4 = param_2[1];
  local_58 = *(undefined8 *)(in_ECX + 0x2a);
  local_d0 = param_3;
  local_c0 = param_2[2];
  local_bc = param_4;
  local_48 = 0;
  local_50 = *(ulonglong *)(in_ECX + 0x2c) & 0xffffffff;
  local_cc = param_1;
  local_a4 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  if (((&g_HandleTable_check)[(param_5 & 0xffff) * 2] == param_5) &&
     ((&g_HandleTable)[(param_5 & 0xffff) * 2] != 0)) {
    iVar13 = Mat4_MultiplyByLookup(local_40);
    local_ec = *(undefined4 *)(iVar13 + 0x24);
    local_e8 = *(undefined4 *)(iVar13 + 0x28);
    local_e4 = *(undefined4 *)(iVar13 + 0x2c);
  }
  local_b4 = &local_ec;
  local_b0 = *param_8;
  local_ac = param_8[1];
  local_a8 = param_8[2];
  iVar13 = 0;
  if (param_6 == 0) {
    local_a4 = 0;
  }
  else {
    local_a4 = *(undefined4 *)(param_6 + 4);
  }
  if (param_7 != (undefined4 *)0x0) {
    *(undefined4 *)(local_bc + 0x2c) = *param_7;
    *(undefined4 *)(local_bc + 0x30) = param_7[1];
    *(undefined4 *)(local_bc + 0x34) = param_7[2];
  }
  iVar16 = 0;
  if (0 < param_1[1]) {
    iVar14 = 0;
    do {
      *(float *)(*local_cc + iVar14) = *(float *)(*local_cc + iVar14) - (float)in_ECX[0x2d];
      *(float *)(*local_cc + 4 + iVar14) = *(float *)(*local_cc + 4 + iVar14) - (float)in_ECX[0x2e];
      iVar16 = iVar16 + 1;
      *(float *)(*local_cc + 8 + iVar14) = *(float *)(*local_cc + 8 + iVar14) - (float)in_ECX[0x2f];
      iVar14 = iVar14 + 0xc;
    } while (iVar16 < param_1[1]);
  }
  local_149 = '\0';
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  iVar7 = DAT_01277a00;
  iVar14 = DAT_012779fc;
  iVar16 = DAT_012779f8;
  if ((_DAT_01268d20 & 1) == 0) {
    _DAT_01268d20 = _DAT_01268d20 | 1;
    DAT_01268d10 = 0;
    DAT_01268d14 = 0;
    DAT_01268d18 = 0;
    DAT_01268d1c = 0x3f800000;
  }
  iVar6 = DAT_01268d1c;
  iVar5 = DAT_01268d18;
  iVar4 = DAT_01268d14;
  iVar3 = DAT_01268d10;
  if ((_DAT_01279260 & 1) == 0) {
    _DAT_01279260 = _DAT_01279260 | 1;
    DAT_01279250 = 0;
    DAT_01279254 = 0;
    DAT_01279258 = 0;
    DAT_0127925c = 0.0;
  }
  fVar11 = DAT_0127925c;
  iVar10 = DAT_01279258;
  iVar9 = DAT_01279254;
  iVar8 = DAT_01279250;
  iVar1 = in_ECX[0x31];
  if ((iVar1 != 0) && (0 < iVar1)) {
    do {
      uVar15 = *(uint *)(in_ECX[0x30] + iVar13 * 4) & 0xffff;
      piVar2 = (int *)(&g_HandleTable)[uVar15 * 2];
      local_dc = (&g_HandleTable_check)[uVar15 * 2];
      local_e0 = piVar2;
      if ((local_dc == *(int *)(in_ECX[0x30] + iVar13 * 4)) && (piVar2 != (int *)0x0)) {
        cVar12 = (**(code **)(*piVar2 + 0x70))(&local_d4);
        if ((local_149 != '\0') || (local_149 = '\0', cVar12 != '\0')) {
          local_149 = '\x01';
        }
        if ((cVar12 != '\0') && (0.0 < (float)piVar2[0x3f])) {
          iStack_a0 = iVar8;
          iStack_9c = iVar9;
          iStack_98 = iVar10;
          fStack_94 = fVar11;
          iStack_90 = iVar3;
          iStack_8c = iVar4;
          iStack_88 = iVar5;
          iStack_84 = iVar6;
          iStack_80 = iVar16;
          iStack_7c = iVar14;
          iStack_78 = iVar7;
          Sphere_MergeOrCopy(&iStack_a0,piVar2 + 0x3c);
        }
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar1);
    if ((local_149 != '\0') && (0.0 < fVar11)) {
      in_ECX[0x14] = iVar3;
      in_ECX[0x15] = iVar4;
      in_ECX[0x16] = iVar5;
      in_ECX[0x17] = iVar6;
      in_ECX[0x18] = iVar16;
      in_ECX[0x19] = iVar14;
      in_ECX[0x1a] = iVar7;
      in_ECX[0x10] = iVar8;
      in_ECX[0x11] = iVar9;
      in_ECX[0x12] = iVar10;
      in_ECX[0x13] = (int)fVar11;
      in_ECX[0x21] = in_ECX[0x21] & 0xffffffe7;
      goto LAB_006c2ba9;
    }
  }
  in_ECX[0x21] = in_ECX[0x21] | 0x18;
LAB_006c2ba9:
  (**(code **)(*in_ECX + 0x6c))();
  return local_149;
}



// 006c2bc0  HandleList_NotifyAll

/* AI name (med): walks handle lists calling vtable 0x78 */

void HandleList_NotifyAll(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  do {
    iVar1 = *(int *)(in_ECX + 0xc4);
    iVar3 = 0;
    if (0 < iVar1) {
      do {
        uVar2 = *(uint *)(*(int *)(in_ECX + 0xc0) + iVar3 * 4) & 0xffff;
        if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(*(int *)(in_ECX + 0xc0) + iVar3 * 4)) &&
           ((int *)(&g_HandleTable)[uVar2 * 2] != (int *)0x0)) {
          (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x78))();
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
    uVar2 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  } while (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0xd0)) &&
          (in_ECX = (&g_HandleTable)[uVar2 * 2], (&g_HandleTable)[uVar2 * 2] != 0));
  return;
}



// 006c2c90  Class_CheckAllEntriesFlag

/* AI guess (low): Class_CheckAllEntriesFlag - Iterates entries calling virtual 0x7c, accumulates
   flag
   AI name (med): iterates entries calling virtual 0x7c, accumulates flag */

void Class_CheckAllEntriesFlag(void)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  
  iVar1 = *(int *)(in_ECX + 0xc4);
  iVar5 = 0;
  bVar2 = true;
  if (0 < iVar1) {
    do {
      uVar4 = *(uint *)(*(int *)(in_ECX + 0xc0) + iVar5 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar4 * 2] == *(int *)(*(int *)(in_ECX + 0xc0) + iVar5 * 4)) &&
         ((int *)(&g_HandleTable)[uVar4 * 2] != (int *)0x0)) {
        if ((bVar2) &&
           (cVar3 = (**(code **)(*(int *)(&g_HandleTable)[uVar4 * 2] + 0x7c))(), cVar3 != '\0')) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  return;
}



// 006c2d20  List_ProbeEntriesVirtual

/* AI guess (low): List_ProbeEntriesVirtual - Loops entries calling virtual predicate slot 0x84
   AI name (med): loops entries calling virtual predicate slot 0x84 */

void List_ProbeEntriesVirtual(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  
  iVar1 = *(int *)(in_ECX + 0xc4);
  cVar2 = '\0';
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      uVar3 = *(uint *)(*(int *)(in_ECX + 0xc0) + iVar4 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(*(int *)(in_ECX + 0xc0) + iVar4 * 4)) &&
         ((int *)(&g_HandleTable)[uVar3 * 2] != (int *)0x0)) {
        if (cVar2 == '\0') {
          cVar2 = (**(code **)(*(int *)(&g_HandleTable)[uVar3 * 2] + 0x84))();
          if (cVar2 == '\0') goto LAB_006c2d99;
        }
        cVar2 = '\x01';
      }
LAB_006c2d99:
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// 006c2db0  PixelStorm::EffectElement::vf1D

void __thiscall
PixelStorm::EffectElement::vf1D
          (EffectElement *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  
  if (((byte)this[0xd4] & (byte)(1 << ((byte)*(undefined4 *)(param_2 + 0x21c) & 0x1f))) == 0) {
    if ((*(uint *)(this + 0x84) & 0x400) == 0) {
      bVar2 = false;
    }
    else {
      bVar2 = 1 < *(int *)(param_2 + 0x224);
    }
    iVar1 = *(int *)(this + 0xc4);
    iVar4 = 0;
    if (0 < iVar1) {
      do {
        uVar3 = *(uint *)(*(int *)(this + 0xc0) + iVar4 * 4) & 0xffff;
        if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(*(int *)(this + 0xc0) + iVar4 * 4)) &&
           ((int *)(&g_HandleTable)[uVar3 * 2] != (int *)0x0)) {
          (**(code **)(*(int *)(&g_HandleTable)[uVar3 * 2] + 100))(param_2,param_3,bVar2);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar1);
    }
  }
  if (((&g_HandleTable_check)[(*(uint *)(this + 0xd0) & 0xffff) * 2] == *(int *)(this + 0xd0)) &&
     ((int *)(&g_HandleTable)[(*(uint *)(this + 0xd0) & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[(*(uint *)(this + 0xd0) & 0xffff) * 2] + 0x74))
              (param_2,param_3,param_4);
  }
  return;
}



// 006c2ee0  Scene_CheckAllSubobjectsValid

/* AI guess (low): Scene_CheckAllSubobjectsValid - Loops subobject table, returns 0 if any virtual
   check fails
   AI name (med): loops subobjects, returns 0 if virtual check fails */

undefined4 Scene_CheckAllSubobjectsValid(void)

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
      if ((((&g_HandleTable_check)[uVar3 * 2] == *(int *)(*(int *)(in_ECX + 0xc0) + iVar4 * 4)) &&
          ((int *)(&g_HandleTable)[uVar3 * 2] != (int *)0x0)) &&
         (cVar2 = (**(code **)(*(int *)(&g_HandleTable)[uVar3 * 2] + 0x80))(), cVar2 == '\0')) {
        return 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return 1;
}



// 006c2f70  Obj_SetParentFromRef

/* AI name (med): stores pointer from reference field or clears */

void Obj_SetParentFromRef(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0xd0) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0xd0) = *(undefined4 *)(param_1 + 4);
  return;
}



// 006c30b0  PixelStorm::EffectElement::vf00

EffectElement * __thiscall PixelStorm::EffectElement::vf00(EffectElement *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006c30e0  PixelStorm::EffectElement::vf0D

int __thiscall PixelStorm::EffectElement::vf0D(EffectElement *this,int param_2)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  LONG LVar6;
  uint uVar7;
  ushort *puVar8;
  int iVar9;
  bool bVar10;
  ushort *local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4afd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar9 = 0;
  local_4 = 0;
  Str_TokenizeNthWide(&local_24,1,&DAT_00f3fe18);
  local_20 = *(int *)(this + 0xc4);
  if (0 < local_20) {
    do {
      puVar1 = (uint *)(*(int *)(this + 0xc0) + iVar9 * 4);
      uVar7 = *puVar1 & 0xffff;
      local_1c = (&g_HandleTable)[uVar7 * 2];
      local_18 = (&g_HandleTable_check)[uVar7 * 2];
      if (local_18 == *puVar1) {
        iVar5 = local_1c;
      }
      else {
        iVar5 = 0;
      }
      uVar7 = *(uint *)(iVar5 + 0xe4) & 0xffff;
      iVar3 = (&g_HandleTable)[uVar7 * 2];
      local_10 = (&g_HandleTable_check)[uVar7 * 2];
      local_14 = iVar3;
      if ((local_10 == *(int *)(iVar5 + 0xe4)) && (iVar3 != 0)) {
        puVar4 = *(ushort **)(iVar3 + 0x40);
        if (puVar4 == (ushort *)0x0) {
          if (local_24 == (ushort *)0x0) {
LAB_006c323c:
            if ((param_2 != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar6 == 0)
               ) {
              Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
            }
            ExceptionList = local_c;
            return iVar3;
          }
        }
        else if (local_24 != (ushort *)0x0) {
          puVar8 = local_24;
          do {
            uVar2 = *puVar4;
            bVar10 = uVar2 < *puVar8;
            if (uVar2 != *puVar8) {
LAB_006c31f9:
              iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
              goto LAB_006c31fe;
            }
            if (uVar2 == 0) break;
            uVar2 = puVar4[1];
            bVar10 = uVar2 < puVar8[1];
            if (uVar2 != puVar8[1]) goto LAB_006c31f9;
            puVar4 = puVar4 + 2;
            puVar8 = puVar8 + 2;
          } while (uVar2 != 0);
          iVar5 = 0;
LAB_006c31fe:
          if (iVar5 == 0) {
            if ((local_24 != (ushort *)0x0) &&
               (LVar6 = InterlockedDecrement((LONG *)(local_24 + -2)), LVar6 == 0)) {
              Mem_FreeOrRelease(local_24 + -2,DAT_011e86d8);
            }
            goto LAB_006c323c;
          }
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < local_20);
  }
  if ((local_24 != (ushort *)0x0) &&
     (LVar6 = InterlockedDecrement((LONG *)(local_24 + -2)), LVar6 == 0)) {
    Mem_FreeOrRelease(local_24 + -2,DAT_011e86d8);
  }
  if ((param_2 != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar6 == 0)) {
    Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return 0;
}



// 006c32e0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4b024;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011005a0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::EffectElement");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012799bc,0xb,0x21,2,&DAT_00f3fd80);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006c3050;
  DAT_0194210c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006c33e0  PixelStorm::EffectElement::vf14

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall PixelStorm::EffectElement::vf14(EffectElement *this)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 local_6638;
  int local_6634;
  uint local_6630;
  int local_662c;
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4b04b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6638;
  ExceptionList = &local_c;
  Adept::SectorMap::vf14((SectorMap *)this,DAT_01106d90 ^ (int)register0x00000010 - 0x6648U);
  if ((*(int *)(this + 0xc4) == 0) &&
     ((*(int *)(this + 200) != DAT_01277b08 || (*(int *)(this + 0xcc) != DAT_01277b0c)))) {
    Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)&local_6628);
    local_4 = 0;
    local_662c = Connect::ParamErrorBase::ctor_dtor();
    uVar5 = *(uint *)(local_662c + 0x44);
    local_6630 = uVar5;
    if (uVar5 != *(uint *)(this + 0xc4)) {
      if ((int)uVar5 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 0xc0),DAT_011e86d8);
        *(undefined4 *)(this + 0xc0) = 0;
      }
      else {
        pvVar3 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar5 * 4 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar5 * 4),&DAT_011e86e0);
        if (pvVar3 == (void *)0x0) {
          pvVar3 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar3,4,uVar5,(_func_void_ptr_void_ptr *)&LAB_006c1b80);
        }
        if (*(int *)(this + 0xc0) != 0) {
          uVar2 = *(uint *)(this + 0xc4);
          if ((int)uVar5 < (int)*(uint *)(this + 0xc4)) {
            uVar2 = uVar5;
          }
          while (uVar2 != 0) {
            iVar7 = (uVar2 - 1) * 4;
            *(undefined4 *)(iVar7 + (int)pvVar3) = *(undefined4 *)(*(int *)(this + 0xc0) + iVar7);
            uVar2 = uVar2 - 1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(this + 0xc0),DAT_011e86d8);
        }
        *(void **)(this + 0xc0) = pvVar3;
      }
      *(uint *)(this + 0xc4) = uVar5;
    }
    iVar7 = 0;
    if (0 < (int)uVar5) {
      do {
        iVar1 = iVar7 * 4;
        uVar5 = *(uint *)(*(int *)(local_662c + 0x40) + iVar1) & 0xffff;
        local_6638 = (int *)(&g_HandleTable)[uVar5 * 2];
        local_6634 = (&g_HandleTable_check)[uVar5 * 2];
        if (local_6634 == *(int *)(*(int *)(local_662c + 0x40) + iVar1)) {
          piVar6 = local_6638;
        }
        else {
          piVar6 = (int *)0x0;
        }
        iVar4 = (**(code **)(*piVar6 + 0x38))(this,&local_6628,1);
        if (iVar4 == 0) {
          *(undefined4 *)(*(int *)(this + 0xc0) + iVar1) = 0;
        }
        else {
          *(undefined4 *)(*(int *)(this + 0xc0) + iVar1) = *(undefined4 *)(iVar4 + 4);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)local_6630);
    }
    local_4 = 0xffffffff;
    local_6628 = Connect::ParamErrorBase::vftable;
    if (local_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
      Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
    }
  }
  local_6638 = (int *)(&g_HandleTable)[(*(uint *)(this + 0xd0) & 0xffff) * 2];
  local_6634 = (&g_HandleTable_check)[(*(uint *)(this + 0xd0) & 0xffff) * 2];
  if ((local_6634 == *(int *)(this + 0xd0)) && (local_6638 != (int *)0x0)) {
    (**(code **)(*local_6638 + 0x50))();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6638);
  return;
}



// 006c3680  Global_ReleaseSingleton

/* AI name (med): releases global holder then nulls it */

void Global_ReleaseSingleton(void)

{
  if (DAT_01942110 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942110)(1);
  }
  DAT_01942110 = (undefined4 *)0x0;
  return;
}



// 006c36e0  PixelStorm::ProjectionComponent::vf01

void __thiscall PixelStorm::ProjectionComponent::vf01(void)

{
  return;
}



// 006c36f0  PixelStorm::ProjectionComponent::vf02

void __thiscall PixelStorm::ProjectionComponent::vf02(void)

{
  return;
}



// 006c3700  PixelStorm::Component::vf1A
// (thunk/external - skipped)

// 006c3710  PixelStorm::ProjectionComponent::ctor_dtor

Component * __thiscall
PixelStorm::ProjectionComponent::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  Component *pCVar1;
  
  pCVar1 = (Component *)std::bad_alloc::ctor_dtor(0x220,param_2);
  if (pCVar1 == (Component *)0x0) {
    return (Component *)0x0;
  }
  Component::ctor_dtor(pCVar1,DAT_01942110);
  *(undefined ***)pCVar1 = vftable;
  return pCVar1;
}



// 006c3750  PixelStorm::ProjectionComponent::vf00

ProjectionComponent * __thiscall
PixelStorm::ProjectionComponent::vf00(ProjectionComponent *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Component::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006c37b0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4b0a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011005cc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::ProjectionComponent");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01941a30,0xb,0x7c,0xb,&DAT_00f3fe50);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = PixelStorm::ProjectionComponent::ctor_dtor;
  DAT_01942110 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006c38b0  PixelStorm::ProjectionComponent::vf13

void __thiscall
PixelStorm::ProjectionComponent::vf13
          (ProjectionComponent *this,int param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  float fVar11;
  uint uStack_84;
  int local_80;
  int local_74 [2];
  undefined4 *local_6c;
  int local_68;
  int *piStack_64;
  int *piStack_60;
  undefined1 auStack_5c [4];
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
  
  iVar6 = Table_FindEntryByKey(param_2,0x11);
  if (iVar6 != 0) {
    Index_ToOffset16C(param_2,&local_6c);
  }
  puVar5 = local_6c;
  pfVar7 = (float *)Table_GetEntryIfPresent(param_2);
  fVar1 = pfVar7[10];
  fVar11 = -0.0 - pfVar7[9];
  fVar2 = pfVar7[0xb];
  local_48 = (fVar11 * pfVar7[3] - pfVar7[4] * fVar1) - pfVar7[5] * fVar2;
  local_44 = (pfVar7[6] * fVar11 - pfVar7[7] * fVar1) - pfVar7[8] * fVar2;
  local_4c = (*pfVar7 * fVar11 - fVar1 * pfVar7[1]) - pfVar7[2] * fVar2;
  local_20 = pfVar7[8];
  local_38 = pfVar7[2];
  local_2c = pfVar7[5];
  local_40 = *pfVar7;
  local_1c = pfVar7[9];
  local_34 = pfVar7[3];
  local_28 = pfVar7[6];
  local_18 = pfVar7[10];
  local_58 = pfVar7[1];
  local_54 = pfVar7[4];
  local_50 = pfVar7[7];
  local_14 = pfVar7[0xb];
  uVar9 = *(uint *)(*(int *)(param_3 + 0x3c) + 0x70) & 0xffff;
  local_80 = (&g_HandleTable)[uVar9 * 2];
  local_74[0] = (&g_HandleTable_check)[uVar9 * 2];
  if (local_74[0] != *(int *)(*(int *)(param_3 + 0x3c) + 0x70)) {
    local_80 = 0;
  }
  local_3c = local_58;
  local_30 = local_54;
  local_24 = local_50;
  Table_GetIdAndFlag(param_3,param_4,&local_68);
  uVar9 = *(uint *)(local_80 + 0x40) & 0xffff;
  iVar6 = (&g_HandleTable)[uVar9 * 2];
  iVar3 = (&g_HandleTable_check)[uVar9 * 2];
  if (iVar3 != *(int *)(local_80 + 0x40)) {
    iVar6 = 0;
  }
  (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar6 + 0x44));
  Draw_DispatchPass(param_2,local_6c,param_3,iVar3,param_4,*(undefined4 *)(this + 0xd0),
                    *(short *)(this + 0x214) * *(short *)(this + 0x142),&local_68,this[0xed]);
  if (local_68 != 0) {
    local_74[0] = local_68;
    piVar8 = (int *)HandleTable_Lookup();
    iVar6 = Table_FindEntryByKey(param_2,0x37);
    if (iVar6 == 0) {
      uStack_84 = (uint)*(ushort *)(this + 0x216);
      puVar10 = (undefined4 *)
                (*(int *)(this + 0xe0) +
                (*(ushort *)(this + 0x144) * uStack_84 + (uint)(byte)this[0xfc]) * 4);
      while( true ) {
        if (0.0 < (float)puVar10[1]) {
          iVar6 = *piVar8;
          *puVar5 = *puVar10;
          pcVar4 = *(code **)(iVar6 + 0x48);
          puVar5[1] = puVar10[2];
          (*pcVar4)(this,puVar5,&local_50,auStack_5c,puVar10,local_74);
        }
        puVar10 = puVar10 + *(ushort *)(this + 0x144);
        if (uStack_84 == *(ushort *)(this + 0x218)) break;
        uStack_84 = uStack_84 + 1;
        if (uStack_84 == *(ushort *)(this + 0x140)) {
          uStack_84 = 0;
          puVar10 = (undefined4 *)(*(int *)(this + 0xe0) + (uint)(byte)this[0xfc] * 4);
        }
      }
    }
    else {
      Table_ComputeEntryPtr(param_2,&piStack_60);
      iVar6 = Table_FindEntryByKey(param_2,0x38);
      if (iVar6 != 0) {
        Table_ComputeEntryPtr(param_2,&piStack_64);
      }
      uStack_84 = *piStack_64;
      puVar10 = (undefined4 *)(*(int *)(param_2 + 0x34c) + *piStack_60 * 4);
      if (0 < (int)uStack_84) {
        do {
          iVar6 = *piVar8;
          *puVar5 = *puVar10;
          pcVar4 = *(code **)(iVar6 + 0x48);
          puVar5[1] = puVar10[2];
          (*pcVar4)(this,puVar5,&local_50,auStack_5c,puVar10,local_74);
          uStack_84 = uStack_84 + -1;
          puVar10 = puVar10 + *(ushort *)(this + 0x144);
        } while (uStack_84 != 0);
      }
    }
    Thunk_VCallAc_Global(param_3);
  }
  return;
}



// 006c3cd0  Shutdown_ReleaseGlobalObj

/* AI name (med): Releases global object via vtable, nulls pointer */

void Shutdown_ReleaseGlobalObj(void)

{
  if (DAT_01942114 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942114)(1);
  }
  DAT_01942114 = (undefined4 *)0x0;
  return;
}



// 006c3d30  PixelStorm::LightComponent::vf01

void __thiscall PixelStorm::LightComponent::vf01(void)

{
  return;
}



// 006c3d40  PixelStorm::LightComponent::vf02

void __thiscall PixelStorm::LightComponent::vf02(void)

{
  return;
}



// 006c3d50  PixelStorm::LightComponent::vf12

void __thiscall PixelStorm::LightComponent::vf12(void)

{
  return;
}



// 006c3d80  PixelStorm::LightComponent::ctor_dtor

Component * __thiscall PixelStorm::LightComponent::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  Component *pCVar1;
  
  pCVar1 = (Component *)std::bad_alloc::ctor_dtor(0x220,param_2);
  if (pCVar1 == (Component *)0x0) {
    return (Component *)0x0;
  }
  Component::ctor_dtor(pCVar1,DAT_01942114);
  *(undefined ***)pCVar1 = vftable;
  return pCVar1;
}



// 006c3dc0  PixelStorm::LightComponent::vf00

LightComponent * __thiscall PixelStorm::LightComponent::vf00(LightComponent *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Component::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006c3df0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4b0e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100600,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::LightComponent");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01941a30,0xb,0x2e,0xb,&DAT_00f3ff20);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = PixelStorm::LightComponent::ctor_dtor;
  DAT_01942114 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006c3ef0  PixelStorm::LightComponent::vf1E

void __thiscall PixelStorm::LightComponent::vf1E(LightComponent *this,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 + (uint)*(ushort *)(this + 0x146) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  return;
}



// 006c3f10  PixelStorm::LightComponent::vf1F

void __thiscall PixelStorm::LightComponent::vf1F(LightComponent *this,int param_2)

{
  uint uVar1;
  
  Component::vf1F((Component *)this,param_2);
  uVar1 = *(uint *)(param_2 + (uint)*(ushort *)(this + 0x146) * 4) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(param_2 + (uint)*(ushort *)(this + 0x146) * 4))
     && ((&g_HandleTable)[uVar1 * 2] != 0)) {
    *(undefined4 *)((&g_HandleTable)[uVar1 * 2] + 0x10) = 0;
                    /* WARNING: Could not recover jumptable at 0x006c3f7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_012799ac + 0x54))();
    return;
  }
  return;
}



// 006c3f90  Singleton_Destroy6

/* AI name (med): Calls virtual dtor on global object then nulls it */

void Singleton_Destroy6(void)

{
  if (DAT_01942118 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942118)(1);
  }
  DAT_01942118 = (undefined4 *)0x0;
  return;
}



// 006c3ff0  PixelStorm::ShapeComponent::vf01

void __thiscall PixelStorm::ShapeComponent::vf01(void)

{
  return;
}



// 006c4000  PixelStorm::ShapeComponent::vf02

void __thiscall PixelStorm::ShapeComponent::vf02(void)

{
  return;
}



// 006c4010  PixelStorm::ShapeComponent::vf13

void __thiscall PixelStorm::ShapeComponent::vf13(void)

{
  return;
}



// 006c4050  PixelStorm::ShapeComponent::ctor_dtor

Component * __thiscall PixelStorm::ShapeComponent::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  Component *pCVar1;
  
  pCVar1 = (Component *)std::bad_alloc::ctor_dtor(0x220,param_2);
  if (pCVar1 == (Component *)0x0) {
    return (Component *)0x0;
  }
  Component::ctor_dtor(pCVar1,DAT_01942118);
  *(undefined ***)pCVar1 = vftable;
  return pCVar1;
}



// 006c4090  PixelStorm::ShapeComponent::vf00

ShapeComponent * __thiscall PixelStorm::ShapeComponent::vf00(ShapeComponent *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Component::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006c40d0  Handle_ResolveFromTable_B

/* AI name (med): looks up tagged handle in global table, duplicate form */

undefined4 Handle_ResolveFromTable_B(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006c4120  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4b124;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110062c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::ShapeComponent");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01941a30,0xb,0x27,0xb,&DAT_00f3ffe4);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = PixelStorm::ShapeComponent::ctor_dtor;
  DAT_01942118 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006c4220  PixelStorm::ShapeComponent::vf12

void __thiscall
PixelStorm::ShapeComponent::vf12(ShapeComponent *this,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  ushort uVar2;
  undefined4 *puVar3;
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
  undefined4 local_50;
  undefined4 local_4c;
  
  if (*(short *)(this + 0x214) != 0) {
    Mat4x3_Multiply(&local_80,param_2);
    local_5c = -0.0 - local_5c;
    local_98 = (local_5c * local_80 - local_7c * local_58) - local_78 * local_54;
    uVar2 = *(ushort *)(this + 0x216);
    local_94 = (local_5c * local_74 - local_70 * local_58) - local_6c * local_54;
    local_90 = (local_5c * local_68 - local_64 * local_58) - local_60 * local_54;
    local_8c = local_7c;
    local_88 = local_70;
    local_84 = local_64;
    piVar1 = (int *)Handle_ResolveFromTable_B();
    puVar3 = (undefined4 *)
             (*(int *)(this + 0xe0) +
             ((uint)*(ushort *)(this + 0x144) * (uint)uVar2 + (uint)(byte)this[0xfc]) * 4);
    memcpy_s(&local_50,0x40,this + 0x100,0x40);
    while( true ) {
      if (0.0 < (float)puVar3[1]) {
        local_50 = *puVar3;
        local_4c = puVar3[2];
        (**(code **)(*piVar1 + 0x58))(param_2,this,&local_50,&local_98,&local_8c,puVar3,param_3);
      }
      puVar3 = puVar3 + *(ushort *)(this + 0x144);
      if (uVar2 == *(ushort *)(this + 0x218)) break;
      uVar2 = uVar2 + 1;
      if (uVar2 == *(ushort *)(this + 0x140)) {
        uVar2 = 0;
        puVar3 = (undefined4 *)(*(int *)(this + 0xe0) + (uint)(byte)this[0xfc] * 4);
      }
    }
  }
  return;
}



// 006c4420  Global_ReleaseComObjE

/* AI name (med): calls vtable release then clears global */

void Global_ReleaseComObjE(void)

{
  if (DAT_0194211c != (undefined4 *)0x0) {
    (**(code **)*DAT_0194211c)(1);
  }
  DAT_0194211c = (undefined4 *)0x0;
  return;
}



// 006c4470  PixelStorm::ClusterComponent::vf01

void __thiscall PixelStorm::ClusterComponent::vf01(void)

{
  return;
}



// 006c4480  PixelStorm::ClusterComponent::vf02

void __thiscall PixelStorm::ClusterComponent::vf02(void)

{
  return;
}



// 006c44c0  PixelStorm::ClusterComponent::ctor_dtor

Component * __thiscall
PixelStorm::ClusterComponent::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  Component *pCVar1;
  
  pCVar1 = (Component *)std::bad_alloc::ctor_dtor(0x220,param_2);
  if (pCVar1 == (Component *)0x0) {
    return (Component *)0x0;
  }
  Component::ctor_dtor(pCVar1,DAT_0194211c);
  *(undefined ***)pCVar1 = vftable;
  return pCVar1;
}



// 006c4500  Table_LookupValueById_006c4500

/* AI name (med): Indexes table by low 16 bits of key, returns value */

undefined4 Table_LookupValueById_006c4500(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006c4550  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4b164;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100658,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::ClusterComponent");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01941a30,0xb,0x20,0xb,&DAT_00f400a4);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = PixelStorm::ClusterComponent::ctor_dtor;
  DAT_0194211c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006c4650  PixelStorm::ClusterComponent::vf12

void __thiscall
PixelStorm::ClusterComponent::vf12(ClusterComponent *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  ushort uVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = 0;
  if (0 < *(int *)(this + 0x148)) {
    do {
      uVar2 = *(uint *)(*(int *)(this + 0x150) + iVar5 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(*(int *)(this + 0x150) + iVar5 * 4)) &&
         ((int *)(&g_HandleTable)[uVar2 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x48))(param_2,param_3);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(this + 0x148));
  }
  if (((*(short *)(this + 0x214) == 0) || (iVar5 = Pool_AllocNextSlot0x38(param_3), iVar5 == 0)) ||
     (iVar1 = Pool_AllocAndCopy64(param_2,0x11,this + 0x100), iVar1 == 0)) {
    return;
  }
  uVar4 = *(ushort *)(this + 0x216);
  uVar2 = (uint)uVar4 * (uint)*(ushort *)(this + 0x144) + (uint)(byte)this[0xfc];
  do {
    piVar6 = (int *)(*(int *)(this + 0xe0) + uVar2 * 4);
    do {
      if (0.0 < (float)piVar6[1]) {
        uVar2 = piVar6[*(ushort *)(this + 0x146)] & 0xffff;
        piVar3 = (int *)(&g_HandleTable)[uVar2 * 2];
        if ((&g_HandleTable_check)[uVar2 * 2] != piVar6[*(ushort *)(this + 0x146)]) {
          piVar3 = (int *)0x0;
        }
        piVar3[0x40] = *piVar6;
        piVar3[0x41] = piVar6[2];
        Obj_InitOnce(param_2);
        (**(code **)(*piVar3 + 0x48))(param_2,iVar5);
      }
      piVar6 = piVar6 + *(ushort *)(this + 0x144);
      if (uVar4 == *(ushort *)(this + 0x218)) {
        return;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != *(ushort *)(this + 0x140));
    uVar2 = (uint)(byte)this[0xfc];
    uVar4 = 0;
  } while( true );
}



// 006c4800  PixelStorm::ClusterComponent::ctor_dtor

void __thiscall PixelStorm::ClusterComponent::ctor_dtor(ClusterComponent *this)

{
  int *piVar1;
  TestNode *pTVar2;
  uint uVar3;
  uint uVar4;
  LONG LVar5;
  int iVar6;
  undefined1 auStackY_b4 [128];
  uint local_1c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4b188;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x88);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  if (*(short *)(this + 0x214) != 0) {
    local_1c = (uint)*(ushort *)(this + 0x216);
    iVar6 = *(int *)(this + 0xe0) +
            (local_1c * *(ushort *)(this + 0x144) + (uint)(byte)this[0xfc]) * 4;
    while( true ) {
      piVar1 = (int *)(iVar6 + (uint)*(ushort *)(this + 0x146) * 4);
      uVar4 = *(uint *)(iVar6 + (uint)*(ushort *)(this + 0x146) * 4) & 0xffff;
      pTVar2 = (TestNode *)(&g_HandleTable)[uVar4 * 2];
      if (((&g_HandleTable_check)[uVar4 * 2] == *piVar1) && (pTVar2 != (TestNode *)0x0)) {
        LVar5 = InterlockedDecrement((LONG *)(pTVar2 + 0xc));
        if (LVar5 == 0) {
          TestNode::vf07(pTVar2);
        }
      }
      *piVar1 = 0;
      iVar6 = iVar6 + (uint)*(ushort *)(this + 0x144) * 4;
      if ((short)local_1c == *(short *)(this + 0x218)) break;
      local_1c = local_1c + 1;
      if ((short)local_1c == *(short *)(this + 0x140)) {
        local_1c = 0;
        iVar6 = *(int *)(this + 0xe0) + (uint)(byte)this[0xfc] * 4;
      }
    }
  }
  *(undefined2 *)(this + 0x216) = *(undefined2 *)(this + 0x140);
  *(undefined2 *)(this + 0x218) = *(undefined2 *)(this + 0x140);
  *(undefined2 *)(this + 0x214) = 0;
  local_4 = 0xffffffff;
  Component::ctor_dtor((Component *)this,uVar3);
  ExceptionList = local_c;
  return;
}



// 006c4960  PixelStorm::ClusterComponent::vf1C

void __thiscall PixelStorm::ClusterComponent::vf1C(ClusterComponent *this)

{
  uint *puVar1;
  TestNode *pTVar2;
  LONG LVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint local_24;
  int *local_20;
  
  piVar4 = (int *)(&g_HandleTable)[(*(uint *)(this + 0xf8) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0xf8) & 0xffff) * 2] != *(int *)(this + 0xf8)) {
    piVar4 = (int *)0x0;
  }
  local_20 = (int *)(&g_HandleTable)[(piVar4[0x20] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(piVar4[0x20] & 0xffffU) * 2] != piVar4[0x20]) {
    local_20 = (int *)0x0;
  }
  if (*(short *)(this + 0x214) != 0) {
    local_24 = (uint)*(ushort *)(this + 0x216);
    iVar7 = *(int *)(this + 0xe0) +
            (*(ushort *)(this + 0x144) * local_24 + (uint)(byte)this[0xfc]) * 4;
    while( true ) {
      (**(code **)(*local_20 + 0x40))(this,iVar7);
      puVar1 = (uint *)(iVar7 + (uint)*(ushort *)(this + 0x146) * 4);
      piVar4 = (int *)(&g_HandleTable)[(*puVar1 & 0xffff) * 2];
      if ((&g_HandleTable_check)[(*puVar1 & 0xffff) * 2] == *puVar1) {
        piVar5 = piVar4;
      }
      else {
        piVar5 = (int *)0x0;
      }
      (**(code **)(*piVar5 + 0x70))();
      pTVar2 = (TestNode *)(&g_HandleTable)[(*puVar1 & 0xffff) * 2];
      if ((((&g_HandleTable_check)[(*puVar1 & 0xffff) * 2] == *puVar1) &&
          (pTVar2 != (TestNode *)0x0)) &&
         (LVar3 = InterlockedDecrement((LONG *)(pTVar2 + 0xc)), LVar3 == 0)) {
        TestNode::vf07(pTVar2);
      }
      *puVar1 = 0;
      iVar7 = iVar7 + (uint)*(ushort *)(this + 0x144) * 4;
      if ((short)local_24 == *(short *)(this + 0x218)) break;
      local_24 = local_24 + 1;
      if ((short)local_24 == *(short *)(this + 0x140)) {
        local_24 = 0;
        iVar7 = *(int *)(this + 0xe0) + (uint)(byte)this[0xfc] * 4;
      }
    }
  }
  *(undefined2 *)(this + 0x216) = *(undefined2 *)(this + 0x140);
  *(undefined2 *)(this + 0x218) = *(undefined2 *)(this + 0x140);
  *(undefined2 *)(this + 0x214) = 0;
  piVar5 = (int *)(&g_HandleTable)[(piVar4[0x21] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(piVar4[0x21] & 0xffffU) * 2] != piVar4[0x21]) {
    piVar5 = (int *)0x0;
  }
  (**(code **)(*piVar5 + 0x48))(this);
  iVar7 = 0;
  if (0 < *(int *)(this + 0x148)) {
    do {
      puVar1 = (uint *)(*(int *)(this + 0x150) + iVar7 * 4);
      uVar6 = *puVar1 & 0xffff;
      if (((&g_HandleTable_check)[uVar6 * 2] == *puVar1) &&
         ((int *)(&g_HandleTable)[uVar6 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&g_HandleTable)[uVar6 * 2] + 0x70))();
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(this + 0x148));
  }
  *(uint *)(this + 400) = *(uint *)(this + 400) & 0xfffffffe;
  return;
}



// 006c4c10  PixelStorm::ClusterComponent::vf00

ClusterComponent * __thiscall
PixelStorm::ClusterComponent::vf00(ClusterComponent *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006c4c40  PixelStorm::ClusterComponent::vf1A

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall PixelStorm::ClusterComponent::vf1A(ClusterComponent *this,undefined4 *param_2)

{
  ClusterComponent *pCVar1;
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
  ushort uVar14;
  void *pvVar15;
  int *piVar16;
  TestNode *pTVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  ushort uVar21;
  char cVar22;
  uint in_EAX;
  uint uVar23;
  uint *puVar24;
  int iVar25;
  LONG LVar26;
  float *pfVar27;
  int iVar28;
  uint uStack_374;
  uint uStack_370;
  int *local_368;
  TestNode *pTStack_35c;
  float fStack_358;
  uint uStack_354;
  float *pfStack_350;
  float fStack_34c;
  float fStack_348;
  float fStack_344;
  float local_340;
  float local_33c;
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float fStack_310;
  float fStack_30c;
  float fStack_308;
  float fStack_304;
  float fStack_300;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  float fStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  float fStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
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
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  int *piStack_220;
  int iStack_218;
  float fStack_214;
  int *local_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  undefined4 uStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  float *pfStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  ClusterComponent *pCStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_64 [12];
  undefined4 uStack_58;
  float *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_14;
  
  if (((byte)this[400] & 1) == 0) {
    return in_EAX & 0xffffff00;
  }
  iVar25 = *(int *)(this + 0xf4);
  local_340 = *(float *)(iVar25 + 0x90);
  local_33c = *(float *)(iVar25 + 0x94);
  local_338 = *(float *)(iVar25 + 0x98);
  local_334 = *(float *)(iVar25 + 0x9c);
  local_330 = *(float *)(iVar25 + 0xa0);
  local_32c = *(float *)(iVar25 + 0xa4);
  local_328 = *(float *)(iVar25 + 0xa8);
  local_324 = *(float *)(iVar25 + 0xac);
  local_320 = *(float *)(iVar25 + 0xb0);
  local_31c = *(float *)(iVar25 + 0xb4);
  local_318 = *(float *)(iVar25 + 0xb8);
  local_314 = *(float *)(iVar25 + 0xbc);
  memcpy_s(this + 0x100,0x40,(void *)param_2[6],0x40);
  pfVar27 = (float *)*param_2;
  fVar2 = *(float *)(this + 0x1a4);
  fVar3 = *(float *)(this + 0x1a0);
  fVar4 = *(float *)(this + 0x1a8);
  local_2d0 = fVar2 * pfVar27[3] + *pfVar27 * fVar3 + pfVar27[6] * fVar4;
  fVar5 = *(float *)(this + 0x1ac);
  fVar6 = *(float *)(this + 0x1b0);
  local_2c4 = fVar6 * pfVar27[3] + *pfVar27 * fVar5 + pfVar27[6] * *(float *)(this + 0x1b4);
  local_2b8 = *(float *)(this + 0x1bc) * pfVar27[3] + *pfVar27 * *(float *)(this + 0x1b8) +
              pfVar27[6] * *(float *)(this + 0x1c0);
  local_2ac = *(float *)(this + 0x1c8) * pfVar27[3] + *pfVar27 * *(float *)(this + 0x1c4) +
              pfVar27[6] * *(float *)(this + 0x1cc) + pfVar27[9];
  local_2cc = fVar3 * pfVar27[1] + fVar2 * pfVar27[4] + pfVar27[7] * fVar4;
  local_2c0 = fVar5 * pfVar27[1] + fVar6 * pfVar27[4] + pfVar27[7] * *(float *)(this + 0x1b4);
  local_2b4 = *(float *)(this + 0x1b8) * pfVar27[1] + *(float *)(this + 0x1bc) * pfVar27[4] +
              pfVar27[7] * *(float *)(this + 0x1c0);
  local_2a8 = *(float *)(this + 0x1c4) * pfVar27[1] + *(float *)(this + 0x1c8) * pfVar27[4] +
              pfVar27[7] * *(float *)(this + 0x1cc) + pfVar27[10];
  local_2c8 = fVar2 * pfVar27[5] + pfVar27[2] * fVar3 + fVar4 * pfVar27[8];
  local_2bc = fVar6 * pfVar27[5] + pfVar27[2] * fVar5 + *(float *)(this + 0x1b4) * pfVar27[8];
  local_2b0 = *(float *)(this + 0x1bc) * pfVar27[5] + pfVar27[2] * *(float *)(this + 0x1b8) +
              *(float *)(this + 0x1c0) * pfVar27[8];
  local_2a4 = *(float *)(this + 0x1c8) * pfVar27[5] + pfVar27[2] * *(float *)(this + 0x1c4) +
              *(float *)(this + 0x1cc) * pfVar27[8] + pfVar27[0xb];
  if ((_DAT_01268d20 & 1) == 0) {
    _DAT_01268d20 = _DAT_01268d20 | 1;
    DAT_01268d10 = 0;
    DAT_01268d14 = 0;
    DAT_01268d18 = 0;
    DAT_01268d1c = 0x3f800000;
  }
  uVar20 = DAT_01268d1c;
  uVar19 = DAT_01268d18;
  uVar18 = DAT_01268d14;
  local_1bc = DAT_01268d14;
  local_1b8 = DAT_01268d18;
  local_1c0 = DAT_01268d10;
  local_1b4 = DAT_01268d1c;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0.0;
    DAT_012779fc = 0.0;
    DAT_01277a00 = 0.0;
  }
  local_1a8 = DAT_01277a00;
  local_1ac = DAT_012779fc;
  local_1b0 = DAT_012779f8;
  *(undefined4 *)(this + 0x170) = DAT_01268d10;
  *(undefined4 *)(this + 0x174) = uVar18;
  *(undefined4 *)(this + 0x178) = uVar19;
  *(undefined4 *)(this + 0x17c) = uVar20;
  pCVar1 = this + 0x160;
  *(float *)(this + 0x180) = local_1b0;
  *(float *)(this + 0x184) = local_1ac;
  *(float *)(this + 0x188) = local_1a8;
  *(float *)pCVar1 = local_2ac;
  *(float *)(this + 0x164) = local_2a8;
  *(float *)(this + 0x168) = local_2a4;
  *(undefined4 *)(this + 0x16c) = 0xbf800000;
  *(undefined4 *)(this + 0x100) = *(undefined4 *)(this + 0x208);
  local_44 = &local_2d0;
  *(undefined4 *)(this + 0x104) = *(undefined4 *)(this + 0x210);
  local_40 = param_2[1];
  local_3c = param_2[2];
  local_2c = param_2[6];
  param_2[7] = (float)(*(double *)(DAT_0126deec + 0x30) - *(double *)(this + 0x200));
  local_38 = *(undefined8 *)(param_2 + 3);
  local_30 = param_2[5];
  local_28 = param_2[7];
  local_1c4 = 0xbf800000;
  local_14 = 0;
  local_1d0 = local_2ac;
  local_1cc = local_2a8;
  local_1c8 = local_2a4;
  Table_LookupValueById_006c4500();
  local_210 = (int *)Table_LookupValueByKey2();
  (**(code **)(*local_210 + 0x40))(this + 0x100,this,&local_44);
  local_210 = (int *)Handle_ResolveObject();
  uVar14 = *(ushort *)(this + 0x140);
  uStack_370 = (uint)uVar14;
  uStack_374 = (uint)uVar14;
  uVar21 = uVar14;
  if (*(short *)(this + 0x214) == 0) {
LAB_006c6149:
    uStack_374._0_2_ = uVar21;
    uStack_370._0_2_ = uVar14;
    *(undefined4 *)(this + 0x100) = *(undefined4 *)(this + 0x208);
    *(ushort *)(this + 0x216) = (ushort)uStack_370;
    *(undefined4 *)(this + 0x104) = *(undefined4 *)(this + 0x210);
    *(ushort *)(this + 0x218) = (ushort)uStack_374;
    uStack_14c = 0x3f800000;
    uStack_148 = 0;
    uStack_144 = 0;
    uStack_140 = 0;
    uStack_13c = 0x3f800000;
    uStack_138 = 0;
    uStack_134 = 0;
    fStack_130 = 0.0;
    fStack_12c = 1.0;
    fStack_128 = 0.0;
    fStack_124 = 0.0;
    fStack_120 = 0.0;
    (**(code **)(**(int **)(this + 0xf4) + 0x58))(&uStack_14c);
    (**(code **)(*piStack_220 + 0x44))(this + 0x100,this,param_2);
    (**(code **)(**(int **)(this + 0xf4) + 0x58))(&pTStack_35c);
    *(float *)(this + 0x1d0) = fStack_2f0;
    *(undefined4 *)(this + 0x1d4) = uStack_2ec;
    *(undefined4 *)(this + 0x1d8) = uStack_2e8;
    *(undefined4 *)(this + 0x1dc) = uStack_2e4;
    *(float *)(this + 0x1e0) = fStack_2e0;
    *(undefined4 *)(this + 0x1e4) = uStack_2dc;
    *(undefined4 *)(this + 0x1e8) = uStack_2d8;
    *(undefined4 *)(this + 0x1ec) = uStack_2d4;
    *(float *)(this + 0x1f0) = local_2d0;
    *(float *)(this + 500) = local_2cc;
    *(float *)(this + 0x1f8) = local_2c8;
    *(float *)(this + 0x1fc) = local_2c4;
    std::bad_alloc::ctor_dtor(param_2);
    iVar25 = *(int *)(this + 0x148);
    if (0 < iVar25) {
      Record44_CopyFrom(pCVar1);
      iVar28 = 0;
      if (0 < iVar25) {
        do {
          puVar24 = (uint *)(*(int *)(this + 0x150) + iVar28 * 4);
          uVar23 = *puVar24 & 0xffff;
          piVar16 = (int *)(&g_HandleTable)[uVar23 * 2];
          if (((&g_HandleTable_check)[uVar23 * 2] == *puVar24) && (piVar16 != (int *)0x0)) {
            cVar22 = (**(code **)(*piVar16 + 0x68))(auStack_64);
            if (cVar22 == '\0') {
              puVar24 = (uint *)(*(int *)(this + 0x150) + iVar28 * 4);
              pTVar17 = (TestNode *)(&g_HandleTable)[(*puVar24 & 0xffff) * 2];
              if ((((&g_HandleTable_check)[(*puVar24 & 0xffff) * 2] == *puVar24) &&
                  (pTVar17 != (TestNode *)0x0)) &&
                 (LVar26 = InterlockedDecrement((LONG *)(pTVar17 + 0xc)), LVar26 == 0)) {
                TestNode::vf07(pTVar17);
              }
              *puVar24 = 0;
            }
            else {
              fStack_130 = fStack_260;
              fStack_12c = fStack_25c;
              fStack_128 = fStack_258;
              fStack_124 = fStack_254;
              fStack_120 = fStack_250;
              uStack_11c = uStack_24c;
              uStack_118 = uStack_248;
              uStack_114 = uStack_244;
              uStack_110 = uStack_240;
              uStack_10c = uStack_23c;
              uStack_108 = uStack_238;
              Sphere_MergeOrCopy(&fStack_130,piVar16 + 0x58);
            }
          }
          iVar28 = iVar28 + 1;
        } while (iVar28 < iVar25);
      }
      *(float *)(this + 0x170) = fStack_250;
      *(undefined4 *)(this + 0x174) = uStack_24c;
      *(undefined4 *)(this + 0x178) = uStack_248;
      *(undefined4 *)(this + 0x17c) = uStack_244;
      *(undefined4 *)(this + 0x180) = uStack_240;
      *(undefined4 *)(this + 0x184) = uStack_23c;
      *(undefined4 *)(this + 0x188) = uStack_238;
      *(float *)pCVar1 = fStack_260;
      *(float *)(this + 0x164) = fStack_25c;
      *(float *)(this + 0x168) = fStack_258;
      *(float *)(this + 0x16c) = fStack_254;
    }
    *(undefined8 *)(this + 0x200) = *(undefined8 *)(DAT_0126deec + 0x30);
    fVar2 = *(float *)(this + 0x20c) * (float)param_2[7] + *(float *)(this + 0x208);
    *(float *)(this + 0x208) = fVar2;
    if (1.0 <= fVar2) {
      *(undefined4 *)(this + 0x208) = 0x3f800000;
      if ((*(uint *)(this + 400) >> 1 & 1) != 0) {
        (**(code **)(*(int *)this + 100))(param_2);
        return *(uint *)(this + 400) & 1;
      }
      cVar22 = (**(code **)(*(int *)this + 0x74))();
      if (cVar22 != '\0') {
        (**(code **)(*(int *)this + 0x70))();
      }
    }
    return *(uint *)(this + 400) & 1;
  }
  local_368 = (int *)(uint)*(ushort *)(this + 0x216);
  *(undefined2 *)(this + 0x214) = 0;
  uVar23 = (int)local_368 * (uint)*(ushort *)(this + 0x144) + (uint)(byte)this[0xfc];
  do {
    pfVar27 = (float *)(*(int *)(this + 0xe0) + uVar23 * 4);
    do {
      pfStack_350 = pfVar27 + *(ushort *)(this + 0x146);
      iVar25 = (&g_HandleTable)[((uint)pfVar27[*(ushort *)(this + 0x146)] & 0xffff) * 2];
      if (((float)(&g_HandleTable_check)[((uint)pfVar27[*(ushort *)(this + 0x146)] & 0xffff) * 2] ==
           *pfStack_350) && (iVar25 != 0)) {
        fStack_214 = (float)param_2[7];
        fStack_2e0 = fStack_214 * pfVar27[1] + *pfVar27;
        fStack_27c = pfVar27[4];
        fStack_278 = pfVar27[5];
        fStack_274 = pfVar27[6];
        fStack_270 = pfVar27[7];
        fStack_26c = pfVar27[8];
        fStack_268 = pfVar27[9];
        fStack_264 = pfVar27[10];
        fStack_260 = pfVar27[0xb];
        fStack_25c = pfVar27[0xc];
        fStack_258 = pfVar27[0xd];
        fStack_254 = pfVar27[0xe];
        fStack_250 = pfVar27[0xf];
        if (1.0 <= fStack_2e0) {
          fStack_2e0 = 0.99999;
        }
        else {
          (**(code **)(*local_210 + 0x38))
                    (this + 0x100,this,pfVar27,pfVar27 + 0xd,pfVar27 + 0x11,0,fStack_214,param_2[8])
          ;
        }
        fVar2 = pfVar27[9];
        fVar3 = pfVar27[10];
        fVar4 = pfVar27[0xb];
        fVar5 = pfVar27[0xc];
        fVar6 = pfVar27[4];
        fVar7 = pfVar27[0xd];
        fVar8 = pfVar27[5];
        fVar9 = pfVar27[0xe];
        fVar10 = pfVar27[6];
        fVar11 = pfVar27[0xf];
        fVar12 = pfVar27[7];
        fVar13 = pfVar27[8];
        local_31c = fVar6 * fStack_34c + local_340 * fVar8 + local_334 * fVar10;
        fStack_310 = fStack_34c * fVar12 + fVar13 * local_340 + fVar2 * local_334;
        fStack_304 = fStack_34c * fVar3 + fVar4 * local_340 + fVar5 * local_334;
        fStack_2f8 = fStack_34c * fVar7 + fVar9 * local_340 + fVar11 * local_334 + local_328;
        local_318 = fVar6 * fStack_348 + local_33c * fVar8 + local_330 * fVar10;
        fStack_30c = local_33c * fVar13 + fVar12 * fStack_348 + local_330 * fVar2;
        fStack_300 = local_33c * fVar4 + fVar3 * fStack_348 + local_330 * fVar5;
        fStack_2f4 = local_33c * fVar9 + fVar7 * fStack_348 + local_330 * fVar11 + local_324;
        local_314 = fVar6 * fStack_344 + local_338 * fVar8 + local_32c * fVar10;
        fStack_308 = local_338 * fVar13 + fVar12 * fStack_344 + local_32c * fVar2;
        fStack_2fc = local_338 * fVar4 + fVar3 * fStack_344 + local_32c * fVar5;
        fStack_2f0 = local_338 * fVar9 + fVar7 * fStack_344 + local_32c * fVar11 + local_320;
        fStack_20c = local_31c;
        fStack_208 = local_318;
        fStack_204 = local_314;
        fStack_200 = fStack_310;
        fStack_1fc = fStack_30c;
        fStack_1f8 = fStack_308;
        fStack_1f4 = fStack_304;
        fStack_1f0 = fStack_300;
        fStack_1ec = fStack_2fc;
        fStack_1e8 = fStack_2f8;
        fStack_1e4 = fStack_2f4;
        fStack_1e0 = fStack_2f0;
        (**(code **)(**(int **)(iVar25 + 0xf4) + 0x58))(&local_31c);
        fStack_188 = pfVar27[0xe];
        fStack_184 = pfVar27[0xf];
        fStack_7c = pfVar27[0xd] - fStack_25c;
        fStack_78 = pfVar27[0xe] - fStack_258;
        fStack_74 = pfVar27[0xf] - fStack_254;
        pfVar27[0xd] = pfVar27[0xd];
        pfVar27[0xe] = fStack_188;
        pfVar27[0xf] = fStack_184;
        local_1b0 = pfVar27[4];
        local_1ac = pfVar27[5];
        local_1a8 = pfVar27[6];
        fStack_1a4 = pfVar27[7];
        fStack_1a0 = pfVar27[8];
        fStack_19c = pfVar27[9];
        fStack_198 = pfVar27[10];
        fStack_194 = pfVar27[0xb];
        fStack_190 = pfVar27[0xc];
        fStack_18c = pfVar27[0xd];
        fStack_c0 = *(float *)pCVar1;
        uStack_bc = *(undefined4 *)(this + 0x164);
        uStack_b8 = *(undefined4 *)(this + 0x168);
        uStack_180 = uStack_280;
        fStack_17c = fStack_27c;
        fStack_178 = fStack_278;
        uStack_b4 = *(undefined4 *)(this + 0x16c);
        fStack_174 = fStack_274;
        uStack_b0 = *(undefined4 *)(this + 0x170);
        fStack_170 = fStack_270;
        uStack_ac = *(undefined4 *)(this + 0x174);
        fStack_16c = fStack_26c;
        uStack_a8 = *(undefined4 *)(this + 0x178);
        fStack_168 = fStack_268;
        pfStack_88 = &local_1b0;
        uStack_a4 = *(undefined4 *)(this + 0x17c);
        uStack_80 = param_2[2];
        puStack_84 = &uStack_180;
        fStack_164 = fStack_264;
        uStack_a0 = *(undefined4 *)(this + 0x180);
        pCStack_70 = this + 0x100;
        fStack_160 = fStack_260;
        uStack_9c = *(undefined4 *)(this + 0x184);
        fStack_154 = fStack_254;
        uStack_6c = param_2[7];
        uStack_98 = *(undefined4 *)(this + 0x188);
        fStack_15c = fStack_25c;
        fStack_158 = fStack_258;
        uStack_58 = 0;
        cVar22 = (**(code **)(*local_368 + 0x68))(&pfStack_88);
        if (cVar22 == '\0') {
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01941a38);
          piVar16 = DAT_01941a34;
          iStack_218 = *DAT_01941a34;
          uVar23 = iStack_218 + 1;
          puVar24 = (uint *)(DAT_01941a34 + 1);
          if (DAT_01941a34[1] < (int)uVar23) {
            *puVar24 = uVar23;
          }
          if (piVar16[3] < (int)uVar23) {
            uStack_354 = *puVar24;
            iVar25 = *piVar16;
            if (uStack_354 != piVar16[3]) {
              if ((int)uStack_354 < 1) {
                pvVar15 = (void *)piVar16[2];
                if (pvVar15 != (void *)0x0) {
                  _eh_vector_destructor_iterator_
                            (pvVar15,4,*(int *)((int)pvVar15 + -4),TableRef_ReleaseEntry);
                  Mem_FreeOrRelease((int *)((int)pvVar15 + -4),DAT_011e86d8);
                }
                piVar16[2] = 0;
              }
              else {
                uVar23 = -(uint)((int)((ulonglong)uStack_354 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uStack_354 * 4);
                puVar24 = (uint *)std::bad_alloc::ctor_dtor
                                            (-(uint)(0xfffffffb < uVar23) | uVar23 + 4,&DAT_011e86e0
                                            );
                if (puVar24 == (uint *)0x0) {
                  puVar24 = (uint *)0x0;
                }
                else {
                  *puVar24 = uStack_354;
                  puVar24 = puVar24 + 1;
                  _eh_vector_constructor_iterator_
                            (puVar24,4,uStack_354,(_func_void_void_ptr *)&LAB_006acdb0,
                             TableRef_ReleaseEntry);
                }
                if (piVar16[2] != 0) {
                  if (piVar16[3] <= iVar25) {
                    iVar25 = piVar16[3];
                  }
                  if (iVar25 != 0) {
                    do {
                      iVar25 = iVar25 + -1;
                      Handle_AssignNodeRefChecked(piVar16[2] + iVar25 * 4);
                    } while (iVar25 != 0);
                  }
                  pvVar15 = (void *)piVar16[2];
                  if (pvVar15 != (void *)0x0) {
                    _eh_vector_destructor_iterator_
                              (pvVar15,4,*(int *)((int)pvVar15 + -4),TableRef_ReleaseEntry);
                    Mem_FreeOrRelease((int)pvVar15 + -4,DAT_011e86d8);
                  }
                }
                piVar16[2] = (int)puVar24;
              }
              piVar16[3] = uStack_354;
            }
          }
          *piVar16 = iStack_218 + 1;
          Handle_AssignNodeRefChecked(pfStack_350);
          pTStack_35c = (TestNode *)(&g_HandleTable)[((uint)*pfStack_350 & 0xffff) * 2];
          fStack_358 = (float)(&g_HandleTable_check)[((uint)*pfStack_350 & 0xffff) * 2];
          if (((fStack_358 == *pfStack_350) && (pTStack_35c != (TestNode *)0x0)) &&
             (LVar26 = InterlockedDecrement((LONG *)(pTStack_35c + 0xc)), LVar26 == 0)) {
            TestNode::vf07(pTStack_35c);
          }
          *pfStack_350 = 0.0;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01941a38);
          *pfVar27 = 1.0;
          pfVar27[1] = -1.0;
        }
        else {
          if ((ushort)uStack_370 == *(short *)(this + 0x140)) {
            uStack_370 = (uint)local_368 & 0xffff;
          }
          *(short *)(this + 0x214) = *(short *)(this + 0x214) + 1;
          uStack_374 = (uint)local_368 & 0xffff;
          *pfVar27 = fStack_2e0;
          local_2ac = *(float *)pCVar1;
          uStack_290 = *(undefined4 *)(this + 0x17c);
          local_2a8 = *(float *)(this + 0x164);
          local_2a4 = *(float *)(this + 0x168);
          uStack_2a0 = *(undefined4 *)(this + 0x16c);
          uStack_29c = *(undefined4 *)(this + 0x170);
          uStack_298 = *(undefined4 *)(this + 0x174);
          uStack_294 = *(undefined4 *)(this + 0x178);
          uStack_28c = *(undefined4 *)(this + 0x180);
          uStack_288 = *(undefined4 *)(this + 0x184);
          uStack_284 = *(undefined4 *)(this + 0x188);
          fStack_ec = local_2ac;
          fStack_e8 = local_2a8;
          fStack_e4 = local_2a4;
          uStack_e0 = uStack_2a0;
          uStack_dc = uStack_29c;
          uStack_d8 = uStack_298;
          uStack_d4 = uStack_294;
          uStack_d0 = uStack_290;
          uStack_cc = uStack_28c;
          uStack_c8 = uStack_288;
          uStack_c4 = uStack_284;
          Sphere_MergeOrCopy(&fStack_ec,iVar25 + 0x160);
          *(undefined4 *)(this + 0x170) = uStack_29c;
          *(undefined4 *)(this + 0x174) = uStack_298;
          *(undefined4 *)(this + 0x178) = uStack_294;
          *(undefined4 *)(this + 0x17c) = uStack_290;
          *(undefined4 *)(this + 0x180) = uStack_28c;
          *(undefined4 *)(this + 0x184) = uStack_288;
          *(undefined4 *)(this + 0x188) = uStack_284;
          *(float *)pCVar1 = local_2ac;
          *(float *)(this + 0x164) = local_2a8;
          *(float *)(this + 0x168) = local_2a4;
          *(undefined4 *)(this + 0x16c) = uStack_2a0;
        }
      }
      pfVar27 = pfVar27 + *(ushort *)(this + 0x144);
      if ((short)local_368 == *(short *)(this + 0x218)) {
        uVar14 = (ushort)uStack_370;
        uVar21 = (ushort)uStack_374;
        goto LAB_006c6149;
      }
      local_368 = (int *)((int)local_368 + 1);
    } while ((short)local_368 != *(short *)(this + 0x140));
    uVar23 = (uint)(byte)this[0xfc];
    local_368 = (int *)0x0;
  } while( true );
}



// 006c6650  Global_ReleaseInstance_006c6650

/* AI name (med): Releases global instance pointer with flag 1, clears it */

void Global_ReleaseInstance_006c6650(void)

{
  if (DAT_01942120 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942120)(1);
  }
  DAT_01942120 = (undefined4 *)0x0;
  return;
}



// 006c66b0  PixelStorm::TubeComponent::vf01

void __thiscall PixelStorm::TubeComponent::vf01(void)

{
  return;
}



// 006c66c0  PixelStorm::TubeComponent::vf02

void __thiscall PixelStorm::TubeComponent::vf02(void)

{
  return;
}



// 006c66d0  PixelStorm::TubeComponent::ctor_dtor

Component * __thiscall PixelStorm::TubeComponent::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  Component *pCVar1;
  
  pCVar1 = (Component *)std::bad_alloc::ctor_dtor(0x220,param_2);
  if (pCVar1 == (Component *)0x0) {
    return (Component *)0x0;
  }
  Component::ctor_dtor(pCVar1,DAT_01942120);
  *(undefined ***)pCVar1 = vftable;
  return pCVar1;
}



// 006c6710  PixelStorm::TubeComponent::vf00

TubeComponent * __thiscall PixelStorm::TubeComponent::vf00(TubeComponent *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Component::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006c6740  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4b1d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100688,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::TubeComponent");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01941a30,0xb,0x1f,0xb,&DAT_00f4016c);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = PixelStorm::TubeComponent::ctor_dtor;
  DAT_01942120 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006c6840  PixelStorm::TubeComponent::vf12

void __thiscall PixelStorm::TubeComponent::vf12(TubeComponent *this,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  void *_Src;
  uint uVar4;
  int iVar5;
  undefined4 *_Dst;
  int iVar6;
  undefined4 uVar7;
  uint uStack_10;
  
  iVar5 = 0;
  if (0 < *(int *)(this + 0x148)) {
    do {
      uVar4 = *(uint *)(*(int *)(this + 0x150) + iVar5 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar4 * 2] == *(int *)(*(int *)(this + 0x150) + iVar5 * 4)) &&
         ((int *)(&g_HandleTable)[uVar4 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&g_HandleTable)[uVar4 * 2] + 0x48))(param_2,param_3);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(this + 0x148));
  }
  if (*(short *)(this + 0x214) != 0) {
    uStack_10 = (&g_HandleTable)[(*(uint *)(this + 0xd4) & 0xffff) * 2];
    if ((&g_HandleTable_check)[(*(uint *)(this + 0xd4) & 0xffff) * 2] != *(int *)(this + 0xd4)) {
      uStack_10 = 0;
    }
    iVar5 = Obj_RefreshFromSource(param_2,param_3);
    if ((((iVar5 != 0) && (iVar5 = Pool_AllocNextSlot0x38(param_3), iVar5 != 0)) &&
        (iVar2 = Pool_AllocAndCopy64(param_2,0x11,this + 0x100), iVar2 != 0)) &&
       (cVar1 = Thunk_RegistryForEach(param_2,param_3), cVar1 != '\0')) {
      Obj_InitOnce(param_2);
      iVar2 = Curve_ComputeSegmentParam(param_2,iVar5);
      uVar7 = **(undefined4 **)(iVar2 + 0x2c);
      iVar6 = *(ushort *)(this + 0x214) + 1;
      iVar3 = Array_ReserveAndAdvance(*(undefined2 *)(this + 0x144),iVar6);
      if ((-1 < iVar3) && (iVar5 = Wrap_CreateAndPost(iVar5,this,uStack_10,iVar2,uVar7), iVar5 != 0)
         ) {
        uStack_10 = (uint)*(ushort *)(this + 0x216);
        param_3 = 0;
        _Src = (void *)Grid_GetCellAddress(uStack_10);
        _Dst = (undefined4 *)(*(int *)(param_2 + 0x34c) + iVar3 * 4);
        while( true ) {
          if (0.0 < *(float *)((int)_Src + 4)) {
            memcpy_s(_Dst,(iVar6 - param_3) * (uint)*(ushort *)(this + 0x144) * 4,_Src,
                     (uint)*(ushort *)(this + 0x144) * 4);
            param_3 = param_3 + 1;
            _Dst = _Dst + *(ushort *)(this + 0x144);
          }
          _Src = (void *)((int)_Src + (uint)*(ushort *)(this + 0x144) * 4);
          if (uStack_10 == *(ushort *)(this + 0x218)) break;
          uStack_10 = uStack_10 + 1;
          if (uStack_10 == *(ushort *)(this + 0x140)) {
            uStack_10 = 0;
            _Src = (void *)(*(int *)(this + 0xe0) + (uint)(byte)this[0xfc] * 4);
          }
        }
        memcpy_s(_Dst,(iVar6 - param_3) * (uint)*(ushort *)(this + 0x144) * 4,
                 (void *)(*(int *)(this + 0xe0) + (uint)(byte)this[0xfc] * 4),
                 (uint)*(ushort *)(this + 0x144) * 4);
        CopyStruct48_Assign(*(int *)(this + 0xf4) + 0x90);
        iVar5 = HandleTable_Lookup();
        if (*(char *)(iVar5 + 0xa0) == '\0') {
          uVar7 = 0;
        }
        else {
          uVar7 = *(undefined4 *)(this + 0x208);
        }
        *_Dst = uVar7;
        _Dst[2] = *(undefined4 *)(this + 0x210);
        _Dst[1] = 0x3f800000;
        Slots_AddDwordEntry(param_2,0x37,iVar3);
        Slots_AddDwordEntry(param_2,0x38,param_3 + 1);
        Obj_InitOnce(param_2);
      }
    }
  }
  return;
}



// 006c6b60  PixelStorm::TubeComponent::vf13

void __thiscall
PixelStorm::TubeComponent::vf13
          (TubeComponent *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  void *_Src;
  char cVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  uint local_c0;
  void *local_b4;
  undefined4 uStack_b0;
  int local_ac;
  int iStack_a8;
  int *apiStack_a4 [2];
  uint *local_9c;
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
  float fStack_50;
  
  pfVar4 = (float *)Table_GetEntryIfPresent(param_2);
  fVar7 = -0.0 - pfVar4[9];
  fVar1 = pfVar4[10];
  fVar2 = pfVar4[0xb];
  local_88 = (fVar7 * pfVar4[3] - pfVar4[4] * fVar1) - pfVar4[5] * fVar2;
  local_84 = (fVar7 * pfVar4[6] - pfVar4[7] * fVar1) - pfVar4[8] * fVar2;
  local_8c = (fVar7 * *pfVar4 - fVar1 * pfVar4[1]) - fVar2 * pfVar4[2];
  local_78 = pfVar4[2];
  local_6c = pfVar4[5];
  local_80 = *pfVar4;
  local_60 = pfVar4[8];
  local_74 = pfVar4[3];
  local_68 = pfVar4[6];
  local_98 = pfVar4[1];
  local_94 = pfVar4[4];
  local_90 = pfVar4[7];
  local_5c = pfVar4[9];
  local_58 = pfVar4[10];
  local_54 = pfVar4[0xb];
  local_b4 = (void *)(&g_HandleTable_check)[(*(uint *)(this + 0xf8) & 0xffff) * 2];
  if (((local_b4 == *(void **)(this + 0xf8)) &&
      ((&g_HandleTable)[(*(uint *)(this + 0xf8) & 0xffff) * 2] != 0)) &&
     (local_7c = local_98, local_70 = local_94, local_64 = local_90,
     cVar3 = Tree_IsAncestorOf(DAT_01942170), cVar3 != '\0')) {
    iVar5 = Table_FindEntryByKey(param_2,0x38);
    if (iVar5 == 0) {
      local_c0 = (uint)*(ushort *)(this + 0x214);
    }
    else {
      Table_ComputeEntryPtr(param_2,&local_9c);
      local_c0 = *local_9c;
    }
    iVar5 = HandleTable_Lookup();
    Table_GetIdAndFlag(param_3,param_4,&local_ac);
    iVar6 = Table_LookupByKeyWord();
    (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar6 + 0x44));
    Draw_DispatchPass(param_2,uStack_b0,param_3,local_c0,param_4,*(undefined4 *)(this + 0xd0),
                      *(short *)(this + 0x214) * *(short *)(this + 0x142),&local_ac,this[0xed]);
    if (local_ac != 0) {
      iStack_a8 = local_ac;
      iVar6 = Table_FindEntryByKey(param_2,0x11);
      if (iVar6 != 0) {
        Index_ToOffset16C(param_2,&local_b4);
      }
      _Src = local_b4;
      iVar6 = Table_FindEntryByKey(param_2,0x37);
      if (iVar6 != 0) {
        Table_ComputeEntryPtr(param_2,apiStack_a4);
      }
      pfVar4 = (float *)(*(int *)(param_2 + 0x34c) + *apiStack_a4[0] * 4);
      memcpy_s(&local_54,0x40,_Src,0x40);
      iVar6 = 0;
      if (0 < iVar5) {
        do {
          local_54 = *pfVar4;
          fStack_50 = pfVar4[2];
          Render_ApplyTransformAndDraw
                    (&local_54,&local_90,&local_9c,pfVar4 + 4,pfVar4[0x10],iVar5 - iVar6,iVar5,
                     &iStack_a8);
          iVar6 = iVar6 + 1;
          pfVar4 = pfVar4 + *(ushort *)(this + 0x144);
        } while (iVar6 < iVar5);
      }
      Thunk_VCallAc_Global(param_3);
    }
  }
  return;
}



// 006c6f10  ReleaseGlobalPtr_006c6f10

/* AI name (med): releases global object via vtable, nulls pointer */

void ReleaseGlobalPtr_006c6f10(void)

{
  if (DAT_01942128 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942128)(1);
  }
  DAT_01942128 = (undefined4 *)0x0;
  return;
}



// 006c6f70  PixelStorm::ProjectionRenderer::ctor_dtor

void __thiscall PixelStorm::ProjectionRenderer::ctor_dtor(ProjectionRenderer *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4b1f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  (**(code **)(**(int **)(this + 0xa8) + 0x10))(uVar1);
  local_4 = 0xffffffff;
  BillboardRenderer::ctor_dtor((BillboardRenderer *)this);
  ExceptionList = local_c;
  return;
}



// 006c6fe0  PixelStorm::ProjectionRenderer::vf0E

undefined4 __thiscall
PixelStorm::ProjectionRenderer::vf0E(ProjectionRenderer *this,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = ProjectionComponent::ctor_dtor((ProjectionComponent *)this,4);
  Obj_InitFromRecord(this,param_2);
  return uVar1;
}



// 006c7050  PixelStorm::ProjectionRenderer::vf00

ProjectionRenderer * __thiscall
PixelStorm::ProjectionRenderer::vf00(ProjectionRenderer *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006c7080  PixelStorm::ProjectionRenderer::vf01

void __thiscall
PixelStorm::ProjectionRenderer::vf01
          (ProjectionRenderer *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01942128);
  BillboardRenderer::vf01((BillboardRenderer *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0xa8) = uVar1;
  }
  return;
}



// 006c70d0  PixelStorm::ProjectionRenderer::vf02

void __thiscall
PixelStorm::ProjectionRenderer::vf02(ProjectionRenderer *this,undefined4 param_2,int param_3)

{
  BillboardRenderer::vf02((BillboardRenderer *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_WriteLengthPrefixed(param_2,param_3);
  }
  return;
}



// 006c7100  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4b244;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011006b4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::ProjectionRenderer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_0194217c,0xb,0x7a,9,&DAT_00f40228);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006c7010;
  DAT_01942128 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006c7200  PixelStorm::ProjectionRenderer::vf13

void __thiscall
PixelStorm::ProjectionRenderer::vf13
          (ProjectionRenderer *this,float param_2,undefined4 param_3,int param_4,undefined4 *param_5
          ,float *param_6)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  int *piVar10;
  undefined8 uVar11;
  float fStack_c;
  float fStack_4;
  
  pfVar1 = (float *)*param_5;
  uVar11 = CONCAT44(unaff_ESI,unaff_EDI);
  fVar6 = *(float *)(param_4 + (uint)*(ushort *)((int)param_2 + 0x146) * 4) *
          *(float *)(param_4 + 0x40);
  fVar7 = *(float *)(param_4 + 4 + (uint)*(ushort *)((int)param_2 + 0x146) * 4) *
          *(float *)(param_4 + 0x40);
  *pfVar1 = param_6[3] * fVar7 + *param_6 * fVar6 + param_6[6] * 0.0 + param_6[9];
  pfVar1[1] = param_6[1] * fVar6 + param_6[4] * fVar7 + param_6[7] * 0.0 + param_6[10];
  pfVar1[2] = param_6[2] * fVar6 + param_6[5] * fVar7 + param_6[8] * 0.0 + param_6[0xb];
  fVar6 = -0.0 - fVar6;
  pfVar1[6] = param_6[3] * fVar7 + *param_6 * fVar6 + param_6[6] * 0.0 + param_6[9];
  pfVar1[7] = param_6[1] * fVar6 + param_6[4] * fVar7 + param_6[7] * 0.0 + param_6[10];
  pfVar1[8] = param_6[2] * fVar6 + param_6[5] * fVar7 + param_6[8] * 0.0 + param_6[0xb];
  fVar7 = -0.0 - fVar7;
  pfVar1[0xc] = param_6[3] * fVar7 + *param_6 * fVar6 + param_6[6] * 0.0 + param_6[9];
  pfVar1[0xd] = param_6[1] * fVar6 + param_6[4] * fVar7 + param_6[7] * 0.0 + param_6[10];
  fVar9 = -0.0 - fVar6;
  pfVar1[0xe] = param_6[2] * fVar6 + param_6[5] * fVar7 + param_6[8] * 0.0 + param_6[0xb];
  pfVar1[0x12] = pfVar1[0xc];
  pfVar1[0x13] = pfVar1[0xd];
  pfVar1[0x14] = pfVar1[0xe];
  pfVar1[0x18] = param_6[3] * fVar7 + *param_6 * fVar9 + param_6[6] * 0.0 + param_6[9];
  pfVar1[0x19] = param_6[1] * fVar9 + param_6[4] * fVar7 + param_6[7] * 0.0 + param_6[10];
  pfVar1[0x1a] = param_6[2] * fVar9 + param_6[5] * fVar7 + param_6[8] * 0.0 + param_6[0xb];
  pfVar1[0x1e] = *pfVar1;
  pfVar1[0x1f] = pfVar1[1];
  pfVar1[0x20] = pfVar1[2];
  fVar6 = (float)Color_PackRgbaFromFloats(param_3);
  pfVar1[3] = fVar6;
  iVar2 = 1;
  if (1 < *(ushort *)((int)param_2 + 0x142)) {
    pfVar3 = pfVar1 + 9;
    do {
      *pfVar3 = pfVar1[3];
      iVar2 = iVar2 + 1;
      pfVar3 = pfVar3 + 6;
    } while (iVar2 < (int)(uint)*(ushort *)((int)param_2 + 0x142));
  }
  (**(code **)(**(int **)(this + 0xa0) + 0x2c))(param_3,uVar11);
  (**(code **)(**(int **)(this + 0xa4) + 0x2c))(param_3);
  fVar4 = (float10)(**(code **)(**(int **)(this + 0x98) + 0x2c))(param_3);
  piVar10 = (int *)(float)fVar4;
  fVar4 = (float10)(**(code **)(**(int **)(this + 0x9c) + 0x2c))(param_3);
  if ((*(int **)(this + 0xa8))[2] != 0) {
    fVar5 = (float10)(**(code **)(**(int **)(this + 0xa8) + 0x2c))(param_3);
    dVar8 = (double)((int)((float)fVar5 * (float)fVar4) & 0xffff);
    _CIfmod();
    piVar10 = (int *)(fStack_c * (float)dVar8 + (float)piVar10);
    fVar5 = (float10)_CIfmod();
    param_2 = (float)fVar5;
  }
  pfVar1[4] = fStack_c;
  pfVar1[5] = param_2;
  pfVar1[0xb] = param_2;
  pfVar1[10] = fStack_4 + fStack_c;
  pfVar1[0x10] = fStack_4 + fStack_c;
  param_2 = (float)fVar4 + param_2;
  pfVar1[0x11] = param_2;
  pfVar1[0x16] = pfVar1[0x10];
  pfVar1[0x17] = pfVar1[0x11];
  pfVar1[0x1c] = fStack_c;
  pfVar1[0x1d] = param_2;
  fVar6 = pfVar1[4];
  *piVar10 = *piVar10 + 0x90;
  pfVar1[0x22] = fVar6;
  pfVar1[0x23] = pfVar1[5];
  return;
}



// 006c7820  Shutdown_ReleaseDat0194212c

/* AI name (med): releases global via vtable, clears pointer */

void Shutdown_ReleaseDat0194212c(void)

{
  if (DAT_0194212c != (undefined4 *)0x0) {
    (**(code **)*DAT_0194212c)(1);
  }
  DAT_0194212c = (undefined4 *)0x0;
  return;
}



// 006c7890  PixelStorm::LightRenderer::ctor_dtor

void __thiscall PixelStorm::LightRenderer::ctor_dtor(LightRenderer *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4b268;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  (**(code **)(**(int **)(this + 0x94) + 0x10))(uVar1);
  local_4 = 0xffffffff;
  Renderer::ctor_dtor((Renderer *)this);
  ExceptionList = local_c;
  return;
}



// 006c7900  PixelStorm::LightRenderer::vf0E

undefined4 __thiscall PixelStorm::LightRenderer::vf0E(LightRenderer *this,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = LightComponent::ctor_dtor((LightComponent *)this,4);
  Obj_InitFromRecord(this,param_2);
  return uVar1;
}



// 006c7980  PixelStorm::LightRenderer::vf00

LightRenderer * __thiscall PixelStorm::LightRenderer::vf00(LightRenderer *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006c79b0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4b2b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100734,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::LightRenderer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01942188,0xb,0x2d,8,&DAT_00f402c4);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006c7930;
  DAT_0194212c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006c7ab0  PixelStorm::LightRenderer::vf01

void __thiscall
PixelStorm::LightRenderer::vf01(LightRenderer *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  uint *unaff_retaddr;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_0194212c);
  Renderer::vf01((Renderer *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    this[0x8a] = (LightRenderer)0x4;
    this[0x50] = (LightRenderer)0x0;
    *(undefined4 *)(this + 0x4c) = 4;
    this[0x51] = (LightRenderer)0x0;
    this[0x52] = (LightRenderer)0x0;
    (**(code **)(*param_2 + 0x18))(this + 0x90,1);
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x94) = uVar1;
    if ((*(int *)(param_4 + 0xc) < 1) && (0x7fffff < (*unaff_retaddr & 0xfff00000))) {
      (**(code **)(*param_2 + 0x18))(this + 0x98,4);
    }
  }
  return;
}



// 006c7b60  PixelStorm::LightRenderer::vf02

void __thiscall PixelStorm::LightRenderer::vf02(LightRenderer *this,int *param_2,int param_3)

{
  Renderer::vf02((Renderer *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x90,1);
    Stream_WriteLengthPrefixed(param_2,param_3);
    (**(code **)(*param_2 + 0x1c))(this + 0x98,4);
  }
  return;
}



// 006c7bc0  PixelStorm::LightRenderer::vf0F

void __thiscall
PixelStorm::LightRenderer::vf0F
          (LightRenderer *this,undefined4 param_2,int param_3,int *param_4,undefined4 param_5)

{
  int *piVar1;
  
  HexTubeRenderer::vf0F((HexTubeRenderer *)this,param_2,param_3,param_4,param_5);
  piVar1 = (int *)(**(code **)(*DAT_012799ac + 0x44))
                            ((this[0x90] == (LightRenderer)0x0) * '\x04' + '\x02');
  if (piVar1 == (int *)0x0) {
    *param_4 = 0;
  }
  else {
    *param_4 = piVar1[1];
  }
  piVar1[0x72] = *(int *)(this + 0x98);
  Obj_SetFlagsNotify(0x400);
  Obj_SetMatrix3x4FromArray(*(int *)(param_3 + 0xf4) + 0x90);
  (**(code **)(*piVar1 + 0x5c))(0xffffffff);
  return;
}



// 006c7c60  PixelStorm::LightRenderer::vf10

void __thiscall
PixelStorm::LightRenderer::vf10
          (LightRenderer *this,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBX;
  float unaff_EDI;
  float10 fVar4;
  float10 fVar5;
  int iStack_34;
  
  ProjectionRenderer::vf10
            ((ProjectionRenderer *)this,param_2,param_3,param_4,param_5,param_6,param_7);
  uVar3 = *(uint *)(param_4 + (uint)*(ushort *)(param_3 + 0x146) * 4) & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar3 * 2];
  if (((&g_HandleTable_check)[uVar3 * 2] ==
       *(int *)(param_4 + (uint)*(ushort *)(param_3 + 0x146) * 4)) && (piVar1 != (int *)0x0)) {
    fVar4 = (float10)(**(code **)(**(int **)(this + 0x94) + 0x2c))(param_2);
    iVar2 = *(int *)(this + 0x68);
    (**(code **)(**(int **)(iVar2 + 0x24) + 0x2c))(param_2);
    (**(code **)(**(int **)((int)(float)fVar4 + 0x28) + 0x2c))(param_2);
    (**(code **)(**(int **)(iStack_34 + 0x2c) + 0x2c))(param_2);
    fVar5 = (float10)(**(code **)(**(int **)(unaff_EBX + 0x30) + 0x2c))(param_2);
    piVar1[0x60] = iStack_34;
    piVar1[0x61] = (int)(float)fVar4;
    piVar1[0x62] = iVar2;
    piVar1[99] = (int)(float)(fVar5 * (float10)unaff_EDI);
    fVar4 = (float10)(**(code **)(**(int **)(this + 0x7c) + 0x2c))(param_2);
    piVar1[0x67] = (int)(float)fVar4;
    piVar1[0x6b] = (int)(float)fVar4;
    Range_ComputeInvSpans();
    Geom_BuildArcMatrices(1);
    Obj_SetMatrix3x4FromArray(param_6);
    (**(code **)(*piVar1 + 0x5c))(0xffffffff);
  }
  return;
}



// 006c7e10  PixelStorm::AreaGlowRenderer::vf0F

void __thiscall
PixelStorm::AreaGlowRenderer::vf0F
          (AreaGlowRenderer *this,undefined4 param_2,undefined4 param_3,int param_4,
          undefined4 param_5)

{
  ProjectionRenderer::vf0F((ProjectionRenderer *)this,param_2,param_3,param_4,param_5);
  *(undefined4 *)(param_4 + 0x10) = 0;
  *(undefined4 *)(param_4 + 0x18) = 0;
  *(undefined4 *)(param_4 + 0x14) = 0;
  return;
}



// 006c7f90  PixelStorm::AreaGlowRenderer::vf00

AreaGlowRenderer * __thiscall
PixelStorm::AreaGlowRenderer::vf00(AreaGlowRenderer *this,byte param_2)

{
  *(undefined ***)this = vftable;
  BillboardRenderer::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006c8330  Obj_DeletingDestructor

/* AI name (med): frees members, optional delete when flag set */

void Obj_DeletingDestructor(byte param_1)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006c8360  PixelStorm::AreaGlowRenderer::vf01

void __thiscall
PixelStorm::AreaGlowRenderer::vf01
          (AreaGlowRenderer *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01942134);
  BillboardRenderer::vf01((BillboardRenderer *)this,param_2,uVar1,iVar3);
  if (*(int *)(param_4 + 0xc) < 1) {
    this[0x8a] = (AreaGlowRenderer)0x8;
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(this + 0xa8,4);
    (**(code **)(*piVar2 + 0x18))(this + 0xac,4);
  }
  return;
}



// 006c83d0  PixelStorm::AreaGlowRenderer::vf02

void __thiscall PixelStorm::AreaGlowRenderer::vf02(AreaGlowRenderer *this,int *param_2,int param_3)

{
  int *piVar1;
  
  BillboardRenderer::vf02((BillboardRenderer *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0xa8,4);
    (**(code **)(*piVar1 + 0x1c))(this + 0xac,4);
  }
  return;
}



// 006c8420  PixelStorm::AreaGlowRenderer::vf14

void __thiscall
PixelStorm::AreaGlowRenderer::vf14
          (AreaGlowRenderer *this,int param_2,int param_3,int param_4,float *param_5)

{
  float *pfVar1;
  uint *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  char cVar11;
  uint uVar12;
  code *pcVar13;
  uint uVar14;
  undefined1 local_58 [32];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  pfVar1 = (float *)(param_3 + 0x14 + (uint)*(ushort *)(param_2 + 0x146) * 4);
  fVar3 = *(float *)(this + 0xa8) * *(float *)(param_4 + 0x1c) + *pfVar1;
  *pfVar1 = fVar3;
  uVar14 = (uint)*(ushort *)(param_2 + 0x146);
  while (1.0 <= fVar3) {
    *pfVar1 = *pfVar1 - 1.0;
    iVar6 = *(int *)(param_3 + 0x18 + uVar14 * 4);
    iVar7 = *DAT_01942130;
    fVar3 = *(float *)(iVar7 + 4 + iVar6 * 0xc);
    fVar4 = *(float *)(iVar7 + iVar6 * 0xc);
    fVar5 = *(float *)(iVar7 + 8 + iVar6 * 0xc);
    fVar9 = *(float *)(param_3 + 0x1c) * fVar3 + *(float *)(param_3 + 0x10) * fVar4 +
            *(float *)(param_3 + 0x28) * fVar5 + *(float *)(param_3 + 0x34);
    fVar10 = *(float *)(param_3 + 0x20) * fVar3 + *(float *)(param_3 + 0x14) * fVar4 +
             *(float *)(param_3 + 0x2c) * fVar5 + *(float *)(param_3 + 0x38);
    fVar3 = *(float *)(param_3 + 0x24) * fVar3 + *(float *)(param_3 + 0x18) * fVar4 +
            fVar5 * *(float *)(param_3 + 0x30) + *(float *)(param_3 + 0x3c);
    pfVar8 = (float *)**(undefined4 **)(param_4 + 8);
    local_34 = pfVar8[2];
    local_20 = *pfVar8;
    local_38 = pfVar8[1];
    local_30 = (*param_5 * fVar9 + fVar10 * param_5[3] + fVar3 * param_5[6] + param_5[9]) - local_20
    ;
    local_2c = (param_5[4] * fVar10 + param_5[1] * fVar9 + fVar3 * param_5[7] + param_5[10]) -
               local_38;
    local_28 = (param_5[2] * fVar9 + fVar10 * param_5[5] + param_5[8] * fVar3 + param_5[0xb]) -
               local_34;
    local_24 = SQRT(local_30 * local_30 + local_2c * local_2c + local_28 * local_28);
    fVar3 = 1.0 / local_24;
    uVar12 = 1 << ((byte)iVar6 & 0x1f);
    local_30 = local_30 * fVar3;
    local_28 = local_28 * fVar3;
    local_2c = local_2c * fVar3;
    *(int *)(param_3 + 0x18 + uVar14 * 4) = (iVar6 + 1) % *(int *)(this + 0xac);
    puVar2 = (uint *)(param_3 + 0x10 + uVar14 * 4);
    *puVar2 = *puVar2 & ~uVar12;
    local_1c = local_38;
    local_18 = local_34;
    pcVar13 = DecodePointer(DAT_01941a08);
    cVar11 = (*pcVar13)(&local_30,local_58);
    if (cVar11 != '\0') {
      puVar2 = (uint *)(param_3 + 0x10 + uVar14 * 4);
      *puVar2 = *puVar2 | uVar12;
    }
    fVar3 = *pfVar1;
  }
  return;
}



// 006c87f0  PixelStorm::AreaGlowRenderer::vf13

void __thiscall
PixelStorm::AreaGlowRenderer::vf13
          (AreaGlowRenderer *this,float param_2,float param_3,int param_4,undefined4 *param_5,
          float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float fVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  int unaff_EDI;
  ushort in_FPUControlWord;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_14;
  int iStack_c;
  
  uVar10 = param_3;
  pfVar8 = (float *)*param_5;
  fVar17 = *(float *)(param_4 + (uint)*(ushort *)((int)param_2 + 0x146) * 4) *
           *(float *)(param_4 + 0x40);
  fVar18 = *(float *)(param_4 + 4 + (uint)*(ushort *)((int)param_2 + 0x146) * 4) *
           *(float *)(param_4 + 0x40);
  fVar20 = param_6[3];
  fVar1 = param_6[2];
  fVar2 = *param_6;
  fVar3 = param_6[6];
  fVar4 = param_6[9];
  fVar5 = param_6[5];
  fVar6 = param_6[8];
  fVar7 = param_6[0xb];
  pfVar8[1] = param_6[1] * fVar17 + fVar18 * param_6[4] + param_6[7] * 0.0 + param_6[10];
  *pfVar8 = fVar20 * fVar18 + fVar2 * fVar17 + fVar3 * 0.0 + fVar4;
  pfVar8[2] = fVar5 * fVar18 + fVar17 * fVar1 + fVar6 * 0.0 + fVar7;
  fVar20 = param_6[4];
  fVar17 = -0.0 - fVar17;
  fVar1 = param_6[1];
  fVar2 = param_6[7];
  fVar3 = param_6[2];
  fVar4 = param_6[10];
  fVar5 = param_6[5];
  fVar6 = param_6[8];
  fVar7 = param_6[0xb];
  pfVar8[6] = param_6[3] * fVar18 + *param_6 * fVar17 + param_6[6] * 0.0 + param_6[9];
  pfVar8[7] = fVar1 * fVar17 + fVar18 * fVar20 + fVar2 * 0.0 + fVar4;
  pfVar8[8] = fVar5 * fVar18 + fVar17 * fVar3 + fVar6 * 0.0 + fVar7;
  fVar18 = -0.0 - fVar18;
  fVar20 = param_6[2];
  fVar9 = param_6[1] * fVar17 + fVar18 * param_6[4] + param_6[7] * 0.0 + param_6[10];
  fVar1 = param_6[5];
  fVar2 = param_6[8];
  fVar19 = -0.0 - fVar17;
  fVar3 = param_6[0xb];
  pfVar8[0xc] = param_6[3] * fVar18 + *param_6 * fVar17 + param_6[6] * 0.0 + param_6[9];
  pfVar8[0xd] = fVar9;
  pfVar8[0xe] = fVar1 * fVar18 + fVar17 * fVar20 + fVar2 * 0.0 + fVar3;
  fVar20 = param_6[4];
  fVar1 = param_6[1];
  fVar2 = param_6[7];
  fVar3 = param_6[10];
  fVar4 = param_6[5];
  fVar5 = param_6[2];
  fVar6 = param_6[8];
  fVar7 = param_6[0xb];
  pfVar8[0x18] = param_6[3] * fVar18 + *param_6 * fVar19 + param_6[6] * 0.0 + param_6[9];
  pfVar8[0x19] = fVar1 * fVar19 + fVar18 * fVar20 + fVar2 * 0.0 + fVar3;
  pfVar8[0x1a] = fVar4 * fVar18 + fVar19 * fVar5 + fVar6 * 0.0 + fVar7;
  pfVar8[0x12] = pfVar8[0xc];
  iVar11 = 0;
  pfVar8[0x13] = pfVar8[0xd];
  pfVar8[0x14] = pfVar8[0xe];
  pfVar8[0x1e] = *pfVar8;
  pfVar8[0x1f] = pfVar8[1];
  pfVar8[0x20] = pfVar8[2];
  iVar12 = *(int *)(this + 0xac);
  if (3 < iVar12) {
    do {
      iVar11 = iVar11 + 4;
    } while (iVar11 < iVar12 + -3);
  }
  for (; iVar11 < iVar12; iVar11 = iVar11 + 1) {
  }
  iVar12 = *(int *)(this + 0x68);
  (**(code **)(**(int **)(iVar12 + 0x24) + 0x2c))(param_3);
  param_3 = (float)CONCAT22(param_3._2_2_,in_FPUControlWord);
  (**(code **)(**(int **)(iVar12 + 0x30) + 0x2c))(uVar10);
  param_2 = (float)(uint)in_FPUControlWord;
  fVar14 = (float10)(**(code **)(**(int **)(iVar12 + 0x28) + 0x2c))(uVar10);
  local_14 = (float)((ulonglong)(longlong)ROUND(fVar14 * (float10)param_3 * (float10)255.0) >> 0x20)
  ;
  fVar14 = (float10)(**(code **)(**(int **)(iVar12 + 0x2c) + 0x2c))(uVar10);
  fVar20 = (float)(longlong)ROUND(fVar14 * (float10)param_2 * (float10)255.0);
  pfVar8[3] = (float)((uint)fVar20 & 0xff | (uint)fVar9);
  iVar12 = 1;
  if (1 < *(ushort *)(iStack_c + 0x142)) {
    pfVar13 = pfVar8 + 9;
    do {
      *pfVar13 = pfVar8[3];
      iVar12 = iVar12 + 1;
      pfVar13 = pfVar13 + 6;
    } while (iVar12 < (int)(uint)*(ushort *)(iStack_c + 0x142));
  }
  fVar14 = (float10)(**(code **)(**(int **)(unaff_EDI + 0xa0) + 0x2c))(uVar10);
  fVar15 = (float10)(**(code **)(**(int **)(unaff_EDI + 0xa4) + 0x2c))(uVar10);
  (**(code **)(**(int **)(unaff_EDI + 0x98) + 0x2c))(uVar10);
  fVar16 = (float10)(**(code **)(**(int **)(unaff_EDI + 0x9c) + 0x2c))(uVar10);
  pfVar8[4] = fVar20;
  pfVar8[5] = local_14;
  pfVar8[10] = (float)fVar15;
  pfVar8[0x10] = (float)fVar15;
  pfVar8[0xb] = local_14;
  pfVar8[0x11] = (float)((float10)local_14 + fVar16);
  pfVar8[0x16] = pfVar8[0x10];
  pfVar8[0x17] = pfVar8[0x11];
  pfVar8[0x1c] = fVar20;
  pfVar8[0x1d] = (float)((float10)local_14 + fVar16);
  *(int *)(float)fVar14 = *(int *)(float)fVar14 + 0x90;
  pfVar8[0x22] = pfVar8[4];
  pfVar8[0x23] = pfVar8[5];
  return;
}



// 006c8f50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  ClassData *pCVar2;
  LONG LVar3;
  int *piVar4;
  int iVar5;
  int local_30 [2];
  ClassData *local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4b2f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_30[1] = 0;
  pCVar2 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar2 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01100760,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_28 = pCVar2;
  WString_Assign(L"PixelStorm::AreaGlowRenderer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_30[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar2,local_30,DAT_0194217c,0xb,0x2b,8,&DAT_00f40350);
  *(undefined ***)pCVar2 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar2 + 0x20) = &LAB_006c7f50;
  local_4 = 0xffffffff;
  DAT_01942134 = pCVar2;
  if (local_30[0] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_30[0] + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(local_30[0] + -4,DAT_011e86d8);
    }
  }
  piVar4 = (int *)Mem_AllocWithTlsHeap(8,DAT_01941a10);
  if (piVar4 == (int *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100760,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  piVar4[1] = 7;
  *piVar4 = 0;
  iVar5 = ctor_dtor(0x54,&DAT_011e86e0);
  *piVar4 = iVar5;
  puVar1 = (undefined4 *)*piVar4;
  DAT_01942130 = piVar4;
  puVar1[2] = 0x3f800000;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[3] = 0x3f5db3d7;
  puVar1[4] = 0;
  puVar1[5] = 0xbf000000;
  puVar1[6] = 0xbf5db3d7;
  puVar1[7] = 0;
  puVar1[8] = 0xbf000000;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  iVar5 = *piVar4;
  *(undefined4 *)(iVar5 + 0x24) = DAT_01279040;
  *(undefined4 *)(iVar5 + 0x28) = DAT_01279044;
  *(undefined4 *)(iVar5 + 0x2c) = DAT_01279048;
  *(undefined4 *)(iVar5 + 0x30) = 0x3f5db3d7;
  *(undefined4 *)(iVar5 + 0x34) = 0;
  *(undefined4 *)(iVar5 + 0x38) = 0x3f000000;
  *(undefined4 *)(iVar5 + 0x3c) = 0;
  *(undefined4 *)(iVar5 + 0x40) = 0;
  *(undefined4 *)(iVar5 + 0x44) = 0xbf800000;
  *(undefined4 *)(iVar5 + 0x48) = 0xbf5db3d7;
  *(undefined4 *)(iVar5 + 0x4c) = 0;
  *(undefined4 *)(iVar5 + 0x50) = 0x3f000000;
  ExceptionList = local_c;
  return;
}



// 006c91a0  Global_ReleaseSingleton_1942130

/* AI name (med): Releases global objects and frees pointer */

void Global_ReleaseSingleton_1942130(void)

{
  int *piVar1;
  
  piVar1 = DAT_01942130;
  if (DAT_01942130 != (int *)0x0) {
    if (*DAT_01942130 != 0) {
      Mem_FreeOrRelease(*DAT_01942130,DAT_011e86d8);
    }
    Mem_FreeOrRelease(piVar1,DAT_011e86d8);
  }
  DAT_01942130 = (int *)0x0;
  if (DAT_01942134 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942134)(1);
  }
  DAT_01942134 = (undefined4 *)0x0;
  return;
}



// 006c9200  Singleton_Release01942138

/* AI guess (low): Singleton_Release01942138 - Releases global object if set, clears pointer
   AI name (med): releases global object if set, clears pointer */

void Singleton_Release01942138(void)

{
  if (DAT_01942138 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942138)(1);
  }
  DAT_01942138 = (undefined4 *)0x0;
  return;
}



// 006c9230  PixelStorm::ShapeRenderer::vf0E

undefined4 __thiscall PixelStorm::ShapeRenderer::vf0E(ShapeRenderer *this,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = ShapeComponent::ctor_dtor((ShapeComponent *)this,4);
  Obj_InitFromRecord(this,param_2);
  return uVar1;
}



// 006c9290  Basis_BuildOrthonormal

/* AI name (med): cross products build orthonormal basis vectors */

void Basis_BuildOrthonormal(float *param_1,float *param_2,int param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_c;
  float local_8;
  
  fVar2 = *param_1;
  fVar3 = fVar2 * fVar2 + param_1[1] * param_1[1] + param_1[2] * param_1[2];
  if (1e-06 < ABS(fVar3 - 0.0)) {
    fVar3 = 1.0 / SQRT(fVar3);
    fVar4 = fVar2 * fVar3;
    fVar5 = fVar3 * param_1[1];
    fVar3 = param_1[2] * fVar3;
    fVar8 = param_2[1] * param_1[2] - param_2[2] * param_1[1];
    fVar9 = param_2[2] * fVar2 - *param_2 * param_1[2];
    fVar10 = *param_2 * param_1[1] - param_2[1] * fVar2;
    fVar11 = fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10;
    iVar7 = (3 - param_3) - param_4;
    if (ABS(fVar11 - 0.0) <= 1e-06) {
      fVar10 = *(float *)(in_ECX + 4 + param_4 * 0xc);
      fVar9 = *(float *)(in_ECX + 8 + param_4 * 0xc);
      fVar8 = param_1[2] * fVar10 - param_1[1] * fVar9;
      fVar11 = *(float *)(in_ECX + param_4 * 0xc);
      fVar9 = fVar9 * fVar2 - fVar11 * param_1[2];
      fVar10 = fVar11 * param_1[1] - fVar10 * fVar2;
      fVar11 = fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10;
      if (ABS(fVar11 - 0.0) <= 1e-06) {
        fVar10 = *(float *)(in_ECX + 4 + iVar7 * 0xc);
        fVar9 = *(float *)(in_ECX + 8 + iVar7 * 0xc);
        fVar8 = param_1[2] * fVar10 - param_1[1] * fVar9;
        fVar11 = *(float *)(in_ECX + iVar7 * 0xc);
        fVar9 = fVar9 * fVar2 - fVar11 * param_1[2];
        fVar10 = fVar11 * param_1[1] - fVar10 * fVar2;
        fVar11 = fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10;
      }
    }
    if ((param_3 + 1) % 3 == param_4) {
      fVar11 = -1.0 / SQRT(fVar11);
      fVar2 = fVar11 * fVar8;
      fVar9 = fVar9 * fVar11;
      fVar10 = fVar10 * fVar11;
      local_c = fVar9 * fVar3 - fVar10 * fVar5;
      local_8 = fVar10 * fVar4 - fVar3 * fVar2;
      fVar11 = fVar5 * fVar2;
      fVar8 = fVar4;
      fVar6 = fVar9;
    }
    else {
      fVar2 = 1.0 / SQRT(fVar11);
      fVar8 = fVar2 * fVar8;
      fVar9 = fVar9 * fVar2;
      fVar10 = fVar10 * fVar2;
      local_c = fVar10 * fVar5 - fVar9 * fVar3;
      local_8 = fVar3 * fVar8 - fVar10 * fVar4;
      fVar11 = fVar9 * fVar4;
      fVar6 = fVar5;
      fVar2 = fVar8;
    }
    *(float *)(in_ECX + 4 + param_3 * 0xc) = fVar5;
    *(float *)(in_ECX + 8 + param_3 * 0xc) = fVar3;
    *(float *)(in_ECX + param_3 * 0xc) = fVar4;
    pfVar1 = (float *)(in_ECX + param_4 * 0xc);
    *pfVar1 = local_c;
    pfVar1[1] = local_8;
    pfVar1[2] = fVar11 - fVar6 * fVar8;
    pfVar1 = (float *)(in_ECX + iVar7 * 0xc);
    *pfVar1 = fVar2;
    pfVar1[1] = fVar9;
    pfVar1[2] = fVar10;
  }
  return;
}



// 006c97f0  PixelStorm::ShapeRenderer::ctor_dtor

ShapeRenderer * __thiscall
PixelStorm::ShapeRenderer::ctor_dtor(ShapeRenderer *this,undefined4 param_2)

{
  Renderer::ctor_dtor((Renderer *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  return this;
}



// 006c9850  PixelStorm::ShapeRenderer::vf15

void __thiscall PixelStorm::ShapeRenderer::vf15(void)

{
  return;
}



// 006c9860  PixelStorm::ShapeRenderer::vf17

void __thiscall PixelStorm::ShapeRenderer::vf17(void)

{
  return;
}



// 006c9870  PixelStorm::ShapeRenderer::ctor_dtor

void __thiscall PixelStorm::ShapeRenderer::ctor_dtor(ShapeRenderer *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e4b326;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  if (*(int **)(this + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa4) + 0x10))(uVar1);
  }
  if (*(int **)(this + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa8) + 0x10))();
  }
  if (*(int **)(this + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xac) + 0x10))();
  }
  if (*(int **)(this + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xb0) + 0x10))();
  }
  if (*(int **)(this + 0xb4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xb4) + 0x10))();
  }
  local_4 = local_4 & 0xffffff00;
  TableRef_ReleaseEntry();
  local_4 = 0xffffffff;
  Renderer::ctor_dtor((Renderer *)this);
  ExceptionList = local_c;
  return;
}



// 006c9930  PixelStorm::ShapeRenderer::vf01

void __thiscall
PixelStorm::ShapeRenderer::vf01(ShapeRenderer *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01942138);
  Renderer::vf01((Renderer *)this,param_2,uVar1,iVar3);
  if (*(int *)(param_4 + 0xc) < 1) {
    this[0x8a] = (ShapeRenderer)0x4;
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(this + 0x9c,1);
    (**(code **)(*piVar2 + 0x18))(this + 0x90,8);
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0xa4) = uVar1;
    if (*(int *)(param_4 + 0xc) < 1) {
      uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
      *(undefined4 *)(this + 0xa8) = uVar1;
      if (*(int *)(param_4 + 0xc) < 1) {
        uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
        *(undefined4 *)(this + 0xac) = uVar1;
        if (*(int *)(param_4 + 0xc) < 1) {
          uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
          *(undefined4 *)(this + 0xb0) = uVar1;
          if (*(int *)(param_4 + 0xc) < 1) {
            uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
            *(undefined4 *)(this + 0xb4) = uVar1;
            if (*(int *)(param_4 + 0xc) < 1) {
              Wrap_ForwardSwapArgs49ce70
                        (this + 0x90,0,this,this + 0x98,this + 0x2c,
                         Connect::ParamErrorBase::ctor_dtor);
            }
          }
        }
      }
    }
  }
  return;
}



// 006c9a50  PixelStorm::ShapeRenderer::vf02

void __thiscall PixelStorm::ShapeRenderer::vf02(ShapeRenderer *this,int *param_2,int param_3)

{
  int *piVar1;
  
  Renderer::vf02((Renderer *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0x9c,1);
    (**(code **)(*piVar1 + 0x1c))(this + 0x90,8);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
  }
  return;
}



// 006c9ae0  PixelStorm::ShapeRenderer::vf0F

int __thiscall
PixelStorm::ShapeRenderer::vf0F
          (ShapeRenderer *this,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int Comperand;
  
  HexTubeRenderer::vf0F((HexTubeRenderer *)this,param_2,param_3,param_4,param_5);
  iVar1 = (&g_HandleTable)[(*(uint *)(this + 0x98) & 0xffff) * 2];
  iVar2 = (&g_HandleTable_check)[(*(uint *)(this + 0x98) & 0xffff) * 2];
  if ((iVar2 != *(int *)(this + 0x98)) || (iVar1 == 0)) {
    *(undefined4 *)(param_4 + 4) = 0xbf800000;
    return iVar2;
  }
  Comperand = 0;
  iVar2 = Tree_IsAncestorOf(DAT_01279b90);
  if ((char)iVar2 != '\0') {
    if (this[0x9c] != (ShapeRenderer)0x0) {
      iVar1 = *(int *)(iVar1 + 0x74);
      iVar2 = Rand_NextWord();
      *(float *)(param_4 + 4) = (float)(iVar2 % iVar1);
      return iVar2 / iVar1;
    }
    iVar2 = *(int *)(this + 0xa0);
    do {
      Comperand = iVar2;
      iVar2 = Comperand + 1;
      if (*(int *)(iVar1 + 0x74) <= iVar2) {
        iVar2 = 0;
      }
      iVar2 = InterlockedCompareExchange((LONG *)(this + 0xa0),iVar2,Comperand);
    } while (iVar2 != Comperand);
  }
  *(float *)(param_4 + 4) = (float)Comperand;
  return iVar2;
}



// 006c9be0  PixelStorm::ShapeRenderer::vf10

uint __thiscall
PixelStorm::ShapeRenderer::vf10
          (ShapeRenderer *this,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  float *pfVar1;
  float fVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint Comperand;
  
  uVar3 = ProjectionRenderer::vf10
                    ((ProjectionRenderer *)this,param_2,param_3,param_4,param_5,param_6,param_7);
  fVar2 = *(float *)(param_4 + 4 + (uint)*(ushort *)(param_3 + 0x146) * 4);
  pfVar1 = (float *)(param_4 + 4 + (uint)*(ushort *)(param_3 + 0x146) * 4);
  uVar5 = (uint)CONCAT11((fVar2 == -1.0) << 6 | NAN(fVar2) << 2 | 2U | -1.0 < fVar2,uVar3);
  if (fVar2 == -1.0) {
    iVar4 = Handle_ResolveSelfD();
    uVar5 = 0;
    if (iVar4 != 0) {
      Comperand = 0;
      uVar5 = Tree_IsAncestorOf(DAT_01279b90);
      if ((char)uVar5 != '\0') {
        if (this[0x9c] != (ShapeRenderer)0x0) {
          iVar4 = *(int *)(iVar4 + 0x74);
          iVar6 = Rand_NextWord();
          *pfVar1 = (float)(iVar6 % iVar4);
          return iVar6 / iVar4;
        }
        uVar5 = *(uint *)(this + 0xa0);
        do {
          Comperand = uVar5;
          iVar6 = Comperand + 1;
          if (*(int *)(iVar4 + 0x74) <= iVar6) {
            iVar6 = 0;
          }
          uVar5 = InterlockedCompareExchange((LONG *)(this + 0xa0),iVar6,Comperand);
        } while (uVar5 != Comperand);
      }
      *pfVar1 = (float)(int)Comperand;
    }
  }
  return uVar5;
}



// 006c9cc0  PixelStorm::ShapeRenderer::vf14

void __thiscall
PixelStorm::ShapeRenderer::vf14
          (ShapeRenderer *this,undefined4 param_2,int param_3,float param_4,int param_5,
          undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_EDI;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fStack_b4;
  float fStack_b0;
  float local_ac;
  float local_a8;
  int local_a4 [8];
  float fStack_84;
  float fStack_80;
  float fStack_7c;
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
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  double dStack_40;
  
  local_a8 = (float)(param_5 + 4 + (uint)*(ushort *)(param_3 + 0x146) * 4);
  if (*(float *)(param_5 + 4 + (uint)*(ushort *)(param_3 + 0x146) * 4) != -1.0) {
    local_a4[0] = Handle_ResolveSelfD();
    if (local_a4[0] != 0) {
      local_ac = (float)Pool_AllocNextSlot0x38(param_6);
      if (local_ac != 0.0) {
        iVar2 = Obj_StoreLookupResult(param_2,param_7);
        if (iVar2 != 0) {
          iVar2 = HandleTable_Lookup();
          fVar4 = (float10)(**(code **)(**(int **)(iVar2 + 0x7c) + 0x2c))(param_4);
          fStack_74 = (float)fVar4;
          fStack_68 = 1.0;
          fStack_70 = fStack_74;
          fStack_6c = fStack_74;
          iVar2 = Table_AllocEntry16(param_2,10,&fStack_74);
          if (iVar2 != 0) {
            iVar2 = *(int *)(this + 0x68);
            fVar8 = param_4;
            (**(code **)(**(int **)(iVar2 + 0x24) + 0x2c))(param_4);
            fVar7 = param_4;
            fVar4 = (float10)(**(code **)(**(int **)(iVar2 + 0x28) + 0x2c))(param_4);
            (**(code **)(**(int **)(iVar2 + 0x2c) + 0x2c))(param_4);
            fVar5 = (float10)(**(code **)(**(int **)(iVar2 + 0x30) + 0x2c))(param_4);
            local_a8 = (float)fVar5;
            local_ac = (float)fVar4;
            iVar2 = Table_AllocEntry16(param_2,0xc,&fStack_b4);
            if (iVar2 != 0) {
              fVar4 = (float10)(**(code **)(**(int **)(this + 0xa4) + 0x2c))(param_4);
              (**(code **)(**(int **)(this + 0xa8) + 0x2c))(param_4);
              fVar5 = (float10)(**(code **)(**(int **)(this + 0xac) + 0x2c))(param_4);
              fVar9 = (float)fVar5;
              fVar5 = (float10)(**(code **)(**(int **)(this + 0xb0) + 0x2c))(param_4);
              fVar6 = (float)fVar5;
              if ((*(int **)(this + 0xb4))[2] != 0) {
                fVar5 = (float10)(**(code **)(**(int **)(this + 0xb4) + 0x2c))(param_4);
                dStack_40 = (double)((int)((float)fVar5 * fVar7) & 0xffff);
                fVar5 = (float10)_CIfmod();
                fVar8 = (float)fVar5;
                fVar5 = (float10)_CIfmod();
                fVar7 = (float)fVar5;
              }
              fStack_b4 = fVar8;
              fStack_b0 = fVar6;
              local_ac = fVar9;
              local_a8 = fVar7;
              iVar2 = Table_AllocEntry16(param_2,0x45,&fStack_b4);
              if (iVar2 != 0) {
                local_a4[0] = 0;
                local_a4[1] = 0;
                local_a4[2] = 0;
                local_a4[3] = 0;
                fStack_84 = fVar9;
                fStack_80 = fVar7;
                fStack_7c = fVar9;
                fStack_78 = fVar7;
                fStack_74 = fVar9;
                fStack_70 = fVar7;
                fStack_6c = fVar9;
                fStack_68 = fVar7;
                fStack_64 = fVar8;
                fStack_60 = fVar6;
                fStack_5c = fVar8;
                fStack_58 = fVar6;
                fStack_54 = fVar8;
                fStack_50 = fVar6;
                fStack_4c = fVar8;
                fStack_48 = fVar6;
                iVar2 = Table_IndexAllocAndStore(param_2,0x47,&fStack_64);
                if (iVar2 != 0) {
                  iVar2 = Table_IndexAllocAndStore(param_2,0x48,&fStack_84);
                  if (iVar2 != 0) {
                    iVar2 = Table_AllocEntry16(param_2,0x49,local_a4);
                    if (iVar2 != 0) {
                      Obj_InitOnce(param_2);
                      cVar1 = Tree_IsAncestorOf(DAT_01279b90);
                      if (cVar1 != '\0') {
                        piVar3 = (int *)Handle_ResolveSelfD();
                        (**(code **)(*piVar3 + 0x48))(param_2,unaff_EDI);
                        return;
                      }
                      (**(code **)(*(int *)(float)fVar4 + 0x48))(param_2,unaff_EDI);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}



// 006ca100  PixelStorm::ShapeRenderer::vf00

ShapeRenderer * __thiscall PixelStorm::ShapeRenderer::vf00(ShapeRenderer *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006ca130  PixelStorm::ShapeRenderer::vf16

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
PixelStorm::ShapeRenderer::vf16
          (ShapeRenderer *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          float *param_5,undefined4 param_6,int param_7,undefined4 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char cVar7;
  int iVar8;
  float10 fVar9;
  undefined4 uVar10;
  float *pfVar11;
  float local_bc;
  float local_b8;
  float local_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_7c;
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
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x98) & 0xffff) * 2] != *(int *)(this + 0x98)) {
    return;
  }
  if ((&g_HandleTable)[(*(uint *)(this + 0x98) & 0xffff) * 2] == 0) {
    return;
  }
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0.0;
    DAT_01277998 = 0.0;
    DAT_0127799c = 0.0;
  }
  local_bc = DAT_01277994;
  local_b8 = DAT_01277998;
  local_b4 = DAT_0127799c;
  iVar8 = Handle_ResolveObject();
  if ((*(int **)(iVar8 + 0x44))[2] != 0) {
    fVar9 = (float10)(**(code **)(**(int **)(iVar8 + 0x44) + 0x2c))(param_4);
    local_b8 = (float)fVar9;
  }
  if ((*(int **)(iVar8 + 0x40))[2] != 0) {
    fVar9 = (float10)(**(code **)(**(int **)(iVar8 + 0x40) + 0x2c))(param_4);
    local_bc = (float)fVar9;
  }
  if ((*(int **)(iVar8 + 0x48))[2] != 0) {
    fVar9 = (float10)(**(code **)(**(int **)(iVar8 + 0x48) + 0x2c))(param_4);
    local_b4 = (float)fVar9;
  }
  Mat3_SetFromEulerAngles(&local_bc);
  cVar7 = (-(this[0x53] != (ShapeRenderer)0x0) & 2U) + (this[0x54] != (ShapeRenderer)0x0);
  if (cVar7 == '\0') {
    fVar1 = *(float *)(param_7 + 0x10);
    fVar2 = *(float *)(param_7 + 0x1c);
    fVar3 = *(float *)(param_7 + 0x28);
    fStack_70 = fVar1 * fStack_b0 + fVar2 * fStack_ac + fVar3 * fStack_a8;
    fStack_64 = fVar1 * fStack_a4 + fVar2 * fStack_a0 + fVar3 * fStack_9c;
    fStack_58 = fVar1 * fStack_98 + fVar2 * fStack_94 + fVar3 * fStack_90;
    fVar4 = *(float *)(param_7 + 0x20);
    fStack_4c = fVar1 * 0.0 + fVar2 * 0.0 + fVar3 * 0.0 + *(float *)(param_7 + 0x34);
    fVar1 = *(float *)(param_7 + 0x2c);
    fVar2 = *(float *)(param_7 + 0x14);
    fStack_6c = fVar4 * fStack_ac + fVar2 * fStack_b0 + fVar1 * fStack_a8;
    fStack_60 = fVar4 * fStack_a0 + fVar2 * fStack_a4 + fVar1 * fStack_9c;
    fStack_54 = fVar4 * fStack_94 + fVar2 * fStack_98 + fVar1 * fStack_90;
    fVar3 = *(float *)(param_7 + 0x30);
    fStack_48 = fVar4 * 0.0 + fVar2 * 0.0 + fVar1 * 0.0 + *(float *)(param_7 + 0x38);
    fVar1 = *(float *)(param_7 + 0x24);
    fVar2 = *(float *)(param_7 + 0x18);
    fStack_68 = fVar1 * fStack_ac + fVar2 * fStack_b0 + fVar3 * fStack_a8;
    fStack_5c = fVar1 * fStack_a0 + fVar2 * fStack_a4 + fVar3 * fStack_9c;
    fStack_50 = fVar1 * fStack_94 + fVar2 * fStack_98 + fVar3 * fStack_90;
    pfVar11 = &fStack_70;
    fStack_44 = fVar1 * 0.0 + fVar2 * 0.0 + fVar3 * 0.0 + *(float *)(param_7 + 0x3c);
    goto LAB_006ca695;
  }
  uStack_40 = *(undefined8 *)(param_7 + 0x10);
  uStack_38 = *(undefined8 *)(param_7 + 0x18);
  uStack_30 = *(undefined8 *)(param_7 + 0x20);
  uStack_28 = *(undefined8 *)(param_7 + 0x28);
  uVar5 = *(undefined8 *)(param_7 + 0x30);
  uVar6 = *(undefined8 *)(param_7 + 0x38);
  uStack_20._4_4_ = (float)((ulonglong)uVar5 >> 0x20);
  fStack_7c = *param_5 - uStack_20._4_4_;
  uStack_18._0_4_ = (float)uVar6;
  fStack_78 = param_5[1] - (float)uStack_18;
  uStack_18._4_4_ = (float)((ulonglong)uVar6 >> 0x20);
  fStack_74 = param_5[2] - uStack_18._4_4_;
  uStack_20 = uVar5;
  uStack_18 = uVar6;
  if (cVar7 == '\x01') {
    uVar10 = 1;
LAB_006ca67c:
    Matrix_BuildOrthonormalFrame(&fStack_7c,2,uVar10,0xffffffff);
  }
  else {
    if (cVar7 == '\x02') {
      uVar10 = 0;
      goto LAB_006ca67c;
    }
    if (cVar7 == '\x03') {
      Basis_BuildOrthonormal(&fStack_7c,param_6,2,1);
    }
  }
  pfVar11 = (float *)&uStack_40;
LAB_006ca695:
  (**(code **)(*(int *)this + 0x50))(param_2,param_3,param_4,param_7,param_8,pfVar11);
  return;
}



// 006ca6b0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4b374;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100790,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::ShapeRenderer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01942188,0xb,0x26,9,&DAT_00f403f4);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006ca0d0;
  DAT_01942138 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006ca7b0  Singleton_Release_C

/* AI name (med): calls virtual delete and nulls global */

void Singleton_Release_C(void)

{
  if (DAT_0194213c != (undefined4 *)0x0) {
    (**(code **)*DAT_0194213c)(1);
  }
  DAT_0194213c = (undefined4 *)0x0;
  return;
}



// 006ca7e0  PixelStorm::ClusterRenderer::vf0E

undefined4 __thiscall PixelStorm::ClusterRenderer::vf0E(ClusterRenderer *this,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = ClusterComponent::ctor_dtor((ClusterComponent *)this,4);
  Obj_InitFromRecord(this,param_2);
  return uVar1;
}



// 006ca840  PixelStorm::ClusterRenderer::ctor_dtor

void __thiscall PixelStorm::ClusterRenderer::ctor_dtor(ClusterRenderer *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4b398;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  TableRef_ReleaseEntry(uVar1);
  local_4 = 0xffffffff;
  Renderer::ctor_dtor((Renderer *)this);
  ExceptionList = local_c;
  return;
}



// 006ca8b0  PixelStorm::ClusterRenderer::vf02

void __thiscall
PixelStorm::ClusterRenderer::vf02(ClusterRenderer *this,undefined4 param_2,int param_3)

{
  Renderer::vf02((Renderer *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    HandleTable_Lookup();
    Serialize_WriteRange(param_2,param_3);
  }
  return;
}



// 006ca930  PixelStorm::ClusterRenderer::vf00

ClusterRenderer * __thiscall PixelStorm::ClusterRenderer::vf00(ClusterRenderer *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006ca960  PixelStorm::ClusterRenderer::vf01

void __thiscall
PixelStorm::ClusterRenderer::vf01
          (ClusterRenderer *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_0194213c);
  Renderer::vf01((Renderer *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    this[0x8a] = (ClusterRenderer)0x4;
    this[0x50] = (ClusterRenderer)0x0;
    this[0x52] = (ClusterRenderer)0x0;
    this[0x51] = (ClusterRenderer)0x0;
    uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_01942188);
    Handle_AssignNodeRef(uVar1);
  }
  return;
}



// 006ca9e0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4b3e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011007bc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::ClusterRenderer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01942188,0xb,0x1d,7,&DAT_00f40498);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006ca8f0;
  DAT_0194213c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006caae0  PixelStorm::ClusterRenderer::vf0F

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
PixelStorm::ClusterRenderer::vf0F
          (ClusterRenderer *this,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined1 auStack_6774 [2];
  undefined1 auStack_6772 [2];
  int *piStack_6770;
  int iStack_676c;
  int *local_6768;
  int local_6764;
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
  undefined4 uStack_6738;
  int iStack_6730;
  undefined4 *puStack_672c;
  int *local_6728;
  int local_6724;
  undefined4 uStack_6720;
  undefined4 uStack_671c;
  undefined4 uStack_6718;
  undefined4 uStack_6714;
  undefined4 uStack_6710;
  undefined4 uStack_670c;
  undefined4 uStack_6708;
  float fStack_6704;
  float fStack_6700;
  float fStack_66fc;
  undefined4 uStack_66f8;
  undefined4 uStack_66f4;
  undefined4 uStack_66f0;
  undefined4 uStack_66ec;
  undefined4 uStack_66e8;
  undefined4 uStack_66e4;
  undefined4 uStack_66e0;
  undefined4 uStack_66dc;
  undefined4 uStack_66d8;
  undefined4 uStack_66d4;
  undefined4 uStack_66d0;
  undefined4 uStack_66cc;
  int **ppiStack_66bc;
  undefined4 *puStack_66b8;
  int *piStack_66b4;
  undefined4 uStack_66b0;
  undefined4 uStack_66ac;
  undefined4 uStack_66a8;
  undefined4 *puStack_66a4;
  undefined4 uStack_66a0;
  undefined4 uStack_668c;
  undefined4 auStack_6688 [15];
  undefined **ppuStack_664c;
  void *pvStack_6648;
  ParamErrorBase local_6640 [8];
  int iStack_6638;
  uint uStack_30;
  void *pvStack_28;
  uint local_24;
  ClusterRenderer *pCStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e4b40b;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)auStack_6774;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_6774 + -0xc);
  ExceptionList = &local_1c;
  local_6728 = param_5;
  local_6724 = param_2;
  pCStack_20 = this;
  HexTubeRenderer::vf0F((HexTubeRenderer *)this,param_2,param_3,param_4,param_5);
  local_6768 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x90) & 0xffff) * 2];
  local_6764 = (&g_HandleTable_check)[(*(uint *)(this + 0x90) & 0xffff) * 2];
  if (local_6764 == *(int *)(this + 0x90)) {
    piVar8 = local_6768;
  }
  else {
    piVar8 = (int *)0x0;
  }
  Connect::ParamErrorBase::ctor_dtor(local_6640,uVar5);
  local_14 = 0;
  iVar6 = (**(code **)(*piVar8 + 0x38))(local_6640);
  iStack_676c = iVar6;
  Handle_AssignNodeRef(iVar6);
  if (0 < iStack_6638) {
    Stub_ReturnVoid();
    iVar7 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
    if (iVar7 != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  *(undefined4 *)(iVar6 + 0xf4) = *(undefined4 *)(param_3 + 0xf4);
  iVar7 = 4 - (uint)*(ushort *)(param_3 + 0x146);
  local_6764 = *(int *)(param_4 + iVar7 * 4);
  param_4 = param_4 + iVar7 * 4;
  uStack_6760 = *(undefined4 *)(param_4 + 4);
  uStack_675c = *(undefined4 *)(param_4 + 8);
  uStack_6758 = *(undefined4 *)(param_4 + 0xc);
  uStack_6754 = *(undefined4 *)(param_4 + 0x10);
  uStack_6750 = *(undefined4 *)(param_4 + 0x14);
  uStack_674c = *(undefined4 *)(param_4 + 0x18);
  uStack_6748 = *(undefined4 *)(param_4 + 0x1c);
  fStack_6744 = *(float *)(param_4 + 0x20);
  fStack_6740 = *(float *)(param_4 + 0x24);
  fStack_673c = *(float *)(param_4 + 0x28);
  uStack_6738 = *(undefined4 *)(param_4 + 0x2c);
  (**(code **)(**(int **)(iVar6 + 0xf4) + 0x58))(&local_6764);
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  fVar4 = DAT_012779b0;
  fVar3 = DAT_012779ac;
  fVar2 = DAT_012779a8;
  local_6728 = local_6768;
  local_6724 = local_6764;
  uStack_6720 = uStack_6760;
  uStack_671c = uStack_675c;
  uStack_6718 = uStack_6758;
  uStack_6714 = uStack_6754;
  uStack_6710 = uStack_6750;
  fStack_6740 = DAT_012779ac;
  uStack_670c = uStack_674c;
  fStack_6700 = DAT_012779ac;
  fStack_6744 = DAT_012779a8;
  fStack_673c = DAT_012779b0;
  uStack_6708 = uStack_6748;
  fStack_6704 = DAT_012779a8;
  fStack_66fc = DAT_012779b0;
  uStack_66f8 = 0x3f800000;
  uStack_66f4 = 0;
  uStack_66f0 = 0;
  uStack_66ec = 0;
  uStack_66e8 = 0x3f800000;
  uStack_66e4 = 0;
  uStack_66e0 = 0;
  uStack_66dc = 0;
  uStack_66d8 = 0x3f800000;
  uStack_66d4 = 0;
  uStack_66d0 = 0;
  uStack_66cc = 0;
  puVar9 = auStack_6688;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *puStack_672c;
    puStack_672c = puStack_672c + 1;
    puVar9 = puVar9 + 1;
  }
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  piStack_66b4 = *(int **)(iStack_6730 + 8);
  uStack_66a0 = 0;
  ppiStack_66bc = &local_6728;
  uStack_66b0 = DAT_012779f8;
  puStack_66a4 = auStack_6688;
  uStack_66ac = DAT_012779fc;
  puStack_66b8 = &uStack_66f8;
  iVar6 = 0;
  uStack_668c = 0;
  uStack_66a8 = DAT_01277a00;
  if (0 < piStack_66b4[1]) {
    iVar7 = 0;
    do {
      *(float *)(*piStack_66b4 + iVar7) = *(float *)(*piStack_66b4 + iVar7) - fVar2;
      *(float *)(*piStack_66b4 + 4 + iVar7) = *(float *)(*piStack_66b4 + 4 + iVar7) - fVar3;
      *(float *)(*piStack_66b4 + 8 + iVar7) = *(float *)(*piStack_66b4 + 8 + iVar7) - fVar4;
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar6 < piStack_66b4[1]);
  }
  (**(code **)(*piStack_6770 + 100))(&ppiStack_66bc);
  pCStack_20 = (ClusterRenderer *)0xffffffff;
  ppuStack_664c = Connect::ParamErrorBase::vftable;
  if (pvStack_6648 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvStack_6648,4,*(int *)((int)pvStack_6648 + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)pvStack_6648 + -4,DAT_011e86d8);
  }
  ExceptionList = pvStack_28;
  __security_check_cookie(uStack_30 ^ (uint)(auStack_6774 + -0xc));
  return;
}



// 006cb000  PixelStorm::HexTubeRenderer::vf13

void __thiscall PixelStorm::HexTubeRenderer::vf13(void)

{
  return;
}



// 006cb010  PixelStorm::HexTubeRenderer::vf15

void __thiscall PixelStorm::HexTubeRenderer::vf15(void)

{
  return;
}



// 006cb660  PixelStorm::HexTubeRenderer::vf00

HexTubeRenderer * __thiscall PixelStorm::HexTubeRenderer::vf00(HexTubeRenderer *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Renderer_ShutdownSubsystems();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006cb690  PixelStorm::HexTubeRenderer::vf01

void __thiscall
PixelStorm::HexTubeRenderer::vf01
          (HexTubeRenderer *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01942144);
  Renderer_ReadPassConfig(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    this[0x8a] = (HexTubeRenderer)0x0;
    this[0x51] = (HexTubeRenderer)0x3;
    this[0x52] = (HexTubeRenderer)0xc;
  }
  return;
}



// 006cb6e0  Renderer_InitDefaults
// (thunk/external - skipped)

// 006cb750  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  ClassData *pCVar2;
  LONG LVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_30 [2];
  ClassData *local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4b464;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_30[1] = 0;
  pCVar2 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar2 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_011007ec,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_28 = pCVar2;
  WString_Assign(L"PixelStorm::HexTubeRenderer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_30[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar2,local_30,DAT_01942170,0xb,0x1c,8,&DAT_00f4052c);
  *(undefined ***)pCVar2 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar2 + 0x20) = &LAB_006cb620;
  local_4 = 0xffffffff;
  DAT_01942144 = pCVar2;
  if (local_30[0] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_30[0] + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(local_30[0] + -4,DAT_011e86d8);
    }
  }
  puVar4 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_01941a10);
  if (puVar4 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011007ec,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  puVar4[1] = 6;
  *puVar4 = 0;
  uVar5 = ctor_dtor(0x48,&DAT_011e86e0);
  *puVar4 = uVar5;
  puVar1 = (undefined4 *)*puVar4;
  DAT_01942140 = puVar4;
  puVar1[2] = 0x3f800000;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[3] = 0x3f5db3d7;
  puVar1[4] = 0;
  puVar1[5] = 0x3f000000;
  puVar1[6] = 0x3f5db3d7;
  puVar1[7] = 0;
  puVar1[8] = 0xbf000000;
  puVar1[0xb] = 0xbf800000;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xc] = 0xbf5db3d7;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0xbf000000;
  puVar1[0xf] = 0xbf5db3d7;
  puVar1[0x10] = 0;
  puVar1[0x11] = 0x3f000000;
  ExceptionList = local_c;
  return;
}



// 006cb950  Shutdown_ReleaseGlobalsPair

/* AI name (med): releases two globals with object free */

void Shutdown_ReleaseGlobalsPair(void)

{
  int *piVar1;
  
  piVar1 = DAT_01942140;
  if (DAT_01942140 != (int *)0x0) {
    if (*DAT_01942140 != 0) {
      Mem_FreeOrRelease(*DAT_01942140,DAT_011e86d8);
    }
    Mem_FreeOrRelease(piVar1,DAT_011e86d8);
  }
  DAT_01942140 = (int *)0x0;
  if (DAT_01942144 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942144)(1);
  }
  DAT_01942144 = (undefined4 *)0x0;
  return;
}



// 006cb9b0  PixelStorm::HexTubeRenderer::vf14

void __thiscall
PixelStorm::HexTubeRenderer::vf14
          (HexTubeRenderer *this,undefined4 param_2,float param_3,ushort param_4,uint param_5,
          int *param_6,float *param_7)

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
  float *pfVar15;
  float *pfVar16;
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
  float10 fVar34;
  float local_c0;
  float fStack_bc;
  float fStack_b4;
  
  pfVar15 = (float *)*param_6;
  fVar2 = param_7[3] * 0.0;
  fVar1 = param_7[6] * 0.0;
  fVar18 = param_7[9] * 0.0;
  fVar32 = *param_7 * 0.0;
  fVar33 = fVar32 + fVar2;
  fVar17 = *param_7 * param_3 + fVar2 + fVar1 + fVar18;
  fVar19 = param_7[3] * param_3 + fVar32 + fVar1 + fVar18;
  fVar18 = param_7[6] * param_3 + fVar33 + fVar18;
  fVar20 = param_7[9] * 1.0 + fVar33 + fVar1;
  fVar33 = param_7[4] * 0.0;
  fVar1 = param_7[7] * 0.0;
  fVar26 = param_7[10] * 0.0;
  fVar27 = param_7[1] * param_3 + fVar33 + fVar1 + fVar26;
  fVar32 = param_7[1] * 0.0;
  fVar25 = param_7[4] * param_3 + fVar32 + fVar1 + fVar26;
  fVar32 = fVar32 + fVar33;
  fVar26 = param_7[7] * param_3 + fVar32 + fVar26;
  fVar24 = param_7[10] * 1.0 + fVar32 + fVar1;
  fVar33 = param_7[5] * 0.0;
  fVar1 = param_7[8] * 0.0;
  fVar30 = param_7[0xb] * 0.0;
  fVar31 = param_7[2] * param_3 + fVar33 + fVar1 + fVar30;
  fVar32 = param_7[2] * 0.0;
  fVar29 = param_7[5] * param_3 + fVar32 + fVar1 + fVar30;
  fVar32 = fVar32 + fVar33;
  fVar30 = param_7[8] * param_3 + fVar32 + fVar30;
  fVar28 = param_7[0xb] * 1.0 + fVar32 + fVar1;
  pfVar16 = (float *)*DAT_01942140;
  fVar33 = pfVar16[2];
  fVar32 = pfVar16[3];
  fVar1 = pfVar16[4];
  fVar2 = pfVar16[5];
  fVar3 = pfVar16[6];
  fVar4 = pfVar16[7];
  fVar5 = pfVar16[8];
  fVar6 = pfVar16[9];
  fVar7 = pfVar16[10];
  fVar8 = pfVar16[0xb];
  fVar9 = pfVar16[0xc];
  fVar10 = pfVar16[0xd];
  fVar11 = pfVar16[0xe];
  fVar12 = pfVar16[0xf];
  fVar13 = pfVar16[0x10];
  fVar14 = pfVar16[0x11];
  fStack_bc = (float)((ulonglong)*(undefined8 *)pfVar16 >> 0x20);
  local_c0 = (float)*(undefined8 *)pfVar16;
  fVar22 = 1.0 / (fStack_bc * 0.0 + local_c0 * 0.0 + fVar33 * 0.0 + 1.0);
  fVar21 = fVar22 * (*pfVar16 * fVar17 + fVar19 * pfVar16[1] + fVar18 * fVar33 + fVar20);
  fVar23 = fVar22 * (local_c0 * fVar27 + fVar25 * fStack_bc + fVar26 * fVar33 + fVar24);
  fVar22 = fVar22 * (local_c0 * fVar31 + fVar29 * fStack_bc + fVar30 * fVar33 + fVar28);
  if (param_4 == 0) {
    pfVar15[-0xd0] = fVar22;
    pfVar15[-0xd1] = fVar23;
    pfVar15[-0xd2] = fVar21;
    fVar33 = 1.0 / (fVar1 * 0.0 + fVar32 * 0.0 + fVar2 * 0.0 + 1.0);
    pfVar15[-0xca] = fVar33 * (fVar32 * fVar31 + fVar29 * fVar1 + fVar30 * fVar2 + fVar28);
    pfVar15[-0xcc] = fVar33 * (fVar32 * fVar17 + fVar19 * fVar1 + fVar18 * fVar2 + fVar20);
    pfVar15[-0xcb] = fVar33 * (fVar32 * fVar27 + fVar25 * fVar1 + fVar26 * fVar2 + fVar24);
    fVar33 = 1.0 / (fVar4 * 0.0 + fVar3 * 0.0 + fVar5 * 0.0 + 1.0);
    pfVar15[-0xa7] = fVar33 * (fVar3 * fVar27 + fVar25 * fVar4 + fVar26 * fVar5 + fVar24);
    pfVar15[-0xa6] = fVar33 * (fVar3 * fVar31 + fVar29 * fVar4 + fVar30 * fVar5 + fVar28);
    pfVar15[-0xa8] = fVar33 * (fVar3 * fVar17 + fVar19 * fVar4 + fVar18 * fVar5 + fVar20);
    fVar33 = 1.0 / (fVar7 * 0.0 + fVar6 * 0.0 + fVar8 * 0.0 + 1.0);
    pfVar15[-0x83] = fVar33 * (fVar6 * fVar27 + fVar25 * fVar7 + fVar26 * fVar8 + fVar24);
    pfVar15[-0x82] = fVar33 * (fVar6 * fVar31 + fVar29 * fVar7 + fVar30 * fVar8 + fVar28);
    pfVar15[-0x84] = fVar33 * (fVar6 * fVar17 + fVar19 * fVar7 + fVar18 * fVar8 + fVar20);
    fVar33 = 1.0 / (fVar10 * 0.0 + fVar9 * 0.0 + fVar11 * 0.0 + 1.0);
    pfVar15[-0x5f] = fVar33 * (fVar9 * fVar27 + fVar25 * fVar10 + fVar26 * fVar11 + fVar24);
    pfVar15[-0x5e] = fVar33 * (fVar9 * fVar31 + fVar29 * fVar10 + fVar30 * fVar11 + fVar28);
    pfVar15[-0x60] = fVar33 * (fVar9 * fVar17 + fVar19 * fVar10 + fVar18 * fVar11 + fVar20);
    fVar24 = fVar12 * fVar27 + fVar25 * fVar13 + fVar26 * fVar14 + fVar24;
    fVar33 = 1.0 / (fVar13 * 0.0 + fVar12 * 0.0 + fVar14 * 0.0 + 1.0);
    pfVar15[-0x3c] = fVar33 * (fVar12 * fVar17 + fVar19 * fVar13 + fVar18 * fVar14 + fVar20);
    pfVar15[-0x3b] = fVar33 * fVar24;
    pfVar15[-0x3a] = fVar33 * (fVar12 * fVar31 + fVar29 * fVar13 + fVar30 * fVar14 + fVar28);
    fVar33 = (float)Color_PackRgbaFromFloats(param_2);
    pfVar15[-0xcf] = fVar33;
    if (this[0xa1] == (HexTubeRenderer)0x0) {
      if (this[0xa2] != (HexTubeRenderer)0x0) {
        pfVar15[-0xcf] = (float)((uint)fVar33 & 0xff000000);
      }
    }
    else {
      *(undefined1 *)((int)pfVar15 + -0x339) = 0;
    }
    fVar33 = pfVar15[-0xcf];
    pfVar15[-0xc9] = fVar33;
    pfVar15[-0xa5] = fVar33;
    pfVar15[-0x81] = fVar33;
    pfVar15[-0x5d] = fVar33;
    pfVar15[-0x39] = fVar33;
    (**(code **)(**(int **)(this + 0x90) + 0x2c))(param_2);
    (**(code **)(**(int **)(this + 0x94) + 0x2c))(param_2);
    fVar34 = (float10)(**(code **)(**(int **)(this + 0x9c) + 0x2c))(param_2);
    fVar33 = (float)fVar34;
    pfVar15[-0xce] = fStack_b4;
    pfVar15[-0x5c] = fStack_b4;
    pfVar15[-0xcd] = fVar24;
    pfVar15[-0x38] = fStack_b4;
    pfVar15[-200] = fStack_b4;
    pfVar15[-0x37] = fVar33 * 0.8333333 + fVar24;
    pfVar15[-199] = fVar33 * 0.16666667 + fVar24;
    pfVar15[-0xa4] = fStack_b4;
    pfVar15[-0xa3] = fVar33 * 0.33333334 + fVar24;
    pfVar15[-0x80] = fStack_b4;
    pfVar15[-0x7f] = fVar33 * 0.5 + fVar24;
    pfVar15[-0x5b] = fVar33 * 0.6666667 + fVar24;
    pfVar15[-0x18] = pfVar15[-0xd2];
    pfVar15[-0x17] = pfVar15[-0xd1];
    pfVar15[-0x16] = pfVar15[-0xd0];
    pfVar15[-0x15] = pfVar15[-0xcf];
    pfVar15[-0x14] = pfVar15[-0xce];
    pfVar15[-0x13] = pfVar15[-0xcd];
    pfVar15[-0x12] = pfVar15[-0x18];
    pfVar15[-0x11] = pfVar15[-0x17];
    pfVar15[-0x10] = pfVar15[-0x16];
    pfVar15[-0xf] = pfVar15[-0x15];
    pfVar15[-0xe] = pfVar15[-0x14];
    pfVar15[-0xd] = pfVar15[-0x13];
    pfVar15[-0xc6] = pfVar15[-0xcc];
    pfVar15[-0xc5] = pfVar15[-0xcb];
    pfVar15[-0xc4] = pfVar15[-0xca];
    pfVar15[-0xc3] = pfVar15[-0xc9];
    pfVar15[-0xc2] = pfVar15[-200];
    pfVar15[-0xc1] = pfVar15[-199];
    pfVar15[-0xae] = pfVar15[-0xc6];
    pfVar15[-0xad] = pfVar15[-0xc5];
    pfVar15[-0xac] = pfVar15[-0xc4];
    pfVar15[-0xab] = pfVar15[-0xc3];
    pfVar15[-0xaa] = pfVar15[-0xc2];
    pfVar15[-0xa9] = pfVar15[-0xc1];
    pfVar15[-0xa2] = pfVar15[-0xa8];
    pfVar15[-0xa1] = pfVar15[-0xa7];
    pfVar15[-0xa0] = pfVar15[-0xa6];
    pfVar15[-0x9f] = pfVar15[-0xa5];
    pfVar15[-0x9e] = pfVar15[-0xa4];
    pfVar15[-0x9d] = pfVar15[-0xa3];
    pfVar15[-0x8a] = pfVar15[-0xa2];
    pfVar15[-0x89] = pfVar15[-0xa1];
    pfVar15[-0x88] = pfVar15[-0xa0];
    pfVar15[-0x87] = pfVar15[-0x9f];
    pfVar15[-0x86] = pfVar15[-0x9e];
    pfVar15[-0x85] = pfVar15[-0x9d];
    pfVar15[-0x7e] = pfVar15[-0x84];
    pfVar15[-0x7d] = pfVar15[-0x83];
    pfVar15[-0x7c] = pfVar15[-0x82];
    pfVar15[-0x7b] = pfVar15[-0x81];
    pfVar15[-0x7a] = pfVar15[-0x80];
    pfVar15[-0x79] = pfVar15[-0x7f];
    pfVar15[-0x66] = pfVar15[-0x7e];
    pfVar15[-0x65] = pfVar15[-0x7d];
    pfVar15[-100] = pfVar15[-0x7c];
    pfVar15[-99] = pfVar15[-0x7b];
    pfVar15[-0x62] = pfVar15[-0x7a];
    pfVar15[-0x61] = pfVar15[-0x79];
    pfVar15[-0x5a] = pfVar15[-0x60];
    pfVar15[-0x59] = pfVar15[-0x5f];
    pfVar15[-0x58] = pfVar15[-0x5e];
    pfVar15[-0x57] = pfVar15[-0x5d];
    pfVar15[-0x56] = pfVar15[-0x5c];
    pfVar15[-0x55] = pfVar15[-0x5b];
    pfVar15[-0x42] = pfVar15[-0x5a];
    pfVar15[-0x41] = pfVar15[-0x59];
    pfVar15[-0x40] = pfVar15[-0x58];
    pfVar15[-0x3f] = pfVar15[-0x57];
    pfVar15[-0x3e] = pfVar15[-0x56];
    pfVar15[-0x3d] = pfVar15[-0x55];
  }
  else {
    pfVar15[2] = fVar22;
    pfVar15[1] = fVar23;
    *pfVar15 = fVar21;
    fVar21 = 1.0 / (fVar1 * 0.0 + fVar32 * 0.0 + fVar2 * 0.0 + 1.0);
    pfVar15[0x1a] = fVar21 * (fVar32 * fVar31 + fVar29 * fVar1 + fVar30 * fVar2 + fVar28);
    pfVar15[0x18] = fVar21 * (fVar32 * fVar17 + fVar19 * fVar1 + fVar18 * fVar2 + fVar20);
    pfVar15[0x19] = fVar21 * (fVar32 * fVar27 + fVar25 * fVar1 + fVar26 * fVar2 + fVar24);
    fVar32 = 1.0 / (fVar4 * 0.0 + fVar3 * 0.0 + fVar5 * 0.0 + 1.0);
    pfVar15[0x3d] = fVar32 * (fVar3 * fVar27 + fVar25 * fVar4 + fVar26 * fVar5 + fVar24);
    pfVar15[0x3e] = fVar32 * (fVar3 * fVar31 + fVar29 * fVar4 + fVar30 * fVar5 + fVar28);
    pfVar15[0x3c] = fVar32 * (fVar3 * fVar17 + fVar19 * fVar4 + fVar18 * fVar5 + fVar20);
    fVar32 = 1.0 / (fVar7 * 0.0 + fVar6 * 0.0 + fVar8 * 0.0 + 1.0);
    pfVar15[0x61] = fVar32 * (fVar6 * fVar27 + fVar25 * fVar7 + fVar26 * fVar8 + fVar24);
    pfVar15[0x62] = fVar32 * (fVar6 * fVar31 + fVar29 * fVar7 + fVar30 * fVar8 + fVar28);
    pfVar15[0x60] = fVar32 * (fVar6 * fVar17 + fVar19 * fVar7 + fVar18 * fVar8 + fVar20);
    fVar2 = fVar9 * fVar17 + fVar19 * fVar10 + fVar18 * fVar11 + fVar20;
    fVar1 = fVar9 * fVar31 + fVar29 * fVar10 + fVar30 * fVar11 + fVar28;
    fVar32 = 1.0 / (fVar10 * 0.0 + fVar9 * 0.0 + fVar11 * 0.0 + 1.0);
    pfVar15[0x85] = fVar32 * (fVar9 * fVar27 + fVar25 * fVar10 + fVar26 * fVar11 + fVar24);
    pfVar15[0x86] = fVar32 * fVar1;
    pfVar15[0x84] = fVar32 * fVar2;
    fVar32 = 1.0 / (fVar13 * 0.0 + fVar12 * 0.0 + fVar14 * 0.0 + 1.0);
    pfVar15[0xa8] = (fVar12 * fVar17 + fVar19 * fVar13 + fVar18 * fVar14 + fVar20) * fVar32;
    pfVar15[0xa9] = fVar32 * (fVar12 * fVar27 + fVar25 * fVar13 + fVar26 * fVar14 + fVar24);
    pfVar15[0xaa] = fVar32 * (fVar12 * fVar31 + fVar29 * fVar13 + fVar30 * fVar14 + fVar28);
    fVar32 = (float)Color_PackRgbaFromFloats(param_2);
    pfVar15[3] = fVar32;
    pfVar15[0x1b] = fVar32;
    pfVar15[0x3f] = fVar32;
    pfVar15[99] = fVar32;
    pfVar15[0x87] = fVar32;
    pfVar15[0xab] = fVar32;
    (**(code **)(**(int **)(this + 0x90) + 0x2c))(param_2);
    (**(code **)(**(int **)(this + 0x94) + 0x2c))(param_2);
    (**(code **)(**(int **)(this + 0x98) + 0x2c))(param_2);
    fVar34 = (float10)(**(code **)(**(int **)(this + 0x9c) + 0x2c))(param_2);
    fVar32 = (float)fVar34;
    pfVar15[5] = fVar33;
    fVar1 = (float)param_4 * fVar2 + fVar1;
    pfVar15[0x1d] = fVar32 * 0.16666667 + fVar33;
    pfVar15[4] = fVar1;
    pfVar15[0x1c] = fVar1;
    pfVar15[0x40] = fVar1;
    pfVar15[100] = fVar1;
    pfVar15[0x88] = fVar1;
    pfVar15[0x41] = fVar32 * 0.33333334 + fVar33;
    pfVar15[0x89] = fVar32 * 0.8333333 + fVar33;
    pfVar15[0x65] = fVar32 * 0.5 + fVar33;
    pfVar15[0x1e] = *pfVar15;
    pfVar15[0x1f] = pfVar15[1];
    pfVar15[0x20] = pfVar15[2];
    pfVar15[0x21] = pfVar15[3];
    pfVar15[0x22] = pfVar15[4];
    pfVar15[0x23] = pfVar15[5];
    pfVar15[0xcc] = pfVar15[0x1e];
    pfVar15[0xcd] = pfVar15[0x1f];
    pfVar15[0xce] = pfVar15[0x20];
    pfVar15[0xcf] = pfVar15[0x21];
    pfVar15[0xd0] = pfVar15[0x22];
    pfVar15[0xd1] = pfVar15[0x23];
    pfVar15[0x24] = pfVar15[0x18];
    pfVar15[0x25] = pfVar15[0x19];
    pfVar15[0x26] = pfVar15[0x1a];
    pfVar15[0x27] = pfVar15[0x1b];
    pfVar15[0x28] = pfVar15[0x1c];
    pfVar15[0x29] = pfVar15[0x1d];
    pfVar15[0x42] = pfVar15[0x24];
    pfVar15[0x43] = pfVar15[0x25];
    pfVar15[0x44] = pfVar15[0x26];
    pfVar15[0x45] = pfVar15[0x27];
    pfVar15[0x46] = pfVar15[0x28];
    pfVar15[0x47] = pfVar15[0x29];
    pfVar15[0x48] = pfVar15[0x3c];
    pfVar15[0x49] = pfVar15[0x3d];
    pfVar15[0x4a] = pfVar15[0x3e];
    pfVar15[0x4b] = pfVar15[0x3f];
    pfVar15[0x4c] = pfVar15[0x40];
    pfVar15[0x4d] = pfVar15[0x41];
    pfVar15[0x66] = pfVar15[0x48];
    pfVar15[0x67] = pfVar15[0x49];
    pfVar15[0x68] = pfVar15[0x4a];
    pfVar15[0x69] = pfVar15[0x4b];
    pfVar15[0x6a] = pfVar15[0x4c];
    pfVar15[0x6b] = pfVar15[0x4d];
    pfVar15[0x6c] = pfVar15[0x60];
    pfVar15[0x6d] = pfVar15[0x61];
    pfVar15[0x6e] = pfVar15[0x62];
    pfVar15[0x6f] = pfVar15[99];
    pfVar15[0x70] = pfVar15[100];
    pfVar15[0x71] = pfVar15[0x65];
    pfVar15[0x8a] = pfVar15[0x6c];
    pfVar15[0x8b] = pfVar15[0x6d];
    pfVar15[0x8c] = pfVar15[0x6e];
    pfVar15[0x8d] = pfVar15[0x6f];
    pfVar15[0x8e] = pfVar15[0x70];
    pfVar15[0x8f] = pfVar15[0x71];
    pfVar15[0x90] = pfVar15[0x84];
    pfVar15[0x91] = pfVar15[0x85];
    pfVar15[0x92] = pfVar15[0x86];
    pfVar15[0x93] = pfVar15[0x87];
    pfVar15[0x94] = pfVar15[0x88];
    pfVar15[0x95] = pfVar15[0x89];
    pfVar15[0xae] = pfVar15[0x90];
    pfVar15[0xaf] = pfVar15[0x91];
    pfVar15[0xb0] = pfVar15[0x92];
    pfVar15[0xb1] = pfVar15[0x93];
    pfVar15[0xb2] = pfVar15[0x94];
    pfVar15[0xb3] = pfVar15[0x95];
    pfVar15[0xb4] = pfVar15[0xa8];
    pfVar15[0xb5] = pfVar15[0xa9];
    pfVar15[0xb6] = pfVar15[0xaa];
    pfVar15[0xb7] = pfVar15[0xab];
    pfVar15[0xb8] = pfVar15[0xac];
    pfVar15[0xb9] = pfVar15[0xad];
    pfVar15[0xd2] = pfVar15[0xb4];
    pfVar15[0xd3] = pfVar15[0xb5];
    pfVar15[0xd4] = pfVar15[0xb6];
    pfVar15[0xd5] = pfVar15[0xb7];
    pfVar15[0xd6] = pfVar15[0xb8];
    pfVar15[0xd7] = pfVar15[0xb9];
    if (param_4 == param_5) goto LAB_006cdb72;
    pfVar15[-0xd2] = *pfVar15;
    pfVar15[-0xd1] = pfVar15[1];
    pfVar15[-0xd0] = pfVar15[2];
    pfVar15[-0xcf] = pfVar15[3];
    pfVar15[-0xce] = pfVar15[4];
    pfVar15[-0xcd] = pfVar15[5];
    pfVar15[-0x18] = pfVar15[-0xd2];
    pfVar15[-0x17] = pfVar15[-0xd1];
    pfVar15[-0x16] = pfVar15[-0xd0];
    pfVar15[-0x15] = pfVar15[-0xcf];
    pfVar15[-0x14] = pfVar15[-0xce];
    pfVar15[-0x13] = pfVar15[-0xcd];
    pfVar15[-0x12] = pfVar15[-0x18];
    pfVar15[-0x11] = pfVar15[-0x17];
    pfVar15[-0x10] = pfVar15[-0x16];
    pfVar15[-0xf] = pfVar15[-0x15];
    pfVar15[-0xe] = pfVar15[-0x14];
    pfVar15[-0xd] = pfVar15[-0x13];
    pfVar15[-0xcc] = pfVar15[0x18];
    pfVar15[-0xcb] = pfVar15[0x19];
    pfVar15[-0xca] = pfVar15[0x1a];
    pfVar15[-0xc9] = pfVar15[0x1b];
    pfVar15[-200] = pfVar15[0x1c];
    pfVar15[-199] = pfVar15[0x1d];
    pfVar15[-0xc6] = pfVar15[-0xcc];
    pfVar15[-0xc5] = pfVar15[-0xcb];
    pfVar15[-0xc4] = pfVar15[-0xca];
    pfVar15[-0xc3] = pfVar15[-0xc9];
    pfVar15[-0xc2] = pfVar15[-200];
    pfVar15[-0xc1] = pfVar15[-199];
    pfVar15[-0xae] = pfVar15[-0xc6];
    pfVar15[-0xad] = pfVar15[-0xc5];
    pfVar15[-0xac] = pfVar15[-0xc4];
    pfVar15[-0xab] = pfVar15[-0xc3];
    pfVar15[-0xaa] = pfVar15[-0xc2];
    pfVar15[-0xa9] = pfVar15[-0xc1];
    pfVar15[-0xa8] = pfVar15[0x3c];
    pfVar15[-0xa7] = pfVar15[0x3d];
    pfVar15[-0xa6] = pfVar15[0x3e];
    pfVar15[-0xa5] = pfVar15[0x3f];
    pfVar15[-0xa4] = pfVar15[0x40];
    pfVar15[-0xa3] = pfVar15[0x41];
    pfVar15[-0xa2] = pfVar15[-0xa8];
    pfVar15[-0xa1] = pfVar15[-0xa7];
    pfVar15[-0xa0] = pfVar15[-0xa6];
    pfVar15[-0x9f] = pfVar15[-0xa5];
    pfVar15[-0x9e] = pfVar15[-0xa4];
    pfVar15[-0x9d] = pfVar15[-0xa3];
    pfVar15[-0x8a] = pfVar15[-0xa2];
    pfVar15[-0x89] = pfVar15[-0xa1];
    pfVar15[-0x88] = pfVar15[-0xa0];
    pfVar15[-0x87] = pfVar15[-0x9f];
    pfVar15[-0x86] = pfVar15[-0x9e];
    pfVar15[-0x85] = pfVar15[-0x9d];
    pfVar15[-0x84] = pfVar15[0x60];
    pfVar15[-0x83] = pfVar15[0x61];
    pfVar15[-0x82] = pfVar15[0x62];
    pfVar15[-0x81] = pfVar15[99];
    pfVar15[-0x80] = pfVar15[100];
    pfVar15[-0x7f] = pfVar15[0x65];
    pfVar15[-0x7e] = pfVar15[-0x84];
    pfVar15[-0x7d] = pfVar15[-0x83];
    pfVar15[-0x7c] = pfVar15[-0x82];
    pfVar15[-0x7b] = pfVar15[-0x81];
    pfVar15[-0x7a] = pfVar15[-0x80];
    pfVar15[-0x79] = pfVar15[-0x7f];
    pfVar15[-0x66] = pfVar15[-0x7e];
    pfVar15[-0x65] = pfVar15[-0x7d];
    pfVar15[-100] = pfVar15[-0x7c];
    pfVar15[-99] = pfVar15[-0x7b];
    pfVar15[-0x62] = pfVar15[-0x7a];
    pfVar15[-0x61] = pfVar15[-0x79];
    pfVar15[-0x60] = pfVar15[0x84];
    pfVar15[-0x5f] = pfVar15[0x85];
    pfVar15[-0x5e] = pfVar15[0x86];
    pfVar15[-0x5d] = pfVar15[0x87];
    pfVar15[-0x5c] = pfVar15[0x88];
    pfVar15[-0x5b] = pfVar15[0x89];
    pfVar15[-0x5a] = pfVar15[-0x60];
    pfVar15[-0x59] = pfVar15[-0x5f];
    pfVar15[-0x58] = pfVar15[-0x5e];
    pfVar15[-0x57] = pfVar15[-0x5d];
    pfVar15[-0x56] = pfVar15[-0x5c];
    pfVar15[-0x55] = pfVar15[-0x5b];
    pfVar15[-0x42] = pfVar15[-0x5a];
    pfVar15[-0x41] = pfVar15[-0x59];
    pfVar15[-0x40] = pfVar15[-0x58];
    pfVar15[-0x3f] = pfVar15[-0x57];
    pfVar15[-0x3e] = pfVar15[-0x56];
    pfVar15[-0x3d] = pfVar15[-0x55];
    pfVar15[-0x3c] = pfVar15[0xa8];
    pfVar15[-0x3b] = pfVar15[0xa9];
    pfVar15[-0x3a] = pfVar15[0xaa];
    pfVar15[-0x39] = pfVar15[0xab];
    pfVar15[-0x38] = pfVar15[0xac];
    pfVar15[-0x37] = pfVar15[0xad];
  }
  pfVar15[-0x36] = pfVar15[-0x3c];
  pfVar15[-0x35] = pfVar15[-0x3b];
  pfVar15[-0x34] = pfVar15[-0x3a];
  pfVar15[-0x33] = pfVar15[-0x39];
  pfVar15[-0x32] = pfVar15[-0x38];
  pfVar15[-0x31] = pfVar15[-0x37];
  pfVar15[-0x1e] = pfVar15[-0x36];
  pfVar15[-0x1d] = pfVar15[-0x35];
  pfVar15[-0x1c] = pfVar15[-0x34];
  pfVar15[-0x1b] = pfVar15[-0x33];
  pfVar15[-0x1a] = pfVar15[-0x32];
  pfVar15[-0x19] = pfVar15[-0x31];
LAB_006cdb72:
  *param_6 = *param_6 + 0x360;
  return;
}



// 006cdc10  PixelStorm::PentaTubeRenderer::vf00

PentaTubeRenderer * __thiscall
PixelStorm::PentaTubeRenderer::vf00(PentaTubeRenderer *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Renderer_ShutdownSubsystems();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006cdc40  PixelStorm::PentaTubeRenderer::vf01

void __thiscall
PixelStorm::PentaTubeRenderer::vf01
          (PentaTubeRenderer *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_0194214c);
  Renderer_ReadPassConfig(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    this[0x8a] = (PentaTubeRenderer)0x0;
    this[0x51] = (PentaTubeRenderer)0x3;
    this[0x52] = (PentaTubeRenderer)0xa;
  }
  return;
}



// 006cdc90  Renderer_InitDefaults
// (thunk/external - skipped)

// 006cdca0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  ClassData *pCVar2;
  LONG LVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_30 [2];
  ClassData *local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4b4a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_30[1] = 0;
  pCVar2 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar2 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01100844,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_28 = pCVar2;
  WString_Assign(L"PixelStorm::PentaTubeRenderer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_30[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar2,local_30,DAT_01942170,0xb,0x1b,8,&DAT_00f405e8);
  *(undefined ***)pCVar2 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar2 + 0x20) = &LAB_006cdbd0;
  local_4 = 0xffffffff;
  DAT_0194214c = pCVar2;
  if (local_30[0] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_30[0] + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(local_30[0] + -4,DAT_011e86d8);
    }
  }
  puVar4 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_01941a10);
  if (puVar4 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100844,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  puVar4[1] = 5;
  *puVar4 = 0;
  uVar5 = ctor_dtor(0x3c,&DAT_011e86e0);
  *puVar4 = uVar5;
  puVar1 = (undefined4 *)*puVar4;
  DAT_01942148 = puVar4;
  puVar1[2] = 0x3f800000;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[3] = 0x3f737870;
  puVar1[4] = 0;
  puVar1[5] = 0x3e9e377a;
  puVar1[6] = 0x3f167918;
  puVar1[8] = 0xbf4f1bb8;
  puVar1[7] = 0;
  puVar1[0xb] = 0xbf4f1bb8;
  puVar1[9] = 0xbf167918;
  puVar1[10] = 0;
  puVar1[0xc] = 0xbf737870;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0x3e9e377a;
  ExceptionList = local_c;
  return;
}



// 006cdea0  Global_ReleaseAndClearI

/* AI name (med): releases global, nulls it */

void Global_ReleaseAndClearI(void)

{
  int *piVar1;
  
  piVar1 = DAT_01942148;
  if (DAT_01942148 != (int *)0x0) {
    if (*DAT_01942148 != 0) {
      Mem_FreeOrRelease(*DAT_01942148,DAT_011e86d8);
    }
    Mem_FreeOrRelease(piVar1,DAT_011e86d8);
  }
  DAT_01942148 = (int *)0x0;
  if (DAT_0194214c != (undefined4 *)0x0) {
    (**(code **)*DAT_0194214c)(1);
  }
  DAT_0194214c = (undefined4 *)0x0;
  return;
}



// 006cdf00  PixelStorm::PentaTubeRenderer::vf14

void __thiscall
PixelStorm::PentaTubeRenderer::vf14
          (PentaTubeRenderer *this,undefined4 param_2,float param_3,ushort param_4,uint param_5,
          int *param_6,float *param_7)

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
  float *pfVar11;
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
  float10 fVar28;
  double dVar29;
  float local_c0;
  float fStack_bc;
  float local_a8;
  float fStack_a4;
  float local_90;
  float fStack_8c;
  
  pfVar10 = (float *)*param_6;
  fVar2 = param_7[3] * 0.0;
  fVar1 = param_7[6] * 0.0;
  fVar13 = param_7[9] * 0.0;
  fVar26 = *param_7 * 0.0;
  fVar27 = fVar26 + fVar2;
  fVar12 = *param_7 * param_3 + fVar2 + fVar1 + fVar13;
  fVar14 = param_7[3] * param_3 + fVar26 + fVar1 + fVar13;
  fVar13 = param_7[6] * param_3 + fVar27 + fVar13;
  fVar15 = param_7[9] * 1.0 + fVar27 + fVar1;
  fVar27 = param_7[4] * 0.0;
  fVar17 = param_7[7] * 0.0;
  fVar20 = param_7[10] * 0.0;
  fVar21 = param_7[1] * param_3 + fVar27 + fVar17 + fVar20;
  fVar16 = param_7[1] * 0.0;
  fVar19 = param_7[4] * param_3 + fVar16 + fVar17 + fVar20;
  fVar16 = fVar16 + fVar27;
  fVar20 = param_7[7] * param_3 + fVar16 + fVar20;
  fVar27 = param_7[5] * 0.0;
  fVar1 = param_7[8] * 0.0;
  fVar24 = param_7[0xb] * 0.0;
  fVar25 = param_7[2] * param_3 + fVar27 + fVar1 + fVar24;
  fVar26 = param_7[2] * 0.0;
  fVar27 = fVar27 + fVar26;
  fVar23 = param_7[5] * param_3 + fVar26 + fVar1 + fVar24;
  fVar24 = param_7[8] * param_3 + fVar27 + fVar24;
  fVar22 = param_7[0xb] * 1.0 + fVar27 + fVar1;
  pfVar11 = (float *)*DAT_01942148;
  fVar27 = pfVar11[2];
  fVar26 = pfVar11[5];
  fVar1 = pfVar11[6];
  fVar2 = pfVar11[7];
  fVar3 = pfVar11[8];
  fVar4 = pfVar11[9];
  fVar5 = pfVar11[10];
  fVar6 = pfVar11[0xb];
  fVar7 = pfVar11[0xc];
  fVar8 = pfVar11[0xd];
  fVar9 = pfVar11[0xe];
  fStack_bc = (float)((ulonglong)*(undefined8 *)pfVar11 >> 0x20);
  local_c0 = (float)*(undefined8 *)pfVar11;
  dVar29 = (double)(param_7[10] * 1.0 + fVar16 + fVar17);
  fVar17 = 1.0 / (local_c0 * 0.0 + fStack_bc * 0.0 + fVar27 * 0.0 + 1.0);
  fVar16 = fVar17 * (fVar14 * pfVar11[1] + fVar12 * *pfVar11 + fVar13 * fVar27 + fVar15);
  fVar18 = (float)((double)fVar19 * (double)fStack_bc + (double)fVar21 * (double)local_c0 +
                   (double)fVar20 * (double)fVar27 + dVar29) * fVar17;
  fVar17 = (fVar23 * fStack_bc + fVar25 * local_c0 + fVar24 * fVar27 + fVar22) * fVar17;
  local_90 = (float)*(undefined8 *)(pfVar11 + 3);
  fStack_8c = (float)((ulonglong)*(undefined8 *)(pfVar11 + 3) >> 0x20);
  if (param_4 == 0) {
    pfVar10[-0xac] = fVar17;
    pfVar10[-0xad] = fVar18;
    pfVar10[-0xae] = fVar16;
    fVar27 = 1.0 / (local_90 * 0.0 + fStack_8c * 0.0 + fVar26 * 0.0 + 1.0);
    pfVar10[-0xa6] = (fVar23 * fStack_8c + fVar25 * local_90 + fVar24 * fVar26 + fVar22) * fVar27;
    pfVar10[-0xa8] = fVar27 * (fVar14 * fStack_8c + fVar12 * local_90 + fVar13 * fVar26 + fVar15);
    pfVar10[-0xa7] =
         (float)((double)fVar19 * (double)fStack_8c + (double)fVar21 * (double)local_90 +
                 (double)fVar20 * (double)fVar26 + dVar29) * fVar27;
    fVar27 = 1.0 / (fVar1 * 0.0 + fVar2 * 0.0 + fVar3 * 0.0 + 1.0);
    pfVar10[-0x83] =
         (float)((double)fVar19 * (double)fVar2 + (double)fVar21 * (double)fVar1 +
                 (double)fVar20 * (double)fVar3 + dVar29) * fVar27;
    pfVar10[-0x82] = (fVar23 * fVar2 + fVar25 * fVar1 + fVar24 * fVar3 + fVar22) * fVar27;
    pfVar10[-0x84] = fVar27 * (fVar14 * fVar2 + fVar12 * fVar1 + fVar13 * fVar3 + fVar15);
    fVar27 = 1.0 / (fVar4 * 0.0 + fVar5 * 0.0 + fVar6 * 0.0 + 1.0);
    pfVar10[-0x5e] = (fVar23 * fVar5 + fVar25 * fVar4 + fVar24 * fVar6 + fVar22) * fVar27;
    pfVar10[-0x5f] =
         (float)((double)fVar19 * (double)fVar5 + (double)fVar21 * (double)fVar4 +
                 (double)fVar20 * (double)fVar6 + dVar29) * fVar27;
    pfVar10[-0x60] = fVar27 * (fVar14 * fVar5 + fVar12 * fVar4 + fVar13 * fVar6 + fVar15);
    fVar27 = 1.0 / (fVar7 * 0.0 + fVar8 * 0.0 + fVar9 * 0.0 + 1.0);
    pfVar10[-0x3c] = fVar27 * (fVar14 * fVar8 + fVar12 * fVar7 + fVar13 * fVar9 + fVar15);
    pfVar10[-0x3b] =
         (float)((double)fVar19 * (double)fVar8 + (double)fVar21 * (double)fVar7 +
                 (double)fVar20 * (double)fVar9 + dVar29) * fVar27;
    pfVar10[-0x3a] = (fVar23 * fVar8 + fVar25 * fVar7 + fVar24 * fVar9 + fVar22) * fVar27;
    fVar27 = (float)Color_PackRgbaFromFloats(param_2);
    pfVar10[-0xab] = fVar27;
    if (this[0xa1] == (PentaTubeRenderer)0x0) {
      if (this[0xa2] != (PentaTubeRenderer)0x0) {
        pfVar10[-0xab] = (float)((uint)fVar27 & 0xff000000);
      }
    }
    else {
      *(undefined1 *)((int)pfVar10 + -0x2a9) = 0;
    }
    fVar27 = pfVar10[-0xab];
    pfVar10[-0xa5] = fVar27;
    pfVar10[-0x81] = fVar27;
    pfVar10[-0x5d] = fVar27;
    pfVar10[-0x39] = fVar27;
    (**(code **)(**(int **)(this + 0x90) + 0x2c))(param_2);
    (**(code **)(**(int **)(this + 0x94) + 0x2c))(param_2);
    fVar28 = (float10)(**(code **)(**(int **)(this + 0x9c) + 0x2c))(param_2);
    fVar27 = (float)fVar28;
    fStack_a4 = (float)((ulonglong)dVar29 >> 0x20);
    pfVar10[-0xaa] = fStack_a4;
    pfVar10[-0x38] = fStack_a4;
    pfVar10[-0xa9] = fStack_bc;
    pfVar10[-0xa4] = fStack_a4;
    pfVar10[-0xa3] = fVar27 * 0.2 + fStack_bc;
    pfVar10[-0x80] = fStack_a4;
    pfVar10[-0x7f] = fVar27 * 0.4 + fStack_bc;
    pfVar10[-0x5c] = fStack_a4;
    pfVar10[-0x5b] = fVar27 * 0.6 + fStack_bc;
    pfVar10[-0x37] = fVar27 * 0.8 + fStack_bc;
    pfVar10[-0x18] = pfVar10[-0xae];
    pfVar10[-0x17] = pfVar10[-0xad];
    pfVar10[-0x16] = pfVar10[-0xac];
    pfVar10[-0x15] = pfVar10[-0xab];
    pfVar10[-0x14] = pfVar10[-0xaa];
    pfVar10[-0x13] = pfVar10[-0xa9];
    pfVar10[-0x12] = pfVar10[-0x18];
    pfVar10[-0x11] = pfVar10[-0x17];
    pfVar10[-0x10] = pfVar10[-0x16];
    pfVar10[-0xf] = pfVar10[-0x15];
    pfVar10[-0xe] = pfVar10[-0x14];
    pfVar10[-0xd] = pfVar10[-0x13];
    pfVar10[-0xa2] = pfVar10[-0xa8];
    pfVar10[-0xa1] = pfVar10[-0xa7];
    pfVar10[-0xa0] = pfVar10[-0xa6];
    pfVar10[-0x9f] = pfVar10[-0xa5];
    pfVar10[-0x9e] = pfVar10[-0xa4];
    pfVar10[-0x9d] = pfVar10[-0xa3];
    pfVar10[-0x8a] = pfVar10[-0xa2];
    pfVar10[-0x89] = pfVar10[-0xa1];
    pfVar10[-0x88] = pfVar10[-0xa0];
    pfVar10[-0x87] = pfVar10[-0x9f];
    pfVar10[-0x86] = pfVar10[-0x9e];
    pfVar10[-0x85] = pfVar10[-0x9d];
    pfVar10[-0x7e] = pfVar10[-0x84];
    pfVar10[-0x7d] = pfVar10[-0x83];
    pfVar10[-0x7c] = pfVar10[-0x82];
    pfVar10[-0x7b] = pfVar10[-0x81];
    pfVar10[-0x7a] = pfVar10[-0x80];
    pfVar10[-0x79] = pfVar10[-0x7f];
    pfVar10[-0x66] = pfVar10[-0x7e];
    pfVar10[-0x65] = pfVar10[-0x7d];
    pfVar10[-100] = pfVar10[-0x7c];
    pfVar10[-99] = pfVar10[-0x7b];
    pfVar10[-0x62] = pfVar10[-0x7a];
    pfVar10[-0x61] = pfVar10[-0x79];
    pfVar10[-0x5a] = pfVar10[-0x60];
    pfVar10[-0x59] = pfVar10[-0x5f];
    pfVar10[-0x58] = pfVar10[-0x5e];
    pfVar10[-0x57] = pfVar10[-0x5d];
    pfVar10[-0x56] = pfVar10[-0x5c];
    pfVar10[-0x55] = pfVar10[-0x5b];
    pfVar10[-0x42] = pfVar10[-0x5a];
    pfVar10[-0x41] = pfVar10[-0x59];
    pfVar10[-0x40] = pfVar10[-0x58];
    pfVar10[-0x3f] = pfVar10[-0x57];
    pfVar10[-0x3e] = pfVar10[-0x56];
    pfVar10[-0x3d] = pfVar10[-0x55];
    pfVar10[-0x36] = pfVar10[-0x3c];
    pfVar10[-0x35] = pfVar10[-0x3b];
    pfVar10[-0x34] = pfVar10[-0x3a];
    pfVar10[-0x33] = pfVar10[-0x39];
    pfVar10[-0x32] = pfVar10[-0x38];
    pfVar10[-0x31] = pfVar10[-0x37];
    pfVar10[-0x1e] = pfVar10[-0x36];
    pfVar10[-0x1d] = pfVar10[-0x35];
    pfVar10[-0x1c] = pfVar10[-0x34];
    pfVar10[-0x1b] = pfVar10[-0x33];
  }
  else {
    pfVar10[2] = fVar17;
    pfVar10[1] = fVar18;
    *pfVar10 = fVar16;
    fVar16 = 1.0 / (local_90 * 0.0 + fStack_8c * 0.0 + fVar26 * 0.0 + 1.0);
    pfVar10[0x1a] = (fVar23 * fStack_8c + fVar25 * local_90 + fVar24 * fVar26 + fVar22) * fVar16;
    pfVar10[0x18] = fVar16 * (fVar14 * fStack_8c + fVar12 * local_90 + fVar13 * fVar26 + fVar15);
    pfVar10[0x19] =
         (float)((double)fVar19 * (double)fStack_8c + (double)fVar21 * (double)local_90 +
                 (double)fVar20 * (double)fVar26 + dVar29) * fVar16;
    fVar26 = 1.0 / (fVar1 * 0.0 + fVar2 * 0.0 + fVar3 * 0.0 + 1.0);
    pfVar10[0x3d] =
         (float)((double)fVar19 * (double)fVar2 + (double)fVar21 * (double)fVar1 +
                 (double)fVar20 * (double)fVar3 + dVar29) * fVar26;
    pfVar10[0x3e] = (fVar23 * fVar2 + fVar25 * fVar1 + fVar24 * fVar3 + fVar22) * fVar26;
    pfVar10[0x3c] = fVar26 * (fVar14 * fVar2 + fVar12 * fVar1 + fVar13 * fVar3 + fVar15);
    fVar26 = 1.0 / (fVar4 * 0.0 + fVar5 * 0.0 + fVar6 * 0.0 + 1.0);
    fVar1 = fVar26 * (fVar14 * fVar5 + fVar12 * fVar4 + fVar13 * fVar6 + fVar15);
    pfVar10[0x62] = (fVar23 * fVar5 + fVar25 * fVar4 + fVar24 * fVar6 + fVar22) * fVar26;
    pfVar10[0x61] =
         (float)((double)fVar19 * (double)fVar5 + (double)fVar21 * (double)fVar4 +
                 (double)fVar20 * (double)fVar6 + dVar29) * fVar26;
    pfVar10[0x60] = fVar1;
    fVar26 = 1.0 / (fVar7 * 0.0 + fVar8 * 0.0 + fVar9 * 0.0 + 1.0);
    pfVar10[0x84] = fVar26 * (fVar14 * fVar8 + fVar12 * fVar7 + fVar13 * fVar9 + fVar15);
    pfVar10[0x85] =
         (float)((double)fVar19 * (double)fVar8 + (double)fVar21 * (double)fVar7 +
                 (double)fVar20 * (double)fVar9 + dVar29) * fVar26;
    pfVar10[0x86] = (fVar23 * fVar8 + fVar25 * fVar7 + fVar24 * fVar9 + fVar22) * fVar26;
    fVar26 = (float)Color_PackRgbaFromFloats(param_2);
    pfVar10[3] = fVar26;
    pfVar10[0x1b] = fVar26;
    pfVar10[0x3f] = fVar26;
    pfVar10[99] = fVar26;
    pfVar10[0x87] = fVar26;
    (**(code **)(**(int **)(this + 0x90) + 0x2c))(param_2);
    (**(code **)(**(int **)(this + 0x94) + 0x2c))(param_2);
    (**(code **)(**(int **)(this + 0x98) + 0x2c))(param_2);
    fVar28 = (float10)(**(code **)(**(int **)(this + 0x9c) + 0x2c))(param_2);
    fVar26 = (float)fVar28;
    local_a8 = SUB84(dVar29,0);
    pfVar10[5] = local_a8;
    fVar27 = (float)param_4 * fVar1 + fVar27;
    pfVar10[0x1d] = fVar26 * 0.2 + local_a8;
    pfVar10[4] = fVar27;
    pfVar10[0x1c] = fVar27;
    pfVar10[0x40] = fVar27;
    pfVar10[100] = fVar27;
    pfVar10[0x88] = fVar27;
    pfVar10[0x41] = fVar26 * 0.4 + local_a8;
    pfVar10[0x89] = fVar26 * 0.8 + local_a8;
    pfVar10[0x65] = fVar26 * 0.6 + local_a8;
    pfVar10[0x1e] = *pfVar10;
    pfVar10[0x1f] = pfVar10[1];
    pfVar10[0x20] = pfVar10[2];
    pfVar10[0x21] = pfVar10[3];
    pfVar10[0x22] = pfVar10[4];
    pfVar10[0x23] = pfVar10[5];
    pfVar10[0xa8] = pfVar10[0x1e];
    pfVar10[0xa9] = pfVar10[0x1f];
    pfVar10[0xaa] = pfVar10[0x20];
    pfVar10[0xab] = pfVar10[0x21];
    pfVar10[0xac] = pfVar10[0x22];
    pfVar10[0xad] = pfVar10[0x23];
    pfVar10[0x24] = pfVar10[0x18];
    pfVar10[0x25] = pfVar10[0x19];
    pfVar10[0x26] = pfVar10[0x1a];
    pfVar10[0x27] = pfVar10[0x1b];
    pfVar10[0x28] = pfVar10[0x1c];
    pfVar10[0x29] = pfVar10[0x1d];
    pfVar10[0x42] = pfVar10[0x24];
    pfVar10[0x43] = pfVar10[0x25];
    pfVar10[0x44] = pfVar10[0x26];
    pfVar10[0x45] = pfVar10[0x27];
    pfVar10[0x46] = pfVar10[0x28];
    pfVar10[0x47] = pfVar10[0x29];
    pfVar10[0x48] = pfVar10[0x3c];
    pfVar10[0x49] = pfVar10[0x3d];
    pfVar10[0x4a] = pfVar10[0x3e];
    pfVar10[0x4b] = pfVar10[0x3f];
    pfVar10[0x4c] = pfVar10[0x40];
    pfVar10[0x4d] = pfVar10[0x41];
    pfVar10[0x66] = pfVar10[0x48];
    pfVar10[0x67] = pfVar10[0x49];
    pfVar10[0x68] = pfVar10[0x4a];
    pfVar10[0x69] = pfVar10[0x4b];
    pfVar10[0x6a] = pfVar10[0x4c];
    pfVar10[0x6b] = pfVar10[0x4d];
    pfVar10[0x6c] = pfVar10[0x60];
    pfVar10[0x6d] = pfVar10[0x61];
    pfVar10[0x6e] = pfVar10[0x62];
    pfVar10[0x6f] = pfVar10[99];
    pfVar10[0x70] = pfVar10[100];
    pfVar10[0x71] = pfVar10[0x65];
    pfVar10[0x8a] = pfVar10[0x6c];
    pfVar10[0x8b] = pfVar10[0x6d];
    pfVar10[0x8c] = pfVar10[0x6e];
    pfVar10[0x8d] = pfVar10[0x6f];
    pfVar10[0x8e] = pfVar10[0x70];
    pfVar10[0x8f] = pfVar10[0x71];
    pfVar10[0x90] = pfVar10[0x84];
    pfVar10[0x91] = pfVar10[0x85];
    pfVar10[0x92] = pfVar10[0x86];
    pfVar10[0x93] = pfVar10[0x87];
    pfVar10[0x94] = pfVar10[0x88];
    pfVar10[0x95] = pfVar10[0x89];
    pfVar10[0xae] = pfVar10[0x90];
    pfVar10[0xaf] = pfVar10[0x91];
    pfVar10[0xb0] = pfVar10[0x92];
    pfVar10[0xb1] = pfVar10[0x93];
    pfVar10[0xb2] = pfVar10[0x94];
    pfVar10[0xb3] = pfVar10[0x95];
    if (param_4 == param_5) goto LAB_006cfb7d;
    pfVar10[-0xae] = *pfVar10;
    pfVar10[-0xad] = pfVar10[1];
    pfVar10[-0xac] = pfVar10[2];
    pfVar10[-0xab] = pfVar10[3];
    pfVar10[-0xaa] = pfVar10[4];
    pfVar10[-0xa9] = pfVar10[5];
    pfVar10[-0x18] = pfVar10[-0xae];
    pfVar10[-0x17] = pfVar10[-0xad];
    pfVar10[-0x16] = pfVar10[-0xac];
    pfVar10[-0x15] = pfVar10[-0xab];
    pfVar10[-0x14] = pfVar10[-0xaa];
    pfVar10[-0x13] = pfVar10[-0xa9];
    pfVar10[-0x12] = pfVar10[-0x18];
    pfVar10[-0x11] = pfVar10[-0x17];
    pfVar10[-0x10] = pfVar10[-0x16];
    pfVar10[-0xf] = pfVar10[-0x15];
    pfVar10[-0xe] = pfVar10[-0x14];
    pfVar10[-0xd] = pfVar10[-0x13];
    pfVar10[-0xa8] = pfVar10[0x18];
    pfVar10[-0xa7] = pfVar10[0x19];
    pfVar10[-0xa6] = pfVar10[0x1a];
    pfVar10[-0xa5] = pfVar10[0x1b];
    pfVar10[-0xa4] = pfVar10[0x1c];
    pfVar10[-0xa3] = pfVar10[0x1d];
    pfVar10[-0xa2] = pfVar10[-0xa8];
    pfVar10[-0xa1] = pfVar10[-0xa7];
    pfVar10[-0xa0] = pfVar10[-0xa6];
    pfVar10[-0x9f] = pfVar10[-0xa5];
    pfVar10[-0x9e] = pfVar10[-0xa4];
    pfVar10[-0x9d] = pfVar10[-0xa3];
    pfVar10[-0x8a] = pfVar10[-0xa2];
    pfVar10[-0x89] = pfVar10[-0xa1];
    pfVar10[-0x88] = pfVar10[-0xa0];
    pfVar10[-0x87] = pfVar10[-0x9f];
    pfVar10[-0x86] = pfVar10[-0x9e];
    pfVar10[-0x85] = pfVar10[-0x9d];
    pfVar10[-0x84] = pfVar10[0x3c];
    pfVar10[-0x83] = pfVar10[0x3d];
    pfVar10[-0x82] = pfVar10[0x3e];
    pfVar10[-0x81] = pfVar10[0x3f];
    pfVar10[-0x80] = pfVar10[0x40];
    pfVar10[-0x7f] = pfVar10[0x41];
    pfVar10[-0x7e] = pfVar10[-0x84];
    pfVar10[-0x7d] = pfVar10[-0x83];
    pfVar10[-0x7c] = pfVar10[-0x82];
    pfVar10[-0x7b] = pfVar10[-0x81];
    pfVar10[-0x7a] = pfVar10[-0x80];
    pfVar10[-0x79] = pfVar10[-0x7f];
    pfVar10[-0x66] = pfVar10[-0x7e];
    pfVar10[-0x65] = pfVar10[-0x7d];
    pfVar10[-100] = pfVar10[-0x7c];
    pfVar10[-99] = pfVar10[-0x7b];
    pfVar10[-0x62] = pfVar10[-0x7a];
    pfVar10[-0x61] = pfVar10[-0x79];
    pfVar10[-0x60] = pfVar10[0x60];
    pfVar10[-0x5f] = pfVar10[0x61];
    pfVar10[-0x5e] = pfVar10[0x62];
    pfVar10[-0x5d] = pfVar10[99];
    pfVar10[-0x5c] = pfVar10[100];
    pfVar10[-0x5b] = pfVar10[0x65];
    pfVar10[-0x5a] = pfVar10[-0x60];
    pfVar10[-0x59] = pfVar10[-0x5f];
    pfVar10[-0x58] = pfVar10[-0x5e];
    pfVar10[-0x57] = pfVar10[-0x5d];
    pfVar10[-0x56] = pfVar10[-0x5c];
    pfVar10[-0x55] = pfVar10[-0x5b];
    pfVar10[-0x42] = pfVar10[-0x5a];
    pfVar10[-0x41] = pfVar10[-0x59];
    pfVar10[-0x40] = pfVar10[-0x58];
    pfVar10[-0x3f] = pfVar10[-0x57];
    pfVar10[-0x3e] = pfVar10[-0x56];
    pfVar10[-0x3d] = pfVar10[-0x55];
    pfVar10[-0x3c] = pfVar10[0x84];
    pfVar10[-0x3b] = pfVar10[0x85];
    pfVar10[-0x3a] = pfVar10[0x86];
    pfVar10[-0x39] = pfVar10[0x87];
    pfVar10[-0x38] = pfVar10[0x88];
    pfVar10[-0x37] = pfVar10[0x89];
    pfVar10[-0x36] = pfVar10[-0x3c];
    pfVar10[-0x35] = pfVar10[-0x3b];
    pfVar10[-0x34] = pfVar10[-0x3a];
    pfVar10[-0x33] = pfVar10[-0x39];
    pfVar10[-0x32] = pfVar10[-0x38];
    pfVar10[-0x31] = pfVar10[-0x37];
    pfVar10[-0x1e] = pfVar10[-0x36];
    pfVar10[-0x1d] = pfVar10[-0x35];
    pfVar10[-0x1c] = pfVar10[-0x34];
    pfVar10[-0x1b] = pfVar10[-0x33];
  }
  pfVar10[-0x1a] = pfVar10[-0x32];
  pfVar10[-0x19] = pfVar10[-0x31];
LAB_006cfb7d:
  *param_6 = *param_6 + 0x2d0;
  return;
}



// 006cfc10  PixelStorm::SquareTubeRenderer::vf00

SquareTubeRenderer * __thiscall
PixelStorm::SquareTubeRenderer::vf00(SquareTubeRenderer *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Renderer_ShutdownSubsystems();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006cfc40  PixelStorm::SquareTubeRenderer::vf01

void __thiscall
PixelStorm::SquareTubeRenderer::vf01
          (SquareTubeRenderer *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01942154);
  Renderer_ReadPassConfig(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    this[0x8a] = (SquareTubeRenderer)0x0;
    this[0x51] = (SquareTubeRenderer)0x3;
    this[0x52] = (SquareTubeRenderer)0x8;
  }
  return;
}



// 006cfc90  Renderer_InitDefaults
// (thunk/external - skipped)

// 006cfca0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  ClassData *pCVar2;
  LONG LVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_30 [2];
  ClassData *local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4b4e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_30[1] = 0;
  pCVar2 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar2 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01100874,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_28 = pCVar2;
  WString_Assign(L"PixelStorm::SquareTubeRenderer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_30[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar2,local_30,DAT_01942170,0xb,0x1a,8,&DAT_00f406a0);
  *(undefined ***)pCVar2 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar2 + 0x20) = &LAB_006cfbd0;
  local_4 = 0xffffffff;
  DAT_01942154 = pCVar2;
  if (local_30[0] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_30[0] + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(local_30[0] + -4,DAT_011e86d8);
    }
  }
  puVar4 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_01941a10);
  if (puVar4 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100874,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  puVar4[1] = 4;
  *puVar4 = 0;
  uVar5 = ctor_dtor(0x30,&DAT_011e86e0);
  *puVar4 = uVar5;
  puVar1 = (undefined4 *)*puVar4;
  DAT_01942150 = puVar4;
  puVar1[2] = 0x3f800000;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[3] = 0x3f800000;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0xbf800000;
  puVar1[9] = 0xbf800000;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  ExceptionList = local_c;
  return;
}



// 006cfe70  Global_ReleaseDualPointers_006cfe70

/* AI name (med): frees global pointer pair, deleting one via vtable */

void Global_ReleaseDualPointers_006cfe70(void)

{
  int *piVar1;
  
  piVar1 = DAT_01942150;
  if (DAT_01942150 != (int *)0x0) {
    if (*DAT_01942150 != 0) {
      Mem_FreeOrRelease(*DAT_01942150,DAT_011e86d8);
    }
    Mem_FreeOrRelease(piVar1,DAT_011e86d8);
  }
  DAT_01942150 = (int *)0x0;
  if (DAT_01942154 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942154)(1);
  }
  DAT_01942154 = (undefined4 *)0x0;
  return;
}



// 006cfed0  PixelStorm::SquareTubeRenderer::vf14

void __thiscall
PixelStorm::SquareTubeRenderer::vf14
          (SquareTubeRenderer *this,undefined4 param_2,float param_3,ushort param_4,uint param_5,
          int *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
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
  float unaff_EBX;
  float10 fVar24;
  float fStack_d4;
  float local_b0;
  float fStack_ac;
  float local_a0;
  float fStack_9c;
  float local_90;
  float fStack_8c;
  float fStack_84;
  float fStack_80;
  
  pfVar6 = (float *)*param_6;
  fVar3 = param_7[3] * 0.0;
  fVar2 = param_7[6] * 0.0;
  fVar9 = param_7[9] * 0.0;
  fVar1 = *param_7 * 0.0;
  fVar23 = fVar1 + fVar3;
  fVar8 = *param_7 * param_3 + fVar3 + fVar2 + fVar9;
  fVar10 = param_7[3] * param_3 + fVar1 + fVar2 + fVar9;
  fVar9 = param_7[6] * param_3 + fVar23 + fVar9;
  fVar11 = param_7[9] * 1.0 + fVar2 + fVar23;
  fVar1 = param_7[7] * 0.0;
  fVar17 = param_7[10] * 0.0;
  fVar18 = param_7[1] * param_3 + param_7[4] * 0.0 + fVar1 + fVar17;
  fVar16 = param_7[4] * param_3 + param_7[1] * 0.0 + fVar1 + fVar17;
  fVar23 = param_7[1] * 0.0 + param_7[4] * 0.0;
  fVar17 = param_7[7] * param_3 + fVar23 + fVar17;
  fVar15 = param_7[10] * 1.0 + fVar23 + fVar1;
  fVar23 = param_7[5] * 0.0;
  fVar2 = param_7[8] * 0.0;
  fVar21 = param_7[0xb] * 0.0;
  fVar22 = param_7[2] * param_3 + fVar23 + fVar2 + fVar21;
  fVar1 = param_7[2] * 0.0;
  fVar20 = param_7[5] * param_3 + fVar1 + fVar2 + fVar21;
  fVar1 = fVar1 + fVar23;
  fVar21 = param_7[8] * param_3 + fVar1 + fVar21;
  pfVar7 = (float *)*DAT_01942150;
  fVar23 = pfVar7[2];
  fVar19 = param_7[0xb] * 1.0 + fVar1 + fVar2;
  fVar1 = pfVar7[5];
  fVar2 = pfVar7[8];
  fVar3 = pfVar7[9];
  fVar4 = pfVar7[10];
  fVar5 = pfVar7[0xb];
  fStack_ac = (float)((ulonglong)*(undefined8 *)pfVar7 >> 0x20);
  local_b0 = (float)*(undefined8 *)pfVar7;
  fVar13 = 1.0 / (fStack_ac * 0.0 + local_b0 * 0.0 + fVar23 * 0.0 + 1.0);
  fVar12 = fVar13 * (fVar10 * pfVar7[1] + fVar8 * *pfVar7 + fVar9 * fVar23 + fVar11);
  fVar14 = (fVar16 * fStack_ac + fVar18 * local_b0 + fVar17 * fVar23 + fVar15) * fVar13;
  fVar13 = (fVar20 * fStack_ac + fVar22 * local_b0 + fVar21 * fVar23 + fVar19) * fVar13;
  local_a0 = (float)*(undefined8 *)(pfVar7 + 3);
  fStack_9c = (float)((ulonglong)*(undefined8 *)(pfVar7 + 3) >> 0x20);
  local_90 = (float)*(undefined8 *)(pfVar7 + 6);
  fStack_8c = (float)((ulonglong)*(undefined8 *)(pfVar7 + 6) >> 0x20);
  if (param_4 == 0) {
    pfVar6[-0x88] = fVar13;
    pfVar6[-0x89] = fVar14;
    pfVar6[-0x8a] = fVar12;
    fVar23 = 1.0 / (fStack_9c * 0.0 + local_a0 * 0.0 + fVar1 * 0.0 + 1.0);
    pfVar6[-0x82] = (fVar20 * fStack_9c + fVar22 * local_a0 + fVar21 * fVar1 + fVar19) * fVar23;
    pfVar6[-0x84] = fVar23 * (fVar10 * fStack_9c + fVar8 * local_a0 + fVar9 * fVar1 + fVar11);
    pfVar6[-0x83] = (fVar16 * fStack_9c + fVar18 * local_a0 + fVar17 * fVar1 + fVar15) * fVar23;
    fVar23 = 1.0 / (fStack_8c * 0.0 + local_90 * 0.0 + fVar2 * 0.0 + 1.0);
    pfVar6[-0x5e] = (fVar20 * fStack_8c + fVar22 * local_90 + fVar21 * fVar2 + fVar19) * fVar23;
    pfVar6[-0x5f] = (fVar16 * fStack_8c + fVar18 * local_90 + fVar17 * fVar2 + fVar15) * fVar23;
    pfVar6[-0x60] = fVar23 * (fVar10 * fStack_8c + fVar8 * local_90 + fVar9 * fVar2 + fVar11);
    fVar23 = 1.0 / (fVar4 * 0.0 + fVar3 * 0.0 + fVar5 * 0.0 + 1.0);
    pfVar6[-0x3c] = fVar23 * (fVar10 * fVar4 + fVar8 * fVar3 + fVar9 * fVar5 + fVar11);
    pfVar6[-0x3b] = (fVar16 * fVar4 + fVar18 * fVar3 + fVar17 * fVar5 + fVar15) * fVar23;
    pfVar6[-0x3a] = (fVar20 * fVar4 + fVar22 * fVar3 + fVar21 * fVar5 + fVar19) * fVar23;
    fVar23 = (float)Color_PackRgbaFromFloats(param_2);
    pfVar6[-0x87] = fVar23;
    if (this[0xa1] == (SquareTubeRenderer)0x0) {
      if (this[0xa2] != (SquareTubeRenderer)0x0) {
        pfVar6[-0x87] = (float)((uint)fVar23 & 0xff000000);
      }
    }
    else {
      *(undefined1 *)((int)pfVar6 + -0x219) = 0;
    }
    fVar23 = pfVar6[-0x87];
    pfVar6[-0x81] = fVar23;
    pfVar6[-0x5d] = fVar23;
    pfVar6[-0x39] = fVar23;
    (**(code **)(**(int **)(this + 0x90) + 0x2c))(param_2);
    (**(code **)(**(int **)(this + 0x94) + 0x2c))(param_2);
    fVar24 = (float10)(**(code **)(**(int **)(this + 0x9c) + 0x2c))(param_2);
    fVar23 = (float)fVar24;
    pfVar6[-0x86] = fStack_d4;
    pfVar6[-0x85] = fStack_84;
    pfVar6[-0x80] = fStack_d4;
    pfVar6[-0x7f] = fVar23 * 0.25 + fStack_84;
    pfVar6[-0x5c] = fStack_d4;
    pfVar6[-0x5b] = fVar23 * 0.5 + fStack_84;
    pfVar6[-0x38] = fStack_d4;
    pfVar6[-0x37] = fVar23 * 0.75 + fStack_84;
    pfVar6[-0x18] = pfVar6[-0x8a];
    pfVar6[-0x17] = pfVar6[-0x89];
    pfVar6[-0x16] = pfVar6[-0x88];
    pfVar6[-0x15] = pfVar6[-0x87];
    pfVar6[-0x14] = pfVar6[-0x86];
    pfVar6[-0x13] = pfVar6[-0x85];
    pfVar6[-0x12] = pfVar6[-0x18];
    pfVar6[-0x11] = pfVar6[-0x17];
    pfVar6[-0x10] = pfVar6[-0x16];
    pfVar6[-0xf] = pfVar6[-0x15];
    pfVar6[-0xe] = pfVar6[-0x14];
    pfVar6[-0xd] = pfVar6[-0x13];
    pfVar6[-0x7e] = pfVar6[-0x84];
    pfVar6[-0x7d] = pfVar6[-0x83];
    pfVar6[-0x7c] = pfVar6[-0x82];
    pfVar6[-0x7b] = pfVar6[-0x81];
    pfVar6[-0x7a] = pfVar6[-0x80];
    pfVar6[-0x79] = pfVar6[-0x7f];
    pfVar6[-0x66] = pfVar6[-0x7e];
    pfVar6[-0x65] = pfVar6[-0x7d];
    pfVar6[-100] = pfVar6[-0x7c];
    pfVar6[-99] = pfVar6[-0x7b];
    pfVar6[-0x62] = pfVar6[-0x7a];
    pfVar6[-0x61] = pfVar6[-0x79];
    pfVar6[-0x5a] = pfVar6[-0x60];
    pfVar6[-0x59] = pfVar6[-0x5f];
    pfVar6[-0x58] = pfVar6[-0x5e];
    pfVar6[-0x57] = pfVar6[-0x5d];
    pfVar6[-0x56] = pfVar6[-0x5c];
    pfVar6[-0x55] = pfVar6[-0x5b];
    pfVar6[-0x42] = pfVar6[-0x5a];
    pfVar6[-0x41] = pfVar6[-0x59];
    pfVar6[-0x40] = pfVar6[-0x58];
    pfVar6[-0x3f] = pfVar6[-0x57];
    pfVar6[-0x3e] = pfVar6[-0x56];
    pfVar6[-0x3d] = pfVar6[-0x55];
    pfVar6[-0x36] = pfVar6[-0x3c];
    pfVar6[-0x35] = pfVar6[-0x3b];
    pfVar6[-0x34] = pfVar6[-0x3a];
    pfVar6[-0x33] = pfVar6[-0x39];
    pfVar6[-0x32] = pfVar6[-0x38];
    pfVar6[-0x31] = pfVar6[-0x37];
    pfVar6[-0x1e] = pfVar6[-0x36];
    pfVar6[-0x1d] = pfVar6[-0x35];
    pfVar6[-0x1c] = pfVar6[-0x34];
    pfVar6[-0x1b] = pfVar6[-0x33];
  }
  else {
    pfVar6[2] = fVar13;
    pfVar6[1] = fVar14;
    *pfVar6 = fVar12;
    fVar23 = 1.0 / (fStack_9c * 0.0 + local_a0 * 0.0 + fVar1 * 0.0 + 1.0);
    pfVar6[0x1a] = (fVar20 * fStack_9c + fVar22 * local_a0 + fVar21 * fVar1 + fVar19) * fVar23;
    pfVar6[0x18] = fVar23 * (fVar10 * fStack_9c + fVar8 * local_a0 + fVar9 * fVar1 + fVar11);
    pfVar6[0x19] = (fVar16 * fStack_9c + fVar18 * local_a0 + fVar17 * fVar1 + fVar15) * fVar23;
    fVar23 = 1.0 / (fStack_8c * 0.0 + local_90 * 0.0 + fVar2 * 0.0 + 1.0);
    pfVar6[0x3e] = (fVar20 * fStack_8c + fVar22 * local_90 + fVar21 * fVar2 + fVar19) * fVar23;
    pfVar6[0x3d] = (fVar16 * fStack_8c + fVar18 * local_90 + fVar17 * fVar2 + fVar15) * fVar23;
    pfVar6[0x3c] = fVar23 * (fVar10 * fStack_8c + fVar8 * local_90 + fVar9 * fVar2 + fVar11);
    fVar23 = 1.0 / (fVar4 * 0.0 + fVar3 * 0.0 + fVar5 * 0.0 + 1.0);
    pfVar6[0x60] = fVar23 * (fVar10 * fVar4 + fVar8 * fVar3 + fVar9 * fVar5 + fVar11);
    pfVar6[0x61] = (fVar16 * fVar4 + fVar18 * fVar3 + fVar17 * fVar5 + fVar15) * fVar23;
    pfVar6[0x62] = (fVar20 * fVar4 + fVar22 * fVar3 + fVar21 * fVar5 + fVar19) * fVar23;
    fVar23 = (float)Color_PackRgbaFromFloats(param_2);
    pfVar6[3] = fVar23;
    pfVar6[0x1b] = fVar23;
    pfVar6[0x3f] = fVar23;
    pfVar6[99] = fVar23;
    (**(code **)(**(int **)(this + 0x90) + 0x2c))(param_2);
    (**(code **)(**(int **)(this + 0x94) + 0x2c))(param_2);
    (**(code **)(**(int **)(this + 0x98) + 0x2c))(param_2);
    fVar24 = (float10)(**(code **)(**(int **)(this + 0x9c) + 0x2c))(param_2);
    fVar23 = (float)fVar24;
    pfVar6[5] = fStack_80;
    fVar2 = (float)param_4 * unaff_EBX + fVar2;
    pfVar6[4] = fVar2;
    pfVar6[0x1d] = fVar23 * 0.25 + fStack_80;
    pfVar6[0x1c] = fVar2;
    pfVar6[0x40] = fVar2;
    pfVar6[100] = fVar2;
    pfVar6[0x41] = fVar23 * 0.5 + fStack_80;
    pfVar6[0x65] = fVar23 * 0.75 + fStack_80;
    pfVar6[0x1e] = *pfVar6;
    pfVar6[0x1f] = pfVar6[1];
    pfVar6[0x20] = pfVar6[2];
    pfVar6[0x21] = pfVar6[3];
    pfVar6[0x22] = pfVar6[4];
    pfVar6[0x23] = pfVar6[5];
    pfVar6[0x84] = pfVar6[0x1e];
    pfVar6[0x85] = pfVar6[0x1f];
    pfVar6[0x86] = pfVar6[0x20];
    pfVar6[0x87] = pfVar6[0x21];
    pfVar6[0x88] = pfVar6[0x22];
    pfVar6[0x89] = pfVar6[0x23];
    pfVar6[0x24] = pfVar6[0x18];
    pfVar6[0x25] = pfVar6[0x19];
    pfVar6[0x26] = pfVar6[0x1a];
    pfVar6[0x27] = pfVar6[0x1b];
    pfVar6[0x28] = pfVar6[0x1c];
    pfVar6[0x29] = pfVar6[0x1d];
    pfVar6[0x42] = pfVar6[0x24];
    pfVar6[0x43] = pfVar6[0x25];
    pfVar6[0x44] = pfVar6[0x26];
    pfVar6[0x45] = pfVar6[0x27];
    pfVar6[0x46] = pfVar6[0x28];
    pfVar6[0x47] = pfVar6[0x29];
    pfVar6[0x48] = pfVar6[0x3c];
    pfVar6[0x49] = pfVar6[0x3d];
    pfVar6[0x4a] = pfVar6[0x3e];
    pfVar6[0x4b] = pfVar6[0x3f];
    pfVar6[0x4c] = pfVar6[0x40];
    pfVar6[0x4d] = pfVar6[0x41];
    pfVar6[0x66] = pfVar6[0x48];
    pfVar6[0x67] = pfVar6[0x49];
    pfVar6[0x68] = pfVar6[0x4a];
    pfVar6[0x69] = pfVar6[0x4b];
    pfVar6[0x6a] = pfVar6[0x4c];
    pfVar6[0x6b] = pfVar6[0x4d];
    pfVar6[0x6c] = pfVar6[0x60];
    pfVar6[0x6d] = pfVar6[0x61];
    pfVar6[0x6e] = pfVar6[0x62];
    pfVar6[0x6f] = pfVar6[99];
    pfVar6[0x70] = pfVar6[100];
    pfVar6[0x71] = pfVar6[0x65];
    pfVar6[0x8a] = pfVar6[0x6c];
    pfVar6[0x8b] = pfVar6[0x6d];
    pfVar6[0x8c] = pfVar6[0x6e];
    pfVar6[0x8d] = pfVar6[0x6f];
    pfVar6[0x8e] = pfVar6[0x70];
    pfVar6[0x8f] = pfVar6[0x71];
    if (param_4 == param_5) goto LAB_006d15ca;
    pfVar6[-0x8a] = *pfVar6;
    pfVar6[-0x89] = pfVar6[1];
    pfVar6[-0x88] = pfVar6[2];
    pfVar6[-0x87] = pfVar6[3];
    pfVar6[-0x86] = pfVar6[4];
    pfVar6[-0x85] = pfVar6[5];
    pfVar6[-0x18] = pfVar6[-0x8a];
    pfVar6[-0x17] = pfVar6[-0x89];
    pfVar6[-0x16] = pfVar6[-0x88];
    pfVar6[-0x15] = pfVar6[-0x87];
    pfVar6[-0x14] = pfVar6[-0x86];
    pfVar6[-0x13] = pfVar6[-0x85];
    pfVar6[-0x12] = pfVar6[-0x18];
    pfVar6[-0x11] = pfVar6[-0x17];
    pfVar6[-0x10] = pfVar6[-0x16];
    pfVar6[-0xf] = pfVar6[-0x15];
    pfVar6[-0xe] = pfVar6[-0x14];
    pfVar6[-0xd] = pfVar6[-0x13];
    pfVar6[-0x84] = pfVar6[0x18];
    pfVar6[-0x83] = pfVar6[0x19];
    pfVar6[-0x82] = pfVar6[0x1a];
    pfVar6[-0x81] = pfVar6[0x1b];
    pfVar6[-0x80] = pfVar6[0x1c];
    pfVar6[-0x7f] = pfVar6[0x1d];
    pfVar6[-0x7e] = pfVar6[-0x84];
    pfVar6[-0x7d] = pfVar6[-0x83];
    pfVar6[-0x7c] = pfVar6[-0x82];
    pfVar6[-0x7b] = pfVar6[-0x81];
    pfVar6[-0x7a] = pfVar6[-0x80];
    pfVar6[-0x79] = pfVar6[-0x7f];
    pfVar6[-0x66] = pfVar6[-0x7e];
    pfVar6[-0x65] = pfVar6[-0x7d];
    pfVar6[-100] = pfVar6[-0x7c];
    pfVar6[-99] = pfVar6[-0x7b];
    pfVar6[-0x62] = pfVar6[-0x7a];
    pfVar6[-0x61] = pfVar6[-0x79];
    pfVar6[-0x60] = pfVar6[0x3c];
    pfVar6[-0x5f] = pfVar6[0x3d];
    pfVar6[-0x5e] = pfVar6[0x3e];
    pfVar6[-0x5d] = pfVar6[0x3f];
    pfVar6[-0x5c] = pfVar6[0x40];
    pfVar6[-0x5b] = pfVar6[0x41];
    pfVar6[-0x5a] = pfVar6[-0x60];
    pfVar6[-0x59] = pfVar6[-0x5f];
    pfVar6[-0x58] = pfVar6[-0x5e];
    pfVar6[-0x57] = pfVar6[-0x5d];
    pfVar6[-0x56] = pfVar6[-0x5c];
    pfVar6[-0x55] = pfVar6[-0x5b];
    pfVar6[-0x42] = pfVar6[-0x5a];
    pfVar6[-0x41] = pfVar6[-0x59];
    pfVar6[-0x40] = pfVar6[-0x58];
    pfVar6[-0x3f] = pfVar6[-0x57];
    pfVar6[-0x3e] = pfVar6[-0x56];
    pfVar6[-0x3d] = pfVar6[-0x55];
    pfVar6[-0x3c] = pfVar6[0x60];
    pfVar6[-0x3b] = pfVar6[0x61];
    pfVar6[-0x3a] = pfVar6[0x62];
    pfVar6[-0x39] = pfVar6[99];
    pfVar6[-0x38] = pfVar6[100];
    pfVar6[-0x37] = pfVar6[0x65];
    pfVar6[-0x36] = pfVar6[-0x3c];
    pfVar6[-0x35] = pfVar6[-0x3b];
    pfVar6[-0x34] = pfVar6[-0x3a];
    pfVar6[-0x33] = pfVar6[-0x39];
    pfVar6[-0x32] = pfVar6[-0x38];
    pfVar6[-0x31] = pfVar6[-0x37];
    pfVar6[-0x1e] = pfVar6[-0x36];
    pfVar6[-0x1d] = pfVar6[-0x35];
    pfVar6[-0x1c] = pfVar6[-0x34];
    pfVar6[-0x1b] = pfVar6[-0x33];
  }
  pfVar6[-0x1a] = pfVar6[-0x32];
  pfVar6[-0x19] = pfVar6[-0x31];
LAB_006d15ca:
  *param_6 = *param_6 + 0x240;
  return;
}



// 006d1660  PixelStorm::TriTubeRenderer::vf00

TriTubeRenderer * __thiscall PixelStorm::TriTubeRenderer::vf00(TriTubeRenderer *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Renderer_ShutdownSubsystems();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006d1690  PixelStorm::TriTubeRenderer::vf01

void __thiscall
PixelStorm::TriTubeRenderer::vf01
          (TriTubeRenderer *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_0194215c);
  Renderer_ReadPassConfig(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    this[0x8a] = (TriTubeRenderer)0x0;
    this[0x51] = (TriTubeRenderer)0x3;
    this[0x52] = (TriTubeRenderer)0x6;
  }
  return;
}



// 006d16e0  Renderer_InitDefaults
// (thunk/external - skipped)

// 006d16f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  ClassData *pCVar2;
  LONG LVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_30 [2];
  ClassData *local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4b524;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_30[1] = 0;
  pCVar2 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar2 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_011008a4,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_28 = pCVar2;
  WString_Assign(L"PixelStorm::TriTubeRenderer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_30[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar2,local_30,DAT_01942170,0xb,0x19,8,&DAT_00f40744);
  *(undefined ***)pCVar2 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar2 + 0x20) = &LAB_006d1620;
  local_4 = 0xffffffff;
  DAT_0194215c = pCVar2;
  if (local_30[0] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_30[0] + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(local_30[0] + -4,DAT_011e86d8);
    }
  }
  puVar4 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_01941a10);
  if (puVar4 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011008a4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  puVar4[1] = 3;
  *puVar4 = 0;
  uVar5 = ctor_dtor(0x24,&DAT_011e86e0);
  *puVar4 = uVar5;
  puVar1 = (undefined4 *)*puVar4;
  DAT_01942158 = puVar4;
  puVar1[2] = 0x3f800000;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[3] = 0x3f5db3d7;
  puVar1[4] = 0;
  puVar1[5] = 0xbf000000;
  puVar1[6] = 0xbf5db3d7;
  puVar1[7] = 0;
  puVar1[8] = 0xbf000000;
  ExceptionList = local_c;
  return;
}



// 006d18c0  ReleaseGlobalPtr_006d18c0

/* AI name (med): releases global object pointers via vtable */

void ReleaseGlobalPtr_006d18c0(void)

{
  int *piVar1;
  
  piVar1 = DAT_01942158;
  if (DAT_01942158 != (int *)0x0) {
    if (*DAT_01942158 != 0) {
      Mem_FreeOrRelease(*DAT_01942158,DAT_011e86d8);
    }
    Mem_FreeOrRelease(piVar1,DAT_011e86d8);
  }
  DAT_01942158 = (int *)0x0;
  if (DAT_0194215c != (undefined4 *)0x0) {
    (**(code **)*DAT_0194215c)(1);
  }
  DAT_0194215c = (undefined4 *)0x0;
  return;
}



// 006d1920  PixelStorm::TriTubeRenderer::vf14

void __thiscall
PixelStorm::TriTubeRenderer::vf14
          (TriTubeRenderer *this,undefined4 param_2,float param_3,ushort param_4,uint param_5,
          int *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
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
  float unaff_EBX;
  float10 fVar25;
  float fVar26;
  double dVar27;
  float fStack_b4;
  float fStack_b0;
  float fStack_a4;
  float fStack_44;
  
  pfVar9 = (float *)*param_6;
  fVar24 = param_7[6] * 0.0;
  fVar1 = param_7[3] * 0.0;
  fVar12 = param_7[9] * 0.0;
  fVar13 = *param_7 * param_3 + fVar1 + fVar24 + fVar12;
  fVar1 = *param_7 * 0.0 + fVar1;
  fVar14 = param_7[3] * param_3 + *param_7 * 0.0 + fVar24 + fVar12;
  fVar12 = param_7[6] * param_3 + fVar1 + fVar12;
  fVar11 = param_7[9] * 1.0 + fVar1 + fVar24;
  fVar8 = param_7[7] * 0.0;
  fVar15 = param_7[4] * 0.0;
  fVar16 = param_7[10] * 0.0;
  fVar17 = param_7[1] * param_3 + fVar15 + fVar8 + fVar16;
  fVar15 = param_7[1] * 0.0 + fVar15;
  fVar18 = param_7[4] * param_3 + param_7[1] * 0.0 + fVar8 + fVar16;
  fVar16 = param_7[7] * param_3 + fVar15 + fVar16;
  fVar24 = param_7[5] * 0.0;
  fVar1 = param_7[8] * 0.0;
  fVar20 = param_7[0xb] * 0.0;
  fVar21 = param_7[2] * param_3 + fVar24 + fVar1 + fVar20;
  fVar2 = param_7[2] * 0.0;
  fVar24 = fVar2 + fVar24;
  fVar22 = param_7[8] * param_3 + fVar24 + fVar20;
  fVar20 = param_7[5] * param_3 + fVar2 + fVar1 + fVar20;
  fVar19 = param_7[0xb] * 1.0 + fVar24 + fVar1;
  pfVar10 = (float *)*DAT_01942158;
  fVar24 = pfVar10[4];
  fVar1 = pfVar10[1];
  fVar2 = pfVar10[5];
  fVar3 = *pfVar10;
  fVar4 = pfVar10[6];
  fVar5 = pfVar10[2];
  fVar6 = pfVar10[7];
  fVar7 = pfVar10[8];
  fVar23 = fVar14 * fVar1 + fVar3 * fVar13 + fVar12 * fVar5 + fVar11;
  dVar27 = (double)(param_7[10] * 1.0 + fVar15 + fVar8);
  fVar8 = pfVar10[3];
  fVar26 = (float)((double)fVar18 * (double)fVar1 + (double)fVar3 * (double)fVar17 +
                   (double)fVar16 * (double)fVar5 + dVar27);
  fVar15 = fVar20 * fVar1 + fVar3 * fVar21 + fVar22 * fVar5 + fVar19;
  fVar1 = 1.0 / (fVar3 * 0.0 + fVar1 * 0.0 + fVar5 * 0.0 + 1.0);
  if (param_4 == 0) {
    pfVar9[-0x65] = fVar26 * fVar1;
    pfVar9[-0x66] = fVar23 * fVar1;
    pfVar9[-100] = fVar15 * fVar1;
    fVar1 = 1.0 / (fVar8 * 0.0 + fVar24 * 0.0 + fVar2 * 0.0 + 1.0);
    pfVar9[-0x5f] =
         (float)((double)fVar18 * (double)fVar24 + (double)fVar8 * (double)fVar17 +
                 (double)fVar16 * (double)fVar2 + dVar27) * fVar1;
    pfVar9[-0x60] = (fVar14 * fVar24 + fVar8 * fVar13 + fVar12 * fVar2 + fVar11) * fVar1;
    pfVar9[-0x5e] = (fVar20 * fVar24 + fVar8 * fVar21 + fVar22 * fVar2 + fVar19) * fVar1;
    fVar24 = 1.0 / (fVar4 * 0.0 + fVar6 * 0.0 + fVar7 * 0.0 + 1.0);
    pfVar9[-0x3c] = (fVar14 * fVar6 + fVar4 * fVar13 + fVar12 * fVar7 + fVar11) * fVar24;
    pfVar9[-0x3b] =
         (float)((double)fVar18 * (double)fVar6 + (double)fVar4 * (double)fVar17 +
                 (double)fVar16 * (double)fVar7 + dVar27) * fVar24;
    pfVar9[-0x3a] = (fVar20 * fVar6 + fVar4 * fVar21 + fVar22 * fVar7 + fVar19) * fVar24;
    fVar24 = (float)Color_PackRgbaFromFloats(param_2);
    pfVar9[-99] = fVar24;
    if (this[0xa1] == (TriTubeRenderer)0x0) {
      if (this[0xa2] != (TriTubeRenderer)0x0) {
        pfVar9[-99] = (float)((uint)fVar24 & 0xff000000);
      }
    }
    else {
      *(undefined1 *)((int)pfVar9 + -0x189) = 0;
    }
    pfVar9[-0x5d] = pfVar9[-99];
    pfVar9[-0x39] = pfVar9[-99];
    (**(code **)(**(int **)(this + 0x90) + 0x2c))(param_2);
    (**(code **)(**(int **)(this + 0x94) + 0x2c))(param_2);
    fVar25 = (float10)(**(code **)(**(int **)(this + 0x9c) + 0x2c))(param_2);
    fStack_a4 = (float)((ulonglong)dVar27 >> 0x20);
    pfVar9[-0x62] = fStack_a4;
    pfVar9[-0x61] = fStack_b4;
    pfVar9[-0x5c] = fStack_a4;
    pfVar9[-0x5b] = (float)fVar25 * 0.33333334 + fStack_b4;
    pfVar9[-0x38] = fStack_a4;
    pfVar9[-0x37] = (float)fVar25 * 0.6666667 + fStack_b4;
    pfVar9[-0x18] = pfVar9[-0x66];
    pfVar9[-0x17] = pfVar9[-0x65];
    pfVar9[-0x16] = pfVar9[-100];
    pfVar9[-0x15] = pfVar9[-99];
    pfVar9[-0x14] = pfVar9[-0x62];
    pfVar9[-0x13] = pfVar9[-0x61];
    pfVar9[-0x12] = pfVar9[-0x18];
    pfVar9[-0x11] = pfVar9[-0x17];
    pfVar9[-0x10] = pfVar9[-0x16];
    pfVar9[-0xf] = pfVar9[-0x15];
    pfVar9[-0xe] = pfVar9[-0x14];
    pfVar9[-0xd] = pfVar9[-0x13];
    pfVar9[-0x5a] = pfVar9[-0x60];
    pfVar9[-0x59] = pfVar9[-0x5f];
    pfVar9[-0x58] = pfVar9[-0x5e];
    pfVar9[-0x57] = pfVar9[-0x5d];
    pfVar9[-0x56] = pfVar9[-0x5c];
    pfVar9[-0x55] = pfVar9[-0x5b];
    pfVar9[-0x42] = pfVar9[-0x5a];
    pfVar9[-0x41] = pfVar9[-0x59];
    pfVar9[-0x40] = pfVar9[-0x58];
    pfVar9[-0x3f] = pfVar9[-0x57];
    pfVar9[-0x3e] = pfVar9[-0x56];
    pfVar9[-0x3d] = pfVar9[-0x55];
  }
  else {
    pfVar9[1] = fVar1 * fVar26;
    *pfVar9 = fVar1 * fVar23;
    pfVar9[2] = fVar1 * fVar15;
    fVar1 = 1.0 / (fVar8 * 0.0 + fVar24 * 0.0 + fVar2 * 0.0 + 1.0);
    pfVar9[0x19] = fVar1 * (float)((double)fVar18 * (double)fVar24 + (double)fVar8 * (double)fVar17
                                   + (double)fVar16 * (double)fVar2 + dVar27);
    pfVar9[0x18] = fVar1 * (fVar14 * fVar24 + fVar8 * fVar13 + fVar12 * fVar2 + fVar11);
    pfVar9[0x1a] = fVar1 * (fVar20 * fVar24 + fVar8 * fVar21 + fVar22 * fVar2 + fVar19);
    fVar24 = 1.0 / (fVar4 * 0.0 + fVar6 * 0.0 + fVar7 * 0.0 + 1.0);
    pfVar9[0x3c] = fVar24 * (fVar14 * fVar6 + fVar4 * fVar13 + fVar12 * fVar7 + fVar11);
    pfVar9[0x3d] = fVar24 * (float)((double)fVar18 * (double)fVar6 + (double)fVar4 * (double)fVar17
                                    + (double)fVar16 * (double)fVar7 + dVar27);
    pfVar9[0x3e] = fVar24 * (fVar20 * fVar6 + fVar4 * fVar21 + fVar22 * fVar7 + fVar19);
    fVar24 = (float)Color_PackRgbaFromFloats(param_2);
    pfVar9[3] = fVar24;
    pfVar9[0x1b] = fVar24;
    pfVar9[0x3f] = fVar24;
    (**(code **)(**(int **)(this + 0x90) + 0x2c))(param_2);
    (**(code **)(**(int **)(this + 0x94) + 0x2c))(param_2);
    (**(code **)(**(int **)(this + 0x98) + 0x2c))(param_2);
    fVar25 = (float10)(**(code **)(**(int **)(this + 0x9c) + 0x2c))(param_2);
    pfVar9[5] = fStack_44;
    fVar24 = (float)param_4 * unaff_EBX + fStack_b0;
    pfVar9[4] = fVar24;
    pfVar9[0x1d] = (float)fVar25 * 0.33333334 + fStack_44;
    pfVar9[0x1c] = fVar24;
    pfVar9[0x40] = fVar24;
    pfVar9[0x41] = (float)fVar25 * 0.6666667 + fStack_44;
    pfVar9[0x1e] = *pfVar9;
    pfVar9[0x1f] = pfVar9[1];
    pfVar9[0x20] = pfVar9[2];
    pfVar9[0x21] = pfVar9[3];
    pfVar9[0x22] = pfVar9[4];
    pfVar9[0x23] = pfVar9[5];
    pfVar9[0x60] = pfVar9[0x1e];
    pfVar9[0x61] = pfVar9[0x1f];
    pfVar9[0x62] = pfVar9[0x20];
    pfVar9[99] = pfVar9[0x21];
    pfVar9[100] = pfVar9[0x22];
    pfVar9[0x65] = pfVar9[0x23];
    pfVar9[0x24] = pfVar9[0x18];
    pfVar9[0x25] = pfVar9[0x19];
    pfVar9[0x26] = pfVar9[0x1a];
    pfVar9[0x27] = pfVar9[0x1b];
    pfVar9[0x28] = pfVar9[0x1c];
    pfVar9[0x29] = pfVar9[0x1d];
    pfVar9[0x42] = pfVar9[0x24];
    pfVar9[0x43] = pfVar9[0x25];
    pfVar9[0x44] = pfVar9[0x26];
    pfVar9[0x45] = pfVar9[0x27];
    pfVar9[0x46] = pfVar9[0x28];
    pfVar9[0x47] = pfVar9[0x29];
    pfVar9[0x48] = pfVar9[0x3c];
    pfVar9[0x49] = pfVar9[0x3d];
    pfVar9[0x4a] = pfVar9[0x3e];
    pfVar9[0x4b] = pfVar9[0x3f];
    pfVar9[0x4c] = pfVar9[0x40];
    pfVar9[0x4d] = pfVar9[0x41];
    pfVar9[0x66] = pfVar9[0x48];
    pfVar9[0x67] = pfVar9[0x49];
    pfVar9[0x68] = pfVar9[0x4a];
    pfVar9[0x69] = pfVar9[0x4b];
    pfVar9[0x6a] = pfVar9[0x4c];
    pfVar9[0x6b] = pfVar9[0x4d];
    if (param_4 == param_5) goto LAB_006d296d;
    pfVar9[-0x66] = *pfVar9;
    pfVar9[-0x65] = pfVar9[1];
    pfVar9[-100] = pfVar9[2];
    pfVar9[-99] = pfVar9[3];
    pfVar9[-0x62] = pfVar9[4];
    pfVar9[-0x61] = pfVar9[5];
    pfVar9[-0x18] = pfVar9[-0x66];
    pfVar9[-0x17] = pfVar9[-0x65];
    pfVar9[-0x16] = pfVar9[-100];
    pfVar9[-0x15] = pfVar9[-99];
    pfVar9[-0x14] = pfVar9[-0x62];
    pfVar9[-0x13] = pfVar9[-0x61];
    pfVar9[-0x12] = pfVar9[-0x18];
    pfVar9[-0x11] = pfVar9[-0x17];
    pfVar9[-0x10] = pfVar9[-0x16];
    pfVar9[-0xf] = pfVar9[-0x15];
    pfVar9[-0xe] = pfVar9[-0x14];
    pfVar9[-0xd] = pfVar9[-0x13];
    pfVar9[-0x60] = pfVar9[0x18];
    pfVar9[-0x5f] = pfVar9[0x19];
    pfVar9[-0x5e] = pfVar9[0x1a];
    pfVar9[-0x5d] = pfVar9[0x1b];
    pfVar9[-0x5c] = pfVar9[0x1c];
    pfVar9[-0x5b] = pfVar9[0x1d];
    pfVar9[-0x5a] = pfVar9[-0x60];
    pfVar9[-0x59] = pfVar9[-0x5f];
    pfVar9[-0x58] = pfVar9[-0x5e];
    pfVar9[-0x57] = pfVar9[-0x5d];
    pfVar9[-0x56] = pfVar9[-0x5c];
    pfVar9[-0x55] = pfVar9[-0x5b];
    pfVar9[-0x42] = pfVar9[-0x5a];
    pfVar9[-0x41] = pfVar9[-0x59];
    pfVar9[-0x40] = pfVar9[-0x58];
    pfVar9[-0x3f] = pfVar9[-0x57];
    pfVar9[-0x3e] = pfVar9[-0x56];
    pfVar9[-0x3d] = pfVar9[-0x55];
    pfVar9[-0x3c] = pfVar9[0x3c];
    pfVar9[-0x3b] = pfVar9[0x3d];
    pfVar9[-0x3a] = pfVar9[0x3e];
    pfVar9[-0x39] = pfVar9[0x3f];
    pfVar9[-0x38] = pfVar9[0x40];
    pfVar9[-0x37] = pfVar9[0x41];
  }
  pfVar9[-0x36] = pfVar9[-0x3c];
  pfVar9[-0x35] = pfVar9[-0x3b];
  pfVar9[-0x34] = pfVar9[-0x3a];
  pfVar9[-0x33] = pfVar9[-0x39];
  pfVar9[-0x32] = pfVar9[-0x38];
  pfVar9[-0x31] = pfVar9[-0x37];
  pfVar9[-0x1e] = pfVar9[-0x36];
  pfVar9[-0x1d] = pfVar9[-0x35];
  pfVar9[-0x1c] = pfVar9[-0x34];
  pfVar9[-0x1b] = pfVar9[-0x33];
  pfVar9[-0x1a] = pfVar9[-0x32];
  pfVar9[-0x19] = pfVar9[-0x31];
LAB_006d296d:
  *param_6 = *param_6 + 0x1b0;
  return;
}



// 006d2a00  PixelStorm::RibbonCrossRenderer::vf00

RibbonCrossRenderer * __thiscall
PixelStorm::RibbonCrossRenderer::vf00(RibbonCrossRenderer *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Renderer_ShutdownSubsystems();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006d2a30  PixelStorm::RibbonCrossRenderer::vf01

void __thiscall
PixelStorm::RibbonCrossRenderer::vf01
          (RibbonCrossRenderer *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01942164);
  Renderer_ReadPassConfig(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    this[0x8a] = (RibbonCrossRenderer)0x0;
    this[0x51] = (RibbonCrossRenderer)0x3;
    this[0x52] = (RibbonCrossRenderer)0x8;
  }
  return;
}



// 006d2a80  Renderer_InitDefaults
// (thunk/external - skipped)

// 006d2a90  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  ClassData *pCVar2;
  LONG LVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_30 [2];
  ClassData *local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4b564;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_30[1] = 0;
  pCVar2 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar2 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_011008d4,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_28 = pCVar2;
  WString_Assign(L"PixelStorm::RibbonCrossRenderer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_30[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar2,local_30,DAT_01942170,0xb,0x18,8,&DAT_00f407dc);
  *(undefined ***)pCVar2 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar2 + 0x20) = &LAB_006d29c0;
  local_4 = 0xffffffff;
  DAT_01942164 = pCVar2;
  if (local_30[0] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_30[0] + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(local_30[0] + -4,DAT_011e86d8);
    }
  }
  puVar4 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_01941a10);
  if (puVar4 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011008d4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  puVar4[1] = 5;
  *puVar4 = 0;
  uVar5 = ctor_dtor(0x3c,&DAT_011e86e0);
  *puVar4 = uVar5;
  puVar1 = (undefined4 *)*puVar4;
  DAT_01942160 = puVar4;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0xbf800000;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0x3f800000;
  puVar1[9] = 0x3f800000;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0xbf800000;
  ExceptionList = local_c;
  return;
}



// 006d2c60  Shutdown_ReleaseGlobalsPair2

/* AI name (med): releases two globals, same pattern as sibling */

void Shutdown_ReleaseGlobalsPair2(void)

{
  int *piVar1;
  
  piVar1 = DAT_01942160;
  if (DAT_01942160 != (int *)0x0) {
    if (*DAT_01942160 != 0) {
      Mem_FreeOrRelease(*DAT_01942160,DAT_011e86d8);
    }
    Mem_FreeOrRelease(piVar1,DAT_011e86d8);
  }
  DAT_01942160 = (int *)0x0;
  if (DAT_01942164 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942164)(1);
  }
  DAT_01942164 = (undefined4 *)0x0;
  return;
}



// 006d2cc0  PixelStorm::RibbonCrossRenderer::vf14

void __thiscall
PixelStorm::RibbonCrossRenderer::vf14
          (RibbonCrossRenderer *this,undefined4 param_2,float param_3,short param_4,float param_5,
          int *param_6,float *param_7)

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
  float *pfVar11;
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
  float10 fVar28;
  double dVar29;
  float fStack_d4;
  float local_c0;
  float fStack_bc;
  float fStack_b4;
  float local_a8;
  float local_90;
  float fStack_8c;
  
  pfVar10 = (float *)*param_6;
  fVar2 = param_7[3] * 0.0;
  fVar1 = param_7[6] * 0.0;
  fVar13 = param_7[9] * 0.0;
  fVar26 = *param_7 * 0.0;
  fVar27 = fVar26 + fVar2;
  fVar12 = *param_7 * param_3 + fVar2 + fVar1 + fVar13;
  fVar14 = param_7[3] * param_3 + fVar26 + fVar1 + fVar13;
  fVar13 = param_7[6] * param_3 + fVar27 + fVar13;
  fVar15 = param_7[9] * 1.0 + fVar27 + fVar1;
  fVar27 = param_7[4] * 0.0;
  fVar17 = param_7[7] * 0.0;
  fVar20 = param_7[10] * 0.0;
  fVar21 = param_7[1] * param_3 + fVar27 + fVar17 + fVar20;
  fVar16 = param_7[1] * 0.0;
  fVar19 = param_7[4] * param_3 + fVar16 + fVar17 + fVar20;
  fVar16 = fVar16 + fVar27;
  fVar20 = param_7[7] * param_3 + fVar16 + fVar20;
  fVar27 = param_7[5] * 0.0;
  fVar1 = param_7[8] * 0.0;
  fVar24 = param_7[0xb] * 0.0;
  fVar25 = param_7[2] * param_3 + fVar27 + fVar1 + fVar24;
  fVar26 = param_7[2] * 0.0;
  fVar23 = param_7[5] * param_3 + fVar26 + fVar1 + fVar24;
  fVar26 = fVar26 + fVar27;
  fVar24 = param_7[8] * param_3 + fVar26 + fVar24;
  fVar22 = param_7[0xb] * 1.0 + fVar26 + fVar1;
  pfVar11 = (float *)*DAT_01942160;
  fVar27 = pfVar11[2];
  fVar26 = pfVar11[5];
  fVar1 = pfVar11[6];
  fVar2 = pfVar11[7];
  fVar3 = pfVar11[8];
  fVar4 = pfVar11[9];
  fVar5 = pfVar11[10];
  fVar6 = pfVar11[0xb];
  fVar7 = pfVar11[0xc];
  fVar8 = pfVar11[0xd];
  fVar9 = pfVar11[0xe];
  local_c0 = (float)*(undefined8 *)pfVar11;
  fStack_bc = (float)((ulonglong)*(undefined8 *)pfVar11 >> 0x20);
  dVar29 = (double)(param_7[10] * 1.0 + fVar16 + fVar17);
  fVar17 = 1.0 / (local_c0 * 0.0 + fStack_bc * 0.0 + fVar27 * 0.0 + 1.0);
  fVar16 = fVar17 * (fVar12 * *pfVar11 + fVar14 * pfVar11[1] + fVar13 * fVar27 + fVar15);
  fVar18 = (float)((double)fVar21 * (double)local_c0 + (double)fVar19 * (double)fStack_bc +
                   (double)fVar20 * (double)fVar27 + dVar29) * fVar17;
  fVar17 = (fVar25 * local_c0 + fVar23 * fStack_bc + fVar24 * fVar27 + fVar22) * fVar17;
  local_90 = (float)*(undefined8 *)(pfVar11 + 3);
  fStack_8c = (float)((ulonglong)*(undefined8 *)(pfVar11 + 3) >> 0x20);
  if (param_4 == 0) {
    pfVar10[-0x88] = fVar17;
    pfVar10[-0x89] = fVar18;
    pfVar10[-0x8a] = fVar16;
    fVar27 = 1.0 / (local_90 * 0.0 + fStack_8c * 0.0 + fVar26 * 0.0 + 1.0);
    pfVar10[-0x82] = (fVar25 * local_90 + fVar23 * fStack_8c + fVar24 * fVar26 + fVar22) * fVar27;
    pfVar10[-0x84] = fVar27 * (fVar12 * local_90 + fVar14 * fStack_8c + fVar13 * fVar26 + fVar15);
    pfVar10[-0x83] =
         (float)((double)fVar21 * (double)local_90 + (double)fVar19 * (double)fStack_8c +
                 (double)fVar20 * (double)fVar26 + dVar29) * fVar27;
    fVar27 = 1.0 / (fVar1 * 0.0 + fVar2 * 0.0 + fVar3 * 0.0 + 1.0);
    pfVar10[-0x5f] =
         (float)((double)fVar21 * (double)fVar1 + (double)fVar19 * (double)fVar2 +
                 (double)fVar20 * (double)fVar3 + dVar29) * fVar27;
    pfVar10[-0x5e] = (fVar25 * fVar1 + fVar23 * fVar2 + fVar24 * fVar3 + fVar22) * fVar27;
    pfVar10[-0x60] = fVar27 * (fVar12 * fVar1 + fVar14 * fVar2 + fVar13 * fVar3 + fVar15);
    fVar27 = 1.0 / (fVar4 * 0.0 + fVar5 * 0.0 + fVar6 * 0.0 + 1.0);
    pfVar10[-0x3a] = (fVar25 * fVar4 + fVar23 * fVar5 + fVar24 * fVar6 + fVar22) * fVar27;
    pfVar10[-0x3b] =
         (float)((double)fVar21 * (double)fVar4 + (double)fVar19 * (double)fVar5 +
                 (double)fVar20 * (double)fVar6 + dVar29) * fVar27;
    pfVar10[-0x3c] = fVar27 * (fVar12 * fVar4 + fVar14 * fVar5 + fVar13 * fVar6 + fVar15);
    fVar27 = 1.0 / (fVar7 * 0.0 + fVar8 * 0.0 + fVar9 * 0.0 + 1.0);
    pfVar10[-0x18] = fVar27 * (fVar12 * fVar7 + fVar14 * fVar8 + fVar13 * fVar9 + fVar15);
    pfVar10[-0x17] =
         (float)((double)fVar21 * (double)fVar7 + (double)fVar19 * (double)fVar8 +
                 (double)fVar20 * (double)fVar9 + dVar29) * fVar27;
    pfVar10[-0x16] = (fVar25 * fVar7 + fVar23 * fVar8 + fVar24 * fVar9 + fVar22) * fVar27;
    fVar27 = (float)Color_PackRgbaFromFloats(param_2);
    pfVar10[-0x87] = fVar27;
    if (this[0xa1] == (RibbonCrossRenderer)0x0) {
      if (this[0xa2] != (RibbonCrossRenderer)0x0) {
        pfVar10[-0x87] = (float)((uint)fVar27 & 0xff000000);
      }
    }
    else {
      *(undefined1 *)((int)pfVar10 + -0x219) = 0;
    }
    fVar27 = pfVar10[-0x87];
    pfVar10[-0x81] = fVar27;
    pfVar10[-0x5d] = fVar27;
    pfVar10[-0x39] = fVar27;
    pfVar10[-0x15] = fVar27;
    (**(code **)(**(int **)(this + 0x90) + 0x2c))(param_2);
    (**(code **)(**(int **)(this + 0x94) + 0x2c))(param_2);
    fVar28 = (float10)(**(code **)(**(int **)(this + 0x9c) + 0x2c))(param_2);
    pfVar10[-0x14] = fStack_b4;
    fVar27 = (float)((float10)fStack_d4 + fVar28);
    pfVar10[-0x86] = fStack_b4;
    pfVar10[-0x80] = fStack_b4;
    pfVar10[-0x85] = fStack_d4;
    pfVar10[-0x7f] = fVar27;
    pfVar10[-0x5b] = fVar27;
    pfVar10[-0x37] = fVar27;
    pfVar10[-0x5c] = fStack_b4;
    pfVar10[-0x38] = fStack_b4;
    pfVar10[-0x13] = fVar27;
    pfVar10[-0x66] = pfVar10[-0x8a];
    pfVar10[-0x65] = pfVar10[-0x89];
    pfVar10[-100] = pfVar10[-0x88];
    pfVar10[-99] = pfVar10[-0x87];
    pfVar10[-0x62] = pfVar10[-0x86];
    pfVar10[-0x61] = pfVar10[-0x85];
    pfVar10[-0x42] = pfVar10[-0x8a];
    pfVar10[-0x41] = pfVar10[-0x89];
    pfVar10[-0x40] = pfVar10[-0x88];
    pfVar10[-0x3f] = pfVar10[-0x87];
    pfVar10[-0x3e] = pfVar10[-0x86];
    pfVar10[-0x3d] = pfVar10[-0x85];
    pfVar10[-0x1e] = pfVar10[-0x8a];
    pfVar10[-0x1d] = pfVar10[-0x89];
    pfVar10[-0x1c] = pfVar10[-0x88];
    pfVar10[-0x1b] = pfVar10[-0x87];
    pfVar10[-0x1a] = pfVar10[-0x86];
    pfVar10[-0x19] = pfVar10[-0x85];
    pfVar10[-0x7e] = pfVar10[-0x84];
    pfVar10[-0x7d] = pfVar10[-0x83];
    pfVar10[-0x7c] = pfVar10[-0x82];
    pfVar10[-0x7b] = pfVar10[-0x81];
    pfVar10[-0x7a] = pfVar10[-0x80];
    pfVar10[-0x79] = pfVar10[-0x7f];
    pfVar10[-0x5a] = pfVar10[-0x60];
    pfVar10[-0x59] = pfVar10[-0x5f];
    pfVar10[-0x58] = pfVar10[-0x5e];
    pfVar10[-0x57] = pfVar10[-0x5d];
    pfVar10[-0x56] = pfVar10[-0x5c];
    pfVar10[-0x55] = pfVar10[-0x5b];
    pfVar10[-0x36] = pfVar10[-0x3c];
    pfVar10[-0x35] = pfVar10[-0x3b];
    pfVar10[-0x34] = pfVar10[-0x3a];
    pfVar10[-0x33] = pfVar10[-0x39];
    pfVar10[-0x32] = pfVar10[-0x38];
    pfVar10[-0x31] = pfVar10[-0x37];
    pfVar10[-0x12] = pfVar10[-0x18];
    pfVar10[-0x11] = pfVar10[-0x17];
    pfVar10[-0x10] = pfVar10[-0x16];
    pfVar10[-0xf] = pfVar10[-0x15];
    pfVar10[-0xe] = pfVar10[-0x14];
    fVar27 = pfVar10[-0x13];
  }
  else {
    pfVar10[2] = fVar17;
    pfVar10[1] = fVar18;
    *pfVar10 = fVar16;
    fVar16 = 1.0 / (local_90 * 0.0 + fStack_8c * 0.0 + fVar26 * 0.0 + 1.0);
    pfVar10[0x1a] = (fVar25 * local_90 + fVar23 * fStack_8c + fVar24 * fVar26 + fVar22) * fVar16;
    pfVar10[0x18] = fVar16 * (fVar12 * local_90 + fVar14 * fStack_8c + fVar13 * fVar26 + fVar15);
    pfVar10[0x19] =
         (float)((double)fVar21 * (double)local_90 + (double)fVar19 * (double)fStack_8c +
                 (double)fVar20 * (double)fVar26 + dVar29) * fVar16;
    fVar26 = 1.0 / (fVar1 * 0.0 + fVar2 * 0.0 + fVar3 * 0.0 + 1.0);
    pfVar10[0x3d] =
         (float)((double)fVar21 * (double)fVar1 + (double)fVar19 * (double)fVar2 +
                 (double)fVar20 * (double)fVar3 + dVar29) * fVar26;
    pfVar10[0x3e] = (fVar25 * fVar1 + fVar23 * fVar2 + fVar24 * fVar3 + fVar22) * fVar26;
    pfVar10[0x3c] = fVar26 * (fVar12 * fVar1 + fVar14 * fVar2 + fVar13 * fVar3 + fVar15);
    fVar1 = fVar25 * fVar4 + fVar23 * fVar5 + fVar24 * fVar6 + fVar22;
    fVar26 = 1.0 / (fVar4 * 0.0 + fVar5 * 0.0 + fVar6 * 0.0 + 1.0);
    pfVar10[0x62] = fVar1 * fVar26;
    pfVar10[0x61] =
         (float)((double)fVar21 * (double)fVar4 + (double)fVar19 * (double)fVar5 +
                 (double)fVar20 * (double)fVar6 + dVar29) * fVar26;
    pfVar10[0x60] = fVar26 * (fVar12 * fVar4 + fVar14 * fVar5 + fVar13 * fVar6 + fVar15);
    fVar26 = 1.0 / (fVar7 * 0.0 + fVar8 * 0.0 + fVar9 * 0.0 + 1.0);
    pfVar10[0x84] = fVar26 * (fVar12 * fVar7 + fVar14 * fVar8 + fVar13 * fVar9 + fVar15);
    pfVar10[0x85] =
         (float)((double)fVar21 * (double)fVar7 + (double)fVar19 * (double)fVar8 +
                 (double)fVar20 * (double)fVar9 + dVar29) * fVar26;
    pfVar10[0x86] = (fVar25 * fVar7 + fVar23 * fVar8 + fVar24 * fVar9 + fVar22) * fVar26;
    fVar26 = (float)Color_PackRgbaFromFloats(param_2);
    pfVar10[3] = fVar26;
    pfVar10[0x1b] = fVar26;
    pfVar10[0x3f] = fVar26;
    pfVar10[99] = fVar26;
    pfVar10[0x87] = fVar26;
    (**(code **)(**(int **)(this + 0x90) + 0x2c))(param_2);
    (**(code **)(**(int **)(this + 0x94) + 0x2c))(param_2);
    (**(code **)(**(int **)(this + 0x98) + 0x2c))(param_2);
    local_a8 = SUB84(dVar29,0);
    fVar28 = (float10)(**(code **)(**(int **)(this + 0x9c) + 0x2c))(param_2);
    fVar26 = (float)((float10)fVar1 + fVar28);
    pfVar10[4] = local_a8;
    pfVar10[0x1c] = local_a8;
    pfVar10[5] = fVar1;
    pfVar10[0x1d] = fVar26;
    pfVar10[0x41] = fVar26;
    pfVar10[0x65] = fVar26;
    pfVar10[0x89] = fVar26;
    pfVar10[0x40] = local_a8;
    pfVar10[100] = local_a8;
    pfVar10[0x88] = local_a8;
    pfVar10[0x1e] = *pfVar10;
    pfVar10[0x1f] = pfVar10[1];
    pfVar10[0x20] = pfVar10[2];
    pfVar10[0x21] = pfVar10[3];
    pfVar10[0x22] = pfVar10[4];
    pfVar10[0x23] = pfVar10[5];
    pfVar10[0x24] = *pfVar10;
    pfVar10[0x25] = pfVar10[1];
    pfVar10[0x26] = pfVar10[2];
    pfVar10[0x27] = pfVar10[3];
    pfVar10[0x28] = pfVar10[4];
    pfVar10[0x29] = pfVar10[5];
    pfVar10[0x42] = *pfVar10;
    pfVar10[0x43] = pfVar10[1];
    pfVar10[0x44] = pfVar10[2];
    pfVar10[0x45] = pfVar10[3];
    pfVar10[0x46] = pfVar10[4];
    pfVar10[0x47] = pfVar10[5];
    pfVar10[0x48] = *pfVar10;
    pfVar10[0x49] = pfVar10[1];
    pfVar10[0x4a] = pfVar10[2];
    pfVar10[0x4b] = pfVar10[3];
    pfVar10[0x4c] = pfVar10[4];
    pfVar10[0x4d] = pfVar10[5];
    pfVar10[0x66] = *pfVar10;
    pfVar10[0x67] = pfVar10[1];
    pfVar10[0x68] = pfVar10[2];
    pfVar10[0x69] = pfVar10[3];
    pfVar10[0x6a] = pfVar10[4];
    pfVar10[0x6b] = pfVar10[5];
    pfVar10[0x6c] = *pfVar10;
    pfVar10[0x6d] = pfVar10[1];
    pfVar10[0x6e] = pfVar10[2];
    pfVar10[0x6f] = pfVar10[3];
    pfVar10[0x70] = pfVar10[4];
    pfVar10[0x71] = pfVar10[5];
    pfVar10[0x8a] = *pfVar10;
    pfVar10[0x8b] = pfVar10[1];
    pfVar10[0x8c] = pfVar10[2];
    pfVar10[0x8d] = pfVar10[3];
    pfVar10[0x8e] = pfVar10[4];
    pfVar10[0x8f] = pfVar10[5];
    if (fVar27 == param_5) goto LAB_006d460b;
    pfVar10[-0x8a] = *pfVar10;
    pfVar10[-0x89] = pfVar10[1];
    pfVar10[-0x88] = pfVar10[2];
    pfVar10[-0x87] = pfVar10[3];
    pfVar10[-0x86] = pfVar10[4];
    pfVar10[-0x85] = pfVar10[5];
    pfVar10[-0x66] = *pfVar10;
    pfVar10[-0x65] = pfVar10[1];
    pfVar10[-100] = pfVar10[2];
    pfVar10[-99] = pfVar10[3];
    pfVar10[-0x62] = pfVar10[4];
    pfVar10[-0x61] = pfVar10[5];
    pfVar10[-0x42] = *pfVar10;
    pfVar10[-0x41] = pfVar10[1];
    pfVar10[-0x40] = pfVar10[2];
    pfVar10[-0x3f] = pfVar10[3];
    pfVar10[-0x3e] = pfVar10[4];
    pfVar10[-0x3d] = pfVar10[5];
    pfVar10[-0x1e] = *pfVar10;
    pfVar10[-0x1d] = pfVar10[1];
    pfVar10[-0x1c] = pfVar10[2];
    pfVar10[-0x1b] = pfVar10[3];
    pfVar10[-0x1a] = pfVar10[4];
    pfVar10[-0x19] = pfVar10[5];
    pfVar10[-0x84] = pfVar10[0x18];
    pfVar10[-0x83] = pfVar10[0x19];
    pfVar10[-0x82] = pfVar10[0x1a];
    pfVar10[-0x81] = pfVar10[0x1b];
    pfVar10[-0x80] = pfVar10[0x1c];
    pfVar10[-0x7f] = pfVar10[0x1d];
    pfVar10[-0x7e] = pfVar10[0x18];
    pfVar10[-0x7d] = pfVar10[0x19];
    pfVar10[-0x7c] = pfVar10[0x1a];
    pfVar10[-0x7b] = pfVar10[0x1b];
    pfVar10[-0x7a] = pfVar10[0x1c];
    pfVar10[-0x79] = pfVar10[0x1d];
    pfVar10[-0x60] = pfVar10[0x3c];
    pfVar10[-0x5f] = pfVar10[0x3d];
    pfVar10[-0x5e] = pfVar10[0x3e];
    pfVar10[-0x5d] = pfVar10[0x3f];
    pfVar10[-0x5c] = pfVar10[0x40];
    pfVar10[-0x5b] = pfVar10[0x41];
    pfVar10[-0x5a] = pfVar10[0x3c];
    pfVar10[-0x59] = pfVar10[0x3d];
    pfVar10[-0x58] = pfVar10[0x3e];
    pfVar10[-0x57] = pfVar10[0x3f];
    pfVar10[-0x56] = pfVar10[0x40];
    pfVar10[-0x55] = pfVar10[0x41];
    pfVar10[-0x3c] = pfVar10[0x60];
    pfVar10[-0x3b] = pfVar10[0x61];
    pfVar10[-0x3a] = pfVar10[0x62];
    pfVar10[-0x39] = pfVar10[99];
    pfVar10[-0x38] = pfVar10[100];
    pfVar10[-0x37] = pfVar10[0x65];
    pfVar10[-0x36] = pfVar10[0x60];
    pfVar10[-0x35] = pfVar10[0x61];
    pfVar10[-0x34] = pfVar10[0x62];
    pfVar10[-0x33] = pfVar10[99];
    pfVar10[-0x32] = pfVar10[100];
    pfVar10[-0x31] = pfVar10[0x65];
    pfVar10[-0x18] = pfVar10[0x84];
    pfVar10[-0x17] = pfVar10[0x85];
    pfVar10[-0x16] = pfVar10[0x86];
    pfVar10[-0x15] = pfVar10[0x87];
    pfVar10[-0x14] = pfVar10[0x88];
    pfVar10[-0x13] = pfVar10[0x89];
    pfVar10[-0x12] = pfVar10[0x84];
    pfVar10[-0x11] = pfVar10[0x85];
    pfVar10[-0x10] = pfVar10[0x86];
    pfVar10[-0xf] = pfVar10[0x87];
    pfVar10[-0xe] = pfVar10[0x88];
    fVar27 = pfVar10[0x89];
  }
  pfVar10[-0xd] = fVar27;
LAB_006d460b:
  *param_6 = *param_6 + 0x240;
  return;
}



// 006d46a0  PixelStorm::RibbonRenderer::vf00

RibbonRenderer * __thiscall PixelStorm::RibbonRenderer::vf00(RibbonRenderer *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Renderer_ShutdownSubsystems();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006d46d0  PixelStorm::RibbonRenderer::vf01

void __thiscall
PixelStorm::RibbonRenderer::vf01
          (RibbonRenderer *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_0194216c);
  Renderer_ReadPassConfig(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    this[0x8a] = (RibbonRenderer)0x0;
    this[0x51] = (RibbonRenderer)0x3;
    this[0x52] = (RibbonRenderer)0x2;
  }
  return;
}



// 006d4720  Renderer_InitDefaults
// (thunk/external - skipped)

// 006d4730  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  ClassData *pCVar2;
  LONG LVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_30 [2];
  ClassData *local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4b5a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_30[1] = 0;
  pCVar2 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar2 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01100908,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_28 = pCVar2;
  WString_Assign(L"PixelStorm::RibbonRenderer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_30[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar2,local_30,DAT_01942170,0xb,0x17,8,&DAT_00f40880);
  *(undefined ***)pCVar2 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar2 + 0x20) = &LAB_006d4660;
  local_4 = 0xffffffff;
  DAT_0194216c = pCVar2;
  if (local_30[0] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_30[0] + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(local_30[0] + -4,DAT_011e86d8);
    }
  }
  puVar4 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_01941a10);
  if (puVar4 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100908,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  puVar4[1] = 2;
  *puVar4 = 0;
  uVar5 = ctor_dtor(0x18,&DAT_011e86e0);
  *puVar4 = uVar5;
  puVar1 = (undefined4 *)*puVar4;
  DAT_01942168 = puVar4;
  *puVar1 = 0x3f800000;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0xbf800000;
  puVar1[4] = 0;
  puVar1[5] = 0;
  ExceptionList = local_c;
  return;
}



// 006d48e0  Global_ReleaseDualPointers_006d48e0

/* AI name (med): frees global pointer pair, deleting one via vtable */

void Global_ReleaseDualPointers_006d48e0(void)

{
  int *piVar1;
  
  piVar1 = DAT_01942168;
  if (DAT_01942168 != (int *)0x0) {
    if (*DAT_01942168 != 0) {
      Mem_FreeOrRelease(*DAT_01942168,DAT_011e86d8);
    }
    Mem_FreeOrRelease(piVar1,DAT_011e86d8);
  }
  DAT_01942168 = (int *)0x0;
  if (DAT_0194216c != (undefined4 *)0x0) {
    (**(code **)*DAT_0194216c)(1);
  }
  DAT_0194216c = (undefined4 *)0x0;
  return;
}



// 006d4940  PixelStorm::RibbonRenderer::vf14

void __thiscall
PixelStorm::RibbonRenderer::vf14
          (RibbonRenderer *this,undefined4 param_2,float param_3,ushort param_4,uint param_5,
          int *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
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
  float unaff_EBX;
  float unaff_ESI;
  float10 fVar24;
  double dVar25;
  float fStack_90;
  float fStack_84;
  
  pfVar6 = (float *)*param_6;
  fVar22 = param_7[6] * 0.0;
  fVar23 = param_7[3] * 0.0;
  fVar9 = param_7[9] * 0.0;
  fVar10 = *param_7 * param_3 + fVar23 + fVar22 + fVar9;
  fVar23 = *param_7 * 0.0 + fVar23;
  fVar11 = param_7[3] * param_3 + *param_7 * 0.0 + fVar22 + fVar9;
  fVar9 = param_7[6] * param_3 + fVar23 + fVar9;
  fVar8 = param_7[9] * 1.0 + fVar23 + fVar22;
  fVar22 = param_7[7] * 0.0;
  fVar23 = param_7[4] * 0.0;
  fVar13 = param_7[10] * 0.0;
  fVar14 = param_7[1] * param_3 + fVar23 + fVar22 + fVar13;
  fVar23 = param_7[1] * 0.0 + fVar23;
  fVar15 = param_7[4] * param_3 + param_7[1] * 0.0 + fVar22 + fVar13;
  fVar13 = param_7[7] * param_3 + fVar23 + fVar13;
  fVar12 = param_7[10] * 1.0 + fVar23 + fVar22;
  fVar16 = param_7[5] * 0.0;
  fVar22 = param_7[2];
  fVar17 = param_7[8] * 0.0;
  fVar18 = param_7[0xb] * 0.0;
  fVar19 = fVar22 * param_3 + fVar16 + fVar17 + fVar18;
  fVar16 = fVar22 * 0.0 + fVar16;
  fVar20 = param_7[8] * param_3 + fVar16 + fVar18;
  fVar18 = param_7[5] * param_3 + fVar22 * 0.0 + fVar17 + fVar18;
  pfVar7 = (float *)*DAT_01942168;
  fVar23 = pfVar7[4];
  fVar1 = pfVar7[1];
  fVar2 = *pfVar7;
  fVar3 = pfVar7[2];
  fVar4 = pfVar7[5];
  fVar5 = pfVar7[3];
  dVar25 = (double)(param_7[0xb] * 1.0 + fVar16 + fVar17);
  fVar17 = 1.0 / (fVar1 * 0.0 + fVar2 * 0.0 + fVar3 * 0.0 + 1.0);
  fVar16 = fVar17 * (fVar11 * fVar1 + fVar10 * fVar2 + fVar9 * fVar3 + fVar8);
  fVar21 = (float)((double)fVar18 * (double)fVar1 + (double)fVar19 * (double)fVar2 +
                   (double)fVar20 * (double)fVar3 + dVar25) * fVar17;
  fVar17 = (fVar15 * fVar1 + fVar14 * fVar2 + fVar13 * fVar3 + fVar12) * fVar17;
  if (param_4 == 0) {
    pfVar6[-0x1d] = fVar17;
    pfVar6[-0x1c] = fVar21;
    pfVar6[-0x1e] = fVar16;
    fVar1 = 1.0 / (fVar23 * 0.0 + fVar5 * 0.0 + fVar4 * 0.0 + 1.0);
    pfVar6[-0x18] = fVar1 * (fVar11 * fVar23 + fVar10 * fVar5 + fVar9 * fVar4 + fVar8);
    pfVar6[-0x17] = (fVar15 * fVar23 + fVar14 * fVar5 + fVar13 * fVar4 + fVar12) * fVar1;
    pfVar6[-0x16] =
         (float)((double)fVar18 * (double)fVar23 + (double)fVar19 * (double)fVar5 +
                 (double)fVar20 * (double)fVar4 + dVar25) * fVar1;
    fVar23 = (float)Color_PackRgbaFromFloats(param_2);
    pfVar6[-0x1b] = fVar23;
    if (this[0xa1] == (RibbonRenderer)0x0) {
      if (this[0xa2] != (RibbonRenderer)0x0) {
        pfVar6[-0x1b] = (float)((uint)fVar23 & 0xff000000);
      }
    }
    else {
      *(undefined1 *)((int)pfVar6 + -0x69) = 0;
    }
    pfVar6[-0x15] = pfVar6[-0x1b];
    (**(code **)(**(int **)(this + 0x90) + 0x2c))(param_2);
    (**(code **)(**(int **)(this + 0x94) + 0x2c))(param_2);
    fStack_84 = (float)((ulonglong)dVar25 >> 0x20);
    fVar24 = (float10)(**(code **)(**(int **)(this + 0x9c) + 0x2c))(param_2);
    pfVar6[-0x1a] = fStack_84;
    pfVar6[-0x19] = fVar22;
    pfVar6[-0x14] = fStack_84;
    pfVar6[-0x13] = fVar22 + (float)fVar24;
    pfVar6[-0x12] = pfVar6[-0x18];
    pfVar6[-0x11] = pfVar6[-0x17];
    pfVar6[-0x10] = pfVar6[-0x16];
    pfVar6[-0xf] = pfVar6[-0x15];
    pfVar6[-0xe] = pfVar6[-0x14];
    fVar22 = pfVar6[-0x13];
  }
  else {
    pfVar6[1] = fVar17;
    pfVar6[2] = fVar21;
    *pfVar6 = fVar16;
    fVar22 = 1.0 / (fVar23 * 0.0 + fVar5 * 0.0 + fVar4 * 0.0 + 1.0);
    pfVar6[0x18] = fVar22 * (fVar11 * fVar23 + fVar10 * fVar5 + fVar9 * fVar4 + fVar8);
    pfVar6[0x19] = (fVar15 * fVar23 + fVar14 * fVar5 + fVar13 * fVar4 + fVar12) * fVar22;
    pfVar6[0x1a] = (float)((double)fVar18 * (double)fVar23 + (double)fVar19 * (double)fVar5 +
                           (double)fVar20 * (double)fVar4 + dVar25) * fVar22;
    fVar22 = (float)Color_PackRgbaFromFloats(param_2);
    pfVar6[3] = fVar22;
    pfVar6[0x1b] = fVar22;
    (**(code **)(**(int **)(this + 0x90) + 0x2c))(param_2);
    (**(code **)(**(int **)(this + 0x94) + 0x2c))(param_2);
    (**(code **)(**(int **)(this + 0x98) + 0x2c))(param_2);
    fVar24 = (float10)(**(code **)(**(int **)(this + 0x9c) + 0x2c))(param_2);
    pfVar6[5] = unaff_ESI;
    pfVar6[0x1d] = unaff_ESI + (float)fVar24;
    fVar22 = (float)param_4 * fStack_90 + unaff_EBX;
    pfVar6[4] = fVar22;
    pfVar6[0x1c] = fVar22;
    pfVar6[0x1e] = *pfVar6;
    pfVar6[0x1f] = pfVar6[1];
    pfVar6[0x20] = pfVar6[2];
    pfVar6[0x21] = pfVar6[3];
    pfVar6[0x22] = pfVar6[4];
    pfVar6[0x23] = pfVar6[5];
    if (param_4 == param_5) goto LAB_006d521c;
    pfVar6[-0x1e] = *pfVar6;
    pfVar6[-0x1d] = pfVar6[1];
    pfVar6[-0x1c] = pfVar6[2];
    pfVar6[-0x1b] = pfVar6[3];
    pfVar6[-0x1a] = pfVar6[4];
    pfVar6[-0x19] = pfVar6[5];
    pfVar6[-0x18] = pfVar6[0x18];
    pfVar6[-0x17] = pfVar6[0x19];
    pfVar6[-0x16] = pfVar6[0x1a];
    pfVar6[-0x15] = pfVar6[0x1b];
    pfVar6[-0x14] = pfVar6[0x1c];
    pfVar6[-0x13] = pfVar6[0x1d];
    pfVar6[-0x12] = pfVar6[0x18];
    pfVar6[-0x11] = pfVar6[0x19];
    pfVar6[-0x10] = pfVar6[0x1a];
    pfVar6[-0xf] = pfVar6[0x1b];
    pfVar6[-0xe] = pfVar6[0x1c];
    fVar22 = pfVar6[0x1d];
  }
  pfVar6[-0xd] = fVar22;
LAB_006d521c:
  *param_6 = *param_6 + 0x90;
  return;
}



// 006d5230  Global_ReleaseSingletonB

/* AI name (med): releases global object then nulls it */

void Global_ReleaseSingletonB(void)

{
  if (DAT_01942170 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942170)(1);
  }
  DAT_01942170 = (undefined4 *)0x0;
  return;
}



// 006d5260  PixelStormRenderer_Init

/* AI name (high): constructs PixelStorm renderer, zeroes four fields */

void PixelStormRenderer_Init(undefined4 param_1)

{
  Renderer *in_ECX;
  
  PixelStorm::Renderer::ctor_dtor(in_ECX,param_1);
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  return;
}



// 006d5290  Renderer_ShutdownSubsystems

/* AI name (med): calls four subsystem teardowns then renderer dtor */

void Renderer_ShutdownSubsystems(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4b5c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  (**(code **)(**(int **)(in_ECX + 0x90) + 0x10))(DAT_01106d90 ^ (uint)(auStack_e + -6));
  (**(code **)(**(int **)(in_ECX + 0x94) + 0x10))();
  (**(code **)(**(int **)(in_ECX + 0x98) + 0x10))();
  (**(code **)(**(int **)(in_ECX + 0x9c) + 0x10))();
  local_4 = 0xffffffff;
  PixelStorm::Renderer::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 006d5320  PixelStorm::HexTubeRenderer::vf0E

undefined4 __thiscall PixelStorm::HexTubeRenderer::vf0E(HexTubeRenderer *this,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = TubeComponent::ctor_dtor((TubeComponent *)this,4);
  Obj_InitFromRecord(this,param_2);
  return uVar1;
}



// 006d5350  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4b614;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100934,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::TubeRenderer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01942188,0xb,0x16,8,&DAT_00f4091c);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_01942170 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006d5450  Renderer_ReadPassConfig

/* AI guess (low): Renderer_ReadPassConfig - reads renderer config fields via vtable calls
   AI name (med): reads renderer config fields via vtable calls */

void Renderer_ReadPassConfig(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  Table_FindIndexBinary(param_2,DAT_01942170);
  PixelStorm::Renderer::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    *(undefined1 *)(in_ECX + 0x8a) = 0;
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xa0,1);
    piVar1 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0xa1,1);
    (**(code **)(*piVar1 + 0x18))(in_ECX + 0xa2,1);
    uVar2 = ClassFactory_CreateObject(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x90) = uVar2;
    if (*(int *)(param_3 + 0xc) < 1) {
      uVar2 = ClassFactory_CreateObject(param_1,param_3,DAT_01941a54);
      *(undefined4 *)(in_ECX + 0x94) = uVar2;
      if (*(int *)(param_3 + 0xc) < 1) {
        uVar2 = ClassFactory_CreateObject(param_1,param_3,DAT_01941a54);
        *(undefined4 *)(in_ECX + 0x98) = uVar2;
        if (*(int *)(param_3 + 0xc) < 1) {
          uVar2 = ClassFactory_CreateObject(param_1,param_3,DAT_01941a54);
          *(undefined4 *)(in_ECX + 0x9c) = uVar2;
        }
      }
    }
  }
  return;
}



// 006d5540  Renderer_InitDefaults

/* AI guess (low): Renderer_InitDefaults - calls base vf02 then four init helpers
   AI name (med): calls base init then four init helpers */

void Renderer_InitDefaults(int *param_1,int param_2)

{
  int *piVar1;
  Renderer *in_ECX;
  
  PixelStorm::Renderer::vf02(in_ECX,param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0xa0,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0xa1,1);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0xa2,1);
    Stream_WriteLengthPrefixed(param_1,param_2);
    Stream_WriteLengthPrefixed(param_1,param_2);
    Stream_WriteLengthPrefixed(param_1,param_2);
    Stream_WriteLengthPrefixed(param_1,param_2);
  }
  return;
}



// 006d55d0  Render_ApplyTransformAndDraw

/* AI guess (low): Render_ApplyTransformAndDraw - transforms point then virtual draw call
   AI name (med): transforms point then virtual draw call */

void Render_ApplyTransformAndDraw
               (undefined4 param_1,float *param_2,undefined4 param_3,undefined4 *param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  int *in_ECX;
  undefined4 uVar2;
  float local_4c;
  float local_48;
  float local_44;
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
  float local_18;
  float local_14;
  
  cVar1 = (-(*(char *)((int)in_ECX + 0x53) != '\0') & 2U) + ((char)in_ECX[0x15] != '\0');
  if (cVar1 == '\0') goto LAB_006d5717;
  local_40 = *param_4;
  local_18 = (float)param_4[10];
  local_14 = (float)param_4[0xb];
  local_3c = param_4[1];
  local_38 = param_4[2];
  local_34 = param_4[3];
  local_30 = param_4[4];
  local_2c = param_4[5];
  local_28 = param_4[6];
  local_24 = param_4[7];
  local_20 = param_4[8];
  local_1c = (float)param_4[9];
  local_4c = *param_2 - local_1c;
  local_48 = param_2[1] - local_18;
  local_44 = param_2[2] - local_14;
  if (cVar1 == '\x01') {
    uVar2 = 1;
LAB_006d570a:
    Matrix_BuildOrthonormalFrame(&local_4c,2,uVar2,0xffffffff);
  }
  else {
    if (cVar1 == '\x02') {
      uVar2 = 0;
      goto LAB_006d570a;
    }
    if (cVar1 == '\x03') {
      Basis_BuildOrthonormal(&local_4c,param_3,2,1);
    }
  }
  param_4 = &local_40;
LAB_006d5717:
  (**(code **)(*in_ECX + 0x50))(param_1,param_5,param_6,param_7,param_8,param_4);
  return;
}



// 006d5740  Singleton_Release01942174

/* AI guess (low): Singleton_Release01942174 - Releases global object if set, clears pointer
   AI name (med): releases global object if set, clears pointer */

void Singleton_Release01942174(void)

{
  if (DAT_01942174 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942174)(1);
  }
  DAT_01942174 = (undefined4 *)0x0;
  return;
}



// 006d57a0  PixelStorm::GlowRenderer::vf0F

void __thiscall
PixelStorm::GlowRenderer::vf0F
          (GlowRenderer *this,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  ProjectionRenderer::vf0F((ProjectionRenderer *)this,param_2,param_3,param_4,param_5);
  *(undefined4 *)(param_4 + 0x10) = 0;
  *(undefined4 *)(param_4 + 0x14) = 0;
  *(undefined4 *)(param_4 + 0x18) = 0;
  return;
}



// 006d5810  PixelStorm::GlowRenderer::vf00

GlowRenderer * __thiscall PixelStorm::GlowRenderer::vf00(GlowRenderer *this,byte param_2)

{
  *(undefined ***)this = vftable;
  BillboardRenderer::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006d5840  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4b654;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100938,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::GlowRenderer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_0194217c,0xb,0x25,8,&DAT_00f40954);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006d57d0;
  DAT_01942174 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006d5940  PixelStorm::GlowRenderer::vf01

void __thiscall
PixelStorm::GlowRenderer::vf01(GlowRenderer *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01942174);
  BillboardRenderer::vf01((BillboardRenderer *)this,param_2,uVar1,iVar3);
  if (*(int *)(param_4 + 0xc) < 1) {
    this[0x8a] = (GlowRenderer)0x8;
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(this + 0xa8,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(this + 0xac,4);
    (**(code **)(*piVar2 + 0x18))(this + 0xb0,4);
  }
  return;
}



// 006d59c0  PixelStorm::GlowRenderer::vf02

void __thiscall PixelStorm::GlowRenderer::vf02(GlowRenderer *this,int *param_2,int param_3)

{
  int *piVar1;
  
  BillboardRenderer::vf02((BillboardRenderer *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0xa8,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(this + 0xac,4);
    (**(code **)(*piVar1 + 0x1c))(this + 0xb0,4);
  }
  return;
}



// 006d5a20  PixelStorm::GlowRenderer::vf14

void __thiscall
PixelStorm::GlowRenderer::vf14
          (GlowRenderer *this,int param_2,float *param_3,int param_4,float *param_5,float *param_6)

{
  float *pfVar1;
  float fVar2;
  ushort uVar3;
  float *pfVar4;
  char cVar5;
  code *pcVar6;
  bool bVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  undefined1 local_3c [8];
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  uVar3 = *(ushort *)(param_2 + 0x146);
  fVar9 = param_3[uVar3 + 6] - *(float *)(param_4 + 0x1c);
  param_3[uVar3 + 6] = fVar9;
  pfVar1 = param_3 + *(ushort *)(param_2 + 0x146) + 5;
  if (fVar9 <= 0.0) {
    param_3[uVar3 + 6] = 1.0 / *(float *)(this + 0xa8);
    pfVar4 = (float *)**(undefined4 **)(param_4 + 8);
    fVar9 = pfVar4[2];
    fVar10 = pfVar4[1];
    fVar2 = *pfVar4;
    local_20 = param_5[3] * fVar10 + fVar2 * *param_5 + param_5[6] * fVar9 + param_5[9];
    local_1c = param_5[1] * fVar2 + param_5[4] * fVar10 + param_5[7] * fVar9 + param_5[10];
    local_18 = param_5[2] * fVar2 + param_5[5] * fVar10 + param_5[8] * fVar9 + param_5[0xb];
    local_30 = *param_6 - local_20;
    local_2c = param_6[1] - local_1c;
    local_34 = param_6[2] - local_18;
    local_24 = SQRT(local_30 * local_30 + local_2c * local_2c + local_34 * local_34);
    local_28 = 1.0 / local_24;
    local_30 = local_30 * local_28;
    local_2c = local_2c * local_28;
    local_28 = local_34 * local_28;
    pcVar6 = DecodePointer(DAT_01941a08);
    cVar5 = (*pcVar6)(&local_30,local_3c);
    if (cVar5 == '\0') {
      fVar9 = 1.0;
    }
    else {
      fVar9 = 0.0;
    }
    *pfVar1 = fVar9;
  }
  pfVar4 = param_3 + *(ushort *)(param_2 + 0x146) + 4;
  if (*param_3 == 0.0) {
    *pfVar4 = *pfVar1;
    return;
  }
  fVar9 = *pfVar4;
  if (fVar9 <= *pfVar1) {
    if (*pfVar1 <= fVar9) {
      return;
    }
    fVar9 = *(float *)(param_4 + 0x1c) / *(float *)(this + 0xac) + fVar9;
    *pfVar4 = fVar9;
    fVar10 = *pfVar1;
    bVar8 = fVar9 == fVar10;
    bVar7 = fVar9 < fVar10;
  }
  else {
    fVar9 = fVar9 - *(float *)(param_4 + 0x1c) / *(float *)(this + 0xb0);
    *pfVar4 = fVar9;
    fVar10 = *pfVar1;
    bVar8 = fVar10 == fVar9;
    bVar7 = fVar10 < fVar9;
  }
  if (!bVar7 && !bVar8) {
    *pfVar4 = fVar10;
  }
  return;
}



// 006d5d70  PixelStorm::GlowRenderer::vf13

void __thiscall
PixelStorm::GlowRenderer::vf13
          (GlowRenderer *this,float *param_2,undefined4 param_3,int param_4,undefined4 *param_5,
          float *param_6)

{
  longlong lVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float unaff_EBP;
  ushort in_FPUControlWord;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fStack_14;
  int local_c;
  uint uStack_8;
  
  pfVar2 = (float *)*param_5;
  fVar8 = *(float *)(param_4 + (uint)*(ushort *)((int)param_2 + 0x146) * 4) *
          *(float *)(param_4 + 0x40);
  fVar9 = *(float *)(param_4 + 4 + (uint)*(ushort *)((int)param_2 + 0x146) * 4) *
          *(float *)(param_4 + 0x40);
  *pfVar2 = param_6[3] * fVar9 + *param_6 * fVar8 + param_6[6] * 0.0 + param_6[9];
  pfVar2[1] = param_6[1] * fVar8 + param_6[4] * fVar9 + param_6[7] * 0.0 + param_6[10];
  pfVar2[2] = param_6[2] * fVar8 + param_6[5] * fVar9 + param_6[8] * 0.0 + param_6[0xb];
  fVar8 = -0.0 - fVar8;
  pfVar2[6] = param_6[3] * fVar9 + *param_6 * fVar8 + param_6[6] * 0.0 + param_6[9];
  pfVar2[7] = param_6[1] * fVar8 + param_6[4] * fVar9 + param_6[7] * 0.0 + param_6[10];
  pfVar2[8] = param_6[2] * fVar8 + param_6[5] * fVar9 + param_6[8] * 0.0 + param_6[0xb];
  fVar9 = -0.0 - fVar9;
  pfVar2[0xc] = param_6[3] * fVar9 + *param_6 * fVar8 + param_6[6] * 0.0 + param_6[9];
  pfVar2[0xd] = param_6[1] * fVar8 + param_6[4] * fVar9 + param_6[7] * 0.0 + param_6[10];
  fVar10 = -0.0 - fVar8;
  pfVar2[0xe] = param_6[2] * fVar8 + param_6[5] * fVar9 + param_6[8] * 0.0 + param_6[0xb];
  pfVar2[0x12] = pfVar2[0xc];
  pfVar2[0x13] = pfVar2[0xd];
  pfVar2[0x14] = pfVar2[0xe];
  pfVar2[0x18] = param_6[3] * fVar9 + *param_6 * fVar10 + param_6[6] * 0.0 + param_6[9];
  pfVar2[0x19] = param_6[1] * fVar10 + param_6[4] * fVar9 + param_6[7] * 0.0 + param_6[10];
  iVar3 = *(int *)(this + 0x68);
  pfVar2[0x1a] = param_6[2] * fVar10 + param_6[5] * fVar9 + param_6[8] * 0.0 + param_6[0xb];
  pfVar2[0x1e] = *pfVar2;
  pfVar2[0x1f] = pfVar2[1];
  pfVar2[0x20] = pfVar2[2];
  (**(code **)(**(int **)(iVar3 + 0x24) + 0x2c))(param_3);
  fVar5 = (float10)(**(code **)(**(int **)(iVar3 + 0x30) + 0x2c))(param_3);
  param_2 = (float *)(uint)in_FPUControlWord;
  local_c = (int)((ulonglong)(longlong)ROUND(fVar5 * (float10)255.0) >> 0x20);
  (**(code **)(**(int **)(iVar3 + 0x28) + 0x2c))(param_3);
  fVar5 = (float10)(**(code **)(**(int **)(iVar3 + 0x2c) + 0x2c))(param_3);
  iVar3 = 1;
  lVar1 = (longlong)ROUND(fVar5 * (float10)*param_2 * (float10)255.0);
  fStack_14 = (float)((ulonglong)lVar1 >> 0x20);
  pfVar2[3] = (float)((uint)lVar1 & 0xff | uStack_8);
  if (1 < *(ushort *)(local_c + 0x142)) {
    pfVar4 = pfVar2 + 9;
    do {
      *pfVar4 = pfVar2[3];
      iVar3 = iVar3 + 1;
      pfVar4 = pfVar4 + 6;
    } while (iVar3 < (int)(uint)*(ushort *)(local_c + 0x142));
  }
  fVar5 = (float10)(**(code **)(**(int **)((int)unaff_EBP + 0xa0) + 0x2c))(param_3);
  fVar6 = (float10)(**(code **)(**(int **)((int)unaff_EBP + 0xa4) + 0x2c))(param_3);
  (**(code **)(**(int **)((int)unaff_EBP + 0x98) + 0x2c))(param_3);
  fVar7 = (float10)(**(code **)(**(int **)((int)unaff_EBP + 0x9c) + 0x2c))(param_3);
  pfVar2[4] = unaff_EBP;
  pfVar2[5] = fStack_14;
  pfVar2[10] = (float)fVar6;
  pfVar2[0x10] = (float)fVar6;
  pfVar2[0xb] = fStack_14;
  pfVar2[0x11] = (float)((float10)fStack_14 + fVar7);
  pfVar2[0x16] = pfVar2[0x10];
  pfVar2[0x17] = pfVar2[0x11];
  pfVar2[0x1c] = unaff_EBP;
  pfVar2[0x1d] = (float)((float10)fStack_14 + fVar7);
  *(int *)(float)fVar5 = *(int *)(float)fVar5 + 0x90;
  pfVar2[0x22] = pfVar2[4];
  pfVar2[0x23] = pfVar2[5];
  return;
}



// 006d6370  Singleton_Release_D

/* AI name (med): calls virtual delete and nulls global */

void Singleton_Release_D(void)

{
  if (DAT_01942178 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942178)(1);
  }
  DAT_01942178 = (undefined4 *)0x0;
  return;
}



// 006d63d0  PixelStorm::CardRenderer::ctor_dtor

void __thiscall PixelStorm::CardRenderer::ctor_dtor(CardRenderer *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4b678;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  if (*(int **)(this + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa8) + 0x10))(uVar1);
  }
  local_4 = 0xffffffff;
  BillboardRenderer::ctor_dtor((BillboardRenderer *)this);
  ExceptionList = local_c;
  return;
}



// 006d6440  PixelStorm::AreaGlowRenderer::vf0E
// (thunk/external - skipped)

// 006d6490  PixelStorm::CardRenderer::vf00

CardRenderer * __thiscall PixelStorm::CardRenderer::vf00(CardRenderer *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006d64c0  PixelStorm::CardRenderer::vf01

void __thiscall
PixelStorm::CardRenderer::vf01(CardRenderer *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01942178);
  BillboardRenderer::vf01((BillboardRenderer *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0xa8) = uVar1;
  }
  return;
}



// 006d6510  PixelStorm::CardRenderer::vf02

void __thiscall PixelStorm::CardRenderer::vf02(CardRenderer *this,undefined4 param_2,int param_3)

{
  BillboardRenderer::vf02((BillboardRenderer *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_WriteLengthPrefixed(param_2,param_3);
  }
  return;
}



// 006d6540  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4b6c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100964,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::CardRenderer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_0194217c,0xb,0x15,9,&DAT_00f409e4);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006d6450;
  DAT_01942178 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006d6640  PixelStorm::CardRenderer::vf13

void __thiscall
PixelStorm::CardRenderer::vf13
          (CardRenderer *this,int param_2,undefined4 param_3,int param_4,int *param_5,float *param_6
          )

{
  float *pfVar1;
  int *piVar2;
  code *pcVar3;
  float fVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  float fVar10;
  undefined8 uVar11;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar1 = (float *)*param_5;
  uVar11 = CONCAT44(unaff_ESI,unaff_EDI);
  fVar7 = *(float *)(param_4 + (uint)*(ushort *)(param_2 + 0x146) * 4) * *(float *)(param_4 + 0x40);
  fVar8 = *(float *)(param_4 + (uint)*(ushort *)(param_2 + 0x146) * 4 + 4) *
          *(float *)(param_4 + 0x40);
  fVar4 = (float)Color_PackRgbaFromFloats(param_3);
  *pfVar1 = param_6[3] * fVar8 + *param_6 * fVar7 + param_6[6] * 0.0 + param_6[9];
  pfVar1[1] = param_6[1] * fVar7 + fVar8 * param_6[4] + param_6[7] * 0.0 + param_6[10];
  pfVar1[2] = param_6[2] * fVar7 + param_6[5] * fVar8 + param_6[8] * 0.0 + param_6[0xb];
  pfVar1[0x1e] = param_6[3] * fVar8 + *param_6 * fVar7 + param_6[6] * 0.0 + param_6[9];
  pfVar1[0x1f] = param_6[1] * fVar7 + fVar8 * param_6[4] + param_6[7] * 0.0 + param_6[10];
  pfVar1[0x20] = param_6[2] * fVar7 + param_6[5] * fVar8 + param_6[8] * 0.0 + param_6[0xb];
  fVar7 = -0.0 - fVar7;
  pfVar1[6] = param_6[3] * fVar8 + *param_6 * fVar7 + param_6[6] * 0.0 + param_6[9];
  pfVar1[7] = param_6[1] * fVar7 + fVar8 * param_6[4] + param_6[7] * 0.0 + param_6[10];
  pfVar1[8] = param_6[2] * fVar7 + param_6[5] * fVar8 + param_6[8] * 0.0 + param_6[0xb];
  fVar8 = -0.0 - fVar8;
  pfVar1[0xc] = param_6[3] * fVar8 + *param_6 * fVar7 + param_6[6] * 0.0 + param_6[9];
  pfVar1[0xd] = param_6[1] * fVar7 + fVar8 * param_6[4] + param_6[7] * 0.0 + param_6[10];
  pfVar1[0xe] = param_6[2] * fVar7 + param_6[5] * fVar8 + param_6[8] * 0.0 + param_6[0xb];
  pfVar1[0x12] = param_6[3] * fVar8 + *param_6 * fVar7 + param_6[6] * 0.0 + param_6[9];
  pfVar1[0x13] = param_6[1] * fVar7 + fVar8 * param_6[4] + param_6[7] * 0.0 + param_6[10];
  fVar10 = -0.0 - fVar7;
  pfVar1[0x14] = param_6[2] * fVar7 + param_6[5] * fVar8 + param_6[8] * 0.0 + param_6[0xb];
  pfVar1[0x18] = param_6[3] * fVar8 + *param_6 * fVar10 + param_6[6] * 0.0 + param_6[9];
  piVar2 = *(int **)(this + 0xa0);
  pfVar1[0x19] = param_6[1] * fVar10 + fVar8 * param_6[4] + param_6[7] * 0.0 + param_6[10];
  pcVar3 = *(code **)(*piVar2 + 0x2c);
  pfVar1[0x1a] = param_6[2] * fVar10 + param_6[5] * fVar8 + param_6[8] * 0.0 + param_6[0xb];
  (*pcVar3)(param_3,uVar11);
  (**(code **)(**(int **)(this + 0xa4) + 0x2c))(param_3);
  fVar5 = (float10)(**(code **)(**(int **)(this + 0x98) + 0x2c))(param_3);
  piVar2 = (int *)(float)fVar5;
  fVar5 = (float10)(**(code **)(**(int **)(this + 0x9c) + 0x2c))(param_3);
  if ((*(int **)(this + 0xa8))[2] != 0) {
    fVar6 = (float10)(**(code **)(**(int **)(this + 0xa8) + 0x2c))(param_3);
    dVar9 = (double)((int)((float)fVar6 * fStack_8) & 0xffff);
    _CIfmod();
    fStack_c = (float)piVar2 * (float)dVar9 + fStack_c;
    fVar6 = (float10)_CIfmod();
    fStack_8 = (float)fVar6;
  }
  fVar7 = fStack_4 + fStack_c;
  fVar8 = (float)fVar5 + fStack_8;
  pfVar1[3] = fVar4;
  pfVar1[9] = fVar4;
  pfVar1[0xf] = fVar4;
  pfVar1[0x15] = fVar4;
  pfVar1[0x1b] = fVar4;
  pfVar1[0x21] = fVar4;
  pfVar1[4] = fStack_c;
  pfVar1[5] = fStack_8;
  pfVar1[10] = fVar7;
  pfVar1[0xb] = fStack_8;
  pfVar1[0x10] = fVar7;
  pfVar1[0x11] = fVar8;
  pfVar1[0x16] = fVar7;
  pfVar1[0x17] = fVar8;
  pfVar1[0x1c] = fStack_c;
  pfVar1[0x1d] = fVar8;
  pfVar1[0x22] = fStack_c;
  pfVar1[0x23] = fStack_8;
  *piVar2 = *piVar2 + 0x90;
  return;
}



// 006d6d90  Cleanup_DeleteGlobalObj_194217c

/* AI name (med): deletes global via vtable then nulls */

void Cleanup_DeleteGlobalObj_194217c(void)

{
  if (DAT_0194217c != (undefined4 *)0x0) {
    (**(code **)*DAT_0194217c)(1);
  }
  DAT_0194217c = (undefined4 *)0x0;
  return;
}



// 006d6dc0  PixelStorm::BillboardRenderer::ctor_dtor

BillboardRenderer * __thiscall
PixelStorm::BillboardRenderer::ctor_dtor(BillboardRenderer *this,undefined4 param_2)

{
  Renderer::ctor_dtor((Renderer *)this,param_2);
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined ***)this = vftable;
  return this;
}



// 006d6e00  PixelStorm::BillboardRenderer::ctor_dtor

void __thiscall PixelStorm::BillboardRenderer::ctor_dtor(BillboardRenderer *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4b6e8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  (**(code **)(**(int **)(this + 0x90) + 0x10))(uVar1);
  (**(code **)(**(int **)(this + 0x94) + 0x10))();
  (**(code **)(**(int **)(this + 0x98) + 0x10))();
  (**(code **)(**(int **)(this + 0x9c) + 0x10))();
  (**(code **)(**(int **)(this + 0xa0) + 0x10))();
  (**(code **)(**(int **)(this + 0xa4) + 0x10))();
  local_4 = 0xffffffff;
  Renderer::ctor_dtor((Renderer *)this);
  ExceptionList = local_c;
  return;
}



// 006d6f10  PixelStorm::BillboardRenderer::vf00

BillboardRenderer * __thiscall
PixelStorm::BillboardRenderer::vf00(BillboardRenderer *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006d6f40  PixelStorm::BillboardRenderer::vf01

void __thiscall
PixelStorm::BillboardRenderer::vf01
          (BillboardRenderer *this,undefined4 param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_0194217c);
  Renderer::vf01((Renderer *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    this[0x8a] = (BillboardRenderer)0x4;
    *(undefined4 *)(this + 0x4c) = 4;
    this[0x51] = (BillboardRenderer)0x3;
    this[0x52] = (BillboardRenderer)0x2;
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x90) = uVar1;
    if (*(int *)(param_4 + 0xc) < 1) {
      uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
      *(undefined4 *)(this + 0xa0) = uVar1;
      if (*(int *)(param_4 + 0xc) < 1) {
        uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
        *(undefined4 *)(this + 0xa4) = uVar1;
        if (*(int *)(param_4 + 0xc) < 1) {
          uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
          *(undefined4 *)(this + 0x98) = uVar1;
          if (*(int *)(param_4 + 0xc) < 1) {
            uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
            *(undefined4 *)(this + 0x9c) = uVar1;
            if ((*(int *)(param_4 + 0xc) < 1) && (0x5fffff < (*param_3 & 0xfff00000))) {
              uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
              *(undefined4 *)(this + 0x94) = uVar1;
            }
          }
        }
      }
    }
  }
  return;
}



// 006d7050  PixelStorm::BillboardRenderer::vf02

void __thiscall
PixelStorm::BillboardRenderer::vf02(BillboardRenderer *this,undefined4 param_2,int param_3)

{
  Renderer::vf02((Renderer *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
  }
  return;
}



// 006d70c0  PixelStorm::ProjectionRenderer::vf0F

void __thiscall
PixelStorm::ProjectionRenderer::vf0F
          (ProjectionRenderer *this,undefined4 param_2,undefined4 param_3,float *param_4,
          undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  HexTubeRenderer::vf0F((HexTubeRenderer *)this,param_2,param_3,param_4,param_5);
  fVar3 = (float10)(**(code **)(**(int **)(this + 0x90) + 0x2c))(param_2);
  fVar1 = (float)fVar3;
  fVar2 = 1.0 / SQRT(fVar1 * fVar1 + 1.0);
  *param_4 = fVar2;
  param_4[1] = fVar2 * fVar1;
  return;
}



// 006d7150  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4b734;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100990,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::BillboardRenderer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01942188,0xb,0x24,8,&DAT_00f40a70);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006d6eb0;
  DAT_0194217c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006d7250  PixelStorm::BillboardRenderer::vf13

void __thiscall
PixelStorm::BillboardRenderer::vf13
          (BillboardRenderer *this,float param_2,undefined4 param_3,int param_4,undefined4 *param_5,
          float *param_6)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float unaff_ESI;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *unaff_retaddr;
  
  pfVar1 = (float *)*param_5;
  fVar6 = *(float *)(param_4 + (uint)*(ushort *)((int)param_2 + 0x146) * 4) *
          *(float *)(param_4 + 0x40);
  fVar7 = *(float *)(param_4 + 4 + (uint)*(ushort *)((int)param_2 + 0x146) * 4) *
          *(float *)(param_4 + 0x40);
  *pfVar1 = param_6[3] * fVar7 + *param_6 * fVar6 + param_6[6] * 0.0 + param_6[9];
  pfVar1[1] = param_6[1] * fVar6 + param_6[4] * fVar7 + param_6[7] * 0.0 + param_6[10];
  pfVar1[2] = param_6[2] * fVar6 + param_6[5] * fVar7 + param_6[8] * 0.0 + param_6[0xb];
  fVar6 = -0.0 - fVar6;
  pfVar1[6] = param_6[3] * fVar7 + *param_6 * fVar6 + param_6[6] * 0.0 + param_6[9];
  pfVar1[7] = param_6[1] * fVar6 + param_6[4] * fVar7 + param_6[7] * 0.0 + param_6[10];
  pfVar1[8] = param_6[2] * fVar6 + param_6[5] * fVar7 + param_6[8] * 0.0 + param_6[0xb];
  fVar7 = -0.0 - fVar7;
  pfVar1[0xc] = param_6[3] * fVar7 + *param_6 * fVar6 + param_6[6] * 0.0 + param_6[9];
  pfVar1[0xd] = param_6[1] * fVar6 + param_6[4] * fVar7 + param_6[7] * 0.0 + param_6[10];
  fVar8 = -0.0 - fVar6;
  pfVar1[0xe] = param_6[2] * fVar6 + param_6[5] * fVar7 + param_6[8] * 0.0 + param_6[0xb];
  pfVar1[0x12] = pfVar1[0xc];
  pfVar1[0x13] = pfVar1[0xd];
  pfVar1[0x14] = pfVar1[0xe];
  pfVar1[0x18] = param_6[3] * fVar7 + *param_6 * fVar8 + param_6[6] * 0.0 + param_6[9];
  pfVar1[0x19] = param_6[1] * fVar8 + param_6[4] * fVar7 + param_6[7] * 0.0 + param_6[10];
  pfVar1[0x1a] = param_6[2] * fVar8 + param_6[5] * fVar7 + param_6[8] * 0.0 + param_6[0xb];
  pfVar1[0x1e] = *pfVar1;
  pfVar1[0x1f] = pfVar1[1];
  pfVar1[0x20] = pfVar1[2];
  fVar6 = (float)Color_PackRgbaFromFloats(param_3);
  pfVar1[3] = fVar6;
  iVar2 = 1;
  if (1 < *(ushort *)((int)param_2 + 0x142)) {
    pfVar3 = pfVar1 + 9;
    do {
      *pfVar3 = pfVar1[3];
      iVar2 = iVar2 + 1;
      pfVar3 = pfVar3 + 6;
    } while (iVar2 < (int)(uint)*(ushort *)((int)param_2 + 0x142));
  }
  (**(code **)(**(int **)(this + 0xa0) + 0x2c))(param_3);
  fVar4 = (float10)(**(code **)(**(int **)(this + 0xa4) + 0x2c))(param_3);
  (**(code **)(**(int **)(this + 0x98) + 0x2c))(param_3);
  fVar5 = (float10)(**(code **)(**(int **)(this + 0x9c) + 0x2c))(param_3);
  pfVar1[4] = (float)fVar4;
  pfVar1[5] = unaff_ESI;
  pfVar1[10] = param_2;
  pfVar1[0x10] = param_2;
  pfVar1[0xb] = unaff_ESI;
  pfVar1[0x11] = (float)((float10)unaff_ESI + fVar5);
  pfVar1[0x16] = pfVar1[0x10];
  pfVar1[0x17] = pfVar1[0x11];
  pfVar1[0x1c] = (float)fVar4;
  pfVar1[0x1d] = (float)((float10)unaff_ESI + fVar5);
  *unaff_retaddr = *unaff_retaddr + 0x90;
  pfVar1[0x22] = pfVar1[4];
  pfVar1[0x23] = pfVar1[5];
  return;
}



// 006d7740  Global_ReleaseSingleton

/* AI name (med): releases global holder then nulls it */

void Global_ReleaseSingleton(void)

{
  if (DAT_01942180 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942180)(1);
  }
  DAT_01942180 = (undefined4 *)0x0;
  return;
}



// 006d77a0  PixelStorm::ShardRenderer::ctor_dtor

void __thiscall PixelStorm::ShardRenderer::ctor_dtor(ShardRenderer *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4b758;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  (**(code **)(**(int **)(this + 0x90) + 0x10))(uVar1);
  local_4 = 0xffffffff;
  Renderer::ctor_dtor((Renderer *)this);
  ExceptionList = local_c;
  return;
}



// 006d7850  PixelStorm::ShardRenderer::vf00

ShardRenderer * __thiscall PixelStorm::ShardRenderer::vf00(ShardRenderer *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006d7880  PixelStorm::ShardRenderer::vf01

void __thiscall
PixelStorm::ShardRenderer::vf01
          (ShardRenderer *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01942180);
  Renderer::vf01((Renderer *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    this[0x8a] = (ShardRenderer)0x4;
    *(undefined4 *)(this + 0x4c) = 4;
    this[0x51] = (ShardRenderer)0x3;
    this[0x52] = (ShardRenderer)0x1;
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x90) = uVar1;
  }
  return;
}



// 006d78f0  PixelStorm::ShardRenderer::vf02

void __thiscall PixelStorm::ShardRenderer::vf02(ShardRenderer *this,undefined4 param_2,int param_3)

{
  Renderer::vf02((Renderer *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_WriteLengthPrefixed(param_2,param_3);
  }
  return;
}



// 006d7920  PixelStorm::ShardRenderer::vf0F

void __thiscall
PixelStorm::ShardRenderer::vf0F
          (ShardRenderer *this,undefined4 param_2,undefined4 param_3,float *param_4,
          undefined4 param_5)

{
  float10 fVar1;
  
  HexTubeRenderer::vf0F((HexTubeRenderer *)this,param_2,param_3,param_4,param_5);
  (**(code **)(**(int **)(this + 0x90) + 0x2c))(param_2);
  fVar1 = (float10)_CIsin();
  *param_4 = (float)fVar1;
  return;
}



// 006d7970  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4b7a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100994,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::ShardRenderer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01942188,0xb,0x14,7,&DAT_00f40b08);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006d7810;
  DAT_01942180 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006d7a70  PixelStorm::ShardRenderer::vf13

void __thiscall
PixelStorm::ShardRenderer::vf13
          (undefined4 param_1,int param_2,undefined4 param_3,int param_4,int *param_5,float *param_6
          )

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = *(float *)(param_4 + 0x40);
  fVar4 = *(float *)(param_4 + (uint)*(ushort *)(param_2 + 0x146) * 4);
  fVar3 = fVar2 * -0.5;
  pfVar1 = (float *)*param_5;
  *pfVar1 = fVar3 * param_6[3] + *param_6 * 0.0 + param_6[6] * 0.0 + param_6[9];
  pfVar1[1] = param_6[4] * fVar3 + param_6[1] * 0.0 + param_6[7] * 0.0 + param_6[10];
  pfVar1[2] = param_6[5] * fVar3 + param_6[2] * 0.0 + param_6[8] * 0.0 + param_6[0xb];
  fVar2 = fVar2 * fVar4;
  fVar3 = -0.0 - fVar3;
  pfVar1[4] = *param_6 * fVar2 + fVar3 * param_6[3] + param_6[6] * 0.0 + param_6[9];
  pfVar1[5] = param_6[1] * fVar2 + param_6[4] * fVar3 + param_6[7] * 0.0 + param_6[10];
  fVar4 = -0.0 - fVar2;
  pfVar1[6] = param_6[5] * fVar3 + fVar2 * param_6[2] + param_6[8] * 0.0 + param_6[0xb];
  pfVar1[8] = *param_6 * fVar4 + fVar3 * param_6[3] + param_6[6] * 0.0 + param_6[9];
  pfVar1[9] = param_6[1] * fVar4 + param_6[4] * fVar3 + param_6[7] * 0.0 + param_6[10];
  pfVar1[10] = param_6[5] * fVar3 + fVar4 * param_6[2] + param_6[8] * 0.0 + param_6[0xb];
  fVar2 = (float)Color_PackRgbaFromFloats(param_3);
  pfVar1[3] = fVar2;
  pfVar1[0xb] = fVar2;
  pfVar1[7] = fVar2;
  *param_5 = *param_5 + 0x30;
  return;
}



// 006d7d70  Global_ReleaseSingleton_01942184

/* AI name (med): Releases global singleton pointer and clears it */

void Global_ReleaseSingleton_01942184(void)

{
  if (DAT_01942184 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942184)(1);
  }
  DAT_01942184 = (undefined4 *)0x0;
  return;
}



// 006d7e10  PixelStorm::PointRenderer::vf00

PointRenderer * __thiscall PixelStorm::PointRenderer::vf00(PointRenderer *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Renderer::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006d7e40  PixelStorm::PointRenderer::vf01

void __thiscall
PixelStorm::PointRenderer::vf01
          (PointRenderer *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01942184);
  Renderer::vf01((Renderer *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    this[0x8a] = (PointRenderer)0x0;
    *(undefined4 *)(this + 0x4c) = 1;
    this[0x51] = (PointRenderer)0x1;
    this[0x52] = (PointRenderer)0x1;
  }
  return;
}



// 006d7e90  PixelStorm::Renderer::vf02
// (thunk/external - skipped)

// 006d7ea0  PixelStorm::PointRenderer::vf13

void __thiscall
PixelStorm::PointRenderer::vf13
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5,
          int param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)*param_5;
  *puVar1 = *(undefined4 *)(param_6 + 0x24);
  puVar1[1] = *(undefined4 *)(param_6 + 0x28);
  puVar1[2] = *(undefined4 *)(param_6 + 0x2c);
  uVar2 = Color_PackRgbaFromFloats(param_3);
  puVar1[3] = uVar2;
  *param_5 = *param_5 + 0x10;
  return;
}



// 006d7ee0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4b7e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011009c0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::PointRenderer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01942188,0xb,0x12,7,&DAT_00f40ba0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006d7dd0;
  DAT_01942184 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006d7fe0  Global_ReleaseObj01942188

/* AI name (med): destroys global object, clears pointer */

void Global_ReleaseObj01942188(void)

{
  if (DAT_01942188 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942188)(1);
  }
  DAT_01942188 = (undefined4 *)0x0;
  return;
}



// 006d8010  PixelStorm::AreaGlowRenderer::vf0E

undefined4 __thiscall PixelStorm::AreaGlowRenderer::vf0E(AreaGlowRenderer *this,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = PixelStorm_CreateComponent(4);
  Obj_InitFromRecord(this,param_2);
  return uVar1;
}



// 006d8040  PixelStorm::HexTubeRenderer::vf0F

void __thiscall PixelStorm::HexTubeRenderer::vf0F(void)

{
  return;
}



// 006d8050  PixelStorm::ProjectionRenderer::vf10

void __thiscall PixelStorm::ProjectionRenderer::vf10(void)

{
  return;
}



// 006d8060  PixelStorm::LightRenderer::vf13

void __thiscall PixelStorm::LightRenderer::vf13(void)

{
  return;
}



// 006d8170  Basis_BuildFromNormal

/* AI name (med): builds orthonormal basis from normal via cross products */

void Basis_BuildFromNormal(float *param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_24;
  float local_20;
  float local_10;
  
  fVar11 = *param_1;
  fVar12 = fVar11 * fVar11 + param_1[1] * param_1[1] + param_1[2] * param_1[2];
  if (ABS(fVar12 - 0.0) <= 1e-06) {
    return;
  }
  fVar10 = *(float *)(in_ECX + 4 + param_3 * 0xc);
  fVar14 = *(float *)(in_ECX + 8 + param_3 * 0xc);
  fVar3 = *(float *)(in_ECX + param_3 * 0xc);
  pfVar1 = (float *)(in_ECX + param_3 * 0xc);
  fVar13 = fVar10 * param_1[2] - fVar14 * param_1[1];
  fVar14 = fVar14 * fVar11 - param_1[2] * fVar3;
  fVar10 = param_1[1] * fVar3 - fVar10 * fVar11;
  fVar3 = fVar13 * fVar13 + fVar14 * fVar14 + fVar10 * fVar10;
  if (param_4 == -1) {
    if (ABS(fVar3 - 0.0) <= 1e-06) {
      return;
    }
    param_4 = (3 - param_2) - param_3;
    fVar11 = 1.0 / SQRT(fVar3);
    fVar13 = fVar11 * fVar13;
    local_24 = *pfVar1;
    fVar14 = fVar14 * fVar11;
    fVar10 = fVar10 * fVar11;
    fVar3 = 1.0 / SQRT(local_24 * local_24 + pfVar1[1] * pfVar1[1] + pfVar1[2] * pfVar1[2]);
    local_24 = fVar3 * local_24;
    local_20 = pfVar1[1] * fVar3;
    fVar3 = pfVar1[2] * fVar3;
    if ((param_3 + 1) % 3 == param_2) {
      fVar11 = fVar14 * fVar3 - fVar10 * local_20;
      fVar12 = fVar10 * local_24 - fVar3 * fVar13;
      local_10 = local_20 * fVar13 - fVar14 * local_24;
    }
    else {
      fVar13 = -0.0 - fVar13;
      fVar10 = -0.0 - fVar10;
      fVar14 = -0.0 - fVar14;
      fVar11 = fVar10 * local_20 - fVar14 * fVar3;
      fVar12 = fVar3 * fVar13 - fVar10 * local_24;
      local_10 = fVar14 * local_24 - local_20 * fVar13;
    }
    goto LAB_006d88b7;
  }
  fVar4 = *(float *)(in_ECX + 4 + param_2 * 0xc);
  fVar5 = *(float *)(in_ECX + 8 + param_2 * 0xc);
  fVar9 = *(float *)(in_ECX + param_2 * 0xc);
  fVar6 = param_1[2] * fVar4 - param_1[1] * fVar5;
  fVar5 = fVar5 * fVar11 - param_1[2] * fVar9;
  fVar4 = param_1[1] * fVar9 - fVar4 * fVar11;
  fVar9 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4;
  local_10 = 1.0 / SQRT(fVar12);
  fVar11 = fVar11 * local_10;
  fVar12 = local_10 * param_1[1];
  local_10 = param_1[2] * local_10;
  iVar8 = (param_3 + 1) % 3;
  fVar7 = fVar12;
  if (fVar3 <= fVar9) {
    fVar9 = SQRT(fVar9);
    if (iVar8 != param_2) {
      fVar9 = 1.0 / fVar9;
      fVar13 = fVar6 * fVar9;
      fVar14 = fVar5 * fVar9;
      goto LAB_006d8839;
    }
    fVar9 = -1.0 / fVar9;
    fVar6 = fVar9 * fVar6;
    fVar14 = fVar5 * fVar9;
    fVar10 = fVar4 * fVar9;
    local_24 = fVar12 * fVar10 - local_10 * fVar14;
    local_20 = local_10 * fVar6 - fVar10 * fVar11;
    fVar3 = fVar14 * fVar11;
    fVar13 = fVar6;
  }
  else if (iVar8 == param_2) {
    fVar3 = 1.0 / SQRT(fVar3);
    fVar6 = fVar3 * fVar13;
    fVar14 = fVar14 * fVar3;
    fVar10 = fVar10 * fVar3;
    local_24 = fVar12 * fVar10 - local_10 * fVar14;
    local_20 = local_10 * fVar6 - fVar10 * fVar11;
    fVar3 = fVar14 * fVar11;
    fVar13 = fVar6;
  }
  else {
    fVar9 = -1.0 / SQRT(fVar3);
    fVar13 = fVar9 * fVar13;
    fVar14 = fVar14 * fVar9;
    fVar4 = fVar10;
LAB_006d8839:
    fVar10 = fVar4 * fVar9;
    local_24 = local_10 * fVar14 - fVar12 * fVar10;
    local_20 = fVar10 * fVar11 - local_10 * fVar13;
    fVar3 = fVar12 * fVar13;
    fVar6 = fVar11;
    fVar7 = fVar14;
  }
  fVar3 = fVar3 - fVar7 * fVar6;
LAB_006d88b7:
  *(float *)(in_ECX + param_2 * 0xc) = fVar11;
  *(float *)(in_ECX + 8 + param_2 * 0xc) = local_10;
  *(float *)(in_ECX + param_2 * 0xc + 4) = fVar12;
  *pfVar1 = local_24;
  pfVar2 = (float *)(in_ECX + param_4 * 0xc);
  pfVar1[1] = local_20;
  pfVar1[2] = fVar3;
  *pfVar2 = fVar13;
  pfVar2[1] = fVar14;
  pfVar2[2] = fVar10;
  return;
}



// 006d89a0  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 006d89c0  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 006d8a00  List_ClearAndFreeHeadB

/* AI name (med): resets sentinel list and frees old head */

void List_ClearAndFreeHeadB(void)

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



// 006d8b00  PixelStorm::ProjectionRenderer::vf11

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * __thiscall
PixelStorm::ProjectionRenderer::vf11(ProjectionRenderer *this,float *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0.0;
    DAT_01277998 = 0.0;
    DAT_0127799c = 0.0;
  }
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x80) & 0xffff) * 2];
  iVar1 = (&g_HandleTable_check)[(*(uint *)(this + 0x80) & 0xffff) * 2];
  iVar2 = *(int *)(this + 0x80);
  *param_2 = DAT_01277994;
  param_2[1] = DAT_01277998;
  param_2[2] = DAT_0127799c;
  if (iVar1 != iVar2) {
    iVar3 = 0;
  }
  if ((*(int **)(iVar3 + 0x44))[2] != 0) {
    fVar4 = (float10)(**(code **)(**(int **)(iVar3 + 0x44) + 0x2c))(param_3);
    param_2[1] = (float)fVar4;
  }
  if ((*(int **)(iVar3 + 0x40))[2] != 0) {
    fVar4 = (float10)(**(code **)(**(int **)(iVar3 + 0x40) + 0x2c))(param_3);
    *param_2 = (float)fVar4;
  }
  if ((*(int **)(iVar3 + 0x48))[2] != 0) {
    fVar4 = (float10)(**(code **)(**(int **)(iVar3 + 0x48) + 0x2c))(param_3);
    param_2[2] = (float)fVar4;
  }
  return param_2;
}



// 006d8bf0  PixelStorm::ProjectionRenderer::vf0D

undefined4 __thiscall PixelStorm::ProjectionRenderer::vf0D(undefined4 param_1,wchar_t *param_2)

{
  int iVar1;
  LONG LVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = wcsncmp(param_2,L"physics",7);
  if (iVar1 == 0) {
    uVar3 = Handle_ResolveObject();
  }
  iVar1 = wcsncmp(param_2,L"emitter",7);
  if (iVar1 == 0) {
    uVar3 = Table_LookupValueByKey2();
  }
  if (param_2 != (wchar_t *)0x0) {
    LVar2 = InterlockedDecrement((LONG *)(param_2 + -2));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(param_2 + -2,DAT_011e86d8);
    }
  }
  return uVar3;
}



// 006d8c70  List_PopFrontNode

/* AI name (med): Unlinks node and returns its value */

void List_PopFrontNode(int *param_1,int *param_2)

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



// 006d8cb0  Wrap_0047c770

/* AI name (high): tiny wrapper calling 0047c770 */

void Wrap_0047c770(undefined4 param_1)

{
  Handle_AssignNodeRef(param_1);
  return;
}



// 006d8cd0  Wrap_AssignNodeRef

/* AI guess (low): Wrap_Unk0047C770 - single call wrapper
   AI name (med): single call wrapper to Handle_AssignNodeRef */

void Wrap_AssignNodeRef(undefined4 param_1)

{
  Handle_AssignNodeRef(param_1);
  return;
}



// 006d8d00  Obj_DestroyAndFreeField4B

/* AI guess (low): Obj_DestroyAndFreeField4B - helper call then frees field 4
   AI name (med): helper call then frees field 4 */

void Obj_DestroyAndFreeField4B(void)

{
  int in_ECX;
  
  List_ClearAndFreeHeadB();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 006d8d20  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4b809;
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



// 006d8e10  PixelStorm::Renderer::vf02

void __thiscall PixelStorm::Renderer::vf02(Renderer *this,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_3;
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    param_3 = *(int *)(this + 0x48);
    piVar2 = (int *)**(int **)(this + 0x44);
    (**(code **)(*param_2 + 0x1c))(&param_3,4);
    if (piVar2 != *(int **)(this + 0x44)) {
      do {
        piVar2 = (int *)*piVar2;
        Serialize_WriteRange(param_2,iVar1);
      } while (piVar2 != (int *)*(int *)(this + 0x44));
    }
    (**(code **)(*param_2 + 0x1c))(this + 0x60,8);
    piVar2 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0x4c,4);
    (**(code **)(*piVar2 + 0x1c))(this + 0x50,1);
    piVar2 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0x53,1);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(this + 0x54,1);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(this + 0x55,1);
    (**(code **)(*piVar2 + 0x1c))(this + 0x56,1);
    piVar2 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0x57,1);
    (**(code **)(*piVar2 + 0x1c))(this + 0x58,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x88,2);
    Stream_WriteLengthPrefixed(param_2,iVar1);
    Stream_WriteLengthPrefixed(param_2,iVar1);
    Stream_WriteLengthPrefixed(param_2,iVar1);
    Stream_WriteLengthPrefixed(param_2,iVar1);
    Stream_WriteLengthPrefixed(param_2,iVar1);
    Stream_WriteLengthPrefixed(param_2,iVar1);
    Handle_ResolveObject();
    Serialize_WriteRange(param_2,iVar1);
    Table_LookupValueByKey2();
    Serialize_WriteRange(param_2,iVar1);
  }
  return;
}



// 006d8f70  Mat_TransformBoxCorners

/* AI guess (low): Mat_TransformBoxCorners - matrix transform of corner vectors
   AI name (med): matrix transform of corner vectors; body truncated */

void Mat_TransformBoxCorners
               (undefined4 param_1,undefined4 param_2,float *param_3,undefined4 param_4,int param_5,
               undefined4 param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  undefined4 uVar6;
  int *in_ECX;
  float unaff_EBX;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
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
  float fStack_50;
  float local_4c;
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
  
  uVar6 = (**(code **)(*in_ECX + 0x44))(&local_4c,param_2);
  fStack_58 = 0.0;
  Mat3_SetFromEulerAngles(uVar6);
  if (((*(char *)((int)in_ECX + 0x56) != '\0') || (*(char *)((int)in_ECX + 0x55) != '\0')) &&
     (param_7 != (float *)0x0)) {
    if (*(char *)((int)in_ECX + 0x56) == '\0') {
      fStack_7c = fStack_a8 * param_7[3] + *param_7 * fStack_ac + fStack_a4 * param_7[6];
      fVar1 = param_7[7];
      fVar2 = param_7[1];
      fStack_70 = fStack_9c * param_7[3] + *param_7 * fStack_a0 + fStack_98 * param_7[6];
      fVar3 = param_7[4];
      fStack_84 = fVar3 * uStack_b4 + fVar2 * unaff_EBX + fVar1 * fStack_b0;
      fStack_78 = fVar3 * fStack_a8 + fVar2 * fStack_ac + fVar1 * fStack_a4;
      fVar4 = param_7[8];
      fStack_6c = fVar3 * fStack_9c + fVar2 * fStack_a0 + fVar1 * fStack_98;
      fVar1 = param_7[2];
      fVar2 = param_7[5];
      fStack_80 = fVar2 * uStack_b4 + fVar1 * unaff_EBX + fVar4 * fStack_b0;
      fStack_74 = fVar2 * fStack_a8 + fVar1 * fStack_ac + fVar4 * fStack_a4;
      fStack_68 = fVar2 * fStack_9c + fVar1 * fStack_a0 + fVar4 * fStack_98;
    }
    else {
      fStack_88 = fStack_ac * 0.0 + unaff_EBX * 1.0 + fStack_a0 * 0.0;
      fVar1 = fStack_ac * 0.0 + unaff_EBX * 0.0;
      fStack_70 = fStack_a0 + fVar1;
      fStack_64 = (fVar1 - fStack_a0 * 2.0) + fStack_58;
      fStack_84 = fStack_a8 * 0.0 + uStack_b4 * 1.0 + fStack_9c * 0.0;
      fStack_78 = fStack_a8 + uStack_b4 * 0.0 + fStack_9c * 0.0;
      fStack_6c = fStack_9c + fStack_a8 * 0.0 + uStack_b4 * 0.0;
      fStack_80 = fStack_a4 * 0.0 + fStack_b0 * 1.0 + fStack_98 * 0.0;
      fVar1 = fStack_a4 * 0.0 + fStack_b0 * 0.0;
      fStack_68 = fStack_98 + fVar1;
      fStack_5c = (fVar1 - fStack_98 * 2.0) + fStack_58;
      fStack_74 = fStack_a4 + fStack_b0 * 0.0 + fStack_98 * 0.0;
    }
    (**(code **)(*in_ECX + 0x4c))(param_1,param_2,param_5,param_6,(int)register0x00000010 + -0xb8);
    return;
  }
  cVar5 = (-(*(char *)((int)in_ECX + 0x53) != '\0') & 2U) + ((char)in_ECX[0x15] != '\0');
  if (cVar5 == '\0') {
    fVar1 = *(float *)(param_5 + 0x1c);
    fVar2 = *(float *)(param_5 + 0x10);
    fVar3 = *(float *)(param_5 + 0x28);
    fStack_88 = fVar1 * uStack_b4 + fVar2 * unaff_EBX + fVar3 * fStack_b0;
    fStack_7c = fVar1 * fStack_a8 + fVar2 * fStack_ac + fVar3 * fStack_a4;
    fStack_70 = fVar1 * fStack_9c + fVar2 * fStack_a0 + fVar3 * fStack_98;
    fVar4 = *(float *)(param_5 + 0x14);
    fStack_64 = fVar2 * fStack_58 + fVar1 * fStack_58 + fVar3 * fStack_58 +
                *(float *)(param_5 + 0x34);
    fVar1 = *(float *)(param_5 + 0x2c);
    fVar2 = *(float *)(param_5 + 0x20);
    fStack_84 = fVar2 * uStack_b4 + fVar4 * unaff_EBX + fVar1 * fStack_b0;
    fStack_78 = fVar2 * fStack_a8 + fVar4 * fStack_ac + fVar1 * fStack_a4;
    fStack_6c = fVar2 * fStack_9c + fVar4 * fStack_a0 + fVar1 * fStack_98;
    fVar3 = *(float *)(param_5 + 0x30);
    fStack_60 = fVar4 * fStack_58 + fVar2 * fStack_58 + fVar1 * fStack_58 +
                *(float *)(param_5 + 0x38);
    fVar1 = *(float *)(param_5 + 0x18);
    fVar2 = *(float *)(param_5 + 0x24);
    fStack_80 = fVar2 * uStack_b4 + fVar1 * unaff_EBX + fVar3 * fStack_b0;
    fStack_74 = fVar2 * fStack_a8 + fVar1 * fStack_ac + fVar3 * fStack_a4;
    fStack_68 = fVar2 * fStack_9c + fVar1 * fStack_a0 + fVar3 * fStack_98;
    fStack_5c = fVar1 * fStack_58 + fVar2 * fStack_58 + fVar3 * fStack_58 +
                *(float *)(param_5 + 0x3c);
    (**(code **)(*in_ECX + 0x4c))(param_1,param_2,param_5,param_6,&fStack_88);
    return;
  }
  Obj_CopyState12(param_5 + 0x10);
  fStack_54 = *param_3 - fStack_64;
  fStack_50 = param_3[1] - fStack_60;
  local_4c = param_3[2] - fStack_5c;
  if (cVar5 == '\x01') {
    uVar6 = 1;
  }
  else {
    if (cVar5 != '\x02') {
      if (cVar5 == '\x03') {
        Basis_BuildOrthonormal(&fStack_54,param_4,2,1);
      }
      goto LAB_006d9dd1;
    }
    uVar6 = 0;
  }
  Basis_BuildFromNormal(&fStack_54,2,uVar6,0xffffffff);
LAB_006d9dd1:
  fStack_48 = fStack_7c * uStack_b4 + fStack_88 * unaff_EBX + fStack_70 * fStack_b0;
  fStack_3c = fStack_7c * fStack_a8 + fStack_88 * fStack_ac + fStack_70 * fStack_a4;
  fStack_30 = fStack_7c * fStack_9c + fStack_88 * fStack_a0 + fStack_70 * fStack_98;
  fStack_24 = fStack_7c * fStack_58 + fStack_88 * fStack_58 + fStack_70 * fStack_58 + fStack_64;
  fStack_44 = fStack_78 * uStack_b4 + fStack_84 * unaff_EBX + fStack_6c * fStack_b0;
  fStack_38 = fStack_78 * fStack_a8 + fStack_84 * fStack_ac + fStack_6c * fStack_a4;
  fStack_2c = fStack_78 * fStack_9c + fStack_84 * fStack_a0 + fStack_6c * fStack_98;
  fStack_20 = fStack_78 * fStack_58 + fStack_84 * fStack_58 + fStack_6c * fStack_58 + fStack_60;
  fStack_40 = fStack_74 * uStack_b4 + fStack_80 * unaff_EBX + fStack_68 * fStack_b0;
  fStack_34 = fStack_74 * fStack_a8 + fStack_80 * fStack_ac + fStack_68 * fStack_a4;
  fStack_28 = fStack_74 * fStack_9c + fStack_80 * fStack_a0 + fStack_68 * fStack_98;
  fStack_1c = fStack_74 * fStack_58 + fStack_80 * fStack_58 + fStack_68 * fStack_58 + fStack_5c;
  (**(code **)(*in_ECX + 0x4c))(param_1,param_2,param_5,param_6,&fStack_48);
  return;
}



// 006da120  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_01941a10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011009ec,1);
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



// 006da180  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01941a10);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011009ec,1);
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



// 006da1f0  PixelStorm::ProjectionRenderer::vf12

void __thiscall
PixelStorm::ProjectionRenderer::vf12
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  Mat_TransformBoxCorners(param_2,param_3,param_4,param_5,param_6,param_7,0);
  return;
}



// 006da220  Obj_AllocFieldsChecked

/* AI guess (low): Vector_AllocChecked - Allocates buffer, bad_alloc on failure
   AI name (med): allocates buffer, bad_alloc on failure, zeroes count */

void Obj_AllocFieldsChecked(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 006da240  Wrap_DtorFreeMember

/* AI guess (low): Wrap_DtorFreeMember - calls 006d8a00 then frees member
   AI name (med): clears list head then frees member */

void Wrap_DtorFreeMember(void)

{
  int in_ECX;
  
  List_ClearAndFreeHeadB();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 006da2a0  List_PushNodesN

/* AI name (med): allocates and links N list nodes */

void List_PushNodesN(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e4b830;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    iVar1 = std::bad_alloc::ctor_dtor(param_1,*(undefined4 *)(param_1 + 4),param_3);
    std::length_error::ctor_dtor(1);
    *(int *)(param_1 + 4) = iVar1;
    **(int **)(iVar1 + 4) = iVar1;
  }
  ExceptionList = local_10;
  return;
}



// 006da311  Catch_All@006da311

void Catch_All_006da311(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  
  if (*(uint *)(unaff_EBP + 0xc) < *(uint *)(unaff_EBP + -0x18)) {
    iVar1 = *(int *)(unaff_EBP + 8);
    iVar2 = *(uint *)(unaff_EBP + -0x18) - *(uint *)(unaff_EBP + 0xc);
    do {
      List_PopFrontNode(unaff_EBP + 0xc,*(undefined4 *)(iVar1 + 4));
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 006da360  PixelStorm::Renderer::ctor_dtor

Renderer * __thiscall PixelStorm::Renderer::ctor_dtor(Renderer *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4b858;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  Thunk_Forward0049bb60(param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(this + 0x44) = uVar2;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  ExceptionList = local_c;
  return this;
}



// 006da3f0  PixelStorm::Renderer::ctor_dtor

void __thiscall PixelStorm::Renderer::ctor_dtor(Renderer *this)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4b8af;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  piVar3 = (int *)**(int **)(this + 0x44);
  local_4 = 3;
  if (piVar3 != *(int **)(this + 0x44)) {
    do {
      (**(code **)(*(int *)piVar3[2] + 0x1c))(uVar2);
      piVar1 = (int *)*piVar3;
      if (piVar3 != *(int **)(this + 0x44)) {
        *(int **)piVar3[1] = piVar1;
        *(int *)(*piVar3 + 4) = piVar3[1];
        Mem_FreeOrRelease(piVar3,DAT_011e86d8);
        *(int *)(this + 0x48) = *(int *)(this + 0x48) + -1;
      }
      piVar3 = piVar1;
    } while (piVar1 != (int *)*(int *)(this + 0x44));
  }
  (**(code **)(**(int **)(this + 0x6c) + 0x10))();
  (**(code **)(**(int **)(this + 0x70) + 0x10))();
  (**(code **)(**(int **)(this + 0x74) + 0x10))();
  (**(code **)(**(int **)(this + 0x78) + 0x10))();
  (**(code **)(**(int **)(this + 0x7c) + 0x10))();
  (**(code **)(**(int **)(this + 0x68) + 0x10))();
  local_4._0_1_ = 2;
  TableRef_ReleaseEntry();
  local_4 = CONCAT31(local_4._1_3_,1);
  TableRef_ReleaseEntry();
  List_ClearAndFreeHeadB();
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x44),DAT_011e86d8);
  *(undefined4 *)(this + 0x44) = 0;
  local_4 = 0xffffffff;
  Obj_TeardownSequence();
  ExceptionList = local_c;
  return;
}



// 006da590  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4b8f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011009ec,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::Renderer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01942bcc,0xb,0x11,7,&DAT_00f40c30);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006da510;
  DAT_01942188 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006da690  PixelStorm::Renderer::vf00

Renderer * __thiscall PixelStorm::Renderer::vf00(Renderer *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006da6c0  PixelStorm::Renderer::vf01

void __thiscall
PixelStorm::Renderer::vf01(Renderer *this,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 auStackY_e4 [128];
  Renderer *pRVar6;
  
  iVar2 = param_4;
  sr::botPlayer::vf01_dup((botPlayer *)this,param_2,param_3,param_4);
  if (*(int *)(iVar2 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&param_4,4);
    for (piVar5 = param_2; piVar5 != (int *)0x0; piVar5 = (int *)((int)piVar5 + -1)) {
      Serial_CreateObjectFromClass(param_2,iVar2,4,DAT_0194218c);
      iVar1 = *(int *)(this + 0x44);
      iVar3 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),auStackY_e4 + 0xe0);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar1 + 4) = iVar3;
      **(int **)(iVar3 + 4) = iVar3;
    }
    pRVar6 = this + 0x60;
    (**(code **)(*param_2 + 0x18))(pRVar6,8);
    if ((*(int *)pRVar6 != DAT_01277b08) || (*(int *)(this + 100) != DAT_01277b0c)) {
      uVar4 = Resource_LoadAndPublish(pRVar6,iVar2);
      *(undefined4 *)(this + 0x5c) = uVar4;
    }
    pRVar6 = this + 0x4c;
    piVar5 = (int *)(**(code **)(*param_2 + 0x18))(pRVar6,4);
    (**(code **)(*piVar5 + 0x18))(this + 0x50,1);
    piVar5 = (int *)(**(code **)(*param_2 + 0x18))(this + 0x53,1);
    (**(code **)(*piVar5 + 0x18))(this + 0x54,1);
    if ((*(uint *)pRVar6 & 0xfff00000) < 0x600000) {
      this[0x55] = (Renderer)0x0;
    }
    else {
      (**(code **)(*param_2 + 0x18))(this + 0x55,1);
    }
    if ((*(uint *)pRVar6 & 0xfff00000) < 0x700000) {
      this[0x56] = (Renderer)0x0;
    }
    else {
      (**(code **)(*param_2 + 0x18))(this + 0x56,1);
    }
    piVar5 = (int *)(**(code **)(*param_2 + 0x18))(this + 0x57,1);
    (**(code **)(*piVar5 + 0x18))(this + 0x58,1);
    (**(code **)(*param_2 + 0x18))(this + 0x88,2);
    this[0x8a] = (Renderer)0x0;
    uVar4 = ClassFactory_CreateObject(param_2,iVar2,DAT_01941a54);
    *(undefined4 *)(this + 0x6c) = uVar4;
    if (*(int *)(iVar2 + 0xc) < 1) {
      uVar4 = ClassFactory_CreateObject(param_2,iVar2,DAT_01941a54);
      *(undefined4 *)(this + 0x70) = uVar4;
      if (*(int *)(iVar2 + 0xc) < 1) {
        uVar4 = ClassFactory_CreateObject(param_2,iVar2,DAT_01941a54);
        *(undefined4 *)(this + 0x74) = uVar4;
        if (*(int *)(iVar2 + 0xc) < 1) {
          uVar4 = ClassFactory_CreateObject(param_2,iVar2,DAT_01941a54);
          *(undefined4 *)(this + 0x78) = uVar4;
          if (*(int *)(iVar2 + 0xc) < 1) {
            uVar4 = ClassFactory_CreateObject(param_2,iVar2,DAT_01941a54);
            *(undefined4 *)(this + 0x7c) = uVar4;
            if (*(int *)(iVar2 + 0xc) < 1) {
              uVar4 = ClassFactory_CreateObject(param_2,iVar2,DAT_01942bd0);
              *(undefined4 *)(this + 0x68) = uVar4;
              if (*(int *)(iVar2 + 0xc) < 1) {
                uVar4 = Serial_CreateObjectFromClass(param_2,iVar2,4,DAT_01942bc8);
                Wrap_0047c770(uVar4);
                uVar4 = Serial_CreateObjectFromClass(param_2,iVar2,4,DAT_019421ac);
                Wrap_AssignNodeRef(uVar4);
              }
            }
          }
        }
      }
    }
  }
  return;
}



// 006da9b0  Singleton_DestroyF

/* AI name (med): releases global object via vtable slot 0 */

void Singleton_DestroyF(void)

{
  if (DAT_0194218c != (undefined4 *)0x0) {
    (**(code **)*DAT_0194218c)(1);
  }
  DAT_0194218c = (undefined4 *)0x0;
  return;
}



// 006daa10  PixelStorm::SubEffect::ctor_dtor

void __thiscall PixelStorm::SubEffect::ctor_dtor(SubEffect *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e4b923;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  (**(code **)(**(int **)(this + 0x50) + 0x10))(uVar1);
  local_4 = local_4 & 0xffffff00;
  TableRef_ReleaseEntry();
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 006daa80  PixelStorm::SubEffect::vf02

void __thiscall PixelStorm::SubEffect::vf02(SubEffect *this,int *param_2,int param_3)

{
  int *piVar1;
  
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0x10,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(this + 0x20,0x30);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(this + 0x14,4);
    (**(code **)(*piVar1 + 0x1c))(this + 0x18,4);
    Stream_WriteLengthPrefixed(param_2,param_3);
    HandleTable_Lookup();
    Serialize_WriteRange(param_2,param_3);
  }
  return;
}



// 006dab40  PixelStorm::SubEffect::vf00

SubEffect * __thiscall PixelStorm::SubEffect::vf00(SubEffect *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006dab70  PixelStorm::SubEffect::vf01

void __thiscall
PixelStorm::SubEffect::vf01(SubEffect *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_0194218c);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar3);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x10,4);
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(this + 0x20,0x30);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(this + 0x14,4);
    (**(code **)(*piVar2 + 0x18))(this + 0x18,4);
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x50) = uVar1;
    if (*(int *)(param_4 + 0xc) < 1) {
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_01942188);
      Handle_AssignNodeRef(uVar1);
    }
  }
  return;
}



// 006dac20  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4b964;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011009f0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::SubEffect");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0xb,0x23,2,&DAT_00f40ce0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006dab00;
  DAT_0194218c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006dad20  Global_ReleaseObject_1942190

/* AI name (med): vtable dtor on global then null */

void Global_ReleaseObject_1942190(void)

{
  if (DAT_01942190 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942190)(1);
  }
  DAT_01942190 = (undefined4 *)0x0;
  return;
}



// 006dad80  PixelStorm::Beam::vf10

void __thiscall PixelStorm::Beam::vf10(void)

{
  return;
}



// 006dadd0  PixelStorm::Beam::vf00

Beam * __thiscall PixelStorm::Beam::vf00(Beam *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Trail::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006dae00  PixelStorm::Beam::vf01

void __thiscall
PixelStorm::Beam::vf01(Beam *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01942190);
  Trail::vf01((Trail *)this,param_2,uVar1,param_4);
  return;
}



// 006dae30  PixelStorm::Trail::vf02
// (thunk/external - skipped)

// 006dae50  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4b9a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100a18,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::Beam");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01942194,0xb,10,0,&DAT_00f40d50);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006dad90;
  DAT_01942190 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006daf50  PixelStorm::Beam::vf0F

void __thiscall PixelStorm::Beam::vf0F(Beam *this,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float fVar6;
  float unaff_retaddr;
  
  iVar1 = *param_4;
  fVar2 = *(float *)(param_2 + 0x14) - *(float *)(iVar1 + 0x24);
  fVar3 = *(float *)(param_2 + 0x18) - *(float *)(iVar1 + 0x28);
  fVar4 = *(float *)(param_2 + 0x1c) - *(float *)(iVar1 + 0x2c);
  fVar5 = (float10)(**(code **)(**(int **)(this + 0x48) + 0x2c))(param_2);
  fVar6 = (float)fVar5;
  if (fVar6 < 0.0) {
    fVar6 = 0.0;
  }
  **(float **)((int)SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4) + 0xe0) =
       fVar6 * unaff_retaddr + 1.0;
  return;
}



// 006db040  PixelStorm::Beam::vf11

void __thiscall PixelStorm::Beam::vf11(Beam *this,int param_2,int param_3,undefined4 *param_4)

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
  undefined4 uVar12;
  undefined8 *puVar13;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_14;
  
  uVar1 = *(undefined4 *)(param_3 + 0x1d0);
  uVar2 = *(undefined4 *)(param_3 + 0x1d4);
  uVar3 = *(undefined4 *)(param_3 + 0x1d8);
  uVar4 = *(undefined4 *)(param_3 + 0x1dc);
  uVar5 = *(undefined4 *)(param_3 + 0x1e0);
  uVar6 = *(undefined4 *)(param_3 + 0x1e4);
  uVar7 = *(undefined4 *)(param_3 + 0x1e8);
  uVar8 = *(undefined4 *)(param_3 + 0x1ec);
  uVar9 = *(undefined4 *)(param_3 + 0x1f0);
  uVar10 = *(undefined4 *)(param_3 + 500);
  uVar11 = *(undefined4 *)(param_3 + 0x1f8);
  uVar12 = *(undefined4 *)(param_3 + 0x1fc);
  puVar13 = (undefined8 *)*param_4;
  local_80 = *puVar13;
  local_78 = puVar13[1];
  local_70 = puVar13[2];
  local_68 = puVar13[3];
  _local_60 = CONCAT44(*(undefined4 *)(param_2 + 0x14),(int)puVar13[4]);
  local_58 = *(undefined8 *)(param_2 + 0x18);
  Mat3x4_CopyFromBlock(puVar13);
  local_3c = param_4[2];
  local_40 = param_4[1];
  local_38 = *(undefined8 *)(param_4 + 3);
  local_44 = &local_80;
  local_2c = param_4[6];
  local_30 = param_4[5];
  local_28 = param_4[7];
  local_14 = 0;
  Trail::vf11((Trail *)this,param_2,param_3,&local_44);
  **(undefined4 **)(param_3 + 0xe0) = 0;
  *(undefined4 *)(param_3 + 0x1d0) = uVar1;
  *(undefined4 *)(param_3 + 0x1d4) = uVar2;
  *(undefined4 *)(param_3 + 0x1d8) = uVar3;
  *(undefined4 *)(param_3 + 0x1dc) = uVar4;
  *(undefined4 *)(param_3 + 0x1e0) = uVar5;
  *(undefined4 *)(param_3 + 0x1e4) = uVar6;
  *(undefined4 *)(param_3 + 0x1e8) = uVar7;
  *(undefined4 *)(param_3 + 0x1ec) = uVar8;
  *(undefined4 *)(param_3 + 0x1f0) = uVar9;
  *(undefined4 *)(param_3 + 500) = uVar10;
  *(undefined4 *)(param_3 + 0x1f8) = uVar11;
  *(undefined4 *)(param_3 + 0x1fc) = uVar12;
  return;
}



// 006db270  Global_ReleaseObjectC

/* AI name (med): calls vtable deleting slot on global then clears */

void Global_ReleaseObjectC(void)

{
  if (DAT_01942194 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942194)(1);
  }
  DAT_01942194 = (undefined4 *)0x0;
  return;
}



// 006db2a0  PixelStorm::Trail::ctor_dtor

Trail * __thiscall PixelStorm::Trail::ctor_dtor(Trail *this,undefined4 param_2)

{
  Obj_ResetStateFour(param_2);
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined ***)this = vftable;
  return this;
}



// 006db2d0  PixelStorm::Trail::ctor_dtor

void __thiscall PixelStorm::Trail::ctor_dtor(Trail *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4b9c8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  (**(code **)(**(int **)(this + 0x48) + 0x10))(uVar1);
  (**(code **)(**(int **)(this + 0x4c) + 0x10))();
  (**(code **)(**(int **)(this + 0x50) + 0x10))();
  (**(code **)(**(int **)(this + 0x54) + 0x10))();
  (**(code **)(**(int **)(this + 0x58) + 0x10))();
  (**(code **)(**(int **)(this + 0x5c) + 0x10))();
  (**(code **)(**(int **)(this + 0x60) + 0x10))();
  local_4 = 0xffffffff;
  Obj_TeardownSequence();
  ExceptionList = local_c;
  return;
}



// 006db400  PixelStorm::Trail::vf00

Trail * __thiscall PixelStorm::Trail::vf00(Trail *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006db430  PixelStorm::Trail::vf01

void __thiscall
PixelStorm::Trail::vf01(Trail *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01942194);
  BotPlayer_InitFromParams(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x48) = uVar1;
    if (*(int *)(param_4 + 0xc) < 1) {
      uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
      *(undefined4 *)(this + 0x4c) = uVar1;
      if (*(int *)(param_4 + 0xc) < 1) {
        uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
        *(undefined4 *)(this + 0x50) = uVar1;
        if (*(int *)(param_4 + 0xc) < 1) {
          uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
          *(undefined4 *)(this + 0x54) = uVar1;
          if (*(int *)(param_4 + 0xc) < 1) {
            uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
            *(undefined4 *)(this + 0x58) = uVar1;
            if (*(int *)(param_4 + 0xc) < 1) {
              uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
              *(undefined4 *)(this + 0x5c) = uVar1;
              if (*(int *)(param_4 + 0xc) < 1) {
                uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
                *(undefined4 *)(this + 0x60) = uVar1;
              }
            }
          }
        }
      }
    }
  }
  return;
}



// 006db520  PixelStorm::Trail::vf02

void __thiscall PixelStorm::Trail::vf02(undefined4 param_1,undefined4 param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
  }
  return;
}



// 006db5d0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4ba14;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100a80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::Trail");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_019421ac,0xb,9,0,&DAT_00f40dd0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006db3b0;
  DAT_01942194 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006db6d0  PixelStorm::Beam::vf0E

void __thiscall PixelStorm::Beam::vf0E(undefined4 param_1,int param_2)

{
  **(undefined4 **)(param_2 + 0xe0) = 0;
  return;
}



// 006db6f0  PixelStorm::Trail::vf0F

void __thiscall PixelStorm::Trail::vf0F(undefined4 param_1,undefined4 param_2,int param_3)

{
  **(undefined4 **)(param_3 + 0xe0) = 0x3f800000;
  return;
}



// 006db710  PixelStorm::Trail::vf10

void __thiscall PixelStorm::Trail::vf10(Trail *this,undefined4 param_2,float param_3,int param_4)

{
  float *pfVar1;
  float10 fVar2;
  float fVar3;
  
  pfVar1 = *(float **)((int)param_3 + 0xe0);
  if (*(float *)((int)param_3 + 0x20c) * *(float *)(param_4 + 0x1c) +
      *(float *)((int)param_3 + 0x208) < 1.0) {
    fVar2 = (float10)(**(code **)(**(int **)(this + 0x48) + 0x2c))(param_2);
    fVar3 = (float)fVar2;
    if (fVar3 < 0.0) {
      fVar3 = 0.0;
    }
    *pfVar1 = fVar3 * param_3 + *pfVar1;
    return;
  }
  *pfVar1 = 0.0;
  return;
}



// 006db880  PixelStorm::Beam::vf12

void __thiscall PixelStorm::Beam::vf12(undefined4 param_1,int param_2)

{
  **(undefined4 **)(param_2 + 0xe0) = 0;
  return;
}



// 006db8a0  PixelStorm::Beam::vf13

void __thiscall
PixelStorm::Beam::vf13
          (Beam *this,undefined4 param_2,float param_3,int param_4,int param_5,int *param_6,
          float param_7)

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
  uint3 uVar31;
  float10 fVar32;
  float fVar33;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float fStack_5c;
  
  Skin_ApplyBoneTransform(param_2,param_3,param_4,param_5,param_6,param_7);
  uVar31 = Rand_NextWord();
  local_60 = (float)uVar31 * DAT_0126e4b8;
  uVar31 = Rand_NextWord();
  local_6c = local_60 * 3.1415927 - 1.5707964;
  local_68 = (float)uVar31 * DAT_0126e4b8 * 6.2831855;
  local_64 = *(undefined4 *)((int)param_3 + 8);
  Math_ComputeDirFromAngles_005d9200(&local_6c);
  fVar33 = param_3;
  fVar32 = (float10)(**(code **)(**(int **)(this + 0x4c) + 0x2c))();
  fStack_5c = (float)(fVar32 * (float10)fStack_5c);
  fVar32 = (float10)(**(code **)(**(int **)(this + 0x50) + 0x2c))(param_3);
  fStack_5c = (float)(fVar32 * (float10)fStack_5c);
  fVar32 = (float10)(**(code **)(**(int **)(this + 0x54) + 0x2c))(param_3);
  fStack_5c = (float)(fVar32 * (float10)fStack_5c);
  (**(code **)(**(int **)(this + 0x58) + 0x2c))(param_3);
  (**(code **)(**(int **)(this + 0x5c) + 0x2c))(param_3);
  Rand_NextWord();
  _CIcos();
  fVar32 = (float10)_CIsin();
  fVar15 = (float)fVar32;
  Rand_NextWord();
  fVar32 = (float10)(**(code **)(**(int **)(this + 0x60) + 0x2c))(param_3);
  iVar16 = *(int *)(param_4 + 0xf4);
  fVar1 = *(float *)(iVar16 + 0x90);
  fVar2 = *(float *)(iVar16 + 0x9c);
  fVar18 = (float)fVar32 * fVar15;
  fVar3 = *(float *)(param_4 + 0x1a0);
  fVar4 = *(float *)(param_4 + 0x1a4);
  fVar5 = *(float *)(iVar16 + 0xa8);
  fVar33 = (float)fVar32 * fVar33;
  fVar19 = fVar1 * fVar3 + fVar2 * fVar4 + fVar5 * *(float *)(param_4 + 0x1a8);
  fVar20 = *(float *)(param_4 + 0x1ac) * fVar1 + *(float *)(param_4 + 0x1b0) * fVar2 +
           *(float *)(param_4 + 0x1b4) * fVar5;
  fVar21 = *(float *)(param_4 + 0x1b8) * fVar1 + *(float *)(param_4 + 0x1bc) * fVar2 +
           *(float *)(param_4 + 0x1c0) * fVar5;
  fVar6 = *(float *)(iVar16 + 0x94);
  fVar7 = *(float *)(iVar16 + 0xac);
  fVar8 = *(float *)(iVar16 + 0xa0);
  fVar22 = fVar6 * fVar3 + fVar8 * fVar4 + fVar7 * *(float *)(param_4 + 0x1a8);
  fVar23 = fVar6 * *(float *)(param_4 + 0x1ac) + fVar8 * *(float *)(param_4 + 0x1b0) +
           fVar7 * *(float *)(param_4 + 0x1b4);
  fVar24 = fVar6 * *(float *)(param_4 + 0x1b8) + fVar8 * *(float *)(param_4 + 0x1bc) +
           fVar7 * *(float *)(param_4 + 0x1c0);
  fVar9 = *(float *)(param_4 + 0x1c4);
  fVar10 = *(float *)(param_4 + 0x1c8);
  fVar11 = *(float *)(iVar16 + 0xb0);
  fVar12 = *(float *)(iVar16 + 0x98);
  fVar13 = *(float *)(iVar16 + 0xa4);
  fVar25 = fVar12 * fVar3 + fVar13 * fVar4 + fVar11 * *(float *)(param_4 + 0x1a8);
  fVar26 = fVar12 * *(float *)(param_4 + 0x1ac) + fVar13 * *(float *)(param_4 + 0x1b0) +
           fVar11 * *(float *)(param_4 + 0x1b4);
  fVar27 = fVar12 * *(float *)(param_4 + 0x1b8) + fVar13 * *(float *)(param_4 + 0x1bc) +
           fVar11 * *(float *)(param_4 + 0x1c0);
  fVar3 = *(float *)(param_4 + 0x1cc);
  fVar4 = *(float *)(iVar16 + 0xbc);
  if ((*(uint *)(param_4 + 400) >> 2 & 1) != 0) {
    param_7 = 0.0;
  }
  fVar28 = fVar20 * local_6c + fVar19 * fVar15 + fVar21 * local_68 +
           *(float *)(param_4 + 0x1c4) * fVar1 + *(float *)(param_4 + 0x1c8) * fVar2 +
           *(float *)(param_4 + 0x1cc) * fVar5 + *(float *)(iVar16 + 0xb4);
  fVar29 = fVar23 * local_6c + fVar22 * fVar15 + fVar24 * local_68 +
           fVar6 * fVar9 + fVar8 * fVar10 + fVar7 * *(float *)(param_4 + 0x1cc) +
           *(float *)(iVar16 + 0xb8);
  *(float *)(param_5 + 0x38) = fVar29;
  fVar30 = fVar26 * local_6c + fVar25 * fVar15 + fVar27 * local_68 +
           fVar12 * fVar9 + fVar13 * fVar10 + fVar11 * fVar3 + fVar4;
  *(float *)(param_5 + 0x3c) = fVar30;
  *(float *)(param_5 + 0x34) = fVar28;
  iVar17 = *param_6;
  fVar1 = *(float *)(iVar17 + 0x28);
  fVar2 = *(float *)(iVar17 + 0x2c);
  fVar3 = *(float *)(iVar17 + 0x24);
  fVar4 = *(float *)(iVar16 + 0x94);
  fVar5 = *(float *)(iVar16 + 0xa0);
  fVar6 = *(float *)(iVar16 + 0xac);
  fVar7 = *(float *)(iVar16 + 0xb8);
  fVar8 = *(float *)(iVar16 + 0x98);
  fVar9 = *(float *)(iVar16 + 0xa4);
  fVar10 = *(float *)(iVar16 + 0xb0);
  fVar11 = *(float *)(iVar16 + 0xb8);
  fVar12 = *(float *)(iVar16 + 0xbc);
  fVar13 = (float)param_6[4];
  fVar15 = *(float *)(iVar16 + 0xbc);
  fVar14 = (float)param_6[5];
  *(float *)(param_5 + 0x34) =
       ((*(float *)(iVar16 + 0xb4) - (float)param_6[3]) -
       (*(float *)(iVar16 + 0x90) * fVar3 + fVar1 * *(float *)(iVar16 + 0x9c) +
        *(float *)(iVar16 + 0xa8) * fVar2 + *(float *)(iVar16 + 0xb4))) * param_7 + fVar28;
  *(float *)(param_5 + 0x38) =
       ((fVar11 - fVar13) - (fVar3 * fVar4 + fVar5 * fVar1 + fVar6 * fVar2 + fVar7)) * param_7 +
       fVar29;
  *(float *)(param_5 + 0x3c) =
       ((fVar15 - fVar14) - (fVar8 * fVar3 + fVar1 * fVar9 + fVar10 * fVar2 + fVar12)) * param_7 +
       fVar30;
  fVar1 = fVar19 * fVar18 + fVar20 * 0.0 + fVar21 * fVar33;
  *(float *)(param_5 + 0x48) = fVar22 * fVar18 + fVar23 * 0.0 + fVar24 * fVar33;
  *(float *)(param_5 + 0x4c) = fVar25 * fVar18 + fVar26 * 0.0 + fVar27 * fVar33;
  *(float *)(param_5 + 0x44) = fVar1;
  param_7 = (float)param_6[7] * param_7;
  *(float *)(param_5 + 0x34) = fVar1 * param_7 + *(float *)(param_5 + 0x34);
  *(float *)(param_5 + 0x38) = param_7 * *(float *)(param_5 + 0x48) + *(float *)(param_5 + 0x38);
  *(float *)(param_5 + 0x3c) = param_7 * *(float *)(param_5 + 0x4c) + *(float *)(param_5 + 0x3c);
  return;
}



// 006dc230  Global_ReleaseAndNull_D

/* AI name (med): Deletes global object via vtable, clears pointer */

void Global_ReleaseAndNull_D(void)

{
  if (DAT_01942198 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942198)(1);
  }
  DAT_01942198 = (undefined4 *)0x0;
  return;
}



// 006dc290  PixelStorm::Singleton::vf10

void __thiscall PixelStorm::Singleton::vf10(void)

{
  return;
}



// 006dc2e0  PixelStorm::Singleton::vf00

Singleton * __thiscall PixelStorm::Singleton::vf00(Singleton *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Obj_TeardownSequence();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006dc310  PixelStorm::Singleton::vf01

void __thiscall
PixelStorm::Singleton::vf01
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01942198);
  BotPlayer_InitFromParams(param_2,uVar1,param_4);
  return;
}



// 006dc340  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 006dc350  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4ba54;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100a84,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::Singleton");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_019421ac,0xb,6,0,&DAT_00f40e58);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006dc2a0;
  DAT_01942198 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006dc450  PixelStorm::Singleton::vf0E

void __thiscall PixelStorm::Singleton::vf0E(undefined4 param_1,int param_2)

{
  **(undefined4 **)(param_2 + 0xe0) = 0x3f800000;
  return;
}



// 006dc470  PixelStorm::Singleton::vf0F

void __thiscall PixelStorm::Singleton::vf0F(undefined4 param_1,undefined4 param_2,int param_3)

{
  **(undefined4 **)(param_3 + 0xe0) = 0x3f800000;
  return;
}



// 006dc490  PixelStorm::Singleton::vf12

void __thiscall PixelStorm::Singleton::vf12(undefined4 param_1,int param_2)

{
  **(undefined4 **)(param_2 + 0xe0) = 0;
  return;
}



// 006dc4b0  PixelStorm::Singleton::vf13

void __thiscall
PixelStorm::Singleton::vf13
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
          undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  Skin_ApplyBoneTransform(param_2,param_3,param_4,param_5,param_6,param_7);
  iVar1 = *(int *)(param_4 + 0xf4);
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  *(undefined4 *)(param_5 + 0x44) = DAT_012779f8;
  *(undefined4 *)(param_5 + 0x48) = DAT_012779fc;
  *(undefined4 *)(param_5 + 0x4c) = DAT_01277a00;
  *(float *)(param_5 + 0x34) =
       *(float *)(iVar1 + 0x9c) * *(float *)(param_4 + 0x1c8) +
       *(float *)(param_4 + 0x1c4) * *(float *)(iVar1 + 0x90) +
       *(float *)(iVar1 + 0xa8) * *(float *)(param_4 + 0x1cc) + *(float *)(iVar1 + 0xb4);
  *(float *)(param_5 + 0x38) =
       *(float *)(iVar1 + 0xa0) * *(float *)(param_4 + 0x1c8) +
       *(float *)(iVar1 + 0x94) * *(float *)(param_4 + 0x1c4) +
       *(float *)(iVar1 + 0xac) * *(float *)(param_4 + 0x1cc) + *(float *)(iVar1 + 0xb8);
  *(float *)(param_5 + 0x3c) =
       *(float *)(iVar1 + 0xa4) * *(float *)(param_4 + 0x1c8) +
       *(float *)(iVar1 + 0x98) * *(float *)(param_4 + 0x1c4) +
       *(float *)(iVar1 + 0xb0) * *(float *)(param_4 + 0x1cc) + *(float *)(iVar1 + 0xbc);
  return;
}



// 006dc670  Singleton_DestroyG

/* AI name (med): releases global object via vtable slot 0 */

void Singleton_DestroyG(void)

{
  if (DAT_0194219c != (undefined4 *)0x0) {
    (**(code **)*DAT_0194219c)(1);
  }
  DAT_0194219c = (undefined4 *)0x0;
  return;
}



// 006dc6e0  PixelStorm::EmitterCube::ctor_dtor

void __thiscall PixelStorm::EmitterCube::ctor_dtor(EmitterCube *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4ba78;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  (**(code **)(**(int **)(this + 0x48) + 0x10))(uVar1);
  (**(code **)(**(int **)(this + 0x4c) + 0x10))();
  (**(code **)(**(int **)(this + 0x50) + 0x10))();
  (**(code **)(**(int **)(this + 0x54) + 0x10))();
  (**(code **)(**(int **)(this + 0x58) + 0x10))();
  (**(code **)(**(int **)(this + 0x5c) + 0x10))();
  (**(code **)(**(int **)(this + 0x60) + 0x10))();
  (**(code **)(**(int **)(this + 100) + 0x10))();
  local_4 = 0xffffffff;
  Obj_TeardownSequence();
  ExceptionList = local_c;
  return;
}



// 006dc7e0  PixelStorm::EmitterCube::vf00

EmitterCube * __thiscall PixelStorm::EmitterCube::vf00(EmitterCube *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006dc810  PixelStorm::EmitterCube::vf01

void __thiscall
PixelStorm::EmitterCube::vf01(EmitterCube *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_0194219c);
  BotPlayer_InitFromParams(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x48) = uVar1;
    if (*(int *)(param_4 + 0xc) < 1) {
      uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
      *(undefined4 *)(this + 0x4c) = uVar1;
      if (*(int *)(param_4 + 0xc) < 1) {
        uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
        *(undefined4 *)(this + 0x50) = uVar1;
        if (*(int *)(param_4 + 0xc) < 1) {
          uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
          *(undefined4 *)(this + 0x54) = uVar1;
          if (*(int *)(param_4 + 0xc) < 1) {
            uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
            *(undefined4 *)(this + 0x58) = uVar1;
            if (*(int *)(param_4 + 0xc) < 1) {
              uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
              *(undefined4 *)(this + 0x5c) = uVar1;
              if (*(int *)(param_4 + 0xc) < 1) {
                uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
                *(undefined4 *)(this + 0x60) = uVar1;
                if (*(int *)(param_4 + 0xc) < 1) {
                  uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
                  *(undefined4 *)(this + 100) = uVar1;
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}



// 006dc920  PixelStorm::EmitterCube::vf02

void __thiscall PixelStorm::EmitterCube::vf02(undefined4 param_1,undefined4 param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
  }
  return;
}



// 006dc990  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4bac4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100aac,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::EmitterCube");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_019421ac,0xb,0x92,0,&DAT_00f40ee0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006dc790;
  DAT_0194219c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006dca90  PixelStorm::EmitterCube::vf0E

void __thiscall PixelStorm::EmitterCube::vf0E(undefined4 param_1,int param_2)

{
  **(undefined4 **)(param_2 + 0xe0) = 0;
  return;
}



// 006dcab0  PixelStorm::EmitterCube::vf0F

void __thiscall PixelStorm::EmitterCube::vf0F(EmitterCube *this,int param_2)

{
  float10 fVar1;
  float fVar2;
  
  fVar1 = (float10)(**(code **)(**(int **)(this + 0x48) + 0x2c))(param_2);
  fVar2 = (float)fVar1;
  if (fVar2 < 0.0) {
    fVar2 = 0.0;
  }
  **(float **)(param_2 + 0xe0) = **(float **)(param_2 + 0xe0) + fVar2;
  return;
}



// 006dcb00  PixelStorm::EmitterCube::vf10

void __thiscall
PixelStorm::EmitterCube::vf10(EmitterCube *this,undefined4 param_2,int param_3,int param_4)

{
  float *pfVar1;
  float10 fVar2;
  float fVar3;
  
  pfVar1 = *(float **)(param_3 + 0xe0);
  if (*(float *)(param_3 + 0x20c) * *(float *)(param_4 + 0x1c) + *(float *)(param_3 + 0x208) < 1.0)
  {
    fVar2 = (float10)(**(code **)(**(int **)(this + 0x4c) + 0x2c))(param_2);
    fVar3 = (float)fVar2;
    if (fVar3 < 0.0) {
      fVar3 = 0.0;
    }
    *pfVar1 = *(float *)(param_4 + 0x1c) * fVar3 + *pfVar1;
    return;
  }
  *pfVar1 = 0.0;
  return;
}



// 006dcba0  PixelStorm::EmitterCube::vf12

void __thiscall PixelStorm::EmitterCube::vf12(undefined4 param_1,int param_2)

{
  **(undefined4 **)(param_2 + 0xe0) = 0;
  return;
}



// 006dcbc0  PixelStorm::EmitterCube::vf13

void __thiscall
PixelStorm::EmitterCube::vf13
          (EmitterCube *this,undefined4 param_2,float param_3,int param_4,int param_5,int *param_6,
          float param_7)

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
  int iVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  uint3 uVar20;
  float unaff_EBX;
  float unaff_ESI;
  float10 fVar21;
  float fVar22;
  float fVar23;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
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
  
  Skin_ApplyBoneTransform(param_2,param_3,param_4,param_5,param_6,param_7);
  uVar20 = Rand_NextWord();
  local_5c = (float)uVar20 * DAT_0126e4b8;
  uVar20 = Rand_NextWord();
  local_64 = (float)uVar20 * DAT_0126e4b8;
  uVar20 = Rand_NextWord();
  local_54 = local_64 - 0.5;
  local_60 = (float)uVar20 * DAT_0126e4b8;
  local_50 = local_5c - 0.5;
  local_58 = local_60 - 0.5;
  fVar23 = param_3;
  fVar21 = (float10)(**(code **)(**(int **)(this + 0x50) + 0x2c))();
  local_5c = (float)(fVar21 * (float10)local_5c);
  fVar21 = (float10)(**(code **)(**(int **)(this + 0x54) + 0x2c))(param_3);
  local_5c = (float)(fVar21 * (float10)local_5c);
  fVar21 = (float10)(**(code **)(**(int **)(this + 0x58) + 0x2c))(param_3);
  local_5c = (float)(fVar21 * (float10)local_5c);
  fVar21 = (float10)(**(code **)(**(int **)(this + 0x5c) + 0x2c))(param_3);
  fVar13 = (float)fVar21;
  fVar21 = (float10)(**(code **)(**(int **)(this + 0x60) + 0x2c))(param_3);
  fVar22 = (float)(fVar21 - (float10)fVar23);
  if (fVar22 < 0.0) {
    fVar22 = 0.0;
  }
  uVar20 = Rand_NextWord();
  local_60 = ((float)uVar20 * DAT_0126e4b8 * fVar22 - 1.5707964) + fVar23;
  uVar20 = Rand_NextWord();
  local_5c = (float)uVar20 * DAT_0126e4b8 * 6.2831855;
  fVar21 = (float10)(**(code **)(**(int **)(this + 100) + 0x2c))(param_3);
  local_5c = (float)fVar21;
  iVar14 = *(int *)(param_4 + 0xf4);
  if ((*(uint *)(param_4 + 400) >> 2 & 1) != 0) {
    param_7 = 0.0;
  }
  fVar22 = *(float *)(iVar14 + 0x90);
  fVar23 = *(float *)(iVar14 + 0x9c);
  fVar1 = *(float *)(param_4 + 0x1a0);
  fVar2 = *(float *)(param_4 + 0x1a4);
  fVar3 = *(float *)(iVar14 + 0xa8);
  local_58 = fVar22 * fVar1 + fVar23 * fVar2 + fVar3 * *(float *)(param_4 + 0x1a8);
  fStack_4c = *(float *)(param_4 + 0x1ac) * fVar22 + *(float *)(param_4 + 0x1b0) * fVar23 +
              *(float *)(param_4 + 0x1b4) * fVar3;
  fStack_40 = *(float *)(param_4 + 0x1b8) * fVar22 + *(float *)(param_4 + 0x1bc) * fVar23 +
              *(float *)(param_4 + 0x1c0) * fVar3;
  fVar4 = *(float *)(iVar14 + 0xac);
  fVar5 = *(float *)(iVar14 + 0x94);
  fStack_34 = *(float *)(param_4 + 0x1c4) * fVar22 + *(float *)(param_4 + 0x1c8) * fVar23 +
              *(float *)(param_4 + 0x1cc) * fVar3 + *(float *)(iVar14 + 0xb4);
  fVar22 = *(float *)(iVar14 + 0xa0);
  local_54 = fVar5 * fVar1 + fVar22 * fVar2 + fVar4 * *(float *)(param_4 + 0x1a8);
  fStack_48 = fVar5 * *(float *)(param_4 + 0x1ac) + fVar22 * *(float *)(param_4 + 0x1b0) +
              fVar4 * *(float *)(param_4 + 0x1b4);
  fStack_3c = fVar5 * *(float *)(param_4 + 0x1b8) + fVar22 * *(float *)(param_4 + 0x1bc) +
              fVar4 * *(float *)(param_4 + 0x1c0);
  fVar23 = *(float *)(iVar14 + 0xb0);
  fStack_30 = fVar5 * *(float *)(param_4 + 0x1c4) + fVar22 * *(float *)(param_4 + 0x1c8) +
              fVar4 * *(float *)(param_4 + 0x1cc) + *(float *)(iVar14 + 0xb8);
  fVar22 = *(float *)(iVar14 + 0x98);
  fVar3 = *(float *)(iVar14 + 0xa4);
  local_50 = fVar22 * fVar1 + fVar3 * fVar2 + fVar23 * *(float *)(param_4 + 0x1a8);
  fStack_44 = fVar22 * *(float *)(param_4 + 0x1ac) + fVar3 * *(float *)(param_4 + 0x1b0) +
              fVar23 * *(float *)(param_4 + 0x1b4);
  fStack_2c = fVar22 * *(float *)(param_4 + 0x1c4) + fVar3 * *(float *)(param_4 + 0x1c8) +
              fVar23 * *(float *)(param_4 + 0x1cc) + *(float *)(iVar14 + 0xbc);
  fStack_38 = fVar22 * *(float *)(param_4 + 0x1b8) + fVar3 * *(float *)(param_4 + 0x1bc) +
              fVar23 * *(float *)(param_4 + 0x1c0);
  fVar16 = fStack_4c * unaff_ESI + local_58 * fVar13 + fStack_40 * unaff_EBX + fStack_34;
  fVar17 = fStack_48 * unaff_ESI + local_54 * fVar13 + fStack_3c * unaff_EBX + fStack_30;
  *(float *)(param_5 + 0x34) = fVar16;
  *(float *)(param_5 + 0x38) = fVar17;
  fVar18 = fStack_44 * unaff_ESI + local_50 * fVar13 + fStack_38 * unaff_EBX + fStack_2c;
  *(float *)(param_5 + 0x3c) = fVar18;
  iVar15 = *param_6;
  fVar13 = *(float *)(iVar15 + 0x28);
  fVar22 = *(float *)(iVar15 + 0x2c);
  fVar23 = *(float *)(iVar15 + 0x24);
  fVar19 = *(float *)(iVar14 + 0x90) * fVar23 + fVar13 * *(float *)(iVar14 + 0x9c) +
           *(float *)(iVar14 + 0xa8) * fVar22 + *(float *)(iVar14 + 0xb4);
  fVar1 = *(float *)(iVar14 + 0x94);
  fVar2 = *(float *)(iVar14 + 0xa0);
  fVar3 = *(float *)(iVar14 + 0xac);
  fVar4 = *(float *)(iVar14 + 0xb8);
  fVar5 = *(float *)(iVar14 + 0x98);
  fVar6 = *(float *)(iVar14 + 0xa4);
  fVar7 = *(float *)(iVar14 + 0xb0);
  fVar8 = *(float *)(iVar14 + 0xb8);
  fVar9 = *(float *)(iVar14 + 0xbc);
  fVar10 = (float)param_6[4];
  fVar11 = *(float *)(iVar14 + 0xbc);
  fVar12 = (float)param_6[5];
  *(float *)(param_5 + 0x34) =
       ((*(float *)(iVar14 + 0xb4) - (float)param_6[3]) - fVar19) * param_7 + fVar16;
  *(float *)(param_5 + 0x38) =
       ((fVar8 - fVar10) - (fVar23 * fVar1 + fVar2 * fVar13 + fVar3 * fVar22 + fVar4)) * param_7 +
       fVar17;
  *(float *)(param_5 + 0x3c) =
       ((fVar11 - fVar12) - (fVar5 * fVar23 + fVar13 * fVar6 + fVar7 * fVar22 + fVar9)) * param_7 +
       fVar18;
  Math_ComputeDirFromAngles_005d9200(&local_64);
  fVar13 = fStack_4c * unaff_ESI + local_58 * fVar19 + fStack_40 * unaff_EBX;
  *(float *)(param_5 + 0x48) = fStack_48 * unaff_ESI + local_54 * fVar19 + fStack_3c * unaff_EBX;
  *(float *)(param_5 + 0x44) = fVar13;
  *(float *)(param_5 + 0x4c) = fStack_44 * unaff_ESI + local_50 * fVar19 + fStack_38 * unaff_EBX;
  param_7 = (float)param_6[7] * param_7;
  *(float *)(param_5 + 0x34) = fVar13 * param_7 + *(float *)(param_5 + 0x34);
  *(float *)(param_5 + 0x38) = *(float *)(param_5 + 0x48) * param_7 + *(float *)(param_5 + 0x38);
  *(float *)(param_5 + 0x3c) = *(float *)(param_5 + 0x4c) * param_7 + *(float *)(param_5 + 0x3c);
  return;
}



// 006dd550  Global_ReleasePtr_019421a0

/* AI name (med): Releases global object via vtable then nulls */

void Global_ReleasePtr_019421a0(void)

{
  if (DAT_019421a0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019421a0)(1);
  }
  DAT_019421a0 = (undefined4 *)0x0;
  return;
}



// 006dd5b0  PixelStorm::DebrisEmitter::ctor_dtor

void __thiscall PixelStorm::DebrisEmitter::ctor_dtor(DebrisEmitter *this)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x7c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x7c),DAT_011e86d8);
  }
  if (*(int *)(this + 0x74) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x74),DAT_011e86d8);
  }
  Fountain::ctor_dtor((Fountain *)this);
  return;
}



// 006dd5f0  PixelStorm::DebrisEmitter::vf01

void __thiscall
PixelStorm::DebrisEmitter::vf01(DebrisEmitter *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  int *piVar6;
  int iVar7;
  exception aeStack_a [10];
  
  iVar2 = param_4;
  iVar7 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019421a0);
  Fountain::vf01((Fountain *)this,param_2,uVar1,iVar7);
  if (*(int *)(iVar2 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&param_4,4);
    if (param_2 != *(int **)(this + 0x78)) {
      if ((int)param_2 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 0x74),DAT_011e86d8);
        *(undefined4 *)(this + 0x74) = 0;
      }
      else {
        iVar2 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)(ZEXT48(param_2) * 0xc >> 0x20) != 0) |
                           (uint)(ZEXT48(param_2) * 0xc),&DAT_011e86e0);
        if (*(int *)(this + 0x74) != 0) {
          piVar6 = *(int **)(this + 0x78);
          if ((int)param_2 < (int)*(int **)(this + 0x78)) {
            piVar6 = param_2;
          }
          if (piVar6 != (int *)0x0) {
            puVar4 = (undefined4 *)(iVar2 + 8 + (int)piVar6 * 0xc);
            do {
              puVar5 = puVar4 + -3;
              puVar3 = (undefined4 *)((int)puVar5 + *(int *)(this + 0x74) + (-8 - iVar2));
              piVar6 = (int *)((int)piVar6 + -1);
              puVar4[-5] = *puVar3;
              puVar4[-4] = puVar3[1];
              *puVar5 = puVar3[2];
              puVar4 = puVar5;
            } while (piVar6 != (int *)0x0);
          }
          Mem_FreeOrRelease(*(undefined4 *)(this + 0x74),DAT_011e86d8);
        }
        *(int *)(this + 0x74) = iVar2;
      }
      *(int **)(this + 0x78) = param_2;
    }
    iVar2 = 0;
    if (0 < (int)param_2) {
      iVar7 = 0;
      do {
        (**(code **)(*param_2 + 0x18))(*(int *)(this + 0x74) + iVar7,0xc);
        iVar2 = iVar2 + 1;
        iVar7 = iVar7 + 0xc;
      } while (iVar2 < (int)param_2);
    }
    if (param_2 != *(int **)(this + 0x80)) {
      if ((int)param_2 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 0x7c),DAT_011e86d8);
        *(undefined4 *)(this + 0x7c) = 0;
      }
      else {
        iVar2 = Mem_AllocWithTlsHeap
                          (-(uint)((int)(ZEXT48(param_2) * 4 >> 0x20) != 0) |
                           (uint)(ZEXT48(param_2) * 4),DAT_011e86e0);
        if (iVar2 == 0) {
          std::exception::exception(aeStack_a + -10,&PTR_s_bad_allocation_01100ad8,1);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(aeStack_a + -10,(ThrowInfo *)&DAT_01050758);
        }
        if (*(int *)(this + 0x7c) != 0) {
          piVar6 = *(int **)(this + 0x80);
          if ((int)param_2 < (int)*(int **)(this + 0x80)) {
            piVar6 = param_2;
          }
          while (piVar6 != (int *)0x0) {
            *(undefined4 *)(iVar2 + ((int)piVar6 + -1) * 4) =
                 *(undefined4 *)(*(int *)(this + 0x7c) + -4 + (int)piVar6 * 4);
            piVar6 = (int *)((int)piVar6 + -1);
          }
          Mem_FreeOrRelease(*(undefined4 *)(this + 0x7c),DAT_011e86d8);
        }
        *(int *)(this + 0x7c) = iVar2;
      }
      *(int **)(this + 0x80) = param_2;
    }
    iVar2 = 0;
    if (0 < (int)param_2) {
      do {
        (**(code **)(*param_2 + 0x18))(*(int *)(this + 0x7c) + iVar2 * 4,4);
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)param_2);
    }
    *(int **)(this + 0x84) = param_2;
    (**(code **)(*param_2 + 0x18))(this + 0x88,1);
  }
  return;
}



// 006dd830  PixelStorm::DebrisEmitter::vf02

void __thiscall PixelStorm::DebrisEmitter::vf02(DebrisEmitter *this,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_3;
  Fountain::vf02((Fountain *)this,param_2,param_3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    param_3 = *(int *)(this + 0x78);
    (**(code **)(*param_2 + 0x1c))(&param_3,4);
    iVar1 = 0;
    if (0 < *(int *)(this + 0x78)) {
      iVar2 = 0;
      do {
        (**(code **)(*param_2 + 0x1c))(*(int *)(this + 0x74) + iVar2,0xc);
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0xc;
      } while (iVar1 < *(int *)(this + 0x78));
    }
    iVar1 = 0;
    if (0 < *(int *)(this + 0x80)) {
      do {
        (**(code **)(*param_2 + 0x1c))(*(int *)(this + 0x7c) + iVar1 * 4,4);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(this + 0x80));
    }
    (**(code **)(*param_2 + 0x1c))(this + 0x88,1);
  }
  return;
}



// 006dd8d0  PixelStorm::DebrisEmitter::vf13

void __thiscall
PixelStorm::DebrisEmitter::vf13
          (DebrisEmitter *this,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
          int *param_6,float param_7)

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
  int iVar17;
  uint3 uVar18;
  int iVar19;
  undefined4 *puVar20;
  float *pfVar21;
  float10 fVar22;
  float fVar23;
  float fStack_64;
  undefined4 local_58;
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
  
  Fountain::vf13((Fountain *)this,param_2,param_3,param_4,param_5,param_6,param_7);
  fVar16 = *(float *)(this + 0x78);
  if (0 < (int)fVar16) {
    if (this[0x88] == (DebrisEmitter)0x0) {
      *(int *)(this + 0x84) = *(int *)(this + 0x84) + 1;
      if ((int)fVar16 <= *(int *)(this + 0x84)) {
        *(undefined4 *)(this + 0x84) = 0;
      }
      puVar20 = (undefined4 *)(*(int *)(this + 0x74) + *(int *)(this + 0x84) * 0xc);
    }
    else {
      iVar19 = Rand_NextWord();
      *(int *)(this + 0x84) = iVar19 % (int)fVar16;
      puVar20 = (undefined4 *)(*(int *)(this + 0x74) + (iVar19 % (int)fVar16) * 0xc);
    }
    local_58 = *puVar20;
    local_54 = (float)puVar20[1];
    local_50 = (float)puVar20[2];
    fVar22 = (float10)(**(code **)(**(int **)(this + 0x5c) + 0x2c))(param_3);
    fVar15 = (float)fVar22;
    fVar22 = (float10)(**(code **)(**(int **)(this + 0x60) + 0x2c))(param_3);
    fVar23 = (float)(fVar22 - (float10)fStack_64);
    if (fVar23 < 0.0) {
      fVar23 = 0.0;
    }
    uVar18 = Rand_NextWord();
    local_54 = ((float)uVar18 * DAT_0126e4b8 * fVar23 - 1.5707964) + fStack_64;
    uVar18 = Rand_NextWord();
    local_50 = (float)uVar18 * DAT_0126e4b8 * 6.2831855;
    fVar22 = (float10)(**(code **)(**(int **)(this + 100) + 0x2c))(param_3);
    local_50 = (float)fVar22;
    fStack_40 = *(float *)(param_4 + 0x1ac);
    fStack_48 = *(float *)(param_4 + 0x1a4);
    fStack_4c = *(float *)(param_4 + 0x1a0);
    fStack_34 = *(float *)(param_4 + 0x1b8);
    iVar19 = *(int *)(param_4 + 0xf4);
    fStack_44 = *(float *)(param_4 + 0x1a8);
    fStack_3c = *(float *)(param_4 + 0x1b0);
    fStack_38 = *(float *)(param_4 + 0x1b4);
    fStack_30 = *(float *)(param_4 + 0x1bc);
    fStack_2c = *(float *)(param_4 + 0x1c0);
    fVar23 = fStack_40 * fVar15 + fStack_4c * fStack_64 + fStack_34 * fVar16 +
             *(float *)(param_4 + 0x1c4);
    pfVar21 = (float *)(iVar19 + 0x90);
    fVar1 = fStack_3c * fVar15 + fStack_48 * fStack_64 + fStack_30 * fVar16 +
            *(float *)(param_4 + 0x1c8);
    fVar2 = fStack_38 * fVar15 + fStack_44 * fStack_64 + fStack_2c * fVar16 +
            *(float *)(param_4 + 0x1cc);
    *(float *)(param_5 + 0x34) =
         fVar1 * *(float *)(iVar19 + 0x9c) + *pfVar21 * fVar23 + fVar2 * *(float *)(iVar19 + 0xa8) +
         *(float *)(iVar19 + 0xb4);
    *(float *)(param_5 + 0x38) =
         *(float *)(iVar19 + 0xa0) * fVar1 + fVar23 * *(float *)(iVar19 + 0x94) +
         *(float *)(iVar19 + 0xac) * fVar2 + *(float *)(iVar19 + 0xb8);
    *(float *)(param_5 + 0x3c) =
         *(float *)(iVar19 + 0x98) * fVar23 + fVar1 * *(float *)(iVar19 + 0xa4) +
         *(float *)(iVar19 + 0xb0) * fVar2 + *(float *)(iVar19 + 0xbc);
    iVar17 = *param_6;
    fVar23 = *(float *)(iVar17 + 0x28);
    fVar1 = *(float *)(iVar17 + 0x24);
    fVar2 = *(float *)(iVar17 + 0x2c);
    fVar3 = *(float *)(iVar19 + 0x94);
    fVar4 = *(float *)(iVar19 + 0xa0);
    fVar5 = *(float *)(iVar19 + 0xac);
    fVar6 = *(float *)(iVar19 + 0xb8);
    fVar7 = *(float *)(iVar19 + 0x98);
    fVar8 = *(float *)(iVar19 + 0xa4);
    fVar9 = *(float *)(iVar19 + 0xb0);
    fVar10 = *(float *)(iVar19 + 0xb8);
    fVar11 = *(float *)(iVar19 + 0xbc);
    fVar12 = (float)param_6[4];
    fVar13 = *(float *)(iVar19 + 0xbc);
    fVar14 = (float)param_6[5];
    *(float *)(param_5 + 0x34) =
         ((*(float *)(iVar19 + 0xb4) - (float)param_6[3]) -
         (fVar23 * *(float *)(iVar19 + 0x9c) + *pfVar21 * fVar1 + fVar2 * *(float *)(iVar19 + 0xa8)
         + *(float *)(iVar19 + 0xb4))) * param_7 + *(float *)(param_5 + 0x34);
    *(float *)(param_5 + 0x38) =
         ((fVar10 - fVar12) - (fVar4 * fVar23 + fVar1 * fVar3 + fVar5 * fVar2 + fVar6)) * param_7 +
         *(float *)(param_5 + 0x38);
    *(float *)(param_5 + 0x3c) =
         ((fVar13 - fVar14) - (fVar7 * fVar1 + fVar23 * fVar8 + fVar9 * fVar2 + fVar11)) * param_7 +
         *(float *)(param_5 + 0x3c);
    Math_ComputeDirFromAngles_005d9200(&local_58);
    fVar23 = fStack_64 * fStack_4c + fStack_40 * fVar15 + fStack_34 * fVar16;
    fVar1 = fStack_48 * fStack_64 + fStack_3c * fVar15 + fStack_30 * fVar16;
    fVar16 = fStack_44 * fStack_64 + fStack_38 * fVar15 + fStack_2c * fVar16;
    *(float *)(param_5 + 0x44) =
         fVar1 * *(float *)(iVar19 + 0x9c) + *pfVar21 * fVar23 + fVar16 * *(float *)(iVar19 + 0xa8);
    *(float *)(param_5 + 0x48) =
         *(float *)(iVar19 + 0xa0) * fVar1 + fVar23 * *(float *)(iVar19 + 0x94) +
         *(float *)(iVar19 + 0xac) * fVar16;
    *(float *)(param_5 + 0x4c) =
         *(float *)(iVar19 + 0x98) * fVar23 + fVar1 * *(float *)(iVar19 + 0xa4) +
         *(float *)(iVar19 + 0xb0) * fVar16;
    param_7 = (float)param_6[7] * param_7;
    *(float *)(param_5 + 0x34) = param_7 * *(float *)(param_5 + 0x44) + *(float *)(param_5 + 0x34);
    *(float *)(param_5 + 0x38) = *(float *)(param_5 + 0x48) * param_7 + *(float *)(param_5 + 0x38);
    *(float *)(param_5 + 0x3c) = *(float *)(param_5 + 0x4c) * param_7 + *(float *)(param_5 + 0x3c);
  }
  return;
}



// 006de0b0  PixelStorm::DebrisEmitter::vf00

DebrisEmitter * __thiscall PixelStorm::DebrisEmitter::vf00(DebrisEmitter *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x7c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x7c),DAT_011e86d8);
  }
  if (*(int *)(this + 0x74) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x74),DAT_011e86d8);
  }
  Fountain::ctor_dtor((Fountain *)this);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006de110  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4bb04;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100ad8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::DebrisEmitter");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_019421a4,0xb,0xb,0,&DAT_00f40f74);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006de060;
  DAT_019421a0 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006de210  Singleton_ReleaseAndClear

/* AI name (med): Releases global object via vtable, clears pointer */

void Singleton_ReleaseAndClear(void)

{
  if (DAT_019421a4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019421a4)(1);
  }
  DAT_019421a4 = (undefined4 *)0x0;
  return;
}



// 006de240  PixelStorm::Fountain::ctor_dtor

Fountain * __thiscall PixelStorm::Fountain::ctor_dtor(Fountain *this,undefined4 param_2)

{
  Obj_ResetStateFour(param_2);
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined ***)this = vftable;
  return this;
}



// 006de280  PixelStorm::Fountain::ctor_dtor

void __thiscall PixelStorm::Fountain::ctor_dtor(Fountain *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4bb28;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  (**(code **)(**(int **)(this + 0x48) + 0x10))(uVar1);
  (**(code **)(**(int **)(this + 0x4c) + 0x10))();
  (**(code **)(**(int **)(this + 0x50) + 0x10))();
  (**(code **)(**(int **)(this + 0x54) + 0x10))();
  (**(code **)(**(int **)(this + 0x58) + 0x10))();
  (**(code **)(**(int **)(this + 0x5c) + 0x10))();
  (**(code **)(**(int **)(this + 0x60) + 0x10))();
  (**(code **)(**(int **)(this + 100) + 0x10))();
  local_4 = 0xffffffff;
  Obj_TeardownSequence();
  ExceptionList = local_c;
  return;
}



// 006de380  PixelStorm::Fountain::vf00

Fountain * __thiscall PixelStorm::Fountain::vf00(Fountain *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006de3b0  PixelStorm::Fountain::vf01

void __thiscall
PixelStorm::Fountain::vf01(Fountain *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019421a4);
  BotPlayer_InitFromParams(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x48) = uVar1;
    if (*(int *)(param_4 + 0xc) < 1) {
      uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
      *(undefined4 *)(this + 0x4c) = uVar1;
      if (*(int *)(param_4 + 0xc) < 1) {
        uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
        *(undefined4 *)(this + 0x50) = uVar1;
        if (*(int *)(param_4 + 0xc) < 1) {
          uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
          *(undefined4 *)(this + 0x54) = uVar1;
          if (*(int *)(param_4 + 0xc) < 1) {
            uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
            *(undefined4 *)(this + 0x58) = uVar1;
            if (*(int *)(param_4 + 0xc) < 1) {
              uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
              *(undefined4 *)(this + 0x5c) = uVar1;
              if (*(int *)(param_4 + 0xc) < 1) {
                uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
                *(undefined4 *)(this + 0x60) = uVar1;
                if (*(int *)(param_4 + 0xc) < 1) {
                  uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
                  *(undefined4 *)(this + 100) = uVar1;
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}



// 006de4c0  PixelStorm::Fountain::vf02

void __thiscall PixelStorm::Fountain::vf02(undefined4 param_1,undefined4 param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
  }
  return;
}



// 006de530  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4bb74;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100b28,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::Fountain");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_019421ac,0xb,8,0,&DAT_00f41008);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006de330;
  DAT_019421a4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006de630  PixelStorm::DebrisEmitter::vf0E

void __thiscall PixelStorm::DebrisEmitter::vf0E(undefined4 param_1,int param_2)

{
  **(undefined4 **)(param_2 + 0xe0) = 0;
  return;
}



// 006de650  PixelStorm::DebrisEmitter::vf0F

void __thiscall PixelStorm::DebrisEmitter::vf0F(DebrisEmitter *this,int param_2)

{
  float10 fVar1;
  float fVar2;
  
  fVar1 = (float10)(**(code **)(**(int **)(this + 0x48) + 0x2c))(param_2);
  fVar2 = (float)fVar1;
  if (fVar2 < 0.0) {
    fVar2 = 0.0;
  }
  **(float **)(param_2 + 0xe0) = **(float **)(param_2 + 0xe0) + fVar2;
  return;
}



// 006de6a0  PixelStorm::DebrisEmitter::vf10

void __thiscall
PixelStorm::DebrisEmitter::vf10(DebrisEmitter *this,undefined4 param_2,int param_3,int param_4)

{
  float *pfVar1;
  float10 fVar2;
  float fVar3;
  
  pfVar1 = *(float **)(param_3 + 0xe0);
  if (*(float *)(param_3 + 0x20c) * *(float *)(param_4 + 0x1c) + *(float *)(param_3 + 0x208) < 1.0)
  {
    fVar2 = (float10)(**(code **)(**(int **)(this + 0x4c) + 0x2c))(param_2);
    fVar3 = (float)fVar2;
    if (fVar3 < 0.0) {
      fVar3 = 0.0;
    }
    *pfVar1 = *(float *)(param_4 + 0x1c) * fVar3 + *pfVar1;
    return;
  }
  *pfVar1 = 0.0;
  return;
}



// 006de740  PixelStorm::DebrisEmitter::vf12

void __thiscall PixelStorm::DebrisEmitter::vf12(undefined4 param_1,int param_2)

{
  **(undefined4 **)(param_2 + 0xe0) = 0;
  return;
}



// 006de760  PixelStorm::Fountain::vf13

void __thiscall
PixelStorm::Fountain::vf13
          (Fountain *this,undefined4 param_2,float param_3,int param_4,int param_5,int *param_6,
          float param_7)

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
  int iVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  uint3 uVar20;
  float unaff_EBX;
  float unaff_ESI;
  float10 fVar21;
  float fVar22;
  float fVar23;
  undefined1 auStack_64 [4];
  float local_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float local_4c;
  float local_48;
  float local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  Skin_ApplyBoneTransform(param_2,param_3,param_4,param_5,param_6,param_7);
  uVar20 = Rand_NextWord();
  local_60 = (float)uVar20 * DAT_0126e4b8;
  uVar20 = Rand_NextWord();
  local_4c = local_60 * 3.1415927 - 1.5707964;
  local_48 = (float)uVar20 * DAT_0126e4b8 * 6.2831855;
  local_44 = *(float *)((int)param_3 + 8);
  Math_ComputeDirFromAngles_005d9200(&local_4c);
  fVar23 = param_3;
  fVar21 = (float10)(**(code **)(**(int **)(this + 0x50) + 0x2c))();
  fStack_5c = (float)(fVar21 * (float10)fStack_5c);
  fVar21 = (float10)(**(code **)(**(int **)(this + 0x54) + 0x2c))(param_3);
  fStack_5c = (float)(fVar21 * (float10)fStack_5c);
  fVar21 = (float10)(**(code **)(**(int **)(this + 0x58) + 0x2c))(param_3);
  fStack_5c = (float)(fVar21 * (float10)fStack_5c);
  (**(code **)(**(int **)(this + 0x5c) + 0x2c))(param_3);
  fVar21 = (float10)(**(code **)(**(int **)(this + 0x60) + 0x2c))(param_3);
  fVar22 = (float)(fVar21 - (float10)fVar23);
  if (fVar22 < 0.0) {
    fVar22 = 0.0;
  }
  uVar20 = Rand_NextWord();
  fVar6 = (float)uVar20 * DAT_0126e4b8;
  uVar20 = Rand_NextWord();
  fStack_5c = (float)uVar20 * DAT_0126e4b8 * 6.2831855;
  local_60 = (fVar6 * fVar22 - 1.5707964) + fVar23;
  fVar21 = (float10)(**(code **)(**(int **)(this + 100) + 0x2c))(param_3);
  fStack_5c = (float)fVar21;
  iVar14 = *(int *)(param_4 + 0xf4);
  if ((*(uint *)(param_4 + 400) >> 2 & 1) != 0) {
    param_7 = 0.0;
  }
  fVar22 = *(float *)(iVar14 + 0x90);
  fVar23 = *(float *)(iVar14 + 0x9c);
  fVar1 = *(float *)(param_4 + 0x1a0);
  fVar2 = *(float *)(param_4 + 0x1a4);
  fVar3 = *(float *)(iVar14 + 0xa8);
  local_58 = fVar22 * fVar1 + fVar23 * fVar2 + fVar3 * *(float *)(param_4 + 0x1a8);
  local_4c = *(float *)(param_4 + 0x1ac) * fVar22 + *(float *)(param_4 + 0x1b0) * fVar23 +
             *(float *)(param_4 + 0x1b4) * fVar3;
  fStack_40 = *(float *)(param_4 + 0x1b8) * fVar22 + *(float *)(param_4 + 0x1bc) * fVar23 +
              *(float *)(param_4 + 0x1c0) * fVar3;
  fVar4 = *(float *)(iVar14 + 0xac);
  fVar5 = *(float *)(iVar14 + 0x94);
  fStack_34 = *(float *)(param_4 + 0x1c4) * fVar22 + *(float *)(param_4 + 0x1c8) * fVar23 +
              *(float *)(param_4 + 0x1cc) * fVar3 + *(float *)(iVar14 + 0xb4);
  fVar22 = *(float *)(iVar14 + 0xa0);
  fStack_54 = fVar5 * fVar1 + fVar22 * fVar2 + fVar4 * *(float *)(param_4 + 0x1a8);
  local_48 = fVar5 * *(float *)(param_4 + 0x1ac) + fVar22 * *(float *)(param_4 + 0x1b0) +
             fVar4 * *(float *)(param_4 + 0x1b4);
  fStack_3c = fVar5 * *(float *)(param_4 + 0x1b8) + fVar22 * *(float *)(param_4 + 0x1bc) +
              fVar4 * *(float *)(param_4 + 0x1c0);
  fVar23 = *(float *)(iVar14 + 0xb0);
  fStack_30 = fVar5 * *(float *)(param_4 + 0x1c4) + fVar22 * *(float *)(param_4 + 0x1c8) +
              fVar4 * *(float *)(param_4 + 0x1cc) + *(float *)(iVar14 + 0xb8);
  fVar22 = *(float *)(iVar14 + 0x98);
  fVar3 = *(float *)(iVar14 + 0xa4);
  fStack_50 = fVar22 * fVar1 + fVar3 * fVar2 + fVar23 * *(float *)(param_4 + 0x1a8);
  local_44 = fVar22 * *(float *)(param_4 + 0x1ac) + fVar3 * *(float *)(param_4 + 0x1b0) +
             fVar23 * *(float *)(param_4 + 0x1b4);
  fStack_2c = fVar22 * *(float *)(param_4 + 0x1c4) + fVar3 * *(float *)(param_4 + 0x1c8) +
              fVar23 * *(float *)(param_4 + 0x1cc) + *(float *)(iVar14 + 0xbc);
  fStack_38 = fVar22 * *(float *)(param_4 + 0x1b8) + fVar3 * *(float *)(param_4 + 0x1bc) +
              fVar23 * *(float *)(param_4 + 0x1c0);
  fVar16 = local_4c * unaff_ESI + local_58 * fVar6 + fStack_40 * unaff_EBX + fStack_34;
  fVar17 = local_48 * unaff_ESI + fStack_54 * fVar6 + fStack_3c * unaff_EBX + fStack_30;
  *(float *)(param_5 + 0x34) = fVar16;
  *(float *)(param_5 + 0x38) = fVar17;
  fVar18 = local_44 * unaff_ESI + fStack_50 * fVar6 + fStack_38 * unaff_EBX + fStack_2c;
  *(float *)(param_5 + 0x3c) = fVar18;
  iVar15 = *param_6;
  fVar22 = *(float *)(iVar15 + 0x28);
  fVar23 = *(float *)(iVar15 + 0x2c);
  fVar6 = *(float *)(iVar15 + 0x24);
  fVar19 = *(float *)(iVar14 + 0x9c) * fVar22 + *(float *)(iVar14 + 0x90) * fVar6 +
           *(float *)(iVar14 + 0xa8) * fVar23 + *(float *)(iVar14 + 0xb4);
  fVar1 = *(float *)(iVar14 + 0x94);
  fVar2 = *(float *)(iVar14 + 0xa0);
  fVar3 = *(float *)(iVar14 + 0xac);
  fVar4 = *(float *)(iVar14 + 0xb8);
  fVar5 = *(float *)(iVar14 + 0xa4);
  fVar7 = *(float *)(iVar14 + 0x98);
  fVar8 = *(float *)(iVar14 + 0xb0);
  fVar9 = *(float *)(iVar14 + 0xb8);
  fVar10 = *(float *)(iVar14 + 0xbc);
  fVar11 = (float)param_6[4];
  fVar12 = *(float *)(iVar14 + 0xbc);
  fVar13 = (float)param_6[5];
  *(float *)(param_5 + 0x34) =
       ((*(float *)(iVar14 + 0xb4) - (float)param_6[3]) - fVar19) * param_7 + fVar16;
  *(float *)(param_5 + 0x38) =
       ((fVar9 - fVar11) - (fVar1 * fVar6 + fVar2 * fVar22 + fVar23 * fVar3 + fVar4)) * param_7 +
       fVar17;
  *(float *)(param_5 + 0x3c) =
       ((fVar12 - fVar13) - (fVar5 * fVar22 + fVar7 * fVar6 + fVar8 * fVar23 + fVar10)) * param_7 +
       fVar18;
  Math_ComputeDirFromAngles_005d9200(auStack_64);
  fVar22 = local_4c * unaff_ESI + local_58 * fVar19 + fStack_40 * unaff_EBX;
  *(float *)(param_5 + 0x48) = local_48 * unaff_ESI + fStack_54 * fVar19 + fStack_3c * unaff_EBX;
  *(float *)(param_5 + 0x44) = fVar22;
  *(float *)(param_5 + 0x4c) = local_44 * unaff_ESI + fStack_50 * fVar19 + fStack_38 * unaff_EBX;
  param_7 = (float)param_6[7] * param_7;
  *(float *)(param_5 + 0x34) = fVar22 * param_7 + *(float *)(param_5 + 0x34);
  *(float *)(param_5 + 0x38) = param_7 * *(float *)(param_5 + 0x48) + *(float *)(param_5 + 0x38);
  *(float *)(param_5 + 0x3c) = param_7 * *(float *)(param_5 + 0x4c) + *(float *)(param_5 + 0x3c);
  return;
}



// 006df0f0  Global_ReleaseSingleton_19421a8

/* AI name (med): Releases global object via vtable slot 0, nulls it */

void Global_ReleaseSingleton_19421a8(void)

{
  if (DAT_019421a8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019421a8)(1);
  }
  DAT_019421a8 = (undefined4 *)0x0;
  return;
}



// 006df150  PixelStorm::Explosion::ctor_dtor

void __thiscall PixelStorm::Explosion::ctor_dtor(Explosion *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4bb98;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  (**(code **)(**(int **)(this + 0x48) + 0x10))(uVar1);
  (**(code **)(**(int **)(this + 0x4c) + 0x10))();
  (**(code **)(**(int **)(this + 0x50) + 0x10))();
  (**(code **)(**(int **)(this + 0x54) + 0x10))();
  local_4 = 0xffffffff;
  Obj_TeardownSequence();
  ExceptionList = local_c;
  return;
}



// 006df220  PixelStorm::Explosion::vf00

Explosion * __thiscall PixelStorm::Explosion::vf00(Explosion *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006df250  PixelStorm::Explosion::vf01

void __thiscall
PixelStorm::Explosion::vf01(Explosion *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019421a8);
  BotPlayer_InitFromParams(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x48) = uVar1;
    if (*(int *)(param_4 + 0xc) < 1) {
      uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
      *(undefined4 *)(this + 0x4c) = uVar1;
      if (*(int *)(param_4 + 0xc) < 1) {
        uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
        *(undefined4 *)(this + 0x50) = uVar1;
        if (*(int *)(param_4 + 0xc) < 1) {
          uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
          *(undefined4 *)(this + 0x54) = uVar1;
        }
      }
    }
  }
  return;
}



// 006df2f0  PixelStorm::Explosion::vf02

void __thiscall PixelStorm::Explosion::vf02(undefined4 param_1,undefined4 param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
  }
  return;
}



// 006df340  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4bbe4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100b2c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::Explosion");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_019421ac,0xb,7,0,&DAT_00f41098);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006df1d0;
  DAT_019421a8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006df440  PixelStorm::Explosion::vf0E

void __thiscall PixelStorm::Explosion::vf0E(undefined4 param_1,int param_2)

{
  **(undefined4 **)(param_2 + 0xe0) = 0;
  return;
}



// 006df460  PixelStorm::Explosion::vf0F

void __thiscall PixelStorm::Explosion::vf0F(Explosion *this,int param_2)

{
  float10 fVar1;
  float fVar2;
  
  fVar1 = (float10)(**(code **)(**(int **)(this + 0x48) + 0x2c))(param_2);
  fVar2 = (float)fVar1;
  if (fVar2 < 0.0) {
    fVar2 = 0.0;
  }
  **(float **)(param_2 + 0xe0) = **(float **)(param_2 + 0xe0) + fVar2;
  return;
}



// 006df4b0  PixelStorm::Explosion::vf10

void __thiscall
PixelStorm::Explosion::vf10(Explosion *this,undefined4 param_2,int param_3,int param_4)

{
  float *pfVar1;
  float10 fVar2;
  float fVar3;
  
  pfVar1 = *(float **)(param_3 + 0xe0);
  if (*(float *)(param_3 + 0x20c) * *(float *)(param_4 + 0x1c) + *(float *)(param_3 + 0x208) < 1.0)
  {
    fVar2 = (float10)(**(code **)(**(int **)(this + 0x4c) + 0x2c))(param_2);
    fVar3 = (float)fVar2;
    if (fVar3 < 0.0) {
      fVar3 = 0.0;
    }
    *pfVar1 = *(float *)(param_4 + 0x1c) * fVar3 + *pfVar1;
    return;
  }
  *pfVar1 = 0.0;
  return;
}



// 006df550  PixelStorm::Explosion::vf12

void __thiscall PixelStorm::Explosion::vf12(undefined4 param_1,int param_2)

{
  **(undefined4 **)(param_2 + 0xe0) = 0;
  return;
}



// 006df570  PixelStorm::Explosion::vf13

void __thiscall
PixelStorm::Explosion::vf13
          (Explosion *this,undefined4 param_2,int param_3,int param_4,int param_5,int *param_6,
          float param_7)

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
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint3 uVar24;
  float10 fVar25;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float local_7c;
  float local_78;
  float local_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_1c;
  
  Skin_ApplyBoneTransform(param_2,param_3,param_4,param_5,param_6,param_7);
  uVar24 = Rand_NextWord();
  local_7c = (float)uVar24 * DAT_0126e4b8 * 3.1415927 - 1.5707964;
  uVar24 = Rand_NextWord();
  local_78 = (float)uVar24 * DAT_0126e4b8 * 6.2831855;
  local_74 = *(float *)(param_3 + 8);
  Math_ComputeDirFromAngles_005d9200(&local_7c);
  fVar25 = (float10)(**(code **)(**(int **)(this + 0x50) + 0x2c))(param_3);
  fVar15 = (float)fVar25;
  fVar18 = fVar15 * fStack_8c;
  fVar19 = local_88 * fVar15;
  fStack_84 = fVar15 * fStack_84;
  uVar24 = Rand_NextWord();
  fStack_80 = (float)uVar24 * DAT_0126e4b8 * 3.1415927 - 1.5707964;
  uVar24 = Rand_NextWord();
  local_7c = (float)uVar24 * DAT_0126e4b8 * 6.2831855;
  fVar25 = (float10)(**(code **)(**(int **)(this + 0x54) + 0x2c))(param_3);
  local_7c = (float)fVar25;
  iVar16 = *(int *)(param_4 + 0xf4);
  if ((*(uint *)(param_4 + 400) >> 2 & 1) != 0) {
    param_7 = 0.0;
  }
  fVar1 = *(float *)(iVar16 + 0x9c);
  fVar2 = *(float *)(param_4 + 0x1a4);
  fVar3 = *(float *)(iVar16 + 0x90);
  fVar4 = *(float *)(param_4 + 0x1a0);
  fVar5 = *(float *)(iVar16 + 0xa8);
  local_78 = fVar1 * fVar2 + fVar3 * fVar4 + fVar5 * *(float *)(param_4 + 0x1a8);
  fStack_6c = *(float *)(param_4 + 0x1ac) * fVar3 + *(float *)(param_4 + 0x1b0) * fVar1 +
              *(float *)(param_4 + 0x1b4) * fVar5;
  fStack_60 = *(float *)(param_4 + 0x1b8) * fVar3 + *(float *)(param_4 + 0x1bc) * fVar1 +
              *(float *)(param_4 + 0x1c0) * fVar5;
  fVar6 = *(float *)(iVar16 + 0xac);
  fVar7 = *(float *)(iVar16 + 0x94);
  fStack_54 = *(float *)(param_4 + 0x1c4) * fVar3 + *(float *)(param_4 + 0x1c8) * fVar1 +
              *(float *)(param_4 + 0x1cc) * fVar5 + *(float *)(iVar16 + 0xb4);
  fVar1 = *(float *)(iVar16 + 0xa0);
  local_74 = fVar1 * fVar2 + fVar7 * fVar4 + fVar6 * *(float *)(param_4 + 0x1a8);
  fStack_68 = *(float *)(param_4 + 0x1ac) * fVar7 + *(float *)(param_4 + 0x1b0) * fVar1 +
              *(float *)(param_4 + 0x1b4) * fVar6;
  fStack_5c = *(float *)(param_4 + 0x1b8) * fVar7 + *(float *)(param_4 + 0x1bc) * fVar1 +
              *(float *)(param_4 + 0x1c0) * fVar6;
  fStack_1c = *(float *)(param_4 + 0x1cc);
  fVar3 = *(float *)(iVar16 + 0xb0);
  fVar5 = *(float *)(iVar16 + 0x98);
  fStack_50 = *(float *)(param_4 + 0x1c4) * fVar7 + *(float *)(param_4 + 0x1c8) * fVar1 +
              fStack_1c * fVar6 + *(float *)(iVar16 + 0xb8);
  fVar1 = *(float *)(iVar16 + 0xa4);
  fStack_70 = fVar1 * fVar2 + fVar5 * fVar4 + fVar3 * *(float *)(param_4 + 0x1a8);
  fStack_64 = *(float *)(param_4 + 0x1ac) * fVar5 + *(float *)(param_4 + 0x1b0) * fVar1 +
              *(float *)(param_4 + 0x1b4) * fVar3;
  fStack_58 = *(float *)(param_4 + 0x1b8) * fVar5 + *(float *)(param_4 + 0x1bc) * fVar1 +
              *(float *)(param_4 + 0x1c0) * fVar3;
  fStack_4c = *(float *)(param_4 + 0x1c4) * fVar5 + *(float *)(param_4 + 0x1c8) * fVar1 +
              fStack_1c * fVar3 + *(float *)(iVar16 + 0xbc);
  fVar20 = fStack_6c * fVar18 + local_78 * fVar15 + fStack_60 * fVar19 + fStack_54;
  fVar21 = fStack_68 * fVar18 + local_74 * fVar15 + fStack_5c * fVar19 + fStack_50;
  *(float *)(param_5 + 0x34) = fVar20;
  *(float *)(param_5 + 0x38) = fVar21;
  fVar22 = fStack_64 * fVar18 + fStack_70 * fVar15 + fStack_58 * fVar19 + fStack_4c;
  *(float *)(param_5 + 0x3c) = fVar22;
  iVar17 = *param_6;
  fVar15 = *(float *)(iVar17 + 0x28);
  fVar1 = *(float *)(iVar17 + 0x2c);
  fVar2 = *(float *)(iVar17 + 0x24);
  fVar3 = *(float *)(iVar16 + 0xa0);
  fVar23 = fVar15 * *(float *)(iVar16 + 0x9c) + *(float *)(iVar16 + 0x90) * fVar2 +
           fVar1 * *(float *)(iVar16 + 0xa8) + *(float *)(iVar16 + 0xb4);
  fVar4 = *(float *)(iVar16 + 0x94);
  fVar5 = *(float *)(iVar16 + 0xac);
  fVar6 = *(float *)(iVar16 + 0xb8);
  fVar7 = *(float *)(iVar16 + 0x98);
  fVar8 = *(float *)(iVar16 + 0xa4);
  fVar9 = *(float *)(iVar16 + 0xb0);
  fVar10 = *(float *)(iVar16 + 0xb8);
  fVar11 = *(float *)(iVar16 + 0xbc);
  fVar12 = (float)param_6[4];
  fVar13 = *(float *)(iVar16 + 0xbc);
  fVar14 = (float)param_6[5];
  *(float *)(param_5 + 0x34) =
       ((*(float *)(iVar16 + 0xb4) - (float)param_6[3]) - fVar23) * param_7 + fVar20;
  *(float *)(param_5 + 0x38) =
       ((fVar10 - fVar12) - (fVar4 * fVar2 + fVar15 * fVar3 + fVar5 * fVar1 + fVar6)) * param_7 +
       fVar21;
  *(float *)(param_5 + 0x3c) =
       ((fVar13 - fVar14) - (fVar7 * fVar2 + fVar8 * fVar15 + fVar1 * fVar9 + fVar11)) * param_7 +
       fVar22;
  Math_ComputeDirFromAngles_005d9200(&fStack_84);
  fVar15 = local_78 * fVar23 + fStack_6c * fVar18 + fStack_60 * fVar19;
  *(float *)(param_5 + 0x48) = local_74 * fVar23 + fStack_68 * fVar18 + fStack_5c * fVar19;
  *(float *)(param_5 + 0x44) = fVar15;
  *(float *)(param_5 + 0x4c) = fStack_70 * fVar23 + fStack_64 * fVar18 + fStack_58 * fVar19;
  param_7 = (float)param_6[7] * param_7;
  *(float *)(param_5 + 0x34) = fVar15 * param_7 + *(float *)(param_5 + 0x34);
  *(float *)(param_5 + 0x38) = *(float *)(param_5 + 0x48) * param_7 + *(float *)(param_5 + 0x38);
  *(float *)(param_5 + 0x3c) = *(float *)(param_5 + 0x4c) * param_7 + *(float *)(param_5 + 0x3c);
  return;
}



// 006dfea0  Global_ReleaseInstance_006dfea0

/* AI name (med): Releases global instance pointer with flag 1, clears it */

void Global_ReleaseInstance_006dfea0(void)

{
  if (DAT_019421ac != (undefined4 *)0x0) {
    (**(code **)*DAT_019421ac)(1);
  }
  DAT_019421ac = (undefined4 *)0x0;
  return;
}



// 006dfed0  Obj_ResetStateFour

/* AI guess (low): Obj_ResetStateFour - Calls helper then sets state fields
   AI name (med): calls helper then sets state fields to four */

void Obj_ResetStateFour(undefined4 param_1)

{
  int in_ECX;
  
  Thunk_Forward0049bb60(param_1);
  *(undefined1 *)(in_ECX + 0x40) = 4;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  return;
}



// 006dfef0  Obj_TeardownSequence
// (thunk/external - skipped)

// 006dff00  BotPlayer_InitFromParams

/* AI name (med): calls botPlayer virtual and sets state */

void BotPlayer_InitFromParams(undefined4 param_1,undefined4 param_2,int param_3)

{
  int in_ECX;
  
  Table_FindIndexBinary(param_2,DAT_019421ac);
  sr::botPlayer::vf01_dup();
  if (*(int *)(param_3 + 0xc) < 1) {
    *(undefined1 *)(in_ECX + 0x40) = 4;
  }
  return;
}



// 006dff40  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 006dff50  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4bc24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100b54,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::Emitter");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01942bcc,0xb,5,0,&DAT_00f41128);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_019421ac = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006e0050  PixelStorm::Trail::vf11

void __thiscall PixelStorm::Trail::vf11(undefined4 param_1,void *param_2,int param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  ushort uVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  float unaff_EBX;
  int *unaff_ESI;
  float10 fVar7;
  int *piVar8;
  float *pfVar9;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  uint uStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  uint uStack_b8;
  int *piStack_b4;
  float fStack_b0;
  float *pfStack_ac;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int aiStack_50 [4];
  float fStack_40;
  
  uVar5 = *(uint *)(param_3 + 0xf8) & 0xffff;
  iStack_c4 = (&g_HandleTable)[uVar5 * 2];
  if ((&g_HandleTable_check)[uVar5 * 2] != *(int *)(param_3 + 0xf8)) {
    iStack_c4 = 0;
  }
  uVar5 = *(uint *)(iStack_c4 + 0x80) & 0xffff;
  iStack_c0 = (&g_HandleTable)[uVar5 * 2];
  iStack_bc = (&g_HandleTable_check)[uVar5 * 2];
  if (iStack_bc == *(int *)(iStack_c4 + 0x80)) {
    iStack_c8 = iStack_c0;
  }
  else {
    iStack_c8 = 0;
  }
  pfStack_ac = *(float **)(param_3 + 0xe0);
  fVar2 = *pfStack_ac;
  uStack_b8 = (int)fVar2 & 0xffff;
  uStack_cc = 0;
  memcpy_s(aiStack_50,0x40,param_2,0x40);
  if ((short)(int)fVar2 != 0) {
    do {
      uVar5 = *(ushort *)(param_3 + 0x218) + 1;
      uVar3 = *(ushort *)(param_3 + 0x216);
      if ((uVar5 == uVar3) || ((uVar3 == 0 && (uVar5 == *(ushort *)(param_3 + 0x140))))) break;
      if (uVar3 == *(ushort *)(param_3 + 0x140)) {
        *(undefined2 *)(param_3 + 0x216) = 0;
LAB_006e018a:
        *(undefined2 *)(param_3 + 0x218) = 0;
      }
      else {
        uVar3 = *(ushort *)(param_3 + 0x218) + 1;
        *(ushort *)(param_3 + 0x218) = uVar3;
        if (uVar3 == *(ushort *)(param_3 + 0x140)) goto LAB_006e018a;
      }
      *(short *)(param_3 + 0x214) = *(short *)(param_3 + 0x214) + 1;
      pfVar1 = (float *)(*(int *)(param_3 + 0xe0) +
                        ((uint)*(ushort *)(param_3 + 0x144) * (uint)*(ushort *)(param_3 + 0x218) +
                        (uint)*(byte *)(param_3 + 0xfc)) * 4);
      uVar5 = uStack_cc & 0xffff;
      uStack_cc = uStack_cc + 1;
      fStack_b0 = (float)(int)(((uStack_b8 & 0xffff) - uVar5) + -1) / (float)(uStack_b8 & 0xffff);
      piVar8 = aiStack_50;
      pfVar9 = pfVar1;
      (**(code **)(*piStack_b4 + 0x4c))(param_2,piVar8,param_3,pfVar1,param_4,fStack_b0);
      (**(code **)(*unaff_ESI + 0x3c))
                (&uStack_68,param_3,pfVar1 + *(ushort *)(param_3 + 0x146),param_4);
      fStack_78 = unaff_EBX * *(float *)(param_4 + 0x1c) * pfVar1[1];
      *pfVar1 = fStack_78;
      if (0.0 <= fStack_78) {
        if (0.999999 < fStack_78) {
          fStack_78 = 0.999999;
        }
      }
      else {
        fStack_78 = 0.0;
      }
      *pfVar1 = fStack_78;
      unaff_ESI[0x11] = unaff_ESI[0x11] + 1;
      fStack_40 = (float)unaff_ESI[0x11];
      if (unaff_ESI[0x11] < 0) {
        fStack_40 = fStack_40 + 4.2949673e+09;
      }
      fVar7 = (float10)(**(code **)(*(int *)pfVar9[0x1f] + 0x2c))(&fStack_78);
      pfVar1[0x10] = (float)fVar7;
      cVar4 = Tree_IsAncestorOf(DAT_019427c0);
      if (cVar4 == '\0') {
        puVar6 = *(undefined4 **)(param_4 + 0x20);
      }
      else {
        uStack_d4 = *(undefined4 *)(param_4 + 0x24);
        uStack_d0 = *(undefined4 *)(param_4 + 0x28);
        uStack_cc = *(uint *)(param_4 + 0x2c);
        puVar6 = &uStack_d4;
      }
      (**(code **)(*piVar8 + 0x38))
                (&uStack_7c,param_3,pfVar1,pfVar1 + 0xd,pfVar1 + 0x11,1,
                 *(undefined4 *)(param_4 + 0x1c),puVar6);
      if (*(char *)(iStack_c8 + 0x58) != '\0') {
        fStack_9c = pfVar1[0x11];
        fStack_98 = pfVar1[0x12];
        fStack_94 = pfVar1[0x13];
        Basis_BuildFromNormal(&fStack_9c,1,2,0);
      }
      fStack_90 = pfVar1[0xd];
      fStack_8c = pfVar1[0xe];
      fStack_88 = pfVar1[0xf];
      fStack_84 = pfVar1[0x10];
      Interp_BlendSampleWithRadius((undefined4 *)(param_3 + 0x160),&fStack_90);
      *(undefined4 *)(param_3 + 0x170) = uStack_70;
      *(undefined4 *)(param_3 + 0x174) = uStack_6c;
      *(undefined4 *)(param_3 + 0x178) = uStack_68;
      *(undefined4 *)(param_3 + 0x17c) = uStack_64;
      *(undefined4 *)(param_3 + 0x180) = uStack_60;
      *(undefined4 *)(param_3 + 0x184) = uStack_5c;
      *(undefined4 *)(param_3 + 0x188) = uStack_58;
      *(undefined4 *)(param_3 + 0x160) = uStack_80;
      *(undefined4 *)(param_3 + 0x164) = uStack_7c;
      *(float *)(param_3 + 0x168) = fStack_78;
      *(undefined4 *)(param_3 + 0x16c) = uStack_74;
    } while ((ushort)uStack_cc < (ushort)uStack_b8);
    if ((ushort)uStack_cc != 0) {
      *pfStack_ac = *pfStack_ac - (float)(uStack_b8 & 0xffff);
    }
  }
  return;
}



// 006e0061  Net_ProcessPacketQueue

/* AI guess (low): Net_ProcessPacketQueue - Advances sequence counters over packet data; truncated
   AI name (med): advances sequence counters over packet data; truncated */

void Net_ProcessPacketQueue(float param_1)

{
  float *pfVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int unaff_EBP;
  int unaff_ESI;
  float10 fVar7;
  int *unaff_retaddr;
  ushort uStack00000010;
  int iStack00000014;
  int iStack00000018;
  int iStack0000001c;
  int iStack00000020;
  ushort uStack00000024;
  int *piStack00000028;
  float *pfStack00000030;
  undefined4 uStack00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  undefined4 uStack0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 uStack00000060;
  undefined4 uStack00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 uStack00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 uStack0000008c;
  float in_stack_0000009c;
  float *pfVar8;
  
  uVar6 = *(uint *)(unaff_ESI + 0xf8) & 0xffff;
  iStack00000018 = (&g_HandleTable)[uVar6 * 2];
  if ((&g_HandleTable_check)[uVar6 * 2] != *(int *)(unaff_ESI + 0xf8)) {
    iStack00000018 = 0;
  }
  uVar6 = *(uint *)(iStack00000018 + 0x80) & 0xffff;
  iStack0000001c = (&g_HandleTable)[uVar6 * 2];
  iStack00000020 = (&g_HandleTable_check)[uVar6 * 2];
  if (iStack00000020 == *(int *)(iStack00000018 + 0x80)) {
    iStack00000014 = iStack0000001c;
  }
  else {
    iStack00000014 = 0;
  }
  pfStack00000030 = *(float **)(unaff_ESI + 0xe0);
  fVar2 = *pfStack00000030;
  _uStack00000024 = (int)fVar2 & 0xffff;
  _uStack00000010 = 0;
  memcpy_s(&uStack0000008c,0x40,*(void **)(unaff_EBP + 8),0x40);
  if ((short)(int)fVar2 != 0) {
    iVar4 = *(int *)(unaff_EBP + 0x10);
    do {
      uVar6 = *(ushort *)(unaff_ESI + 0x218) + 1;
      uVar3 = *(ushort *)(unaff_ESI + 0x216);
      if ((uVar6 == uVar3) || ((uVar3 == 0 && (uVar6 == *(ushort *)(unaff_ESI + 0x140))))) break;
      if (uVar3 == *(ushort *)(unaff_ESI + 0x140)) {
        *(undefined2 *)(unaff_ESI + 0x216) = 0;
LAB_006e018a:
        *(undefined2 *)(unaff_ESI + 0x218) = 0;
      }
      else {
        uVar3 = *(ushort *)(unaff_ESI + 0x218) + 1;
        *(ushort *)(unaff_ESI + 0x218) = uVar3;
        if (uVar3 == *(ushort *)(unaff_ESI + 0x140)) goto LAB_006e018a;
      }
      *(short *)(unaff_ESI + 0x214) = *(short *)(unaff_ESI + 0x214) + 1;
      pfVar1 = (float *)(*(int *)(unaff_ESI + 0xe0) +
                        ((uint)*(ushort *)(unaff_ESI + 0x144) * (uint)*(ushort *)(unaff_ESI + 0x218)
                        + (uint)*(byte *)(unaff_ESI + 0xfc)) * 4);
      _uStack00000010 = _uStack00000010 + 1;
      pfVar8 = pfVar1;
      (**(code **)(*piStack00000028 + 0x4c))(*(undefined4 *)(unaff_EBP + 8));
      (**(code **)(*unaff_retaddr + 0x3c))(&uStack00000074);
      uStack00000064 = param_1 * *(float *)(iVar4 + 0x1c) * pfVar1[1];
      *pfVar1 = uStack00000064;
      if (0.0 <= uStack00000064) {
        if (0.999999 < uStack00000064) {
          uStack00000064 = 0.999999;
        }
      }
      else {
        uStack00000064 = 0.0;
      }
      *pfVar1 = uStack00000064;
      unaff_retaddr[0x11] = unaff_retaddr[0x11] + 1;
      in_stack_0000009c = (float)unaff_retaddr[0x11];
      if (unaff_retaddr[0x11] < 0) {
        in_stack_0000009c = in_stack_0000009c + 4.2949673e+09;
      }
      fVar7 = (float10)(**(code **)(*(int *)pfVar8[0x1f] + 0x2c))(&uStack00000064);
      pfVar1[0x10] = (float)fVar7;
      cVar5 = Tree_IsAncestorOf(DAT_019427c0);
      if (cVar5 != '\0') {
        _uStack00000010 = *(int *)(iVar4 + 0x2c);
      }
      (**(code **)(uStack0000008c + 0x38))(&uStack00000060);
      if (*(char *)(iStack00000014 + 0x58) != '\0') {
        uStack00000040 = pfVar1[0x11];
        in_stack_00000044 = pfVar1[0x12];
        in_stack_00000048 = pfVar1[0x13];
        Basis_BuildFromNormal(&uStack00000040,1,2,0);
      }
      uStack0000004c = pfVar1[0xd];
      in_stack_00000050 = pfVar1[0xe];
      in_stack_00000054 = pfVar1[0xf];
      in_stack_00000058 = pfVar1[0x10];
      Interp_BlendSampleWithRadius((undefined4 *)(unaff_ESI + 0x160),&uStack0000004c);
      *(undefined4 *)(unaff_ESI + 0x170) = in_stack_0000006c;
      *(undefined4 *)(unaff_ESI + 0x174) = in_stack_00000070;
      *(undefined4 *)(unaff_ESI + 0x178) = uStack00000074;
      *(undefined4 *)(unaff_ESI + 0x17c) = in_stack_00000078;
      *(undefined4 *)(unaff_ESI + 0x180) = in_stack_0000007c;
      *(undefined4 *)(unaff_ESI + 0x184) = in_stack_00000080;
      *(undefined4 *)(unaff_ESI + 0x188) = in_stack_00000084;
      *(undefined4 *)(unaff_ESI + 0x160) = in_stack_0000005c;
      *(undefined4 *)(unaff_ESI + 0x164) = uStack00000060;
      *(float *)(unaff_ESI + 0x168) = uStack00000064;
      *(undefined4 *)(unaff_ESI + 0x16c) = in_stack_00000068;
    } while (uStack00000010 < uStack00000024);
    if (uStack00000010 != 0) {
      *pfStack00000030 = *pfStack00000030 - (float)(_uStack00000024 & 0xffff);
    }
  }
  return;
}



// 006e0470  Skin_ApplyBoneTransform

/* AI name (med): Transforms vertices by bone matrix via vtable */

void Skin_ApplyBoneTransform
               (undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5,
               undefined4 param_6)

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
  float *pfVar26;
  uint uVar27;
  int iVar28;
  int *piVar29;
  
  uVar27 = *(uint *)(param_3 + 0xf8) & 0xffff;
  iVar28 = (&g_HandleTable)[uVar27 * 2];
  if ((&g_HandleTable_check)[uVar27 * 2] != *(int *)(param_3 + 0xf8)) {
    iVar28 = 0;
  }
  uVar27 = *(uint *)(iVar28 + 0x80) & 0xffff;
  piVar29 = (int *)(&g_HandleTable)[uVar27 * 2];
  if ((&g_HandleTable_check)[uVar27 * 2] != *(int *)(iVar28 + 0x80)) {
    piVar29 = (int *)0x0;
  }
  (**(code **)(*piVar29 + 0x3c))(param_1,param_2,param_3,param_4,param_6);
  pfVar26 = (float *)*param_5;
  fVar1 = *pfVar26;
  fVar2 = *(float *)(param_3 + 0x1a0);
  fVar3 = pfVar26[3];
  fVar4 = *(float *)(param_3 + 0x1a4);
  fVar5 = *(float *)(param_3 + 0x1a8);
  fVar6 = *(float *)(param_3 + 0x1ac);
  fVar7 = *(float *)(param_3 + 0x1b0);
  fVar8 = *(float *)(param_3 + 0x1b4);
  fVar9 = pfVar26[6];
  fVar10 = *(float *)(param_3 + 0x1c0);
  fVar11 = *(float *)(param_3 + 0x1b8);
  fVar12 = *(float *)(param_3 + 0x1bc);
  fVar13 = pfVar26[6];
  fVar14 = pfVar26[1];
  fVar15 = pfVar26[4];
  fVar16 = *(float *)(param_3 + 0x1ac);
  fVar17 = *(float *)(param_3 + 0x1b0);
  fVar18 = pfVar26[7];
  fVar19 = *(float *)(param_3 + 0x1b4);
  fVar20 = pfVar26[1];
  fVar21 = pfVar26[4];
  fVar22 = pfVar26[7];
  fVar23 = pfVar26[8];
  fVar24 = pfVar26[2];
  fVar25 = pfVar26[5];
  *(ulonglong *)(param_4 + 0x10) =
       CONCAT44(fVar14 * fVar2 + fVar15 * fVar4 + pfVar26[7] * fVar5,
                fVar1 * fVar2 + fVar3 * fVar4 + pfVar26[6] * fVar5);
  *(ulonglong *)(param_4 + 0x18) =
       CONCAT44(fVar6 * fVar1 + fVar7 * fVar3 + fVar8 * fVar9,
                fVar24 * fVar2 + fVar25 * fVar4 + fVar23 * fVar5);
  *(ulonglong *)(param_4 + 0x20) =
       CONCAT44(fVar24 * fVar16 + fVar25 * fVar17 + fVar23 * fVar19,
                fVar14 * fVar16 + fVar15 * fVar17 + fVar18 * fVar19);
  *(ulonglong *)(param_4 + 0x28) =
       CONCAT44(fVar20 * fVar11 + fVar21 * fVar12 + fVar22 * fVar10,
                fVar11 * fVar1 + fVar12 * fVar3 + fVar10 * fVar13);
  *(float *)(param_4 + 0x30) = fVar24 * fVar11 + fVar25 * fVar12 + fVar23 * fVar10;
  return;
}



// 006e07f0  Singleton_Release019421b0

/* AI guess (low): Singleton_Release019421b0 - Releases global object if set, clears pointer
   AI name (med): releases global object if set, clears pointer */

void Singleton_Release019421b0(void)

{
  if (DAT_019421b0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019421b0)(1);
  }
  DAT_019421b0 = (undefined4 *)0x0;
  return;
}



// 006e0820  PixelStorm::HighCapacityEmitterRibbonBone::vf0F

void __thiscall
PixelStorm::HighCapacityEmitterRibbonBone::vf0F(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0x3f800000;
  param_2[1] = 0x3f800000;
  param_2[2] = 0x3f800000;
  return;
}



// 006e0850  HandleTable_GetPtrC

/* AI name (med): returns table entry when handle id matches */

undefined4 HandleTable_GetPtrC(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006e09c0  PixelStorm::HighCapacityEmitterRibbonBone::vf02

void __thiscall
PixelStorm::HighCapacityEmitterRibbonBone::vf02
          (HighCapacityEmitterRibbonBone *this,int *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x40,0x18);
    uVar1 = *(undefined4 *)(this + 0x60);
    uVar2 = Stream_WriteString(param_2,*(undefined4 *)(this + 0x58));
    Stream_WriteString(uVar2,uVar1);
  }
  return;
}



// 006e0a20  PixelStorm::HighCapacityEmitterRibbonBone::vf01

void __thiscall
PixelStorm::HighCapacityEmitterRibbonBone::vf01
          (HighCapacityEmitterRibbonBone *this,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  LONG LVar5;
  undefined4 uVar6;
  int iVar7;
  int *unaff_EBP;
  int *piVar8;
  
  piVar8 = param_2;
  iVar7 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_019421b0);
  sr::botPlayer::vf01_dup((botPlayer *)this,param_2,uVar3,iVar7);
  if (0 < *(int *)(param_4 + 0xc)) {
    return;
  }
  (**(code **)(*param_2 + 0x18))(this + 0x40,0x18);
  if (*(int *)(this + 0x5c) != 1) {
    puVar4 = (undefined4 *)std::bad_alloc::ctor_dtor(8,&DAT_011e86e0);
    if (puVar4 == (undefined4 *)0x0) {
      param_2 = (undefined4 *)0x0;
    }
    else {
      param_2 = puVar4 + 1;
      *puVar4 = 1;
      _eh_vector_constructor_iterator_
                (param_2,4,1,(_func_void_void_ptr *)&LAB_004104c0,RefBuf_ReleaseMember);
    }
    if (*(int *)(this + 0x58) != 0) {
      iVar7 = *(int *)(this + 0x5c);
      if (iVar7 < 2) {
        if (iVar7 != 0) goto LAB_006e0ae6;
      }
      else {
        iVar7 = 1;
LAB_006e0ae6:
        do {
          iVar1 = *(int *)(this + 0x58);
          iVar7 = iVar7 + -1;
          if ((param_2[iVar7] != 0) &&
             (LVar5 = InterlockedDecrement((LONG *)(param_2[iVar7] + -4)), LVar5 == 0)) {
            Mem_FreeOrRelease(param_2[iVar7] + -4,DAT_011e86d8);
          }
          iVar1 = *(int *)(iVar1 + iVar7 * 4);
          param_2[iVar7] = iVar1;
          if (iVar1 != 0) {
            InterlockedIncrement((LONG *)(iVar1 + -4));
          }
        } while (iVar7 != 0);
        piVar8 = unaff_EBP;
      }
      pvVar2 = *(void **)(this + 0x58);
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),RefBuf_ReleaseMember);
        Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
      }
    }
    *(int **)(this + 0x58) = param_2;
    *(undefined4 *)(this + 0x5c) = 1;
  }
  if (*(int *)(this + 100) == 1) goto LAB_006e0c94;
  puVar4 = (undefined4 *)std::bad_alloc::ctor_dtor(8,&DAT_011e86e0);
  if (puVar4 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    param_2 = puVar4 + 1;
    *puVar4 = 1;
    _eh_vector_constructor_iterator_
              (param_2,4,1,(_func_void_void_ptr *)&LAB_004104c0,RefBuf_ReleaseMember);
  }
  if (*(int *)(this + 0x60) != 0) {
    iVar7 = *(int *)(this + 100);
    if (iVar7 < 2) {
      if (iVar7 != 0) goto LAB_006e0c00;
    }
    else {
      iVar7 = 1;
LAB_006e0c00:
      do {
        iVar1 = *(int *)(this + 0x60);
        iVar7 = iVar7 + -1;
        if ((param_2[iVar7] != 0) &&
           (LVar5 = InterlockedDecrement((LONG *)(param_2[iVar7] + -4)), LVar5 == 0)) {
          Mem_FreeOrRelease(param_2[iVar7] + -4,DAT_011e86d8);
        }
        iVar1 = *(int *)(iVar1 + iVar7 * 4);
        param_2[iVar7] = iVar1;
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(iVar1 + -4));
        }
      } while (iVar7 != 0);
      piVar8 = unaff_EBP;
    }
    pvVar2 = *(void **)(this + 0x60);
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),RefBuf_ReleaseMember);
      Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
    }
  }
  *(int **)(this + 0x60) = param_2;
  *(undefined4 *)(this + 100) = 1;
LAB_006e0c94:
  uVar3 = *(undefined4 *)(this + 0x60);
  uVar6 = Obj_ReleaseVirtualPtr(piVar8,*(undefined4 *)(this + 0x58));
  Obj_ReleaseVirtualPtr(uVar6,uVar3);
  return;
}



// 006e0cc0  IntVec_PushBack

/* AI name (med): appends uint to growable vector, reallocating */

int IntVec_PushBack(undefined4 *param_1)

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
        _vector_constructor_iterator_(pvVar4,4,uVar3,(_func_void_ptr_void_ptr *)&LAB_006a5020);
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



// 006e0da0  PixelStorm::HighCapacityEmitterRibbonBone::ctor_dtor

HighCapacityEmitterRibbonBone * __thiscall
PixelStorm::HighCapacityEmitterRibbonBone::ctor_dtor
          (HighCapacityEmitterRibbonBone *this,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  Wrap_006eb620(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  uVar3 = DAT_01277a00;
  uVar2 = DAT_012779fc;
  uVar1 = DAT_012779f8;
  *(undefined4 *)(this + 0x40) = DAT_012779f8;
  *(undefined4 *)(this + 0x44) = uVar2;
  *(undefined4 *)(this + 0x48) = uVar3;
  *(undefined4 *)(this + 0x4c) = uVar1;
  *(undefined4 *)(this + 0x50) = uVar2;
  *(undefined4 *)(this + 0x54) = uVar3;
  return this;
}



// 006e0e70  PixelStorm::HighCapacityEmitterRibbonBone::ctor_dtor

void __thiscall
PixelStorm::HighCapacityEmitterRibbonBone::ctor_dtor(HighCapacityEmitterRibbonBone *this)

{
  void *pvVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e4bc53;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  pvVar1 = *(void **)(this + 0x60);
  local_4 = 1;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseMember);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = *(void **)(this + 0x58);
  local_4 = local_4 & 0xffffff00;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseMember);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Obj_TeardownSequence(uVar2);
  ExceptionList = local_c;
  return;
}



// 006e0f20  PixelStorm::HighCapacityEmitterRibbonBone::vf0E

void __thiscall
PixelStorm::HighCapacityEmitterRibbonBone::vf0E
          (HighCapacityEmitterRibbonBone *this,undefined4 param_2,float param_3,int param_4,
          float *param_5,int param_6,uint param_7,float *param_8)

{
  HighCapacityEmitterRibbonBone *pHVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  undefined1 *puVar8;
  void *pvVar9;
  int iVar10;
  undefined4 uVar11;
  HighCapacityEmitterRibbonBone *pHVar12;
  int iVar13;
  float10 fVar14;
  float10 fVar15;
  float fVar16;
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
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  int *local_50;
  uint local_4c;
  float local_44;
  float local_40;
  float local_3c;
  HighCapacityEmitterRibbonBone *local_38;
  uint local_34;
  float local_30;
  int local_2c;
  int local_28;
  float *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_18 = &LAB_00e4bc7b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  piVar3 = (int *)(&g_HandleTable)[(param_7 & 0xffff) * 2];
  local_4c = (&g_HandleTable_check)[(param_7 & 0xffff) * 2];
  local_14 = 0;
  local_50 = piVar3;
  local_38 = this;
  puVar8 = (undefined1 *)((int)register0x00000010 + -4);
  if ((local_4c == param_7) &&
     (puVar8 = (undefined1 *)((int)register0x00000010 + -4), piVar3 != (int *)0x0)) {
    iVar10 = (&g_HandleTable)[((uint)param_8 & 0xffff) * 2];
    local_24 = (float *)(&g_HandleTable_check)[((uint)param_8 & 0xffff) * 2];
    local_28 = iVar10;
    puVar8 = (undefined1 *)((int)register0x00000010 + -4);
    if ((local_24 == param_8) &&
       (puVar8 = (undefined1 *)((int)register0x00000010 + -4), iVar10 != 0)) {
      puVar8 = (undefined1 *)((int)register0x00000010 + -4);
      if (*(int *)(iVar10 + 0x290) == 0) {
        local_30 = (float)(**(code **)(*piVar3 + 0x1ac))
                                    (*(undefined4 *)(this + 0x58),
                                     DAT_01106d90 ^ (int)register0x00000010 - 0x10U);
        local_24 = (float *)(**(code **)(*piVar3 + 0x1ac))(*(undefined4 *)(local_38 + 0x60));
        puVar8 = puStack_20;
        if ((local_30 != 0.0) && (local_24 != (float *)0x0)) {
          local_2c = 0;
          Ptr_AssignNodeValue(local_30);
          pHVar12 = *(HighCapacityEmitterRibbonBone **)(iVar10 + 0x290);
          pHVar1 = pHVar12 + 1;
          if (*(int *)(iVar10 + 0x294) < (int)pHVar1) {
            *(HighCapacityEmitterRibbonBone **)(iVar10 + 0x294) = pHVar1;
          }
          local_38 = pHVar12;
          if (((int)*(uint *)(iVar10 + 0x29c) < (int)pHVar1) &&
             (local_34 = *(uint *)(iVar10 + 0x294), local_34 != *(uint *)(iVar10 + 0x29c))) {
            if ((int)local_34 < 1) {
              Mem_FreeOrRelease(*(undefined4 *)(iVar10 + 0x298),DAT_011e86d8);
              *(undefined4 *)(iVar10 + 0x298) = 0;
            }
            else {
              pvVar9 = (void *)std::bad_alloc::ctor_dtor
                                         (-(uint)((int)((ulonglong)local_34 * 4 >> 0x20) != 0) |
                                          (uint)((ulonglong)local_34 * 4),&DAT_011e86e0);
              if (pvVar9 == (void *)0x0) {
                pvVar9 = (void *)0x0;
              }
              else {
                _vector_constructor_iterator_
                          (pvVar9,4,local_34,(_func_void_ptr_void_ptr *)&LAB_006a5020);
              }
              if (*(int *)(iVar10 + 0x298) != 0) {
                pHVar1 = local_38;
                if ((int)*(HighCapacityEmitterRibbonBone **)(iVar10 + 0x29c) <= (int)local_38) {
                  pHVar1 = *(HighCapacityEmitterRibbonBone **)(iVar10 + 0x29c);
                }
                while (pHVar1 != (HighCapacityEmitterRibbonBone *)0x0) {
                  iVar2 = (int)(pHVar1 + -1) * 4;
                  *(undefined4 *)(iVar2 + (int)pvVar9) =
                       *(undefined4 *)(*(int *)(iVar10 + 0x298) + iVar2);
                  pHVar1 = pHVar1 + -1;
                }
                Mem_FreeOrRelease(*(undefined4 *)(iVar10 + 0x298),DAT_011e86d8);
              }
              *(void **)(iVar10 + 0x298) = pvVar9;
              pHVar12 = local_38;
            }
            *(uint *)(iVar10 + 0x29c) = local_34;
          }
          *(HighCapacityEmitterRibbonBone **)(iVar10 + 0x290) = pHVar12 + 1;
          *(int *)(*(int *)(iVar10 + 0x298) + (int)pHVar12 * 4) = local_2c;
          local_30 = 0.0;
          Ptr_AssignNodeValue(local_24);
          iVar13 = *(int *)(iVar10 + 0x2a0);
          iVar2 = iVar13 + 1;
          if (*(int *)(iVar10 + 0x2a4) < iVar2) {
            *(int *)(iVar10 + 0x2a4) = iVar2;
          }
          local_2c = iVar13;
          if ((*(int *)(iVar10 + 0x2ac) < iVar2) &&
             (local_34 = *(uint *)(iVar10 + 0x2a4), local_34 != *(uint *)(iVar10 + 0x2ac))) {
            if ((int)local_34 < 1) {
              Mem_FreeOrRelease(*(undefined4 *)(iVar10 + 0x2a8),DAT_011e86d8);
              *(undefined4 *)(iVar10 + 0x2a8) = 0;
            }
            else {
              pvVar9 = (void *)std::bad_alloc::ctor_dtor
                                         (-(uint)((int)((ulonglong)local_34 * 4 >> 0x20) != 0) |
                                          (uint)((ulonglong)local_34 * 4),&DAT_011e86e0);
              if (pvVar9 == (void *)0x0) {
                pvVar9 = (void *)0x0;
              }
              else {
                _vector_constructor_iterator_
                          (pvVar9,4,local_34,(_func_void_ptr_void_ptr *)&LAB_006a5020);
              }
              if (*(int *)(iVar10 + 0x2a8) != 0) {
                iVar2 = local_2c;
                if (*(int *)(iVar10 + 0x2ac) <= local_2c) {
                  iVar2 = *(int *)(iVar10 + 0x2ac);
                }
                while (iVar2 != 0) {
                  iVar13 = (iVar2 + -1) * 4;
                  *(undefined4 *)(iVar13 + (int)pvVar9) =
                       *(undefined4 *)(*(int *)(iVar10 + 0x2a8) + iVar13);
                  iVar2 = iVar2 + -1;
                }
                Mem_FreeOrRelease(*(undefined4 *)(iVar10 + 0x2a8),DAT_011e86d8);
              }
              *(void **)(iVar10 + 0x2a8) = pvVar9;
              iVar13 = local_2c;
            }
            *(uint *)(iVar10 + 0x2ac) = local_34;
          }
          *(int *)(iVar10 + 0x2a0) = iVar13 + 1;
          *(float *)(*(int *)(iVar10 + 0x2a8) + iVar13 * 4) = local_30;
          puVar8 = puStack_20;
        }
      }
      puStack_20 = puVar8;
      puVar8 = puStack_20;
      if (*(int *)(iVar10 + 0x290) != 0) {
        iVar10 = IdTable_LookupValueC();
        local_2c = IdTable_LookupValueC();
        puVar8 = puStack_20;
        if ((iVar10 != 0) && (local_2c != 0)) {
          uVar11 = Class_GetCurrentRowPtr();
          Obj_CopyState12(uVar11);
          local_44 = local_74 * 0.0 + local_80 * 0.0 + local_68 * 0.0;
          local_40 = local_7c * 0.0 + local_70 * 0.0 + local_64 * 0.0;
          local_3c = local_78 * 0.0 + local_6c * 0.0 + local_60 * 0.0;
          if (*(char *)(param_4 + 0x15e) == '\0') {
            *param_5 = local_44 + local_5c;
            param_5[1] = local_40 + local_58;
            fVar16 = local_3c + local_54;
          }
          else {
            (**(code **)(*local_50 + 0x8c))(&local_e0);
            fVar4 = local_44 + local_5c;
            fVar5 = local_40 + local_58;
            fVar6 = local_3c + local_54;
            fVar16 = (((local_c4 * fVar5 + local_c8 * fVar4 + local_c0 * fVar6) -
                      local_c8 * local_bc) - local_c4 * local_b8) - local_c0 * local_b4;
            *param_5 = (((local_dc * fVar5 + local_e0 * fVar4 + local_d8 * fVar6) -
                        local_bc * local_e0) - local_b8 * local_dc) - local_b4 * local_d8;
            param_5[1] = (((local_d0 * fVar5 + local_d4 * fVar4 + local_cc * fVar6) -
                          local_d4 * local_bc) - local_d0 * local_b8) - local_cc * local_b4;
          }
          param_5[2] = fVar16;
          param_5[6] = param_3;
          param_5[10] = 0.0;
          local_24 = *(float **)(param_4 + 0x114);
          fVar14 = (float10)Rand_ScaledFloat();
          fVar16 = (float)(fVar14 * ((float10)*(float *)(param_4 + 0x118) - (float10)(float)local_24
                                    ) + (float10)(float)local_24);
          *(float *)(param_6 + 4) = 1.0 / fVar16;
          param_5[7] = fVar16;
          local_24 = *(float **)(param_4 + 0x11c);
          fVar14 = (float10)Rand_ScaledFloat();
          local_30 = (float)(fVar14 * ((float10)*(float *)(param_4 + 0x120) -
                                      (float10)(float)local_24) + (float10)(float)local_24);
          param_5[8] = local_30;
          local_24 = *(float **)(param_4 + 0x124);
          fVar14 = (float10)Rand_ScaledFloat();
          fVar16 = *(float *)(param_4 + 0x128);
          fVar15 = (float10)(float)local_24;
          local_24 = param_5 + 0xc;
          param_5[3] = 0.0;
          param_5[4] = 0.0;
          param_5[5] = 0.0;
          param_5[9] = (float)(fVar14 * ((float10)fVar16 - fVar15) + fVar15) - local_30;
          Struct_CopyAssignMixed(param_5);
          pfVar7 = local_24;
          local_24[8] = -1.0;
          uVar11 = Class_GetCurrentRowPtr();
          Mat3x4_CopyFrom(uVar11);
          local_44 = local_74 * 0.0 + local_80 * 0.0 + local_68 * 0.0;
          local_40 = local_7c * 0.0 + local_70 * 0.0 + local_64 * 0.0;
          local_3c = local_78 * 0.0 + local_6c * 0.0 + local_60 * 0.0;
          if (*(char *)(param_4 + 0x15e) == '\0') {
            *pfVar7 = local_44 + local_5c;
            pfVar7[1] = local_40 + local_58;
            fVar16 = local_3c + local_54;
          }
          else {
            (**(code **)(*local_50 + 0x8c))(&local_b0);
            local_5c = local_44 + local_5c;
            local_58 = local_40 + local_58;
            local_54 = local_3c + local_54;
            fVar16 = (((local_94 * local_58 + local_98 * local_5c + local_90 * local_54) -
                      local_98 * local_8c) - local_94 * local_88) - local_90 * local_84;
            *pfVar7 = (((local_ac * local_58 + local_b0 * local_5c + local_a8 * local_54) -
                       local_8c * local_b0) - local_88 * local_ac) - local_84 * local_a8;
            pfVar7[1] = (((local_a0 * local_58 + local_a4 * local_5c + local_9c * local_54) -
                         local_a4 * local_8c) - local_a0 * local_88) - local_9c * local_84;
          }
          pfVar7[2] = fVar16;
          puVar8 = puStack_20;
        }
      }
    }
  }
  puStack_20 = puVar8;
  local_14 = 0xffffffff;
  TableRef_ReleaseEntry();
  ExceptionList = local_1c;
  return;
}



// 006e19a0  PixelStorm::HighCapacityEmitterRibbonBone::vf00

HighCapacityEmitterRibbonBone * __thiscall
PixelStorm::HighCapacityEmitterRibbonBone::vf00(HighCapacityEmitterRibbonBone *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006e19d0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4bcc4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100b58,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::HighCapacityEmitterRibbonBone");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_019421c8,0xb,0xae,0,&DAT_00f41174);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006e1970;
  DAT_019421b0 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006e1ad0  Singleton_Destroy7

/* AI name (med): Calls virtual dtor on global object then nulls it */

void Singleton_Destroy7(void)

{
  if (DAT_019421b4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019421b4)(1);
  }
  DAT_019421b4 = (undefined4 *)0x0;
  return;
}



// 006e1b10  PixelStorm::HighCapacityEmitterRibbon::vf0F

void __thiscall PixelStorm::HighCapacityEmitterRibbon::vf0F(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0x3f800000;
  param_2[1] = 0x3f800000;
  param_2[2] = 0x3f800000;
  return;
}



// 006e1b30  PixelStorm::HighCapacityEmitterRibbon::ctor_dtor

HighCapacityEmitterRibbon * __thiscall
PixelStorm::HighCapacityEmitterRibbon::ctor_dtor(HighCapacityEmitterRibbon *this,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  Wrap_006eb620(param_2);
  *(undefined ***)this = vftable;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  uVar3 = DAT_01277a00;
  uVar2 = DAT_012779fc;
  uVar1 = DAT_012779f8;
  *(undefined4 *)(this + 0x40) = DAT_012779f8;
  *(undefined4 *)(this + 0x44) = uVar2;
  *(undefined4 *)(this + 0x48) = uVar3;
  *(undefined4 *)(this + 0x4c) = uVar1;
  *(undefined4 *)(this + 0x50) = uVar2;
  *(undefined4 *)(this + 0x54) = uVar3;
  return this;
}



// 006e1bf0  PixelStorm::HighCapacityEmitterRibbon::vf00

HighCapacityEmitterRibbon * __thiscall
PixelStorm::HighCapacityEmitterRibbon::vf00(HighCapacityEmitterRibbon *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Obj_TeardownSequence();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006e1c20  PixelStorm::HighCapacityEmitterRibbon::vf01

void __thiscall
PixelStorm::HighCapacityEmitterRibbon::vf01
          (HighCapacityEmitterRibbon *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019421b4);
  sr::botPlayer::vf01_dup((botPlayer *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x40,0x18);
  }
  return;
}



// 006e1c70  PixelStorm::HighCapacityEmitterRibbon::vf02

void __thiscall
PixelStorm::HighCapacityEmitterRibbon::vf02
          (HighCapacityEmitterRibbon *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x40,0x18);
  }
  return;
}



// 006e1ca0  PixelStorm::HighCapacityEmitterRibbon::vf0E

void __thiscall
PixelStorm::HighCapacityEmitterRibbon::vf0E
          (undefined4 param_1,float *param_2,float param_3,int param_4,float *param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint3 uVar7;
  uint uVar8;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4bce8;
  local_c = ExceptionList;
  uVar8 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  param_5[6] = param_3;
  local_4 = 0;
  param_5[10] = 0.0;
  uVar7 = Rand_LaggedFibonacci(uVar8);
  fVar1 = (*(float *)(param_4 + 0x118) - *(float *)(param_4 + 0x114)) * (float)uVar7 * DAT_01942798
          + *(float *)(param_4 + 0x114);
  *(float *)(param_6 + 4) = 1.0 / fVar1;
  param_5[7] = fVar1;
  uVar7 = Rand_LaggedFibonacci();
  fVar1 = (*(float *)(param_4 + 0x120) - *(float *)(param_4 + 0x11c)) * (float)uVar7 * DAT_01942798
          + *(float *)(param_4 + 0x11c);
  param_5[8] = fVar1;
  uVar7 = Rand_LaggedFibonacci();
  param_5[9] = ((*(float *)(param_4 + 0x128) - *(float *)(param_4 + 0x124)) *
                (float)uVar7 * DAT_01942798 + *(float *)(param_4 + 0x124)) - fVar1;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = param_2[4];
  fVar4 = param_2[7];
  fVar5 = param_2[5];
  fVar6 = param_2[8];
  *param_5 = param_2[9] + param_2[3] * 0.0 + *param_2 * 0.0 + param_2[6] * 0.0;
  param_5[1] = param_2[10] + fVar3 * 0.0 + fVar1 * 0.0 + fVar4 * 0.0;
  param_5[2] = param_2[0xb] + fVar5 * 0.0 + fVar2 * 0.0 + fVar6 * 0.0;
  param_5[3] = 0.0;
  param_5[4] = 0.0;
  param_5[5] = 0.0;
  Struct_CopyAssignMixed(param_5);
  param_5[0x14] = 0.0 - param_5[8];
  local_4 = 0xffffffff;
  TableRef_ReleaseEntry();
  ExceptionList = local_c;
  return;
}



// 006e1f90  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4bd34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100bc4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::HighCapacityEmitterRibbon");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_019421c8,0xb,0xac,0,&DAT_00f41234);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006e1f60;
  DAT_019421b4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006e2090  Global_ReleaseSingleton_019421B8

/* AI name (med): Releases global singleton pointer and clears it */

void Global_ReleaseSingleton_019421B8(void)

{
  if (DAT_019421b8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019421b8)(1);
  }
  DAT_019421b8 = (undefined4 *)0x0;
  return;
}



// 006e2130  PixelStorm::HighCapacityEmitterPointList::ctor_dtor

void __thiscall
PixelStorm::HighCapacityEmitterPointList::ctor_dtor(HighCapacityEmitterPointList *this)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x54) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x54),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x54) = 0;
  Obj_TeardownSequence();
  return;
}



// 006e2160  PixelStorm::HighCapacityEmitterPointList::vf0F

void __thiscall
PixelStorm::HighCapacityEmitterPointList::vf0F
          (HighCapacityEmitterPointList *this,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)(this + 0x74);
  fVar2 = *(float *)(param_3 + 0x118);
  fVar3 = *(float *)(this + 0x84);
  fVar4 = *(float *)(this + 0x7c);
  *param_2 = *(float *)(this + 0x58);
  param_2[1] = *(float *)(this + 0x5c);
  fVar5 = *(float *)(this + 0x60);
  *param_2 = *param_2 + fVar2 * fVar1;
  param_2[1] = param_2[1] + fVar4 * fVar2;
  param_2[2] = fVar5 + fVar3 * fVar2;
  return;
}



// 006e22a0  PixelStorm::HighCapacityEmitterPointList::vf00

HighCapacityEmitterPointList * __thiscall
PixelStorm::HighCapacityEmitterPointList::vf00(HighCapacityEmitterPointList *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x54) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x54),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x54) = 0;
  Obj_TeardownSequence();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006e22f0  PixelStorm::HighCapacityEmitterPointList::vf01

void __thiscall
PixelStorm::HighCapacityEmitterPointList::vf01
          (HighCapacityEmitterPointList *this,int *param_2,undefined4 param_3,int param_4)

{
  HighCapacityEmitterPointList *pHVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  HighCapacityEmitterPointList *pHStack_ac;
  undefined4 uStack_a8;
  HighCapacityEmitterPointList *pHStack_a4;
  undefined4 uStack_a0;
  HighCapacityEmitterPointList *pHStack_9c;
  undefined4 uStack_98;
  HighCapacityEmitterPointList *pHStack_94;
  undefined4 uStack_90;
  HighCapacityEmitterPointList *pHStack_8c;
  undefined4 uStack_88;
  HighCapacityEmitterPointList *pHStack_84;
  undefined4 uStack_80;
  HighCapacityEmitterPointList *pHStack_7c;
  undefined4 uStack_78;
  HighCapacityEmitterPointList *pHStack_74;
  undefined4 uStack_70;
  HighCapacityEmitterPointList *pHStack_6c;
  undefined4 uStack_68;
  HighCapacityEmitterPointList *pHStack_64;
  undefined4 uStack_60;
  HighCapacityEmitterPointList *pHStack_5c;
  undefined4 uStack_58;
  HighCapacityEmitterPointList *pHStack_54;
  undefined4 uStack_50;
  HighCapacityEmitterPointList *pHStack_4c;
  undefined4 uStack_48;
  HighCapacityEmitterPointList *pHStack_44;
  undefined4 uStack_40;
  HighCapacityEmitterPointList *pHStack_3c;
  undefined4 uStack_38;
  HighCapacityEmitterPointList *pHStack_34;
  undefined4 uStack_30;
  HighCapacityEmitterPointList *pHStack_2c;
  undefined4 uStack_28;
  HighCapacityEmitterPointList *pHStack_24;
  undefined4 uStack_20;
  
  uStack_20 = DAT_019421b8;
  pHStack_24 = (HighCapacityEmitterPointList *)param_3;
  uStack_28 = 0x6e2311;
  uStack_20 = Table_FindIndexBinary();
  pHStack_24 = (HighCapacityEmitterPointList *)param_2;
  uStack_28 = 0x6e231e;
  sr::botPlayer::vf01_dup((botPlayer *)this);
  if (*(int *)(param_4 + 0xc) < 1) {
    uStack_20 = 4;
    pHStack_24 = this + 0x58;
    uStack_28 = 0x6e2338;
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))();
    uStack_28 = 4;
    pHStack_2c = this + 0x5c;
    uStack_30 = 0x6e2347;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
    uStack_30 = 4;
    pHStack_34 = this + 0x60;
    uStack_38 = 0x6e2356;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
    uStack_38 = 4;
    pHStack_3c = this + 0x40;
    uStack_40 = 0x6e2365;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
    uStack_40 = 4;
    pHStack_44 = this + 0x44;
    uStack_48 = 0x6e2374;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
    uStack_48 = 4;
    pHStack_4c = this + 0x48;
    uStack_50 = 0x6e2383;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
    uStack_50 = 4;
    pHStack_54 = this + 0x70;
    uStack_58 = 0x6e2392;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
    uStack_58 = 4;
    pHStack_5c = this + 0x74;
    uStack_60 = 0x6e23a1;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
    uStack_60 = 4;
    pHStack_64 = this + 0x78;
    uStack_68 = 0x6e23b0;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
    uStack_68 = 4;
    pHStack_6c = this + 0x7c;
    uStack_70 = 0x6e23bf;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
    uStack_70 = 4;
    pHStack_74 = this + 0x80;
    uStack_78 = 0x6e23d1;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
    uStack_78 = 4;
    pHStack_7c = this + 0x84;
    uStack_80 = 0x6e23e3;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
    uStack_80 = 4;
    pHStack_84 = this + 0x88;
    uStack_88 = 0x6e23f5;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
    uStack_88 = 4;
    pHStack_8c = this + 0x8c;
    uStack_90 = 0x6e2407;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
    uStack_90 = 4;
    pHStack_94 = this + 0x90;
    uStack_98 = 0x6e2419;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
    uStack_98 = 4;
    pHStack_9c = this + 0x94;
    uStack_a0 = 0x6e242b;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
    uStack_a0 = 4;
    pHStack_a4 = this + 0x98;
    uStack_a8 = 0x6e243d;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
    uStack_a8 = 4;
    pHStack_ac = this + 0x9c;
    (**(code **)(*piVar2 + 0x18))();
    pHVar1 = this + 0x50;
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(pHVar1,4);
    (**(code **)(*piVar2 + 0x18))(this + 0x4c,4);
    iVar3 = Mem_AllocWithTlsHeap
                      (-(uint)((int)((ulonglong)*(uint *)pHVar1 * 0xc >> 0x20) != 0) |
                       (uint)((ulonglong)*(uint *)pHVar1 * 0xc),DAT_011e86d8);
    iVar4 = 0;
    if (iVar3 == 0) {
      std::exception::exception((exception *)&pHStack_ac,&PTR_s_bad_allocation_01100bfc,1);
      pHStack_ac = (HighCapacityEmitterPointList *)std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&pHStack_ac,(ThrowInfo *)&DAT_01050758);
    }
    *(int *)(this + 0x54) = iVar3;
    pHStack_94 = (HighCapacityEmitterPointList *)0x0;
    if (0 < (int)*(uint *)pHVar1) {
      do {
        piVar2 = (int *)(**(code **)(*param_2 + 0x18))(*(int *)(this + 0x54) + iVar4,4);
        piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(*(int *)(this + 0x54) + 4 + iVar4,4);
        (**(code **)(*piVar2 + 0x18))(*(int *)(this + 0x54) + 8 + iVar4,4);
        pHStack_94 = (HighCapacityEmitterPointList *)((int)pHStack_94 + 1);
        iVar4 = iVar4 + 0xc;
      } while ((int)pHStack_94 < (int)*(uint *)pHVar1);
    }
  }
  return;
}



// 006e2520  PixelStorm::HighCapacityEmitterPointList::vf02

void __thiscall
PixelStorm::HighCapacityEmitterPointList::vf02
          (HighCapacityEmitterPointList *this,int *param_2,int param_3)

{
  HighCapacityEmitterPointList *pHVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar2 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0x58,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(this + 0x5c,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(this + 0x60,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(this + 0x40,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(this + 0x44,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(this + 0x48,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(this + 0x70,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(this + 0x74,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(this + 0x78,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(this + 0x7c,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(this + 0x80,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(this + 0x84,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(this + 0x88,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(this + 0x8c,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(this + 0x90,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(this + 0x94,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(this + 0x98,4);
    (**(code **)(*piVar2 + 0x1c))(this + 0x9c,4);
    pHVar1 = this + 0x50;
    piVar2 = (int *)(**(code **)(*param_2 + 0x1c))(pHVar1,4);
    (**(code **)(*piVar2 + 0x1c))(this + 0x4c,4);
    iVar3 = 0;
    iVar4 = 0;
    if (0 < *(int *)pHVar1) {
      do {
        piVar2 = (int *)(**(code **)(*param_2 + 0x1c))(*(int *)(this + 0x54) + iVar3,4);
        piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(iVar3 + 4 + *(int *)(this + 0x54),4);
        (**(code **)(*piVar2 + 0x1c))(iVar3 + 8 + *(int *)(this + 0x54),4);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0xc;
      } while (iVar4 < *(int *)pHVar1);
    }
  }
  return;
}



// 006e26f0  PixelStorm::HighCapacityEmitterPointList::vf0E

void __thiscall
PixelStorm::HighCapacityEmitterPointList::vf0E
          (HighCapacityEmitterPointList *this,float *param_2,float param_3,int param_4,
          float *param_5,int param_6,uint param_7,uint param_8)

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
  int *piVar10;
  code *pcVar11;
  float fVar12;
  uint3 uVar13;
  uint uVar14;
  int iVar15;
  undefined8 *puVar16;
  undefined1 auStackY_c8 [128];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4bd58;
  local_c = ExceptionList;
  uVar14 = DAT_01106d90 ^ (uint)(auStackY_c8 + 0x84);
  ExceptionList = &local_c;
  piVar10 = (int *)(&g_HandleTable)[(param_7 & 0xffff) * 2];
  local_4 = 0;
  if (((((&g_HandleTable_check)[(param_7 & 0xffff) * 2] == param_7) && (piVar10 != (int *)0x0)) &&
      (iVar15 = (&g_HandleTable)[(param_8 & 0xffff) * 2],
      (&g_HandleTable_check)[(param_8 & 0xffff) * 2] == param_8)) && (iVar15 != 0)) {
    if (*(int *)(this + 0x4c) == 0) {
      iVar15 = Rand_LaggedFibonacci(uVar14);
      iVar15 = iVar15 % *(int *)(this + 0x50);
    }
    else {
      *(int *)(iVar15 + 0x2c0) = *(int *)(iVar15 + 0x2c0) + 1;
      if (*(int *)(iVar15 + 0x2c0) == *(int *)(this + 0x50)) {
        *(undefined4 *)(iVar15 + 0x2c0) = 0;
      }
      iVar15 = *(int *)(iVar15 + 0x2c0);
    }
    uVar13 = Rand_LaggedFibonacci(uVar14);
    iVar15 = iVar15 * 0xc;
    fVar4 = ((*(float *)(this + 0x8c) - *(float *)(this + 0x88)) * (float)uVar13 * DAT_01942798 +
             *(float *)(this + 0x40) + *(float *)(this + 0x88) +
            *(float *)(iVar15 + *(int *)(this + 0x54))) * *(float *)(this + 0x58);
    uVar13 = Rand_LaggedFibonacci();
    fVar5 = ((*(float *)(this + 0x94) - *(float *)(this + 0x90)) * (float)uVar13 * DAT_01942798 +
             *(float *)(this + 0x44) + *(float *)(this + 0x90) +
            *(float *)(iVar15 + 4 + *(int *)(this + 0x54))) * *(float *)(this + 0x5c);
    uVar13 = Rand_LaggedFibonacci();
    fVar6 = ((*(float *)(this + 0x9c) - *(float *)(this + 0x98)) * (float)uVar13 * DAT_01942798 +
             *(float *)(this + 0x48) + *(float *)(this + 0x98) +
            *(float *)(iVar15 + 8 + *(int *)(this + 0x54))) * *(float *)(this + 0x60);
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0.0;
      DAT_012779fc = 0.0;
      DAT_01277a00 = 0.0;
    }
    local_30 = DAT_012779f8;
    local_2c = DAT_012779fc;
    local_28 = DAT_01277a00;
    if (*(char *)(param_4 + 0x15e) == '\0') {
      fVar7 = param_2[4];
      fVar8 = param_2[1];
      fVar9 = param_2[7];
      iVar15 = *piVar10;
      fVar1 = param_2[5];
      fVar2 = param_2[2];
      fVar3 = param_2[8];
      *param_5 = param_2[9] + param_2[3] * fVar5 + fVar4 * *param_2 + param_2[6] * fVar6;
      param_5[1] = param_2[10] + fVar7 * fVar5 + fVar8 * fVar4 + fVar9 * fVar6;
      pcVar11 = *(code **)(iVar15 + 0x108);
      param_5[2] = param_2[0xb] + fVar1 * fVar5 + fVar2 * fVar4 + fVar3 * fVar6;
      puVar16 = (undefined8 *)(*pcVar11)();
      local_28 = *(float *)(param_4 + 0xd0);
      local_24 = (float)*puVar16;
      local_30 = local_28 * local_24;
      local_20 = (float)((ulonglong)*puVar16 >> 0x20);
      local_2c = local_28 * local_20;
      local_28 = local_28 * *(float *)(puVar16 + 1);
    }
    else {
      *param_5 = fVar4;
      param_5[1] = fVar5;
      param_5[2] = fVar6;
    }
    uVar13 = Rand_LaggedFibonacci();
    fVar4 = *(float *)(this + 0x74);
    fVar1 = (float)uVar13 * DAT_01942798;
    fVar5 = *(float *)(this + 0x70);
    uVar13 = Rand_LaggedFibonacci();
    fVar6 = *(float *)(this + 0x7c);
    fVar2 = (float)uVar13 * DAT_01942798;
    fVar7 = *(float *)(this + 0x78);
    uVar13 = Rand_LaggedFibonacci();
    fVar8 = *(float *)(this + 0x84);
    fVar3 = (float)uVar13 * DAT_01942798;
    fVar9 = *(float *)(this + 0x80);
    param_5[6] = param_3;
    param_5[10] = 0.0;
    uVar13 = Rand_LaggedFibonacci();
    fVar12 = (*(float *)(param_4 + 0x118) - *(float *)(param_4 + 0x114)) *
             (float)uVar13 * DAT_01942798 + *(float *)(param_4 + 0x114);
    *(float *)(param_6 + 4) = 1.0 / fVar12;
    param_5[7] = fVar12;
    uVar13 = Rand_LaggedFibonacci();
    fVar12 = (*(float *)(param_4 + 0x120) - *(float *)(param_4 + 0x11c)) *
             (float)uVar13 * DAT_01942798 + *(float *)(param_4 + 0x11c);
    param_5[8] = fVar12;
    uVar13 = Rand_LaggedFibonacci();
    param_5[9] = ((*(float *)(param_4 + 0x128) - *(float *)(param_4 + 0x124)) *
                  (float)uVar13 * DAT_01942798 + *(float *)(param_4 + 0x124)) - fVar12;
    param_5[3] = (fVar4 - fVar5) * fVar1 + local_30 + fVar5;
    param_5[4] = (fVar6 - fVar7) * fVar2 + local_2c + fVar7;
    param_5[5] = (fVar8 - fVar9) * fVar3 + local_28 + fVar9;
  }
  local_4 = 0xffffffff;
  TableRef_ReleaseEntry();
  ExceptionList = local_c;
  return;
}



// 006e2e20  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4bda4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100bfc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::HighCapacityEmitterPointList");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_019421c8,0xb,0xaa,0,&DAT_00f412e4);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006e2210;
  DAT_019421b8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006e2f20  Singleton_Release_E

/* AI name (med): calls virtual delete and nulls global */

void Singleton_Release_E(void)

{
  if (DAT_019421bc != (undefined4 *)0x0) {
    (**(code **)*DAT_019421bc)(1);
  }
  DAT_019421bc = (undefined4 *)0x0;
  return;
}



// 006e2f50  PixelStorm::HighCapacityEmitterBone::vf0F

void __thiscall
PixelStorm::HighCapacityEmitterBone::vf0F(HighCapacityEmitterBone *this,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)(this + 0x78);
  fVar2 = *(float *)(param_3 + 0x118);
  fVar3 = *(float *)(this + 0x88);
  fVar4 = *(float *)(this + 0x80);
  *param_2 = *(float *)(this + 0x5c);
  param_2[1] = *(float *)(this + 0x60);
  fVar5 = *(float *)(this + 100);
  *param_2 = *param_2 + fVar2 * fVar1;
  param_2[1] = param_2[1] + fVar4 * fVar2;
  param_2[2] = fVar5 + fVar3 * fVar2;
  return;
}



// 006e3000  PixelStorm::HighCapacityEmitterBone::vf02

void __thiscall
PixelStorm::HighCapacityEmitterBone::vf02(HighCapacityEmitterBone *this,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  HighCapacityEmitterBone *pHVar5;
  HighCapacityEmitterBone *pHStack_58;
  undefined4 uStack_54;
  HighCapacityEmitterBone *pHStack_50;
  undefined4 uStack_4c;
  HighCapacityEmitterBone *pHStack_48;
  undefined4 uStack_44;
  HighCapacityEmitterBone *pHStack_40;
  undefined4 uStack_3c;
  HighCapacityEmitterBone *pHStack_38;
  undefined4 uStack_34;
  HighCapacityEmitterBone *pHStack_30;
  undefined4 uStack_2c;
  HighCapacityEmitterBone *pHStack_28;
  undefined4 uStack_24;
  HighCapacityEmitterBone *pHStack_20;
  undefined4 uStack_1c;
  HighCapacityEmitterBone *pHStack_18;
  int *piStack_14;
  
  piStack_14 = param_2;
  pHStack_18 = (HighCapacityEmitterBone *)0x6e3014;
  Serialize_WriteSizeWord();
  if (*(int *)(param_3 + 0xc) < 1) {
    piStack_14 = (int *)0x4;
    pHStack_18 = this + 0x5c;
    uStack_1c = 0x6e302e;
    piVar2 = (int *)(**(code **)(*param_2 + 0x1c))();
    uStack_1c = 4;
    pHStack_20 = this + 0x60;
    uStack_24 = 0x6e303d;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))();
    uStack_24 = 4;
    pHStack_28 = this + 100;
    uStack_2c = 0x6e304c;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))();
    uStack_2c = 4;
    pHStack_30 = this + 0x50;
    uStack_34 = 0x6e305b;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))();
    uStack_34 = 4;
    pHStack_38 = this + 0x54;
    uStack_3c = 0x6e306a;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))();
    uStack_3c = 4;
    pHStack_40 = this + 0x58;
    uStack_44 = 0x6e3079;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))();
    uStack_44 = 4;
    pHStack_48 = this + 0x74;
    uStack_4c = 0x6e3088;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))();
    uStack_4c = 4;
    pHStack_50 = this + 0x78;
    uStack_54 = 0x6e3097;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))();
    uStack_54 = 4;
    pHStack_58 = this + 0x7c;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))();
    pHVar5 = this + 0x80;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(pHVar5,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(this + 0x84,4);
    (**(code **)(*piVar2 + 0x1c))(this + 0x88,4);
    pHStack_58 = *(HighCapacityEmitterBone **)(this + 0x44);
    (**(code **)(*param_2 + 0x1c))(&pHStack_58,4);
    iVar4 = 0;
    if (0 < (int)pHVar5) {
      do {
        iVar1 = *(int *)(this + 0x48);
        uVar3 = Stream_WriteString(param_2,*(int *)(this + 0x40) + iVar4 * 4);
        Stream_WriteString(uVar3,iVar1 + iVar4 * 4);
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)pHVar5);
    }
  }
  return;
}



// 006e3150  PixelStorm::HighCapacityEmitterBone::vf01

void __thiscall
PixelStorm::HighCapacityEmitterBone::vf01
          (HighCapacityEmitterBone *this,HighCapacityEmitterBone *param_2,undefined4 param_3,
          int param_4)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  LONG LVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  HighCapacityEmitterBone *pHVar9;
  HighCapacityEmitterBone *pHVar10;
  HighCapacityEmitterBone *pHVar11;
  HighCapacityEmitterBone *pHVar12;
  undefined4 *puVar13;
  HighCapacityEmitterBone *pHStack_54;
  undefined4 uStack_50;
  HighCapacityEmitterBone *pHStack_4c;
  undefined4 uStack_48;
  HighCapacityEmitterBone *pHStack_44;
  undefined4 uStack_40;
  HighCapacityEmitterBone *pHStack_3c;
  undefined4 uStack_38;
  HighCapacityEmitterBone *pHStack_34;
  undefined4 uStack_30;
  HighCapacityEmitterBone *pHStack_2c;
  undefined4 uStack_28;
  HighCapacityEmitterBone *pHStack_24;
  undefined4 uStack_20;
  HighCapacityEmitterBone *pHStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = DAT_019421bc;
  pHStack_1c = (HighCapacityEmitterBone *)param_3;
  uStack_20 = 0x6e316f;
  uStack_18 = Table_FindIndexBinary();
  pHStack_1c = param_2;
  uStack_20 = 0x6e317c;
  sr::botPlayer::vf01_dup((botPlayer *)this);
  if (*(int *)(param_4 + 0xc) < 1) {
    uStack_18 = 4;
    pHStack_1c = this + 0x5c;
    uStack_20 = 0x6e3197;
    piVar3 = (int *)(**(code **)(*(int *)param_2 + 0x18))();
    uStack_20 = 4;
    pHStack_24 = this + 0x60;
    uStack_28 = 0x6e31a6;
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))();
    uStack_28 = 4;
    pHStack_2c = this + 100;
    uStack_30 = 0x6e31b5;
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))();
    uStack_30 = 4;
    pHStack_34 = this + 0x50;
    uStack_38 = 0x6e31c4;
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))();
    uStack_38 = 4;
    pHStack_3c = this + 0x54;
    uStack_40 = 0x6e31d3;
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))();
    uStack_40 = 4;
    pHStack_44 = this + 0x58;
    uStack_48 = 0x6e31e2;
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))();
    uStack_48 = 4;
    pHStack_4c = this + 0x74;
    uStack_50 = 0x6e31f1;
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))();
    uStack_50 = 4;
    pHStack_54 = this + 0x78;
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))();
    pHVar9 = this + 0x7c;
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))(pHVar9,4);
    pHVar12 = this + 0x80;
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))(pHVar12,4);
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))(this + 0x84,4);
    (**(code **)(*piVar3 + 0x18))(this + 0x88,4);
    (**(code **)(*(int *)param_2 + 0x18))(&pHStack_54,4);
    pHVar10 = pHVar9;
    if (pHVar9 != *(HighCapacityEmitterBone **)(this + 0x44)) {
      pHVar11 = pHVar9;
      if ((int)pHVar9 < 1) {
        pvVar1 = *(void **)(this + 0x40);
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseMember);
          Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
          pHVar11 = pHVar9;
        }
        *(undefined4 *)(this + 0x40) = 0;
      }
      else {
        uVar7 = -(uint)((int)(ZEXT48(pHVar9) * 4 >> 0x20) != 0) | (uint)(ZEXT48(pHVar9) * 4);
        puVar4 = (undefined4 *)
                 std::bad_alloc::ctor_dtor(-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_011e86e0);
        if (puVar4 == (undefined4 *)0x0) {
          puVar13 = (undefined4 *)0x0;
        }
        else {
          puVar13 = puVar4 + 1;
          *puVar4 = pHVar9;
          _eh_vector_constructor_iterator_
                    (puVar13,4,(int)pHVar9,(_func_void_void_ptr *)&LAB_004104c0,RefBuf_ReleaseMember
                    );
        }
        if (*(int *)(this + 0x40) != 0) {
          param_2 = pHVar12;
          if ((int)*(HighCapacityEmitterBone **)(this + 0x44) <= (int)pHVar9) {
            pHVar9 = *(HighCapacityEmitterBone **)(this + 0x44);
          }
          while (pHVar9 != (HighCapacityEmitterBone *)0x0) {
            iVar8 = *(int *)(this + 0x40);
            pHVar9 = pHVar9 + -1;
            if ((puVar13[(int)pHVar9] != 0) &&
               (LVar5 = InterlockedDecrement((LONG *)(puVar13[(int)pHVar9] + -4)), LVar5 == 0)) {
              Mem_FreeOrRelease(puVar13[(int)pHVar9] + -4,DAT_011e86d8);
            }
            iVar8 = *(int *)(iVar8 + (int)pHVar9 * 4);
            puVar13[(int)pHVar9] = iVar8;
            if (iVar8 != 0) {
              InterlockedIncrement((LONG *)(iVar8 + -4));
            }
          }
          pvVar1 = *(void **)(this + 0x40);
          if (pvVar1 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar1,4,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseMember);
            Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
          }
          pHVar12 = param_2;
        }
        *(undefined4 **)(this + 0x40) = puVar13;
      }
      *(HighCapacityEmitterBone **)(this + 0x44) = pHVar11;
    }
    pHVar9 = pHVar10;
    if (pHVar10 != *(HighCapacityEmitterBone **)(this + 0x4c)) {
      pHVar11 = pHVar10;
      if ((int)pHVar10 < 1) {
        pvVar1 = *(void **)(this + 0x48);
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseMember);
          Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
          pHVar11 = pHVar10;
        }
        *(undefined4 *)(this + 0x48) = 0;
      }
      else {
        uVar7 = -(uint)((int)(ZEXT48(pHVar10) * 4 >> 0x20) != 0) | (uint)(ZEXT48(pHVar10) * 4);
        puVar4 = (undefined4 *)
                 std::bad_alloc::ctor_dtor(-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_011e86e0);
        if (puVar4 == (undefined4 *)0x0) {
          puVar13 = (undefined4 *)0x0;
        }
        else {
          puVar13 = puVar4 + 1;
          *puVar4 = pHVar10;
          _eh_vector_constructor_iterator_
                    (puVar13,4,(int)pHVar10,(_func_void_void_ptr *)&LAB_004104c0,
                     RefBuf_ReleaseMember);
        }
        if (*(int *)(this + 0x48) != 0) {
          pHVar10 = pHVar11;
          param_2 = pHVar12;
          if ((int)*(HighCapacityEmitterBone **)(this + 0x4c) <= (int)pHVar11) {
            pHVar10 = *(HighCapacityEmitterBone **)(this + 0x4c);
          }
          while (pHVar10 != (HighCapacityEmitterBone *)0x0) {
            iVar8 = *(int *)(this + 0x48);
            pHVar10 = pHVar10 + -1;
            if ((puVar13[(int)pHVar10] != 0) &&
               (LVar5 = InterlockedDecrement((LONG *)(puVar13[(int)pHVar10] + -4)), LVar5 == 0)) {
              Mem_FreeOrRelease(puVar13[(int)pHVar10] + -4,DAT_011e86d8);
            }
            iVar8 = *(int *)(iVar8 + (int)pHVar10 * 4);
            puVar13[(int)pHVar10] = iVar8;
            if (iVar8 != 0) {
              InterlockedIncrement((LONG *)(iVar8 + -4));
            }
          }
          pvVar1 = *(void **)(this + 0x48);
          if (pvVar1 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar1,4,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseMember);
            Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
          }
        }
        *(undefined4 **)(this + 0x48) = puVar13;
      }
      *(HighCapacityEmitterBone **)(this + 0x4c) = pHVar11;
    }
    iVar8 = 0;
    if (0 < (int)pHVar9) {
      do {
        iVar2 = *(int *)(this + 0x48);
        uVar6 = Obj_ReleaseVirtualPtr(param_2,*(int *)(this + 0x40) + iVar8 * 4);
        Obj_ReleaseVirtualPtr(uVar6,iVar2 + iVar8 * 4);
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)pHVar9);
    }
  }
  return;
}



// 006e3610  PixelStorm::HighCapacityEmitterBone::ctor_dtor

HighCapacityEmitterBone * __thiscall
PixelStorm::HighCapacityEmitterBone::ctor_dtor(HighCapacityEmitterBone *this,undefined4 param_2)

{
  Wrap_006eb620(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x5c) = 0x3f800000;
  *(undefined4 *)(this + 0x60) = 0x3f800000;
  *(undefined4 *)(this + 100) = 0x3f800000;
  *(undefined4 *)(this + 0x68) = 0x3f800000;
  *(undefined4 *)(this + 0x6c) = 0x3f800000;
  *(undefined4 *)(this + 0x70) = 0x3f800000;
  *(undefined4 *)(this + 0x74) = 0xbf800000;
  *(undefined4 *)(this + 0x78) = 0x3f800000;
  *(undefined4 *)(this + 0x80) = 0x41200000;
  *(undefined4 *)(this + 0x84) = 0xbf800000;
  *(undefined4 *)(this + 0x88) = 0x3f800000;
  return this;
}



// 006e36a0  PixelStorm::HighCapacityEmitterBone::ctor_dtor

void __thiscall PixelStorm::HighCapacityEmitterBone::ctor_dtor(HighCapacityEmitterBone *this)

{
  void *pvVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e4bdd3;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  pvVar1 = *(void **)(this + 0x48);
  local_4 = 1;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseMember);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = *(void **)(this + 0x40);
  local_4 = local_4 & 0xffffff00;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseMember);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Obj_TeardownSequence(uVar2);
  ExceptionList = local_c;
  return;
}



// 006e3750  PixelStorm::HighCapacityEmitterBone::vf0E

void __thiscall
PixelStorm::HighCapacityEmitterBone::vf0E
          (HighCapacityEmitterBone *this,undefined4 param_2,float param_3,int param_4,float *param_5
          ,int param_6,uint param_7,float param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  HighCapacityEmitterBone *pHVar7;
  undefined1 *puVar8;
  uint3 uVar9;
  uint uVar10;
  void *pvVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  int iVar15;
  float10 fVar16;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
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
  float local_78;
  float local_74;
  float local_70;
  uint local_6c;
  int local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined8 local_58;
  float local_50;
  int local_4c;
  int *local_48;
  uint local_44;
  HighCapacityEmitterBone *local_3c;
  float local_38;
  uint local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_18 = &LAB_00e4bdfb;
  local_1c = ExceptionList;
  uVar10 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  local_48 = (int *)(&g_HandleTable)[(param_7 & 0xffff) * 2];
  local_44 = (&g_HandleTable_check)[(param_7 & 0xffff) * 2];
  local_14 = 0;
  local_3c = this;
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  if ((local_44 == param_7) &&
     (puStack_20 = (undefined1 *)((int)register0x00000010 + -4), local_48 != (int *)0x0)) {
    fVar3 = (float)(&g_HandleTable)[((uint)param_8 & 0xffff) * 2];
    local_2c = (float)(&g_HandleTable_check)[((uint)param_8 & 0xffff) * 2];
    local_30 = fVar3;
    puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
    if ((local_2c == param_8) &&
       (puStack_20 = (undefined1 *)((int)register0x00000010 + -4), fVar3 != 0.0)) {
      puVar8 = (undefined1 *)((int)register0x00000010 + -4);
      if ((*(int *)((int)fVar3 + 0x290) == 0) &&
         (local_4c = 0, puStack_20 = (undefined1 *)((int)register0x00000010 + -4),
         puVar8 = (undefined1 *)((int)register0x00000010 + -4), 0 < *(int *)(this + 0x44))) {
        do {
          iVar12 = local_4c * 4;
          local_38 = (float)(**(code **)(*local_48 + 0x1ac))
                                      (*(int *)(local_3c + 0x40) + iVar12,uVar10);
          local_28 = (float)(**(code **)(*local_48 + 0x1ac))(*(int *)(local_3c + 0x48) + iVar12);
          if ((local_38 != 0.0) && (local_28 != 0.0)) {
            iVar15 = *(int *)((int)fVar3 + 0x290);
            local_34 = *(uint *)((int)local_38 + 4);
            iVar12 = iVar15 + 1;
            if (*(int *)((int)fVar3 + 0x294) < iVar12) {
              *(int *)((int)fVar3 + 0x294) = iVar12;
            }
            local_68 = iVar15;
            if ((*(int *)((int)fVar3 + 0x29c) < iVar12) &&
               (local_6c = *(uint *)((int)fVar3 + 0x294), local_6c != *(uint *)((int)fVar3 + 0x29c))
               ) {
              if ((int)local_6c < 1) {
                Mem_FreeOrRelease(*(undefined4 *)((int)fVar3 + 0x298),DAT_011e86d8);
                *(undefined4 *)((int)fVar3 + 0x298) = 0;
              }
              else {
                pvVar11 = (void *)std::bad_alloc::ctor_dtor
                                            (-(uint)((int)((ulonglong)local_6c * 4 >> 0x20) != 0) |
                                             (uint)((ulonglong)local_6c * 4),&DAT_011e86e0);
                if (pvVar11 == (void *)0x0) {
                  pvVar11 = (void *)0x0;
                }
                else {
                  _vector_constructor_iterator_
                            (pvVar11,4,local_6c,(_func_void_ptr_void_ptr *)&LAB_006a5020);
                }
                if (*(int *)((int)fVar3 + 0x298) != 0) {
                  iVar12 = local_68;
                  if (*(int *)((int)fVar3 + 0x29c) <= local_68) {
                    iVar12 = *(int *)((int)fVar3 + 0x29c);
                  }
                  while (iVar12 != 0) {
                    iVar15 = (iVar12 + -1) * 4;
                    *(undefined4 *)(iVar15 + (int)pvVar11) =
                         *(undefined4 *)(*(int *)((int)fVar3 + 0x298) + iVar15);
                    iVar12 = iVar12 + -1;
                  }
                  Mem_FreeOrRelease(*(undefined4 *)((int)fVar3 + 0x298),DAT_011e86d8);
                }
                *(void **)((int)fVar3 + 0x298) = pvVar11;
                iVar15 = local_68;
              }
              *(uint *)((int)fVar3 + 0x29c) = local_6c;
            }
            *(int *)((int)fVar3 + 0x290) = iVar15 + 1;
            *(uint *)(*(int *)((int)fVar3 + 0x298) + iVar15 * 4) = local_34;
            iVar12 = Class_GetCurrentRowPtr();
            uVar1 = *(undefined8 *)(iVar12 + 0x20);
            uVar2 = *(undefined8 *)(iVar12 + 0x28);
            iVar12 = Class_GetCurrentRowPtr();
            fStack_11c = (float)((ulonglong)uVar1 >> 0x20);
            fStack_ec = (float)((ulonglong)*(undefined8 *)(iVar12 + 0x20) >> 0x20);
            local_64 = fStack_ec - fStack_11c;
            local_118 = (float)uVar2;
            local_e8 = (float)*(undefined8 *)(iVar12 + 0x28);
            local_60 = local_e8 - local_118;
            fStack_114 = (float)((ulonglong)uVar2 >> 0x20);
            fStack_e4 = (float)((ulonglong)*(undefined8 *)(iVar12 + 0x28) >> 0x20);
            local_5c = fStack_e4 - fStack_114;
            fVar16 = (float10)w__CIsqrt();
            local_38 = (float)fVar16;
            iVar15 = *(int *)((int)fVar3 + 0x2b0);
            iVar12 = iVar15 + 1;
            if (*(int *)((int)fVar3 + 0x2b4) < iVar12) {
              *(int *)((int)fVar3 + 0x2b4) = iVar12;
            }
            if ((*(int *)((int)fVar3 + 700) < iVar12) &&
               (local_34 = *(uint *)((int)fVar3 + 0x2b4), local_34 != *(uint *)((int)fVar3 + 700)))
            {
              if ((int)local_34 < 1) {
                Mem_FreeOrRelease(*(undefined4 *)((int)fVar3 + 0x2b8),DAT_011e86d8);
                *(undefined4 *)((int)fVar3 + 0x2b8) = 0;
              }
              else {
                local_28 = (float)std::bad_alloc::ctor_dtor
                                            (-(uint)((int)((ulonglong)local_34 * 4 >> 0x20) != 0) |
                                             (uint)((ulonglong)local_34 * 4),&DAT_011e86e0);
                if (*(int *)((int)fVar3 + 0x2b8) != 0) {
                  iVar12 = *(int *)((int)fVar3 + 700);
                  if (iVar15 < *(int *)((int)fVar3 + 700)) {
                    iVar12 = iVar15;
                  }
                  while (iVar12 != 0) {
                    *(undefined4 *)((int)local_28 + (iVar12 + -1) * 4) =
                         *(undefined4 *)(*(int *)((int)fVar3 + 0x2b8) + -4 + iVar12 * 4);
                    iVar12 = iVar12 + -1;
                  }
                  Mem_FreeOrRelease(*(undefined4 *)((int)fVar3 + 0x2b8),DAT_011e86d8);
                }
                *(float *)((int)fVar3 + 0x2b8) = local_28;
              }
              *(uint *)((int)fVar3 + 700) = local_34;
            }
            *(int *)((int)fVar3 + 0x2b0) = iVar15 + 1;
            *(float *)(*(int *)((int)fVar3 + 0x2b8) + iVar15 * 4) = local_38;
          }
          local_4c = local_4c + 1;
          puVar8 = puStack_20;
        } while (local_4c < *(int *)(local_3c + 0x44));
      }
      puStack_20 = puVar8;
      pHVar7 = local_3c;
      if (*(int *)((int)fVar3 + 0x290) != 0) {
        iVar12 = Rand_NextWord();
        local_28 = (float)((iVar12 % *(int *)((int)fVar3 + 0x290)) * 4);
        local_34 = IdTable_LookupValueC();
        if (local_34 != 0) {
          uVar9 = Rand_LaggedFibonacci();
          local_28 = *(float *)(*(int *)((int)fVar3 + 0x2b8) + (int)local_28) *
                     (float)uVar9 * DAT_01942798;
          uVar9 = Rand_LaggedFibonacci();
          local_64 = ((float)uVar9 * DAT_01942798 - 0.5) * *(float *)(pHVar7 + 0x5c) +
                     *(float *)(pHVar7 + 0x50);
          uVar9 = Rand_LaggedFibonacci();
          local_60 = ((float)uVar9 * DAT_01942798 - 0.5) * *(float *)(pHVar7 + 0x60) +
                     *(float *)(pHVar7 + 0x54) + local_28;
          uVar9 = Rand_LaggedFibonacci();
          local_5c = ((float)uVar9 * DAT_01942798 - 0.5) * *(float *)(pHVar7 + 100) +
                     *(float *)(pHVar7 + 0x58);
          uVar13 = Class_GetCurrentRowPtr();
          Obj_CopyState12(uVar13);
          fVar5 = local_d4 * local_60 + local_e0 * local_64 + local_c8 * local_5c;
          fVar3 = local_d0 * local_60 + local_dc * local_64 + local_c4 * local_5c;
          local_50 = local_cc * local_60 + local_d8 * local_64 + local_c0 * local_5c;
          local_58 = CONCAT44(fVar3,fVar5);
          if ((DAT_01277a04 & 1) == 0) {
            DAT_01277a04 = DAT_01277a04 | 1;
            DAT_012779f8 = 0.0;
            DAT_012779fc = 0.0;
            DAT_01277a00 = 0.0;
          }
          local_30 = DAT_012779f8;
          local_2c = DAT_012779fc;
          local_28 = DAT_01277a00;
          if (*(char *)(param_4 + 0x15e) == '\0') {
            pcVar4 = *(code **)(*local_48 + 0x108);
            *param_5 = fVar5 + local_bc;
            param_5[1] = fVar3 + local_b8;
            param_5[2] = local_50 + local_b4;
            puVar14 = (undefined8 *)(*pcVar4)();
            uVar1 = *puVar14;
            local_50 = *(float *)(puVar14 + 1);
            local_28 = *(float *)(param_4 + 0xd0);
            local_58._0_4_ = (float)uVar1;
            local_30 = local_28 * (float)local_58;
            local_58._4_4_ = (float)((ulonglong)uVar1 >> 0x20);
            local_2c = local_28 * local_58._4_4_;
            local_28 = local_28 * local_50;
            local_58 = uVar1;
          }
          else {
            (**(code **)(*local_48 + 0x8c))(&local_b0);
            fVar6 = (float)local_58 + local_bc;
            fVar3 = local_58._4_4_ + local_b8;
            fVar5 = local_50 + local_b4;
            *param_5 = (((local_ac * fVar3 + local_b0 * fVar6 + local_a8 * fVar5) -
                        local_8c * local_b0) - local_88 * local_ac) - local_84 * local_a8;
            param_5[1] = (((local_a0 * fVar3 + local_a4 * fVar6 + local_9c * fVar5) -
                          local_a4 * local_8c) - local_a0 * local_88) - local_9c * local_84;
            param_5[2] = (((local_94 * fVar3 + local_98 * fVar6 + local_90 * fVar5) -
                          local_98 * local_8c) - local_94 * local_88) - local_90 * local_84;
          }
          uVar9 = Rand_LaggedFibonacci();
          local_78 = (*(float *)(pHVar7 + 0x78) - *(float *)(pHVar7 + 0x74)) *
                     (float)uVar9 * DAT_01942798 + *(float *)(pHVar7 + 0x74) + local_30;
          uVar9 = Rand_LaggedFibonacci();
          local_74 = (*(float *)(pHVar7 + 0x80) - *(float *)(pHVar7 + 0x7c)) *
                     (float)uVar9 * DAT_01942798 + *(float *)(pHVar7 + 0x7c) + local_2c;
          uVar9 = Rand_LaggedFibonacci();
          local_70 = (*(float *)(pHVar7 + 0x88) - *(float *)(pHVar7 + 0x84)) *
                     (float)uVar9 * DAT_01942798 + *(float *)(pHVar7 + 0x84) + local_28;
          param_5[6] = param_3;
          param_5[10] = 0.0;
          uVar9 = Rand_LaggedFibonacci();
          fVar3 = (*(float *)(param_4 + 0x118) - *(float *)(param_4 + 0x114)) *
                  (float)uVar9 * DAT_01942798 + *(float *)(param_4 + 0x114);
          *(float *)(param_6 + 4) = 1.0 / fVar3;
          param_5[7] = fVar3;
          uVar9 = Rand_LaggedFibonacci();
          local_28 = (*(float *)(param_4 + 0x120) - *(float *)(param_4 + 0x11c)) *
                     (float)uVar9 * DAT_01942798 + *(float *)(param_4 + 0x11c);
          param_5[8] = local_28;
          uVar9 = Rand_LaggedFibonacci();
          param_5[9] = ((*(float *)(param_4 + 0x128) - *(float *)(param_4 + 0x124)) *
                        (float)uVar9 * DAT_01942798 + *(float *)(param_4 + 0x124)) - local_28;
          param_5[3] = local_78;
          param_5[4] = local_74;
          param_5[5] = local_70;
        }
      }
    }
  }
  local_14 = 0xffffffff;
  TableRef_ReleaseEntry();
  ExceptionList = local_1c;
  return;
}



// 006e4420  PixelStorm::HighCapacityEmitterBone::vf00

HighCapacityEmitterBone * __thiscall
PixelStorm::HighCapacityEmitterBone::vf00(HighCapacityEmitterBone *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006e4450  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4be44;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100c38,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"PixelStorm::HighCapacityEmitterBone");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_019421c8,0xb,0xa8,0,&DAT_00f413a4);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_006e43f0;
  DAT_019421bc = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006e4550  Global_ReleaseSingleton_019421c0

/* AI name (med): calls vtable slot 0 on global, clears pointer */

void Global_ReleaseSingleton_019421c0(void)

{
  if (DAT_019421c0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019421c0)(1);
  }
  DAT_019421c0 = (undefined4 *)0x0;
  return;
}



// 006e4620  PixelStorm::HighCapacityEmitterSphere::vf0F

void __thiscall
PixelStorm::HighCapacityEmitterSphere::vf0F
          (HighCapacityEmitterSphere *this,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(this + 0x74);
  fVar2 = *(float *)(param_3 + 0x118);
  fVar3 = *(float *)(this + 0x84);
  fVar4 = *(float *)(this + 0x7c);
  *param_2 = *(float *)(this + 0x54);
  *param_2 = *param_2 + fVar2 * fVar1;
  param_2[1] = fVar4 * fVar2 + 0.0;
  param_2[2] = fVar3 * fVar2 + 0.0;
  return;
}



// 006e4760  PixelStorm::HighCapacityEmitterSphere::vf00

HighCapacityEmitterSphere * __thiscall
PixelStorm::HighCapacityEmitterSphere::vf00(HighCapacityEmitterSphere *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Obj_TeardownSequence();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}


