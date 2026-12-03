// Ghidra decompile of Shadowrun.exe - chunk 13

// 00536460  DirectX::Mixer::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DirectX::Mixer::ctor_dtor(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e378db;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_9c + 0x84);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[2] = uVar2;
  in_ECX[3] = 0;
  in_ECX[4] = 0xffffffff;
  local_4 = 0;
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[6] = uVar2;
  in_ECX[7] = 0;
  in_ECX[8] = 0xffffffff;
  _DAT_0127982c = in_ECX;
  ExceptionList = local_c;
  return;
}



// 005364f0  Stub_Empty_005364f0

/* AI guess (low): Stub_Empty - Empty function body
   AI name (high): empty function body */

void Stub_Empty_005364f0(void)

{
  return;
}



// 00536500  Stub_Empty_00536500

/* AI guess (low): Unk_Stub_00536500 - Tiny body, no callees
   AI name (high): empty function body */

void Stub_Empty_00536500(void)

{
  return;
}



// 005365a0  Buf_ReserveWords

/* AI guess (low): Buf_ReserveWords - Reserves word range via vtable write helper
   AI name (med): reserves word range via vtable write helper */

undefined2 * Buf_ReserveWords(ushort param_1)

{
  ushort uVar1;
  undefined4 *in_ECX;
  undefined2 *puVar2;
  
  uVar1 = param_1;
  puVar2 = (undefined2 *)0x1800;
  if ((*(char *)(in_ECX + 3) != '\0') ||
     ((uint)*(ushort *)(in_ECX + 2) <= (uint)param_1 + (uint)*(ushort *)((int)in_ECX + 10))) {
    *(undefined1 *)(in_ECX + 3) = 0;
    *(undefined2 *)((int)in_ECX + 10) = 0;
    puVar2 = (undefined2 *)0x2800;
  }
  (**(code **)(*(int *)*in_ECX + 0x2c))
            ((int *)*in_ECX,(uint)*(ushort *)((int)in_ECX + 10) * 2,(uint)param_1 * 2);
  *puVar2 = *(undefined2 *)((int)in_ECX + 10);
  *(short *)((int)in_ECX + 10) = *(short *)((int)in_ECX + 10) + uVar1;
  return &param_1;
}



// 00536610  Stub_NoOp

/* AI name (high): empty function body */

void Stub_NoOp(void)

{
  return;
}



// 00536620  Stub_NoOp3

/* AI name (high): empty body */

void Stub_NoOp3(void)

{
  return;
}



// 00536640  DirectX::StaticVB::vf01_dup

void DirectX::StaticVB::vf01_dup(void)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x30))(*(int **)(in_ECX + 4));
  return;
}



// 00536650  DirectX::DeferredDeleteable::ctor_dtor

void DirectX::DeferredDeleteable::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  return;
}



// 00536660  DirectX::DeferredDeleteable::vf00

void DirectX::DeferredDeleteable::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00536690  DirectX::StaticIB::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DirectX::StaticIB::ctor_dtor(ushort param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined1 auStack_20 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e37908;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)(auStack_20 + 4));
  ExceptionList = &local_c;
  in_ECX[1] = 0;
  *(ushort *)(in_ECX + 3) = param_1;
  *in_ECX = vftable;
  in_ECX[2] = 1;
  *(undefined2 *)(in_ECX + 5) = 0;
  in_ECX[4] = param_2;
  local_4 = 0;
  iVar2 = (**(code **)(*DAT_0127967c + 0x88))((uint)param_1 * 2,param_2,0x65,param_3,in_ECX + 1);
  if (iVar2 != 1) {
    _DAT_01279838 = _DAT_01279838 + 1;
  }
  ExceptionList = pvVar1;
  return;
}



// 00536730  DirectX::StaticIB::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DirectX::StaticIB::ctor_dtor
               (undefined4 param_1,ushort param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e37938;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  puVar2 = in_ECX + 1;
  *puVar2 = 0;
  *(ushort *)(in_ECX + 3) = param_2;
  *in_ECX = vftable;
  in_ECX[2] = 1;
  *(undefined2 *)(in_ECX + 5) = 0;
  in_ECX[4] = param_3;
  local_4 = 0;
  (**(code **)(*DAT_0127967c + 0x84))(param_1,(uint)param_2 * 2,param_3,0x65,param_4,puVar2,uVar1);
  _DAT_01279838 = _DAT_01279838 + 1;
  ExceptionList = puVar2;
  return;
}



// 005367d0  DirectX::DeferredDeleteable::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DirectX::DeferredDeleteable::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e37968;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = StaticIB::vftable;
  local_4 = 0;
  if (in_ECX[1] != 0) {
    (**(code **)(*DAT_0127967c + 0x8c))(in_ECX[1],uVar1);
  }
  _DAT_01279838 = _DAT_01279838 + -1;
  *in_ECX = vftable;
  ExceptionList = local_c;
  return;
}



// 00536840  Pool_AllocShortIndex

/* AI guess (low): Pool_AllocShortIndex - allocates through vtable and advances counter
   AI name (med): allocates through vtable, advances short counter */

undefined4 Pool_AllocShortIndex(undefined2 *param_1,ushort param_2)

{
  undefined2 *puVar1;
  ushort uVar2;
  int in_ECX;
  
  uVar2 = param_2;
  puVar1 = param_1;
  *param_1 = 0;
  param_1 = (undefined2 *)0x0;
  (**(code **)(**(int **)(in_ECX + 4) + 0x2c))
            (*(int **)(in_ECX + 4),(uint)*(ushort *)(in_ECX + 0x14) * 2,(uint)param_2 * 2,&param_1);
  *puVar1 = *(undefined2 *)(in_ECX + 0x14);
  *(short *)(in_ECX + 0x14) = *(short *)(in_ECX + 0x14) + uVar2;
  return 0x800;
}



// 005368e0  std::bad_alloc::ctor_dtor

undefined4
std::bad_alloc::ctor_dtor
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3799b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = Mem_AllocWithTlsHeap(0x18,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2b5c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  uVar2 = DirectX::StaticIB::ctor_dtor(param_3,param_4,param_5);
  local_4 = 0xffffffff;
  uVar3 = Pool_AllocShortIndex(param_2,param_3);
  *param_1 = uVar3;
  ExceptionList = local_c;
  return uVar2;
}



// 005369a0  DirectX::StaticIB::vf00

void DirectX::StaticIB::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  DeferredDeleteable::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005369d0  std::bad_alloc::ctor_dtor

int std::bad_alloc::ctor_dtor(int *param_1,undefined4 param_2,ushort *param_3)

{
  int iVar1;
  undefined4 uVar2;
  void *unaff_ESI;
  undefined4 unaff_retaddr;
  exception aeStack_16 [2];
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e379cb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)(*param_1 + 0x18))(param_3,2,DAT_01106d90 ^ (uint)(aeStack_16 + -0xe));
  iVar1 = Mem_AllocWithTlsHeap(0x18,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception(aeStack_16 + -10,&PTR_s_bad_allocation_010f2b5c,1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(aeStack_16 + -10,(ThrowInfo *)&DAT_01050758);
  }
  local_c = (void *)0x0;
  iStack_4 = iVar1;
  iVar1 = DirectX::StaticIB::ctor_dtor(*param_3,param_2,param_3);
  local_c = (void *)0xffffffff;
  if (*(int *)(iVar1 + 4) != 0) {
    uVar2 = Pool_AllocShortIndex(unaff_retaddr,(uint)*param_3);
    (**(code **)(*param_1 + 0x18))(uVar2,(uint)*param_3 * 2);
    (**(code **)(**(int **)(iVar1 + 4) + 0x30))(*(int **)(iVar1 + 4));
    ExceptionList = unaff_ESI;
    return iVar1;
  }
  param_1[4] = param_1[4] + (uint)*param_3 * 2;
  if ((uint)param_1[5] < (uint)param_1[4]) {
    param_1[5] = param_1[4];
  }
  ExceptionList = pvStack_14;
  return iVar1;
}



// 00536ae0  Archive_WriteShortPair

/* AI name (med): Writes two 16-bit values through archive stream */

void Archive_WriteShortPair(undefined4 param_1,ushort param_2,ushort param_3)

{
  int in_ECX;
  uint uVar1;
  undefined2 *puVar2;
  undefined1 auStack_10 [4];
  
  uVar1 = (uint)param_3;
  puVar2 = &param_2;
  (**(code **)(**(int **)(in_ECX + 4) + 0x2c))
            (*(int **)(in_ECX + 4),(uint)param_2 * 2,uVar1 * 2,puVar2);
  (**(code **)(iRam00000010 + 0x1c))(auStack_10 + 8,2);
  (**(code **)(iRam00000010 + 0x1c))(puVar2,uVar1 * 2);
  (**(code **)(**(int **)(in_ECX + 4) + 0x30))(*(int **)(in_ECX + 4));
  return;
}



// 00536b40  DirectX::Rasterizer::vf3E

char * DirectX::Rasterizer::vf3E(char param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 *in_ECX;
  
  if (param_1 != '\0') {
    cVar1 = (**(code **)*in_ECX)(0);
    if (cVar1 == '\0') {
      return "vs_1_1";
    }
  }
  if (in_ECX[1] == 0) {
    return (char *)0x0;
  }
  pcVar2 = (char *)D3DXGetVertexShaderProfile(in_ECX[1]);
  return pcVar2;
}



// 00536b80  DirectX::Rasterizer::vf3F

char * DirectX::Rasterizer::vf3F(char param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 *in_ECX;
  
  if (param_1 != '\0') {
    cVar1 = (**(code **)*in_ECX)(2);
    if (cVar1 == '\0') {
      return "ps_1_1";
    }
  }
  if (in_ECX[1] == 0) {
    return (char *)0x0;
  }
  pcVar2 = (char *)D3DXGetPixelShaderProfile();
  return pcVar2;
}



// 00536bc0  DirectX::Rasterizer::vf4D

void DirectX::Rasterizer::vf4D(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  return;
}



// 00536be0  Global_SetCurrentObject

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Global_SetCurrentObject - calls vfunc then stores global pointer
   AI name (med): calls vfunc then stores global object pointer */

undefined4 Global_SetCurrentObject(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = *param_1;
  uVar2 = (**(code **)(*DAT_0127967c + 0x144))();
  (**(code **)(iVar1 + 0xfc))(param_1,&local_4);
  _DAT_0127983c = param_1;
  return uVar2;
}



// 00536c20  DirectX::Rasterizer::vf41

void DirectX::Rasterizer::vf41(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x16c))(*(int **)(in_ECX + 4),param_2,param_3);
  return;
}



// 00536c40  DirectX::Rasterizer::vf42

void DirectX::Rasterizer::vf42(int *param_1)

{
  int *in_ECX;
  
  if (param_1 == DAT_01279734) {
    (**(code **)(*in_ECX + 0x10c))(0);
  }
  (**(code **)(*param_1 + 8))(param_1);
  return;
}



// 00536c70  DirectX::Rasterizer::vf43

void DirectX::Rasterizer::vf43(undefined4 param_1)

{
  int in_ECX;
  
  DAT_01279734 = param_1;
  (**(code **)(**(int **)(in_ECX + 4) + 0x170))(*(int **)(in_ECX + 4),param_1);
  return;
}



// 00536c90  DirectX::Rasterizer::vf44

void DirectX::Rasterizer::vf44(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x178))(*(int **)(in_ECX + 4),param_1,param_2,param_3);
  return;
}



// 00536cb0  DirectX::Rasterizer::vf45

void DirectX::Rasterizer::vf45(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x1a8))(*(int **)(in_ECX + 4),param_1,param_2);
  return;
}



// 00536cd0  DirectX::Rasterizer::vf46

void DirectX::Rasterizer::vf46(int *param_1)

{
  int *in_ECX;
  
  if (DAT_01279738 == param_1) {
    (**(code **)(*in_ECX + 0x11c))(0);
  }
  (**(code **)(*param_1 + 8))(param_1);
  return;
}



// 00536d00  DirectX::Rasterizer::vf47

void DirectX::Rasterizer::vf47(undefined4 param_1)

{
  int in_ECX;
  
  DAT_01279738 = param_1;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1ac))(*(int **)(in_ECX + 4),param_1);
  return;
}



// 00536d20  DirectX::Rasterizer::vf48

void DirectX::Rasterizer::vf48(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x1b4))(*(int **)(in_ECX + 4),param_1,param_2,param_3);
  return;
}



// 00536d40  DirectX::Rasterizer::vf4A

void DirectX::Rasterizer::vf4A(int *param_1)

{
  int *in_ECX;
  
  if (param_1 == DAT_0127973c) {
    (**(code **)(*in_ECX + 300))(0);
  }
  (**(code **)(*param_1 + 8))(param_1);
  return;
}



// 00536d70  DirectX::Rasterizer::vf4B

void DirectX::Rasterizer::vf4B(undefined4 param_1)

{
  int in_ECX;
  
  DAT_0127973c = param_1;
  (**(code **)(**(int **)(in_ECX + 4) + 0x15c))(*(int **)(in_ECX + 4),param_1);
  return;
}



// 00536ec0  DirectX::Rasterizer::vf4E

undefined4
DirectX::Rasterizer::vf4E(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  void *pvVar4;
  undefined1 auStack_16 [2];
  int *piStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar1 = param_4;
  puStack_8 = &LAB_00e379f8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_16 + -6);
  ExceptionList = &local_c;
  *param_4 = 0;
  pvVar4 = (void *)(param_3 | 0x100);
  param_4 = (undefined4 *)0x0;
  local_4 = 0;
  uVar3 = D3DXCreateEffect(*(undefined4 *)(in_ECX + 4),param_1,param_2,0,0,pvVar4,
                           *(undefined4 *)(in_ECX + 0x1c),puVar1,&param_4,uVar2);
  if (piStack_14 != (int *)0x0) {
    (**(code **)(*piStack_14 + 8))(piStack_14);
  }
  ExceptionList = pvVar4;
  return uVar3;
}



// 00536f70  DirectX::Rasterizer::vf4F

void DirectX::Rasterizer::vf4F(int *param_1)

{
  undefined4 uVar1;
  undefined **local_18 [2];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar1 = uStack_10;
  puStack_8 = &LAB_00e37a28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18[0] = FPStateSaver::vftable;
  uStack_10._3_1_ = SUB41(uVar1,3);
  uStack_10._0_3_ = (uint3)CONCAT11(1,(undefined1)uStack_10);
  local_4 = 0;
  (**(code **)(*param_1 + 8))(param_1,DAT_01106d90 ^ (uint)local_18);
  ExceptionList = uStack_10;
  return;
}



// 00536fd0  DirectX::EffectIncludeManager::vf01

undefined4 DirectX::EffectIncludeManager::vf01(undefined4 param_1,int param_2)

{
  if (param_2 + -0x100 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(param_2 + -0x100,DAT_011e86d8);
  }
  return 0;
}



// 00536ff0  FPStateSaver::ctor_dtor

void FPStateSaver::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e37a58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  Class_VCallSlot30(param_2);
  ExceptionList = local_c;
  return;
}



// 00537050  FPStateSaver::ctor_dtor

undefined1 * FPStateSaver::ctor_dtor(int *param_1,undefined4 param_2)

{
  undefined **local_18 [2];
  undefined1 local_f;
  undefined1 local_e;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e37a88;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18[0] = vftable;
  local_f = 1;
  local_e = 1;
  local_4 = 0;
  (**(code **)(*param_1 + 0xf4))(param_1,param_2,&param_1,DAT_01106d90 ^ (uint)local_18);
  ExceptionList = local_18[0];
  return puStack_8;
}



// 005370c0  FPStateSaver::ctor_dtor

bool FPStateSaver::ctor_dtor(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined **local_18;
  void *pvStack_14;
  undefined1 local_f;
  undefined1 local_e;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e37ab8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18 = vftable;
  local_f = 1;
  local_e = 1;
  local_4 = 0;
  iVar1 = (**(code **)(*param_1 + 0xf0))(param_1,param_2,DAT_01106d90 ^ (uint)&local_18);
  ExceptionList = pvStack_14;
  return iVar1 == 0;
}



// 00537130  FPStateSaver::ctor_dtor

void FPStateSaver::ctor_dtor(int *param_1)

{
  undefined4 uVar1;
  undefined **local_18 [2];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar1 = uStack_10;
  puStack_8 = &LAB_00e37ae8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18[0] = vftable;
  uStack_10._3_1_ = SUB41(uVar1,3);
  uStack_10._0_3_ = CONCAT12(1,CONCAT11(1,(undefined1)uStack_10));
  local_4 = 0;
  (**(code **)(*param_1 + 0x104))(param_1,DAT_01106d90 ^ (uint)local_18);
  ExceptionList = uStack_10;
  return;
}



// 00537190  FPStateSaver::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FPStateSaver::ctor_dtor(int *param_1)

{
  undefined4 uVar1;
  undefined **local_18 [2];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar1 = uStack_10;
  puStack_8 = &LAB_00e37b18;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18[0] = vftable;
  uStack_10._0_2_ = (ushort)(byte)uStack_10;
  uStack_10._3_1_ = SUB41(uVar1,3);
  uStack_10._0_3_ = CONCAT12(1,(ushort)uStack_10);
  local_4 = 0;
  (**(code **)(*param_1 + 0x10c))(param_1,DAT_01106d90 ^ (uint)local_18);
  _DAT_0127983c = 0;
  ExceptionList = uStack_10;
  return;
}



// 00537200  FPStateSaver::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FPStateSaver::ctor_dtor(int *param_1,undefined4 param_2)

{
  undefined1 auStack_16 [2];
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e37b48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  (**(code **)(*param_1 + 0x100))(param_1,param_2,DAT_01106d90 ^ (uint)(auStack_16 + -6));
  _DAT_01279840 = param_1;
  ExceptionList = pvStack_14;
  return;
}



// 00537270  FPStateSaver::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FPStateSaver::ctor_dtor(int *param_1)

{
  undefined4 uVar1;
  undefined **local_18 [2];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar1 = uStack_10;
  puStack_8 = &LAB_00e37b78;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18[0] = vftable;
  uStack_10._0_2_ = (ushort)(byte)uStack_10;
  uStack_10._3_1_ = SUB41(uVar1,3);
  uStack_10._0_3_ = CONCAT12(1,(ushort)uStack_10);
  local_4 = 0;
  (**(code **)(*param_1 + 0x108))(param_1,DAT_01106d90 ^ (uint)local_18);
  _DAT_01279840 = 0;
  DAT_010f2abc = 0xffffffff;
  ExceptionList = uStack_10;
  return;
}



// 005372e0  FPStateSaver::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FPStateSaver::ctor_dtor(int *param_1,undefined4 param_2)

{
  undefined1 auStack_16 [2];
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e37ba8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  (**(code **)(*param_1 + 0xe8))(param_1,param_2,DAT_01106d90 ^ (uint)(auStack_16 + -10));
  _DAT_01279848 = param_2;
  _DAT_01279844 = param_1;
  ExceptionList = pvStack_14;
  return;
}



// 00537350  FPStateSaver::ctor_dtor

void FPStateSaver::ctor_dtor(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined **local_18 [2];
  undefined1 local_f;
  undefined1 local_e;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e37bd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18[0] = vftable;
  local_f = 0;
  local_e = 1;
  local_4 = 0;
  (**(code **)(*param_1 + 0xd0))(param_1,param_2,param_3,DAT_01106d90 ^ (uint)local_18);
  ExceptionList = local_18[0];
  return;
}



// 005373c0  DirectX::Rasterizer::vf49

void DirectX::Rasterizer::vf49(undefined4 *param_1,undefined4 param_2)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x158))(*(int **)(in_ECX + 4),*param_1,param_2);
  return;
}



// 00537450  Str_CompareOrdinal

/* AI name (med): Compares two 16-bit strings, returns sign */

undefined4 Str_CompareOrdinal(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  
  pbVar4 = (byte *)*param_2;
  pbVar3 = (byte *)*param_1;
  while( true ) {
    bVar1 = *pbVar3;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) break;
    if (bVar1 == 0) {
      return 0;
    }
    bVar1 = pbVar3[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) break;
    pbVar3 = pbVar3 + 2;
    pbVar4 = pbVar4 + 2;
    if (bVar1 == 0) {
      return 0;
    }
  }
  iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 < 0);
}



// 005374b0  RbTree_FindStringKey

/* AI name (med): Tree search by string key */

undefined4 * RbTree_FindStringKey(undefined4 *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar2 = puVar3;
    puVar7 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar7;
      pbVar4 = (byte *)puVar3[3];
      pbVar6 = (byte *)*param_1;
      do {
        bVar1 = *pbVar4;
        bVar8 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_005374f0:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_005374f5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar8 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_005374f0;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_005374f5:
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



// 00537520  Map_IterAdvance

/* AI name (med): Tree iterator step using sentinel flag at 0x15 */

void Map_IterAdvance(void)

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



// 00537620  DirectX::Rasterizer::vf40

undefined4 DirectX::Rasterizer::vf40(char *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  size_t sVar4;
  LONG LVar5;
  code *pcVar6;
  int iVar7;
  int *in_ECX;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar1 = (undefined4 *)param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e37c08;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  sVar4 = strnlen(*(char **)param_1,0x7fffffff);
  if (5 < sVar4) {
    param_1 = (char *)*puVar1;
    if (param_1 != (char *)0x0) {
      InterlockedIncrement((LONG *)(param_1 + -4));
    }
    local_4 = 0;
    if (1 < *(int *)(param_1 + -4)) {
      std::bad_alloc::ctor_dtor(param_1);
    }
    String_ToLowerInPlace(uVar3);
    if (*param_1 == 'p') {
      pcVar6 = *(code **)(*in_ECX + 0xfc);
    }
    else {
      if (*param_1 != 'v') {
        LVar5 = InterlockedDecrement((LONG *)(param_1 + -4));
        if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
        }
        ExceptionList = local_c;
        return 0;
      }
      pcVar6 = *(code **)(*in_ECX + 0xf8);
    }
    iVar7 = (*pcVar6)(1);
    cVar2 = Str_CompareBytes(&param_1,iVar7);
    if (cVar2 == '\0') {
      if ((param_1 != (char *)0x0) &&
         (LVar5 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
      }
      ExceptionList = local_c;
      return 1;
    }
    if (param_1[3] <= *(char *)(iVar7 + 3)) {
      RefBuf_ReleaseMember();
      ExceptionList = local_c;
      return 1;
    }
    RefBuf_ReleaseMember();
  }
  ExceptionList = local_c;
  return 0;
}



// 00537790  Class_ReleaseStr_0x4

/* AI name (med): releases refcounted string at offset 4 */

void Class_ReleaseStr_0x4(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 4) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 4) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00537840  Wrap_MapIterAdvance_A

/* AI guess (low): Wrap_ShutdownSubsystem - single call to FUN_00537520
   AI guess (low): Wrap_MapIterAdvance_A - single call forward to Map_IterAdvance
   AI name (med): Single forward to Map_IterAdvance */

void Wrap_MapIterAdvance_A(void)

{
  Map_IterAdvance();
  return;
}



// 00537890  DirectX::EffectIncludeManager::ctor_dtor

void DirectX::EffectIncludeManager::ctor_dtor(int *param_1)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  in_ECX[1] = 0;
  if (in_ECX[1] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  in_ECX[1] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// 005378f0  DirectX::EffectIncludeManager::vf00

undefined4
DirectX::EffectIncludeManager::vf00
          (undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5,int *param_6)

{
  int *piVar1;
  LONG LVar2;
  undefined4 uVar3;
  void *_Dst;
  size_t _MaxCount;
  int iVar4;
  char *local_50;
  undefined **local_4c;
  undefined **local_48 [6];
  int local_30;
  int local_2c;
  int local_24;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e37c58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  IO::File::ctor_dtor(DAT_01106d90 ^ (uint)(local_48 + -6));
  iVar4 = param_4;
  local_50 = (char *)0x0;
  local_4 = 1;
  if (param_4 == 0) {
    std::bad_alloc::ctor_dtor(param_3);
  }
  else {
    param_4 = 0;
    local_4 = 2;
    std::bad_alloc::ctor_dtor(iVar4 + -0x100);
    piVar1 = (int *)Obj_CtorDtorReturnFirstB(&param_3,&param_4,param_3);
    if ((local_50 != (char *)0x0) &&
       (LVar2 = InterlockedDecrement((LONG *)(local_50 + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_50 + -4,DAT_011e86d8);
    }
    local_50 = (char *)*piVar1;
    if (local_50 != (char *)0x0) {
      InterlockedIncrement((LONG *)(local_50 + -4));
    }
    if ((param_3 != 0) && (LVar2 = InterlockedDecrement((LONG *)(param_3 + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_3 + -4,DAT_011e86d8);
    }
    local_4 = CONCAT31(local_4._1_3_,1);
    if ((param_4 != 0) && (LVar2 = InterlockedDecrement((LONG *)(param_4 + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_4 + -4,DAT_011e86d8);
    }
  }
  piVar1 = (int *)std::bad_alloc::ctor_dtor(&param_3);
  if ((local_50 != (char *)0x0) &&
     (LVar2 = InterlockedDecrement((LONG *)(local_50 + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_50 + -4,DAT_011e86d8);
  }
  local_50 = (char *)*piVar1;
  if (local_50 != (char *)0x0) {
    InterlockedIncrement((LONG *)(local_50 + -4));
  }
  if ((param_3 != 0) && (LVar2 = InterlockedDecrement((LONG *)(param_3 + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(param_3 + -4,DAT_011e86d8);
  }
  local_4c = (undefined **)local_50;
  if (local_50 != (char *)0x0) {
    InterlockedIncrement((LONG *)(local_50 + -4));
  }
  local_4._0_1_ = 3;
  if (1 < *(int *)((int)local_4c + -4)) {
    std::bad_alloc::ctor_dtor(local_4c);
  }
  Path_StripToDirectory();
  uVar3 = String_AssignFromUtf8(&param_3,&local_50);
  local_4._0_1_ = 4;
  File_OpenWithReadOnlyPrompt(uVar3,0x80000000,1,3,0x8000000,0);
  local_4 = CONCAT31(local_4._1_3_,3);
  if ((param_3 != 0) && (LVar2 = InterlockedDecrement((LONG *)(param_3 + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(param_3 + -4,DAT_011e86d8);
  }
  iVar4 = (local_30 - local_2c) + local_24;
  _Dst = (void *)Mem_AllocWithTlsHeap(iVar4 + 0x100,DAT_011e86d8);
  if (_Dst == (void *)0x0) {
    std::exception::exception((exception *)local_48,&PTR_s_bad_allocation_010f2bac,1);
    local_48[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_48,(ThrowInfo *)&DAT_01050758);
  }
  memset(_Dst,0,0x100);
  _MaxCount = strnlen((char *)local_4c,0x7fffffff);
  memcpy_s(_Dst,0x100,local_4c,_MaxCount);
  IO::File::vf06((int)_Dst + 0x100,iVar4);
  *param_5 = (int)_Dst + 0x100;
  *param_6 = iVar4;
  if ((local_4c != (undefined **)0x0) &&
     (LVar2 = InterlockedDecrement((LONG *)((int)local_4c + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((char *)((int)local_4c + -4),DAT_011e86d8);
  }
  if ((local_50 != (char *)0x0) &&
     (LVar2 = InterlockedDecrement((LONG *)(local_50 + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_50 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  IO::Stream::ctor_dtor();
  ExceptionList = local_c;
  return 0;
}



// 00537c20  DirectX::Rasterizer::vf50

int DirectX::Rasterizer::vf50
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  LONG LVar6;
  undefined4 *puVar7;
  int unaff_EDI;
  undefined4 *puVar8;
  undefined **ppuStack_54;
  undefined **local_3c;
  undefined4 local_38;
  undefined **local_34 [2];
  undefined1 local_2b;
  undefined1 local_2a;
  void *pvStack_24;
  char *local_1c;
  undefined *local_18;
  int *local_14;
  int local_10;
  void *local_c;
  int *piStack_8;
  int *local_4;
  
  uVar2 = param_1;
  local_4 = (int *)0xffffffff;
  piStack_8 = (int *)&LAB_00e37ca0;
  local_c = ExceptionList;
  ppuStack_54 = (undefined **)(DAT_01106d90 ^ (uint)(local_34 + -7));
  ExceptionList = &local_c;
  local_1c = (char *)0x0;
  local_18 = (undefined *)0x0;
  local_14 = (int *)0x0;
  local_10 = 0;
  if (param_5 == 0) {
    local_1c = "DO_DETAILED_SHADER";
LAB_00537c87:
    local_18 = &DAT_00f27ed4;
  }
  else {
    if (param_5 == 1) {
      local_1c = "DO_SIMPLE_SHADER";
      goto LAB_00537c87;
    }
    if (param_5 == 2) {
      local_1c = "DO_FAST_SHADER";
      goto LAB_00537c87;
    }
  }
  puVar7 = (undefined4 *)(param_2 | 0x102);
  param_5 = 0;
  String_AssignCStr(param_1);
  local_4 = (int *)0x0;
  if (1 < *(int *)(param_2 - 4)) {
    std::bad_alloc::ctor_dtor(param_2);
  }
  Path_StripToDirectory();
  local_3c = EffectIncludeManager::vftable;
  local_38 = param_2;
  if (param_2 != 0) {
    InterlockedIncrement((LONG *)(param_2 - 4));
  }
  local_34[0] = FPStateSaver::vftable;
  local_2b = 1;
  local_2a = 0;
  puVar8 = &param_1;
  local_4 = (int *)CONCAT31(local_4._1_3_,2);
  iVar5 = D3DXCreateEffectCompilerFromFileA(uVar2,&local_1c,&local_3c,puVar7,&param_5,puVar8);
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  if (iVar5 < 0) {
    puVar7 = puVar8;
    if (local_4 != (int *)0x0) {
      (**(code **)(*local_4 + 8))(local_4);
      local_4 = (int *)0x0;
      puVar7 = puVar8;
    }
    puVar8 = puVar7;
    iVar5 = D3DXCreateEffectCompilerFromFileA(uVar2,local_34,&ppuStack_54,puVar7,&local_4,&local_14)
    ;
    if (local_14 != (int *)0x0) {
      (**(code **)(*local_14 + 8))(local_14);
    }
    if (-1 < iVar5) goto LAB_00537d8b;
    if (local_4 == (int *)0x0) goto LAB_00537dfc;
  }
  else {
LAB_00537d8b:
    piVar4 = piStack_8;
    uVar3 = local_38;
    if (local_4 == (int *)0x0) goto LAB_00537dfc;
    local_38._3_1_ = SUB41(uVar3,3);
    local_38._0_3_ = (uint3)CONCAT11(1,(undefined1)local_38);
    local_1c = (char *)CONCAT31(local_1c._1_3_,3);
    iVar5 = (**(code **)(*local_4 + 0xec))(local_4,puVar7,local_c,piStack_8);
    if (iVar5 < 0) {
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      iVar5 = (**(code **)(*local_4 + 0xec))(local_4,puVar8,local_c,piVar4);
    }
  }
  (**(code **)(*local_4 + 8))(local_4);
LAB_00537dfc:
  if ((unaff_EDI != 0) && (LVar6 = InterlockedDecrement((LONG *)(unaff_EDI + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(unaff_EDI + -4,DAT_011e86d8);
  }
  if ((local_10 != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
  }
  ExceptionList = pvStack_24;
  return iVar5;
}



// 00537ea0  Wrap_TreeIterIncrement_B

/* AI guess (low): Wrap_CallUnk531dd0 - forwards call to one helper
   AI guess (low): Wrap_TreeIncrement_C - forwards to tree increment helper
   AI name (med): Single forward to tree iterator increment */

void Wrap_TreeIterIncrement_B(void)

{
  Tree_IteratorIncrement();
  return;
}



// 00537eb0  Wrap_MapIterAdvance_B

/* AI guess (low): Wrap_ShutdownSubsystem - thin wrapper around shutdown helper
   AI guess (low): Wrap_MapIterAdvance_B - thin wrapper around Map_IterAdvance
   AI name (med): Single forward to Map_IterAdvance */

void Wrap_MapIterAdvance_B(void)

{
  Map_IterAdvance();
  return;
}



// 00537ec0  Shared_InitPair

/* AI name (med): stores two refcounted pointers with increments */

void Shared_InitPair(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                    undefined1 param_5)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  iVar1 = *param_4;
  in_ECX[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  iVar1 = param_4[1];
  in_ECX[4] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined1 *)(in_ECX + 5) = param_5;
  *(undefined1 *)((int)in_ECX + 0x15) = 0;
  return;
}



// 00538070  std::bad_alloc::ctor_dtor

int std::bad_alloc::ctor_dtor
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0x18,DAT_0127968c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2bac,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  Shared_InitPair(param_1,param_2,param_3,param_4,param_5);
  return iVar1;
}



// 005380e0  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e37cc9;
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
          Tree_RotateNode(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        RBTree_RelinkNode(*(undefined4 *)(piVar7[1] + 4));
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
          RBTree_RelinkNode(piVar2);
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



// 005382d0  Map_FindStringKey

/* AI name (med): string-keyed tree lookup */

void Map_FindStringKey(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  byte *pbVar5;
  undefined4 *puVar6;
  bool bVar7;
  bool bVar8;
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  bVar7 = true;
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar6 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar6;
      pbVar5 = (byte *)puVar4[3];
      pbVar2 = (byte *)*param_2;
      do {
        bVar1 = *pbVar2;
        bVar7 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_00538320:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00538325;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_00538320;
        pbVar2 = pbVar2 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_00538325:
      bVar7 = iVar3 < 0;
      if (bVar7) {
        puVar6 = (undefined4 *)*puVar4;
      }
      else {
        puVar6 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar6 + 0x15) == '\0');
  }
  if (bVar7) {
    if (puVar4 == (undefined4 *)**(int **)(in_ECX + 4)) {
      bVar7 = true;
      goto LAB_00538358;
    }
    Map_IterAdvance();
  }
  pbVar5 = (byte *)*param_2;
  pbVar2 = (byte *)puVar4[3];
  do {
    bVar1 = *pbVar2;
    bVar8 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_005383b1:
      iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_005383b6;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar8 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_005383b1;
    pbVar2 = pbVar2 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_005383b6:
  if (-1 < iVar3) {
    *param_1 = puVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_00538358:
  puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar7,puVar4,param_2);
  *param_1 = *puVar4;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



// 005383e0  RbTree_InsertHintStrKey

/* AI name (med): Tree insert-hint by string key */

undefined4 * RbTree_InsertHintStrKey(undefined4 *param_1,int *param_2,undefined4 param_3)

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
    cVar3 = Str_CompareOrdinal(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = Str_CompareOrdinal(iVar2 + 0xc,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = Str_CompareOrdinal(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      Map_IterAdvance();
      cVar3 = Str_CompareOrdinal(param_2 + 3,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = Str_CompareOrdinal(param_2 + 3,param_3);
    if (cVar3 != '\0') {
      Tree_IteratorIncrement();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Str_CompareOrdinal(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_0053855b;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_0053855b:
  puVar4 = (undefined4 *)Map_FindStringKey(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 00538580  StrMap_GetOrInsertValue

/* AI name (med): wide/byte-key tree lookup, returns value+0x10 */

int StrMap_GetOrInsertValue(int *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  byte *pbVar7;
  bool bVar8;
  undefined1 local_18 [2];
  undefined1 auStack_16 [2];
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e37d00;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_18 + -0xc);
  ExceptionList = &local_c;
  iVar3 = RbTree_FindStringKey(param_1);
  if (iVar3 != *(int *)(in_ECX + 4)) {
    pbVar7 = *(byte **)(iVar3 + 0xc);
    pbVar4 = (byte *)*param_1;
    do {
      bVar1 = *pbVar4;
      bVar8 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_005385e1:
        iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_005385e6;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar8 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_005385e1;
      pbVar4 = pbVar4 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_005385e6:
    if (-1 < iVar5) goto LAB_00538639;
  }
  local_14[0] = *param_1;
  local_4 = 0;
  if (local_14[0] != 0) {
    InterlockedIncrement((LONG *)(local_14[0] + -4));
  }
  local_14[1] = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  piVar6 = (int *)RbTree_InsertHintStrKey(local_18,iVar3,local_14);
  iVar3 = *piVar6;
  Strings_ReleaseRefPair(uVar2);
LAB_00538639:
  ExceptionList = local_c;
  return iVar3 + 0x10;
}



// 005386d0  Shader_BuildFloat2Strings

/* AI name (high): Formats "float2(%f, %f)" shader constant strings */

void Shader_BuildFloat2Strings(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  LONG LVar4;
  LONG *pLVar5;
  undefined8 uVar6;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e37d50;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x2cU;
  ExceptionList = &local_c;
  local_14 = 0;
  local_18 = 0;
  local_10 = 0;
  piVar3 = &local_14;
  uVar6 = CONCAT44(DAT_01101278,&DAT_00f27f54);
  local_4 = 2;
  String_FormatVarArgs();
  String_FormatVarArgs(&local_18,&DAT_00f27f54,DAT_0110127c,piVar3,uVar6,uVar2);
  String_FormatVarArgs(&local_10,"float2(%f, %f)",(double)DAT_01101288,1.0 / (double)DAT_01101288);
  String_AssignCStr();
  local_4._0_1_ = 3;
  if (DAT_01279754 != 0) {
    piVar3 = (int *)StrMap_GetOrInsertValue();
    if (*piVar3 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(*piVar3 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*piVar3 + -4,DAT_011e86d8);
      }
    }
    *piVar3 = local_14;
    if (local_14 != 0) {
      InterlockedIncrement((LONG *)(local_14 + -4));
    }
  }
  local_4._0_1_ = 2;
  if (local_1c != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_1c + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr();
  local_4._0_1_ = 4;
  if (DAT_01279754 != 0) {
    piVar3 = (int *)StrMap_GetOrInsertValue();
    if (*piVar3 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(*piVar3 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*piVar3 + -4,DAT_011e86d8);
      }
    }
    *piVar3 = local_18;
    if (local_18 != 0) {
      InterlockedIncrement((LONG *)(local_18 + -4));
    }
  }
  local_4._0_1_ = 2;
  if (local_1c != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_1c + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr();
  iVar1 = local_10;
  local_4 = CONCAT31(local_4._1_3_,5);
  if (DAT_01279754 != 0) {
    piVar3 = (int *)StrMap_GetOrInsertValue();
    if (*piVar3 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(*piVar3 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*piVar3 + -4,DAT_011e86d8);
      }
    }
    *piVar3 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
  }
  if (local_1c != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_1c + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
    }
  }
  if (iVar1 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(iVar1 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((LONG *)(iVar1 + -4),DAT_011e86d8);
    }
  }
  if (local_18 != 0) {
    pLVar5 = (LONG *)(local_18 + -4);
    LVar4 = InterlockedDecrement(pLVar5);
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(pLVar5,DAT_011e86d8);
    }
  }
  if (local_14 != 0) {
    pLVar5 = (LONG *)(local_14 + -4);
    LVar4 = InterlockedDecrement(pLVar5);
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(pLVar5,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00538980  DirectX::DynamicVB::ctor_dtor

void DirectX::DynamicVB::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  StaticVB::ctor_dtor(param_1,param_2,0x208,0);
  *in_ECX = vftable;
  *(undefined1 *)(in_ECX + 5) = 1;
  return;
}



// 005389c0  Dispatch_WithModeFlags

/* AI guess (low): Dispatch_WithModeFlags - Chooses mode constant 0x1800 or 0x2800, dispatches
   helper
   AI name (med): chooses mode 0x1800 or 0x2800, dispatches helper */

void Dispatch_WithModeFlags(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0x1800;
  if (*(char *)(in_ECX + 0x14) == '\0') {
    if ((uint)*(ushort *)(in_ECX + 0xe) + (param_2 & 0xffff) < (uint)*(ushort *)(in_ECX + 0xc))
    goto LAB_005389f3;
  }
  *(undefined1 *)(in_ECX + 0x14) = 0;
  *(undefined2 *)(in_ECX + 0xe) = 0;
  uVar1 = 0x2800;
LAB_005389f3:
  Buffer_WriteIndexAdvance(param_1,param_2,uVar1);
  return;
}



// 00538a10  DirectX::DynamicVB::vf01

void DirectX::DynamicVB::vf01(void)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x30))(*(int **)(in_ECX + 4));
  return;
}



// 00538a20  DirectX::DynamicVB::vf00

void DirectX::DynamicVB::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  DeferredDeleteable::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00538a50  Buffer_UploadRange

/* AI name (med): Virtual call with size from element count and stride */

void Buffer_UploadRange(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  (**(code **)(*DAT_0127967c + 0x78))
            (param_1,(uint)*(byte *)(in_ECX + 0x10) * (uint)*(ushort *)(in_ECX + 0xc),param_2,
             param_3,in_ECX + 4);
  return;
}



// 00538a90  DirectX::StaticVB::vf01

void DirectX::StaticVB::vf01(void)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x30))(*(int **)(in_ECX + 4));
  return;
}



// 00538ad0  DirectX::StaticVB::ctor_dtor

void DirectX::StaticVB::ctor_dtor(ushort param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *unaff_EDI;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e37d78;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  in_ECX[1] = 0;
  *(ushort *)(in_ECX + 3) = param_1;
  *in_ECX = vftable;
  in_ECX[2] = 1;
  *(undefined2 *)((int)in_ECX + 0xe) = 0;
  *(byte *)(in_ECX + 4) = param_2;
  local_4 = 0;
  (**(code **)(*DAT_0127967c + 0x7c))
            ((uint)param_1 * (uint)param_2,param_3,param_4,in_ECX + 1,uVar1);
  ExceptionList = unaff_EDI;
  return;
}



// 00538b60  DirectX::StaticVB::ctor_dtor

void DirectX::StaticVB::ctor_dtor
               (undefined4 param_1,ushort param_2,byte param_3,undefined4 param_4,undefined4 param_5
               )

{
  void *pvVar1;
  undefined4 *in_ECX;
  undefined1 auStack_20 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e37da8;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)(auStack_20 + 4));
  ExceptionList = &local_c;
  in_ECX[1] = 0;
  *(ushort *)(in_ECX + 3) = param_2;
  *in_ECX = vftable;
  in_ECX[2] = 1;
  *(undefined2 *)((int)in_ECX + 0xe) = 0;
  *(byte *)(in_ECX + 4) = param_3;
  local_4 = 0;
  (**(code **)(*DAT_0127967c + 0x78))
            (param_1,(uint)param_2 * (uint)param_3,param_4,param_5,in_ECX + 1);
  ExceptionList = pvVar1;
  return;
}



// 00538c00  DirectX::DeferredDeleteable::ctor_dtor

void DirectX::DeferredDeleteable::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e37dd8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = StaticVB::vftable;
  local_4 = 0;
  if (in_ECX[1] != 0) {
    (**(code **)(*DAT_0127967c + 0x80))(in_ECX[1],uVar1);
  }
  *in_ECX = vftable;
  ExceptionList = local_c;
  return;
}



// 00538cd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined2 param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x14,DAT_0127968c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2c3c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[1] = 0;
  *(undefined2 *)((int)puVar1 + 0xe) = 0;
  *puVar1 = DirectX::StaticVB::vftable;
  puVar1[2] = 1;
  *(undefined2 *)(puVar1 + 3) = param_1;
  *(undefined1 *)(puVar1 + 4) = param_2;
  return;
}



// 00538d40  Buffer_WriteIndexAdvance

/* AI guess (low): Buffer_WriteIndexAdvance - writes index via vtable, advances counter
   AI name (med): writes index via vtable, advances counter */

void Buffer_WriteIndexAdvance(undefined4 param_1,ushort param_2,undefined4 param_3)

{
  int in_ECX;
  undefined2 *unaff_EDI;
  undefined4 *puVar1;
  undefined4 local_4;
  
  puVar1 = &local_4;
  local_4 = 0;
  (**(code **)(**(int **)(in_ECX + 4) + 0x2c))
            (*(int **)(in_ECX + 4),(uint)*(ushort *)(in_ECX + 0xe) * (uint)*(byte *)(in_ECX + 0x10),
             (uint)param_2 * (uint)*(byte *)(in_ECX + 0x10),puVar1,param_3);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  *unaff_EDI = *(undefined2 *)(in_ECX + 0xe);
  *(short *)(in_ECX + 0xe) = *(short *)(in_ECX + 0xe) + param_2;
  return;
}



// 00538de0  DirectX::StaticVB::vf00

void DirectX::StaticVB::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  DeferredDeleteable::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00538e10  std::bad_alloc::ctor_dtor

int * std::bad_alloc::ctor_dtor(int *param_1,undefined4 param_2,undefined **param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_retaddr;
  undefined **ppuStack_1c;
  undefined4 uStack_18;
  uint uStack_c;
  undefined4 uStack_8;
  undefined1 auStack_4 [4];
  
  uStack_18 = 2;
  ppuStack_1c = param_3;
  piVar1 = (int *)(**(code **)(*param_1 + 0x18))();
  (**(code **)(*piVar1 + 0x18))(auStack_4,1);
  iVar2 = Mem_AllocWithTlsHeap(0x14,DAT_0127968c);
  if (iVar2 == 0) {
    std::exception::exception((exception *)&ppuStack_1c,&PTR_s_bad_allocation_010f2c3c,1);
    ppuStack_1c = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&ppuStack_1c,(ThrowInfo *)&DAT_01050758);
  }
  piVar1 = (int *)DirectX::StaticVB::ctor_dtor(*(ushort *)param_3,uStack_c,unaff_retaddr,param_1);
  if (piVar1[1] != 0) {
    uVar3 = Buffer_WriteIndexAdvance(uStack_8,*(ushort *)param_3,0x800);
    (**(code **)(*param_1 + 0x18))(uVar3,(uint)*(ushort *)param_3 * (uStack_c & 0xff));
    (**(code **)(*piVar1 + 4))();
  }
  return piVar1;
}



// 00538ee0  Surface_CopyRowBlock

/* AI guess (low): Surface_CopyRowBlock - row copy via virtual calls and lock
   AI name (med): row copy via virtual calls and lock */

void Surface_CopyRowBlock(undefined4 param_1,ushort param_2,ushort param_3)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int *unaff_EDI;
  undefined1 auStackY_c0 [128];
  int iVar3;
  
  iVar2 = (uint)param_3 * (uint)*(byte *)(in_ECX + 0x10);
  iVar3 = iVar2;
  (**(code **)(**(int **)(in_ECX + 4) + 0x2c))
            (*(int **)(in_ECX + 4),(uint)param_2 * (uint)*(byte *)(in_ECX + 0x10),iVar2,&param_2,
             0x10);
  piVar1 = (int *)(**(code **)(*unaff_EDI + 0x1c))(auStackY_c0 + 0xb8,2);
  (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x10,1);
  (**(code **)(*unaff_EDI + 0x1c))(iVar3,iVar2);
  (**(code **)(**(int **)(in_ECX + 4) + 0x30))(*(int **)(in_ECX + 4));
  return;
}



// 00538f60  std::bad_alloc::ctor_dtor

undefined4
std::bad_alloc::ctor_dtor
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0x14,DAT_0127968c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2c3c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  uVar2 = DirectX::StaticVB::ctor_dtor(param_3,param_4,param_5,param_6);
  uVar3 = Buffer_WriteIndexAdvance(param_2,param_3,0x800);
  *param_1 = uVar3;
  return uVar2;
}



// 00539000  ReleaseGlobalPtr_00539000

/* AI name (med): releases global object via vtable, nulls pointer */

void ReleaseGlobalPtr_00539000(void)

{
  if (DAT_01279894 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279894)(1);
  }
  DAT_01279894 = (undefined4 *)0x0;
  return;
}



// 005391d0  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 005391e0  Handle_GetValueIfValid

/* AI name (med): Returns stored value when handle matches */

undefined4 Handle_GetValueIfValid(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00539240  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 00539250  HandleTable_ResolveB

/* AI name (med): resolves masked handle to table entry */

undefined4 HandleTable_ResolveB(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 005392b0  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 005392c0  Table_LookupByLow16

/* AI name (med): indexed table lookup by low 16 bits of key */

undefined4 Table_LookupByLow16(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00539340  Table_GetEntryPtrByKey

/* AI name (med): table lookup validated by stored key */

undefined4 Table_GetEntryPtrByKey(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 005393c0  IdTable_LookupValueB

/* AI name (med): same table lookup as 00441f30 */

undefined4 IdTable_LookupValueB(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 005394b0  Elemental::ElementalConfig::vf01

void Elemental::ElementalConfig::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279894);
  Stub_NoOp_46d8a0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x20,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x24,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x28,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x30,8);
    if (0x8fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x38,8);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xc,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x1c,4);
    if (0x7fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x48,8);
    }
    if (0x9fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x50,8);
    }
  }
  return;
}



// 005395c0  Elemental::ElementalConfig::vf02

void Elemental::ElementalConfig::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Serialize_WriteSizeWord(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x20,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x24,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x28,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x30,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x38,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x48,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x50,8);
  }
  return;
}



// 00539690  Elemental::ElementalConfig::ctor_dtor

void Elemental::ElementalConfig::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Obj_SetField8(param_1);
  *in_ECX = vftable;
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
  in_ECX[3] = 0x3e000000;
  in_ECX[4] = 0x44000000;
  in_ECX[8] = 1;
  in_ECX[9] = 1;
  in_ECX[10] = DAT_01277b08;
  in_ECX[0xb] = DAT_01277b0c;
  in_ECX[0xc] = DAT_01277b08;
  in_ECX[0xd] = DAT_01277b0c;
  in_ECX[0xe] = DAT_01277b08;
  in_ECX[0xf] = DAT_01277b0c;
  in_ECX[0x10] = DAT_01277b08;
  in_ECX[0x11] = DAT_01277b0c;
  in_ECX[7] = 0;
  in_ECX[5] = 0x3f800000;
  in_ECX[6] = 0x3f800000;
  in_ECX[0x12] = DAT_01277b08;
  in_ECX[0x13] = DAT_01277b0c;
  in_ECX[0x14] = DAT_01277b08;
  in_ECX[0x15] = DAT_01277b0c;
  return;
}



// 00539790  Elemental::ElementalConfig::ctor_dtor

void Elemental::ElementalConfig::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e37e29;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 3;
  TableRef_ReleaseEntry(uVar1);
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



// 005398b0  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e37e74;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2c40,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"Elemental::ElementalConfig");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,7,0x19,10,&DAT_00f27f70);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00539820;
  DAT_01279894 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  DAT_01279880 = 0x3f800000;
  DAT_01279870 = 0;
  _DAT_0127984c = 0;
  DAT_01279878 = 0x3f80000000000001;
  _DAT_01279854 = 0x3f80000000000001;
  _DAT_01279888 = 0;
  _DAT_01279890 = 0;
  _DAT_0127985c = 0x3f800000;
  _DAT_01279864 = 0;
  _DAT_0127986c = 0;
  ExceptionList = local_c;
  return;
}



// 00539a40  Elemental::ElementalConfig::vf00

void Elemental::ElementalConfig::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00539a70  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  undefined4 local_6668;
  int local_6664;
  undefined1 local_6660 [56];
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e37ea6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6668;
  uVar3 = DAT_01106d90 ^ (uint)(local_6660 + -0x14);
  ExceptionList = &local_c;
  uVar4 = *(uint *)(in_ECX + 0x60) & 0xffff;
  local_6668 = (&DAT_011e8cf0)[uVar4 * 2];
  local_6664 = (&DAT_011e8cf4)[uVar4 * 2];
  if (((local_6664 != *(int *)(in_ECX + 0x60)) || (local_6668 == 0)) &&
     (*(int *)(in_ECX + 0x28) != 0 || *(int *)(in_ECX + 0x2c) != 0)) {
    IO::Resource::ctor_dtor(in_ECX + 0x28,1,1);
    local_4 = 0;
    ctor_dtor(uVar3);
    local_4 = CONCAT31(local_4._1_3_,1);
    iVar5 = Serial_CreateObjectFromClass(local_6660,&local_6628,4,DAT_01279b38);
    Handle_AssignNodeRef(iVar5);
    iVar1 = *(int *)(DAT_01279898 + 8);
    local_6668 = *(int *)(iVar1 + 100);
    fVar2 = (float)local_6668;
    if (local_6668 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    if (*(float *)(iVar5 + 0x148) <= fVar2) {
      *(undefined4 *)(in_ECX + 0x14) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x18) = 0x3f800000;
    }
    else {
      Vertex_RescaleToScreen(local_6668,*(undefined4 *)(iVar1 + 0x68));
      fVar2 = (float)*(int *)(iVar1 + 100);
      if (*(int *)(iVar1 + 100) < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      *(float *)(in_ECX + 0x14) = *(float *)(iVar5 + 0x148) / fVar2;
      fVar2 = (float)*(int *)(iVar1 + 0x68);
      if (*(int *)(iVar1 + 0x68) < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      *(float *)(in_ECX + 0x18) = *(float *)(iVar5 + 0x144) / fVar2;
    }
    local_4 = local_4 & 0xffffff00;
    local_6628 = vftable;
    if (local_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
    }
    local_4 = 0xffffffff;
    IO::Stream::ctor_dtor();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6668);
  return;
}



// 00539c60  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_6630;
  int local_662c;
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e37eeb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6630;
  ExceptionList = &local_c;
  uVar1 = *(uint *)(in_ECX + 100) & 0xffff;
  local_6630 = (&DAT_011e8cf0)[uVar1 * 2];
  local_662c = (&DAT_011e8cf4)[uVar1 * 2];
  if (((local_662c != *(int *)(in_ECX + 100)) || (local_6630 == 0)) &&
     (*(int *)(in_ECX + 0x30) != 0 || *(int *)(in_ECX + 0x34) != 0)) {
    ctor_dtor(DAT_01106d90 ^ (int)register0x00000010 - 0x663cU);
    local_4 = 0;
    uVar2 = Resource_LoadAndPublish((int *)(in_ECX + 0x30),&local_6628);
    Handle_AssignNodeRef(uVar2);
    local_4 = 0xffffffff;
    local_6628 = vftable;
    if (local_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6630);
  return;
}



// 00539d90  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_6630;
  int local_662c;
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e37f2b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6630;
  ExceptionList = &local_c;
  uVar1 = *(uint *)(in_ECX + 0x68) & 0xffff;
  local_6630 = (&DAT_011e8cf0)[uVar1 * 2];
  local_662c = (&DAT_011e8cf4)[uVar1 * 2];
  if (((local_662c != *(int *)(in_ECX + 0x68)) || (local_6630 == 0)) &&
     (*(int *)(in_ECX + 0x38) != 0 || *(int *)(in_ECX + 0x3c) != 0)) {
    ctor_dtor(DAT_01106d90 ^ (int)register0x00000010 - 0x663cU);
    local_4 = 0;
    uVar2 = Resource_LoadAndPublish((int *)(in_ECX + 0x38),&local_6628);
    Handle_AssignNodeRef(uVar2);
    local_4 = 0xffffffff;
    local_6628 = vftable;
    if (local_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6630);
  return;
}



// 00539ec0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  undefined4 local_6630;
  int local_662c;
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e37f6b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6630;
  ExceptionList = &local_c;
  uVar1 = *(uint *)(in_ECX + 0x6c) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  local_662c = (&DAT_011e8cf4)[uVar1 * 2];
  local_6630 = piVar2;
  if ((local_662c != *(int *)(in_ECX + 0x6c)) || (piVar2 == (int *)0x0)) {
    if (*(int *)(in_ECX + 0x40) == 0 && *(int *)(in_ECX + 0x44) == 0) goto LAB_00539fd1;
    ctor_dtor(DAT_01106d90 ^ (int)register0x00000010 - 0x663cU);
    local_4 = 0;
    piVar2 = (int *)Resource_LoadAndPublish(in_ECX + 0x40,&local_6628);
    Handle_AssignNodeRef(piVar2);
    local_4 = 0xffffffff;
    local_6628 = vftable;
    if (local_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
    }
    if (piVar2 == (int *)0x0) goto LAB_00539fd1;
  }
  local_4 = 0xffffffff;
  if (piVar2[0x11] == 0) {
    (**(code **)(*piVar2 + 0x40))(0);
  }
LAB_00539fd1:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6630);
  return;
}



// 0053a000  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(int param_1,int param_2)

{
  undefined4 local_6628;
  void *local_6624;
  int local_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e37fab;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6628;
  ExceptionList = &local_c;
  if (param_1 != 0 || param_2 != 0) {
    ctor_dtor(DAT_01106d90 ^ (int)register0x00000010 - 0x6630U);
    local_4 = 0;
    Resource_LoadAndPublish(&param_1,&local_6628);
    if (local_661c < 1) {
      Table_HasEntryCheck(&local_6628);
    }
    local_4 = 0xffffffff;
    local_6628 = vftable;
    if (local_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6628);
  return;
}



// 0053a0f0  ParamErr_GetOrCreate

/* AI name (med): Looks up cached param error, creates Connect::ParamErrorBase if missing */

void ParamErr_GetOrCreate(void)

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



// 0053a170  Handle_ValidateOrReset

/* AI guess (low): Unk_HandleTableRelease - Handle table index check and list update
   AI name (med): checks handle table index, updates handle list */

void Handle_ValidateOrReset(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x74) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x74)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x74) = 0;
  }
  return;
}



// 0053a1f0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_6630;
  int local_662c;
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e37feb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6630;
  ExceptionList = &local_c;
  uVar1 = *(uint *)(in_ECX + 0x78) & 0xffff;
  local_6630 = (&DAT_011e8cf0)[uVar1 * 2];
  local_662c = (&DAT_011e8cf4)[uVar1 * 2];
  if (((local_662c != *(int *)(in_ECX + 0x78)) || (local_6630 == 0)) &&
     (*(int *)(in_ECX + 0x58) != 0 || *(int *)(in_ECX + 0x5c) != 0)) {
    ctor_dtor(DAT_01106d90 ^ (int)register0x00000010 - 0x663cU);
    local_4 = 0;
    iVar2 = Resource_LoadAndPublish(in_ECX + 0x58,&local_6628);
    if (iVar2 == 0) {
      *(undefined4 *)(in_ECX + 0x78) = 0;
    }
    else {
      *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(iVar2 + 4);
    }
    local_4 = 0xffffffff;
    local_6628 = vftable;
    if (local_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6630);
  return;
}



// 0053a340  Table_IndexWithOffset

/* AI guess (low): Table_IndexWithOffset - small table lookup plus offset
   AI name (med): Small table lookup of 0,1,3,6 plus offset */

int Table_IndexWithOffset(int param_1,int param_2)

{
  int aiStack_14 [5];
  
  aiStack_14[1] = 0;
  aiStack_14[2] = 1;
  aiStack_14[3] = 3;
  aiStack_14[4] = 6;
  if (param_1 <= param_2) {
    param_2 = 0;
  }
  return aiStack_14[param_1] + param_2;
}



// 0053a380  Global_ResetFlag_0053a380

/* AI name (med): sets global dword to zero */

void Global_ResetFlag_0053a380(void)

{
  DAT_01279898 = 0;
  return;
}



// 0053a390  Stub_NoOp

/* AI name (med): empty function body */

void Stub_NoOp(void)

{
  return;
}



// 0053a3b0  Elemental::RenderTargetManager::vf03

void Elemental::RenderTargetManager::vf03(undefined4 param_1)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x10))(param_1,0,0);
  return;
}



// 0053a3d0  NoOp_Stub3

/* AI name (high): empty body returning immediately */

void NoOp_Stub3(void)

{
  return;
}



// 0053a480  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1,DAT_0127968c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2c6c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0053a4e0  Elemental::RenderTargetManager::vf00

void Elemental::RenderTargetManager::vf00(void)

{
  int in_ECX;
  
  (**(code **)(*DAT_0127967c + 0x3c))(0,0,*(int *)(in_ECX + 8) + 4);
  return;
}



// 0053a500  Elemental::RenderTargetManager::vf01

undefined4 Elemental::RenderTargetManager::vf01(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 8) + 4);
  if (iVar1 != 0) {
    (**(code **)(*DAT_0127967c + 0x160))(iVar1);
    *(undefined4 *)(*(int *)(in_ECX + 8) + 4) = 0;
  }
  return 0;
}



// 0053a530  Elemental::RenderTargetManager::vf06

undefined4 Elemental::RenderTargetManager::vf06(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = param_1 * 0xa0 + *(int *)(in_ECX + 8);
  if (*(int *)(iVar1 + 4) == 0) {
    return 1;
  }
  uVar2 = (**(code **)(*DAT_0127967c + 0x168))(*(undefined4 *)(iVar1 + 4),param_2);
  return uVar2;
}



// 0053a570  Elemental::RenderTargetManager::vf08

undefined4
Elemental::RenderTargetManager::vf08
          (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3802b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    iVar2 = Stub_ReturnZero_004811e0
                      (L"Why create a 0-size texture?",
                       DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    if (iVar2 != 0) {
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return uVar4;
    }
    piVar3 = (int *)0x0;
  }
  else {
    iVar2 = std::bad_alloc::ctor_dtor(8);
    local_4 = 0;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)DirectX::DXTexture::ctor_dtor();
    }
    local_4 = 0xffffffff;
    (**(code **)(*piVar3 + 0x10))(param_1,param_2,param_3,1,param_5,param_4,0);
  }
  uVar4 = Texture::ctor_dtor(4);
  Class_CacheSurfaceInfo(piVar3);
  ExceptionList = local_c;
  return uVar4;
}



// 0053a640  Elemental::RenderTargetManager::vf09

undefined4
Elemental::RenderTargetManager::vf09(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3805b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar2 = Stub_ReturnZero_004811e0
                      (L"Why create a 0-size render target?",
                       DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    if (iVar2 != 0) {
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return uVar4;
    }
    piVar3 = (int *)0x0;
  }
  else {
    iVar2 = std::bad_alloc::ctor_dtor(8);
    local_4 = 0;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)DirectX::DXTexture::ctor_dtor();
    }
    local_4 = 0xffffffff;
    (**(code **)(*piVar3 + 0x10))(param_1,param_2,1,1,param_4 | 1,param_3,0);
  }
  uVar4 = Texture::ctor_dtor(4);
  Class_CacheSurfaceInfo(piVar3);
  ExceptionList = local_c;
  return uVar4;
}



// 0053a710  Elemental::RenderTargetManager::vf0B

undefined4
Elemental::RenderTargetManager::vf0B(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3808b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar2 = Stub_ReturnZero_004811e0
                      (L"Why create a 0-size render target?",
                       DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    if (iVar2 != 0) {
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return uVar4;
    }
    piVar3 = (int *)0x0;
  }
  else {
    iVar2 = std::bad_alloc::ctor_dtor(8);
    local_4 = 0;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)DirectX::DXCubeTexture::ctor_dtor();
    }
    local_4 = 0xffffffff;
    (**(code **)(*piVar3 + 0x10))(param_1,param_2,1,1,param_4 | 1,param_3,0);
  }
  uVar4 = CubeTexture::ctor_dtor(4);
  Class_CacheSurfaceInfo(piVar3);
  ExceptionList = local_c;
  return uVar4;
}



// 0053a7e0  Elemental::RenderTargetManager::vf0A

undefined4 Elemental::RenderTargetManager::vf0A(int param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e380bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar2 = Stub_ReturnZero_004811e0
                      (L"Why create a 0-size render target?",
                       DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    if (iVar2 != 0) {
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return uVar4;
    }
    piVar3 = (int *)0x0;
  }
  else {
    iVar2 = std::bad_alloc::ctor_dtor(8);
    local_4 = 0;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)DirectX::DXTexture::ctor_dtor();
    }
    local_4 = 0xffffffff;
    (**(code **)(*piVar3 + 0x10))(param_1,param_2,1,1,2,param_3,0);
  }
  uVar4 = Texture::ctor_dtor(4);
  Class_CacheSurfaceInfo(piVar3);
  ExceptionList = local_c;
  return uVar4;
}



// 0053a8a0  Draw_SubmitEntry0xA0

/* AI guess (low): Draw_SubmitEntry0xA0 - Indexes 0xA0-byte entries, two virtual calls on global
   object
   AI name (med): indexes 0xA0-byte entries, two global virtual calls */

void Draw_SubmitEntry0xA0(int param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = param_1 * 0xa0 + *(int *)(in_ECX + 8);
  (**(code **)(*DAT_0127967c + 0x164))(*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),0,0);
  (**(code **)(*DAT_0127967c + 0x150))(iVar1 + 0x5c);
  return;
}



// 0053a8f0  Renderer_SubmitIndexedItem

/* AI guess (low): Renderer_SubmitIndexedItem - Computes item offset and submits through renderer
   vtable
   AI name (med): computes item offset, submits via renderer vtable */

void Renderer_SubmitIndexedItem(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0x1c))();
  (**(code **)(*DAT_0127967c + 0x150))(iVar1 * 0xa0 + 0x5c + in_ECX[2]);
  return;
}



// 0053a920  Draw_SubmitColoredQuad

/* AI name (med): Converts float colors to ARGB, submits draw call */

void Draw_SubmitColoredQuad(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 local_10;
  int local_8;
  int local_4;
  
  iVar6 = *(int *)(in_ECX + 4);
  iVar3 = *(int *)(in_ECX + 8);
  iVar5 = param_1 * 0xa0 + iVar3;
  if (param_1 != iVar6) {
    if ((0 < *(int *)(iVar5 + 0x78)) && (0 < *(int *)(iVar6 * 0xa0 + 0x78 + iVar3)))
    goto LAB_0053aaca;
    if ((param_1 != iVar6) &&
       ((0 < *(int *)(iVar5 + 0x78) && (*(int *)(iVar6 * 0xa0 + 0x78 + iVar3) == 0)))) {
      (**(code **)(*DAT_0127967c + 0x170))
                (0,*(int *)(iVar5 + 0x78),*(undefined4 *)(iVar5 + 0x74),iVar5 + 0x40,
                 *(undefined4 *)(iVar5 + 0x50),*(undefined4 *)(iVar5 + 0x58));
      *(undefined1 *)(iVar5 + 0x2f) = 0;
      return;
    }
  }
  if ((*(char *)(iVar5 + 0x2c) != '\0') ||
     ((*(char *)(iVar5 + 0x2d) != '\0' || (*(char *)(iVar5 + 0x2e) != '\0')))) {
    local_10._0_4_ = (int)(longlong)ROUND(*(float *)(iVar5 + 0x4c) * 255.0);
    uVar4 = (int)local_10 << 8;
    local_10._0_1_ = (byte)(longlong)ROUND(*(float *)(iVar5 + 0x40) * 255.0);
    uVar1 = (uint)(byte)local_10;
    local_10._0_1_ = (byte)(longlong)ROUND(*(float *)(iVar5 + 0x44) * 255.0);
    uVar2 = (uint)(byte)local_10;
    local_10._0_1_ = (byte)(longlong)ROUND(*(float *)(iVar5 + 0x48) * 255.0);
    param_1 = ((uVar4 | uVar1) << 8 | uVar2) << 8 | (uint)(byte)local_10;
    local_8 = *(int *)(iVar5 + 100) + *(int *)(iVar5 + 0x5c);
    local_10 = *(undefined8 *)(iVar5 + 0x5c);
    local_4 = *(int *)(iVar5 + 0x68) + *(int *)(iVar5 + 0x60);
    if (*(char *)(iVar5 + 0x2e) == '\0') {
      iVar6 = 0;
    }
    else {
      iVar6 = iVar5 + 0x58;
    }
    if (*(char *)(iVar5 + 0x2d) == '\0') {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar5 + 0x50;
    }
    (**(code **)(*DAT_0127967c + 0x70))
              (-(uint)(*(char *)(iVar5 + 0x2c) != '\0') & (uint)&param_1,iVar3,iVar6,&local_10,1);
  }
LAB_0053aaca:
  *(undefined1 *)(iVar5 + 0x2f) = 0;
  return;
}



// 0053aae0  Ring_WriteEntry

/* AI name (med): writes four dwords into ring entry at 0x50 stride */

void Ring_WriteEntry(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int in_ECX;
  int aiStack_214 [128];
  
  if (param_1 <= param_2) {
    param_2 = 0;
  }
  iVar1 = (aiStack_214[param_1 + 0x80] + param_2) * 0x50;
  *(undefined4 *)(iVar1 + *(int *)(in_ECX + 0x10)) = param_3;
  *(undefined4 *)(iVar1 + 4 + *(int *)(in_ECX + 0x10)) = param_4;
  *(undefined4 *)(iVar1 + 0xc + *(int *)(in_ECX + 0x10)) = param_6;
  *(undefined4 *)(iVar1 + 8 + *(int *)(in_ECX + 0x10)) = param_5;
  return;
}



// 0053ab50  Table_SetEntry50

/* AI name (med): writes four fields into 0x50 stride table entry */

void Table_SetEntry50(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int in_ECX;
  int aiStack_214 [128];
  
  if (param_1 <= param_2) {
    param_2 = 0;
  }
  iVar1 = (aiStack_214[param_1 + 0x80] + param_2) * 0x50;
  *(undefined4 *)(iVar1 + 0x18 + *(int *)(in_ECX + 0x10)) = 0;
  *(undefined4 *)(iVar1 + 0x1c + *(int *)(in_ECX + 0x10)) = 0;
  *(undefined4 *)(iVar1 + 0x24 + *(int *)(in_ECX + 0x10)) = param_4;
  *(undefined4 *)(iVar1 + 0x20 + *(int *)(in_ECX + 0x10)) = param_3;
  *(undefined4 *)(iVar1 + 0x34 + *(int *)(in_ECX + 0x10)) = param_5;
  *(undefined4 *)(iVar1 + 0x3c + *(int *)(in_ECX + 0x10)) = param_6;
  return;
}



// 0053abe0  Handle_ResolveSelfObj

/* AI name (med): handle table lookup of own id, returns object */

undefined4 Handle_ResolveSelfObj(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0053ac50  Obj_FreeOwnedHandle

/* AI name (med): frees owned pointer if nonzero */

void Obj_FreeOwnedHandle(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 0053ac70  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 0053add0  Elemental::RenderTargetManager::vf05

undefined4 Elemental::RenderTargetManager::vf05(int param_1)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  
  puVar1 = (uint *)(param_1 * 0xa0 + 0xc + *(int *)(in_ECX + 8));
  uVar2 = *puVar1 & 0xffff;
  if ((&DAT_011e8cf4)[uVar2 * 2] == *puVar1) {
    return (&DAT_011e8cf0)[uVar2 * 2];
  }
  return 0;
}



// 0053ae30  Item_RefreshVisual

/* AI guess (low): Item_RefreshVisual - updates slot, calls draw vtable slot 0x16c
   AI name (med): updates slot, calls draw vtable slot 0x16C */

void Item_RefreshVisual(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_e [14];
  
  puVar4 = (undefined4 *)(param_1 * 0xa0 + in_ECX[2]);
  *(undefined1 *)((int)puVar4 + 0x2f) = 1;
  iVar1 = (**(code **)(*in_ECX + 0x14))(param_1);
  if (iVar1 != 0) {
    if (*(char *)((int)puVar4 + 0x31) == '\0') {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = puVar4 + 0x10;
    }
    iVar2 = *(int *)(iVar1 + 0x44);
    if (iVar2 == 0) {
      iVar2 = *(int *)(iVar1 + 0x40);
    }
    (**(code **)(*DAT_0127967c + 0x16c))
              (0,*(undefined4 *)(iVar2 + 4),~-(uint)((char)param_1 != '\0') & (uint)(auStack_e + -6)
               ,0,*puVar4,puVar3,puVar4[0x14],puVar4 + 0x15,0);
  }
  return;
}



// 0053aee0  Obj_ApplySlotHandles

/* AI name (med): resolves three handle slots and applies to object */

void Obj_ApplySlotHandles(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar5 = 0;
  do {
    iVar2 = in_ECX[2];
    iVar3 = *(int *)(iVar2 + (iVar5 + 7 + param_2 * 0x28) * 4);
    if (-1 < iVar3) {
      uVar6 = 0;
      if (iVar5 == 0) {
        uVar6 = (**(code **)(*in_ECX + 0x14))(param_2);
      }
      else if (iVar5 == 1) {
        puVar1 = (uint *)(param_2 * 0xa0 + 0x14 + iVar2);
        uVar4 = *puVar1 & 0xffff;
        uVar6 = (&DAT_011e8cf0)[uVar4 * 2];
        if ((&DAT_011e8cf4)[uVar4 * 2] != *puVar1) goto LAB_0053afa8;
      }
      else if ((iVar5 == 2) &&
              (uVar4 = *(uint *)(param_2 * 0xa0 + 0x18 + iVar2) & 0xffff,
              uVar6 = (&DAT_011e8cf0)[uVar4 * 2],
              (&DAT_011e8cf4)[uVar4 * 2] != *(int *)(param_2 * 0xa0 + 0x18 + iVar2))) {
LAB_0053afa8:
        uVar6 = 0;
      }
      if (param_1 != 0) {
        Table_SetEntryIfValidB(uVar6,iVar3);
      }
      Table_SetEntryIfValid(uVar6,iVar3);
    }
    iVar5 = iVar5 + 1;
    if (2 < iVar5) {
      return;
    }
  } while( true );
}



// 0053b010  Class_DestroyMembers

/* AI name (med): destroys vector members of object */

void Class_DestroyMembers(void)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e380f6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (*(int *)(in_ECX + 0x74) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x74),DAT_011e86d8);
  }
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x14),4,2,TableRef_ReleaseEntry);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0xc),4,2,TableRef_ReleaseEntry);
  ExceptionList = local_c;
  return;
}



// 0053b150  Ctor_InitTwoVectors_0053b150

/* AI name (med): constructs two element vectors and zeroes two fields */

void Ctor_InitTwoVectors_0053b150(void)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38136;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  _eh_vector_constructor_iterator_
            ((void *)(in_ECX + 0xc),4,2,(_func_void_void_ptr *)&LAB_005391c0,TableRef_ReleaseEntry);
  local_4 = 0;
  _eh_vector_constructor_iterator_
            ((void *)(in_ECX + 0x14),4,2,(_func_void_void_ptr *)&LAB_0053ad20,TableRef_ReleaseEntry)
  ;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  ExceptionList = local_c;
  return;
}



// 0053b2b0  Elemental::RenderTargetManager::vf02

void Elemental::RenderTargetManager::vf02(int param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  LONG LVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  
  if (DAT_0127967c != (int *)0x0) {
    if (param_1 == -1) {
      iVar5 = *(int *)(in_ECX + 0xc);
      param_1 = 0;
    }
    else {
      iVar5 = param_1 + 1;
    }
    if (param_1 < iVar5) {
      iVar6 = param_1 * 0xa0;
      param_1 = iVar5 - param_1;
      do {
        (**(code **)(*DAT_0127967c + 0x160))(*(undefined4 *)(*(int *)(in_ECX + 8) + 4 + iVar6));
        *(undefined4 *)(*(int *)(in_ECX + 8) + 4 + iVar6) = 0;
        (**(code **)(*DAT_0127967c + 0x160))(*(undefined4 *)(*(int *)(in_ECX + 8) + 8 + iVar6));
        *(undefined4 *)(*(int *)(in_ECX + 8) + 8 + iVar6) = 0;
        piVar1 = (int *)(*(int *)(in_ECX + 8) + 0xc + iVar6);
        uVar3 = *(uint *)(*(int *)(in_ECX + 8) + 0xc + iVar6) & 0xffff;
        if ((((&DAT_011e8cf4)[uVar3 * 2] == *piVar1) && ((&DAT_011e8cf0)[uVar3 * 2] != 0)) &&
           (LVar4 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar3 * 2] + 0xc)), LVar4 == 0)) {
          TestNode::vf07();
        }
        *piVar1 = 0;
        puVar2 = (uint *)(*(int *)(in_ECX + 8) + 0x10 + iVar6);
        if ((((&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2] == *puVar2) &&
            ((&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2] != 0)) &&
           (LVar4 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2] + 0xc)),
           LVar4 == 0)) {
          TestNode::vf07();
        }
        *puVar2 = 0;
        piVar1 = (int *)(*(int *)(in_ECX + 8) + 0x14 + iVar6);
        uVar3 = *(uint *)(*(int *)(in_ECX + 8) + 0x14 + iVar6) & 0xffff;
        if ((((&DAT_011e8cf4)[uVar3 * 2] == *piVar1) && ((&DAT_011e8cf0)[uVar3 * 2] != 0)) &&
           (LVar4 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar3 * 2] + 0xc)), LVar4 == 0)) {
          TestNode::vf07();
        }
        *piVar1 = 0;
        piVar1 = (int *)(*(int *)(in_ECX + 8) + 0x18 + iVar6);
        uVar3 = *(uint *)(*(int *)(in_ECX + 8) + 0x18 + iVar6) & 0xffff;
        if ((((&DAT_011e8cf4)[uVar3 * 2] == *piVar1) && ((&DAT_011e8cf0)[uVar3 * 2] != 0)) &&
           (LVar4 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar3 * 2] + 0xc)), LVar4 == 0)) {
          TestNode::vf07();
        }
        *piVar1 = 0;
        *(undefined4 *)(*(int *)(in_ECX + 8) + 0x1c + iVar6) = 0xffffffff;
        *(undefined4 *)(*(int *)(in_ECX + 8) + 0x20 + iVar6) = 0xffffffff;
        *(undefined4 *)(*(int *)(in_ECX + 8) + 0x24 + iVar6) = 0xffffffff;
        *(undefined4 *)(*(int *)(in_ECX + 8) + 0x6c + iVar6) = 0;
        *(undefined4 *)(*(int *)(in_ECX + 8) + 0x70 + iVar6) = 0x3f800000;
        *(undefined4 *)(*(int *)(in_ECX + 8) + 0x5c + iVar6) = 0;
        *(undefined4 *)(*(int *)(in_ECX + 8) + 0x60 + iVar6) = 0;
        *(undefined4 *)(*(int *)(in_ECX + 8) + 0x68 + iVar6) = 0;
        *(undefined4 *)(*(int *)(in_ECX + 8) + 100 + iVar6) = 0;
        iVar6 = iVar6 + 0xa0;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
  }
  return;
}



// 0053b520  Elemental::RenderTargetManager::vf04

undefined4 Elemental::RenderTargetManager::vf04(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (param_2 != DAT_01101274) {
    iVar1 = in_ECX[2];
    if (param_2 == in_ECX[1]) {
      if (param_3 == 1) {
        Draw_SubmitColoredQuad(param_2);
        return 0;
      }
    }
    else {
      iVar2 = (**(code **)(*in_ECX + 0x1c))();
      if (*(char *)(iVar2 * 0xa0 + 0x30 + in_ECX[2]) == '\0') {
        Item_RefreshVisual(iVar2,0,0);
      }
      Draw_SubmitEntry0xA0(param_2);
      if ((param_3 == 1) || ((*(char *)(param_2 * 0xa0 + iVar1 + 0x2f) != '\0' && (param_3 == 0))))
      {
        Draw_SubmitColoredQuad(param_2);
      }
      Obj_ApplySlotHandles(param_1,iVar2);
      in_ECX[1] = param_2;
    }
  }
  return 0;
}



// 0053b6d0  Vec_DestroyArrayA0

/* AI name (med): Destroys 0xa0-byte element array then frees */

void Vec_DestroyArrayA0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0xa0,*(int *)((int)pvVar1 + -0x10),Class_DestroyMembers);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -0x10,DAT_011e86d8);
  }
  return;
}



// 0053b7c0  Elemental::RenderTargetManager::ctor_dtor

void Elemental::RenderTargetManager::ctor_dtor(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[6] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[6],DAT_011e86d8);
  }
  if (in_ECX[4] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[4],DAT_011e86d8);
  }
  pvVar1 = (void *)in_ECX[2];
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0xa0,*(int *)((int)pvVar1 + -0x10),Class_DestroyMembers);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -0x10,DAT_011e86d8);
  }
  return;
}



// 0053b820  Elemental::RenderTargetManager::vf07

undefined4 Elemental::RenderTargetManager::vf07(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// 0053b830  Elemental::RenderTargetManager::vf0C

void Elemental::RenderTargetManager::vf0C(void)

{
  return;
}



// 0053b840  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *in_ECX;
  int iVar8;
  uint *puVar9;
  undefined **local_c [3];
  
  puVar5 = param_1;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  puVar9 = param_1 + 3;
  param_1 = (undefined4 *)0x2;
  do {
    uVar6 = (&DAT_011e8cf0)[(*puVar9 & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(*puVar9 & 0xffff) * 2] != *puVar9) {
      uVar6 = 0;
    }
    Handle_AssignNodeRef(uVar6);
    puVar9 = puVar9 + 1;
    param_1 = (undefined4 *)((int)param_1 + -1);
  } while (param_1 != (undefined4 *)0x0);
  puVar9 = puVar5 + 5;
  param_1 = (undefined4 *)0x2;
  do {
    uVar6 = (&DAT_011e8cf0)[(*puVar9 & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(*puVar9 & 0xffff) * 2] != *puVar9) {
      uVar6 = 0;
    }
    Handle_AssignNodeRef(uVar6);
    puVar9 = puVar9 + 1;
    param_1 = (undefined4 *)((int)param_1 + -1);
  } while (param_1 != (undefined4 *)0x0);
  in_ECX[7] = puVar5[7];
  in_ECX[8] = puVar5[8];
  in_ECX[9] = puVar5[9];
  in_ECX[10] = puVar5[10];
  *(undefined1 *)(in_ECX + 0xb) = *(undefined1 *)(puVar5 + 0xb);
  *(undefined1 *)((int)in_ECX + 0x2d) = *(undefined1 *)((int)puVar5 + 0x2d);
  *(undefined1 *)((int)in_ECX + 0x2e) = *(undefined1 *)((int)puVar5 + 0x2e);
  *(undefined1 *)((int)in_ECX + 0x2f) = *(undefined1 *)((int)puVar5 + 0x2f);
  *(undefined1 *)(in_ECX + 0xc) = *(undefined1 *)(puVar5 + 0xc);
  *(undefined1 *)((int)in_ECX + 0x31) = *(undefined1 *)((int)puVar5 + 0x31);
  piVar1 = in_ECX + 0x1d;
  in_ECX[0x10] = puVar5[0x10];
  in_ECX[0x11] = puVar5[0x11];
  in_ECX[0x12] = puVar5[0x12];
  in_ECX[0x13] = puVar5[0x13];
  in_ECX[0x14] = puVar5[0x14];
  in_ECX[0x15] = puVar5[0x15];
  in_ECX[0x16] = puVar5[0x16];
  *(undefined8 *)(in_ECX + 0x17) = *(undefined8 *)(puVar5 + 0x17);
  *(undefined8 *)(in_ECX + 0x19) = *(undefined8 *)(puVar5 + 0x19);
  *(undefined8 *)(in_ECX + 0x1b) = *(undefined8 *)(puVar5 + 0x1b);
  if (piVar1 != puVar5 + 0x1d) {
    uVar2 = puVar5[0x1e];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = puVar5[0x1d];
      if (uVar2 != in_ECX[0x1e]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        in_ECX[0x1e] = uVar2;
        iVar7 = Mem_AllocWithTlsHeap
                          ((uint)((ulonglong)uVar2 * 0x10) |
                           -(uint)((int)((ulonglong)uVar2 * 0x10 >> 0x20) != 0),DAT_011e86e0);
        if (iVar7 == 0) {
          std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2c6c,1);
          local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
        }
        *piVar1 = iVar7;
      }
      iVar7 = 0;
      if (0 < (int)in_ECX[0x1e]) {
        iVar8 = 0;
        do {
          iVar4 = *piVar1;
          *(undefined8 *)(iVar4 + iVar8) = *(undefined8 *)(iVar8 + iVar3);
          iVar7 = iVar7 + 1;
          ((undefined8 *)(iVar4 + iVar8))[1] = *(undefined8 *)(iVar8 + iVar3 + 8);
          iVar8 = iVar8 + 0x10;
        } while (iVar7 < (int)in_ECX[0x1e]);
      }
    }
  }
  in_ECX[0x20] = puVar5[0x20];
  in_ECX[0x21] = puVar5[0x21];
  in_ECX[0x22] = puVar5[0x22];
  in_ECX[0x23] = puVar5[0x23];
  in_ECX[0x24] = puVar5[0x24];
  *(undefined1 *)(in_ECX + 0x25) = *(undefined1 *)(puVar5 + 0x25);
  *(undefined1 *)((int)in_ECX + 0x95) = *(undefined1 *)((int)puVar5 + 0x95);
  return;
}



// 0053bc10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  LONG LVar5;
  int iVar6;
  undefined4 *in_ECX;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 auStack_82 [22];
  uint *local_6c;
  int local_68;
  undefined **local_44 [3];
  undefined **local_38 [3];
  undefined **local_2c [4];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_18 = &LAB_00e38181;
  local_1c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_82 + -0xe);
  ExceptionList = &local_1c;
  *in_ECX = Elemental::RenderTargetManager::vftable;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[1] = 0;
  uVar2 = DAT_01101274;
  local_14 = 2;
  if (DAT_01101274 != in_ECX[3]) {
    if ((int)DAT_01101274 < 1) {
      pvVar1 = (void *)in_ECX[2];
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar1,0xa0,*(int *)((int)pvVar1 + -0x10),Class_DestroyMembers);
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease((int)pvVar1 + -0x10,DAT_011e86d8);
      }
      in_ECX[2] = 0;
    }
    else {
      uVar7 = -(uint)((int)((ulonglong)DAT_01101274 * 0xa0 >> 0x20) != 0) |
              (uint)((ulonglong)DAT_01101274 * 0xa0);
      puVar4 = (uint *)ctor_dtor(-(uint)(0xffffffef < uVar7) | uVar7 + 0x10,&DAT_011e86e0,uVar3);
      if (puVar4 == (uint *)0x0) {
        local_6c = (uint *)0x0;
      }
      else {
        local_6c = puVar4 + 4;
        *puVar4 = uVar2;
        _eh_vector_constructor_iterator_
                  (local_6c,0xa0,uVar2,Ctor_InitTwoVectors_0053b150,Class_DestroyMembers);
      }
      if (in_ECX[2] != 0) {
        uVar3 = uVar2;
        if ((int)in_ECX[3] <= (int)uVar2) {
          uVar3 = in_ECX[3];
        }
        if (uVar3 != 0) {
          iVar10 = uVar3 * 0xa0;
          do {
            uVar3 = uVar3 - 1;
            iVar10 = iVar10 + -0xa0;
            ctor_dtor(in_ECX[2] + iVar10);
          } while (uVar3 != 0);
        }
        pvVar1 = (void *)in_ECX[2];
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar1,0xa0,*(int *)((int)pvVar1 + -0x10),Class_DestroyMembers);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease((int)pvVar1 + -0x10,DAT_011e86d8);
        }
      }
      in_ECX[2] = local_6c;
    }
    in_ECX[3] = uVar2;
  }
  memset((void *)in_ECX[2],0,in_ECX[3] * 0xa0);
  local_68 = 0;
  if (0 < (int)DAT_01101274) {
    local_6c = (uint *)0x0;
    do {
      puVar11 = (undefined4 *)(in_ECX[2] + (int)local_6c);
      puVar11[1] = 0;
      puVar11[2] = 0;
      if ((((&DAT_011e8cf4)[(puVar11[3] & 0xffff) * 2] == puVar11[3]) &&
          ((&DAT_011e8cf0)[(puVar11[3] & 0xffff) * 2] != 0)) &&
         (LVar5 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(puVar11[3] & 0xffff) * 2] + 0xc)),
         LVar5 == 0)) {
        TestNode::vf07();
      }
      puVar11[3] = 0;
      if ((((&DAT_011e8cf4)[(puVar11[4] & 0xffff) * 2] == puVar11[4]) &&
          ((&DAT_011e8cf0)[(puVar11[4] & 0xffff) * 2] != 0)) &&
         (LVar5 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(puVar11[4] & 0xffff) * 2] + 0xc)),
         LVar5 == 0)) {
        TestNode::vf07();
      }
      puVar11[4] = 0;
      if ((((&DAT_011e8cf4)[(puVar11[5] & 0xffff) * 2] == puVar11[5]) &&
          ((&DAT_011e8cf0)[(puVar11[5] & 0xffff) * 2] != 0)) &&
         (LVar5 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(puVar11[5] & 0xffff) * 2] + 0xc)),
         LVar5 == 0)) {
        TestNode::vf07();
      }
      puVar11[5] = 0;
      if ((((&DAT_011e8cf4)[(puVar11[6] & 0xffff) * 2] == puVar11[6]) &&
          ((&DAT_011e8cf0)[(puVar11[6] & 0xffff) * 2] != 0)) &&
         (LVar5 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(puVar11[6] & 0xffff) * 2] + 0xc)),
         LVar5 == 0)) {
        TestNode::vf07();
      }
      puVar11[6] = 0;
      local_6c = (uint *)((int)local_6c + 0xa0);
      *(undefined1 *)(puVar11 + 0xb) = 0;
      *(undefined1 *)((int)puVar11 + 0x2d) = 0;
      *(undefined1 *)((int)puVar11 + 0x2e) = 0;
      *(undefined1 *)((int)puVar11 + 0x2f) = 1;
      *(undefined1 *)(puVar11 + 0xc) = 0;
      puVar11[7] = 0xffffffff;
      puVar11[8] = 0xffffffff;
      puVar11[9] = 0xffffffff;
      puVar11[0x10] = 0x3f800000;
      puVar11[0x11] = 0x3f800000;
      puVar11[0x12] = 0;
      puVar11[0x13] = 0x3f800000;
      puVar11[0x14] = 0x3f800000;
      puVar11[0x16] = 0;
      puVar11[0x1b] = 0;
      puVar11[0x1c] = 0x3f800000;
      puVar11[0x17] = 0;
      puVar11[0x18] = 0;
      puVar11[0x1a] = 0;
      puVar11[0x19] = 0;
      *puVar11 = 0;
      puVar11[0x20] = 0;
      puVar11[0x21] = 0;
      puVar11[0x22] = 0;
      puVar11[0x23] = 0x3f800000;
      local_68 = local_68 + 1;
      *(undefined1 *)(puVar11 + 0x25) = 0;
      *(undefined1 *)((int)puVar11 + 0x95) = 0;
      puVar11[10] = 1;
    } while (local_68 < (int)DAT_01101274);
  }
  if (in_ECX[5] != 10) {
    iVar10 = Mem_AllocWithTlsHeap(800,DAT_011e86e0);
    if (iVar10 == 0) {
      std::exception::exception((exception *)local_44,&PTR_s_bad_allocation_010f2c6c,1);
      local_44[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_44,(ThrowInfo *)&DAT_01050758);
    }
    if (in_ECX[4] != 0) {
      iVar9 = in_ECX[5];
      if (iVar9 < 0xb) {
        if (iVar9 == 0) goto LAB_0053c0d5;
      }
      else {
        iVar9 = 10;
      }
      puVar11 = (undefined4 *)(iVar9 * 0x50 + 0x38 + iVar10);
      do {
        puVar8 = puVar11 + -0x14;
        iVar6 = in_ECX[4] + (-0x38 - iVar10);
        *(undefined8 *)(puVar11 + -0x22) = *(undefined8 *)(iVar6 + (int)puVar8);
        *(undefined8 *)(puVar11 + -0x20) = *(undefined8 *)(iVar6 + 8 + (int)puVar8);
        *(undefined8 *)(puVar11 + -0x1e) = *(undefined8 *)((int)puVar8 + iVar6 + 0x10);
        *(undefined8 *)(puVar11 + -0x1c) = *(undefined8 *)((int)puVar8 + iVar6 + 0x18);
        *(undefined8 *)(puVar11 + -0x1a) = *(undefined8 *)((int)puVar8 + iVar6 + 0x20);
        *(undefined8 *)(puVar11 + -0x18) = *(undefined8 *)((int)puVar8 + iVar6 + 0x28);
        puVar11[-0x16] = *(undefined4 *)((int)puVar8 + iVar6 + 0x30);
        iVar9 = iVar9 + -1;
        puVar11[-0x15] = *(undefined4 *)((int)puVar8 + iVar6 + 0x34);
        *puVar8 = *(undefined4 *)((int)puVar8 + iVar6 + 0x38);
        puVar11[-0x13] = *(undefined4 *)((int)puVar8 + iVar6 + 0x3c);
        puVar11[-0x12] = *(undefined4 *)((int)puVar8 + iVar6 + 0x40);
        puVar11[-0x11] = *(undefined4 *)((int)puVar8 + iVar6 + 0x44);
        puVar11 = puVar8;
      } while (iVar9 != 0);
LAB_0053c0d5:
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[4],DAT_011e86d8);
    }
    in_ECX[4] = iVar10;
    in_ECX[5] = 10;
  }
  if (in_ECX[7] == 3) {
LAB_0053c1d4:
    iVar10 = 0;
    if (0 < (int)in_ECX[7]) {
      do {
        *(undefined1 *)(iVar10 + in_ECX[6]) = 1;
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)in_ECX[7]);
    }
    in_ECX[8] = 1;
    in_ECX[9] = 0;
    in_ECX[10] = 0;
    iVar10 = 0;
    do {
      *(undefined4 *)(iVar10 + in_ECX[4]) = 0;
      *(undefined4 *)(iVar10 + 4 + in_ECX[4]) = 0;
      *(undefined4 *)(iVar10 + 0xc + in_ECX[4]) = 0;
      *(undefined4 *)(iVar10 + 8 + in_ECX[4]) = 0;
      *(undefined4 *)(iVar10 + 0x10 + in_ECX[4]) = 0;
      *(undefined4 *)(iVar10 + 0x14 + in_ECX[4]) = 0x3f800000;
      *(undefined4 *)(iVar10 + 0x18 + in_ECX[4]) = 0;
      *(undefined4 *)(iVar10 + 0x1c + in_ECX[4]) = 0;
      *(undefined4 *)(iVar10 + 0x24 + in_ECX[4]) = 0;
      *(undefined4 *)(iVar10 + 0x20 + in_ECX[4]) = 0;
      *(undefined4 *)(iVar10 + 0x28 + in_ECX[4]) = 0;
      *(undefined4 *)(iVar10 + 0x2c + in_ECX[4]) = 0x3f800000;
      puVar11 = (undefined4 *)(iVar10 + 0x30 + in_ECX[4]);
      *puVar11 = 0;
      puVar11[1] = 0x3f800000;
      puVar11[2] = 0;
      puVar11[3] = 0x3f800000;
      *(undefined4 *)(iVar10 + 0x40 + in_ECX[4]) = 0x3fbde44e;
      *(undefined4 *)(iVar10 + 0x44 + in_ECX[4]) = 0x3fe38e39;
      iVar10 = iVar10 + 0x50;
    } while (iVar10 < 800);
    ExceptionList = local_1c;
    return;
  }
  iVar10 = Mem_AllocWithTlsHeap(3,DAT_011e86e0);
  if (iVar10 == 0) {
    std::exception::exception((exception *)local_38,&PTR_s_bad_allocation_010f2c6c,1);
    local_38[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_38,(ThrowInfo *)&DAT_01050758);
  }
  if (in_ECX[6] == 0) {
    in_ECX[6] = iVar10;
    in_ECX[7] = 3;
    if (in_ECX[7] != 3) {
      if (in_ECX[6] != 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(in_ECX[6],DAT_011e86d8);
      }
      in_ECX[7] = 3;
      iVar10 = Mem_AllocWithTlsHeap(3,DAT_011e86e0);
      if (iVar10 == 0) {
        std::exception::exception((exception *)local_2c,&PTR_s_bad_allocation_010f2c6c,1);
        local_2c[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_2c,(ThrowInfo *)&DAT_01050758);
      }
      in_ECX[6] = iVar10;
    }
    goto LAB_0053c1d4;
  }
  iVar9 = in_ECX[7];
  if (iVar9 < 4) {
    if (iVar9 == 0) goto LAB_0053c15f;
  }
  else {
    iVar9 = 3;
  }
  do {
    iVar6 = iVar9 + -1;
    iVar9 = iVar9 + -1;
    *(undefined1 *)(iVar10 + iVar9) = *(undefined1 *)(iVar6 + in_ECX[6]);
  } while (iVar9 != 0);
LAB_0053c15f:
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[6],DAT_011e86d8);
}



// 0053c2e0  Free_WithDecodedHook

/* AI name (med): calls helper, then DecodePointer hook */

void Free_WithDecodedHook(undefined4 param_1)

{
  code *pcVar1;
  
  List_ForEachFilteredRemove(param_1);
  pcVar1 = DecodePointer(DAT_012798a0);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1);
  }
  return;
}



// 0053c3f0  w_memset

void w_memset(void)

{
  DAT_012799a4 = 0;
  memset(&DAT_01279a28,0,0x40);
  return;
}



// 0053c530  Class_ReleaseOwnedPtr

/* AI name (med): frees owned pointer if nonzero */

void Class_ReleaseOwnedPtr(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 0053c580  Table_LookupHandle

/* AI name (med): Looks up handle table entry by index */

undefined4 Table_LookupHandle(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0053c7b0  Obj_FreeBuffers2

/* AI name (med): frees two owned buffer pointers if set */

void Obj_FreeBuffers2(void)

{
  int *in_ECX;
  
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
  }
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 0053c7e0  Global_DestroyIfSet

/* AI name (med): releases global object via vfunc, clears */

void Global_DestroyIfSet(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = DAT_0127989c;
  if (DAT_0127989c == 0) {
    return;
  }
  piVar1 = (int *)Table_LookupHandle();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))();
    iVar2 = DAT_0127989c;
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(iVar2,DAT_011e86d8);
}



// 0053c990  Class_FreeMembers

/* AI name (med): frees members and optional scalar delete */

void Class_FreeMembers(byte param_1)

{
  int *in_ECX;
  
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
  }
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0053c9e0  Vec2_ResizeFill

/* AI name (med): Resizes two int arrays with bad_alloc and fill */

void Vec2_ResizeFill(uint param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e381b3;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  local_4 = 1;
  if (param_1 != in_ECX[1]) {
    if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
    }
    if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
    }
    in_ECX[1] = param_1;
    iVar2 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)param_1 * 4),&DAT_011e86e0,uVar1);
    *in_ECX = iVar2;
  }
  iVar2 = 0;
  if (0 < in_ECX[1]) {
    do {
      *(undefined4 *)(*in_ECX + iVar2 * 4) = param_2;
      iVar2 = iVar2 + 1;
    } while (iVar2 < in_ECX[1]);
  }
  if (param_1 != in_ECX[3]) {
    if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
    }
    if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
    }
    in_ECX[3] = param_1;
    iVar2 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)param_1 * 4),&DAT_011e86e0,uVar1);
    in_ECX[2] = iVar2;
  }
  iVar2 = 0;
  if (0 < in_ECX[3]) {
    do {
      *(undefined4 *)(in_ECX[2] + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < in_ECX[3]);
  }
  ExceptionList = local_c;
  return;
}



// 0053cb20  std::bad_alloc::ctor_dtor

int std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  bool bVar2;
  undefined **local_c [3];
  
  iVar1 = DAT_012798a8 + 1;
  bVar2 = DAT_012798a8 == 0;
  DAT_012798a8 = iVar1;
  if (bVar2) {
    DAT_012798a0 = DAT_01277958;
    DAT_01277958 = EncodePointer(Free_WithDecodedHook);
    ::Stub_Empty();
    Stub_Empty_0057de00();
    iVar1 = Mem_AllocWithTlsHeap(0x10,DAT_01279910);
    if (iVar1 == 0) {
      std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2c9c,1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
    DAT_01279a68 = Vec2_ResizeFill(DAT_01101268,0);
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    Global_ResetFlag_0053a380();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
  }
  return DAT_012798a8;
}



// 0053cc90  Subsystems_ShutdownAll

/* AI name (med): refcount to zero, calls about forty shutdown routines */

int Subsystems_ShutdownAll(void)

{
  DAT_012798a8 = DAT_012798a8 + -1;
  if (DAT_012798a8 == 0) {
    Cleanup_DeleteGlobalObj_1279ac4();
    ReleaseGlobalPtr_00539000();
    Global_ReleaseSingleton_005694a0();
    Global_ReleaseSingletonD();
    Global_ReleaseSingleton_012799B8();
    Global_ReleaseObj01279B68();
    Shutdown_ReleaseGlobalObj();
    Global_ReleaseInstance_0056dfb0();
    Global_ReleaseSingletonD();
    Global_ReleaseObject_00546a60();
    Global_ReleaseObj01279B7C();
    Global_ReleaseSingletons_Pair();
    Global_ReleasePtr_01279b84();
    Global_ReleaseInstanceC();
    Global_ReleaseComObjC();
    Global_ReleaseObj012799BC();
    Global_ReleaseSingleton();
    Global_ReleaseDtor_2();
    Singleton_ReleaseC();
    Global_ReleaseObj01279b38();
    Singleton_Release_01279b98();
    Global_ReleaseObj01279B9C();
    Global_ReleaseObj01279BA0();
    Shutdown_ReleaseDat01279ba4();
    Shutdown_ReleaseDat01279ba8();
    Global_ReleaseObj01279BAC();
    Singleton_Destroy3();
    Shutdown_ReleaseGlobal279bd4();
    Global_ReleaseSlot9a8();
    Stub_NoOp();
    Global_ReleaseSingleton();
    Global_ReleaseObjectD();
    Vec_DestroyGlobalsAndRelease();
    Singleton_DestroyD();
    Global_ReleaseSlotbdc();
    Global_ReleaseAndNull_C();
    Shutdown_ReleaseGlobalObj();
    Global_ReleaseAndNull_B();
    Global_ReleaseSlotb48();
    Shutdown_ReleaseGlobalObj2();
    Global_FreeListHead();
    Global_ReleaseObj012799B4();
    Stub_NoOp_57de10();
    Stub_NoOp();
    if (DAT_01279a68 != (int *)0x0) {
      if (DAT_01279a68[2] != 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(DAT_01279a68[2],DAT_011e86d8);
      }
      if (*DAT_01279a68 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(DAT_01279a68,DAT_011e86d8);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*DAT_01279a68,DAT_011e86d8);
    }
    DAT_01277958 = DAT_012798a0;
  }
  return DAT_012798a8;
}



// 0053cdd0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_6664;
  undefined1 local_6660 [24];
  int local_6648;
  int local_6634;
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e381f1;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6664;
  uVar1 = DAT_01106d90 ^ (uint)(local_6660 + -8);
  ExceptionList = &local_c;
  String_AssignCStr("global.config");
  puVar4 = DAT_0127989c;
  local_4 = 0;
  if (DAT_0127989c != (undefined4 *)0x0) {
    piVar2 = (int *)Table_LookupHandle();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x1c))();
      puVar4 = DAT_0127989c;
    }
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(puVar4,DAT_011e86d8);
  }
  if (DAT_0126de9c == 0) {
    if (local_6664 == 0) goto LAB_0053cfae;
    iVar3 = InterlockedDecrement((LONG *)(local_6664 + -4));
  }
  else {
    IO::Resource::ctor_dtor(local_6664,0,1);
    local_4._0_1_ = 1;
    if ((local_6634 != 0) && (local_6648 != 0)) {
      Sync_LockedDispatch(1);
      ctor_dtor(uVar1);
      local_4._0_1_ = 2;
      DAT_0127989c = (undefined4 *)std::bad_alloc::ctor_dtor(4);
      if (DAT_0127989c == (undefined4 *)0x0) {
        DAT_0127989c = (undefined4 *)0x0;
      }
      else {
        *DAT_0127989c = 0;
      }
      iVar3 = Serial_CreateObjectFromClass(local_6660,&local_6628,4,DAT_01279894);
      if (iVar3 == 0) {
        *DAT_0127989c = 0;
      }
      else {
        *DAT_0127989c = *(undefined4 *)(iVar3 + 4);
      }
      local_4._0_1_ = 1;
      local_6628 = vftable;
      if (local_6624 != (void *)0x0) {
        _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
      }
    }
    local_4 = (uint)local_4._1_3_ << 8;
    IO::Stream::ctor_dtor();
    if (local_6664 == 0) goto LAB_0053cfae;
    iVar3 = InterlockedDecrement((LONG *)(local_6664 + -4));
  }
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_6664 + -4,DAT_011e86d8);
  }
LAB_0053cfae:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6664);
  return;
}



// 0053cfe0  Connect_EnsureInitAndGet

/* AI name (med): ensures init then returns connection state */

undefined4 Connect_EnsureInitAndGet(void)

{
  undefined4 uVar1;
  
  if (DAT_0127989c != 0) {
    uVar1 = Table_LookupHandle();
    return uVar1;
  }
  Connect::ParamErrorBase::ctor_dtor();
  if (DAT_0127989c == 0) {
    return 0;
  }
  uVar1 = Table_LookupHandle();
  return uVar1;
}



// 0053d010  Global_ReleaseSingletons_Pair

/* AI name (med): deletes two global objects via vtable, nulls both */

void Global_ReleaseSingletons_Pair(void)

{
  if (DAT_01279920 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279920)(1);
  }
  DAT_01279920 = (undefined4 *)0x0;
  if (DAT_01279928 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279928)(1);
  }
  DAT_01279928 = (undefined4 *)0x0;
  return;
}



// 0053d060  Elemental::Camera::vf01

void Elemental::Camera::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279920);
  Group::vf01(param_1,uVar1,param_3);
  return;
}



// 0053d090  Elemental::Group::vf02
// (thunk/external - skipped)

// 0053d0a0  Link_SetParentPointer

/* AI name (med): Stores this in +0x160 and back-pointer in parameter */

void Link_SetParentPointer(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x160) = param_1;
  *(int *)(param_1 + 0xc) = in_ECX;
  return;
}



// 0053d100  Elemental::Camera::vf1D

void Elemental::Camera::vf1D(void)

{
  return;
}



// 0053d110  Elemental::Camera::vf26

void Elemental::Camera::vf26(void)

{
  return;
}



// 0053d120  Elemental::Camera::vf28

void Elemental::Camera::vf28(int *param_1)

{
  int *in_ECX;
  
  (**(code **)(*param_1 + 8))();
  (**(code **)(*in_ECX + 0x98))(param_1);
  return;
}



// 0053d210  Wrap_PoolReleaseNodes

/* AI guess (low): Wrap_Call480D20 - thin wrapper calling one routine
   AI guess (low): Wrap_PoolReleaseNodes2 - thin wrapper calling Pool_ReleaseNodes
   AI name (med): Single forward to Pool_ReleaseNodes */

void Wrap_PoolReleaseNodes(void)

{
  Pool_ReleaseNodes();
  return;
}



// 0053d3b0  Singleton_InitVec3Default

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Lazy init static vector (0,0,1.0) on first call */

undefined4 * Singleton_InitVec3Default(void)

{
  if ((_DAT_01279938 & 1) == 0) {
    _DAT_01279938 = _DAT_01279938 | 1;
    DAT_0127992c = 0;
    DAT_01279930 = 0;
    DAT_01279934 = 0x3f800000;
  }
  return &DAT_0127992c;
}



// 0053d3f0  Singleton_GetDefaultVector

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): lazy init global default vector constants */

undefined4 * Singleton_GetDefaultVector(void)

{
  if ((_DAT_01279948 & 1) == 0) {
    _DAT_01279948 = _DAT_01279948 | 1;
    DAT_0127993c = 0x80000000;
    DAT_01279940 = 0x80000000;
    DAT_01279944 = 0xbf800000;
  }
  return &DAT_0127993c;
}



// 0053d440  Singleton_GetDefaultVec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Lazily initializes static vector to (0,1,0) */

undefined4 * Singleton_GetDefaultVec(void)

{
  if ((_DAT_01279958 & 1) == 0) {
    _DAT_01279958 = _DAT_01279958 | 1;
    DAT_0127994c = 0;
    DAT_01279950 = 0x3f800000;
    DAT_01279954 = 0;
  }
  return &DAT_0127994c;
}



// 0053d580  Timer_InitDefaults

/* AI guess (low): Unk_SetDefaultsAndInit - Stores constant float field then calls init
   AI guess (low): Timer_InitDefaults - stores constant float field then calls Timer init
   AI name (med): Stores constant float field then calls timer tick */

void Timer_InitDefaults(void)

{
  int in_ECX;
  
  *(undefined8 *)(in_ECX + 0x40) = 0x3fa1111120000000;
  Timer_AccumulateAndTick();
  return;
}



// 0053d8a0  Table_GetRecordFields

/* AI name (med): reads four fields from indexed 0x60-byte record */

void Table_GetRecordFields
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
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



// 0053d970  Elemental::Camera::vf1B

void Elemental::Camera::vf1B(void)

{
  int in_ECX;
  
  *(undefined1 **)(in_ECX + 0x70) = &LAB_0053d0f0;
  return;
}



// 0053d9c0  Class_FreeMember0x0Alt

/* AI name (med): Frees owned pointer at member offset 0 if set */

void Class_FreeMember0x0Alt(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 0053db40  Mat4_Copy

/* AI name (med): copies 16 dwords with reordering */

void Mat4_Copy(undefined4 *param_1)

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
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 *in_ECX;
  
  uVar1 = param_1[3];
  uVar2 = param_1[4];
  uVar3 = param_1[5];
  uVar4 = param_1[6];
  uVar5 = param_1[7];
  uVar6 = param_1[8];
  uVar7 = param_1[9];
  uVar8 = param_1[10];
  uVar9 = param_1[0xb];
  uVar10 = param_1[0xc];
  uVar11 = param_1[1];
  uVar12 = param_1[0xd];
  uVar13 = param_1[2];
  uVar14 = param_1[0xe];
  uVar15 = param_1[0xf];
  *in_ECX = *param_1;
  in_ECX[1] = uVar11;
  in_ECX[2] = uVar13;
  in_ECX[3] = uVar1;
  in_ECX[4] = uVar2;
  in_ECX[5] = uVar3;
  in_ECX[6] = uVar4;
  in_ECX[7] = uVar5;
  in_ECX[8] = uVar6;
  in_ECX[9] = uVar7;
  in_ECX[10] = uVar8;
  in_ECX[0xb] = uVar9;
  in_ECX[0xc] = uVar10;
  in_ECX[0xe] = uVar14;
  in_ECX[0xd] = uVar12;
  in_ECX[0xf] = uVar15;
  return;
}



// 0053e030  Generic::FrameClock::vf00

void Generic::FrameClock::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  Clock::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0053e0c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  LONG LVar4;
  int local_30;
  undefined **local_2c;
  undefined4 *local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38244;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_24 + -4);
  ExceptionList = &local_c;
  local_2c = (undefined **)0x0;
  piVar2 = (int *)Mem_AllocWithTlsHeap(0x58,DAT_01279910);
  if (piVar2 == (int *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010f2ca0,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  Generic::Clock::ctor_dtor(DAT_0126dee8);
  piVar2[10] = 0;
  piVar2[0xb] = 0;
  piVar2[0xc] = 0;
  piVar2[0xd] = 0;
  piVar2[0x10] = 0;
  piVar2[0x11] = 0;
  piVar2[0x12] = 0;
  piVar2[0x13] = 0;
  *piVar2 = (int)Generic::FrameClock::vftable;
  piVar2[0xe] = 0;
  piVar2[0xf] = 0x3ff00000;
  piVar2[0x14] = 0;
  piVar2[0x15] = 0x3fd00000;
  DAT_01279928 = piVar2;
  (**(code **)(*piVar2 + 4))(uVar1);
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2ca0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_28 = puVar3;
  WString_Assign(L"Elemental::Camera");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_2c = (undefined **)0x1;
  Connect::ClassData::ctor_dtor(&local_30,DAT_01279b84,7,4,0,&DAT_00f280dc);
  *puVar3 = Connect::NodeClassData::vftable;
  puVar3[8] = 0;
  DAT_01279920 = puVar3;
  if (local_30 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_30 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_30 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0053e250  Dtor_FreeOwnedPtrAt8

/* AI name (med): Frees pointer at offset 8 if set */

void Dtor_FreeOwnedPtrAt8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 0053e270  Elemental::Camera::ctor_dtor

void Elemental::Camera::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e38292;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 3;
  TableRef_ReleaseEntry(uVar1);
  if (in_ECX[0x60] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x60],DAT_011e86d8);
  }
  if (in_ECX[0x5d] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x5d],DAT_011e86d8);
  }
  if (in_ECX[0x59] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x59],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Group::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 0053e320  Elemental::Camera::vf29

void Elemental::Camera::vf29(void)

{
  return;
}



// 0053e330  Elemental::Camera::vf2A

void Elemental::Camera::vf2A(void)

{
  return;
}



// 0053e340  Elemental::Camera::vf2B

void Elemental::Camera::vf2B(void)

{
  return;
}



// 0053e350  Elemental::Camera::vf2C

void Elemental::Camera::vf2C(void)

{
  return;
}



// 0053e360  Elemental::Camera::vf2D

void Elemental::Camera::vf2D(void)

{
  return;
}



// 0053e370  Elemental::Camera::vf2E

void Elemental::Camera::vf2E(void)

{
  return;
}



// 0053e380  Elemental::Camera::vf2F

void Elemental::Camera::vf2F(void)

{
  return;
}



// 0053e390  Elemental::Camera::vf30

void Elemental::Camera::vf30(void)

{
  return;
}



// 0053e3a0  Camera_SetupOrthoViewport

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): builds ortho matrix and viewport transform */

void Camera_SetupOrthoViewport
               (undefined4 param_1,undefined4 param_2,float param_3,float param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int in_ECX;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fStack_8;
  float fStack_4;
  
  iVar11 = param_5 * 0x60 + *(int *)(in_ECX + 0x164);
  *(float *)(iVar11 + 0x40) = param_3 / param_4;
  *(undefined4 *)(iVar11 + 0x5c) = 0xbf800000;
  *(undefined4 *)(iVar11 + 0x54) = param_1;
  *(undefined4 *)(iVar11 + 0x58) = param_2;
  D3DXMatrixOrthoLH(iVar11,param_3,param_4,param_1,param_2);
  *(float *)(iVar11 + 0x48) = fStack_8 * 0.5;
  *(float *)(iVar11 + 0x44) = (-0.0 - fStack_8) * 0.5;
  *(float *)(iVar11 + 0x4c) = fStack_4 * 0.5;
  *(float *)(iVar11 + 0x50) = (-0.0 - fStack_4) * 0.5;
  if (param_5 == 0) {
    Basis_BuildFromPoints
              (fStack_8 * 0.5,fStack_4 * 0.5,*(undefined4 *)(iVar11 + 0x54),
               *(undefined4 *)(iVar11 + 0x58));
    *(undefined4 *)(*(int *)(in_ECX + 0x180) + 0xc) = *(undefined4 *)(iVar11 + 0x54);
    if ((_DAT_01279948 & 1) == 0) {
      _DAT_01279948 = _DAT_01279948 | 1;
      DAT_0127993c = 0x80000000;
      DAT_01279940 = 0x80000000;
      DAT_01279944 = 0xbf800000;
    }
    puVar6 = *(undefined4 **)(in_ECX + 0x180);
    *puVar6 = DAT_0127993c;
    puVar6[1] = DAT_01279940;
    puVar6[2] = DAT_01279944;
    puVar6[7] = -0.0 - *(float *)(iVar11 + 0x58);
    if ((_DAT_01279938 & 1) == 0) {
      _DAT_01279938 = _DAT_01279938 | 1;
      DAT_0127992c = 0;
      DAT_01279930 = 0;
      DAT_01279934 = 0x3f800000;
    }
    iVar7 = *(int *)(in_ECX + 0x180);
    *(undefined4 *)(iVar7 + 0x10) = DAT_0127992c;
    *(undefined4 *)(iVar7 + 0x14) = DAT_01279930;
    *(undefined4 *)(iVar7 + 0x18) = DAT_01279934;
    fVar1 = *(float *)(iVar11 + 0x4c);
    fVar2 = *(float *)(iVar11 + 0x48);
    fVar3 = *(float *)(iVar11 + 0x50);
    fVar4 = *(float *)(iVar11 + 0x58);
    fVar5 = *(float *)(iVar11 + 0x54);
    fVar12 = -0.0 - *(float *)(iVar11 + 0x44);
    *(undefined4 *)(iVar7 + 0x2c) = 0;
    fVar8 = fVar5 - fVar5;
    fVar4 = fVar4 - fVar5;
    fVar14 = fVar4 * (fVar1 - fVar3) - fVar8 * (fVar1 - fVar1);
    fVar16 = fVar8 * (fVar12 - fVar12) - fVar4 * (fVar12 - fVar12);
    fVar9 = (fVar1 - fVar1) * (fVar12 - fVar12) - (fVar1 - fVar3) * (fVar12 - fVar12);
    fVar10 = SQRT(fVar16 * fVar16 + fVar14 * fVar14 + fVar9 * fVar9);
    if (0.0001 < ABS(fVar10 - 0.0)) {
      fVar10 = 1.0 / fVar10;
      *(float *)(iVar7 + 0x24) = fVar16 * fVar10;
      *(float *)(iVar7 + 0x20) = fVar14 * fVar10;
      *(float *)(iVar7 + 0x28) = fVar9 * fVar10;
      *(float *)(iVar7 + 0x2c) =
           -0.0 - (fVar16 * fVar10 * fVar3 + fVar14 * fVar10 * fVar12 + fVar9 * fVar10 * fVar5);
    }
    fVar14 = *(float *)(iVar11 + 0x50);
    fVar16 = *(float *)(iVar11 + 0x4c);
    fVar13 = -0.0 - *(float *)(iVar11 + 0x48);
    *(undefined4 *)(iVar7 + 0x3c) = 0;
    fVar9 = fVar14 - fVar16;
    fVar2 = (-0.0 - fVar2) - fVar13;
    fVar14 = fVar3 - fVar14;
    fVar10 = fVar4 * fVar9 - fVar14 * fVar8;
    fVar15 = fVar8 * fVar2 - fVar4 * (fVar13 - fVar13);
    fVar14 = fVar14 * (fVar13 - fVar13) - fVar9 * fVar2;
    fVar9 = SQRT(fVar15 * fVar15 + fVar10 * fVar10 + fVar14 * fVar14);
    if (0.0001 < ABS(fVar9 - 0.0)) {
      fVar9 = 1.0 / fVar9;
      *(float *)(iVar7 + 0x30) = fVar10 * fVar9;
      *(float *)(iVar7 + 0x34) = fVar15 * fVar9;
      *(float *)(iVar7 + 0x38) = fVar14 * fVar9;
      *(float *)(iVar7 + 0x3c) =
           -0.0 - (fVar15 * fVar9 * fVar16 + fVar10 * fVar9 * fVar13 + fVar14 * fVar9 * fVar5);
    }
    fVar14 = *(float *)(iVar11 + 0x4c);
    fVar15 = -0.0 - *(float *)(iVar11 + 0x44);
    *(undefined4 *)(iVar7 + 0x4c) = 0;
    fVar13 = fVar13 - fVar15;
    fVar9 = fVar14 - fVar16;
    fVar1 = fVar1 - fVar14;
    fVar14 = fVar4 * fVar9 - fVar1 * fVar8;
    fVar10 = fVar8 * fVar2 - fVar4 * fVar13;
    fVar1 = fVar1 * fVar13 - fVar9 * fVar2;
    fVar2 = SQRT(fVar14 * fVar14 + fVar10 * fVar10 + fVar1 * fVar1);
    if (0.0001 < ABS(fVar2 - 0.0)) {
      fVar2 = 1.0 / fVar2;
      *(float *)(iVar7 + 0x40) = fVar14 * fVar2;
      *(float *)(iVar7 + 0x44) = fVar10 * fVar2;
      *(float *)(iVar7 + 0x48) = fVar1 * fVar2;
      *(float *)(iVar7 + 0x4c) =
           -0.0 - (fVar10 * fVar2 * fVar16 + fVar14 * fVar2 * fVar15 + fVar1 * fVar2 * fVar5);
    }
    fVar1 = *(float *)(iVar11 + 0x50);
    fVar14 = -0.0 - *(float *)(iVar11 + 0x44);
    fVar16 = -0.0 - *(float *)(iVar11 + 0x48);
    *(undefined4 *)(iVar7 + 0x5c) = 0;
    fVar2 = fVar14 - fVar16;
    fVar12 = fVar12 - fVar14;
    fVar14 = fVar4 * (fVar1 - fVar1) - (fVar3 - fVar1) * fVar8;
    fVar4 = fVar8 * fVar12 - fVar4 * fVar2;
    fVar2 = (fVar3 - fVar1) * fVar2 - (fVar1 - fVar1) * fVar12;
    fVar3 = SQRT(fVar14 * fVar14 + fVar4 * fVar4 + fVar2 * fVar2);
    if (0.0001 < ABS(fVar3 - 0.0)) {
      fVar3 = 1.0 / fVar3;
      *(float *)(iVar7 + 0x54) = fVar4 * fVar3;
      *(float *)(iVar7 + 0x50) = fVar14 * fVar3;
      *(float *)(iVar7 + 0x58) = fVar2 * fVar3;
      *(float *)(iVar7 + 0x5c) =
           -0.0 - (fVar4 * fVar3 * fVar1 + fVar14 * fVar3 * fVar16 + fVar2 * fVar3 * fVar5);
    }
  }
  return;
}



// 0053eeb0  Camera_BuildPerspective

/* AI name (high): D3DXMatrixPerspectiveLH call with frustum math */

void Camera_BuildPerspective(float param_1,float param_2,float *param_3,float param_4,int param_5)

{
  int iVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  float10 fVar6;
  float fStack_38;
  undefined4 uStack_34;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (((0.0001 <= param_2) && (0.0001 <= *param_3)) && (0.0001 <= param_2 - param_1)) {
    iVar5 = param_5 * 0x60 + *(int *)(in_ECX + 0x164);
    *(float *)(iVar5 + 0x40) = param_4;
    *(float *)(iVar5 + 0x5c) = *param_3;
    *(float *)(iVar5 + 0x54) = param_1;
    *(float *)(iVar5 + 0x58) = param_2;
    uStack_34 = 7.70825e-39;
    fVar6 = (float10)_CItan();
    fVar2 = param_1 * (float)fVar6;
    uStack_34 = param_2;
    fStack_38 = param_1;
    D3DXMatrixPerspectiveLH(iVar5,fVar2 + fVar2,(fVar2 / param_4) * 2.0);
    *(float *)(iVar5 + 0x44) = -fStack_10;
    *(float *)(iVar5 + 0x48) = fStack_10;
    *(float *)(iVar5 + 0x4c) = fStack_4;
    *(float *)(iVar5 + 0x50) = -0.0 - fStack_4;
    if (param_5 == 0) {
      Geom_BuildPlaneBasis
                (fStack_10,fStack_4,*(undefined4 *)(iVar5 + 0x54),*(undefined4 *)(iVar5 + 0x58));
      *(undefined4 *)(*(int *)(in_ECX + 0x180) + 0xc) = *(undefined4 *)(iVar5 + 0x54);
      puVar4 = *(undefined4 **)(in_ECX + 0x180);
      puVar3 = (undefined4 *)Singleton_GetDefaultVector();
      *puVar4 = *puVar3;
      puVar4[1] = puVar3[1];
      puVar4[2] = puVar3[2];
      *(float *)(*(int *)(in_ECX + 0x180) + 0x1c) = -0.0 - *(float *)(iVar5 + 0x58);
      iVar1 = *(int *)(in_ECX + 0x180);
      puVar4 = (undefined4 *)Singleton_InitVec3Default();
      *(undefined4 *)(iVar1 + 0x10) = *puVar4;
      *(undefined4 *)(iVar1 + 0x14) = puVar4[1];
      *(undefined4 *)(iVar1 + 0x18) = puVar4[2];
      fStack_18 = *(float *)(iVar5 + 0x54);
      fVar2 = (fStack_18 + 100.0) / fStack_18;
      fStack_8 = *(float *)(iVar5 + 0x48) * fVar2;
      fStack_1c = *(float *)(iVar5 + 0x4c);
      fStack_10 = fStack_1c * fVar2;
      uStack_34 = *(float *)(iVar5 + 0x50) * fVar2;
      fStack_38 = -0.0 - *(float *)(iVar5 + 0x44) * fVar2;
      fStack_20 = -0.0 - *(float *)(iVar5 + 0x44);
      fStack_c = uStack_34;
      fStack_4 = fStack_38;
      Plane_FromThreePoints(&fStack_20,(int)register0x00000010 + -0x2c,&fStack_38);
      fStack_38 = -0.0 - fStack_8;
      fStack_20 = -0.0 - *(float *)(iVar5 + 0x48);
      uStack_34 = fStack_10;
      fStack_8 = fStack_38;
      Plane_FromThreePoints(&fStack_20,(int)register0x00000010 + -0x2c,&fStack_38);
      fStack_38 = fStack_4;
      Plane_FromThreePoints(&fStack_20,(int)register0x00000010 + -0x2c,&fStack_38);
      fStack_1c = *(float *)(iVar5 + 0x50);
      fStack_38 = fStack_8;
      uStack_34 = fStack_c;
      Plane_FromThreePoints(&fStack_20,(int)register0x00000010 + -0x2c,&fStack_38);
      return;
    }
  }
  return;
}



// 0053f2a0  Geom_TryComputeArcSpan

/* AI name (med): Computes arc angle via asin and calls helper */

undefined4 Geom_TryComputeArcSpan(float param_1,float param_2,undefined4 param_3)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = (int)param_1;
  if (param_2 + 0.0001 < *(float *)((int)param_1 + 0xc)) {
    return 0;
  }
  param_1 = *(float *)((int)param_1 + 0xc) / param_2;
  fVar2 = (float10)_CIasin();
  param_1 = (float)fVar2 + (float)fVar2;
  Camera_BuildPerspective
            (param_2 - *(float *)(iVar1 + 0xc),*(float *)(iVar1 + 0xc) + param_2,&param_1,0x3f800000
             ,param_3);
  return 1;
}



// 0053f350  Class_SetFieldAndNotifyAll

/* AI name (med): Sets field then loops children calling helper */

void Class_SetFieldAndNotifyAll(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  *(undefined4 *)(in_ECX + 0x188) = param_1;
  if (0 < *(int *)(in_ECX + 0x168)) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)(in_ECX + 0x164) + iVar2;
      Camera_BuildPerspective
                (*(undefined4 *)(iVar1 + 0x54),*(undefined4 *)(iVar1 + 0x58),iVar1 + 0x5c,
                 *(undefined4 *)(*(int *)(in_ECX + 0x164) + 0x40 + iVar2),iVar3);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x60;
    } while (iVar3 < *(int *)(in_ECX + 0x168));
  }
  return;
}



// 0053f3b0  Elemental::Camera::vf27

undefined4 Elemental::Camera::vf27(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  
  Table_ZeroNonPositive();
  (**(code **)(*in_ECX + 0x94))(param_1);
  iVar2 = Pool_AllocateSlotIndex(in_ECX);
  if (iVar2 == 0) {
    return 0;
  }
  Obj_InitOnce(param_1);
  uVar3 = Handle_ResolveSelf();
  *(undefined4 *)(param_1 + 0x1f8) = uVar3;
  *(char *)(param_1 + 0x1fc) = (char)in_ECX[0x113];
  *(undefined8 *)(param_1 + 0x200) = *(undefined8 *)(in_ECX + 0x7c);
  iVar5 = 0;
  *(undefined8 *)(param_1 + 0x208) = *(undefined8 *)(in_ECX + 0x7e);
  if (0 < in_ECX[0x5b]) {
    do {
      puVar1 = (uint *)(in_ECX[0x5d] + iVar5 * 4);
      uVar4 = *puVar1 & 0xffff;
      if (((&DAT_011e8cf4)[uVar4 * 2] == *puVar1) && ((&DAT_011e8cf0)[uVar4 * 2] != 0)) {
        Obj_ReleaseVf74((&DAT_011e8cf0)[uVar4 * 2],iVar2);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < in_ECX[0x5b]);
  }
  DAT_01279924 = DAT_01279924 + 1;
  return 1;
}



// 0053f4b0  Projection_ComputeBounds

/* AI name (med): Projects transformed points, min/max bounds (body truncated) */

void Projection_ComputeBounds(float *param_1,float *param_2,float *param_3)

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
  float *pfVar21;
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
  int in_ECX;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = *(float *)(in_ECX + 0xa8);
  fVar5 = *(float *)(in_ECX + 0x9c);
  fVar6 = *(float *)(in_ECX + 0xa0);
  fVar10 = fVar1 * *(float *)(in_ECX + 0x90) + *(float *)(in_ECX + 0x94) * fVar2 +
           *(float *)(in_ECX + 0x98) * fVar3;
  fVar7 = *(float *)(in_ECX + 0xac);
  fVar8 = *(float *)(in_ECX + 0xb0);
  fVar9 = *(float *)(in_ECX + 0xa4);
  *param_2 = 3.4028235e+38;
  param_2[1] = 3.4028235e+38;
  param_2[2] = 3.4028235e+38;
  *param_3 = -3.4028235e+38;
  param_3[1] = -3.4028235e+38;
  param_3[2] = -3.4028235e+38;
  fVar4 = *(float *)(*(int *)(in_ECX + 0x164) + 0x54) /
          (fVar4 * fVar1 + fVar7 * fVar2 + fVar8 * fVar3);
  *param_2 = (fVar10 - param_1[3]) * fVar4;
  fVar1 = fVar1 * fVar5 + fVar6 * fVar2 + fVar9 * fVar3;
  param_2[1] = (fVar1 - param_1[3]) * fVar4;
  param_2[2] = *(float *)(*(int *)(in_ECX + 0x164) + 0x54);
  *param_3 = (param_1[3] + fVar10) * fVar4;
  param_3[1] = (param_1[3] + fVar1) * fVar4;
  fVar1 = *(float *)(*(int *)(in_ECX + 0x164) + 0x54);
  param_3[2] = fVar1;
  pfVar21 = *(float **)(in_ECX + 0x164);
  fVar2 = param_2[1];
  fVar3 = *param_2;
  fVar4 = param_2[2];
  fVar22 = pfVar21[4] * fVar2 + *pfVar21 * fVar3 + pfVar21[8] * fVar4 + pfVar21[0xc];
  fVar23 = pfVar21[1] * fVar3 + pfVar21[5] * fVar2 + pfVar21[9] * fVar4 + pfVar21[0xd];
  fVar24 = pfVar21[2] * fVar3 + pfVar21[6] * fVar2 + pfVar21[10] * fVar4 + pfVar21[0xe];
  fVar5 = param_3[1];
  fVar25 = pfVar21[3] * fVar3 + pfVar21[7] * fVar2 + pfVar21[0xb] * fVar4 + pfVar21[0xf];
  fVar26 = pfVar21[4] * fVar5 + *param_3 * *pfVar21 + pfVar21[8] * fVar1 + pfVar21[0xc];
  fVar27 = pfVar21[1] * *param_3 + pfVar21[5] * fVar5 + pfVar21[9] * fVar1 + pfVar21[0xd];
  fVar28 = pfVar21[2] * *param_3 + pfVar21[6] * fVar5 + pfVar21[10] * fVar1 + pfVar21[0xe];
  fVar29 = pfVar21[3] * *param_3 + pfVar21[7] * fVar5 + pfVar21[0xb] * fVar1 + pfVar21[0xf];
  fVar1 = *(float *)(in_ECX + 0x1c4);
  fVar2 = *(float *)(in_ECX + 0x1b4);
  fVar3 = *(float *)(in_ECX + 0x1d4);
  fVar4 = *(float *)(in_ECX + 0x1e4);
  fVar5 = *(float *)(in_ECX + 0x1c8);
  fVar6 = *(float *)(in_ECX + 0x1b8);
  fVar7 = *(float *)(in_ECX + 0x1d8);
  fVar8 = *(float *)(in_ECX + 0x1e8);
  fVar9 = *(float *)(in_ECX + 0x1b0);
  fVar10 = *(float *)(in_ECX + 0x1c0);
  fVar30 = *(float *)(in_ECX + 0x1cc) * fVar23 + *(float *)(in_ECX + 0x1bc) * fVar22 +
           *(float *)(in_ECX + 0x1dc) * fVar24 + *(float *)(in_ECX + 0x1ec) * fVar25;
  fVar11 = *(float *)(in_ECX + 0x1d0);
  fVar12 = *(float *)(in_ECX + 0x1e0);
  fVar13 = *(float *)(in_ECX + 0x1c4);
  fVar14 = *(float *)(in_ECX + 0x1b4);
  fVar15 = *(float *)(in_ECX + 0x1d4);
  fVar16 = *(float *)(in_ECX + 0x1e4);
  fVar17 = *(float *)(in_ECX + 0x1c8);
  fVar18 = *(float *)(in_ECX + 0x1b8);
  fVar19 = *(float *)(in_ECX + 0x1d8);
  fVar20 = *(float *)(in_ECX + 0x1e8);
  fVar31 = *(float *)(in_ECX + 0x1cc) * fVar27 + *(float *)(in_ECX + 0x1bc) * fVar26 +
           *(float *)(in_ECX + 0x1dc) * fVar28 + *(float *)(in_ECX + 0x1ec) * fVar29;
  *param_2 = (*(float *)(in_ECX + 0x1c0) * fVar23 + *(float *)(in_ECX + 0x1b0) * fVar22 +
              *(float *)(in_ECX + 0x1d0) * fVar24 + *(float *)(in_ECX + 0x1e0) * fVar25) / fVar30;
  param_2[1] = (fVar1 * fVar23 + fVar2 * fVar22 + fVar3 * fVar24 + fVar4 * fVar25) / fVar30;
  param_2[2] = (fVar5 * fVar23 + fVar6 * fVar22 + fVar7 * fVar24 + fVar8 * fVar25) / fVar30;
  *param_3 = (fVar10 * fVar27 + fVar26 * fVar9 + fVar11 * fVar28 + fVar12 * fVar29) / fVar31;
  param_3[1] = (fVar13 * fVar27 + fVar14 * fVar26 + fVar15 * fVar28 + fVar16 * fVar29) / fVar31;
  param_3[2] = (fVar17 * fVar27 + fVar18 * fVar26 + fVar19 * fVar28 + fVar20 * fVar29) / fVar31;
  return;
}



// 0053fc80  Camera_ProjectPoint

/* AI name (med): transforms point by matrix, divides by w */

undefined4 Camera_ProjectPoint(float *param_1,float *param_2)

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
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int in_ECX;
  float fVar14;
  
  fVar1 = *(float *)(in_ECX + 0xb8);
  fVar2 = *(float *)(in_ECX + 0xbc);
  fVar14 = -0.0 - *(float *)(in_ECX + 0xb4);
  fVar3 = param_1[2];
  fVar4 = *param_1;
  fVar5 = param_1[1];
  fVar6 = fVar5 * *(float *)(in_ECX + 0x94) + fVar4 * *(float *)(in_ECX + 0x90) +
          fVar3 * *(float *)(in_ECX + 0x98) +
          ((fVar14 * *(float *)(in_ECX + 0x90) - fVar1 * *(float *)(in_ECX + 0x94)) -
          fVar2 * *(float *)(in_ECX + 0x98));
  pfVar8 = *(float **)(in_ECX + 0x164);
  fVar7 = fVar5 * *(float *)(in_ECX + 0xa0) + fVar4 * *(float *)(in_ECX + 0x9c) +
          fVar3 * *(float *)(in_ECX + 0xa4) +
          ((fVar14 * *(float *)(in_ECX + 0x9c) - fVar1 * *(float *)(in_ECX + 0xa0)) -
          fVar2 * *(float *)(in_ECX + 0xa4));
  fVar1 = fVar5 * *(float *)(in_ECX + 0xac) + fVar4 * *(float *)(in_ECX + 0xa8) +
          fVar3 * *(float *)(in_ECX + 0xb0) +
          ((fVar14 * *(float *)(in_ECX + 0xa8) - fVar1 * *(float *)(in_ECX + 0xac)) -
          fVar2 * *(float *)(in_ECX + 0xb0));
  if (fVar1 < pfVar8[0x15]) {
    return 0;
  }
  fVar9 = pfVar8[4] * fVar7 + *pfVar8 * fVar6 + pfVar8[8] * fVar1 + pfVar8[0xc];
  fVar10 = pfVar8[5] * fVar7 + pfVar8[1] * fVar6 + pfVar8[9] * fVar1 + pfVar8[0xd];
  fVar11 = pfVar8[6] * fVar7 + pfVar8[2] * fVar6 + pfVar8[10] * fVar1 + pfVar8[0xe];
  fVar12 = pfVar8[7] * fVar7 + pfVar8[3] * fVar6 + pfVar8[0xb] * fVar1 + pfVar8[0xf];
  fVar1 = *(float *)(in_ECX + 0x1b4);
  fVar2 = *(float *)(in_ECX + 0x1c4);
  fVar3 = *(float *)(in_ECX + 0x1d4);
  fVar4 = *(float *)(in_ECX + 0x1e4);
  fVar5 = *(float *)(in_ECX + 0x1b8);
  fVar6 = *(float *)(in_ECX + 0x1c8);
  fVar7 = *(float *)(in_ECX + 0x1d8);
  fVar14 = *(float *)(in_ECX + 0x1e8);
  fVar13 = *(float *)(in_ECX + 0x1bc) * fVar9 + *(float *)(in_ECX + 0x1cc) * fVar10 +
           *(float *)(in_ECX + 0x1dc) * fVar11 + *(float *)(in_ECX + 0x1ec) * fVar12;
  *param_2 = (*(float *)(in_ECX + 0x1c0) * fVar10 + *(float *)(in_ECX + 0x1b0) * fVar9 +
              *(float *)(in_ECX + 0x1d0) * fVar11 + *(float *)(in_ECX + 0x1e0) * fVar12) / fVar13;
  param_2[1] = (fVar1 * fVar9 + fVar2 * fVar10 + fVar3 * fVar11 + fVar4 * fVar12) / fVar13;
  param_2[2] = (fVar5 * fVar9 + fVar6 * fVar10 + fVar7 * fVar11 + fVar14 * fVar12) / fVar13;
  return 1;
}



// 005401a0  Matrix_TransformPointHomogeneous

/* AI name (med): 4x4 transform with homogeneous divide into output */

void Matrix_TransformPointHomogeneous(float *param_1,float *param_2)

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
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int in_ECX;
  float fVar14;
  
  fVar1 = *(float *)(in_ECX + 0xb8);
  fVar2 = *(float *)(in_ECX + 0xbc);
  fVar14 = -0.0 - *(float *)(in_ECX + 0xb4);
  fVar3 = param_1[1];
  fVar4 = *param_1;
  fVar5 = param_1[2];
  fVar6 = fVar3 * *(float *)(in_ECX + 0x94) + fVar4 * *(float *)(in_ECX + 0x90) +
          fVar5 * *(float *)(in_ECX + 0x98) +
          ((fVar14 * *(float *)(in_ECX + 0x90) - fVar1 * *(float *)(in_ECX + 0x94)) -
          fVar2 * *(float *)(in_ECX + 0x98));
  pfVar8 = *(float **)(in_ECX + 0x164);
  fVar7 = fVar3 * *(float *)(in_ECX + 0xa0) + fVar4 * *(float *)(in_ECX + 0x9c) +
          fVar5 * *(float *)(in_ECX + 0xa4) +
          ((fVar14 * *(float *)(in_ECX + 0x9c) - fVar1 * *(float *)(in_ECX + 0xa0)) -
          fVar2 * *(float *)(in_ECX + 0xa4));
  fVar1 = fVar3 * *(float *)(in_ECX + 0xac) + fVar4 * *(float *)(in_ECX + 0xa8) +
          fVar5 * *(float *)(in_ECX + 0xb0) +
          ((fVar14 * *(float *)(in_ECX + 0xa8) - fVar1 * *(float *)(in_ECX + 0xac)) -
          fVar2 * *(float *)(in_ECX + 0xb0));
  fVar9 = pfVar8[4] * fVar7 + *pfVar8 * fVar6 + pfVar8[8] * fVar1 + pfVar8[0xc];
  fVar10 = pfVar8[5] * fVar7 + pfVar8[1] * fVar6 + pfVar8[9] * fVar1 + pfVar8[0xd];
  fVar11 = pfVar8[6] * fVar7 + pfVar8[2] * fVar6 + pfVar8[10] * fVar1 + pfVar8[0xe];
  fVar12 = pfVar8[7] * fVar7 + pfVar8[3] * fVar6 + pfVar8[0xb] * fVar1 + pfVar8[0xf];
  fVar1 = *(float *)(in_ECX + 0x1c4);
  fVar2 = *(float *)(in_ECX + 0x1b4);
  fVar3 = *(float *)(in_ECX + 0x1d4);
  fVar4 = *(float *)(in_ECX + 0x1e4);
  fVar5 = *(float *)(in_ECX + 0x1c8);
  fVar6 = *(float *)(in_ECX + 0x1b8);
  fVar7 = *(float *)(in_ECX + 0x1d8);
  fVar14 = *(float *)(in_ECX + 0x1e8);
  fVar13 = *(float *)(in_ECX + 0x1cc) * fVar10 + *(float *)(in_ECX + 0x1bc) * fVar9 +
           *(float *)(in_ECX + 0x1dc) * fVar11 + *(float *)(in_ECX + 0x1ec) * fVar12;
  if (fVar13 == 0.0) {
    *param_2 = 0.0;
    param_2[2] = 0.0;
    param_2[1] = 0.0;
    return;
  }
  *param_2 = (*(float *)(in_ECX + 0x1c0) * fVar10 + *(float *)(in_ECX + 0x1b0) * fVar9 +
              *(float *)(in_ECX + 0x1d0) * fVar11 + *(float *)(in_ECX + 0x1e0) * fVar12) / fVar13;
  param_2[2] = (fVar5 * fVar10 + fVar6 * fVar9 + fVar7 * fVar11 + fVar14 * fVar12) / fVar13;
  param_2[1] = (fVar1 * fVar10 + fVar2 * fVar9 + fVar3 * fVar11 + fVar4 * fVar12) / fVar13;
  return;
}



// 005406c0  Struct64_CopyFields

/* AI name (med): Copies sixteen dwords from source to destination struct */

void Struct64_CopyFields(undefined4 *param_1)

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
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 *in_ECX;
  
  uVar1 = param_1[3];
  uVar2 = param_1[4];
  uVar3 = param_1[5];
  uVar4 = param_1[6];
  uVar5 = param_1[7];
  uVar6 = param_1[8];
  uVar7 = param_1[9];
  uVar8 = param_1[10];
  uVar9 = param_1[0xb];
  uVar10 = param_1[0xc];
  uVar11 = param_1[1];
  uVar12 = param_1[0xd];
  uVar13 = param_1[2];
  uVar14 = param_1[0xe];
  uVar15 = param_1[0xf];
  *in_ECX = *param_1;
  in_ECX[1] = uVar11;
  in_ECX[2] = uVar13;
  in_ECX[3] = uVar1;
  in_ECX[4] = uVar2;
  in_ECX[5] = uVar3;
  in_ECX[6] = uVar4;
  in_ECX[7] = uVar5;
  in_ECX[8] = uVar6;
  in_ECX[9] = uVar7;
  in_ECX[10] = uVar8;
  in_ECX[0xb] = uVar9;
  in_ECX[0xc] = uVar10;
  in_ECX[0xe] = uVar14;
  in_ECX[0xd] = uVar12;
  in_ECX[0xf] = uVar15;
  return;
}



// 00540790  Matrix4_GetIdentitySingleton

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): lazy init identity 4x4 matrix */

undefined * Matrix4_GetIdentitySingleton(void)

{
  if ((_DAT_012799a0 & 1) == 0) {
    _DAT_012799a0 = _DAT_012799a0 | 1;
    _DAT_01279960 = 0x3f800000;
    _DAT_01279964 = 0;
    _DAT_01279968 = 0;
    _DAT_0127996c = 0;
    _DAT_01279970 = 0;
    _DAT_01279974 = 0x3f800000;
    _DAT_01279978 = 0;
    _DAT_0127997c = 0;
    _DAT_01279980 = 0;
    _DAT_01279984 = 0;
    _DAT_01279988 = 0x3f800000;
    _DAT_0127998c = 0;
    _DAT_01279990 = 0;
    _DAT_01279994 = 0;
    _DAT_01279998 = 0;
    _DAT_0127999c = 0x3f800000;
  }
  return &DAT_01279960;
}



// 00540970  Array_ResizeStruct0x60

/* AI name (med): resizes 0x60-byte struct array, moves elements */

void Array_ResizeStruct0x60(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  undefined4 *puVar3;
  
  if (param_2 != in_ECX[1]) {
    if ((int)param_2 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
    }
    if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
    }
    in_ECX[1] = param_2;
    iVar2 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)param_2 * 0x60 >> 0x20) != 0) |
                       (uint)((ulonglong)param_2 * 0x60),&DAT_011e86e0);
    *in_ECX = iVar2;
  }
  iVar2 = 0;
  if (0 < in_ECX[1]) {
    puVar3 = (undefined4 *)(param_1 + 0x44);
    while( true ) {
      iVar1 = *in_ECX + (-0x44 - param_1);
      Struct64_CopyFields(puVar3 + -0x11);
      *(undefined4 *)((int)puVar3 + iVar1 + 0x40) = puVar3[-1];
      iVar2 = iVar2 + 1;
      *(undefined4 *)((int)puVar3 + iVar1 + 0x44) = *puVar3;
      *(undefined4 *)((int)puVar3 + iVar1 + 0x48) = puVar3[1];
      *(undefined4 *)((int)puVar3 + iVar1 + 0x4c) = puVar3[2];
      *(undefined4 *)((int)puVar3 + iVar1 + 0x50) = puVar3[3];
      *(undefined4 *)((int)puVar3 + iVar1 + 0x54) = puVar3[4];
      *(undefined4 *)((int)puVar3 + iVar1 + 0x58) = puVar3[5];
      *(undefined4 *)((int)puVar3 + iVar1 + 0x5c) = puVar3[6];
      if (in_ECX[1] <= iVar2) break;
      puVar3 = puVar3 + 0x18;
    }
  }
  return;
}



// 00540a90  Elemental::Camera::vf00

void Elemental::Camera::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00540ac0  Elemental::Camera::vf17

void Elemental::Camera::vf17(uint param_1)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x84) & 2) != 0) {
    Mat3x4_CopyFromBlock(in_ECX + 0xc0);
    *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffd;
  }
  uVar1 = *(uint *)(in_ECX + 0x10) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x10)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    iVar2 = Handle_ResolveObject();
    pfVar3 = (float *)(iVar2 + 0x90);
    *(float *)(in_ECX + 0x90) =
         *(float *)(in_ECX + 0xf4) * *(float *)(iVar2 + 0x9c) +
         *(float *)(in_ECX + 0xf0) * *(float *)(iVar2 + 0x90) +
         *(float *)(in_ECX + 0xf8) * *(float *)(iVar2 + 0xa8);
    *(float *)(in_ECX + 0x9c) =
         *(float *)(in_ECX + 0x100) * *(float *)(iVar2 + 0x9c) + *(float *)(in_ECX + 0xfc) * *pfVar3
         + *(float *)(iVar2 + 0xa8) * *(float *)(in_ECX + 0x104);
    *(float *)(in_ECX + 0xa8) =
         *(float *)(in_ECX + 0x10c) * *(float *)(iVar2 + 0x9c) +
         *(float *)(in_ECX + 0x108) * *pfVar3 +
         *(float *)(iVar2 + 0xa8) * *(float *)(in_ECX + 0x110);
    *(float *)(in_ECX + 0xb4) =
         *(float *)(in_ECX + 0x118) * *(float *)(iVar2 + 0x9c) +
         *(float *)(in_ECX + 0x114) * *pfVar3 +
         *(float *)(iVar2 + 0xa8) * *(float *)(in_ECX + 0x11c) + *(float *)(iVar2 + 0xb4);
    *(float *)(in_ECX + 0x94) =
         *(float *)(in_ECX + 0xf0) * *(float *)(iVar2 + 0x94) +
         *(float *)(iVar2 + 0xa0) * *(float *)(in_ECX + 0xf4) +
         *(float *)(in_ECX + 0xf8) * *(float *)(iVar2 + 0xac);
    *(float *)(in_ECX + 0xa0) =
         *(float *)(iVar2 + 0xa0) * *(float *)(in_ECX + 0x100) +
         *(float *)(in_ECX + 0xfc) * *(float *)(iVar2 + 0x94) +
         *(float *)(iVar2 + 0xac) * *(float *)(in_ECX + 0x104);
    *(float *)(in_ECX + 0xac) =
         *(float *)(iVar2 + 0xa0) * *(float *)(in_ECX + 0x10c) +
         *(float *)(in_ECX + 0x108) * *(float *)(iVar2 + 0x94) +
         *(float *)(iVar2 + 0xac) * *(float *)(in_ECX + 0x110);
    *(float *)(in_ECX + 0xb8) =
         *(float *)(iVar2 + 0xa0) * *(float *)(in_ECX + 0x118) +
         *(float *)(in_ECX + 0x114) * *(float *)(iVar2 + 0x94) +
         *(float *)(iVar2 + 0xac) * *(float *)(in_ECX + 0x11c) + *(float *)(iVar2 + 0xb8);
    *(float *)(in_ECX + 0x98) =
         *(float *)(in_ECX + 0xf4) * *(float *)(iVar2 + 0xa4) +
         *(float *)(in_ECX + 0xf0) * *(float *)(iVar2 + 0x98) +
         *(float *)(iVar2 + 0xb0) * *(float *)(in_ECX + 0xf8);
    *(float *)(in_ECX + 0xa4) =
         *(float *)(in_ECX + 0x100) * *(float *)(iVar2 + 0xa4) +
         *(float *)(in_ECX + 0xfc) * *(float *)(iVar2 + 0x98) +
         *(float *)(iVar2 + 0xb0) * *(float *)(in_ECX + 0x104);
    *(float *)(in_ECX + 0xb0) =
         *(float *)(in_ECX + 0x10c) * *(float *)(iVar2 + 0xa4) +
         *(float *)(in_ECX + 0x108) * *(float *)(iVar2 + 0x98) +
         *(float *)(iVar2 + 0xb0) * *(float *)(in_ECX + 0x110);
    *(float *)(in_ECX + 0xbc) =
         *(float *)(in_ECX + 0x118) * *(float *)(iVar2 + 0xa4) +
         *(float *)(in_ECX + 0x114) * *(float *)(iVar2 + 0x98) +
         *(float *)(iVar2 + 0xb0) * *(float *)(in_ECX + 0x11c) + *(float *)(iVar2 + 0xbc);
  }
  else {
    Mat3x4_CopyFromBlock(in_ECX + 0xf0);
  }
  if ((param_1 & 4) != 0) {
    Cache_ReclaimStaleNodes();
    piVar4 = (int *)Cache_FindNextEntry();
    while (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x5c))(param_1);
      Pool_ReleaseNodes();
      piVar4 = (int *)Cache_FindNextEntry();
    }
  }
  return;
}



// 00541000  Wrap_ForwardTo47c770

/* AI name (med): wrapper calling sibling function */

void Wrap_ForwardTo47c770(void)

{
  Handle_AssignNodeRef();
  return;
}



// 00541010  Bounds_ComputeFromPoints

/* AI name (med): Accumulates min/max over points via callee */

int Bounds_ComputeFromPoints(undefined4 *param_1,undefined4 *param_2,float *param_3)

{
  char cVar1;
  float *extraout_EDX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  float local_6c;
  float local_68;
  float local_64;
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
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_60 = *param_1;
  local_5c = param_1[1];
  local_58 = param_1[2];
  local_4c = param_1[5];
  local_44 = param_1[4];
  local_30 = param_1[3];
  *param_2 = 0x7f7fffff;
  param_2[1] = 0x7f7fffff;
  param_2[2] = 0x7f7fffff;
  iVar3 = 0;
  *param_3 = -3.4028235e+38;
  param_3[1] = -3.4028235e+38;
  param_3[2] = -3.4028235e+38;
  puVar4 = &local_60;
  iVar2 = 8;
  local_54 = local_60;
  local_50 = local_5c;
  local_48 = local_60;
  local_40 = local_58;
  local_3c = local_60;
  local_38 = local_44;
  local_34 = local_4c;
  local_2c = local_5c;
  local_28 = local_58;
  local_24 = local_30;
  local_20 = local_5c;
  local_1c = local_4c;
  local_18 = local_30;
  local_14 = local_44;
  local_10 = local_58;
  local_c = local_30;
  local_8 = local_44;
  local_4 = local_4c;
  do {
    cVar1 = Camera_ProjectPoint(puVar4,&local_6c);
    if (cVar1 != '\0') {
      if (local_6c < *extraout_EDX) {
        *extraout_EDX = local_6c;
      }
      if (local_68 < extraout_EDX[1]) {
        extraout_EDX[1] = local_68;
      }
      if (local_64 < extraout_EDX[2]) {
        extraout_EDX[2] = local_64;
      }
      if (*param_3 < local_6c) {
        *param_3 = local_6c;
      }
      if (param_3[1] < local_68) {
        param_3[1] = local_68;
      }
      if (param_3[2] < local_64) {
        param_3[2] = local_64;
      }
      iVar3 = iVar3 + 1;
    }
    puVar4 = puVar4 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return iVar3;
}



// 00541220  Bounds_ExpandFromVertex

/* AI name (med): Gets vertex, grows min and max bounds arrays */

undefined4 Bounds_ExpandFromVertex(undefined4 param_1,undefined4 *param_2,float *param_3)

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
  cVar1 = Camera_ProjectPoint(param_1,&local_c);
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



// 00541b30  Vector_ResizeVec96

/* AI name (med): resizes 0x60-byte element vector, moves elements */

void Vector_ResizeVec96(uint param_1)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  int iVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  
  if (param_1 == in_ECX[1]) {
    return;
  }
  if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  iVar1 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)param_1 * 0x60 >> 0x20) != 0) |
                     (uint)((ulonglong)param_1 * 0x60),&DAT_011e86e0);
  if (*in_ECX == 0) {
    *in_ECX = iVar1;
    in_ECX[1] = param_1;
    return;
  }
  uVar2 = in_ECX[1];
  if ((int)param_1 < in_ECX[1]) {
    uVar2 = param_1;
  }
  if (uVar2 != 0) {
    puVar4 = (undefined4 *)(uVar2 * 0x60 + 0x44 + iVar1);
    while( true ) {
      puVar5 = puVar4 + -0x18;
      iVar3 = (int)puVar5 + *in_ECX + (-0x44 - iVar1);
      uVar2 = uVar2 - 1;
      Struct64_CopyFields(iVar3);
      puVar4[-0x19] = *(undefined4 *)(iVar3 + 0x40);
      *puVar5 = *(undefined4 *)(iVar3 + 0x44);
      puVar4[-0x17] = *(undefined4 *)(iVar3 + 0x48);
      puVar4[-0x16] = *(undefined4 *)(iVar3 + 0x4c);
      puVar4[-0x15] = *(undefined4 *)(iVar3 + 0x50);
      puVar4[-0x14] = *(undefined4 *)(iVar3 + 0x54);
      puVar4[-0x13] = *(undefined4 *)(iVar3 + 0x58);
      puVar4[-0x12] = *(undefined4 *)(iVar3 + 0x5c);
      if (uVar2 == 0) break;
      puVar4 = puVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
}



// 00541d30  Vec_ConstructFromRange

/* AI name (med): Constructs vector from iterator range */

int Vec_ConstructFromRange(undefined4 *param_1)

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
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
    }
    pvVar4 = (void *)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
    if (pvVar4 == (void *)0x0) {
      pvVar4 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar4,4,uVar3,(_func_void_ptr_void_ptr *)&LAB_005191a0);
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
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
    }
    in_ECX[2] = (int)pvVar4;
    in_ECX[3] = uVar3;
  }
  *in_ECX = iVar2 + 1;
  *(undefined4 *)(in_ECX[2] + iVar2 * 4) = *param_1;
  return iVar2;
}



// 00541e10  Elemental::Camera::ctor_dtor

void Elemental::Camera::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  LONG LVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  undefined4 *puVar6;
  undefined4 *puVar5;
  int iVar7;
  int iVar8;
  undefined1 auStackY_b4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e382f0;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  Group::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x59] = 0;
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  in_ECX[0x5c] = 0;
  in_ECX[0x5d] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x60] = 0;
  in_ECX[0x61] = 0;
  in_ECX[0x110] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x111] = 0;
  in_ECX[0x112] = 0;
  in_ECX[0x58] = 0;
  local_4 = 4;
  if (DAT_0127967c != (int *)0x0) {
    (**(code **)(*DAT_0127967c + 0x154))(in_ECX + 99,uVar1);
    Texture_UpdateUvScrollOffsets();
  }
  if ((((&DAT_011e8cf4)[(in_ECX[0x110] & 0xffff) * 2] == in_ECX[0x110]) &&
      ((&DAT_011e8cf0)[(in_ECX[0x110] & 0xffff) * 2] != 0)) &&
     (LVar2 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(in_ECX[0x110] & 0xffff) * 2] + 0xc)),
     LVar2 == 0)) {
    TestNode::vf07();
  }
  in_ECX[0x110] = 0;
  in_ECX[0x21] = 0x12;
  in_ECX[0x1c] = &LAB_0053d0f0;
  if (in_ECX[0x61] != 6) {
    iVar3 = std::bad_alloc::ctor_dtor(0x60,&DAT_011e86e0);
    if (in_ECX[0x60] != 0) {
      iVar7 = in_ECX[0x61];
      if (iVar7 < 7) {
        if (iVar7 == 0) goto LAB_00541fc9;
      }
      else {
        iVar7 = 6;
      }
      puVar5 = (undefined4 *)(iVar7 * 0x10 + 8 + iVar3);
      do {
        puVar6 = puVar5 + -4;
        puVar4 = (undefined4 *)((int)puVar6 + in_ECX[0x60] + (-8 - iVar3));
        iVar7 = iVar7 + -1;
        puVar5[-6] = *puVar4;
        puVar5[-5] = puVar4[1];
        *puVar6 = puVar4[2];
        puVar5[-3] = puVar4[3];
        puVar5 = puVar6;
      } while (iVar7 != 0);
LAB_00541fc9:
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x60],DAT_011e86d8);
    }
    in_ECX[0x60] = iVar3;
    in_ECX[0x61] = 6;
  }
  *(undefined1 *)((int)in_ECX + 0x44d) = 1;
  if (in_ECX[0x5a] == 1) {
LAB_005420d8:
    in_ECX[0x62] = 0x3f800000;
    ExceptionList = local_c;
    return;
  }
  iVar3 = std::bad_alloc::ctor_dtor(0x60,&DAT_011e86e0);
  if (in_ECX[0x59] == 0) {
    in_ECX[0x59] = iVar3;
    in_ECX[0x5a] = 1;
    goto LAB_005420d8;
  }
  iVar7 = in_ECX[0x5a];
  if (iVar7 < 2) {
    if (iVar7 == 0) goto LAB_005420b5;
  }
  else {
    iVar7 = 1;
  }
  puVar5 = (undefined4 *)(iVar7 * 0x60 + 0x44 + iVar3);
  while( true ) {
    puVar4 = puVar5 + -0x18;
    iVar8 = (int)puVar4 + (-0x44 - iVar3) + in_ECX[0x59];
    iVar7 = iVar7 + -1;
    Struct64_CopyFields(iVar8);
    puVar5[-0x19] = *(undefined4 *)(iVar8 + 0x40);
    *puVar4 = *(undefined4 *)(iVar8 + 0x44);
    puVar5[-0x17] = *(undefined4 *)(iVar8 + 0x48);
    puVar5[-0x16] = *(undefined4 *)(iVar8 + 0x4c);
    puVar5[-0x15] = *(undefined4 *)(iVar8 + 0x50);
    puVar5[-0x14] = *(undefined4 *)(iVar8 + 0x54);
    puVar5[-0x13] = *(undefined4 *)(iVar8 + 0x58);
    puVar5[-0x12] = *(undefined4 *)(iVar8 + 0x5c);
    if (iVar7 == 0) break;
    puVar5 = puVar4;
  }
LAB_005420b5:
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[0x59],DAT_011e86d8);
}



// 00542100  Elemental::Camera::vf23

void Elemental::Camera::vf23(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int in_ECX;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(undefined4 *)(param_1 + 4);
  }
  iVar2 = *(int *)(in_ECX + 0x16c);
  iVar1 = iVar2 + 1;
  if (*(int *)(in_ECX + 0x170) < iVar1) {
    *(int *)(in_ECX + 0x170) = iVar1;
  }
  if ((iVar1 <= *(int *)(in_ECX + 0x178)) ||
     (uVar3 = *(uint *)(in_ECX + 0x170), uVar3 == *(uint *)(in_ECX + 0x178))) {
LAB_005421f1:
    *(int *)(in_ECX + 0x16c) = iVar2 + 1;
    *(int *)(*(int *)(in_ECX + 0x174) + iVar2 * 4) = param_1;
    return;
  }
  if ((int)uVar3 < 1) {
    uVar5 = *(undefined4 *)(in_ECX + 0x174);
  }
  else {
    pvVar4 = (void *)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)uVar3 * 4),&DAT_011e86e0);
    if (pvVar4 == (void *)0x0) {
      pvVar4 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar4,4,uVar3,(_func_void_ptr_void_ptr *)&LAB_005191a0);
    }
    if (*(int *)(in_ECX + 0x174) == 0) {
      *(void **)(in_ECX + 0x174) = pvVar4;
      *(uint *)(in_ECX + 0x178) = uVar3;
      goto LAB_005421f1;
    }
    iVar1 = *(int *)(in_ECX + 0x178);
    if (iVar2 < *(int *)(in_ECX + 0x178)) {
      iVar1 = iVar2;
    }
    while (iVar1 != 0) {
      *(undefined4 *)((int)pvVar4 + (iVar1 + -1) * 4) =
           *(undefined4 *)(*(int *)(in_ECX + 0x174) + -4 + iVar1 * 4);
      iVar1 = iVar1 + -1;
    }
    uVar5 = *(undefined4 *)(in_ECX + 0x174);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(uVar5,DAT_011e86d8);
}



// 00542210  Elemental::Camera::vf24

void Elemental::Camera::vf24(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int in_ECX;
  undefined **local_c [3];
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x16c)) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0x174) + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x16c));
  }
  if (*(int *)(in_ECX + 0x170) < 0) {
    *(undefined4 *)(in_ECX + 0x170) = 0;
  }
  if (*(int *)(in_ECX + 0x178) < 0) {
    uVar1 = *(uint *)(in_ECX + 0x170);
    iVar3 = *(int *)(in_ECX + 0x16c);
    if (uVar1 != *(uint *)(in_ECX + 0x178)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x174),DAT_011e86d8);
      }
      pvVar4 = (void *)Mem_AllocWithTlsHeap
                                 (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar1 * 4),DAT_011e86e0);
      if (pvVar4 == (void *)0x0) {
        std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2ca0,1);
        local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
      }
      _vector_constructor_iterator_(pvVar4,4,uVar1,(_func_void_ptr_void_ptr *)&LAB_005191a0);
      if (*(int *)(in_ECX + 0x174) == 0) {
        *(void **)(in_ECX + 0x174) = pvVar4;
        *(uint *)(in_ECX + 0x178) = uVar1;
        *(undefined4 *)(in_ECX + 0x16c) = 0;
        return;
      }
      iVar2 = *(int *)(in_ECX + 0x178);
      if (iVar3 < *(int *)(in_ECX + 0x178)) {
        iVar2 = iVar3;
      }
      while (iVar2 != 0) {
        *(undefined4 *)((int)pvVar4 + (iVar2 + -1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x174) + -4 + iVar2 * 4);
        iVar2 = iVar2 + -1;
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x174),DAT_011e86d8);
    }
  }
  *(undefined4 *)(in_ECX + 0x16c) = 0;
  return;
}



// 00542450  Camera_Create

/* AI name (high): Allocates 0x450 bytes, Elemental::Camera constructor */

undefined4 Camera_Create(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x450,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = Elemental::Camera::ctor_dtor(DAT_01279920);
  return uVar2;
}



// 00542480  Elemental::Camera::vf25

void Elemental::Camera::vf25(undefined4 *param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  float *pfVar14;
  int in_ECX;
  int iVar15;
  float *pfVar16;
  int local_c;
  
  iVar11 = (int)param_1;
  pfVar14 = (float *)((int)param_1 + 0x30);
  Mat3x4_CopyFromBlock(pfVar14);
  Mat3x4_CopyFromBlock((float *)((int)param_1 + 0x60));
  if (*(int *)((int)param_1 + 0x224) < 1) {
    if (*(int *)(in_ECX + 0x168) < 1) {
      uVar12 = Matrix4_GetIdentitySingleton();
    }
    else {
      uVar12 = *(undefined4 *)(in_ECX + 0x164);
    }
  }
  else {
    uVar12 = *(undefined4 *)((int)param_1 + 0x220);
  }
  Struct64_CopyFields(uVar12);
  pfVar16 = (float *)(in_ECX + 0x90);
  *(undefined4 *)((int)param_1 + 0x2c) = 0;
  Mat3x4_CopyFromBlock(pfVar16);
  *(float *)((int)param_1 + 0x60) = *pfVar14;
  *(undefined4 *)((int)param_1 + 100) = *(undefined4 *)((int)param_1 + 0x3c);
  *(undefined4 *)((int)param_1 + 0x68) = *(undefined4 *)((int)param_1 + 0x48);
  *(undefined4 *)((int)param_1 + 0x6c) = *(undefined4 *)((int)param_1 + 0x34);
  *(undefined4 *)((int)param_1 + 0x70) = *(undefined4 *)((int)param_1 + 0x40);
  *(undefined4 *)((int)param_1 + 0x74) = *(undefined4 *)((int)param_1 + 0x4c);
  *(undefined4 *)((int)param_1 + 0x78) = *(undefined4 *)((int)param_1 + 0x38);
  *(undefined4 *)((int)param_1 + 0x7c) = *(undefined4 *)((int)param_1 + 0x44);
  *(undefined4 *)((int)param_1 + 0x80) = *(undefined4 *)((int)param_1 + 0x50);
  *(float *)((int)param_1 + 0x84) =
       ((-0.0 - *(float *)((int)param_1 + 0x54)) * *pfVar14 -
       *(float *)((int)param_1 + 0x34) * *(float *)((int)param_1 + 0x58)) -
       *(float *)((int)param_1 + 0x5c) * *(float *)((int)param_1 + 0x38);
  *(float *)((int)param_1 + 0x88) =
       ((-0.0 - *(float *)((int)param_1 + 0x54)) * *(float *)((int)param_1 + 0x3c) -
       *(float *)((int)param_1 + 0x58) * *(float *)((int)param_1 + 0x40)) -
       *(float *)((int)param_1 + 0x5c) * *(float *)((int)param_1 + 0x44);
  *(float *)((int)param_1 + 0x8c) =
       ((-0.0 - *(float *)((int)param_1 + 0x54)) * *(float *)((int)param_1 + 0x48) -
       *(float *)((int)param_1 + 0x4c) * *(float *)((int)param_1 + 0x58)) -
       *(float *)((int)param_1 + 0x5c) * *(float *)((int)param_1 + 0x50);
  *(undefined8 *)((int)param_1 + 0x130) = *(undefined8 *)(in_ECX + 0x18c);
  *(undefined8 *)((int)param_1 + 0x138) = *(undefined8 *)(in_ECX + 0x194);
  uVar12 = *(undefined4 *)(in_ECX + 0x1a0);
  *(undefined4 *)((int)param_1 + 0x140) = *(undefined4 *)(in_ECX + 0x19c);
  *(undefined4 *)((int)param_1 + 0x144) = uVar12;
  Struct64_CopyFields(in_ECX + 0x1b0);
  piVar1 = (int *)((int)param_1 + 0x220);
  if (piVar1 != (int *)(in_ECX + 0x164)) {
    uVar8 = *(uint *)(in_ECX + 0x168);
    if ((int)uVar8 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar15 = *(int *)(in_ECX + 0x164);
      if (uVar8 != *(uint *)((int)param_1 + 0x224)) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        *(uint *)((int)param_1 + 0x224) = uVar8;
        iVar13 = std::bad_alloc::ctor_dtor
                           (-(uint)((int)((ulonglong)uVar8 * 0x60 >> 0x20) != 0) |
                            (uint)((ulonglong)uVar8 * 0x60),&DAT_011e86e0);
        *piVar1 = iVar13;
      }
      local_c = 0;
      if (0 < *(int *)((int)param_1 + 0x224)) {
        param_1 = (undefined4 *)(iVar15 + 0x44);
        while( true ) {
          iVar13 = (-0x44 - iVar15) + *piVar1;
          Struct64_CopyFields(param_1 + -0x11);
          *(undefined4 *)((int)param_1 + iVar13 + 0x40) = param_1[-1];
          local_c = local_c + 1;
          *(undefined4 *)((int)param_1 + iVar13 + 0x44) = *param_1;
          *(undefined4 *)((int)param_1 + iVar13 + 0x48) = param_1[1];
          *(undefined4 *)((int)param_1 + iVar13 + 0x4c) = param_1[2];
          *(undefined4 *)((int)param_1 + iVar13 + 0x50) = param_1[3];
          *(undefined4 *)((int)param_1 + iVar13 + 0x54) = param_1[4];
          *(undefined4 *)((int)param_1 + iVar13 + 0x58) = param_1[5];
          *(undefined4 *)((int)param_1 + iVar13 + 0x5c) = param_1[6];
          if (*(int *)(iVar11 + 0x224) <= local_c) break;
          param_1 = param_1 + 0x18;
        }
      }
    }
  }
  *(undefined4 *)(iVar11 + 0x1f0) = DAT_01279924;
  pfVar14 = (float *)(DAT_010f2d08 * 0x10 + *(int *)(in_ECX + 0x180));
  fVar2 = pfVar14[1];
  fVar3 = *pfVar14;
  fVar4 = pfVar14[2];
  fVar5 = fVar2 * *(float *)(in_ECX + 0x9c) + fVar3 * *pfVar16 + fVar4 * *(float *)(in_ECX + 0xa8);
  fVar6 = fVar2 * *(float *)(in_ECX + 0xa0) + fVar3 * *(float *)(in_ECX + 0x94) +
          *(float *)(in_ECX + 0xac) * fVar4;
  fVar2 = *(float *)(in_ECX + 0x98) * fVar3 + fVar2 * *(float *)(in_ECX + 0xa4) +
          fVar4 * *(float *)(in_ECX + 0xb0);
  *(float *)(iVar11 + 400) = fVar5;
  *(float *)(iVar11 + 0x194) = fVar6;
  *(float *)(iVar11 + 0x198) = fVar2;
  *(float *)(iVar11 + 0x19c) =
       ((pfVar14[3] - *(float *)(in_ECX + 0xb4) * fVar5) - fVar6 * *(float *)(in_ECX + 0xb8)) -
       *(float *)(in_ECX + 0xbc) * fVar2;
  pfVar14 = (float *)(DAT_010f2d0c * 0x10 + *(int *)(in_ECX + 0x180));
  fVar2 = pfVar14[1];
  fVar3 = *pfVar14;
  fVar4 = pfVar14[2];
  fVar9 = fVar2 * *(float *)(in_ECX + 0x9c) + fVar3 * *pfVar16 + fVar4 * *(float *)(in_ECX + 0xa8);
  fVar10 = fVar2 * *(float *)(in_ECX + 0xa0) + fVar3 * *(float *)(in_ECX + 0x94) +
           *(float *)(in_ECX + 0xac) * fVar4;
  fVar5 = *(float *)(in_ECX + 0x98);
  fVar6 = *(float *)(in_ECX + 0xa4);
  fVar7 = *(float *)(in_ECX + 0xb0);
  *(float *)(iVar11 + 0x1a0) = fVar9;
  fVar2 = fVar5 * fVar3 + fVar2 * fVar6 + fVar4 * fVar7;
  *(float *)(iVar11 + 0x1a4) = fVar10;
  *(float *)(iVar11 + 0x1a8) = fVar2;
  *(float *)(iVar11 + 0x1ac) =
       ((pfVar14[3] - *(float *)(in_ECX + 0xb4) * fVar9) - fVar10 * *(float *)(in_ECX + 0xb8)) -
       *(float *)(in_ECX + 0xbc) * fVar2;
  pfVar14 = (float *)(DAT_010f2d10 * 0x10 + *(int *)(in_ECX + 0x180));
  fVar2 = pfVar14[1];
  fVar3 = *pfVar14;
  fVar4 = pfVar14[2];
  fVar9 = fVar2 * *(float *)(in_ECX + 0x9c) + fVar3 * *pfVar16 + fVar4 * *(float *)(in_ECX + 0xa8);
  fVar10 = fVar2 * *(float *)(in_ECX + 0xa0) + fVar3 * *(float *)(in_ECX + 0x94) +
           *(float *)(in_ECX + 0xac) * fVar4;
  fVar5 = *(float *)(in_ECX + 0x98);
  fVar6 = *(float *)(in_ECX + 0xa4);
  fVar7 = *(float *)(in_ECX + 0xb0);
  *(float *)(iVar11 + 0x1b0) = fVar9;
  *(float *)(iVar11 + 0x1b4) = fVar10;
  fVar2 = fVar5 * fVar3 + fVar2 * fVar6 + fVar4 * fVar7;
  *(float *)(iVar11 + 0x1b8) = fVar2;
  *(float *)(iVar11 + 0x1bc) =
       ((pfVar14[3] - *(float *)(in_ECX + 0xb4) * fVar9) - fVar10 * *(float *)(in_ECX + 0xb8)) -
       *(float *)(in_ECX + 0xbc) * fVar2;
  pfVar14 = (float *)(DAT_010f2d14 * 0x10 + *(int *)(in_ECX + 0x180));
  fVar2 = pfVar14[1];
  fVar3 = *pfVar14;
  fVar4 = pfVar14[2];
  fVar9 = fVar2 * *(float *)(in_ECX + 0x9c) + fVar3 * *pfVar16 + fVar4 * *(float *)(in_ECX + 0xa8);
  fVar10 = fVar2 * *(float *)(in_ECX + 0xa0) + fVar3 * *(float *)(in_ECX + 0x94) +
           *(float *)(in_ECX + 0xac) * fVar4;
  fVar5 = *(float *)(in_ECX + 0x98);
  fVar6 = *(float *)(in_ECX + 0xa4);
  fVar7 = *(float *)(in_ECX + 0xb0);
  *(float *)(iVar11 + 0x1c0) = fVar9;
  *(float *)(iVar11 + 0x1c4) = fVar10;
  fVar2 = fVar5 * fVar3 + fVar2 * fVar6 + fVar4 * fVar7;
  *(float *)(iVar11 + 0x1c8) = fVar2;
  *(float *)(iVar11 + 0x1cc) =
       ((pfVar14[3] - *(float *)(in_ECX + 0xb4) * fVar9) - fVar10 * *(float *)(in_ECX + 0xb8)) -
       *(float *)(in_ECX + 0xbc) * fVar2;
  pfVar14 = (float *)(DAT_010f2d18 * 0x10 + *(int *)(in_ECX + 0x180));
  fVar2 = pfVar14[1];
  fVar3 = *pfVar14;
  fVar4 = pfVar14[2];
  fVar9 = fVar2 * *(float *)(in_ECX + 0x9c) + fVar3 * *pfVar16 + fVar4 * *(float *)(in_ECX + 0xa8);
  fVar10 = fVar2 * *(float *)(in_ECX + 0xa0) + fVar3 * *(float *)(in_ECX + 0x94) +
           *(float *)(in_ECX + 0xac) * fVar4;
  fVar5 = *(float *)(in_ECX + 0x98);
  fVar6 = *(float *)(in_ECX + 0xa4);
  fVar7 = *(float *)(in_ECX + 0xb0);
  *(float *)(iVar11 + 0x1d0) = fVar9;
  *(float *)(iVar11 + 0x1d4) = fVar10;
  fVar2 = fVar5 * fVar3 + fVar2 * fVar6 + fVar4 * fVar7;
  *(float *)(iVar11 + 0x1d8) = fVar2;
  *(float *)(iVar11 + 0x1dc) =
       ((pfVar14[3] - *(float *)(in_ECX + 0xb4) * fVar9) - fVar10 * *(float *)(in_ECX + 0xb8)) -
       *(float *)(in_ECX + 0xbc) * fVar2;
  pfVar14 = (float *)(DAT_010f2d1c * 0x10 + *(int *)(in_ECX + 0x180));
  fVar2 = pfVar14[1];
  fVar3 = *pfVar14;
  fVar4 = pfVar14[2];
  fVar9 = fVar2 * *(float *)(in_ECX + 0x9c) + fVar3 * *pfVar16 + fVar4 * *(float *)(in_ECX + 0xa8);
  fVar10 = fVar2 * *(float *)(in_ECX + 0xa0) + fVar3 * *(float *)(in_ECX + 0x94) +
           *(float *)(in_ECX + 0xac) * fVar4;
  fVar5 = *(float *)(in_ECX + 0x98);
  fVar6 = *(float *)(in_ECX + 0xa4);
  fVar7 = *(float *)(in_ECX + 0xb0);
  *(float *)(iVar11 + 0x1e0) = fVar9;
  *(float *)(iVar11 + 0x1e4) = fVar10;
  fVar2 = fVar5 * fVar3 + fVar2 * fVar6 + fVar4 * fVar7;
  *(float *)(iVar11 + 0x1e8) = fVar2;
  iVar15 = 0;
  *(float *)(iVar11 + 0x1ec) =
       ((pfVar14[3] - *(float *)(in_ECX + 0xb4) * fVar9) - fVar10 * *(float *)(in_ECX + 0xb8)) -
       *(float *)(in_ECX + 0xbc) * fVar2;
  if (0 < *(int *)(iVar11 + 0x224)) {
    iVar13 = 0;
    do {
      *(undefined4 *)(iVar13 + 0x40 + *piVar1) =
           *(undefined4 *)(iVar13 + 0x40 + *(int *)(in_ECX + 0x164));
      *(undefined4 *)(iVar13 + 0x44 + *piVar1) =
           *(undefined4 *)(iVar13 + 0x44 + *(int *)(in_ECX + 0x164));
      *(undefined4 *)(iVar13 + 0x48 + *piVar1) =
           *(undefined4 *)(iVar13 + 0x48 + *(int *)(in_ECX + 0x164));
      *(undefined4 *)(iVar13 + 0x4c + *piVar1) =
           *(undefined4 *)(iVar13 + 0x4c + *(int *)(in_ECX + 0x164));
      *(undefined4 *)(iVar13 + 0x50 + *piVar1) =
           *(undefined4 *)(iVar13 + 0x50 + *(int *)(in_ECX + 0x164));
      *(undefined4 *)(iVar13 + 0x54 + *piVar1) =
           *(undefined4 *)(iVar13 + 0x54 + *(int *)(in_ECX + 0x164));
      *(undefined4 *)(iVar13 + 0x58 + *piVar1) =
           *(undefined4 *)(iVar13 + 0x58 + *(int *)(in_ECX + 0x164));
      *(undefined4 *)(iVar13 + 0x5c + *piVar1) =
           *(undefined4 *)(iVar13 + 0x5c + *(int *)(in_ECX + 0x164));
      iVar15 = iVar15 + 1;
      iVar13 = iVar13 + 0x60;
    } while (iVar15 < *(int *)(iVar11 + 0x224));
  }
  *(undefined4 *)(iVar11 + 0x228) = *(undefined4 *)(in_ECX + 0x188);
  *(undefined4 *)(iVar11 + 500) = *(undefined4 *)(in_ECX + 0x448);
  *(undefined4 *)(iVar11 + 0x2ac) = 0;
  return;
}



// 00542fd0  Global_ReleaseSlot9a8

/* AI name (med): releases global object and clears it */

void Global_ReleaseSlot9a8(void)

{
  if (DAT_012799a8 != (undefined4 *)0x0) {
    (**(code **)*DAT_012799a8)(1);
  }
  DAT_012799a8 = (undefined4 *)0x0;
  return;
}



// 00543040  Elemental::CameraState::vf0E

void Elemental::CameraState::vf0E(void)

{
  int in_ECX;
  
  if (DAT_012799a4 != in_ECX) {
    (**(code **)(*DAT_0127967c + 0xb8))(0xa8,*(undefined4 *)(in_ECX + 0x40));
    (**(code **)(*DAT_0127967c + 0xb8))(8,*(undefined4 *)(in_ECX + 0x44));
    DAT_012799a4 = in_ECX;
  }
  return;
}



// 005430d0  Elemental::CameraState::ctor_dtor

undefined4 * Elemental::CameraState::ctor_dtor(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(0x50,param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Class_InitDefaults(DAT_012799a8);
  *puVar1 = vftable;
  puVar1[0x11] = 3;
  *(undefined1 *)(puVar1 + 0x12) = 0;
  puVar1[0x10] = 0xf;
  return puVar1;
}



// 00543120  Elemental::CameraState::vf00

void Elemental::CameraState::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Class_ClearTwoArraysRelease();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00543150  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38334;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2d20,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"Elemental::CameraState");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01277960,7,0x10,0,&PTR_00f281e8);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = 0;
  DAT_012799a8 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  DAT_012799a4 = 0;
  ExceptionList = local_c;
  return;
}



// 00543250  Elemental::CameraState::vf01

void Elemental::CameraState::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_012799a8);
  Resource_LoadStreamPos(param_1,uVar1,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x48,1);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x40,4);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x44,4);
  }
  return;
}



// 005432c0  Elemental::CameraState::vf02

void Elemental::CameraState::vf02(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  Serialize_WriteSizeWord(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x48,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x40,4);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x44,4);
  }
  return;
}



// 00543320  FUN_00543320

/* AI guess (low): Unk_ResetGlobalFlag - Clears global DAT_012799ac
   AI guess (low): Global_ClearDAT012799AC - clears global DAT_012799AC
   AI guess (low): Global_SetFlag012799AC - Stores ECX value into global DAT_012799AC */

void FUN_00543320(void)

{
  undefined4 in_ECX;
  
  DAT_012799ac = in_ECX;
  return;
}



// 00543330  ClearGlobal012799ac

/* AI name (med): Zeroes global DAT_012799ac */

void ClearGlobal012799ac(void)

{
  DAT_012799ac = 0;
  return;
}



// 00543340  Global_ReleaseObj012799B4

/* AI guess (low): Unk_Misc_00543340 - Small body, no callees
   AI name (med): deletes global object via vtable, clears pointer */

void Global_ReleaseObj012799B4(void)

{
  if (DAT_012799b4 != (undefined4 *)0x0) {
    (**(code **)*DAT_012799b4)(1);
  }
  DAT_012799b4 = (undefined4 *)0x0;
  return;
}



// 00543390  Elemental::Canvas::ctor_dtor

void Elemental::Canvas::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e38358;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  if ((undefined4 *)in_ECX[6] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[6])(1,uVar1);
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 00543400  Elemental::Canvas::ctor_dtor

undefined4 * Elemental::Canvas::ctor_dtor(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(0x1c,param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Obj_SetField8(DAT_012799b4);
  *(undefined1 *)(puVar1 + 5) = 1;
  *(undefined1 *)((int)puVar1 + 0x15) = 1;
  *puVar1 = vftable;
  puVar1[6] = 0;
  puVar1[4] = 0;
  return puVar1;
}



// 00543460  Elemental::Canvas::vf04

void Elemental::Canvas::vf04(void)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x18) + 4))();
  *(undefined1 *)(in_ECX + 0x15) = 1;
  return;
}



// 00543480  Elemental::Canvas::vf0E

void Elemental::Canvas::vf0E(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  uVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 0x9c))(*(undefined4 *)(in_ECX + 0x18));
  *(undefined1 *)(in_ECX + 0x15) = uVar1;
  return;
}



// 005434a0  Elemental::Canvas::vf0F

void Elemental::Canvas::vf0F(void)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0xc) + 0xa0))(*(undefined4 *)(in_ECX + 0x18));
  return;
}



// 005434c0  Elemental::Canvas::vf10

void Elemental::Canvas::vf10(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x15) == '\0') {
    return;
  }
  (**(code **)(**(int **)(in_ECX + 0x18) + 0xc))();
  (**(code **)(*DAT_01279898 + 0x10))
            (*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x10),
             *(char *)(in_ECX + 0x14) != '\0');
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x14))();
                    /* WARNING: Could not recover jumptable at 0x00543504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x10))();
  return;
}



// 00543510  Elemental::Canvas::vf11

void Elemental::Canvas::vf11(void)

{
  char cVar1;
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x18) + 4))();
  (**(code **)(*DAT_01279898 + 0x10))
            (*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x10),
             *(char *)(in_ECX + 0x14) != '\0');
  cVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 0x9c))(*(undefined4 *)(in_ECX + 0x18));
  *(char *)(in_ECX + 0x15) = cVar1;
  if (cVar1 == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0054355c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x14))();
  return;
}



// 00543560  Elemental::Canvas::vf00

void Elemental::Canvas::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00543590  Elemental::Canvas::vf01

void Elemental::Canvas::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_012799b4);
  Stub_NoOp_46d8a0(param_1,uVar1,param_3);
  return;
}



// 005435c0  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 005435d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e383a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2d4c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"Elemental::Canvas");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,7,0x1e,0,&DAT_00f28260);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = Elemental::Canvas::ctor_dtor;
  DAT_012799b4 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005436d0  Global_ReleaseSingleton_012799B8

/* AI name (med): Releases global singleton pointer and clears it */

void Global_ReleaseSingleton_012799B8(void)

{
  if (DAT_012799b8 != (undefined4 *)0x0) {
    (**(code **)*DAT_012799b8)(1);
  }
  DAT_012799b8 = (undefined4 *)0x0;
  return;
}



// 00543720  Elemental::Root::vf02

void Elemental::Root::vf02(int *param_1,uint param_2)

{
  int iVar1;
  int in_ECX;
  ushort uVar2;
  ushort unaff_retaddr;
  undefined4 uStack_4;
  
  iVar1 = param_2;
  Class_SerializeFlagsBlocks(param_1,param_2);
  if (*(int *)(iVar1 + 0xc) < 1) {
    param_2 = (uint)*(ushort *)(in_ECX + 0xc4);
    (**(code **)(*param_1 + 0x1c))(&param_2,2);
    uVar2 = 0;
    if (unaff_retaddr != 0) {
      do {
        Serialize_WriteRange(uStack_4,iVar1);
        if (0 < *(int *)(iVar1 + 0xc)) {
          return;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < unaff_retaddr);
    }
  }
  return;
}



// 00543810  Elemental::Root::vf1E

undefined1 Elemental::Root::vf1E(void)

{
  return 0;
}



// 00543820  Elemental::Root::vf24

undefined4 Elemental::Root::vf24(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xc4);
}



// 00543830  Elemental::Root::ctor_dtor

void Elemental::Root::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStackY_b4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e383d6;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  if ((short)in_ECX[0x31] != 0) {
    iVar4 = 0;
    uVar3 = in_ECX[0x31] & 0xffff;
    do {
      uVar2 = *(uint *)(in_ECX[0x30] + iVar4) & 0xffff;
      if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX[0x30] + iVar4)) &&
         ((int *)(&DAT_011e8cf0)[uVar2 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&DAT_011e8cf0)[uVar2 * 2] + 0x1c))(uVar1);
      }
      iVar4 = iVar4 + 4;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  if (in_ECX[0x30] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x30],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Adept_EntityCleanup();
  ExceptionList = local_c;
  return;
}



// 00543910  Elemental::Root::ctor_dtor

undefined4 * Elemental::Root::ctor_dtor(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(0xd0,param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Ctor_InitTransformDefaults(DAT_012799b8);
  *puVar1 = vftable;
  puVar1[0x30] = 0;
  puVar1[0x31] = 0;
  return puVar1;
}



// 00543960  Elemental::Root::vf0E

void Elemental::Root::vf0E(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0xc4)) {
    do {
      uVar2 = *(uint *)(*(int *)(in_ECX + 0xc0) + iVar3 * 4) & 0xffff;
      if (((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(*(int *)(in_ECX + 0xc0) + iVar3 * 4)) ||
         ((&DAT_011e8cf0)[uVar2 * 2] == 0)) break;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0xc4));
  }
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xc0) + iVar3 * 4);
  if (param_1 == 0) {
    *puVar1 = 0;
    uRam00000010 = *(undefined4 *)(in_ECX + 4);
    return;
  }
  *puVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(in_ECX + 4);
  return;
}



// 00543a00  Elemental::Root::vf0F

void Elemental::Root::vf0F(int param_1)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  ushort uVar4;
  
  if (*(ushort *)(in_ECX + 0xc4) == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    return;
  }
  uVar4 = 0;
  while( true ) {
    puVar1 = (uint *)(*(int *)(in_ECX + 0xc0) + (uint)uVar4 * 4);
    uVar3 = *puVar1 & 0xffff;
    iVar2 = (&DAT_011e8cf0)[uVar3 * 2];
    if ((&DAT_011e8cf4)[uVar3 * 2] != *puVar1) {
      iVar2 = 0;
    }
    if (iVar2 == param_1) break;
    uVar4 = uVar4 + 1;
    if (*(ushort *)(in_ECX + 0xc4) <= uVar4) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      return;
    }
  }
  *(undefined4 *)(*(int *)(in_ECX + 0xc0) + (uint)uVar4 * 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// 00543ab0  Elemental::Root::vf17

void Elemental::Root::vf17(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffd;
  if (((((byte)*(undefined4 *)(in_ECX + 0x84) & 0x18) != 0x18) && ((param_1 & 4) != 0)) &&
     (uVar3 = 0, 0 < *(int *)(in_ECX + 0xc4))) {
    uVar2 = 0;
    do {
      puVar1 = (uint *)(*(int *)(in_ECX + 0xc0) + uVar2 * 4);
      uVar2 = *puVar1 & 0xffff;
      if (((&DAT_011e8cf4)[uVar2 * 2] == *puVar1) &&
         ((int *)(&DAT_011e8cf0)[uVar2 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&DAT_011e8cf0)[uVar2 * 2] + 0x5c))(param_1);
      }
      uVar3 = uVar3 + 1;
      uVar2 = uVar3 & 0xffff;
    } while ((int)uVar2 < *(int *)(in_ECX + 0xc4));
  }
  return;
}



// 00543b50  Elemental::Root::vf1D

void Elemental::Root::vf1D(undefined4 param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  
  iVar3 = Obj_SetActiveWithNotify(param_2,in_ECX,1);
  if (iVar3 != 0) {
    Obj_InitOnce(param_1);
    param_2 = 0;
    if (0 < *(int *)(in_ECX + 0xc4)) {
      uVar4 = 0;
      do {
        puVar1 = (uint *)(*(int *)(in_ECX + 0xc0) + uVar4 * 4);
        uVar4 = *puVar1 & 0xffff;
        iVar2 = (&DAT_011e8cf0)[uVar4 * 2];
        if ((((&DAT_011e8cf4)[uVar4 * 2] == *puVar1) && (iVar2 != 0)) &&
           (iVar5 = Obj_SetActiveWithNotify(iVar3,iVar2,1), iVar5 != 0)) {
          Obj_InitOnce(param_1);
          Obj_ReleaseVf74(iVar2,iVar5);
        }
        param_2 = param_2 + 1;
        uVar4 = param_2 & 0xffff;
      } while ((int)uVar4 < *(int *)(in_ECX + 0xc4));
    }
  }
  return;
}



// 00543c30  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38424;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2d70,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"Elemental::Root");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_012799bc,7,0xe,0,&DAT_00f282d8);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = Elemental::Root::ctor_dtor;
  DAT_012799b8 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00543d30  Elemental::Root::vf01

void Elemental::Root::vf01(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  ushort uVar7;
  uint uVar8;
  ushort unaff_retaddr;
  int *piVar9;
  
  piVar6 = param_3;
  piVar9 = param_3;
  uVar3 = Table_FindIndexBinary(param_2,DAT_012799b8);
  Obj_ResetTransformDefaults(param_1,uVar3,piVar9);
  if (piVar6[3] < 1) {
    (**(code **)(*param_1 + 0x18))(&param_2,2);
    uVar8 = (uint)unaff_retaddr;
    if (uVar8 != *(uint *)(in_ECX + 0xc4)) {
      if (uVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xc0),DAT_011e86d8);
      }
      pvVar4 = (void *)std::bad_alloc::ctor_dtor(uVar8 * 4,&DAT_011e86e0);
      if (pvVar4 == (void *)0x0) {
        pvVar4 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar4,4,uVar8,(_func_void_ptr_void_ptr *)&LAB_005191a0);
      }
      if (*(int *)(in_ECX + 0xc0) != 0) {
        uVar2 = *(uint *)(in_ECX + 0xc4);
        if ((int)uVar8 < (int)*(uint *)(in_ECX + 0xc4)) {
          uVar2 = uVar8;
        }
        while (uVar2 != 0) {
          *(undefined4 *)((int)pvVar4 + (uVar2 - 1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0xc0) + -4 + uVar2 * 4);
          uVar2 = uVar2 - 1;
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xc0),DAT_011e86d8);
      }
      *(void **)(in_ECX + 0xc0) = pvVar4;
      *(uint *)(in_ECX + 0xc4) = uVar8;
      piVar6 = param_1;
    }
    if (unaff_retaddr != 0) {
      uVar7 = 0;
      do {
        iVar5 = Serial_CreateObjectFromClass(param_1,piVar6,4,DAT_012799bc);
        if (0 < piVar6[3]) {
          return;
        }
        puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xc0) + (uint)uVar7 * 4);
        if (iVar5 == 0) {
          *puVar1 = 0;
        }
        else {
          *puVar1 = *(undefined4 *)(iVar5 + 4);
        }
        uVar7 = uVar7 + 1;
        *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(in_ECX + 4);
      } while (uVar7 < unaff_retaddr);
    }
  }
  return;
}



// 00543e90  Elemental::Root::vf00

void Elemental::Root::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00543ec0  Elemental::Root::vf23

void Elemental::Root::vf23(ushort param_1)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  undefined **appuStack_c [3];
  
  uVar5 = (uint)param_1;
  iVar3 = *(int *)(in_ECX + 0xc4);
  uVar1 = uVar5;
  if ((int)uVar5 < iVar3) {
    for (; (int)uVar1 < iVar3; uVar1 = uVar1 + 1) {
      uVar4 = *(uint *)(*(int *)(in_ECX + 0xc0) + uVar1 * 4) & 0xffff;
      if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(*(int *)(in_ECX + 0xc0) + uVar1 * 4)) &&
         ((int *)(&DAT_011e8cf0)[uVar4 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&DAT_011e8cf0)[uVar4 * 2] + 0x1c))();
      }
    }
  }
  if (uVar5 != *(uint *)(in_ECX + 0xc4)) {
    if (uVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xc0),DAT_011e86d8);
    }
    pvVar2 = (void *)Mem_AllocWithTlsHeap(uVar5 * 4,DAT_011e86e0);
    if (pvVar2 == (void *)0x0) {
      std::exception::exception((exception *)appuStack_c,&PTR_s_bad_allocation_010f2d70,1);
      appuStack_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_c,(ThrowInfo *)&DAT_01050758);
    }
    _vector_constructor_iterator_(pvVar2,4,uVar5,(_func_void_ptr_void_ptr *)&LAB_005191a0);
    if (*(int *)(in_ECX + 0xc0) != 0) {
      uVar1 = *(uint *)(in_ECX + 0xc4);
      if ((int)uVar5 < (int)*(uint *)(in_ECX + 0xc4)) {
        uVar1 = uVar5;
      }
      while (uVar1 != 0) {
        *(undefined4 *)((int)pvVar2 + (uVar1 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0xc0) + -4 + uVar1 * 4);
        uVar1 = uVar1 - 1;
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xc0),DAT_011e86d8);
    }
    *(void **)(in_ECX + 0xc0) = pvVar2;
    *(uint *)(in_ECX + 0xc4) = uVar5;
  }
  for (; iVar3 < (int)uVar5; iVar3 = iVar3 + 1) {
    *(undefined4 *)(*(int *)(in_ECX + 0xc0) + iVar3 * 4) = 0;
  }
  return;
}



// 00544040  Global_ReleaseObj012799BC

/* AI guess (low): Global_ReleaseObj799BC - releases global object via vtable slot 0
   AI name (med): releases global object via vtable slot 0 */

void Global_ReleaseObj012799BC(void)

{
  if (DAT_012799bc != (undefined4 *)0x0) {
    (**(code **)*DAT_012799bc)(1);
  }
  DAT_012799bc = (undefined4 *)0x0;
  return;
}



// 00544070  Adept::SectorMap::vf14

void Adept::SectorMap::vf14(void)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffdff | 0x100;
  return;
}



// 00544090  Adept::SectorMap::vf11

void Adept::SectorMap::vf11(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0054409f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x38))();
  return;
}



// 005440b0  Adept::SectorMap::vf1B

void Adept::SectorMap::vf1B(void)

{
  int in_ECX;
  
  *(undefined **)(in_ECX + 0x70) = (&PTR_LAB_010f2d94)[*(uint *)(in_ECX + 0x84) >> 3 & 3];
  return;
}



// 005440f0  Adept::SectorMap::vf1F

void Adept::SectorMap::vf1F(void)

{
  return;
}



// 00544120  Adept::SectorMap::vf1C

void Adept::SectorMap::vf1C(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 in_ECX;
  
  Obj_SetActiveWithNotify(param_2,in_ECX,param_3);
  return;
}



// 005441d0  Quat_ToMatrix4x3

/* AI name (high): quaternion to rotation matrix plus translation */

void Quat_ToMatrix4x3(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_ECX;
  
  fVar1 = in_ECX[5];
  fVar2 = in_ECX[4];
  fVar3 = in_ECX[6];
  fVar4 = in_ECX[7];
  fVar5 = fVar1 * fVar1;
  fVar6 = fVar3 * fVar3;
  *param_1 = ((fVar2 * fVar2 + fVar4 * fVar4) - fVar5) - fVar6;
  param_1[3] = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  param_1[6] = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  param_1[1] = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  fVar7 = fVar4 * fVar4 - fVar2 * fVar2;
  param_1[4] = (fVar5 + fVar7) - fVar6;
  param_1[7] = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  param_1[5] = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  param_1[2] = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  param_1[8] = (fVar7 - fVar5) + fVar6;
  param_1[9] = *in_ECX;
  param_1[10] = in_ECX[1];
  param_1[0xb] = in_ECX[2];
  return;
}



// 00544440  Adept::SectorMap::vf15

void Adept::SectorMap::vf15(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  undefined1 auStack_12 [2];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38450;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_12 + -10);
  ExceptionList = &local_c;
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) | 0x300;
  Obj_ClearPtrField(uVar2);
  local_4 = 0;
  uVar3 = Queue_DrainRingBuffer_004b5380(local_10);
  local_4._0_1_ = 1;
  piVar4 = (int *)RefTable_ExchangeCas(uVar3);
  iVar1 = *piVar4;
  local_4 = (uint)local_4._1_3_ << 8;
  RefTable_ReleaseThis();
  while (iVar1 != 0) {
    Obj_CallVirt0C(0);
    uVar3 = Queue_DrainRingBuffer_004b5380(local_10);
    local_4._0_1_ = 1;
    piVar4 = (int *)RefTable_ExchangeCas(uVar3);
    iVar1 = *piVar4;
    local_4 = (uint)local_4._1_3_ << 8;
    RefTable_ReleaseThis();
  }
  local_4 = 0xffffffff;
  RefTable_ReleaseThis();
  ExceptionList = local_c;
  return;
}



// 00544530  Adept::SectorMap::vf13

void Adept::SectorMap::vf13(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  undefined1 auStackY_a8 [128];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38480;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_ClearPtrField(DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88));
  local_4 = 0;
  uVar2 = Queue_DrainRingBuffer_004b5380(local_10);
  local_4._0_1_ = 1;
  piVar3 = (int *)RefTable_ExchangeCas(uVar2);
  iVar1 = *piVar3;
  local_4 = (uint)local_4._1_3_ << 8;
  RefTable_ReleaseThis();
  while (iVar1 != 0) {
    Obj_CallVirt0C(1);
    uVar2 = Queue_DrainRingBuffer_004b5380(local_10);
    local_4._0_1_ = 1;
    piVar3 = (int *)RefTable_ExchangeCas(uVar2);
    iVar1 = *piVar3;
    local_4 = (uint)local_4._1_3_ << 8;
    RefTable_ReleaseThis();
  }
  local_4 = 0xffffffff;
  RefTable_ReleaseThis();
  Queue_DrainItems();
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffcff;
  ExceptionList = local_c;
  return;
}



// 00544670  Adept::DecalManager::vf17

void Adept::DecalManager::vf17(uint param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffd;
  if (((param_1 & 1) == 0) || (*(int *)(in_ECX + 0x74) == -1)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00544694. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_012799ac + 0x14))();
  return;
}



// 005446a0  Adept::SectorMap::vf18

void Adept::SectorMap::vf18(uint param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffd;
  if (((param_1 & 1) == 0) || (*(int *)(in_ECX + 0x74) == -1)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005446c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_012799ac + 0x14))();
  return;
}



// 00544900  Obj_UpdateIfFlagsIdle

/* AI guess (low): Unk_RecurseFreeList - Recursive walk over linked nodes
   AI name (med): virtual slot 0x64 call when flag bits idle */

void Obj_UpdateIfFlagsIdle(int *param_1)

{
  if (((param_1[0x21] & 0x18U) == 0) || ((param_1[0x21] & 0x18U) == 8)) {
    (**(code **)(*param_1 + 100))(0);
  }
  return;
}



// 00544930  Obj_UpdateIfFlagsIdleA

/* AI guess (low): Obj_UpdateIfFlagsIdle - virtual call slot 0x64 when flag bits are idle
   AI name (med): virtual slot 0x64 call when flag bits idle */

void Obj_UpdateIfFlagsIdleA(int *param_1)

{
  if (((param_1[0x21] & 0x18U) == 0) || ((param_1[0x21] & 0x18U) == 8)) {
    (**(code **)(*param_1 + 100))(0);
  }
  return;
}



// 00544960  Obj_UpdateIfFlagsIdleB

/* AI guess (low): Obj_UpdateIfFlagsIdleB - virtual call slot 0x64 when flag bits are idle
   AI name (med): virtual slot 0x64 call when flag bits idle */

void Obj_UpdateIfFlagsIdleB(int *param_1)

{
  if (((param_1[0x21] & 0x18U) == 0) || ((param_1[0x21] & 0x18U) == 8)) {
    (**(code **)(*param_1 + 100))(0);
  }
  return;
}



// 00544990  Obj_ClearStateBits

/* AI name (med): clears state bits and calls vtable slot 0x64 */

void Obj_ClearStateBits(int *param_1)

{
  if (((param_1[0x21] & 0x18U) == 0) || ((param_1[0x21] & 0x18U) == 8)) {
    (**(code **)(*param_1 + 100))(0);
    param_1[0x21] = param_1[0x21] & 0xffffff1f;
  }
  return;
}



// 005449d0  Obj_ClearModeBitsIfIdle

/* AI name (med): Calls virtual 0x64 and clears mode bits when idle */

void Obj_ClearModeBitsIfIdle(int *param_1)

{
  if (((param_1[0x21] & 0x18U) == 0) || ((param_1[0x21] & 0x18U) == 8)) {
    (**(code **)(*param_1 + 100))(0);
    param_1[0x21] = param_1[0x21] & 0xffffff1f;
  }
  return;
}



// 00544a10  Obj_ClearPendingFlags

/* AI guess (low): Obj_ClearPendingFlags - clears state bits, calls vtable 100
   AI name (med): clears state bits, calls vtable slot 0x64 */

void Obj_ClearPendingFlags(int *param_1)

{
  if (((param_1[0x21] & 0x18U) == 0) || ((param_1[0x21] & 0x18U) == 8)) {
    (**(code **)(*param_1 + 100))(0);
    param_1[0x21] = param_1[0x21] & 0xffffff1f;
  }
  return;
}



// 00544b20  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e384c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2dc8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"Elemental::Element");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,7,1,0,&DAT_00f28398);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = 0;
  DAT_012799bc = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00544c20  Class_SerializeFlagsBlocks

/* AI name (med): reads flag then reads 0x30-byte blocks */

void Class_SerializeFlagsBlocks(int *param_1,int param_2)

{
  int in_ECX;
  
  Serialize_WriteSizeWord(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))((byte *)(in_ECX + 0x84),4);
    if ((*(byte *)(in_ECX + 0x84) & 1) == 0) {
      (**(code **)(*param_1 + 0x1c))(in_ECX + 0x90,0x30);
    }
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,0x30);
  }
  return;
}



// 00544c80  Adept::SectorMap::vf10

void Adept::SectorMap::vf10(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x10) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x10)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x3c))();
    return;
  }
  (**(code **)(iRam00000000 + 0x3c))();
  return;
}



// 00544ce0  Geom_RotateBoxCorners

/* AI guess (low): Geom_RotateBoxCorners_00544ce0 - quaternion-style rotation and clip bounds over
   points
   AI name (med): quaternion-style rotation and clip bounds over points */

int Geom_RotateBoxCorners(int param_1)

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
  int in_ECX;
  int iVar17;
  float *pfVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  fVar1 = *(float *)(in_ECX + 0x54);
  fVar2 = *(float *)(in_ECX + 0x50);
  fVar3 = *(float *)(in_ECX + 0x58);
  fVar20 = *(float *)(in_ECX + 0x5c);
  fVar5 = fVar1 * fVar1;
  fVar6 = fVar3 * fVar3;
  fVar7 = ((fVar2 * fVar2 + fVar20 * fVar20) - fVar5) - fVar6;
  fVar8 = (fVar2 * fVar1 - fVar20 * fVar3) * 2.0;
  fVar9 = (fVar20 * fVar1 + fVar3 * fVar2) * 2.0;
  fVar10 = (fVar20 * fVar3 + fVar2 * fVar1) * 2.0;
  fVar19 = fVar20 * fVar20 - fVar2 * fVar2;
  fVar11 = (fVar5 + fVar19) - fVar6;
  fVar12 = (fVar3 * fVar1 - fVar20 * fVar2) * 2.0;
  fVar13 = (fVar20 * fVar2 + fVar3 * fVar1) * 2.0;
  fVar4 = *(float *)(in_ECX + 0x48);
  fVar6 = (fVar19 - fVar5) + fVar6;
  fVar5 = *(float *)(in_ECX + 0x44);
  fVar19 = -0.0 - *(float *)(in_ECX + 0x40);
  fVar1 = (fVar3 * fVar2 - fVar20 * fVar1) * 2.0;
  iVar16 = 0;
  pfVar18 = (float *)(param_1 + 400);
  iVar17 = 0;
  while( true ) {
    fVar2 = *pfVar18;
    fVar3 = pfVar18[1];
    fVar20 = pfVar18[2];
    fVar14 = fVar2 * fVar7 + fVar3 * fVar10 + fVar20 * fVar1;
    fVar15 = fVar3 * fVar11 + fVar2 * fVar8 + fVar20 * fVar13;
    fVar2 = fVar3 * fVar12 + fVar2 * fVar9 + fVar20 * fVar6;
    fVar3 = ((pfVar18[3] - ((fVar19 * fVar7 - fVar5 * fVar10) - fVar4 * fVar1) * fVar14) -
            ((fVar19 * fVar8 - fVar5 * fVar11) - fVar4 * fVar13) * fVar15) -
            ((fVar19 * fVar9 - fVar5 * fVar12) - fVar4 * fVar6) * fVar2;
    if (fVar14 <= 0.0) {
      fVar25 = *(float *)(in_ECX + 0x60);
      fVar20 = -0.0 - fVar25;
    }
    else {
      fVar20 = *(float *)(in_ECX + 0x60);
      fVar25 = -0.0 - fVar20;
    }
    if (fVar15 <= 0.0) {
      fVar24 = *(float *)(in_ECX + 100);
      fVar21 = -0.0 - fVar24;
    }
    else {
      fVar21 = *(float *)(in_ECX + 100);
      fVar24 = -0.0 - fVar21;
    }
    if (fVar2 <= 0.0) {
      fVar22 = *(float *)(in_ECX + 0x68);
      fVar23 = -0.0 - fVar22;
    }
    else {
      fVar23 = *(float *)(in_ECX + 0x68);
      fVar22 = -0.0 - fVar23;
    }
    if (0.0 < fVar15 * fVar24 + fVar14 * fVar25 + fVar2 * fVar22 + fVar3) break;
    if (0.0 < fVar15 * fVar21 + fVar14 * fVar20 + fVar2 * fVar23 + fVar3) {
      iVar16 = 1;
    }
    iVar17 = iVar17 + 1;
    pfVar18 = pfVar18 + 4;
    if (4 < iVar17) {
      if (iVar16 == 0) {
        *(int *)(param_1 + 0x2c) = in_ECX;
      }
      return iVar16;
    }
  }
  return 2;
}



// 005451f0  Mat3x4_GetIdentitySingleton

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): lazy init static identity matrix, returns pointer */

undefined * Mat3x4_GetIdentitySingleton(void)

{
  if ((_DAT_01279a20 & 1) == 0) {
    _DAT_01279a20 = _DAT_01279a20 | 1;
    _DAT_012799f0 = 0x3f800000;
    _DAT_012799f4 = 0;
    _DAT_012799f8 = 0;
    _DAT_012799fc = 0;
    _DAT_01279a00 = 0x3f800000;
    _DAT_01279a04 = 0;
    _DAT_01279a08 = 0;
    _DAT_01279a0c = 0;
    _DAT_01279a10 = 0x3f800000;
    _DAT_01279a14 = 0;
    _DAT_01279a18 = 0;
    _DAT_01279a1c = 0;
  }
  return &DAT_012799f0;
}



// 00545280  Obj_ResetTransformDefaults

/* AI name (med): sets identity defaults, vtable 0x58 call, then reads blocks */

void Obj_ResetTransformDefaults(int *param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  int *in_ECX;
  int iVar4;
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
  
  iVar4 = param_3;
  uVar3 = Table_FindIndexBinary(param_2,DAT_012799bc);
  Stub_NoOp_46d8a0(param_1,uVar3,iVar4);
  if (*(int *)(param_3 + 0xc) < 1) {
    in_ECX[4] = 0;
    pcVar2 = *(code **)(*in_ECX + 0x58);
    in_ECX[3] = 0;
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
    (*pcVar2)(&local_40);
    puVar1 = (uint *)(in_ECX + 0x21);
    (**(code **)(*param_1 + 0x18))(puVar1,4);
    if ((*puVar1 & 1) == 0) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x24,0x30);
    }
    else {
      uVar3 = Mat3x4_GetIdentitySingleton();
      Mat3x4_CopyFromBlock(uVar3);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,0x30);
    *puVar1 = *puVar1 | 2;
    in_ECX[0x1c] = (int)(&PTR_LAB_010f2d94)[*puVar1 >> 3 & 3];
  }
  return;
}



// 005453a0  Ctor_InitTransformDefaults

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Initializes many fields with default float constants */

void Ctor_InitTransformDefaults(undefined4 param_1)

{
  int in_ECX;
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
  
  Obj_SetField8(param_1);
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if ((_DAT_012799e0 & 1) == 0) {
    _DAT_012799e0 = _DAT_012799e0 | 1;
    DAT_012799d0 = 0;
    DAT_012799d4 = 0;
    DAT_012799d8 = 0;
    DAT_012799dc = 0;
  }
  *(undefined4 *)(in_ECX + 0x40) = DAT_012799d0;
  *(undefined4 *)(in_ECX + 0x44) = DAT_012799d4;
  *(undefined4 *)(in_ECX + 0x48) = DAT_012799d8;
  *(undefined4 *)(in_ECX + 0x4c) = DAT_012799dc;
  if ((_DAT_01277b70 & 1) == 0) {
    _DAT_01277b70 = _DAT_01277b70 | 1;
    DAT_01277b60 = 0;
    DAT_01277b64 = 0;
    DAT_01277b68 = 0;
    DAT_01277b6c = 0x3f800000;
  }
  *(undefined4 *)(in_ECX + 0x50) = DAT_01277b60;
  *(undefined4 *)(in_ECX + 0x54) = DAT_01277b64;
  *(undefined4 *)(in_ECX + 0x58) = DAT_01277b68;
  *(undefined4 *)(in_ECX + 0x5c) = DAT_01277b6c;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  *(undefined4 *)(in_ECX + 0x60) = DAT_01279318;
  *(undefined4 *)(in_ECX + 100) = DAT_0127931c;
  *(undefined4 *)(in_ECX + 0x68) = DAT_01279320;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(in_ECX + 0x78) = DAT_01279040;
  *(undefined4 *)(in_ECX + 0x7c) = DAT_01279044;
  *(undefined4 *)(in_ECX + 0x80) = DAT_01279048;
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
  Adept::SectorMap::vf16(&local_40);
  *(undefined4 *)(in_ECX + 0x74) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x84) = 0x13;
  *(undefined **)(in_ECX + 0x70) = PTR_LAB_010f2d9c;
  return;
}



// 005455d0  Adept_EntityCleanup

/* AI name (med): releases sector map and subsystem refs */

void Adept_EntityCleanup(void)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e384fe;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x84);
  ExceptionList = &local_c;
  local_4 = 2;
  if (*(int *)(in_ECX + 0x74) != -1) {
    (**(code **)(*DAT_012799ac + 0x10))();
  }
  uVar2 = *(uint *)(in_ECX + 0x10) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x10)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
  {
    Adept::SectorMap::vf10(uVar1);
  }
  Class_ClearPtrArray();
  Class_ClearPtrArray();
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 00545690  Adept::SectorMap::vf12

void Adept::SectorMap::vf12(int *param_1)

{
  char cVar1;
  uint uVar2;
  int *in_ECX;
  
  uVar2 = in_ECX[0x21] & 0x300;
  if (uVar2 < 0x201) {
    if (uVar2 != 0x200) {
      if (uVar2 == 0) {
        if (*param_1 != 0) {
          Obj_ReleaseInnerPtr(param_1);
        }
        (**(code **)(*in_ECX + 0x50))();
        cVar1 = Queue_ProcessPending();
        if (cVar1 == '\0') {
          in_ECX[0x21] = in_ECX[0x21] & 0xfffffeffU | 0x200;
          return;
        }
        (**(code **)(*in_ECX + 0x54))();
        return;
      }
      if (uVar2 != 0x100) {
        return;
      }
    }
    if (*param_1 != 0) {
      param_1 = *(int **)(*param_1 + 4);
      SegArray_PushBack(&param_1);
      return;
    }
  }
  else if ((uVar2 == 0x300) && (*param_1 != 0)) {
    param_1 = (int *)0x0;
    Obj_CallVirt0C();
    return;
  }
  return;
}



// 00545750  Shutdown_ReleaseGlobalObj2

/* AI name (med): releases second global object via vtable slot 0 */

void Shutdown_ReleaseGlobalObj2(void)

{
  if (DAT_01279a70 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279a70)(1);
  }
  DAT_01279a70 = (undefined4 *)0x0;
  return;
}



// 00545780  Class_CacheSurfaceInfo

/* AI guess (low): Class_CacheSurfaceInfo - caches device values via calls and vtable
   AI name (med): caches device values via calls and vtable */

void Class_CacheSurfaceInfo(int *param_1)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int in_ECX;
  
  *(int **)(in_ECX + 0x44) = param_1;
  if (param_1 != (int *)0x0) {
    uVar4 = Obj_InvokeVirtual0cIfEnabled();
    *(undefined4 *)(in_ECX + 0x58) = uVar4;
    uVar1 = Obj_QueryVirtual0cOrNeg1();
    *(undefined2 *)(in_ECX + 0x5c) = uVar1;
    uVar1 = Obj_QueryVirtual0cValueOrNeg1();
    *(undefined2 *)(in_ECX + 0x5e) = uVar1;
    uVar1 = (**(code **)(*param_1 + 4))();
    *(undefined2 *)(in_ECX + 0x60) = uVar1;
    sVar2 = Obj_CountLoaded();
    sVar3 = Obj_QueryVirtual0cOrNeg1();
    *(short *)(in_ECX + 0x62) = sVar3 * sVar2;
    uVar1 = (**(code **)(*param_1 + 8))();
    *(undefined2 *)(in_ECX + 100) = uVar1;
  }
  return;
}



// 00545820  Stub_Empty

/* AI name (high): empty function body */

void Stub_Empty(void)

{
  return;
}



// 00545830  Elemental::Texture::vf11

void Elemental::Texture::vf11(void)

{
  int in_ECX;
  
  Queue_DrainItems();
  if (*(undefined4 **)(in_ECX + 0x44) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x44))(1);
    *(undefined4 *)(in_ECX + 0x44) = 0;
  }
  return;
}



// 00545910  Ctor_ResetCharacterFields

/* AI name (med): resets many fields after base call */

void Ctor_ResetCharacterFields(undefined4 param_1)

{
  int in_ECX;
  
  Class_InitDefaults(param_1);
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



// 00545950  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  PSINGLE_LIST_ENTRY p_Var2;
  int in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e38528;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -10);
  ExceptionList = &local_c;
  local_4 = 0;
  if (*(int *)(in_ECX + 0x44) != 0) {
    p_Var2 = (PSINGLE_LIST_ENTRY)Mem_AllocWithTlsHeap(8,DAT_01279910);
    if (p_Var2 == (PSINGLE_LIST_ENTRY)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2dd0,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    p_Var2[1].Next = *(_SINGLE_LIST_ENTRY **)(in_ECX + 0x44);
    InterlockedPushEntrySList((PSLIST_HEADER)&DAT_01279670,p_Var2);
  }
  if (*(int *)(in_ECX + 0x40) != 0) {
    p_Var2 = (PSINGLE_LIST_ENTRY)Mem_AllocWithTlsHeap(8,DAT_01279910);
    if (p_Var2 == (PSINGLE_LIST_ENTRY)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2dd0,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    p_Var2[1].Next = *(_SINGLE_LIST_ENTRY **)(in_ECX + 0x40);
    InterlockedPushEntrySList((PSLIST_HEADER)&DAT_01279670,p_Var2);
  }
  local_4 = 0xffffffff;
  Class_ClearTwoArraysRelease(uVar1);
  ExceptionList = local_c;
  return;
}



// 00545a50  Obj_CreateAndRegisterSlot

/* AI name (med): creates object via vtable, registers in global table */

undefined4 Obj_CreateAndRegisterSlot(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  piVar1 = *(int **)(*param_1 + 0x10);
  uVar2 = *(undefined4 *)(*param_1 + 8);
  if ((undefined4 *)piVar1[0x10] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)piVar1[0x10])(1);
    piVar1[0x10] = 0;
  }
  piVar3 = (int *)(**(code **)(*piVar1 + 0x48))();
  piVar1[0x11] = (int)piVar3;
  (**(code **)(*piVar3 + 0x14))
            (uVar2,(short)piVar1[0x17],*(undefined2 *)((int)piVar1 + 0x5e),(short)piVar1[0x18],
             (short)piVar1[0x19],0,piVar1[0x16],1);
  (**(code **)(*(int *)piVar1[0x11] + 0x1c))(piVar1);
  puVar4 = &DAT_01279a28;
  do {
    if ((int *)*puVar4 == piVar1) {
      *puVar4 = 0;
    }
    puVar4 = puVar4 + 1;
  } while ((int)puVar4 < 0x1279a68);
  FreeList_ReleaseSlot();
  return 0;
}



// 00545ae0  Elemental::Texture::vf0F

void Elemental::Texture::vf0F(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((&DAT_01279a28)[param_1] != in_ECX) {
    (&DAT_01279a28)[param_1] = in_ECX;
    iVar1 = *(int *)(in_ECX + 0x44);
    if (iVar1 == 0) {
      iVar1 = *(int *)(in_ECX + 0x40);
    }
    (**(code **)(*DAT_0127967c + 0xcc))(param_1,*(undefined4 *)(iVar1 + 4));
  }
  return;
}



// 00545b20  Elemental::Texture::vf0E

void Elemental::Texture::vf0E(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = *(int *)(in_ECX + 0x44);
    if (iVar1 == 0) {
      iVar1 = *(int *)(in_ECX + 0x40);
    }
    FPStateSaver::ctor_dtor(param_1,param_2,*(undefined4 *)(iVar1 + 4));
  }
  return;
}



// 00545c40  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38574;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2dd0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"Elemental::BaseTexture");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01277960,7,0x11,0,&DAT_00f283c4);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = 0;
  DAT_01279a70 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  DAT_01279a6c = 0;
  ExceptionList = local_c;
  return;
}



// 00545d40  Obj_SerializeState

/* AI name (med): reads or writes object fields through stream vtable */

void Obj_SerializeState(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int *in_ECX;
  int iVar3;
  
  iVar3 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279a70);
  Resource_LoadStreamPos(param_1,uVar1,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x16,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x17,2);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((int)in_ECX + 0x5e,2);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x18,2);
    (**(code **)(*piVar2 + 0x18))((int)in_ECX + 0x62,2);
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x19,2);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x12,4);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x14,8);
    (**(code **)(*in_ECX + 0x40))(0);
  }
  return;
}



// 00545e00  Class_SerializeFields

/* AI name (med): writes many fields through vtable serializer calls */

void Class_SerializeFields(int *param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  char cVar7;
  int *piVar8;
  int in_ECX;
  int unaff_ESI;
  undefined4 uStack_7c;
  ushort *puStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_32 [38];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar2 = param_2;
  piVar6 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e38598;
  local_c = ExceptionList;
  uStack_48 = DAT_01106d90 ^ (uint)(auStack_32 + -0x12);
  ExceptionList = &local_c;
  iStack_4c = param_2;
  piStack_50 = param_1;
  uStack_54 = 0x545e38;
  Serialize_WriteSizeWord();
  if (*(int *)(iVar2 + 0xc) < 1) {
    param_1 = *(int **)(in_ECX + 0x58);
    if (*(char *)(in_ECX + 0x68) != '\0') {
      iStack_4c = 0;
      piStack_50 = (int *)0x545e56;
      cVar7 = Stub_ReturnFalse();
      param_1 = (int *)((-(uint)(cVar7 != '\0') & 0xfcf4fbfd) + 0x35545844);
    }
    iStack_4c = 4;
    piStack_50 = (int *)&param_1;
    uStack_54 = 0x545e7b;
    piVar8 = (int *)(**(code **)(*piVar6 + 0x1c))();
    uStack_54 = 2;
    iStack_58 = in_ECX + 0x5c;
    uStack_5c = 0x545e8a;
    piVar8 = (int *)(**(code **)(*piVar8 + 0x1c))();
    uStack_5c = 2;
    iStack_60 = in_ECX + 0x5e;
    iStack_64 = 0x545e99;
    piVar8 = (int *)(**(code **)(*piVar8 + 0x1c))();
    iStack_64 = 2;
    iStack_68 = in_ECX + 0x60;
    uStack_6c = 0x545ea8;
    piVar8 = (int *)(**(code **)(*piVar8 + 0x1c))();
    uStack_6c = 2;
    iStack_70 = in_ECX + 0x62;
    iStack_74 = 0x545eb7;
    (**(code **)(*piVar8 + 0x1c))();
    iStack_74 = 2;
    puVar1 = (ushort *)(in_ECX + 100);
    uStack_7c = 0x545ec6;
    puStack_78 = puVar1;
    piVar8 = (int *)(**(code **)(*piVar6 + 0x1c))();
    uStack_7c = 4;
    piVar8 = (int *)(**(code **)(*piVar8 + 0x1c))(in_ECX + 0x48);
    (**(code **)(*piVar8 + 0x1c))(in_ECX + 0x50,8);
    std::bad_alloc::ctor_dtor(0x1000);
    iVar2 = piVar6[3];
    iVar3 = piVar6[4];
    uVar4 = (uint)*puVar1;
    do {
      uVar5 = uVar4;
      uVar4 = uVar5 - 1;
      if ((int)uVar4 < 0) break;
      (**(code **)(iStack_70 + 0xc))(0);
      iStack_70 = -0x14;
      (**(code **)(iStack_74 + 0x1c))(auStack_32 + -10,4);
      (**(code **)(**(int **)(in_ECX + 0x44) + 0x18))
                (&uStack_7c,*(undefined4 *)(in_ECX + 0x58),*(undefined1 *)(in_ECX + 0x68),0,
                 0xffffffff);
    } while ((uint)(iStack_60 - iStack_64) <= (iVar2 - iVar3) + 0x800U);
    iStack_74 = *puVar1 - uVar5;
    (**(code **)(*piVar6 + 0x1c))(&iStack_74,4);
    if (unaff_ESI < (int)(uint)*puVar1) {
      (**(code **)(**(int **)(in_ECX + 0x44) + 0x18))
                (piVar6,*(undefined4 *)(in_ECX + 0x58),*(undefined1 *)(in_ECX + 0x68),unaff_ESI,
                 0xffffffff);
    }
    iStack_4c = 0xffffffff;
    IO::DynamicStream::ctor_dtor();
  }
  ExceptionList = local_c;
  return;
}



// 00545fe0  String_CompareLess

/* AI name (med): Compares two strings, true when first is less */

bool String_CompareLess(byte *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  LONG LVar4;
  byte *pbVar5;
  bool bVar6;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e385c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  IO_OpenResourceStream(&param_1,param_1 + 0x10,DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  local_4 = 0;
  IO_OpenResourceStream(&local_10,param_2 + 0x10);
  if ((param_1 == (byte *)0x0) || (local_10 == (byte *)0x0)) {
    bVar6 = param_1 != local_10;
    if ((local_10 != (byte *)0x0) &&
       (LVar4 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
    if ((param_1 != (byte *)0x0) &&
       (LVar4 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
    }
    ExceptionList = local_c;
    return bVar6;
  }
  pbVar2 = param_1;
  pbVar5 = local_10;
  do {
    bVar1 = *pbVar2;
    bVar6 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_00546070:
      iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_00546075;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar6 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_00546070;
    pbVar2 = pbVar2 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00546075:
  LVar4 = InterlockedDecrement((LONG *)(local_10 + -4));
  if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
  }
  if ((param_1 != (byte *)0x0) && (LVar4 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar4 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return iVar3 < 0;
}



// 005461a0  Class_DestroyMembers

/* AI name (med): Destroys members and frees via allocator */

void Class_DestroyMembers(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  
  if ((param_1 < in_ECX[1]) || (uVar1 = param_1 + 1, uVar1 == in_ECX[1])) {
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  iVar3 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
  if (*in_ECX == 0) {
    *in_ECX = iVar3;
    in_ECX[1] = uVar1;
    return;
  }
  uVar2 = in_ECX[1];
  if ((int)uVar1 < in_ECX[1]) {
    uVar2 = uVar1;
  }
  while (uVar2 != 0) {
    *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) = *(undefined4 *)(*in_ECX + -4 + uVar2 * 4);
    uVar2 = uVar2 - 1;
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
}



// 00546280  Table_SetEntryIfValid

/* AI guess (low): Table_SetEntryIfValid - stores pointer in table slot if count below one
   AI name (med): stores pointer in table slot when count below one */

void Table_SetEntryIfValid(int param_1,int param_2)

{
  if ((param_1 == 0) || ((*(int *)(param_1 + 0x40) == 0 && (*(int *)(param_1 + 0x44) == 0)))) {
    param_1 = 0;
  }
  if (*(int *)(DAT_01279a68[2] + param_2 * 4) < 1) {
    *(int *)(*DAT_01279a68 + param_2 * 4) = param_1;
  }
  return;
}



// 005462c0  Class_AcquireLocked

/* AI name (med): Critical section, refcount and allocation */

int Class_AcquireLocked(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined1 auStackY_c4 [128];
  int local_28;
  int *local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar2 = DAT_0127795c;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e385f8;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_c4 + 0x8c);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
  local_28 = 0;
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(iVar2 + 0x24));
  local_18 = (int *)**(int **)(iVar2 + 4);
  local_4 = 0;
  if (local_18 != *(int **)(iVar2 + 4)) {
    uVar8 = 1;
    do {
      iVar1 = (&DAT_011e8cf0)[(local_18[6] & 0xffffU) * 2];
      if (((((&DAT_011e8cf4)[(local_18[6] & 0xffffU) * 2] == local_18[6]) && (iVar1 != 0)) &&
          (cVar4 = Tree_IsAncestorOf(DAT_01279a70), cVar4 != '\0')) && (*(int *)(iVar1 + 0x44) != 0)
         ) {
        if ((param_1[1] <= local_28) && (uVar8 != param_1[1])) {
          if ((int)uVar8 < 1) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(*param_1,DAT_011e86d8);
          }
          iVar6 = std::bad_alloc::ctor_dtor
                            (-(uint)((int)((ulonglong)uVar8 * 4 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar8 * 4),&DAT_011e86e0,uVar5);
          if (*param_1 != 0) {
            uVar5 = param_1[1];
            if ((int)uVar8 < param_1[1]) {
              uVar5 = uVar8;
            }
            for (; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined4 *)(iVar6 + (uVar5 - 1) * 4) = *(undefined4 *)(*param_1 + -4 + uVar5 * 4);
            }
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(*param_1,DAT_011e86d8);
          }
          *param_1 = iVar6;
          param_1[1] = uVar8;
        }
        *(int *)(*param_1 + local_28 * 4) = iVar1;
        local_28 = local_28 + 1;
        uVar8 = uVar8 + 1;
      }
      if (*(char *)((int)local_18 + 0x21) == '\0') {
        piVar7 = (int *)local_18[2];
        if (*(char *)((int)piVar7 + 0x21) == '\0') {
          if (*(char *)(*piVar7 + 0x21) == '\0') {
            piVar3 = (int *)*piVar7;
            do {
              piVar7 = piVar3;
              piVar3 = (int *)*piVar7;
            } while (*(char *)(*piVar7 + 0x21) == '\0');
          }
        }
        else {
          cVar4 = *(char *)(local_18[1] + 0x21);
          piVar3 = (int *)local_18[1];
          while ((piVar7 = piVar3, cVar4 == '\0' && (local_18 == (int *)piVar7[2]))) {
            cVar4 = *(char *)(piVar7[1] + 0x21);
            piVar3 = (int *)piVar7[1];
            local_18 = piVar7;
          }
        }
        local_18 = piVar7;
      }
    } while (local_18 != *(int **)(iVar2 + 4));
  }
  InterlockedDecrement((LONG *)(iVar2 + 0x24));
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return local_28;
}



// 005464c0  Manager_SumActiveCounts

/* AI guess (low): Manager_SumActiveCounts - Locks critical section, sums counts from list entries
   AI name (med): locks critical section, sums counts over list entries */

int Manager_SumActiveCounts(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStackY_b4 [128];
  int *local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar2 = DAT_0127795c;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38628;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x88);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
  iVar7 = 0;
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(iVar2 + 0x24));
  local_18 = (int *)**(int **)(iVar2 + 4);
  local_4 = 0;
  if (local_18 != *(int **)(iVar2 + 4)) {
    do {
      piVar1 = (int *)(&DAT_011e8cf0)[(local_18[6] & 0xffffU) * 2];
      if ((((&DAT_011e8cf4)[(local_18[6] & 0xffffU) * 2] == local_18[6]) && (piVar1 != (int *)0x0))
         && (cVar4 = Tree_IsAncestorOf(DAT_01279a70), cVar4 != '\0')) {
        iVar6 = (**(code **)(*piVar1 + 0x4c))(uVar5);
        iVar7 = iVar7 + iVar6;
      }
      if (*(char *)((int)local_18 + 0x21) == '\0') {
        piVar1 = (int *)local_18[2];
        if (*(char *)((int)piVar1 + 0x21) == '\0') {
          cVar4 = *(char *)(*piVar1 + 0x21);
          local_18 = piVar1;
          piVar1 = (int *)*piVar1;
          while (cVar4 == '\0') {
            cVar4 = *(char *)(*piVar1 + 0x21);
            local_18 = piVar1;
            piVar1 = (int *)*piVar1;
          }
        }
        else {
          cVar4 = *(char *)(local_18[1] + 0x21);
          piVar3 = (int *)local_18[1];
          piVar1 = local_18;
          while ((local_18 = piVar3, cVar4 == '\0' && (piVar1 == (int *)local_18[2]))) {
            cVar4 = *(char *)(local_18[1] + 0x21);
            piVar3 = (int *)local_18[1];
            piVar1 = local_18;
          }
        }
      }
    } while (local_18 != *(int **)(iVar2 + 4));
  }
  InterlockedDecrement((LONG *)(iVar2 + 0x24));
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return iVar7;
}



// 00546600  Registry_NotifyActive

/* AI guess (low): Registry_NotifyActive - Walks registry tree under lock, calls vfunc 0x44
   AI name (med): walks registry tree under lock, calls vfunc 0x44 */

void Registry_NotifyActive(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  undefined1 auStackY_b0 [128];
  int *local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar2 = DAT_0127795c;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38658;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x88);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(iVar2 + 0x24));
  local_18 = (int *)**(int **)(iVar2 + 4);
  local_4 = 0;
  if (local_18 != *(int **)(iVar2 + 4)) {
    do {
      piVar1 = (int *)(&DAT_011e8cf0)[(local_18[6] & 0xffffU) * 2];
      if ((((&DAT_011e8cf4)[(local_18[6] & 0xffffU) * 2] == local_18[6]) && (piVar1 != (int *)0x0))
         && (cVar4 = Tree_IsAncestorOf(DAT_01279a70), cVar4 != '\0')) {
        (**(code **)(*piVar1 + 0x44))(uVar5);
      }
      if (*(char *)((int)local_18 + 0x21) == '\0') {
        piVar1 = (int *)local_18[2];
        if (*(char *)((int)piVar1 + 0x21) == '\0') {
          cVar4 = *(char *)(*piVar1 + 0x21);
          local_18 = piVar1;
          piVar1 = (int *)*piVar1;
          while (cVar4 == '\0') {
            cVar4 = *(char *)(*piVar1 + 0x21);
            local_18 = piVar1;
            piVar1 = (int *)*piVar1;
          }
        }
        else {
          cVar4 = *(char *)(local_18[1] + 0x21);
          piVar3 = (int *)local_18[1];
          piVar1 = local_18;
          while ((local_18 = piVar3, cVar4 == '\0' && (piVar1 == (int *)local_18[2]))) {
            cVar4 = *(char *)(local_18[1] + 0x21);
            piVar3 = (int *)local_18[1];
            piVar1 = local_18;
          }
        }
      }
    } while (local_18 != *(int **)(iVar2 + 4));
  }
  InterlockedDecrement((LONG *)(iVar2 + 0x24));
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 00546740  Elemental::Texture::vf10

void Elemental::Texture::vf10(char param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_14;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38690;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_10 + -0xc);
  ExceptionList = &local_c;
  if (((*(int *)(in_ECX + 0x44) == 0) && (*(short *)(in_ECX + 100) != 0)) && (DAT_01279744 != 0)) {
    Queue_DrainRingBuffer(&local_14);
    local_4 = 0;
    if (local_14 == 0) {
      uVar2 = Obj_AllocInitFourFields(local_10,0xffffff9c,Obj_CreateAndRegisterSlot);
      local_4._0_1_ = 1;
      RefTable_ExchangeCas(uVar2);
      local_4 = (uint)local_4._1_3_ << 8;
      RefTable_ReleaseThis(uVar1);
      std::bad_alloc::ctor_dtor(in_ECX + 0x50,&local_14);
      Obj_ReleaseInnerPtr(&local_14);
    }
    if ((param_1 != '\0') && (local_14 != 0)) {
      Sync_LockedDispatch(1);
    }
    local_4 = 0xffffffff;
    RefTable_ReleaseThis(uVar1);
  }
  ExceptionList = local_c;
  return;
}



// 00546840  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_6638;
  int *local_6634;
  int iStack_6630;
  int iStack_662c;
  undefined **ppuStack_6628;
  void *pvStack_6624;
  int iStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e386d1;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_6638;
  ExceptionList = &local_c;
  piVar1 = *(int **)(*param_1 + 8);
  local_6634 = param_1;
  uVar3 = (**(code **)(*piVar1 + 4))(DAT_01106d90 ^ (int)register0x00000010 - 0x6648U);
  Cache_LookupLocked(DAT_0127795c,uVar3);
  iStack_4 = 0;
  if (iStack_662c == *(int *)(iStack_6630 + 4)) {
    ctor_dtor();
    iStack_4 = CONCAT31(iStack_4._1_3_,1);
    iVar4 = Serial_CreateObjectFromClass(piVar1,&ppuStack_6628,4,DAT_01279a70);
    if (0 < iStack_661c) {
      Stub_ReturnVoid();
      iVar5 = Stub_ReturnZero_004811c0(L"%S : failed load, check spew log",piVar1[10]);
      if (iVar5 != 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    if (iVar4 == 0) {
      uStack_6638 = 0;
    }
    else {
      uStack_6638 = *(undefined4 *)(iVar4 + 4);
      InterlockedIncrement((LONG *)(iVar4 + 0xc));
    }
    iStack_4._0_1_ = 2;
    uVar3 = (**(code **)(*piVar1 + 4))();
    iVar5 = DAT_0127795c;
    lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
    EnterCriticalSection(lpCriticalSection);
    InterlockedIncrement((LONG *)(iVar5 + 0x24));
    Map_FindOrInsertValue(uVar3);
    Handle_AssignNodeRefChecked(&uStack_6638);
    InterlockedDecrement((LONG *)(iVar5 + 0x24));
    LeaveCriticalSection(lpCriticalSection);
    iStack_4._0_1_ = 1;
    TableRef_ReleaseEntry();
    DAT_01279a6c = DAT_01279a6c + 1;
    *(short *)(iVar4 + 0x66) = DAT_01279a6c;
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    ppuStack_6628 = vftable;
    if (pvStack_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)pvStack_6624 + -4,DAT_011e86d8);
    }
    param_1 = local_6634;
  }
  else {
    iVar4 = Handle_ResolveObject();
  }
  if ((*(int **)(*param_1 + 0x1c) != (int *)0x0) && (**(int **)(*param_1 + 0x1c) == 0)) {
    Handle_AssignNodeRef(iVar4);
  }
  FreeList_ReleaseSlot();
  InterlockedDecrement((LONG *)(iStack_6630 + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(iStack_6630 + 0xc));
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_6638);
  return;
}



// 00546a60  Global_ReleaseObject_00546a60

/* AI name (med): releases global object via vtable then clears */

void Global_ReleaseObject_00546a60(void)

{
  if (DAT_01279a78 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279a78)(1);
  }
  DAT_01279a78 = (undefined4 *)0x0;
  return;
}



// 00546a90  Range_ComputeInvSpans

/* AI name (med): computes reciprocal spans with 0.0001 epsilon */

void Range_ComputeInvSpans(void)

{
  int iVar1;
  float fVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x150);
  if (iVar1 == 2) {
    *(undefined4 *)(in_ECX + 400) = 0xbf800000;
    *(undefined4 *)(in_ECX + 0x194) = 0xbf800000;
    *(undefined4 *)(in_ECX + 0x1a0) = 0xbf800000;
    *(undefined4 *)(in_ECX + 0x1a4) = 0xbf800000;
  }
  else if (((iVar1 != 3) && (iVar1 != 6)) && (iVar1 != 4)) {
    return;
  }
  fVar2 = *(float *)(in_ECX + 0x19c) - *(float *)(in_ECX + 0x198);
  if (0.0001 < fVar2) {
    *(float *)(in_ECX + 0x1c0) = 1.0 / fVar2;
  }
  else {
    *(undefined4 *)(in_ECX + 0x1c0) = 0x461c4000;
  }
  fVar2 = *(float *)(in_ECX + 0x1ac) - *(float *)(in_ECX + 0x1a8);
  if (0.0001 < fVar2) {
    *(float *)(in_ECX + 0x1c4) = 1.0 / fVar2;
    return;
  }
  *(undefined4 *)(in_ECX + 0x1c4) = 0x461c4000;
  return;
}



// 00546bd0  Elemental::Light::vf0E

void Elemental::Light::vf0E(void)

{
  return;
}



// 00546be0  Elemental::Light::vf0F

void Elemental::Light::vf0F(void)

{
  return;
}



// 00546bf0  Elemental::SectorMarkerLight::vf1D

void Elemental::SectorMarkerLight::vf1D(void)

{
  return;
}



// 00546c20  Class_InitDefaultFloat

/* AI name (med): copies field if float zero */

void Class_InitDefaultFloat(void)

{
  int in_ECX;
  
  if (*(float *)(in_ECX + 0x4d4) == 0.0) {
    *(undefined4 *)(in_ECX + 0x4d4) = *(undefined4 *)(in_ECX + 0x4cc);
  }
  return;
}



// 00546dd0  Singleton_InitZeroPair

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_InitZeroPair - Lazy init static pair of zero fields
   AI name (med): lazy-initializes static pair of zero fields */

undefined4 * Singleton_InitZeroPair(void)

{
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  return &DAT_01279a7c;
}



// 00547b10  Basis_Orthonormalize

/* AI name (med): normalizes vectors and computes cross product basis */

void Basis_Orthonormalize(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  
  fVar1 = *in_ECX;
  fVar2 = in_ECX[1];
  fVar3 = in_ECX[2];
  fVar4 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  *in_ECX = fVar1 * fVar4;
  in_ECX[1] = fVar2 * fVar4;
  in_ECX[2] = fVar3 * fVar4;
  fVar1 = in_ECX[3];
  fVar2 = 1.0 / SQRT(fVar1 * fVar1 + in_ECX[4] * in_ECX[4] + in_ECX[5] * in_ECX[5]);
  in_ECX[3] = fVar1 * fVar2;
  in_ECX[4] = in_ECX[4] * fVar2;
  fVar1 = in_ECX[5];
  in_ECX[5] = fVar2 * fVar1;
  in_ECX[6] = fVar2 * fVar1 * in_ECX[1] - in_ECX[2] * in_ECX[4];
  in_ECX[7] = in_ECX[2] * in_ECX[3] - in_ECX[5] * *in_ECX;
  in_ECX[8] = *in_ECX * in_ECX[4] - in_ECX[1] * in_ECX[3];
  return;
}



// 00547d60  Obj_SetFlagBitsAndRefresh

/* AI name (med): sets flag bits, calls vtable slot 0x6c */

void Obj_SetFlagBitsAndRefresh(uint param_1)

{
  int *in_ECX;
  
  in_ECX[0x21] = in_ECX[0x21] & 0xffffffe7U | param_1;
  (**(code **)(*in_ECX + 0x6c))();
  return;
}



// 00547d80  Wrap_CacheFindOrCreatePush

/* AI guess (low): Wrap_Unk_0049ce70 - forwards args to 0049ce70 with swapped params
   AI guess (low): Wrap_Unk0049ce70 - forwards args to 0049CE70 with swapped parameters
   AI name (med): Forwards arguments to Cache_FindOrCreatePush */

void Wrap_CacheFindOrCreatePush
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  Cache_FindOrCreatePush(param_1,param_2,param_3,param_4,param_6,param_5);
  return;
}



// 00548030  Vec4_SetCosAngles

/* AI guess (low): Vec4_SetCosAngles - sets two cosines plus two floats
   AI name (med): sets two cosines plus two floats */

void Vec4_SetCosAngles(int param_1,float *param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)_CIcos();
  *param_2 = (float)fVar1;
  fVar1 = (float10)_CIcos();
  param_2[1] = (float)fVar1;
  param_2[2] = *(float *)(param_1 + 8);
  param_2[3] = *(float *)(param_1 + 0xc);
  return;
}



// 005480a0  Wrap_SetCosAnglesAt400

/* AI guess (low): Wrap_UpdateSubobjectAt400 - forwards subobject at offset 400 then calls
   AI guess (low): Wrap_UpdateSubobjectAt400 - forwards subobject at offset 400 then range update
   AI name (med): Sets cos angles at offset 400, then range update */

void Wrap_SetCosAnglesAt400(undefined4 param_1)

{
  int in_ECX;
  
  Vec4_SetCosAngles(param_1,in_ECX + 400);
  Range_ComputeInvSpans();
  return;
}



// 005480d0  Wrap_SetCosAnglesAt1A0

/* AI guess (low): Wrap_InitAndFlush - Calls init helper then flush helper
   AI guess (low): Wrap_InitAndFlush - calls init helper then range update
   AI name (med): Sets cos angles at offset 0x1A0, then range update */

void Wrap_SetCosAnglesAt1A0(undefined4 param_1)

{
  int in_ECX;
  
  Vec4_SetCosAngles(param_1,in_ECX + 0x1a0);
  Range_ComputeInvSpans();
  return;
}



// 00548100  Obj_GetIndexedValue

/* AI guess (low): Obj_GetIndexedValue - Returns indexed table value when flag 0x2000 set
   AI name (med): returns indexed table value when flag 0x2000 set */

int Obj_GetIndexedValue(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((((param_1 < 0) || ((*(uint *)(in_ECX + 0x84) & 0x2000) == 0)) ||
      (*(int *)(in_ECX + 0x210) <= param_1)) ||
     (iVar1 = *(int *)(in_ECX + 0x20c) + param_1 * 8,
     *(int *)(*(int *)(in_ECX + 0x20c) + 4 + param_1 * 8) == -1)) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00548140  Table_ResetEntry

/* AI name (med): Sets entry field to -1 if index in range */

void Table_ResetEntry(int param_1)

{
  int in_ECX;
  
  if (param_1 < *(int *)(in_ECX + 0x210)) {
    *(undefined4 *)(*(int *)(in_ECX + 0x20c) + 4 + param_1 * 8) = 0xffffffff;
  }
  return;
}



// 00548160  Class_IsState4

/* AI guess (low): Class_IsState4 - Compares state field with 4
   AI name (med): compares state field with 4, lookup check */

undefined4 Class_IsState4(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x150) == 4) {
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



// 00548190  Obj_SetFlagsNotify

/* AI name (med): ORs flag bits, notifies via vfunc */

void Obj_SetFlagsNotify(uint param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) | param_1;
  if (param_1 == 0x2000000) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005481b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_012799ac + 0x28))();
  return;
}



// 005481c0  Obj_ClearFlagsAndNotify

/* AI name (med): clears bits in flag word, dispatches notification */

void Obj_ClearFlagsAndNotify(uint param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & ~param_1;
  if (param_1 == 0x2000000) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005481e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_012799ac + 0x28))();
  return;
}



// 005481f0  Color_ComputeScaledRGBA

/* AI name (med): scales color by flags and fade factors */

void Color_ComputeScaledRGBA(float *param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0x180);
  fVar2 = *(float *)(in_ECX + 0x184);
  fVar3 = *(float *)(in_ECX + 0x188);
  fVar4 = *(float *)(in_ECX + 0x18c);
  uVar5 = *(uint *)(in_ECX + 0x84);
  *param_1 = fVar1;
  param_1[1] = fVar2;
  param_1[2] = fVar3;
  param_1[3] = fVar4;
  if ((uVar5 & 0x4000) != 0) {
    fVar6 = (float)*(byte *)((uint)*(byte *)(in_ECX + 0x560) + *(int *)(in_ECX + 0x528)) / 255.0;
    *param_1 = fVar1 * fVar6;
    param_1[1] = fVar2 * fVar6;
    param_1[2] = fVar3 * fVar6;
    param_1[3] = fVar4 * fVar6;
  }
  if (param_2 == '\0') {
    fVar1 = *(float *)(in_ECX + 0x1d0);
  }
  else {
    fVar1 = *(float *)(in_ECX + 0x1ec);
  }
  *param_1 = *param_1 * fVar1;
  param_1[1] = param_1[1] * fVar1;
  param_1[2] = param_1[2] * fVar1;
  param_1[3] = param_1[3] * fVar1;
  return;
}



// 00548330  Vec4_MulComponents

/* AI name (med): Component-wise multiply of four floats, or copies base */

void Vec4_MulComponents(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x180) = *(undefined4 *)(in_ECX + 0x170);
    *(undefined4 *)(in_ECX + 0x184) = *(undefined4 *)(in_ECX + 0x174);
    *(undefined4 *)(in_ECX + 0x188) = *(undefined4 *)(in_ECX + 0x178);
    *(undefined4 *)(in_ECX + 0x18c) = *(undefined4 *)(in_ECX + 0x17c);
    return;
  }
  *(float *)(in_ECX + 0x180) = *(float *)(in_ECX + 0x170) * *(float *)(param_1 + 0x180);
  *(float *)(in_ECX + 0x184) = *(float *)(in_ECX + 0x174) * *(float *)(param_1 + 0x184);
  *(float *)(in_ECX + 0x188) = *(float *)(in_ECX + 0x178) * *(float *)(param_1 + 0x188);
  *(float *)(in_ECX + 0x18c) = *(float *)(in_ECX + 0x17c) * *(float *)(param_1 + 0x18c);
  return;
}



// 00548420  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 00548460  Wrap_FreeMemberPtr2

/* AI name (med): frees member pointer if nonzero */

void Wrap_FreeMemberPtr2(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00548490  Class_FreeHeapMember

/* AI guess (low): Class_FreeHeapMember - Frees member pointer via FUN_00466680
   AI name (med): frees member pointer if nonzero */

void Class_FreeHeapMember(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 005484d0  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 005484e0  Table_LookupByLow16KeyB

/* AI name (med): table lookup by low 16 bits of key */

undefined4 Table_LookupByLow16KeyB(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00548560  HandleTable_ResolveC

/* AI name (med): resolves masked handle to table entry */

undefined4 HandleTable_ResolveC(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 005485c0  Member_FreeBuffer

/* AI name (med): frees member pointer if nonnull */

void Member_FreeBuffer(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 005487c0  String_AssignResize

/* AI name (med): resizes and copies byte string via virtual call */

int * String_AssignResize(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  int *unaff_retaddr;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if (unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    iVar3 = std::bad_alloc::ctor_dtor(unaff_EBX,&DAT_011e86e0);
    if (*unaff_retaddr != 0) {
      iVar1 = unaff_retaddr[1];
      if (unaff_EBX < unaff_retaddr[1]) {
        iVar1 = unaff_EBX;
      }
      while (iVar1 != 0) {
        *(undefined1 *)(iVar1 + -1 + iVar3) = *(undefined1 *)(iVar1 + -1 + *unaff_retaddr);
        iVar1 = iVar1 + -1;
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar3;
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < unaff_EBX) {
    (**(code **)(*piVar2 + 0x18))(*unaff_retaddr,unaff_retaddr[1]);
  }
  return piVar2;
}



// 00548870  Archive_WriteVectorBytes_00548870

/* AI name (med): writes count then serializes byte elements via vcall */

int * Archive_WriteVectorBytes_00548870(int *param_1,int *param_2)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1]);
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2,1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}



// 005488f0  Singleton_GetHolder

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Returns address of global singleton */

undefined4 * Singleton_GetHolder(void)

{
  if ((_DAT_01279ac0 & 1) == 0) {
    _DAT_01279ac0 = _DAT_01279ac0 | 1;
    DAT_01279ab0 = 0;
    DAT_01279ab4 = 0;
    DAT_01279ab8 = 0;
    DAT_01279abc = 0x3f800000;
  }
  return &DAT_01279ab0;
}



// 00548950  Math_Length

/* AI name (med): Computes square root via SQRT of helper result */

void Math_Length(int param_1,float *param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = *(undefined4 *)(param_1 + 0x24);
  in_ECX[1] = *(undefined4 *)(param_1 + 0x28);
  in_ECX[2] = *(undefined4 *)(param_1 + 0x2c);
  in_ECX[3] = SQRT(*param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  Matrix3x3_ToQuaternion(param_1);
  in_ECX[8] = *param_2;
  in_ECX[9] = param_2[1];
  in_ECX[10] = param_2[2];
  return;
}



// 00548a10  Obj_SetTransform2x12

/* AI name (med): copies two 12-dword transforms into object */

void Obj_SetTransform2x12(undefined4 *param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffe | 2;
  *(undefined4 *)(in_ECX + 0xc0) = *param_1;
  *(undefined4 *)(in_ECX + 0xc4) = param_1[1];
  *(undefined4 *)(in_ECX + 200) = param_1[2];
  *(undefined4 *)(in_ECX + 0xcc) = param_1[3];
  *(undefined4 *)(in_ECX + 0xd0) = param_1[4];
  *(undefined4 *)(in_ECX + 0xd4) = param_1[5];
  *(undefined4 *)(in_ECX + 0xd8) = param_1[6];
  *(undefined4 *)(in_ECX + 0xdc) = param_1[7];
  *(undefined4 *)(in_ECX + 0xe0) = param_1[8];
  *(undefined4 *)(in_ECX + 0xe4) = param_1[9];
  *(undefined4 *)(in_ECX + 0xe8) = param_1[10];
  *(undefined4 *)(in_ECX + 0xec) = param_1[0xb];
  *(undefined4 *)(in_ECX + 0xf0) = *param_1;
  *(undefined4 *)(in_ECX + 0xf4) = param_1[1];
  *(undefined4 *)(in_ECX + 0xf8) = param_1[2];
  *(undefined4 *)(in_ECX + 0xfc) = param_1[3];
  *(undefined4 *)(in_ECX + 0x100) = param_1[4];
  *(undefined4 *)(in_ECX + 0x104) = param_1[5];
  *(undefined4 *)(in_ECX + 0x108) = param_1[6];
  *(undefined4 *)(in_ECX + 0x10c) = param_1[7];
  *(undefined4 *)(in_ECX + 0x110) = param_1[8];
  *(undefined4 *)(in_ECX + 0x114) = param_1[9];
  *(undefined4 *)(in_ECX + 0x118) = param_1[10];
  *(undefined4 *)(in_ECX + 0x11c) = param_1[0xb];
  return;
}



// 00548c00  Cond_CheckModeAndFlags

/* AI guess (low): Cond_CheckModeAndFlags - state equals 4, flag bit set, two helper checks
   AI name (med): state equals 4, flag bit set, two helper checks */

uint Cond_CheckModeAndFlags(void)

{
  uint in_EAX;
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x150) != 4) || ((*(uint *)(in_ECX + 0x84) & 0x1000) == 0)) {
    return in_EAX & 0xffffff00;
  }
  iVar1 = Table_LookupByLow16KeyB();
  iVar2 = HandleTable_ResolveC();
  if ((iVar1 == 0) || (iVar2 == 0)) {
    return 0;
  }
  return 1;
}



// 00548c50  Elemental::Light::vf17

void Elemental::Light::vf17(undefined4 param_1)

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
  int in_ECX;
  float unaff_ESI;
  float10 fVar21;
  float fVar22;
  float *pfVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fStack_18c;
  float fStack_188;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float local_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_14;
  
  Adept::ChoppedElement::vf17(param_1);
  if (*(int *)(in_ECX + 0x150) == 4) {
    local_64 = *(float *)(in_ECX + 0x19c);
    fVar1 = *(float *)(in_ECX + 0xb8);
    fVar2 = *(float *)(in_ECX + 0xbc);
    fVar3 = *(float *)(in_ECX + 0xa4);
    fVar4 = *(float *)(in_ECX + 0xb0);
    fVar22 = -0.0 - *(float *)(in_ECX + 0xb4);
    fVar5 = (fVar22 * *(float *)(in_ECX + 0x90) - fVar1 * *(float *)(in_ECX + 0x94)) -
            fVar2 * *(float *)(in_ECX + 0x98);
    fVar6 = (fVar22 * *(float *)(in_ECX + 0x9c) - fVar1 * *(float *)(in_ECX + 0xa0)) -
            fVar2 * *(float *)(in_ECX + 0xa4);
    fVar2 = (fVar22 * *(float *)(in_ECX + 0xa8) - fVar1 * *(float *)(in_ECX + 0xac)) -
            fVar2 * *(float *)(in_ECX + 0xb0);
    fVar21 = (float10)_CIacos();
    fStack_134 = (float)fVar21;
    fVar21 = (float10)_CItan();
    fStack_134 = (float)fVar21;
    fVar22 = fStack_134 + fStack_134;
    fVar1 = *(float *)(in_ECX + 0x260);
    fVar27 = local_64;
    fStack_14 = fVar22;
    D3DXMatrixPerspectiveLH();
    Geom_BuildPlaneBasis(fStack_148,fStack_148,*(undefined4 *)(in_ECX + 0x260),fStack_78);
    fVar26 = 1.0;
    pfVar23 = &fStack_144;
    fVar25 = -0.5;
    fVar24 = 0.5;
    D3DXMatrixScaling();
    D3DXMatrixTranslation(&fStack_114,0x3f000000,0x3f000000,0);
    fVar7 = fStack_84 * fVar24 + fStack_94 * (float)pfVar23 + fStack_74 * fVar25;
    fVar8 = fStack_84 * (float)&fStack_60 + fStack_94 * fVar26 + fStack_74 * fVar22;
    fVar9 = fStack_84 * fVar1 + fStack_94 * fVar22 + fStack_74 * fVar27;
    local_64 = fStack_84 * fStack_18c + fStack_94 * unaff_ESI + fStack_74 * fStack_188 + local_64;
    fVar10 = fStack_80 * fVar24 + fStack_90 * (float)pfVar23 + fStack_70 * fVar25;
    fVar11 = fStack_80 * (float)&fStack_60 + fStack_90 * fVar26 + fStack_70 * fVar22;
    fVar12 = fStack_80 * fVar1 + fStack_90 * fVar22 + fStack_70 * fVar27;
    fStack_60 = fStack_80 * fStack_18c + fStack_90 * unaff_ESI + fStack_70 * fStack_188 + fStack_60;
    fVar13 = fStack_7c * fVar24 + fStack_8c * (float)pfVar23 + fStack_6c * fVar25;
    fVar14 = fStack_7c * (float)&fStack_60 + fStack_8c * fVar26 + fStack_6c * fVar22;
    fVar15 = fStack_7c * fVar1 + fStack_8c * fVar22 + fStack_6c * fVar27;
    fStack_5c = fStack_7c * fStack_18c + fStack_8c * unaff_ESI + fStack_6c * fStack_188 + fStack_5c;
    fVar24 = fStack_78 * fVar24 + fStack_88 * (float)pfVar23 + fStack_68 * fVar25;
    fVar25 = fStack_78 * (float)&fStack_60 + fStack_88 * fVar26 + fStack_68 * fVar22;
    fVar1 = fStack_78 * fVar1 + fStack_88 * fVar22 + fStack_68 * fVar27;
    fStack_58 = fStack_78 * fStack_18c + fStack_88 * unaff_ESI + fStack_68 * fStack_188 + fStack_58;
    fVar22 = fVar2 * fVar10 + fVar3 * fVar7 + fStack_144 * fVar13 + fStack_134 * fVar24;
    fVar27 = fVar2 * fVar11 + fVar3 * fVar8 + fStack_144 * fVar14 + fStack_134 * fVar25;
    fVar26 = fVar2 * fVar12 + fVar3 * fVar9 + fStack_144 * fVar15 + fStack_134 * fVar1;
    fVar2 = fVar2 * fStack_60 + fVar3 * local_64 + fStack_144 * fStack_5c + fStack_134 * fStack_58;
    fVar3 = fStack_150 * fVar10 + fVar4 * fVar7 + fStack_140 * fVar13 + fStack_130 * fVar24;
    fVar16 = fStack_150 * fVar11 + fVar4 * fVar8 + fStack_140 * fVar14 + fStack_130 * fVar25;
    fVar17 = fStack_150 * fVar12 + fVar4 * fVar9 + fStack_140 * fVar15 + fStack_130 * fVar1;
    fVar4 = fStack_150 * fStack_60 + fVar4 * local_64 + fStack_140 * fStack_5c +
            fStack_130 * fStack_58;
    fVar18 = fStack_14c * fVar10 + fVar5 * fVar7 + fStack_13c * fVar13 + fStack_12c * fVar24;
    fVar19 = fStack_14c * fVar11 + fVar5 * fVar8 + fStack_13c * fVar14 + fStack_12c * fVar25;
    fVar20 = fStack_14c * fVar12 + fVar5 * fVar9 + fStack_13c * fVar15 + fStack_12c * fVar1;
    fVar5 = fStack_14c * fStack_60 + fVar5 * local_64 + fStack_13c * fStack_5c +
            fStack_12c * fStack_58;
    fVar7 = fStack_148 * fVar10 + fVar6 * fVar7 + fStack_138 * fVar13 + fStack_128 * fVar24;
    fVar8 = fStack_148 * fVar11 + fVar6 * fVar8 + fStack_138 * fVar14 + fStack_128 * fVar25;
    fVar1 = fStack_148 * fVar12 + fVar6 * fVar9 + fStack_138 * fVar15 + fStack_128 * fVar1;
    fVar6 = fStack_148 * fStack_60 + fVar6 * local_64 + fStack_138 * fStack_5c +
            fStack_128 * fStack_58;
    *(float *)(in_ECX + 0x220) =
         fStack_114 * fVar3 + fStack_124 * fVar22 + fStack_104 * fVar18 + fStack_f4 * fVar7;
    *(float *)(in_ECX + 0x230) =
         fStack_114 * fVar16 + fStack_124 * fVar27 + fStack_104 * fVar19 + fStack_f4 * fVar8;
    *(float *)(in_ECX + 0x240) =
         fStack_114 * fVar17 + fStack_124 * fVar26 + fStack_104 * fVar20 + fStack_f4 * fVar1;
    *(float *)(in_ECX + 0x250) =
         fStack_114 * fVar4 + fStack_124 * fVar2 + fStack_104 * fVar5 + fStack_f4 * fVar6;
    *(float *)(in_ECX + 0x224) =
         fStack_110 * fVar3 + fStack_120 * fVar22 + fStack_100 * fVar18 + fStack_f0 * fVar7;
    *(float *)(in_ECX + 0x234) =
         fStack_110 * fVar16 + fStack_120 * fVar27 + fStack_100 * fVar19 + fStack_f0 * fVar8;
    *(float *)(in_ECX + 0x244) =
         fStack_110 * fVar17 + fStack_120 * fVar26 + fStack_100 * fVar20 + fStack_f0 * fVar1;
    *(float *)(in_ECX + 0x254) =
         fStack_110 * fVar4 + fStack_120 * fVar2 + fStack_100 * fVar5 + fStack_f0 * fVar6;
    *(float *)(in_ECX + 0x228) =
         fStack_10c * fVar3 + fStack_11c * fVar22 + fStack_fc * fVar18 + fStack_ec * fVar7;
    *(float *)(in_ECX + 0x238) =
         fStack_10c * fVar16 + fStack_11c * fVar27 + fStack_fc * fVar19 + fStack_ec * fVar8;
    *(float *)(in_ECX + 0x248) =
         fStack_10c * fVar17 + fStack_11c * fVar26 + fStack_fc * fVar20 + fStack_ec * fVar1;
    *(float *)(in_ECX + 600) =
         fStack_10c * fVar4 + fStack_11c * fVar2 + fStack_fc * fVar5 + fStack_ec * fVar6;
    *(float *)(in_ECX + 0x22c) =
         fStack_108 * fVar3 + fStack_118 * fVar22 + fStack_f8 * fVar18 + fStack_e8 * fVar7;
    *(float *)(in_ECX + 0x23c) =
         fStack_108 * fVar16 + fStack_118 * fVar27 + fStack_f8 * fVar19 + fStack_e8 * fVar8;
    *(float *)(in_ECX + 0x24c) =
         fStack_108 * fVar17 + fStack_118 * fVar26 + fStack_f8 * fVar20 + fStack_e8 * fVar1;
    *(float *)(in_ECX + 0x25c) =
         fStack_108 * fVar4 + fStack_118 * fVar2 + fStack_f8 * fVar5 + fStack_e8 * fVar6;
  }
  return;
}



// 00549f80  Texture_BuildUvMatrix

/* AI name (med): wraps uv offsets with fmod, builds scaling matrix */

void Texture_BuildUvMatrix(float *param_1)

{
  undefined1 *puVar1;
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
  int in_ECX;
  float unaff_ESI;
  float10 fVar20;
  undefined1 auStack_15c [44];
  float fStack_120;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined8 uStack_d8;
  float fStack_d0;
  float fStack_8c;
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
  float afStack_50 [19];
  
  fVar20 = (float10)_CIfmod();
  fVar2 = (float)fVar20;
  fStack_e0 = *(float *)(in_ECX + 0x4e0) + fVar2 * *(float *)(in_ECX + 0x4e8);
  fStack_dc = *(float *)(in_ECX + 0x4ec) * fVar2 + *(float *)(in_ECX + 0x4e4);
  if (*(float *)(in_ECX + 0x520) != 0.0) {
    uStack_d8 = (double)fStack_e0;
    fVar20 = (float10)_CIfmod();
    fStack_e0 = (float)uStack_d8 - (float)fVar20;
  }
  if (*(float *)(in_ECX + 0x524) != 0.0) {
    uStack_d8 = (double)fStack_dc;
    fVar20 = (float10)_CIfmod();
    fStack_dc = (float)uStack_d8 - (float)fVar20;
  }
  fVar4 = *(float *)(in_ECX + 0x4f8) * fVar2 + *(float *)(in_ECX + 0x4f0);
  uStack_d8 = 3.0517585287270776e-05;
  fVar3 = *(float *)(in_ECX + 0x4fc) * fVar2 + *(float *)(in_ECX + 0x4f4);
  fVar2 = fVar2 * *(float *)(in_ECX + 0x504) + *(float *)(in_ECX + 0x500);
  D3DXMatrixScaling();
  puVar1 = auStack_15c + 0x2c;
  D3DXMatrixTransformation2D();
  D3DXMatrixTranslation(&fStack_fc,fStack_10c,fStack_108,0);
  fVar5 = fStack_7c * 0.0 + fStack_8c * (float)puVar1 + fStack_6c * 0.0 + fStack_5c * 0.0;
  fVar6 = fVar4 * fStack_7c + (float)&fStack_e8 * fStack_8c + fStack_6c * 0.0 +
          (float)afStack_50 * fStack_5c;
  fVar7 = fVar3 * fStack_7c + fVar4 * fStack_8c + fStack_6c * 1.0 + unaff_ESI * fStack_5c;
  fVar8 = fVar4 * fStack_7c + fVar2 * fStack_8c + fVar3 * fStack_6c + fStack_120 * fStack_5c;
  fVar9 = fStack_78 * 0.0 + fStack_88 * (float)puVar1 + fStack_68 * 0.0 + fStack_58 * 0.0;
  fVar10 = fStack_78 * fVar4 + fStack_88 * (float)&fStack_e8 + fStack_68 * 0.0 +
           fStack_58 * (float)afStack_50;
  fVar11 = fStack_78 * fVar3 + fStack_88 * fVar4 + fStack_68 * 1.0 + fStack_58 * unaff_ESI;
  fVar12 = fStack_78 * fVar4 + fStack_88 * fVar2 + fStack_68 * fVar3 + fStack_58 * fStack_120;
  fVar13 = fStack_74 * 0.0 + fStack_84 * (float)puVar1 + fStack_64 * 0.0 + fStack_54 * 0.0;
  fVar14 = fStack_74 * fVar4 + fStack_84 * (float)&fStack_e8 + fStack_64 * 0.0 +
           fStack_54 * (float)afStack_50;
  fVar15 = fStack_74 * fVar3 + fStack_84 * fVar4 + fStack_64 * 1.0 + fStack_54 * unaff_ESI;
  fVar16 = fStack_74 * fVar4 + fStack_84 * fVar2 + fStack_64 * fVar3 + fStack_54 * fStack_120;
  fVar17 = fStack_70 * 0.0 + fStack_80 * (float)puVar1 + fStack_60 * 0.0 + afStack_50[0] * 0.0;
  fVar18 = fStack_70 * fVar4 + fStack_80 * (float)&fStack_e8 + fStack_60 * 0.0 +
           afStack_50[0] * (float)afStack_50;
  fVar19 = fStack_70 * fVar3 + fStack_80 * fVar4 + fStack_60 * 1.0 + afStack_50[0] * unaff_ESI;
  fVar2 = fStack_70 * fVar4 + fStack_80 * fVar2 + fStack_60 * fVar3 + afStack_50[0] * fStack_120;
  *param_1 = fStack_fc * fVar9 + fStack_10c * fVar5 + fStack_ec * fVar13 + fStack_dc * fVar17;
  param_1[4] = fStack_fc * fVar10 + fStack_10c * fVar6 + fStack_ec * fVar14 + fStack_dc * fVar18;
  param_1[8] = fStack_fc * fVar11 + fStack_10c * fVar7 + fStack_ec * fVar15 + fStack_dc * fVar19;
  param_1[0xc] = fStack_fc * fVar12 + fStack_10c * fVar8 + fStack_ec * fVar16 + fStack_dc * fVar2;
  param_1[1] = fStack_f8 * fVar9 + fStack_108 * fVar5 + fStack_e8 * fVar13 +
               (float)uStack_d8 * fVar17;
  param_1[5] = fStack_f8 * fVar10 + fStack_108 * fVar6 + fStack_e8 * fVar14 +
               (float)uStack_d8 * fVar18;
  param_1[9] = fStack_f8 * fVar11 + fStack_108 * fVar7 + fStack_e8 * fVar15 +
               (float)uStack_d8 * fVar19;
  param_1[0xd] = fStack_f8 * fVar12 + fStack_108 * fVar8 + fStack_e8 * fVar16 +
                 (float)uStack_d8 * fVar2;
  param_1[2] = fStack_f4 * fVar9 + fStack_104 * fVar5 + fStack_e4 * fVar13 +
               uStack_d8._4_4_ * fVar17;
  param_1[6] = fStack_f4 * fVar10 + fStack_104 * fVar6 + fStack_e4 * fVar14 +
               uStack_d8._4_4_ * fVar18;
  param_1[10] = fStack_f4 * fVar11 + fStack_104 * fVar7 + fStack_e4 * fVar15 +
                uStack_d8._4_4_ * fVar19;
  param_1[0xe] = fStack_f4 * fVar12 + fStack_104 * fVar8 + fStack_e4 * fVar16 +
                 uStack_d8._4_4_ * fVar2;
  param_1[3] = fStack_f0 * fVar9 + fStack_100 * fVar5 + fStack_e0 * fVar13 + fStack_d0 * fVar17;
  param_1[7] = fStack_f0 * fVar10 + fStack_100 * fVar6 + fStack_e0 * fVar14 + fStack_d0 * fVar18;
  param_1[0xb] = fStack_f0 * fVar11 + fStack_100 * fVar7 + fStack_e0 * fVar15 + fStack_d0 * fVar19;
  param_1[0xf] = fStack_f0 * fVar12 + fStack_100 * fVar8 + fStack_e0 * fVar16 + fStack_d0 * fVar2;
  return;
}



// 0054ad60  Geom_BuildArcMatrices

/* AI guess (low): Geom_BuildArcMatrices_0054ad60 - acos and tan driven matrix build with helper
   calls
   AI name (med): acos and tan driven matrix build with helper calls */

void Geom_BuildArcMatrices(char param_1)

{
  float fVar1;
  undefined4 uVar2;
  int *in_ECX;
  float10 fVar3;
  float fVar4;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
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
  float local_44;
  int local_40;
  int local_3c;
  int local_38;
  float local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  fVar4 = (float)in_ECX[0x6b];
  if ((float)in_ECX[0x6b] < (float)in_ECX[0x67]) {
    fVar4 = (float)in_ECX[0x67];
  }
  if (in_ECX[0x54] == 4) {
    fVar3 = (float10)_CIacos();
    fStack_7c = fVar4;
    fStack_78 = fVar4;
    if (0.0001 < ABS((float)fVar3 - 1.5707964)) {
      if (1.5707964 <= (float)fVar3) {
        local_70 = 0x3f800000;
        local_6c = 0;
        local_68 = 0;
        local_64 = 0;
        local_60 = 0x3f800000;
        local_5c = 0;
        local_58 = 0;
        local_54 = 0;
        local_50 = 0x3f800000;
        local_4c = 0;
        local_48 = 0;
        local_44 = 0.0;
        fStack_74 = fVar4;
        uVar2 = Math_Length(&local_70,&fStack_7c);
        Struct_Copy44Bytes(uVar2);
      }
      else {
        fVar3 = (float10)_CItan();
        fStack_7c = (float)fVar3 * fVar4;
        fStack_74 = fVar4 * 0.5;
        local_6c = 0;
        local_68 = 0;
        local_64 = 0;
        local_5c = 0;
        local_58 = 0;
        local_54 = 0;
        local_70 = 0x3f800000;
        local_60 = 0x3f800000;
        local_50 = 0x3f800000;
        local_4c = 0;
        local_48 = 0;
        fStack_78 = fStack_7c;
        local_44 = fStack_74;
        uVar2 = Math_Length(&local_70,&fStack_7c);
        Struct_Copy44Bytes(uVar2);
      }
    }
    else {
      fStack_74 = fVar4 * 0.5;
      local_6c = 0;
      local_68 = 0;
      local_64 = 0;
      local_5c = 0;
      local_58 = 0;
      local_54 = 0;
      local_70 = 0x3f800000;
      local_60 = 0x3f800000;
      local_50 = 0x3f800000;
      local_4c = 0;
      local_48 = 0;
      local_44 = fStack_74;
      uVar2 = Math_Length(&local_70,&fStack_7c);
      Struct_Copy44Bytes(uVar2);
    }
  }
  else {
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0.0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_70 = 0x3f800000;
    local_60 = 0x3f800000;
    local_50 = 0x3f800000;
    fVar1 = fVar4 * fVar4;
    local_34 = SQRT(fVar1 + fVar1 + fVar1);
    Matrix3x3_ToQuaternion(&local_70);
    in_ECX[0x4c] = local_30;
    in_ECX[0x4d] = local_2c;
    in_ECX[0x4e] = local_28;
    in_ECX[0x4f] = local_24;
    in_ECX[0x50] = (int)fVar4;
    in_ECX[0x51] = (int)fVar4;
    in_ECX[0x52] = (int)fVar4;
    in_ECX[0x48] = local_40;
    in_ECX[0x49] = local_3c;
    in_ECX[0x4a] = local_38;
    in_ECX[0x4b] = (int)local_34;
  }
  if (param_1 != '\0') {
    (**(code **)(*in_ECX + 0x5c))(0xffffffff);
  }
  return;
}



// 0054b140  Color_GetScaledRGBA

/* AI name (med): Scales RGBA vector by opacity and fade factors */

void Color_GetScaledRGBA(float *param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0x180);
  fVar2 = *(float *)(in_ECX + 0x184);
  fVar3 = *(float *)(in_ECX + 0x188);
  fVar4 = *(float *)(in_ECX + 0x18c);
  uVar5 = *(uint *)(in_ECX + 0x84);
  *param_1 = fVar1;
  param_1[1] = fVar2;
  param_1[2] = fVar3;
  param_1[3] = fVar4;
  if ((uVar5 & 0x4000) != 0) {
    fVar6 = (float)*(byte *)((uint)*(byte *)(in_ECX + 0x560) + *(int *)(in_ECX + 0x528)) / 255.0;
    *param_1 = fVar1 * fVar6;
    param_1[1] = fVar2 * fVar6;
    param_1[2] = fVar3 * fVar6;
    param_1[3] = fVar4 * fVar6;
  }
  if (param_2 == '\0') {
    fVar1 = *(float *)(in_ECX + 0x1d0);
  }
  else {
    fVar1 = *(float *)(in_ECX + 0x1ec);
  }
  *param_1 = *param_1 * fVar1;
  param_1[1] = param_1[1] * fVar1;
  param_1[2] = param_1[2] * fVar1;
  param_1[3] = param_1[3] * fVar1;
  return;
}



// 0054b280  Geom_SmoothFalloffDistance

/* AI guess (low): Unk_Calls_Sqrt_0054b280 - Distance-like value using sqrt and pow
   AI name (med): distance-based falloff with sqrt and pow */

float10 Geom_SmoothFalloffDistance(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  float10 fVar5;
  
  fVar1 = *param_1 - *(float *)(in_ECX + 0xb4);
  fVar2 = param_1[1] - *(float *)(in_ECX + 0xb8);
  fVar3 = param_1[2] - *(float *)(in_ECX + 0xbc);
  fVar4 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  fVar1 = *(float *)(in_ECX + 0xac) * fVar2 * fVar4 + fVar4 * fVar1 * *(float *)(in_ECX + 0xa8) +
          *(float *)(in_ECX + 0xb0) * fVar4 * fVar3;
  if (fVar1 <= *(float *)(in_ECX + 0x194)) {
    return (float10)0;
  }
  if (*(float *)(in_ECX + 400) <= fVar1) {
    return (float10)1;
  }
  fVar5 = (float10)_CIpow(*(undefined4 *)(in_ECX + 0x194),*(float *)(in_ECX + 400));
  return (float10)(float)fVar5;
}



// 0054b430  Geom_SmoothFalloffFromOffset40

/* AI guess (low): Unk_Vec3FromOffset40 - copies three floats from offset 0x40 and calls helper
   AI guess (low): Unk_Vec3FromOffset40 - copies three floats from offset 0x40, calls helper
   AI name (med): Copies vector at offset 0x40, calls smooth falloff */

void Geom_SmoothFalloffFromOffset40(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(undefined4 *)(param_1 + 0x40);
  local_8 = *(undefined4 *)(param_1 + 0x44);
  local_4 = *(undefined4 *)(param_1 + 0x48);
  Geom_SmoothFalloffDistance(&local_c);
  return;
}



// 0054b470  Interp_DistanceFraction

/* AI name (med): clamped normalized distance with smoothstep */

float10 Interp_DistanceFraction(float *param_1)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  float10 fVar3;
  float fVar4;
  float fVar5;
  
  if (*(char *)(in_ECX + 0x561) != '\0') {
    return (float10)1;
  }
  fVar5 = *(float *)(in_ECX + 0xb4) - *param_1;
  fVar1 = *(float *)(in_ECX + 0xb8) - param_1[1];
  fVar2 = *(float *)(in_ECX + 0xbc) - param_1[2];
  fVar4 = *(float *)(in_ECX + 0x1ac) - *(float *)(in_ECX + 0x1a8);
  if (fVar4 <= 0.0001) {
    fVar4 = 0.0001;
  }
  fVar4 = (*(float *)(in_ECX + 0x1ac) - SQRT(fVar5 * fVar5 + fVar1 * fVar1 + fVar2 * fVar2)) / fVar4
  ;
  fVar5 = 0.0;
  if ((fVar4 < 0.0) || (fVar5 = 1.0, 1.0 < fVar4)) {
    fVar4 = fVar5;
  }
  fVar5 = fVar4 * fVar4;
  if (*(int *)(in_ECX + 0x150) == 3) {
    fVar3 = (float10)Geom_SmoothFalloffDistance(param_1);
    fVar5 = (float)(fVar3 * (float10)(fVar4 * fVar4));
  }
  param_1 = (float *)fVar5;
  return (float10)(float)param_1;
}



// 0054b5b0  Interp_DistanceFractionIfEnabled

/* AI guess (low): Unk_GetWeightOrOne - Returns 1 when flag set, else computes value from vector
   AI guess (low): Unk_GetWeightOrOne - returns 1 when flag set, else distance value
   AI name (med): Returns 1 when flag set, else distance fraction */

float10 Interp_DistanceFractionIfEnabled(int param_1)

{
  int in_ECX;
  float10 fVar1;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(in_ECX + 0x561) == '\0') {
    local_c = *(undefined4 *)(param_1 + 0x40);
    local_8 = *(undefined4 *)(param_1 + 0x44);
    local_4 = *(undefined4 *)(param_1 + 0x48);
    fVar1 = (float10)Interp_DistanceFraction(&local_c);
    return fVar1;
  }
  return (float10)1;
}



// 0054b600  Math_Sqrt

/* AI name (med): Square root via CIsqrt */

float10 Math_Sqrt(float *param_1)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(char *)(in_ECX + 0x561) == '\0') {
    fVar1 = (float10)_CIsqrt((double)(*(float *)(in_ECX + 0xb8) - param_1[1]),
                             (double)(*(float *)(in_ECX + 0xb4) - *param_1),
                             (double)(*(float *)(in_ECX + 0xbc) - param_1[2]));
    return (float10)(float)fVar1;
  }
  return (float10)0;
}



// 0054b6c0  Probe_LengthIfEnabled

/* AI guess (low): Probe_GetScalarIfEnabled - returns zero when flag set, else distance query
   AI guess (low): Probe_GetScalarIfEnabled - returns zero when flag set, else length query
   AI name (med): Returns 0 when flag set, else vector length */

float10 Probe_LengthIfEnabled(int param_1)

{
  int in_ECX;
  float10 fVar1;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(in_ECX + 0x561) == '\0') {
    local_c = *(undefined4 *)(param_1 + 0x40);
    local_8 = *(undefined4 *)(param_1 + 0x44);
    local_4 = *(undefined4 *)(param_1 + 0x48);
    fVar1 = (float10)Math_Sqrt(&local_c);
    return fVar1;
  }
  return (float10)0;
}



// 0054b710  Color_ComputeModulated

/* AI name (med): Computes color with alpha flag and scale */

void Color_ComputeModulated(float *param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  int in_ECX;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (*(char *)(in_ECX + 0x561) != '\0') {
    uVar2 = *(uint *)(in_ECX + 0x84);
    fVar4 = *(float *)(in_ECX + 0x180);
    fVar5 = *(float *)(in_ECX + 0x184);
    fVar6 = *(float *)(in_ECX + 0x188);
    fVar3 = *(float *)(in_ECX + 0x18c);
    *param_1 = fVar4;
    param_1[1] = fVar5;
    param_1[2] = fVar6;
    param_1[3] = fVar3;
    if ((uVar2 & 0x4000) != 0) {
      fVar7 = (float)*(byte *)((uint)*(byte *)(in_ECX + 0x560) + *(int *)(in_ECX + 0x528)) / 255.0;
      *param_1 = fVar4 * fVar7;
      param_1[1] = fVar5 * fVar7;
      param_1[2] = fVar6 * fVar7;
      param_1[3] = fVar3 * fVar7;
    }
    fVar4 = *(float *)(in_ECX + 0x1d0);
    *param_1 = *param_1 * fVar4;
    param_1[1] = param_1[1] * fVar4;
    param_1[2] = param_1[2] * fVar4;
    param_1[3] = param_1[3] * fVar4;
    return;
  }
  fVar4 = *(float *)(in_ECX + 0xb4) - *(float *)(param_2 + 0xb4);
  fVar5 = *(float *)(in_ECX + 0xb8) - *(float *)(param_2 + 0xb8);
  fVar6 = *(float *)(in_ECX + 0xbc) - *(float *)(param_2 + 0xbc);
  fVar3 = *(float *)(in_ECX + 0x1ac) - *(float *)(in_ECX + 0x1a8);
  if (fVar3 <= 0.0001) {
    fVar3 = 0.0001;
  }
  fVar3 = (*(float *)(in_ECX + 0x1ac) - SQRT(fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6)) / fVar3
  ;
  fVar4 = 0.0;
  if ((fVar3 < 0.0) || (fVar4 = 1.0, 1.0 < fVar3)) {
    fVar3 = fVar4;
  }
  fVar4 = *(float *)(in_ECX + 0x180);
  fVar5 = *(float *)(in_ECX + 0x184);
  fVar6 = *(float *)(in_ECX + 0x188);
  fVar7 = *(float *)(in_ECX + 0x18c);
  fVar3 = fVar3 * fVar3;
  if ((*(uint *)(in_ECX + 0x84) & 0x4000) != 0) {
    fVar1 = (float)*(byte *)((uint)*(byte *)(in_ECX + 0x560) + *(int *)(in_ECX + 0x528)) / 255.0;
    fVar4 = fVar4 * fVar1;
    fVar5 = fVar5 * fVar1;
    fVar6 = fVar1 * fVar6;
    fVar7 = fVar7 * fVar1;
  }
  fVar1 = *(float *)(in_ECX + 0x1d0);
  *param_1 = fVar4 * fVar1 * fVar3;
  param_1[1] = fVar5 * fVar1 * fVar3;
  param_1[2] = fVar1 * fVar6 * fVar3;
  param_1[3] = fVar7 * fVar1 * fVar3;
  return;
}



// 0054bab0  Anim_TickTimedState

/* AI name (med): updates timers with sin/cos and state fields */

void Anim_TickTimedState(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int *in_ECX;
  float10 fVar6;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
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
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (((in_ECX[0x21] & 0x400U) != 0) && (fVar1 = (float)in_ECX[0x135], fVar1 != 0.0)) {
    if ((0.0 < fVar1) && (in_ECX[0x135] = (int)(fVar1 - param_1), fVar1 - param_1 < 0.0)) {
      in_ECX[0x135] = 0;
    }
    if (((in_ECX[0x21] & 0x4000U) != 0) &&
       (fVar1 = (float)in_ECX[0x14d], in_ECX[0x14d] = (int)(fVar1 - param_1), fVar1 - param_1 < 0.0)
       ) {
      do {
        fVar1 = (float)in_ECX[0x14d];
        *(char *)(in_ECX + 0x158) = (char)in_ECX[0x158] + '\x01';
        in_ECX[0x14d] = (int)(fVar1 + (float)in_ECX[0x14c]);
      } while (fVar1 + (float)in_ECX[0x14c] < 0.0);
    }
    if ((float)in_ECX[0x147] != 1.0) {
      fVar6 = (float10)_CIsin();
      fStack_48 = (float)fVar6;
      fStack_50 = (float)in_ECX[0x144] * fStack_48;
      fStack_4c = (float)in_ECX[0x145] * fStack_48;
      fStack_48 = (float)in_ECX[0x146] * fStack_48;
      fVar6 = (float10)_CIcos();
      fStack_44 = (float)fVar6;
      Obj_CopyState12(in_ECX + 0x3c);
      fStack_40 = ((fStack_50 * fStack_50 + fStack_44 * fStack_44) - fStack_4c * fStack_4c) -
                  fStack_48 * fStack_48;
      fStack_34 = (fStack_4c * fStack_50 - fStack_44 * fStack_48) * 2.0;
      fStack_3c = (fStack_44 * fStack_48 + fStack_4c * fStack_50) * 2.0;
      fStack_30 = ((fStack_44 * fStack_44 - fStack_50 * fStack_50) + fStack_4c * fStack_4c) -
                  fStack_48 * fStack_48;
      fStack_38 = (fStack_48 * fStack_50 - fStack_44 * fStack_4c) * 2.0;
      fStack_2c = (fStack_44 * fStack_50 + fStack_48 * fStack_4c) * 2.0;
      pfVar5 = (float *)Singleton_GetGlobalTable();
      fVar1 = *pfVar5;
      fVar2 = pfVar5[1];
      fVar3 = pfVar5[2];
      fStack_80 = fStack_b4 * fStack_3c + fStack_c0 * fStack_40 + fStack_a8 * fStack_38;
      fStack_74 = fStack_b4 * fStack_30 + fStack_c0 * fStack_34 + fStack_a8 * fStack_2c;
      fStack_5c = fVar2 * fStack_b4 + fVar1 * fStack_c0 + fVar3 * fStack_a8 + fStack_9c;
      fStack_7c = fStack_b0 * fStack_3c + fStack_bc * fStack_40 + fStack_a4 * fStack_38;
      fStack_70 = fStack_b0 * fStack_30 + fStack_bc * fStack_34 + fStack_a4 * fStack_2c;
      fStack_58 = fStack_b0 * fVar2 + fStack_bc * fVar1 + fStack_a4 * fVar3 + fStack_98;
      fVar4 = fStack_ac * fStack_3c + fStack_b8 * fStack_40 + fStack_a0 * fStack_38;
      fStack_54 = fStack_ac * fVar2 + fStack_b8 * fVar1 + fStack_a0 * fVar3 + fStack_94;
      fStack_6c = fStack_ac * fStack_30 + fStack_b8 * fStack_34 + fStack_a0 * fStack_2c;
      fStack_78 = 1.0 / SQRT(fStack_80 * fStack_80 + fStack_7c * fStack_7c + fVar4 * fVar4);
      fStack_80 = fStack_78 * fStack_80;
      fStack_7c = fStack_7c * fStack_78;
      fStack_78 = fStack_78 * fVar4;
      fVar1 = 1.0 / SQRT(fStack_74 * fStack_74 + fStack_70 * fStack_70 + fStack_6c * fStack_6c);
      fStack_74 = fStack_74 * fVar1;
      fStack_6c = fStack_6c * fVar1;
      fStack_70 = fStack_70 * fVar1;
      fStack_68 = fStack_6c * fStack_7c - fStack_70 * fStack_78;
      fStack_64 = fStack_74 * fStack_78 - fStack_6c * fStack_80;
      fStack_60 = fStack_70 * fStack_80 - fStack_74 * fStack_7c;
      Obj_SetMatrix3x4FromArray(&fStack_80);
      (**(code **)(*in_ECX + 0x5c))(0xffffffff);
    }
  }
  return;
}



// 0054c420  Stream_SerializeObjectFields

/* AI guess (low): Stream_SerializeObjectFields - Writes object fields sequentially through stream
   vtable
   AI name (med): writes object fields sequentially through stream vtable */

int * Stream_SerializeObjectFields(int *param_1,int param_2)

{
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
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0x30;
  iStack_10 = param_2;
  uStack_14 = 0x54c436;
  (**(code **)(*param_1 + 0x1c))();
  uStack_14 = 0x10;
  iStack_18 = param_2 + 0x30;
  uStack_1c = 0x54c445;
  (**(code **)(*param_1 + 0x1c))();
  uStack_1c = 4;
  iStack_20 = param_2 + 0x40;
  uStack_24 = 0x54c454;
  (**(code **)(*param_1 + 0x1c))();
  uStack_24 = 4;
  iStack_28 = param_2 + 0x44;
  uStack_2c = 0x54c463;
  (**(code **)(*param_1 + 0x1c))();
  uStack_2c = 4;
  iStack_30 = param_2 + 0x48;
  uStack_34 = 0x54c472;
  (**(code **)(*param_1 + 0x1c))();
  uStack_34 = 4;
  iStack_38 = param_2 + 0x4c;
  uStack_3c = 0x54c481;
  (**(code **)(*param_1 + 0x1c))();
  uStack_3c = 0xc;
  iStack_40 = param_2 + 0x50;
  uStack_44 = 0x54c490;
  (**(code **)(*param_1 + 0x1c))();
  uStack_44 = 0xc;
  iStack_48 = param_2 + 0x5c;
  uStack_4c = 0x54c49f;
  (**(code **)(*param_1 + 0x1c))();
  uStack_4c = 4;
  iStack_50 = param_2 + 0x68;
  uStack_54 = 0x54c4ae;
  (**(code **)(*param_1 + 0x1c))();
  uStack_54 = 4;
  iStack_58 = param_2 + 0x6c;
  uStack_5c = 0x54c4bd;
  (**(code **)(*param_1 + 0x1c))();
  uStack_5c = 4;
  iStack_60 = param_2 + 0x70;
  uStack_64 = 0x54c4cc;
  (**(code **)(*param_1 + 0x1c))();
  uStack_64 = 4;
  iStack_68 = param_2 + 0x74;
  uStack_6c = 0x54c4db;
  (**(code **)(*param_1 + 0x1c))();
  uStack_6c = 1;
  iStack_70 = param_2 + 0x78;
  uStack_74 = 0x54c4ea;
  (**(code **)(*param_1 + 0x1c))();
  uStack_74 = 1;
  iStack_78 = param_2 + 0x79;
  uStack_7c = 0x54c4f9;
  (**(code **)(*param_1 + 0x1c))();
  uStack_7c = 1;
  (**(code **)(*param_1 + 0x1c))(param_2 + 0x7a);
  (**(code **)(*param_1 + 0x1c))(param_2 + 0x7b,1);
  uStack_7c = 0xffffffff;
  (**(code **)(*param_1 + 0x1c))(&uStack_7c,4);
  return param_1;
}



// 0054c780  Vector_DeserializeResize24

/* AI name (med): reads count from stream, resizes 24-byte array */

int * Vector_DeserializeResize24(int *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  uint uVar5;
  uint unaff_EBX;
  int *unaff_retaddr;
  undefined1 local_4 [4];
  
  (**(code **)(*param_1 + 0x18))(local_4,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if ((int)unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    pvVar1 = (void *)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)unaff_EBX * 0x18 >> 0x20) != 0) |
                                (uint)((ulonglong)unaff_EBX * 0x18),&DAT_011e86e0);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar1,0x18,unaff_EBX,(_func_void_ptr_void_ptr *)&LAB_005487a0);
    }
    if (*unaff_retaddr != 0) {
      uVar5 = unaff_retaddr[1];
      if ((int)unaff_EBX < unaff_retaddr[1]) {
        uVar5 = unaff_EBX;
      }
      if (uVar5 != 0) {
        puVar3 = (undefined4 *)((int)pvVar1 + uVar5 * 0x18 + 0xc);
        do {
          puVar4 = puVar3 + -6;
          puVar2 = (undefined4 *)((int)puVar4 + *unaff_retaddr + (-0xc - (int)pvVar1));
          uVar5 = uVar5 - 1;
          puVar3[-9] = *puVar2;
          puVar3[-8] = puVar2[1];
          puVar3[-7] = puVar2[2];
          *puVar4 = puVar2[3];
          puVar3[-5] = puVar2[4];
          puVar3 = puVar4;
        } while (uVar5 != 0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = (int)pvVar1;
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*param_1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 0x18);
  }
  return param_1;
}



// 0054c8c0  Obj_CopyStateFromOther

/* AI name (med): copies field block from another object */

void Obj_CopyStateFromOther(int param_1)

{
  int in_ECX;
  
  Mat3x4_CopyFromBlock(param_1);
  *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined1 *)(in_ECX + 0x7a) = *(undefined1 *)(param_1 + 0x7a);
  *(undefined1 *)(in_ECX + 0x7b) = *(undefined1 *)(param_1 + 0x7b);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 0x48);
  return;
}



// 0054c950  TestNode_ReleaseAndSetKey

/* AI name (med): releases shared node ref, stores key pair */

void TestNode_ReleaseAndSetKey(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  LONG LVar4;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x4b0) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x4b0)) && ((&DAT_011e8cf0)[uVar3 * 2] != 0)
      ) && (LVar4 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar3 * 2] + 0xc)), LVar4 == 0)) {
    TestNode::vf07();
  }
  *(int *)(in_ECX + 0x4b0) = 0;
  iVar1 = *param_1;
  *(int *)(in_ECX + 0x538) = iVar1;
  iVar2 = param_1[1];
  *(int *)(in_ECX + 0x53c) = iVar2;
  if ((iVar1 != DAT_01277b08) || (iVar2 != DAT_01277b0c)) {
    Cache_FindOrCreatePush((int *)(in_ECX + 0x538),0);
  }
  return;
}



// 0054ca00  Obj_SetHandleAndNotify_0054ca00

/* AI name (med): swaps handle with refcount release, notifies if changed */

void Obj_SetHandleAndNotify_0054ca00(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  LONG LVar4;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x4b4) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x4b4)) && ((&DAT_011e8cf0)[uVar3 * 2] != 0)
      ) && (LVar4 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar3 * 2] + 0xc)), LVar4 == 0)) {
    TestNode::vf07();
  }
  *(int *)(in_ECX + 0x4b4) = 0;
  iVar1 = *param_1;
  *(int *)(in_ECX + 0x540) = iVar1;
  iVar2 = param_1[1];
  *(int *)(in_ECX + 0x544) = iVar2;
  if ((iVar1 != DAT_01277b08) || (iVar2 != DAT_01277b0c)) {
    Cache_FindOrCreatePush((int *)(in_ECX + 0x540),0);
  }
  return;
}



// 0054cab0  Obj_ReleaseHandleSetPair

/* AI guess (low): Obj_ReleaseHandleSetPair - releases handle slot then stores two values
   AI name (med): releases handle slot then stores two values */

void Obj_ReleaseHandleSetPair(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  LONG LVar4;
  undefined4 uVar5;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x558) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x558)) && ((&DAT_011e8cf0)[uVar3 * 2] != 0)
      ) && (LVar4 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar3 * 2] + 0xc)), LVar4 == 0)) {
    TestNode::vf07();
  }
  *(int *)(in_ECX + 0x558) = 0;
  iVar1 = *param_1;
  *(int *)(in_ECX + 0x548) = iVar1;
  iVar2 = param_1[1];
  *(int *)(in_ECX + 0x54c) = iVar2;
  if ((iVar1 != DAT_01277b08) || (iVar2 != DAT_01277b0c)) {
    uVar5 = Resource_LoadAndPublish((int *)(in_ECX + 0x548),param_2);
    Handle_AssignNodeRef(uVar5);
  }
  return;
}



// 0054cb60  Elemental_LightShaft_Reinit

/* AI guess (low): Elemental_LightShaft_Destroy - Destroys light shaft elements and primitives
   AI name (med): releases light shaft elements and primitives, recreates them */

void Elemental_LightShaft_Reinit(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  LONG LVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x4b8) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x4b8)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
      ) && (LVar3 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar2 * 2] + 0xc)), LVar3 == 0)) {
    TestNode::vf07();
  }
  *(int *)(in_ECX + 0x4b8) = 0;
  iVar5 = *param_1;
  *(int *)(in_ECX + 0x550) = iVar5;
  iVar1 = param_1[1];
  *(int *)(in_ECX + 0x554) = iVar1;
  if ((iVar5 != DAT_01277b08) || (iVar1 != DAT_01277b0c)) {
    uVar4 = Resource_LoadAndPublish((int *)(in_ECX + 0x550),param_2);
    Handle_AssignNodeRef(uVar4);
    iVar5 = Elemental::LightShaftElement::ctor_dtor(4);
    uVar4 = Elemental::LightShaftPrimitive::ctor_dtor(4);
    uVar6 = Table_LookupByHandle();
    Wrap_HandleAssignNodeRef(uVar6);
    if (iVar5 == 0) {
      *(undefined4 *)(in_ECX + 0x4bc) = 0;
    }
    else {
      *(undefined4 *)(in_ECX + 0x4bc) = *(undefined4 *)(iVar5 + 4);
    }
    *(undefined4 *)(iVar5 + 0xc4) = *(undefined4 *)(in_ECX + 4);
    Handle_AssignNodeRef(uVar4);
  }
  return;
}



// 0054cc70  Vec_DistanceToTarget

/* AI name (med): Square-root distance between object and target */

float10 Vec_DistanceToTarget(float param_1,char param_2)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  float fVar3;
  float fVar4;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(in_ECX + 0x561) != '\0') {
    return (float10)*(float *)(in_ECX + 0x1c8);
  }
  fVar3 = *(float *)(in_ECX + 0xb4) - *(float *)((int)param_1 + 0x40);
  fVar4 = *(float *)(in_ECX + 0xb8) - *(float *)((int)param_1 + 0x44);
  fVar1 = *(float *)(in_ECX + 0xbc) - *(float *)((int)param_1 + 0x48);
  fVar3 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar1 * fVar1) - *(float *)((int)param_1 + 0x4c);
  if (fVar3 < 0.0) {
    fVar3 = 0.0;
  }
  fVar4 = *(float *)(in_ECX + 0x1ac) - *(float *)(in_ECX + 0x1a8);
  if (fVar4 <= 0.0001) {
    fVar4 = 0.0001;
  }
  fVar4 = (*(float *)(in_ECX + 0x1ac) - fVar3) / fVar4;
  if (0.0 <= fVar4) {
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
  }
  else {
    fVar4 = 0.0;
  }
  fVar3 = (*(float *)(in_ECX + 0x184) * 0.59 + *(float *)(in_ECX + 0x180) * 0.3 +
          *(float *)(in_ECX + 0x188) * 0.11) * fVar4 * fVar4;
  if (*(int *)(in_ECX + 0x150) == 3) {
    local_c = *(undefined4 *)((int)param_1 + 0x40);
    local_8 = *(undefined4 *)((int)param_1 + 0x44);
    local_4 = *(undefined4 *)((int)param_1 + 0x48);
    fVar2 = (float10)Geom_SmoothFalloffDistance(&local_c);
    fVar3 = (float)(fVar2 * (float10)fVar3);
  }
  param_1 = fVar3;
  if ((param_2 != '\0') && (*(float *)(in_ECX + 0x1c8) <= 1.0)) {
    return (float10)(param_1 * 1.0);
  }
  return (float10)(*(float *)(in_ECX + 0x1c8) * param_1);
}



// 0054ceb0  Light_ComputeFalloff

/* AI name (med): Distance falloff with luma-like weights 0.59/0.3/0.11 */

float10 Light_ComputeFalloff(float param_1,char param_2)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  float fVar3;
  float fVar4;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(in_ECX + 0x561) != '\0') {
    return (float10)*(float *)(in_ECX + 0x1c8);
  }
  fVar3 = *(float *)(in_ECX + 0xb4) - *(float *)((int)param_1 + 0x40);
  fVar4 = *(float *)(in_ECX + 0xb8) - *(float *)((int)param_1 + 0x44);
  fVar1 = *(float *)(in_ECX + 0xbc) - *(float *)((int)param_1 + 0x48);
  fVar3 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar1 * fVar1) - *(float *)((int)param_1 + 0x4c);
  if (fVar3 < 0.0) {
    fVar3 = 0.0;
  }
  fVar4 = *(float *)(in_ECX + 0x1ac) - *(float *)(in_ECX + 0x1a8);
  if (fVar4 <= 0.0001) {
    fVar4 = 0.0001;
  }
  fVar4 = (*(float *)(in_ECX + 0x1ac) - fVar3) / fVar4;
  if (0.0 <= fVar4) {
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
  }
  else {
    fVar4 = 0.0;
  }
  fVar3 = (*(float *)(in_ECX + 0x184) * 0.59 + *(float *)(in_ECX + 0x180) * 0.3 +
          *(float *)(in_ECX + 0x188) * 0.11) * fVar4 * fVar4;
  if (*(int *)(in_ECX + 0x150) == 3) {
    local_c = *(undefined4 *)((int)param_1 + 0x40);
    local_8 = *(undefined4 *)((int)param_1 + 0x44);
    local_4 = *(undefined4 *)((int)param_1 + 0x48);
    fVar2 = (float10)Geom_SmoothFalloffDistance(&local_c);
    fVar3 = (float)(fVar2 * (float10)fVar3);
  }
  param_1 = fVar3;
  if ((param_2 != '\0') && (*(float *)(in_ECX + 0x1c8) <= 1.0)) {
    return (float10)(param_1 * 1.0);
  }
  return (float10)(*(float *)(in_ECX + 0x1c8) * param_1);
}



// 0054d0f0  Light_ComputeFalloff

/* AI name (med): distance attenuation with 0.59/0.3/0.11 weights */

float10 Light_ComputeFalloff(float *param_1,float param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  float10 fVar6;
  float fVar7;
  float fVar8;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(in_ECX + 0x561) != '\0') {
    return (float10)*(float *)(in_ECX + 0x1c8);
  }
  fVar1 = *(float *)((int)param_2 + 0x40);
  fVar2 = *(float *)((int)param_2 + 0x44);
  fVar3 = *(float *)((int)param_2 + 0x48);
  fVar4 = *(float *)((int)param_2 + 0x4c);
  fVar7 = *(float *)(in_ECX + 0xb4) - fVar1;
  fVar8 = *(float *)(in_ECX + 0xb8) - fVar2;
  fVar5 = *(float *)(in_ECX + 0xbc) - fVar3;
  fVar7 = SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar5 * fVar5) - fVar4;
  if (fVar7 < 0.0) {
    fVar7 = 0.0;
  }
  fVar8 = *(float *)(in_ECX + 0x1ac) - *(float *)(in_ECX + 0x1a8);
  if (fVar8 <= 0.0001) {
    fVar8 = 0.0001;
  }
  fVar8 = (*(float *)(in_ECX + 0x1ac) - fVar7) / fVar8;
  if (0.0 <= fVar8) {
    if (1.0 < fVar8) {
      fVar8 = 1.0;
    }
  }
  else {
    fVar8 = 0.0;
  }
  fVar7 = (*(float *)(in_ECX + 0x184) * 0.59 + *(float *)(in_ECX + 0x180) * 0.3 +
          *(float *)(in_ECX + 0x188) * 0.11) * fVar8 * fVar8;
  if (*(int *)(in_ECX + 0x150) == 3) {
    local_c = *(undefined4 *)((int)param_2 + 0x40);
    local_8 = *(undefined4 *)((int)param_2 + 0x44);
    local_4 = *(undefined4 *)((int)param_2 + 0x48);
    fVar6 = (float10)Geom_SmoothFalloffDistance(&local_c);
    fVar7 = (float)(fVar6 * (float10)fVar7);
  }
  param_2 = fVar7;
  fVar7 = *(float *)(in_ECX + 0x1c8);
  if ((param_3 != '\0') && (fVar7 <= 1.0)) {
    fVar7 = 1.0;
  }
  fVar1 = *param_1 - fVar1;
  fVar2 = param_1[1] - fVar2;
  fVar3 = param_1[2] - fVar3;
  _param_3 = (10.0 - SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3)) + fVar4;
  if (_param_3 < 0.0) {
    _param_3 = 0.0;
  }
  return (float10)(_param_3 + fVar7 * param_2);
}



// 0054d410  SH_AddDirectionalLight

/* AI name (high): D3DXSH directional light evaluation and accumulate */

void SH_AddDirectionalLight(int param_1,float *param_2,float param_3)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_a0;
  float local_9c;
  float local_98;
  float local_8c;
  float local_88;
  float local_84;
  undefined1 local_80 [8];
  undefined1 auStack_78 [28];
  undefined1 local_5c [36];
  undefined1 local_38 [52];
  
  if ((*(char *)(in_ECX + 0x561) == '\0') &&
     (fVar3 = (float10)Math_Sqrt(param_2), fVar3 < (float10)0.0001)) {
    return;
  }
  fVar3 = (float10)Interp_DistanceFraction(param_2);
  local_98 = (float)(fVar3 * (float10)param_3);
  if (0.0 < local_98) {
    fVar5 = *(float *)(in_ECX + 0x184);
    fVar7 = *(float *)(in_ECX + 0x188);
    local_8c = *(float *)(in_ECX + 0xb4) - *param_2;
    local_88 = *(float *)(in_ECX + 0xb8) - param_2[1];
    fVar6 = *(float *)(in_ECX + 0xbc) - param_2[2];
    fVar4 = *(float *)(in_ECX + 0x180);
    if ((*(uint *)(in_ECX + 0x84) & 0x4000) != 0) {
      fVar1 = (float)*(byte *)((uint)*(byte *)(in_ECX + 0x560) + *(int *)(in_ECX + 0x528)) / 255.0;
      fVar4 = fVar1 * fVar4;
      fVar5 = fVar1 * fVar5;
      fVar7 = fVar1 * fVar7;
    }
    fVar1 = *(float *)(in_ECX + 0x1d0);
    iVar2 = *(int *)(in_ECX + 0x150);
    local_a0 = fVar1 * fVar4 * local_98;
    local_9c = fVar1 * fVar5 * local_98;
    local_98 = fVar1 * fVar7 * local_98;
    if ((0 < iVar2) && ((iVar2 < 4 || (iVar2 == 6)))) {
      if (iVar2 == 1) {
        local_8c = -0.0 - *(float *)(in_ECX + 0xa8);
        local_88 = -0.0 - *(float *)(in_ECX + 0xac);
        fVar6 = -0.0 - *(float *)(in_ECX + 0xb0);
      }
      local_84 = 1.0 / SQRT(local_88 * local_88 + local_8c * local_8c + fVar6 * fVar6);
      local_8c = local_84 * local_8c;
      local_88 = local_84 * local_88;
      local_84 = local_84 * fVar6;
      D3DXSHEvalDirectionalLight(3,&local_8c,local_a0,local_9c,local_98,local_80,local_5c,local_38);
      D3DXSHAdd(param_1,3,param_1,&local_a0);
      D3DXSHAdd(param_1 + 0x24,3,param_1 + 0x24,&local_8c);
      D3DXSHAdd(param_1 + 0x48,3,param_1 + 0x48,auStack_78);
    }
  }
  return;
}



// 0054d6f0  Wrap_SH_AddDirectionalLight

/* AI guess (low): Wrap_CopyPos12AndCall - copies three floats then calls FUN_0054d410
   AI name (med): copies position then calls SH_AddDirectionalLight */

void Wrap_SH_AddDirectionalLight(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(undefined4 *)(param_2 + 0x40);
  local_8 = *(undefined4 *)(param_2 + 0x44);
  local_4 = *(undefined4 *)(param_2 + 0x48);
  SH_AddDirectionalLight(param_1,&local_c,param_3);
  return;
}



// 0054d740  Matrix_ConcatTransform4x4

/* AI name (med): Multiplies two 4x4 float matrices */

void Matrix_ConcatTransform4x4(float *param_1)

{
  int iVar1;
  int in_ECX;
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
  
  if (*(int *)(in_ECX + 0x150) == 4) {
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      Struct64_CopyFields(in_ECX + 0x220);
      return;
    }
  }
  Texture_BuildUvMatrix(&local_50);
  *param_1 = *(float *)(in_ECX + 0x220) * local_50 + local_40 * *(float *)(in_ECX + 0x224) +
             local_30 * *(float *)(in_ECX + 0x228) + *(float *)(in_ECX + 0x22c) * local_20;
  param_1[4] = *(float *)(in_ECX + 0x234) * local_40 + local_50 * *(float *)(in_ECX + 0x230) +
               *(float *)(in_ECX + 0x238) * local_30 + *(float *)(in_ECX + 0x23c) * local_20;
  param_1[8] = *(float *)(in_ECX + 0x244) * local_40 + *(float *)(in_ECX + 0x240) * local_50 +
               *(float *)(in_ECX + 0x248) * local_30 + *(float *)(in_ECX + 0x24c) * local_20;
  param_1[0xc] = *(float *)(in_ECX + 0x254) * local_40 + local_50 * *(float *)(in_ECX + 0x250) +
                 *(float *)(in_ECX + 600) * local_30 + *(float *)(in_ECX + 0x25c) * local_20;
  param_1[1] = *(float *)(in_ECX + 0x220) * local_4c + local_3c * *(float *)(in_ECX + 0x224) +
               local_2c * *(float *)(in_ECX + 0x228) + *(float *)(in_ECX + 0x22c) * local_1c;
  param_1[5] = *(float *)(in_ECX + 0x234) * local_3c + local_4c * *(float *)(in_ECX + 0x230) +
               *(float *)(in_ECX + 0x238) * local_2c + *(float *)(in_ECX + 0x23c) * local_1c;
  param_1[9] = *(float *)(in_ECX + 0x244) * local_3c + *(float *)(in_ECX + 0x240) * local_4c +
               *(float *)(in_ECX + 0x248) * local_2c + *(float *)(in_ECX + 0x24c) * local_1c;
  param_1[0xd] = *(float *)(in_ECX + 0x254) * local_3c + local_4c * *(float *)(in_ECX + 0x250) +
                 *(float *)(in_ECX + 600) * local_2c + *(float *)(in_ECX + 0x25c) * local_1c;
  param_1[2] = *(float *)(in_ECX + 0x220) * local_48 + local_38 * *(float *)(in_ECX + 0x224) +
               local_28 * *(float *)(in_ECX + 0x228) + *(float *)(in_ECX + 0x22c) * local_18;
  param_1[6] = *(float *)(in_ECX + 0x234) * local_38 + local_48 * *(float *)(in_ECX + 0x230) +
               *(float *)(in_ECX + 0x238) * local_28 + *(float *)(in_ECX + 0x23c) * local_18;
  param_1[10] = *(float *)(in_ECX + 0x244) * local_38 + *(float *)(in_ECX + 0x240) * local_48 +
                *(float *)(in_ECX + 0x248) * local_28 + *(float *)(in_ECX + 0x24c) * local_18;
  param_1[0xe] = *(float *)(in_ECX + 0x254) * local_38 + local_48 * *(float *)(in_ECX + 0x250) +
                 *(float *)(in_ECX + 600) * local_28 + *(float *)(in_ECX + 0x25c) * local_18;
  param_1[3] = *(float *)(in_ECX + 0x220) * local_44 + local_34 * *(float *)(in_ECX + 0x224) +
               local_24 * *(float *)(in_ECX + 0x228) + *(float *)(in_ECX + 0x22c) * local_14;
  param_1[7] = local_34 * *(float *)(in_ECX + 0x234) + local_44 * *(float *)(in_ECX + 0x230) +
               *(float *)(in_ECX + 0x238) * local_24 + local_14 * *(float *)(in_ECX + 0x23c);
  param_1[0xb] = *(float *)(in_ECX + 0x244) * local_34 + *(float *)(in_ECX + 0x240) * local_44 +
                 local_24 * *(float *)(in_ECX + 0x248) + *(float *)(in_ECX + 0x24c) * local_14;
  param_1[0xf] = local_34 * *(float *)(in_ECX + 0x254) + local_44 * *(float *)(in_ECX + 0x250) +
                 *(float *)(in_ECX + 600) * local_24 + local_14 * *(float *)(in_ECX + 0x25c);
  return;
}



// 0054ddd0  Vec_DestroyAndFree

/* AI name (med): Destroys vector elements then frees storage */

void Vec_DestroyAndFree(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_005485e0);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 0054e130  Vector128_Resize

/* AI name (med): resizes array of 0x80-byte elements */

int * Vector128_Resize(int *param_1)

{
  int iVar1;
  uint unaff_ESI;
  uint uVar2;
  int *unaff_retaddr;
  undefined1 local_8 [8];
  
  (**(code **)(*param_1 + 0x18))(local_8,4);
  if (unaff_ESI != unaff_retaddr[1]) {
    if ((int)unaff_ESI < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    iVar1 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)unaff_ESI * 0x80 >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_ESI * 0x80),&DAT_011e86e0);
    if (*unaff_retaddr != 0) {
      uVar2 = unaff_retaddr[1];
      if ((int)unaff_ESI < unaff_retaddr[1]) {
        uVar2 = unaff_ESI;
      }
      if (uVar2 != 0) {
        iVar1 = uVar2 << 7;
        do {
          iVar1 = iVar1 + -0x80;
          uVar2 = uVar2 - 1;
          Obj_CopyStateFromOther(*unaff_retaddr + iVar1);
        } while (uVar2 != 0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar1;
    unaff_retaddr[1] = unaff_ESI;
  }
  if (0 < (int)unaff_ESI) {
    (**(code **)(*param_1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] << 7);
  }
  return param_1;
}



// 0054e220  Serial_ReadEntryArray

/* AI guess (low): Serial_ReadEntryArray - reads count then fixed 0x18-byte entries from stream
   AI name (med): reads count then fixed 0x18-byte entries from stream */

int * Serial_ReadEntryArray(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_EDI;
  int aiStack_28 [2];
  
  piVar1 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*param_1 + 0x10))();
  iVar3 = 0;
  if (0 < unaff_EDI) {
    iVar4 = 0;
    while( true ) {
      aiStack_28[1] = 8;
      iVar5 = *param_2 + iVar4;
      aiStack_28[0] = iVar5;
      piVar2 = (int *)(**(code **)(*param_1 + 0x1c))();
      piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(iVar5 + 8,4);
      piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(iVar5 + 0xc,4);
      (**(code **)(*piVar2 + 0x1c))(iVar5 + 0x10,4);
      aiStack_28[0] = 0;
      (**(code **)(*param_1 + 0x1c))(aiStack_28,4);
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x18;
      if (unaff_EDI <= iVar3) break;
      param_2 = piVar1;
    }
  }
  return param_1;
}



// 0054e2e0  Serialize_WriteBlockArray

/* AI name (med): Writes count then loops per-block writes */

int * Serialize_WriteBlockArray(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  int iVar3;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] << 7);
  iVar3 = 0;
  if (0 < unaff_EBP) {
    iVar2 = 0;
    do {
      Stream_SerializeObjectFields(param_1,*piVar1 + iVar2);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x80;
    } while (iVar3 < unaff_EBP);
  }
  return param_1;
}



// 0054e350  Elemental::Light::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Elemental::Light::ctor_dtor(undefined4 param_1)

{
  int *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e387b0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Transform_ResetDefaults(param_1);
  *in_ECX = (int)vftable;
  in_ECX[0x7d] = 0;
  in_ECX[0x7e] = 0;
  in_ECX[0x7f] = 0;
  in_ECX[0x80] = 0;
  in_ECX[0x81] = 0;
  in_ECX[0x82] = 0;
  in_ECX[0x83] = 0;
  in_ECX[0x84] = 0;
  in_ECX[300] = 0;
  in_ECX[0x12d] = 0;
  in_ECX[0x12e] = 0;
  in_ECX[0x12f] = 0;
  in_ECX[0x130] = 0;
  in_ECX[0x131] = 0;
  in_ECX[0x132] = 0;
  in_ECX[0x13c] = 0x3f800000;
  in_ECX[0x13d] = 0x3f800000;
  in_ECX[0x13e] = 0;
  in_ECX[0x13f] = 0;
  in_ECX[0x144] = 0;
  in_ECX[0x145] = 0;
  in_ECX[0x146] = 0;
  in_ECX[0x147] = 0x3f800000;
  in_ECX[0x14a] = 0;
  in_ECX[0x14b] = 0;
  in_ECX[0x14e] = 0;
  in_ECX[0x14f] = 0;
  in_ECX[0x150] = 0;
  in_ECX[0x151] = 0;
  in_ECX[0x152] = 0;
  in_ECX[0x153] = 0;
  in_ECX[0x154] = 0;
  in_ECX[0x155] = 0;
  in_ECX[0x156] = 0;
  local_4 = 0xc;
  if ((_DAT_01279ac0 & 1) == 0) {
    _DAT_01279ac0 = _DAT_01279ac0 | 1;
    DAT_01279ab0 = 0;
    DAT_01279ab4 = 0;
    DAT_01279ab8 = 0;
    DAT_01279abc = 0x3f800000;
  }
  in_ECX[0x5c] = DAT_01279ab0;
  in_ECX[0x5d] = DAT_01279ab4;
  in_ECX[0x5e] = DAT_01279ab8;
  in_ECX[0x5f] = DAT_01279abc;
  if ((_DAT_01279ac0 & 1) == 0) {
    _DAT_01279ac0 = _DAT_01279ac0 | 1;
    DAT_01279ab0 = 0;
    DAT_01279ab4 = 0;
    DAT_01279ab8 = 0;
    DAT_01279abc = 0x3f800000;
  }
  in_ECX[0x60] = DAT_01279ab0;
  in_ECX[0x61] = DAT_01279ab4;
  in_ECX[0x62] = DAT_01279ab8;
  in_ECX[99] = DAT_01279abc;
  in_ECX[100] = 0;
  in_ECX[0x65] = 0;
  in_ECX[0x66] = 0;
  in_ECX[0x67] = 0;
  in_ECX[0x68] = 0;
  in_ECX[0x69] = 0;
  in_ECX[0x6a] = 0;
  in_ECX[0x6b] = 0;
  if ((_DAT_01279aa0 & 1) == 0) {
    _DAT_01279aa0 = _DAT_01279aa0 | 1;
    DAT_01279a90 = 0;
    DAT_01279a94 = 0;
    DAT_01279a98 = 0;
    DAT_01279a9c = 0;
  }
  in_ECX[0x138] = DAT_01279a90;
  in_ECX[0x139] = DAT_01279a94;
  in_ECX[0x13a] = DAT_01279a98;
  in_ECX[0x13b] = DAT_01279a9c;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[0x148] = DAT_01279a7c;
  in_ECX[0x149] = DAT_01279a80;
  if ((_DAT_01279aa0 & 1) == 0) {
    _DAT_01279aa0 = _DAT_01279aa0 | 1;
    DAT_01279a90 = 0;
    DAT_01279a94 = 0;
    DAT_01279a98 = 0;
    DAT_01279a9c = 0;
  }
  in_ECX[0x140] = DAT_01279a90;
  in_ECX[0x141] = DAT_01279a94;
  in_ECX[0x142] = DAT_01279a98;
  in_ECX[0x143] = DAT_01279a9c;
  in_ECX[0x54] = 0;
  *(undefined1 *)((int)in_ECX + 0x561) = 0;
  in_ECX[0x72] = 0x3f800000;
  in_ECX[0x98] = 0x3f800000;
  in_ECX[0x8c] = 0;
  in_ECX[0x90] = 0;
  in_ECX[0x94] = 0;
  in_ECX[0x89] = 0;
  in_ECX[0x91] = 0;
  in_ECX[0x95] = 0;
  in_ECX[0x8a] = 0;
  in_ECX[0x8e] = 0;
  in_ECX[0x96] = 0;
  in_ECX[0x8b] = 0;
  in_ECX[0x8f] = 0;
  in_ECX[0x93] = 0;
  in_ECX[0x88] = 0x3f800000;
  in_ECX[0x8d] = 0x3f800000;
  in_ECX[0x92] = 0x3f800000;
  in_ECX[0x97] = 0x3f800000;
  in_ECX[0x21] = in_ECX[0x21] | 0x10000;
  in_ECX[0x14c] = 0x3d088889;
  in_ECX[0x133] = -0x40800000;
  in_ECX[0x134] = -0x40800000;
  in_ECX[0x135] = -0x40800000;
  in_ECX[0x79] = 0x3f000000;
  in_ECX[0x157] = -1;
  in_ECX[0x14d] = 0;
  *(undefined1 *)(in_ECX + 0x158) = 0;
  in_ECX[0x75] = 0x3f800000;
  in_ECX[0x7a] = 0;
  in_ECX[0x76] = 0x3f800000;
  in_ECX[0x77] = 0x3f800000;
  in_ECX[0x78] = 0;
  *(undefined1 *)((int)in_ECX + 0x562) = 0;
  in_ECX[0x99] = 0;
  in_ECX[0x73] = 0x3f800000;
  in_ECX[0x70] = 0x461c4000;
  in_ECX[0x71] = 0x461c4000;
  in_ECX[0x6c] = 0x3f800000;
  in_ECX[0x6d] = 0x3f800000;
  in_ECX[0x6e] = 0x3f800000;
  in_ECX[0x6f] = 0x3f800000;
  in_ECX[0x74] = 0x3f800000;
  in_ECX[0x7b] = 0x3f800000;
  in_ECX[0x7c] = 2;
  (**(code **)(*DAT_012799ac + 0x28))();
  in_ECX[0x21] = in_ECX[0x21] & 0xffffffefU | 8;
  (**(code **)(*in_ECX + 0x6c))();
  ExceptionList = in_ECX;
  return;
}



// 0054e8a0  Elemental::Light::ctor_dtor

void Elemental::Light::ctor_dtor(void)

{
  void *pvVar1;
  uint uVar2;
  LONG LVar3;
  int *piVar4;
  undefined4 *in_ECX;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e38880;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_16 + -0x12);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0xc;
  if ((((&DAT_011e8cf4)[(in_ECX[300] & 0xffff) * 2] == in_ECX[300]) &&
      ((&DAT_011e8cf0)[(in_ECX[300] & 0xffff) * 2] != 0)) &&
     (LVar3 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(in_ECX[300] & 0xffff) * 2] + 0xc)),
     LVar3 == 0)) {
    TestNode::vf07();
  }
  in_ECX[300] = 0;
  if ((((&DAT_011e8cf4)[(in_ECX[0x12d] & 0xffff) * 2] == in_ECX[0x12d]) &&
      ((&DAT_011e8cf0)[(in_ECX[0x12d] & 0xffff) * 2] != 0)) &&
     (LVar3 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(in_ECX[0x12d] & 0xffff) * 2] + 0xc)),
     LVar3 == 0)) {
    TestNode::vf07();
  }
  in_ECX[0x12d] = 0;
  if ((((&DAT_011e8cf4)[(in_ECX[0x156] & 0xffff) * 2] == in_ECX[0x156]) &&
      ((&DAT_011e8cf0)[(in_ECX[0x156] & 0xffff) * 2] != 0)) &&
     (LVar3 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(in_ECX[0x156] & 0xffff) * 2] + 0xc)),
     LVar3 == 0)) {
    TestNode::vf07();
  }
  in_ECX[0x156] = 0;
  if ((((&DAT_011e8cf4)[(in_ECX[0x12e] & 0xffff) * 2] == in_ECX[0x12e]) &&
      ((&DAT_011e8cf0)[(in_ECX[0x12e] & 0xffff) * 2] != 0)) &&
     (LVar3 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(in_ECX[0x12e] & 0xffff) * 2] + 0xc)),
     LVar3 == 0)) {
    TestNode::vf07();
  }
  in_ECX[0x12e] = 0;
  if (((&DAT_011e8cf4)[(in_ECX[0x12f] & 0xffff) * 2] == in_ECX[0x12f]) &&
     ((&DAT_011e8cf0)[(in_ECX[0x12f] & 0xffff) * 2] != 0)) {
    piVar4 = (int *)HandleTable_ResolveC(uVar2);
    (**(code **)(*piVar4 + 0x1c))();
    in_ECX[0x12f] = 0;
  }
  Queue_DrainItems();
  local_4 = CONCAT31(local_4._1_3_,0xb);
  TableRef_ReleaseEntry();
  if (in_ECX[0x14a] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x14a],DAT_011e86d8);
  }
  if ((in_ECX[0x132] != 0) &&
     (LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x132] + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x132] + -4,DAT_011e86d8);
  }
  if ((in_ECX[0x131] != 0) &&
     (LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x131] + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x131] + -4,DAT_011e86d8);
  }
  if ((in_ECX[0x130] != 0) &&
     (LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x130] + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x130] + -4,DAT_011e86d8);
  }
  local_4._0_1_ = 6;
  TableRef_ReleaseEntry();
  local_4._0_1_ = 5;
  TableRef_ReleaseEntry();
  local_4._0_1_ = 4;
  TableRef_ReleaseEntry();
  pvVar1 = (void *)in_ECX[0x83];
  local_4 = CONCAT31(local_4._1_3_,3);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_005485e0);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (in_ECX[0x81] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x81],DAT_011e86d8);
  }
  if (in_ECX[0x7f] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x7f],DAT_011e86d8);
  }
  pvVar1 = (void *)in_ECX[0x7d];
  local_4 = (uint)local_4._1_3_ << 8;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Class_ReleaseTableEntry();
  ExceptionList = local_c;
  return;
}



// 0054ec40  Handles_ResizeArray8

/* AI name (med): resizes handle array with release of dropped entries */

void Handles_ResizeArray8(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint *puVar3;
  LONG LVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *local_c;
  
  uVar6 = *(uint *)(in_ECX + 0x210);
  if ((int)uVar6 <= param_1) {
    if (((int)uVar6 <= param_1) && (uVar7 = param_1 + 1, uVar7 != uVar6)) {
      if ((int)uVar7 < 1) {
        pvVar2 = *(void **)(in_ECX + 0x20c);
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar2,8,*(int *)((int)pvVar2 + -4),(_func_void_void_ptr *)&LAB_005485e0);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
        }
        *(undefined4 *)(in_ECX + 0x20c) = 0;
      }
      else {
        uVar5 = -(uint)((int)((ulonglong)uVar7 * 8 >> 0x20) != 0) | (uint)((ulonglong)uVar7 * 8);
        puVar3 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xfffffffb < uVar5) | uVar5 + 4,&DAT_011e86e0);
        if (puVar3 == (uint *)0x0) {
          local_c = (uint *)0x0;
        }
        else {
          local_c = puVar3 + 1;
          *puVar3 = uVar7;
          _eh_vector_constructor_iterator_
                    (local_c,8,uVar7,(_func_void_void_ptr *)&LAB_005487b0,
                     (_func_void_void_ptr *)&LAB_005485e0);
        }
        if (*(int *)(in_ECX + 0x20c) != 0) {
          if ((int)*(uint *)(in_ECX + 0x210) <= (int)uVar7) {
            uVar7 = *(uint *)(in_ECX + 0x210);
          }
          if (uVar7 != 0) {
            puVar3 = local_c + uVar7 * 2;
            do {
              uVar7 = uVar7 - 1;
              iVar1 = *(int *)(in_ECX + 0x20c) + uVar7 * 8;
              Handle_AssignNodeRefChecked(iVar1);
              puVar3[-1] = *(uint *)(iVar1 + 4);
              puVar3 = puVar3 + -2;
            } while (uVar7 != 0);
          }
          pvVar2 = *(void **)(in_ECX + 0x20c);
          if (pvVar2 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar2,8,*(int *)((int)pvVar2 + -4),(_func_void_void_ptr *)&LAB_005485e0);
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
          }
        }
        *(uint **)(in_ECX + 0x20c) = local_c;
      }
      *(int *)(in_ECX + 0x210) = param_1 + 1;
    }
    for (; (int)uVar6 <= param_1; uVar6 = uVar6 + 1) {
      *(undefined4 *)(uVar6 * 8 + 4 + *(int *)(in_ECX + 0x20c)) = 0xffffffff;
      puVar3 = (uint *)(*(int *)(in_ECX + 0x20c) + uVar6 * 8);
      if ((((&DAT_011e8cf4)[(*puVar3 & 0xffff) * 2] == *puVar3) &&
          ((&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2] != 0)) &&
         (LVar4 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2] + 0xc)),
         LVar4 == 0)) {
        TestNode::vf07();
      }
      *puVar3 = 0;
    }
  }
  return;
}



// 0054ee30  Table_SetSlotValue

/* AI guess (low): Table_SetSlotValue - sets slot value after helper call
   AI name (med): resizes array, stores value in slot after helper */

void Table_SetSlotValue(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  Handles_ResizeArray8(param_1);
  iVar1 = *(int *)(in_ECX + 0x20c);
  Handle_AssignNodeRef(param_3);
  *(undefined4 *)(iVar1 + param_1 * 8 + 4) = param_2;
  return;
}



// 0054f040  Obj_FreeEntryArrayIfSet

/* AI guess (low): Check_FatalOnNull_0054f040 - Calls no-return helper on failure
   AI name (med): frees entry array and clears count fields */

void Obj_FreeEntryArrayIfSet(void)

{
  void *pvVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x210) != 0) {
    pvVar1 = *(void **)(in_ECX + 0x20c);
    if (pvVar1 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_005485e0);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0x20c) = 0;
    *(undefined4 *)(in_ECX + 0x210) = 0;
  }
  return;
}



// 0054f090  Light_Create

/* AI name (high): Allocates 0x570 bytes, Elemental::Light constructor */

undefined4 Light_Create(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x570,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = Elemental::Light::ctor_dtor(DAT_01279a78);
  return uVar2;
}



// 0054f0c0  sr::srLight::vf23

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void sr::srLight::vf23(int param_1)

{
  void *pvVar1;
  int iVar2;
  LONG LVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int in_ECX;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint *puVar11;
  int *piVar12;
  uint uVar13;
  uint *local_665c;
  undefined **local_6658;
  uint local_6654;
  uint local_6650;
  undefined **local_664c [3];
  undefined **local_6640 [3];
  undefined **local_6634 [3];
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e388ab;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_665c;
  ExceptionList = &local_c;
  if (param_1 == 0) {
    iVar2 = std::bad_alloc::ctor_dtor(0x570,4,DAT_01106d90 ^ (uint)(local_664c + -8));
    if (iVar2 == 0) {
      param_1 = 0;
    }
    else {
      param_1 = Elemental::Light::ctor_dtor(DAT_01279a78);
    }
  }
  *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(in_ECX + 0x150);
  *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(in_ECX + 0x180);
  *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(in_ECX + 0x184);
  *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(in_ECX + 0x188);
  *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(in_ECX + 0x18c);
  *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(in_ECX + 0x170);
  *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)(in_ECX + 0x174);
  *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(in_ECX + 0x178);
  *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(in_ECX + 0x17c);
  *(undefined4 *)(param_1 + 400) = *(undefined4 *)(in_ECX + 400);
  *(undefined4 *)(param_1 + 0x194) = *(undefined4 *)(in_ECX + 0x194);
  *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(in_ECX + 0x198);
  *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(in_ECX + 0x19c);
  *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(in_ECX + 0x1b0);
  *(undefined4 *)(param_1 + 0x1b4) = *(undefined4 *)(in_ECX + 0x1b4);
  *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(in_ECX + 0x1c0);
  *(undefined4 *)(param_1 + 0x1c4) = *(undefined4 *)(in_ECX + 0x1c4);
  *(undefined4 *)(param_1 + 0x4e0) = *(undefined4 *)(in_ECX + 0x4e0);
  *(undefined4 *)(param_1 + 0x4e4) = *(undefined4 *)(in_ECX + 0x4e4);
  *(undefined4 *)(param_1 + 0x4e8) = *(undefined4 *)(in_ECX + 0x4e8);
  *(undefined4 *)(param_1 + 0x4ec) = *(undefined4 *)(in_ECX + 0x4ec);
  *(undefined4 *)(param_1 + 0x4f0) = *(undefined4 *)(in_ECX + 0x4f0);
  *(undefined4 *)(param_1 + 0x4f4) = *(undefined4 *)(in_ECX + 0x4f4);
  *(undefined4 *)(param_1 + 0x4f8) = *(undefined4 *)(in_ECX + 0x4f8);
  *(undefined4 *)(param_1 + 0x4fc) = *(undefined4 *)(in_ECX + 0x4fc);
  *(undefined4 *)(param_1 + 0x500) = *(undefined4 *)(in_ECX + 0x500);
  *(undefined4 *)(param_1 + 0x504) = *(undefined4 *)(in_ECX + 0x504);
  *(undefined4 *)(param_1 + 0x508) = *(undefined4 *)(in_ECX + 0x508);
  *(undefined4 *)(param_1 + 0x50c) = *(undefined4 *)(in_ECX + 0x50c);
  *(undefined4 *)(param_1 + 0x520) = *(undefined4 *)(in_ECX + 0x520);
  *(undefined4 *)(param_1 + 0x524) = *(undefined4 *)(in_ECX + 0x524);
  *(undefined4 *)(param_1 + 0x510) = *(undefined4 *)(in_ECX + 0x510);
  *(undefined4 *)(param_1 + 0x514) = *(undefined4 *)(in_ECX + 0x514);
  *(undefined4 *)(param_1 + 0x518) = *(undefined4 *)(in_ECX + 0x518);
  *(undefined4 *)(param_1 + 0x51c) = *(undefined4 *)(in_ECX + 0x51c);
  *(undefined4 *)(param_1 + 0x4cc) = *(undefined4 *)(in_ECX + 0x4cc);
  *(undefined4 *)(param_1 + 0x4d0) = *(undefined4 *)(in_ECX + 0x4d0);
  *(undefined4 *)(param_1 + 0x4d4) = *(undefined4 *)(in_ECX + 0x4d4);
  *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(in_ECX + 0x1a0);
  *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(in_ECX + 0x1a4);
  *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(in_ECX + 0x1a8);
  *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(in_ECX + 0x1ac);
  *(undefined4 *)(param_1 + 0x1b8) = *(undefined4 *)(in_ECX + 0x1b8);
  *(undefined4 *)(param_1 + 0x1bc) = *(undefined4 *)(in_ECX + 0x1bc);
  *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(in_ECX + 0x1d0);
  *(undefined4 *)(param_1 + 0x1ec) = *(undefined4 *)(in_ECX + 0x1ec);
  *(undefined4 *)(param_1 + 0x1f0) = *(undefined4 *)(in_ECX + 0x1f0);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(in_ECX + 0x74);
  *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(in_ECX + 0x1c8);
  *(undefined1 *)(param_1 + 0x561) = *(undefined1 *)(in_ECX + 0x561);
  *(undefined4 *)(param_1 + 0x538) = *(undefined4 *)(in_ECX + 0x538);
  *(undefined4 *)(param_1 + 0x53c) = *(undefined4 *)(in_ECX + 0x53c);
  *(undefined4 *)(param_1 + 0x540) = *(undefined4 *)(in_ECX + 0x540);
  *(undefined4 *)(param_1 + 0x544) = *(undefined4 *)(in_ECX + 0x544);
  *(undefined4 *)(param_1 + 0x548) = *(undefined4 *)(in_ECX + 0x548);
  *(undefined4 *)(param_1 + 0x54c) = *(undefined4 *)(in_ECX + 0x54c);
  *(undefined4 *)(param_1 + 0x550) = *(undefined4 *)(in_ECX + 0x550);
  *(undefined4 *)(param_1 + 0x554) = *(undefined4 *)(in_ECX + 0x554);
  *(undefined4 *)(param_1 + 0x1d4) = *(undefined4 *)(in_ECX + 0x1d4);
  *(undefined4 *)(param_1 + 0x1d8) = *(undefined4 *)(in_ECX + 0x1d8);
  *(undefined4 *)(param_1 + 0x1dc) = *(undefined4 *)(in_ECX + 0x1dc);
  *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(in_ECX + 0x1e0);
  *(undefined1 *)(param_1 + 0x562) = *(undefined1 *)(in_ECX + 0x562);
  *(undefined4 *)(param_1 + 0x1e4) = *(undefined4 *)(in_ECX + 0x1e4);
  *(undefined4 *)(param_1 + 0x1e8) = *(undefined4 *)(in_ECX + 0x1e8);
  *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(in_ECX + 0x1cc);
  if ((*(int *)(param_1 + 0x4c0) != 0) &&
     (LVar3 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0x4c0) + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(param_1 + 0x4c0) + -4,DAT_011e86d8);
  }
  iVar2 = *(int *)(in_ECX + 0x4c0);
  *(int *)(param_1 + 0x4c0) = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + -4));
  }
  if ((*(int *)(param_1 + 0x4c4) != 0) &&
     (LVar3 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0x4c4) + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(param_1 + 0x4c4) + -4,DAT_011e86d8);
  }
  iVar2 = *(int *)(in_ECX + 0x4c4);
  *(int *)(param_1 + 0x4c4) = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + -4));
  }
  if ((*(int *)(param_1 + 0x4c8) != 0) &&
     (LVar3 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0x4c8) + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(param_1 + 0x4c8) + -4,DAT_011e86d8);
  }
  iVar2 = *(int *)(in_ECX + 0x4c8);
  *(int *)(param_1 + 0x4c8) = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + -4));
  }
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(in_ECX + 0x120);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(in_ECX + 0x124);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(in_ECX + 0x128);
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)(in_ECX + 300);
  *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(in_ECX + 0x130);
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(in_ECX + 0x134);
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(in_ECX + 0x138);
  *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(in_ECX + 0x13c);
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(in_ECX + 0x140);
  *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(in_ECX + 0x144);
  *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(in_ECX + 0x148);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(in_ECX + 0x84);
  Mat3x4_CopyFromBlock(in_ECX + 0x90);
  Obj_SetTransform2x12(in_ECX + 0x90);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(in_ECX + 0x40);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(in_ECX + 0x44);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(in_ECX + 0x48);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(in_ECX + 0x4c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(in_ECX + 0x50);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(in_ECX + 0x54);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(in_ECX + 0x58);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(in_ECX + 0x5c);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(in_ECX + 0x60);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(in_ECX + 100);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(in_ECX + 0x68);
  Handle_AssignNodeRefChecked(in_ECX + 0x4b0);
  Handle_AssignNodeRefChecked(in_ECX + 0x4b4);
  Connect::ParamErrorBase::ctor_dtor();
  uVar4 = *(uint *)(param_1 + 0x4b0) & 0xffff;
  local_6658 = (undefined **)(&DAT_011e8cf0)[uVar4 * 2];
  local_6654 = (&DAT_011e8cf4)[uVar4 * 2];
  local_4 = 0;
  if (((local_6654 != *(uint *)(param_1 + 0x4b0)) || (local_6658 == (undefined **)0x0)) &&
     ((*(int *)(param_1 + 0x538) != DAT_01277b08 || (*(int *)(param_1 + 0x53c) != DAT_01277b0c)))) {
    TestNode_ReleaseAndSetKey(param_1 + 0x538,&local_6628);
  }
  uVar4 = *(uint *)(param_1 + 0x4b4) & 0xffff;
  local_6658 = (undefined **)(&DAT_011e8cf0)[uVar4 * 2];
  local_6654 = (&DAT_011e8cf4)[uVar4 * 2];
  if (((local_6654 != *(uint *)(param_1 + 0x4b4)) || (local_6658 == (undefined **)0x0)) &&
     ((*(int *)(param_1 + 0x540) != DAT_01277b08 || (*(int *)(param_1 + 0x544) != DAT_01277b0c)))) {
    Obj_SetHandleAndNotify_0054ca00(param_1 + 0x540,&local_6628);
  }
  Handle_AssignNodeRefChecked(in_ECX + 0x558);
  Handle_AssignNodeRefChecked(in_ECX + 0x4b8);
  *(undefined4 *)(param_1 + 0x55c) = *(undefined4 *)(in_ECX + 0x55c);
  uVar4 = *(uint *)(in_ECX + 0x4bc) & 0xffff;
  local_6658 = (undefined **)(&DAT_011e8cf0)[uVar4 * 2];
  local_6654 = (&DAT_011e8cf4)[uVar4 * 2];
  if ((local_6654 == *(int *)(in_ECX + 0x4bc)) && (local_6658 != (undefined **)0x0)) {
    iVar2 = Elemental::LightShaftElement::ctor_dtor(4);
    uVar5 = HandleTable_ResolveC();
    Obj_CopyAssignFields(uVar5);
    *(undefined4 *)(iVar2 + 0xc4) = *(undefined4 *)(param_1 + 4);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x4bc) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x4bc) = *(undefined4 *)(iVar2 + 4);
    }
  }
  *(undefined4 *)(param_1 + 0x264) = *(undefined4 *)(in_ECX + 0x264);
  *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(in_ECX + 0x260);
  *(undefined4 *)(param_1 + 0x530) = *(undefined4 *)(in_ECX + 0x530);
  iVar2 = *(int *)(in_ECX + 0x52c);
  if (iVar2 != *(int *)(param_1 + 0x52c)) {
    if (iVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(param_1 + 0x528),DAT_011e86d8);
    }
    iVar6 = std::bad_alloc::ctor_dtor(iVar2,&DAT_011e86e0);
    if (*(int *)(param_1 + 0x528) != 0) {
      iVar7 = *(int *)(param_1 + 0x52c);
      if (iVar2 < *(int *)(param_1 + 0x52c)) {
        iVar7 = iVar2;
      }
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined1 *)(iVar7 + -1 + iVar6) =
             *(undefined1 *)(iVar7 + -1 + *(int *)(param_1 + 0x528));
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(param_1 + 0x528),DAT_011e86d8);
    }
    *(int *)(param_1 + 0x528) = iVar6;
    *(int *)(param_1 + 0x52c) = iVar2;
  }
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x52c)) {
    do {
      *(undefined1 *)(iVar2 + *(int *)(param_1 + 0x528)) =
           *(undefined1 *)(iVar2 + *(int *)(in_ECX + 0x528));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x52c));
  }
  puVar8 = *(uint **)(in_ECX + 0x208);
  local_665c = puVar8;
  if (puVar8 != *(uint **)(param_1 + 0x208)) {
    if ((int)puVar8 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(param_1 + 0x204),DAT_011e86d8);
    }
    local_6658 = (undefined **)
                 Mem_AllocWithTlsHeap
                           ((uint)(ZEXT48(puVar8) * 0x18) |
                            -(uint)((int)(ZEXT48(puVar8) * 0x18 >> 0x20) != 0),DAT_011e86e0);
    puVar10 = local_6658;
    puVar11 = puVar8;
    if (local_6658 == (undefined **)0x0) {
      std::exception::exception((exception *)local_664c,&PTR_s_bad_allocation_010f2de0,1);
      local_664c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_664c,(ThrowInfo *)&DAT_01050758);
    }
    for (; -1 < (int)((int)puVar11 - 1U); puVar11 = (uint *)((int)puVar11 - 1U)) {
      *puVar10 = 0;
      puVar10[1] = 0;
      puVar10 = puVar10 + 6;
    }
    if (*(int *)(param_1 + 0x204) != 0) {
      puVar11 = *(uint **)(param_1 + 0x208);
      if ((int)puVar8 < (int)*(uint **)(param_1 + 0x208)) {
        puVar11 = puVar8;
      }
      if (puVar11 != (uint *)0x0) {
        puVar10 = local_6658 + (int)puVar11 * 6 + 3;
        do {
          puVar9 = puVar10 + -6;
          iVar2 = *(int *)(param_1 + 0x204) + (-0xc - (int)local_6658);
          puVar10[-9] = *(undefined4 *)(iVar2 + (int)puVar9);
          puVar10[-8] = *(undefined4 *)((int)puVar9 + iVar2 + 4);
          puVar10[-7] = *(undefined4 *)((int)puVar9 + iVar2 + 8);
          puVar11 = (uint *)((int)puVar11 - 1);
          *puVar9 = *(undefined4 *)((int)puVar9 + iVar2 + 0xc);
          puVar10[-5] = *(undefined4 *)((int)puVar9 + iVar2 + 0x10);
          puVar10 = puVar9;
        } while (puVar11 != (uint *)0x0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(param_1 + 0x204),DAT_011e86d8);
    }
    *(undefined ***)(param_1 + 0x204) = local_6658;
    *(uint **)(param_1 + 0x208) = puVar8;
  }
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x208)) {
    iVar6 = 0;
    do {
      iVar7 = *(int *)(in_ECX + 0x204) + iVar6;
      puVar10 = (undefined4 *)(*(int *)(param_1 + 0x204) + iVar6);
      *puVar10 = *(undefined4 *)(*(int *)(in_ECX + 0x204) + iVar6);
      puVar10[1] = *(undefined4 *)(iVar7 + 4);
      puVar10[2] = *(undefined4 *)(iVar7 + 8);
      puVar10[3] = *(undefined4 *)(iVar7 + 0xc);
      iVar2 = iVar2 + 1;
      puVar10[4] = *(undefined4 *)(iVar7 + 0x10);
      iVar6 = iVar6 + 0x18;
    } while (iVar2 < *(int *)(in_ECX + 0x208));
  }
  uVar4 = *(uint *)(in_ECX + 0x200);
  local_6658 = (undefined **)uVar4;
  if (uVar4 != *(uint *)(param_1 + 0x200)) {
    if ((int)uVar4 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(param_1 + 0x1fc),DAT_011e86d8);
    }
    local_665c = (uint *)Mem_AllocWithTlsHeap
                                   ((uint)((ulonglong)uVar4 * 0x80) |
                                    -(uint)((int)((ulonglong)uVar4 * 0x80 >> 0x20) != 0),
                                    DAT_011e86e0);
    if (local_665c == (uint *)0x0) {
      std::exception::exception((exception *)local_6634,&PTR_s_bad_allocation_010f2de0,1);
      local_6634[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_6634,(ThrowInfo *)&DAT_01050758);
    }
    if (*(int *)(param_1 + 0x1fc) != 0) {
      uVar13 = *(uint *)(param_1 + 0x200);
      if ((int)uVar4 < (int)*(uint *)(param_1 + 0x200)) {
        uVar13 = uVar4;
      }
      if (uVar13 != 0) {
        iVar2 = uVar13 << 7;
        do {
          iVar2 = iVar2 + -0x80;
          uVar13 = uVar13 - 1;
          Obj_CopyStateFromOther(*(int *)(param_1 + 0x1fc) + iVar2);
        } while (uVar13 != 0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(param_1 + 0x1fc),DAT_011e86d8);
    }
    *(uint **)(param_1 + 0x1fc) = local_665c;
    *(uint *)(param_1 + 0x200) = uVar4;
  }
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x200)) {
    iVar6 = 0;
    do {
      Obj_CopyStateFromOther(*(int *)(in_ECX + 0x1fc) + iVar6);
      iVar2 = iVar2 + 1;
      iVar6 = iVar6 + 0x80;
    } while (iVar2 < *(int *)(param_1 + 0x200));
  }
  uVar4 = *(uint *)(in_ECX + 0x1f8);
  local_6658 = (undefined **)uVar4;
  if (uVar4 != *(uint *)(param_1 + 0x1f8)) {
    if ((int)uVar4 < 1) {
      pvVar1 = *(void **)(param_1 + 500);
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
      }
      *(undefined4 *)(param_1 + 500) = 0;
    }
    else {
      uVar13 = -(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar4 * 4);
      puVar8 = (uint *)Mem_AllocWithTlsHeap(-(uint)(0xfffffffb < uVar13) | uVar13 + 4,DAT_011e86e0);
      if (puVar8 == (uint *)0x0) {
        std::exception::exception((exception *)local_6640,&PTR_s_bad_allocation_010f2de0,1);
        local_6640[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_6640,(ThrowInfo *)&DAT_01050758);
      }
      *puVar8 = uVar4;
      local_665c = puVar8 + 1;
      _eh_vector_constructor_iterator_
                (local_665c,4,uVar4,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
      uVar13 = local_6650;
      if (*(int *)(param_1 + 500) != 0) {
        local_6650 = *(uint *)(param_1 + 0x1f8);
        if ((int)uVar4 < (int)local_6650) {
          local_6650 = uVar4;
        }
        while (local_6650 != 0) {
          iVar2 = *(int *)(param_1 + 500);
          uVar4 = local_6650 - 1;
          local_6650 = uVar4;
          if ((local_665c[uVar4] != 0) &&
             (LVar3 = InterlockedDecrement((LONG *)(local_665c[uVar4] - 4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(local_665c[uVar4] - 4,DAT_011e86d8);
          }
          uVar13 = *(uint *)(iVar2 + uVar4 * 4);
          local_665c[uVar4] = uVar13;
          if (uVar13 != 0) {
            InterlockedIncrement((LONG *)(uVar13 - 4));
          }
        }
        pvVar1 = *(void **)(param_1 + 500);
        uVar13 = 0;
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
        }
      }
      local_6650 = uVar13;
      *(uint **)(param_1 + 500) = local_665c;
    }
    *(undefined ***)(param_1 + 0x1f8) = local_6658;
  }
  local_665c = (uint *)0x0;
  if (0 < *(int *)(param_1 + 0x1f8)) {
    do {
      iVar2 = *(int *)(in_ECX + 500);
      iVar6 = (int)local_665c * 4;
      piVar12 = (int *)(*(int *)(param_1 + 500) + iVar6);
      if ((*piVar12 != 0) && (LVar3 = InterlockedDecrement((LONG *)(*piVar12 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*piVar12 + -4,DAT_011e86d8);
      }
      iVar2 = *(int *)(iVar2 + iVar6);
      *piVar12 = iVar2;
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(iVar2 + -4));
      }
      local_665c = (uint *)((int)local_665c + 1);
    } while ((int)local_665c < *(int *)(param_1 + 0x1f8));
  }
  local_4 = 0xffffffff;
  local_6628 = Connect::ParamErrorBase::vftable;
  if (local_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_665c);
  return;
}



// 0054fe00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38904;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2de0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"Elemental::Light");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01279b34,7,6,0x11,&DAT_00f283f8);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = Light_Create;
  DAT_01279a78 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0054ff00  Elemental::Light::vf00

void Elemental::Light::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0054ff30  Elemental::Light::vf01

/* WARNING: Removing unreachable block (ram,0x00550736) */
/* WARNING: Removing unreachable block (ram,0x00550740) */
/* WARNING: Removing unreachable block (ram,0x00550764) */

void Elemental::Light::vf01(int *param_1,uint *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  LONG LVar8;
  int *in_ECX;
  int iVar9;
  int iStack_124;
  int iStack_11c;
  int *piStack_118;
  undefined4 uStack_114;
  int *piStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  int *piStack_100;
  undefined4 uStack_fc;
  int *piStack_f8;
  undefined4 uStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  undefined4 uStack_dc;
  int *piStack_d8;
  undefined4 uStack_d4;
  int *piStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  int *piStack_c0;
  undefined4 uStack_bc;
  int *piStack_b8;
  undefined4 uStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  int *piStack_a0;
  undefined4 uStack_9c;
  int *piStack_98;
  int *piStack_94;
  int *piStack_90;
  int *piStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  int *piStack_80;
  int *piStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  float *pfStack_50;
  uint *puStack_4c;
  int *piStack_48;
  int iStack_44;
  
  iStack_44 = param_3;
  piStack_48 = (int *)DAT_01279a78;
  puStack_4c = param_2;
  pfStack_50 = (float *)0x54ff55;
  piStack_48 = (int *)Table_FindIndexBinary();
  puStack_4c = (uint *)param_1;
  pfStack_50 = (float *)0x54ff61;
  Obj_CopyStateBlock();
  if (*(int *)(param_3 + 0xc) < 1) {
    piStack_48 = in_ECX + 0x54;
    iStack_44 = 4;
    puStack_4c = (uint *)0x54ff7d;
    (**(code **)(*param_1 + 0x18))();
    puStack_4c = (uint *)0x10;
    pfVar1 = (float *)(in_ECX + 0x5c);
    uStack_54 = 0x54ff8f;
    pfStack_50 = pfVar1;
    (**(code **)(*param_1 + 0x18))();
    uStack_54 = 0x10;
    piStack_58 = in_ECX + 100;
    uStack_5c = 0x54ffa1;
    (**(code **)(*param_1 + 0x18))();
    uStack_5c = 4;
    piStack_60 = in_ECX + 0x6c;
    uStack_64 = 0x54ffb3;
    (**(code **)(*param_1 + 0x18))();
    uStack_64 = 4;
    piStack_68 = in_ECX + 0x6d;
    uStack_6c = 0x54ffc5;
    (**(code **)(*param_1 + 0x18))();
    uStack_6c = 4;
    piStack_70 = in_ECX + 0x72;
    uStack_74 = 0x54ffd7;
    (**(code **)(*param_1 + 0x18))();
    piStack_78 = in_ECX + 0x14e;
    uStack_74 = 8;
    piStack_7c = (int *)0x54ffe9;
    (**(code **)(*param_1 + 0x18))();
    piStack_7c = in_ECX + 0x130;
    piStack_80 = param_1;
    uStack_84 = 0x54fff6;
    Stream_ReadWString();
    piStack_80 = in_ECX + 0x98;
    piStack_7c = (int *)0x4;
    uStack_84 = 0x55000b;
    (**(code **)(*param_1 + 0x18))();
    uStack_84 = 4;
    piStack_88 = in_ECX + 0x14c;
    piStack_8c = (int *)0x55001d;
    (**(code **)(*param_1 + 0x18))();
    piStack_8c = in_ECX + 0x14a;
    piStack_90 = param_1;
    piStack_94 = (int *)0x55002a;
    String_AssignResize();
    piStack_94 = in_ECX + 0x81;
    piStack_98 = param_1;
    uStack_9c = 0x550037;
    Vector_DeserializeResize24();
    piStack_8c = (int *)0x10;
    piStack_90 = in_ECX + 0x68;
    piStack_94 = (int *)0x55004c;
    (**(code **)(*param_1 + 0x18))();
    piStack_94 = (int *)0x4;
    piStack_98 = in_ECX + 0x6e;
    uStack_9c = 0x55005e;
    (**(code **)(*param_1 + 0x18))();
    uStack_9c = 4;
    piStack_a0 = in_ECX + 0x6f;
    uStack_a4 = 0x550070;
    (**(code **)(*param_1 + 0x18))();
    piStack_a8 = in_ECX + 0x150;
    uStack_a4 = 8;
    uStack_ac = 0x550082;
    (**(code **)(*param_1 + 0x18))();
    piStack_b0 = in_ECX + 0x133;
    uStack_ac = 4;
    uStack_b4 = 0x550094;
    (**(code **)(*param_1 + 0x18))();
    uStack_b4 = 4;
    piStack_b8 = in_ECX + 0x134;
    uStack_bc = 0x5500a6;
    (**(code **)(*param_1 + 0x18))();
    piStack_c0 = in_ECX + 0x152;
    uStack_bc = 8;
    uStack_c4 = 0x5500b8;
    (**(code **)(*param_1 + 0x18))();
    uStack_c4 = 0x10;
    piStack_c8 = in_ECX + 0x138;
    uStack_cc = 0x5500ca;
    (**(code **)(*param_1 + 0x18))();
    uStack_cc = 0x10;
    piStack_d0 = in_ECX + 0x13c;
    uStack_d4 = 0x5500dc;
    (**(code **)(*param_1 + 0x18))();
    uStack_d4 = 0x10;
    piStack_d8 = in_ECX + 0x140;
    uStack_dc = 0x5500ee;
    (**(code **)(*param_1 + 0x18))();
    piStack_e0 = in_ECX + 0x154;
    uStack_dc = 8;
    uStack_e4 = 0x550100;
    (**(code **)(*param_1 + 0x18))();
    uStack_e4 = 8;
    piStack_e8 = in_ECX + 0x148;
    piStack_ec = (int *)0x550112;
    (**(code **)(*param_1 + 0x18))();
    piStack_ec = in_ECX + 0x7f;
    piStack_f0 = param_1;
    uStack_f4 = 0x55011f;
    Vector128_Resize();
    piStack_ec = (int *)0x4;
    piStack_f0 = in_ECX + 0x75;
    uStack_f4 = 0x550134;
    (**(code **)(*param_1 + 0x18))();
    uStack_f4 = 4;
    piStack_f8 = in_ECX + 0x76;
    uStack_fc = 0x550146;
    (**(code **)(*param_1 + 0x18))();
    if (s___AVDyconetIdentifier_Netlib___010ffff0 + 0xf < (char *)(*param_2 & 0xfff00000)) {
      uStack_fc = 4;
      piStack_100 = in_ECX + 0x77;
      fStack_104 = 7.806526e-39;
      (**(code **)(*param_1 + 0x18))();
    }
    uStack_fc = 4;
    piStack_100 = in_ECX + 0x78;
    fStack_104 = 7.806551e-39;
    (**(code **)(*param_1 + 0x18))();
    fStack_104 = 1.4013e-45;
    fStack_108 = (float)((int)in_ECX + 0x562);
    fStack_10c = 7.806576e-39;
    (**(code **)(*param_1 + 0x18))();
    fStack_10c = 5.60519e-45;
    piStack_110 = in_ECX + 0x79;
    uStack_114 = 0x5501a1;
    (**(code **)(*param_1 + 0x18))();
    uStack_114 = 4;
    piStack_118 = in_ECX + 0x7a;
    iStack_11c = 0x5501b3;
    (**(code **)(*param_1 + 0x18))();
    iStack_11c = 4;
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x73);
    iStack_124 = 4;
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x74);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x7b,4);
    Range_ComputeInvSpans();
    fVar2 = (float)in_ECX[0x5f];
    *pfVar1 = *pfVar1 * fVar2;
    in_ECX[0x5d] = (int)((float)in_ECX[0x5d] * fVar2);
    in_ECX[0x5e] = (int)((float)in_ECX[0x5e] * fVar2);
    in_ECX[0x5f] = 0x3f800000;
    in_ECX[0x60] = (int)*pfVar1;
    in_ECX[0x61] = in_ECX[0x5d];
    in_ECX[0x62] = in_ECX[0x5e];
    in_ECX[99] = in_ECX[0x5f];
    TestNode_ReleaseAndSetKey(in_ECX + 0x14e,param_3);
    Obj_SetHandleAndNotify_0054ca00(in_ECX + 0x150,param_3);
    Obj_ReleaseHandleSetPair(in_ECX + 0x152,param_3);
    Elemental_LightShaft_Reinit(in_ECX + 0x154,param_3);
    in_ECX[0x21] = in_ECX[0x21] & 0xffffffefU | 8;
    (**(code **)(*in_ECX + 0x6c))();
    in_ECX[0x10] = (int)((float)in_ECX[0x27] * (float)in_ECX[0x49] +
                         (float)in_ECX[0x48] * (float)in_ECX[0x24] +
                         (float)in_ECX[0x2a] * (float)in_ECX[0x4a] + (float)in_ECX[0x2d]);
    in_ECX[0x11] = (int)((float)in_ECX[0x25] * (float)in_ECX[0x48] +
                         (float)in_ECX[0x28] * (float)in_ECX[0x49] +
                         (float)in_ECX[0x2b] * (float)in_ECX[0x4a] + (float)in_ECX[0x2e]);
    in_ECX[0x12] = (int)((float)in_ECX[0x26] * (float)in_ECX[0x48] +
                         (float)in_ECX[0x29] * (float)in_ECX[0x49] +
                         (float)in_ECX[0x2c] * (float)in_ECX[0x4a] + (float)in_ECX[0x2f]);
    in_ECX[0x13] = in_ECX[0x4b];
    Matrix3x3_ToQuaternion(in_ECX + 0x24);
    in_ECX[0x14] = (int)(((float)in_ECX[0x4f] * (float)piStack_110 +
                          fStack_104 * (float)in_ECX[0x4c] + (float)in_ECX[0x4e] * fStack_10c) -
                        (float)in_ECX[0x4d] * fStack_108);
    in_ECX[0x15] = (int)(((float)in_ECX[0x4f] * fStack_10c + (float)in_ECX[0x4d] * fStack_104 +
                         fStack_108 * (float)in_ECX[0x4c]) -
                        (float)in_ECX[0x4e] * (float)piStack_110);
    in_ECX[0x16] = (int)(((float)in_ECX[0x4f] * fStack_108 + (float)in_ECX[0x4e] * fStack_104 +
                         (float)in_ECX[0x4d] * (float)piStack_110) -
                        fStack_10c * (float)in_ECX[0x4c]);
    in_ECX[0x17] = (int)((((float)in_ECX[0x4f] * fStack_104 -
                          (float)in_ECX[0x4c] * (float)piStack_110) -
                         (float)in_ECX[0x4d] * fStack_10c) - (float)in_ECX[0x4e] * fStack_108);
    in_ECX[0x18] = in_ECX[0x50];
    in_ECX[0x19] = in_ECX[0x51];
    in_ECX[0x1a] = in_ECX[0x52];
    if ((in_ECX[0x21] & 0x80000U) == 0) {
      in_ECX[0x135] = in_ECX[0x133];
    }
    else {
      in_ECX[0x135] = 0;
    }
    (**(code **)(*param_1 + 0x18))(&iStack_11c,4);
    iStack_11c = 4;
    if (in_ECX[0x7e] != 4) {
      puVar5 = (undefined4 *)std::bad_alloc::ctor_dtor(0x14,&DAT_011e86e0);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        *puVar5 = 4;
        puVar5 = puVar5 + 1;
        _eh_vector_constructor_iterator_
                  (puVar5,4,iStack_124,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
      }
      if (in_ECX[0x7d] != 0) {
        iVar9 = iStack_11c;
        if (in_ECX[0x7e] <= iStack_11c) {
          iVar9 = in_ECX[0x7e];
        }
        if (iVar9 != 0) {
          do {
            iVar6 = iVar9 + -1;
            piVar7 = (int *)(in_ECX[0x7d] + iVar6 * 4);
            iVar9 = iVar6;
            if ((puVar5[iVar6] != 0) &&
               (LVar8 = InterlockedDecrement((LONG *)(puVar5[iVar6] + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(puVar5[iVar6] + -4,DAT_011e86d8);
            }
            iVar3 = *piVar7;
            puVar5[iVar6] = iVar3;
            if (iVar3 != 0) {
              InterlockedIncrement((LONG *)(iVar3 + -4));
            }
          } while (iVar9 != 0);
        }
        pvVar4 = (void *)in_ECX[0x7d];
        if (pvVar4 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
        }
      }
      in_ECX[0x7d] = (int)puVar5;
      in_ECX[0x7e] = iStack_11c;
    }
    iVar9 = 0;
    do {
      Stream_ReadWString(param_1,in_ECX[0x7d] + iVar9 * 4);
      iVar9 = iVar9 + 1;
    } while (iVar9 < 4);
    Stream_ReadWString(param_1,in_ECX + 0x131);
    Stream_ReadWString(param_1,in_ECX + 0x132);
    if (&UNK_00efffff < (undefined *)(*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x144,0x10);
    }
    if (0xffffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x7c,4);
    }
    if ((in_ECX[0x54] == 4) && ((float)in_ECX[0x67] <= (float)in_ECX[0x98])) {
      in_ECX[0x98] = (int)((float)in_ECX[0x67] - 0.001);
    }
    if ((0.0 < (float)in_ECX[0x135]) || ((float)in_ECX[0x147] != 1.0)) {
      in_ECX[0x21] = in_ECX[0x21] & 0xfffff7ff;
      (**(code **)(*DAT_012799ac + 0x28))();
    }
  }
  return;
}



// 00550880  Elemental::Light::vf02

void Elemental::Light::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  int iStack_60;
  int *piStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  int iStack_10;
  
  iStack_10 = param_2;
  piStack_14 = param_1;
  uStack_18 = 0x550894;
  Obj_SerializeState();
  if (*(int *)(param_2 + 0xc) < 1) {
    iStack_10 = 4;
    piStack_14 = (int *)(in_ECX + 0x150);
    uStack_18 = 0x5508b0;
    (**(code **)(*param_1 + 0x1c))();
    uStack_18 = 0x10;
    iStack_1c = in_ECX + 0x170;
    uStack_20 = 0x5508c2;
    (**(code **)(*param_1 + 0x1c))();
    uStack_20 = 0x10;
    iStack_24 = in_ECX + 400;
    uStack_28 = 0x5508d4;
    (**(code **)(*param_1 + 0x1c))();
    uStack_28 = 4;
    iStack_2c = in_ECX + 0x1b0;
    uStack_30 = 0x5508e6;
    (**(code **)(*param_1 + 0x1c))();
    uStack_30 = 4;
    iStack_34 = in_ECX + 0x1b4;
    uStack_38 = 0x5508f8;
    (**(code **)(*param_1 + 0x1c))();
    uStack_38 = 4;
    iStack_3c = in_ECX + 0x1c8;
    uStack_40 = 0x55090a;
    (**(code **)(*param_1 + 0x1c))();
    uStack_40 = 8;
    iStack_44 = in_ECX + 0x538;
    iStack_48 = 0x55091c;
    (**(code **)(*param_1 + 0x1c))();
    iStack_48 = in_ECX + 0x4c0;
    piStack_4c = param_1;
    uStack_50 = 0x550929;
    Archive_WriteWString();
    iStack_48 = 4;
    piStack_4c = (int *)(in_ECX + 0x260);
    uStack_50 = 0x55093e;
    (**(code **)(*param_1 + 0x1c))();
    uStack_50 = 4;
    iStack_54 = in_ECX + 0x530;
    iStack_58 = 0x550950;
    (**(code **)(*param_1 + 0x1c))();
    iStack_58 = in_ECX + 0x528;
    piStack_5c = param_1;
    iStack_60 = 0x55095d;
    Archive_WriteVectorBytes_00548870();
    iStack_60 = in_ECX + 0x204;
    piStack_64 = param_1;
    uStack_68 = 0x55096a;
    Serial_ReadEntryArray();
    iStack_58 = 0x10;
    piStack_5c = (int *)(in_ECX + 0x1a0);
    iStack_60 = 0x55097f;
    (**(code **)(*param_1 + 0x1c))();
    iStack_60 = 4;
    piStack_64 = (int *)(in_ECX + 0x1b8);
    uStack_68 = 0x550991;
    (**(code **)(*param_1 + 0x1c))();
    uStack_68 = 4;
    iStack_6c = in_ECX + 0x1bc;
    uStack_70 = 0x5509a3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_70 = 8;
    iStack_74 = in_ECX + 0x540;
    uStack_78 = 0x5509b5;
    (**(code **)(*param_1 + 0x1c))();
    uStack_78 = 4;
    iStack_7c = in_ECX + 0x4cc;
    uStack_80 = 0x5509c7;
    (**(code **)(*param_1 + 0x1c))();
    uStack_80 = 4;
    iStack_84 = in_ECX + 0x4d0;
    uStack_88 = 0x5509d9;
    (**(code **)(*param_1 + 0x1c))();
    uStack_88 = 8;
    iStack_8c = in_ECX + 0x548;
    uStack_90 = 0x5509eb;
    (**(code **)(*param_1 + 0x1c))();
    uStack_90 = 0x10;
    iStack_94 = in_ECX + 0x4e0;
    uStack_98 = 0x5509fd;
    (**(code **)(*param_1 + 0x1c))();
    uStack_98 = 0x10;
    iStack_9c = in_ECX + 0x4f0;
    uStack_a0 = 0x550a0f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_a0 = 0x10;
    iStack_a4 = in_ECX + 0x500;
    uStack_a8 = 0x550a21;
    (**(code **)(*param_1 + 0x1c))();
    uStack_a8 = 8;
    iStack_ac = in_ECX + 0x550;
    uStack_b0 = 0x550a33;
    (**(code **)(*param_1 + 0x1c))();
    uStack_b0 = 8;
    iStack_b4 = in_ECX + 0x520;
    iStack_b8 = 0x550a45;
    (**(code **)(*param_1 + 0x1c))();
    iStack_b8 = in_ECX + 0x1fc;
    piStack_bc = param_1;
    uStack_c0 = 0x550a52;
    Serialize_WriteBlockArray();
    iStack_b8 = 4;
    piStack_bc = (int *)(in_ECX + 0x1d4);
    uStack_c0 = 0x550a67;
    (**(code **)(*param_1 + 0x1c))();
    uStack_c0 = 4;
    iStack_c4 = in_ECX + 0x1d8;
    uStack_c8 = 0x550a79;
    (**(code **)(*param_1 + 0x1c))();
    uStack_c8 = 4;
    iStack_cc = in_ECX + 0x1dc;
    uStack_d0 = 0x550a8b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_d0 = 4;
    iStack_d4 = in_ECX + 0x1e0;
    uStack_d8 = 0x550a9d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_d8 = 1;
    iStack_dc = in_ECX + 0x562;
    uStack_e0 = 0x550aaf;
    (**(code **)(*param_1 + 0x1c))();
    uStack_e0 = 4;
    iStack_e4 = in_ECX + 0x1e4;
    uStack_e8 = 0x550ac1;
    (**(code **)(*param_1 + 0x1c))();
    uStack_e8 = 4;
    iStack_ec = in_ECX + 0x1e8;
    uStack_f0 = 0x550ad3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_f0 = 4;
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1cc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1d0);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1ec,4);
    uStack_f0 = *(undefined4 *)(in_ECX + 0x1f8);
    (**(code **)(*param_1 + 0x1c))(&uStack_f0,4);
    iVar1 = 0;
    do {
      Archive_WriteWString(param_1,*(int *)(in_ECX + 500) + iVar1 * 4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 4);
    Archive_WriteWString(param_1,in_ECX + 0x4c4);
    Archive_WriteWString(param_1,in_ECX + 0x4c8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x510,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1f0,4);
  }
  return;
}



// 00550ba0  Cleanup_DeleteGlobalObj_1279ac4

/* AI name (med): deletes global via vtable then nulls */

void Cleanup_DeleteGlobalObj_1279ac4(void)

{
  if (DAT_01279ac4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279ac4)(1);
  }
  DAT_01279ac4 = (undefined4 *)0x0;
  return;
}



// 00550bd0  Elemental::EnvMap::vf0E

void Elemental::EnvMap::vf0E(void)

{
  return;
}



// 00550be0  Elemental::EnvMap::vf0F

void Elemental::EnvMap::vf0F(void)

{
  return;
}



// 00550bf0  Elemental::EnvMap::vf1D

void Elemental::EnvMap::vf1D(void)

{
  return;
}



// 00550c00  Elemental::EnvMap::ctor_dtor

void Elemental::EnvMap::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Transform_ResetDefaults(param_1);
  *in_ECX = vftable;
  in_ECX[0x55] = 0;
  in_ECX[0x56] = 0;
  in_ECX[0x57] = 0;
  in_ECX[0x58] = 0;
  in_ECX[0x56] = DAT_01277b08;
  in_ECX[0x57] = DAT_01277b0c;
  in_ECX[0x54] = 0x100;
  return;
}



// 00550c60  Elemental::EnvMap::ctor_dtor

void Elemental::EnvMap::ctor_dtor(void)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e38928;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  if (in_ECX[0x58] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x58] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x58] + -4,DAT_011e86d8);
    }
  }
  TableRef_ReleaseEntry(uVar1);
  local_4 = 0xffffffff;
  Class_ReleaseTableEntry();
  ExceptionList = local_c;
  return;
}



// 00550cf0  Elemental::EnvMap::vf01

void Elemental::EnvMap::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279ac4);
  Obj_CopyStateBlock(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x150,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x158,8);
    Obj_ReleaseVirtualPtr(param_1,in_ECX + 0x160);
  }
  return;
}



// 00550d60  Elemental::EnvMap::vf02

void Elemental::EnvMap::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Obj_SerializeState(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x150,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x158,8);
    Stream_WriteString(param_1,in_ECX + 0x160);
  }
  return;
}



// 00550dc0  EnvMap_CreateIfAlloc

/* AI name (med): allocates 0x170 bytes, constructs EnvMap */

undefined4 EnvMap_CreateIfAlloc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x170,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = Elemental::EnvMap::ctor_dtor(DAT_01279ac4);
  return uVar2;
}



// 00550df0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38974;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2e20,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"Elemental::EnvMap");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01279b34,7,0x5d,1,&DAT_00f28520);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = EnvMap_CreateIfAlloc;
  DAT_01279ac4 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00550ef0  Elemental::EnvMap::vf00

void Elemental::EnvMap::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00550f20  Obj_CopyStateFrom

/* AI name (med): Copies fields and sub-objects from another instance */

void Obj_CopyStateFrom(int param_1)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x150) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)(in_ECX + 0x120) = *(undefined4 *)(param_1 + 0x120);
  *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(param_1 + 0x124);
  *(undefined4 *)(in_ECX + 0x128) = *(undefined4 *)(param_1 + 0x128);
  *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(param_1 + 300);
  *(undefined4 *)(in_ECX + 0x130) = *(undefined4 *)(param_1 + 0x130);
  *(undefined4 *)(in_ECX + 0x134) = *(undefined4 *)(param_1 + 0x134);
  *(undefined4 *)(in_ECX + 0x138) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(in_ECX + 0x13c) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(in_ECX + 0x140) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)(in_ECX + 0x144) = *(undefined4 *)(param_1 + 0x144);
  *(undefined4 *)(in_ECX + 0x148) = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  Mat3x4_CopyFromBlock(param_1 + 0x90);
  Obj_SetTransform2x12(in_ECX + 0x90);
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
  Handle_AssignNodeRefChecked(param_1 + 0x154);
  *(undefined4 *)(in_ECX + 0x158) = *(undefined4 *)(param_1 + 0x158);
  *(undefined4 *)(in_ECX + 0x15c) = *(undefined4 *)(param_1 + 0x15c);
  if (*(int *)(in_ECX + 0x160) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x160) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x160) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *(int *)(param_1 + 0x160);
  *(int *)(in_ECX + 0x160) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// 005511a0  Class_RegisterSlotCounter

/* AI guess (low): Class_RegisterSlotCounter - helper call, increments counter
   AI name (med): helper call, increments slot counter */

int Class_RegisterSlotCounter
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Array_ReserveAppend(&param_4,param_2,0xb,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_4;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  Table_IndexToPtr16(param_1,param_3);
  return iVar1;
}



// 00551260  Table_RegisterEntry

/* AI guess (low): Table_RegisterEntry - Registers entry in table and increments count
   AI name (med): registers entry in table and increments count */

int Table_RegisterEntry(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Array_ReserveAppend(&param_4,param_2,1,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_4;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  Calc_OffsetFromIndex(param_1,param_3);
  return iVar1;
}



// 005512c0  Table_RegisterEntryB

/* AI guess (low): Unk_CallsPair_005512c0 - Calls two helpers, no strings
   AI name (med): calls two helpers, increments count */

int Table_RegisterEntryB
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Array_ReserveAppend(&param_4,param_2,5,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_4;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  Table_GetEntryPointerB(param_1,param_3);
  return iVar1;
}



// 00551420  Elemental::DrawCommand::vf00

void Elemental::DrawCommand::vf00(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(in_ECX + 0x24);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(in_ECX + 0x28);
  return;
}



// 00551430  Table_BinarySearchKey

/* AI name (high): binary search over key/value pairs */

undefined4 Table_BinarySearchKey(int param_1,ushort param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  param_3 = param_3 + -1;
  if (-1 < param_3) {
    do {
      iVar2 = (param_3 + iVar3) / 2;
      uVar1 = *(uint *)(param_1 + 4 + iVar2 * 8);
      if (param_2 == uVar1) {
        return *(undefined4 *)(param_1 + iVar2 * 8);
      }
      if ((int)(uint)param_2 < (int)uVar1) {
        param_3 = iVar2 + -1;
      }
      else {
        iVar3 = iVar2 + 1;
      }
    } while (iVar3 <= param_3);
  }
  return 0xffffffff;
}



// 00551710  Ctor_CopyFromSource

/* AI name (med): copies fields from source or defaults */

void Ctor_CopyFromSource(int param_1,int param_2)

{
  int in_ECX;
  
  *(undefined2 *)(in_ECX + 8) = 0;
  *(undefined2 *)(in_ECX + 10) = 0;
  *(int *)(in_ECX + 4) = param_2;
  if (param_2 != 0) {
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(in_ECX + 0x24) = 0;
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined1 *)(in_ECX + 0xc) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    *(undefined4 *)(in_ECX + 0x20) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 0;
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined1 *)(in_ECX + 0xc) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 500);
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  return;
}



// 005518d0  Check_ConsumePendingFlag

/* AI name (med): returns true when count set, clears global flag */

undefined1 Check_ConsumePendingFlag(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x30) == 0) {
    return 0;
  }
  DAT_01279ac8 = 0;
  return 1;
}



// 005518f0  Obj_AnyEntryValid

/* AI guess (low): Obj_AnyEntryValid - Loops child entries checking validity helper
   AI name (med): loops child entries checking validity helper */

undefined4 Obj_AnyEntryValid(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)(in_ECX + 0x20);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (piVar1 == (int *)0xffffffff) {
    return 1;
  }
  iVar3 = 0;
  if (0 < *piVar1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_004fb030(piVar1[2] + iVar4);
      if (iVar2 == 0) {
        return 1;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x30;
    } while (iVar3 < *piVar1);
  }
  return 0;
}



// 00551950  Sphere_IntersectsList

/* AI name (med): tests point against list of sphere records */

undefined4 Sphere_IntersectsList(float *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  float *pfVar3;
  
  piVar1 = *(int **)(in_ECX + 0x20);
  if (piVar1 != (int *)0x0) {
    if (piVar1 == (int *)0xffffffff) {
      return 1;
    }
    iVar2 = 0;
    if (0 < *piVar1) {
      pfVar3 = (float *)piVar1[2];
      do {
        if (-0.0001 <=
            (pfVar3[3] + param_1[3]) * (pfVar3[3] + param_1[3]) -
            ((param_1[1] - pfVar3[1]) * (param_1[1] - pfVar3[1]) +
             (*param_1 - *pfVar3) * (*param_1 - *pfVar3) +
            (param_1[2] - pfVar3[2]) * (param_1[2] - pfVar3[2]))) {
          return 1;
        }
        iVar2 = iVar2 + 1;
        pfVar3 = pfVar3 + 0xc;
      } while (iVar2 < *piVar1);
    }
  }
  return 0;
}



// 00551b60  Math_Mat4x3Multiply_00551b60

/* AI name (med): unrolled 4x3 float matrix multiply */

void Math_Mat4x3Multiply_00551b60(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = *param_3;
  fVar2 = param_3[3];
  fVar3 = *param_2;
  fVar4 = param_2[1];
  fVar5 = param_3[6];
  fVar6 = param_2[3];
  fVar7 = param_2[4];
  fVar8 = param_2[5];
  fVar9 = param_2[6];
  fVar10 = param_2[7];
  fVar11 = param_2[8];
  fVar12 = param_2[0xb];
  fVar13 = param_2[9];
  fVar14 = param_2[10];
  fVar15 = param_3[7];
  fVar16 = param_3[1];
  fVar17 = param_3[9];
  fVar18 = param_3[4];
  fVar19 = param_2[2];
  fVar20 = param_2[3];
  fVar21 = param_2[4];
  fVar22 = param_2[5];
  fVar23 = param_2[6];
  fVar24 = param_2[7];
  fVar25 = param_2[8];
  fVar26 = param_2[9];
  fVar27 = param_2[10];
  fVar28 = param_2[0xb];
  fVar29 = param_3[10];
  fVar30 = param_3[8];
  fVar31 = param_3[2];
  fVar32 = param_3[5];
  fVar33 = param_2[2];
  fVar34 = param_2[3];
  fVar35 = param_2[4];
  fVar36 = param_2[5];
  fVar37 = param_2[6];
  fVar38 = param_2[7];
  fVar39 = param_2[8];
  fVar40 = param_3[0xb];
  *param_1 = fVar1 * fVar3 + fVar2 * fVar4 + fVar5 * param_2[2];
  param_1[1] = fVar16 * fVar3 + fVar18 * fVar4 + fVar15 * fVar19;
  param_1[2] = fVar31 * fVar3 + fVar32 * fVar4 + fVar30 * fVar33;
  param_1[3] = fVar6 * fVar1 + fVar7 * fVar2 + fVar8 * fVar5;
  param_1[4] = fVar16 * fVar20 + fVar18 * fVar21 + fVar15 * fVar22;
  param_1[5] = fVar31 * fVar34 + fVar32 * fVar35 + fVar30 * fVar36;
  param_1[6] = fVar9 * fVar1 + fVar10 * fVar2 + fVar11 * fVar5;
  param_1[7] = fVar16 * fVar23 + fVar18 * fVar24 + fVar15 * fVar25;
  param_1[8] = fVar31 * fVar37 + fVar32 * fVar38 + fVar30 * fVar39;
  param_1[9] = fVar13 * fVar1 + fVar14 * fVar2 + fVar12 * fVar5 + fVar17;
  param_1[10] = fVar16 * fVar26 + fVar18 * fVar27 + fVar15 * fVar28 + fVar29;
  param_1[0xb] = fVar31 * fVar26 + fVar32 * fVar27 + fVar30 * fVar28 + fVar40;
  return;
}



// 00551f10  Mat44_Multiply

/* AI name (high): multiplies two 4x4 float matrices */

undefined4 Mat44_Multiply(undefined4 param_1,float *param_2,float *param_3)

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
  
  fVar1 = *param_3;
  fVar2 = param_3[4];
  fVar3 = *param_2;
  fVar4 = param_2[1];
  fVar5 = param_3[8];
  local_50 = fVar1 * fVar3 + fVar2 * fVar4 + param_2[2] * fVar5;
  local_40 = param_2[3] * fVar1 + param_2[4] * fVar2 + param_2[5] * fVar5;
  fVar6 = param_2[0xb];
  local_30 = param_2[6] * fVar1 + param_2[7] * fVar2 + param_2[8] * fVar5;
  fVar7 = param_2[9];
  fVar8 = param_2[10];
  local_20 = fVar7 * fVar1 + fVar8 * fVar2 + fVar6 * fVar5 + param_3[0xc];
  fVar1 = param_2[2];
  local_4c = param_3[1] * fVar3 + param_3[5] * fVar4 + param_3[9] * fVar1;
  fVar2 = param_2[3];
  fVar5 = param_2[4];
  fVar9 = param_2[5];
  local_3c = param_3[1] * fVar2 + param_3[5] * fVar5 + param_3[9] * fVar9;
  fVar10 = param_2[6];
  fVar11 = param_2[7];
  fVar12 = param_2[8];
  local_2c = param_3[1] * fVar10 + param_3[5] * fVar11 + param_3[9] * fVar12;
  local_1c = param_3[1] * fVar7 + param_3[5] * fVar8 + param_3[9] * fVar6 + param_3[0xd];
  local_48 = param_3[2] * fVar3 + param_3[6] * fVar4 + param_3[10] * fVar1;
  local_38 = param_3[2] * fVar2 + param_3[6] * fVar5 + param_3[10] * fVar9;
  local_28 = param_3[2] * fVar10 + param_3[6] * fVar11 + param_3[10] * fVar12;
  local_18 = param_3[2] * fVar7 + param_3[6] * fVar8 + param_3[10] * fVar6 + param_3[0xe];
  fVar13 = param_3[3];
  fVar14 = param_3[7];
  fVar15 = param_3[0xb];
  local_44 = fVar13 * fVar3 + fVar14 * fVar4 + fVar15 * fVar1;
  local_34 = fVar13 * fVar2 + fVar14 * fVar5 + fVar15 * fVar9;
  local_24 = fVar13 * fVar10 + fVar14 * fVar11 + fVar15 * fVar12;
  local_14 = fVar13 * fVar7 + fVar14 * fVar8 + fVar15 * fVar6 + param_3[0xf];
  Matrix4_CopyFrom(&local_50);
  return param_1;
}



// 005523d0  Lookup_IndexByShortId

/* AI name (med): recursive table search for short id */

uint Lookup_IndexByShortId(int param_1,undefined4 param_2)

{
  ushort uVar1;
  uint uVar2;
  int in_ECX;
  short *psVar3;
  
  if (*(char *)(in_ECX + 0xc) != '\0') {
    if (*(int *)(in_ECX + 0x28) < 1) {
      return 0xffffffff;
    }
    uVar2 = Table_BinarySearchKey
                      (*(int *)(param_1 + 0x284) + *(int *)(in_ECX + 0x24) * 8,param_2,
                       *(int *)(in_ECX + 0x28));
    return uVar2;
  }
  if (*(short *)(in_ECX + 10) != 0) {
    uVar1 = *(ushort *)(in_ECX + 10);
    uVar2 = (uint)uVar1;
    if (uVar1 != 0) {
      psVar3 = (short *)(*(int *)(param_1 + 0x274) +
                         ((uint)*(ushort *)(in_ECX + 8) + (uint)uVar1) * 8 + -4);
      do {
        if (*psVar3 == (short)param_2) {
          return (*(ushort *)(in_ECX + 8) - 1) + uVar2 & 0xffff;
        }
        uVar2 = uVar2 + 0xffff;
        psVar3 = psVar3 + -4;
      } while ((short)uVar2 != 0);
    }
  }
  if (*(int *)(in_ECX + 4) == 0) {
    return 0xffffffff;
  }
  uVar2 = Lookup_IndexByShortId(param_1,param_2);
  return uVar2;
}



// 00552480  Class_AppendIndexCount

/* AI name (med): adds entry, sets first index, increments count */

int Class_AppendIndexCount(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Array_ReserveAppend(&param_2,param_2,0,1);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_2;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  Mat3x4_CopyFromBlock(param_3);
  return iVar1;
}



// 005524f0  Counter_AddEntryWithFirst

/* AI guess (low): Counter_AddEntryWithFirst - increments short counter, stores first key
   AI name (med): increments short counter, stores first key */

int Counter_AddEntryWithFirst(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Array_ReserveAppend(&param_2,param_2,2,1);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_2;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  Struct64_CopyFields(param_3);
  return iVar1;
}



// 00552560  Pool_AllocSlotAndCopy

/* AI name (med): Allocates slot, copies 16-byte item into it */

ushort * Pool_AllocSlotAndCopy(int param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar1 = (ushort *)Array_ReserveAppend(&param_2,param_2,6,1);
  if (puVar1 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_2;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  puVar2 = (undefined4 *)((uint)*puVar1 * 0x10 + *(int *)(param_1 + 0x264));
  *puVar2 = *param_3;
  puVar2[1] = param_3[1];
  puVar2[2] = param_3[2];
  puVar2[3] = param_3[3];
  return puVar1;
}



// 005525d0  Table_AllocEntry16

/* AI name (med): allocates handle, stores 16-byte record in table */

ushort * Table_AllocEntry16(int param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar1 = (ushort *)Array_ReserveAppend(&param_2,param_2,4,1);
  if (puVar1 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_2;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  puVar2 = (undefined4 *)((uint)*puVar1 * 0x10 + *(int *)(param_1 + 0x264));
  *puVar2 = *param_3;
  puVar2[1] = param_3[1];
  puVar2[2] = param_3[2];
  puVar2[3] = param_3[3];
  return puVar1;
}



// 00552640  Pool_AllocCopy16

/* AI name (med): Allocates 16-byte slot and copies value */

ushort * Pool_AllocCopy16(int param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar1 = (ushort *)Array_ReserveAppend(&param_2,param_2,4,1);
  if (puVar1 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_2;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  puVar2 = (undefined4 *)((uint)*puVar1 * 0x10 + *(int *)(param_1 + 0x264));
  *puVar2 = *param_3;
  puVar2[1] = param_3[1];
  puVar2[2] = param_3[2];
  return puVar1;
}



// 00552720  Pool_AllocAndCopy16

/* AI name (med): allocates pool entry, copies 16 bytes */

ushort * Pool_AllocAndCopy16(int param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar1 = (ushort *)Array_ReserveAppend(&param_2,param_2,4,1);
  if (puVar1 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_2;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  puVar2 = (undefined4 *)((uint)*puVar1 * 0x10 + *(int *)(param_1 + 0x264));
  *puVar2 = *param_3;
  puVar2[1] = param_3[1];
  return puVar1;
}



// 00552900  Slots_AddTaggedEntry16

/* AI name (med): Allocates slot, copies 16-byte entry, increments count */

ushort * Slots_AddTaggedEntry16(int param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar1 = (ushort *)Array_ReserveAppend(&param_2,param_2,6,1);
  if (puVar1 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_2;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  puVar2 = (undefined4 *)((uint)*puVar1 * 0x10 + *(int *)(param_1 + 0x264));
  *puVar2 = *param_3;
  puVar2[1] = param_3[1];
  puVar2[2] = param_3[2];
  puVar2[3] = param_3[3];
  return puVar1;
}



// 00552a50  Table_AppendEntry

/* AI name (med): allocates entry, sets count, stores value at index */

ushort * Table_AppendEntry(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort *puVar1;
  int in_ECX;
  
  puVar1 = (ushort *)Array_ReserveAppend(&param_2,param_2,8,1);
  if (puVar1 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_2;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  *(undefined4 *)((uint)*puVar1 * 0x10 + *(int *)(param_1 + 0x264)) = param_3;
  return puVar1;
}



// 00552ab0  Slots_AddDwordEntry

/* AI name (med): Allocates slot, stores dword entry, increments count */

ushort * Slots_AddDwordEntry(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort *puVar1;
  int in_ECX;
  
  puVar1 = (ushort *)Array_ReserveAppend(&param_2,param_2,10,1);
  if (puVar1 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_2;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  *(undefined4 *)((uint)*puVar1 * 0x10 + *(int *)(param_1 + 0x264)) = param_3;
  return puVar1;
}



// 00552b10  Table_IndexAllocAndStore

/* AI guess (low): Unk_IndexAlloc_00552b10 - Table index allocation helper
   AI name (med): allocates table index, stores value at slot */

ushort * Table_IndexAllocAndStore(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort *puVar1;
  int in_ECX;
  
  puVar1 = (ushort *)Array_ReserveAppend(&param_2,param_2,0xc,1);
  if (puVar1 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_2;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  *(undefined4 *)((uint)*puVar1 * 0x10 + *(int *)(param_1 + 0x264)) = param_3;
  return puVar1;
}



// 00552b70  StringTable_AddWide

/* AI name (med): allocates slot and copies wide string */

ushort * StringTable_AddWide(int param_1,undefined4 param_2,wchar_t *param_3)

{
  wchar_t *_Src;
  size_t sVar1;
  ushort *puVar2;
  int in_ECX;
  uint _SizeInWords;
  
  _Src = param_3;
  if (param_3 == (wchar_t *)0x0) {
    return (ushort *)0x0;
  }
  sVar1 = wcsnlen(param_3,0x7fffffff);
  _SizeInWords = sVar1 + 1 & 0xffff;
  puVar2 = (ushort *)Array_ReserveAppend(&param_3,param_2,0xf,_SizeInWords);
  if (puVar2 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = param_3._0_2_;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  wcscpy_s((wchar_t *)((uint)*puVar2 * 0x10 + *(int *)(param_1 + 0x264)),_SizeInWords,_Src);
  return puVar2;
}



// 00552c00  Pool_AllocAndCopy64

/* AI name (med): Allocates slot, copies 64-byte record into table */

ushort * Pool_AllocAndCopy64(int param_1,undefined4 param_2,void *param_3)

{
  ushort *puVar1;
  int in_ECX;
  
  puVar1 = (ushort *)Array_ReserveAppend(&param_2,param_2,0xe,1);
  if (puVar1 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_2;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  memcpy_s((void *)((uint)*puVar1 * 0x10 + *(int *)(param_1 + 0x264)),0x40,param_3,0x40);
  return puVar1;
}



// 00552c70  Pool_AllocAndCopy16

/* AI name (med): allocates 16-byte slot and copies data in */

ushort * Pool_AllocAndCopy16(int param_1,undefined4 param_2,void *param_3,rsize_t param_4)

{
  rsize_t _DstSize;
  ushort *puVar1;
  int in_ECX;
  
  _DstSize = param_4;
  puVar1 = (ushort *)Array_ReserveAppend(&param_4,param_2,0x10,param_4);
  if (puVar1 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_4;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  memcpy_s((void *)((uint)*puVar1 * 0x10 + *(int *)(param_1 + 0x264)),_DstSize,param_3,_DstSize);
  return puVar1;
}



// 00552ce0  Pool_AllocAndCopyRecords

/* AI name (med): allocates pool slots, copies 0x30-byte records */

ushort * Pool_AllocAndCopyRecords(int param_1,undefined4 param_2,void *param_3,int param_4)

{
  int iVar1;
  ushort *puVar2;
  int in_ECX;
  
  iVar1 = param_4;
  puVar2 = (ushort *)Array_ReserveAppend(&param_4,param_2,1,param_4);
  if (puVar2 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_4;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  memcpy_s((void *)((uint)*puVar2 * 0x10 + *(int *)(param_1 + 0x264)),(uint)puVar2[1] * 0x30,param_3
           ,iVar1 * 0x30);
  return puVar2;
}



// 00552e60  Pool_AllocAndCopyBlock

/* AI name (med): allocates pool block and copies data into buffer */

ushort * Pool_AllocAndCopyBlock(int param_1,undefined4 param_2,void *param_3,int param_4)

{
  int iVar1;
  ushort *puVar2;
  int in_ECX;
  
  iVar1 = param_4;
  puVar2 = (ushort *)Array_ReserveAppend(&param_4,param_2,5,param_4);
  if (puVar2 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_4;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  memcpy_s((void *)((uint)*puVar2 * 0x10 + *(int *)(param_1 + 0x264)),(uint)puVar2[1] << 4,param_3,
           iVar1 << 4);
  return puVar2;
}



// 00552ee0  Table_AppendRecord

/* AI name (med): allocates table index and copies record data */

ushort * Table_AppendRecord(int param_1,undefined4 param_2,void *param_3,int param_4)

{
  int iVar1;
  ushort *puVar2;
  int in_ECX;
  
  iVar1 = param_4;
  puVar2 = (ushort *)Array_ReserveAppend(&param_4,param_2,9,param_4);
  if (puVar2 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_4;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  memcpy_s((void *)((uint)*puVar2 * 0x10 + *(int *)(param_1 + 0x264)),iVar1 * 4,param_3,iVar1 * 4);
  return puVar2;
}



// 00552f60  Mem_CopySafe

/* AI name (med): memcpy_s copy via helper with size */

ushort * Mem_CopySafe(int param_1,undefined4 param_2,void *param_3,int param_4)

{
  int iVar1;
  ushort *puVar2;
  int in_ECX;
  
  iVar1 = param_4;
  puVar2 = (ushort *)Array_ReserveAppend(&param_4,param_2,0xb,param_4);
  if (puVar2 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_4;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  memcpy_s((void *)((uint)*puVar2 * 0x10 + *(int *)(param_1 + 0x264)),iVar1 * 4,param_3,iVar1 * 4);
  return puVar2;
}



// 00553040  Obj_StoreLookupResult

/* AI guess (low): Obj_StoreLookupResult - stores result of lookup call
   AI name (med): stores result of class append call */

void Obj_StoreLookupResult(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = Class_AppendIndexCount(param_1,0,param_2);
  *(undefined4 *)(in_ECX + 0x10) = uVar1;
  return;
}



// 00553060  Obj_SetFieldFromCall14

/* AI guess (low): Obj_SetFieldFromCall0x14 - stores helper result into field at 0x14
   AI name (med): stores helper result into field at 0x14 */

void Obj_SetFieldFromCall14(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = Class_AppendIndexCount(param_1,1,param_2);
  *(undefined4 *)(in_ECX + 0x14) = uVar1;
  return;
}



// 00553080  Wrap_Call_005524f0

/* AI guess (low): Wrap_Call_005524f0 - Thin wrapper around one helper
   AI name (med): thin wrapper around Counter_AddEntryWithFirst */

void Wrap_Call_005524f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = Counter_AddEntryWithFirst(param_1,3,param_2);
  *(undefined4 *)(in_ECX + 0x18) = uVar1;
  return;
}



// 005530a0  Track_ComputeKeyframePose

/* AI guess (low): Track_ComputeKeyframePose - interpolates keyframe floats via pose lookup
   AI name (med): interpolates keyframe floats via pose lookup */

undefined4 Track_ComputeKeyframePose(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  int in_ECX;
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
  
  iVar9 = Class_AppendIndexCount(param_1,0,param_2);
  *(int *)(in_ECX + 0x10) = iVar9;
  if (iVar9 == 0) {
    return 0;
  }
  if (param_3 != 0) {
    fVar1 = *(float *)(param_1 + 0x60);
    fVar2 = *(float *)(param_1 + 100);
    fVar3 = *(float *)(param_1 + 0x68);
    pfVar10 = (float *)(param_3 * 0x60 + *(int *)(param_1 + 0x220));
    fVar4 = *pfVar10;
    fVar5 = pfVar10[4];
    local_50 = fVar1 * fVar4 + fVar5 * fVar2 + pfVar10[8] * fVar3;
    local_40 = *(float *)(param_1 + 0x6c) * fVar4 + *(float *)(param_1 + 0x70) * fVar5 +
               *(float *)(param_1 + 0x74) * pfVar10[8];
    local_30 = *(float *)(param_1 + 0x78) * fVar4 + *(float *)(param_1 + 0x7c) * fVar5 +
               *(float *)(param_1 + 0x80) * pfVar10[8];
    local_20 = *(float *)(param_1 + 0x84) * fVar4 + *(float *)(param_1 + 0x88) * fVar5 +
               *(float *)(param_1 + 0x8c) * pfVar10[8] + pfVar10[0xc];
    local_4c = pfVar10[1] * fVar1 + pfVar10[5] * fVar2 + pfVar10[9] * fVar3;
    fVar4 = *(float *)(param_1 + 0x6c);
    fVar5 = *(float *)(param_1 + 0x70);
    local_3c = pfVar10[1] * fVar4 + pfVar10[5] * fVar5 + pfVar10[9] * *(float *)(param_1 + 0x74);
    local_2c = pfVar10[1] * *(float *)(param_1 + 0x78) + pfVar10[5] * *(float *)(param_1 + 0x7c) +
               pfVar10[9] * *(float *)(param_1 + 0x80);
    local_1c = pfVar10[1] * *(float *)(param_1 + 0x84) + pfVar10[5] * *(float *)(param_1 + 0x88) +
               pfVar10[9] * *(float *)(param_1 + 0x8c) + pfVar10[0xd];
    local_48 = pfVar10[2] * fVar1 + pfVar10[6] * fVar2 + pfVar10[10] * fVar3;
    local_38 = pfVar10[2] * fVar4 + pfVar10[6] * fVar5 + pfVar10[10] * *(float *)(param_1 + 0x74);
    local_28 = pfVar10[2] * *(float *)(param_1 + 0x78) + pfVar10[6] * *(float *)(param_1 + 0x7c) +
               pfVar10[10] * *(float *)(param_1 + 0x80);
    local_18 = pfVar10[2] * *(float *)(param_1 + 0x84) + pfVar10[6] * *(float *)(param_1 + 0x88) +
               pfVar10[10] * *(float *)(param_1 + 0x8c) + pfVar10[0xe];
    fVar6 = pfVar10[3];
    fVar7 = pfVar10[7];
    fVar8 = pfVar10[0xb];
    local_44 = fVar6 * fVar1 + fVar7 * fVar2 + fVar8 * fVar3;
    local_34 = fVar6 * fVar4 + fVar7 * fVar5 + fVar8 * *(float *)(param_1 + 0x74);
    local_24 = fVar6 * *(float *)(param_1 + 0x78) + fVar7 * *(float *)(param_1 + 0x7c) +
               fVar8 * *(float *)(param_1 + 0x80);
    local_14 = fVar6 * *(float *)(param_1 + 0x84) + fVar7 * *(float *)(param_1 + 0x88) +
               fVar8 * *(float *)(param_1 + 0x8c) + pfVar10[0xf];
    iVar9 = Counter_AddEntryWithFirst(param_1,3,&local_50);
    *(int *)(in_ECX + 0x18) = iVar9;
    if (iVar9 == 0) {
      return 0;
    }
  }
  return 1;
}



// 005535c0  Mat4_TransformAndClip

/* AI name (med): Transforms point by 4x4 matrix, then calls clip helper */

undefined4 Mat4_TransformAndClip(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int in_ECX;
  float *pfVar10;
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
  
  if (param_2 != 0) {
    fVar1 = *(float *)(param_1 + 0x60);
    fVar2 = *(float *)(param_1 + 100);
    pfVar10 = (float *)(param_2 * 0x60 + *(int *)(param_1 + 0x220));
    fVar3 = *pfVar10;
    fVar4 = pfVar10[4];
    fVar5 = pfVar10[8];
    local_50 = fVar1 * fVar3 + fVar2 * fVar4 + *(float *)(param_1 + 0x68) * fVar5;
    local_40 = *(float *)(param_1 + 0x6c) * fVar3 + *(float *)(param_1 + 0x70) * fVar4 +
               *(float *)(param_1 + 0x74) * fVar5;
    local_30 = *(float *)(param_1 + 0x78) * fVar3 + *(float *)(param_1 + 0x7c) * fVar4 +
               *(float *)(param_1 + 0x80) * fVar5;
    local_20 = *(float *)(param_1 + 0x84) * fVar3 + *(float *)(param_1 + 0x88) * fVar4 +
               *(float *)(param_1 + 0x8c) * fVar5 + pfVar10[0xc];
    fVar3 = *(float *)(param_1 + 0x68);
    local_4c = pfVar10[1] * fVar1 + pfVar10[5] * fVar2 + pfVar10[9] * fVar3;
    fVar4 = *(float *)(param_1 + 0x6c);
    fVar5 = *(float *)(param_1 + 0x70);
    local_3c = pfVar10[1] * fVar4 + pfVar10[5] * fVar5 + pfVar10[9] * *(float *)(param_1 + 0x74);
    local_2c = pfVar10[1] * *(float *)(param_1 + 0x78) + pfVar10[5] * *(float *)(param_1 + 0x7c) +
               pfVar10[9] * *(float *)(param_1 + 0x80);
    local_1c = pfVar10[1] * *(float *)(param_1 + 0x84) + pfVar10[5] * *(float *)(param_1 + 0x88) +
               pfVar10[9] * *(float *)(param_1 + 0x8c) + pfVar10[0xd];
    local_48 = pfVar10[2] * fVar1 + pfVar10[6] * fVar2 + pfVar10[10] * fVar3;
    local_38 = pfVar10[2] * fVar4 + pfVar10[6] * fVar5 + pfVar10[10] * *(float *)(param_1 + 0x74);
    local_28 = pfVar10[2] * *(float *)(param_1 + 0x78) + pfVar10[6] * *(float *)(param_1 + 0x7c) +
               pfVar10[10] * *(float *)(param_1 + 0x80);
    local_18 = pfVar10[2] * *(float *)(param_1 + 0x84) + pfVar10[6] * *(float *)(param_1 + 0x88) +
               pfVar10[10] * *(float *)(param_1 + 0x8c) + pfVar10[0xe];
    fVar6 = pfVar10[3];
    fVar7 = pfVar10[7];
    fVar8 = pfVar10[0xb];
    local_44 = fVar6 * fVar1 + fVar7 * fVar2 + fVar8 * fVar3;
    local_34 = fVar6 * fVar4 + fVar7 * fVar5 + fVar8 * *(float *)(param_1 + 0x74);
    local_24 = fVar6 * *(float *)(param_1 + 0x78) + fVar7 * *(float *)(param_1 + 0x7c) +
               fVar8 * *(float *)(param_1 + 0x80);
    local_14 = fVar6 * *(float *)(param_1 + 0x84) + fVar7 * *(float *)(param_1 + 0x88) +
               fVar8 * *(float *)(param_1 + 0x8c) + pfVar10[0xf];
    iVar9 = Counter_AddEntryWithFirst(param_1,3,&local_50);
    *(int *)(in_ECX + 0x18) = iVar9;
    if (iVar9 == 0) {
      return 0;
    }
  }
  return 1;
}



// 00553ab0  Buf_GrowAndCopy

/* AI name (med): Grows buffer with memcpy of previous contents */

void Buf_GrowAndCopy(int param_1)

{
  void *_Dst;
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *local_10;
  ushort *local_c;
  int local_8;
  
  uVar1 = *(ushort *)((int)in_ECX + 10);
  if (uVar1 == 0) {
    iVar6 = in_ECX[1];
    if (iVar6 == 0) {
      in_ECX[9] = 0;
      in_ECX[10] = 0;
      (**(code **)*in_ECX)(param_1);
      return;
    }
    in_ECX[9] = *(undefined4 *)(iVar6 + 0x24);
    in_ECX[10] = *(undefined4 *)(iVar6 + 0x28);
    (**(code **)*in_ECX)(param_1);
    return;
  }
  in_ECX[10] = (uint)uVar1;
  if (in_ECX[1] != 0) {
    in_ECX[10] = *(int *)(in_ECX[1] + 0x28) + (uint)uVar1;
  }
  iVar6 = in_ECX[10] + *(int *)(param_1 + 0x27c);
  in_ECX[9] = *(int *)(param_1 + 0x27c);
  if (*(int *)(param_1 + 0x280) < iVar6) {
    *(int *)(param_1 + 0x280) = iVar6;
  }
  if (*(int *)(param_1 + 0x288) < iVar6) {
    uVar7 = *(uint *)(param_1 + 0x280);
    iVar5 = *(int *)(param_1 + 0x27c);
    if (uVar7 != *(uint *)(param_1 + 0x288)) {
      if ((int)uVar7 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(param_1 + 0x284),DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar7 * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar7 * 8),&DAT_01279918);
      if (*(int *)(param_1 + 0x284) != 0) {
        iVar6 = *(int *)(param_1 + 0x288);
        if (iVar5 < *(int *)(param_1 + 0x288)) {
          iVar6 = iVar5;
        }
        while (iVar6 != 0) {
          iVar5 = *(int *)(param_1 + 0x284);
          iVar3 = iVar6 + -1;
          *(undefined4 *)(iVar2 + iVar3 * 8) = *(undefined4 *)(iVar5 + -8 + iVar6 * 8);
          *(undefined4 *)(iVar2 + 4 + iVar3 * 8) = *(undefined4 *)(iVar5 + 4 + iVar3 * 8);
          iVar6 = iVar3;
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(param_1 + 0x284),DAT_011e86d8);
      }
      *(int *)(param_1 + 0x284) = iVar2;
      *(uint *)(param_1 + 0x288) = uVar7;
    }
  }
  *(int *)(param_1 + 0x27c) = iVar6;
  _Dst = (void *)(*(int *)(param_1 + 0x284) + in_ECX[9] * 8);
  iVar6 = in_ECX[1];
  if (iVar6 != 0) {
    memcpy_s(_Dst,in_ECX[10] * 8,(void *)(*(int *)(param_1 + 0x284) + *(int *)(iVar6 + 0x24) * 8),
             *(int *)(iVar6 + 0x28) * 8);
  }
  iVar6 = in_ECX[10] - (uint)*(ushort *)((int)in_ECX + 10);
  local_8 = 0;
  if (iVar6 < (int)in_ECX[10]) {
    local_c = (ushort *)(*(int *)(param_1 + 0x274) + (uint)*(ushort *)(in_ECX + 2) * 8 + 4);
    local_10 = (undefined4 *)((int)_Dst + iVar6 * 8 + -8);
    do {
      uVar1 = *(ushort *)(in_ECX + 2);
      uVar7 = (uint)*local_c;
      iVar5 = iVar6;
      if (0 < iVar6) {
        puVar4 = local_10;
LAB_00553c60:
        if ((int)uVar7 < (int)puVar4[1]) goto code_r0x00553c69;
        if ((0 < iVar5) &&
           (puVar4 = (undefined4 *)((int)_Dst + iVar5 * 8),
           *(uint *)((int)_Dst + iVar5 * 8 + -4) == uVar7)) {
          puVar4[-2] = (uint)uVar1 + local_8;
          puVar4[-1] = uVar7;
          if (iVar5 < in_ECX[10] + -1) {
            do {
              *puVar4 = puVar4[2];
              puVar4[1] = puVar4[3];
              iVar5 = iVar5 + 1;
              puVar4 = puVar4 + 2;
            } while (iVar5 < in_ECX[10] + -1);
          }
          in_ECX[10] = in_ECX[10] + -1;
          iVar6 = iVar6 + -1;
          local_10 = local_10 + -2;
          goto LAB_00553c92;
        }
      }
LAB_00553c82:
      *(uint *)((int)_Dst + iVar5 * 8) = (uint)uVar1 + local_8;
      *(uint *)((int)_Dst + iVar5 * 8 + 4) = uVar7;
LAB_00553c92:
      local_10 = local_10 + 2;
      local_c = local_c + 4;
      local_8 = local_8 + 1;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)in_ECX[10]);
  }
  iVar6 = in_ECX[9] + in_ECX[10];
  if (*(int *)(param_1 + 0x280) < iVar6) {
    *(int *)(param_1 + 0x280) = iVar6;
  }
  if (*(int *)(param_1 + 0x288) < iVar6) {
    uVar7 = *(uint *)(param_1 + 0x280);
    iVar5 = *(int *)(param_1 + 0x27c);
    if (uVar7 != *(uint *)(param_1 + 0x288)) {
      if ((int)uVar7 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(param_1 + 0x284),DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar7 * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar7 * 8),&DAT_01279918);
      if (*(int *)(param_1 + 0x284) != 0) {
        iVar6 = *(int *)(param_1 + 0x288);
        if (iVar5 < *(int *)(param_1 + 0x288)) {
          iVar6 = iVar5;
        }
        while (iVar6 != 0) {
          iVar5 = *(int *)(param_1 + 0x284);
          iVar3 = iVar6 + -1;
          *(undefined4 *)(iVar2 + iVar3 * 8) = *(undefined4 *)(iVar5 + -8 + iVar6 * 8);
          *(undefined4 *)(iVar2 + 4 + iVar3 * 8) = *(undefined4 *)(iVar5 + 4 + iVar3 * 8);
          iVar6 = iVar3;
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(param_1 + 0x284),DAT_011e86d8);
      }
      *(int *)(param_1 + 0x284) = iVar2;
      *(uint *)(param_1 + 0x288) = uVar7;
    }
  }
  *(int *)(param_1 + 0x27c) = iVar6;
  (**(code **)*in_ECX)(param_1);
  return;
code_r0x00553c69:
  puVar4[2] = *puVar4;
  puVar4[3] = puVar4[1];
  iVar5 = iVar5 + -1;
  puVar4 = puVar4 + -2;
  if (iVar5 < 1) goto LAB_00553c82;
  goto LAB_00553c60;
}



// 00553e40  Table_FindEntryUShort

/* AI name (med): scans sorted table for 16-bit key match */

int Table_FindEntryUShort(int param_1,ushort param_2)

{
  int *piVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x30) <= DAT_01279ac8) {
    return 0;
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x284) + (*(int *)(in_ECX + 0x2c) + DAT_01279ac8) * 8);
  while( true ) {
    if (piVar1[1] == (uint)param_2) {
      DAT_01279ac8 = DAT_01279ac8 + 1;
      return *(int *)(param_1 + 0x274) + *piVar1 * 8;
    }
    if ((int)(uint)param_2 <= piVar1[1]) break;
    DAT_01279ac8 = DAT_01279ac8 + 1;
    piVar1 = piVar1 + 2;
    if (*(int *)(in_ECX + 0x30) <= DAT_01279ac8) {
      return 0;
    }
  }
  return 0;
}



// 00553eb0  Obj_UpdateFlagFromCheck

/* AI guess (low): UpdateFlagFromCheck - Sets flag field from check result
   AI name (med): sets flag field from check result */

undefined4 Obj_UpdateFlagFromCheck(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = Obj_AnyEntryValid(param_1);
  if (cVar1 == '\0') {
    *(undefined4 *)(in_ECX + 0x20) = 0;
    return 0;
  }
  *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
  return 1;
}



// 00553ee0  Obj_SetFlagFromSphereCheck

/* AI guess (low): Obj_SetFlagFromCheck - Calls check helper, stores -1 or 0 in field 0x20
   AI name (med): calls sphere check, stores -1 or 0 in field 0x20 */

undefined4 Obj_SetFlagFromSphereCheck(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = Sphere_IntersectsList(param_1);
  if (cVar1 == '\0') {
    *(undefined4 *)(in_ECX + 0x20) = 0;
    return 0;
  }
  *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
  return 1;
}



// 00553f30  Table_FindEntryByKey

/* AI name (med): Looks up key index and returns table entry pointer */

int Table_FindEntryByKey(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Lookup_IndexByShortId(param_1,param_2);
  if (iVar1 == -1) {
    return 0;
  }
  return *(int *)(param_1 + 0x274) + iVar1 * 8;
}



// 00553f60  Wrap_PoolAllocAndCopyRecords

/* AI guess (low): Wrap_ForwardNoArgs_00552ce0 - Forwards to FUN_00552ce0
   AI name (med): forwards to Pool_AllocAndCopyRecords */

void Wrap_PoolAllocAndCopyRecords(void)

{
  Pool_AllocAndCopyRecords();
  return;
}



// 00553fc0  Wrap_PoolAllocAndCopyBlock

/* AI guess (low): Wrap_InvokeSubsystem - forwards to subsystem helper
   AI name (med): forwards to Pool_AllocAndCopyBlock */

void Wrap_PoolAllocAndCopyBlock(void)

{
  Pool_AllocAndCopyBlock();
  return;
}



// 00553fe0  Wrap_TableAppendRecord

/* AI guess (low): Wrap_Forward_00553fe0 - single forwarding call to helper
   AI name (med): forwards to Table_AppendRecord */

void Wrap_TableAppendRecord(void)

{
  Table_AppendRecord();
  return;
}



// 00554020  Class_LoadRecordEntry

/* AI guess (low): Class_LoadRecordEntry - copies record, calls loaders, purpose partly unclear
   AI name (med): copies record, calls loaders and matrix multiply */

undefined4 Class_LoadRecordEntry(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 *puVar3;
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
  undefined1 local_90 [64];
  undefined1 local_50 [76];
  
  local_c0 = *param_2;
  local_bc = param_2[1];
  local_b8 = param_2[2];
  local_b4 = param_2[3];
  local_b0 = param_2[4];
  local_ac = param_2[5];
  local_a8 = param_2[6];
  local_a4 = param_2[7];
  local_a0 = param_2[8];
  local_9c = param_2[9];
  local_98 = param_2[10];
  local_94 = param_2[0xb];
  iVar1 = Class_AppendIndexCount(param_1,0,&local_c0);
  *(int *)(in_ECX + 0x10) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  if (param_3 != 0) {
    Matrix4_CopyFrom(param_3 * 0x60 + *(int *)(param_1 + 0x220));
    puVar3 = local_90;
    uVar2 = Mat3x4_CopyFrom(&local_c0);
    uVar2 = Mat44_Multiply(local_50,uVar2,puVar3);
    Matrix4_CopyFrom(uVar2);
    iVar1 = Counter_AddEntryWithFirst(param_1,3,local_90);
    *(int *)(in_ECX + 0x18) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



// 00554150  Obj_InitOnce

/* AI name (med): runs one-time init helper, sets done flag */

void Obj_InitOnce(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xc) == '\0') {
    Buf_GrowAndCopy(param_1);
    *(undefined1 *)(in_ECX + 0xc) = 1;
  }
  return;
}



// 00554220  Lookup_GetValueOrZero

/* AI guess (low): Lookup_GetValueOrZero - helper lookup, returns value or zero
   AI name (med): helper lookup, returns value or zero */

undefined4 Lookup_GetValueOrZero(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int *)(in_ECX + 0x10) != 0) {
    Table_ComputeEntryPtr(param_1,&local_4);
    return local_4;
  }
  iVar1 = Lookup_IndexByShortId(param_1,0);
  if ((iVar1 == -1) || (*(int *)(param_1 + 0x274) + iVar1 * 8 == 0)) {
    return 0;
  }
  Table_ComputeEntryPtr(param_1,&local_4);
  return local_4;
}



// 00554290  Table_GetEntryIfPresent

/* AI name (med): Returns entry via lookup when present, else zero */

undefined4 Table_GetEntryIfPresent(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int *)(in_ECX + 0x14) != 0) {
    Table_ComputeEntryPtr(param_1,&local_4);
    return local_4;
  }
  iVar1 = Lookup_IndexByShortId(param_1,1);
  if ((iVar1 == -1) || (*(int *)(param_1 + 0x274) + iVar1 * 8 == 0)) {
    return 0;
  }
  Table_ComputeEntryPtr(param_1,&local_4);
  return local_4;
}



// 00554300  Class_GetSlotValue

/* AI guess (low): Class_GetSlotValue - dispatches to helper based on field 0x18
   AI name (med): dispatches to helper based on field 0x18 */

undefined4 Class_GetSlotValue(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int *)(in_ECX + 0x18) != 0) {
    Pool_GetEntryPtr(param_1,&local_4);
    return local_4;
  }
  iVar1 = Lookup_IndexByShortId(param_1,3);
  if ((iVar1 == -1) || (*(int *)(param_1 + 0x274) + iVar1 * 8 == 0)) {
    return 0;
  }
  Pool_GetEntryPtr(param_1,&local_4);
  return local_4;
}



// 00554370  Mat4x3_Multiply

/* AI name (high): multiplies two 3x4 affine matrices into output */

float * Mat4x3_Multiply(float *param_1,undefined4 param_2)

{
  float *pfVar1;
  float *pfVar2;
  
  pfVar1 = (float *)Lookup_GetValueOrZero(param_2);
  pfVar2 = (float *)Table_GetEntryIfPresent(param_2);
  *param_1 = pfVar2[3] * pfVar1[1] + *pfVar2 * *pfVar1 + pfVar2[6] * pfVar1[2];
  param_1[3] = *pfVar2 * pfVar1[3] + pfVar1[4] * pfVar2[3] + pfVar2[6] * pfVar1[5];
  param_1[6] = *pfVar2 * pfVar1[6] + pfVar1[7] * pfVar2[3] + pfVar2[6] * pfVar1[8];
  param_1[9] = *pfVar2 * pfVar1[9] + pfVar1[10] * pfVar2[3] + pfVar2[6] * pfVar1[0xb] + pfVar2[9];
  param_1[1] = pfVar2[4] * pfVar1[1] + pfVar2[1] * *pfVar1 + pfVar2[7] * pfVar1[2];
  param_1[4] = pfVar2[1] * pfVar1[3] + pfVar2[4] * pfVar1[4] + pfVar2[7] * pfVar1[5];
  param_1[7] = pfVar2[1] * pfVar1[6] + pfVar2[4] * pfVar1[7] + pfVar2[7] * pfVar1[8];
  param_1[10] = pfVar2[1] * pfVar1[9] + pfVar2[4] * pfVar1[10] + pfVar2[7] * pfVar1[0xb] +
                pfVar2[10];
  param_1[2] = pfVar2[5] * pfVar1[1] + *pfVar1 * pfVar2[2] + pfVar2[8] * pfVar1[2];
  param_1[5] = pfVar1[3] * pfVar2[2] + pfVar2[5] * pfVar1[4] + pfVar2[8] * pfVar1[5];
  param_1[8] = pfVar1[6] * pfVar2[2] + pfVar2[5] * pfVar1[7] + pfVar2[8] * pfVar1[8];
  param_1[0xb] = pfVar1[9] * pfVar2[2] + pfVar2[5] * pfVar1[10] + pfVar2[8] * pfVar1[0xb] +
                 pfVar2[0xb];
  return param_1;
}



// 00554760  Mat4_MultiplyTransformPair

/* AI name (med): 4x4 transform multiply from two matrix sources */

void Mat4_MultiplyTransformPair(float *param_1,undefined4 param_2)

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
  float *pfVar33;
  float *pfVar34;
  
  pfVar33 = (float *)Lookup_GetValueOrZero(param_2);
  pfVar34 = (float *)Table_GetEntryIfPresent(param_2);
  fVar1 = pfVar34[3];
  fVar2 = *pfVar34;
  fVar3 = pfVar33[4];
  fVar4 = pfVar33[3];
  fVar5 = pfVar33[5];
  fVar6 = pfVar34[6];
  fVar7 = pfVar33[7];
  fVar8 = pfVar34[1];
  fVar9 = pfVar34[2];
  fVar10 = pfVar34[4];
  fVar11 = pfVar33[6];
  fVar12 = pfVar33[8];
  fVar13 = pfVar34[6];
  fVar14 = pfVar33[10];
  fVar15 = pfVar33[9];
  fVar16 = pfVar33[0xb];
  fVar17 = pfVar34[6];
  fVar18 = pfVar34[9];
  fVar19 = pfVar33[1];
  fVar20 = *pfVar33;
  fVar21 = pfVar33[2];
  fVar22 = pfVar34[7];
  fVar23 = pfVar33[4];
  fVar24 = pfVar33[3];
  fVar25 = pfVar33[5];
  fVar26 = pfVar33[6];
  fVar27 = pfVar33[7];
  fVar28 = pfVar33[8];
  fVar29 = pfVar34[10];
  fVar30 = pfVar34[5];
  fVar31 = pfVar34[8];
  fVar32 = pfVar34[0xb];
  *param_1 = fVar1 * pfVar33[1] + *pfVar33 * fVar2 + pfVar34[6] * pfVar33[2];
  param_1[1] = fVar10 * fVar19 + fVar20 * fVar8 + fVar22 * fVar21;
  param_1[2] = fVar30 * fVar19 + fVar20 * fVar9 + fVar31 * fVar21;
  param_1[3] = fVar3 * fVar1 + fVar4 * fVar2 + fVar5 * fVar6;
  param_1[4] = fVar10 * fVar23 + fVar24 * fVar8 + fVar22 * fVar25;
  param_1[5] = fVar30 * fVar23 + fVar24 * fVar9 + fVar31 * fVar25;
  param_1[6] = fVar7 * fVar1 + fVar11 * fVar2 + fVar12 * fVar13;
  param_1[7] = fVar26 * fVar8 + fVar10 * fVar27 + fVar22 * fVar28;
  param_1[8] = fVar26 * fVar9 + fVar30 * fVar27 + fVar31 * fVar28;
  param_1[9] = fVar14 * fVar1 + fVar15 * fVar2 + fVar16 * fVar17 + fVar18;
  param_1[10] = fVar15 * fVar8 + fVar10 * fVar14 + fVar22 * fVar16 + fVar29;
  param_1[0xb] = fVar15 * fVar9 + fVar30 * fVar14 + fVar31 * fVar16 + fVar32;
  return;
}



// 00554c50  Obj_LookupCachedIndex

/* AI guess (low): Obj_LookupCachedIndex - Looks up index and caches resolved pointer
   AI name (med): looks up index and caches resolved pointer */

undefined4 Obj_LookupCachedIndex(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int *)(in_ECX + 0x10) != 0) {
    Calc_OffsetFromIndex(param_1,&local_4);
    return local_4;
  }
  iVar1 = Lookup_IndexByShortId(param_1,0);
  if ((iVar1 == -1) || (iVar1 = *(int *)(param_1 + 0x274) + iVar1 * 8, iVar1 == 0)) {
    *(undefined4 *)(in_ECX + 0x10) = 0;
    return local_4;
  }
  Calc_OffsetFromIndex(param_1,&local_4);
  *(int *)(in_ECX + 0x10) = iVar1;
  return local_4;
}



// 00554cd0  Cache_GetCachedLookup

/* AI guess (low): Cache_GetCachedLookup - Caches lookup index at +0x14, calls helper 0057F740
   AI name (med): caches lookup index at +0x14 */

undefined4 Cache_GetCachedLookup(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int *)(in_ECX + 0x14) != 0) {
    Calc_OffsetFromIndex(param_1,&local_4);
    return local_4;
  }
  iVar1 = Lookup_IndexByShortId(param_1,1);
  if ((iVar1 == -1) || (iVar1 = *(int *)(param_1 + 0x274) + iVar1 * 8, iVar1 == 0)) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
    return local_4;
  }
  Calc_OffsetFromIndex(param_1,&local_4);
  *(int *)(in_ECX + 0x14) = iVar1;
  return local_4;
}



// 00554e10  Elemental::Snapshot::vf06

void Elemental::Snapshot::vf06(void)

{
  return;
}



// 00555330  Tree_RelinkNode

/* AI guess (low): Tree_RelinkNode - Relinks tree node into parent header structure
   AI name (med): relinks tree node into parent header structure */

void Tree_RelinkNode(int *param_1)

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



// 005553d0  Tree_IncrementNode

/* AI name (med): Walks tree successor until sentinel flag */

void Tree_IncrementNode(int param_1)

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



// 005553f0  Tree_WalkToSentinel

/* AI guess (low): Tree_WalkToSentinel - Follows links until sentinel flag set
   AI name (med): follows links until sentinel flag set */

void Tree_WalkToSentinel(int *param_1)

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



// 00555420  RbTree_IteratorStepNext

/* AI name (med): Red-black tree iterator increment, sentinel checks */

void RbTree_IteratorStepNext(void)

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



// 00555480  Tree_IterPrev

/* AI name (med): steps tree iterator to previous node */

void Tree_IterPrev(void)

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



// 00555520  Class_CopyHeaderFields

/* AI name (med): copies 0x38-byte header fields between objects */

void Class_CopyHeaderFields(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined2 *)(in_ECX + 8) = *(undefined2 *)(param_1 + 8);
  *(undefined2 *)(in_ECX + 10) = *(undefined2 *)(param_1 + 10);
  *(undefined1 *)(in_ECX + 0xc) = *(undefined1 *)(param_1 + 0xc);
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
  return;
}



// 00555630  SetVec4AtOffset180

/* AI name (med): copies four dwords to fixed offset */

void SetVec4AtOffset180(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x180) = *param_1;
  *(undefined4 *)(in_ECX + 0x184) = param_1[1];
  *(undefined4 *)(in_ECX + 0x188) = param_1[2];
  *(undefined4 *)(in_ECX + 0x18c) = param_1[3];
  return;
}



// 005556d0  Elemental::DrawCommand::vf01

void Elemental::DrawCommand::vf01(void)

{
  Ctor_CopyFromSource(0,0);
  return;
}



// 00555740  Container_DeleteAllElements

/* AI name (med): Deletes each non-null element via vtable */

void Container_DeleteAllElements(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x2e4)) {
    do {
      if ((*(int *)(*(int *)(in_ECX + 0x2e0) + iVar2 * 4) != 0) &&
         (puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x2e0) + iVar2 * 4),
         puVar1 != (undefined4 *)0x0)) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x2e4));
  }
  return;
}



// 00555780  Obj_ReleaseVf74

/* AI guess (low): Obj_ReleaseVf74 - Calls virtual slot 0x74 on members
   AI name (med): calls virtual slot 0x74 on members */

void Obj_ReleaseVf74(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x2c) == 0) {
    iVar1 = (*(code *)param_1[0x1c])();
    if (iVar1 != 2) {
      (**(code **)(*param_1 + 0x74))();
    }
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  else if (((byte)param_1[0x21] & 0x18) != 0x18) {
    (**(code **)(*param_1 + 0x74))();
    return;
  }
  return;
}



// 005557e0  Elemental::Snapshot::vf02

void Elemental::Snapshot::vf02(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x2e4)) {
    do {
      Invoke_OptionalCallback(in_ECX);
      Vec_RefreshChangedEntries(in_ECX);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x2e4));
  }
  return;
}



// 00555820  Elemental::Snapshot::vf05

void Elemental::Snapshot::vf05(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  
  if (*(int *)(in_ECX + 0x1f8) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x1f8) + 0x38))();
  }
  if (*(char *)(in_ECX + 0x1fc) != '\0') {
    (**(code **)(*DAT_0127967c + 0x148))(in_ECX + 0x200);
  }
  iVar4 = *(int *)(in_ECX + 0x2e4);
  iVar5 = 1;
  if (1 < iVar4) {
    do {
      piVar1 = *(int **)(iVar5 * 4 + *(int *)(in_ECX + 0x2e0));
      iVar2 = piVar1[3];
      cVar3 = (**(code **)(*(int *)(in_ECX + 0x2e8) + iVar5 * 4))();
      if ((cVar3 != '\0') && (iVar2 != 0)) {
        (**(code **)(*piVar1 + 4))();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  (**(code **)(*(int *)(in_ECX + 0x2e8) + DAT_0110125c * 4))();
  iVar4 = 1;
  if (1 < *(int *)(in_ECX + 0x2e4)) {
    do {
      iVar5 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x2e0) + iVar5) + 0xc) = 0;
    } while (iVar4 < *(int *)(in_ECX + 0x2e4));
  }
  return;
}



// 00555b00  Container_ApplyToChildren

/* AI guess (low): Container_ApplyToChildren - loops child count calling FUN_0057e3c0
   AI name (med): loops child count calling Vec_ResizeDwordArray */

void Container_ApplyToChildren(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x2e4)) {
    do {
      Vec_ResizeDwordArray(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x2e4));
  }
  return;
}



// 00555b40  Wrap_GetField0C

/* AI guess (low): Wrap_ForwardNoArgs - Single call forward to FUN_0057de40
   AI name (med): single call forward to GetField0C */

void Wrap_GetField0C(void)

{
  GetField0C();
  return;
}



// 00555b70  Table_LookupValueById_00555b70

/* AI name (med): Indexes table by low 16 bits of key, returns value */

undefined4 Table_LookupValueById_00555b70(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00555c50  Obj_ReleaseOwnedField0x00

/* AI name (med): Frees pointer at this+0 when non-null */

void Obj_ReleaseOwnedField0x00(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00555dc0  Member_FreeBuffer

/* AI name (med): frees member pointer if nonnull (same as 005485c0) */

void Member_FreeBuffer(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00555df0  Ptr_FreeIfSet

/* AI guess (low): Ptr_FreeIfSet - frees owned pointer if nonzero
   AI name (med): frees owned pointer if nonzero */

void Ptr_FreeIfSet(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00555e20  Obj_FreeOwnedPtr2

/* AI name (med): Frees owned pointer field when non-null */

void Obj_FreeOwnedPtr2(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00555e50  Member_FreeBuffer

/* AI name (med): frees member pointer if nonnull (same as 005485c0) */

void Member_FreeBuffer(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00555ff0  Tree_SwapNodeWithSuccessor

/* AI guess (low): Tree_SwapNodeWithSuccessor - Swaps tree node position with neighbor
   AI name (med): swaps tree node position with neighbor */

void Tree_SwapNodeWithSuccessor(int param_1)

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



// 00556040  Thunk_TreeIterPrev

/* AI guess (low): Thunk_ForwardA - single tail call to FUN_00555480
   AI name (med): single tail call to Tree_IterPrev */

void Thunk_TreeIterPrev(void)

{
  Tree_IterPrev();
  return;
}



// 00556050  Wrap_ForwardTo555420

/* AI name (med): wrapper calling sibling function */

void Wrap_ForwardTo555420(void)

{
  RbTree_IteratorStepNext();
  return;
}



// 00556b50  CopyAssign_Struct

/* AI name (med): Copies struct fields including 16-word block */

void CopyAssign_Struct(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  Class_CopyHeaderFields(param_1);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_1 + 0x40);
  puVar1 = (undefined4 *)(in_ECX + 0x44);
  iVar2 = 0x10;
  do {
    *puVar1 = *(undefined4 *)((param_1 - in_ECX) + (int)puVar1);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(param_1 + 0x84);
  return;
}



// 00556cd0  Obj_FreeMemberBuffer

/* AI name (med): frees owned buffer at +8 if present */

void Obj_FreeMemberBuffer(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 00556cf0  Obj_ReleaseField0x08IfSet

/* AI name (med): Frees pointer at this+8 when non-null */

void Obj_ReleaseField0x08IfSet(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 00556d10  Obj_FreeMember0x08IfSet

/* AI name (med): frees member at offset 8 if nonzero */

void Obj_FreeMember0x08IfSet(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 00556d30  Obj_FreeMemberBuffer2

/* AI name (med): frees owned buffer at +8 if present */

void Obj_FreeMemberBuffer2(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 00556d50  Obj_FreeOwnedPtrAt8

/* AI name (med): Frees pointer member at offset 8 if set */

void Obj_FreeOwnedPtrAt8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 00556d70  Class_FreeMember8

/* AI name (med): frees pointer at offset 8 */

void Class_FreeMember8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 00556d90  Obj_FreeOwnedBuffer

/* AI name (med): frees owned buffer pointer when set */

void Obj_FreeOwnedBuffer(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 00556dd0  Class_FreeOwnedPtrs

/* AI name (high): frees two owned pointers via FUN_00466680 */

void Class_FreeOwnedPtrs(void)

{
  int *in_ECX;
  
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
  }
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00556e00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined **local_c [3];
  
  uVar1 = DAT_0110125c;
  if (DAT_0110125c != *(uint *)(in_ECX + 0x2e4)) {
    if ((int)DAT_0110125c < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x2e0),DAT_011e86d8);
    }
    iVar3 = ctor_dtor(-(uint)((int)((ulonglong)DAT_0110125c * 4 >> 0x20) != 0) |
                      (uint)((ulonglong)DAT_0110125c * 4),&DAT_01279918);
    if (*(int *)(in_ECX + 0x2e0) != 0) {
      uVar2 = *(uint *)(in_ECX + 0x2e4);
      if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x2e4)) {
        uVar2 = uVar1;
      }
      while (uVar2 != 0) {
        *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x2e0) + -4 + uVar2 * 4);
        uVar2 = uVar2 - 1;
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x2e0),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x2e0) = iVar3;
    *(uint *)(in_ECX + 0x2e4) = uVar1;
  }
  if (0 < *(int *)(in_ECX + 0x2e4)) {
    iVar3 = 0;
    do {
      iVar4 = Mem_AllocWithTlsHeap(0x18,DAT_01279910);
      if (iVar4 == 0) {
        std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2e48,1);
        local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
      }
      uVar5 = Elemental::DrawBucket::ctor_dtor(iVar3);
      *(undefined4 *)(*(int *)(in_ECX + 0x2e0) + iVar3 * 4) = uVar5;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x2e4));
  }
  uVar1 = DAT_0110125c + 1;
  if (uVar1 != *(uint *)(in_ECX + 0x2ec)) {
    if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x2e8),DAT_011e86d8);
    }
    iVar3 = Mem_AllocWithTlsHeap
                      (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar1 * 4),DAT_01279918);
    if (iVar3 == 0) {
      std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2e48,1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
    if (*(int *)(in_ECX + 0x2e8) != 0) {
      uVar2 = *(uint *)(in_ECX + 0x2ec);
      if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x2ec)) {
        uVar2 = uVar1;
      }
      while (uVar2 != 0) {
        *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x2e8) + -4 + uVar2 * 4);
        uVar2 = uVar2 - 1;
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x2e8),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x2e8) = iVar3;
    *(uint *)(in_ECX + 0x2ec) = uVar1;
  }
  if (0 < (int)(DAT_0110125c + 1)) {
    iVar3 = 0;
    do {
      *(undefined1 **)(*(int *)(in_ECX + 0x2e8) + iVar3 * 4) = &LAB_00554e20;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(DAT_0110125c + 1));
  }
  **(undefined4 **)(in_ECX + 0x2e8) = 0;
  return;
}



// 00557030  Obj_DeleteSelfNoReturn

/* AI guess (low): Obj_DeleteSelfNoReturn - Conditional delete, no-return
   AI name (med): conditional delete, no-return helper */

void Obj_DeleteSelfNoReturn(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 00557050  Obj_ResetFieldsB

/* AI guess (low): Obj_ResetFieldsB - Calls helper and clears fields
   AI name (med): calls helper, clears fields, loops render calls */

void Obj_ResetFieldsB(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(in_ECX + 0x28c);
  if (iVar2 != 0) {
    Fp_SaveStateAndInit(in_ECX);
    iVar3 = *(int *)(in_ECX + 0x294);
    piVar1 = (int *)DAT_0127967c[1];
    (**(code **)(*piVar1 + 0x178))(piVar1,0,iVar3 + 0x30,4);
    do {
      iVar2 = iVar2 + -1;
      (**(code **)(*DAT_0127967c + 0x90))
                (*(undefined4 *)(iVar3 + 0x74),*(undefined4 *)(iVar3 + 0x7c));
      (**(code **)(*DAT_0127967c + 0x98))
                (0,*(undefined4 *)(iVar3 + 0x70),*(undefined4 *)(iVar3 + 0x8c));
      (**(code **)(*piVar1 + 0x178))(piVar1,4,iVar3,3);
      (**(code **)(*DAT_0127967c + 0xa0))
                (*(undefined4 *)(iVar3 + 0x78),0,*(undefined4 *)(iVar3 + 0x80),
                 *(undefined4 *)(iVar3 + 0x84),*(undefined4 *)(iVar3 + 0x88));
      iVar3 = iVar3 + 0x90;
    } while (iVar2 != 0);
  }
  return;
}



// 00557120  Render_SetupProjectionMatrices

/* AI guess (low): Render_SetupProjectionMatrices - builds float matrix constants then loops
   AI name (med): builds float matrix constants then loops */

void Render_SetupProjectionMatrices(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int unaff_EDI;
  int local_2bc;
  int local_2b8;
  int local_2b4;
  int local_2ac;
  undefined4 local_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 local_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  float local_270;
  float fStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  float local_220;
  float fStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 local_210 [524];
  
  if (0 < *(int *)(in_ECX + 0x29c)) {
    Shadow_BindCookieTexture(in_ECX);
    local_250 = 0x3f000000;
    piVar1 = (int *)DAT_0127967c[1];
    uStack_28c = 0xbf000000;
    local_290 = 0;
    uStack_288 = 0;
    uStack_284 = 0;
    local_280 = 0;
    uStack_27c = 0;
    uStack_274 = 0;
    uStack_268 = 0;
    local_270 = 0.5 / ((float)DAT_0110127c * 8.0) + 0.5;
    uStack_24c = 0;
    uStack_248 = 0;
    uStack_244 = 0;
    local_240 = 0;
    uStack_23c = 0xbf000000;
    uStack_238 = 0;
    uStack_234 = 0;
    uStack_278 = 0x3f800000;
    fStack_26c = 0.5 / (float)DAT_0110127c + 0.5;
    uStack_264 = 0x3f800000;
    local_230 = 0;
    uStack_22c = 0;
    uStack_228 = 0x3f800000;
    uStack_224 = 0;
    uStack_218 = 0;
    uStack_214 = 0x3f800000;
    if (0 < param_1) {
      local_2b8 = 0;
      local_2bc = 0;
      local_2ac = param_1;
      local_220 = local_270;
      fStack_21c = fStack_26c;
      do {
        iVar3 = *(int *)(in_ECX + 0x29c);
        iVar5 = *(int *)(in_ECX + 0x2b8);
        puVar4 = local_210;
        iVar2 = (*(int *)(in_ECX + 0x2b0) + local_2bc) - (int)puVar4;
        local_2b4 = 8;
        do {
          D3DXMatrixMultiply(puVar4,puVar4 + iVar2,&local_250);
          D3DXMatrixTranspose(puVar4,puVar4);
          puVar4 = puVar4 + 0x40;
          local_2b4 = local_2b4 + -1;
        } while (local_2b4 != 0);
        (**(code **)(*piVar1 + 0x178))(piVar1,7,iVar5 + local_2b8,2);
        (**(code **)(*piVar1 + 0x178))(piVar1,9,&local_220,0x20);
        iVar5 = *(int *)(unaff_EDI + 0x2a4);
        local_280 = 0x38d1b717;
        uStack_27c = 0x40800000;
        uStack_278 = 0;
        uStack_274 = 0;
        (**(code **)(*piVar1 + 0x178))(piVar1,0,iVar5 + 0x30,4);
        (**(code **)(*piVar1 + 0x1b4))(piVar1,0,&local_290,1);
        for (; iVar3 != 0; iVar3 = iVar3 + -1) {
          (**(code **)(*DAT_0127967c + 0x90))
                    (*(undefined4 *)(iVar5 + 0x74),*(undefined4 *)(iVar5 + 0x7c));
          (**(code **)(*DAT_0127967c + 0x98))
                    (0,*(undefined4 *)(iVar5 + 0x70),*(undefined4 *)(iVar5 + 0x8c));
          (**(code **)(*piVar1 + 0x178))(piVar1,4,iVar5,3);
          (**(code **)(*DAT_0127967c + 0xa0))
                    (*(undefined4 *)(iVar5 + 0x78),0,*(undefined4 *)(iVar5 + 0x80),
                     *(undefined4 *)(iVar5 + 0x84),*(undefined4 *)(iVar5 + 0x88));
          iVar5 = iVar5 + 0x90;
        }
        local_2bc = local_2bc + 0x200;
        local_2b8 = local_2b8 + 0x20;
        local_2ac = local_2ac + -1;
      } while (local_2ac != 0);
    }
  }
  return;
}



// 00558060  Buf_FreeAtOffset0C

/* AI guess (low): Buf_FreeAtOffset0C - frees pointer at offset 0x0c
   AI name (med): frees pointer at offset 0x0C */

void Buf_FreeAtOffset0C(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0xc),DAT_011e86d8);
  }
  return;
}



// 005580c0  Wrap_00555480

/* AI name (med): forwards to FUN_00555480 */

void Wrap_00555480(void)

{
  Tree_IterPrev();
  return;
}



// 005580d0  Thunk_RbTreeStepNext

/* AI guess (low): Thunk_ForwardB - single tail call to FUN_00555420
   AI name (med): single tail call to RbTree_IteratorStepNext */

void Thunk_RbTreeStepNext(void)

{
  RbTree_IteratorStepNext();
  return;
}



// 005583a0  Obj_DestroyOwnedFields

/* AI name (high): frees two owned pointers, optional delete */

void Obj_DestroyOwnedFields(byte param_1)

{
  int *in_ECX;
  
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
  }
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005583f0  Pool_AllocNextSlot0x38

/* AI name (med): bumps counter and grows 0x38-stride pool */

int Pool_AllocNextSlot0x38(undefined4 param_1)

{
  uint uVar1;
  void *pvVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(in_ECX + 0x23c);
  if (iVar4 == *(int *)(in_ECX + 0x240)) {
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    return 0;
  }
  iVar3 = *(int *)(in_ECX + 0x14);
  if (*(int *)(in_ECX + 0x14) < iVar4) {
    iVar3 = iVar4;
  }
  *(int *)(in_ECX + 0x14) = iVar3;
  iVar3 = iVar4 + 1;
  if (*(int *)(in_ECX + 0x240) < iVar3) {
    *(int *)(in_ECX + 0x240) = iVar3;
  }
  if (*(int *)(in_ECX + 0x248) < iVar3) {
    iVar3 = *(int *)(in_ECX + 0x23c);
    uVar1 = *(uint *)(in_ECX + 0x240);
    if (uVar1 != *(uint *)(in_ECX + 0x248)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x244),DAT_011e86d8);
      }
      pvVar2 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar1 * 0x38 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar1 * 0x38),&DAT_01279918);
      if (pvVar2 == (void *)0x0) {
        pvVar2 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar2,0x38,uVar1,(_func_void_ptr_void_ptr *)&LAB_00555510);
      }
      if (*(int *)(in_ECX + 0x244) != 0) {
        if (*(int *)(in_ECX + 0x248) <= iVar3) {
          iVar3 = *(int *)(in_ECX + 0x248);
        }
        if (iVar3 != 0) {
          iVar4 = iVar3 * 0x38;
          do {
            iVar4 = iVar4 + -0x38;
            iVar3 = iVar3 + -1;
            Class_CopyHeaderFields(*(int *)(in_ECX + 0x244) + iVar4);
          } while (iVar3 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x244),DAT_011e86d8);
      }
      *(void **)(in_ECX + 0x244) = pvVar2;
      *(uint *)(in_ECX + 0x248) = uVar1;
    }
  }
  *(int *)(in_ECX + 0x23c) = iVar4 + 1;
  iVar3 = *(int *)(in_ECX + 0x244);
  Ctor_CopyFromSource(in_ECX,param_1);
  return iVar3 + iVar4 * 0x38;
}



// 00558570  Obj_SetActiveWithNotify

/* AI guess (low): Obj_SetActiveWithNotify - Updates active object and notifies manager on change
   AI name (med): updates active object, notifies manager on change */

int Obj_SetActiveWithNotify(int param_1,int *param_2,char param_3)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_2 + 0x78))();
  if ((param_3 != '\0') && (cVar1 == '\0')) {
    return param_1;
  }
  iVar2 = Pool_AllocNextSlot0x38(param_1);
  if ((cVar1 != '\0') && (iVar2 != 0)) {
    (**(code **)(*DAT_012799ac + 0x78))();
  }
  return iVar2;
}



// 00558710  Vec_AppendRange12

/* AI name (med): Grows 12-byte entry array, fills values */

int Vec_AppendRange12(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  iVar3 = *(int *)(in_ECX + 0x24c);
  iVar6 = iVar3 + param_2;
  if (*(int *)(in_ECX + 0x250) < iVar6) {
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + param_2;
    return 0;
  }
  iVar1 = iVar6 + -1;
  if (iVar6 + -1 <= *(int *)(in_ECX + 0x18)) {
    iVar1 = *(int *)(in_ECX + 0x18);
  }
  *(int *)(in_ECX + 0x18) = iVar1;
  if (*(int *)(in_ECX + 0x250) < iVar6) {
    *(int *)(in_ECX + 0x250) = iVar6;
  }
  if (*(int *)(in_ECX + 600) < iVar6) {
    uVar7 = *(uint *)(in_ECX + 0x250);
    iVar1 = *(int *)(in_ECX + 0x24c);
    if (uVar7 != *(uint *)(in_ECX + 600)) {
      if ((int)uVar7 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x254),DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar7 * 0xc >> 0x20) != 0) |
                         (uint)((ulonglong)uVar7 * 0xc),&DAT_011e86e0);
      if (*(int *)(in_ECX + 0x254) != 0) {
        iVar6 = *(int *)(in_ECX + 600);
        if (iVar1 < *(int *)(in_ECX + 600)) {
          iVar6 = iVar1;
        }
        if (iVar6 != 0) {
          iVar3 = iVar6 * 0xc;
          do {
            iVar1 = *(int *)(in_ECX + 0x254);
            iVar4 = iVar3 + -0xc;
            *(undefined8 *)(iVar4 + iVar2) = *(undefined8 *)(iVar1 + iVar4);
            iVar6 = iVar6 + -1;
            *(undefined4 *)(iVar3 + -4 + iVar2) = *(undefined4 *)(iVar1 + iVar4 + 8);
            iVar3 = iVar4;
          } while (iVar6 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x254),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x254) = iVar2;
      *(uint *)(in_ECX + 600) = uVar7;
    }
  }
  *(int *)(in_ECX + 0x24c) = iVar6;
  iVar6 = *(int *)(in_ECX + 0x254) + iVar3 * 0xc;
  uVar7 = 0;
  if (0 < param_2) {
    uVar5 = 0;
    do {
      uVar7 = uVar7 + 1;
      *(undefined4 *)(iVar6 + 4 + uVar5 * 0xc) = param_1;
      uVar5 = uVar7 & 0xffff;
    } while ((int)uVar5 < param_2);
  }
  return iVar6;
}



// 00558880  Array_ReserveAppend

/* AI guess (low): Array_ReserveAppend - grow-and-append with capacity checks
   AI name (med): grow-and-append with capacity checks */

undefined2 *
Array_ReserveAppend(undefined2 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int in_ECX;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  undefined2 local_4;
  
  iVar8 = *(int *)(in_ECX + 0x26c);
  if (iVar8 == *(int *)(in_ECX + 0x270)) {
    *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 1;
    return (undefined2 *)0x0;
  }
  iVar3 = *(int *)(in_ECX + 0x28);
  if (*(int *)(in_ECX + 0x28) < iVar8) {
    iVar3 = iVar8;
  }
  *(int *)(in_ECX + 0x28) = iVar3;
  uVar1 = ConstType_ComputeSize(param_3,param_4);
  iVar3 = *(int *)(in_ECX + 0x25c);
  iVar9 = iVar3 + (uVar1 & 0xffff);
  if (*(int *)(in_ECX + 0x260) < iVar9) {
    *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + (uVar1 & 0xffff);
    return (undefined2 *)0x0;
  }
  iVar5 = iVar9 + -1;
  if (iVar9 + -1 <= *(int *)(in_ECX + 0x1c)) {
    iVar5 = *(int *)(in_ECX + 0x1c);
  }
  *(int *)(in_ECX + 0x1c) = iVar5;
  if (*(int *)(in_ECX + 0x260) < iVar9) {
    *(int *)(in_ECX + 0x260) = iVar9;
  }
  if (*(int *)(in_ECX + 0x268) < iVar9) {
    uVar1 = *(uint *)(in_ECX + 0x260);
    iVar5 = *(int *)(in_ECX + 0x25c);
    if (uVar1 != *(uint *)(in_ECX + 0x268)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x264),DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 0x10),&DAT_01279918);
      if (*(int *)(in_ECX + 0x264) != 0) {
        iVar8 = *(int *)(in_ECX + 0x268);
        if (iVar5 < *(int *)(in_ECX + 0x268)) {
          iVar8 = iVar5;
        }
        if (iVar8 != 0) {
          iVar3 = iVar8 << 4;
          do {
            iVar9 = *(int *)(in_ECX + 0x264);
            iVar5 = iVar3 + -0x10;
            iVar8 = iVar8 + -1;
            *(undefined8 *)(iVar5 + iVar2) = *(undefined8 *)(iVar9 + iVar5);
            *(undefined8 *)(iVar3 + -8 + iVar2) = *(undefined8 *)(iVar9 + iVar5 + 8);
            iVar3 = iVar5;
          } while (iVar8 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x264),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x264) = iVar2;
      *(uint *)(in_ECX + 0x268) = uVar1;
    }
  }
  iVar5 = iVar8 + 1;
  *(int *)(in_ECX + 0x25c) = iVar9;
  if (*(int *)(in_ECX + 0x270) < iVar5) {
    *(int *)(in_ECX + 0x270) = iVar5;
  }
  if (*(int *)(in_ECX + 0x278) < iVar5) {
    uVar1 = *(uint *)(in_ECX + 0x270);
    iVar9 = *(int *)(in_ECX + 0x26c);
    if (uVar1 != *(uint *)(in_ECX + 0x278)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x274),DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 8),&DAT_01279918);
      if (*(int *)(in_ECX + 0x274) != 0) {
        iVar8 = *(int *)(in_ECX + 0x278);
        if (iVar9 < *(int *)(in_ECX + 0x278)) {
          iVar8 = iVar9;
        }
        if (iVar8 != 0) {
          puVar6 = (undefined2 *)(iVar2 + 6 + iVar8 * 8);
          do {
            puVar7 = puVar6 + -4;
            iVar3 = *(int *)(in_ECX + 0x274) + (-6 - iVar2);
            puVar4 = (undefined2 *)(iVar3 + (int)puVar7);
            puVar6[-5] = *(undefined2 *)(iVar3 + 4 + (int)puVar7);
            puVar6[-7] = *puVar4;
            iVar8 = iVar8 + -1;
            *puVar7 = puVar4[3];
            puVar6[-6] = puVar4[1];
            puVar6 = puVar7;
          } while (iVar8 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x274),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x274) = iVar2;
      *(uint *)(in_ECX + 0x278) = uVar1;
    }
  }
  *(int *)(in_ECX + 0x26c) = iVar5;
  *param_1 = (short)iVar8;
  puVar6 = (undefined2 *)(*(int *)(in_ECX + 0x274) + iVar8 * 8);
  puVar6[2] = param_2;
  local_4 = (undefined2)iVar3;
  puVar6[1] = (undefined2)param_4;
  puVar6[3] = (undefined2)param_3;
  *puVar6 = local_4;
  return puVar6;
}



// 00558ce0  Pool_AllocNextSlot0x90

/* AI name (med): bumps counter and grows 0x90-stride pool */

int Pool_AllocNextSlot0x90(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  iVar6 = *(int *)(in_ECX + 0x28c);
  if (iVar6 == *(int *)(in_ECX + 0x290)) {
    *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + 1;
    return 0;
  }
  iVar4 = *(int *)(in_ECX + 0x20);
  if (*(int *)(in_ECX + 0x20) < iVar6) {
    iVar4 = iVar6;
  }
  iVar1 = *(int *)(in_ECX + 0x294);
  iVar5 = iVar6 + 1;
  *(int *)(in_ECX + 0x20) = iVar4;
  if (*(int *)(in_ECX + 0x290) < iVar5) {
    *(int *)(in_ECX + 0x290) = iVar5;
  }
  if (*(int *)(in_ECX + 0x298) < iVar5) {
    iVar4 = *(int *)(in_ECX + 0x28c);
    uVar2 = *(uint *)(in_ECX + 0x290);
    if (uVar2 != *(uint *)(in_ECX + 0x298)) {
      if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x294),DAT_011e86d8);
      }
      iVar3 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar2 * 0x90 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar2 * 0x90),&DAT_01279918);
      if (*(int *)(in_ECX + 0x294) != 0) {
        iVar6 = *(int *)(in_ECX + 0x298);
        if (iVar4 < *(int *)(in_ECX + 0x298)) {
          iVar6 = iVar4;
        }
        if (iVar6 != 0) {
          iVar4 = iVar6 * 0x90;
          do {
            iVar4 = iVar4 + -0x90;
            iVar6 = iVar6 + -1;
            puVar7 = (undefined4 *)(*(int *)(in_ECX + 0x294) + iVar4);
            puVar8 = (undefined4 *)(iVar4 + iVar3);
            for (iVar5 = 0x24; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar8 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar8 = puVar8 + 1;
            }
          } while (iVar6 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x294),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x294) = iVar3;
      *(uint *)(in_ECX + 0x298) = uVar2;
    }
  }
  *(int *)(in_ECX + 0x28c) = iVar5;
  return iVar6 * 0x90 + iVar1;
}



// 00558e30  Mat4_BuildRecordTransposed

/* AI name (med): Builds record with transposed 4x4 matrix copies */

undefined4
Mat4_BuildRecordTransposed
          (undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
          undefined4 param_10)

{
  undefined4 *puVar1;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    puVar1 = (undefined4 *)Pool_AllocNextSlot0x90();
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[0x1e] = param_5;
      puVar1[0x1f] = param_6;
      puVar1[0x20] = param_7;
      puVar1[0x21] = param_8;
      puVar1[0x22] = param_9;
      puVar1[0x1c] = param_3;
      puVar1[0x1d] = param_4;
      puVar1[0x23] = param_10;
      puVar1[0xc] = *param_2;
      puVar1[0xd] = param_2[4];
      puVar1[0xe] = param_2[8];
      puVar1[0xf] = param_2[0xc];
      puVar1[0x10] = param_2[1];
      puVar1[0x11] = param_2[5];
      puVar1[0x12] = param_2[9];
      puVar1[0x13] = param_2[0xd];
      puVar1[0x14] = param_2[2];
      puVar1[0x15] = param_2[6];
      puVar1[0x16] = param_2[10];
      puVar1[0x17] = param_2[0xe];
      puVar1[0x18] = param_2[3];
      puVar1[0x19] = param_2[7];
      puVar1[0x1a] = param_2[0xb];
      puVar1[0x1b] = param_2[0xf];
      *puVar1 = *param_1;
      puVar1[1] = param_1[3];
      puVar1[2] = param_1[6];
      puVar1[3] = param_1[9];
      puVar1[4] = param_1[1];
      puVar1[5] = param_1[4];
      puVar1[6] = param_1[7];
      puVar1[7] = param_1[10];
      puVar1[8] = param_1[2];
      puVar1[9] = param_1[5];
      puVar1[10] = param_1[8];
      puVar1[0xb] = param_1[0xb];
      return 1;
    }
  }
  return 0;
}



// 00558f50  Vec_EmplaceBack0x90_00558f50

/* AI name (med): push-back into 0x90-byte element vector with growth */

int Vec_EmplaceBack0x90_00558f50(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  iVar6 = *(int *)(in_ECX + 0x29c);
  if (iVar6 == *(int *)(in_ECX + 0x2a0)) {
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
    return 0;
  }
  iVar4 = *(int *)(in_ECX + 0x24);
  if (*(int *)(in_ECX + 0x24) < iVar6) {
    iVar4 = iVar6;
  }
  iVar1 = *(int *)(in_ECX + 0x2a4);
  iVar5 = iVar6 + 1;
  *(int *)(in_ECX + 0x24) = iVar4;
  if (*(int *)(in_ECX + 0x2a0) < iVar5) {
    *(int *)(in_ECX + 0x2a0) = iVar5;
  }
  if (*(int *)(in_ECX + 0x2a8) < iVar5) {
    iVar4 = *(int *)(in_ECX + 0x29c);
    uVar2 = *(uint *)(in_ECX + 0x2a0);
    if (uVar2 != *(uint *)(in_ECX + 0x2a8)) {
      if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x2a4),DAT_011e86d8);
      }
      iVar3 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar2 * 0x90 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar2 * 0x90),&DAT_01279918);
      if (*(int *)(in_ECX + 0x2a4) != 0) {
        iVar6 = *(int *)(in_ECX + 0x2a8);
        if (iVar4 < *(int *)(in_ECX + 0x2a8)) {
          iVar6 = iVar4;
        }
        if (iVar6 != 0) {
          iVar4 = iVar6 * 0x90;
          do {
            iVar4 = iVar4 + -0x90;
            iVar6 = iVar6 + -1;
            puVar7 = (undefined4 *)(*(int *)(in_ECX + 0x2a4) + iVar4);
            puVar8 = (undefined4 *)(iVar4 + iVar3);
            for (iVar5 = 0x24; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar8 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar8 = puVar8 + 1;
            }
          } while (iVar6 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x2a4),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x2a4) = iVar3;
      *(uint *)(in_ECX + 0x2a8) = uVar2;
    }
  }
  *(int *)(in_ECX + 0x29c) = iVar5;
  return iVar6 * 0x90 + iVar1;
}



// 005590a0  RenderItem_CreateWithMatrix

/* AI name (med): allocates record, copies two matrices and params */

undefined4
RenderItem_CreateWithMatrix
          (undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
          undefined4 param_10)

{
  undefined4 *puVar1;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    puVar1 = (undefined4 *)Vec_EmplaceBack0x90_00558f50();
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[0x1e] = param_5;
      puVar1[0x1f] = param_6;
      puVar1[0x20] = param_7;
      puVar1[0x21] = param_8;
      puVar1[0x22] = param_9;
      puVar1[0x1c] = param_3;
      puVar1[0x1d] = param_4;
      puVar1[0x23] = param_10;
      puVar1[0xc] = *param_2;
      puVar1[0xd] = param_2[4];
      puVar1[0xe] = param_2[8];
      puVar1[0xf] = param_2[0xc];
      puVar1[0x10] = param_2[1];
      puVar1[0x11] = param_2[5];
      puVar1[0x12] = param_2[9];
      puVar1[0x13] = param_2[0xd];
      puVar1[0x14] = param_2[2];
      puVar1[0x15] = param_2[6];
      puVar1[0x16] = param_2[10];
      puVar1[0x17] = param_2[0xe];
      puVar1[0x18] = param_2[3];
      puVar1[0x19] = param_2[7];
      puVar1[0x1a] = param_2[0xb];
      puVar1[0x1b] = param_2[0xf];
      *puVar1 = *param_1;
      puVar1[1] = param_1[3];
      puVar1[2] = param_1[6];
      puVar1[3] = param_1[9];
      puVar1[4] = param_1[1];
      puVar1[5] = param_1[4];
      puVar1[6] = param_1[7];
      puVar1[7] = param_1[10];
      puVar1[8] = param_1[2];
      puVar1[9] = param_1[5];
      puVar1[10] = param_1[8];
      puVar1[0xb] = param_1[0xb];
      return 1;
    }
  }
  return 0;
}



// 00559370  Obj_InitFromParamList

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_ProcessParamList - Calls helpers on params in sequence
   AI guess (low): Obj_InitFromParamList - calls helpers on params in sequence
   AI name (med): Init defaults, pool allocs and table entry from params */

void Obj_InitFromParamList(int param_1,int *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 uVar9;
  int *in_ECX;
  undefined8 uStack_204;
  undefined8 uStack_1fc;
  undefined8 uStack_1f4;
  undefined8 uStack_1ec;
  undefined8 uStack_1e4;
  undefined8 uStack_1dc;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  undefined1 local_180 [212];
  undefined1 auStack_ac [24];
  undefined1 auStack_94 [116];
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3899b;
  local_1c = ExceptionList;
  uVar8 = DAT_01106d90 ^ (int)register0x00000010 - 0x210U;
  ExceptionList = &local_1c;
  *(int *)(param_1 + 0x1c) = in_ECX[0x7d];
  Obj_InitDefaultTransform(uVar8);
  local_14 = 0;
  (**(code **)(*in_ECX + 0x18))(local_180);
  Pool_AllocAndCopy16(in_ECX,0x39,auStack_ac);
  Pool_AllocSlotAndCopy(in_ECX,0x3a,auStack_94);
  puStack_18 = (undefined1 *)0xffffffff;
  Obj_ReleaseChildAndDestroy();
  fStack_1d4 = (float)*(double *)(DAT_0126deec + 0x30);
  fStack_1d0 = (float)*(double *)(DAT_0126deec + 0x40);
  uStack_1cc = 0;
  uStack_1c8 = 0x3f800000;
  Table_AllocEntry16(in_ECX,0x10,&fStack_1d4);
  if ((_DAT_01279b00 & 1) == 0) {
    _DAT_01279b00 = _DAT_01279b00 | 1;
    DAT_01279af0 = 0x3f800000;
    DAT_01279af4 = 0x3f800000;
    DAT_01279af8 = 0x3f800000;
    DAT_01279afc = 0x3f800000;
  }
  Pool_AllocSlotAndCopy(in_ECX,0xc,&DAT_01279af0);
  uVar1 = *(undefined8 *)(in_ECX + 0x18);
  pfVar7 = (float *)in_ECX[0x88];
  uVar2 = *(undefined8 *)(in_ECX + 0x1a);
  uVar3 = *(undefined8 *)(in_ECX + 0x1c);
  uVar4 = *(undefined8 *)(in_ECX + 0x1e);
  uVar5 = *(undefined8 *)(in_ECX + 0x20);
  uVar6 = *(undefined8 *)(in_ECX + 0x22);
  uStack_204._4_4_ = (float)((ulonglong)uVar1 >> 0x20);
  uStack_204._0_4_ = (float)uVar1;
  uStack_1fc._0_4_ = (float)uVar2;
  fStack_1c4 = uStack_204._4_4_ * pfVar7[4] + (float)uStack_204 * *pfVar7 +
               (float)uStack_1fc * pfVar7[8];
  uStack_1fc._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
  uStack_1f4._0_4_ = (float)uVar3;
  uStack_1f4._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
  fStack_1b4 = uStack_1fc._4_4_ * *pfVar7 + (float)uStack_1f4 * pfVar7[4] +
               uStack_1f4._4_4_ * pfVar7[8];
  uStack_1ec._0_4_ = (float)uVar4;
  uStack_1ec._4_4_ = (float)((ulonglong)uVar4 >> 0x20);
  uStack_1e4._0_4_ = (float)uVar5;
  fStack_1a4 = (float)uStack_1ec * *pfVar7 + uStack_1ec._4_4_ * pfVar7[4] +
               (float)uStack_1e4 * pfVar7[8];
  uStack_1e4._4_4_ = (float)((ulonglong)uVar5 >> 0x20);
  uStack_1dc._0_4_ = (float)uVar6;
  uStack_1dc._4_4_ = (float)((ulonglong)uVar6 >> 0x20);
  fStack_194 = uStack_1e4._4_4_ * *pfVar7 + (float)uStack_1dc * pfVar7[4] +
               uStack_1dc._4_4_ * pfVar7[8] + pfVar7[0xc];
  fStack_1c0 = pfVar7[1] * (float)uStack_204 + uStack_204._4_4_ * pfVar7[5] +
               pfVar7[9] * (float)uStack_1fc;
  fStack_1b0 = uStack_1fc._4_4_ * pfVar7[1] + (float)uStack_1f4 * pfVar7[5] +
               pfVar7[9] * uStack_1f4._4_4_;
  fStack_1a0 = (float)uStack_1ec * pfVar7[1] + uStack_1ec._4_4_ * pfVar7[5] +
               pfVar7[9] * (float)uStack_1e4;
  fStack_190 = uStack_1e4._4_4_ * pfVar7[1] + (float)uStack_1dc * pfVar7[5] +
               pfVar7[9] * uStack_1dc._4_4_ + pfVar7[0xd];
  fStack_1bc = pfVar7[2] * (float)uStack_204 + pfVar7[6] * uStack_204._4_4_ +
               (float)uStack_1fc * pfVar7[10];
  fStack_1ac = (float)uStack_1f4 * pfVar7[6] + pfVar7[2] * uStack_1fc._4_4_ +
               uStack_1f4._4_4_ * pfVar7[10];
  fStack_19c = uStack_1ec._4_4_ * pfVar7[6] + pfVar7[2] * (float)uStack_1ec +
               (float)uStack_1e4 * pfVar7[10];
  fStack_18c = (float)uStack_1dc * pfVar7[6] + pfVar7[2] * uStack_1e4._4_4_ +
               uStack_1dc._4_4_ * pfVar7[10] + pfVar7[0xe];
  fStack_1b8 = pfVar7[3] * (float)uStack_204 + pfVar7[7] * uStack_204._4_4_ +
               pfVar7[0xb] * (float)uStack_1fc;
  fStack_1a8 = pfVar7[3] * uStack_1fc._4_4_ + pfVar7[7] * (float)uStack_1f4 +
               uStack_1f4._4_4_ * pfVar7[0xb];
  fStack_198 = pfVar7[3] * (float)uStack_1ec + pfVar7[7] * uStack_1ec._4_4_ +
               (float)uStack_1e4 * pfVar7[0xb];
  fStack_188 = pfVar7[3] * uStack_1e4._4_4_ + pfVar7[7] * (float)uStack_1dc +
               uStack_1dc._4_4_ * pfVar7[0xb] + pfVar7[0xf];
  uStack_204 = uVar1;
  uStack_1fc = uVar2;
  uStack_1f4 = uVar3;
  uStack_1ec = uVar4;
  uStack_1e4 = uVar5;
  uStack_1dc = uVar6;
  uVar9 = Mat3x4_GetIdentitySingleton();
  Obj_StoreLookupResult(in_ECX,uVar9);
  Wrap_Call_005524f0(in_ECX,&fStack_1c4);
  Obj_SetFieldFromCall14(in_ECX,&uStack_204);
  Pool_AllocCopy16(in_ECX,4,in_ECX + 0x15);
  if (param_2 != (int *)0x0) {
    (**(code **)(*DAT_012799ac + 0x7c))();
    (**(code **)(*param_2 + 0xa4))();
  }
  ExceptionList = pvStack_20;
  return;
}



// 00559a10  Vec_ReserveRecords88

/* AI name (med): grows 0x88-byte record vector */

void Vec_ReserveRecords88(int param_1)

{
  uint uVar1;
  void *pvVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar3 = *in_ECX;
  uVar1 = in_ECX[1];
  if (uVar1 == in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
  }
  pvVar2 = (void *)std::bad_alloc::ctor_dtor
                             (-(uint)((int)((ulonglong)uVar1 * 0x88 >> 0x20) != 0) |
                              (uint)((ulonglong)uVar1 * 0x88),&DAT_01279918);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar2,0x88,uVar1,(_func_void_ptr_void_ptr *)&LAB_00556b40);
  }
  if (in_ECX[2] == 0) {
    in_ECX[2] = (int)pvVar2;
    in_ECX[3] = uVar1;
    *in_ECX = param_1;
    return;
  }
  if (in_ECX[3] <= iVar3) {
    iVar3 = in_ECX[3];
  }
  if (iVar3 != 0) {
    iVar4 = iVar3 * 0x88;
    do {
      iVar4 = iVar4 + -0x88;
      iVar3 = iVar3 + -1;
      CopyAssign_Struct(in_ECX[2] + iVar4);
    } while (iVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
}



// 00559c50  Node_CopyLinkFields

/* AI guess (low): Node_CopyLinkFields - Copies linked node fields from source
   AI name (med): copies linked node fields from source */

void Node_CopyLinkFields(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x21) == '\0') {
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
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (int)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 00559ce0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2e48,1);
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



// 00559d50  Obj_ScalarDeletingDtor

/* AI name (high): frees member and optionally frees self */

void Obj_ScalarDeletingDtor(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x18),DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00559e10  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor
               (uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  undefined4 *in_ECX;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 local_64;
  undefined4 local_60;
  undefined **local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  void *pvStack_2c;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_18 = &LAB_00e38a92;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x70U;
  ExceptionList = &local_1c;
  *in_ECX = Elemental::Snapshot::vftable;
  in_ECX[0x85] = 0;
  in_ECX[0x86] = 0;
  in_ECX[0x88] = 0;
  in_ECX[0x89] = 0;
  in_ECX[0x8b] = 0;
  in_ECX[0x8c] = 0;
  in_ECX[0x8d] = 0;
  in_ECX[0x8e] = 0;
  in_ECX[0x8f] = 0;
  in_ECX[0x90] = 0;
  in_ECX[0x91] = 0;
  in_ECX[0x92] = 0;
  in_ECX[0x93] = 0;
  in_ECX[0x94] = 0;
  in_ECX[0x95] = 0;
  in_ECX[0x96] = 0;
  in_ECX[0x97] = 0;
  in_ECX[0x98] = 0;
  in_ECX[0x99] = 0;
  in_ECX[0x9a] = 0;
  in_ECX[0x9b] = 0;
  in_ECX[0x9c] = 0;
  in_ECX[0x9d] = 0;
  in_ECX[0x9e] = 0;
  in_ECX[0x9f] = 0;
  in_ECX[0xa0] = 0;
  in_ECX[0xa1] = 0;
  in_ECX[0xa2] = 0;
  in_ECX[0xa3] = 0;
  in_ECX[0xa4] = 0;
  in_ECX[0xa5] = 0;
  in_ECX[0xa6] = 0;
  in_ECX[0xa7] = 0;
  in_ECX[0xa8] = 0;
  in_ECX[0xa9] = 0;
  in_ECX[0xaa] = 0;
  in_ECX[0xac] = 0;
  in_ECX[0xad] = 0;
  in_ECX[0xae] = 0;
  in_ECX[0xaf] = 0;
  in_ECX[0xb8] = 0;
  in_ECX[0xb9] = 0;
  in_ECX[0xba] = 0;
  in_ECX[0xbb] = 0;
  local_14 = 0xd;
  Vec2_ResizeFill(DAT_01101268,0);
  local_14 = CONCAT31(local_14._1_3_,0xe);
  uVar2 = Mat3x4_GetIdentitySingleton(uVar1);
  Mat3x4_CopyFromBlock(uVar2);
  uVar2 = Mat3x4_GetIdentitySingleton();
  Mat3x4_CopyFromBlock(uVar2);
  uVar2 = Mat3x4_GetIdentitySingleton();
  Mat3x4_CopyFromBlock(uVar2);
  uVar2 = Mat3x4_GetIdentitySingleton();
  Mat3x4_CopyFromBlock(uVar2);
  uVar2 = Matrix4_GetIdentitySingleton();
  Struct64_CopyFields(uVar2);
  in_ECX[0x87] = 0xfffffffd;
  if ((int)param_1 < (int)in_ECX[0x93]) {
    in_ECX[0x93] = param_1;
  }
  if ((int)param_1 < (int)in_ECX[0x96]) {
    if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x95],DAT_011e86d8);
    }
    iVar3 = ctor_dtor(-(uint)((int)((ulonglong)param_1 * 0xc >> 0x20) != 0) |
                      (uint)((ulonglong)param_1 * 0xc),&DAT_011e86e0);
    if (in_ECX[0x95] != 0) {
      uVar1 = in_ECX[0x96];
      if ((int)param_1 < (int)in_ECX[0x96]) {
        uVar1 = param_1;
      }
      if (uVar1 != 0) {
        iVar7 = uVar1 * 0xc;
        do {
          iVar10 = in_ECX[0x95];
          iVar7 = iVar7 + -0xc;
          *(undefined8 *)(iVar3 + iVar7) = *(undefined8 *)(iVar10 + iVar7);
          uVar1 = uVar1 - 1;
          *(undefined4 *)(iVar3 + 8 + iVar7) = *(undefined4 *)(iVar10 + iVar7 + 8);
        } while (uVar1 != 0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x95],DAT_011e86d8);
    }
    in_ECX[0x95] = iVar3;
    in_ECX[0x96] = param_1;
  }
  in_ECX[0x94] = param_1;
  if ((int)param_2 < (int)in_ECX[0x8b]) {
    in_ECX[0x8b] = param_2;
  }
  if ((int)param_2 < (int)in_ECX[0x8e]) {
    if ((int)param_2 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x8d],DAT_011e86d8);
    }
    local_64 = (void *)ctor_dtor(-(uint)((int)((ulonglong)param_2 * 0x88 >> 0x20) != 0) |
                                 (uint)((ulonglong)param_2 * 0x88),&DAT_01279918);
    if (local_64 == (void *)0x0) {
      local_64 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(local_64,0x88,param_2,(_func_void_ptr_void_ptr *)&LAB_00556b40);
    }
    if (in_ECX[0x8d] != 0) {
      uVar1 = in_ECX[0x8e];
      if ((int)param_2 < (int)in_ECX[0x8e]) {
        uVar1 = param_2;
      }
      if (uVar1 != 0) {
        iVar3 = uVar1 * 0x88;
        do {
          iVar3 = iVar3 + -0x88;
          uVar1 = uVar1 - 1;
          CopyAssign_Struct(in_ECX[0x8d] + iVar3);
        } while (uVar1 != 0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x8d],DAT_011e86d8);
    }
    in_ECX[0x8d] = local_64;
    in_ECX[0x8e] = param_2;
  }
  in_ECX[0x8c] = param_2;
  if ((int)param_3 < (int)in_ECX[0x8f]) {
    in_ECX[0x8f] = param_3;
  }
  if ((int)param_3 < (int)in_ECX[0x92]) {
    if ((int)param_3 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x91],DAT_011e86d8);
    }
    local_64 = (void *)ctor_dtor(-(uint)((int)((ulonglong)param_3 * 0x38 >> 0x20) != 0) |
                                 (uint)((ulonglong)param_3 * 0x38),&DAT_01279918);
    if (local_64 == (void *)0x0) {
      local_64 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(local_64,0x38,param_3,(_func_void_ptr_void_ptr *)&LAB_00555510);
    }
    if (in_ECX[0x91] != 0) {
      uVar1 = in_ECX[0x92];
      if ((int)param_3 < (int)in_ECX[0x92]) {
        uVar1 = param_3;
      }
      if (uVar1 != 0) {
        iVar3 = uVar1 * 0x38;
        do {
          iVar3 = iVar3 + -0x38;
          uVar1 = uVar1 - 1;
          Class_CopyHeaderFields(in_ECX[0x91] + iVar3);
        } while (uVar1 != 0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x91],DAT_011e86d8);
    }
    in_ECX[0x91] = local_64;
    in_ECX[0x92] = param_3;
  }
  in_ECX[0x90] = param_3;
  if ((int)param_5 < (int)in_ECX[0x9f]) {
    in_ECX[0x9f] = param_5;
  }
  if ((int)param_5 < (int)in_ECX[0xa2]) {
    if ((int)param_5 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0xa1],DAT_011e86d8);
    }
    iVar3 = ctor_dtor(-(uint)((int)((ulonglong)param_5 * 8 >> 0x20) != 0) |
                      (uint)((ulonglong)param_5 * 8),&DAT_01279918);
    if (in_ECX[0xa1] != 0) {
      uVar1 = in_ECX[0xa2];
      if ((int)param_5 < (int)in_ECX[0xa2]) {
        uVar1 = param_5;
      }
      while (uVar1 != 0) {
        iVar7 = in_ECX[0xa1];
        uVar4 = uVar1 - 1;
        *(undefined4 *)(iVar3 + uVar4 * 8) = *(undefined4 *)(iVar7 + -8 + uVar1 * 8);
        *(undefined4 *)(iVar3 + 4 + uVar4 * 8) = *(undefined4 *)(iVar7 + 4 + uVar4 * 8);
        uVar1 = uVar4;
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0xa1],DAT_011e86d8);
    }
    in_ECX[0xa1] = iVar3;
    in_ECX[0xa2] = param_5;
  }
  in_ECX[0xa0] = param_5;
  if ((int)param_4 < (int)in_ECX[0x97]) {
    in_ECX[0x97] = param_4;
  }
  if ((int)param_4 < (int)in_ECX[0x9a]) {
    if ((int)param_4 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x99],DAT_011e86d8);
    }
    iVar3 = ctor_dtor(-(uint)((int)((ulonglong)param_4 * 0x10 >> 0x20) != 0) |
                      (uint)((ulonglong)param_4 * 0x10),&DAT_01279918);
    if (in_ECX[0x99] != 0) {
      if ((int)in_ECX[0x9a] <= (int)param_4) {
        param_4 = in_ECX[0x9a];
      }
      if (param_4 != 0) {
        iVar7 = param_4 << 4;
        do {
          iVar10 = in_ECX[0x99];
          iVar7 = iVar7 + -0x10;
          param_4 = param_4 - 1;
          *(undefined8 *)(iVar3 + iVar7) = *(undefined8 *)(iVar10 + iVar7);
          *(undefined8 *)(iVar3 + 8 + iVar7) = *(undefined8 *)(iVar10 + iVar7 + 8);
        } while (param_4 != 0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x99],DAT_011e86d8);
    }
    in_ECX[0x99] = iVar3;
    in_ECX[0x9a] = param_4;
  }
  in_ECX[0x98] = param_4;
  if ((int)param_5 < (int)in_ECX[0x9b]) {
    in_ECX[0x9b] = param_5;
  }
  if ((int)param_5 < (int)in_ECX[0x9e]) {
    if ((int)param_5 < 1) {
      uVar2 = in_ECX[0x9d];
    }
    else {
      iVar3 = ctor_dtor(-(uint)((int)((ulonglong)param_5 * 8 >> 0x20) != 0) |
                        (uint)((ulonglong)param_5 * 8),&DAT_01279918);
      if (in_ECX[0x9d] == 0) {
        in_ECX[0x9d] = iVar3;
        in_ECX[0x9e] = param_5;
        goto LAB_0055a501;
      }
      uVar1 = in_ECX[0x9e];
      if ((int)param_5 < (int)in_ECX[0x9e]) {
        uVar1 = param_5;
      }
      if (uVar1 != 0) {
        puVar8 = (undefined2 *)(iVar3 + 6 + uVar1 * 8);
        do {
          puVar9 = puVar8 + -4;
          iVar7 = in_ECX[0x9d] + (-6 - iVar3);
          puVar5 = (undefined2 *)(iVar7 + (int)puVar9);
          puVar8[-5] = *(undefined2 *)(iVar7 + 4 + (int)puVar9);
          puVar8[-7] = *puVar5;
          uVar1 = uVar1 - 1;
          *puVar9 = puVar5[3];
          puVar8[-6] = puVar5[1];
          puVar8 = puVar9;
        } while (uVar1 != 0);
      }
      uVar2 = in_ECX[0x9d];
    }
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(uVar2,DAT_011e86d8);
  }
LAB_0055a501:
  in_ECX[0x9c] = param_5;
  if ((int)param_6 < (int)in_ECX[0xa3]) {
    in_ECX[0xa3] = param_6;
  }
  if ((int)param_6 < (int)in_ECX[0xa6]) {
    if ((int)param_6 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0xa5],DAT_011e86d8);
    }
    iVar3 = ctor_dtor(-(uint)((int)((ulonglong)param_6 * 0x90 >> 0x20) != 0) |
                      (uint)((ulonglong)param_6 * 0x90),&DAT_01279918);
    if (in_ECX[0xa5] != 0) {
      uVar1 = in_ECX[0xa6];
      if ((int)param_6 < (int)in_ECX[0xa6]) {
        uVar1 = param_6;
      }
      if (uVar1 != 0) {
        iVar7 = uVar1 * 0x90;
        do {
          iVar7 = iVar7 + -0x90;
          uVar1 = uVar1 - 1;
          puVar6 = (undefined4 *)(in_ECX[0xa5] + iVar7);
          puVar11 = (undefined4 *)(iVar3 + iVar7);
          for (iVar10 = 0x24; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar11 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar11 = puVar11 + 1;
          }
        } while (uVar1 != 0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0xa5],DAT_011e86d8);
    }
    in_ECX[0xa5] = iVar3;
    in_ECX[0xa6] = param_6;
  }
  in_ECX[0xa4] = param_6;
  if ((int)param_6 < (int)in_ECX[0xa7]) {
    in_ECX[0xa7] = param_6;
  }
  if ((int)param_6 < (int)in_ECX[0xaa]) {
    if ((int)param_6 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0xa9],DAT_011e86d8);
    }
    iVar3 = ctor_dtor(-(uint)((int)((ulonglong)param_6 * 0x90 >> 0x20) != 0) |
                      (uint)((ulonglong)param_6 * 0x90),&DAT_01279918);
    if (in_ECX[0xa9] != 0) {
      uVar1 = in_ECX[0xaa];
      if ((int)param_6 < (int)in_ECX[0xaa]) {
        uVar1 = param_6;
      }
      if (uVar1 != 0) {
        iVar7 = uVar1 * 0x90;
        do {
          iVar7 = iVar7 + -0x90;
          uVar1 = uVar1 - 1;
          puVar6 = (undefined4 *)(in_ECX[0xa9] + iVar7);
          puVar11 = (undefined4 *)(iVar3 + iVar7);
          for (iVar10 = 0x24; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar11 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar11 = puVar11 + 1;
          }
        } while (uVar1 != 0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0xa9],DAT_011e86d8);
    }
    in_ECX[0xa9] = iVar3;
    in_ECX[0xaa] = param_6;
  }
  in_ECX[0xa8] = param_6;
  ctor_dtor();
  Container_ApplyToChildren(DAT_01279ad4);
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[10] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  *(undefined1 *)(in_ECX + 0xb0) = 1;
  *(undefined1 *)((int)in_ECX + 0x2c1) = 0;
  in_ECX[0xb1] = 0xffffffff;
  in_ECX[0xb2] = 0xffffffff;
  in_ECX[0xb3] = 0xffffffff;
  in_ECX[0xb4] = 0xffffffff;
  in_ECX[0xb6] = 0;
  in_ECX[0xb7] = 0;
  puVar6 = (undefined4 *)Mem_AllocWithTlsHeap(0x100,DAT_01279910);
  if (puVar6 == (undefined4 *)0x0) {
    std::exception::exception((exception *)&local_5c,&PTR_s_bad_allocation_010f2e48,1);
    local_5c = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_5c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  puVar6[4] = 0;
  puVar6[5] = 0;
  in_ECX[0x84] = puVar6;
  iVar3 = (**(code **)(*DAT_012799ac + 0x40))(1,0);
  ctor_dtor(L"fake_key");
  Obj_SetFlagsNotify(0x400);
  uVar2 = 0x3f800000;
  if ((_DAT_01279310 & 1) == 0) {
    _DAT_01279310 = _DAT_01279310 | 1;
    DAT_01279300 = uVar2;
    DAT_01279304 = uVar2;
    DAT_01279308 = uVar2;
    DAT_0127930c = uVar2;
  }
  *(undefined4 *)(iVar3 + 0x180) = DAT_01279300;
  *(undefined4 *)(iVar3 + 0x184) = DAT_01279304;
  *(undefined4 *)(iVar3 + 0x188) = DAT_01279308;
  *(undefined4 *)(iVar3 + 0x18c) = DAT_0127930c;
  *(undefined4 *)(iVar3 + 400) = 0;
  *(undefined4 *)(iVar3 + 0x194) = 0x43b40000;
  *(undefined4 *)(iVar3 + 0x198) = 0x461c4000;
  *(undefined4 *)(iVar3 + 0x19c) = 0x461c4000;
  Range_ComputeInvSpans();
  Geom_BuildArcMatrices(1);
  *(undefined4 *)(iVar3 + 0x1a0) = 0;
  *(undefined4 *)(iVar3 + 0x1a4) = 0x43b40000;
  *(undefined4 *)(iVar3 + 0x1a8) = 0x461c4000;
  *(undefined4 *)(iVar3 + 0x1ac) = 0x461c4000;
  Range_ComputeInvSpans();
  Geom_BuildArcMatrices(1);
  uStack_58 = 0x3f800000;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0x3f800000;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0x3f800000;
  uStack_34 = 0;
  uStack_30 = 0;
  pvStack_2c = (void *)0x0;
  Obj_SetMatrix3x4FromArray(&uStack_58);
  *(undefined1 *)(iVar3 + 0x561) = 1;
  *(undefined4 *)(iVar3 + 0x1c8) = 0xc0000000;
  *(undefined4 *)(in_ECX[0x84] + 0x10) = *(undefined4 *)(iVar3 + 4);
  iVar3 = (**(code **)(*DAT_012799ac + 0x40))(1,0);
  ctor_dtor(L"fill_light");
  Obj_SetFlagsNotify(0x400);
  if ((_DAT_01279310 & 1) == 0) {
    DAT_01279300 = 0x3f800000;
    _DAT_01279310 = _DAT_01279310 | 1;
    DAT_01279304 = DAT_01279300;
    DAT_01279308 = DAT_01279300;
    DAT_0127930c = DAT_01279300;
  }
  *(undefined4 *)(iVar3 + 0x180) = DAT_01279300;
  *(undefined4 *)(iVar3 + 0x184) = DAT_01279304;
  *(undefined4 *)(iVar3 + 0x188) = DAT_01279308;
  *(undefined4 *)(iVar3 + 0x18c) = DAT_0127930c;
  *(undefined4 *)(iVar3 + 400) = 0;
  *(undefined4 *)(iVar3 + 0x194) = 0x43b40000;
  *(undefined4 *)(iVar3 + 0x198) = 0x461c4000;
  *(undefined4 *)(iVar3 + 0x19c) = 0x461c4000;
  Range_ComputeInvSpans();
  Geom_BuildArcMatrices(1);
  *(undefined4 *)(iVar3 + 0x1a0) = 0;
  *(undefined4 *)(iVar3 + 0x1a4) = 0x43b40000;
  *(undefined4 *)(iVar3 + 0x1a8) = 0x461c4000;
  *(undefined4 *)(iVar3 + 0x1ac) = 0x461c4000;
  Range_ComputeInvSpans();
  Geom_BuildArcMatrices(1);
  local_60 = 0x3f800000;
  local_5c = (undefined **)0x0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0x3f800000;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0x3f800000;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  Obj_SetMatrix3x4FromArray(&local_60);
  *(undefined1 *)(iVar3 + 0x561) = 0;
  *(undefined4 *)(in_ECX[0x84] + 0x14) = *(undefined4 *)(iVar3 + 4);
  ExceptionList = pvStack_2c;
  return;
}



// 0055aae0  Elemental::Snapshot::vf03

void Elemental::Snapshot::vf03(void)

{
  return;
}



// 0055aaf0  Elemental::Snapshot::vf04

void Elemental::Snapshot::vf04(void)

{
  return;
}



// 0055ab00  Elemental::Snapshot::ctor_dtor

void Elemental::Snapshot::ctor_dtor(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e38b82;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0xe;
  if (in_ECX[0x84] != 0) {
    piVar2 = (int *)Table_LookupValueById_00555b70(uVar1);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x1c))();
      *(undefined4 *)(in_ECX[0x84] + 0x10) = 0;
    }
    piVar2 = (int *)Table_LookupValueById_00555b70();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x1c))();
      *(undefined4 *)(in_ECX[0x84] + 0x14) = 0;
    }
    piVar2 = (int *)in_ECX[0x84];
    if (piVar2 != (int *)0x0) {
      if (piVar2[2] != 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(piVar2[2],DAT_011e86d8);
      }
      if (*piVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(piVar2,DAT_011e86d8);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*piVar2,DAT_011e86d8);
    }
  }
  Container_DeleteAllElements();
  if (0 < (int)in_ECX[0x9b]) {
    in_ECX[0x9b] = 0;
  }
  if (0 < (int)in_ECX[0x9e]) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x9d],DAT_011e86d8);
  }
  in_ECX[0x9c] = 0;
  if (0 < (int)in_ECX[0x97]) {
    in_ECX[0x97] = 0;
  }
  if (0 < (int)in_ECX[0x9a]) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x99],DAT_011e86d8);
  }
  in_ECX[0x98] = 0;
  if (0 < (int)in_ECX[0x8f]) {
    in_ECX[0x8f] = 0;
  }
  if (0 < (int)in_ECX[0x92]) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x91],DAT_011e86d8);
  }
  in_ECX[0x90] = 0;
  if (0 < (int)in_ECX[0x8b]) {
    in_ECX[0x8b] = 0;
  }
  if (0 < (int)in_ECX[0x8e]) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x8d],DAT_011e86d8);
  }
  in_ECX[0x8c] = 0;
  if (0 < (int)in_ECX[0x93]) {
    in_ECX[0x93] = 0;
  }
  if (0 < (int)in_ECX[0x96]) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x95],DAT_011e86d8);
  }
  in_ECX[0x94] = 0;
  if (0 < (int)in_ECX[0xa3]) {
    in_ECX[0xa3] = 0;
  }
  if (0 < (int)in_ECX[0xa6]) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xa5],DAT_011e86d8);
  }
  in_ECX[0xa4] = 0;
  if (0 < (int)in_ECX[0xa7]) {
    in_ECX[0xa7] = 0;
  }
  if (0 < (int)in_ECX[0xaa]) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xa9],DAT_011e86d8);
  }
  in_ECX[0xa8] = 0;
  if (in_ECX[0xbe] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xbe],DAT_011e86d8);
  }
  if (in_ECX[0xbc] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xbc],DAT_011e86d8);
  }
  if (in_ECX[0xba] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xba],DAT_011e86d8);
  }
  if (in_ECX[0xb8] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xb8],DAT_011e86d8);
  }
  if (in_ECX[0xae] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xae],DAT_011e86d8);
  }
  if (in_ECX[0xac] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xac],DAT_011e86d8);
  }
  if (in_ECX[0xa9] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xa9],DAT_011e86d8);
  }
  if (in_ECX[0xa5] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xa5],DAT_011e86d8);
  }
  if (in_ECX[0xa1] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xa1],DAT_011e86d8);
  }
  if (in_ECX[0x9d] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x9d],DAT_011e86d8);
  }
  if (in_ECX[0x99] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x99],DAT_011e86d8);
  }
  if (in_ECX[0x95] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x95],DAT_011e86d8);
  }
  if (in_ECX[0x91] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x91],DAT_011e86d8);
  }
  if (in_ECX[0x8d] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x8d],DAT_011e86d8);
  }
  if (in_ECX[0x88] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x88],DAT_011e86d8);
  }
  if (in_ECX[0x85] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x85],DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 0055aef0  Elemental::Snapshot::vf01

void Elemental::Snapshot::vf01(void)

{
  uint uVar1;
  void *pvVar2;
  undefined2 *puVar3;
  int in_ECX;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  
  if (*(int *)(in_ECX + 0x230) < 0) {
    *(undefined4 *)(in_ECX + 0x230) = 0;
  }
  if (*(int *)(in_ECX + 0x238) < 0) {
    uVar1 = *(uint *)(in_ECX + 0x230);
    iVar11 = *(int *)(in_ECX + 0x22c);
    if (uVar1 != *(uint *)(in_ECX + 0x238)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x234),DAT_011e86d8);
      }
      pvVar2 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar1 * 0x88 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar1 * 0x88),&DAT_01279918);
      if (pvVar2 == (void *)0x0) {
        pvVar2 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar2,0x88,uVar1,(_func_void_ptr_void_ptr *)&LAB_00556b40);
      }
      if (*(int *)(in_ECX + 0x234) != 0) {
        if (*(int *)(in_ECX + 0x238) <= iVar11) {
          iVar11 = *(int *)(in_ECX + 0x238);
        }
        if (iVar11 != 0) {
          iVar9 = iVar11 * 0x88;
          do {
            iVar9 = iVar9 + -0x88;
            iVar11 = iVar11 + -1;
            CopyAssign_Struct(*(int *)(in_ECX + 0x234) + iVar9);
          } while (iVar11 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x234),DAT_011e86d8);
      }
      *(void **)(in_ECX + 0x234) = pvVar2;
      *(uint *)(in_ECX + 0x238) = uVar1;
    }
  }
  *(undefined4 *)(in_ECX + 0x22c) = 0;
  if (*(int *)(in_ECX + 0x240) < 0) {
    *(undefined4 *)(in_ECX + 0x240) = 0;
  }
  if (*(int *)(in_ECX + 0x248) < 0) {
    uVar1 = *(uint *)(in_ECX + 0x240);
    iVar11 = *(int *)(in_ECX + 0x23c);
    if (uVar1 != *(uint *)(in_ECX + 0x248)) {
      if ((int)uVar1 < 1) {
        uVar13 = *(undefined4 *)(in_ECX + 0x244);
LAB_0055b0d9:
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(uVar13,DAT_011e86d8);
      }
      pvVar2 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar1 * 0x38 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar1 * 0x38),&DAT_01279918);
      if (pvVar2 == (void *)0x0) {
        pvVar2 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar2,0x38,uVar1,(_func_void_ptr_void_ptr *)&LAB_00555510);
      }
      if (*(int *)(in_ECX + 0x244) != 0) {
        if (*(int *)(in_ECX + 0x248) <= iVar11) {
          iVar11 = *(int *)(in_ECX + 0x248);
        }
        if (iVar11 != 0) {
          iVar9 = iVar11 * 0x38;
          do {
            iVar9 = iVar9 + -0x38;
            iVar11 = iVar11 + -1;
            Class_CopyHeaderFields(*(int *)(in_ECX + 0x244) + iVar9);
          } while (iVar11 != 0);
        }
        uVar13 = *(undefined4 *)(in_ECX + 0x244);
        goto LAB_0055b0d9;
      }
      *(void **)(in_ECX + 0x244) = pvVar2;
      *(uint *)(in_ECX + 0x248) = uVar1;
    }
  }
  *(undefined4 *)(in_ECX + 0x23c) = 0;
  if (*(int *)(in_ECX + 0x250) < 0) {
    *(undefined4 *)(in_ECX + 0x250) = 0;
  }
  if (*(int *)(in_ECX + 600) < 0) {
    uVar1 = *(uint *)(in_ECX + 0x250);
    iVar11 = *(int *)(in_ECX + 0x24c);
    if (uVar1 != *(uint *)(in_ECX + 600)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x254),DAT_011e86d8);
      }
      iVar9 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 0xc >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 0xc),&DAT_011e86e0);
      if (*(int *)(in_ECX + 0x254) != 0) {
        iVar8 = *(int *)(in_ECX + 600);
        if (iVar11 < *(int *)(in_ECX + 600)) {
          iVar8 = iVar11;
        }
        if (iVar8 != 0) {
          iVar11 = iVar8 * 0xc;
          do {
            iVar6 = *(int *)(in_ECX + 0x254);
            iVar4 = iVar11 + -0xc;
            *(undefined8 *)(iVar4 + iVar9) = *(undefined8 *)(iVar6 + iVar4);
            iVar8 = iVar8 + -1;
            *(undefined4 *)(iVar11 + -4 + iVar9) = *(undefined4 *)(iVar6 + iVar4 + 8);
            iVar11 = iVar4;
          } while (iVar8 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x254),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x254) = iVar9;
      *(uint *)(in_ECX + 600) = uVar1;
    }
  }
  *(undefined4 *)(in_ECX + 0x24c) = 0;
  if (*(int *)(in_ECX + 0x260) < 0) {
    *(undefined4 *)(in_ECX + 0x260) = 0;
  }
  if (*(int *)(in_ECX + 0x268) < 0) {
    uVar1 = *(uint *)(in_ECX + 0x260);
    iVar11 = *(int *)(in_ECX + 0x25c);
    if (uVar1 != *(uint *)(in_ECX + 0x268)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x264),DAT_011e86d8);
      }
      iVar9 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 0x10),&DAT_01279918);
      if (*(int *)(in_ECX + 0x264) != 0) {
        iVar8 = *(int *)(in_ECX + 0x268);
        if (iVar11 < *(int *)(in_ECX + 0x268)) {
          iVar8 = iVar11;
        }
        if (iVar8 != 0) {
          iVar11 = iVar8 << 4;
          do {
            iVar6 = *(int *)(in_ECX + 0x264);
            iVar4 = iVar11 + -0x10;
            iVar8 = iVar8 + -1;
            *(undefined8 *)(iVar4 + iVar9) = *(undefined8 *)(iVar6 + iVar4);
            *(undefined8 *)(iVar11 + -8 + iVar9) = *(undefined8 *)(iVar6 + iVar4 + 8);
            iVar11 = iVar4;
          } while (iVar8 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x264),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x264) = iVar9;
      *(uint *)(in_ECX + 0x268) = uVar1;
    }
  }
  *(undefined4 *)(in_ECX + 0x25c) = 0;
  if (*(int *)(in_ECX + 0x270) < 0) {
    *(undefined4 *)(in_ECX + 0x270) = 0;
  }
  if (*(int *)(in_ECX + 0x278) < 0) {
    uVar1 = *(uint *)(in_ECX + 0x270);
    iVar11 = *(int *)(in_ECX + 0x26c);
    if (uVar1 != *(uint *)(in_ECX + 0x278)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x274),DAT_011e86d8);
      }
      iVar9 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 8),&DAT_01279918);
      if (*(int *)(in_ECX + 0x274) != 0) {
        iVar8 = *(int *)(in_ECX + 0x278);
        if (iVar11 < *(int *)(in_ECX + 0x278)) {
          iVar8 = iVar11;
        }
        if (iVar8 != 0) {
          puVar7 = (undefined2 *)(iVar9 + 6 + iVar8 * 8);
          do {
            puVar5 = puVar7 + -4;
            iVar11 = *(int *)(in_ECX + 0x274) + (-6 - iVar9);
            puVar3 = (undefined2 *)(iVar11 + (int)puVar5);
            puVar7[-5] = *(undefined2 *)(iVar11 + 4 + (int)puVar5);
            puVar7[-7] = *puVar3;
            iVar8 = iVar8 + -1;
            *puVar5 = puVar3[3];
            puVar7[-6] = puVar3[1];
            puVar7 = puVar5;
          } while (iVar8 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x274),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x274) = iVar9;
      *(uint *)(in_ECX + 0x278) = uVar1;
    }
  }
  *(undefined4 *)(in_ECX + 0x26c) = 0;
  if (*(int *)(in_ECX + 0x290) < 0) {
    *(undefined4 *)(in_ECX + 0x290) = 0;
  }
  if (*(int *)(in_ECX + 0x298) < 0) {
    uVar1 = *(uint *)(in_ECX + 0x290);
    iVar11 = *(int *)(in_ECX + 0x28c);
    if (uVar1 != *(uint *)(in_ECX + 0x298)) {
      if ((int)uVar1 < 1) {
        uVar13 = *(undefined4 *)(in_ECX + 0x294);
LAB_0055b48b:
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(uVar13,DAT_011e86d8);
      }
      iVar9 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 0x90 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 0x90),&DAT_01279918);
      if (*(int *)(in_ECX + 0x294) != 0) {
        iVar8 = *(int *)(in_ECX + 0x298);
        if (iVar11 < *(int *)(in_ECX + 0x298)) {
          iVar8 = iVar11;
        }
        if (iVar8 != 0) {
          iVar11 = iVar8 * 0x90;
          do {
            iVar11 = iVar11 + -0x90;
            iVar8 = iVar8 + -1;
            puVar10 = (undefined4 *)(*(int *)(in_ECX + 0x294) + iVar11);
            puVar12 = (undefined4 *)(iVar11 + iVar9);
            for (iVar6 = 0x24; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar12 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar12 = puVar12 + 1;
            }
          } while (iVar8 != 0);
        }
        uVar13 = *(undefined4 *)(in_ECX + 0x294);
        goto LAB_0055b48b;
      }
      *(int *)(in_ECX + 0x294) = iVar9;
      *(uint *)(in_ECX + 0x298) = uVar1;
    }
  }
  *(undefined4 *)(in_ECX + 0x28c) = 0;
  if (*(int *)(in_ECX + 0x2a0) < 0) {
    *(undefined4 *)(in_ECX + 0x2a0) = 0;
  }
  if (*(int *)(in_ECX + 0x2a8) < 0) {
    uVar1 = *(uint *)(in_ECX + 0x2a0);
    iVar11 = *(int *)(in_ECX + 0x29c);
    if (uVar1 != *(uint *)(in_ECX + 0x2a8)) {
      if ((int)uVar1 < 1) {
        uVar13 = *(undefined4 *)(in_ECX + 0x2a4);
LAB_0055b55c:
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(uVar13,DAT_011e86d8);
      }
      iVar9 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 0x90 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 0x90),&DAT_01279918);
      if (*(int *)(in_ECX + 0x2a4) != 0) {
        iVar8 = *(int *)(in_ECX + 0x2a8);
        if (iVar11 < *(int *)(in_ECX + 0x2a8)) {
          iVar8 = iVar11;
        }
        if (iVar8 != 0) {
          iVar11 = iVar8 * 0x90;
          do {
            iVar11 = iVar11 + -0x90;
            iVar8 = iVar8 + -1;
            puVar10 = (undefined4 *)(*(int *)(in_ECX + 0x2a4) + iVar11);
            puVar12 = (undefined4 *)(iVar11 + iVar9);
            for (iVar6 = 0x24; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar12 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar12 = puVar12 + 1;
            }
          } while (iVar8 != 0);
        }
        uVar13 = *(undefined4 *)(in_ECX + 0x2a4);
        goto LAB_0055b55c;
      }
      *(int *)(in_ECX + 0x2a4) = iVar9;
      *(uint *)(in_ECX + 0x2a8) = uVar1;
    }
  }
  *(undefined4 *)(in_ECX + 0x29c) = 0;
  if (*(int *)(in_ECX + 0x280) < 0) {
    *(undefined4 *)(in_ECX + 0x280) = 0;
  }
  if (*(int *)(in_ECX + 0x288) < 0) {
    uVar1 = *(uint *)(in_ECX + 0x280);
    iVar11 = *(int *)(in_ECX + 0x27c);
    if (uVar1 != *(uint *)(in_ECX + 0x288)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x284),DAT_011e86d8);
      }
      iVar9 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 8),&DAT_01279918);
      if (*(int *)(in_ECX + 0x284) != 0) {
        iVar8 = *(int *)(in_ECX + 0x288);
        if (iVar11 < *(int *)(in_ECX + 0x288)) {
          iVar8 = iVar11;
        }
        while (iVar8 != 0) {
          iVar11 = *(int *)(in_ECX + 0x284);
          iVar6 = iVar8 + -1;
          *(undefined4 *)(iVar9 + iVar6 * 8) = *(undefined4 *)(iVar11 + -8 + iVar8 * 8);
          *(undefined4 *)(iVar9 + 4 + iVar6 * 8) = *(undefined4 *)(iVar11 + 4 + iVar6 * 8);
          iVar8 = iVar6;
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x284),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x284) = iVar9;
      *(uint *)(in_ECX + 0x288) = uVar1;
    }
  }
  *(undefined4 *)(in_ECX + 0x27c) = 0;
  if (*(int *)(in_ECX + 0x230) <= *(int *)(in_ECX + 0x10)) {
    if (0 < *(int *)(in_ECX + 0x22c)) {
      *(undefined4 *)(in_ECX + 0x22c) = 0;
    }
    if (0 < *(int *)(in_ECX + 0x238)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x234),DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0x230) = 0;
    iVar11 = *(int *)(in_ECX + 0x10) * 2 + 2;
    if (0 < iVar11) {
      *(int *)(in_ECX + 0x230) = iVar11;
    }
    if (*(int *)(in_ECX + 0x238) < iVar11) {
      uVar1 = *(uint *)(in_ECX + 0x230);
      iVar9 = *(int *)(in_ECX + 0x22c);
      if (uVar1 != *(uint *)(in_ECX + 0x238)) {
        if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x234),DAT_011e86d8);
        }
        pvVar2 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar1 * 0x88 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar1 * 0x88),&DAT_01279918);
        if (pvVar2 == (void *)0x0) {
          pvVar2 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar2,0x88,uVar1,(_func_void_ptr_void_ptr *)&LAB_00556b40);
        }
        if (*(int *)(in_ECX + 0x234) != 0) {
          if (*(int *)(in_ECX + 0x238) <= iVar9) {
            iVar9 = *(int *)(in_ECX + 0x238);
          }
          if (iVar9 != 0) {
            iVar11 = iVar9 * 0x88;
            do {
              iVar11 = iVar11 + -0x88;
              iVar9 = iVar9 + -1;
              CopyAssign_Struct(*(int *)(in_ECX + 0x234) + iVar11);
            } while (iVar9 != 0);
          }
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x234),DAT_011e86d8);
        }
        *(void **)(in_ECX + 0x234) = pvVar2;
        *(uint *)(in_ECX + 0x238) = uVar1;
      }
    }
    *(int *)(in_ECX + 0x22c) = iVar11;
    if (*(int *)(in_ECX + 0x230) < 0) {
      *(undefined4 *)(in_ECX + 0x230) = 0;
    }
    if (*(int *)(in_ECX + 0x238) < 0) {
      uVar1 = *(uint *)(in_ECX + 0x230);
      iVar11 = *(int *)(in_ECX + 0x22c);
      if (uVar1 != *(uint *)(in_ECX + 0x238)) {
        if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x234),DAT_011e86d8);
        }
        pvVar2 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar1 * 0x88 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar1 * 0x88),&DAT_01279918);
        if (pvVar2 == (void *)0x0) {
          pvVar2 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar2,0x88,uVar1,(_func_void_ptr_void_ptr *)&LAB_00556b40);
        }
        if (*(int *)(in_ECX + 0x234) != 0) {
          if (*(int *)(in_ECX + 0x238) <= iVar11) {
            iVar11 = *(int *)(in_ECX + 0x238);
          }
          if (iVar11 != 0) {
            iVar9 = iVar11 * 0x88;
            do {
              iVar9 = iVar9 + -0x88;
              iVar11 = iVar11 + -1;
              CopyAssign_Struct(*(int *)(in_ECX + 0x234) + iVar9);
            } while (iVar11 != 0);
          }
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x234),DAT_011e86d8);
        }
        *(void **)(in_ECX + 0x234) = pvVar2;
        *(uint *)(in_ECX + 0x238) = uVar1;
      }
    }
    *(undefined4 *)(in_ECX + 0x22c) = 0;
  }
  if (*(int *)(in_ECX + 0x240) <= *(int *)(in_ECX + 0x14)) {
    if (0 < *(int *)(in_ECX + 0x23c)) {
      *(undefined4 *)(in_ECX + 0x23c) = 0;
    }
    if (0 < *(int *)(in_ECX + 0x248)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x244),DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0x240) = 0;
    iVar11 = *(int *)(in_ECX + 0x14) * 2 + 2;
    if (0 < iVar11) {
      *(int *)(in_ECX + 0x240) = iVar11;
    }
    if (*(int *)(in_ECX + 0x248) < iVar11) {
      uVar1 = *(uint *)(in_ECX + 0x240);
      iVar9 = *(int *)(in_ECX + 0x23c);
      if (uVar1 != *(uint *)(in_ECX + 0x248)) {
        if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x244),DAT_011e86d8);
        }
        pvVar2 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar1 * 0x38 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar1 * 0x38),&DAT_01279918);
        if (pvVar2 == (void *)0x0) {
          pvVar2 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar2,0x38,uVar1,(_func_void_ptr_void_ptr *)&LAB_00555510);
        }
        if (*(int *)(in_ECX + 0x244) != 0) {
          if (*(int *)(in_ECX + 0x248) <= iVar9) {
            iVar9 = *(int *)(in_ECX + 0x248);
          }
          if (iVar9 != 0) {
            iVar11 = iVar9 * 0x38;
            do {
              iVar11 = iVar11 + -0x38;
              iVar9 = iVar9 + -1;
              Class_CopyHeaderFields(*(int *)(in_ECX + 0x244) + iVar11);
            } while (iVar9 != 0);
          }
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x244),DAT_011e86d8);
        }
        *(void **)(in_ECX + 0x244) = pvVar2;
        *(uint *)(in_ECX + 0x248) = uVar1;
      }
    }
    *(int *)(in_ECX + 0x23c) = iVar11;
    if (*(int *)(in_ECX + 0x240) < 0) {
      *(undefined4 *)(in_ECX + 0x240) = 0;
    }
    if (*(int *)(in_ECX + 0x248) < 0) {
      uVar1 = *(uint *)(in_ECX + 0x240);
      iVar11 = *(int *)(in_ECX + 0x23c);
      if (uVar1 != *(uint *)(in_ECX + 0x248)) {
        if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x244),DAT_011e86d8);
        }
        pvVar2 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar1 * 0x38 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar1 * 0x38),&DAT_01279918);
        if (pvVar2 == (void *)0x0) {
          pvVar2 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar2,0x38,uVar1,(_func_void_ptr_void_ptr *)&LAB_00555510);
        }
        if (*(int *)(in_ECX + 0x244) != 0) {
          if (*(int *)(in_ECX + 0x248) <= iVar11) {
            iVar11 = *(int *)(in_ECX + 0x248);
          }
          if (iVar11 != 0) {
            iVar9 = iVar11 * 0x38;
            do {
              iVar9 = iVar9 + -0x38;
              iVar11 = iVar11 + -1;
              Class_CopyHeaderFields(*(int *)(in_ECX + 0x244) + iVar9);
            } while (iVar11 != 0);
          }
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x244),DAT_011e86d8);
        }
        *(void **)(in_ECX + 0x244) = pvVar2;
        *(uint *)(in_ECX + 0x248) = uVar1;
      }
    }
    *(undefined4 *)(in_ECX + 0x23c) = 0;
  }
  if (*(int *)(in_ECX + 0x250) <= *(int *)(in_ECX + 0x18)) {
    if (0 < *(int *)(in_ECX + 0x24c)) {
      *(undefined4 *)(in_ECX + 0x24c) = 0;
    }
    if (0 < *(int *)(in_ECX + 600)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x254),DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0x250) = 0;
    iVar11 = *(int *)(in_ECX + 0x18) * 2 + 2;
    if (0 < iVar11) {
      *(int *)(in_ECX + 0x250) = iVar11;
    }
    if (*(int *)(in_ECX + 600) < iVar11) {
      uVar1 = *(uint *)(in_ECX + 0x250);
      iVar9 = *(int *)(in_ECX + 0x24c);
      if (uVar1 != *(uint *)(in_ECX + 600)) {
        if ((int)uVar1 < 1) {
          uVar13 = *(undefined4 *)(in_ECX + 0x254);
LAB_0055bc30:
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(uVar13,DAT_011e86d8);
        }
        iVar8 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 0xc >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 0xc),&DAT_011e86e0);
        if (*(int *)(in_ECX + 0x254) != 0) {
          iVar11 = *(int *)(in_ECX + 600);
          if (iVar9 < *(int *)(in_ECX + 600)) {
            iVar11 = iVar9;
          }
          if (iVar11 != 0) {
            iVar9 = iVar11 * 0xc;
            do {
              iVar6 = *(int *)(in_ECX + 0x254);
              iVar4 = iVar9 + -0xc;
              *(undefined8 *)(iVar4 + iVar8) = *(undefined8 *)(iVar6 + iVar4);
              iVar11 = iVar11 + -1;
              *(undefined4 *)(iVar9 + -4 + iVar8) = *(undefined4 *)(iVar6 + iVar4 + 8);
              iVar9 = iVar4;
            } while (iVar11 != 0);
          }
          uVar13 = *(undefined4 *)(in_ECX + 0x254);
          goto LAB_0055bc30;
        }
        *(int *)(in_ECX + 0x254) = iVar8;
        *(uint *)(in_ECX + 600) = uVar1;
      }
    }
    *(int *)(in_ECX + 0x24c) = iVar11;
    if (*(int *)(in_ECX + 0x250) < 0) {
      *(undefined4 *)(in_ECX + 0x250) = 0;
    }
    if (*(int *)(in_ECX + 600) < 0) {
      uVar1 = *(uint *)(in_ECX + 0x250);
      iVar11 = *(int *)(in_ECX + 0x24c);
      if (uVar1 != *(uint *)(in_ECX + 600)) {
        if ((int)uVar1 < 1) {
          uVar13 = *(undefined4 *)(in_ECX + 0x254);
LAB_0055bd10:
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(uVar13,DAT_011e86d8);
        }
        iVar9 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 0xc >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 0xc),&DAT_011e86e0);
        if (*(int *)(in_ECX + 0x254) != 0) {
          iVar8 = *(int *)(in_ECX + 600);
          if (iVar11 < *(int *)(in_ECX + 600)) {
            iVar8 = iVar11;
          }
          if (iVar8 != 0) {
            iVar11 = iVar8 * 0xc;
            do {
              iVar6 = *(int *)(in_ECX + 0x254);
              iVar4 = iVar11 + -0xc;
              *(undefined8 *)(iVar4 + iVar9) = *(undefined8 *)(iVar6 + iVar4);
              iVar8 = iVar8 + -1;
              *(undefined4 *)(iVar11 + -4 + iVar9) = *(undefined4 *)(iVar6 + iVar4 + 8);
              iVar11 = iVar4;
            } while (iVar8 != 0);
          }
          uVar13 = *(undefined4 *)(in_ECX + 0x254);
          goto LAB_0055bd10;
        }
        *(int *)(in_ECX + 0x254) = iVar9;
        *(uint *)(in_ECX + 600) = uVar1;
      }
    }
    *(undefined4 *)(in_ECX + 0x24c) = 0;
  }
  if (*(int *)(in_ECX + 0x260) <= *(int *)(in_ECX + 0x1c)) {
    if (0 < *(int *)(in_ECX + 0x25c)) {
      *(undefined4 *)(in_ECX + 0x25c) = 0;
    }
    if (0 < *(int *)(in_ECX + 0x268)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x264),DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0x260) = 0;
    iVar11 = *(int *)(in_ECX + 0x1c) * 2 + 2;
    if (0 < iVar11) {
      *(int *)(in_ECX + 0x260) = iVar11;
    }
    if (*(int *)(in_ECX + 0x268) < iVar11) {
      uVar1 = *(uint *)(in_ECX + 0x260);
      iVar9 = *(int *)(in_ECX + 0x25c);
      if (uVar1 != *(uint *)(in_ECX + 0x268)) {
        if ((int)uVar1 < 1) {
          uVar13 = *(undefined4 *)(in_ECX + 0x264);
LAB_0055be34:
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(uVar13,DAT_011e86d8);
        }
        iVar8 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 0x10),&DAT_01279918);
        if (*(int *)(in_ECX + 0x264) != 0) {
          iVar11 = *(int *)(in_ECX + 0x268);
          if (iVar9 < *(int *)(in_ECX + 0x268)) {
            iVar11 = iVar9;
          }
          if (iVar11 != 0) {
            iVar9 = iVar11 << 4;
            do {
              iVar6 = *(int *)(in_ECX + 0x264);
              iVar4 = iVar9 + -0x10;
              iVar11 = iVar11 + -1;
              *(undefined8 *)(iVar4 + iVar8) = *(undefined8 *)(iVar6 + iVar4);
              *(undefined8 *)(iVar9 + -8 + iVar8) = *(undefined8 *)(iVar6 + iVar4 + 8);
              iVar9 = iVar4;
            } while (iVar11 != 0);
          }
          uVar13 = *(undefined4 *)(in_ECX + 0x264);
          goto LAB_0055be34;
        }
        *(int *)(in_ECX + 0x264) = iVar8;
        *(uint *)(in_ECX + 0x268) = uVar1;
      }
    }
    *(int *)(in_ECX + 0x25c) = iVar11;
    if (*(int *)(in_ECX + 0x260) < 0) {
      *(undefined4 *)(in_ECX + 0x260) = 0;
    }
    if (*(int *)(in_ECX + 0x268) < 0) {
      uVar1 = *(uint *)(in_ECX + 0x260);
      iVar11 = *(int *)(in_ECX + 0x25c);
      if (uVar1 != *(uint *)(in_ECX + 0x268)) {
        if ((int)uVar1 < 1) {
          uVar13 = *(undefined4 *)(in_ECX + 0x264);
LAB_0055bf14:
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(uVar13,DAT_011e86d8);
        }
        iVar9 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 0x10),&DAT_01279918);
        if (*(int *)(in_ECX + 0x264) != 0) {
          iVar8 = *(int *)(in_ECX + 0x268);
          if (iVar11 < *(int *)(in_ECX + 0x268)) {
            iVar8 = iVar11;
          }
          if (iVar8 != 0) {
            iVar11 = iVar8 << 4;
            do {
              iVar6 = *(int *)(in_ECX + 0x264);
              iVar4 = iVar11 + -0x10;
              iVar8 = iVar8 + -1;
              *(undefined8 *)(iVar4 + iVar9) = *(undefined8 *)(iVar6 + iVar4);
              *(undefined8 *)(iVar11 + -8 + iVar9) = *(undefined8 *)(iVar6 + iVar4 + 8);
              iVar11 = iVar4;
            } while (iVar8 != 0);
          }
          uVar13 = *(undefined4 *)(in_ECX + 0x264);
          goto LAB_0055bf14;
        }
        *(int *)(in_ECX + 0x264) = iVar9;
        *(uint *)(in_ECX + 0x268) = uVar1;
      }
    }
    *(undefined4 *)(in_ECX + 0x25c) = 0;
  }
  if (*(int *)(in_ECX + 0x270) <= *(int *)(in_ECX + 0x28)) {
    if (0 < *(int *)(in_ECX + 0x26c)) {
      *(undefined4 *)(in_ECX + 0x26c) = 0;
    }
    if (0 < *(int *)(in_ECX + 0x278)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x274),DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0x270) = 0;
    iVar11 = *(int *)(in_ECX + 0x28) * 2 + 2;
    if (0 < iVar11) {
      *(int *)(in_ECX + 0x270) = iVar11;
    }
    if (*(int *)(in_ECX + 0x278) < iVar11) {
      uVar1 = *(uint *)(in_ECX + 0x270);
      iVar9 = *(int *)(in_ECX + 0x26c);
      if (uVar1 != *(uint *)(in_ECX + 0x278)) {
        if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x274),DAT_011e86d8);
        }
        iVar8 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 8),&DAT_01279918);
        if (*(int *)(in_ECX + 0x274) != 0) {
          iVar11 = *(int *)(in_ECX + 0x278);
          if (iVar9 < *(int *)(in_ECX + 0x278)) {
            iVar11 = iVar9;
          }
          if (iVar11 != 0) {
            puVar7 = (undefined2 *)(iVar8 + 6 + iVar11 * 8);
            do {
              puVar5 = puVar7 + -4;
              puVar3 = (undefined2 *)((int)puVar5 + *(int *)(in_ECX + 0x274) + (-6 - iVar8));
              iVar11 = iVar11 + -1;
              puVar7[-5] = puVar3[2];
              puVar7[-7] = *puVar3;
              *puVar5 = puVar3[3];
              puVar7[-6] = puVar3[1];
              puVar7 = puVar5;
            } while (iVar11 != 0);
          }
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x274),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x274) = iVar8;
        *(uint *)(in_ECX + 0x278) = uVar1;
      }
    }
    *(int *)(in_ECX + 0x26c) = iVar11;
    if (*(int *)(in_ECX + 0x270) < 0) {
      *(undefined4 *)(in_ECX + 0x270) = 0;
    }
    if (*(int *)(in_ECX + 0x278) < 0) {
      uVar1 = *(uint *)(in_ECX + 0x270);
      iVar11 = *(int *)(in_ECX + 0x26c);
      if (uVar1 != *(uint *)(in_ECX + 0x278)) {
        if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x274),DAT_011e86d8);
        }
        iVar9 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 8),&DAT_01279918);
        if (*(int *)(in_ECX + 0x274) != 0) {
          iVar8 = *(int *)(in_ECX + 0x278);
          if (iVar11 < *(int *)(in_ECX + 0x278)) {
            iVar8 = iVar11;
          }
          if (iVar8 != 0) {
            puVar7 = (undefined2 *)(iVar9 + 6 + iVar8 * 8);
            do {
              puVar5 = puVar7 + -4;
              puVar3 = (undefined2 *)((int)puVar5 + *(int *)(in_ECX + 0x274) + (-6 - iVar9));
              iVar8 = iVar8 + -1;
              puVar7[-5] = puVar3[2];
              puVar7[-7] = *puVar3;
              *puVar5 = puVar3[3];
              puVar7[-6] = puVar3[1];
              puVar7 = puVar5;
            } while (iVar8 != 0);
          }
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x274),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x274) = iVar9;
        *(uint *)(in_ECX + 0x278) = uVar1;
      }
    }
    *(undefined4 *)(in_ECX + 0x26c) = 0;
  }
  if (*(int *)(in_ECX + 0x290) <= *(int *)(in_ECX + 0x20)) {
    if (0 < *(int *)(in_ECX + 0x28c)) {
      *(undefined4 *)(in_ECX + 0x28c) = 0;
    }
    if (0 < *(int *)(in_ECX + 0x298)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x294),DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0x290) = 0;
    iVar11 = *(int *)(in_ECX + 0x20) * 2 + 2;
    if (0 < iVar11) {
      *(int *)(in_ECX + 0x290) = iVar11;
    }
    if (*(int *)(in_ECX + 0x298) < iVar11) {
      uVar1 = *(uint *)(in_ECX + 0x290);
      iVar9 = *(int *)(in_ECX + 0x28c);
      if (uVar1 != *(uint *)(in_ECX + 0x298)) {
        if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x294),DAT_011e86d8);
        }
        iVar8 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 0x90 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 0x90),&DAT_01279918);
        if (*(int *)(in_ECX + 0x294) != 0) {
          iVar11 = *(int *)(in_ECX + 0x298);
          if (iVar9 < *(int *)(in_ECX + 0x298)) {
            iVar11 = iVar9;
          }
          if (iVar11 != 0) {
            iVar9 = iVar11 * 0x90;
            do {
              iVar9 = iVar9 + -0x90;
              iVar11 = iVar11 + -1;
              puVar10 = (undefined4 *)(*(int *)(in_ECX + 0x294) + iVar9);
              puVar12 = (undefined4 *)(iVar9 + iVar8);
              for (iVar6 = 0x24; iVar6 != 0; iVar6 = iVar6 + -1) {
                *puVar12 = *puVar10;
                puVar10 = puVar10 + 1;
                puVar12 = puVar12 + 1;
              }
            } while (iVar11 != 0);
          }
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x294),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x294) = iVar8;
        *(uint *)(in_ECX + 0x298) = uVar1;
      }
    }
    *(int *)(in_ECX + 0x28c) = iVar11;
    if (*(int *)(in_ECX + 0x290) < 0) {
      *(undefined4 *)(in_ECX + 0x290) = 0;
    }
    if (*(int *)(in_ECX + 0x298) < 0) {
      uVar1 = *(uint *)(in_ECX + 0x290);
      iVar11 = *(int *)(in_ECX + 0x28c);
      if (uVar1 != *(uint *)(in_ECX + 0x298)) {
        if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x294),DAT_011e86d8);
        }
        iVar9 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 0x90 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 0x90),&DAT_01279918);
        if (*(int *)(in_ECX + 0x294) != 0) {
          iVar8 = *(int *)(in_ECX + 0x298);
          if (iVar11 < *(int *)(in_ECX + 0x298)) {
            iVar8 = iVar11;
          }
          if (iVar8 != 0) {
            iVar11 = iVar8 * 0x90;
            do {
              iVar11 = iVar11 + -0x90;
              iVar8 = iVar8 + -1;
              puVar10 = (undefined4 *)(*(int *)(in_ECX + 0x294) + iVar11);
              puVar12 = (undefined4 *)(iVar11 + iVar9);
              for (iVar6 = 0x24; iVar6 != 0; iVar6 = iVar6 + -1) {
                *puVar12 = *puVar10;
                puVar10 = puVar10 + 1;
                puVar12 = puVar12 + 1;
              }
            } while (iVar8 != 0);
          }
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x294),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x294) = iVar9;
        *(uint *)(in_ECX + 0x298) = uVar1;
      }
    }
    *(undefined4 *)(in_ECX + 0x28c) = 0;
  }
  if (*(int *)(in_ECX + 0x2a0) <= *(int *)(in_ECX + 0x24)) {
    if (0 < *(int *)(in_ECX + 0x29c)) {
      *(undefined4 *)(in_ECX + 0x29c) = 0;
    }
    if (0 < *(int *)(in_ECX + 0x2a8)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x2a4),DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0x2a0) = 0;
    iVar11 = *(int *)(in_ECX + 0x24) * 2 + 2;
    if (0 < iVar11) {
      *(int *)(in_ECX + 0x2a0) = iVar11;
    }
    if (*(int *)(in_ECX + 0x2a8) < iVar11) {
      uVar1 = *(uint *)(in_ECX + 0x2a0);
      iVar9 = *(int *)(in_ECX + 0x29c);
      if (uVar1 != *(uint *)(in_ECX + 0x2a8)) {
        if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x2a4),DAT_011e86d8);
        }
        iVar8 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 0x90 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 0x90),&DAT_01279918);
        if (*(int *)(in_ECX + 0x2a4) != 0) {
          iVar11 = *(int *)(in_ECX + 0x2a8);
          if (iVar9 < *(int *)(in_ECX + 0x2a8)) {
            iVar11 = iVar9;
          }
          if (iVar11 != 0) {
            iVar9 = iVar11 * 0x90;
            do {
              iVar9 = iVar9 + -0x90;
              iVar11 = iVar11 + -1;
              puVar10 = (undefined4 *)(*(int *)(in_ECX + 0x2a4) + iVar9);
              puVar12 = (undefined4 *)(iVar9 + iVar8);
              for (iVar6 = 0x24; iVar6 != 0; iVar6 = iVar6 + -1) {
                *puVar12 = *puVar10;
                puVar10 = puVar10 + 1;
                puVar12 = puVar12 + 1;
              }
            } while (iVar11 != 0);
          }
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x2a4),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x2a4) = iVar8;
        *(uint *)(in_ECX + 0x2a8) = uVar1;
      }
    }
    *(int *)(in_ECX + 0x29c) = iVar11;
    if (*(int *)(in_ECX + 0x2a0) < 0) {
      *(undefined4 *)(in_ECX + 0x2a0) = 0;
    }
    if (*(int *)(in_ECX + 0x2a8) < 0) {
      uVar1 = *(uint *)(in_ECX + 0x2a0);
      iVar11 = *(int *)(in_ECX + 0x29c);
      if (uVar1 != *(uint *)(in_ECX + 0x2a8)) {
        if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x2a4),DAT_011e86d8);
        }
        iVar9 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 0x90 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 0x90),&DAT_01279918);
        if (*(int *)(in_ECX + 0x2a4) != 0) {
          iVar8 = *(int *)(in_ECX + 0x2a8);
          if (iVar11 < *(int *)(in_ECX + 0x2a8)) {
            iVar8 = iVar11;
          }
          if (iVar8 != 0) {
            iVar11 = iVar8 * 0x90;
            do {
              iVar11 = iVar11 + -0x90;
              iVar8 = iVar8 + -1;
              puVar10 = (undefined4 *)(*(int *)(in_ECX + 0x2a4) + iVar11);
              puVar12 = (undefined4 *)(iVar11 + iVar9);
              for (iVar6 = 0x24; iVar6 != 0; iVar6 = iVar6 + -1) {
                *puVar12 = *puVar10;
                puVar10 = puVar10 + 1;
                puVar12 = puVar12 + 1;
              }
            } while (iVar8 != 0);
          }
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x2a4),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x2a4) = iVar9;
        *(uint *)(in_ECX + 0x2a8) = uVar1;
      }
    }
    *(undefined4 *)(in_ECX + 0x29c) = 0;
  }
  return;
}



// 0055c5f0  Pool_AllocNextSlot0x88

/* AI name (med): bumps counter and grows 0x88-stride pool */

int Pool_AllocNextSlot0x88(void)

{
  uint uVar1;
  void *pvVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(in_ECX + 0x22c);
  if (iVar4 == *(int *)(in_ECX + 0x230)) {
    *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
    return 0;
  }
  iVar3 = *(int *)(in_ECX + 0x10);
  if (*(int *)(in_ECX + 0x10) < iVar4) {
    iVar3 = iVar4;
  }
  *(int *)(in_ECX + 0x10) = iVar3;
  iVar3 = iVar4 + 1;
  if (*(int *)(in_ECX + 0x230) < iVar3) {
    *(int *)(in_ECX + 0x230) = iVar3;
  }
  if (*(int *)(in_ECX + 0x238) < iVar3) {
    iVar3 = *(int *)(in_ECX + 0x22c);
    uVar1 = *(uint *)(in_ECX + 0x230);
    if (uVar1 != *(uint *)(in_ECX + 0x238)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x234),DAT_011e86d8);
      }
      pvVar2 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar1 * 0x88 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar1 * 0x88),&DAT_01279918);
      if (pvVar2 == (void *)0x0) {
        pvVar2 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar2,0x88,uVar1,(_func_void_ptr_void_ptr *)&LAB_00556b40);
      }
      if (*(int *)(in_ECX + 0x234) != 0) {
        if (*(int *)(in_ECX + 0x238) <= iVar3) {
          iVar3 = *(int *)(in_ECX + 0x238);
        }
        if (iVar3 != 0) {
          iVar4 = iVar3 * 0x88;
          do {
            iVar4 = iVar4 + -0x88;
            iVar3 = iVar3 + -1;
            CopyAssign_Struct(*(int *)(in_ECX + 0x234) + iVar4);
          } while (iVar3 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x234),DAT_011e86d8);
      }
      *(void **)(in_ECX + 0x234) = pvVar2;
      *(uint *)(in_ECX + 0x238) = uVar1;
    }
  }
  *(int *)(in_ECX + 0x22c) = iVar4 + 1;
  return iVar4 * 0x88 + *(int *)(in_ECX + 0x234);
}



// 0055c760  Obj_CloneRecord

/* AI name (med): allocates record and copies 0x40 bytes of fields */

int Obj_CloneRecord(int param_1)

{
  int iVar1;
  undefined4 in_ECX;
  
  iVar1 = Pool_AllocNextSlot0x88();
  if (iVar1 == 0) {
    return 0;
  }
  Ctor_CopyFromSource(in_ECX,param_1);
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_1 + 0x40);
  memcpy_s((void *)(iVar1 + 0x44),0x40,(void *)(param_1 + 0x44),0x40);
  return iVar1;
}



// 0055c7c0  Script_BuildParamList

/* AI guess (low): Script_BuildParamList - Builds parameter array from list, resolves each entry
   AI name (med): builds parameter array, resolves each entry */

int Script_BuildParamList(undefined4 param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  uint uVar6;
  int iVar7;
  
  iVar3 = Pool_AllocNextSlot0x88();
  if (iVar3 == 0) {
    return 0;
  }
  Ctor_CopyFromSource(in_ECX,param_1);
  iVar1 = (int)param_4;
  *(int **)(iVar3 + 0x38) = param_2;
  *(int *)(iVar3 + 0x3c) = param_3;
  *(int **)(iVar3 + 0x40) = param_4;
  if ((param_2 != (int *)0x0) && (cVar2 = (**(code **)(*param_2 + 0x5c))(), cVar2 == '\0')) {
    return 0;
  }
  iVar7 = 0;
  param_3 = 0;
  if (0 < *(int *)(iVar1 + 0x4c)) {
    param_4 = (int *)(iVar3 + 0x44);
    do {
      iVar4 = *(int *)(*(int *)(iVar1 + 0x54) + iVar7);
      param_2 = *(int **)(*(int *)(in_ECX + 0x2f0) + iVar4 * 4);
      piVar5 = (int *)(*(int *)(iVar1 + 0x54) + iVar7);
      if (param_2 == (int *)0x0) {
        param_2 = *(int **)(*DAT_01279a68 + iVar4 * 4);
      }
      if (param_2 == (int *)0x0) {
        if (*piVar5 == 7) {
          iVar4 = Table_FindEntryByKey(in_ECX,(short)*piVar5 + (short)DAT_01101284);
          if (iVar4 == 0) {
            Connect_EnsureInitAndGet();
            param_2 = (int *)Connect::ParamErrorBase::ctor_dtor();
          }
          else {
            Table_GetEntry0x10(in_ECX,&param_2);
          }
          if (param_2 != (int *)0x0) goto LAB_0055c8ff;
        }
        uVar6 = *(uint *)(DAT_01279be8 + 0x28) & 0xffff;
        param_2 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
        if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(DAT_01279be8 + 0x28)) {
          param_2 = (int *)0x0;
        }
      }
LAB_0055c8ff:
      *param_4 = (int)param_2;
      param_3 = param_3 + 1;
      param_4 = param_4 + 1;
      iVar7 = iVar7 + 0x10;
    } while (param_3 < *(int *)(iVar1 + 0x4c));
  }
  return iVar3;
}



// 0055c930  Query_FilteredResult

/* AI guess (low): Query_FilteredResult - Calls helper then vtable check gating result
   AI name (med): calls helper then vtable check gating result */

uint Query_FilteredResult(int param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = Obj_CloneRecord(param_1);
  if (uVar2 == 0) {
    return 0;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x38))();
  return -(uint)(cVar1 != '\0') & uVar2;
}



// 0055c970  Wrap_CreateAndPost

/* AI guess (low): Wrap_CreateAndPost - Calls unnamed creator then posts result
   AI name (med): calls creator then posts result */

void Wrap_CreateAndPost(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Script_BuildParamList(param_1,param_2,param_3,param_4);
  Obj_PushBackPtr(uVar1);
  return;
}



// 0055c9b0  Pool_AllocateSlotIndex

/* AI guess (low): Pool_AllocateSlotIndex - allocates next slot index from counters
   AI name (med): allocates next slot index from counters */

int Pool_AllocateSlotIndex(undefined4 param_1)

{
  uint uVar1;
  void *pvVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(in_ECX + 0x23c);
  if (iVar4 == *(int *)(in_ECX + 0x240)) {
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    return 0;
  }
  iVar3 = *(int *)(in_ECX + 0x14);
  if (*(int *)(in_ECX + 0x14) < iVar4) {
    iVar3 = iVar4;
  }
  *(int *)(in_ECX + 0x14) = iVar3;
  iVar3 = iVar4 + 1;
  if (*(int *)(in_ECX + 0x240) < iVar3) {
    *(int *)(in_ECX + 0x240) = iVar3;
  }
  if (*(int *)(in_ECX + 0x248) < iVar3) {
    iVar3 = *(int *)(in_ECX + 0x23c);
    uVar1 = *(uint *)(in_ECX + 0x240);
    if (uVar1 != *(uint *)(in_ECX + 0x248)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x244),DAT_011e86d8);
      }
      pvVar2 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar1 * 0x38 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar1 * 0x38),&DAT_01279918);
      if (pvVar2 == (void *)0x0) {
        pvVar2 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar2,0x38,uVar1,(_func_void_ptr_void_ptr *)&LAB_00555510);
      }
      if (*(int *)(in_ECX + 0x244) != 0) {
        if (*(int *)(in_ECX + 0x248) <= iVar3) {
          iVar3 = *(int *)(in_ECX + 0x248);
        }
        if (iVar3 != 0) {
          iVar4 = iVar3 * 0x38;
          do {
            iVar4 = iVar4 + -0x38;
            iVar3 = iVar3 + -1;
            Class_CopyHeaderFields(*(int *)(in_ECX + 0x244) + iVar4);
          } while (iVar3 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x244),DAT_011e86d8);
      }
      *(void **)(in_ECX + 0x244) = pvVar2;
      *(uint *)(in_ECX + 0x248) = uVar1;
    }
  }
  *(int *)(in_ECX + 0x23c) = iVar4 + 1;
  iVar4 = *(int *)(in_ECX + 0x244) + iVar4 * 0x38;
  Ctor_CopyFromSource(in_ECX,0);
  Obj_InitFromParamList(iVar4,param_1);
  return iVar4;
}



// 0055cb30  Wrap_Mat4BuildRecord

/* AI guess (low): Wrap_Unk_00558e30 - forwards to 00558e30 after two helper lookups
   AI name (med): forwards to Mat4_BuildRecordTransposed after lookups */

void Wrap_Mat4BuildRecord
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  uVar1 = Lookup_GetValueOrZero(in_ECX);
  uVar2 = Class_GetSlotValue(in_ECX);
  Mat4_BuildRecordTransposed
            (uVar1,uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



// 0055cb90  Wrap_005590a0

/* AI name (med): Calls two getters then forwards to FUN_005590a0 */

void Wrap_005590a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  uVar1 = Lookup_GetValueOrZero(in_ECX);
  uVar2 = Class_GetSlotValue(in_ECX);
  RenderItem_CreateWithMatrix
            (uVar1,uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



// 0055cbf0  Table_SetEntryIfValidB

/* AI guess (low): Table_SetEntryIfValid - stores pointer into table when parameter nonzero
   AI name (med): stores pointer into table when parameter nonzero */

void Table_SetEntryIfValidB(int param_1,int param_2)

{
  int in_ECX;
  
  if ((param_1 == 0) || ((*(int *)(param_1 + 0x40) == 0 && (*(int *)(param_1 + 0x44) == 0)))) {
    param_1 = 0;
  }
  if (*(int *)(*(int *)(in_ECX + 0x2f8) + param_2 * 4) < 1) {
    *(int *)(*(int *)(in_ECX + 0x2f0) + param_2 * 4) = param_1;
  }
  return;
}



// 0055cc50  Table_ZeroNonPositive

/* AI name (med): Zeroes entries where source value is below one */

void Table_ZeroNonPositive(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x2f4);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (*(int *)(*(int *)(in_ECX + 0x2f8) + iVar2 * 4) < 1) {
        *(undefined4 *)(*(int *)(in_ECX + 0x2f0) + iVar2 * 4) = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}



// 0055cc90  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)Node_CopyLinkFields(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 0055cd60  Buf_CopyAssign

/* AI name (med): copies byte buffer from source */

void Buf_CopyAssign(int *param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  iVar2 = param_1[1];
  if (iVar2 < 1) {
    return;
  }
  iVar1 = *param_1;
  in_ECX[1] = iVar2;
  iVar2 = std::bad_alloc::ctor_dtor(iVar2,&DAT_011e86e0);
  *in_ECX = iVar2;
  iVar2 = 0;
  if (0 < in_ECX[1]) {
    do {
      *(undefined1 *)(iVar2 + *in_ECX) = *(undefined1 *)(iVar2 + iVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < in_ECX[1]);
  }
  return;
}



// 0055cdc0  List_InitSentinel

/* AI name (high): initializes sentinel list head node */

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



// 0055ce10  Elemental::Snapshot::vf00

void Elemental::Snapshot::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0055ce40  Ctor_InitRangeFromTree

/* AI guess (low): Ctor_InitRangeFromTree_0055ce40 - zeroes pair then fills from tree helper result
   AI name (med): zeroes pair then fills from tree helper result */

int * Ctor_InitRangeFromTree(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)Node_CopyLinkFields(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// 0055ce80  Vec_AssignBytes

/* AI name (med): Copy-assigns byte vector with reallocation */

void Vec_AssignBytes(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  piVar1 = in_ECX + 2;
  in_ECX[1] = param_1[1];
  if (piVar1 != param_1 + 2) {
    iVar3 = param_1[3];
    if (iVar3 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar2 = param_1[2];
      if (iVar3 != in_ECX[3]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        in_ECX[3] = iVar3;
        iVar3 = std::bad_alloc::ctor_dtor(iVar3,&DAT_011e86e0);
        *piVar1 = iVar3;
      }
      iVar3 = 0;
      if (0 < (int)in_ECX[3]) {
        do {
          *(undefined1 *)(iVar3 + *piVar1) = *(undefined1 *)(iVar3 + iVar2);
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)in_ECX[3]);
      }
    }
  }
  return;
}



// 0055cf30  Tree_InitHeadNode

/* AI name (med): head node init, same pattern */

void Tree_InitHeadNode(void)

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



// 0055cf90  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0055d09e) */
/* WARNING: Removing unreachable block (ram,0x0055d0ae) */
/* WARNING: Removing unreachable block (ram,0x0055d0b7) */
/* WARNING: Removing unreachable block (ram,0x0055d0ba) */
/* WARNING: Removing unreachable block (ram,0x0055d0aa) */
/* WARNING: Removing unreachable block (ram,0x0055d0c8) */
/* WARNING: Removing unreachable block (ram,0x0055d0d5) */
/* WARNING: Removing unreachable block (ram,0x0055d0e0) */
/* WARNING: Removing unreachable block (ram,0x0055d0dc) */
/* WARNING: Removing unreachable block (ram,0x0055d0d0) */
/* WARNING: Removing unreachable block (ram,0x0055d0e3) */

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
  puStack_8 = &LAB_00e38ba9;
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
  Tree_IterPrev(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)Tree_WalkToSentinel(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x21) == '\0') {
      uVar4 = Tree_IncrementNode(piVar6);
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
            Tree_SwapNodeWithSuccessor(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) == '\x01') && (*(char *)(piVar5[2] + 0x20) == '\x01'))
            goto LAB_0055d1ae;
            if (*(char *)(piVar5[2] + 0x20) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              Tree_RelinkNode(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 8) = (char)piVar3[8];
            *(undefined1 *)(piVar3 + 8) = 1;
            *(undefined1 *)(piVar5[2] + 0x20) = 1;
            Tree_SwapNodeWithSuccessor(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            Tree_RelinkNode(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) != '\x01') || (*(char *)(*piVar5 + 0x20) != '\x01')) {
              if (*(char *)(*piVar5 + 0x20) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                Tree_SwapNodeWithSuccessor(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 8) = (char)piVar3[8];
              *(undefined1 *)(piVar3 + 8) = 1;
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              Tree_RelinkNode(piVar3);
              break;
            }
LAB_0055d1ae:
            *(undefined1 *)(piVar5 + 8) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 8) = 1;
  }
  if (param_2[6] == 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(param_2,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(param_2[6],DAT_011e86d8);
}



// 0055d250  Tree_DestroySubtree

/* AI name (high): Recursive tree destroy freeing nodes */

void Tree_DestroySubtree(int param_1)

{
  if (*(char *)(param_1 + 0x21) != '\0') {
    return;
  }
  Tree_DestroySubtree(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(int *)(param_1 + 0x18),DAT_011e86d8);
}



// 0055d300  List_ResetToEmpty

/* AI name (med): reinitialises sentinel list head */

void List_ResetToEmpty(void)

{
  int in_ECX;
  
  Tree_DestroySubtree(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 0055d380  Vec_AtChecked

/* AI name (med): Indexed access throws out_of_range */

void Vec_AtChecked(undefined4 *param_1,int *param_2,int *param_3)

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
    Tree_DestroySubtree(piVar6[1]);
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



// 0055d440  std::bad_alloc::ctor_dtor

undefined4 *
std::bad_alloc::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
          undefined1 param_5)

{
  undefined4 *puVar1;
  uint uStack_3c;
  undefined **local_2c [3];
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined **local_8;
  
  local_8 = (undefined **)0xffffffff;
  puStack_c = &LAB_00e38be1;
  local_10 = ExceptionList;
  uStack_3c = DAT_01106d90 ^ (uint)(local_2c + 10);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_011e86e4);
  local_18 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_2c,&PTR_s_bad_allocation_010f2e48,1);
    local_2c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_2c,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *puVar1 = param_1;
  puVar1[3] = *param_4;
  puVar1[4] = param_4[1];
  local_8 = (undefined **)0x1;
  puVar1[5] = param_4[2];
  local_20 = puVar1;
  local_1c = puVar1;
  Buf_CopyAssign(param_4 + 3);
  *(undefined1 *)(puVar1 + 8) = param_5;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  ExceptionList = local_10;
  return puVar1;
}



// 0055d508  Catch_All@0055d508

void Catch_All_0055d508(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
}



// 0055d570  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e38c09;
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
          Tree_SwapNodeWithSuccessor(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        Tree_RelinkNode(*(undefined4 *)(piVar7[1] + 4));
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
          Tree_RelinkNode(piVar2);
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



// 0055d7a0  Tree_LowerBoundByKey

/* AI name (med): lower_bound search by key */

void Tree_LowerBoundByKey(undefined4 *param_1,int *param_2)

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
    RbTree_IteratorStepNext();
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



// 0055d8a0  RbTree_InitSentinel2

/* AI name (med): allocates tree head node, sets sentinel links */

void RbTree_InitSentinel2(void)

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



// 0055d8d0  Map_FindOrInsertKey

/* AI guess (low): Map_FindOrInsertKey - tree find or insert with key reference
   AI name (med): tree find or insert with key reference */

undefined4 * Map_FindOrInsertKey(undefined4 *param_1,int *param_2,int *param_3)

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
    if (*param_3 < param_2[3]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(int *)(piVar1[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    iVar2 = *param_3;
    iVar3 = param_2[3];
    iVar4 = iVar3 - iVar2;
    if (iVar2 < iVar3) {
      RbTree_IteratorStepNext();
      if (param_2[3] < iVar2) {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      iVar3 = param_2[3];
      iVar4 = iVar3 - iVar2;
    }
    if (SBORROW4(iVar3,iVar2) != iVar4 < 0) {
      Tree_IterPrev();
      if ((param_2 == *(int **)(in_ECX + 4)) || (iVar2 < param_2[3])) {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar5 = (undefined4 *)Tree_LowerBoundByKey(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}


