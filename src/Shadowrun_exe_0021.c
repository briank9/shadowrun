// Ghidra decompile of Shadowrun.exe - chunk 21

// 0062e770  Havok::CollisionListener::vf01

void Havok::CollisionListener::vf01(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *local_8 [2];
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x50);
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)(*(int *)(param_1 + 8) + 0x4c);
    while (*piVar3 != 0) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 4;
      if (iVar1 <= iVar2) {
        return;
      }
    }
    FUN_0060c720(local_8,0);
    (**(code **)(*local_8[0] + 0x8c))(param_1);
  }
  return;
}



// 0062e7d0  Havok::CollisionListener::vf02

void Havok::CollisionListener::vf02(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *local_8 [2];
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x50);
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)(*(int *)(param_1 + 0x10) + 0x4c);
    while (*piVar3 != 0) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 4;
      if (iVar1 <= iVar2) {
        return;
      }
    }
    FUN_0060c720(local_8,0);
    (**(code **)(*local_8[0] + 0x90))(param_1);
  }
  return;
}



// 0062e830  Havok::CollisionListener::vf03

void Havok::CollisionListener::vf03(int param_1)

{
  int iVar1;
  int iVar2;
  int *local_8 [2];
  
  iVar2 = (**(int **)(param_1 + 0xc) - (int)*(int **)(param_1 + 0xc)) + -0x10;
  iVar1 = iVar2 >> 0x1f;
  if (iVar2 / 0x30 + iVar1 != iVar1) {
    FUN_0060c720(local_8,0);
    (**(code **)(*local_8[0] + 0x94))(param_1);
  }
  return;
}



// 0062e880  Havok::ActivationListener::vf01

void Havok::ActivationListener::vf01(void)

{
  int *local_8 [2];
  
  FUN_0060c720(local_8,0);
  (**(code **)(*local_8[0] + 0x9c))();
  return;
}



// 0062e8b0  Havok::ActivationListener::vf02

void Havok::ActivationListener::vf02(void)

{
  int *local_8 [2];
  
  FUN_0060c720(local_8,0);
  (**(code **)(*local_8[0] + 0xa0))();
  return;
}



// 0062e8e0  FUN_0062e8e0

undefined4 FUN_0062e8e0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0062e930  Havok::CharacterListener::vf01

void Havok::CharacterListener::vf01(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 4) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 4)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x0062e97b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0xb4))();
  return;
}



// 0062e980  Havok::CharacterListener::vf02

void Havok::CharacterListener::vf02(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 4) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 4)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x0062e9cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0xb8))();
  return;
}



// 0062e9d0  Havok::CharacterListener::vf03

void Havok::CharacterListener::vf03(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 4) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 4)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x0062ea1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0xbc))();
  return;
}



// 0062ea20  Havok::CharacterListener::vf04

void Havok::CharacterListener::vf04(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 4) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 4)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x0062ea6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0xc0))();
  return;
}



// 0062ea70  Havok::CharacterListener::vf05

void Havok::CharacterListener::vf05(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 4) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 4)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x0062eabb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0xc4))();
  return;
}



// 0062eb10  FUN_0062eb10

void FUN_0062eb10(undefined4 param_1)

{
  FUN_0065d700(param_1,2);
  return;
}



// 0062eb20  FUN_0062eb20

void FUN_0062eb20(undefined4 param_1)

{
  FUN_0065d700(param_1,3);
  return;
}



// 0062eb30  FUN_0062eb30

void FUN_0062eb30(undefined4 param_1)

{
  FUN_0065d700(param_1,4);
  return;
}



// 0062eb40  FUN_0062eb40

void FUN_0062eb40(undefined4 param_1)

{
  FUN_0065d700(param_1,5);
  return;
}



// 0062eb50  FUN_0062eb50

void FUN_0062eb50(undefined4 param_1)

{
  FUN_0065d700(param_1,6);
  return;
}



// 0062eb60  FUN_0062eb60

void FUN_0062eb60(undefined4 param_1)

{
  FUN_0065d700(param_1,7);
  return;
}



// 0062eb70  FUN_0062eb70

void FUN_0062eb70(undefined4 param_1)

{
  FUN_0065d700(param_1,8);
  return;
}



// 0062ebb0  FUN_0062ebb0

void FUN_0062ebb0(undefined4 param_1)

{
  FUN_0065d700(param_1,0xc);
  return;
}



// 0062ebd0  FUN_0062ebd0

void FUN_0062ebd0(undefined4 param_1)

{
  FUN_0065d700(param_1,0xe);
  return;
}



// 0062ebf0  FUN_0062ebf0

void FUN_0062ebf0(undefined4 param_1)

{
  FUN_0065d700(param_1,0x10);
  return;
}



// 0062ecf0  FUN_0062ecf0

void FUN_0062ecf0(undefined4 param_1)

{
  FUN_0065d800(param_1,0x20);
  return;
}



// 0062ed00  FUN_0062ed00

void FUN_0062ed00(undefined4 param_1)

{
  FUN_0065d800(param_1,0x3f);
  return;
}



// 0062ed10  FUN_0062ed10

void FUN_0062ed10(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,2);
  return;
}



// 0062ed30  FUN_0062ed30

void FUN_0062ed30(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,3);
  return;
}



// 0062ed50  FUN_0062ed50

void FUN_0062ed50(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,4);
  return;
}



// 0062ed70  FUN_0062ed70

void FUN_0062ed70(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,5);
  return;
}



// 0062ed90  FUN_0062ed90

void FUN_0062ed90(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,6);
  return;
}



// 0062edb0  FUN_0062edb0

void FUN_0062edb0(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,7);
  return;
}



// 0062edd0  FUN_0062edd0

void FUN_0062edd0(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,8);
  return;
}



// 0062ee50  FUN_0062ee50

void FUN_0062ee50(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,0xc);
  return;
}



// 0062ee90  FUN_0062ee90

void FUN_0062ee90(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,0xe);
  return;
}



// 0062eed0  FUN_0062eed0

void FUN_0062eed0(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,0x10);
  return;
}



// 0062f0d0  FUN_0062f0d0

void FUN_0062f0d0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0065d760(param_1,0x20);
  return;
}



// 0062f0f0  FUN_0062f0f0

void FUN_0062f0f0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0065d760(param_1,0x3f);
  return;
}



// 0062f110  FUN_0062f110

void FUN_0062f110(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,2);
  FUN_0065d1d0(2);
  return;
}



// 0062f230  FUN_0062f230

void FUN_0062f230(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,8);
  FUN_0065d1d0(8);
  return;
}



// 0062f710  FUN_0062f710

void FUN_0062f710(undefined4 param_1)

{
  FUN_0065d700(param_1,0x10);
  return;
}



// 0062f720  FUN_0062f720

void FUN_0062f720(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,0x10);
  return;
}



// 0062f740  FUN_0062f740

void FUN_0062f740(undefined4 param_1)

{
  FUN_0065d800(param_1,0x20);
  return;
}



// 0062f750  FUN_0062f750

void FUN_0062f750(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0065d760(param_1,0x20);
  return;
}



// 0062f770  FUN_0062f770

void FUN_0062f770(undefined4 param_1)

{
  FUN_0065d700(param_1,3);
  return;
}



// 0062f780  FUN_0062f780

void FUN_0062f780(undefined4 param_1)

{
  FUN_0065d6a0(param_1,3);
  return;
}



// 0062f790  FUN_0062f790

void FUN_0062f790(undefined4 param_1)

{
  FUN_0065d700(param_1,3);
  return;
}



// 0062f7a0  FUN_0062f7a0

void FUN_0062f7a0(undefined4 param_1)

{
  FUN_0065d6a0(param_1,3);
  return;
}



// 0062f7b0  FUN_0062f7b0

void FUN_0062f7b0(undefined4 param_1)

{
  FUN_0065d700(param_1,8);
  return;
}



// 0062f7c0  FUN_0062f7c0

void FUN_0062f7c0(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,8);
  return;
}



// 0062f7e0  FUN_0062f7e0

void FUN_0062f7e0(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,8);
  FUN_0065d1d0(8);
  return;
}



// 0062f810  FUN_0062f810

void FUN_0062f810(char *param_1)

{
  int iVar1;
  uint *in_ECX;
  uint local_28 [10];
  
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 0;
  local_28[5] = 0;
  local_28[8] = 0;
  local_28[9] = 0;
  local_28[6] = 0;
  local_28[7] = 0;
  iVar1 = sscanf_s(param_1,"{%I64X-%I64X-%I64X-%I64X-%I64X}",local_28,local_28 + 2,local_28 + 4,
                   local_28 + 8,local_28 + 6);
  if (iVar1 == 5) {
    in_ECX[1] = (local_28[0] >> 0x10 | local_28[3]) << 0x10 |
                (local_28[0] << 0x10 | local_28[2]) >> 0x10 | local_28[5];
    *in_ECX = local_28[2] << 0x10 | local_28[4];
    in_ECX[2] = local_28[6];
    in_ECX[3] = local_28[8] << 0x10 | local_28[7];
  }
  return;
}



// 0062f8c0  FUN_0062f8c0

void FUN_0062f8c0(undefined4 param_1)

{
  uint *in_ECX;
  
  FUN_0065ed60(param_1,"{%I64X-%I64X-%I64X-%I64X-%I64X}",in_ECX[1],0,
               *(undefined2 *)((int)in_ECX + 2),0,*in_ECX & 0xffff,0,
               *(undefined2 *)((int)in_ECX + 0xe),0,in_ECX[2],(short)in_ECX[3]);
  return;
}



// 0062f910  FUN_0062f910

void FUN_0062f910(undefined4 param_1)

{
  int in_ECX;
  
  FUN_0065ed60(param_1,"%02X:%02X:%02X:%02X:%02X:%02X:%02X:%02X",*(undefined1 *)(in_ECX + 1),
               *(undefined1 *)(in_ECX + 2),*(undefined1 *)(in_ECX + 3),*(undefined1 *)(in_ECX + 4),
               *(undefined1 *)(in_ECX + 5),*(undefined1 *)(in_ECX + 6),*(undefined1 *)(in_ECX + 7),
               *(undefined1 *)(in_ECX + 8));
  return;
}



// 0062f950  FUN_0062f950

void FUN_0062f950(int param_1)

{
  FUN_0065d700(param_1 + 0x44,5);
  return;
}



// 0062f970  FUN_0062f970

void FUN_0062f970(int param_1)

{
  FUN_0065d6a0(param_1 + 0x44,5);
  return;
}



// 0062f990  FUN_0062f990

void FUN_0062f990(void)

{
  FUN_0065d2f0();
  return;
}



// 0062f9a0  FUN_0062f9a0

void FUN_0062f9a0(void)

{
  FUN_0065d3a0();
  return;
}



// 0062f9b0  FUN_0062f9b0

void FUN_0062f9b0(void)

{
  int *in_ECX;
  
  do {
    w_CryptGenRandom(8,in_ECX);
    if (*in_ECX != 0) {
      return;
    }
  } while (in_ECX[1] == -0x80000000);
  return;
}



// 0062f9e0  thunk_FUN_0065d2f0
// (thunk/external - skipped)

// 0062f9f0  thunk_FUN_0065d3a0
// (thunk/external - skipped)

// 0062fa20  FUN_0062fa20

void FUN_0062fa20(undefined4 param_1)

{
  FUN_0065d700(param_1,2);
  return;
}



// 0062fa30  FUN_0062fa30

void FUN_0062fa30(undefined4 param_1)

{
  FUN_0065d6a0(param_1,2);
  return;
}



// 0062fa40  FUN_0062fa40

void FUN_0062fa40(undefined4 param_1)

{
  FUN_0065d700(param_1,3);
  return;
}



// 0062fa50  FUN_0062fa50

void FUN_0062fa50(undefined4 param_1)

{
  FUN_0065d6a0(param_1,3);
  return;
}



// 0062fa60  FUN_0062fa60

void FUN_0062fa60(undefined4 param_1)

{
  FUN_0065d700(param_1,2);
  return;
}



// 0062fa70  FUN_0062fa70

void FUN_0062fa70(undefined4 param_1)

{
  FUN_0065d6a0(param_1,2);
  return;
}



// 0062fac0  FUN_0062fac0

void FUN_0062fac0(int param_1,int param_2)

{
  if (param_2 != 0) {
    do {
      param_2 = param_2 + -1;
      FUN_0065d4c0(param_1);
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// 0062faf0  FUN_0062faf0

void FUN_0062faf0(int param_1,int param_2)

{
  if (param_2 != 0) {
    do {
      param_2 = param_2 + -1;
      FUN_0065d500(param_1);
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// 0062fbf0  FUN_0062fbf0

void FUN_0062fbf0(int param_1)

{
  int iVar1;
  
  iVar1 = 8;
  do {
    param_1 = param_1 + 1;
    iVar1 = iVar1 + -1;
    FUN_0065d4c0(param_1);
  } while (iVar1 != 0);
  return;
}



// 0062fc20  FUN_0062fc20

void FUN_0062fc20(undefined1 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = 8;
  puVar2 = param_1;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
    FUN_0065d500(puVar2);
  } while (iVar1 != 0);
  *param_1 = 0;
  return;
}



// 0062fc50  w__vsnprintf_s

void w__vsnprintf_s(int param_1,char *param_2,char param_3)

{
  _vsnprintf_s((char *)(param_1 + 4),0x40,0x40,param_2,&param_3);
  return;
}



// 0062fd10  FUN_0062fd10

undefined4 FUN_0062fd10(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(param_1 + 0x48);
  }
  if ((*(int *)(in_ECX + 0x48) == *piVar1) && (*(int *)(in_ECX + 0x4c) == piVar1[1])) {
    return 0;
  }
  return 1;
}



// 0062fda0  FUN_0062fda0

void FUN_0062fda0(void)

{
  undefined1 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41448;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -10));
  uStack_4 = 0;
  FUN_006372e0(9,&LAB_0062fd50,in_ECX);
  FUN_006372e0(10,&LAB_0062fd50,in_ECX);
  FUN_006372e0(0x15,&LAB_0062fd50,in_ECX);
  FUN_006372e0(0x16,&LAB_0062fd50,in_ECX);
  in_ECX[0x278] = 0;
  *(undefined4 *)(in_ECX + 0x27c) = 0;
  *in_ECX = 1;
  in_ECX[0x2e0] = 0;
  *(undefined4 *)(in_ECX + 0x2d8) = 0;
  *(undefined4 *)(in_ECX + 0x2dc) = 0;
  *(undefined4 *)(in_ECX + 0x2e4) = 0;
  in_ECX[0x2e8] = 0;
  *(undefined4 *)(in_ECX + 0x2f8) = 0;
  *(undefined4 *)(in_ECX + 0x314) = 0;
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// 0062fe80  w_Ordinal_5215

void w_Ordinal_5215(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x278) == '\0') {
    Ordinal_5215(0);
    *(undefined1 *)(in_ECX + 0x278) = 1;
  }
  return;
}



// 0062fea0  FUN_0062fea0

void FUN_0062fea0(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x14) == '\0') && (*(code **)(in_ECX + 0x18) != (code *)0x0)) {
    (**(code **)(in_ECX + 0x18))();
    *(undefined1 *)(in_ECX + 0x14) = 1;
  }
  return;
}



// 0062ff00  FUN_0062ff00

void FUN_0062ff00(wchar_t *param_1)

{
  wchar_t *in_ECX;
  
  memset(in_ECX,0,0x40);
  wcsncpy_s(in_ECX,0x20,param_1,0x1f);
  in_ECX[0x1f] = L'\0';
  return;
}



// 0062ff40  FUN_0062ff40

void FUN_0062ff40(void)

{
  int in_ECX;
  
  FUN_00637540(9,&LAB_0062fd50,in_ECX);
  FUN_00637540(10,&LAB_0062fd50,in_ECX);
  FUN_00637540(0x15,&LAB_0062fd50,in_ECX);
  FUN_00637540(0x16,&LAB_0062fd50,in_ECX);
  *(undefined1 *)(in_ECX + 0x2e0) = 0;
  *(undefined4 *)(in_ECX + 0x2dc) = 0;
  *(undefined4 *)(in_ECX + 0x2e4) = 0;
  if (*(int *)(in_ECX + 0x2d8) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0x2d8),0x7e);
    *(undefined4 *)(in_ECX + 0x2d8) = 0;
  }
  return;
}



// 0062ffe0  FUN_0062ffe0

int * FUN_0062ffe0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  int *piVar4;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41478;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_a8 + 0x84));
  iVar1 = 0;
  piVar4 = (int *)(in_ECX + 0x80);
  piVar2 = (int *)(in_ECX + 0x24);
  do {
    if ((*piVar2 == 1) || (*piVar2 == 2)) {
      if (param_2 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(param_2 + 0x48);
      }
      if ((*piVar4 == *piVar3) && (piVar4[1] == piVar3[1])) {
        if ((*(uint *)(in_ECX + 0x2d0) < 4) && (*(int *)(in_ECX + 0x2d0) != iVar1)) {
          *param_1 = 4;
        }
        else {
          *param_1 = iVar1;
        }
        uStack_4 = 0xffffffff;
        FUN_00631560();
        ExceptionList = local_c;
        return param_1;
      }
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
    piVar4 = piVar4 + 0x14;
    if (3 < iVar1) {
      piVar2 = (int *)sr::MultipassSnapshot::vf07();
      return piVar2;
    }
  } while( true );
}



// 00630061  sr::MultipassSnapshot::vf07

int * sr::MultipassSnapshot::vf07(void)

{
  int unaff_EBP;
  int unaff_EDI;
  void *in_stack_0000001c;
  undefined4 uStack00000024;
  int *in_stack_0000002c;
  
  if ((*(uint *)(unaff_EDI + 0x2d0) < 4) && (*(int *)(unaff_EDI + 0x2d0) != unaff_EBP)) {
    *in_stack_0000002c = 4;
  }
  else {
    *in_stack_0000002c = unaff_EBP;
  }
  uStack00000024 = 0xffffffff;
  FUN_00631560();
  ExceptionList = in_stack_0000001c;
  return in_stack_0000002c;
}



// 006300b0  FUN_006300b0

int * FUN_006300b0(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e414a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_a8 + 0x84));
  iVar1 = 0;
  piVar2 = (int *)(in_ECX + 0x80);
  piVar5 = (int *)(in_ECX + 0x24);
  do {
    if (*piVar5 == 2) {
      if (param_2 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(param_2 + 0x48);
      }
      if ((*piVar2 == *piVar3) && (piVar2[1] == piVar3[1])) {
        iVar4 = iVar1;
        goto LAB_0063012a;
      }
    }
    iVar4 = 4;
    iVar1 = iVar1 + 1;
    piVar5 = piVar5 + 1;
    piVar2 = piVar2 + 0x14;
    if (3 < iVar1) {
LAB_0063012a:
      if ((*(uint *)(in_ECX + 0x2d0) < 4) && (*(int *)(in_ECX + 0x2d0) != iVar4)) {
        *param_1 = 4;
      }
      else {
        *param_1 = iVar4;
      }
      uStack_4 = 0xffffffff;
      FUN_00631560();
      ExceptionList = local_c;
      return param_1;
    }
  } while( true );
}



// 00630180  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(int *param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 unaff_ESI;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_60;
  undefined **local_5c;
  undefined1 uStack_58;
  uint uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&uStack_60;
  *(undefined4 *)(in_ECX + 0x24 + *param_1 * 4) = 2;
  uStack_6c = &local_5c;
  *(int *)(in_ECX + 0x1c) = *param_1;
  iStack_70 = *param_1;
  iStack_74 = 0x6301b2;
  Ordinal_5261();
  uStack_58 = 0;
  local_5c = vftable;
  uStack_10 = uStack_60;
  iStack_74 = 0x6301d9;
  uStack_14 = unaff_ESI;
  DyconetIdentifier::vf00_dup();
  iVar1 = *param_1 * 0x50 + 0x38 + in_ECX;
  *(undefined4 *)(iVar1 + 0x48) = uStack_14;
  iStack_74 = (int)register0x00000010 + -0x68;
  *(undefined4 *)(iVar1 + 0x4c) = uStack_10;
  *(undefined1 *)(iVar1 + 4) = 0;
  iVar1 = Ordinal_5265(*param_1,0xfe);
  if (iVar1 == 0) {
    *(bool *)(*param_1 + 1 + in_ECX) = iStack_74 == 1;
    *(bool *)(*param_1 + 5 + in_ECX) = iStack_74 == 1;
  }
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  if ((*(char *)(in_ECX + 0x14) == '\0') && (*(code **)(in_ECX + 0x18) != (code *)0x0)) {
    (**(code **)(in_ECX + 0x18))();
    *(undefined1 *)(in_ECX + 0x14) = 1;
  }
  __security_check_cookie(uStack_18 ^ (uint)&iStack_74);
  return;
}



// 00630250  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(int *param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 unaff_EBP;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_60;
  undefined **local_5c;
  undefined1 uStack_58;
  uint uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&uStack_60;
  *(undefined4 *)(in_ECX + 0x24 + *param_1 * 4) = 1;
  uStack_70 = &local_5c;
  *(undefined4 *)(in_ECX + 0x1c) = 4;
  iStack_74 = *param_1;
  Ordinal_5261();
  uStack_10 = uStack_60;
  uStack_58 = 0;
  local_5c = vftable;
  uStack_14 = unaff_EBP;
  DyconetIdentifier::vf00_dup();
  iVar1 = *param_1 * 0x50 + 0x38 + in_ECX;
  *(undefined4 *)(iVar1 + 0x48) = uStack_14;
  *(undefined4 *)(iVar1 + 0x4c) = uStack_10;
  *(undefined1 *)(iVar1 + 4) = 0;
  iVar1 = Ordinal_5265(*param_1,0xfe,(int)register0x00000010 + -0x68);
  if (iVar1 == 0) {
    *(bool *)(*param_1 + 1 + in_ECX) = iStack_74 == 1;
    *(bool *)(*param_1 + 5 + in_ECX) = iStack_74 == 1;
  }
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  __security_check_cookie(uStack_18 ^ (uint)&iStack_74);
  return;
}



// 00630310  FUN_00630310

void FUN_00630310(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e414d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -10));
  uStack_4 = 0;
  if ((*(uint *)(in_ECX + 0x2d0) < 4) &&
     ((undefined4 *)(&DAT_0153cdc0)[*(int *)(in_ECX + 0x2d0)] != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)(&DAT_0153cdc0)[*(int *)(in_ECX + 0x2d0)])(1);
  }
  *(undefined1 *)(in_ECX + 0x2d4) = 0;
  *(undefined4 *)(in_ECX + 0x2d0) = 4;
  *(undefined4 *)(in_ECX + 0x20) = 4;
  *(undefined4 *)(in_ECX + 0x1c) = 4;
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// 006303a0  FUN_006303a0

uint FUN_006303a0(uint *param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x2d0);
  if ((uVar1 < 4) && (uVar1 != *param_1)) {
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)(*param_1 >> 8),*(int *)(in_ECX + 0x24 + *param_1 * 4) != 0);
}



// 006303d0  FUN_006303d0

uint FUN_006303d0(uint *param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x2d0);
  if ((uVar1 < 4) && (uVar1 != *param_1)) {
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)(*param_1 >> 8),*(int *)(in_ECX + 0x24 + *param_1 * 4) == 2);
}



// 00630400  FUN_00630400

void FUN_00630400(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 local_4;
  
  iVar4 = *(int *)(in_ECX + 0x1c);
  *(undefined1 *)(in_ECX + 0x2e0) = 1;
  if (*(char *)(iVar4 + 1 + in_ECX) != '\0') {
    puVar1 = (undefined4 *)(in_ECX + 0x2dc);
    iVar2 = iVar4 * 0x50 + 0x38 + in_ECX;
    local_4 = 0;
    iVar5 = *(int *)(iVar2 + 0x4c);
    iVar2 = Ordinal_5280(0,iVar4,*(undefined4 *)(iVar2 + 0x48),iVar5,0x20,0,0x32,&local_4,puVar1);
    if ((iVar2 == 0) && (iVar5 != 0)) {
      if (*(int *)(in_ECX + 0x2d8) != 0) {
        (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0x2d8),0x7e);
        *(undefined4 *)(in_ECX + 0x2d8) = 0;
      }
      uVar3 = (**(code **)(*DAT_0153caa8 + 0xc))(iVar5,0x7e);
      *(undefined4 *)(in_ECX + 0x2d8) = uVar3;
      Ordinal_5256(*puVar1,uVar3,iVar4,in_ECX + 0x2e4,0);
      CloseHandle((HANDLE)*puVar1);
    }
  }
  return;
}



// 006304d0  FUN_006304d0

void FUN_006304d0(undefined4 *param_1,char param_2)

{
  HANDLE pvVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x2e8) == '\0') {
    if (param_2 == '\0') {
      w_memset(in_ECX + 0x2ec,0,0x1c);
      pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
      *(HANDLE *)(in_ECX + 0x2f8) = pvVar1;
      Ordinal_5274(*param_1,0x33,0,in_ECX + 0x2ec);
      *(undefined1 *)(in_ECX + 0x2e8) = 1;
      return;
    }
    w_memset(in_ECX + 0x308,0,0x1c);
    pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    *(HANDLE *)(in_ECX + 0x314) = pvVar1;
    Ordinal_5274(*param_1,0x37,0,in_ECX + 0x308);
    *(undefined1 *)(in_ECX + 0x2e8) = 1;
  }
  return;
}



// 00630570  FUN_00630570

void FUN_00630570(int *param_1)

{
  int iVar1;
  int in_ECX;
  undefined1 auStackY_a0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41508;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_a0 + 0x84));
  uStack_4 = 0;
  if (*(int *)(in_ECX + 0x2d0) == *param_1) {
    FUN_00630310();
  }
  if (*(int *)(in_ECX + 0x24 + *param_1 * 4) == 2) {
    *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -1;
  }
  *(undefined4 *)(in_ECX + 0x24 + *param_1 * 4) = 0;
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 * 0x50 + 0x80 + in_ECX) = 0;
  *(undefined4 *)(iVar1 * 0x50 + 0x84 + in_ECX) = 0x80000000;
  *(undefined1 *)(*param_1 + 1 + in_ECX) = 0;
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
  FUN_006320c0();
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// 00630620  FUN_00630620

void FUN_00630620(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4,int param_5)

{
  HANDLE pvVar1;
  int in_ECX;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41538;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
  *(undefined4 *)(in_ECX + 0x24 + *param_1 * 4) = param_2;
  uStack_4 = 0;
  iVar3 = *param_1 * 0x50 + 0x38 + in_ECX;
  if (param_3 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_3 + 0x48);
  }
  *(undefined4 *)(iVar3 + 0x48) = *puVar2;
  *(undefined4 *)(iVar3 + 0x4c) = puVar2[1];
  *(undefined1 *)(iVar3 + 4) = 0;
  puVar2 = (undefined4 *)(*param_1 * 0x40 + 0x178 + in_ECX);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)(*param_1 + 1 + in_ECX) = 0;
  *(bool *)(*param_1 + 5 + in_ECX) = (char)param_5 == '\0';
  if ((char)param_5 == '\0') {
    iVar3 = Ordinal_5265(*param_1,0xfe,&param_5);
    if (iVar3 == 0) {
      *(bool *)(*param_1 + 1 + in_ECX) = param_5 == 1;
      *(bool *)(*param_1 + 5 + in_ECX) = param_5 == 1;
    }
  }
  if (((*(int *)(in_ECX + 0x24 + *param_1 * 4) == 2) &&
      (*(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1, *(char *)(in_ECX + 0x14) == '\0')) &&
     (*(code **)(in_ECX + 0x18) != (code *)0x0)) {
    (**(code **)(in_ECX + 0x18))();
    *(undefined1 *)(in_ECX + 0x14) = 1;
  }
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  if (*(char *)(in_ECX + 0x2e8) == '\0') {
    w_memset(in_ECX + 0x2ec,0,0x1c);
    pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    *(HANDLE *)(in_ECX + 0x2f8) = pvVar1;
    Ordinal_5274(*param_1,0x33,0,in_ECX + 0x2ec);
    *(undefined1 *)(in_ECX + 0x2e8) = 1;
  }
  FUN_006320c0();
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// 00630780  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(int *param_1)

{
  int in_ECX;
  undefined1 auStack_a4 [2];
  undefined1 auStack_a2 [2];
  wchar_t awStack_a0 [31];
  undefined2 uStack_62;
  undefined **ppuStack_60;
  undefined1 uStack_5c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4156b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_a4;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_a4 + -0xc));
  uStack_4 = 0;
  if (*(int *)(in_ECX + 0x24 + *param_1 * 4) == 0) {
    *(undefined1 *)(in_ECX + 0x2d4) = 1;
    FUN_0062f9b0();
    uStack_5c = 0;
    ppuStack_60 = vftable;
    memset(awStack_a0,0,0x40);
    wcsncpy_s(awStack_a0,0x20,L"Default",0x1f);
    uStack_62 = 0;
    FUN_00630620(param_1,1,&ppuStack_60,awStack_a0,1);
    std::bad_alloc::ctor_dtor
              (param_1,*param_1 * 0x50 + 0x38 + in_ECX,*param_1 * 0x40 + 0x178 + in_ECX);
    *(int *)(in_ECX + 0x2d0) = *param_1;
    *(int *)(in_ECX + 0x20) = *param_1;
    *(undefined4 *)(in_ECX + 0x1c) = 4;
  }
  else {
    *(undefined1 *)(in_ECX + 0x2d4) = 0;
    std::bad_alloc::ctor_dtor
              (param_1,*param_1 * 0x50 + 0x38 + in_ECX,*param_1 * 0x40 + 0x178 + in_ECX);
    *(int *)(in_ECX + 0x2d0) = *param_1;
    *(int *)(in_ECX + 0x20) = *param_1;
    *(undefined4 *)(in_ECX + 0x1c) = 4;
    if (*(int *)(in_ECX + 0x24 + *param_1 * 4) == 2) {
      *(int *)(in_ECX + 0x1c) = *param_1;
    }
  }
  FUN_006320c0();
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_a4);
  return;
}



// 00630900  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  int in_ECX;
  int iVar5;
  undefined *puVar6;
  undefined1 auStack_18c [2];
  undefined1 uStack_18a;
  char cStack_189;
  int *piStack_188;
  int *piStack_184;
  int iStack_180;
  int iStack_17c;
  int iStack_178;
  int iStack_174;
  int iStack_170;
  int iStack_16c;
  int iStack_168;
  undefined1 auStack_164 [8];
  int iStack_15c;
  undefined **ppuStack_158;
  undefined1 auStack_154 [4];
  undefined4 *puStack_150;
  char acStack_14c [60];
  int iStack_110;
  int iStack_10c;
  undefined **ppuStack_100;
  undefined1 uStack_fc;
  int iStack_b8;
  undefined **ppuStack_b4;
  wchar_t awStack_b0 [28];
  undefined1 auStack_78 [6];
  undefined2 uStack_72;
  char acStack_70 [32];
  wchar_t awStack_50 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e415b9;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_18c;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_18c + -0x10));
  iVar5 = 0;
  piStack_188 = (int *)(in_ECX + 0x24);
  piStack_184 = (int *)(in_ECX + 0x80);
  iStack_4 = 0;
  do {
    iVar3 = Ordinal_5262(iVar5);
    cVar1 = *(char *)(in_ECX + 0x2d4);
    iStack_17c = iVar3;
    if ((iVar3 != 0) && (*piStack_188 == iVar3)) {
      Ordinal_5261(iVar5,&iStack_15c);
      iStack_b8 = iStack_15c;
      uStack_fc = 0;
      ppuStack_100 = vftable;
      ppuStack_b4 = ppuStack_158;
      DyconetIdentifier::vf00_dup();
      if ((*piStack_184 != iStack_b8) || ((undefined **)piStack_184[1] != ppuStack_b4)) {
        iStack_178 = iVar5;
        FUN_00630570(&iStack_178);
      }
    }
    iVar2 = *piStack_188;
    if (((iVar2 == 1) && (iVar3 == 2)) && (cVar1 == '\0')) {
      iStack_16c = iVar5;
      ctor_dtor(&iStack_16c);
    }
    else if (((iVar2 == 2) && (iVar3 == 1)) && (cVar1 == '\0')) {
      iStack_174 = iVar5;
      ctor_dtor(&iStack_174);
    }
    else if (iVar2 != iVar3) {
      cStack_189 = '\0';
      if (((*(uint *)(in_ECX + 0x2d0) < 4) && (cVar1 == '\0')) &&
         (*(int *)(in_ECX + 0x2d0) == iVar5)) {
        cStack_189 = '\x01';
      }
      if (iVar2 != 0) {
        iStack_168 = iVar5;
        FUN_00630570(&iStack_168);
      }
      if (iVar3 != 0) {
        Ordinal_5261(iVar5,auStack_164);
        iStack_10c = iStack_168;
        auStack_154[0] = 0;
        ppuStack_158 = vftable;
        iStack_110 = iStack_16c;
        DyconetIdentifier::vf00_dup();
        Ordinal_5263(iVar5,auStack_78,0x20);
        sVar4 = strnlen(acStack_70,0x20);
        mbstowcs_s((size_t *)auStack_154,awStack_50,0x20,acStack_70,sVar4 + 1);
        awStack_50[sVar4] = L'\0';
        memset(awStack_b0,0,0x40);
        wcsncpy_s(awStack_b0,0x20,awStack_50,0x1f);
        uStack_72 = 0;
        puVar6 = DAT_01279fec;
        if (DAT_01279fec == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_01279fec == (undefined *)0x0) {
            if ((DAT_01279fe8 & 1) == 0) {
              DAT_01279fe8 = DAT_01279fe8 | 1;
              iStack_4._0_1_ = 1;
              FUN_00633920(1,"network:status");
              iStack_4 = (uint)iStack_4._1_3_ << 8;
            }
            DAT_01279fec = &DAT_01279fdc;
          }
          puVar6 = DAT_01279fec;
          FUN_00633280();
          ::w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
          if (acStack_14c[0] == '\0') {
            (*(code *)*puStack_150)();
          }
          FUN_006337a0(puVar6,"signing in user index=%d, identifier=%s, gamertag=%S",iVar5,
                       acStack_14c,awStack_b0);
        }
        iStack_180 = iVar5;
        FUN_00630620(&iStack_180,iStack_17c,&puStack_150,awStack_b0,0);
      }
      if ((cStack_189 != '\0') && (*piStack_188 != 0)) {
        iStack_170 = iVar5;
        ctor_dtor(&iStack_170);
      }
    }
    piStack_188 = piStack_188 + 1;
    piStack_184 = piStack_184 + 0x14;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  FUN_006320c0();
  iStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_18c);
  return;
}



// 00630c70  FUN_00630c70

void FUN_00630c70(void)

{
  char *in_ECX;
  int iVar1;
  int *piVar2;
  
  if (*in_ECX != '\0') {
    Netlib::UserIdentifier::ctor_dtor();
    *in_ECX = '\0';
  }
  piVar2 = &DAT_0153cdc0;
  do {
    if (*piVar2 != 0) {
      FUN_0063ba60();
    }
    piVar2 = piVar2 + 1;
  } while ((int)piVar2 < 0x153cdd0);
  if (in_ECX[0x2e8] != '\0') {
    in_ECX[0x2e8] = '\0';
    piVar2 = (int *)(in_ECX + 0x2f8);
    iVar1 = 2;
    do {
      if (*piVar2 != 0) {
        if (piVar2[-3] == 0x3e5) {
          in_ECX[0x2e8] = '\x01';
        }
        else {
          CloseHandle((HANDLE)*piVar2);
          *piVar2 = 0;
        }
      }
      piVar2 = piVar2 + 7;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (3 < *(uint *)(in_ECX + 0x1c)) {
    in_ECX[0x2e0] = '\0';
  }
  return;
}



// 00630f40  FUN_00630f40

void FUN_00630f40(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e4161a;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  local_4 = 2;
  _eh_vector_destructor_iterator_
            ((void *)(in_ECX + 0x15198),0xab020,4,(_func_void_void_ptr *)&LAB_00667020);
  local_4._0_1_ = 1;
  FUN_00663d00(uVar1);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00663d00();
  local_4 = 0xffffffff;
  FUN_0065eb00();
  ExceptionList = local_c;
  return;
}



// 00630fd0  FUN_00630fd0

void FUN_00630fd0(void)

{
  undefined1 *in_ECX;
  
  Ordinal_5311();
  Ordinal_2();
  Ordinal_52();
  w_Ordinal_5003();
  FUN_0065ebe0();
  *in_ECX = 0;
  return;
}



// 00631000  FUN_00631000

undefined * FUN_00631000(void)

{
  return &DAT_0127a0e8;
}



// 00631010  FUN_00631010

void FUN_00631010(void)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined *puVar8;
  char *pcVar9;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  uint uStack_14;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4166a;
  local_c = ExceptionList;
  local_10 = (void *)(DAT_01106d90 ^ (uint)&uStack_38);
  ExceptionList = &local_c;
  uVar2 = Ordinal_73((int)&uStack_38 + 4,DAT_01106d90 ^ (int)register0x00000010 - 0x48U);
  if (uVar2 == 0) goto LAB_0063133e;
  if (*(char *)(in_ECX + 0xb) != '\0') {
    uVar3 = 0x24;
    pbVar5 = (byte *)(in_ECX + 0xc);
    pbVar6 = (byte *)&uStack_38;
    do {
      if (*(int *)pbVar6 != *(int *)pbVar5) goto LAB_00631088;
      uVar3 = uVar3 - 4;
      pbVar5 = pbVar5 + 4;
      pbVar6 = pbVar6 + 4;
    } while (3 < uVar3);
    if (uVar3 == 0) {
LAB_006310e5:
      iVar4 = 0;
    }
    else {
LAB_00631088:
      iVar7 = (uint)*pbVar6 - (uint)*pbVar5;
      if (iVar7 == 0) {
        if (uVar3 == 1) goto LAB_006310e5;
        iVar7 = (uint)pbVar6[1] - (uint)pbVar5[1];
        if (iVar7 == 0) {
          if (uVar3 == 2) goto LAB_006310e5;
          iVar7 = (uint)pbVar6[2] - (uint)pbVar5[2];
          if (iVar7 == 0) {
            if ((uVar3 == 3) || (iVar7 = (uint)pbVar6[3] - (uint)pbVar5[3], iVar7 == 0))
            goto LAB_006310e5;
          }
        }
      }
      iVar4 = 1;
      if (iVar7 < 1) {
        iVar4 = -1;
      }
    }
    if (iVar4 == 0) goto LAB_0063133e;
  }
  puVar1 = (undefined4 *)(in_ECX + 0x30);
  *(undefined8 *)(in_ECX + 0x76) = uStack_38;
  *(undefined8 *)(in_ECX + 0x7e) = uStack_30;
  *(undefined8 *)(in_ECX + 0x86) = uStack_28;
  *(undefined8 *)(in_ECX + 0x8e) = uStack_20;
  *(undefined1 *)(in_ECX + 0x74) = 0;
  *(undefined1 *)(in_ECX + 0x75) = 0;
  *(undefined4 *)(in_ECX + 0x96) = uStack_18;
  *(undefined1 *)(in_ECX + 0x34) = 0;
  if (*(char *)(in_ECX + 0xb) == '\0') {
    puVar8 = DAT_0153b29c;
    if (DAT_0153b29c == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153b29c == (undefined *)0x0) {
        if ((DAT_0153b2ac & 2) == 0) {
          DAT_0153b2ac = DAT_0153b2ac | 2;
          puStack_8 = (undefined1 *)0x1;
          FUN_00633920(1,"network:status");
          puStack_8 = (undefined1 *)0xffffffff;
        }
        DAT_0153b29c = &DAT_0153b290;
      }
      puVar8 = DAT_0153b29c;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
      if (*(char *)(in_ECX + 0x34) == '\0') {
        (**(code **)*puVar1)();
      }
      pcVar9 = "local network address= %s";
      goto LAB_00631258;
    }
  }
  else {
    puVar8 = DAT_0153b2b0;
    if (DAT_0153b2b0 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153b2b0 == (undefined *)0x0) {
        if ((DAT_0153b2ac & 1) == 0) {
          DAT_0153b2ac = DAT_0153b2ac | 1;
          puStack_8 = (undefined1 *)0x0;
          FUN_00633920(1,"network:status");
          puStack_8 = (undefined1 *)0xffffffff;
        }
        DAT_0153b2b0 = &DAT_0153b2a0;
      }
      puVar8 = DAT_0153b2b0;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
      if (*(char *)(in_ECX + 0x34) == '\0') {
        (**(code **)*puVar1)();
      }
      pcVar9 = "local network address changed= %s";
LAB_00631258:
      FUN_006337a0(puVar8,pcVar9,in_ECX + 0x34);
    }
  }
  *(undefined8 *)(in_ECX + 0xc) = uStack_38;
  *(undefined8 *)(in_ECX + 0x14) = uStack_30;
  *(undefined8 *)(in_ECX + 0x1c) = uStack_28;
  *(undefined8 *)(in_ECX + 0x24) = uStack_20;
  *(undefined1 *)(in_ECX + 0xb) = 1;
  *(undefined4 *)(in_ECX + 0x2c) = uStack_18;
  if ((uVar2 & 0x8000) != 0) {
    puVar8 = DAT_0153b28c;
    if (DAT_0153b28c == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153b28c == (undefined *)0x0) {
        if ((DAT_0153b2ac & 4) == 0) {
          DAT_0153b2ac = DAT_0153b2ac | 4;
          puStack_8 = (undefined1 *)0x2;
          FUN_00633920(2,"network:status");
          puStack_8 = (undefined1 *)0xffffffff;
        }
        DAT_0153b28c = &DAT_0153b280;
      }
      puVar8 = DAT_0153b28c;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
      if (*(char *)(in_ECX + 0x34) == '\0') {
        (**(code **)*puVar1)();
      }
      FUN_006337a0(puVar8,
                   "Need to troubleshoot ethernet connection, XNetGetTiltleXnAddr returned 0x%x",
                   in_ECX + 0x34,uVar2);
    }
  }
LAB_0063133e:
  ExceptionList = local_10;
  __security_check_cookie(uStack_14 ^ (int)register0x00000010 - 0x3cU);
  return;
}



// 00631360  FUN_00631360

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
        puVar3 = DAT_0153b2c0;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        FUN_006337a0(puVar3,"local mac address= %s",puStack_44);
      }
      local_4 = 0xffffffff;
      FUN_0065eb00();
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_48);
  return;
}



// 00631550  AK::SoundEngine::RenderAudio_dup

void AK::SoundEngine::RenderAudio_dup(void)

{
  FUN_00658720();
  return;
}



// 00631560  FUN_00631560

void FUN_00631560(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e416fe;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = FUN_00658760(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
  if (0x14 < uVar1) {
    puVar2 = DAT_0153b2e8;
    if (DAT_0153b2e8 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153b2e8 == (undefined *)0x0) {
        if ((DAT_0153b2e4 & 1) == 0) {
          DAT_0153b2e4 = DAT_0153b2e4 | 1;
          local_4 = 0;
          FUN_00633920(2,"network:status");
          local_4 = 0xffffffff;
        }
        DAT_0153b2e8 = &DAT_0153b2d8;
      }
      puVar2 = DAT_0153b2e8;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
      FUN_006337a0(puVar2,"global network lock held for too long (%dms)",uVar1);
    }
  }
  w_LeaveCriticalSection();
  ExceptionList = local_c;
  return;
}



// 006317a0  FUN_006317a0

void FUN_006317a0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x16);
  return;
}



// 006317e0  FUN_006317e0

void FUN_006317e0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x10);
  return;
}



// 00631820  FUN_00631820

void FUN_00631820(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x1e);
  return;
}



// 00631840  FUN_00631840

void FUN_00631840(byte param_1)

{
  FUN_00667ce0();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00631870  FUN_00631870

void FUN_00631870(byte param_1)

{
  w_CryptReleaseContext();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 006318a0  FUN_006318a0

void FUN_006318a0(void)

{
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41728;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00658720(DAT_01106d90 ^ (uint)auStack_10);
  local_4 = 0;
  if (DAT_0153cb1c != 0) {
    FUN_00638400();
  }
  Netlib::UserIdentifier::ctor_dtor();
  FUN_00661a00();
  FUN_006622e0();
  FUN_00662c00();
  FUN_00636b40();
  local_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// 00631930  FUN_00631930

void FUN_00631930(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined1 auStack_44 [3];
  bool local_41;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_10;
  char local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  uint local_4;
  
  pcVar7 = rand_exref;
  local_4 = DAT_01106d90 ^ (uint)auStack_44;
  local_30 = param_1;
  uVar2 = rand();
  local_20 = *(uint *)(param_1 + 0x18);
  local_38 = 0;
  local_3c = uVar2 % 100 + 1;
  local_34 = *(uint *)(param_1 + 0x14);
  if (local_3c == 0) {
LAB_00631d2b:
    __security_check_cookie(local_4 ^ (uint)auStack_44);
    return;
  }
  do {
    local_2c = *(undefined4 *)(param_1 + 0x14);
    iVar3 = (*pcVar7)();
    uVar4 = (*pcVar7)();
    uVar5 = (*pcVar7)();
    uVar6 = (*pcVar7)();
    uVar2 = rand();
    local_41 = false;
    local_40 = rand();
    local_40 = local_40 % 0xb;
    switch(local_40) {
    case 0:
      uVar2 = 0x40;
      break;
    case 2:
      uVar2 = 0x20;
      break;
    case 3:
      uVar2 = uVar2 & 0x1f;
      goto LAB_00631a39;
    case 4:
      uVar2 = 0x10;
      break;
    case 5:
      uVar2 = uVar2 & 0xf;
      goto LAB_00631a39;
    case 6:
      uVar2 = 8;
      break;
    case 7:
      uVar2 = uVar2 & 7;
      goto LAB_00631a39;
    case 8:
      uVar2 = uVar2 & 0x1f;
      local_41 = true;
LAB_00631a39:
      uVar2 = uVar2 + 1;
      break;
    case 9:
      uVar2 = 1;
      break;
    case 10:
      uVar2 = local_3c;
    case 1:
      uVar2 = uVar2 & 0x3f;
      goto LAB_00631a39;
    }
    uVar9 = __aullshr();
    uVar8 = (uVar6 | uVar5 << 0x10) & (uint)uVar9;
    uVar4 = ((int)uVar6 >> 0x1f |
            ((int)uVar5 >> 0x1f | (uVar4 | iVar3 << 0x10) >> 0x10) << 0x10 |
            (uVar5 | uVar4 << 0x10) >> 0x10) & (uint)((ulonglong)uVar9 >> 0x20);
    if ((local_41 != false) &&
       (uVar9 = __allshl(),
       ((uint)uVar9 & uVar8) != 0 || ((uint)((ulonglong)uVar9 >> 0x20) & uVar4) != 0)) {
      uVar9 = __allshl();
      uVar8 = uVar8 | (uint)uVar9;
      uVar4 = uVar4 | (uint)((ulonglong)uVar9 >> 0x20);
    }
    param_1 = local_30;
    iVar3 = *(int *)(local_30 + 4);
    if (iVar3 != 3) {
      uVar8 = 0;
      uVar4 = 0;
    }
    cVar1 = (char)uVar8;
    local_10 = uVar4;
    switch(local_40) {
    case 0:
      local_28 = uVar8;
      local_24 = uVar4;
      if (iVar3 == 2) {
        FUN_0065d3a0(&local_28);
      }
      else {
        FUN_0065d2f0(&local_28);
      }
      break;
    case 1:
      local_1c = uVar8;
      local_18 = uVar4;
      if (iVar3 == 2) {
        FUN_0065d760(&local_1c,uVar2);
      }
      else {
        FUN_0065d800(&local_1c,uVar2);
      }
      break;
    case 2:
      if (iVar3 == 2) {
        local_40 = uVar8;
        FUN_0065d2a0(&local_40);
      }
      else {
        local_40 = uVar8;
        FUN_0065d250(&local_40);
      }
      break;
    case 3:
      if (iVar3 == 2) {
        local_40 = uVar8;
        FUN_0065d6a0(&local_40,uVar2);
      }
      else {
        local_40 = uVar8;
        FUN_0065d700(&local_40,uVar2);
      }
      break;
    case 4:
      local_40 = uVar8 & 0xffff;
      if (iVar3 == 2) {
        FUN_0065d480(&local_40);
      }
      else {
        FUN_0065d440(&local_40);
      }
      break;
    case 5:
      local_40 = uVar8 & 0xffff;
      if (iVar3 == 2) {
        FUN_0065d610(&local_40,uVar2);
      }
      else {
        FUN_0065d660(&local_40,uVar2);
      }
      break;
    case 6:
      if (iVar3 == 2) {
        local_41 = (bool)cVar1;
        FUN_0065d500(&local_41);
      }
      else {
        local_41 = (bool)cVar1;
        FUN_0065d4c0(&local_41);
      }
      break;
    case 7:
      if (iVar3 == 2) {
        local_41 = (bool)cVar1;
        FUN_0065d580(&local_41,uVar2);
      }
      else {
        local_41 = (bool)cVar1;
        FUN_0065d5d0(&local_41,uVar2);
      }
      break;
    case 8:
      if (iVar3 == 2) {
        local_40 = uVar8;
        FUN_0065da30(&local_40,uVar2);
      }
      else {
        local_40 = uVar8;
        FUN_0065da80(&local_40,uVar2);
      }
      break;
    case 9:
      local_41 = uVar8 != 0 || uVar4 != 0;
      if (iVar3 == 2) {
        FUN_0065cca0(&local_41);
      }
      else {
        FUN_0065cc60(&local_41);
      }
      break;
    case 10:
      local_b = (undefined1)(uVar8 >> 8);
      local_a = (undefined1)(uVar8 >> 0x10);
      local_9 = (undefined1)(uVar8 >> 0x18);
      local_10._0_1_ = (undefined1)uVar4;
      local_8 = (undefined1)local_10;
      local_7 = (undefined1)(uVar4 >> 8);
      local_6 = (undefined1)(uVar4 >> 0x10);
      local_5 = (undefined1)(uVar4 >> 0x18);
      local_c = cVar1;
      if (iVar3 == 2) {
        FUN_0065e0b0(&local_c,uVar2);
      }
      else {
        FUN_0065e110(&local_c,uVar2);
      }
    }
    local_34 = local_34 + uVar2;
    if (local_20 < local_34) {
      if (*(int *)(param_1 + 4) == 3) {
        FUN_0065dfc0(local_2c);
      }
      goto LAB_00631d2b;
    }
    local_38 = local_38 + 1;
    if (local_3c <= local_38) {
      __security_check_cookie(local_4 ^ (uint)auStack_44);
      return;
    }
    pcVar7 = rand_exref;
  } while( true );
}



// 00631da0  FUN_00631da0

void FUN_00631da0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_44 [2];
  undefined1 auStack_42 [54];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41758;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_44 + -8);
  ExceptionList = &local_c;
  uVar2 = rand();
  Netlib::Bitstream::ctor_dtor(uVar2 % 800 + 1,uVar2 % 800 + 0x11,0);
  local_4 = 0;
  srand(param_1);
  Netlib::Bitstream::vf03(0);
  FUN_00631930(local_44,uVar1);
  Netlib::Bitstream::vf04();
  srand(param_1);
  Netlib::Bitstream::vf05();
  FUN_00631930(local_44);
  FUN_0065d1c0();
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00631e90  Netlib::NetworkAddress::ctor_dtor

void Netlib::NetworkAddress::ctor_dtor(void)

{
  undefined1 *puVar1;
  undefined1 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e417aa;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 5;
  *(undefined ***)(in_ECX + 0x30) = vftable;
  in_ECX[0x74] = 1;
  in_ECX[0x34] = 0;
  in_ECX[0x9c] = 1;
  *(undefined8 *)(in_ECX + 0x9d) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 2;
  *(undefined2 *)(in_ECX + 0xac) = 0;
  *(undefined2 *)(in_ECX + 0xae) = 0;
  *(undefined1 **)(in_ECX + 0xb0) = in_ECX + 0xae;
  local_4 = 0;
  PortAddress::ctor_dtor("broadcast",1);
  puVar1 = in_ECX + 0xa928;
  local_4._0_1_ = 1;
  PortAddress::ctor_dtor("trunk",0);
  local_4 = CONCAT31(local_4._1_3_,2);
  _eh_vector_constructor_iterator_
            (in_ECX + 0x15198,0xab020,4,(_func_void_void_ptr *)&LAB_006671a0,
             (_func_void_void_ptr *)&LAB_00667020);
  *(undefined4 *)(in_ECX + 0x2c1220) = 0;
  *(undefined4 *)(in_ECX + 0x2c1224) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x2c122c) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x2c1228) = 0;
  *(undefined4 *)(in_ECX + 0x2c1234) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x2c1230) = 0;
  *in_ECX = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined1 **)(in_ECX + 0x15198) = puVar1;
  *(undefined4 *)(in_ECX + 0x1519c) = 0;
  *(undefined4 *)(in_ECX + 0xc01bc) = 1;
  *(undefined1 **)(in_ECX + 0xc01b8) = puVar1;
  *(undefined4 *)(in_ECX + 0x16b1dc) = 2;
  *(undefined1 **)(in_ECX + 0x16b1d8) = puVar1;
  *(undefined4 *)(in_ECX + 0x2161fc) = 3;
  *(undefined1 **)(in_ECX + 0x2161f8) = puVar1;
  *(undefined4 *)(in_ECX + 0x2c1218) = 0;
  *(undefined4 *)(in_ECX + 0x2c121c) = 0;
  in_ECX[0xb] = 0;
  ExceptionList = local_c;
  return;
}



// 00631ff0  FUN_00631ff0

void FUN_00631ff0(undefined1 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 *in_ECX;
  undefined1 auStackY_240 [128];
  undefined1 local_1a8 [4];
  undefined1 local_1a4;
  undefined2 uStack_198;
  undefined1 auStack_196 [382];
  uint uStack_18;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_1a8;
  in_ECX[8] = param_1;
  puVar1 = (undefined4 *)FUN_00633130();
  *(undefined4 *)(in_ECX + 4) = *puVar1;
  w_memset();
  local_1a4 = 0xd;
  Ordinal_51();
  uStack_198 = 0;
  memset(auStack_196,0,0x18e);
  Ordinal_1();
  uVar2 = Ordinal_38();
  Ordinal_84(uVar2);
  Ordinal_5310();
  *(undefined4 *)(in_ECX + 0xa8) = 1;
  *in_ECX = 1;
  __security_check_cookie(uStack_18 ^ (uint)(auStackY_240 + 0x84));
  return;
}



// 006320c0  FUN_006320c0

void FUN_006320c0(void)

{
  int iVar1;
  undefined *puVar2;
  undefined1 auStack_118 [2];
  undefined1 auStack_116 [2];
  DWORD local_114;
  CHAR local_110 [256];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e417e9;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_118;
  ExceptionList = &local_c;
  FUN_00658720(DAT_01106d90 ^ (uint)(auStack_118 + -4));
  iVar1 = 0;
  local_4 = 0;
  if ((DAT_01279ff8 == '\0') && (*(uint *)(DAT_01279fd8 + 0x20) < 4)) {
    iVar1 = (&DAT_0153cdc0)[*(int *)(DAT_01279fd8 + 0x20)];
  }
  local_114 = 0x100;
  w_memset(local_110,0,0x100);
  GetComputerNameA(local_110,&local_114);
  if (iVar1 == 0) {
    FUN_0065ed60(&DAT_0127a0ec,"%s#nouser",local_110);
  }
  else {
    FUN_0065ed60(&DAT_0127a0ec,"%s#%S",local_110,iVar1 + 0x58);
  }
  puVar2 = DAT_0153b2fc;
  if (DAT_0153b2fc == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153b2fc == (undefined *)0x0) {
      if ((DAT_0153b2f8 & 1) == 0) {
        DAT_0153b2f8 = DAT_0153b2f8 | 1;
        local_4._0_1_ = 1;
        FUN_00633920(1,"network:status");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_0153b2fc = &DAT_0153b2ec;
    }
    puVar2 = DAT_0153b2fc;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,"machine moniker=%s",DAT_0127a0f0);
  }
  local_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_118);
  return;
}



// 00632250  FUN_00632250

undefined2 * FUN_00632250(void)

{
  if (DAT_0127a0ec == 0) {
    FUN_006320c0();
  }
  return &DAT_0127a0ec;
}



// 00632270  FUN_00632270

undefined1 FUN_00632270(void)

{
  undefined1 uVar1;
  int iVar2;
  int in_ECX;
  undefined *puVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4185d;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00658720(DAT_01106d90 ^ (int)register0x00000010 - 0x2cU);
  local_4 = 0;
  FUN_006399e0();
  FUN_006379d0();
  FUN_0065ee30();
  *(undefined1 *)(in_ECX + 9) = 1;
  *(undefined4 *)(in_ECX + 0x2c1228) = 0;
  *(undefined4 *)(in_ECX + 0x2c122c) = 0x80000000;
  FUN_0065f670(in_ECX + 0xa928,in_ECX + 0xb8);
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x1c,0x1e);
  local_c._0_1_ = 1;
  if (iVar2 != 0) {
    FUN_0064df90();
  }
  uStack_18 = DAT_01279fd4;
  local_c = (void *)((uint)local_c._1_3_ << 8);
  uStack_1c = DAT_01279fd0;
  Netlib::PortAddress::ctor_dtor(&uStack_1c,&DAT_010f55f8);
  puVar3 = DAT_0153b330;
  if (DAT_0153b330 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153b330 == (undefined *)0x0) {
      if ((DAT_0153b32c & 1) == 0) {
        DAT_0153b32c = DAT_0153b32c | 1;
        local_c._0_1_ = 2;
        FUN_00633920(1,"network:status");
        local_c = (void *)((uint)local_c._1_3_ << 8);
      }
      DAT_0153b330 = &DAT_0153b320;
    }
    puVar3 = DAT_0153b330;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    FUN_006337a0(puVar3,"opened broadcast sprocket");
  }
  Netlib::PortAddress::ctor_dtor(&uStack_1c,&DAT_010f55f8);
  puVar3 = DAT_0153b31c;
  if (DAT_0153b31c == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153b31c == (undefined *)0x0) {
      if ((DAT_0153b32c & 2) == 0) {
        DAT_0153b32c = DAT_0153b32c | 2;
        local_c._0_1_ = 3;
        FUN_00633920(1,"network:status");
        local_c = (void *)((uint)local_c._1_3_ << 8);
      }
      DAT_0153b31c = &DAT_0153b310;
    }
    puVar3 = DAT_0153b31c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    FUN_006337a0(puVar3,"opened directed sprocket");
  }
  puVar3 = DAT_0153b30c;
  if (DAT_0153b30c == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153b30c == (undefined *)0x0) {
      if ((DAT_0153b32c & 4) == 0) {
        DAT_0153b32c = DAT_0153b32c | 4;
        local_c._0_1_ = 4;
        FUN_00633920(1,"network:status");
        local_c = (void *)((uint)local_c._1_3_ << 8);
      }
      DAT_0153b30c = &DAT_0153b300;
    }
    puVar3 = DAT_0153b30c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    FUN_006337a0(puVar3,"networking started");
  }
  uVar1 = *(undefined1 *)(in_ECX + 9);
  local_c = (void *)0xffffffff;
  FUN_00631560();
  ExceptionList = pvStack_14;
  return uVar1;
}



// 006324f0  FUN_006324f0

void FUN_006324f0(byte param_1)

{
  PCNetwork::PartyConnection::vf0C_dup();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00632520  FUN_00632520

undefined4 FUN_00632520(int *param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *param_1;
  if (iVar2 != 3) {
    if (iVar2 == 0) {
      iVar2 = FUN_00631010();
      if (*(char *)(iVar2 + 0x44) != '\0') {
        return 0;
      }
      if (*(char *)(in_ECX + 0xa91c) == '\0') {
        return 0;
      }
      if (*(char *)(in_ECX + 0x1518c) == '\0') {
        return 0;
      }
      uVar1 = *(uint *)(DAT_01279fd8 + 0x20);
    }
    else {
      if (iVar2 != 1) {
        return 0;
      }
      iVar2 = FUN_00631010();
      if (*(char *)(iVar2 + 0x44) != '\0') {
        return 0;
      }
      if (*(char *)(in_ECX + 0xa91c) == '\0') {
        return 0;
      }
      if (*(char *)(in_ECX + 0x1518c) == '\0') {
        return 0;
      }
      if (*(int *)(DAT_0153cb1c + 0x14) != 9) {
        return 0;
      }
      uVar1 = *(uint *)(DAT_01279fd8 + 0x1c);
    }
    if (3 < uVar1) {
      return 0;
    }
  }
  return 1;
}



// 006325a0  w_timeGetTime

DWORD * w_timeGetTime(DWORD *param_1)

{
  DWORD DVar1;
  
  DVar1 = timeGetTime();
  *param_1 = DVar1;
  param_1[1] = 0;
  return param_1;
}



// 006325c0  FUN_006325c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_006325c0(int *param_1)

{
  int iVar1;
  bool bVar2;
  LARGE_INTEGER local_10;
  LARGE_INTEGER local_8;
  
  local_10.s.LowPart = 0;
  local_10.s.HighPart = 0;
  QueryPerformanceFrequency(&local_10);
  QueryPerformanceCounter(&local_8);
  bVar2 = local_8.s.LowPart < _DAT_01279ff0;
  local_8.s.LowPart = local_8.s.LowPart - _DAT_01279ff0;
  local_8.s.HighPart = (local_8.s.HighPart - _DAT_01279ff4) - (uint)bVar2;
  iVar1 = FUN_009899c0();
  *param_1 = iVar1;
  param_1[1] = iVar1 >> 0x1f;
  return param_1;
}



// 00632630  FUN_00632630

undefined4 * FUN_00632630(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined1 local_8 [8];
  
  bVar3 = DAT_0153b258 != 0;
  *param_1 = 0;
  param_1[1] = 0x80000000;
  if (bVar3) {
    puVar2 = (undefined4 *)FUN_00641480(local_8);
    uVar1 = puVar2[1];
    *param_1 = *puVar2;
    param_1[1] = uVar1;
  }
  return param_1;
}



// 00632670  FUN_00632670

void FUN_00632670(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined1 local_8 [8];
  
  if ((*(int *)(in_ECX + 0x2c1218) == 0) || (*(int *)(*(int *)(in_ECX + 0x2c1218) + 0x68) != 7)) {
    *(undefined4 *)(in_ECX + 0x2c1220) = 0;
    *(undefined4 *)(in_ECX + 0x2c1224) = 0x80000000;
    return;
  }
  puVar1 = (undefined4 *)FUN_00641480(local_8);
  *(undefined4 *)(in_ECX + 0x2c1220) = *puVar1;
  *(undefined4 *)(in_ECX + 0x2c1224) = puVar1[1];
  return;
}



// 006326c0  FUN_006326c0

void FUN_006326c0(undefined4 param_1)

{
  DWORD DVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x2c1218) != 0) && (*(int *)(*(int *)(in_ECX + 0x2c1218) + 0x68) == 7)) {
    Netlib::PortAddress::ctor_dtor(param_1);
  }
  if ((*(int *)(in_ECX + 0x2c121c) != 0) && (*(int *)(*(int *)(in_ECX + 0x2c121c) + 0x68) == 7)) {
    Netlib::PortAddress::ctor_dtor(param_1);
  }
  DVar1 = timeGetTime();
  *(DWORD *)(in_ECX + 0x2c1230) = DVar1;
  *(undefined4 *)(in_ECX + 0x2c1234) = 0;
  *(undefined4 *)(in_ECX + 0x2c1238) = param_1;
  return;
}



// 00632720  FUN_00632720

void FUN_00632720(void)

{
  int in_ECX;
  int iVar1;
  uint uVar2;
  
  iVar1 = in_ECX + 0x15198;
  for (uVar2 = 0; uVar2 < 4; uVar2 = uVar2 + 1) {
    if (*(char *)(iVar1 + 0xab010) != '\0') {
      Netlib::PortAddress::ctor_dtor();
    }
    iVar1 = iVar1 + 0xab020;
  }
  if (((*(int *)(in_ECX + 0x2c1230) != 0) || (*(int *)(in_ECX + 0x2c1234) != -0x80000000)) &&
     (*(int *)(in_ECX + 0x2c1238) != 0)) {
    FUN_006326c0(0);
  }
  return;
}



// 00632780  FUN_00632780

void FUN_00632780(void)

{
  char cVar1;
  int *local_8;
  int iStack_4;
  
  cVar1 = FUN_00663980(&local_8);
  while (cVar1 != '\0') {
    (**(code **)(*local_8 + 0x14))();
    FUN_0065f690(local_8);
    FUN_0065d1c0();
    if (local_8 != (int *)0x0) {
      (**(code **)*local_8)(1);
    }
    cVar1 = FUN_00663980(&local_8);
  }
  cVar1 = FUN_00663980(&local_8);
  while (cVar1 != '\0') {
    (**(code **)(*local_8 + 0x14))();
    iStack_4 = -0x80000000;
    FUN_0062f7e0(&iStack_4);
    if (iStack_4 == DAT_010f5600) {
      Netlib::TrunkPortAddress::ctor_dtor(local_8);
    }
    else {
      FUN_0065f690(local_8);
    }
    FUN_0065d1c0();
    if (local_8 != (int *)0x0) {
      (**(code **)*local_8)(1);
    }
    cVar1 = FUN_00663980(&local_8);
  }
  return;
}



// 006328a0  FUN_006328a0

void FUN_006328a0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  int aiStack_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4189e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00658720(DAT_01106d90 ^ (uint)aiStack_14);
  local_4 = 0;
  DAT_01279ff8 = 1;
  timeBeginPeriod(1);
  (**(code **)(*DAT_0153caa8 + 4))();
  FUN_00633280();
  FUN_00633830();
  pvVar4 = (void *)0x10;
  uVar3 = 4;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(4);
  local_c._0_1_ = 1;
  if (iVar1 != 0) {
    w_CryptAcquireContextA(uVar3,pvVar4,iVar1);
  }
  uVar2 = 0x16;
  uVar3 = 0x20;
  local_c = (void *)((uint)local_c._1_3_ << 8);
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x20,0x16);
  aiStack_14[0]._0_1_ = 2;
  if (iVar1 != 0) {
    FUN_00667cb0(uVar3,uVar2,iVar1);
  }
  aiStack_14[0] = (uint)aiStack_14[0]._1_3_ << 8;
  FUN_00662ca0();
  FUN_00631ff0(local_c,local_4);
  FUN_00663340();
  FUN_006399c0();
  FUN_006394d0(puStack_8);
  FUN_0065ff60();
  FUN_00661270();
  FUN_00633b20();
  Netlib::TransactionClass<Netlib::InitializeDyconetHiveTransaction>::ctor_dtor();
  DAT_01279ff8 = 0;
  QueryPerformanceCounter((LARGE_INTEGER *)&DAT_01279ff0);
  aiStack_14[0] = -1;
  FUN_00631560();
  ExceptionList = pvVar4;
  return;
}



// 006329f0  FUN_006329f0

void FUN_006329f0(void)

{
  uint uVar1;
  DWORD DVar2;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e418c8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_16 + -6);
  ExceptionList = &local_c;
  if ((((DAT_0127a049 != '\0') && ((DAT_0153b258 != 0 || (DAT_0153b25c != 0)))) &&
      ((DVar2 = timeGetTime(), DAT_0153b268 != 0 || (DAT_0153b26c != -0x80000000)))) &&
     (799 < DVar2 - DAT_0153b268)) {
    if ((((DAT_0153b270 != 0) || (DAT_0153b274 != -0x80000000)) &&
        (DVar2 - DAT_0153b270 < DAT_0153b278)) && (DAT_0153b278 != DVar2 - DAT_0153b270)) {
      ExceptionList = local_c;
      return;
    }
    FUN_00658720(uVar1);
    local_4 = 0;
    FUN_006326c0(5000);
    local_4 = 0xffffffff;
    FUN_00631560();
  }
  ExceptionList = local_c;
  return;
}



// 00632ad0  FUN_00632ad0

void FUN_00632ad0(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  undefined *puVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e418fe;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0xa91c) != '\0') {
    FUN_00664ab0(uVar2);
  }
  if (*(char *)(in_ECX + 0x1518c) != '\0') {
    FUN_00664ab0(uVar2);
  }
  iVar1 = DAT_0153ceb4;
  if (DAT_0153ceb4 != 0) {
    PCNetwork::PartyConnection::vf0C_dup();
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar1,0x1e);
  }
  FUN_0065f4b0();
  FUN_0065ee40();
  FUN_006379e0();
  FUN_006399f0();
  *(undefined1 *)(in_ECX + 0x9c) = 1;
  *(undefined8 *)(in_ECX + 0x9d) = 0;
  *(undefined1 *)(in_ECX + 0x74) = 1;
  *(undefined1 *)(in_ECX + 0x34) = 0;
  FUN_0065ebe0();
  *(undefined1 *)(in_ECX + 9) = 0;
  *(undefined1 *)(in_ECX + 10) = 0;
  puVar3 = DAT_0153b344;
  if (DAT_0153b344 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153b344 == (undefined *)0x0) {
      if ((DAT_0153b340 & 1) == 0) {
        DAT_0153b340 = DAT_0153b340 | 1;
        uStack_4 = 0;
        FUN_00633920(1,"network:status");
        uStack_4 = 0xffffffff;
      }
      DAT_0153b344 = &DAT_0153b334;
    }
    puVar3 = DAT_0153b344;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    FUN_006337a0(puVar3,"networking shutdown");
  }
  ExceptionList = local_c;
  return;
}



// 00632c30  FUN_00632c30

void FUN_00632c30(void)

{
  uint uVar1;
  DWORD DVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  undefined *puVar5;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4193c;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  DVar2 = timeGetTime();
  if (((*(int *)(in_ECX + 0x2c1228) != 0) || (*(int *)(in_ECX + 0x2c122c) != -0x80000000)) &&
     (uVar4 = DVar2 - *(int *)(in_ECX + 0x2c1228), 0xfa < uVar4)) {
    puVar5 = DAT_0153b368;
    if (DAT_0153b368 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153b368 == (undefined *)0x0) {
        if ((DAT_0153b364 & 1) == 0) {
          DAT_0153b364 = DAT_0153b364 | 1;
          local_4 = 0;
          FUN_00633920(2,"network:status");
          local_4 = 0xffffffff;
        }
        DAT_0153b368 = &DAT_0153b358;
      }
      puVar5 = DAT_0153b368;
      FUN_00633280(uVar1);
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
      FUN_006337a0(puVar5,"network service interval has been too long (%d ms)",uVar4);
    }
    if ((*(int *)(in_ECX + 0x2c1230) != 0) || (*(int *)(in_ECX + 0x2c1234) != -0x80000000)) {
      uVar3 = DVar2 - *(int *)(in_ECX + 0x2c1230);
      if ((uVar3 < *(uint *)(in_ECX + 0x2c1238)) && (*(uint *)(in_ECX + 0x2c1238) != uVar3))
      goto LAB_00632dc9;
    }
    puVar5 = DAT_0153b354;
    if (DAT_0153b354 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153b354 == (undefined *)0x0) {
        if ((DAT_0153b364 & 2) == 0) {
          DAT_0153b364 = DAT_0153b364 | 2;
          local_4 = 1;
          FUN_00633920(2,"network:status");
          local_4 = 0xffffffff;
        }
        DAT_0153b354 = &DAT_0153b348;
      }
      puVar5 = DAT_0153b354;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
      FUN_006337a0(puVar5,"went too long (%ums) without a service and without an active keep alive",
                   uVar4,0);
    }
  }
LAB_00632dc9:
  *(DWORD *)(in_ECX + 0x2c1228) = DVar2;
  *(undefined4 *)(in_ECX + 0x2c122c) = 0;
  FUN_00647050();
  FUN_006379f0();
  FUN_0065f100();
  if (*(char *)(in_ECX + 10) != '\0') {
    FUN_00632ad0();
  }
  ExceptionList = local_c;
  return;
}



// 00632e20  FUN_00632e20

void FUN_00632e20(void)

{
  int iVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41968;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00658720(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0;
  DAT_01279ff9 = 1;
  if (DAT_0127a049 != '\0') {
    DAT_0127a04a = 1;
    FUN_00632c30();
  }
  Netlib::TransactionClass<Netlib::InitializeDyconetHiveTransaction>::ctor_dtor();
  FUN_00636b00();
  FUN_006619e0();
  FUN_00660bd0();
  FUN_006395a0();
  FUN_006399d0();
  FUN_00663350();
  Ordinal_5311();
  Ordinal_2();
  Ordinal_52();
  w_Ordinal_5003();
  FUN_0065ebe0();
  DAT_0127a040 = 0;
  FUN_00662cb0();
  iVar1 = FUN_006678f0();
  if (iVar1 != 0) {
    iVar1 = FUN_006678f0();
    if (iVar1 != 0) {
      FUN_00667ce0();
      (**(code **)(*DAT_0153caa8 + 0x10))(iVar1,0x16);
    }
  }
  iVar1 = DAT_0153df08;
  if (DAT_0153df08 != 0) {
    w_CryptReleaseContext();
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar1,0x10);
  }
  FUN_00633280();
  FUN_00633860();
  (**(code **)(*DAT_0153caa8 + 8))();
  timeEndPeriod(1);
  DAT_01279ff9 = 0;
  local_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// 00632fa0  w_Ordinal_5005

void w_Ordinal_5005(undefined4 param_1,undefined4 param_2)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    Ordinal_5005(param_1,param_2);
    in_ECX[1] = '\x01';
  }
  return;
}



// 00632fc0  w_Ordinal_5006

void w_Ordinal_5006(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 1) != '\0') {
    Ordinal_5006();
    *(undefined1 *)(in_ECX + 1) = 0;
  }
  return;
}



// 00632fe0  w_Ordinal_5007

void w_Ordinal_5007(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 1) == '\0') {
    return;
  }
  Ordinal_5007();
  return;
}



// 00632ff0  w_Ordinal_5002

void w_Ordinal_5002(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 1) == '\0') {
    return;
  }
  Ordinal_5002();
  return;
}



// 00633000  FUN_00633000

uint FUN_00633000(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint in_EAX;
  int iVar1;
  int in_ECX;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  ulonglong local_c;
  undefined4 local_4;
  
  if (*(char *)(in_ECX + 1) == '\0') {
    return in_EAX & 0xffffff00;
  }
  local_4 = 0;
  _local_14 = CONCAT44(param_3,param_2);
  local_c = (ulonglong)param_4;
  _local_1c = CONCAT44(param_1,0x1c);
  iVar1 = Ordinal_5001(&local_1c);
  if ((iVar1 == 0) && ((int)local_c != 0)) {
    return 1;
  }
  return 0;
}



// 00633080  w_Ordinal_5003

void w_Ordinal_5003(void)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    Ordinal_5003();
    *in_ECX = '\0';
  }
  return;
}



// 00633130  FUN_00633130

void FUN_00633130(undefined4 param_1,char param_2)

{
  LANGID LVar1;
  int iVar2;
  undefined1 *in_ECX;
  undefined4 *unaff_retaddr;
  ulonglong local_18 [2];
  undefined8 local_8;
  
  local_18[1] = 0;
  local_8 = 0;
  local_18[0] = 0x18;
  LVar1 = GetUserDefaultUILanguage();
  local_8 = CONCAT62(local_8._2_6_,LVar1);
  if (param_2 != '\0') {
    local_18[0] = local_18[0] | 0x200000000;
  }
  iVar2 = Ordinal_5000(local_18);
  if (-1 < iVar2) {
    *in_ECX = 1;
    *unaff_retaddr = 1;
    return;
  }
  if (iVar2 == -0x7ffbfce9) {
    *unaff_retaddr = 2;
    return;
  }
  if (iVar2 == -0x7ff8fffb) {
    *unaff_retaddr = 3;
    return;
  }
  *unaff_retaddr = 4;
  return;
}



// 00633210  FUN_00633210

void FUN_00633210(int *param_1,int param_2)

{
  for (; param_1 != (int *)0x0; param_1 = (int *)param_1[1]) {
    if ((char)param_1[0x82] != '\0') {
      param_1[0x83] = *(int *)(param_2 + 0x20c);
    }
    if (*param_1 != 0) {
      FUN_00633210(*param_1,param_1);
    }
  }
  return;
}



// 00633250  Netlib::Logger::ctor_dtor

void Netlib::Logger::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  DAT_0153b588 = in_ECX;
  return;
}



// 00633260  Netlib::Logger::ctor_dtor

void Netlib::Logger::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  DAT_0153b588 = 0;
  return;
}



// 00633280  FUN_00633280

undefined4 FUN_00633280(void)

{
  return DAT_0153b588;
}



// 00633290  FUN_00633290

bool FUN_00633290(void)

{
  return DAT_0153b588 != 0;
}



// 006332a0  w_EnterCriticalSection

void w_EnterCriticalSection(void)

{
  int in_ECX;
  
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(in_ECX + 4));
  return;
}



// 006332b0  w_LeaveCriticalSection

void w_LeaveCriticalSection(void)

{
  int in_ECX;
  
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(in_ECX + 4));
  return;
}



// 00633360  w_vsprintf_s

void w_vsprintf_s(char *param_1,char *param_2,char param_3)

{
  vsprintf_s(param_1,0x100,param_2,&param_3);
  return;
}



// 006333e0  FUN_006333e0

void FUN_006333e0(char *param_1,char *param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[0x83] = 3;
  *(undefined1 *)(in_ECX + 0x82) = 1;
  strncpy_s((char *)(in_ECX + 2),0x100,param_2,0x100);
  strncpy_s((char *)(in_ECX + 0x42),0x100,param_1,0x100);
  return;
}



// 00633440  FUN_00633440

void FUN_00633440(byte param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
    FUN_00633440(1);
  }
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00633490  FUN_00633490

void FUN_00633490(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x210,0x52);
  if (iVar1 == 0) {
    DAT_0153b58c = 0;
    uRam00000208 = 0;
    return;
  }
  DAT_0153b58c = FUN_006333e0(&DAT_00f0b108,&DAT_00f0b108);
  *(undefined1 *)(DAT_0153b58c + 0x208) = 0;
  return;
}



// 006334e0  FUN_006334e0

void FUN_006334e0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_0153b58c;
  if (DAT_0153b58c != (int *)0x0) {
    iVar1 = *DAT_0153b58c;
    while (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 4);
      FUN_00633440(1);
    }
    (**(code **)(*DAT_0153caa8 + 0x10))(piVar2,0x52);
  }
  DAT_0153b58c = (int *)0x0;
  return;
}



// 00633530  FUN_00633530

void FUN_00633530(char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  size_t sVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  char *_Str;
  int *local_208;
  char local_204;
  undefined1 local_203 [255];
  char local_104;
  undefined1 local_103 [255];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_208;
  cVar2 = *param_1;
  _Str = param_1;
  while ((cVar2 != '\0' && (cVar2 != ':'))) {
    pcVar1 = _Str + 1;
    _Str = _Str + 1;
    cVar2 = *pcVar1;
  }
  sVar3 = strnlen(param_1,0x7fffffff);
  sVar4 = strnlen(_Str,0x7fffffff);
  sVar3 = sVar3 - sVar4;
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(DAT_0153b588 + 4));
  for (iVar6 = *local_208; iVar6 != 0; iVar6 = *(int *)(iVar6 + 4)) {
    iVar5 = strncmp((char *)(iVar6 + 8),param_1,sVar3);
    if ((iVar5 == 0) && (*(char *)(iVar6 + 8 + sVar3) == '\0')) {
      if (iVar6 != 0) goto LAB_006336d3;
      break;
    }
  }
  local_204 = '\0';
  memset(local_203,0,0xff);
  local_104 = '\0';
  memset(local_103,0,0xff);
  strncpy_s(&local_204,0x100,param_1,sVar3);
  _strlwr_s(&local_204,0x100);
  sVar3 = strnlen((char *)(local_208 + 0x42),0x7fffffff);
  if (sVar3 == 0) {
    strncpy_s(&local_104,0x100,&local_204,0x100);
  }
  else {
    w_vsprintf_s(&local_104,"%s:%s",local_208 + 0x42,&local_204);
  }
  iVar6 = (**(code **)(*DAT_0153caa8 + 0xc))(0x210,0x52);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_006333e0(&local_104,&local_204);
  }
  *(int *)(iVar6 + 4) = *local_208;
  *(undefined1 *)(iVar6 + 0x208) = 1;
  *(undefined4 *)(iVar6 + 0x20c) = *(undefined4 *)(param_2 + 0x20c);
  *local_208 = iVar6;
LAB_006336d3:
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(DAT_0153b588 + 4));
  cVar2 = *_Str;
  do {
    if (cVar2 == '\0') {
LAB_00633700:
      __security_check_cookie(local_4 ^ (uint)&local_208);
      return;
    }
    if (cVar2 != ':') {
      if (*_Str != '\0') {
        FUN_00633530(_Str,iVar6);
      }
      goto LAB_00633700;
    }
    cVar2 = _Str[1];
    _Str = _Str + 1;
  } while( true );
}



// 006337a0  FUN_006337a0

void FUN_006337a0(int param_1,char *param_2,char param_3)

{
  char local_104 [255];
  undefined1 local_5;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_104;
  if (DAT_0153b588 != (undefined4 *)0x0) {
    _vsnprintf_s(local_104,0x100,0x100,param_2,&param_3);
    local_5 = 0;
    (**(code **)*DAT_0153b588)(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 4) + 0x108,local_104)
    ;
  }
  __security_check_cookie(local_4 ^ (uint)local_104);
  return;
}



// 00633830  FUN_00633830

void FUN_00633830(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(**(code **)(*DAT_0153caa8 + 0xc))(0x18,100);
  *(LPCRITICAL_SECTION *)(in_ECX + 4) = lpCriticalSection;
  InitializeCriticalSection(lpCriticalSection);
  FUN_00633490();
  return;
}



// 00633860  FUN_00633860

void FUN_00633860(void)

{
  int in_ECX;
  
  FUN_006334e0();
  DeleteCriticalSection(*(LPCRITICAL_SECTION *)(in_ECX + 4));
  (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 4),100);
  return;
}



// 00633890  FUN_00633890

undefined4 FUN_00633890(char *param_1)

{
  char cVar1;
  size_t sVar2;
  char *_Dst;
  undefined4 uVar3;
  rsize_t _SizeInBytes;
  
  if (*param_1 == ':') {
    cVar1 = ':';
    do {
      if (cVar1 == '\0') break;
      cVar1 = param_1[1];
      param_1 = param_1 + 1;
    } while (cVar1 == ':');
  }
  sVar2 = strnlen(param_1,0x7fffffff);
  _SizeInBytes = sVar2 + 1;
  _Dst = (char *)(**(code **)(*DAT_0153caa8 + 0xc))(_SizeInBytes,0x12);
  strcpy_s(_Dst,_SizeInBytes,param_1);
  _strlwr_s(_Dst,_SizeInBytes);
  uVar3 = FUN_00633530(_Dst,DAT_0153b58c);
  (**(code **)(*DAT_0153caa8 + 0x10))(_Dst,0x12);
  return uVar3;
}



// 00633920  FUN_00633920

void FUN_00633920(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  char *_Dst;
  undefined4 uVar2;
  int in_ECX;
  undefined4 unaff_EBX;
  rsize_t _SizeInBytes;
  
  sVar1 = strnlen(param_2,0x7fffffff);
  _SizeInBytes = sVar1 + 1;
  _Dst = (char *)(**(code **)(*DAT_0153caa8 + 0xc))(_SizeInBytes,0x12);
  strncpy_s(_Dst,_SizeInBytes,param_2,_SizeInBytes);
  _Dst[sVar1] = '\0';
  _strlwr_s(_Dst,_SizeInBytes);
  *(undefined4 *)(in_ECX + 8) = unaff_EBX;
  uVar2 = FUN_00633890(_Dst);
  *(undefined4 *)(in_ECX + 4) = uVar2;
  (**(code **)(*DAT_0153caa8 + 0x10))(_Dst,0x12);
  return;
}



// 006339a0  Netlib::Logger::vf02

void Netlib::Logger::vf02(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00633890(param_1);
  *(undefined4 *)(iVar1 + 0x20c) = param_2;
  *(undefined1 *)(iVar1 + 0x208) = 0;
  FUN_00633210(DAT_0153b58c,0);
  return;
}



// 006339d0  Netlib::Logger::vf03

void Netlib::Logger::vf03(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00633890(param_1);
  *(undefined1 *)(iVar1 + 0x208) = 1;
  FUN_00633210(DAT_0153b58c,0);
  return;
}



// 00633a20  FUN_00633a20

void FUN_00633a20(void)

{
  FUN_00639840();
  FUN_00639860();
  return;
}



// 00633a50  FUN_00633a50

undefined4 FUN_00633a50(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x50) == 0) && (*(int *)(in_ECX + 0x54) == -0x80000000)) {
    return 0;
  }
  return 1;
}



// 00633b20  FUN_00633b20

void FUN_00633b20(void)

{
  return;
}



// 00633b30  FUN_00633b30

void FUN_00633b30(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined *puVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e419ac;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00668740(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  if (*(int *)(in_ECX + 0x340) == 0) {
    uVar1 = w_ResetEvent();
    iVar2 = Ordinal_5332(*(undefined4 *)(in_ECX + 0x41c),uVar1);
    if (iVar2 != 0x3e5) {
      puVar3 = DAT_0153b5b0;
      if (DAT_0153b5b0 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b5b0 == (undefined *)0x0) {
          if ((DAT_0153b5ac & 1) == 0) {
            DAT_0153b5ac = DAT_0153b5ac | 1;
            uStack_4 = 0;
            FUN_00633920(3,"GameSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0153b5b0 = &DAT_0153b5a0;
        }
        puVar3 = DAT_0153b5b0;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        uVar1 = w_Ordinal_1082();
        FUN_006337a0(puVar3,"XSessionEnd failed with error= %08x, extended error = %08x",iVar2,uVar1
                    );
      }
      FUN_00668ee0();
      puVar3 = DAT_0153b59c;
      if (DAT_0153b59c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b59c == (undefined *)0x0) {
          if ((DAT_0153b5ac & 2) == 0) {
            DAT_0153b5ac = DAT_0153b5ac | 2;
            uStack_4 = 1;
            FUN_00633920(1,"GameSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0153b59c = &DAT_0153b590;
        }
        puVar3 = DAT_0153b59c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        FUN_006337a0(puVar3,"report period over");
      }
      *(undefined1 *)(in_ECX + 0x20c) = 0;
      ExceptionList = local_c;
      return;
    }
  }
  else {
    *(undefined1 *)(in_ECX + 0x20c) = 0;
  }
  ExceptionList = local_c;
  return;
}



// 00633cf0  FUN_00633cf0

uint FUN_00633cf0(void)

{
  int in_ECX;
  
  return ~(*(uint *)(in_ECX + 0x464) >> 9) & 1;
}



// 00633d00  FUN_00633d00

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
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,
                 "%s: inaOnline = %u.%u.%u.%u abOnline = %02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x"
                 ,param_1,param_2[0xc],param_2[0xd],param_2[0xe],param_2[0xf],param_2[0x2b],
                 param_2[0x2a],param_2[0x29],param_2[0x28],param_2[0x27],param_2[0x26],param_2[0x25]
                 ,param_2[0x24],param_2[0x23],param_2[0x22],param_2[0x21],param_2[0x20],
                 param_2[0x1f],param_2[0x1e],param_2[0x1d],param_2[0x1c],param_2[0x1b],param_2[0x1a]
                 ,param_2[0x19],param_2[0x18]);
  }
  ExceptionList = local_c;
  return;
}



// 00633ff0  FUN_00633ff0

void FUN_00633ff0(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  undefined *puVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41a2e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  *(uint *)(in_ECX + 0x2e8) = param_1;
  if ((*(char *)(in_ECX + 0x209) == '\0') || (*(int *)(in_ECX + 0x340) != 0)) {
    *(uint *)(in_ECX + 0x2e4) = param_1;
  }
  else {
    uVar4 = *(uint *)(in_ECX + 0x464);
    if (*(uint *)(in_ECX + 0x2e4) <= *(uint *)(in_ECX + 0x2e0)) {
      uVar4 = uVar4 | 0x300;
    }
    if (((param_1 != *(uint *)(in_ECX + 0x2e4)) || (uVar4 != *(uint *)(in_ECX + 0x468))) &&
       (*(char *)(in_ECX + 0x3f8) == '\0')) {
      uVar2 = w_ResetEvent(uVar1);
      iVar3 = Ordinal_5322(*(undefined4 *)(in_ECX + 0x41c),uVar4,*(undefined4 *)(in_ECX + 0x2e8),0,
                           uVar2);
      *(uint *)(in_ECX + 0x468) = uVar4;
      if (iVar3 == 0x3e5) {
        *(undefined4 *)(in_ECX + 0x2ec) = *(undefined4 *)(in_ECX + 0x2e8);
      }
      else {
        puVar5 = DAT_0153b5f8;
        if (DAT_0153b5f8 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b5f8 == (undefined *)0x0) {
            if ((DAT_0153b5f4 & 1) == 0) {
              DAT_0153b5f4 = DAT_0153b5f4 | 1;
              uStack_4 = 0;
              FUN_00633920(3,"GameSession");
              uStack_4 = 0xffffffff;
            }
            DAT_0153b5f8 = &DAT_0153b5e8;
          }
          puVar5 = DAT_0153b5f8;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          uVar2 = w_Ordinal_1082(*(undefined4 *)(in_ECX + 0x468));
          FUN_006337a0(puVar5,
                       "Unable to modify session, error = %08x, extended error = %08x, flags = %08x"
                       ,iVar3,uVar2);
        }
        FUN_00668ee0();
        *(undefined4 *)(in_ECX + 0x2e4) = *(undefined4 *)(in_ECX + 0x2e8);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00634180  FUN_00634180

void FUN_00634180(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined *puVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41a5e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x3f8) == '\0') {
    FUN_00633ff0(*(undefined4 *)(in_ECX + 0x2e4));
  }
  else {
    if (param_1 != '\0') {
      FUN_00668fd0(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    }
    cVar1 = FUN_00668f70();
    if (cVar1 != '\0') {
      iVar2 = w_Ordinal_1083();
      if (iVar2 == 0) {
        FUN_00633d00("Modified the maximum player count or flags of a Live session",in_ECX + 0x428);
        *(undefined4 *)(in_ECX + 0x2e4) = *(undefined4 *)(in_ECX + 0x2ec);
        FUN_00668ee0();
      }
      else {
        puVar4 = DAT_0153b60c;
        if (DAT_0153b60c == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b60c == (undefined *)0x0) {
            if ((DAT_0153b608 & 1) == 0) {
              DAT_0153b608 = DAT_0153b608 | 1;
              local_4 = 0;
              FUN_00633920(3,"GameSession");
              local_4 = 0xffffffff;
            }
            DAT_0153b60c = &DAT_0153b5fc;
          }
          puVar4 = DAT_0153b60c;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          uVar3 = w_Ordinal_1082();
          FUN_006337a0(puVar4,"XSessionModify failed with error= %08x, extended error= %08x",iVar2,
                       uVar3);
        }
        *(undefined4 *)(in_ECX + 0x2e4) = *(undefined4 *)(in_ECX + 0x2e8);
        FUN_00668ee0();
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 006342e0  FUN_006342e0

void FUN_006342e0(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined *puVar4;
  bool bVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41aaa;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x38c) != '\0') {
    if (param_1 != '\0') {
      FUN_00668fd0(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
    }
    cVar1 = FUN_00668f70();
    if (cVar1 != '\0') {
      iVar2 = w_Ordinal_1083();
      if (iVar2 == 0) {
        FUN_00633d00("Migrated Xbox Session",in_ECX + 0x428);
        FUN_0063a8c0(in_ECX + 0x27c);
        FUN_00453150(in_ECX + 0x428,in_ECX + 0x454);
        FUN_00453890(in_ECX + 0x430);
        FUN_0063acb0(in_ECX + 0x27c);
        puVar4 = DAT_0153b640;
        if (*(char *)(in_ECX + 0xcd) == '\0') {
          *(undefined1 *)(in_ECX + 0x208) = 0;
          puVar4 = DAT_0153b62c;
          if (DAT_0153b62c == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153b62c == (undefined *)0x0) {
              if ((DAT_0153b63c & 2) == 0) {
                DAT_0153b63c = DAT_0153b63c | 2;
                local_4 = 1;
                FUN_00633920(1,"GameSession");
                local_4 = 0xffffffff;
              }
              DAT_0153b62c = &DAT_0153b620;
            }
            puVar4 = DAT_0153b62c;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
            FUN_006337a0(puVar4,"migration of the game session to another sever succeeded");
          }
        }
        else {
          bVar5 = DAT_0153b640 == (undefined *)0x0;
          *(undefined1 *)(in_ECX + 0x208) = 1;
          if (bVar5) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153b640 == (undefined *)0x0) {
              if ((DAT_0153b63c & 1) == 0) {
                DAT_0153b63c = DAT_0153b63c | 1;
                local_4 = 0;
                FUN_00633920(1,"GameSession");
                local_4 = 0xffffffff;
              }
              DAT_0153b640 = &DAT_0153b630;
            }
            puVar4 = DAT_0153b640;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
            FUN_006337a0(puVar4,"we are now the server of the game session");
          }
          if (*(char *)(in_ECX + 0xcb) != '\0') {
            FUN_00668dd0(in_ECX + 0x2c0);
          }
        }
      }
      else {
        puVar4 = DAT_0153b61c;
        if (DAT_0153b61c == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b61c == (undefined *)0x0) {
            if ((DAT_0153b63c & 4) == 0) {
              DAT_0153b63c = DAT_0153b63c | 4;
              local_4 = 2;
              FUN_00633920(3,"GameSession");
              local_4 = 0xffffffff;
            }
            DAT_0153b61c = &DAT_0153b610;
          }
          puVar4 = DAT_0153b61c;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          uVar3 = w_Ordinal_1082();
          FUN_006337a0(puVar4,"XSessionMigrateHost failed with error= %08x, extended error= %08x",
                       iVar2,uVar3);
        }
        *(undefined1 *)(in_ECX + 0x20b) = 1;
      }
      FUN_00668ee0();
    }
  }
  ExceptionList = local_c;
  return;
}



// 006345a0  FUN_006345a0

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



// 00634750  FUN_00634750

void FUN_00634750(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined *puVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41b2c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x3b0) != '\0') {
    if (param_1 != '\0') {
      FUN_00668fd0(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
    }
    cVar1 = FUN_00668f70();
    if (cVar1 != '\0') {
      iVar2 = w_Ordinal_1083();
      if (iVar2 == 0) {
        FUN_00667dc0(*(undefined4 *)(in_ECX + 0x41c));
      }
      else {
        puVar4 = DAT_0153b688;
        if (DAT_0153b688 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b688 == (undefined *)0x0) {
            if ((DAT_0153b684 & 1) == 0) {
              DAT_0153b684 = DAT_0153b684 | 1;
              local_4 = 0;
              FUN_00633920(3,"GameSession");
              local_4 = 0xffffffff;
            }
            DAT_0153b688 = &DAT_0153b678;
          }
          puVar4 = DAT_0153b688;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          uVar3 = w_Ordinal_1082();
          FUN_006337a0(puVar4,"XSessionStart failed with error= %08x, extended error= %08x",iVar2,
                       uVar3);
        }
        puVar4 = DAT_0153b674;
        if (DAT_0153b674 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b674 == (undefined *)0x0) {
            if ((DAT_0153b684 & 2) == 0) {
              DAT_0153b684 = DAT_0153b684 | 2;
              local_4 = 1;
              FUN_00633920(1,"GameSession");
              local_4 = 0xffffffff;
            }
            DAT_0153b674 = &DAT_0153b668;
          }
          puVar4 = DAT_0153b674;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          FUN_006337a0(puVar4,"report period over");
        }
        *(undefined1 *)(in_ECX + 0x20c) = 0;
      }
      FUN_00668ee0();
    }
  }
  ExceptionList = local_c;
  return;
}



// 00634910  AK::SoundEngine::RenderAudio_dup

void AK::SoundEngine::RenderAudio_dup(void)

{
  FUN_00668b50();
  return;
}



// 00634930  FUN_00634930

void FUN_00634930(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined *puVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41b6c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x340) == 0) {
    uVar1 = w_ResetEvent(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    iVar2 = Ordinal_5318(*(undefined4 *)(in_ECX + 0x41c),0,uVar1);
    if (iVar2 != 0x3e5) {
      puVar3 = DAT_0153b6ac;
      if (DAT_0153b6ac == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b6ac == (undefined *)0x0) {
          if ((DAT_0153b6a8 & 1) == 0) {
            DAT_0153b6a8 = DAT_0153b6a8 | 1;
            uStack_4 = 0;
            FUN_00633920(3,"GameSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0153b6ac = &DAT_0153b69c;
        }
        puVar3 = DAT_0153b6ac;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        uVar1 = w_Ordinal_1082();
        FUN_006337a0(puVar3,
                     "XSessionStart failed with error= %08x, extended error = %08x, we will not be able to report results"
                     ,iVar2,uVar1);
      }
      FUN_00668ee0();
      ExceptionList = local_c;
      return;
    }
    puVar3 = DAT_0153b698;
    if (DAT_0153b698 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153b698 == (undefined *)0x0) {
        if ((DAT_0153b6a8 & 2) == 0) {
          DAT_0153b6a8 = DAT_0153b6a8 | 2;
          uStack_4 = 1;
          FUN_00633920(1,"GameSession");
          uStack_4 = 0xffffffff;
        }
        DAT_0153b698 = &DAT_0153b68c;
      }
      puVar3 = DAT_0153b698;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
      FUN_006337a0(puVar3,"report period started");
    }
    *(undefined1 *)(in_ECX + 0x20c) = 1;
  }
  ExceptionList = local_c;
  return;
}



// 00634ae0  FUN_00634ae0

void FUN_00634ae0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  undefined *puVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41bac;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x3b0) == '\0') {
    puVar1 = DAT_0153b6d0;
    if (DAT_0153b6d0 == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
      w_EnterCriticalSection();
      if (DAT_0153b6d0 == (undefined *)0x0) {
        if ((DAT_0153b6cc & 1) == 0) {
          DAT_0153b6cc = DAT_0153b6cc | 1;
          local_4 = 0;
          FUN_00633920(1,"skill");
          local_4 = 0xffffffff;
        }
        DAT_0153b6d0 = &DAT_0153b6c0;
      }
      puVar1 = DAT_0153b6d0;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
      FUN_006337a0(puVar1,"Skill> Reporting score of %u for user ID%0dx on team %u",param_3,
                   *(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),param_2);
    }
    Netlib::UserIdentifier::ctor_dtor(param_1,param_2,param_3);
    *(undefined1 *)(in_ECX + 0x20e) = 1;
  }
  else {
    puVar1 = DAT_0153b6bc;
    if (DAT_0153b6bc == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
      w_EnterCriticalSection();
      if (DAT_0153b6bc == (undefined *)0x0) {
        if ((DAT_0153b6cc & 2) == 0) {
          DAT_0153b6cc = DAT_0153b6cc | 2;
          local_4 = 1;
          FUN_00633920(3,"GameSession");
          local_4 = 0xffffffff;
        }
        DAT_0153b6bc = &DAT_0153b6b0;
      }
      puVar1 = DAT_0153b6bc;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
      FUN_006337a0(puVar1,"unable to report player score, still starting report period");
    }
  }
  ExceptionList = local_c;
  return;
}



// 00634c70  FUN_00634c70

void FUN_00634c70(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x20d) = 1;
  return;
}



// 00634c80  FUN_00634c80

void FUN_00634c80(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x20d) = 1;
  return;
}



// 00634c90  FUN_00634c90

void FUN_00634c90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  *(undefined4 *)(in_ECX + 0x50) = param_2;
  *(undefined4 *)(in_ECX + 0x54) = param_3;
  return;
}



// 00634e00  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 4;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0x80000000;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[2] = vftable;
  in_ECX[1] = *param_1;
  *in_ECX = param_2;
  return;
}



// 00635000  FUN_00635000

void FUN_00635000(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x464) = param_1;
  *(undefined1 *)(in_ECX + 0xcc) = 1;
  *(undefined1 *)(in_ECX + 0xcd) = 1;
  iVar1 = FUN_00631010();
  *(undefined1 *)(in_ECX + 0x1a0) = 0;
  *(undefined1 *)(in_ECX + 0x1e0) = *(undefined1 *)(iVar1 + 0x44);
  *(undefined1 *)(in_ECX + 0x1e1) = *(undefined1 *)(iVar1 + 0x45);
  *(undefined8 *)(in_ECX + 0x1e2) = *(undefined8 *)(iVar1 + 0x46);
  *(undefined8 *)(in_ECX + 0x1ea) = *(undefined8 *)(iVar1 + 0x4e);
  *(undefined8 *)(in_ECX + 0x1f2) = *(undefined8 *)(iVar1 + 0x56);
  *(undefined8 *)(in_ECX + 0x1fa) = *(undefined8 *)(iVar1 + 0x5e);
  *(undefined4 *)(in_ECX + 0x202) = *(undefined4 *)(iVar1 + 0x66);
  return;
}



// 00635080  FUN_00635080

void FUN_00635080(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xd4) = 0;
  *(undefined1 *)(in_ECX + 0x114) = *(undefined1 *)(param_1 + 0x44);
  *(undefined1 *)(in_ECX + 0x115) = *(undefined1 *)(param_1 + 0x45);
  *(undefined8 *)(in_ECX + 0x116) = *(undefined8 *)(param_1 + 0x46);
  *(undefined8 *)(in_ECX + 0x11e) = *(undefined8 *)(param_1 + 0x4e);
  *(undefined8 *)(in_ECX + 0x126) = *(undefined8 *)(param_1 + 0x56);
  *(undefined8 *)(in_ECX + 0x12e) = *(undefined8 *)(param_1 + 0x5e);
  *(undefined4 *)(in_ECX + 0x136) = *(undefined4 *)(param_1 + 0x66);
  *(undefined1 *)(in_ECX + 0x140) = 0;
  *(undefined8 *)(in_ECX + 0x180) = *(undefined8 *)(param_2 + 0x44);
  *(undefined2 *)(in_ECX + 0x188) = *(undefined2 *)(param_2 + 0x4c);
  *(undefined8 *)(in_ECX + 0x18a) = *(undefined8 *)(param_2 + 0x4e);
  *(undefined8 *)(in_ECX + 0x192) = *(undefined8 *)(param_2 + 0x56);
  *(undefined2 *)(in_ECX + 0x19a) = *(undefined2 *)(param_2 + 0x5e);
  iVar1 = FUN_00631010();
  *(undefined1 *)(in_ECX + 0x1a0) = 0;
  *(undefined1 *)(in_ECX + 0x1e0) = *(undefined1 *)(iVar1 + 0x44);
  *(undefined1 *)(in_ECX + 0x1e1) = *(undefined1 *)(iVar1 + 0x45);
  *(undefined8 *)(in_ECX + 0x1e2) = *(undefined8 *)(iVar1 + 0x46);
  *(undefined8 *)(in_ECX + 0x1ea) = *(undefined8 *)(iVar1 + 0x4e);
  *(undefined8 *)(in_ECX + 0x1f2) = *(undefined8 *)(iVar1 + 0x56);
  *(undefined8 *)(in_ECX + 0x1fa) = *(undefined8 *)(iVar1 + 0x5e);
  *(undefined4 *)(in_ECX + 0x202) = *(undefined4 *)(iVar1 + 0x66);
  *(undefined1 *)(in_ECX + 0xcd) = 0;
  *(undefined1 *)(in_ECX + 0xcc) = 1;
  return;
}



// 006351b0  FUN_006351b0

void FUN_006351b0(void)

{
  undefined4 *_Dst;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41c08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((*(char *)(in_ECX + 0x208) != '\0') && (*(char *)(in_ECX + 0xcb) != '\0')) {
    FUN_006689c0(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  }
  if ((*(int *)(in_ECX + 0xbc) != 1) || ((*(byte *)(in_ECX + 0x2c2) & 0xe0) != 0x80))
  goto LAB_0063543a;
  _Dst = (undefined4 *)(in_ECX + 0x428);
  if (*(char *)(in_ECX + 0xcd) == '\0') {
    *(undefined8 *)(in_ECX + 0x454) = *(undefined8 *)(in_ECX + 0x18c);
    *(undefined8 *)(in_ECX + 0x45c) = *(undefined8 *)(in_ECX + 0x194);
    *(undefined8 *)(in_ECX + 0x430) = *(undefined8 *)(in_ECX + 0x116);
    *(undefined8 *)(in_ECX + 0x438) = *(undefined8 *)(in_ECX + 0x11e);
    *(undefined8 *)(in_ECX + 0x440) = *(undefined8 *)(in_ECX + 0x126);
    *(undefined4 *)(in_ECX + 0x42c) = *(undefined4 *)(in_ECX + 0x186);
    *(undefined8 *)(in_ECX + 0x448) = *(undefined8 *)(in_ECX + 0x12e);
    *_Dst = *(undefined4 *)(in_ECX + 0x182);
    *(undefined4 *)(in_ECX + 0x450) = *(undefined4 *)(in_ECX + 0x136);
    uVar3 = w_ResetEvent();
    iVar2 = Ordinal_5323(*(undefined4 *)(in_ECX + 0x41c),0xfe,_Dst,uVar3);
    if (iVar2 != 0x3e5) {
      puVar4 = DAT_0153b700;
      if (DAT_0153b700 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b700 == (undefined *)0x0) {
          if ((DAT_0153b710 & 2) == 0) {
            DAT_0153b710 = DAT_0153b710 | 2;
            uStack_4 = 1;
            FUN_00633920(3,"GameSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0153b700 = &DAT_0153b6f4;
        }
        puVar4 = DAT_0153b700;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        uVar3 = w_Ordinal_1082();
        FUN_006337a0(puVar4,"migration to server failed with error = %08x, extended error = %08x",
                     iVar2,uVar3);
      }
      goto LAB_00635427;
    }
  }
  else {
    memset(_Dst,0,0x3c);
    uVar3 = *(undefined4 *)(in_ECX + 0xc4);
    uVar1 = w_ResetEvent();
    iVar2 = Ordinal_5323(*(undefined4 *)(in_ECX + 0x41c),uVar3,_Dst,uVar1);
    if (iVar2 != 0x3e5) {
      puVar4 = DAT_0153b714;
      if (DAT_0153b714 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b714 == (undefined *)0x0) {
          if ((DAT_0153b710 & 1) == 0) {
            DAT_0153b710 = DAT_0153b710 | 1;
            uStack_4 = 0;
            FUN_00633920(3,"GameSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0153b714 = &DAT_0153b704;
        }
        puVar4 = DAT_0153b714;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        uVar3 = w_Ordinal_1082();
        FUN_006337a0(puVar4,"migration to self failed with error = %08x, extended error = %08x",
                     iVar2,uVar3);
      }
LAB_00635427:
      FUN_00668ee0();
      *(undefined1 *)(in_ECX + 0x20b) = 1;
    }
  }
  *(undefined1 *)(in_ECX + 0xcc) = 0;
LAB_0063543a:
  puVar5 = DAT_0153b6f0;
  puVar4 = DAT_0153b6e0;
  if (*(char *)(in_ECX + 0xcc) != '\0') {
    if (*(char *)(in_ECX + 0xcd) == '\0') {
      bVar6 = DAT_0153b6e0 == (undefined *)0x0;
      *(undefined1 *)(in_ECX + 0x208) = 0;
      if (bVar6) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b6e0 == (undefined *)0x0) {
          if ((DAT_0153b710 & 8) == 0) {
            DAT_0153b710 = DAT_0153b710 | 8;
            uStack_4 = 3;
            FUN_00633920(1,"GameSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0153b6e0 = &DAT_0153b6d4;
        }
        puVar4 = DAT_0153b6e0;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        FUN_006337a0(puVar4,"migration of the game session to another sever succeeded");
      }
    }
    else {
      bVar6 = DAT_0153b6f0 == (undefined *)0x0;
      *(undefined1 *)(in_ECX + 0x208) = 1;
      if (bVar6) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b6f0 == (undefined *)0x0) {
          if ((DAT_0153b710 & 4) == 0) {
            DAT_0153b710 = DAT_0153b710 | 4;
            uStack_4 = 2;
            FUN_00633920(1,"GameSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0153b6f0 = &DAT_0153b6e4;
        }
        puVar5 = DAT_0153b6f0;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        FUN_006337a0(puVar5,"we are now the server of the game session");
      }
      if (*(char *)(in_ECX + 0xcb) != '\0') {
        FUN_00668dd0(in_ECX + 0x2c0);
      }
    }
    *(undefined1 *)(in_ECX + 0xcc) = 0;
  }
  ExceptionList = local_c;
  return;
}



// 006355b0  FUN_006355b0

void FUN_006355b0(char param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x464);
  if (param_1 == '\0') {
    if ((uVar1 & 0x200) == 0) {
      *(uint *)(in_ECX + 0x464) = uVar1 | 0x200;
      FUN_00633ff0();
      return;
    }
  }
  else if ((uVar1 & 0x200) != 0) {
    *(uint *)(in_ECX + 0x464) = uVar1 & 0xfffffdff;
    FUN_00633ff0();
    return;
  }
  return;
}



// 00635610  FUN_00635610

void FUN_00635610(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined *puVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41c3e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x344) != '\0') {
    if (param_1 != '\0') {
      FUN_00668fd0(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    }
    cVar1 = FUN_00668f70();
    if (cVar1 != '\0') {
      iVar2 = w_Ordinal_1083();
      if (iVar2 == 0) {
        *(undefined1 *)(in_ECX + 0x209) = 1;
        *(undefined4 *)(in_ECX + 0x48c) = *(undefined4 *)(in_ECX + 0x41c);
        *(int *)(in_ECX + 0x4c0) = in_ECX + 0x2e0;
        *(undefined4 *)(in_ECX + 0x4c4) = 0;
        if (*(char *)(in_ECX + 0x208) == '\0') {
          FUN_00633d00("joined live session",in_ECX + 0x428);
        }
        else {
          FUN_00633d00("created live session",in_ECX + 0x428);
          FUN_00453150(in_ECX + 0x428,in_ECX + 0x454);
          FUN_00453890(in_ECX + 0x430);
          if (*(char *)(in_ECX + 0xcb) != '\0') {
            FUN_00668dd0(in_ECX + 0x2c0);
          }
        }
        FUN_0063acb0(in_ECX + 0x27c);
      }
      else {
        puVar4 = DAT_0153b728;
        if (DAT_0153b728 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b728 == (undefined *)0x0) {
            if ((DAT_0153b724 & 1) == 0) {
              DAT_0153b724 = DAT_0153b724 | 1;
              local_4 = 0;
              FUN_00633920(3,"GameSession");
              local_4 = 0xffffffff;
            }
            DAT_0153b728 = &DAT_0153b718;
          }
          puVar4 = DAT_0153b728;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          uVar3 = w_Ordinal_1082(*(undefined4 *)(in_ECX + 0x468));
          FUN_006337a0(puVar4,
                       "XSessionCreate failed with error= %08x, extended error= %08x - args %08x",
                       iVar2,uVar3);
        }
        *(undefined1 *)(in_ECX + 0x20b) = 1;
      }
      FUN_00668ee0();
    }
  }
  ExceptionList = local_c;
  return;
}



// 006357e0  FUN_006357e0

void FUN_006357e0(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  undefined *puVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41c7c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x3d4) != '\0') {
    if (param_1 != '\0') {
      FUN_00668fd0(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
    }
    cVar1 = FUN_00668f70();
    if (cVar1 != '\0') {
      iVar2 = w_Ordinal_1083();
      if (iVar2 == 0) {
        if (*(char *)(in_ECX + 0x20e) != '\0') {
          piVar4 = &DAT_0153cdc0;
          do {
            if (*piVar4 != 0) {
              FUN_0063b2f0();
            }
            piVar4 = piVar4 + 1;
          } while ((int)piVar4 < 0x153cdd0);
          *(undefined1 *)(in_ECX + 0x20e) = 0;
        }
      }
      else {
        puVar5 = DAT_0153b74c;
        if (DAT_0153b74c == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b74c == (undefined *)0x0) {
            if ((DAT_0153b748 & 1) == 0) {
              DAT_0153b748 = DAT_0153b748 | 1;
              local_4 = 0;
              FUN_00633920(3,"GameSession");
              local_4 = 0xffffffff;
            }
            DAT_0153b74c = &DAT_0153b73c;
          }
          puVar5 = DAT_0153b74c;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          uVar3 = w_Ordinal_1082();
          FUN_006337a0(puVar5,"XSessionStop failed with error= %08x, extended error= %08x",iVar2,
                       uVar3);
        }
      }
      puVar5 = DAT_0153b738;
      if (DAT_0153b738 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b738 == (undefined *)0x0) {
          if ((DAT_0153b748 & 2) == 0) {
            DAT_0153b748 = DAT_0153b748 | 2;
            local_4 = 1;
            FUN_00633920(2,"GameSession");
            local_4 = 0xffffffff;
          }
          DAT_0153b738 = &DAT_0153b72c;
        }
        puVar5 = DAT_0153b738;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        FUN_006337a0(puVar5,"report period over");
      }
      *(undefined1 *)(in_ECX + 0x20c) = 0;
      *(undefined1 *)(in_ECX + 0x20d) = 0;
      FUN_00668ee0();
    }
  }
  ExceptionList = local_c;
  return;
}



// 00635a30  FUN_00635a30

void FUN_00635a30(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
    return;
  }
  *puVar2 = *unaff_EBX;
  puVar2[1] = in_ECX + 0xc;
  puVar2[2] = iVar1;
  *(undefined4 **)(iVar1 + 4) = puVar2;
  *(undefined4 **)(in_ECX + 0x14) = puVar2;
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  return;
}



// 00635a90  FUN_00635a90

void FUN_00635a90(void)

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



// 00635af0  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  
  in_ECX[1] = 4;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0x80000000;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[2] = vftable;
  if (param_1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_1 + 0x48);
  }
  in_ECX[0x14] = *puVar2;
  uVar1 = puVar2[1];
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[0x15] = uVar1;
  *in_ECX = param_2;
  return;
}



// 00635b50  FUN_00635b50

void FUN_00635b50(void *param_1,int *param_2,int param_3,bool param_4,bool param_5,bool param_6)

{
  bool bVar1;
  undefined4 uVar2;
  void *in_ECX;
  
  bVar1 = F002(in_ECX,param_1,*param_2,param_3,param_4,param_5,param_6,DAT_01279fd8,&LAB_00634ec0);
  if (!bVar1) {
    if (*(char *)((int)in_ECX + 0x208) != '\0') {
      FUN_00639840();
      FUN_00639860();
      uVar2 = FUN_00631010();
      FUN_0042ece0(uVar2);
    }
    *(int *)((int)in_ECX + 0x4c0) = (int)in_ECX + 0x2e0;
    *(undefined4 *)((int)in_ECX + 0x48c) = *(undefined4 *)((int)in_ECX + 0x41c);
    *(undefined4 *)((int)in_ECX + 0x4c4) = 1;
    FUN_0063acb0((int)in_ECX + 0x27c);
    *(undefined1 *)((int)in_ECX + 0x209) = 1;
    *(undefined4 *)((int)in_ECX + 0x340) = 1;
  }
  return;
}



// 00635c10  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined1 uStack00000000;
  
  if ((*(char *)(in_ECX + 0xa0) == '\0') && (*(char *)(in_ECX + 0xaa) == '\0')) {
    *(int *)(in_ECX + 0x2e0) = *(int *)(in_ECX + 0x2e0) + 1;
    return;
  }
  puVar1 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x67);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 4;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0x80000000;
    *(undefined1 *)(puVar1 + 3) = 0;
    puVar1[2] = vftable;
    puVar1[1] = *_uStack00000000;
    *puVar1 = 0;
  }
  FUN_00635a30(&uStack00000000);
  return;
}



// 00635ca0  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined1 uStack00000000;
  
  if ((*(char *)(in_ECX + 0xa0) == '\0') && (*(char *)(in_ECX + 0xaa) == '\0')) {
    *(int *)(in_ECX + 0x2e0) = *(int *)(in_ECX + 0x2e0) + -1;
    return;
  }
  puVar1 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x67);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 4;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0x80000000;
    *(undefined1 *)(puVar1 + 3) = 0;
    puVar1[2] = vftable;
    puVar1[1] = *_uStack00000000;
    *puVar1 = 1;
  }
  FUN_00635a30(&uStack00000000);
  return;
}



// 00635d30  FUN_00635d30

void FUN_00635d30(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 unaff_ESI;
  undefined1 auStackY_94 [128];
  
  if ((*(char *)(in_ECX + 0xa0) == '\0') && (*(char *)(in_ECX + 0xaa) == '\0')) {
    *(int *)(in_ECX + 0x2e0) = *(int *)(in_ECX + 0x2e0) + 1;
    *(undefined1 *)(in_ECX + 0x59) = 1;
    *(undefined1 *)(in_ECX + 0x58) = 1;
    if (param_1 == 0) {
      *(undefined4 *)(in_ECX + 0x50) = uRam00000000;
      *(undefined4 *)(in_ECX + 0x54) = uRam00000004;
      *(undefined1 *)(in_ECX + 0xc) = 0;
      return;
    }
    *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined1 *)(in_ECX + 0xc) = 0;
    return;
  }
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x67);
  if (iVar1 != 0) {
    Netlib::UserIdentifier::ctor_dtor(unaff_ESI,0);
  }
  FUN_00635a30(auStackY_94 + 0x90);
  return;
}



// 00635dd0  FUN_00635dd0

void FUN_00635dd0(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 unaff_ESI;
  undefined1 auStackY_94 [128];
  
  if ((*(char *)(in_ECX + 0xa0) == '\0') && (*(char *)(in_ECX + 0xaa) == '\0')) {
    *(int *)(in_ECX + 0x2e0) = *(int *)(in_ECX + 0x2e0) + -1;
    *(undefined1 *)(in_ECX + 0x58) = 0;
    *(undefined1 *)(in_ECX + 0x59) = 1;
    if (param_1 == 0) {
      *(undefined4 *)(in_ECX + 0x50) = uRam00000000;
      *(undefined4 *)(in_ECX + 0x54) = uRam00000004;
      *(undefined1 *)(in_ECX + 0xc) = 0;
      return;
    }
    *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined1 *)(in_ECX + 0xc) = 0;
    return;
  }
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x67);
  if (iVar1 != 0) {
    Netlib::UserIdentifier::ctor_dtor(unaff_ESI,1);
  }
  FUN_00635a30(auStackY_94 + 0x90);
  return;
}



// 00635e70  FUN_00635e70

void FUN_00635e70(void)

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



// 00635eb0  FUN_00635eb0

void FUN_00635eb0(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e41ca8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_9c + 0x84);
  ExceptionList = &local_c;
  *(int *)(in_ECX + 4) = in_ECX + 0xc;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(int *)(in_ECX + 0x14) = in_ECX;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  local_4 = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  FUN_00668f30(uVar1);
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  ExceptionList = local_c;
  return;
}



// 00635f20  FUN_00635f20

void FUN_00635f20(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e41cd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_00668f40(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0xffffffff;
  FUN_00635a90();
  ExceptionList = local_c;
  return;
}



// 00635f80  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(void)

{
  uint uVar1;
  undefined1 *in_ECX;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41d54;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_9c + 0x84);
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 0x54) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  in_ECX[0xc] = 0;
  *(undefined ***)(in_ECX + 8) = vftable;
  in_ECX[0x60] = 0;
  *(undefined ***)(in_ECX + 0x5c) = KeyPair::vftable;
  in_ECX[0xa0] = 1;
  in_ECX[0xaa] = 1;
  *(undefined4 *)(in_ECX + 0xbc) = 4;
  *(undefined4 *)(in_ECX + 0xc0) = 3;
  *(undefined4 *)(in_ECX + 0xc4) = 4;
  in_ECX[0x114] = 1;
  in_ECX[0xd4] = 0;
  *(undefined ***)(in_ECX + 0xd0) = NetworkAddress::vftable;
  *(undefined ***)(in_ECX + 0x13c) = KeyPair::vftable;
  in_ECX[0x140] = 0;
  in_ECX[0x180] = 1;
  in_ECX[0x18a] = 1;
  *(undefined ***)(in_ECX + 0x19c) = NetworkAddress::vftable;
  in_ECX[0x1e0] = 1;
  in_ECX[0x1a0] = 0;
  *(undefined ***)(in_ECX + 0x210) = NetworkAddress::vftable;
  in_ECX[0x254] = 1;
  in_ECX[0x214] = 0;
  *(undefined ***)(in_ECX + 0x27c) = KeyPair::vftable;
  in_ECX[0x280] = 0;
  in_ECX[0x2c0] = 1;
  in_ECX[0x2ca] = 1;
  *(undefined4 *)(in_ECX + 0x338) = 0;
  *(undefined4 *)(in_ECX + 0x33c) = 0x80000000;
  in_ECX[0x2f4] = 0;
  *(undefined ***)(in_ECX + 0x2f0) = vftable;
  w_CreateEventA(uVar1);
  local_4 = 0;
  w_CreateEventA();
  local_4._0_1_ = 1;
  w_CreateEventA();
  local_4._0_1_ = 2;
  w_CreateEventA();
  local_4._0_1_ = 3;
  w_CreateEventA();
  local_4._0_1_ = 4;
  w_CreateEventA();
  local_4 = CONCAT31(local_4._1_3_,5);
  FUN_00635eb0();
  *(undefined4 *)(in_ECX + 0x2e4) = 0x10;
  *(undefined4 *)(in_ECX + 0x2e8) = 0x10;
  in_ECX[0x58] = 0;
  in_ECX[0x59] = 0;
  *in_ECX = 0;
  *(undefined4 *)(in_ECX + 0x2e0) = 0;
  *(undefined4 *)(in_ECX + 0x2dc) = 1;
  *(undefined4 *)(in_ECX + 0x340) = 0;
  *(undefined4 *)(in_ECX + 0x464) = 0;
  *(undefined4 *)(in_ECX + 0x468) = 0;
  in_ECX[0x20e] = 0;
  ExceptionList = local_c;
  return;
}



// 00636150  FUN_00636150

void FUN_00636150(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = *(int **)(in_ECX + 4);
  if (piVar3 != (int *)(in_ECX + 0xc)) {
    do {
      if (*piVar3 == *param_1) break;
      piVar3 = (int *)piVar3[1];
    } while (piVar3 != (int *)(in_ECX + 0xc));
  }
  iVar1 = piVar3[2];
  iVar2 = piVar3[1];
  *(int *)(iVar1 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar1;
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar3,0x18);
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
  return;
}



// 006361a0  FUN_006361a0

void FUN_006361a0(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e41dc4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 5;
  FUN_00635f20(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4._0_1_ = 4;
  w_CloseHandle();
  local_4._0_1_ = 3;
  w_CloseHandle();
  local_4._0_1_ = 2;
  w_CloseHandle();
  local_4._0_1_ = 1;
  w_CloseHandle();
  local_4 = (uint)local_4._1_3_ << 8;
  w_CloseHandle();
  local_4 = 0xffffffff;
  w_CloseHandle();
  ExceptionList = local_c;
  return;
}



// 00636250  FUN_00636250

void FUN_00636250(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int in_ECX;
  char *pcVar4;
  int *piVar5;
  undefined *puVar6;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41dfc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = w_Ordinal_1083(DAT_01106d90 ^ (int)register0x00000010 - 0x24U);
  local_14 = (int *)**(undefined4 **)(in_ECX + 4);
  if (iVar1 == 0) {
    puVar6 = DAT_0153b770;
    if (DAT_0153b770 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153b770 == (undefined *)0x0) {
        if ((DAT_0153b76c & 1) == 0) {
          DAT_0153b76c = DAT_0153b76c | 1;
          local_4 = iVar1;
          FUN_00633920(1,"GameSession");
          local_4 = 0xffffffff;
        }
        DAT_0153b770 = &DAT_0153b760;
      }
      puVar6 = DAT_0153b770;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    piVar5 = local_14;
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
      pcVar4 = "local";
      if (3 < (uint)local_14[1]) {
        pcVar4 = "remote";
      }
      pcVar2 = "added";
      if (*local_14 != 0) {
        pcVar2 = "removed";
      }
      FUN_006337a0(puVar6,"Successfully %s %s player",pcVar2,pcVar4);
    }
    if ((*(int *)(in_ECX + 0x50) != 0) && (piVar5 != (int *)0x0)) {
      if (*piVar5 == 0) {
        **(int **)(in_ECX + 0x50) = **(int **)(in_ECX + 0x50) + 1;
      }
      else if (*piVar5 == 1) {
        **(int **)(in_ECX + 0x50) = **(int **)(in_ECX + 0x50) + -1;
      }
    }
  }
  else {
    puVar6 = DAT_0153b75c;
    if (DAT_0153b75c == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153b75c == (undefined *)0x0) {
        if ((DAT_0153b76c & 2) == 0) {
          DAT_0153b76c = DAT_0153b76c | 2;
          local_4 = 1;
          FUN_00633920(1,"GameSession");
          local_4 = 0xffffffff;
        }
        DAT_0153b75c = &DAT_0153b750;
      }
      puVar6 = DAT_0153b75c;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
      pcVar4 = "local";
      if (3 < (uint)local_14[1]) {
        pcVar4 = "remote";
      }
      pcVar2 = "added";
      if (*local_14 != 0) {
        pcVar2 = "removed";
      }
      uVar3 = w_Ordinal_1082();
      FUN_006337a0(puVar6,"Failed to %s %s player, error code %08x, extended error %08x",pcVar2,
                   pcVar4,iVar1,uVar3);
    }
    piVar5 = local_14;
  }
  FUN_00668ee0();
  FUN_00636150(&local_14);
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar5,0x67);
  ExceptionList = local_14;
  return;
}



// 00636470  FUN_00636470

void FUN_00636470(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x54) != 0) {
    *(undefined4 *)(in_ECX + 0x54) = 0;
    return;
  }
  if (*(char *)(in_ECX + 0x20) != '\0') {
    w_Ordinal_5254();
  }
  if (*(int *)(in_ECX + 0x18) != 0) {
    do {
      piVar1 = *(int **)(in_ECX + 4);
      iVar2 = *piVar1;
      for (; (piVar1 != (int *)(in_ECX + 0xc) && (*piVar1 != iVar2)); piVar1 = (int *)piVar1[1]) {
      }
      iVar3 = piVar1[2];
      iVar4 = piVar1[1];
      *(int *)(iVar3 + 4) = iVar4;
      *(int *)(iVar4 + 8) = iVar3;
      (**(code **)(*DAT_0153caa8 + 0x10))(piVar1,0x18);
      *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
      (**(code **)(*DAT_0153caa8 + 0x10))(iVar2,0x67);
    } while (*(int *)(in_ECX + 0x18) != 0);
  }
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  return;
}



// 00636510  FUN_00636510

void FUN_00636510(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined *puVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41e2e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  FUN_0063a8c0(in_ECX + 0x27c);
  if ((*(char *)(in_ECX + 0xcb) != '\0') && (DAT_010fc8e0 != '\0')) {
    FUN_006689c0(uVar1);
  }
  if ((*(int *)(in_ECX + 0x48c) != 0) || (*(int *)(in_ECX + 0x4c4) == 1)) {
    FUN_00636470();
  }
  if (*(int *)(in_ECX + 0x340) == 0) {
    uVar2 = w_ResetEvent();
    iVar3 = Ordinal_5330(*(undefined4 *)(in_ECX + 0x41c),uVar2);
    if (iVar3 != 0x3e5) {
      puVar4 = DAT_0153b784;
      if (DAT_0153b784 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b784 == (undefined *)0x0) {
          if ((DAT_0153b780 & 1) == 0) {
            DAT_0153b780 = DAT_0153b780 | 1;
            uStack_4 = 0;
            FUN_00633920(3,"GameSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0153b784 = &DAT_0153b774;
        }
        puVar4 = DAT_0153b784;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        uVar2 = w_Ordinal_1082();
        FUN_006337a0(puVar4,"XSessionDelete failed with error= %08x, extended error = %08x",iVar3,
                     uVar2);
      }
      FUN_00668ee0();
    }
  }
  *(undefined1 *)(in_ECX + 0x209) = 0;
  ExceptionList = local_c;
  return;
}



// 00636660  FUN_00636660

void FUN_00636660(void)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x54) == 0) {
    if (*(char *)(in_ECX + 0x20) == '\0') {
      if (*(int *)(in_ECX + 0x18) != 0) {
        piVar2 = (int *)**(int **)(in_ECX + 4);
        cVar3 = FUN_00633a50();
        if (cVar3 == '\0') {
          iVar5 = piVar2[1];
          piVar1 = (int *)(in_ECX + 0x48);
          *piVar1 = iVar5;
          *(undefined4 *)(in_ECX + 0x4c) = 0;
          if (*piVar2 == 0) {
            Ordinal_5277(iVar5,0x800a,1);
            uVar4 = FUN_00668ec0();
            iVar5 = Ordinal_5327(*(undefined4 *)(in_ECX + 0x1c),1,piVar1,in_ECX + 0x4c,uVar4);
          }
          else {
            uVar4 = FUN_00668ec0();
            iVar5 = Ordinal_5325(*(undefined4 *)(in_ECX + 0x1c),1,piVar1,uVar4);
          }
        }
        else {
          piVar1 = (int *)(in_ECX + 0x40);
          *piVar1 = piVar2[0x14];
          *(int *)(in_ECX + 0x44) = piVar2[0x15];
          *(undefined4 *)(in_ECX + 0x4c) = 0;
          if (*piVar2 == 0) {
            uVar4 = FUN_00668ec0();
            iVar5 = Ordinal_5326(*(undefined4 *)(in_ECX + 0x1c),1,piVar1,in_ECX + 0x4c,uVar4);
          }
          else {
            uVar4 = FUN_00668ec0();
            iVar5 = Ordinal_5336(*(undefined4 *)(in_ECX + 0x1c),1,piVar1,uVar4);
          }
        }
        if (iVar5 != 0x3e5) {
          FUN_00636250();
        }
      }
      if (*(char *)(in_ECX + 0x20) == '\0') {
        return;
      }
    }
    cVar3 = FUN_00668f70();
    if (cVar3 != '\0') {
      FUN_00636250();
      return;
    }
  }
  return;
}



// 00636760  FUN_00636760

void FUN_00636760(void)

{
  undefined1 *in_ECX;
  
  FUN_00635610(1);
  FUN_00634180(1);
  FUN_006342e0(1);
  FUN_00634750(1);
  if (in_ECX[0x20c] != '\0') {
    FUN_00633b30();
  }
  FUN_006357e0(1);
  if (in_ECX[0x209] != '\0') {
    FUN_00636510();
  }
  FUN_006345a0(1);
  if (*(HANDLE *)(in_ECX + 0x41c) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(in_ECX + 0x41c));
    *(undefined4 *)(in_ECX + 0x41c) = 0;
  }
  in_ECX[0x254] = 1;
  in_ECX[0x214] = 0;
  in_ECX[0x2c0] = 1;
  in_ECX[0x2ca] = 1;
  *in_ECX = 0;
  return;
}



// 00636800  FUN_00636800

void FUN_00636800(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    FUN_00636760();
  }
  in_ECX[0x60] = '\0';
  *(undefined8 *)(in_ECX + 0xa0) = *(undefined8 *)(param_6 + 0x44);
  *(undefined2 *)(in_ECX + 0xa8) = *(undefined2 *)(param_6 + 0x4c);
  *(undefined8 *)(in_ECX + 0xaa) = *(undefined8 *)(param_6 + 0x4e);
  *(undefined8 *)(in_ECX + 0xb2) = *(undefined8 *)(param_6 + 0x56);
  *(undefined2 *)(in_ECX + 0xba) = *(undefined2 *)(param_6 + 0x5e);
  FUN_00635b50(param_1,param_2,param_3,param_4,param_5,1);
  return;
}



// 00636880  FUN_00636880

void FUN_00636880(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,int param_8)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    FUN_00636760();
  }
  in_ECX[0x280] = '\0';
  *(undefined8 *)(in_ECX + 0x2c0) = *(undefined8 *)(param_5 + 0x44);
  *(undefined2 *)(in_ECX + 0x2c8) = *(undefined2 *)(param_5 + 0x4c);
  *(undefined8 *)(in_ECX + 0x2ca) = *(undefined8 *)(param_5 + 0x4e);
  *(undefined8 *)(in_ECX + 0x2d2) = *(undefined8 *)(param_5 + 0x56);
  *(undefined2 *)(in_ECX + 0x2da) = *(undefined2 *)(param_5 + 0x5e);
  in_ECX[0x214] = '\0';
  in_ECX[0x254] = *(char *)(param_4 + 0x44);
  in_ECX[0x255] = *(char *)(param_4 + 0x45);
  *(undefined8 *)(in_ECX + 0x256) = *(undefined8 *)(param_4 + 0x46);
  *(undefined8 *)(in_ECX + 0x25e) = *(undefined8 *)(param_4 + 0x4e);
  *(undefined8 *)(in_ECX + 0x266) = *(undefined8 *)(param_4 + 0x56);
  *(undefined8 *)(in_ECX + 0x26e) = *(undefined8 *)(param_4 + 0x5e);
  *(undefined4 *)(in_ECX + 0x276) = *(undefined4 *)(param_4 + 0x66);
  *(undefined8 *)(in_ECX + 0x430) = *(undefined8 *)(param_4 + 0x46);
  *(undefined8 *)(in_ECX + 0x438) = *(undefined8 *)(param_4 + 0x4e);
  *(undefined8 *)(in_ECX + 0x440) = *(undefined8 *)(param_4 + 0x56);
  *(undefined8 *)(in_ECX + 0x448) = *(undefined8 *)(param_4 + 0x5e);
  *(undefined4 *)(in_ECX + 0x450) = *(undefined4 *)(param_4 + 0x66);
  *(undefined8 *)(in_ECX + 0x454) = *(undefined8 *)(param_5 + 0x50);
  *(undefined8 *)(in_ECX + 0x45c) = *(undefined8 *)(param_5 + 0x58);
  *(undefined4 *)(in_ECX + 0x428) = *(undefined4 *)(param_5 + 0x46);
  *(undefined4 *)(in_ECX + 0x42c) = *(undefined4 *)(param_5 + 0x4a);
  in_ECX[0x60] = '\0';
  *(undefined8 *)(in_ECX + 0xa0) = *(undefined8 *)(param_8 + 0x44);
  *(undefined2 *)(in_ECX + 0xa8) = *(undefined2 *)(param_8 + 0x4c);
  *(undefined8 *)(in_ECX + 0xaa) = *(undefined8 *)(param_8 + 0x4e);
  *(undefined8 *)(in_ECX + 0xb2) = *(undefined8 *)(param_8 + 0x56);
  *(undefined2 *)(in_ECX + 0xba) = *(undefined2 *)(param_8 + 0x5e);
  FUN_00635b50(param_1,param_2,param_3,param_6,param_7,0);
  return;
}



// 00636a10  FUN_00636a10

void FUN_00636a10(void)

{
  char cVar1;
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    FUN_00635610(0);
    FUN_00634180(0);
    FUN_006342e0(0);
    FUN_006345a0(0);
    FUN_00634750(0);
    FUN_006357e0(0);
    if ((*(int *)(in_ECX + 0x48c) != 0) || (*(int *)(in_ECX + 0x4c4) == 1)) {
      FUN_00636660();
    }
    if (in_ECX[0xcc] != '\0') {
      FUN_006351b0();
    }
    if (((in_ECX[0x20d] != '\0') && (in_ECX[0x3b0] == '\0')) && (in_ECX[0x3d4] == '\0')) {
      if (in_ECX[0x20c] == '\0') {
        in_ECX[0x20d] = '\0';
      }
      else {
        cVar1 = FUN_00667f10();
        if (cVar1 != '\0') {
          FUN_00633b30();
        }
      }
    }
    if (((in_ECX[0x20a] != '\0') && (in_ECX[0x344] == '\0')) && (in_ECX[0x38c] == '\0')) {
      if (in_ECX[0x209] != '\0') {
        FUN_00636510();
        return;
      }
      if (in_ECX[0x368] == '\0') {
        FUN_00636760();
        return;
      }
    }
  }
  return;
}



// 00636b00  FUN_00636b00

void FUN_00636b00(void)

{
  char *pcVar1;
  uint uVar2;
  
  pcVar1 = &DAT_0153b788;
  for (uVar2 = 0; uVar2 < 0x1320; uVar2 = uVar2 + 0x4c8) {
    if (*pcVar1 != '\0') {
      FUN_00636760();
    }
    pcVar1 = pcVar1 + 0x4c8;
  }
  return;
}



// 00636b40  FUN_00636b40

void FUN_00636b40(void)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < 0x1320; uVar1 = uVar1 + 0x4c8) {
    FUN_00636a10();
  }
  return;
}



// 00636b70  MSVCR80.DLL::memmove
// (thunk/external - skipped)

// 00636b80  w_memset

void w_memset(void *param_1,byte param_2,size_t param_3)

{
  memset(param_1,(uint)param_2,param_3);
  return;
}



// 00636b90  FUN_00636b90

undefined4 FUN_00636b90(byte *param_1,byte *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  for (; 3 < param_3; param_3 = param_3 - 4) {
    if (*(int *)param_1 != *(int *)param_2) goto LAB_00636bbb;
    param_2 = param_2 + 4;
    param_1 = param_1 + 4;
  }
  if (param_3 == 0) {
LAB_00636c19:
    uVar1 = 0;
  }
  else {
LAB_00636bbb:
    iVar2 = (uint)*param_1 - (uint)*param_2;
    if (iVar2 == 0) {
      if (param_3 == 1) goto LAB_00636c19;
      iVar2 = (uint)param_1[1] - (uint)param_2[1];
      if (iVar2 == 0) {
        if (param_3 == 2) goto LAB_00636c19;
        iVar2 = (uint)param_1[2] - (uint)param_2[2];
        if (iVar2 == 0) {
          if ((param_3 == 3) || (iVar2 = (uint)param_1[3] - (uint)param_2[3], iVar2 == 0))
          goto LAB_00636c19;
        }
      }
    }
    uVar1 = 1;
    if (iVar2 < 1) {
      return 0xffffffff;
    }
  }
  return uVar1;
}



// 00636ee0  FUN_00636ee0

void FUN_00636ee0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
    return;
  }
  *puVar2 = *unaff_EBX;
  puVar2[1] = in_ECX + 0xc;
  puVar2[2] = iVar1;
  *(undefined4 **)(iVar1 + 4) = puVar2;
  *(undefined4 **)(in_ECX + 0x14) = puVar2;
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  return;
}



// 00636f80  FUN_00636f80

void FUN_00636f80(void)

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



// 00636fd0  FUN_00636fd0

void FUN_00636fd0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
    return;
  }
  *puVar2 = *unaff_EBX;
  puVar2[1] = in_ECX + 0xc;
  puVar2[2] = iVar1;
  *(undefined4 **)(iVar1 + 4) = puVar2;
  *(undefined4 **)(in_ECX + 0x14) = puVar2;
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  return;
}



// 00637070  FUN_00637070

void FUN_00637070(void)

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



// 00637100  FUN_00637100

void FUN_00637100(void)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  int *piVar5;
  undefined *puVar6;
  undefined4 local_18;
  undefined4 local_14;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined *puStack_4;
  
  puStack_4 = (undefined *)0xffffffff;
  puStack_8 = &LAB_00e41e5e;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  piVar5 = (int *)in_ECX[2];
  if ((*in_ECX != 0) && (local_10 = in_ECX, piVar5 != in_ECX + 4)) {
    do {
      puVar1 = (undefined4 *)*piVar5;
      iVar4 = Ordinal_651(*in_ECX,*puVar1,&local_14,&local_18,uVar3);
      if (iVar4 != 0) {
        puVar6 = DAT_0153cac0;
        if (DAT_0153cac0 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153cac0 == (undefined *)0x0) {
            if ((DAT_0153cabc & 1) == 0) {
              DAT_0153cabc = DAT_0153cabc | 1;
              puStack_4 = DAT_0153cac0;
              FUN_00633920(1,"notifications");
              puStack_4 = (undefined *)0xffffffff;
            }
            DAT_0153cac0 = &DAT_0153cab0;
          }
          puVar6 = DAT_0153cac0;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
          FUN_006337a0(puVar6,"Received a notification for id 0x%x; dwId = 0x%x, Param = 0x%x",
                       *puVar1,local_14,local_18);
        }
        in_ECX = local_10;
        for (piVar2 = (int *)puVar1[2]; local_10 = in_ECX, piVar2 != puVar1 + 4;
            piVar2 = (int *)piVar2[1]) {
          (**(code **)*piVar2)(((undefined4 *)*piVar2)[1],*puVar1,local_14,local_18);
          in_ECX = local_10;
        }
      }
      piVar5 = (int *)piVar5[1];
    } while (piVar5 != in_ECX + 4);
  }
  ExceptionList = local_c;
  return;
}



// 00637260  FUN_00637260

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



// 006372a0  FUN_006372a0

void FUN_006372a0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = in_ECX + 4;
  in_ECX[3] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = in_ECX + 1;
  in_ECX[7] = 0;
  DAT_0153caac = in_ECX;
  *in_ECX = 0;
  return;
}



// 006372e0  FUN_006372e0

void FUN_006372e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  undefined *puVar3;
  undefined1 auStack_1a [2];
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  int *piStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41e9c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*in_ECX == 0) {
    iVar1 = Ordinal_5270(0x2f,0,DAT_01106d90 ^ (uint)(auStack_1a + -0x12));
    *in_ECX = iVar1;
    if (iVar1 == 0) {
      puVar3 = DAT_0153cae4;
      if (DAT_0153cae4 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cae4 == (undefined *)0x0) {
          if ((DAT_0153cae0 & 1) == 0) {
            DAT_0153cae0 = DAT_0153cae0 | 1;
            uStack_4 = 0;
            FUN_00633920(3,"notifications");
            uStack_4 = 0xffffffff;
          }
          DAT_0153cae4 = &DAT_0153cad4;
        }
        puVar3 = DAT_0153cae4;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        FUN_006337a0(puVar3,"XNotifyCreateListener failed!");
      }
    }
  }
  puVar3 = DAT_0153cad0;
  if (DAT_0153cad0 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153cad0 == (undefined *)0x0) {
      if ((DAT_0153cae0 & 2) == 0) {
        DAT_0153cae0 = DAT_0153cae0 | 2;
        uStack_4 = 1;
        FUN_00633920(1,"notifications");
        uStack_4 = 0xffffffff;
      }
      DAT_0153cad0 = &DAT_0153cac4;
    }
    puVar3 = DAT_0153cad0;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    FUN_006337a0(puVar3,"RegisterNotification(0x%x, 0x%x, 0x%x): adding registration",param_1,
                 param_2,param_3);
  }
  piVar2 = (int *)in_ECX[2];
  while( true ) {
    if (piVar2 == in_ECX + 4) {
      piVar2 = (int *)std::bad_alloc::ctor_dtor(0x20);
      piStack_10 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        *piVar2 = param_1;
        piVar2[3] = 0;
        piVar2[2] = (int)(piVar2 + 4);
        piVar2[5] = 0;
        piVar2[6] = (int)(piVar2 + 1);
        piVar2[7] = 0;
        piStack_10 = piVar2;
      }
      puStack_14 = (undefined4 *)std::bad_alloc::ctor_dtor(8);
      if (puStack_14 == (undefined4 *)0x0) {
        puStack_14 = (undefined4 *)0x0;
      }
      else {
        *puStack_14 = param_2;
        puStack_14[1] = param_3;
      }
      FUN_00636ee0(&puStack_14);
      FUN_00636fd0(&piStack_10);
      ExceptionList = local_c;
      return;
    }
    if (*(int *)*piVar2 == param_1) break;
    piVar2 = (int *)piVar2[1];
  }
  puStack_18 = (undefined4 *)std::bad_alloc::ctor_dtor(8);
  if (puStack_18 == (undefined4 *)0x0) {
    puStack_18 = (undefined4 *)0x0;
    FUN_00636ee0(&puStack_18);
    ExceptionList = local_c;
    return;
  }
  *puStack_18 = param_2;
  puStack_18[1] = param_3;
  FUN_00636ee0(&puStack_18);
  ExceptionList = local_c;
  return;
}



// 00637510  FUN_00637510

void FUN_00637510(byte param_1)

{
  FUN_00636f80();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00401f40();
  }
  return;
}



// 00637540  FUN_00637540

void FUN_00637540(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  int unaff_EBX;
  undefined *puVar7;
  char *pcVar8;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41eea;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  local_14 = *(int **)(in_ECX + 8);
  if (local_14 != (int *)(in_ECX + 0x10)) {
    do {
      piVar1 = (int *)*local_14;
      if (*piVar1 == param_1) {
        for (piVar2 = (int *)piVar1[2]; piVar2 != piVar1 + 4; piVar2 = (int *)piVar2[1]) {
          piVar3 = (int *)*piVar2;
          if (*piVar3 == param_2) {
            iVar4 = piVar2[2];
            iVar5 = piVar2[1];
            *(int *)(iVar4 + 4) = iVar5;
            *(int *)(iVar5 + 8) = iVar4;
            (**(code **)(*DAT_0153caa8 + 0x10))(piVar2,0x18,uVar6);
            piVar1[7] = piVar1[7] + -1;
            thunk_FUN_00401f40(piVar3);
            if (piVar2 != piVar1 + 4) {
              if (piVar1[7] == 0) {
                puVar7 = DAT_0153cb04;
                if (DAT_0153cb04 == (undefined *)0x0) {
                  FUN_00633280();
                  w_EnterCriticalSection();
                  if (DAT_0153cb04 == (undefined *)0x0) {
                    if ((DAT_0153cb14 & 1) == 0) {
                      DAT_0153cb14 = DAT_0153cb14 | 1;
                      local_4 = 0;
                      FUN_00633920(1,"notifications");
                      local_4 = 0xffffffff;
                    }
                    DAT_0153cb04 = &DAT_0153caf8;
                  }
                  puVar7 = DAT_0153cb04;
                  FUN_00633280();
                  w_LeaveCriticalSection();
                }
                if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
                  FUN_006337a0(puVar7,
                               "RegisterNotification(0x%x, 0x%x, 0x%x): removed last registration of id 0x%x"
                               ,param_1,param_2,param_3,param_1);
                }
                iVar4 = local_14[2];
                iVar5 = local_14[1];
                *(int *)(iVar4 + 4) = iVar5;
                *(int *)(iVar5 + 8) = iVar4;
                (**(code **)(*DAT_0153caa8 + 0x10))(local_14,0x18);
                *(int *)(unaff_EBX + 0x1c) = *(int *)(unaff_EBX + 0x1c) + -1;
                FUN_00636f80();
                thunk_FUN_00401f40(piVar1);
                ExceptionList = local_c;
                return;
              }
              puVar7 = DAT_0153caf4;
              if (DAT_0153caf4 == (undefined *)0x0) {
                FUN_00633280();
                w_EnterCriticalSection();
                if (DAT_0153caf4 == (undefined *)0x0) {
                  if ((DAT_0153cb14 & 2) == 0) {
                    DAT_0153cb14 = DAT_0153cb14 | 2;
                    local_4 = 1;
                    FUN_00633920(1,"notifications");
                    local_4 = 0xffffffff;
                  }
                  DAT_0153caf4 = &DAT_0153cae8;
                }
                puVar7 = DAT_0153caf4;
                FUN_00633280();
                w_LeaveCriticalSection();
              }
              if (*(int *)(puVar7 + 8) < *(int *)(*(int *)(puVar7 + 4) + 0x20c)) {
                ExceptionList = local_c;
                return;
              }
              pcVar8 = "RegisterNotification(0x%x, 0x%x, 0x%x): removed this registration";
              goto LAB_00637607;
            }
            break;
          }
        }
      }
      local_14 = (int *)local_14[1];
    } while (local_14 != (int *)(in_ECX + 0x10));
  }
  puVar7 = DAT_0153cb18;
  if (DAT_0153cb18 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153cb18 == (undefined *)0x0) {
      if ((DAT_0153cb14 & 4) == 0) {
        DAT_0153cb14 = DAT_0153cb14 | 4;
        local_4 = 2;
        FUN_00633920(3,"notifications");
        local_4 = 0xffffffff;
      }
      DAT_0153cb18 = &DAT_0153cb08;
    }
    puVar7 = DAT_0153cb18;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
    pcVar8 = 
    "UnregisterNotification(0x%x, 0x%x, 0x%x): unregistering a notification that was never registered!"
    ;
LAB_00637607:
    FUN_006337a0(puVar7,pcVar8,param_1,param_2,param_3);
  }
  ExceptionList = local_c;
  return;
}



// 00637820  FUN_00637820

void FUN_00637820(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *in_ECX;
  int *piVar4;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e41f1b;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88);
  ExceptionList = &local_c;
  local_4 = 0;
  if ((HANDLE)*in_ECX != (HANDLE)0x0) {
    CloseHandle((HANDLE)*in_ECX);
  }
  piVar4 = (int *)in_ECX[2];
  if (piVar4 != in_ECX + 4) {
    do {
      iVar1 = *piVar4;
      for (puVar2 = *(undefined4 **)(iVar1 + 8); puVar2 != (undefined4 *)(iVar1 + 0x10);
          puVar2 = (undefined4 *)puVar2[1]) {
        thunk_FUN_00401f40(*puVar2,uVar3);
      }
      FUN_00636f80();
      thunk_FUN_00401f40(iVar1);
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != in_ECX + 4);
  }
  DAT_0153caac = 0;
  local_4 = 0xffffffff;
  FUN_00637070();
  ExceptionList = local_c;
  return;
}



// 006379d0  FUN_006379d0

void FUN_006379d0(void)

{
  return;
}



// 006379e0  FUN_006379e0

void FUN_006379e0(void)

{
  return;
}



// 006379f0  FUN_006379f0

void FUN_006379f0(void)

{
  return;
}



// 00637a00  Netlib::Moniker::ctor_dtor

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
  *in_ECX = UserIdentifier::vftable;
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x15] = param_1[0x15];
  return;
}



// 00637a50  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(int param_1,uint *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int local_5c;
  int iStack_58;
  undefined **ppuStack_54;
  char cStack_50;
  int iStack_c;
  int iStack_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_5c;
  cVar2 = '\0';
  uVar3 = 0;
  do {
    if (cVar2 != '\0') break;
    iVar1 = Ordinal_5261(uVar3,&local_5c);
    iStack_c = 0;
    iStack_8 = -0x80000000;
    ppuStack_54 = vftable;
    cStack_50 = cVar2;
    if (iVar1 == 0) {
      iStack_c = local_5c;
      iStack_8 = iStack_58;
      DyconetIdentifier::vf00_dup();
      if ((*(int *)(param_1 + 0x48) == iStack_c) && (*(int *)(param_1 + 0x4c) == iStack_8)) {
        cVar2 = '\x01';
        *param_2 = uVar3;
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  __security_check_cookie(local_4 ^ (uint)&local_5c);
  return;
}



// 00637c70  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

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
  *in_ECX = UserIdentifier::vftable;
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x15] = param_1[0x15];
  in_ECX[0x16] = param_3;
  in_ECX[0x17] = param_2;
  return;
}



// 00637dd0  FUN_00637dd0

void FUN_00637dd0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x88) = 1;
  *(undefined1 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 4;
  *(undefined4 *)(in_ECX + 0xb4) = 0x80000000;
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// 00637e50  FUN_00637e50

void FUN_00637e50(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x9c) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x4c) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined1 *)(in_ECX + 0xe4) = 1;
  *(undefined1 *)(in_ECX + 0xee) = 1;
  *(undefined1 *)(in_ECX + 0x188) = 1;
  *(undefined1 *)(in_ECX + 0x148) = 0;
  *(undefined4 *)(in_ECX + 0x1b0) = 4;
  *(undefined4 *)(in_ECX + 0x1b4) = 0x80000000;
  *(undefined1 *)(in_ECX + 0x104) = 0;
  return;
}



// 00637eb0  FUN_00637eb0

void FUN_00637eb0(int param_1)

{
  int in_ECX;
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x48) = *puVar1;
  *(undefined4 *)(in_ECX + 0x4c) = puVar1[1];
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(param_1 + 0x54);
  return;
}



// 00637fb0  FUN_00637fb0

void FUN_00637fb0(char *param_1)

{
  int iVar1;
  int in_ECX;
  char cVar2;
  
  if (*param_1 == '\0') {
    iVar1 = FUN_00636b90(param_1 + 2,in_ECX + 0xfe,8);
    cVar2 = iVar1 == 0;
  }
  else {
    cVar2 = *(char *)(in_ECX + 0xfc);
  }
  if (cVar2 != '\0') {
    *(undefined1 *)(in_ECX + 0x10) = 0;
    FUN_00637e50();
  }
  return;
}



// 006380d0  FUN_006380d0

void FUN_006380d0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0xbc);
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x60,0x18);
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(in_ECX + 0xbc) = 0;
    *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + 1;
    return;
  }
  uVar3 = Netlib::Moniker::ctor_dtor(unaff_EBX,iVar1,in_ECX + 0x60);
  *(undefined4 *)(iVar1 + 0x58) = uVar3;
  *(undefined4 *)(in_ECX + 0xbc) = uVar3;
  *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + 1;
  return;
}



// 00638130  FUN_00638130

void FUN_00638130(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *unaff_ESI;
  
  iVar1 = *(int *)(param_2 + 0x58);
  iVar2 = *(int *)(param_2 + 0x5c);
  *(int *)(iVar2 + 0x58) = iVar1;
  *(int *)(iVar1 + 0x5c) = iVar2;
  (**(code **)(*DAT_0153caa8 + 0x10))(param_2,0x18);
  *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + -1;
  *unaff_ESI = iVar1;
  return;
}



// 00638170  FUN_00638170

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



// 006381c0  FUN_006381c0

void FUN_006381c0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *unaff_ESI;
  
  iVar1 = *(int *)(param_2 + 0x58);
  iVar2 = *(int *)(param_2 + 0x5c);
  *(int *)(iVar2 + 0x58) = iVar1;
  *(int *)(iVar1 + 0x5c) = iVar2;
  (**(code **)(*DAT_0153caa8 + 0x10))(param_2,0x18);
  *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + -1;
  *unaff_ESI = iVar1;
  return;
}



// 00638200  FUN_00638200

void FUN_00638200(void)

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



// 00638250  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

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
  *in_ECX = UserIdentifier::vftable;
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x15] = param_1[0x15];
  in_ECX[0x16] = param_3;
  in_ECX[0x17] = param_2;
  return;
}



// 006382c0  FUN_006382c0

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



// 00638370  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[0x13] = 0x80000000;
  in_ECX[0x12] = 0;
  *(undefined1 *)(in_ECX + 1) = 0;
  *in_ECX = vftable;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x15) = 0;
  in_ECX[0x14] = vftable;
  *(undefined1 *)(in_ECX + 0x29) = 0;
  in_ECX[0x28] = KeyPair::vftable;
  *(undefined1 *)(in_ECX + 0x39) = 1;
  *(undefined1 *)((int)in_ECX + 0xee) = 1;
  *(undefined1 *)(in_ECX + 0x41) = 0;
  in_ECX[0x40] = NetworkTrunkPortAddress::vftable;
  in_ECX[0x51] = NetworkAddress::vftable;
  *(undefined1 *)(in_ECX + 0x62) = 1;
  *(undefined1 *)(in_ECX + 0x52) = 0;
  in_ECX[0x6c] = 4;
  in_ECX[0x6d] = 0x80000000;
  return;
}



// 00638400  FUN_00638400

void FUN_00638400(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined *puVar5;
  bool bVar6;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined1 local_70 [4];
  undefined1 auStack_6c [4];
  undefined1 local_68 [80];
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41ff2;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_78;
  uVar2 = DAT_01106d90 ^ (uint)(local_70 + -0x18);
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x14) != 9) goto LAB_00638d9d;
  if (*(char *)(in_ECX + 0x1d8) == '\0') {
LAB_00638517:
    if (*(int *)(in_ECX + 0x2c0) != 0) {
      uVar4 = *(undefined4 *)(in_ECX + 600);
      Netlib::Moniker::ctor_dtor(uVar4);
      local_78 = 0;
      FUN_00638130(local_70,uVar4);
      cVar1 = Netlib::UserIdentifier::ctor_dtor(local_68,&local_78);
      if (cVar1 == '\0') {
        puVar5 = DAT_0153cbbc;
        if (DAT_0153cbbc == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153cbbc == (undefined *)0x0) {
            if ((DAT_0153cbdc & 4) == 0) {
              DAT_0153cbdc = DAT_0153cbdc | 4;
              local_4 = 2;
              FUN_00633920(2,"LiveConnection:UserContext");
              local_4 = 0xffffffff;
            }
            DAT_0153cbbc = &DAT_0153cbb0;
          }
          puVar5 = DAT_0153cbbc;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          uVar4 = FUN_004d3430();
          FUN_006337a0(puVar5,"Failed to set user context, user no longer logged in %s",uVar4);
        }
      }
      else {
        uVar4 = FUN_00668ec0();
        iVar3 = Ordinal_5292(local_78,local_18,local_14,uVar4);
        *(undefined1 *)(in_ECX + 0x1d8) = 1;
        if (iVar3 != 0x3e5) {
          puVar5 = DAT_0153cbcc;
          if (DAT_0153cbcc == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153cbcc == (undefined *)0x0) {
              if ((DAT_0153cbdc & 2) == 0) {
                DAT_0153cbdc = DAT_0153cbdc | 2;
                local_4 = 1;
                FUN_00633920(3,"LiveConnection:UserContext");
                local_4 = 0xffffffff;
              }
              DAT_0153cbcc = &DAT_0153cbc0;
            }
            puVar5 = DAT_0153cbcc;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
            FUN_006337a0(puVar5,"Failed to set user context with error %0xd",iVar3);
          }
          FUN_00668ee0();
          *(undefined1 *)(in_ECX + 0x1d8) = 0;
        }
      }
    }
  }
  else {
    cVar1 = FUN_00668f70(uVar2);
    if (cVar1 != '\0') {
      iVar3 = w_Ordinal_1083();
      if (iVar3 != 0) {
        puVar5 = DAT_0153cbe0;
        if (DAT_0153cbe0 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153cbe0 == (undefined *)0x0) {
            if ((DAT_0153cbdc & 1) == 0) {
              DAT_0153cbdc = DAT_0153cbdc | 1;
              local_4 = 0;
              FUN_00633920(3,"LiveConnection:UserContext");
              local_4 = 0xffffffff;
            }
            DAT_0153cbe0 = &DAT_0153cbd0;
          }
          puVar5 = DAT_0153cbe0;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          FUN_006337a0(puVar5,"Failed to set user context with error %0xd",iVar3);
        }
      }
      FUN_00668ee0();
      *(undefined1 *)(in_ECX + 0x1d8) = 0;
    }
    if (*(char *)(in_ECX + 0x1d8) == '\0') goto LAB_00638517;
  }
  if (*(char *)(in_ECX + 0x2c8) == '\0') {
LAB_0063879f:
    if (*(int *)(in_ECX + 0x408) != 0) {
      uVar4 = *(undefined4 *)(in_ECX + 0x3a0);
      uStack_74 = 0;
      FUN_00637eb0(uVar4);
      FUN_006381c0(auStack_6c,uVar4);
      cVar1 = Netlib::UserIdentifier::ctor_dtor(in_ECX + 0x2d0,&uStack_74);
      if (cVar1 == '\0') {
        puVar5 = DAT_0153cb8c;
        if (DAT_0153cb8c == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153cb8c == (undefined *)0x0) {
            if ((DAT_0153cbdc & 0x20) == 0) {
              DAT_0153cbdc = DAT_0153cbdc | 0x20;
              local_4 = 5;
              FUN_00633920(2,"LiveConnection:UserProperty");
              local_4 = 0xffffffff;
            }
            DAT_0153cb8c = &DAT_0153cb80;
          }
          puVar5 = DAT_0153cb8c;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          uVar4 = FUN_004d3430();
          FUN_006337a0(puVar5,"Failed to set user property, user no longer logged in %s",uVar4);
        }
      }
      else {
        uVar4 = FUN_00668ec0();
        iVar3 = Ordinal_5293(uStack_74,*(undefined4 *)(in_ECX + 800),1,in_ECX + 0x324,uVar4);
        *(undefined1 *)(in_ECX + 0x2c8) = 1;
        if (iVar3 != 0x3e5) {
          puVar5 = DAT_0153cb9c;
          if (DAT_0153cb9c == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153cb9c == (undefined *)0x0) {
              if ((DAT_0153cbdc & 0x10) == 0) {
                DAT_0153cbdc = DAT_0153cbdc | 0x10;
                local_4 = 4;
                FUN_00633920(3,"LiveConnection:UserProperty");
                local_4 = 0xffffffff;
              }
              DAT_0153cb9c = &DAT_0153cb90;
            }
            puVar5 = DAT_0153cb9c;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
            FUN_006337a0(puVar5,"Failed to update user property with error %0xd",iVar3);
          }
          FUN_00668ee0();
          *(undefined1 *)(in_ECX + 0x2c8) = 0;
        }
      }
    }
  }
  else {
    cVar1 = FUN_00668f70(uVar2);
    if (cVar1 != '\0') {
      iVar3 = w_Ordinal_1083();
      if (iVar3 != 0) {
        puVar5 = DAT_0153cbac;
        if (DAT_0153cbac == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153cbac == (undefined *)0x0) {
            if ((DAT_0153cbdc & 8) == 0) {
              DAT_0153cbdc = DAT_0153cbdc | 8;
              local_4 = 3;
              FUN_00633920(3,"LiveConnection:UserContext");
              local_4 = 0xffffffff;
            }
            DAT_0153cbac = &DAT_0153cba0;
          }
          puVar5 = DAT_0153cbac;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          FUN_006337a0(puVar5,"Failed to update user property with error %0xd",iVar3);
        }
      }
      FUN_00668ee0();
      *(undefined1 *)(in_ECX + 0x2c8) = 0;
    }
    if (*(char *)(in_ECX + 0x2c8) == '\0') goto LAB_0063879f;
  }
  iVar3 = Ordinal_5324();
  if (iVar3 == 1) {
    iVar3 = 0;
  }
  else if (iVar3 == 2) {
    iVar3 = 1;
  }
  else {
    iVar3 = 2;
  }
  if (iVar3 != *(int *)(in_ECX + 0xc)) {
    if (*(uint *)(in_ECX + 0xc) < 3) {
      puVar5 = DAT_0153cb6c;
      if (DAT_0153cb6c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cb6c == (undefined *)0x0) {
          if ((DAT_0153cbdc & 0x80) == 0) {
            DAT_0153cbdc = DAT_0153cbdc | 0x80;
            local_4 = 7;
            FUN_00633920(1,"network:nat");
            local_4 = 0xffffffff;
          }
          DAT_0153cb6c = &DAT_0153cb60;
        }
        puVar5 = DAT_0153cb6c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        FUN_006337a0(puVar5,"nat type changed from %s to %s",
                     (&PTR_DAT_010f55d8)[*(int *)(in_ECX + 0xc)],(&PTR_DAT_010f55d8)[iVar3]);
      }
    }
    else {
      puVar5 = DAT_0153cb7c;
      if (DAT_0153cb7c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cb7c == (undefined *)0x0) {
          if ((DAT_0153cbdc & 0x40) == 0) {
            DAT_0153cbdc = DAT_0153cbdc | 0x40;
            local_4 = 6;
            FUN_00633920(1,"network:nat");
            local_4 = 0xffffffff;
          }
          DAT_0153cb7c = &DAT_0153cb70;
        }
        puVar5 = DAT_0153cb7c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        FUN_006337a0(puVar5,"nat type = %s",(&PTR_DAT_010f55d8)[iVar3]);
      }
    }
    *(int *)(in_ECX + 0xc) = iVar3;
  }
  if ((*(char *)(in_ECX + 0x410) != '\0') && (*(int *)(in_ECX + 0x41c) == 0)) {
    iVar3 = Ordinal_71(0,0,in_ECX + 0x41c);
    if (iVar3 == 0) {
      puVar5 = DAT_0153cb5c;
      if (DAT_0153cb5c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cb5c == (undefined *)0x0) {
          if ((DAT_0153cbdc & 0x100) == 0) {
            DAT_0153cbdc = DAT_0153cbdc | 0x100;
            local_4 = 8;
            FUN_00633920(1,"network:status");
            local_4 = 0xffffffff;
          }
          DAT_0153cb5c = &DAT_0153cb50;
        }
        puVar5 = DAT_0153cb5c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        FUN_006337a0(puVar5,"Initiated qos to live service");
      }
    }
    else {
      puVar5 = DAT_0153cb4c;
      if (DAT_0153cb4c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cb4c == (undefined *)0x0) {
          if ((DAT_0153cbdc & 0x200) == 0) {
            DAT_0153cbdc = DAT_0153cbdc | 0x200;
            local_4 = 9;
            FUN_00633920(1,"network:status");
            local_4 = 0xffffffff;
          }
          DAT_0153cb4c = &DAT_0153cb40;
        }
        puVar5 = DAT_0153cb4c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        FUN_006337a0(puVar5,"Failed to initiate Qos to live service with error %d",iVar3);
      }
      *(undefined1 *)(in_ECX + 0x410) = 0;
    }
  }
  puVar5 = DAT_0153cb3c;
  iVar3 = *(int *)(in_ECX + 0x41c);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 4) == 0)) {
    if ((*(byte *)(iVar3 + 8) & 1) == 0) {
      puVar5 = DAT_0153cb2c;
      if (DAT_0153cb2c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cb2c == (undefined *)0x0) {
          if ((DAT_0153cbdc & 0x800) == 0) {
            DAT_0153cbdc = DAT_0153cbdc | 0x800;
            local_4 = 0xb;
            FUN_00633920(1,"network:status");
            local_4 = 0xffffffff;
          }
          DAT_0153cb2c = &DAT_0153cb20;
        }
        puVar5 = DAT_0153cb2c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        FUN_006337a0(puVar5,"Qos to live did not complete");
      }
    }
    else {
      bVar6 = DAT_0153cb3c == (undefined *)0x0;
      *(undefined4 *)(in_ECX + 0x414) = *(undefined4 *)(iVar3 + 0x18);
      *(undefined4 *)(in_ECX + 0x418) = *(undefined4 *)(iVar3 + 0x1c);
      if (bVar6) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cb3c == (undefined *)0x0) {
          if ((DAT_0153cbdc & 0x400) == 0) {
            DAT_0153cbdc = DAT_0153cbdc | 0x400;
            local_4 = 10;
            FUN_00633920(1,"network:status");
            local_4 = 0xffffffff;
          }
          DAT_0153cb3c = &DAT_0153cb30;
        }
        puVar5 = DAT_0153cb3c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        FUN_006337a0(puVar5,"Qos to live upstream=%dbps downstream %dbps",
                     *(undefined4 *)(in_ECX + 0x414),*(undefined4 *)(in_ECX + 0x418));
      }
    }
    *(undefined1 *)(in_ECX + 0x410) = 0;
    Ordinal_72(*(undefined4 *)(in_ECX + 0x41c));
    *(undefined4 *)(in_ECX + 0x41c) = 0;
  }
LAB_00638d9d:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_78);
  return;
}



// 00638dc0  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(uint param_1)

{
  int iVar1;
  int *in_ECX;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined8 uStack_264;
  undefined8 uStack_25c;
  undefined8 uStack_254;
  undefined8 uStack_24c;
  undefined4 uStack_244;
  undefined8 uStack_240;
  undefined8 uStack_238;
  int iStack_230;
  undefined **ppuStack_22c;
  undefined1 uStack_228;
  undefined1 uStack_1e8;
  undefined1 uStack_1e7;
  undefined4 uStack_1e6;
  undefined4 uStack_1e2;
  undefined1 uStack_1de;
  undefined1 uStack_1dd;
  undefined8 uStack_1dc;
  undefined8 uStack_1d4;
  undefined **ppuStack_1cc;
  undefined1 uStack_1c8;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined **ppuStack_17c;
  undefined1 uStack_178;
  undefined1 uStack_138;
  undefined1 uStack_137;
  undefined8 uStack_136;
  undefined8 uStack_12e;
  undefined8 uStack_126;
  undefined8 uStack_11e;
  undefined4 uStack_116;
  undefined **ppuStack_110;
  undefined1 uStack_10c;
  uint uStack_c8;
  undefined4 uStack_c4;
  undefined **ppuStack_c0;
  undefined1 uStack_bc;
  undefined **ppuStack_7c;
  undefined1 uStack_78;
  undefined1 uStack_38;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_280;
  if (*(uint *)(DAT_01279fd8 + 0x2d0) < 4) {
    if (param_1 != *(uint *)(DAT_01279fd8 + 0x2d0)) {
      (**(code **)(*in_ECX + 4))(param_1);
      goto LAB_00638ffc;
    }
  }
  else {
    local_280 = param_1;
    ctor_dtor(&local_280);
  }
  iVar1 = Ordinal_5315(param_1,&local_27c);
  if (iVar1 == 0) {
    ppuStack_110 = vftable;
    ppuStack_1cc = vftable;
    ppuStack_17c = NetworkAddress::vftable;
    ppuStack_7c = NetworkAddress::vftable;
    uStack_180 = 0x80000000;
    uStack_c = 0x80000000;
    *(undefined1 *)(in_ECX + 4) = 1;
    uStack_10c = 0;
    uStack_184 = 0;
    uStack_1c8 = 0;
    uStack_bc = 0;
    ppuStack_c0 = NetworkTrunkPortAddress::vftable;
    uStack_38 = 1;
    uStack_78 = 0;
    uStack_10 = 4;
    uStack_228 = 0;
    ppuStack_22c = KeyPair::vftable;
    uStack_c8 = local_280;
    uStack_c4 = local_27c;
    DyconetIdentifier::vf00_dup();
    uStack_184 = uStack_278;
    uStack_180 = uStack_274;
    (*(code *)*ppuStack_1cc)();
    uStack_136 = uStack_264;
    uStack_12e = uStack_25c;
    uStack_126 = uStack_254;
    uStack_138 = 0;
    uStack_137 = 0;
    uStack_11e = uStack_24c;
    uStack_116 = uStack_244;
    uStack_178 = 0;
    FUN_0042ed30(&ppuStack_17c,(int)register0x00000010 + -0x284,&DAT_010f55fc);
    uStack_1e6 = uStack_26c;
    uStack_1e2 = uStack_268;
    uStack_1dc = uStack_240;
    uStack_1e8 = 0;
    uStack_1e7 = 0;
    uStack_1de = 0;
    uStack_1d4 = uStack_238;
    uStack_1dd = 0;
    FUN_006382c0(&ppuStack_110,&ppuStack_1cc,&ppuStack_22c,&ppuStack_c0,iStack_230 != 0);
  }
LAB_00638ffc:
  __security_check_cookie(uStack_8 ^ (int)register0x00000010 - 0x284U);
  return;
}



// 00639030  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined **local_5c;
  undefined4 local_58 [17];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_5c;
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_1 + 0x12;
  }
  local_14 = *puVar1;
  local_10 = puVar1[1];
  puVar1 = local_58;
  for (iVar2 = 0x10; param_1 = param_1 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_1;
    puVar1 = puVar1 + 1;
  }
  local_c = *param_2;
  local_8 = *param_3;
  local_5c = vftable;
  FUN_006380d0(&local_5c);
  __security_check_cookie(local_4 ^ (uint)&local_5c);
  return;
}



// 006390b0  FUN_006390b0

void FUN_006390b0(void)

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



// 006390d0  FUN_006390d0

void FUN_006390d0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0xbc);
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x60,0x18);
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(in_ECX + 0xbc) = 0;
    *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + 1;
    return;
  }
  uVar3 = Netlib::Moniker::ctor_dtor(unaff_EBX,iVar1,in_ECX + 0x60);
  *(undefined4 *)(iVar1 + 0x58) = uVar3;
  *(undefined4 *)(in_ECX + 0xbc) = uVar3;
  *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + 1;
  return;
}



// 00639130  FUN_00639130

void FUN_00639130(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = *(int *)(in_ECX + 0x58);
  *param_1 = iVar1;
  while( true ) {
    if (iVar1 == in_ECX + 0x60) {
      return;
    }
    iVar1 = *param_1;
    if (param_2 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(param_2 + 0x48);
    }
    if (((*(int *)(iVar1 + 0x48) == *piVar2) && (*(int *)(iVar1 + 0x4c) == piVar2[1])) &&
       (*(int *)(iVar1 + 0x50) == *(int *)(param_2 + 0x50))) break;
    iVar1 = *(int *)(iVar1 + 0x58);
    *param_1 = iVar1;
  }
  return;
}



// 00639180  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStackY_a0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4203c;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a0 + 0x84);
  ExceptionList = &local_c;
  *in_ECX = LiveConnection::vftable;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[3] = 3;
  *(undefined1 *)(in_ECX + 4) = 0;
  ctor_dtor(uVar1);
  *(undefined1 *)(in_ECX + 0x76) = 0;
  FUN_00668f30();
  in_ECX[0x92] = 0;
  in_ECX[0x93] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x81) = 0;
  in_ECX[0x80] = vftable;
  in_ECX[0x94] = 0;
  in_ECX[0x95] = 0;
  in_ECX[0x96] = in_ECX + 0x98;
  in_ECX[0x97] = 0;
  in_ECX[0xaa] = 0;
  in_ECX[0xab] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x99) = 0;
  in_ECX[0x98] = vftable;
  in_ECX[0xac] = 0;
  in_ECX[0xad] = 0;
  in_ECX[0xae] = 0;
  in_ECX[0xaf] = in_ECX + 0x80;
  in_ECX[0xb0] = 0;
  *(undefined1 *)(in_ECX + 0xb2) = 0;
  in_ECX[0xc6] = 0;
  in_ECX[199] = 0x80000000;
  local_4 = 1;
  *(undefined1 *)(in_ECX + 0xb5) = 0;
  in_ECX[0xb4] = vftable;
  in_ECX[200] = 0;
  in_ECX[0xc9] = 0;
  FUN_00668f30();
  in_ECX[0xe4] = 0;
  in_ECX[0xe5] = 0x80000000;
  *(undefined1 *)(in_ECX + 0xd3) = 0;
  in_ECX[0xd2] = vftable;
  in_ECX[0xe6] = 0;
  in_ECX[0xe7] = 0;
  in_ECX[0xe8] = in_ECX + 0xea;
  in_ECX[0xe9] = 0;
  in_ECX[0xfc] = 0;
  in_ECX[0xfd] = 0x80000000;
  in_ECX[0x101] = in_ECX + 0xd2;
  *(undefined1 *)(in_ECX + 0xeb) = 0;
  in_ECX[0xea] = vftable;
  in_ECX[0xfe] = 0;
  in_ECX[0xff] = 0;
  in_ECX[0x100] = 0;
  in_ECX[0x102] = 0;
  DAT_0153cb1c = in_ECX;
  ExceptionList = local_c;
  return;
}



// 006392d0  Netlib::LiveConnection::vf01

void Netlib::LiveConnection::vf01(void)

{
  return;
}



// 006392e0  Netlib::LiveConnection::ctor_dtor

void Netlib::LiveConnection::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e4208a;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 2;
  DAT_0153cb1c = 0;
  FUN_00638200(uVar1);
  local_4._0_1_ = 1;
  FUN_00668f40();
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00638170();
  local_4 = 0xffffffff;
  FUN_00668f40();
  ExceptionList = local_c;
  return;
}



// 00639470  FUN_00639470

void FUN_00639470(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_4;
  
  local_4 = 0x8001;
  Netlib::UserIdentifier::ctor_dtor(param_1,&local_4,param_2);
  return;
}



// 006394d0  FUN_006394d0

void FUN_006394d0(void)

{
  int iVar1;
  HANDLE pvVar2;
  int in_ECX;
  int unaff_retaddr;
  undefined1 local_28 [2];
  undefined1 auStack_26 [30];
  uint uStack_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_28;
  FUN_006372e0(0x2000001,&LAB_00639370,in_ECX);
  FUN_006372e0(0x2000002,&LAB_00639370,in_ECX);
  *(undefined4 *)(in_ECX + 0x14) = 0;
  iVar1 = Ordinal_73(local_28);
  if ((iVar1 != 0) && ((char)iVar1 < '\0')) {
    *(undefined4 *)(in_ECX + 0x14) = 9;
  }
  *(undefined4 *)(in_ECX + 0xc) = 3;
  *(undefined1 *)(in_ECX + 0x410) = 1;
  *(undefined4 *)(in_ECX + 0x414) = 0;
  *(undefined4 *)(in_ECX + 0x418) = 0;
  *(undefined4 *)(in_ECX + 0x41c) = 0;
  *(undefined1 *)(in_ECX + 0x44c) = 0;
  w_memset(in_ECX + 0x420,0,0x1c);
  pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(in_ECX + 0x42c) = pvVar2;
  *(undefined1 *)(in_ECX + 8) = 1;
  if (0x31 < unaff_retaddr) {
    unaff_retaddr = 0x32;
  }
  *(int *)(in_ECX + 0x450) = unaff_retaddr;
  __security_check_cookie(uStack_8 ^ (uint)(local_28 + -4));
  return;
}



// 006395a0  FUN_006395a0

void FUN_006395a0(void)

{
  int in_ECX;
  
  FUN_00637540(0x2000001,&LAB_00639370,in_ECX);
  FUN_00637540(0x2000002,&LAB_00639370,in_ECX);
  if (*(int *)(in_ECX + 0x41c) != 0) {
    Ordinal_72(*(int *)(in_ECX + 0x41c));
    *(undefined4 *)(in_ECX + 0x41c) = 0;
  }
  FUN_00638170();
  w_Ordinal_5254();
  FUN_00638200();
  w_Ordinal_5254();
  *(undefined1 *)(in_ECX + 0x2c8) = 0;
  *(undefined1 *)(in_ECX + 0x1d8) = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  *(undefined1 *)(in_ECX + 8) = 0;
  return;
}



// 00639630  Netlib::LiveConnection::vf00

void Netlib::LiveConnection::vf00(byte param_1)

{
  ctor_dtor();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00401f40();
  }
  return;
}



// 00639650  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  undefined *puVar6;
  undefined4 local_70;
  undefined1 local_6c [4];
  undefined **local_68;
  undefined4 local_64 [17];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e420be;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_70;
  uVar2 = DAT_01106d90 ^ (uint)(local_6c + -0x14);
  ExceptionList = &local_c;
  if (param_1 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = param_1 + 0x12;
  }
  local_20 = *puVar3;
  local_1c = puVar3[1];
  puVar3 = local_64;
  for (iVar5 = 0x10; param_1 = param_1 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar3 = *param_1;
    puVar3 = puVar3 + 1;
  }
  local_18 = *param_2;
  uVar1 = *param_3;
  local_68 = vftable;
  local_14 = uVar1;
  piVar4 = (int *)FUN_00639130(local_6c,&local_68);
  if (*piVar4 == in_ECX + 0x3a8) {
    FUN_006390d0(&local_68);
    puVar6 = DAT_0153cbf4;
    if (DAT_0153cbf4 == (undefined *)0x0) {
      FUN_00633280(uVar2);
      w_EnterCriticalSection();
      if (DAT_0153cbf4 == (undefined *)0x0) {
        if ((DAT_0153cbf0 & 1) == 0) {
          DAT_0153cbf0 = DAT_0153cbf0 | 1;
          local_4 = 0;
          FUN_00633920(0,"LiveConnection:UserProperty");
          local_4 = 0xffffffff;
        }
        DAT_0153cbf4 = &DAT_0153cbe4;
      }
      puVar6 = DAT_0153cbf4;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
      FUN_006337a0(puVar6,"Added user property to queue, count now %d",
                   *(undefined4 *)(in_ECX + 0x408));
    }
  }
  else {
    FUN_00639130(&local_70,&local_68);
    *(undefined4 *)(local_70 + 0x54) = uVar1;
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_70);
  return;
}



// 00639840  FUN_00639840

void FUN_00639840(void)

{
  undefined1 *in_ECX;
  
  *in_ECX = 0;
  w_CryptGenRandom(8,in_ECX + 2);
  in_ECX[1] = 1;
  return;
}



// 00639860  FUN_00639860

void FUN_00639860(void)

{
  undefined1 *in_ECX;
  
  *in_ECX = 0;
  w_CryptGenRandom(0x10,in_ECX + 2);
  in_ECX[1] = 1;
  return;
}



// 00639880  Netlib::KeyPair::vf00

void Netlib::KeyPair::vf00(void)

{
  int in_ECX;
  undefined8 local_14;
  undefined8 local_c;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_14;
  if ((*(char *)(in_ECX + 0x44) == '\0') && (*(char *)(in_ECX + 0x4e) == '\0')) {
    local_14 = *(undefined8 *)(in_ECX + 0x50);
    local_c = *(undefined8 *)(in_ECX + 0x58);
    w__vsnprintf_s();
    __security_check_cookie(local_4 ^ (uint)&local_14);
    return;
  }
  w__vsnprintf_s();
  __security_check_cookie(local_4 ^ (uint)&local_14);
  return;
}



// 006399c0  FUN_006399c0

void FUN_006399c0(void)

{
  undefined1 *in_ECX;
  
  *in_ECX = 1;
  return;
}



// 006399d0  FUN_006399d0

void FUN_006399d0(void)

{
  undefined1 *in_ECX;
  
  *in_ECX = 0;
  return;
}



// 006399e0  FUN_006399e0

void FUN_006399e0(void)

{
  return;
}



// 006399f0  FUN_006399f0

void FUN_006399f0(void)

{
  return;
}



// 00639ad0  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined1 *param_1)

{
  undefined1 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *in_ECX = *param_1;
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined ***)(in_ECX + 8) = vftable;
  puVar2 = (undefined4 *)(param_1 + 0xc);
  puVar3 = (undefined4 *)(in_ECX + 0xc);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined ***)(in_ECX + 8) = KeyPair::vftable;
  *(undefined8 *)(in_ECX + 0x4c) = *(undefined8 *)(param_1 + 0x4c);
  *(undefined2 *)(in_ECX + 0x54) = *(undefined2 *)(param_1 + 0x54);
  *(undefined8 *)(in_ECX + 0x56) = *(undefined8 *)(param_1 + 0x56);
  *(undefined8 *)(in_ECX + 0x5e) = *(undefined8 *)(param_1 + 0x5e);
  *(undefined2 *)(in_ECX + 0x66) = *(undefined2 *)(param_1 + 0x66);
  return;
}



// 00639b70  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined1 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)(in_ECX + 4) = param_2;
  *in_ECX = param_1;
  *(undefined ***)(in_ECX + 8) = vftable;
  puVar3 = (undefined4 *)(in_ECX + 0xc);
  puVar2 = param_3;
  for (iVar1 = 0x10; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar3 = puVar3 + 1;
  }
  *(undefined ***)(in_ECX + 8) = KeyPair::vftable;
  *(undefined8 *)(in_ECX + 0x4c) = *(undefined8 *)(param_3 + 0x11);
  *(undefined2 *)(in_ECX + 0x54) = *(undefined2 *)(param_3 + 0x13);
  *(undefined8 *)(in_ECX + 0x56) = *(undefined8 *)((int)param_3 + 0x4e);
  *(undefined8 *)(in_ECX + 0x5e) = *(undefined8 *)((int)param_3 + 0x56);
  *(undefined2 *)(in_ECX + 0x66) = *(undefined2 *)((int)param_3 + 0x5e);
  return;
}



// 00639be0  FUN_00639be0

void FUN_00639be0(int param_1)

{
  int iVar1;
  
  iVar1 = 8;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d4c0(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// 00639c10  FUN_00639c10

void FUN_00639c10(int param_1)

{
  int iVar1;
  
  iVar1 = 8;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d500(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// 00639c40  FUN_00639c40

void FUN_00639c40(int param_1)

{
  int iVar1;
  
  FUN_0065cc60(param_1 + 1);
  iVar1 = 8;
  param_1 = param_1 + 2;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d4c0(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// 00639c80  FUN_00639c80

void FUN_00639c80(undefined1 *param_1)

{
  int iVar1;
  
  *param_1 = 0;
  FUN_0065cca0(param_1 + 1);
  iVar1 = 8;
  param_1 = param_1 + 2;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d500(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// 00639cc0  FUN_00639cc0

void FUN_00639cc0(int param_1)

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



// 00639cf0  FUN_00639cf0

void FUN_00639cf0(int param_1)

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



// 00639d20  FUN_00639d20

void FUN_00639d20(int param_1)

{
  int iVar1;
  
  FUN_0065cc60(param_1 + 1);
  iVar1 = 0x10;
  param_1 = param_1 + 2;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d4c0(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// 00639d60  FUN_00639d60

void FUN_00639d60(undefined1 *param_1)

{
  int iVar1;
  
  *param_1 = 0;
  FUN_0065cca0(param_1 + 1);
  iVar1 = 0x10;
  param_1 = param_1 + 2;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d500(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// 00639da0  FUN_00639da0

void FUN_00639da0(int param_1)

{
  FUN_00639d20(param_1 + 0x4e);
  FUN_00639c40(param_1 + 0x44);
  return;
}



// 00639dd0  FUN_00639dd0

void FUN_00639dd0(int param_1)

{
  FUN_00639d60(param_1 + 0x4e);
  FUN_00639c80(param_1 + 0x44);
  return;
}



// 00639e00  FUN_00639e00

void FUN_00639e00(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_38;
  local_38 = in_ECX + 0x100;
  FUN_00658720();
  if ((*(char *)(param_2 + 1) == '\0') && (*(char *)(param_1 + 0x45) == '\0')) {
    local_8 = *(undefined4 *)(param_1 + 0x66);
    local_30 = *(undefined4 *)(param_2 + 2);
    local_28 = *(undefined8 *)(param_1 + 0x46);
    local_2c = *(undefined4 *)(param_2 + 6);
    local_20 = *(undefined8 *)(param_1 + 0x4e);
    local_18 = *(undefined8 *)(param_1 + 0x56);
    local_10 = *(undefined8 *)(param_1 + 0x5e);
    iVar1 = Ordinal_57(&local_28,&local_30,&local_34);
    if (iVar1 != 0) goto LAB_00639ee9;
    uVar2 = Ordinal_39(local_34);
    *param_3 = uVar2;
  }
  else {
    local_28 = *(undefined8 *)(param_1 + 0x46);
    local_8 = *(undefined4 *)(param_1 + 0x66);
    local_20 = *(undefined8 *)(param_1 + 0x4e);
    local_18 = *(undefined8 *)(param_1 + 0x56);
    local_10 = *(undefined8 *)(param_1 + 0x5e);
    *param_3 = (undefined4)local_28;
  }
  param_3[1] = 0;
LAB_00639ee9:
  w_LeaveCriticalSection();
  __security_check_cookie(local_4 ^ (uint)&local_38);
  return;
}



// 00639f60  FUN_00639f60

void FUN_00639f60(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x74);
  while (iVar3 != in_ECX + 0x7c) {
    iVar1 = *(int *)(iVar3 + 0x78);
    iVar2 = *(int *)(iVar3 + 0x74);
    *(int *)(iVar1 + 0x74) = iVar2;
    *(int *)(iVar2 + 0x78) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x37);
    *(int *)(in_ECX + 0xf8) = *(int *)(in_ECX + 0xf8) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 0063a050  FUN_0063a050

void FUN_0063a050(undefined1 *param_1)

{
  undefined1 *in_ECX;
  
  *in_ECX = *param_1;
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
  in_ECX[0xc] = 0;
  *(undefined8 *)(in_ECX + 0x4c) = *(undefined8 *)(param_1 + 0x4c);
  *(undefined2 *)(in_ECX + 0x54) = *(undefined2 *)(param_1 + 0x54);
  *(undefined8 *)(in_ECX + 0x56) = *(undefined8 *)(param_1 + 0x56);
  *(undefined8 *)(in_ECX + 0x5e) = *(undefined8 *)(param_1 + 0x5e);
  *(undefined2 *)(in_ECX + 0x66) = *(undefined2 *)(param_1 + 0x66);
  return;
}



// 0063a0a0  FUN_0063a0a0

void FUN_0063a0a0(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0x80000000;
  cVar1 = FUN_00639e00(param_1 + 0x44,param_2,&local_8);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_3 + 0x48) = local_8;
    *(undefined4 *)(param_3 + 0x4c) = local_4;
    *(undefined1 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 0x44) = *(undefined4 *)(param_1 + 0xb0);
    *(undefined1 *)(param_3 + 4) = 0;
  }
  return;
}



// 0063a100  FUN_0063a100

void FUN_0063a100(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0x80000000;
  cVar1 = FUN_00639e00(param_1 + 0x44,param_2,&local_8);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_3 + 0x44) = *(undefined4 *)(param_1 + 0xb0);
    *(undefined4 *)(param_3 + 0x48) = local_8;
    *(undefined4 *)(param_3 + 0x4c) = local_4;
    *(undefined4 *)(param_3 + 0x50) = *(undefined4 *)(param_1 + 0xb4);
    *(undefined1 *)(param_3 + 4) = 0;
  }
  return;
}



// 0063a160  FUN_0063a160

void FUN_0063a160(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x74);
  while (iVar3 != in_ECX + 0x7c) {
    iVar1 = *(int *)(iVar3 + 0x78);
    iVar2 = *(int *)(iVar3 + 0x74);
    *(int *)(iVar1 + 0x74) = iVar2;
    *(int *)(iVar2 + 0x78) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x37);
    *(int *)(in_ECX + 0xf8) = *(int *)(in_ECX + 0xf8) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 0063a1a0  FUN_0063a1a0

int * FUN_0063a1a0(int *param_1,char *param_2)

{
  int iVar1;
  int in_ECX;
  char cVar2;
  
  iVar1 = *(int *)(in_ECX + 0x74);
  *param_1 = iVar1;
  while( true ) {
    if (iVar1 == in_ECX + 0x7c) {
      return param_1;
    }
    if (*param_2 == '\0') {
      iVar1 = FUN_00636b90(param_2 + 2,(char *)*param_1 + 2,8);
      cVar2 = iVar1 == 0;
    }
    else {
      cVar2 = *(char *)*param_1;
    }
    if (cVar2 != '\0') break;
    iVar1 = *(int *)(*param_1 + 0x74);
    *param_1 = iVar1;
  }
  return param_1;
}



// 0063a1f0  FUN_0063a1f0

void FUN_0063a1f0(undefined4 param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int in_ECX;
  undefined4 *unaff_EBX;
  undefined8 *unaff_retaddr;
  
  iVar1 = *(int *)(in_ECX + 0xf4);
  puVar2 = (undefined8 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x7c,0x37);
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    *puVar2 = *unaff_retaddr;
    *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(unaff_retaddr + 1);
    Netlib::Moniker::ctor_dtor(param_1);
    *(int *)((int)puVar2 + 0x74) = in_ECX + 0x7c;
    *(int *)(puVar2 + 0xf) = iVar1;
  }
  *(undefined8 **)(iVar1 + 0x74) = puVar2;
  *(undefined8 **)(in_ECX + 0xf4) = puVar2;
  *(int *)(in_ECX + 0xf8) = *(int *)(in_ECX + 0xf8) + 1;
  *unaff_EBX = puVar2;
  return;
}



// 0063a270  FUN_0063a270

void FUN_0063a270(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e420fb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  w_DeleteCriticalSection(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0xffffffff;
  FUN_00639f60();
  ExceptionList = local_c;
  return;
}



// 0063a2d0  FUN_0063a2d0

bool FUN_0063a2d0(int param_1)

{
  int in_ECX;
  
  FUN_00658720();
  FUN_0063a1a0(&param_1,param_1 + 0x44);
  w_LeaveCriticalSection();
  return param_1 != in_ECX + 0x80;
}



// 0063a310  FUN_0063a310

bool FUN_0063a310(int param_1)

{
  int in_ECX;
  
  FUN_00658720();
  FUN_0063a1a0(&param_1,param_1);
  w_LeaveCriticalSection();
  return param_1 != in_ECX + 0x80;
}



// 0063a3a0  Netlib::KeyPair::ctor_dtor

void Netlib::KeyPair::ctor_dtor(undefined4 param_1)

{
  int in_ECX;
  int local_70;
  undefined1 local_6c [4];
  undefined4 local_68;
  undefined **local_64;
  undefined1 local_60;
  undefined1 local_20;
  undefined1 local_16;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_70;
  FUN_0063a1a0(&local_70,param_1);
  if (local_70 == in_ECX + 0x7c) {
    local_6c[0] = 0;
    local_68 = 0;
    local_60 = 0;
    local_20 = 1;
    local_16 = 1;
    local_64 = vftable;
    FUN_0063a1f0(&local_70,param_1,local_6c);
  }
  __security_check_cookie(local_4 ^ (uint)&local_70);
  return;
}



// 0063a420  Netlib::KeyPair::ctor_dtor

void Netlib::KeyPair::ctor_dtor(void)

{
  uint uVar1;
  undefined1 *in_ECX;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4212b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_9c + 0x84);
  ExceptionList = &local_c;
  in_ECX[4] = 1;
  in_ECX[0x10] = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  in_ECX[0x1c] = 0;
  *(undefined ***)(in_ECX + 0x18) = vftable;
  in_ECX[0x5c] = 1;
  in_ECX[0x66] = 1;
  *(undefined1 **)(in_ECX + 0x78) = in_ECX + 0x80;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  in_ECX[0x80] = 1;
  in_ECX[0x8c] = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  in_ECX[0x98] = 0;
  *(undefined ***)(in_ECX + 0x94) = vftable;
  in_ECX[0xd8] = 1;
  in_ECX[0xe2] = 1;
  *(undefined4 *)(in_ECX + 0xf4) = 0;
  *(undefined1 **)(in_ECX + 0xf8) = in_ECX + 4;
  *(undefined4 *)(in_ECX + 0xfc) = 0;
  local_4 = 0;
  ::w_InitializeCriticalSection(uVar1);
  *in_ECX = 0;
  ExceptionList = local_c;
  return;
}



// 0063a4c0  FUN_0063a4c0

bool FUN_0063a4c0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int in_ECX;
  undefined *puVar6;
  bool bVar7;
  bool local_ed;
  int local_ec [3];
  int local_e0 [53];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e42188;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00658720(DAT_01106d90 ^ (uint)(local_e0 + -8));
  puVar1 = param_1 + 0x11;
  FUN_0063a1a0(local_e0,puVar1);
  if (local_e0[0] != in_ECX + 0x80) {
    iVar2 = *(int *)(local_e0[0] + 0x10) + 1;
    puVar4 = (undefined1 *)
             Netlib::Moniker::ctor_dtor(*(undefined1 *)(local_e0[0] + 0xc),iVar2,param_1);
    puVar5 = (undefined1 *)Netlib::KeyPair::ctor_dtor(puVar1);
    *puVar5 = *puVar4;
    *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(puVar4 + 4);
    puVar5[0xc] = 0;
    *(undefined8 *)(puVar5 + 0x4c) = *(undefined8 *)(puVar4 + 0x4c);
    *(undefined2 *)(puVar5 + 0x54) = *(undefined2 *)(puVar4 + 0x54);
    puVar6 = DAT_0153cc04;
    bVar7 = DAT_0153cc04 == (undefined *)0x0;
    *(undefined8 *)(puVar5 + 0x56) = *(undefined8 *)(puVar4 + 0x56);
    *(undefined8 *)(puVar5 + 0x5e) = *(undefined8 *)(puVar4 + 0x5e);
    *(undefined2 *)(puVar5 + 0x66) = *(undefined2 *)(puVar4 + 0x66);
    if (bVar7) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153cc04 == (undefined *)0x0) {
        if ((DAT_0153cc34 & 8) == 0) {
          DAT_0153cc34 = DAT_0153cc34 | 8;
          local_4 = 3;
          FUN_00633920(1,&DAT_00f335cc);
          local_4 = 0xffffffff;
        }
        DAT_0153cc04 = &DAT_0153cbf8;
      }
      puVar6 = DAT_0153cc04;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
      if (*(char *)(param_1 + 1) == '\0') {
        (**(code **)*param_1)();
      }
      FUN_006337a0(puVar6,"AddRegisteredKeyPair %s, new ref count %u",param_1 + 1,iVar2);
    }
    w_LeaveCriticalSection();
    ExceptionList = local_c;
    return true;
  }
  local_ed = true;
  if ((char)param_2 != '\0') {
    iVar2 = Ordinal_55((int)param_1 + 0x46,param_1 + 0x14);
    local_ed = iVar2 == 0;
    if (!local_ed) {
      puVar6 = DAT_0153cc14;
      if (DAT_0153cc14 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cc14 == (undefined *)0x0) {
          if ((DAT_0153cc34 & 2) == 0) {
            DAT_0153cc34 = DAT_0153cc34 | 2;
            local_4 = 1;
            FUN_00633920(3,&DAT_00f335cc);
            local_4 = 0xffffffff;
          }
          DAT_0153cc14 = &DAT_0153cc08;
        }
        puVar6 = DAT_0153cc14;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
        if (*(char *)(param_1 + 1) == '\0') {
          (**(code **)*param_1)();
        }
        FUN_006337a0(puVar6,"XNetRegisterKey %s failed with result:%d",param_1 + 1,iVar2);
        w_LeaveCriticalSection();
        ExceptionList = local_c;
        return false;
      }
      goto LAB_0063a6c2;
    }
    puVar6 = DAT_0153cc38;
    if (DAT_0153cc38 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153cc38 == (undefined *)0x0) {
        if ((DAT_0153cc34 & 1) == 0) {
          DAT_0153cc34 = DAT_0153cc34 | 1;
          local_4 = 0;
          FUN_00633920(1,&DAT_00f335cc);
          local_4 = 0xffffffff;
        }
        DAT_0153cc38 = &DAT_0153cc28;
      }
      puVar6 = DAT_0153cc38;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
      if (*(char *)(param_1 + 1) == '\0') {
        (**(code **)*param_1)();
      }
      FUN_006337a0(puVar6,"XNetRegisterKey %s",param_1 + 1);
    }
  }
  uVar3 = Netlib::Moniker::ctor_dtor(param_2,1,param_1);
  Netlib::KeyPair::ctor_dtor(puVar1);
  FUN_0063a050(uVar3);
  puVar6 = DAT_0153cc24;
  if (DAT_0153cc24 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153cc24 == (undefined *)0x0) {
      if ((DAT_0153cc34 & 4) == 0) {
        DAT_0153cc34 = DAT_0153cc34 | 4;
        local_4 = 2;
        FUN_00633920(1,&DAT_00f335cc);
        local_4 = 0xffffffff;
      }
      DAT_0153cc24 = &DAT_0153cc18;
    }
    puVar6 = DAT_0153cc24;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
    if (*(char *)(param_1 + 1) == '\0') {
      (**(code **)*param_1)();
    }
    FUN_006337a0(puVar6,"AddRegisteredKeyPair %s",param_1 + 1);
  }
LAB_0063a6c2:
  w_LeaveCriticalSection();
  ExceptionList = local_c;
  return local_ed;
}



// 0063a8c0  FUN_0063a8c0

void FUN_0063a8c0(undefined4 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int in_ECX;
  undefined *puVar4;
  int iVar5;
  undefined4 local_80;
  int local_7c;
  undefined4 local_78;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e421e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_7c = in_ECX + 0x100;
  FUN_00658720(DAT_01106d90 ^ (int)register0x00000010 - 0x90U);
  FUN_0063a1a0(&local_80,param_1 + 0x11);
  iVar5 = *(int *)(local_80 + 0x10) + -1;
  local_78 = CONCAT31(local_78._1_3_,*(char *)(local_80 + 0xc));
  if (iVar5 == 0) {
    if (*(char *)(local_80 + 0xc) != '\0') {
      iVar5 = Ordinal_56((int)param_1 + 0x46);
      if (iVar5 == 0) {
        puVar4 = DAT_0153cc7c;
        if (DAT_0153cc7c == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153cc7c == (undefined *)0x0) {
            if ((DAT_0153cc78 & 1) == 0) {
              DAT_0153cc78 = DAT_0153cc78 | 1;
              local_4 = iVar5;
              FUN_00633920(1,&DAT_00f335cc);
              local_4 = 0xffffffff;
            }
            DAT_0153cc7c = &DAT_0153cc6c;
          }
          puVar4 = DAT_0153cc7c;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          if (*(char *)(param_1 + 1) == '\0') {
            (**(code **)*param_1)();
          }
          FUN_006337a0(puVar4,"XNetUnregisterKey %s",param_1 + 1);
        }
      }
      else {
        puVar4 = DAT_0153cc68;
        if (DAT_0153cc68 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153cc68 == (undefined *)0x0) {
            if ((DAT_0153cc78 & 2) == 0) {
              DAT_0153cc78 = DAT_0153cc78 | 2;
              local_4 = 1;
              FUN_00633920(3,&DAT_00f335cc);
              local_4 = 0xffffffff;
            }
            DAT_0153cc68 = &DAT_0153cc5c;
          }
          puVar4 = DAT_0153cc68;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          if (*(char *)(param_1 + 1) == '\0') {
            (**(code **)*param_1)();
          }
          FUN_006337a0(puVar4,"XNetUnregisterKey %s failed with result:%d",param_1 + 1,iVar5);
        }
      }
    }
    iVar5 = *(int *)(local_80 + 0x78);
    iVar1 = *(int *)(local_80 + 0x74);
    *(int *)(iVar5 + 0x74) = iVar1;
    *(int *)(iVar1 + 0x78) = iVar5;
    (**(code **)(*DAT_0153caa8 + 0x10))(local_80,0x37);
    puVar4 = DAT_0153cc58;
    *(int *)(in_ECX + 0xfc) = *(int *)(in_ECX + 0xfc) + -1;
    if (puVar4 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153cc58 == (undefined *)0x0) {
        if ((DAT_0153cc78 & 4) == 0) {
          DAT_0153cc78 = DAT_0153cc78 | 4;
          local_4 = 2;
          FUN_00633920(1,&DAT_00f335cc);
          local_4 = 0xffffffff;
        }
        DAT_0153cc58 = &DAT_0153cc4c;
      }
      puVar4 = DAT_0153cc58;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
      if (*(char *)(param_1 + 1) == '\0') {
        (**(code **)*param_1)();
      }
      FUN_006337a0(puVar4,"RemoveRegisteredKeyPair %s",param_1 + 1);
    }
  }
  else {
    puVar2 = (undefined1 *)Netlib::Moniker::ctor_dtor(local_78,iVar5,param_1);
    puVar3 = (undefined1 *)Netlib::KeyPair::ctor_dtor(param_1 + 0x11);
    *puVar3 = *puVar2;
    *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(puVar2 + 4);
    puVar3[0xc] = 0;
    *(undefined8 *)(puVar3 + 0x4c) = *(undefined8 *)(puVar2 + 0x4c);
    puVar4 = DAT_0153cc48;
    *(undefined2 *)(puVar3 + 0x54) = *(undefined2 *)(puVar2 + 0x54);
    *(undefined8 *)(puVar3 + 0x56) = *(undefined8 *)(puVar2 + 0x56);
    *(undefined8 *)(puVar3 + 0x5e) = *(undefined8 *)(puVar2 + 0x5e);
    *(undefined2 *)(puVar3 + 0x66) = *(undefined2 *)(puVar2 + 0x66);
    if (puVar4 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153cc48 == (undefined *)0x0) {
        if ((DAT_0153cc78 & 8) == 0) {
          DAT_0153cc78 = DAT_0153cc78 | 8;
          local_4 = 3;
          FUN_00633920(1,&DAT_00f335cc);
          local_4 = 0xffffffff;
        }
        DAT_0153cc48 = &DAT_0153cc3c;
      }
      puVar4 = DAT_0153cc48;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
      if (*(char *)(param_1 + 1) == '\0') {
        (**(code **)*param_1)();
      }
      FUN_006337a0(puVar4,"RemoveRegisteredKeyPair %s, new ref count %u",param_1 + 1,iVar5);
    }
  }
  w_LeaveCriticalSection();
  ExceptionList = local_c;
  return;
}



// 0063aca0  sr::TreeOfLife::vf34_dup

void sr::TreeOfLife::vf34_dup(undefined4 param_1)

{
  FUN_0063a4c0(param_1,1);
  return;
}



// 0063acb0  FUN_0063acb0

void FUN_0063acb0(undefined4 param_1)

{
  FUN_0063a4c0(param_1,0);
  return;
}



// 0063acc0  thunk_FUN_0063a8c0
// (thunk/external - skipped)

// 0063acd0  FUN_0063acd0

void FUN_0063acd0(int param_1)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined8 local_1c;
  undefined8 local_14;
  uint uStack_c;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_1c;
  FUN_00658720();
  iVar1 = Ordinal_54(&local_1c,&local_14);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x4a) = unaff_EBX;
    *(undefined1 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x46) = unaff_EBP;
    *(undefined1 *)(param_1 + 0x45) = 0;
    *(undefined8 *)(param_1 + 0x50) = local_1c;
    *(undefined1 *)(param_1 + 0x4e) = 0;
    *(undefined8 *)(param_1 + 0x58) = local_14;
    *(undefined1 *)(param_1 + 0x4f) = 0;
    FUN_0063a4c0(param_1,0);
  }
  w_LeaveCriticalSection();
  __security_check_cookie(uStack_c ^ (int)register0x00000010 - 0x24U);
  return;
}



// 0063ad80  Netlib::NetworkAddress::vf00

void Netlib::NetworkAddress::vf00(void)

{
  int in_ECX;
  undefined1 *puStack_30;
  char *pcStack_2c;
  undefined1 local_24 [20];
  uint uStack_10;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_24;
  if (*(char *)(in_ECX + 0x44) == '\0') {
    pcStack_2c = (char *)0x20;
    puStack_30 = local_24;
    Ordinal_62(*(undefined4 *)(in_ECX + 0x46));
    w__vsnprintf_s();
    __security_check_cookie(uStack_10 ^ (uint)&puStack_30);
    return;
  }
  pcStack_2c = "NA#null";
  w__vsnprintf_s();
  __security_check_cookie(local_4 ^ (uint)local_24);
  return;
}



// 0063ae30  FUN_0063ae30

undefined4 FUN_0063ae30(void)

{
  int in_ECX;
  
  if (((*(char *)(in_ECX + 0x88) == '\0') && (*(uint *)(in_ECX + 0xb0) < 4)) &&
     (*(int *)(in_ECX + 0xb4) != -0x80000000)) {
    return 0;
  }
  return 1;
}



// 0063ae60  FUN_0063ae60

void FUN_0063ae60(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 6;
  iVar1 = param_1 + 10;
  do {
    iVar2 = iVar2 + -1;
    FUN_0065d4c0(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar2 = 0x14;
  iVar1 = param_1 + 0x10;
  do {
    iVar2 = iVar2 + -1;
    FUN_0065d4c0(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar2 = 4;
  iVar1 = param_1;
  do {
    iVar2 = iVar2 + -1;
    FUN_0065d4c0(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar2 = 4;
  iVar1 = param_1 + 4;
  do {
    iVar2 = iVar2 + -1;
    FUN_0065d4c0(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar1 = 2;
  param_1 = param_1 + 8;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d4c0(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// 0063af10  FUN_0063af10

void FUN_0063af10(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 6;
  iVar1 = param_1 + 10;
  do {
    iVar2 = iVar2 + -1;
    FUN_0065d500(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar2 = 0x14;
  iVar1 = param_1 + 0x10;
  do {
    iVar2 = iVar2 + -1;
    FUN_0065d500(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar2 = 4;
  iVar1 = param_1;
  do {
    iVar2 = iVar2 + -1;
    FUN_0065d500(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar2 = 4;
  iVar1 = param_1 + 4;
  do {
    iVar2 = iVar2 + -1;
    FUN_0065d500(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar1 = 2;
  param_1 = param_1 + 8;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d500(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// 0063b020  Netlib::NetworkTrunkPortAddress::vf00

void Netlib::NetworkTrunkPortAddress::vf00(void)

{
  int in_ECX;
  undefined1 *puStack_54;
  char *pcStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined1 local_24 [20];
  uint uStack_10;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_48;
  if (((*(char *)(in_ECX + 0x88) == '\0') && (*(uint *)(in_ECX + 0xb0) < 4)) &&
     (*(int *)(in_ECX + 0xb4) != -0x80000000)) {
    local_48 = *(undefined8 *)(in_ECX + 0x8a);
    local_28 = *(undefined4 *)(in_ECX + 0xaa);
    local_40 = *(undefined8 *)(in_ECX + 0x92);
    pcStack_50 = (char *)0x20;
    local_38 = *(undefined8 *)(in_ECX + 0x9a);
    puStack_54 = local_24;
    local_30 = *(undefined8 *)(in_ECX + 0xa2);
    Ordinal_62((undefined4)local_48);
    w__vsnprintf_s();
    __security_check_cookie(uStack_10 ^ (uint)&puStack_54);
    return;
  }
  pcStack_50 = "NTPA#null";
  w__vsnprintf_s();
  __security_check_cookie(local_4 ^ (uint)&local_48);
  return;
}



// 0063b120  FUN_0063b120

void FUN_0063b120(int param_1)

{
  FUN_0065cc60(param_1 + 0x89);
  FUN_0063ae60(param_1 + 0x8a);
  FUN_0062f710(param_1 + 0xb4);
  FUN_0062f790(param_1 + 0xb0);
  return;
}



// 0063b170  FUN_0063b170

void FUN_0063b170(int param_1)

{
  *(undefined1 *)(param_1 + 0x88) = 0;
  FUN_0065cca0(param_1 + 0x89);
  FUN_0063af10(param_1 + 0x8a);
  *(undefined1 *)(param_1 + 0x48) = 0;
  FUN_0062f720(param_1 + 0xb4);
  FUN_0062f7a0(param_1 + 0xb0);
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// 0063b270  FUN_0063b270

void FUN_0063b270(void)

{
  FUN_00668f30();
  return;
}



// 0063b290  FUN_0063b290

void FUN_0063b290(void)

{
  FUN_00668f30();
  return;
}



// 0063b2b0  FUN_0063b2b0

void FUN_0063b2b0(int param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(param_1 * 0x34 + 0xa4 + in_ECX) = param_2;
  *(undefined1 *)(in_ECX + 0xb98) = 1;
  return;
}



// 0063b2d0  FUN_0063b2d0

void FUN_0063b2d0(int param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(param_1 * 0x34 + 0xb34 + in_ECX) = param_2;
  *(undefined1 *)(in_ECX + 0xb99) = 1;
  return;
}



// 0063b2f0  FUN_0063b2f0

void FUN_0063b2f0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xbc0) = 1;
  return;
}



// 0063b320  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor
               (int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  int iVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  undefined4 *puVar8;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4225c;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  *in_ECX = LocalUser::vftable;
  puVar8 = in_ECX + 2;
  if (param_2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_2 + 0x12;
  }
  in_ECX[0x14] = *puVar2;
  uVar3 = puVar2[1];
  *puVar8 = vftable;
  in_ECX[0x15] = uVar3;
  puVar2 = in_ECX + 3;
  for (iVar5 = 0x10; param_2 = param_2 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar2 = *param_2;
    puVar2 = puVar2 + 1;
  }
  *puVar8 = UserIdentifier::vftable;
  puVar2 = param_3;
  puVar6 = in_ECX + 0x16;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  in_ECX[0x26] = 0x80000000;
  _eh_vector_constructor_iterator_
            (in_ECX + 0x27,0x34,0x34,FUN_0063b270,(_func_void_void_ptr *)&LAB_0063b280);
  local_4 = 0;
  _eh_vector_constructor_iterator_
            (in_ECX + 0x2cb,0x34,2,FUN_0063b290,(_func_void_void_ptr *)&LAB_0063b2a0);
  iVar5 = *param_1;
  in_ECX[0x2f1] = param_4;
  local_4._0_1_ = 1;
  in_ECX[0x2e5] = iVar5;
  FUN_00668f30(uVar1);
  in_ECX[0x2fa] = 0;
  in_ECX[0x2fb] = 0x80000000;
  (&DAT_0153cdc0)[*param_1] = in_ECX;
  local_4._0_1_ = 2;
  puVar7 = DAT_0153cde0;
  if (DAT_0153cde0 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153cde0 == (undefined *)0x0) {
      if ((DAT_0153cddc & 1) == 0) {
        DAT_0153cddc = DAT_0153cddc | 1;
        local_4._0_1_ = 3;
        FUN_00633920(1,"local-user");
        local_4._0_1_ = 2;
      }
      DAT_0153cde0 = &DAT_0153cdd0;
    }
    puVar7 = DAT_0153cde0;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
    if (*(char *)(in_ECX + 3) == '\0') {
      (**(code **)*puVar8)();
    }
    FUN_006337a0(puVar7,"created %s %s %S",(&PTR_s_LUSRIX_0_010f5580)[in_ECX[0x2e5]],in_ECX + 3,
                 param_3);
  }
  iVar5 = 0;
  puVar8 = in_ECX + 0x29;
  do {
    uVar3 = FUN_0077b6e0(iVar5);
    uVar4 = FUN_0077b7d0(iVar5);
    puVar8[-2] = iVar5;
    puVar8[-1] = uVar4;
    *puVar8 = uVar3;
    *(undefined1 *)(puVar8 + 10) = 0;
    iVar5 = iVar5 + 1;
    puVar8 = puVar8 + 0xd;
  } while (iVar5 < 0x34);
  *(undefined1 *)(in_ECX + 0x2e6) = 1;
  iVar5 = 0;
  puVar8 = in_ECX + 0x2cd;
  do {
    uVar3 = FUN_0077b9f0(iVar5);
    uVar4 = FUN_0077ba00(iVar5);
    puVar8[-2] = iVar5;
    puVar8[-1] = uVar4;
    *puVar8 = uVar3;
    *(undefined1 *)(puVar8 + 10) = 0;
    iVar5 = iVar5 + 1;
    puVar8 = puVar8 + 0xd;
  } while (iVar5 < 2);
  *(undefined1 *)((int)in_ECX + 0xb99) = 1;
  *(undefined1 *)(in_ECX + 0x2f0) = 1;
  ExceptionList = local_c;
  return;
}



// 0063b560  Netlib::LocalUser::ctor_dtor

void Netlib::LocalUser::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e422cc;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  (&DAT_0153cdc0)[in_ECX[0x2e5]] = 0;
  local_4 = 2;
  if (*(char *)(in_ECX + 0x2f2) != '\0') {
    w_Ordinal_5254(uVar1);
  }
  puVar2 = DAT_0153cdf4;
  if (DAT_0153cdf4 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153cdf4 == (undefined *)0x0) {
      if ((DAT_0153cdf0 & 1) == 0) {
        DAT_0153cdf0 = DAT_0153cdf0 | 1;
        local_4._0_1_ = 3;
        FUN_00633920(1,"local-user");
        local_4 = CONCAT31(local_4._1_3_,2);
      }
      DAT_0153cdf4 = &DAT_0153cde4;
    }
    puVar2 = DAT_0153cdf4;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,"deleted %s",(&PTR_s_LUSRIX_0_010f5580)[in_ECX[0x2e5]]);
  }
  local_4._0_1_ = 1;
  FUN_00668f40();
  local_4 = (uint)local_4._1_3_ << 8;
  _eh_vector_destructor_iterator_(in_ECX + 0x2cb,0x34,2,(_func_void_void_ptr *)&LAB_0063b2a0);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(in_ECX + 0x27,0x34,0x34,(_func_void_void_ptr *)&LAB_0063b280);
  ExceptionList = local_c;
  return;
}



// 0063b6a0  FUN_0063b6a0

void FUN_0063b6a0(undefined4 *param_1)

{
  undefined4 uVar1;
  char cVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *in_ECX;
  undefined *puVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4230c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 4) == '\0') {
    uVar1 = *param_1;
    pvVar3 = (void *)FUN_00668ec0();
    Ordinal_5293(uVar1,in_ECX[1],4,in_ECX + 2);
    ExceptionList = pvVar3;
    return;
  }
  cVar2 = FUN_00668f70(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (cVar2 != '\0') {
    iVar4 = w_Ordinal_1083();
    FUN_00668ee0();
    if (iVar4 == 0) {
      puVar5 = DAT_0153ce04;
      if (DAT_0153ce04 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153ce04 == (undefined *)0x0) {
          if ((DAT_0153ce14 & 2) == 0) {
            DAT_0153ce14 = DAT_0153ce14 | 2;
            local_4 = 1;
            FUN_00633920(1,"local-user");
            local_4 = 0xffffffff;
          }
          DAT_0153ce04 = &DAT_0153cdf8;
        }
        puVar5 = DAT_0153ce04;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        FUN_006337a0(puVar5,"user %d live property %d set to %u",*param_1,*in_ECX,in_ECX[2]);
      }
    }
    else {
      puVar5 = DAT_0153ce18;
      if (DAT_0153ce18 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153ce18 == (undefined *)0x0) {
          if ((DAT_0153ce14 & 1) == 0) {
            DAT_0153ce14 = DAT_0153ce14 | 1;
            local_4 = 0;
            FUN_00633920(2,"local-user");
            local_4 = 0xffffffff;
          }
          DAT_0153ce18 = &DAT_0153ce08;
        }
        puVar5 = DAT_0153ce18;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        FUN_006337a0(puVar5,"error setting user property %d, error %d",*in_ECX,iVar4);
      }
    }
    in_ECX[3] = in_ECX[2];
    *(undefined1 *)(in_ECX + 0xc) = 1;
  }
  ExceptionList = local_c;
  return;
}



// 0063b870  FUN_0063b870

void FUN_0063b870(undefined4 *param_1)

{
  undefined4 uVar1;
  char cVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *in_ECX;
  undefined *puVar6;
  undefined1 auStack_1c [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4234c;
  local_c = ExceptionList;
  pvVar3 = (void *)(DAT_01106d90 ^ (uint)(auStack_1c + 4));
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 4) == '\0') {
    uVar1 = *param_1;
    uVar4 = FUN_00668ec0();
    Ordinal_5292(uVar1,in_ECX[1],in_ECX[2],uVar4);
    ExceptionList = pvVar3;
    return;
  }
  cVar2 = FUN_00668f70();
  if (cVar2 != '\0') {
    iVar5 = w_Ordinal_1083();
    FUN_00668ee0();
    if (iVar5 == 0) {
      puVar6 = DAT_0153ce28;
      if (DAT_0153ce28 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153ce28 == (undefined *)0x0) {
          if ((DAT_0153ce38 & 2) == 0) {
            DAT_0153ce38 = DAT_0153ce38 | 2;
            local_4 = 1;
            FUN_00633920(1,"local-user");
            local_4 = 0xffffffff;
          }
          DAT_0153ce28 = &DAT_0153ce1c;
        }
        puVar6 = DAT_0153ce28;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
        FUN_006337a0(puVar6,"user %d live context %d set to %u",*param_1,*in_ECX,in_ECX[2]);
      }
    }
    else {
      puVar6 = DAT_0153ce3c;
      if (DAT_0153ce3c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153ce3c == (undefined *)0x0) {
          if ((DAT_0153ce38 & 1) == 0) {
            DAT_0153ce38 = DAT_0153ce38 | 1;
            local_4 = 0;
            FUN_00633920(2,"local-user");
            local_4 = 0xffffffff;
          }
          DAT_0153ce3c = &DAT_0153ce2c;
        }
        puVar6 = DAT_0153ce3c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
        FUN_006337a0(puVar6,"error setting user context %d, error %d",*in_ECX,iVar5);
      }
    }
    in_ECX[3] = in_ECX[2];
    *(undefined1 *)(in_ECX + 0xc) = 1;
  }
  ExceptionList = local_c;
  return;
}



// 0063ba40  Netlib::LocalUser::vf00

void Netlib::LocalUser::vf00(byte param_1)

{
  ctor_dtor();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00401f40();
  }
  return;
}



// 0063ba60  FUN_0063ba60

void FUN_0063ba60(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int local_88;
  undefined4 local_84;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  local_44 = 0xffffffff;
  puStack_48 = &LAB_00e423d2;
  local_4c = ExceptionList;
  ExceptionList = &local_4c;
  if (*(char *)(in_ECX + 0xb98) != '\0') {
    *(undefined1 *)(in_ECX + 0xb98) = 0;
    piVar5 = (int *)(in_ECX + 0xa8);
    iVar4 = 0x34;
    do {
      if (((char)piVar5[9] == '\0') || (piVar5[-1] != *piVar5)) {
        FUN_0063b6a0();
      }
      if (((char)piVar5[9] == '\0') || (piVar5[-1] != *piVar5)) {
        *(undefined1 *)(in_ECX + 0xb98) = 1;
      }
      piVar5 = piVar5 + 0xd;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (*(char *)(in_ECX + 0xb99) != '\0') {
    *(undefined1 *)(in_ECX + 0xb99) = 0;
    piVar5 = (int *)(in_ECX + 0xb38);
    iVar4 = 2;
    do {
      if (((char)piVar5[9] == '\0') || (piVar5[-1] != *piVar5)) {
        FUN_0063b870();
      }
      if (((char)piVar5[9] == '\0') || (piVar5[-1] != *piVar5)) {
        *(undefined1 *)(in_ECX + 0xb99) = 1;
      }
      piVar5 = piVar5 + 0xd;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if ((((*(int *)(in_ECX + 0x98) == -0x80000000) || (*(char *)(in_ECX + 0xbc0) != '\0')) &&
      (*(int *)(in_ECX + 0xbc4) != 0)) &&
     ((*(int *)(DAT_0153cb1c + 0x14) == 9 && (*(char *)(in_ECX + 0xbc8) == '\0')))) {
    w_timeGetTime();
    iVar4 = *(int *)(in_ECX + 0xbe8);
    if (((iVar4 == 0) && (*(int *)(in_ECX + 0xbec) == -0x80000000)) ||
       (299999 < (uint)(local_88 - iVar4))) {
      if ((iVar4 == 0) && (*(int *)(in_ECX + 0xbec) == -0x80000000)) {
        puVar6 = DAT_0153ceb0;
        if (DAT_0153ceb0 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153ceb0 == (undefined *)0x0) {
            if ((DAT_0153ceac & 1) == 0) {
              DAT_0153ceac = DAT_0153ceac | 1;
              local_44 = 0;
              FUN_00633920();
              local_44 = 0xffffffff;
            }
            DAT_0153ceb0 = &DAT_0153cea0;
          }
          puVar6 = DAT_0153ceb0;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
          FUN_006337a0();
        }
      }
      else {
        puVar6 = DAT_0153ce9c;
        if (DAT_0153ce9c == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153ce9c == (undefined *)0x0) {
            if ((DAT_0153ceac & 2) == 0) {
              DAT_0153ceac = DAT_0153ceac | 2;
              local_44 = 1;
              FUN_00633920();
              local_44 = 0xffffffff;
            }
            DAT_0153ce9c = &DAT_0153ce90;
          }
          puVar6 = DAT_0153ce9c;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
          FUN_006337a0();
        }
      }
      *(int *)(in_ECX + 0xbe8) = local_88;
      *(undefined4 *)(in_ECX + 0xbec) = local_84;
      puVar1 = (undefined4 *)(in_ECX + 0xbf0);
      *(undefined4 *)(in_ECX + 0xbf8) = *(undefined4 *)(in_ECX + 0xbc4);
      *(undefined4 *)(in_ECX + 0xbfc) = 3;
      *(undefined2 *)(in_ECX + 0xc00) = 0x3f;
      *(undefined2 *)(in_ECX + 0xc02) = 0x40;
      *(undefined2 *)(in_ECX + 0xc04) = 0x3d;
      *(undefined4 *)(in_ECX + 0xba0) = *(undefined4 *)(in_ECX + 0x50);
      *(undefined4 *)(in_ECX + 0xba4) = *(undefined4 *)(in_ECX + 0x54);
      *puVar1 = 0;
      Ordinal_5281();
      uVar3 = (**(code **)(*DAT_0153caa8 + 0xc))(*puVar1);
      *(undefined4 *)(in_ECX + 0xbf4) = uVar3;
      uVar3 = FUN_00668ec0();
      iVar4 = Ordinal_5281(0,1,(undefined4 *)(in_ECX + 0xba0),1,(undefined4 *)(in_ECX + 0xbf8),
                           puVar1,*(undefined4 *)(in_ECX + 0xbf4),uVar3);
      if (iVar4 != 0x3e5) {
        FUN_00668ee0();
        (**(code **)(*DAT_0153caa8 + 0x10))();
        puVar6 = DAT_0153ce8c;
        if (DAT_0153ce8c == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153ce8c == (undefined *)0x0) {
            if ((DAT_0153ceac & 4) == 0) {
              DAT_0153ceac = DAT_0153ceac | 4;
              local_44 = 2;
              FUN_00633920();
              local_44 = 0xffffffff;
            }
            DAT_0153ce8c = &DAT_0153ce80;
          }
          puVar6 = DAT_0153ce8c;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
          FUN_006337a0();
        }
      }
    }
  }
  if (*(char *)(in_ECX + 0xbc8) != '\0') {
    cVar2 = FUN_00668f70();
    if (cVar2 != '\0') {
      iVar4 = w_Ordinal_1083();
      if (iVar4 == 0) {
        piVar5 = *(int **)(in_ECX + 0xbf4);
        if ((piVar5[1] == 0) || (*piVar5 == 0)) {
          puVar6 = DAT_0153ce4c;
          if (DAT_0153ce4c == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153ce4c == (undefined *)0x0) {
              if ((DAT_0153ceac & 0x40) == 0) {
                DAT_0153ceac = DAT_0153ceac | 0x40;
                local_44 = 6;
                FUN_00633920();
                local_44 = 0xffffffff;
              }
              DAT_0153ce4c = &DAT_0153ce40;
            }
            puVar6 = DAT_0153ce4c;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
            FUN_006337a0();
          }
        }
        else {
          iVar4 = *(int *)(*(int *)(piVar5[1] + 0xc) + 0x2c);
          if (*(char *)(iVar4 + 8) == '\x03') {
            *(undefined8 *)(in_ECX + 0xbb0) = *(undefined8 *)(iVar4 + 0x10);
          }
          else {
            *(undefined8 *)(in_ECX + 0xbb0) = 0;
          }
          iVar4 = *(int *)(*(int *)(piVar5[1] + 0xc) + 0x2c);
          if (*(char *)(iVar4 + 0x20) == '\x03') {
            *(undefined8 *)(in_ECX + 0xba8) = *(undefined8 *)(iVar4 + 0x28);
          }
          else {
            *(undefined8 *)(in_ECX + 0xba8) = 0;
          }
          iVar4 = *(int *)(*(int *)(piVar5[1] + 0xc) + 0x2c);
          if (*(char *)(iVar4 + 0x38) == '\x02') {
            *(undefined4 *)(in_ECX + 3000) = *(undefined4 *)(iVar4 + 0x40);
            *(undefined4 *)(in_ECX + 0xbbc) = *(undefined4 *)(iVar4 + 0x44);
          }
          else {
            *(undefined4 *)(in_ECX + 3000) = 8;
            *(undefined4 *)(in_ECX + 0xbbc) = 0;
          }
          puVar6 = DAT_0153ce6c;
          if (DAT_0153ce6c == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153ce6c == (undefined *)0x0) {
              if ((DAT_0153ceac & 0x10) == 0) {
                DAT_0153ceac = DAT_0153ceac | 0x10;
                local_44 = 4;
                FUN_00633920();
                local_44 = 0xffffffff;
              }
              DAT_0153ce6c = &DAT_0153ce60;
            }
            puVar6 = DAT_0153ce6c;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
            FUN_006337a0();
          }
          puVar6 = DAT_0153ce5c;
          if (DAT_0153ce5c == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153ce5c == (undefined *)0x0) {
              if ((DAT_0153ceac & 0x20) == 0) {
                DAT_0153ceac = DAT_0153ceac | 0x20;
                local_44 = 5;
                FUN_00633920();
                local_44 = 0xffffffff;
              }
              DAT_0153ce5c = &DAT_0153ce50;
            }
            puVar6 = DAT_0153ce5c;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
            FUN_006337a0();
          }
          *(undefined4 *)(in_ECX + 0x98) = *(undefined4 *)(in_ECX + 3000);
          *(undefined1 *)(in_ECX + 0xbc0) = 0;
        }
      }
      else {
        puVar6 = DAT_0153ce7c;
        if (DAT_0153ce7c == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153ce7c == (undefined *)0x0) {
            if ((DAT_0153ceac & 8) == 0) {
              DAT_0153ceac = DAT_0153ceac | 8;
              local_44 = 3;
              FUN_00633920();
              local_44 = 0xffffffff;
            }
            DAT_0153ce7c = &DAT_0153ce70;
          }
          puVar6 = DAT_0153ce7c;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
          FUN_006337a0();
        }
      }
      (**(code **)(*DAT_0153caa8 + 0x10))();
      *(undefined4 *)(in_ECX + 0xbf4) = 0;
      FUN_00668ee0();
    }
  }
  ExceptionList = local_4c;
  return;
}



// 0063c2a0  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_0065eb00();
  return;
}



// 0063c2b0  Netlib::AbstractMessageClass::vf01

undefined4 Netlib::AbstractMessageClass::vf01(void)

{
  return 0;
}



// 0063c2c0  Netlib::AbstractMessageClass::vf02

undefined4 Netlib::AbstractMessageClass::vf02(void)

{
  return 0;
}



// 0063c2d0  Netlib::AbstractMessageClass::vf00

void Netlib::AbstractMessageClass::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_0065eb00();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00401f40();
  }
  return;
}



// 0063c330  Netlib::Message::vf00

undefined4 Netlib::Message::vf00(void)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 4) + 0xc);
}



// 0063c950  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1)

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
  *in_ECX = DyconetConnectionIdentifier::vftable;
  return;
}



// 0063c990  FUN_0063c990

void FUN_0063c990(void)

{
  FUN_0065eb00();
  return;
}



// 0063cab0  FUN_0063cab0

void FUN_0063cab0(void)

{
  FUN_0065eb00();
  return;
}



// 0063cf60  FUN_0063cf60

void FUN_0063cf60(int param_1)

{
  if (param_1 == 0) {
    thunk_FUN_0065d2f0();
    return;
  }
  thunk_FUN_0065d2f0();
  return;
}



// 0063cf80  FUN_0063cf80

void FUN_0063cf80(int param_1)

{
  if (param_1 == 0) {
    thunk_FUN_0065d3a0();
    return;
  }
  thunk_FUN_0065d3a0();
  return;
}



// 0063cfa0  FUN_0063cfa0

void FUN_0063cfa0(int param_1)

{
  if (param_1 == 0) {
    FUN_0062eb40();
    return;
  }
  FUN_0062eb40();
  return;
}



// 0063cfc0  FUN_0063cfc0

void FUN_0063cfc0(int param_1)

{
  if (param_1 == 0) {
    FUN_0062ed70();
    return;
  }
  FUN_0062ed70();
  return;
}



// 0063d000  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor

void Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((undefined4 *)in_ECX[4] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[4])(1);
  }
  return;
}



// 0063d020  FUN_0063d020

void FUN_0063d020(void)

{
  int *in_ECX;
  
  if (in_ECX != (int *)0x0) {
    (**(code **)(*in_ECX + 0x10))(1);
  }
  return;
}



// 0063d030  FUN_0063d030

void FUN_0063d030(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x718) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0063d044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined4 **)(in_ECX + 0x718))();
  return;
}



// 0063d050  FUN_0063d050

void FUN_0063d050(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x718) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0063d065. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x718) + 4))();
  return;
}



// 0063d070  FUN_0063d070

void FUN_0063d070(void)

{
  AK::SoundEngine::RenderAudio_dup();
  return;
}



// 0063d080  Netlib::DyconetConnection::ctor_dtor

void Netlib::DyconetConnection::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e4240c;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  FUN_00669f50(uVar1);
  local_4 = local_4 & 0xffffff00;
  FUN_00669f50();
  local_4 = 0xffffffff;
  FUN_0065eb00();
  ExceptionList = local_c;
  return;
}



// 0063d100  Netlib::DyconetConnection::vf04

void Netlib::DyconetConnection::vf04(void)

{
  return;
}



// 0063d110  Netlib::DyconetConnection::vf07

undefined4 Netlib::DyconetConnection::vf07(void)

{
  return 0;
}



// 0063d120  Netlib::DyconetConnection::vf08

undefined1 Netlib::DyconetConnection::vf08(void)

{
  return 0;
}



// 0063d130  Netlib::DyconetConnection::vf09

undefined4 Netlib::DyconetConnection::vf09(void)

{
  return 320000;
}



// 0063d140  Netlib::DyconetConnection::vf0A

bool Netlib::DyconetConnection::vf0A(int param_1)

{
  return param_1 != 0;
}



// 0063d150  Netlib::DyconetConnection::vf14

undefined1 Netlib::DyconetConnection::vf14(void)

{
  return 0;
}



// 0063d160  Netlib::DyconetConnection::vf19

void Netlib::DyconetConnection::vf19(void)

{
  return;
}



// 0063d170  Netlib::DyconetConnection::vf1A

void Netlib::DyconetConnection::vf1A(void)

{
  return;
}



// 0063d180  Netlib::DyconetConnection::vf1B

undefined1 Netlib::DyconetConnection::vf1B(void)

{
  return 0;
}



// 0063d190  FUN_0063d190

undefined1 FUN_0063d190(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xaf8);
}



// 0063d1a0  FUN_0063d1a0

undefined4 FUN_0063d1a0(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  cVar1 = FUN_00669f60();
  if (cVar1 == '\0') {
    return *(undefined4 *)(in_ECX + 0x8f8);
  }
  uVar2 = FUN_00669f70();
  return uVar2;
}



// 0063d1d0  FUN_0063d1d0

undefined4 FUN_0063d1d0(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  cVar1 = FUN_00669f60();
  if (cVar1 == '\0') {
    return *(undefined4 *)(in_ECX + 0x71c);
  }
  uVar2 = FUN_00669f70();
  return uVar2;
}



// 0063d200  FUN_0063d200

void FUN_0063d200(undefined1 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xa94) != 0) {
    *(undefined1 *)(*(int *)(in_ECX + 0xa94) + 0x59) = param_1;
  }
  return;
}



// 0063d220  FUN_0063d220

void FUN_0063d220(void)

{
  return;
}



// 0063d230  FUN_0063d230

void FUN_0063d230(void)

{
  return;
}



// 0063d240  Netlib::DyconetConnection::vf0E

void Netlib::DyconetConnection::vf0E(undefined4 *param_1)

{
  int in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4243e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = DAT_0153cf08;
  if (DAT_0153cf08 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    w_EnterCriticalSection();
    if (DAT_0153cf08 == (undefined *)0x0) {
      if ((DAT_0153cf04 & 1) == 0) {
        DAT_0153cf04 = DAT_0153cf04 | 1;
        local_4 = 0;
        FUN_00633920(1,"dyconet:status");
        local_4 = 0xffffffff;
      }
      DAT_0153cf08 = &DAT_0153cef8;
    }
    puVar1 = DAT_0153cf08;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    if (*(char *)(param_1 + 1) == '\0') {
      (**(code **)*param_1)();
    }
    FUN_006337a0(puVar1,"%s: added member %s",*(undefined4 *)(in_ECX + 0x6f8),param_1 + 1);
  }
  ExceptionList = local_c;
  return;
}



// 0063d320  Netlib::DyconetConnection::vf0F

void Netlib::DyconetConnection::vf0F(undefined4 *param_1)

{
  int in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4246e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = DAT_0153cf1c;
  if (DAT_0153cf1c == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    w_EnterCriticalSection();
    if (DAT_0153cf1c == (undefined *)0x0) {
      if ((DAT_0153cf18 & 1) == 0) {
        DAT_0153cf18 = DAT_0153cf18 | 1;
        local_4 = 0;
        FUN_00633920(1,"dyconet:status");
        local_4 = 0xffffffff;
      }
      DAT_0153cf1c = &DAT_0153cf0c;
    }
    puVar1 = DAT_0153cf1c;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    if (*(char *)(param_1 + 1) == '\0') {
      (**(code **)*param_1)();
    }
    FUN_006337a0(puVar1,"%s: removed member %s",*(undefined4 *)(in_ECX + 0x6f8),param_1 + 1);
  }
  ExceptionList = local_c;
  return;
}



// 0063d400  FUN_0063d400

void FUN_0063d400(void)

{
  return;
}



// 0063d410  FUN_0063d410

void FUN_0063d410(void)

{
  return;
}



// 0063d460  Netlib::DyconetConnection::vf10

void Netlib::DyconetConnection::vf10(void)

{
  return;
}



// 0063d470  Netlib::DyconetConnection::vf11

void Netlib::DyconetConnection::vf11(void)

{
  return;
}



// 0063d480  FUN_0063d480

undefined4 FUN_0063d480(void)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0xe28) + 8);
}



// 0063d490  FUN_0063d490

undefined4 FUN_0063d490(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xe28);
}



// 0063d4a0  FUN_0063d4a0

void FUN_0063d4a0(void)

{
  uint uVar1;
  int in_ECX;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = DAT_0153cf30;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4249e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  bVar3 = DAT_0153cf30 == (undefined *)0x0;
  *(undefined4 *)(in_ECX + 0xe7c) = 0;
  if (bVar3) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153cf30 == (undefined *)0x0) {
      if ((DAT_0153cf2c & 1) == 0) {
        DAT_0153cf2c = DAT_0153cf2c | 1;
        local_4 = 0;
        FUN_00633920(1,"dyconet:bandwidth");
        local_4 = 0xffffffff;
      }
      DAT_0153cf30 = &DAT_0153cf20;
    }
    puVar2 = DAT_0153cf30;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,"%s: Bandwidth control set to be unlimited",*(undefined4 *)(in_ECX + 0x6f8))
    ;
  }
  ExceptionList = local_c;
  return;
}



// 0063d570  FUN_0063d570

void FUN_0063d570(void)

{
  uint uVar1;
  int in_ECX;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = DAT_0153cf44;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e424ce;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  bVar3 = DAT_0153cf44 == (undefined *)0x0;
  *(undefined4 *)(in_ECX + 0xe7c) = 2;
  if (bVar3) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153cf44 == (undefined *)0x0) {
      if ((DAT_0153cf40 & 1) == 0) {
        DAT_0153cf40 = DAT_0153cf40 | 1;
        local_4 = 0;
        FUN_00633920(1,"dyconet:bandwidth");
        local_4 = 0xffffffff;
      }
      DAT_0153cf44 = &DAT_0153cf34;
    }
    puVar2 = DAT_0153cf44;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,"%s: Bandwidth control set to be dynmanic",*(undefined4 *)(in_ECX + 0x6f8));
  }
  ExceptionList = local_c;
  return;
}



// 0063d640  FUN_0063d640

void FUN_0063d640(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = DAT_0153cf58;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e424fe;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  bVar3 = DAT_0153cf58 == (undefined *)0x0;
  *(undefined4 *)(in_ECX + 0xe7c) = 1;
  *(undefined4 *)(in_ECX + 0xe88) = param_1;
  if (bVar3) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153cf58 == (undefined *)0x0) {
      if ((DAT_0153cf54 & 1) == 0) {
        DAT_0153cf54 = DAT_0153cf54 | 1;
        local_4 = 0;
        FUN_00633920(1,"dyconet:bandwidth");
        local_4 = 0xffffffff;
      }
      DAT_0153cf58 = &DAT_0153cf48;
    }
    puVar2 = DAT_0153cf58;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,"%s: Bandwidth control set to be fixed at %dkbps",
                 *(undefined4 *)(in_ECX + 0x6f8),*(uint *)(in_ECX + 0xe88) / 1000);
  }
  ExceptionList = local_c;
  return;
}



// 0063d750  FUN_0063d750

void FUN_0063d750(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined *puVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4252e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  *(undefined1 *)(in_ECX + 0xed8) = 1;
  if (DAT_0153e260 == '\0') {
    *(undefined4 *)(in_ECX + 0xedc) = 64000;
  }
  else {
    uVar2 = FUN_00661b20(uVar1);
    *(undefined4 *)(in_ECX + 0xedc) = uVar2;
  }
  puVar3 = DAT_0153cf6c;
  if (DAT_0153cf6c == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153cf6c == (undefined *)0x0) {
      if ((DAT_0153cf68 & 1) == 0) {
        DAT_0153cf68 = DAT_0153cf68 | 1;
        local_4 = 0;
        FUN_00633920(1,"dyconet:bandwidth");
        local_4 = 0xffffffff;
      }
      DAT_0153cf6c = &DAT_0153cf5c;
    }
    puVar3 = DAT_0153cf6c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    FUN_006337a0(puVar3,"%s: dynamic bandwidth control started, initial target %dkbps",
                 *(undefined4 *)(in_ECX + 0x6f8),*(undefined4 *)(in_ECX + 0xedc));
  }
  ExceptionList = local_c;
  return;
}



// 0063d850  FUN_0063d850

undefined1 FUN_0063d850(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xef0);
}



// 0063d860  FUN_0063d860

undefined1 FUN_0063d860(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xef1);
}



// 0063d870  FUN_0063d870

void FUN_0063d870(void)

{
  int in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4255e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = DAT_0153cf80;
  if (DAT_0153cf80 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    w_EnterCriticalSection();
    if (DAT_0153cf80 == (undefined *)0x0) {
      if ((DAT_0153cf7c & 1) == 0) {
        DAT_0153cf7c = DAT_0153cf7c | 1;
        local_4 = 0;
        FUN_00633920(1,"dyconet:bandwidth-test");
        local_4 = 0xffffffff;
      }
      DAT_0153cf80 = &DAT_0153cf70;
    }
    puVar1 = DAT_0153cf80;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    FUN_006337a0(puVar1,"stopping bandwidth test");
  }
  *(undefined1 *)(in_ECX + 0xef0) = 0;
  ExceptionList = local_c;
  return;
}



// 0063d930  FUN_0063d930

void FUN_0063d930(void)

{
  FUN_0065bc70();
  return;
}



// 0063d940  FUN_0063d940

void FUN_0063d940(void)

{
  FUN_0065a980();
  return;
}



// 0063d950  FUN_0063d950

int FUN_0063d950(void)

{
  int in_ECX;
  
  return *(int *)(*(int *)(in_ECX + 0xe28) + 8) + 8;
}



// 0063d960  FUN_0063d960

void FUN_0063d960(int param_1)

{
  int in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4259c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0xaf8) == '\0') {
    puVar1 = DAT_0153cfa4;
    if (DAT_0153cfa4 == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
      w_EnterCriticalSection();
      if (DAT_0153cfa4 == (undefined *)0x0) {
        if ((DAT_0153cfa0 & 1) == 0) {
          DAT_0153cfa0 = DAT_0153cfa0 | 1;
          local_4 = 0;
          FUN_00633920(1,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153cfa4 = &DAT_0153cf94;
      }
      puVar1 = DAT_0153cfa4;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
      FUN_006337a0(puVar1,"%s: received voice destinations message",*(undefined4 *)(in_ECX + 0x6f8))
      ;
    }
    FUN_00659c90(param_1 + 0x10);
    ExceptionList = local_c;
    return;
  }
  puVar1 = DAT_0153cf90;
  if (DAT_0153cf90 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    w_EnterCriticalSection();
    if (DAT_0153cf90 == (undefined *)0x0) {
      if ((DAT_0153cfa0 & 2) == 0) {
        DAT_0153cfa0 = DAT_0153cfa0 | 2;
        local_4 = 1;
        FUN_00633920(1,"dyconet:status");
        local_4 = 0xffffffff;
      }
      DAT_0153cf90 = &DAT_0153cf84;
    }
    puVar1 = DAT_0153cf90;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    FUN_006337a0(puVar1,"%s: authority rejecting voice destinations message",
                 *(undefined4 *)(in_ECX + 0x6f8));
  }
  ExceptionList = local_c;
  return;
}



// 0063db20  FUN_0063db20

undefined4 FUN_0063db20(int *param_1)

{
  int *in_ECX;
  
  if ((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) {
    return 0;
  }
  return 1;
}



// 0063dcd0  FUN_0063dcd0

void FUN_0063dcd0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063dd20  FUN_0063dd20

void FUN_0063dd20(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063dd70  FUN_0063dd70

void FUN_0063dd70(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063ddc0  FUN_0063ddc0

void FUN_0063ddc0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063de10  FUN_0063de10

void FUN_0063de10(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063dfa0  FUN_0063dfa0

void FUN_0063dfa0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063dff0  FUN_0063dff0

void FUN_0063dff0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e040  FUN_0063e040

void FUN_0063e040(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e090  FUN_0063e090

void FUN_0063e090(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e0e0  FUN_0063e0e0

void FUN_0063e0e0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e190  FUN_0063e190

void FUN_0063e190(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e220  FUN_0063e220

void FUN_0063e220(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e270  FUN_0063e270

void FUN_0063e270(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e2c0  FUN_0063e2c0

void FUN_0063e2c0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e310  FUN_0063e310

void FUN_0063e310(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e360  FUN_0063e360

void FUN_0063e360(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e3f0  FUN_0063e3f0

void FUN_0063e3f0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e440  FUN_0063e440

void FUN_0063e440(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e490  FUN_0063e490

void FUN_0063e490(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e4e0  FUN_0063e4e0

void FUN_0063e4e0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e530  FUN_0063e530

void FUN_0063e530(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e660  FUN_0063e660

void FUN_0063e660(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// 0063e710  FUN_0063e710

void FUN_0063e710(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// 0063e7a0  FUN_0063e7a0

void FUN_0063e7a0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// 0063e800  FUN_0063e800

void FUN_0063e800(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// 0063ea40  FUN_0063ea40

uint FUN_0063ea40(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    return (uint)(*(int *)(in_ECX + 0x44) == iRam00000000);
  }
  return CONCAT31((int3)((uint)(param_1 + 0x44) >> 8),
                  *(int *)(in_ECX + 0x44) == *(int *)(param_1 + 0x44));
}



// 0063ea70  Netlib::Moniker::ctor_dtor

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
  *in_ECX = DyconetConnectionIndex::vftable;
  return;
}



// 0063eb80  Netlib::MessengerMessage::vf01

void Netlib::MessengerMessage::vf01(void)

{
  return;
}



// 0063ebf0  FUN_0063ebf0

void FUN_0063ebf0(uint *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int in_ECX;
  uint uVar3;
  bool bVar4;
  
  if (*(char *)(in_ECX + 0x10) == '\0') {
    do {
      puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x1c) + *(int *)(in_ECX + 0x18) * 4);
      cVar2 = FUN_0042a820();
      if ((cVar2 == '\0') && (*param_1 <= (uint)puVar1[4])) {
        return;
      }
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      uVar3 = (*(int *)(in_ECX + 0x18) + 1U) % *(uint *)(in_ECX + 0xc);
      bVar4 = *(uint *)(in_ECX + 0x14) == uVar3;
      *(uint *)(in_ECX + 0x18) = uVar3;
      *(bool *)(in_ECX + 0x10) = bVar4;
    } while (!bVar4);
  }
  return;
}



// 0063ec50  FUN_0063ec50

undefined4 FUN_0063ec50(int param_1)

{
  int iVar1;
  int in_ECX;
  char cVar2;
  
  if (*(char *)(in_ECX + 0x88) == '\0') {
    iVar1 = FUN_00636b90(in_ECX + 0x94,param_1 + 0x94,6);
    cVar2 = iVar1 == 0;
  }
  else {
    cVar2 = *(char *)(param_1 + 0x88);
  }
  if (((cVar2 == '\0') || (*(int *)(in_ECX + 0xb0) != *(int *)(param_1 + 0xb0))) ||
     (*(int *)(in_ECX + 0xb4) != *(int *)(param_1 + 0xb4))) {
    return 0;
  }
  return 1;
}



// 0063eda0  Netlib::DyconetConnection::vf02

void Netlib::DyconetConnection::vf02(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x78) = 0x16;
  return;
}



// 0063eee0  Netlib::DyconetMessengerMessage::vf04

void Netlib::DyconetMessengerMessage::vf04(int param_1)

{
  int in_ECX;
  
  MessengerMessage::vf04(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_00639c80(in_ECX + 0x68);
    return;
  }
  FUN_00639c40(in_ECX + 0x68);
  return;
}



// 0063ef50  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *in_ECX = vftable;
  iVar1 = 0x10;
  puVar2 = param_1;
  puVar3 = in_ECX;
  while( true ) {
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    *puVar3 = *puVar2;
  }
  *in_ECX = NetworkTrunkPortAddress::vftable;
  ctor_dtor(param_1 + 0x11);
  in_ECX[0x2c] = param_1[0x2c];
  in_ECX[0x2d] = param_1[0x2d];
  return;
}



// 0063efa0  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined8 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  in_ECX[1] = DAT_0153cec0;
  puVar2 = (undefined4 *)0x0;
  in_ECX[2] = 0;
  in_ECX[3] = 0x80000000;
  in_ECX[5] = 0x80000000;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = PortAddress::vftable;
  in_ECX[0x17] = 0x80000000;
  in_ECX[0x19] = 0x80000000;
  in_ECX[0x18] = 0;
  *in_ECX = DyconetMessengerMessage::vftable;
  *(undefined8 *)(in_ECX + 0x1a) = *param_1;
  *(undefined2 *)(in_ECX + 0x1c) = *(undefined2 *)(param_1 + 1);
  *in_ECX = DyconetLeaveRequestMessage::vftable;
  if (param_2 != (undefined4 *)0x0) {
    puVar2 = param_2 + 0x12;
  }
  in_ECX[0x30] = *puVar2;
  uVar1 = puVar2[1];
  in_ECX[0x1e] = vftable;
  in_ECX[0x31] = uVar1;
  puVar2 = in_ECX + 0x1f;
  for (iVar3 = 0x10; param_2 = param_2 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *param_2;
    puVar2 = puVar2 + 1;
  }
  in_ECX[0x1e] = DyconetConnectionIdentifier::vftable;
  ctor_dtor(param_3);
  return;
}



// 0063f0a0  Netlib::DyconetLeaveRequestMessage::vf04

void Netlib::DyconetLeaveRequestMessage::vf04(int param_1)

{
  int iVar1;
  int in_ECX;
  
  MessengerMessage::vf04(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_00639c80(in_ECX + 0x68);
  }
  else {
    FUN_00639c40(in_ECX + 0x68);
  }
  if (*(int *)(param_1 + 4) == 2) {
    if (in_ECX == -0x78) {
      thunk_FUN_0065d3a0(0);
    }
    else {
      thunk_FUN_0065d3a0(in_ECX + 0xc0);
    }
  }
  else {
    if (in_ECX == -0x78) {
      iVar1 = 0;
    }
    else {
      iVar1 = in_ECX + 0xc0;
    }
    thunk_FUN_0065d2f0(iVar1);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0063b170(in_ECX + 200);
    return;
  }
  FUN_0063b120(in_ECX + 200);
  return;
}



// 0063f150  Netlib::DyconetLeaveRequestMessage::vf03

void Netlib::DyconetLeaveRequestMessage::vf03(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 0063f170  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor
               (undefined8 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  in_ECX[1] = DAT_0153cec8;
  puVar2 = (undefined4 *)0x0;
  in_ECX[2] = 0;
  in_ECX[3] = 0x80000000;
  in_ECX[5] = 0x80000000;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = PortAddress::vftable;
  in_ECX[0x17] = 0x80000000;
  in_ECX[0x19] = 0x80000000;
  in_ECX[0x18] = 0;
  *in_ECX = DyconetMessengerMessage::vftable;
  *(undefined8 *)(in_ECX + 0x1a) = *param_1;
  *(undefined2 *)(in_ECX + 0x1c) = *(undefined2 *)(param_1 + 1);
  *in_ECX = DyconetBootMessage::vftable;
  if (param_2 != (undefined4 *)0x0) {
    puVar2 = param_2 + 0x12;
  }
  in_ECX[0x30] = *puVar2;
  uVar1 = puVar2[1];
  in_ECX[0x1e] = vftable;
  in_ECX[0x31] = uVar1;
  puVar2 = in_ECX + 0x1f;
  for (iVar3 = 0x10; param_2 = param_2 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *param_2;
    puVar2 = puVar2 + 1;
  }
  in_ECX[0x1e] = DyconetConnectionIdentifier::vftable;
  ctor_dtor(param_3);
  in_ECX[0x60] = *param_4;
  return;
}



// 0063f250  Netlib::DyconetBootMessage::vf04

void Netlib::DyconetBootMessage::vf04(int param_1)

{
  int iVar1;
  int in_ECX;
  
  MessengerMessage::vf04(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_00639c80(in_ECX + 0x68);
  }
  else {
    FUN_00639c40(in_ECX + 0x68);
  }
  if (*(int *)(param_1 + 4) == 2) {
    if (in_ECX == -0x78) {
      thunk_FUN_0065d3a0(0);
    }
    else {
      thunk_FUN_0065d3a0(in_ECX + 0xc0);
    }
  }
  else {
    if (in_ECX == -0x78) {
      iVar1 = 0;
    }
    else {
      iVar1 = in_ECX + 0xc0;
    }
    thunk_FUN_0065d2f0(iVar1);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0063b170(in_ECX + 200);
  }
  else {
    FUN_0063b120(in_ECX + 200);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d6a0(in_ECX + 0x180,3);
    return;
  }
  FUN_0065d700(in_ECX + 0x180,3);
  return;
}



// 0063f320  Netlib::DyconetBootMessage::vf03

void Netlib::DyconetBootMessage::vf03(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 0063f340  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  in_ECX[1] = DAT_0153ced8;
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
  *in_ECX = DyconetMessengerMessage::vftable;
  *(undefined8 *)(in_ECX + 0x1a) = *param_1;
  *(undefined2 *)(in_ECX + 0x1c) = *(undefined2 *)(param_1 + 1);
  *in_ECX = DyconetRequestBootMessage::vftable;
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = param_2 + 0x12;
  }
  in_ECX[0x30] = *puVar1;
  in_ECX[0x31] = puVar1[1];
  in_ECX[0x1e] = vftable;
  puVar1 = in_ECX + 0x1f;
  for (iVar2 = 0x10; param_2 = param_2 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_2;
    puVar1 = puVar1 + 1;
  }
  in_ECX[0x1e] = DyconetConnectionIdentifier::vftable;
  in_ECX[0x32] = *param_3;
  return;
}



// 0063f3e0  Netlib::DyconetRequestBootMessage::vf04

void Netlib::DyconetRequestBootMessage::vf04(int param_1)

{
  int iVar1;
  int in_ECX;
  
  MessengerMessage::vf04(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_00639c80(in_ECX + 0x68);
  }
  else {
    FUN_00639c40(in_ECX + 0x68);
  }
  if (*(int *)(param_1 + 4) == 2) {
    if (in_ECX == -0x78) {
      thunk_FUN_0065d3a0(0);
    }
    else {
      thunk_FUN_0065d3a0(in_ECX + 0xc0);
    }
  }
  else {
    if (in_ECX == -0x78) {
      iVar1 = 0;
    }
    else {
      iVar1 = in_ECX + 0xc0;
    }
    thunk_FUN_0065d2f0(iVar1);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d6a0(in_ECX + 200,3);
    return;
  }
  FUN_0065d700(in_ECX + 200,3);
  return;
}



// 0063f490  Netlib::DyconetRequestBootMessage::vf03

void Netlib::DyconetRequestBootMessage::vf03(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 0063f4b0  Netlib::PortAddress::ctor_dtor

void Netlib::PortAddress::ctor_dtor(undefined8 *param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = DAT_0153cecc;
  in_ECX[2] = 0;
  in_ECX[3] = 0x80000000;
  in_ECX[5] = 0x80000000;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = vftable;
  in_ECX[0x17] = 0x80000000;
  in_ECX[0x19] = 0x80000000;
  in_ECX[0x18] = 0;
  *in_ECX = DyconetMessengerMessage::vftable;
  *(undefined8 *)(in_ECX + 0x1a) = *param_1;
  *(undefined2 *)(in_ECX + 0x1c) = *(undefined2 *)(param_1 + 1);
  *in_ECX = DyconetTimeSyncRequestMessage::vftable;
  return;
}



// 0063f530  Netlib::DyconetTimeSyncRequestMessage::vf03

void Netlib::DyconetTimeSyncRequestMessage::vf03(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 0063f550  Netlib::NetworkAddress::ctor_dtor

void Netlib::NetworkAddress::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = DAT_0153cebc;
  in_ECX[2] = 0;
  in_ECX[3] = 0x80000000;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = PortAddress::vftable;
  in_ECX[0x17] = 0x80000000;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x1a) = 1;
  *in_ECX = DyconetJoinResponseMessage::vftable;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x1f) = 0;
  in_ECX[0x1e] = DyconetConnectionIdentifier::vftable;
  in_ECX[0x43] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x33) = 0;
  in_ECX[0x32] = DyconetConnectionIndex::vftable;
  in_ECX[0x44] = 2;
  *(undefined2 *)((int)in_ECX + 0x116) = 0;
  *(undefined2 *)(in_ECX + 0x45) = 0;
  in_ECX[0x46] = (int)in_ECX + 0x116;
  *(undefined1 *)(in_ECX + 0x48) = 0;
  in_ECX[0x47] = NetworkTrunkPortAddress::vftable;
  in_ECX[0x58] = vftable;
  *(undefined1 *)(in_ECX + 0x69) = 1;
  *(undefined1 *)(in_ECX + 0x59) = 0;
  in_ECX[0x73] = 4;
  in_ECX[0x74] = 0x80000000;
  in_ECX[0x88] = 0;
  in_ECX[0x89] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x77) = 0;
  in_ECX[0x76] = DyconetConnectionIdentifier::vftable;
  in_ECX[0x9b] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x8b) = 0;
  in_ECX[0x8a] = DyconetConnectionIndex::vftable;
  in_ECX[0x9c] = 7;
  in_ECX[0x9e] = 0;
  in_ECX[0x9f] = 0x80000000;
  in_ECX[0xa0] = 0;
  in_ECX[0xa1] = 0x80000000;
  return;
}



// 0063f720  Netlib::DyconetJoinResponseMessage::vf04

void Netlib::DyconetJoinResponseMessage::vf04(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  MessengerMessage::vf04(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_00639c80(in_ECX + 0x68);
  }
  else {
    FUN_00639c40(in_ECX + 0x68);
  }
  if (*(int *)(param_1 + 4) == 2) {
    if (in_ECX == -0x78) {
      thunk_FUN_0065d3a0(0);
    }
    else {
      thunk_FUN_0065d3a0(in_ECX + 0xc0);
    }
  }
  else {
    if (in_ECX == -0x78) {
      iVar2 = 0;
    }
    else {
      iVar2 = in_ECX + 0xc0;
    }
    thunk_FUN_0065d2f0(iVar2);
  }
  piVar1 = (int *)(in_ECX + 0x270);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d6a0(piVar1,3);
  }
  else {
    FUN_0065d700(piVar1,3);
  }
  if (*piVar1 == 0) {
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0062fa50(in_ECX + 0x110);
    }
    else {
      FUN_0062fa40(in_ECX + 0x110);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0065ecf0(in_ECX + 0x114);
    }
    else {
      FUN_0065ecb0(in_ECX + 0x114);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0063b170(in_ECX + 0x11c);
    }
    else {
      FUN_0063b120(in_ECX + 0x11c);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0062f0d0(in_ECX + 0x278);
    }
    else {
      FUN_0062ecf0(in_ECX + 0x278);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0062f0d0(in_ECX + 0x280);
    }
    else {
      FUN_0062ecf0(in_ECX + 0x280);
    }
    if (*(int *)(param_1 + 4) == 2) {
      if (in_ECX == -200) {
        FUN_0062ed70(0);
      }
      else {
        FUN_0062ed70(in_ECX + 0x10c);
      }
    }
    else {
      if (in_ECX == -200) {
        iVar2 = 0;
      }
      else {
        iVar2 = in_ECX + 0x10c;
      }
      FUN_0062eb40(iVar2);
    }
    if (*(int *)(param_1 + 4) == 2) {
      if (in_ECX == -0x1d8) {
        thunk_FUN_0065d3a0(0);
      }
      else {
        thunk_FUN_0065d3a0(in_ECX + 0x220);
      }
    }
    else {
      if (in_ECX == -0x1d8) {
        iVar2 = 0;
      }
      else {
        iVar2 = in_ECX + 0x220;
      }
      thunk_FUN_0065d2f0(iVar2);
    }
    if (*(int *)(param_1 + 4) == 2) {
      if (in_ECX == -0x228) {
        FUN_0062ed70(0);
        return;
      }
      FUN_0062ed70(in_ECX + 0x26c);
      return;
    }
    if (in_ECX != -0x228) {
      FUN_0062eb40(in_ECX + 0x26c);
      return;
    }
    FUN_0062eb40(0);
  }
  return;
}



// 0063f920  FUN_0063f920

void FUN_0063f920(byte param_1)

{
  FUN_0065eb00();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0063f980  Netlib::DyconetConnectionIdentifier::ctor_dtor

void Netlib::DyconetConnectionIdentifier::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = DAT_0153cec4;
  in_ECX[2] = 0;
  in_ECX[3] = 0x80000000;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = PortAddress::vftable;
  in_ECX[0x17] = 0x80000000;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x1a) = 1;
  *in_ECX = DyconetLeaveResponseMessage::vftable;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x1f) = 0;
  in_ECX[0x1e] = vftable;
  in_ECX[0x32] = 0x80000000;
  return;
}



// 0063f9f0  Netlib::DyconetLeaveResponseMessage::vf04

void Netlib::DyconetLeaveResponseMessage::vf04(int param_1)

{
  int iVar1;
  int in_ECX;
  
  MessengerMessage::vf04(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_00639c80(in_ECX + 0x68);
  }
  else {
    FUN_00639c40(in_ECX + 0x68);
  }
  if (*(int *)(param_1 + 4) == 2) {
    if (in_ECX == -0x78) {
      thunk_FUN_0065d3a0(0);
    }
    else {
      thunk_FUN_0065d3a0(in_ECX + 0xc0);
    }
  }
  else {
    if (in_ECX == -0x78) {
      iVar1 = 0;
    }
    else {
      iVar1 = in_ECX + 0xc0;
    }
    thunk_FUN_0065d2f0(iVar1);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062ed30(in_ECX + 200);
    return;
  }
  FUN_0062eb20(in_ECX + 200);
  return;
}



// 0063faa0  Netlib::DyconetLeaveResponseMessage::vf03

void Netlib::DyconetLeaveResponseMessage::vf03(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 0063fad0  Netlib::PortAddress::ctor_dtor

void Netlib::PortAddress::ctor_dtor(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = DAT_0153ced0;
  in_ECX[2] = 0;
  in_ECX[3] = 0x80000000;
  in_ECX[5] = 0x80000000;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = vftable;
  in_ECX[0x17] = 0x80000000;
  in_ECX[0x19] = 0x80000000;
  in_ECX[0x18] = 0;
  *in_ECX = DyconetMessengerMessage::vftable;
  *(undefined8 *)(in_ECX + 0x1a) = *param_1;
  *(undefined2 *)(in_ECX + 0x1c) = *(undefined2 *)(param_1 + 1);
  *in_ECX = DyconetTimeSyncResponseMessage::vftable;
  in_ECX[0x1e] = *param_2;
  in_ECX[0x1f] = param_2[1];
  in_ECX[0x20] = *param_3;
  in_ECX[0x21] = param_3[1];
  return;
}



// 0063fb50  FUN_0063fb50

void FUN_0063fb50(int param_1)

{
  int in_ECX;
  
  Netlib::MessengerMessage::vf04(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_00639c80(in_ECX + 0x68);
  }
  else {
    FUN_00639c40(in_ECX + 0x68);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f0d0(in_ECX + 0x78);
  }
  else {
    FUN_0062ecf0(in_ECX + 0x78);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f0d0(in_ECX + 0x80);
    return;
  }
  FUN_0062ecf0(in_ECX + 0x80);
  return;
}



// 0063fbe0  Netlib::DyconetTimeSyncResponseMessage::vf03

void Netlib::DyconetTimeSyncResponseMessage::vf03(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 0063fc00  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor
               (undefined8 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  in_ECX[1] = DAT_0153ced4;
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
  *in_ECX = DyconetMessengerMessage::vftable;
  *(undefined8 *)(in_ECX + 0x1a) = *param_1;
  *(undefined2 *)(in_ECX + 0x1c) = *(undefined2 *)(param_1 + 1);
  *in_ECX = DyconetKeepAliveMessage::vftable;
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = param_2 + 0x12;
  }
  in_ECX[0x30] = *puVar1;
  in_ECX[0x31] = puVar1[1];
  in_ECX[0x1e] = vftable;
  puVar1 = in_ECX + 0x1f;
  for (iVar2 = 0x10; param_2 = param_2 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_2;
    puVar1 = puVar1 + 1;
  }
  in_ECX[0x1e] = DyconetConnectionIdentifier::vftable;
  in_ECX[0x32] = param_3;
  in_ECX[0x33] = param_4;
  return;
}



// 0063fcb0  Netlib::DyconetKeepAliveMessage::vf04

void Netlib::DyconetKeepAliveMessage::vf04(int param_1)

{
  int iVar1;
  int in_ECX;
  
  MessengerMessage::vf04(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_00639c80(in_ECX + 0x68);
  }
  else {
    FUN_00639c40(in_ECX + 0x68);
  }
  if (*(int *)(param_1 + 4) == 2) {
    if (in_ECX == -0x78) {
      thunk_FUN_0065d3a0(0);
    }
    else {
      thunk_FUN_0065d3a0(in_ECX + 0xc0);
    }
  }
  else {
    if (in_ECX == -0x78) {
      iVar1 = 0;
    }
    else {
      iVar1 = in_ECX + 0xc0;
    }
    thunk_FUN_0065d2f0(iVar1);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d2a0(in_ECX + 200);
  }
  else {
    FUN_0065d250(in_ECX + 200);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d2a0(in_ECX + 0xcc);
    return;
  }
  FUN_0065d250(in_ECX + 0xcc);
  return;
}



// 0063fd80  Netlib::DyconetKeepAliveMessage::vf03

void Netlib::DyconetKeepAliveMessage::vf03(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 0063fdf0  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor

void Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((undefined4 *)in_ECX[4] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[4])(1);
  }
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0063fe30  Netlib::TransferAuthorityRequestMessage::ctor_dtor

void Netlib::TransferAuthorityRequestMessage::ctor_dtor
               (undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = DAT_0153cee0;
  in_ECX[2] = param_1;
  in_ECX[3] = 0;
  *in_ECX = vftable;
  *(undefined1 *)(in_ECX + 4) = param_2;
  in_ECX[5] = param_3;
  return;
}



// 0063fe60  FUN_0063fe60

void FUN_0063fe60(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(in_ECX + 0x10);
  }
  else {
    FUN_0065cc60(in_ECX + 0x10);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d2a0(in_ECX + 0x14);
    return;
  }
  FUN_0065d250(in_ECX + 0x14);
  return;
}



// 0063fed0  FUN_0063fed0

void FUN_0063fed0(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 0063ff50  FUN_0063ff50

void FUN_0063ff50(int param_1)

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



// 0063ffa0  FUN_0063ffa0

void FUN_0063ffa0(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 0063ffc0  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  in_ECX[1] = DAT_0153cee8;
  *in_ECX = ChangeAuthorityMessage::vftable;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = vftable;
  puVar3 = in_ECX + 5;
  puVar2 = param_1;
  for (iVar1 = 0x10; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar3 = puVar3 + 1;
  }
  in_ECX[4] = KeyPair::vftable;
  *(undefined8 *)(in_ECX + 0x15) = *(undefined8 *)(param_1 + 0x11);
  *(undefined2 *)(in_ECX + 0x17) = *(undefined2 *)(param_1 + 0x13);
  *(undefined8 *)((int)in_ECX + 0x5e) = *(undefined8 *)((int)param_1 + 0x4e);
  *(undefined8 *)((int)in_ECX + 0x66) = *(undefined8 *)((int)param_1 + 0x56);
  *(undefined2 *)((int)in_ECX + 0x6e) = *(undefined2 *)((int)param_1 + 0x5e);
  return;
}



// 00640040  FUN_00640040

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



// 00640061  FUN_00640061

void FUN_00640061(void)

{
  return;
}



// 00640090  FUN_00640090

void FUN_00640090(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00640100  FUN_00640100

void FUN_00640100(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00640120  Netlib::DyconetConnectionIndex::ctor_dtor

void Netlib::DyconetConnectionIndex::ctor_dtor(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  uVar1 = DAT_0153cef0;
  in_ECX[2] = param_1;
  in_ECX[1] = uVar1;
  in_ECX[3] = 0;
  *in_ECX = SetVoiceDestinationsMessage::vftable;
  puVar2 = in_ECX + 4;
  iVar3 = 0x1f;
  do {
    puVar2[0x11] = 0x80000000;
    *(undefined1 *)(puVar2 + 1) = 0;
    *puVar2 = vftable;
    puVar2 = puVar2 + 0x12;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  uVar5 = param_2 + 0xd4;
  puVar2 = in_ECX + 5;
  iVar3 = 8;
  do {
    if (uVar5 == 0xd4) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(uVar5 - 0x90);
    }
    puVar2[0x10] = *puVar4;
    *(undefined1 *)puVar2 = 0;
    if (uVar5 == 0x8c) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(uVar5 - 0x48);
    }
    puVar2[0x22] = *puVar4;
    *(undefined1 *)(puVar2 + 0x12) = 0;
    puVar2[0x34] = *(undefined4 *)(-(uint)(uVar5 != 0x44) & uVar5);
    *(undefined1 *)(puVar2 + 0x24) = 0;
    if (uVar5 == 0xfffffffc) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(uVar5 + 0x48);
    }
    puVar2[0x46] = *puVar4;
    *(undefined1 *)(puVar2 + 0x36) = 0;
    uVar5 = uVar5 + 0x120;
    puVar2 = puVar2 + 0x48;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// 00640280  Netlib::SetVoiceDestinationsMessage::vf01

void Netlib::SetVoiceDestinationsMessage::vf01(int param_1)

{
  int iVar1;
  uint in_ECX;
  uint uVar2;
  uint *puVar3;
  undefined4 uStack_4;
  
  iVar1 = param_1;
  uStack_4 = in_ECX;
  Message::vf01(param_1);
  uVar2 = 0;
  puVar3 = (uint *)(in_ECX + 0x54);
  do {
    if (*(int *)(iVar1 + 4) == 2) {
      FUN_0065cca0(&param_1);
      if ((char)param_1 == '\0') {
LAB_00640319:
        if (*(int *)(iVar1 + 4) == 2) {
          FUN_0062ed70(-(uint)(puVar3 != (uint *)0x44) & (uint)puVar3);
        }
        else {
          FUN_0062eb40(-(uint)(puVar3 != (uint *)0x44) & (uint)puVar3);
        }
      }
      else {
        FUN_0065cca0((int)&uStack_4 + 3);
        if (uStack_4._3_1_ == '\0') {
          *puVar3 = uVar2;
          *(undefined1 *)(puVar3 + -0x10) = 0;
        }
        else {
          *puVar3 = 0x80000000;
        }
      }
    }
    else {
      if (*puVar3 == 0x80000000) {
        param_1 = CONCAT31(param_1._1_3_,1);
        uStack_4 = CONCAT13(1,(undefined3)uStack_4);
      }
      else if (*puVar3 == uVar2) {
        param_1 = CONCAT31(param_1._1_3_,1);
        uStack_4 = uStack_4 & 0xffffff;
      }
      else {
        param_1 = (uint)param_1._1_3_ << 8;
      }
      FUN_0065cc60(&param_1);
      if ((char)param_1 == '\0') goto LAB_00640319;
      FUN_0065cc60((int)&uStack_4 + 3);
    }
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 0x12;
    if (0x1f < uVar2) {
      return;
    }
  } while( true );
}



// 00640380  Netlib::SetVoiceDestinationsMessage::vf03

void Netlib::SetVoiceDestinationsMessage::vf03(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 006403d0  FUN_006403d0

void FUN_006403d0(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(in_ECX + 0x10);
    return;
  }
  FUN_0065cc60(in_ECX + 0x10);
  return;
}



// 00640420  FUN_00640420

void FUN_00640420(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00640470  FUN_00640470

void FUN_00640470(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x20);
  return;
}



// 006404d0  Netlib::DyconetConnectionIdentifier::ctor_dtor

void Netlib::DyconetConnectionIdentifier::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_0153dca0;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  *in_ECX = InitializeDyconetHiveTransaction::vftable;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0x80000000;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = vftable;
  in_ECX[0x2b] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x1b) = 0;
  in_ECX[0x1a] = DyconetConnectionIndex::vftable;
  *(undefined1 *)(in_ECX + 0x2d) = 0;
  in_ECX[0x2c] = PortAddress::vftable;
  in_ECX[0x3d] = 0x80000000;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0x80000000;
  return;
}



// 00640540  Netlib::Transaction::vf01
// (thunk/external - skipped)

// 006405a0  Netlib::InitializeDyconetHiveTransaction::vf00

void Netlib::InitializeDyconetHiveTransaction::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = Transaction::vftable;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 006405e0  Netlib::NetworkAddress::ctor_dtor

void Netlib::NetworkAddress::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_0153dca8;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = NetworkTrunkPortAddress::vftable;
  in_ECX[0x17] = vftable;
  *(undefined1 *)(in_ECX + 0x28) = 1;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  in_ECX[0x32] = 4;
  in_ECX[0x33] = 0x80000000;
  *in_ECX = DyconetClientTransaction::vftable;
  in_ECX[0x34] = 4;
  in_ECX[0x46] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x36) = 0;
  in_ECX[0x35] = DyconetConnectionIndex::vftable;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0x80000000;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0x80000000;
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0x80000000;
  in_ECX[0x50] = 3;
  return;
}



// 00640790  Netlib::DyconetClientTransaction::vf00

void Netlib::DyconetClientTransaction::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = Transaction::vftable;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 006407e0  Netlib::NetworkAddress::ctor_dtor

void Netlib::NetworkAddress::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_0153dca4;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = NetworkTrunkPortAddress::vftable;
  in_ECX[0x17] = vftable;
  *(undefined1 *)(in_ECX + 0x28) = 1;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  in_ECX[0x32] = 4;
  in_ECX[0x33] = 0x80000000;
  *in_ECX = DyconetConnectionTransaction::vftable;
  in_ECX[0x34] = 4;
  in_ECX[0x35] = 2;
  *(undefined2 *)((int)in_ECX + 0xda) = 0;
  *(undefined2 *)(in_ECX + 0x36) = 0;
  in_ECX[0x37] = (int)in_ECX + 0xda;
  in_ECX[0x4b] = 0x80000000;
  in_ECX[0x4a] = 0;
  *(undefined1 *)(in_ECX + 0x39) = 0;
  in_ECX[0x38] = DyconetConnectionIdentifier::vftable;
  in_ECX[0x5d] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x4d) = 0;
  in_ECX[0x4c] = DyconetConnectionIndex::vftable;
  *(undefined1 *)(in_ECX + 0x5f) = 0;
  in_ECX[0x5e] = NetworkTrunkPortAddress::vftable;
  in_ECX[0x6f] = vftable;
  *(undefined1 *)(in_ECX + 0x80) = 1;
  *(undefined1 *)(in_ECX + 0x70) = 0;
  in_ECX[0x8a] = 4;
  in_ECX[0x8b] = 0x80000000;
  in_ECX[0x8c] = 3;
  in_ECX[0x9e] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x8e) = 0;
  in_ECX[0x8d] = DyconetConnectionIndex::vftable;
  return;
}



// 006408e0  Netlib::Transaction::ctor_dtor

void Netlib::Transaction::ctor_dtor(void)

{
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e425c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_0065eb00(DAT_01106d90 ^ (uint)(auStack_e + -6));
  *in_ECX = vftable;
  ExceptionList = local_c;
  return;
}



// 00640a30  Netlib::DyconetConnectionTransaction::vf00

void Netlib::DyconetConnectionTransaction::vf00(byte param_1)

{
  Transaction::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00640a80  FUN_00640a80

void FUN_00640a80(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x43);
  return;
}



// 00640aa0  FUN_00640aa0

void FUN_00640aa0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  
  iVar1 = param_1;
  Netlib::Message::vf01(param_1);
  if (*(int *)(iVar1 + 4) == 2) {
    param_1 = 0x80000000;
    FUN_0062f230(&param_1);
    puVar2 = (undefined4 *)FUN_00658ec0(&param_1);
    uVar3 = (**(code **)*puVar2)(iVar1);
    *(undefined4 *)(in_ECX + 0x10) = uVar3;
    return;
  }
  (**(code **)(**(int **)(in_ECX + 0x10) + 4))(iVar1);
  return;
}



// 00640b00  Netlib::TransactionClass<Netlib::InitializeDyconetHiveTransaction>::ctor_dtor

void Netlib::TransactionClass<Netlib::InitializeDyconetHiveTransaction>::ctor_dtor(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_00658e40(in_ECX);
  DAT_0153dca0 = 0;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00640b50  Netlib::TransactionClass<Netlib::DyconetConnectionTransaction>::ctor_dtor

void Netlib::TransactionClass<Netlib::DyconetConnectionTransaction>::ctor_dtor(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_00658e40(in_ECX);
  DAT_0153dca4 = 0;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00640ba0  Netlib::TransactionClass<Netlib::DyconetClientTransaction>::ctor_dtor

void Netlib::TransactionClass<Netlib::DyconetClientTransaction>::ctor_dtor(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_00658e40(in_ECX);
  DAT_0153dca8 = 0;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00640bf0  Netlib::TransactionClass<Netlib::UserTransaction>::ctor_dtor

void Netlib::TransactionClass<Netlib::UserTransaction>::ctor_dtor(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_00658e40(in_ECX);
  DAT_0153dcac = 0;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00640c40  Netlib::DyconetConnection::vf03

void Netlib::DyconetConnection::vf03(byte param_1)

{
  ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00640c70  FUN_00640c70

void FUN_00640c70(void)

{
  int iVar1;
  int in_ECX;
  char *pcVar2;
  
  iVar1 = FUN_00632250();
  pcVar2 = "game";
  if (*(int *)(*(int *)(in_ECX + 0x6fc) + 4) != 0) {
    pcVar2 = "party";
  }
  FUN_0065ed60(in_ECX + 0x6f4,"DYC#%s#%s",pcVar2,*(undefined4 *)(iVar1 + 4));
  return;
}



// 00640cb0  FUN_00640cb0

void FUN_00640cb0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  undefined *puVar9;
  float fVar10;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4261a;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(local_14 + -6);
  ExceptionList = &local_c;
  cVar4 = FUN_00669f60(uVar5);
  if (cVar4 == '\0') {
    local_1c = *(int *)(in_ECX + 0x71c);
  }
  else {
    local_1c = FUN_00669f70();
  }
  iVar6 = local_1c - *(int *)(in_ECX + 0x71c);
  if (iVar6 != 0) {
    iVar8 = iVar6;
    if (iVar6 < 0) {
      iVar8 = -iVar6;
    }
    if (iVar8 < 0x1f5) {
      fVar10 = *(float *)(in_ECX + 0x720) * (float)iVar6;
      if (-0.1 <= fVar10) {
        if (0.1 < fVar10) {
          fVar10 = 0.1;
        }
      }
      else {
        fVar10 = -0.1;
      }
      iVar8 = (int)(((float)param_1 * fVar10) / 1000.0);
      if (iVar8 == 0) {
        if (0.0 <= (float)iVar6) {
          iVar8 = 1;
        }
        else {
          iVar8 = -1;
        }
      }
      puVar9 = DAT_0153cfc4;
      if (DAT_0153cfc4 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cfc4 == (undefined *)0x0) {
          if ((DAT_0153cfd4 & 2) == 0) {
            DAT_0153cfd4 = DAT_0153cfd4 | 2;
            local_4 = 1;
            FUN_00633920(1,"dyconet:skew");
            local_4 = 0xffffffff;
          }
          DAT_0153cfc4 = &DAT_0153cfb8;
        }
        puVar9 = DAT_0153cfc4;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
        FUN_006337a0(puVar9,"skew adjust: elapsedTime:%d:targetSkew:%d:skew%d:correction:%d",param_1
                     ,local_1c,*(undefined4 *)(in_ECX + 0x71c),iVar8);
      }
      *(int *)(in_ECX + 0x71c) = *(int *)(in_ECX + 0x71c) + iVar8;
    }
    else {
      puVar9 = DAT_0153cfd8;
      if (DAT_0153cfd8 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cfd8 == (undefined *)0x0) {
          if ((DAT_0153cfd4 & 1) == 0) {
            DAT_0153cfd4 = DAT_0153cfd4 | 1;
            local_4 = 0;
            FUN_00633920(1,"dyconet:skew");
            local_4 = 0xffffffff;
          }
          DAT_0153cfd8 = &DAT_0153cfc8;
        }
        puVar9 = DAT_0153cfd8;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
        FUN_006337a0(puVar9,"immediate skew adjust: elapsedTime:%d:targetSkew:%d:skew%d",param_1,
                     local_1c,*(undefined4 *)(in_ECX + 0x71c));
      }
      *(int *)(in_ECX + 0x71c) = local_1c;
    }
  }
  puVar9 = DAT_0153cfb4;
  if (DAT_0153cfb4 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153cfb4 == (undefined *)0x0) {
      if ((DAT_0153cfd4 & 4) == 0) {
        DAT_0153cfd4 = DAT_0153cfd4 | 4;
        local_4 = 2;
        FUN_00633920(0,"dyconet:skew");
        local_4 = 0xffffffff;
      }
      DAT_0153cfb4 = &DAT_0153cfa8;
    }
    puVar9 = DAT_0153cfb4;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
    uVar1 = *(undefined4 *)(in_ECX + 0x724);
    cVar4 = FUN_00669f60(uVar5);
    if (cVar4 == '\0') {
      param_1 = *(undefined4 *)(in_ECX + 0x71c);
    }
    else {
      param_1 = FUN_00669f70();
    }
    uVar2 = *(undefined4 *)(in_ECX + 0x8f8);
    uVar3 = *(undefined4 *)(in_ECX + 0x71c);
    cVar4 = FUN_00669f60();
    if (cVar4 == '\0') {
      uVar7 = *(undefined4 *)(in_ECX + 0x8f8);
    }
    else {
      uVar7 = FUN_00669f70();
    }
    w_timeGetTime(local_14);
    FUN_006337a0(puVar9,"skew data:%d:%d:%d:%d:%d:%d",local_14[0],uVar7,uVar2,uVar3,param_1,uVar1);
  }
  ExceptionList = local_c;
  return;
}



// 00641000  FUN_00641000

void FUN_00641000(undefined4 *param_1)

{
  int in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  w_timeGetTime(&local_8);
  *(undefined4 *)(in_ECX + 0x70) = local_8;
  *(undefined4 *)(in_ECX + 0x74) = local_4;
  *(undefined4 *)(in_ECX + 0x68) = *param_1;
  return;
}



// 00641070  FUN_00641070

void FUN_00641070(int param_1)

{
  uint uVar1;
  int *piVar2;
  int *in_ECX;
  void *unaff_ESI;
  undefined *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e42694;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  if (in_ECX == (int *)0xfffff298) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = in_ECX + 0x36c;
  }
  if ((*(int *)(param_1 + 0xc0) != *piVar2) || (*(int *)(param_1 + 0xc4) != piVar2[1])) {
    puVar3 = DAT_0153cfe8;
    if (DAT_0153cfe8 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153cfe8 == (undefined *)0x0) {
        if ((DAT_0153d038 & 0x20) == 0) {
          DAT_0153d038 = DAT_0153d038 | 0x20;
          local_4 = 5;
          FUN_00633920(3,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153cfe8 = &DAT_0153cfdc;
      }
      puVar3 = DAT_0153cfe8;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c)) {
      ExceptionList = local_c;
      return;
    }
    iVar5 = in_ECX[0x1be];
    pcVar4 = "%s: ignoring leave response, connection identifier does not match";
LAB_00641445:
    FUN_006337a0(puVar3,pcVar4,iVar5);
    ExceptionList = local_c;
    return;
  }
  if ((char)in_ECX[0x381] == '\0') {
    puVar3 = DAT_0153cff8;
    if (DAT_0153cff8 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153cff8 == (undefined *)0x0) {
        if ((DAT_0153d038 & 0x10) == 0) {
          DAT_0153d038 = DAT_0153d038 | 0x10;
          local_4 = 4;
          FUN_00633920(3,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153cff8 = &DAT_0153cfec;
      }
      puVar3 = DAT_0153cff8;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c)) {
      ExceptionList = local_c;
      return;
    }
    iVar5 = in_ECX[0x1be];
    pcVar4 = "%s: ignoring leave response, we are not trying to leave";
    goto LAB_00641445;
  }
  switch(*(undefined4 *)(param_1 + 200)) {
  case 0:
    puVar3 = DAT_0153d018;
    if (DAT_0153d018 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153d018 == (undefined *)0x0) {
        if ((DAT_0153d038 & 4) == 0) {
          DAT_0153d038 = DAT_0153d038 | 4;
          local_4 = 2;
          FUN_00633920(1,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153d018 = &DAT_0153d00c;
      }
      puVar3 = DAT_0153d018;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c))
    goto switchD_006410e2_default;
    iVar5 = in_ECX[0x1be];
    pcVar4 = "%s: received successfull leave response, disconnecting";
    break;
  case 1:
    puVar3 = DAT_0153d028;
    if (DAT_0153d028 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153d028 == (undefined *)0x0) {
        if ((DAT_0153d038 & 2) == 0) {
          DAT_0153d038 = DAT_0153d038 | 2;
          local_4 = 1;
          FUN_00633920(2,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153d028 = &DAT_0153d01c;
      }
      puVar3 = DAT_0153d028;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c))
    goto switchD_006410e2_default;
    iVar5 = in_ECX[0x1be];
    pcVar4 = "%s: received not authority leave response, disconnecting";
    break;
  case 2:
    puVar3 = DAT_0153d03c;
    if (DAT_0153d03c == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153d03c == (undefined *)0x0) {
        if ((DAT_0153d038 & 1) == 0) {
          DAT_0153d038 = DAT_0153d038 | 1;
          local_4 = 0;
          FUN_00633920(2,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153d03c = &DAT_0153d02c;
      }
      puVar3 = DAT_0153d03c;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c))
    goto switchD_006410e2_default;
    iVar5 = in_ECX[0x1be];
    pcVar4 = "%s: received address in use leave response, disconnecting";
    break;
  case 3:
    puVar3 = DAT_0153d008;
    if (DAT_0153d008 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153d008 == (undefined *)0x0) {
        if ((DAT_0153d038 & 8) == 0) {
          DAT_0153d038 = DAT_0153d038 | 8;
          local_4 = 3;
          FUN_00633920(1,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153d008 = &DAT_0153cffc;
      }
      puVar3 = DAT_0153d008;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c)) {
      ExceptionList = local_c;
      return;
    }
    iVar5 = in_ECX[0x1be];
    pcVar4 = "%s: migration in progress leave response, will try again";
    goto LAB_00641445;
  default:
    goto switchD_006410e2_default;
  }
  FUN_006337a0(puVar3,pcVar4,iVar5);
switchD_006410e2_default:
  (**(code **)(*in_ECX + 4))(in_ECX[0x382]);
  ExceptionList = unaff_ESI;
  return;
}



// 00641480  FUN_00641480

int * FUN_00641480(int *param_1)

{
  int iVar1;
  int in_ECX;
  int local_8 [2];
  
  iVar1 = *(int *)(in_ECX + 0x68);
  *param_1 = 0;
  param_1[1] = -0x80000000;
  if (iVar1 == 7) {
    w_timeGetTime(local_8);
    iVar1 = *(int *)(in_ECX + 0x71c);
    param_1[1] = 0;
    *param_1 = iVar1 + local_8[0];
  }
  return param_1;
}



// 006414d0  FUN_006414d0

undefined1 FUN_006414d0(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 uVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(in_ECX + 0xa94);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined1 *)(iVar1 + 0x59);
    if (param_1 != 0) {
      if (iVar1 == -8) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x50);
      }
      *(undefined4 *)(param_1 + 0x48) = *puVar3;
      *(undefined4 *)(param_1 + 0x4c) = puVar3[1];
      *(undefined1 *)(param_1 + 4) = 0;
    }
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = *(undefined1 *)(*(int *)(in_ECX + 0xa94) + 0x58);
    }
  }
  return uVar2;
}



// 00641520  FUN_00641520

undefined4 FUN_00641520(void)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0xe28) + 8) + 200);
}



// 00641530  FUN_00641530

void FUN_00641530(int param_1)

{
  char cVar1;
  int *piVar2;
  int *in_ECX;
  void *unaff_EBX;
  undefined *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e426e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (in_ECX[0x1a] == 7) {
    if ((char)in_ECX[0x2be] == '\0') {
      if (in_ECX == (int *)0xfffff3a8) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = in_ECX + 0x328;
      }
      if ((*(int *)(param_1 + 0xc0) == *piVar2) && (*(int *)(param_1 + 0xc4) == piVar2[1])) {
        cVar1 = FUN_0063ec50();
        if (cVar1 != '\0') {
          puVar3 = DAT_0153d080;
          if (DAT_0153d080 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153d080 == (undefined *)0x0) {
              if ((DAT_0153d07c & 1) == 0) {
                DAT_0153d07c = DAT_0153d07c | 1;
                local_4 = 0;
                FUN_00633920(1);
                local_4 = 0xffffffff;
              }
              DAT_0153d080 = &DAT_0153d070;
            }
            puVar3 = DAT_0153d080;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
            FUN_006337a0(puVar3,"%s: booted by authoirty");
          }
          in_ECX[0x1f] = *(int *)(param_1 + 0x180);
          (**(code **)(*in_ECX + 4))();
          ExceptionList = unaff_EBX;
          return;
        }
      }
      puVar3 = DAT_0153d06c;
      if (DAT_0153d06c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153d06c == (undefined *)0x0) {
          if ((DAT_0153d07c & 2) == 0) {
            DAT_0153d07c = DAT_0153d07c | 2;
            local_4 = 1;
            FUN_00633920(2);
            local_4 = 0xffffffff;
          }
          DAT_0153d06c = &DAT_0153d060;
        }
        puVar3 = DAT_0153d06c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        FUN_006337a0(puVar3,
                     "%s: someone we don\'t recognize as authority is trying to boot us ... ignoring"
                    );
        ExceptionList = local_c;
        return;
      }
    }
    else {
      puVar3 = DAT_0153d05c;
      if (DAT_0153d05c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153d05c == (undefined *)0x0) {
          if ((DAT_0153d07c & 4) == 0) {
            DAT_0153d07c = DAT_0153d07c | 4;
            local_4 = 2;
            FUN_00633920(2);
            local_4 = 0xffffffff;
          }
          DAT_0153d05c = &DAT_0153d050;
        }
        puVar3 = DAT_0153d05c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        FUN_006337a0(puVar3,"%s: we are the authority but someone is trying to boot us ... ignoring"
                    );
        ExceptionList = local_c;
        return;
      }
    }
  }
  else {
    puVar3 = DAT_0153d04c;
    if (DAT_0153d04c == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153d04c == (undefined *)0x0) {
        if ((DAT_0153d07c & 8) == 0) {
          DAT_0153d07c = DAT_0153d07c | 8;
          local_4 = 3;
          FUN_00633920(2);
          local_4 = 0xffffffff;
        }
        DAT_0153d04c = &DAT_0153d040;
      }
      puVar3 = DAT_0153d04c;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
      FUN_006337a0(puVar3);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00641860  FUN_00641860

void FUN_00641860(int param_1)

{
  int in_ECX;
  undefined1 local_8c [136];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_8c;
  if ((*(int *)(in_ECX + 0x68) == 7) && (*(char *)(in_ECX + 0xaf8) != '\0')) {
    Netlib::PortAddress::ctor_dtor(in_ECX + 0xadc,param_1 + 8,param_1 + 0x10);
    FUN_0065fc30(local_8c,param_1 + 0x18);
  }
  __security_check_cookie(local_4 ^ (uint)local_8c);
  return;
}



// 006418d0  Netlib::DyconetConnection::vf0D

undefined4
Netlib::DyconetConnection::vf0D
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
  puStack_8 = &LAB_00e4271b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0xb28,0x20,DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_c = (void *)0x0;
  if (iVar1 == 0) {
    ExceptionList = unaff_ESI;
    return 0;
  }
  uVar2 = Moniker::ctor_dtor(in_ECX,uStack_4,unaff_retaddr,param_1,param_2,param_3,param_4,param_5,0
                             ,0);
  ExceptionList = unaff_ESI;
  return uVar2;
}



// 00641980  Netlib::DyconetConnection::vf12

void Netlib::DyconetConnection::vf12(int param_1)

{
  int in_ECX;
  int *piVar1;
  
  if (in_ECX == -0xdb8) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(in_ECX + 0xdfc);
  }
  if (*(int *)(param_1 + 0xec) == *piVar1) {
    UserIdentifier::ctor_dtor(param_1 + 0x58,param_1 + 0xf0);
    return;
  }
  FUN_00635d30();
  return;
}



// 006419d0  Netlib::DyconetConnection::vf13

void Netlib::DyconetConnection::vf13(int param_1)

{
  int in_ECX;
  int *piVar1;
  
  if (in_ECX == -0xdb8) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(in_ECX + 0xdfc);
  }
  if (*(int *)(param_1 + 0xec) == *piVar1) {
    UserIdentifier::ctor_dtor(param_1 + 0x58,param_1 + 0xf0);
    return;
  }
  FUN_00635dd0();
  return;
}



// 00641a40  FUN_00641a40

void FUN_00641a40(void)

{
  FUN_0065a640();
  return;
}



// 00641a50  FUN_00641a50

void FUN_00641a50(void)

{
  FUN_0065a6a0();
  return;
}



// 00641a60  FUN_00641a60

void FUN_00641a60(void)

{
  FUN_0065a700();
  return;
}



// 00641a70  FUN_00641a70

void FUN_00641a70(void)

{
  FUN_0065a760();
  return;
}



// 00641a80  FUN_00641a80

int FUN_00641a80(void)

{
  int in_ECX;
  
  return *(int *)(*(int *)(in_ECX + 0xe28) + 8) + 0xd0;
}



// 00641a90  FUN_00641a90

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



// 00641b30  FUN_00641b30

bool FUN_00641b30(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  undefined *puVar6;
  bool bVar7;
  undefined1 auStack_1a [14];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4274e;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1a + -0x12);
  ExceptionList = &local_c;
  iVar1 = *(int *)(in_ECX + 0xca8);
  iVar4 = FUN_0065a860(param_1 + 0x18);
  cVar2 = FUN_0063ec50(iVar1 + 0xe4);
  if (cVar2 != '\0') {
    ExceptionList = local_c;
    return (bool)cVar2;
  }
  if (param_1 == -0xd4) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(param_1 + 0x118);
  }
  bVar7 = *(int *)(iVar4 + 0xdc) == *piVar5;
  if (!bVar7) {
    ExceptionList = local_c;
    return bVar7;
  }
  iVar1 = *(int *)(param_1 + 0xd0);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x120) != *(int *)(iVar4 + 0x1e8)) {
      ExceptionList = local_c;
      return bVar7;
    }
    if (*(int *)(param_1 + 0x124) != *(int *)(iVar4 + 0x1ec)) {
      ExceptionList = local_c;
      return bVar7;
    }
    if (*(int *)(param_1 + 0x128) != *(int *)(iVar4 + 0x1f0)) {
      ExceptionList = local_c;
      return bVar7;
    }
    if (*(int *)(param_1 + 300) != *(int *)(iVar4 + 500)) {
      ExceptionList = local_c;
      return bVar7;
    }
  }
  else if (iVar1 == 1) {
    if (*(int *)(param_1 + 0x144) != *(int *)(iVar4 + 0x1c0)) {
      ExceptionList = local_c;
      return bVar7;
    }
    cVar2 = FUN_0063db20(iVar4 + 0x1d0);
    if (cVar2 != '\0') {
      ExceptionList = local_c;
      return bVar7;
    }
    if (*(int *)(param_1 + 0x140) != *(int *)(iVar4 + 0x1c8)) {
      ExceptionList = local_c;
      return bVar7;
    }
  }
  else if (iVar1 == 2) {
    cVar2 = FUN_0063db20(iVar4 + 0x1e0);
    if (cVar2 != '\0') {
      ExceptionList = local_c;
      return bVar7;
    }
  }
  else {
    if (iVar1 != 3) {
      ExceptionList = local_c;
      return false;
    }
    if (*(float *)(param_1 + 0x148) != *(float *)(iVar4 + 0x200)) {
      ExceptionList = local_c;
      return bVar7;
    }
  }
  puVar6 = DAT_0153d094;
  if (DAT_0153d094 == (undefined *)0x0) {
    FUN_00633280(uVar3);
    w_EnterCriticalSection();
    if (DAT_0153d094 == (undefined *)0x0) {
      if ((DAT_0153d090 & 1) == 0) {
        DAT_0153d090 = DAT_0153d090 | 1;
        local_4 = 0;
        FUN_00633920(1,"dyconet:hive");
        local_4 = 0xffffffff;
      }
      DAT_0153d094 = &DAT_0153d084;
    }
    puVar6 = DAT_0153d094;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
    FUN_006337a0(puVar6,"can\'t authorize %s transaction, no changes detected",
                 *(undefined4 *)(*(int *)(param_1 + 8) + 8));
  }
  ExceptionList = local_c;
  return false;
}



// 00641d70  FUN_00641d70

uint FUN_00641d70(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0xca8);
  iVar1 = FUN_0065a860(param_1 + 0x18);
  uVar2 = FUN_0065bc70(param_1 + 0xd8);
  if (*(int *)(param_1 + 0xd0) == 0) {
    if ((char)uVar2 == '\0') {
      if (param_1 == -0x170) {
        return (uint)(*(int *)(iVar1 + 0xdc) == iRam00000000);
      }
      return CONCAT31((int3)((uint)(param_1 + 0x1b4) >> 8),
                      *(int *)(iVar1 + 0xdc) == *(int *)(param_1 + 0x1b4));
    }
  }
  else if ((char)uVar2 != '\0') {
    uVar2 = FUN_0063ec50(iVar3 + 0xe4);
    if ((char)uVar2 == '\0') {
      iVar3 = FUN_0065a980(param_1 + 0xd8);
      uVar2 = FUN_0063ea40(iVar3 + 0xa8);
      return uVar2;
    }
    return uVar2;
  }
  return uVar2 & 0xffffff00;
}



// 00641e50  Netlib::DyconetConnection::vf01

void Netlib::DyconetConnection::vf01(int param_1)

{
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  int *in_ECX;
  undefined *puVar4;
  undefined4 local_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4278c;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  puVar4 = DAT_0153d0b8;
  if (DAT_0153d0b8 == (undefined *)0x0) {
    FUN_00633280(uVar3);
    w_EnterCriticalSection();
    if (DAT_0153d0b8 == (undefined *)0x0) {
      if ((DAT_0153d0b4 & 1) == 0) {
        DAT_0153d0b4 = DAT_0153d0b4 | 1;
        local_4 = 0;
        FUN_00633920(1,"dyconet:status");
        local_4 = 0xffffffff;
      }
      DAT_0153d0b8 = &DAT_0153d0a8;
    }
    puVar4 = DAT_0153d0b8;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
    FUN_006337a0(puVar4,"%s: dyconet connection disconnecting for reason %s (current state %d)",
                 in_ECX[0x1be],(&PTR_s_initialized_010f58c8)[param_1],in_ECX[0x1a]);
  }
  puVar4 = DAT_0153d0a4;
  if (DAT_0153d0a4 == (undefined *)0x0) {
    FUN_00633280(uVar3);
    w_EnterCriticalSection();
    if (DAT_0153d0a4 == (undefined *)0x0) {
      if ((DAT_0153d0b4 & 2) == 0) {
        DAT_0153d0b4 = DAT_0153d0b4 | 2;
        local_4 = 1;
        FUN_00633920(1,"srm:disconnect");
        local_4 = 0xffffffff;
      }
      DAT_0153d0a4 = &DAT_0153d098;
    }
    puVar4 = DAT_0153d0a4;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
    FUN_006337a0(puVar4,"%s:%s,%d",in_ECX[0x1be],(&PTR_s_initialized_010f58c8)[param_1],in_ECX[0x1a]
                );
  }
  if (in_ECX[0x1a] == 7) {
    (**(code **)(*in_ECX + 0x5c))();
    piVar1 = (int *)in_ECX[0x32a];
    if ((piVar1 != (int *)in_ECX[0x380]) && (piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 4))(1);
    }
    in_ECX[0x32a] = 0;
    if ((int *)in_ECX[0x380] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[0x380] + 4))(1);
    }
    in_ECX[0x380] = 0;
  }
  in_ECX[0x1e] = param_1;
  w_timeGetTime(&local_14);
  in_ECX[0x1d] = iStack_10;
  in_ECX[0x1c] = local_14;
  pcVar2 = *(code **)(*in_ECX + 0x44);
  in_ECX[0x1a] = 0;
  (*pcVar2)();
  (**(code **)(*in_ECX + 0x30))();
  if (((char)in_ECX[0x1b3] == '\0') && (*(char *)((int)in_ECX + 0x6d6) == '\0')) {
    thunk_FUN_0063a8c0(in_ECX + 0x1a2);
    *(undefined1 *)(in_ECX + 0x1b3) = 1;
    *(undefined1 *)((int)in_ECX + 0x6d6) = 1;
  }
  ExceptionList = local_c;
  return;
}



// 00642070  Netlib::DyconetConnection::vf05

void Netlib::DyconetConnection::vf05(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined *puVar2;
  undefined1 local_14 [2];
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e427be;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0xe04) == '\0') {
    puVar2 = DAT_0153d0cc;
    if (DAT_0153d0cc == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (uint)(local_14 + -8));
      w_EnterCriticalSection();
      if (DAT_0153d0cc == (undefined *)0x0) {
        if ((DAT_0153d0c8 & 1) == 0) {
          DAT_0153d0c8 = DAT_0153d0c8 | 1;
          local_4 = 0;
          FUN_00633920(1,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153d0cc = &DAT_0153d0bc;
      }
      puVar2 = DAT_0153d0cc;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
      FUN_006337a0(puVar2,"%s: starting to leave",*(undefined4 *)(in_ECX + 0x6f8));
    }
    puVar1 = (undefined4 *)w_timeGetTime(local_14);
    *(undefined4 *)(in_ECX + 0xe10) = *puVar1;
    *(undefined4 *)(in_ECX + 0xe14) = puVar1[1];
    *(undefined4 *)(in_ECX + 0xe18) = 0;
    *(undefined4 *)(in_ECX + 0xe1c) = 0x80000000;
    *(undefined1 *)(in_ECX + 0xe04) = 1;
    *(undefined4 *)(in_ECX + 0xe08) = *param_1;
  }
  ExceptionList = local_c;
  return;
}



// 00642190  FUN_00642190

void FUN_00642190(int param_1,int param_2)

{
  int in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e427ee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0xe80) != param_1) {
    puVar1 = DAT_0153d0e0;
    if (DAT_0153d0e0 == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
      w_EnterCriticalSection();
      if (DAT_0153d0e0 == (undefined *)0x0) {
        if ((DAT_0153d0dc & 1) == 0) {
          DAT_0153d0dc = DAT_0153d0dc | 1;
          local_4 = 0;
          FUN_00633920(0,"dyconet:bandwidth");
          local_4 = 0xffffffff;
        }
        DAT_0153d0e0 = &DAT_0153d0d0;
      }
      puVar1 = DAT_0153d0e0;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
      FUN_006337a0(puVar1,"%s: %s -> %s (%s)",*(undefined4 *)(in_ECX + 0x6f8),
                   (&PTR_s_recovery_010f5924)[*(int *)(in_ECX + 0xe80)],
                   (&PTR_s_recovery_010f5924)[param_1],(&PTR_s_recovered_010f5944)[param_2]);
    }
    *(int *)(in_ECX + 0xe80) = param_1;
    *(undefined4 *)(in_ECX + 0xe90) = *(undefined4 *)(in_ECX + 0xed0);
    *(undefined4 *)(in_ECX + 0xe94) = *(undefined4 *)(in_ECX + 0xed4);
    if (param_1 == 0) {
      *(int *)(in_ECX + 0xe9c) = *(int *)(in_ECX + 0xe9c) + 1;
    }
  }
  ExceptionList = local_c;
  return;
}



// 006422c0  FUN_006422c0

void FUN_006422c0(void)

{
  uint uVar1;
  int in_ECX;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = DAT_0153d0f4;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4281e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  bVar3 = DAT_0153d0f4 == (undefined *)0x0;
  *(undefined1 *)(in_ECX + 0xed8) = 0;
  *(undefined4 *)(in_ECX + 0xee0) = 0;
  *(undefined4 *)(in_ECX + 0xee4) = 0x80000000;
  if (bVar3) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153d0f4 == (undefined *)0x0) {
      if ((DAT_0153d0f0 & 1) == 0) {
        DAT_0153d0f0 = DAT_0153d0f0 | 1;
        local_4 = 0;
        FUN_00633920(1,"dyconet:bandwidth");
        local_4 = 0xffffffff;
      }
      DAT_0153d0f4 = &DAT_0153d0e4;
    }
    puVar2 = DAT_0153d0f4;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,"%s: dynamic bandwidth control stopped",*(undefined4 *)(in_ECX + 0x6f8));
  }
  ExceptionList = local_c;
  return;
}



// 006423a0  Netlib::SetVoiceDestinationsMessage::vf02

void Netlib::SetVoiceDestinationsMessage::vf02(void)

{
  undefined4 in_ECX;
  
  FUN_0063d960(in_ECX);
  return;
}



// 006423c0  FUN_006423c0

void FUN_006423c0(undefined4 *param_1)

{
  int in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(in_ECX + 0xf60) = *param_1;
  w_timeGetTime(&local_8);
  *(undefined4 *)(in_ECX + 0xf68) = local_8;
  *(undefined4 *)(in_ECX + 0xf6c) = local_4;
  return;
}



// 00642400  Netlib::TransferAuthorityResponseMessage::ctor_dtor

void Netlib::TransferAuthorityResponseMessage::ctor_dtor(int param_1)

{
  uint uVar1;
  int in_ECX;
  undefined *puVar2;
  bool bVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_2a [2];
  undefined4 local_28;
  undefined4 local_24;
  undefined **local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4286a;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_2a + -10);
  ExceptionList = &local_c;
  puVar2 = DAT_0153d128;
  if (DAT_0153d128 == (undefined *)0x0) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153d128 == (undefined *)0x0) {
      if ((DAT_0153d124 & 1) == 0) {
        DAT_0153d124 = DAT_0153d124 | 1;
        local_4 = 0;
        FUN_00633920(1,"migration");
        local_4 = 0xffffffff;
      }
      DAT_0153d128 = &DAT_0153d118;
    }
    puVar2 = DAT_0153d128;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,"%s: received transfer authority request",*(undefined4 *)(in_ECX + 0x6f8));
  }
  if (*(char *)(in_ECX + 0xe04) == '\0') {
    FUN_00635000(*(undefined4 *)(param_1 + 0x14));
    *(undefined1 *)(in_ECX + 0xf64) = *(undefined1 *)(param_1 + 0x10);
    *(undefined4 *)(in_ECX + 0xf60) = 9;
    w_timeGetTime(&local_28);
    puVar2 = DAT_0153d104;
    bVar3 = DAT_0153d104 == (undefined *)0x0;
    *(undefined4 *)(in_ECX + 0xf68) = local_28;
    *(undefined4 *)(in_ECX + 0xf6c) = local_24;
    if (bVar3) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153d104 == (undefined *)0x0) {
        if ((DAT_0153d124 & 4) == 0) {
          DAT_0153d124 = DAT_0153d124 | 4;
          local_4 = 2;
          FUN_00633920(1,"migration");
          local_4 = 0xffffffff;
        }
        DAT_0153d104 = &DAT_0153d0f8;
      }
      puVar2 = DAT_0153d104;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(puVar2 + 8) < *(int *)(*(int *)(puVar2 + 4) + 0x20c)) {
      ExceptionList = local_c;
      return;
    }
    uVar5 = *(undefined4 *)(in_ECX + 0x6f8);
    pcVar4 = "%s: we are the target for the migration, waiting for game session migration";
  }
  else {
    local_18 = *(undefined4 *)(param_1 + 8);
    local_10 = 1;
    local_1c = DAT_0153cee4;
    local_14 = 0;
    local_20 = vftable;
    FUN_0066a800(&local_20);
    puVar2 = DAT_0153d114;
    if (DAT_0153d114 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153d114 == (undefined *)0x0) {
        if ((DAT_0153d124 & 2) == 0) {
          DAT_0153d124 = DAT_0153d124 | 2;
          local_4 = 1;
          FUN_00633920(1,"migration");
          local_4 = 0xffffffff;
        }
        DAT_0153d114 = &DAT_0153d108;
      }
      puVar2 = DAT_0153d114;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(puVar2 + 8) < *(int *)(*(int *)(puVar2 + 4) + 0x20c)) {
      ExceptionList = local_c;
      return;
    }
    uVar5 = *(undefined4 *)(in_ECX + 0x6f8);
    pcVar4 = "%s: attempt to transfer authority to this client failed, we are leaving";
  }
  FUN_006337a0(puVar2,pcVar4,uVar5);
  ExceptionList = local_c;
  return;
}



// 00642670  FUN_00642670

void FUN_00642670(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  int *piVar7;
  int *in_ECX;
  undefined *puVar8;
  bool bVar9;
  undefined1 auStack_22 [6];
  int iStack_1c;
  int iStack_18;
  undefined1 local_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e428ac;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_22 + -0x12);
  ExceptionList = &local_c;
  if ((char)in_ECX[0x2be] != '\0') {
    *(undefined1 *)(in_ECX[0x38a] + 0x28) = 0;
    *(undefined1 *)(in_ECX + 0x2be) = 0;
    if ((char)in_ECX[0x381] != '\0') {
      piVar7 = (int *)w_timeGetTime(local_14,uVar6);
      in_ECX[900] = *piVar7;
      in_ECX[0x385] = piVar7[1];
    }
  }
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x8078);
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x8080);
  puVar3 = (undefined4 *)in_ECX[0x32a];
  puVar8 = DAT_0153d14c;
  if (DAT_0153d14c == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d14c == (undefined *)0x0) {
      if ((DAT_0153d148 & 1) == 0) {
        DAT_0153d148 = DAT_0153d148 | 1;
        local_4 = 0;
        FUN_00633920(1,"migration");
        local_4 = 0xffffffff;
      }
      DAT_0153d14c = &DAT_0153d13c;
    }
    puVar8 = DAT_0153d14c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
    if (*(char *)(puVar2 + 1) == '\0') {
      (**(code **)*puVar2)();
    }
    if (*(char *)(puVar3 + 1) == '\0') {
      (**(code **)*puVar3)();
    }
    FUN_006337a0(puVar8,
                 "%s: received an authority changed message, changing authority from %s to %s",
                 in_ECX[0x1be],puVar3 + 1,puVar2 + 1);
  }
  FUN_00659530(0);
  FUN_00659530(1);
  iVar4 = puVar2[0x2c1];
  *(undefined1 *)(in_ECX + 0x2ef) = 0;
  in_ECX[0x2ff] = *(int *)(iVar4 + 0x154);
  in_ECX[0x300] = *(int *)(iVar4 + 0x158);
  in_ECX[0x301] = *(int *)(iVar4 + 0x15c);
  in_ECX[0x302] = *(int *)(iVar4 + 0x160);
  FUN_00454d40(puVar2 + 0x39);
  if (puVar2 == (undefined4 *)0xffffff68) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = puVar2 + 0x37;
  }
  in_ECX[0x315] = *piVar7;
  *(undefined1 *)(in_ECX + 0x305) = 0;
  if (puVar2 == (undefined4 *)0xffffffb8) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = puVar2 + 0x24;
  }
  in_ECX[0x328] = *piVar7;
  in_ECX[0x329] = piVar7[1];
  *(undefined1 *)(in_ECX + 0x317) = 0;
  pcVar5 = *(code **)(*in_ECX + 100);
  in_ECX[0x32a] = (int)puVar2;
  (*pcVar5)();
  in_ECX[0x23e] = *(int *)(iVar1 + 0x1754);
  iVar1 = *(int *)(iVar1 + 0x1750);
  in_ECX[0x1c9] = iVar1;
  in_ECX[0x1c7] = iVar1;
  FUN_00669fc0();
  FUN_00669fc0();
  in_ECX[0x22e] = 0;
  in_ECX[0x22f] = 0x3ff00000;
  in_ECX[0x230] = 0;
  in_ECX[0x231] = 0x3ff00000;
  in_ECX[0x238] = 0;
  in_ECX[0x239] = 0;
  in_ECX[0x23a] = 0;
  in_ECX[0x23b] = 0;
  in_ECX[0x23c] = 0;
  in_ECX[0x232] = 0;
  in_ECX[0x233] = 0;
  in_ECX[0x234] = 0;
  in_ECX[0x235] = 0;
  in_ECX[0x236] = 0;
  (**(code **)(*in_ECX + 0x68))();
  FUN_00635080(in_ECX + 0x2d0,param_1 + 0x10);
  in_ECX[0x3d8] = 8;
  w_timeGetTime(&iStack_1c);
  puVar8 = DAT_0153d138;
  bVar9 = DAT_0153d138 == (undefined *)0x0;
  in_ECX[0x3da] = iStack_1c;
  in_ECX[0x3db] = iStack_18;
  if (bVar9) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d138 == (undefined *)0x0) {
      if ((DAT_0153d148 & 2) == 0) {
        DAT_0153d148 = DAT_0153d148 | 2;
        local_4 = 1;
        FUN_00633920(1,"migration");
        local_4 = 0xffffffff;
      }
      DAT_0153d138 = &DAT_0153d12c;
    }
    puVar8 = DAT_0153d138;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
    FUN_006337a0(puVar8,"%s: waiting for game session migration",in_ECX[0x1be]);
  }
  ExceptionList = local_c;
  return;
}



// 006429e0  FUN_006429e0

void FUN_006429e0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int *in_ECX;
  undefined *puVar3;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e428ec;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  puVar3 = DAT_0153d170;
  if (DAT_0153d170 == (undefined *)0x0) {
    FUN_00633280(uVar2);
    w_EnterCriticalSection();
    if (DAT_0153d170 == (undefined *)0x0) {
      if ((DAT_0153d16c & 1) == 0) {
        DAT_0153d16c = DAT_0153d16c | 1;
        local_4 = 0;
        FUN_00633920(1,"dyconet:status");
        local_4 = 0xffffffff;
      }
      DAT_0153d170 = &DAT_0153d160;
    }
    puVar3 = DAT_0153d170;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    FUN_006337a0(puVar3,"%s: received request leave message",in_ECX[0x1be]);
  }
  if (*(int *)(*(int *)(param_1 + 8) + 0x8080) == in_ECX[0x32a]) {
    local_10 = (void *)0xa;
    (**(code **)(*in_ECX + 0x14))(&local_10);
    in_ECX[0x1f] = 4;
    ExceptionList = local_10;
    return;
  }
  puVar3 = DAT_0153d15c;
  if (DAT_0153d15c == (undefined *)0x0) {
    FUN_00633280(uVar2);
    w_EnterCriticalSection();
    if (DAT_0153d15c == (undefined *)0x0) {
      if ((DAT_0153d16c & 2) == 0) {
        DAT_0153d16c = DAT_0153d16c | 2;
        local_4 = 1;
        FUN_00633920(1,"dyconet:status");
        local_4 = 0xffffffff;
      }
      DAT_0153d15c = &DAT_0153d150;
    }
    puVar3 = DAT_0153d15c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x8080);
    if (*(char *)(puVar1 + 1) == '\0') {
      (**(code **)*puVar1)();
    }
    FUN_006337a0(puVar3,"rejecting request leave message sent by %s as they are not the authority",
                 puVar1 + 1);
  }
  ExceptionList = local_c;
  return;
}



// 00642b90  FUN_00642b90

void FUN_00642b90(int param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  undefined *puVar3;
  bool bVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar3 = DAT_0153d184;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4291e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0xf60) == 10) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x8080);
    bVar4 = DAT_0153d184 == (undefined *)0x0;
    *(uint *)(iVar1 + 0xb20) = 2 - (uint)(*(char *)(param_1 + 0x10) != '\0');
    if (bVar4) {
      FUN_00633280(uVar2);
      w_EnterCriticalSection();
      if (DAT_0153d184 == (undefined *)0x0) {
        if ((DAT_0153d180 & 1) == 0) {
          DAT_0153d180 = DAT_0153d180 | 1;
          local_4 = 0;
          FUN_00633920(1,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153d184 = &DAT_0153d174;
      }
      puVar3 = DAT_0153d184;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
      FUN_006337a0(puVar3,"%s: received a migration response from client %s with status %d",
                   *(undefined4 *)(in_ECX + 0x6f8),*(undefined4 *)(iVar1 + 0x1a0),
                   *(undefined1 *)(param_1 + 0x10));
    }
  }
  ExceptionList = local_c;
  return;
}



// 00642cd0  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e42948;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = PipeMessageClass<Netlib::StartReplicationRequestMessage>::vftable;
  local_4 = 0;
  DAT_0153dcb0 = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 00642d80  Netlib::Message::vf01
// (thunk/external - skipped)

// 00642d90  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e42978;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = PipeMessageClass<Netlib::StartReplicationRequestMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0153dcb0 = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 00642e10  Netlib::PipeMessageClass<Netlib::StartReplicationRequestMessage>::vf00

void Netlib::PipeMessageClass<Netlib::StartReplicationRequestMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00642e80  FUN_00642e80

void FUN_00642e80(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00642ea0  Netlib::PipeMessageClass<Netlib::StartReplicationRequestMessage>::vf01

int * Netlib::PipeMessageClass<Netlib::StartReplicationRequestMessage>::vf01(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x49);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[1] = in_ECX;
  piVar1[2] = unaff_retaddr;
  piVar1[3] = 0;
  *piVar1 = (int)StartReplicationRequestMessage::vftable;
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 00642f10  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e429a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = PipeMessageClass<Netlib::StartReplicationResponseMessage>::vftable;
  local_4 = 0;
  DAT_0153dcb4 = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 00642fa0  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e429d8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = PipeMessageClass<Netlib::StartReplicationResponseMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0153dcb4 = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 00643020  Netlib::PipeMessageClass<Netlib::StartReplicationResponseMessage>::vf00

void Netlib::PipeMessageClass<Netlib::StartReplicationResponseMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 006430c0  FUN_006430c0

void FUN_006430c0(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 006430e0  Netlib::PipeMessageClass<Netlib::StartReplicationResponseMessage>::vf01

int * Netlib::PipeMessageClass<Netlib::StartReplicationResponseMessage>::vf01(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 unaff_ESI;
  int *piVar2;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x18,0x49);
  piVar2 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar1[3] = 0;
    piVar1[1] = in_ECX;
    piVar1[2] = unaff_retaddr;
    *piVar1 = (int)StartReplicationResponseMessage::vftable;
    piVar1[4] = 0;
    piVar1[5] = -0x80000000;
    piVar2 = piVar1;
  }
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 00643140  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e42a08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = PipeMessageClass<Netlib::StopReplicationRequestMessage>::vftable;
  local_4 = 0;
  DAT_0153dcb8 = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 006431f0  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e42a38;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = PipeMessageClass<Netlib::StopReplicationRequestMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0153dcb8 = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 00643270  Netlib::PipeMessageClass<Netlib::StopReplicationRequestMessage>::vf00

void Netlib::PipeMessageClass<Netlib::StopReplicationRequestMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 006432a0  FUN_006432a0

void FUN_006432a0(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(in_ECX + 0x10);
    return;
  }
  FUN_0065cc60(in_ECX + 0x10);
  return;
}



// 00643310  FUN_00643310

void FUN_00643310(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00643330  Netlib::PipeMessageClass<Netlib::StopReplicationRequestMessage>::vf01

int * Netlib::PipeMessageClass<Netlib::StopReplicationRequestMessage>::vf01(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x14,0x49);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[1] = in_ECX;
  piVar1[2] = unaff_retaddr;
  piVar1[3] = 0;
  *piVar1 = (int)StopReplicationRequestMessage::vftable;
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 006433a0  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e42a68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = PipeMessageClass<Netlib::StopReplicationResponseMessage>::vftable;
  local_4 = 0;
  DAT_0153dcbc = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 00643450  Netlib::Message::vf01
// (thunk/external - skipped)

// 00643460  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e42a98;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = PipeMessageClass<Netlib::StopReplicationResponseMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0153dcbc = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 006434e0  Netlib::PipeMessageClass<Netlib::StopReplicationResponseMessage>::vf00

void Netlib::PipeMessageClass<Netlib::StopReplicationResponseMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00643550  FUN_00643550

void FUN_00643550(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00643570  Netlib::PipeMessageClass<Netlib::StopReplicationResponseMessage>::vf01

int * Netlib::PipeMessageClass<Netlib::StopReplicationResponseMessage>::vf01(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x49);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[1] = in_ECX;
  piVar1[2] = unaff_retaddr;
  piVar1[3] = 0;
  *piVar1 = (int)StopReplicationResponseMessage::vftable;
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 006435e0  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e42ac8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = PipeMessageClass<Netlib::ReplicationMessage>::vftable;
  local_4 = 0;
  DAT_0153dcc0 = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 00643690  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e42af8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = PipeMessageClass<Netlib::ReplicationMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0153dcc0 = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}



// 00643710  Netlib::PipeMessageClass<Netlib::ReplicationMessage>::vf00

void Netlib::PipeMessageClass<Netlib::ReplicationMessage>::vf00(byte param_1)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00643870  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e42b28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[1] = 0x80000000;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  FUN_0065ec20(param_1,0x578);
  *in_ECX = MessengerMessageClass<Netlib::DyconetJoinRequestMessage>::vftable;
  local_4 = 0;
  DAT_0153ceb8 = in_ECX;
  FUN_006678f0();
  FUN_00667b70(in_ECX);
  ExceptionList = local_c;
  return;
}



// 00643910  Netlib::AbstractMessageClass::ctor_dtor

void Netlib::AbstractMessageClass::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e42b58;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = MessengerMessageClass<Netlib::DyconetJoinRequestMessage>::vftable;
  local_4 = 0;
  puVar2 = in_ECX;
  FUN_006678f0();
  FUN_00667d00(puVar2);
  DAT_0153ceb8 = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  FUN_0065eb00(uVar1);
  ExceptionList = local_c;
  return;
}


