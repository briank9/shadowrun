// Ghidra decompile of Shadowrun.exe - chunk 48

// 009b66e0  FUN_009b66e0

undefined4 FUN_009b66e0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c68c0(param_1);
  FUN_009ba130(10,param_1,0,0);
  return uVar1;
}



// 009b6720  FUN_009b6720

undefined4 FUN_009b6720(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c68f0(param_1);
  FUN_009ba130(0xb,(float)param_1,0,0);
  return uVar1;
}



// 009b6760  FUN_009b6760

undefined4 FUN_009b6760(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6920(param_1);
  FUN_009ba130(0x14,param_1,0,0);
  return uVar1;
}



// 009b67a0  FUN_009b67a0

undefined4 FUN_009b67a0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6950(param_1);
  FUN_009ba130(0x15,param_1,0,0);
  return uVar1;
}



// 009b67e0  FUN_009b67e0

undefined4 FUN_009b67e0(uint param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c69e0(param_1);
  FUN_009ba130(0x25,(float)(param_1 & 0xff),0,0);
  return uVar1;
}



// 009b6830  FUN_009b6830

undefined4 FUN_009b6830(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  if (*(void **)(in_ECX + 0x90) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x90));
    *(undefined4 *)(in_ECX + 0x90) = 0;
  }
  uVar1 = FUN_009c6a10(param_1);
  FUN_009ba130(0x28,(float)param_1,0,0);
  return uVar1;
}



// 009b68a0  FUN_009b68a0

undefined4 FUN_009b68a0(uint param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6a40(param_1);
  FUN_009ba130(0x26,(float)(param_1 & 0xff),0,0);
  return uVar1;
}



// 009b68f0  FUN_009b68f0

undefined4 FUN_009b68f0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6c20(param_1);
  FUN_009ba130(0x27,(float)param_1,0,0);
  return uVar1;
}



// 009b6930  FUN_009b6930

undefined4 FUN_009b6930(void)

{
  undefined4 uVar1;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x50))(0);
  if (in_ECX[0x1f] == 0) {
    return 2;
  }
  uVar1 = FUN_009c6c50();
  return uVar1;
}



// 009b69b0  FUN_009b69b0

undefined4 FUN_009b69b0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 extraout_var;
  uint3 uVar3;
  int iVar2;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  
  if (*(uint *)(in_ECX + 0x60) == 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x400) != 0) {
    iVar2 = *(int *)(in_ECX + 0x7c);
    fVar4 = (float10)FUN_009a4840(in_ECX,10,param_1);
    FUN_009c68c0((float)(fVar4 + (float10)*(float *)(iVar2 + 0x2c)));
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x800) != 0) {
    FUN_009a4840(in_ECX,0xb,param_1);
    uVar1 = FUN_009899f6();
    FUN_009c68f0(uVar1);
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x1000) != 0) {
    fVar4 = (float10)FUN_009a4840(in_ECX,0xc,param_1);
    fVar5 = (float10)0.0;
    uVar3 = (uint3)(CONCAT22(extraout_var,
                             (ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10
                             | (ushort)(fVar5 == fVar4) << 0xe) >> 8);
    if (fVar5 == fVar4) {
      iVar2 = (uint)uVar3 << 8;
    }
    else {
      iVar2 = CONCAT31(uVar3,1);
    }
    FUN_009c66c0(iVar2);
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x2000) != 0) {
    fVar4 = (float10)FUN_009a4840(in_ECX,0xd,param_1);
    FUN_009c67d0((float)fVar4);
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x4000) != 0) {
    iVar2 = *(int *)(in_ECX + 0x7c);
    fVar4 = (float10)FUN_009a4840(in_ECX,0xe,param_1);
    FUN_009c6800((float)(fVar4 + (float10)*(float *)(iVar2 + 0x1c)));
  }
  if ((char)((uint)*(undefined4 *)(in_ECX + 0x60) >> 8) < '\0') {
    fVar4 = (float10)FUN_009a4840(in_ECX,0xf,param_1);
    fVar5 = (float10)0.0;
    uVar3 = (uint3)(CONCAT22(extraout_var_00,
                             (ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10
                             | (ushort)(fVar5 == fVar4) << 0xe) >> 8);
    if (fVar5 == fVar4) {
      iVar2 = (uint)uVar3 << 8;
    }
    else {
      iVar2 = CONCAT31(uVar3,1);
    }
    FUN_009c6720(iVar2);
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x100000) != 0) {
    fVar4 = (float10)FUN_009a4840(in_ECX,0x14,param_1);
    FUN_009c6920((float)fVar4);
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x200000) != 0) {
    fVar4 = (float10)FUN_009a4840(in_ECX,0x15,param_1);
    FUN_009c6950((float)fVar4);
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x400000) != 0) {
    fVar4 = (float10)FUN_009a4840(in_ECX,0x16,param_1);
    fVar5 = (float10)0.0;
    uVar3 = (uint3)(CONCAT22(extraout_var_01,
                             (ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10
                             | (ushort)(fVar5 == fVar4) << 0xe) >> 8);
    if (fVar5 == fVar4) {
      iVar2 = (uint)uVar3 << 8;
    }
    else {
      iVar2 = CONCAT31(uVar3,1);
    }
    FUN_009c66f0(iVar2);
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x800000) != 0) {
    fVar4 = (float10)FUN_009a4840(in_ECX,0x17,param_1);
    FUN_009c6890((float)fVar4);
  }
  return 1;
}



// 009b6b80  FUN_009b6b80

undefined2 FUN_009b6b80(uint *param_1)

{
  byte bVar1;
  int iVar2;
  int in_ECX;
  
  bVar1 = *(byte *)(in_ECX + 0x5c);
  while (((bVar1 & 1) == 0 && (iVar2 = *(int *)(in_ECX + 0x10), iVar2 != 0))) {
    bVar1 = *(byte *)(iVar2 + 0x5c);
    in_ECX = iVar2;
  }
  *param_1 = (uint)*(ushort *)(in_ECX + 0x84);
  return *(undefined2 *)(in_ECX + 0x86);
}



// 009b6d10  FUN_009b6d10

void FUN_009b6d10(void)

{
  return;
}



// 009b6d70  FUN_009b6d70

char FUN_009b6d70(int param_1,char param_2,char param_3)

{
  char cVar1;
  int in_ECX;
  char cVar2;
  
  cVar2 = false;
  if ((param_3 != '\0') || (cVar2 = param_1 == *(int *)(in_ECX + 0xc), !(bool)cVar2)) {
    if ((param_2 == '\0') && (*(int *)(in_ECX + 0x14) != 0)) {
      cVar1 = FUN_009b2ff0(param_1);
      param_2 = '\x01';
      cVar2 = false;
      if (cVar1 != '\0') {
        return cVar1;
      }
    }
    if (*(int *)(in_ECX + 0x10) != 0) {
      if ((*(byte *)(in_ECX + 0x5c) & 2) != 0) {
        param_3 = '\x01';
      }
      cVar2 = FUN_009b6d70(param_1,param_2,param_3);
    }
  }
  return cVar2;
}



// 009b6de0  FUN_009b6de0

char FUN_009b6de0(int param_1)

{
  bool bVar1;
  int in_ECX;
  char cVar2;
  
  bVar1 = false;
  do {
    if (in_ECX == 0) {
      return '\0';
    }
    cVar2 = param_1 == *(int *)(in_ECX + 0xc);
    if (((!(bool)cVar2) && (!bVar1)) && (*(int *)(in_ECX + 0x14) != 0)) {
      cVar2 = FUN_009b3020(param_1);
      bVar1 = true;
    }
    in_ECX = *(int *)(in_ECX + 0x10);
  } while (cVar2 == '\0');
  return cVar2;
}



// 009b6e30  FUN_009b6e30

int FUN_009b6e30(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x7c);
  while( true ) {
    if (iVar1 != 0) {
      return in_ECX + 0x8c;
    }
    in_ECX = *(int *)(in_ECX + 0x10);
    if (in_ECX == 0) break;
    iVar1 = *(int *)(in_ECX + 0x7c);
  }
  return 0;
}



// 009b7010  FUN_009b7010

undefined4 FUN_009b7010(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *in_ECX;
  uint uVar5;
  
  iVar1 = *in_ECX;
  pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,(iVar1 + param_1) * 8);
  if (pvVar3 == (void *)0x0) {
    return 0;
  }
  uVar5 = in_ECX[2] - in_ECX[1] >> 3;
  if (in_ECX[1] != 0) {
    uVar4 = 0;
    if (uVar5 != 0) {
      do {
        iVar2 = in_ECX[1];
        *(undefined4 *)((int)pvVar3 + uVar4 * 8) = *(undefined4 *)(iVar2 + uVar4 * 8);
        *(undefined4 *)((int)pvVar3 + uVar4 * 8 + 4) = *(undefined4 *)(iVar2 + 4 + uVar4 * 8);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar3;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar3 + uVar5 * 8);
  return 1;
}



// 009b70b0  FUN_009b70b0

undefined4 FUN_009b70b0(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *in_ECX;
  uint uVar5;
  
  iVar1 = *in_ECX;
  pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,(iVar1 + param_1) * 8);
  if (pvVar3 == (void *)0x0) {
    return 0;
  }
  uVar5 = in_ECX[2] - in_ECX[1] >> 3;
  if (in_ECX[1] != 0) {
    uVar4 = 0;
    if (uVar5 != 0) {
      do {
        iVar2 = in_ECX[1];
        *(undefined4 *)((int)pvVar3 + uVar4 * 8) = *(undefined4 *)(iVar2 + uVar4 * 8);
        *(undefined4 *)((int)pvVar3 + uVar4 * 8 + 4) = *(undefined4 *)(iVar2 + 4 + uVar4 * 8);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar3;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar3 + uVar5 * 8);
  return 1;
}



// 009b7220  FUN_009b7220

void FUN_009b7220(void)

{
  undefined4 *in_ECX;
  
  FUN_009c6b30();
  *in_ECX = &PTR_FUN_00f642d0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  return;
}



// 009b7250  FUN_009b7250

void FUN_009b7250(byte param_1)

{
  FUN_009b7280();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009b7280  FUN_009b7280

void FUN_009b7280(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f642d0;
  if ((void *)in_ECX[0x1f] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0x1f]);
    in_ECX[0x1f] = 0;
  }
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  FUN_009c65a0();
  return;
}



// 009b7310  FUN_009b7310

void FUN_009b7310(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  int iVar1;
  
  iVar1 = in_ECX[0x1d];
  if (iVar1 != in_ECX[0x1e]) {
    do {
      if (*(char *)(*(int *)(iVar1 + 4) + 0x34) != -1) {
        (**(code **)(*in_ECX + 0xa8))(*(undefined4 *)(*(int *)(iVar1 + 4) + 0xc),param_1,param_2);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != in_ECX[0x1e]);
  }
  return;
}



// 009b73e0  FUN_009b73e0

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



// 009b7440  FUN_009b7440

void FUN_009b7440(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  int iVar1;
  
  iVar1 = in_ECX[0x1d];
  if (iVar1 != in_ECX[0x1e]) {
    do {
      if (*(float *)(*(int *)(iVar1 + 4) + 0x24) != 0.0) {
        (**(code **)(*in_ECX + 0x8c))
                  (*(undefined4 *)(*(int *)(iVar1 + 4) + 0xc),0,0,param_1,param_2);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != in_ECX[0x1e]);
  }
  if (in_ECX[0x11] != 0) {
    (**(code **)(*in_ECX + 0x8c))(0,0,0,param_1,param_2);
  }
  return;
}



// 009b74c0  FUN_009b74c0

void FUN_009b74c0(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  int iVar1;
  
  iVar1 = in_ECX[0x1d];
  if (iVar1 != in_ECX[0x1e]) {
    do {
      if (*(float *)(*(int *)(iVar1 + 4) + 0x28) != 0.0) {
        (**(code **)(*in_ECX + 0x94))
                  (*(undefined4 *)(*(int *)(iVar1 + 4) + 0xc),0,0,param_1,param_2);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != in_ECX[0x1e]);
  }
  if (in_ECX[0x11] != 0) {
    (**(code **)(*in_ECX + 0x94))(0,0,0,param_1,param_2);
  }
  return;
}



// 009b7540  FUN_009b7540

void FUN_009b7540(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  int iVar1;
  
  iVar1 = in_ECX[0x1d];
  if (iVar1 != in_ECX[0x1e]) {
    do {
      if (*(float *)(*(int *)(iVar1 + 4) + 0x2c) != 0.0) {
        (**(code **)(*in_ECX + 0x9c))
                  (*(undefined4 *)(*(int *)(iVar1 + 4) + 0xc),0,0,param_1,param_2);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != in_ECX[0x1e]);
  }
  if (in_ECX[0x11] != 0) {
    (**(code **)(*in_ECX + 0x9c))(0,0,0,param_1,param_2);
  }
  return;
}



// 009b76c0  FUN_009b76c0

undefined4 FUN_009b76c0(void)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  if (in_ECX[0x1f] != 0) {
    (**(code **)(*in_ECX + 0x50))(0);
    return 1;
  }
  *(byte *)(in_ECX + 0x22) = *(byte *)(in_ECX + 0x22) | 1;
  puVar1 = (undefined4 *)FUN_009c7590(0x88,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x34;
  }
  FUN_009c6b30();
  *puVar1 = &PTR_FUN_00f642d0;
  puVar1[0x1f] = 0;
  puVar1[0x20] = 0;
  puVar1[0x21] = 0;
  puVar1[1] = in_ECX[3];
  in_ECX[0x1f] = (int)puVar1;
  return 1;
}



// 009b7740  FUN_009b7740

void FUN_009b7740(void)

{
  int in_ECX;
  
  FUN_009b6390();
  *(byte *)(in_ECX + 0x88) = *(byte *)(in_ECX + 0x88) | 1;
  return;
}



// 009b7760  FUN_009b7760

void FUN_009b7760(undefined4 param_1,int *param_2,char param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) != 0) {
    if (*param_2 == 0) {
      puVar1 = (undefined4 *)FUN_009c7590(0x80,DAT_01106dd8);
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        FUN_009c6b30();
        *puVar1 = &PTR_FUN_00f642cc;
        puVar1[0x1f] = 0;
      }
      *param_2 = (int)puVar1;
      if (puVar1 == (undefined4 *)0x0) {
        return;
      }
    }
    if (param_3 == '\0') {
      FUN_009c6ae0(*(undefined4 *)(in_ECX + 0x7c));
    }
    FUN_009b69b0(param_1,*param_2);
  }
  return;
}



// 009b7a60  FUN_009b7a60

undefined4 FUN_009b7a60(int *param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined2 local_4;
  
  uVar4 = *(undefined4 *)*param_1;
  *param_1 = (int)((undefined4 *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  uVar3 = *(undefined2 *)*param_1;
  *param_1 = (int)((undefined2 *)*param_1 + 1);
  *param_2 = *param_2 + -2;
  uVar5 = *(undefined4 *)*param_1;
  *param_1 = (int)((undefined4 *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  cVar1 = *(char *)*param_1;
  *param_1 = (int)((char *)*param_1 + 1);
  *param_2 = *param_2 + -1;
  cVar2 = *(char *)*param_1;
  *param_1 = (int)((char *)*param_1 + 1);
  *param_2 = *param_2 + -1;
  *(short *)(in_ECX + 0x84) = (short)uVar4;
  FUN_009b9da0(uVar3);
  local_4 = (undefined2)uVar5;
  *(undefined2 *)(in_ECX + 0x86) = local_4;
  FUN_009b9db0(cVar1 != '\0');
  FUN_009b9dd0(cVar2 != '\0');
  return 1;
}



// 009b7bc0  FUN_009b7bc0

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



// 009b7c30  FUN_009b7c30

uint FUN_009b7c30(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009b7010(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// 009b7c80  FUN_009b7c80

uint FUN_009b7c80(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009b70b0(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// 009b7cc0  FUN_009b7cc0

void FUN_009b7cc0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009ba5a0(param_1);
  *in_ECX = &PTR_FUN_00f642e0;
  in_ECX[7] = &PTR_LAB_00f642d8;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  *(undefined2 *)(in_ECX + 0x21) = 0;
  *(undefined2 *)((int)in_ECX + 0x86) = 0;
  *(byte *)(in_ECX + 0x22) = *(byte *)(in_ECX + 0x22) & 0xf8;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x23] = 0;
  return;
}



// 009b7d40  FUN_009b7d40

void FUN_009b7d40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  for (; ((in_ECX != 0 && (FUN_009b7760(param_2,param_1,param_3), *(int *)(in_ECX + 0x7c) == 0)) &&
         ((*(byte *)(in_ECX + 0x88) & 1) == 0)); in_ECX = *(int *)(in_ECX + 0x10)) {
  }
  return;
}



// 009b7d80  FUN_009b7d80

void FUN_009b7d80(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  
  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xd0);
  }
  FUN_0098ee70(0x65,*(undefined4 *)(in_ECX + 0xc),uVar2,0,0,param_3);
  if (param_1 == 0) {
    if (*(int *)(in_ECX + 0x44) == 0) {
      return;
    }
    if (*(char *)(*(int *)(in_ECX + 0x44) + 0x34) == -1) {
      return;
    }
    FUN_009a1e10(in_ECX);
    iVar4 = *(int *)(in_ECX + 0x44);
  }
  else {
    piVar3 = *(int **)(in_ECX + 0x74);
    piVar1 = *(int **)(in_ECX + 0x78);
    if (piVar3 == piVar1) {
      return;
    }
    do {
      if (*piVar3 == param_1) break;
      piVar3 = piVar3 + 2;
    } while (piVar3 != piVar1);
    if (piVar3 == piVar1) {
      return;
    }
    if (piVar3 + 1 == (int *)0x0) {
      return;
    }
    FUN_009bb600(in_ECX);
    iVar4 = piVar3[1];
  }
  if (iVar4 != 0) {
    FUN_009b9860(iVar4,0xff,param_2,param_3);
  }
  return;
}



// 009b7e20  FUN_009b7e20

/* WARNING: Removing unreachable block (ram,0x009b8067) */

int FUN_009b7e20(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                int *param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  int *piVar8;
  int aiStack_50 [4];
  undefined8 uStack_40;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int *piStack_28;
  int local_14;
  
  piVar8 = param_5;
  iVar3 = *param_5;
  local_14 = 2;
  while ((iVar3 != 0 && (*(char *)(*param_5 + 0x23 + (int)param_5) == '\0'))) {
    iVar3 = *param_5 + -1;
    *param_5 = iVar3;
  }
  iVar3 = param_3[4];
  piVar7 = param_3 + 4;
  param_5 = (int *)0x0;
  if (*(int *)(iVar3 + 0xc) != *(int *)(iVar3 + 8)) {
    do {
      iVar5 = *(int *)(iVar3 + 0xc);
      if (*(int *)(iVar5 + -8) == 0) {
        piStack_28 = (int *)(iVar5 + -0xc);
        iStack_2c = iVar5 + -0x10;
        puStack_30 = &param_5;
        iStack_34 = param_1;
        uStack_38 = 0x9b7e9c;
        piVar4 = (int *)(**(code **)(**(int **)(iVar5 + -0x14) + 0x148))();
        if (piVar4 != (int *)0x0) {
          *(undefined1 *)(*piVar8 + 3 + (int)piVar8) = param_5._0_1_;
          iVar3 = piVar4[3];
          piStack_28 = (int *)0x9b7f41;
          (**(code **)(*piVar4 + 8))();
          piStack_28 = (int *)0x9b7f48;
          iVar5 = FUN_009ab930();
          piStack_28 = (int *)0x9b7f53;
          piVar4 = (int *)FUN_009ac350();
          if (iVar3 != -1) {
            iStack_2c = 0;
            puStack_30 = (undefined4 *)0x5011;
            iStack_34 = 0x9b7f6d;
            piStack_28 = piVar7;
            piVar6 = (int *)FUN_009a8d50();
            if (piVar6 != (int *)0x0) {
              piVar6[0x2a] = param_3[5];
              piStack_28 = piVar8;
              iStack_2c = 0x9b7f8f;
              FUN_009a88a0();
              iStack_2c = 0x9b7f97;
              piStack_28 = (int *)iVar3;
              (**(code **)(*piVar6 + 0x14))();
              iStack_2c = DAT_01106dd8;
              puStack_30 = (undefined4 *)0x38;
              iStack_34 = 0x9b7fa4;
              iVar3 = FUN_009c7590();
              if (iVar3 != 0) {
                puStack_30 = (undefined4 *)0x9b7fbb;
                iVar3 = FUN_00990310();
                if (iVar3 != 0) {
                  iStack_2c = param_7;
                  puStack_30 = (undefined4 *)0x9b7fd1;
                  FUN_009a8940();
                  iStack_2c = param_6;
                  puStack_30 = (undefined4 *)0x9b7fdd;
                  FUN_009a8900();
                  iStack_2c = (int)param_5;
                  puStack_30 = (undefined4 *)0x9b7fe9;
                  FUN_009a88e0();
                  puStack_30 = (undefined4 *)(uint)*(byte *)(param_2 + 3);
                  iStack_34 = *param_2;
                  uStack_38 = 0x9b7ffe;
                  iStack_2c = iVar3;
                  FUN_009a8a40();
                  iStack_34 = param_2[1];
                  puStack_30 = (undefined4 *)(uint)*(byte *)((int)param_2 + 0xd);
                  uStack_38 = 0x9b8014;
                  iStack_2c = iVar3;
                  FUN_009a8ad0();
                  iStack_2c = param_2[2];
                  puStack_30 = (undefined4 *)0x9b8023;
                  FUN_009a87f0();
                  iStack_2c = 0;
                  puStack_30 = (undefined4 *)0x0;
                  iVar1 = *piVar6;
                  iStack_34 = 0;
                  uStack_40._4_4_ = iVar5 >> 0x1f;
                  uStack_38 = 48000;
                  aiStack_50[3] = 0x9b8043;
                  uStack_40._0_4_ = iVar5;
                  uStack_40 = __allmul();
                  iStack_34 = 0;
                  uStack_38 = 1000;
                  aiStack_50[3] = 0x9b8051;
                  iStack_34 = __alldiv();
                  uStack_38 = 0x9b8057;
                  (**(code **)(iVar1 + 0x18))();
                  *(int **)(iVar3 + 8) = piVar6;
                  *(undefined4 *)(iVar3 + 0x18) = *param_3;
                  *(undefined4 *)(iVar3 + 0x1c) = param_3[1];
                  *(undefined4 *)(iVar3 + 0x20) = param_3[2];
                  *(undefined4 *)(iVar3 + 0x24) = param_3[3];
                  *(undefined4 *)(iVar3 + 0x28) = param_3[4];
                  *(undefined4 *)(iVar3 + 0x2c) = param_3[5];
                  puStack_30 = (undefined4 *)0x9b80ab;
                  iStack_2c = iVar3;
                  FUN_00990780();
                  piVar7 = piVar4;
                }
              }
              iStack_2c = 0x9b80ba;
              (**(code **)(*piVar6 + 8))();
            }
          }
          break;
        }
        iVar3 = *piVar8 + -1;
        *piVar8 = iVar3;
        while ((iVar3 != 0 && (*(char *)(iVar3 + 0x23 + (int)piVar8) == '\0'))) {
          iVar3 = iVar3 + -1;
          *piVar8 = iVar3;
        }
        iVar3 = *piVar7;
        piStack_28 = (int *)0x9b7ed2;
        FUN_009a9970();
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + -0x14;
      }
      else {
        piStack_28 = (int *)0x9b7ee3;
        FUN_009a9970();
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + -0x14;
        piStack_28 = *(int **)(iVar5 + -4);
        iStack_2c = 0x9b7ef3;
        iVar3 = FUN_009b0fb0();
        if (iVar3 != 0) {
          piStack_28 = (int *)0x9b7f00;
          w_InterlockedIncrement();
        }
        if (*piVar7 != 0) {
          piStack_28 = (int *)0x9b7f0c;
          FUN_009a9b10();
        }
        *piVar7 = iVar3;
        if (iVar3 == 0) {
          local_14 = 3;
          break;
        }
      }
      iVar3 = *piVar7;
    } while (*(int *)(iVar3 + 0xc) != *(int *)(iVar3 + 8));
  }
  if (*piVar7 != 0) {
    if (local_14 == 1) {
      return 1;
    }
    if (local_14 != 3) {
      if (*piVar7 != 0) {
        piStack_28 = (int *)0x9b80de;
        FUN_009a9b10();
      }
      *piVar7 = 0;
    }
  }
  if ((local_14 == 1) || (local_14 == 3)) {
    return local_14;
  }
  iStack_2c = *(undefined4 *)(in_ECX + 0xc);
  piStack_28 = (int *)0x0;
  uVar2 = param_4[4];
  piVar7 = aiStack_50;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar7 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar7 = piVar7 + 1;
  }
  FUN_0098e850(uVar2,*(undefined4 *)(param_1 + 0xd0),*param_4,param_4[1],param_4[2],param_4[3],8);
  return local_14;
}



// 009b8160  FUN_009b8160

uint FUN_009b8160(int param_1)

{
  int *piVar1;
  undefined4 in_EAX;
  uint uVar2;
  undefined2 extraout_var;
  uint3 uVar3;
  undefined3 uVar4;
  int in_ECX;
  int *piVar5;
  bool bVar6;
  float10 fVar7;
  float10 fVar8;
  
  uVar2 = CONCAT31((int3)((uint)in_EAX >> 8),*(byte *)(in_ECX + 0x5c) >> 5) & 0xffffff01;
  if ((*(int *)(in_ECX + 0x48) != -1) && ((*(uint *)(in_ECX + 0x60) & 0x100) != 0)) {
    fVar7 = (float10)FUN_009a4840(in_ECX,8,param_1);
    fVar8 = (float10)0.0;
    uVar3 = (uint3)(CONCAT22(extraout_var,
                             (ushort)(fVar8 < fVar7) << 8 | (ushort)(NAN(fVar8) || NAN(fVar7)) << 10
                             | (ushort)(fVar8 == fVar7) << 0xe) >> 8);
    if (fVar8 == fVar7) {
      return (uint)uVar3 << 8;
    }
    return CONCAT31(uVar3,1);
  }
  piVar5 = *(int **)(in_ECX + 0x74);
  piVar1 = *(int **)(in_ECX + 0x78);
  bVar6 = piVar5 == piVar1;
  if (!bVar6) {
    do {
      if (*piVar5 == param_1) break;
      piVar5 = piVar5 + 2;
    } while (piVar5 != piVar1);
    bVar6 = piVar5 == piVar1;
  }
  uVar4 = (undefined3)(uVar2 >> 8);
  if ((!bVar6) && (piVar5 + 1 != (int *)0x0)) {
    return CONCAT31(uVar4,*(undefined1 *)(piVar5[1] + 0x35));
  }
  if (*(int *)(in_ECX + 0x44) != 0) {
    uVar2 = CONCAT31(uVar4,*(undefined1 *)(*(int *)(in_ECX + 0x44) + 0x35));
  }
  return uVar2;
}



// 009b81e0  FUN_009b81e0

int FUN_009b81e0(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = FUN_009b20e0(param_1);
  if (iVar1 == 1) {
    (**(code **)(*in_ECX + 0x40))();
  }
  return iVar1;
}



// 009b8210  FUN_009b8210

bool FUN_009b8210(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x80) == 0) {
    puVar1 = (undefined4 *)FUN_009c7590(0x24,DAT_01106dd8);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = &PTR_LAB_00f642d4;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
    }
    *(undefined4 **)(in_ECX + 0x80) = puVar1;
  }
  return *(int *)(in_ECX + 0x80) != 0;
}



// 009b82a0  FUN_009b82a0

int * FUN_009b82a0(int param_1,undefined2 param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  uint *in_ECX;
  uint uVar5;
  
  piVar1 = (int *)in_ECX[1];
  piVar2 = (int *)in_ECX[2];
  piVar4 = piVar1;
  if (piVar1 != piVar2) {
    do {
      if (*piVar4 == param_1) break;
      piVar4 = piVar4 + 2;
    } while (piVar4 != piVar2);
    if ((piVar4 != piVar2) && (piVar4 = piVar4 + 1, piVar4 != (int *)0x0)) {
      *(undefined2 *)piVar4 = param_2;
      return piVar4;
    }
  }
  uVar5 = (int)piVar2 - (int)piVar1 >> 3;
  if (*in_ECX <= uVar5) {
    cVar3 = FUN_009b7010(8);
    if (cVar3 == '\0') {
      return (int *)0x0;
    }
    if (*in_ECX <= uVar5) {
      return (int *)0x0;
    }
  }
  piVar4 = (int *)in_ECX[2];
  in_ECX[2] = (uint)(piVar4 + 2);
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar4 = param_1;
  *(undefined2 *)(piVar4 + 1) = param_2;
  return piVar4 + 1;
}



// 009b8320  FUN_009b8320

void FUN_009b8320(int param_1)

{
  int in_ECX;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(in_ECX + 8);
  piVar3 = *(int **)(in_ECX + 4);
  if (piVar3 != piVar2) {
    do {
      if (*piVar3 == param_1) break;
      piVar3 = piVar3 + 2;
    } while (piVar3 != piVar2);
    if (piVar3 != piVar2) {
      if (piVar3 < piVar2 + -2) {
        uVar1 = ((uint)((int)(piVar2 + -2) + (-1 - (int)piVar3)) >> 2 & 0xfffffffe) + 2 & 0x3ffffffe
        ;
        piVar2 = piVar3 + 2;
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *piVar3 = *piVar2;
          piVar2 = piVar2 + 1;
          piVar3 = piVar3 + 1;
        }
      }
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -8;
    }
  }
  return;
}



// 009b8370  FUN_009b8370

undefined4 FUN_009b8370(void)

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



// 009b83b0  FUN_009b83b0

int * FUN_009b83b0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  uint *in_ECX;
  uint uVar5;
  
  piVar1 = (int *)in_ECX[1];
  piVar2 = (int *)in_ECX[2];
  piVar4 = piVar1;
  if (piVar1 != piVar2) {
    do {
      if (*piVar4 == param_1) break;
      piVar4 = piVar4 + 2;
    } while (piVar4 != piVar2);
    if ((piVar4 != piVar2) && (piVar4 = piVar4 + 1, piVar4 != (int *)0x0)) {
      *piVar4 = param_2;
      return piVar4;
    }
  }
  uVar5 = (int)piVar2 - (int)piVar1 >> 3;
  if (*in_ECX <= uVar5) {
    cVar3 = FUN_009b70b0(8);
    if (cVar3 == '\0') {
      return (int *)0x0;
    }
    if (*in_ECX <= uVar5) {
      return (int *)0x0;
    }
  }
  piVar4 = (int *)in_ECX[2];
  in_ECX[2] = (uint)(piVar4 + 2);
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar4 = param_1;
  piVar4[1] = param_2;
  return piVar4 + 1;
}



// 009b8430  FUN_009b8430

void FUN_009b8430(void)

{
  void *pvVar1;
  int *in_ECX;
  int iVar2;
  
  iVar2 = in_ECX[0x1d];
  *in_ECX = (int)&PTR_FUN_00f642e0;
  in_ECX[7] = (int)&PTR_LAB_00f642d8;
  if (iVar2 != in_ECX[0x1e]) {
    do {
      if (*(int *)(iVar2 + 4) != 0) {
        (*(code *)**(undefined4 **)(*(int *)(iVar2 + 4) + 4))(1);
      }
      AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(iVar2 + 4));
      iVar2 = iVar2 + 8;
    } while (iVar2 != in_ECX[0x1e]);
  }
  *(byte *)(in_ECX + 0x22) = *(byte *)(in_ECX + 0x22) & 0xfe;
  (**(code **)(*in_ECX + 0x50))(in_ECX[0x1f] != 0);
  if (in_ECX[0x1f] != 0) {
    thunk_FUN_009c65b0();
    if ((undefined4 *)in_ECX[0x1f] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[0x1f])(1);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0x1f]);
    in_ECX[0x1f] = 0;
  }
  pvVar1 = (void *)in_ECX[0x1d];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x1e] = (int)pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0x1d] = 0;
    in_ECX[0x1e] = 0;
    in_ECX[0x1c] = 0;
  }
  pvVar1 = (void *)in_ECX[0x1a];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x1b] = (int)pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0x1a] = 0;
    in_ECX[0x1b] = 0;
    in_ECX[0x19] = 0;
  }
  if ((undefined4 *)in_ECX[0x20] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x20])(1);
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0x20]);
  }
  if ((void *)in_ECX[0x24] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0x24]);
    in_ECX[0x24] = 0;
  }
  pvVar1 = (void *)in_ECX[0x26];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x27] = (int)pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    in_ECX[0x26] = 0;
    in_ECX[0x27] = 0;
    in_ECX[0x25] = 0;
  }
  FUN_009bad10();
  return;
}



// 009b8590  FUN_009b8590

void FUN_009b8590(undefined4 param_1,float param_2,float param_3)

{
  char cVar1;
  int in_ECX;
  
  FUN_009b2cf0(param_1);
  cVar1 = FUN_009b9370(1);
  if (cVar1 != '\0') {
    FUN_009aa660(0.0 - (float)(int)*(short *)(in_ECX + 0x50) * 0.1,0,0);
  }
  *(undefined2 *)(in_ECX + 0x50) = 0;
  if (((param_2 != 0.0) || (param_3 != 0.0)) || (*(int *)(in_ECX + 0x80) != 0)) {
    cVar1 = FUN_009b8210();
    if (cVar1 != '\0') {
      *(float *)(*(int *)(in_ECX + 0x80) + 4) = param_2;
      *(float *)(*(int *)(in_ECX + 0x80) + 8) = param_3;
    }
  }
  return;
}



// 009b8650  FUN_009b8650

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



// 009b8720  FUN_009b8720

void FUN_009b8720(int param_1,int param_2,int param_3)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_009b9370(4);
  if (cVar1 != '\0') {
    FUN_009aa620(param_1 - *(short *)(in_ECX + 0x54),0,0);
  }
  *(short *)(in_ECX + 0x54) = (short)param_1;
  if (((param_2 != 0) || (param_3 != 0)) || (*(int *)(in_ECX + 0x80) != 0)) {
    cVar1 = FUN_009b8210();
    if (cVar1 != '\0') {
      *(int *)(*(int *)(in_ECX + 0x80) + 0x14) = param_2;
      *(int *)(*(int *)(in_ECX + 0x80) + 0x18) = param_3;
    }
  }
  return;
}



// 009b8bc0  FUN_009b8bc0

undefined4 FUN_009b8bc0(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int *in_ECX;
  uint uVar3;
  
  uVar3 = in_ECX[0x27] - in_ECX[0x26] >> 2;
  if ((uint)in_ECX[0x25] <= uVar3) {
    cVar2 = FUN_009b1f30(8);
    if (cVar2 == '\0') {
      return 0x34;
    }
    if ((uint)in_ECX[0x25] <= uVar3) {
      return 0x34;
    }
  }
  puVar1 = (undefined4 *)in_ECX[0x27];
  in_ECX[0x27] = (int)(puVar1 + 1);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x34;
  }
  *puVar1 = param_1;
  (**(code **)(*in_ECX + 0x40))();
  return 1;
}



// 009b8dd0  FUN_009b8dd0

void FUN_009b8dd0(byte param_1)

{
  FUN_009b8430();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009b8e00  FUN_009b8e00

undefined4
FUN_009b8e00(float *param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,
            float *param_6,undefined4 param_7)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  uint uStack_4;
  
  uVar5 = param_2;
  if (((*(byte *)(in_ECX + 0x17) & 0x10) != 0) && (in_ECX[8] != 0)) {
    iVar3 = (**(code **)(*in_ECX + 0xc0))();
    if (iVar3 == 0) {
      if ((param_2 & 1) != 0) {
        *param_1 = *(float *)(in_ECX[8] + 4) + *param_1;
      }
      if ((param_2 & 4) != 0) {
        param_1[2] = (float)((int)param_1[2] + *(int *)(in_ECX[8] + 0xc));
      }
      if ((param_2 & 0x2000) != 0) {
        param_1[3] = *(float *)(in_ECX[8] + 0x10) + param_1[3];
      }
      if ((param_2 & 0x4000) != 0) {
        fVar1 = *(float *)(in_ECX[8] + 8);
        goto LAB_009b8eee;
      }
    }
    else {
      if ((param_2 & 1) != 0) {
        iVar3 = FUN_009aac50();
        if (iVar3 == 1) {
          uVar5 = param_2 & 0xfffffffe;
        }
        *param_1 = *(float *)(in_ECX[8] + 4) + *param_1;
      }
      if ((uVar5 & 4) != 0) {
        iVar3 = FUN_009aad00();
        if (iVar3 == 1) {
          uVar5 = uVar5 & 0xfffffffb;
        }
        param_1[2] = (float)((int)param_1[2] + *(int *)(in_ECX[8] + 0xc));
      }
      if ((uVar5 & 0x2000) != 0) {
        iVar3 = FUN_009aadb0();
        if (iVar3 == 1) {
          uVar5 = uVar5 & 0xffffdfff;
        }
        param_1[3] = *(float *)(in_ECX[8] + 0x10) + param_1[3];
      }
      if ((uVar5 & 0x4000) != 0) {
        iVar3 = FUN_009aae60();
        if (iVar3 == 1) {
          uVar5 = uVar5 & 0xffffbfff;
        }
        fVar1 = *(float *)(in_ECX[8] + 8);
LAB_009b8eee:
        param_1[1] = fVar1 + param_1[1];
      }
    }
  }
  if (((uVar5 & 1) != 0) &&
     (*param_1 = (float)(int)(short)in_ECX[0x14] * 0.1 + *param_1,
     (*(byte *)(in_ECX + 0x18) & 1) != 0)) {
    fVar7 = (float10)FUN_009a4840(in_ECX,0,param_4);
    *param_1 = (float)(fVar7 + (float10)*param_1);
  }
  if (((uVar5 & 4) != 0) &&
     (param_1[2] = (float)((int)param_1[2] + (int)(short)in_ECX[0x15]),
     (*(byte *)(in_ECX + 0x18) & 4) != 0)) {
    FUN_009a4840(in_ECX,2,param_4);
    iVar3 = FUN_009899f6();
    param_1[2] = (float)((int)param_1[2] + iVar3);
  }
  if (((uVar5 & 0x2000) != 0) &&
     (param_1[3] = (float)*(byte *)((int)in_ECX + 0x56) + param_1[3],
     (*(byte *)(in_ECX + 0x18) & 8) != 0)) {
    fVar7 = (float10)FUN_009a4840(in_ECX,3,param_4);
    param_1[3] = (float)(fVar7 + (float10)param_1[3]);
  }
  if (((uVar5 & 0x4000) != 0) &&
     (param_1[1] = (float)(int)*(short *)((int)in_ECX + 0x52) * 0.1 + param_1[1],
     (*(byte *)(in_ECX + 0x18) & 2) != 0)) {
    fVar7 = (float10)FUN_009a4840(in_ECX,1,param_4);
    param_1[1] = (float)(fVar7 + (float10)param_1[1]);
  }
  if (in_ECX[0x11] != 0) {
    *param_1 = *(float *)(in_ECX[0x11] + 0x24) + *param_1;
    param_1[1] = *(float *)(in_ECX[0x11] + 0x28) + param_1[1];
    param_1[3] = *(float *)(in_ECX[0x11] + 0x2c) + param_1[3];
    param_1[2] = (float)((int)param_1[2] + *(int *)(in_ECX[0x11] + 0x30));
    if (*(char *)(in_ECX[0x11] + 0x34) != -1) {
      FUN_009b5180(in_ECX,uStack_4 & 0xfffffffd | 1,*(undefined1 *)(in_ECX[0x11] + 0x34));
    }
  }
  piVar4 = (int *)in_ECX[0x1d];
  piVar2 = (int *)in_ECX[0x1e];
  if (piVar4 != piVar2) {
    do {
      if (*piVar4 == param_4) break;
      piVar4 = piVar4 + 2;
    } while (piVar4 != piVar2);
    if ((piVar4 != piVar2) && (piVar4 + 1 != (int *)0x0)) {
      iVar3 = piVar4[1];
      *param_1 = *(float *)(iVar3 + 0x24) + *param_1;
      param_1[1] = *(float *)(iVar3 + 0x28) + param_1[1];
      param_1[3] = *(float *)(iVar3 + 0x2c) + param_1[3];
      param_1[2] = (float)((int)param_1[2] + *(int *)(iVar3 + 0x30));
      if (*(char *)(iVar3 + 0x34) != -1) {
        FUN_009b5180(in_ECX,uStack_4 & 0xfffffffc,*(char *)(iVar3 + 0x34));
      }
    }
  }
  if (((char)param_5 != '\0') && (in_ECX[0x20] != 0)) {
    fVar7 = (float10)FUN_009b5eb0(in_ECX[0x20] + 0xc);
    param_6[1] = (float)(fVar7 + (float10)param_6[1]);
    iVar3 = FUN_009a94b0(in_ECX[0x20] + 0x14);
    param_6[2] = (float)((int)param_6[2] + iVar3);
    fVar7 = (float10)FUN_009b5eb0(in_ECX[0x20] + 0x1c);
    param_6[3] = (float)(fVar7 + (float10)param_6[3]);
    fVar7 = (float10)FUN_009b5eb0(in_ECX[0x20] + 4);
    *param_6 = (float)(fVar7 + (float10)*param_6);
  }
  if (((char)param_7 == '\0') || (in_ECX[5] == 0)) {
    piVar4 = (int *)in_ECX[4];
    if (piVar4 == (int *)0x0) goto LAB_009b9141;
  }
  else {
    if ((int *)in_ECX[4] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[4] + 0x7c))(param_1,param_2,param_3,param_4,param_5,param_6,0);
    }
    piVar4 = (int *)in_ECX[5];
    param_7 = 0;
  }
  (**(code **)(*piVar4 + 0x7c))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
LAB_009b9141:
  iVar3 = in_ECX[0x27];
  for (iVar6 = in_ECX[0x26]; iVar6 != iVar3; iVar6 = iVar6 + 4) {
    FUN_009c0e10(in_ECX,param_1,param_2,param_3,param_4);
  }
  return 1;
}



// 009b9220  FUN_009b9220

void FUN_009b9220(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) != 0) {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x14);
    if (iVar1 != 0) {
      FUN_0099f3e0(iVar1);
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x14) = 0;
    }
    iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x18);
    if (iVar1 != 0) {
      FUN_0099f3e0(iVar1);
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x18) = 0;
    }
    iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x20);
    if (iVar1 != 0) {
      FUN_0099f3e0(iVar1);
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x20) = 0;
    }
    iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x1c);
    if (iVar1 != 0) {
      FUN_0099f3e0(iVar1);
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x1c) = 0;
    }
  }
  return;
}



// 009b92a0  FUN_009b92a0

void FUN_009b92a0(char param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) != 0) {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x18);
    if (param_1 == '\0') {
      if (iVar1 != 0) {
        FUN_0099f410(iVar1);
      }
      iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x20);
      if (iVar1 != 0) {
        FUN_0099f410(iVar1);
      }
      iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x14);
      if (iVar1 != 0) {
        FUN_0099f410(iVar1);
      }
      if (*(int *)(*(int *)(in_ECX + 0x20) + 0x1c) != 0) {
        FUN_0099f410();
        return;
      }
    }
    else {
      if (iVar1 != 0) {
        FUN_0099f3f0(iVar1);
      }
      iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x20);
      if (iVar1 != 0) {
        FUN_0099f3f0(iVar1);
      }
      iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x14);
      if (iVar1 != 0) {
        FUN_0099f3f0(iVar1);
      }
      if (*(int *)(*(int *)(in_ECX + 0x20) + 0x1c) != 0) {
        FUN_0099f3f0();
        return;
      }
    }
  }
  return;
}



// 009b9370  FUN_009b9370

undefined4 FUN_009b9370(int param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  iVar2 = (**(code **)(*in_ECX + 0xc0))();
  if (iVar2 == 0) {
    return 1;
  }
  cVar1 = (**(code **)(*in_ECX + 0xd0))();
  if (cVar1 == '\0') {
    return 1;
  }
  if (param_1 < 0x2001) {
    if (param_1 == 0x2000) {
      param_1 = FUN_009aadb0();
    }
    else if (param_1 == 1) {
      param_1 = FUN_009aac50();
    }
    else if (param_1 == 4) {
      param_1 = FUN_009aad00();
    }
  }
  else if (param_1 == 0x4000) {
    param_1 = FUN_009aae60();
  }
  if (param_1 == 1) {
    return 0;
  }
  return 1;
}



// 009b93f0  FUN_009b93f0

void FUN_009b93f0(int param_1,float param_2,int param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  undefined4 uVar2;
  int in_ECX;
  int local_1c [2];
  float local_14;
  float local_10;
  int local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      local_10 = param_2;
      FUN_0099fa00(*(int *)(param_1 + 0x10),0x10000,param_2,param_5,param_3);
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      local_14 = *(float *)(param_1 + 0x24);
      if (param_3 == 0) {
        local_10 = 0.0;
      }
      else if (param_3 == 1) {
        local_10 = param_2 - (float)(int)*(short *)(in_ECX + 0x50) * 0.1;
      }
      else if (param_3 == 2) {
        local_10 = param_2 + *(float *)(param_1 + 0x24);
      }
      if ((local_14 != local_10) && (param_5 != 0)) {
        local_1c[1] = 0x10001;
        local_8 = param_4;
        local_c = param_5;
        local_4 = 1;
        local_1c[0] = param_1;
        uVar2 = FUN_009a01f0(local_1c,1,0);
        *(undefined4 *)(param_1 + 0x10) = uVar2;
        return;
      }
      fVar1 = *(float *)(param_1 + 0x24);
      *(float *)(param_1 + 0x24) = local_10;
      FUN_009aa660(local_10 - fVar1,*(undefined4 *)(param_1 + 0xc),0);
    }
  }
  return;
}



// 009b9510  FUN_009b9510

void FUN_009b9510(int param_1,float param_2,int param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  undefined4 uVar2;
  int in_ECX;
  int local_1c [2];
  float local_14;
  float local_10;
  int local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      local_10 = param_2;
      FUN_0099fa00(*(int *)(param_1 + 0x14),0x80000,param_2,param_5,param_3);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      local_14 = *(float *)(param_1 + 0x28);
      if (param_3 == 0) {
        local_10 = 0.0;
      }
      else if (param_3 == 1) {
        local_10 = param_2 - (float)(int)*(short *)(in_ECX + 0x52) * 0.1;
      }
      else if (param_3 == 2) {
        local_10 = param_2 + *(float *)(param_1 + 0x28);
      }
      if ((local_14 != local_10) && (param_5 != 0)) {
        local_1c[1] = 0x80001;
        local_8 = param_4;
        local_c = param_5;
        local_4 = 1;
        local_1c[0] = param_1;
        uVar2 = FUN_009a01f0(local_1c,1,0);
        *(undefined4 *)(param_1 + 0x14) = uVar2;
        return;
      }
      fVar1 = *(float *)(param_1 + 0x28);
      *(float *)(param_1 + 0x28) = local_10;
      FUN_009aa6e0(local_10 - fVar1,*(undefined4 *)(param_1 + 0xc),0);
    }
  }
  return;
}



// 009b9630  FUN_009b9630

void FUN_009b9630(int param_1,float param_2,int param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  undefined4 uVar2;
  int in_ECX;
  int local_1c [2];
  float local_14;
  float local_10;
  int local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x18) != 0) {
      local_10 = param_2;
      FUN_0099fa00(*(int *)(param_1 + 0x18),0x40000,param_2,param_5,param_3);
    }
    if (*(int *)(param_1 + 0x18) == 0) {
      local_14 = *(float *)(param_1 + 0x2c);
      if (param_3 == 0) {
        local_10 = 0.0;
      }
      else if (param_3 == 1) {
        local_10 = param_2 - (float)*(byte *)(in_ECX + 0x56);
      }
      else if (param_3 == 2) {
        local_10 = param_2 + *(float *)(param_1 + 0x2c);
      }
      if ((local_14 != local_10) && (param_5 != 0)) {
        local_1c[1] = 0x40001;
        local_8 = param_4;
        local_c = param_5;
        local_4 = 0;
        local_1c[0] = param_1;
        uVar2 = FUN_009a01f0(local_1c,1,0);
        *(undefined4 *)(param_1 + 0x18) = uVar2;
        return;
      }
      fVar1 = *(float *)(param_1 + 0x2c);
      *(float *)(param_1 + 0x2c) = local_10;
      FUN_009aa6a0(local_10 - fVar1,*(undefined4 *)(param_1 + 0xc),0);
    }
  }
  return;
}



// 009b9740  FUN_009b9740

void FUN_009b9740(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int in_ECX;
  int local_1c [3];
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      local_10 = param_2;
      FUN_0099fa00(*(int *)(param_1 + 0x1c),0x20000,param_2,param_5,param_3);
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      local_1c[2] = *(int *)(param_1 + 0x30);
      if (param_3 == 0) {
        local_10 = 0;
      }
      else if (param_3 == 1) {
        local_10 = param_2 - *(short *)(in_ECX + 0x54);
      }
      else if (param_3 == 2) {
        local_10 = local_1c[2] + param_2;
        if (param_2 < 1) {
          if (local_10 < -999999999) {
            local_10 = -1000000000;
          }
        }
        else if (999999999 < local_10) {
          local_10 = 1000000000;
        }
      }
      if ((local_1c[2] != local_10) && (param_5 != 0)) {
        local_8 = param_4;
        local_1c[1] = 0x20002;
        local_c = param_5;
        local_4 = 0;
        local_1c[0] = param_1;
        uVar1 = FUN_009a01f0(local_1c,1,0);
        *(undefined4 *)(param_1 + 0x1c) = uVar1;
        return;
      }
      *(int *)(param_1 + 0x30) = local_10;
      FUN_009aa620(local_10 - local_1c[2],*(undefined4 *)(param_1 + 0xc),0);
    }
  }
  return;
}



// 009b9860  FUN_009b9860

void FUN_009b9860(undefined4 *param_1,char param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  if (param_1 != (undefined4 *)0x0) {
    local_10 = 0xc2c0999a;
    local_14 = (float)(int)(*(byte *)(param_1 + 0xd) - 0xff) * 96.3 * 0.003921569;
    if (param_2 != '\0') {
      local_10 = 0;
    }
    if (param_1[8] != 0) {
      FUN_0099fa00(param_1[8],0x800000,local_10,param_4,0);
    }
    if (param_1[8] == 0) {
      local_18 = 0x800001;
      if (param_4 != 0) {
        local_8 = param_3;
        local_c = param_4;
        local_4 = 1;
        local_1c = param_1;
        uVar1 = FUN_009a01f0(&local_1c,1,0);
        param_1[8] = uVar1;
        return;
      }
      (**(code **)*param_1)(0x800001,local_10,1);
    }
  }
  return;
}



// 009b9930  FUN_009b9930

int FUN_009b9930(int param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *in_ECX;
  int *piStack_4;
  
  (**(code **)(*in_ECX + 0x74))();
  if ((*(byte *)(in_ECX + 0x17) & 0x40) != 0) {
    in_ECX[0x13] = 0;
    in_ECX[0x12] = -1;
    return 0x47;
  }
  if (param_2 != '\0') {
    return 0x1f;
  }
  piStack_4 = (int *)0x0;
  if ((int *)in_ECX[0x13] != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))(&PTR_PTR_0110c808);
    in_ECX[0x13] = 0;
    if (iVar1 != 1) {
      in_ECX[0x13] = 0;
      in_ECX[0x12] = -1;
      (**(code **)(*in_ECX + 0x40))();
      return iVar1;
    }
  }
  if ((in_ECX[0x13] == 0) && (param_1 != -2)) {
    iVar1 = FUN_009cb750(&PTR_PTR_0110c808,param_1,&piStack_4);
    if ((iVar1 != 1) || (piStack_4 == (int *)0x0)) {
      return 2;
    }
    iVar1 = (**(code **)(*piStack_4 + 8))(&PTR_PTR_0110c808,param_3,param_4);
    if (iVar1 != 1) {
      (**(code **)(*piStack_4 + 0xc))(&PTR_PTR_0110c808);
      return iVar1;
    }
  }
  in_ECX[0x13] = (int)piStack_4;
  in_ECX[0x12] = param_1;
  (**(code **)(*in_ECX + 0x40))();
  return 1;
}



// 009b9a40  FUN_009b9a40

undefined4 FUN_009b9a40(char param_1)

{
  int *in_ECX;
  undefined4 uVar1;
  
  (**(code **)(*in_ECX + 0x74))();
  if (param_1 != '\0') {
    return 0x1f;
  }
  uVar1 = 2;
  if ((int *)in_ECX[0x13] != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))(&PTR_PTR_0110c808);
  }
  in_ECX[0x13] = 0;
  in_ECX[0x12] = -1;
  (**(code **)(*in_ECX + 0x40))();
  return uVar1;
}



// 009b9a90  FUN_009b9a90

undefined4
FUN_009b9a90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *in_ECX;
  undefined4 unaff_EBX;
  
  if ((*(byte *)(in_ECX + 0x17) & 0x40) != 0) {
    return 0x47;
  }
  if (in_ECX[0x13] == 0) {
    return 0x1f;
  }
  (*(code *)**(undefined4 **)in_ECX[0x13])(param_3,param_4,param_5);
  (**(code **)(*in_ECX + 0x70))(unaff_EBX,param_3,param_4,param_5);
  return unaff_EBX;
}



// 009b9af0  FUN_009b9af0

undefined4 FUN_009b9af0(undefined4 param_1,char param_2)

{
  int in_ECX;
  
  *(byte *)(in_ECX + 0x5c) =
       *(byte *)(in_ECX + 0x5c) ^ (param_2 << 6 ^ *(byte *)(in_ECX + 0x5c)) & 0x40;
  if ((param_2 != '\0') && (*(int *)(in_ECX + 0x4c) != 0)) {
    FUN_0098df10(L"Warning: Bank contains rendered source effects which can\'t be edited in Wwise",
                 &DAT_00f0d35c);
    FUN_009b9a40(param_1);
  }
  return 1;
}



// 009b9b40  FUN_009b9b40

undefined4 FUN_009b9b40(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  undefined4 unaff_retaddr;
  
  *(byte *)(in_ECX + 0x17) =
       *(byte *)(in_ECX + 0x17) ^ ((char)param_2 << 5 ^ *(byte *)(in_ECX + 0x17)) & 0x20;
  iVar1 = (**(code **)(*in_ECX + 0x10))();
  if (iVar1 == 0) {
    FUN_0098ed30(in_ECX[3],4 - (uint)((char)param_2 != '\0'),param_1);
  }
  (**(code **)(*in_ECX + 0xf0))(param_2);
  (**(code **)(*in_ECX + 0x44))(unaff_retaddr,param_2,0,0);
  return 1;
}



// 009b9bb0  FUN_009b9bb0

undefined4 FUN_009b9bb0(undefined4 param_1,undefined4 param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  uint unaff_retaddr;
  
  if ((*(byte *)(in_ECX + 0x17) & 0x40) != 0) {
    FUN_0098df10(L"Bypassing a pre-rendered FX has no effect",&DAT_00f0d35c);
    return 1;
  }
  if (param_4 == '\0') {
    if (param_3 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = *(undefined4 *)(param_3 + 0xd0);
    }
    FUN_0098eb20(0x6a,in_ECX[3],uVar1);
  }
  iVar2 = (**(code **)(*in_ECX + 0x11c))(param_3);
  if (iVar2 != 0) {
    *(char *)(iVar2 + 0x35) = (char)param_1;
  }
  iVar2 = (**(code **)(*in_ECX + 0x10))();
  if (iVar2 == 0) {
    if (param_3 != 0) goto LAB_009b9c52;
    FUN_0098ed30(in_ECX[3],4 - (uint)((char)param_1 != '\0'),unaff_retaddr & 0xff);
  }
  else if (param_3 != 0) goto LAB_009b9c52;
  (**(code **)(*in_ECX + 0xf0))(param_1);
LAB_009b9c52:
  (**(code **)(*in_ECX + 0x44))(unaff_retaddr,param_1,param_3,0);
  return 1;
}



// 009b9c70  FUN_009b9c70

void FUN_009b9c70(undefined4 param_1)

{
  int in_ECX;
  
  FUN_009b9bb0(0,*(byte *)(in_ECX + 0x5c) >> 5 & 1,param_1,1);
  return;
}



// 009b9c90  FUN_009b9c90

void FUN_009b9c90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  iVar1 = in_ECX[0xf];
  if (iVar1 != param_1) {
    if (iVar1 != 0) {
      FUN_0099dd60(iVar1,in_ECX);
      (**(code **)(*in_ECX + 0xe4))();
    }
    if (param_1 != 0) {
      in_ECX[0xf] = param_1;
      FUN_0099dd10(param_1,in_ECX);
      iVar1 = *in_ECX;
      uVar2 = FUN_0099d640(param_1);
      (**(code **)(iVar1 + 200))(uVar2);
    }
    (**(code **)(*in_ECX + 0xec))();
  }
  return;
}



// 009b9d00  FUN_009b9d00

void FUN_009b9d00(void)

{
  int *in_ECX;
  
  if (in_ECX[0xf] != 0) {
    FUN_0099dd60(in_ECX[0xf],in_ECX);
    in_ECX[0xf] = 0;
  }
  in_ECX[0x10] = 0;
                    /* WARNING: Could not recover jumptable at 0x009b9d2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0xec))();
  return;
}



// 009b9d90  FUN_009b9d90

void FUN_009b9d90(void)

{
  int *in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x009b9d92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x40))();
  return;
}



// 009b9da0  FUN_009b9da0

void FUN_009b9da0(undefined2 param_1)

{
  int in_ECX;
  
  *(undefined2 *)(in_ECX + 0x58) = param_1;
  return;
}



// 009b9db0  FUN_009b9db0

void FUN_009b9db0(char param_1)

{
  int in_ECX;
  
  *(byte *)(in_ECX + 0x5c) =
       *(byte *)(in_ECX + 0x5c) ^ (param_1 << 1 ^ *(byte *)(in_ECX + 0x5c)) & 2;
  return;
}



// 009b9dd0  FUN_009b9dd0

void FUN_009b9dd0(byte param_1)

{
  int in_ECX;
  
  *(byte *)(in_ECX + 0x5c) = *(byte *)(in_ECX + 0x5c) ^ (*(byte *)(in_ECX + 0x5c) ^ param_1) & 1;
  return;
}



// 009b9df0  FUN_009b9df0

uint FUN_009b9df0(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x10);
  while ((iVar2 = iVar3, iVar2 != 0 && ((*(byte *)(in_ECX + 0x5c) & 8) == 0))) {
    iVar3 = *(int *)(iVar2 + 0x10);
    in_ECX = iVar2;
  }
  if ((*(byte *)(in_ECX + 0x5c) & 4) == 0) {
    *param_1 = '\0';
    return (uint)*(byte *)(in_ECX + 0x5a);
  }
  cVar1 = *(char *)(in_ECX + 0x5b);
  *param_1 = cVar1;
  return CONCAT31((int3)((uint)(int)cVar1 >> 8),*(undefined1 *)(in_ECX + 0x5a));
}



// 009b9f50  FUN_009b9f50

undefined4
FUN_009b9f50(undefined4 param_1,int param_2,undefined4 param_3,float param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint3 uVar3;
  int *in_ECX;
  float10 fVar4;
  
  switch(param_2) {
  case 0:
    fVar4 = (float10)FUN_009a4730(param_1,param_5,param_3);
    FUN_009aa660((float)((float10)param_4 - fVar4),param_5,param_6);
    return 1;
  case 1:
    fVar4 = (float10)FUN_009a4730(param_1,param_5,param_3);
    FUN_009aa6e0((float)((float10)param_4 - fVar4),param_5,param_6);
    return 1;
  case 2:
    FUN_009a4730(param_1,param_5,param_3);
    iVar1 = FUN_009899f6(param_5,param_6);
    iVar2 = FUN_009899f6();
    FUN_009aa620(iVar2 - iVar1,param_5,param_6);
    return 1;
  case 3:
    fVar4 = (float10)FUN_009a4730(param_1,param_5,param_3);
    FUN_009aa6a0((float)((float10)param_4 - fVar4),param_5,param_6);
    return 1;
  default:
    return 2;
  case 8:
    uVar3 = (uint3)(byte)(param_4 < 0.0 | (byte)((ushort)((ushort)NAN(param_4) << 10) >> 8) |
                         (byte)((ushort)((ushort)(param_4 == 0.0) << 0xe) >> 8));
    if (param_4 == 0.0) {
      iVar1 = (uint)uVar3 << 8;
    }
    else {
      iVar1 = CONCAT31(uVar3,1);
    }
    (**(code **)(*in_ECX + 0x44))(0,iVar1,param_5,param_6);
    return 1;
  case 10:
  case 0xe:
    if (param_2 == 0xe) {
      fVar4 = (float10)FUN_009b5fd0();
    }
    else {
      fVar4 = (float10)FUN_009b5fc0();
    }
    param_4 = (float)(fVar4 + (float10)param_4);
switchD_009b9f6e_caseD_b:
    (**(code **)(*in_ECX + 0x3c))(param_4,param_2,param_5,param_6);
    return 1;
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
    goto switchD_009b9f6e_caseD_b;
  }
}



// 009ba130  FUN_009ba130

undefined4 FUN_009ba130(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *in_ECX;
  
  switch(param_1) {
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
    (**(code **)(*in_ECX + 0x3c))(param_2,param_1,param_3,param_4);
    return 1;
  default:
    return 2;
  }
}



// 009ba1a0  FUN_009ba1a0

void FUN_009ba1a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (param_1 != -1) {
    (**(code **)(*in_ECX + 0xfc))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    return;
  }
  in_ECX[0x18] = in_ECX[0x18] | 1 << ((byte)param_3 & 0x1f);
  if (DAT_0195ae4c != 0) {
    uVar1 = (**(code **)(*in_ECX + 0x120))();
    FUN_009a5a20(in_ECX,param_2,param_3,param_4,param_5,param_6,param_7,0,uVar1);
  }
  (**(code **)(*in_ECX + 0x108))();
  return;
}



// 009ba240  FUN_009ba240

undefined4 FUN_009ba240(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *in_ECX;
  undefined4 uVar2;
  
  uVar1 = param_2;
  uVar2 = 1;
  if (param_1 != -1) {
    uVar1 = (**(code **)(*in_ECX + 0x100))(param_1,param_2,param_3);
    return uVar1;
  }
  param_1 = 0xffffff00;
  if (DAT_0195ae4c != 0) {
    uVar2 = FUN_009a5260(in_ECX,param_2,param_3,&param_1);
    if ((char)param_1 != '\0') goto LAB_009ba294;
  }
  in_ECX[0x18] = in_ECX[0x18] & ~(1 << ((byte)uVar1 & 0x1f));
LAB_009ba294:
  (**(code **)(*in_ECX + 0x40))();
  (**(code **)(*in_ECX + 0x108))();
  return uVar2;
}



// 009ba2e0  FUN_009ba2e0

bool FUN_009ba2e0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) == 0) {
    puVar1 = (undefined4 *)FUN_009c7590(0x24,DAT_01106dd8);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      *puVar1 = &PTR_LAB_00f64420;
      *(undefined4 **)(in_ECX + 0x20) = puVar1;
      return *(int *)(in_ECX + 0x20) != 0;
    }
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  return *(int *)(in_ECX + 0x20) != 0;
}



// 009ba470  FUN_009ba470

undefined4 FUN_009ba470(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *in_ECX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  iVar2 = *in_ECX + param_1;
  pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,iVar2 * 0x1c);
  if (pvVar3 == (void *)0x0) {
    return 0;
  }
  iVar1 = (in_ECX[2] - in_ECX[1]) / 0x1c;
  if (in_ECX[1] != 0) {
    if (iVar1 != 0) {
      puVar4 = (undefined4 *)((int)pvVar3 + 0x18);
      param_1 = iVar1;
      do {
        if (puVar4 != (undefined4 *)0x18) {
          puVar4[-2] = 0;
          puVar4[-1] = 0;
          *puVar4 = 0;
        }
        puVar6 = (undefined4 *)((int)puVar4 + in_ECX[1] + (-0x18 - (int)pvVar3));
        puVar7 = puVar4 + -6;
        for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        puVar4 = puVar4 + 7;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[2] = (int)(iVar1 * 0x1c + (int)pvVar3);
  in_ECX[1] = (int)pvVar3;
  *in_ECX = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



// 009ba5a0  FUN_009ba5a0

void FUN_009ba5a0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009aa480(param_1);
  in_ECX[7] = &PTR_purecall_00f63090;
  in_ECX[8] = 0;
  *in_ECX = &PTR_FUN_00f64528;
  in_ECX[7] = &PTR_LAB_00f64524;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x12] = 0xffffffff;
  *(undefined2 *)(in_ECX + 0x14) = 0;
  *(undefined2 *)((int)in_ECX + 0x52) = 0;
  *(undefined2 *)(in_ECX + 0x15) = 0;
  *(undefined1 *)((int)in_ECX + 0x56) = 0;
  *(undefined2 *)(in_ECX + 0x16) = 0;
  *(undefined1 *)((int)in_ECX + 0x5b) = 0;
  *(undefined1 *)((int)in_ECX + 0x5a) = 0x32;
  *(byte *)(in_ECX + 0x17) = *(byte *)(in_ECX + 0x17) & 0x90 | 0x10;
  in_ECX[0x18] = 0;
  return;
}



// 009ba620  FUN_009ba620

void FUN_009ba620(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_009ba2e0();
  if (cVar1 != '\0') {
    switch(param_2) {
    case 0:
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x14) = param_1;
      return;
    case 1:
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x1c) = param_1;
      return;
    case 2:
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x18) = param_1;
      return;
    case 3:
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x20) = param_1;
    }
  }
  return;
}



// 009ba690  FUN_009ba690

undefined4 FUN_009ba690(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_009ba2e0();
  if (cVar1 != '\0') {
    switch(param_1) {
    case 0:
      return *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x14);
    case 1:
      return *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x1c);
    case 2:
      return *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x18);
    case 3:
      return *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x20);
    }
  }
  return 0;
}



// 009ba6f0  FUN_009ba6f0

ushort FUN_009ba6f0(float param_1)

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
  fVar1 = *(float *)(iVar2 + 4);
  bVar4 = fVar1 < param_1 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(param_1)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar1 == param_1) << 0xe) >> 8);
  if (fVar1 == param_1) {
    *(float *)(iVar2 + 4) = param_1;
    return (ushort)bVar4 << 8;
  }
  *(float *)(iVar2 + 4) = param_1;
  return CONCAT11(bVar4,1);
}



// 009ba740  FUN_009ba740

uint FUN_009ba740(int param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = FUN_009ba2e0();
  if ((char)uVar2 == '\0') {
    return uVar2 & 0xffffff00;
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0xc);
  *(int *)(*(int *)(in_ECX + 0x20) + 0xc) = param_1;
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 != param_1);
}



// 009ba770  FUN_009ba770

ushort FUN_009ba770(float param_1)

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
  fVar1 = *(float *)(iVar2 + 8);
  bVar4 = fVar1 < param_1 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(param_1)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar1 == param_1) << 0xe) >> 8);
  if (fVar1 == param_1) {
    *(float *)(iVar2 + 8) = param_1;
    return (ushort)bVar4 << 8;
  }
  *(float *)(iVar2 + 8) = param_1;
  return CONCAT11(bVar4,1);
}



// 009ba7c0  FUN_009ba7c0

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



// 009ba810  FUN_009ba810

undefined4 FUN_009ba810(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = in_ECX[0xe] - in_ECX[0xd];
  while (iVar1 >> 4 != 0) {
    (**(code **)(*in_ECX + 0xe8))(*(undefined4 *)in_ECX[0xd]);
    iVar1 = in_ECX[0xe] - in_ECX[0xd];
  }
  return 1;
}



// 009ba9a0  FUN_009ba9a0

undefined4 FUN_009ba9a0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  
  piVar7 = param_1;
  iVar1 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  if (iVar1 != 0) {
    param_1 = (int *)iVar1;
    do {
      uVar2 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      uVar3 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      uVar4 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      uVar5 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      uVar6 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      iVar1 = *(int *)*piVar7;
      *piVar7 = (int)((int *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      FUN_009ba1a0(uVar2,uVar3,uVar4,uVar5,uVar6,*piVar7,iVar1);
      *piVar7 = *piVar7 + iVar1 * 0xc;
      param_1 = (int *)((int)param_1 + -1);
      *param_2 = *param_2 + iVar1 * -0xc;
    } while (param_1 != (int *)0x0);
  }
  return 1;
}



// 009bab30  FUN_009bab30

undefined4 FUN_009bab30(void)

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



// 009bab70  FUN_009bab70

uint FUN_009bab70(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0x1c;
  if (*in_ECX <= uVar1) {
    cVar2 = FUN_009ba470(2);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  if (uVar1 != 0) {
    *(undefined4 *)(uVar1 + 0x10) = 0;
    *(undefined4 *)(uVar1 + 0x14) = 0;
    *(undefined4 *)(uVar1 + 0x18) = 0;
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0x1c;
  return uVar1;
}



// 009bac70  FUN_009bac70

int * FUN_009bac70(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  uint *in_ECX;
  uint uVar6;
  
  piVar2 = (int *)in_ECX[1];
  piVar3 = (int *)in_ECX[2];
  piVar5 = piVar2;
  if (piVar2 != piVar3) {
    do {
      if (*piVar5 == param_1) break;
      piVar5 = piVar5 + 4;
    } while (piVar5 != piVar3);
    if ((piVar5 != piVar3) && (piVar1 = piVar5 + 1, piVar1 != (int *)0x0)) {
      *piVar1 = param_2;
      piVar5[2] = param_3;
      piVar5[3] = param_4;
      return piVar1;
    }
  }
  uVar6 = (int)piVar3 - (int)piVar2 >> 4;
  if (*in_ECX <= uVar6) {
    cVar4 = FUN_0099cbd0(4);
    if (cVar4 == '\0') {
      return (int *)0x0;
    }
    if (*in_ECX <= uVar6) {
      return (int *)0x0;
    }
  }
  piVar2 = (int *)in_ECX[2];
  in_ECX[2] = (uint)(piVar2 + 4);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar2 = param_1;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  piVar2[3] = param_4;
  return piVar2 + 1;
}



// 009bad10  FUN_009bad10

void FUN_009bad10(void)

{
  void *pvVar1;
  int *in_ECX;
  int iVar2;
  
  iVar2 = in_ECX[10];
  *in_ECX = (int)&PTR_FUN_00f64528;
  in_ECX[7] = (int)&PTR_LAB_00f64524;
  if (iVar2 != in_ECX[0xb]) {
    do {
      if (*(void **)(iVar2 + 0x10) != (void *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(iVar2 + 0x10));
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
      iVar2 = iVar2 + 0x1c;
    } while (iVar2 != in_ECX[0xb]);
  }
  pvVar1 = (void *)in_ECX[10];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0xb] = (int)pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[10] = 0;
    in_ECX[0xb] = 0;
    in_ECX[9] = 0;
  }
  if (DAT_0195ae4c != 0) {
    in_ECX[0x18] = 0;
    FUN_009a53e0(in_ECX);
  }
  if ((int *)in_ECX[0x13] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x13] + 0xc))(&PTR_PTR_0110c808);
    in_ECX[0x13] = 0;
  }
  if (in_ECX[0xf] != 0) {
    FUN_0099dd60(in_ECX[0xf],in_ECX);
  }
  if (in_ECX[0x11] != 0) {
    (*(code *)**(undefined4 **)(in_ECX[0x11] + 4))(1);
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0x11]);
  }
  iVar2 = in_ECX[0xe] - in_ECX[0xd];
  while (iVar2 >> 4 != 0) {
    (**(code **)(*in_ECX + 0xe8))(*(undefined4 *)in_ECX[0xd]);
    iVar2 = in_ECX[0xe] - in_ECX[0xd];
  }
  pvVar1 = (void *)in_ECX[0xd];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0xe] = (int)pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0xd] = 0;
    in_ECX[0xe] = 0;
    in_ECX[0xc] = 0;
  }
  if (in_ECX[8] != 0) {
    FUN_009b9220();
    if ((undefined4 *)in_ECX[8] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[8])(1);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[8]);
  }
  hkBinaryPackfileWriter::ctor_dtor_dup();
  return;
}



// 009baf10  FUN_009baf10

undefined4 FUN_009baf10(undefined4 param_1)

{
  int *in_ECX;
  undefined4 unaff_ESI;
  undefined4 uStack_c;
  uint uStack_8;
  
  (**(code **)(*in_ECX + 0xe8))(param_1);
  uStack_8 = uStack_8 | 1;
  FUN_009bac70(param_1,unaff_ESI,uStack_c,uStack_8);
  (**(code **)(*in_ECX + 0xec))();
  return 1;
}



// 009baf70  FUN_009baf70

undefined4 FUN_009baf70(undefined4 param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  int *unaff_retaddr;
  uint uStack_8;
  
  if (param_2 == 0) {
    return 0xe;
  }
  (**(code **)(*in_ECX + 0xe8))(param_2);
  uStack_8 = uStack_8 & 0xfffffffe;
  iVar1 = FUN_009bac70(param_2,unaff_retaddr,unaff_retaddr[3],uStack_8);
  if (iVar1 == 0) {
    return 2;
  }
  (**(code **)(*unaff_retaddr + 4))();
  FUN_009aab50(in_ECX);
  (**(code **)(*in_ECX + 0xec))();
  return 1;
}



// 009bb000  FUN_009bb000

undefined4 FUN_009bb000(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  uint uStack_8;
  
  if (param_2 == 0) {
    return 0xe;
  }
  piVar1 = (int *)FUN_0098cae0(param_1);
  if (piVar1 == (int *)0x0) {
    return 0x10;
  }
  (**(code **)(*in_ECX + 0xe8))(param_2);
  uStack_8 = uStack_8 & 0xfffffffe;
  iVar2 = FUN_009bac70(param_2,piVar1,param_1,uStack_8);
  if (iVar2 == 0) {
    (**(code **)(*piVar1 + 8))();
    return 2;
  }
  FUN_009aab50(in_ECX);
  (**(code **)(*in_ECX + 0xec))();
  return 1;
}



// 009bb0e0  FUN_009bb0e0

undefined4 FUN_009bb0e0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  
  piVar2 = (int *)in_ECX[0xd];
  piVar1 = (int *)in_ECX[0xe];
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 4;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 1 != (int *)0x0)) {
      if ((*(byte *)(piVar2 + 3) & 1) == 0) {
        FUN_009aab70();
        (**(code **)(*(int *)piVar2[1] + 8))();
      }
      FUN_0099d0e0(param_1);
      (**(code **)(*in_ECX + 0xec))();
      return 1;
    }
  }
  (**(code **)(*in_ECX + 0xec))();
  return 0xf;
}



// 009bb160  FUN_009bb160

void FUN_009bb160(int *param_1,int *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *in_ECX;
  uint uVar11;
  
  iVar9 = (**(code **)(*in_ECX + 0x110))(param_1,param_2,param_3);
  if ((iVar9 == 1) && ((char)param_3 == '\0')) {
    iVar9 = *(int *)*param_1;
    *param_1 = (int)((int *)*param_1 + 1);
    *param_2 = *param_2 + -4;
    if ((iVar9 != 0) && (piVar10 = (int *)FUN_0098ca80(iVar9), piVar10 != (int *)0x0)) {
      iVar9 = (**(code **)(*piVar10 + 0x58))(in_ECX[3]);
      if (iVar9 != 1) {
        return;
      }
      (**(code **)(*piVar10 + 8))();
    }
    iVar9 = *(int *)*param_1;
    *param_1 = (int)((int *)*param_1 + 1);
    *param_2 = *param_2 + -4;
    if ((iVar9 != -1) && (piVar10 = (int *)FUN_0098ca80(iVar9), piVar10 != (int *)0x0)) {
      iVar9 = (**(code **)(*piVar10 + 0x58))(in_ECX[3]);
      if (iVar9 != 1) {
        return;
      }
      (**(code **)(*piVar10 + 8))();
    }
    uVar1 = *(undefined1 *)*param_1;
    *param_1 = (int)((undefined1 *)*param_1 + 1);
    *param_2 = *param_2 + -1;
    cVar2 = *(char *)*param_1;
    *param_1 = (int)((char *)*param_1 + 1);
    *param_2 = *param_2 + -1;
    cVar3 = *(char *)*param_1;
    *param_1 = (int)((char *)*param_1 + 1);
    *param_2 = *param_2 + -1;
    uVar4 = *(undefined1 *)*param_1;
    *param_1 = (int)((undefined1 *)*param_1 + 1);
    *param_2 = *param_2 + -1;
    *(undefined1 *)((int)in_ECX + 0x5a) = uVar1;
    *(byte *)(in_ECX + 0x17) =
         ((cVar2 != '\0') << 1 | cVar3 != '\0') << 2 | *(byte *)(in_ECX + 0x17) & 0xf3;
    *(undefined1 *)((int)in_ECX + 0x5b) = uVar4;
    iVar9 = (**(code **)(*in_ECX + 0x10c))(param_1,param_2);
    if (((iVar9 == 1) && (iVar9 = (**(code **)(*in_ECX + 0x114))(param_1,param_2), iVar9 == 1)) &&
       (iVar9 = (**(code **)(*in_ECX + 0x118))(param_1,param_2), iVar9 == 1)) {
      uVar5 = *(uint *)*param_1;
      *param_1 = (int)((uint *)*param_1 + 1);
      *param_2 = *param_2 + -4;
      uVar11 = 0;
      if (uVar5 != 0) {
        do {
          puVar6 = (undefined4 *)*param_1;
          uVar7 = *puVar6;
          uVar8 = puVar6[1];
          uVar1 = *(undefined1 *)(puVar6 + 2);
          *param_1 = (int)puVar6 + 9;
          *param_2 = *param_2 + -9;
          if ((char)uVar8 == '\0') {
            iVar9 = (**(code **)(*in_ECX + 0xd4))(uVar7);
          }
          else {
            iVar9 = (**(code **)(*in_ECX + 0xd8))(CONCAT13(uVar1,(int3)((uint)uVar8 >> 8)));
          }
          if (iVar9 != 1) {
            return;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar5);
      }
      FUN_009ba9a0(param_1,param_2);
    }
  }
  return;
}



// 009bb340  FUN_009bb340

void FUN_009bb340(byte param_1)

{
  FUN_009bad10();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009bb360  FUN_009bb360

void FUN_009bb360(undefined4 *param_1,undefined4 param_2)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(in_ECX + 0x24);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(in_ECX + 0x48) = param_2;
  return;
}



// 009bb380  FUN_009bb380

void FUN_009bb380(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x4c) = param_1;
  return;
}



// 009bb390  FUN_009bb390

undefined4 FUN_009bb390(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  if (4 < param_2) {
    return 2;
  }
  if ((param_1 != (undefined4 *)0x0) && (param_2 != 0)) {
    puVar1 = (undefined4 *)(in_ECX + 0x50);
    for (uVar2 = param_2 * 0xc >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar1 = *param_1;
      param_1 = param_1 + 1;
      puVar1 = puVar1 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar1 = *(undefined1 *)param_1;
      param_1 = (undefined4 *)((int)param_1 + 1);
      puVar1 = (undefined4 *)((int)puVar1 + 1);
    }
  }
  if ((int)param_2 < 4) {
    puVar1 = (undefined4 *)(in_ECX + (param_2 * 3 + 0x15) * 4);
    iVar3 = 4 - param_2;
    do {
      puVar1[-1] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1 = puVar1 + 3;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 1;
}



// 009bb410  FUN_009bb410

undefined4 FUN_009bb410(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x8c) = param_1;
  return 1;
}



// 009bb430  FUN_009bb430

undefined4 FUN_009bb430(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (param_1 < 8) {
    *(undefined4 *)(in_ECX + 0x90 + param_1 * 4) = param_2;
    *(undefined4 *)(in_ECX + 0xb0 + param_1 * 4) = param_3;
    return 1;
  }
  return 2;
}



// 009bb4a0  FUN_009bb4a0

undefined4 FUN_009bb4a0(void)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)(in_ECX + 0x20) = DAT_01106dd4;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0xffffffff;
  puVar2 = &DAT_01106ef8;
  puVar3 = (undefined4 *)(in_ECX + 0x24);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(in_ECX + 0x48) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x4c) = 1;
  *(undefined4 *)(in_ECX + 0x50) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x5c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x68) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x74) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  return 1;
}



// 009bb570  FUN_009bb570

void FUN_009bb570(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f6464c;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[8] = 0xffffffff;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x34] = param_1;
  in_ECX[0x35] = 1;
  return;
}



// 009bb5c0  FUN_009bb5c0

undefined4 FUN_009bb5c0(void)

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



// 009bb600  FUN_009bb600

void FUN_009bb600(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 != (int *)0x0) {
    while (piVar1[1] != *(int *)(param_1 + 0xc)) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        FUN_009a1ab0();
        return;
      }
    }
    if (piVar1 != (int *)0xfffffffc) {
      return;
    }
  }
  FUN_009a1ab0();
  return;
}



// 009bb640  FUN_009bb640

void FUN_009bb640(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    FUN_009a1ab0(puVar1[1]);
  }
  return;
}



// 009bb670  FUN_009bb670

void FUN_009bb670(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  iVar4 = DAT_0195ae2c;
  do {
    DAT_0195ae2c = iVar4;
    if (puVar1 == (undefined4 *)0x0) {
      FUN_009a5480(in_ECX);
      return;
    }
    uVar2 = puVar1[1];
    lpCriticalSection = (LPCRITICAL_SECTION)(iVar4 + 4);
    EnterCriticalSection(lpCriticalSection);
    for (piVar3 = *(int **)(iVar4 + 0x1c + (uVar2 % 0x1f) * 4); piVar3 != (int *)0x0;
        piVar3 = (int *)piVar3[2]) {
      if (piVar3[3] == uVar2) {
        if (piVar3 != (int *)0x0) {
          piVar3[1] = piVar3[1] + 1;
          LeaveCriticalSection(lpCriticalSection);
          (**(code **)(*piVar3 + 0x54))(in_ECX);
          (**(code **)(*piVar3 + 8))();
          goto LAB_009bb6e0;
        }
        break;
      }
    }
    LeaveCriticalSection(lpCriticalSection);
LAB_009bb6e0:
    puVar1 = (undefined4 *)*puVar1;
    iVar4 = DAT_0195ae2c;
  } while( true );
}



// 009bb700  FUN_009bb700

void FUN_009bb700(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f6464c;
  FUN_009bb670();
  FUN_009a1e80();
  pvVar1 = (void *)in_ECX[0x21];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x22] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0x21] = 0;
    in_ECX[0x22] = 0;
    in_ECX[0x20] = 0;
  }
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 009bb760  FUN_009bb760

void FUN_009bb760(byte param_1)

{
  FUN_009bb700();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009bb7e0  FUN_009bb7e0

undefined4 FUN_009bb7e0(void)

{
  FUN_0099bd40(2);
  return 1;
}



// 009bb800  FUN_009bb800

void FUN_009bb800(undefined4 param_1,undefined1 param_2)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xc0) = param_2;
  return;
}



// 009bb810  FUN_009bb810

void FUN_009bb810(void)

{
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0xad) & 0x10) == 0) {
    *(byte *)(in_ECX + 0xad) = *(byte *)(in_ECX + 0xad) | 0x10;
    (**(code **)(**(int **)(in_ECX + 0x60) + 0x68))(*(undefined4 *)(in_ECX + 0x80),1,0);
  }
  return;
}



// 009bb840  FUN_009bb840

uint FUN_009bb840(undefined4 param_1)

{
  uint in_EAX;
  uint uVar1;
  int in_ECX;
  
  uVar1 = in_EAX & 0xffffff00;
  if (*(int *)(in_ECX + 0x60) != 0) {
    uVar1 = FUN_009b6d70(param_1,0,0);
  }
  return uVar1;
}



// 009bb860  FUN_009bb860

void FUN_009bb860(void)

{
  FUN_009b6b80();
  return;
}



// 009bb8e0  FUN_009bb8e0

void FUN_009bb8e0(int param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_34 [9];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = 0;
  if (*(int *)(in_ECX + 0x60) != 0) {
    uStack_10 = *(undefined4 *)(*(int *)(in_ECX + 0x60) + 0xc);
  }
  if ((*(byte *)(in_ECX + 0xad) & 4) == 0) {
    if ((param_1 == 1) || (param_1 == 6)) {
      param_1 = 8;
    }
    else {
      if (param_1 == 2) {
        return;
      }
      if (param_1 == 7) {
        return;
      }
    }
  }
  uStack_c = 0;
  puVar2 = (undefined4 *)(in_ECX + 0x84);
  puVar3 = auStack_34;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0098e850(*(undefined4 *)(in_ECX + 0x48),*(undefined4 *)(*(int *)(in_ECX + 0x80) + 0xd0),
               *(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),
               *(undefined4 *)(in_ECX + 0x40),*(undefined4 *)(in_ECX + 0x44),param_1);
  return;
}



// 009bb9c0  FUN_009bb9c0

undefined4 FUN_009bb9c0(void)

{
  FUN_0099bd70();
  return 1;
}



// 009bb9e0  FUN_009bb9e0

void FUN_009bb9e0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa8) = 3;
  FUN_0099bd70();
  return;
}



// 009bba00  FUN_009bba00

undefined4 FUN_009bba00(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  return 1;
}



// 009bba10  FUN_009bba10

void FUN_009bba10(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa8) = 1;
  FUN_0099bd70();
  return;
}



// 009bba30  FUN_009bba30

void FUN_009bba30(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa8) = 3;
  FUN_0099bd70();
  return;
}



// 009bba50  FUN_009bba50

void FUN_009bba50(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa8) = 3;
  return;
}



// 009bba60  FUN_009bba60

void FUN_009bba60(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *in_ECX;
  
  switch(param_1) {
  case 1:
    (**(code **)(*in_ECX + 0x24))(3);
    return;
  case 2:
    (**(code **)(*in_ECX + 0x24))(4);
    return;
  case 3:
    (**(code **)(*in_ECX + 0x24))(9);
    *(byte *)(in_ECX + 0x2b) = *(byte *)(in_ECX + 0x2b) | 8;
    (**(code **)(*in_ECX + 0x18))();
    return;
  case 4:
    if (param_2 == 1) {
      *(byte *)(in_ECX + 0x2b) = *(byte *)(in_ECX + 0x2b) & 0xf7 | 0x40;
      (**(code **)(*in_ECX + 0x24))(0x13);
      return;
    }
    break;
  case 5:
    (**(code **)(*in_ECX + 4))(param_3);
  }
  return;
}



// 009bbb00  FUN_009bbb00

undefined4 FUN_009bbb00(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  iVar1 = *(int *)(in_ECX + 100);
  uVar2 = param_1[4] ^ (param_1[4] ^ *(uint *)(iVar1 + 0x1c)) & 0x1f;
  param_1[4] = uVar2;
  *param_1 = *(undefined4 *)(iVar1 + 0xc);
  param_1[4] = param_1[4] ^ (uVar2 ^ *(uint *)(iVar1 + 0x1c)) & 0x20;
  if (((byte)*(undefined4 *)(iVar1 + 0x1c) & 0x1f) == 2) {
    param_1[1] = *(undefined4 *)(in_ECX + 200);
    param_1[3] = 4;
    param_1[2] = 0xffffffff;
    return 1;
  }
  param_1[1] = *(undefined4 *)(iVar1 + 4);
  param_1[3] = *(undefined4 *)(iVar1 + 8);
  param_1[2] = *(undefined4 *)(iVar1 + 0x18);
  return 1;
}



// 009bbb80  FUN_009bbb80

undefined4 FUN_009bbb80(void)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0x60) + 0xc);
}



// 009bbb90  FUN_009bbb90

undefined4 * FUN_009bbb90(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x60) + 0x6c))();
  *param_1 = uVar1;
  return param_1;
}



// 009bbbb0  FUN_009bbbb0

undefined4 FUN_009bbbb0(void)

{
  FUN_0099bd70();
  return 1;
}



// 009bbbe0  FUN_009bbbe0

void FUN_009bbbe0(void)

{
  FUN_009a9cf0();
  return;
}



// 009bbc10  FUN_009bbc10

undefined4 FUN_009bbc10(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 1;
  if (*(int *)(in_ECX + 0x34) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x34) + 8);
  }
  return uVar1;
}



// 009bbc20  FUN_009bbc20

void FUN_009bbc20(int *param_1)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)(*(int *)(in_ECX + 0x80) + 0x50);
  piVar4 = param_1;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  iVar2 = 4;
  do {
    if (*param_1 != -1) {
      cVar1 = FUN_00994050(*param_1);
      if (cVar1 != '\0') {
        param_1[1] = 0;
      }
    }
    param_1 = param_1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// 009bbc70  FUN_009bbc70

undefined4 FUN_009bbc70(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int *unaff_EBX;
  int unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 local_10 [16];
  
  iVar4 = *(int *)(in_ECX + 100);
  if (((int *)(iVar4 + 4) != (int *)0x0) && (((byte)*(undefined4 *)(iVar4 + 0x1c) & 0x1f) == 2)) {
    piVar1 = *(int **)(iVar4 + 4);
    if (piVar1 == (int *)0x0) {
      FUN_0098e790(0x3ef);
      return 2;
    }
    iVar2 = (**(code **)(*piVar1 + 4))(&PTR_PTR_0110c808);
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(iVar4 + 0xc);
      *(int *)(in_ECX + 200) = iVar2;
      FUN_0099bf60(piVar1,iVar2);
    }
  }
  uVar3 = (**(code **)(**(int **)(in_ECX + 0x60) + 0xf4))(local_10,*(undefined4 *)(in_ECX + 0x80));
  if (unaff_ESI != -1) {
    iVar4 = (**(code **)(*unaff_EBX + 4))(&PTR_PTR_0110c808);
    if ((unaff_ESI != 0) && (iVar4 != 0)) {
      *(int **)(in_ECX + 0xbc) = unaff_EBX;
      *(undefined4 *)(in_ECX + 0xb4) = unaff_EDI;
      *(int *)(in_ECX + 0xb8) = iVar4;
      *(undefined1 *)(in_ECX + 0xc0) = local_10[0];
      uVar3 = FUN_0099bf60(unaff_ESI,iVar4);
    }
  }
  return uVar3;
}



// 009bbd50  FUN_009bbd50

undefined4 FUN_009bbd50(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0xb8);
  uVar2 = 1;
  if (piVar1 != (int *)0x0) {
    FUN_0099bf90(piVar1);
    uVar2 = (**(code **)(*piVar1 + 0xc))(&PTR_PTR_0110c808);
    *(undefined4 *)(in_ECX + 0xb4) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0xb8) = 0;
  }
  piVar1 = *(int **)(in_ECX + 200);
  if (piVar1 != (int *)0x0) {
    FUN_0099bf90(piVar1);
    uVar2 = (**(code **)(*piVar1 + 0xc))(&PTR_PTR_0110c808);
    *(undefined4 *)(in_ECX + 0xc4) = 0xffffffff;
    *(undefined4 *)(in_ECX + 200) = 0;
  }
  return uVar2;
}



// 009bbdd0  FUN_009bbdd0

void FUN_009bbdd0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xb8) != 0) {
    FUN_009a53e0(*(int *)(in_ECX + 0xb8));
  }
  if (*(int *)(in_ECX + 200) != 0) {
    FUN_009a53e0(*(int *)(in_ECX + 200));
  }
  return;
}



// 009bbe10  FUN_009bbe10

undefined4 FUN_009bbe10(int *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = 1;
  if (*param_1 == *(int *)(in_ECX + 0xb4)) {
    iVar2 = *(int *)(in_ECX + 0xb8);
  }
  else {
    if (*param_1 != *(int *)(in_ECX + 0xc4)) {
      return 1;
    }
    iVar2 = *(int *)(in_ECX + 200);
  }
  if (iVar2 != 0) {
    uVar1 = FUN_009a5a20(iVar2,param_1[1],param_1[2],param_1[3],param_1[6],param_1[4],param_1[5],
                         *(undefined4 *)(in_ECX + 0x80),0);
  }
  return uVar1;
}



// 009bbe70  FUN_009bbe70

undefined4 FUN_009bbe70(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 1;
  if (*(int *)(in_ECX + 0xb4) == param_1) {
    uVar1 = FUN_009a5260(*(undefined4 *)(in_ECX + 0xb8),param_2,param_3,0);
    return uVar1;
  }
  if (*(int *)(in_ECX + 0xc4) == param_1) {
    uVar1 = FUN_009a5260(*(undefined4 *)(in_ECX + 200),param_2,param_3,0);
  }
  return uVar1;
}



// 009bbed0  w_EnterCriticalSection

undefined4 w_EnterCriticalSection(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  return 1;
}



// 009bbef0  w_LeaveCriticalSection

undefined4 w_LeaveCriticalSection(void)

{
  int in_ECX;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  return 1;
}



// 009bbf80  FUN_009bbf80

void FUN_009bbf80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xb4) == param_1) {
    (**(code **)**(undefined4 **)(in_ECX + 0xb8))(param_2,param_3,param_4);
    return;
  }
  if (*(int *)(in_ECX + 0xc4) == param_1) {
    (**(code **)**(undefined4 **)(in_ECX + 200))(param_2,param_3,param_4);
  }
  return;
}



// 009bbfd0  FUN_009bbfd0

void FUN_009bbfd0(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x60) != 0) && (*(int *)(in_ECX + 0x34) != 0)) {
    (**(code **)(**(int **)(in_ECX + 0x60) + 0x138))(in_ECX + 0x34,*(undefined4 *)(in_ECX + 0x80),1)
    ;
  }
  return;
}



// 009bc050  FUN_009bc050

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



// 009bc180  FUN_009bc180

undefined4 FUN_009bc180(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  uVar1 = FUN_009c4df0();
  *(undefined2 *)(in_ECX + 0xcc) = uVar1;
  if (((*(byte *)(in_ECX + 0xad) & 4) == 0) &&
     (*(byte *)(in_ECX + 0xad) = *(byte *)(in_ECX + 0xad) | 4, *(int *)(in_ECX + 0x110) != 0)) {
    uVar2 = FUN_009b6e30();
    FUN_0099e9c0(*(undefined4 *)(in_ECX + 0x110),uVar2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  return 1;
}



// 009bc1f0  FUN_009bc1f0

undefined4 FUN_009bc1f0(int param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x110));
  if (-1 < (char)*(byte *)(in_ECX + 0xa4)) {
    *(byte *)(in_ECX + 0xa4) = *(byte *)(in_ECX + 0xa4) | 0x80;
    if (param_2 == '\0') {
      FUN_0099c1b0(in_ECX + -8);
    }
    if ((param_1 == 0) || (param_1 == 2)) {
      if (*(int *)(in_ECX + 0x48) != 0) {
        (**(code **)(*(int *)(in_ECX + -8) + 0x24))(0x10);
        if (in_ECX == 8) {
          iVar1 = 0;
        }
        else {
          iVar1 = in_ECX + -4;
        }
        FUN_0099ffb0(*(undefined4 *)(in_ECX + 0x48),iVar1);
        *(undefined4 *)(in_ECX + 0x48) = 0;
      }
      if (*(int *)(in_ECX + 0x4c) != 0) {
        (**(code **)(*(int *)(in_ECX + -8) + 0x24))(0x10);
        if (in_ECX == 8) {
          iVar1 = 0;
        }
        else {
          iVar1 = in_ECX + -4;
        }
        FUN_0099ffb0(*(undefined4 *)(in_ECX + 0x4c),iVar1);
        *(undefined4 *)(in_ECX + 0x4c) = 0;
      }
      if (*(int *)(in_ECX + 0x108) != 0) {
        if ((*(uint *)(*(int *)(in_ECX + 0x108) + 0x1c) >> 1 & 1) != 0) {
          puVar2 = (undefined4 *)FUN_009b6e30();
          puVar2[1] = 0;
          *puVar2 = 0;
        }
        FUN_0099f300(*(undefined4 *)(in_ECX + 0x108),in_ECX + -8);
        *(undefined4 *)(in_ECX + 0x108) = 0;
        *(undefined4 *)(in_ECX + 0x10c) = 0xffffffff;
      }
      if ((*(byte *)(in_ECX + 0xa5) & 2) != 0) {
        (**(code **)(*(int *)(in_ECX + -8) + 0x24))(5);
      }
      if ((*(byte *)(in_ECX + 0xa4) & 8) != 0) {
        if (((*(byte *)(in_ECX + 0xa4) & 0x10) == 0) && (param_1 != 2)) {
          (**(code **)(*(int *)(in_ECX + -8) + 0x24))(1);
        }
        else {
          (**(code **)(*(int *)(in_ECX + -8) + 0x24))(2);
        }
      }
      *(byte *)(in_ECX + 0xa4) = *(byte *)(in_ECX + 0xa4) & 0xf7 | 0x20;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x110));
  return 1;
}



// 009bc350  FUN_009bc350

undefined4 FUN_009bc350(char param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  if ((-1 < *(char *)(in_ECX + 0xac)) && ((*(byte *)(in_ECX + 0xad) & 2) == 0)) {
    *(byte *)(in_ECX + 0xad) = *(byte *)(in_ECX + 0xad) | 2;
    *(undefined4 *)(in_ECX + 0x6c) = 0xc2c0999a;
    *(undefined4 *)(in_ECX + 0x74) = 0xc2c0999a;
    *(undefined1 *)(in_ECX + 0xaf) = 0;
    if (param_1 == '\0') {
      FUN_0099bd40(4);
    }
    if (*(int *)(in_ECX + 0x50) != 0) {
      FUN_0099f3f0(*(int *)(in_ECX + 0x50));
    }
    if (*(int *)(in_ECX + 0x110) != 0) {
      FUN_0099ea70(*(int *)(in_ECX + 0x110));
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  return 1;
}



// 009bc3e0  FUN_009bc3e0

undefined4 FUN_009bc3e0(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  if ((-1 < *(char *)(in_ECX + 0xac)) && ((*(byte *)(in_ECX + 0xad) & 2) != 0)) {
    if (*(int *)(in_ECX + 0x110) != 0) {
      FUN_0099eaa0(*(int *)(in_ECX + 0x110));
    }
    *(byte *)(in_ECX + 0xad) = *(byte *)(in_ECX + 0xad) & 0xfd;
    FUN_0099bd40(5);
    if (*(int *)(in_ECX + 0x50) != 0) {
      FUN_0099f410(*(int *)(in_ECX + 0x50));
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  return 1;
}



// 009bc460  FUN_009bc460

void FUN_009bc460(float param_1,undefined4 param_2)

{
  uint3 uVar3;
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x34) != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
    switch(param_2) {
    case 10:
      FUN_009c68c0(param_1);
      FUN_009bbfd0();
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0xb:
      uVar1 = FUN_009899f6();
      FUN_009c68f0(uVar1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0xc:
      uVar3 = (uint3)(byte)(param_1 < 0.0 | (byte)((ushort)((ushort)NAN(param_1) << 10) >> 8) |
                           (byte)((ushort)((ushort)(param_1 == 0.0) << 0xe) >> 8));
      if (param_1 == 0.0) {
        FUN_009c66c0((uint)uVar3 << 8);
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
        return;
      }
      FUN_009c66c0(CONCAT31(uVar3,1));
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0xd:
      FUN_009c67d0(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0xe:
      FUN_009c6800(param_1);
      FUN_009bbfd0();
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0xf:
      uVar3 = (uint3)(byte)(param_1 < 0.0 | (byte)((ushort)((ushort)NAN(param_1) << 10) >> 8) |
                           (byte)((ushort)((ushort)(param_1 == 0.0) << 0xe) >> 8));
      if (param_1 == 0.0) {
        FUN_009c6720((uint)uVar3 << 8);
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
        return;
      }
      FUN_009c6720(CONCAT31(uVar3,1));
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x14:
      FUN_009c6920(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x15:
      FUN_009c6950(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x16:
      uVar3 = (uint3)(byte)(param_1 < 0.0 | (byte)((ushort)((ushort)NAN(param_1) << 10) >> 8) |
                           (byte)((ushort)((ushort)(param_1 == 0.0) << 0xe) >> 8));
      if (param_1 == 0.0) {
        FUN_009c66f0((uint)uVar3 << 8);
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
        return;
      }
      FUN_009c66f0(CONCAT31(uVar3,1));
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x17:
      FUN_009c6890(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x20:
      uVar1 = FUN_009899f6();
      FUN_009c6610(uVar1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x21:
      FUN_009c6750(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x22:
      FUN_009c6790(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x23:
      FUN_009c6830(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x24:
      FUN_009c6860(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x25:
      uVar3 = (uint3)(byte)(param_1 < 0.0 | (byte)((ushort)((ushort)NAN(param_1) << 10) >> 8) |
                           (byte)((ushort)((ushort)(param_1 == 0.0) << 0xe) >> 8));
      if (param_1 == 0.0) {
        FUN_009c69e0((uint)uVar3 << 8);
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
        return;
      }
      FUN_009c69e0(CONCAT31(uVar3,1));
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x26:
      uVar3 = (uint3)(byte)(param_1 < 0.0 | (byte)((ushort)((ushort)NAN(param_1) << 10) >> 8) |
                           (byte)((ushort)((ushort)(param_1 == 0.0) << 0xe) >> 8));
      if (param_1 == 0.0) {
        FUN_009c6a40((uint)uVar3 << 8);
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
        return;
      }
      FUN_009c6a40(CONCAT31(uVar3,1));
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x27:
      uVar1 = FUN_009899f6();
      FUN_009c6c20(uVar1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x28:
      uVar1 = FUN_009899f6();
      FUN_009c6a10(uVar1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x29:
      uVar3 = (uint3)(byte)(param_1 < 0.0 | (byte)((ushort)((ushort)NAN(param_1) << 10) >> 8) |
                           (byte)((ushort)((ushort)(param_1 == 0.0) << 0xe) >> 8));
      if (param_1 == 0.0) {
        iVar2 = (uint)uVar3 << 8;
      }
      else {
        iVar2 = CONCAT31(uVar3,1);
      }
      FUN_009c6980(iVar2);
    default:
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
    }
  }
  return;
}



// 009bc850  FUN_009bc850

void FUN_009bc850(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  float local_4;
  
  fVar1 = 1.0;
  for (iVar3 = *(int *)(in_ECX + 0x1c); iVar3 != *(int *)(in_ECX + 0x20); iVar3 = iVar3 + 0xc) {
    fVar1 = fVar1 * (float)*(byte *)(iVar3 + 8) * 0.003921569;
  }
  if (*(byte *)(in_ECX + 0xae) != 0xff) {
    fVar1 = fVar1 * (float)*(byte *)(in_ECX + 0xae) * 0.003921569;
  }
  if (*(byte *)(in_ECX + 0xaf) != 0xff) {
    fVar1 = fVar1 * (float)*(byte *)(in_ECX + 0xaf) * 0.003921569;
  }
  local_4 = *(float *)(in_ECX + 0x68) + *(float *)(in_ECX + 0x24);
  if (0.0 <= local_4) {
    local_4 = 0.0;
  }
  fVar2 = *(float *)(in_ECX + 0x70) + *(float *)(in_ECX + 0x28);
  if (0.0 <= fVar2) {
    fVar2 = 0.0;
  }
  *(float *)(in_ECX + 0x6c) = (local_4 - -96.3) * fVar1 - 96.3;
  *(float *)(in_ECX + 0x74) = (fVar2 - -96.3) * fVar1 - 96.3;
  return;
}



// 009bc920  FUN_009bc920

void FUN_009bc920(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  *(byte *)(in_ECX + 0xac) = *(byte *)(in_ECX + 0xac) & 0xfe;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  if ((*(int **)(in_ECX + 0x60) != (int *)0x0) && (*(int *)(in_ECX + 0x34) != 0)) {
    (**(code **)(**(int **)(in_ECX + 0x60) + 0x138))(in_ECX + 0x34,*(undefined4 *)(in_ECX + 0x80),1)
    ;
  }
  return;
}



// 009bc970  FUN_009bc970

void FUN_009bc970(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  if (*(int *)(in_ECX + 0x110) != 0) {
    if ((*(uint *)(*(int *)(in_ECX + 0x110) + 0x1c) >> 1 & 1) != 0) {
      puVar1 = (undefined4 *)FUN_009b6e30();
      puVar1[1] = 0;
      *puVar1 = 0;
    }
    FUN_0099f300(*(undefined4 *)(in_ECX + 0x110),in_ECX);
    FUN_0099f070(*(undefined4 *)(in_ECX + 0x110));
    *(undefined4 *)(in_ECX + 0x110) = 0;
    *(undefined4 *)(in_ECX + 0x114) = 0xffffffff;
  }
  if (*(int *)(in_ECX + 0x34) != 0) {
    w_EnterCriticalSection(param_1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  return;
}



// 009bcb00  FUN_009bcb00

void FUN_009bcb00(char param_1,uint param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  byte bVar1;
  int iVar2;
  int *in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  int *local_1c;
  uint local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x46));
  if (param_1 == '\0') {
    iVar2 = in_ECX[0x15];
  }
  else {
    iVar2 = in_ECX[0x14];
  }
  if (iVar2 == 0) {
    if (param_1 == '\0') {
      bVar1 = *(byte *)((int)in_ECX + 0xaf);
    }
    else {
      bVar1 = *(byte *)((int)in_ECX + 0xae);
    }
    local_18 = param_2 | 1;
    local_10 = 0xc2c0999a;
    local_14 = (float)bVar1 * 96.3 * 0.003921569 - 96.3;
    if (param_5 == 0) {
      local_10 = 0;
    }
    local_8 = param_4;
    local_c = param_3;
    local_4 = 1;
    local_1c = in_ECX + 1;
    iVar2 = FUN_009a01f0(&local_1c,1,0);
    if (param_1 == '\0') {
      in_ECX[0x15] = iVar2;
      *(byte *)(in_ECX + 0x16) =
           *(byte *)(in_ECX + 0x16) ^ (param_5 << 1 ^ *(byte *)(in_ECX + 0x16)) & 2;
    }
    else {
      in_ECX[0x14] = iVar2;
      *(byte *)(in_ECX + 0x16) = *(byte *)(in_ECX + 0x16) ^ (*(byte *)(in_ECX + 0x16) ^ param_5) & 1
      ;
    }
    (**(code **)(*in_ECX + 0x28))(0xe,param_3);
    if (iVar2 == 0) {
      lpCriticalSection = (LPCRITICAL_SECTION)0x1;
      (**(code **)in_ECX[1])(local_18,local_10);
      LeaveCriticalSection(lpCriticalSection);
      return;
    }
  }
  else {
    _param_1 = 0xc2c0999a;
    if (param_5 == 0) {
      _param_1 = 0;
    }
    FUN_0099fa00(iVar2,param_2,_param_1,param_3,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x46));
  return;
}



// 009bcc70  FUN_009bcc70

int FUN_009bcc70(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  iVar1 = *(int *)(in_ECX + 0x78);
  iVar2 = *(int *)(in_ECX + 0x2c);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  return iVar1 + iVar2;
}



// 009bcca0  FUN_009bcca0

undefined4 FUN_009bcca0(uint param_1)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  float10 fVar13;
  float local_14;
  uint local_10;
  
  uVar3 = param_1;
  *(undefined1 *)(param_1 + 100) = 0;
  iVar8 = *(int *)(in_ECX + 0x34);
  if (iVar8 == 0) {
    return 1;
  }
  if ((*(char *)(iVar8 + 0x61) != '\0') || ((*(byte *)(in_ECX + 0xac) & 2) == 0)) {
    *(byte *)(in_ECX + 0xac) = *(byte *)(in_ECX + 0xac) | 2;
    *(undefined1 *)(param_1 + 100) = 1;
  }
  if (*(int *)(iVar8 + 8) == 2) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
    if (*(int *)(in_ECX + 0x110) != 0) {
      param_1 = CONCAT31(param_1._1_3_,*(undefined1 *)(iVar8 + 0x62));
      FUN_009bf3c0(param_1);
      if ((((char)param_1 != '\0') && ((*(uint *)(*(int *)(in_ECX + 0x110) + 0x1c) >> 1 & 1) != 0))
         && (cVar5 = FUN_009bf300(), cVar5 != '\0')) {
        uVar7 = FUN_009b6e30();
        FUN_0099e9c0(*(undefined4 *)(in_ECX + 0x110),uVar7);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
    if (*(char *)(iVar8 + 0x60) != '\0') {
      fVar2 = *(float *)(iVar8 + 0x58);
      if (fVar2 < 100.0) {
        if (fVar2 <= -100.0) {
          fVar2 = -100.0;
        }
      }
      else {
        fVar2 = 100.0;
      }
      *(float *)(iVar8 + 0x30) = fVar2;
      *(float *)(iVar8 + 0x48) = -fVar2;
      fVar2 = *(float *)(iVar8 + 0x5c);
      if (fVar2 < 100.0) {
        if (fVar2 <= -100.0) {
          fVar2 = -100.0;
        }
      }
      else {
        fVar2 = 100.0;
      }
      *(float *)(iVar8 + 0x38) = fVar2;
      *(undefined4 *)(iVar8 + 0x4c) = 0;
      *(float *)(iVar8 + 0x50) = -fVar2;
      *(undefined4 *)(iVar8 + 0x34) = 0;
      FUN_009c7a50((float *)(iVar8 + 0x48));
      *(undefined4 *)(iVar8 + 0x3c) = 0;
      *(undefined4 *)(iVar8 + 0x40) = 0;
      *(undefined4 *)(iVar8 + 0x44) = 0;
    }
    *(undefined4 *)(uVar3 + 0x60) = 1;
    puVar11 = (undefined4 *)(iVar8 + 0x30);
    puVar12 = (undefined4 *)(uVar3 + 0x10);
    for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar12 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar12 = puVar12 + 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
    pfVar1 = (float *)(uVar3 + 0x28);
    *pfVar1 = DAT_0195b048;
    *(undefined4 *)(uVar3 + 0x2c) = DAT_0195b04c;
    *(undefined4 *)(uVar3 + 0x30) = DAT_0195b050;
    *pfVar1 = *pfVar1 * -1.0;
    *(float *)(uVar3 + 0x2c) = *(float *)(uVar3 + 0x2c) * -1.0;
    *(float *)(uVar3 + 0x30) = *(float *)(uVar3 + 0x30) * -1.0;
    return 1;
  }
  if (*(int *)(iVar8 + 8) == 3) {
    if (*(char *)(param_1 + 100) == '\0') {
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(in_ECX + 0x10c);
      puVar11 = (undefined4 *)(in_ECX + 0xe4);
      puVar12 = (undefined4 *)(param_1 + 0x10);
      for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      }
    }
    else {
      iVar10 = *(int *)(in_ECX + 0x80);
      if (iVar10 == 0) {
        *(undefined4 *)(param_1 + 0x60) = 1;
        puVar11 = &DAT_01106ef8;
        puVar12 = (undefined4 *)(param_1 + 0x10);
        for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        return 1;
      }
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar10 + 0x4c);
      iVar9 = *(int *)(iVar10 + 0x48);
      if (iVar9 == -1) {
        puVar11 = (undefined4 *)(iVar10 + 0x24);
        puVar12 = (undefined4 *)(param_1 + 0x10);
        for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        param_1 = param_1 & 0xffffff00;
        bVar4 = FUN_009b9df0(&param_1);
        if ((char)param_1 != '\0') {
          local_10 = *(uint *)(iVar10 + 0x4c);
          iVar9 = 0;
          local_14 = 1e+10;
          if (local_10 != 0) {
            puVar11 = &DAT_0195b060;
            do {
              if ((local_10 & 1) != 0) {
                if (*(int *)(iVar10 + 0x48) == iVar9) {
                  param_1._0_1_ = '\0';
                  goto LAB_009bce62;
                }
                fVar13 = (float10)FUN_009c7740(puVar11,(undefined4 *)(iVar10 + 0x24));
                if (fVar13 <= (float10)local_14) {
                  local_14 = (float)fVar13;
                }
              }
              local_10 = local_10 >> 1;
              iVar9 = iVar9 + 1;
              puVar11 = puVar11 + 0x1e;
            } while (local_10 != 0);
          }
LAB_009bce62:
          if (*(float *)(uVar3 + 0x34) < local_14) {
            if (*(float *)(uVar3 + 0x38) <= local_14) {
              bVar4 = bVar4 + (char)param_1;
            }
            else {
              param_1 = (uint)(char)param_1;
              cVar5 = FUN_009899f6();
              bVar4 = bVar4 + cVar5;
            }
          }
          bVar6 = ((char)bVar4 < '\0') - 1U & bVar4;
          bVar4 = 100;
          if ((char)bVar6 < 'e') {
            bVar4 = bVar6;
          }
        }
        *(byte *)(in_ECX + 0xb0) = bVar4;
      }
      else {
        iVar10 = iVar9 * 0x78;
        pfVar1 = (float *)(param_1 + 0x28);
        *pfVar1 = (&DAT_0195b048)[iVar9 * 0x1e];
        *(undefined4 *)(param_1 + 0x2c) = (&DAT_0195b04c)[iVar9 * 0x1e];
        *(undefined4 *)(param_1 + 0x30) = (&DAT_0195b050)[iVar9 * 0x1e];
        FUN_009c7a50(pfVar1);
        fVar2 = *pfVar1;
        *(undefined4 *)(uVar3 + 0x1c) = *(undefined4 *)(&DAT_0195b06c + iVar10);
        *(undefined4 *)(uVar3 + 0x20) = *(undefined4 *)(&DAT_0195b070 + iVar10);
        *(undefined4 *)(uVar3 + 0x24) = *(undefined4 *)(&DAT_0195b074 + iVar10);
        *(float *)(uVar3 + 0x10) = fVar2 * 0.001 + (float)(&DAT_0195b060)[iVar9 * 0x1e];
        *(float *)(uVar3 + 0x14) =
             *(float *)(uVar3 + 0x2c) * 0.001 + (float)(&DAT_0195b064)[iVar9 * 0x1e];
        *(float *)(uVar3 + 0x18) =
             *(float *)(uVar3 + 0x30) * 0.001 + (float)(&DAT_0195b068)[iVar9 * 0x1e];
        *pfVar1 = -*pfVar1;
        *(float *)(uVar3 + 0x2c) = -*(float *)(uVar3 + 0x2c);
        *(float *)(uVar3 + 0x30) = -*(float *)(uVar3 + 0x30);
      }
      if (*(char *)(iVar8 + 0x61) == '\0') {
        *(undefined4 *)(in_ECX + 0x10c) = *(undefined4 *)(uVar3 + 0x60);
        puVar11 = (undefined4 *)(uVar3 + 0x10);
        puVar12 = (undefined4 *)(in_ECX + 0xe4);
        for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        return 1;
      }
    }
  }
  return 1;
}



// 009bd0c0  FUN_009bd0c0

undefined4 FUN_009bd0c0(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = 1;
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x60) + 0x104))();
  if ((iVar1 != 0) && (piVar3 = *(int **)(iVar1 + 4), piVar3 != *(int **)(iVar1 + 8))) {
    do {
      if ((*piVar3 == *(int *)(in_ECX + 0xb4)) && (*(int *)(in_ECX + 0xb8) != 0)) {
        uVar2 = FUN_009a5a20(*(int *)(in_ECX + 0xb8),piVar3[1],piVar3[2],piVar3[3],piVar3[6],
                             piVar3[4],piVar3[5],*(undefined4 *)(in_ECX + 0x80),0);
      }
      piVar3 = piVar3 + 7;
    } while (piVar3 != *(int **)(iVar1 + 8));
  }
  iVar1 = FUN_009c4970();
  if ((iVar1 != 0) && (piVar3 = *(int **)(iVar1 + 4), piVar3 != *(int **)(iVar1 + 8))) {
    do {
      if ((*piVar3 == *(int *)(in_ECX + 0xc4)) && (*(int *)(in_ECX + 200) != 0)) {
        uVar2 = FUN_009a5a20(*(int *)(in_ECX + 200),piVar3[1],piVar3[2],piVar3[3],piVar3[6],
                             piVar3[4],piVar3[5],*(undefined4 *)(in_ECX + 0x80),0);
      }
      piVar3 = piVar3 + 7;
    } while (piVar3 != *(int **)(iVar1 + 8));
  }
  return uVar2;
}



// 009bd1b0  FUN_009bd1b0

undefined4 * FUN_009bd1b0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  undefined4 *puVar3;
  
  FUN_009b4300(&param_1,param_1,param_2);
  puVar1 = *(undefined4 **)(in_ECX + 8);
  if (param_1 != puVar1) {
    if (param_1 < puVar1 + -3) {
      uVar2 = (int)(puVar1 + -3) + (-1 - (int)param_1);
      puVar1 = (undefined4 *)(uVar2 * -0x55555555);
      puVar3 = param_1 + 3;
      for (uVar2 = (uVar2 / 0xc + 1) * 0xc >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *param_1 = *puVar3;
        puVar3 = puVar3 + 1;
        param_1 = param_1 + 1;
      }
    }
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0xc;
  }
  return puVar1;
}



// 009bd260  FUN_009bd260

undefined4 FUN_009bd260(void)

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



// 009bd310  FUN_009bd310

void FUN_009bd310(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4,uint *param_5,
                 undefined4 param_6,undefined1 param_7)

{
  undefined4 *in_ECX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  
  in_ECX[1] = &PTR_purecall_00f63090;
  in_ECX[2] = &PTR_purecall_00f64650;
  *in_ECX = &PTR_FUN_00f6466c;
  in_ECX[1] = &PTR_LAB_00f64668;
  in_ECX[2] = &PTR_FUN_00f64660;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  *(byte *)(in_ECX + 0x16) = *(byte *)(in_ECX + 0x16) & 0xfc;
  in_ECX[0x21] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x46));
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4c));
  *(byte *)((int)in_ECX + 0xad) = *(byte *)((int)in_ECX + 0xad) & 0xe0;
  in_ECX[0x19] = param_2;
  *(undefined1 *)((int)in_ECX + 0xae) = 0xff;
  *(undefined1 *)((int)in_ECX + 0xaf) = 0xff;
  *(undefined1 *)(in_ECX + 0x2c) = param_7;
  in_ECX[0x17] = param_6;
  in_ECX[0x45] = 0xffffffff;
  in_ECX[0x2d] = 0xffffffff;
  in_ECX[0x2f] = 0xffffffff;
  in_ECX[0x31] = 0xffffffff;
  in_ECX[0x42] = 0xffffffff;
  in_ECX[0x20] = param_3;
  in_ECX[0x18] = param_1;
  in_ECX[0xd] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x44] = 0;
  in_ECX[5] = 0;
  in_ECX[0x34] = 0;
  *(undefined2 *)(in_ECX + 0x33) = 1;
  *(undefined1 *)(in_ECX + 0x30) = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x32] = 0;
  *(undefined1 *)(in_ECX + 0x2b) = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x36] = 0;
  puVar4 = &DAT_01106ef8;
  puVar5 = in_ECX + 0x39;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  *(int *)(param_3 + 0xd4) = *(int *)(param_3 + 0xd4) + 1;
  (**(code **)(*param_1 + 4))();
  if (param_1[0x28] == 0) {
    param_1[0x28] = (int)in_ECX;
    in_ECX[4] = 0;
  }
  else {
    in_ECX[4] = param_1[0x28];
    param_1[0x28] = (int)in_ECX;
  }
  in_ECX[0xe] = *param_4;
  in_ECX[0xf] = param_4[1];
  in_ECX[0x10] = param_4[2];
  in_ECX[0x11] = param_4[3];
  in_ECX[0x12] = param_4[4];
  in_ECX[0x13] = param_4[5];
  uVar3 = *param_5;
  in_ECX[0x21] = uVar3;
  puVar6 = in_ECX + 0x22;
  for (uVar2 = uVar3 >> 2; param_5 = param_5 + 1, uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar6 = *param_5;
    puVar6 = puVar6 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(char *)puVar6 = (char)*param_5;
    param_5 = (uint *)((int)param_5 + 1);
    puVar6 = (uint *)((int)puVar6 + 1);
  }
  return;
}



// 009bd4d0  FUN_009bd4d0

int FUN_009bd4d0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x48) == 0) ||
     (iVar2 = FUN_009953f0(*(int *)(in_ECX + 0x48),in_ECX + 8), iVar2 == 1)) {
    iVar2 = FUN_009bbc70();
    if (iVar2 != 1) {
      return iVar2;
    }
    iVar2 = FUN_009bd0c0();
    if (iVar2 != 1) {
      return iVar2;
    }
    piVar1 = (int *)(in_ECX + 0x34);
    *piVar1 = 0;
    (**(code **)(**(int **)(in_ECX + 0x60) + 0x138))(piVar1,*(undefined4 *)(in_ECX + 0x80),0);
    if (*piVar1 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      iVar2 = *piVar1;
      if (((iVar2 != 0) && (*(int *)(iVar2 + 8) == 2)) && (*(int *)(iVar2 + 0x74) != 0)) {
        iVar2 = *(int *)(iVar2 + 4);
        if ((*param_1 != 0) && (param_1[1] == iVar2)) {
          *(int *)(in_ECX + 0x110) = *param_1;
          *(int *)(in_ECX + 0x114) = param_1[1];
        }
        if (*(int *)(in_ECX + 0x110) == 0) {
          iVar3 = FUN_0099f210(0);
          *(int *)(in_ECX + 0x110) = iVar3;
          if (iVar3 != 0) {
            uVar4 = FUN_009b6e30();
            FUN_009c6a70(*(undefined4 *)(in_ECX + 0x110),uVar4);
            *(int *)(in_ECX + 0x114) = iVar2;
          }
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
    }
    iVar2 = 1;
    if (*(int *)(in_ECX + 0x110) != 0) {
      FUN_009bf3a0(*(undefined4 *)(*(int *)(in_ECX + 0x60) + 0xc));
      FUN_009bf3b0(*(undefined4 *)(in_ECX + 0x48));
      FUN_0099f280(*(undefined4 *)(in_ECX + 0x110),in_ECX);
    }
  }
  uVar4 = FUN_009aa1e0(in_ECX + 0xdc,in_ECX + 0xe0);
  *(undefined4 *)(in_ECX + 0xd8) = uVar4;
  return iVar2;
}



// 009bd630  FUN_009bd630

undefined4 FUN_009bd630(int *param_1,char param_2)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  if (*param_1 != 0) {
    *(undefined1 *)(in_ECX + 0xae) = 0;
    FUN_009bcb00(1,0x1000000,*param_1,param_1[1],0);
  }
  if ((param_2 == '\x01') || (*(int *)(in_ECX + 0x14) == 1)) {
    *(byte *)(in_ECX + 0xad) = *(byte *)(in_ECX + 0xad) | 2;
    FUN_0099bd40(1);
    if (*(int *)(in_ECX + 0x50) != 0) {
      FUN_0099f3f0(*(int *)(in_ECX + 0x50));
    }
    if (*(int *)(in_ECX + 0x110) != 0) {
      FUN_0099ea70(*(int *)(in_ECX + 0x110));
    }
  }
  else {
    FUN_0099bd40(0);
  }
  if (*(int *)(in_ECX + 0x14) == 2) {
    (*(code *)**(undefined4 **)(in_ECX + 8))(0,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  return 1;
}



// 009bd6f0  FUN_009bd6f0

undefined4 FUN_009bd6f0(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x118);
  EnterCriticalSection(lpCriticalSection);
  if (((*(byte *)(in_ECX + 0xad) & 2) == 0) &&
     ((*(int *)(in_ECX + 0x54) == 0 || ((*(byte *)(in_ECX + 0x58) & 2) == 0)))) {
    *(byte *)(in_ECX + 0xad) = *(byte *)(in_ECX + 0xad) | 1;
    if (*param_1 != 0) {
      FUN_009bcb00(1,0x2000000,*param_1,param_1[1],1);
      LeaveCriticalSection(lpCriticalSection);
      return 1;
    }
    if (*(int *)(in_ECX + 0xa8) != 0) {
      if (*(int *)(in_ECX + 0x50) == 0) {
        *(undefined1 *)(in_ECX + 0xae) = 0;
        *(undefined4 *)(in_ECX + 0x6c) = 0xc2c0999a;
        *(undefined4 *)(in_ECX + 0x74) = 0xc2c0999a;
        (*(code *)**(undefined4 **)(in_ECX + 8))(0,1);
        LeaveCriticalSection(lpCriticalSection);
        return 1;
      }
      FUN_0099fa00(*(int *)(in_ECX + 0x50),0x2000000,0xc2c0999a,0,0);
      LeaveCriticalSection(lpCriticalSection);
      return 1;
    }
  }
  uVar1 = (*(code *)**(undefined4 **)(in_ECX + 8))(0,0);
  LeaveCriticalSection(lpCriticalSection);
  return uVar1;
}



// 009bd7f0  FUN_009bd7f0

undefined4 FUN_009bd7f0(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int *in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x46);
  EnterCriticalSection(lpCriticalSection);
  in_ECX[0x34] = in_ECX[0x34] + 1;
  if (*param_1 != 0) {
    FUN_009bcb00(0,0x4000000,*param_1,param_1[1],1);
    LeaveCriticalSection(lpCriticalSection);
    return 1;
  }
  if (in_ECX[0x2a] == 0) {
    uVar1 = (**(code **)(*in_ECX + 8))(0);
    LeaveCriticalSection(lpCriticalSection);
    return uVar1;
  }
  if (in_ECX[0x15] == 0) {
    uVar1 = (**(code **)(*in_ECX + 8))(1);
    LeaveCriticalSection(lpCriticalSection);
    return uVar1;
  }
  FUN_0099fa00(in_ECX[0x15],0x4000000,0xc2c0999a,0,0);
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// 009bd8c0  FUN_009bd8c0

undefined4 FUN_009bd8c0(int *param_1,char param_2)

{
  int *in_ECX;
  
  if ((param_2 == '\0') && (1 < (uint)in_ECX[0x34])) {
    in_ECX[0x34] = in_ECX[0x34] - 1;
    return 1;
  }
  in_ECX[0x34] = 0;
  (**(code **)(*in_ECX + 0xc))();
  if (*param_1 != 0) {
    FUN_009bcb00(0,0x8000000,*param_1,param_1[1],0);
    return 1;
  }
  if (in_ECX[0x15] == 0) {
    *(undefined1 *)((int)in_ECX + 0xaf) = 0xff;
    FUN_009bc850();
    return 1;
  }
  FUN_0099fa00(in_ECX[0x15],0x8000000,0,0,0);
  return 1;
}



// 009bd970  FUN_009bd970

void FUN_009bd970(undefined4 *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x130);
  EnterCriticalSection(lpCriticalSection);
  switch(*param_1) {
  case 0:
    *(float *)(in_ECX + 0x68) = (float)param_1[4] + *(float *)(in_ECX + 0x68);
    FUN_009bc850();
    LeaveCriticalSection(lpCriticalSection);
    return;
  case 1:
    *(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + param_1[4];
    LeaveCriticalSection(lpCriticalSection);
    return;
  case 2:
    *(float *)(in_ECX + 0x7c) = (float)param_1[4] + *(float *)(in_ECX + 0x7c);
    break;
  case 3:
    *(float *)(in_ECX + 0x70) = (float)param_1[4] + *(float *)(in_ECX + 0x70);
    FUN_009bc850();
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 009bda10  FUN_009bda10

void FUN_009bda10(void)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x1c);
  if (puVar2 != *(undefined4 **)(in_ECX + 0x20)) {
    do {
      if ((*(byte *)(puVar2 + 1) & 2) == 0) {
        iVar1 = *(int *)(in_ECX + 0x20);
        if (1 < (uint)((iVar1 - *(int *)(in_ECX + 0x1c)) / 0xc)) {
          *puVar2 = *(undefined4 *)(iVar1 + -0xc);
          puVar2[1] = *(undefined4 *)(iVar1 + -8);
          puVar2[2] = *(undefined4 *)(iVar1 + -4);
        }
        *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + -0xc;
      }
      else {
        puVar2 = puVar2 + 3;
      }
    } while (puVar2 != *(undefined4 **)(in_ECX + 0x20));
  }
  return;
}



// 009bda70  FUN_009bda70

undefined4 FUN_009bda70(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_009bda10();
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x60) + 0x7c))
                    (param_1,0xffffffff,in_ECX + 0x18,*(undefined4 *)(in_ECX + 0x80),
                     ~(*(byte *)(in_ECX + 0xac) >> 2) & 1,in_ECX + 0x24,1);
  *(byte *)(in_ECX + 0xac) = *(byte *)(in_ECX + 0xac) | 4;
  *(undefined4 *)(in_ECX + 0x78) = param_1[2];
  *(undefined4 *)(in_ECX + 0x7c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x70) = param_1[1];
  *(undefined4 *)(in_ECX + 0x68) = *param_1;
  FUN_009bc850();
  *(byte *)(in_ECX + 0xac) = *(byte *)(in_ECX + 0xac) | 1;
  return uVar1;
}



// 009bdaf0  FUN_009bdaf0

undefined4 FUN_009bdaf0(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  if ((*(byte *)(in_ECX + 0xac) & 1) == 0) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[0x1a] = 1;
    uVar3 = FUN_009bda70(param_1);
  }
  param_1[3] = *(float *)(in_ECX + 0x7c) + *(float *)(in_ECX + 0x30);
  param_1[2] = *(int *)(in_ECX + 0x78) + *(int *)(in_ECX + 0x2c);
  *param_1 = *(undefined4 *)(in_ECX + 0x6c);
  param_1[1] = *(undefined4 *)(in_ECX + 0x74);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  if (*(int *)(in_ECX + 0x34) == 0) {
    param_1[0x1a] = 1;
    return uVar3;
  }
  if ((*(byte *)(in_ECX + 0xac) & 2) == 0) {
    FUN_009bcca0(param_1);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  iVar1 = *(int *)(in_ECX + 0x34);
  param_1[0x1a] = *(undefined4 *)(iVar1 + 8);
  param_1[0x16] = *(undefined4 *)(iVar1 + 0x58);
  param_1[0x17] = *(undefined4 *)(iVar1 + 0x5c);
  *(undefined1 *)((int)param_1 + 0x65) = *(undefined1 *)(iVar1 + 0xe);
  if (*(int *)(iVar1 + 8) == 2) {
    if (*(char *)(iVar1 + 0xc) == '\0') {
      param_1[0x11] = DAT_01106f4c;
      param_1[0x12] = DAT_01106f50;
      param_1[0x13] = DAT_01106f54;
      uVar2 = DAT_01106f58;
    }
    else {
      param_1[0x11] = *(undefined4 *)(iVar1 + 0x10);
      param_1[0x12] = *(undefined4 *)(iVar1 + 0x14);
      param_1[0x13] = *(undefined4 *)(iVar1 + 0x18);
      uVar2 = *(undefined4 *)(iVar1 + 0x1c);
    }
    param_1[0x14] = uVar2;
    if (*(char *)(iVar1 + 0xd) == '\0') {
      param_1[0xd] = DAT_01106f2c;
      param_1[0xe] = DAT_01106f30;
      param_1[0xf] = DAT_01106f34;
      uVar2 = DAT_01106f38;
      goto LAB_009bdc79;
    }
  }
  else {
    if (*(int *)(iVar1 + 8) != 3) {
      return uVar3;
    }
    if (*(char *)(iVar1 + 0xc) == '\0') {
      param_1[0x11] = DAT_01106f4c;
      param_1[0x12] = DAT_01106f50;
      param_1[0x13] = DAT_01106f54;
      uVar2 = DAT_01106f58;
    }
    else {
      param_1[0x11] = *(undefined4 *)(iVar1 + 0x10);
      param_1[0x12] = *(undefined4 *)(iVar1 + 0x14);
      param_1[0x13] = *(undefined4 *)(iVar1 + 0x18);
      uVar2 = *(undefined4 *)(iVar1 + 0x1c);
    }
    param_1[0x14] = uVar2;
  }
  param_1[0xd] = *(undefined4 *)(iVar1 + 0x20);
  param_1[0xe] = *(undefined4 *)(iVar1 + 0x24);
  param_1[0xf] = *(undefined4 *)(iVar1 + 0x28);
  uVar2 = *(undefined4 *)(iVar1 + 0x2c);
LAB_009bdc79:
  param_1[0x10] = uVar2;
  param_1[0x15] = *(undefined4 *)(iVar1 + 0x54);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return uVar3;
}



// 009bdcb0  FUN_009bdcb0

float10 FUN_009bdcb0(void)

{
  float fVar1;
  int in_ECX;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  if ((*(byte *)(in_ECX + 0xac) & 1) == 0) {
    local_4 = 1;
    local_68 = 0;
    local_6c = 0;
    local_64 = 0;
    local_60 = 0;
    FUN_009bda70(&local_6c);
  }
  fVar1 = *(float *)(in_ECX + 0x6c);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  return (float10)fVar1;
}



// 009bdd20  FUN_009bdd20

int FUN_009bdd20(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  if ((*(byte *)(in_ECX + 0xac) & 1) == 0) {
    local_4 = 1;
    local_68 = 0;
    local_6c = 0;
    local_64 = 0;
    local_60 = 0;
    FUN_009bda70(&local_6c);
  }
  iVar1 = *(int *)(in_ECX + 0x78);
  iVar2 = *(int *)(in_ECX + 0x2c);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  return iVar1 + iVar2;
}



// 009bdd90  FUN_009bdd90

void FUN_009bdd90(void)

{
  int in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  *(byte *)(in_ECX + 0xad) = *(byte *)(in_ECX + 0xad) | 8;
  local_8 = 0;
  local_4 = 4;
  FUN_009bd6f0(&local_8);
  return;
}



// 009bddc0  FUN_009bddc0

undefined4 FUN_009bddc0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  
  iVar1 = *in_ECX;
  iVar4 = 0;
  iVar3 = iVar1;
  if (iVar1 != 0) {
    do {
      iVar2 = iVar3;
      iVar3 = iVar2;
      if (iVar2 == param_1) break;
      iVar3 = *(int *)(iVar2 + 0x10);
      iVar4 = iVar2;
    } while (iVar3 != 0);
    if (iVar3 != 0) {
      if (iVar3 == iVar1) {
        *in_ECX = *(int *)(iVar3 + 0x10);
        return 1;
      }
      *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar3 + 0x10);
      return 1;
    }
  }
  return 2;
}



// 009bde20  FUN_009bde20

void FUN_009bde20(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 auStack_3c [7];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *in_ECX = &PTR_FUN_00f6466c;
  in_ECX[1] = &PTR_LAB_00f64668;
  in_ECX[2] = &PTR_FUN_00f64660;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x46));
  if ((*(byte *)((int)in_ECX + 0xad) & 0x10) == 0) {
    uStack_1c = in_ECX[0x20];
    *(byte *)((int)in_ECX + 0xad) = *(byte *)((int)in_ECX + 0xad) | 0x10;
    uStack_20 = 0x9bde70;
    (**(code **)(*(int *)in_ECX[0x18] + 0x68))();
  }
  if (in_ECX[0x2e] != 0) {
    FUN_009a53e0();
  }
  if (in_ECX[0x32] != 0) {
    FUN_009a53e0();
  }
  FUN_009bbd50();
  if (in_ECX[0x44] != 0) {
    if ((*(uint *)(in_ECX[0x44] + 0x1c) >> 1 & 1) != 0) {
      puVar2 = (undefined4 *)FUN_009b6e30();
      puVar2[1] = 0;
      *puVar2 = 0;
    }
    uStack_1c = 0x9bded6;
    FUN_0099f300();
    in_ECX[0x44] = 0;
    in_ECX[0x45] = 0xffffffff;
  }
  if (in_ECX[0x14] != 0) {
    puVar2 = in_ECX + 0x21;
    puVar5 = auStack_3c;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_0098e850(in_ECX[0x12],*(undefined4 *)(in_ECX[0x20] + 0xd0),in_ECX[0xe],in_ECX[0xf],
                 in_ECX[0x10],in_ECX[0x11],0x10);
    uStack_1c = 0x9bdf54;
    FUN_0099ffb0();
  }
  if (in_ECX[0x15] != 0) {
    puVar2 = in_ECX + 0x21;
    puVar5 = auStack_3c;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_0098e850(in_ECX[0x12],*(undefined4 *)(in_ECX[0x20] + 0xd0),in_ECX[0xe],in_ECX[0xf],
                 in_ECX[0x10],in_ECX[0x11],0x10);
    uStack_1c = 0x9bdfc4;
    FUN_0099ffb0();
  }
  if ((*(byte *)(in_ECX + 0x2b) & 8) != 0) {
    uVar4 = 6;
    if ((*(byte *)((int)in_ECX + 0xad) & 4) == 0) {
      uVar4 = 8;
    }
    puVar2 = in_ECX + 0x21;
    puVar5 = auStack_3c;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_0098e850(in_ECX[0x12],*(undefined4 *)(in_ECX[0x20] + 0xd0),in_ECX[0xe],in_ECX[0xf],
                 in_ECX[0x10],in_ECX[0x11],uVar4);
    *(byte *)(in_ECX + 0x2b) = *(byte *)(in_ECX + 0x2b) & 0xf7;
  }
  if (in_ECX[0x12] != 0) {
    uStack_1c = 0x9be061;
    FUN_00995c30();
  }
  puVar2 = (undefined4 *)in_ECX[0x20];
  if ((puVar2 != (undefined4 *)0x0) &&
     (iVar3 = puVar2[0x35], puVar2[0x35] = iVar3 + -1, iVar3 + -1 < 1)) {
    (**(code **)*puVar2)();
    uStack_1c = 0x9be092;
    AK::MemoryMgr::Free(DAT_01106dd8,puVar2);
  }
  if ((undefined4 *)in_ECX[0xd] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0xd])();
    uStack_1c = 0x9be0b2;
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0xd]);
    in_ECX[0xd] = 0;
  }
  pvVar1 = (void *)in_ECX[7];
  if (pvVar1 != (void *)0x0) {
    in_ECX[8] = pvVar1;
    uStack_1c = 0x9be0cf;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[7] = 0;
    in_ECX[8] = 0;
    in_ECX[6] = 0;
  }
  FUN_009bddc0();
  (**(code **)(*(int *)in_ECX[0x18] + 8))();
  if (in_ECX[0x36] != 0) {
    FUN_009995f0();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x46));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4c));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x46));
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 009be130  FUN_009be130

void FUN_009be130(undefined4 param_1,undefined4 *param_2,char param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  uint local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x130);
  EnterCriticalSection(lpCriticalSection);
  puVar1 = param_2;
  if (param_3 != '\0') {
    uVar2 = ~param_2[1] & 1 | local_4 & 0xfffffffc;
    FUN_009b4300(&param_2,*param_2,uVar2);
    if ((param_2 != *(undefined4 **)(in_ECX + 0x20)) && (param_2 != (undefined4 *)0xfffffff8)) {
      if ((*(byte *)(puVar1 + 1) & 1) != 0) {
        LeaveCriticalSection(lpCriticalSection);
        return;
      }
      FUN_009bd1b0(*puVar1,uVar2);
    }
  }
  if (((char)param_1 == -1) && ((param_3 == '\0' || ((*(byte *)(puVar1 + 1) & 1) != 0)))) {
    FUN_009bd1b0(*puVar1,puVar1[1]);
  }
  else {
    FUN_009b5180(*puVar1,puVar1[1],param_1);
  }
  FUN_009bc850();
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 009be270  FUN_009be270

void FUN_009be270(byte param_1)

{
  FUN_009bde20();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009be2d0  FUN_009be2d0

int FUN_009be2d0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  iVar2 = FUN_009bd4d0(param_1);
  if (iVar2 != 1) {
    return iVar2;
  }
  if (in_ECX[0x14] != 0) {
    iVar2 = FUN_009a0340(in_ECX[0x14],in_ECX + 1);
    if (iVar2 == 1) {
      cVar1 = FUN_0099f3c0(in_ECX[0x14]);
      if (cVar1 == '\0') {
        (**(code **)(*in_ECX + 0x28))(0xe,0xffffffff);
      }
      else {
        FUN_0099ffb0(in_ECX[0x14],in_ECX + 1);
        in_ECX[0x14] = 0;
LAB_009be34c:
        if ((*(byte *)(in_ECX + 0x16) & 1) != 0) {
          in_ECX[5] = 2;
          *(byte *)(in_ECX + 0x16) = *(byte *)(in_ECX + 0x16) & 0xfe;
        }
      }
    }
    else {
      if (iVar2 != 0x1c) {
        in_ECX[0x14] = 0;
      }
      if (iVar2 == 0x18) goto LAB_009be34c;
    }
  }
  if (in_ECX[0x15] != 0) {
    iVar2 = FUN_009a0340(in_ECX[0x15],in_ECX + 1);
    if (iVar2 == 1) {
      cVar1 = FUN_0099f3c0(in_ECX[0x15]);
      if (cVar1 == '\0') {
        (**(code **)(*in_ECX + 0x28))(0xe,0xffffffff);
        goto LAB_009be3d5;
      }
      FUN_0099ffb0(in_ECX[0x15],in_ECX + 1);
      in_ECX[0x15] = 0;
    }
    else {
      if (iVar2 != 0x1c) {
        in_ECX[0x15] = 0;
      }
      if (iVar2 != 0x18) goto LAB_009be3d5;
    }
    if ((*(byte *)(in_ECX + 0x16) & 2) != 0) {
      if (in_ECX[5] == 0) {
        in_ECX[5] = 1;
      }
      *(byte *)(in_ECX + 0x16) = *(byte *)(in_ECX + 0x16) & 0xfd;
    }
  }
LAB_009be3d5:
  if (((in_ECX[5] == 0) && (in_ECX[0x34] != 0)) && (in_ECX[0x15] == 0)) {
    in_ECX[5] = 1;
    return 1;
  }
  return 1;
}



// 009be410  FUN_009be410

void FUN_009be410(uint *param_1)

{
  int in_ECX;
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  
  uVar2 = *param_1;
  *(uint *)(in_ECX + 0x14c) = uVar2;
  puVar5 = (uint *)(in_ECX + 0x150);
  puVar4 = param_1;
  for (uVar1 = uVar2 >> 2; puVar4 = puVar4 + 1, uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar5 = *puVar4;
    puVar5 = puVar5 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)puVar5 = (char)*puVar4;
    puVar4 = (uint *)((int)puVar4 + 1);
    puVar5 = (uint *)((int)puVar5 + 1);
  }
  uVar2 = *(uint *)(in_ECX + 0x14c);
  puVar4 = param_1 + 9;
  puVar5 = (uint *)(in_ECX + 0x170);
  for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)puVar5 = (char)*puVar4;
    puVar4 = (uint *)((int)puVar4 + 1);
    puVar5 = (uint *)((int)puVar5 + 1);
  }
  iVar3 = *(int *)(in_ECX + 0x14c);
  while ((iVar3 != 0 && (*(char *)(*(int *)(in_ECX + 0x14c) + 0x16f + in_ECX) == '\0'))) {
    iVar3 = *(int *)(in_ECX + 0x14c) + -1;
    *(int *)(in_ECX + 0x14c) = iVar3;
  }
  return;
}



// 009be490  FUN_009be490

void FUN_009be490(char param_1)

{
  int in_ECX;
  
  w_EnterCriticalSection();
  *(byte *)(in_ECX + 0x19c) =
       *(byte *)(in_ECX + 0x19c) ^ (param_1 << 1 ^ *(byte *)(in_ECX + 0x19c)) & 2;
  w_LeaveCriticalSection();
  return;
}



// 009be4c0  FUN_009be4c0

void FUN_009be4c0(int param_1)

{
  int in_ECX;
  
  w_EnterCriticalSection();
  if ((param_1 == 9) && ((*(byte *)(in_ECX + 0x19c) & 1) == 0)) {
    param_1 = 10;
  }
  FUN_009bb8e0(param_1);
  w_LeaveCriticalSection();
  return;
}



// 009be500  FUN_009be500

void FUN_009be500(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,byte param_7,undefined4 param_8,
                 undefined4 param_9)

{
  int iVar1;
  undefined4 *in_ECX;
  
  FUN_009bd310(param_1,param_2,param_3,param_5,param_6,param_8,param_9);
  *in_ECX = &PTR_FUN_00f646a4;
  in_ECX[1] = &PTR_LAB_00f646a0;
  in_ECX[2] = &PTR_FUN_00f64698;
  iVar1 = param_4[4];
  in_ECX[0x52] = iVar1;
  if (iVar1 != 0) {
    w_InterlockedIncrement();
  }
  *(byte *)(in_ECX + 0x67) = *(byte *)(in_ECX + 0x67) & 0xf8 | param_7 & 1;
  in_ECX[100] = 0;
  in_ECX[0x65] = 0;
  in_ECX[0x66] = in_ECX[0x66] & 0xfffffff0;
  if (in_ECX[0x17] == 0) {
    in_ECX[0x17] = DAT_01106ef4;
    DAT_01106ef4 = DAT_01106ef4 + 1;
  }
  in_ECX[0x34] = param_4[5];
  if (in_ECX[0x14] == 0) {
    in_ECX[0x14] = *param_4;
    *param_4 = 0;
    *(byte *)(in_ECX + 0x16) =
         *(byte *)(in_ECX + 0x16) ^ (*(byte *)(param_4 + 3) ^ *(byte *)(in_ECX + 0x16)) & 1;
  }
  if (in_ECX[0x15] == 0) {
    in_ECX[0x15] = param_4[1];
    param_4[1] = 0;
    *(byte *)(in_ECX + 0x16) =
         *(byte *)(in_ECX + 0x16) ^
         (*(char *)((int)param_4 + 0xd) << 1 ^ *(byte *)(in_ECX + 0x16)) & 2;
  }
  in_ECX[0x53] = 0;
  FUN_009be410(param_6);
  return;
}



// 009be600  FUN_009be600

void FUN_009be600(char param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  int local_4;
  
  local_4 = in_ECX;
  w_EnterCriticalSection();
  if (((*(byte *)(in_ECX + 0x19c) & 4) == 0) && (iVar5 = *(int *)(in_ECX + 0x148), iVar5 != 0)) {
    if (*(int *)(iVar5 + 0xc) != *(int *)(iVar5 + 8)) {
      do {
        iVar5 = *(int *)(*(int *)(in_ECX + 0x148) + 0xc);
        if (*(int *)(iVar5 + -8) == 0) {
          local_4 = 0;
          piVar2 = (int *)(**(code **)(**(int **)(iVar5 + -0x14) + 0x148))
                                    (*(undefined4 *)(in_ECX + 0x80),&local_4,iVar5 + -0x10,
                                     iVar5 + -0xc);
          if (piVar2 != (int *)0x0) {
            *(undefined1 *)(*(int *)(in_ECX + 0x14c) + 0x14f + in_ECX) = (undefined1)local_4;
            *(int *)(in_ECX + 0x194) = piVar2[3];
            uVar3 = FUN_009ab930();
            uVar3 = *(uint *)(in_ECX + 0x198) ^ (*(uint *)(in_ECX + 0x198) ^ uVar3) & 0xf;
            *(uint *)(in_ECX + 0x198) = uVar3;
            iVar5 = (int)(uVar3 << 0x1c) >> 0x1c;
            if (((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 4)) {
              uVar4 = FUN_009ac350();
              *(undefined4 *)(in_ECX + 400) = uVar4;
            }
            else {
              *(undefined4 *)(in_ECX + 400) = 0;
            }
            *(byte *)(in_ECX + 0x19c) = *(byte *)(in_ECX + 0x19c) | 4;
            (**(code **)(*piVar2 + 8))();
            w_LeaveCriticalSection();
            return;
          }
          iVar5 = *(int *)(in_ECX + 0x14c) + -1;
          *(int *)(in_ECX + 0x14c) = iVar5;
          while ((iVar5 != 0 && (*(char *)(*(int *)(in_ECX + 0x14c) + 0x16f + in_ECX) == '\0'))) {
            iVar5 = *(int *)(in_ECX + 0x14c) + -1;
            *(int *)(in_ECX + 0x14c) = iVar5;
          }
          iVar5 = *(int *)(in_ECX + 0x148);
          FUN_009a9970();
          piVar2 = (int *)(iVar5 + 0xc);
          *piVar2 = *piVar2 + -0x14;
        }
        else {
          if (param_1 != '\0') goto LAB_009be775;
          iVar5 = FUN_009b0fb0(*(undefined4 *)(iVar5 + -4));
          if (iVar5 != 0) {
            w_InterlockedIncrement();
          }
          iVar1 = *(int *)(in_ECX + 0x148);
          FUN_009a9970();
          *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + -0x14;
          if (iVar5 == 0) break;
          w_InterlockedIncrement();
          if (*(int *)(in_ECX + 0x148) != 0) {
            FUN_009a9b10();
          }
          *(int *)(in_ECX + 0x148) = iVar5;
          FUN_009a9b10();
        }
      } while (*(int *)(*(int *)(in_ECX + 0x148) + 0xc) != *(int *)(*(int *)(in_ECX + 0x148) + 8));
    }
    if (*(int *)(in_ECX + 0x148) != 0) {
      if (*(int *)(in_ECX + 0x148) != 0) {
        FUN_009a9b10();
      }
      *(undefined4 *)(in_ECX + 0x148) = 0;
    }
  }
  *(byte *)(in_ECX + 0x19c) = *(byte *)(in_ECX + 0x19c) | 4;
LAB_009be775:
  w_LeaveCriticalSection();
  return;
}



// 009be810  FUN_009be810

void FUN_009be810(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  
  w_EnterCriticalSection();
  if ((*(char *)(in_ECX + 0xac) < '\0') || ((*(byte *)(in_ECX + 0xad) & 1) != 0)) {
    w_LeaveCriticalSection();
    return;
  }
  FUN_009be600(1);
  iVar2 = (*(int *)(in_ECX + 0x198) << 0x1c) >> 0x1c;
  if (iVar2 == 1) {
    if (param_1 < 0x32) goto LAB_009be857;
  }
  else if (iVar2 != 4) goto LAB_009be857;
  if (*(int *)(in_ECX + 0x194) != 0) {
    piVar1 = (int *)(in_ECX + 0x148);
    piVar3 = (int *)FUN_009a8d50(0x5011,0,piVar1);
    if (piVar3 == (int *)0x0) {
      if (*piVar1 != 0) {
        if (*piVar1 != 0) {
          FUN_009a9b10();
        }
        *piVar1 = 0;
      }
    }
    else {
      iVar2 = FUN_009c7590(0x38,DAT_01106dd8);
      if (iVar2 != 0) {
        iVar2 = FUN_00990310(*(undefined4 *)(in_ECX + 0x80));
        if (iVar2 != 0) {
          piVar3[0x2a] = *(int *)(in_ECX + 0xd0);
          FUN_009a88a0(in_ECX + 0x14c);
          (**(code **)(*piVar3 + 0x14))(*(undefined4 *)(in_ECX + 0x194));
          FUN_009a8ad0(*(undefined4 *)(in_ECX + 0x54),*(byte *)(in_ECX + 0x58) >> 1 & 1,iVar2);
          FUN_009a87f0(in_ECX + 0x110);
          if (((byte)*(undefined4 *)(in_ECX + 0x198) & 0xf) == 1) {
            iVar5 = *(int *)(in_ECX + 400);
            if (param_1 / 2 <= *(int *)(in_ECX + 400)) {
              iVar5 = param_1 / 2;
            }
            uVar4 = FUN_009a9210(param_1 - iVar5);
            FUN_009a8920(in_ECX,iVar5);
          }
          else {
            iVar5 = FUN_009a9210(*(undefined4 *)(in_ECX + 400));
            uVar4 = iVar5 + *(int *)(in_ECX + 0xd4);
            if (uVar4 < 0x400) {
              uVar4 = 0x400;
            }
          }
          (**(code **)(*piVar3 + 0x18))(uVar4,0,0);
          *(int **)(iVar2 + 8) = piVar3;
          *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(in_ECX + 0x38);
          *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(in_ECX + 0x3c);
          *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(in_ECX + 0x40);
          *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(in_ECX + 0x44);
          *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(in_ECX + 0x48);
          *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(in_ECX + 0x4c);
          FUN_00990780(iVar2);
          if ((0x3ff < uVar4) && (*(int *)(in_ECX + 0xd0) != 0)) {
            FUN_009911b0(iVar2);
          }
        }
      }
      (**(code **)(*piVar3 + 8))();
      if (*(int *)(in_ECX + 0x148) != 0) {
        FUN_009a9b10();
      }
      *(undefined4 *)(in_ECX + 0x148) = 0;
      *(byte *)(in_ECX + 0xac) = *(byte *)(in_ECX + 0xac) | 0x10;
    }
    *(undefined4 *)(in_ECX + 0x194) = 0;
    w_LeaveCriticalSection();
    return;
  }
LAB_009be857:
  w_LeaveCriticalSection();
  return;
}



// 009bea50  FUN_009bea50

void FUN_009bea50(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  w_EnterCriticalSection();
  if (*(char *)(in_ECX + 0xac) < '\0') {
    w_LeaveCriticalSection();
    return;
  }
  FUN_009be600(1);
  if ((((byte)*(undefined4 *)(in_ECX + 0x198) & 0xf) != 3) || (*(int *)(in_ECX + 0x194) == 0)) {
    w_LeaveCriticalSection();
    return;
  }
  piVar1 = (int *)(in_ECX + 0x148);
  piVar2 = (int *)FUN_009a8d50(0x5011,0,piVar1);
  if (piVar2 == (int *)0x0) {
    if (*piVar1 != 0) {
      if (*piVar1 != 0) {
        FUN_009a9b10();
      }
      *piVar1 = 0;
    }
    *(undefined4 *)(in_ECX + 0x194) = 0;
    w_LeaveCriticalSection();
    return;
  }
  piVar2[0x2a] = *(int *)(in_ECX + 0xd0);
  FUN_009a88a0(in_ECX + 0x14c);
  (**(code **)(*piVar2 + 0x14))(*(undefined4 *)(in_ECX + 0x194));
  iVar3 = FUN_009c7590(0x38,DAT_01106dd8);
  if ((iVar3 != 0) && (iVar3 = FUN_00990310(*(undefined4 *)(in_ECX + 0x80)), iVar3 != 0)) {
    FUN_009a8a40(*(undefined4 *)(in_ECX + 0x50),*(byte *)(in_ECX + 0x58) & 1,iVar3);
    FUN_009a8ad0(*(undefined4 *)(in_ECX + 0x54),*(byte *)(in_ECX + 0x58) >> 1 & 1,iVar3);
    FUN_009a87f0(in_ECX + 0x110);
    if ((*(byte *)(in_ECX + 0xad) & 2) != 0) {
      FUN_009a8970();
    }
    FUN_009a8940(*(undefined4 *)(in_ECX + 0x5c));
    *(int **)(iVar3 + 8) = piVar2;
    *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(in_ECX + 0x38);
    *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(in_ECX + 0x3c);
    *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(in_ECX + 0x40);
    *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(in_ECX + 0x44);
    *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(in_ECX + 0x48);
    *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(in_ECX + 0x4c);
    FUN_00990780(iVar3);
  }
  (**(code **)(*piVar2 + 8))();
  if (*piVar1 != 0) {
    FUN_009a9b10();
  }
  *piVar1 = 0;
  *(byte *)(in_ECX + 0xac) = *(byte *)(in_ECX + 0xac) | 0x10;
  *(undefined4 *)(in_ECX + 0x194) = 0;
  w_LeaveCriticalSection();
  return;
}



// 009bec10  FUN_009bec10

undefined4 FUN_009bec10(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  w_EnterCriticalSection();
  *(undefined4 *)(in_ECX + 0x18c) = 0;
  *(byte *)(in_ECX + 0x194) = *(byte *)(in_ECX + 0x194) | 4;
  if (*(int *)(in_ECX + 0x140) != 0) {
    if (*(int *)(in_ECX + 0x140) != 0) {
      FUN_009a9b10();
    }
    *(undefined4 *)(in_ECX + 0x140) = 0;
  }
  uVar1 = FUN_009bc1f0(param_1,param_2);
  w_LeaveCriticalSection();
  return uVar1;
}



// 009bec80  FUN_009bec80

void FUN_009bec80(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  int *unaff_EBX;
  
  *in_ECX = &PTR_FUN_00f646a4;
  in_ECX[1] = &PTR_LAB_00f646a0;
  in_ECX[2] = &PTR_FUN_00f64698;
  w_EnterCriticalSection();
  FUN_009bb810();
  FUN_009be600(0);
  if ((in_ECX[0x65] == 0) && (DAT_0195ae30 != 0)) {
    FUN_009902b0(in_ECX);
  }
  if ((in_ECX[0x65] != 0) && ((*(byte *)(in_ECX + 0x2b) & 0x20) == 0)) {
    piVar2 = (int *)FUN_0098ca80(in_ECX[0x65]);
    piVar1 = in_ECX + 0x52;
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)FUN_009a8d50(0x5011,0,piVar1);
      if (piVar3 == (int *)0x0) {
        if (*piVar1 != 0) {
          if (*piVar1 != 0) {
            FUN_009a9b10();
          }
          *piVar1 = 0;
        }
      }
      else {
        if (*piVar1 != 0) {
          FUN_009a9b10();
        }
        *piVar1 = 0;
        piVar3[0x2a] = in_ECX[0x34];
        FUN_009a88a0(in_ECX + 0x53);
        (**(code **)(*piVar3 + 0x14))(piVar2[3]);
        iVar4 = FUN_009c7590(0x38,DAT_01106dd8);
        if (iVar4 != 0) {
          iVar4 = FUN_00990310(in_ECX[0x20]);
          if (iVar4 != 0) {
            FUN_009a8a40(in_ECX[0x14],*(byte *)(in_ECX + 0x16) & 1,iVar4);
            FUN_009a8ad0(in_ECX[0x15],*(byte *)(in_ECX + 0x16) >> 1 & 1,iVar4);
            FUN_009a87f0(in_ECX + 0x44);
            if ((*(byte *)(in_ECX + 0x2b) & 0x40) != 0) {
              FUN_009a8900(*(byte *)(in_ECX + 0x67) & 1);
              (**(code **)(*piVar3 + 0x18))(0x400,0,0);
            }
            iVar5 = (int)(in_ECX[0x66] << 0x1c) >> 0x1c;
            if (iVar5 == 2) {
              iVar5 = *piVar3;
              uVar6 = FUN_009a9210(in_ECX[100],0,0);
              (**(code **)(iVar5 + 0x18))(uVar6);
            }
            else if (iVar5 == 3) {
              FUN_009a8940(in_ECX[0x17]);
            }
            *(int **)(iVar4 + 8) = piVar3;
            *(undefined4 *)(iVar4 + 0x18) = in_ECX[0xe];
            *(undefined4 *)(iVar4 + 0x1c) = in_ECX[0xf];
            *(undefined4 *)(iVar4 + 0x20) = in_ECX[0x10];
            *(undefined4 *)(iVar4 + 0x24) = in_ECX[0x11];
            *(undefined4 *)(iVar4 + 0x28) = in_ECX[0x12];
            *(undefined4 *)(iVar4 + 0x2c) = in_ECX[0x13];
            FUN_00990780(iVar4);
            if (((in_ECX[100] != 0) && (in_ECX[0x34] != 0)) && (in_ECX[0x15] == 0)) {
              FUN_009911b0(iVar4);
            }
          }
          piVar2 = unaff_EBX;
        }
        (**(code **)(*piVar3 + 8))();
      }
      if ((*(byte *)(in_ECX + 0x2b) & 8) != 0) {
        *(byte *)(in_ECX + 0x2b) = *(byte *)(in_ECX + 0x2b) | 0x10;
      }
      (**(code **)(*piVar2 + 8))();
      goto LAB_009beefb;
    }
  }
  iVar4 = in_ECX[0x52];
  if (iVar4 != 0) {
    if (iVar4 != 0) {
      FUN_009a9b10();
    }
    in_ECX[0x52] = 0;
  }
LAB_009beefb:
  if (((*(byte *)(in_ECX + 0x2b) & 8) != 0) && ((*(byte *)(in_ECX + 0x2b) & 0x10) != 0)) {
    w_EnterCriticalSection();
    FUN_009bb8e0(7);
    w_LeaveCriticalSection();
    *(byte *)(in_ECX + 0x2b) = *(byte *)(in_ECX + 0x2b) & 0xf7;
  }
  w_LeaveCriticalSection();
  if (in_ECX[0x52] != 0) {
    FUN_009a9b10();
    in_ECX[0x52] = 0;
  }
  FUN_009bde20();
  return;
}



// 009bf100  FUN_009bf100

undefined4 FUN_009bf100(undefined4 param_1,undefined1 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  w_EnterCriticalSection();
  if (*(int *)(in_ECX + 0x140) != 0) {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x140) + 8);
    param_3[2] = *(undefined4 *)(iVar1 + 8);
    if (((((*(byte *)((int)param_3 + 10) & 1) != 0) && (iVar1 = *(int *)(iVar1 + 4), iVar1 != 0)) &&
        (*(short *)(iVar1 + 6) == 0)) && (*(char *)(iVar1 + 4) != '\0')) {
      *(short *)(param_3 + 2) = *(short *)(param_3 + 2) + 1;
    }
    if (*(int *)(in_ECX + 0x140) != 0) {
      FUN_009a9b10();
    }
    *(undefined4 *)(in_ECX + 0x140) = 0;
  }
  iVar1 = FUN_009a99e0();
  if (*(int *)(in_ECX + 0x140) != 0) {
    FUN_009a9b10();
  }
  *(int *)(in_ECX + 0x140) = iVar1;
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_00995280();
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_3;
      puVar2[1] = param_3[1];
      puVar2[2] = param_3[2];
      puVar2[3] = param_3[3];
      puVar2[4] = param_3[4];
    }
  }
  *(undefined4 *)(in_ECX + 0x144) = 0;
  *(undefined1 *)(*(int *)(in_ECX + 0x144) + 0x168 + in_ECX) = 1;
  *(undefined1 *)(*(int *)(in_ECX + 0x144) + 0x148 + in_ECX) = param_2;
  *(int *)(in_ECX + 0x144) = *(int *)(in_ECX + 0x144) + 1;
  *(undefined4 *)(in_ECX + 0x18c) = param_1;
  *(byte *)(in_ECX + 0x194) = *(byte *)(in_ECX + 0x194) | 4;
  *(uint *)(in_ECX + 400) = *(uint *)(in_ECX + 400) & 0xfffffff0;
  FUN_009bc1f0(1,0);
  w_LeaveCriticalSection();
  return 1;
}



// 009bf220  FUN_009bf220

void FUN_009bf220(byte param_1)

{
  FUN_009bec80();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009bf290  FUN_009bf290

void FUN_009bf290(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x48) = param_1;
  *(undefined4 *)(in_ECX + 4) = 2;
  return;
}



// 009bf2b0  FUN_009bf2b0

void FUN_009bf2b0(int param_1)

{
  float fVar1;
  int in_ECX;
  int iVar2;
  
  param_1 = param_1 - *(int *)(in_ECX + 0x48);
  iVar2 = *(int *)(in_ECX + 0x34) + param_1;
  fVar1 = (float)iVar2;
  *(int *)(in_ECX + 0x34) = iVar2;
  *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + param_1;
  if (iVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(undefined4 *)(in_ECX + 4) = 1;
  *(float *)(in_ECX + 0x44) = -(fVar1 * *(float *)(in_ECX + 0x40));
  return;
}



// 009bf300  FUN_009bf300

bool FUN_009bf300(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 4) == 0;
}



// 009bf350  FUN_009bf350

void FUN_009bf350(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 *puVar2;
  
  puVar2 = *(undefined1 **)(in_ECX + 0xc);
  if ((puVar2 != (undefined1 *)0x0) && (uVar1 = 0, *(short *)(in_ECX + 0x16) != 0)) {
    do {
      *puVar2 = 0;
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar1 < *(ushort *)(in_ECX + 0x16));
  }
  return;
}



// 009bf3a0  FUN_009bf3a0

void FUN_009bf3a0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 100) = param_1;
  return;
}



// 009bf3b0  FUN_009bf3b0

void FUN_009bf3b0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x68) = param_1;
  return;
}



// 009bf3c0  FUN_009bf3c0

void FUN_009bf3c0(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x21) = param_1;
  return;
}



// 009bf400  FUN_009bf400

void FUN_009bf400(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f646d0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined2 *)((int)in_ECX + 0x16) = 0;
  in_ECX[7] = 0;
  *(undefined1 *)(in_ECX + 8) = 0;
  *(undefined1 *)((int)in_ECX + 0x21) = 0;
  *(undefined1 *)((int)in_ECX + 0x22) = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)((int)in_ECX + 0x31) = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x19] = 0xffffffff;
  in_ECX[0x1a] = 0;
  return;
}



// 009bf460  FUN_009bf460

undefined4 FUN_009bf460(void)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  char *pcVar5;
  uint uVar6;
  
  pcVar5 = *(char **)(in_ECX + 0xc);
  bVar1 = true;
  if (*(short *)(in_ECX + 0x16) != 0) {
    uVar6 = (uint)*(ushort *)(in_ECX + 0x16);
    pcVar2 = pcVar5;
    do {
      if ((bVar1) && (*pcVar2 != '\0')) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      pcVar2 = pcVar2 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    if (bVar1 == false) goto LAB_009bf4ad;
  }
  if ((pcVar5 != (char *)0x0) && (uVar6 = 0, *(short *)(in_ECX + 0x16) != 0)) {
    do {
      *pcVar5 = '\0';
      uVar6 = uVar6 + 1;
      pcVar5 = pcVar5 + 1;
    } while (uVar6 < *(ushort *)(in_ECX + 0x16));
  }
LAB_009bf4ad:
  iVar3 = rand();
  iVar4 = iVar3 / (int)(uint)*(ushort *)(in_ECX + 0x16);
  uVar6 = iVar3 % (int)(uint)*(ushort *)(in_ECX + 0x16);
  *(short *)(in_ECX + 0x14) = (short)uVar6;
  if ((*(byte *)(in_ECX + 0x1c) & 2) != 0) {
    iVar4 = *(int *)(in_ECX + 8) + (uVar6 & 0xffff) * 8;
    *(int *)(in_ECX + 0x10) = iVar4;
  }
  if (*(int *)(in_ECX + 0xc) != 0) {
    *(undefined1 *)((uVar6 & 0xffff) + *(int *)(in_ECX + 0xc)) = 1;
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),bVar1);
}



// 009bf4f0  FUN_009bf4f0

void FUN_009bf4f0(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x28);
  if (iVar1 != *(int *)(in_ECX + 0x2c)) {
    do {
      FUN_009c6640(*(undefined4 *)(in_ECX + 0x4c),*(undefined4 *)(in_ECX + 0x50),
                   *(undefined4 *)(in_ECX + 0x54));
      iVar1 = iVar1 + 4;
    } while (iVar1 != *(int *)(in_ECX + 0x2c));
  }
  return;
}



// 009bf530  FUN_009bf530

undefined4 FUN_009bf530(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// 009bf5a0  FUN_009bf5a0

void FUN_009bf5a0(void)

{
  void *pvVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  pvVar1 = *(void **)(in_ECX + 0x28);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0x2c) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (((*(byte *)(in_ECX + 0x1c) & 2) != 0) && (*(void **)(in_ECX + 0xc) != (void *)0x0)) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0xc));
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  return;
}



// 009bf5f0  FUN_009bf5f0

undefined4 FUN_009bf5f0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x10);
  uVar5 = 2;
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(in_ECX + 0x20) = 1;
    uVar5 = 0x25;
    if (0 < piVar1[1]) {
      *(undefined2 *)(in_ECX + 0x18) = 0;
      puVar2 = (undefined4 *)*piVar1;
      *(undefined2 *)(in_ECX + 0x18) = 1;
      *(undefined4 *)(in_ECX + 0x4c) = *puVar2;
      *(undefined4 *)(in_ECX + 0x50) = puVar2[1];
      *(undefined4 *)(in_ECX + 0x54) = puVar2[2];
      iVar6 = (puVar2[3] + 0x14) / 0x15;
      if (iVar6 == 0) {
        iVar6 = 1;
      }
      *(int *)(in_ECX + 0x3c) = iVar6;
      if (piVar1[1] < 2) {
        *(undefined4 *)(in_ECX + 0x58) = 0;
        *(undefined4 *)(in_ECX + 0x5c) = 0;
        *(undefined4 *)(in_ECX + 0x60) = 0;
      }
      else {
        iVar6 = *piVar1;
        *(float *)(in_ECX + 0x58) = *(float *)(iVar6 + 0x10) - *(float *)(in_ECX + 0x4c);
        *(float *)(in_ECX + 0x5c) = *(float *)(iVar6 + 0x14) - *(float *)(in_ECX + 0x50);
        *(float *)(in_ECX + 0x60) = *(float *)(iVar6 + 0x18) - *(float *)(in_ECX + 0x54);
      }
      FUN_009bf4f0();
      iVar6 = *(int *)(in_ECX + 0x3c);
      fVar3 = (float)iVar6;
      *(int *)(in_ECX + 0x34) = param_1;
      *(int *)(in_ECX + 0x38) = iVar6 + param_1;
      if (iVar6 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      *(float *)(in_ECX + 0x40) = 1.0 / fVar3;
      fVar4 = (float)param_1;
      if (param_1 < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      *(float *)(in_ECX + 0x44) = -(fVar4 * (1.0 / fVar3));
      *(undefined4 *)(in_ECX + 4) = 1;
      FUN_0098ed90(*(undefined4 *)(in_ECX + 0x68),*(undefined4 *)(in_ECX + 100),1,
                   *(undefined2 *)(in_ECX + 0x14));
      uVar5 = 1;
    }
  }
  return uVar5;
}



// 009bf700  FUN_009bf700

undefined4
FUN_009bf700(int param_1,ulong param_2,uint param_3,undefined1 param_4,undefined1 param_5,
            ushort *param_6)

{
  ushort uVar1;
  undefined4 uVar2;
  void *pvVar3;
  int in_ECX;
  
  uVar2 = 2;
  if (*(int *)(in_ECX + 4) == 0) {
    *(undefined1 *)(in_ECX + 0x21) = param_4;
    *(int *)(in_ECX + 8) = param_1;
    *(short *)(in_ECX + 0x16) = (short)param_2;
    *(uint *)(in_ECX + 0x1c) = param_3;
    *(undefined1 *)(in_ECX + 0x22) = param_5;
    if (*(int *)(param_6 + 2) != 0) {
      *(int *)(in_ECX + 0xc) = *(int *)(param_6 + 2);
      uVar1 = *param_6;
      *(ushort *)(in_ECX + 0x14) = uVar1;
      *(uint *)(in_ECX + 0x10) = param_1 + (uint)uVar1 * 8;
      return 1;
    }
    *(undefined2 *)(in_ECX + 0x14) = 0;
    *(int *)(in_ECX + 0x10) = param_1;
    pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,param_2);
    *(void **)(in_ECX + 0xc) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      return 2;
    }
    FUN_009bf350();
    if ((param_3 & 1) != 0) {
      FUN_009bf460();
    }
    uVar2 = 1;
  }
  return uVar2;
}



// 009bf7b0  FUN_009bf7b0

undefined4 FUN_009bf7b0(void)

{
  uint uVar1;
  char cVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    uVar1 = *(uint *)(in_ECX + 0x1c);
    if ((uVar1 & 1) == 0) {
      cVar2 = '\0';
      *(short *)(in_ECX + 0x14) = *(short *)(in_ECX + 0x14) + 1;
      if (*(ushort *)(in_ECX + 0x14) < *(ushort *)(in_ECX + 0x16)) {
        if ((uVar1 & 2) != 0) {
          *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 8;
        }
      }
      else {
        if ((uVar1 & 2) != 0) {
          *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 8);
        }
        *(undefined2 *)(in_ECX + 0x14) = 0;
        cVar2 = '\x01';
      }
    }
    else {
      cVar2 = FUN_009bf460();
    }
    if (((*(byte *)(in_ECX + 0x1c) & 2) != 0) &&
       ((cVar2 == '\0' || (*(char *)(in_ECX + 0x21) != '\0')))) {
      *(undefined2 *)(in_ECX + 0x18) = 0;
      return 1;
    }
  }
  return 0x11;
}



// 009bf830  FUN_009bf830

void FUN_009bf830(void)

{
  float fVar1;
  ushort uVar2;
  int *piVar3;
  float fVar4;
  bool bVar5;
  undefined4 *puVar6;
  int iVar7;
  float *pfVar8;
  int in_ECX;
  
  uVar2 = *(ushort *)(in_ECX + 0x18);
  piVar3 = *(int **)(in_ECX + 0x10);
  if ((int)(uint)uVar2 < piVar3[1]) {
    puVar6 = (undefined4 *)((uint)uVar2 * 0x10 + *piVar3);
    *(ushort *)(in_ECX + 0x18) = uVar2 + 1;
    *(undefined4 *)(in_ECX + 0x4c) = *puVar6;
    *(undefined4 *)(in_ECX + 0x50) = puVar6[1];
    *(undefined4 *)(in_ECX + 0x54) = puVar6[2];
    iVar7 = (puVar6[3] + 0x14) / 0x15;
    if (iVar7 == 0) {
      iVar7 = 1;
    }
    *(int *)(in_ECX + 0x3c) = iVar7;
  }
  bVar5 = false;
  if (piVar3[1] <= (int)(uint)*(ushort *)(in_ECX + 0x18)) {
    iVar7 = FUN_009bf7b0();
    if (iVar7 != 1) {
      *(undefined4 *)(in_ECX + 4) = 0;
      return;
    }
    bVar5 = true;
  }
  iVar7 = *(int *)(in_ECX + 0x3c);
  pfVar8 = (float *)((uint)*(ushort *)(in_ECX + 0x18) * 0x10 + **(int **)(in_ECX + 0x10));
  *(float *)(in_ECX + 0x58) = *pfVar8 - *(float *)(in_ECX + 0x4c);
  *(float *)(in_ECX + 0x5c) = pfVar8[1] - *(float *)(in_ECX + 0x50);
  fVar1 = pfVar8[2];
  *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x38);
  *(float *)(in_ECX + 0x60) = fVar1 - *(float *)(in_ECX + 0x54);
  *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + iVar7;
  fVar1 = (float)iVar7;
  if (iVar7 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x40) = 1.0 / fVar1;
  fVar4 = (float)*(int *)(in_ECX + 0x34);
  if (*(int *)(in_ECX + 0x34) < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x44) = -(fVar4 * (1.0 / fVar1));
  if (bVar5) {
    FUN_0098ed90(*(undefined4 *)(in_ECX + 0x68),*(undefined4 *)(in_ECX + 100),1,
                 *(undefined2 *)(in_ECX + 0x14));
  }
  return;
}



// 009bf940  FUN_009bf940

void FUN_009bf940(uint param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  int iVar8;
  
  fVar7 = (float)(int)param_1;
  if ((int)param_1 < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar7 = fVar7 * *(float *)(in_ECX + 0x40) + *(float *)(in_ECX + 0x44);
  if (fVar7 < 1.0) {
    if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
  }
  else {
    fVar7 = 1.0;
  }
  iVar8 = *(int *)(in_ECX + 0x28);
  fVar1 = *(float *)(in_ECX + 0x58);
  fVar2 = *(float *)(in_ECX + 0x4c);
  fVar3 = *(float *)(in_ECX + 0x5c);
  fVar4 = *(float *)(in_ECX + 0x50);
  fVar5 = *(float *)(in_ECX + 0x60);
  fVar6 = *(float *)(in_ECX + 0x54);
  if (iVar8 != *(int *)(in_ECX + 0x2c)) {
    do {
      FUN_009c6640(fVar7 * fVar1 + fVar2,fVar7 * fVar3 + fVar4,fVar7 * fVar5 + fVar6);
      iVar8 = iVar8 + 4;
    } while (iVar8 != *(int *)(in_ECX + 0x2c));
  }
  if (*(uint *)(in_ECX + 0x38) <= param_1) {
    FUN_009bf830();
  }
  return;
}



// 009bfa20  FUN_009bfa20

void FUN_009bfa20(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f646d4;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  *(undefined1 *)((int)in_ECX + 0x39) = 0;
  *(undefined1 *)((int)in_ECX + 0x3a) = 0;
  in_ECX[5] = 0;
  in_ECX[0xd] = 0;
  *(byte *)(in_ECX + 0xe) = *(byte *)(in_ECX + 0xe) & 0xfc;
  in_ECX[8] = 0;
  return;
}



// 009bfa60  FUN_009bfa60

undefined1 FUN_009bfa60(float param_1)

{
  float fVar1;
  uint uVar2;
  int in_ECX;
  undefined1 uVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 local_4;
  
  uVar3 = 0;
  local_4 = 0;
  if (*(float *)(in_ECX + 0x1c) != 0.0) {
    fVar1 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    param_1 = (fVar1 - *(float *)(in_ECX + 0x18)) / *(float *)(in_ECX + 0x1c);
    *(float *)(in_ECX + 0x20) = param_1;
    if (param_1 < 1.0) {
      if ((*(byte *)(in_ECX + 0x38) & 1) == 0) {
        fVar5 = (float10)FUN_009a63d0(param_1,*(undefined4 *)(in_ECX + 8),
                                      *(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 4));
      }
      else {
        fVar5 = (float10)FUN_009a6910(param_1,*(undefined4 *)(in_ECX + 8),
                                      *(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 4));
      }
      goto LAB_009bfb0a;
    }
  }
  fVar5 = (float10)*(float *)(in_ECX + 0xc);
  uVar3 = 1;
  local_4 = 1;
  if ((*(byte *)(in_ECX + 0x38) & 1) != 0) {
    fVar5 = (float10)FUN_009a6820(*(undefined4 *)(in_ECX + 0xc));
  }
LAB_009bfb0a:
  *(float *)(in_ECX + 0x10) = (float)fVar5;
  *(byte *)(in_ECX + 0x38) = *(byte *)(in_ECX + 0x38) | 2;
  switch(*(uint *)(in_ECX + 0x14) & 0xffff) {
  case 1:
    param_1 = (float)fVar5;
    break;
  case 2:
    param_1 = (float)FUN_009899f6();
    break;
  default:
    break;
  case 4:
  case 8:
    uVar2 = FUN_009899f6();
    param_1 = (float)(uVar2 & 0xffff);
    break;
  case 0x10:
    uVar2 = FUN_009899f6();
    param_1 = (float)(uVar2 & 0xff);
  }
  puVar4 = *(undefined4 **)(in_ECX + 0x2c);
  if (puVar4 != *(undefined4 **)(in_ECX + 0x30)) {
    do {
      (*(code *)**(undefined4 **)*puVar4)(*(undefined4 *)(in_ECX + 0x14),param_1,local_4);
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(in_ECX + 0x30));
  }
  return uVar3;
}



// 009bfbf0  FUN_009bfbf0

void FUN_009bfbf0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(in_ECX + 0x2c);
  *(undefined1 *)(in_ECX + 0x39) = 0;
  *(undefined1 *)(in_ECX + 0x3a) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(byte *)(in_ECX + 0x38) = *(byte *)(in_ECX + 0x38) & 0xfc;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  return;
}



// 009bfc20  FUN_009bfc20

undefined4 FUN_009bfc20(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// 009bfc60  FUN_009bfc60

undefined4 FUN_009bfc60(void)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 0x2c);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0x30) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined4 *)(in_ECX + 0x30) = 0;
    *(undefined4 *)(in_ECX + 0x28) = 0;
  }
  return 1;
}



// 009bfca0  FUN_009bfca0

undefined4 FUN_009bfca0(int *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  int in_ECX;
  uint uVar7;
  undefined4 local_4;
  
  *(int *)(in_ECX + 0x14) = param_1[1];
  *(int *)(in_ECX + 4) = param_1[5];
  *(byte *)(in_ECX + 0x38) =
       *(byte *)(in_ECX + 0x38) ^ (*(byte *)(param_1 + 6) ^ *(byte *)(in_ECX + 0x38)) & 1;
  local_4 = 1;
  switch(param_1[1] & 0xffff) {
  case 1:
    iVar3 = param_1[2];
    *(int *)(in_ECX + 8) = iVar3;
    *(int *)(in_ECX + 0x10) = iVar3;
    *(int *)(in_ECX + 0xc) = param_1[3];
    break;
  case 2:
    iVar3 = param_1[2];
    *(float *)(in_ECX + 8) = (float)iVar3;
    *(float *)(in_ECX + 0x10) = (float)iVar3;
    *(float *)(in_ECX + 0xc) = (float)param_1[3];
    break;
  default:
    local_4 = 2;
    break;
  case 4:
    uVar2 = *(ushort *)(param_1 + 2);
    *(float *)(in_ECX + 8) = (float)uVar2;
    *(float *)(in_ECX + 0x10) = (float)uVar2;
    *(float *)(in_ECX + 0xc) = (float)*(ushort *)(param_1 + 3);
    break;
  case 8:
    iVar3 = param_1[2];
    *(float *)(in_ECX + 8) = (float)(int)(short)iVar3;
    *(float *)(in_ECX + 0x10) = (float)(int)(short)iVar3;
    *(float *)(in_ECX + 0xc) = (float)(int)(short)param_1[3];
    break;
  case 0x10:
    bVar1 = *(byte *)(param_1 + 2);
    *(float *)(in_ECX + 8) = (float)bVar1;
    *(float *)(in_ECX + 0x10) = (float)bVar1;
    *(float *)(in_ECX + 0xc) = (float)*(byte *)(param_1 + 3);
  }
  fVar4 = (float)param_2;
  if (param_2 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x18) = fVar4;
  iVar3 = (param_1[4] + 0x14) / 0x15;
  fVar4 = (float)iVar3;
  if (iVar3 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x1c) = fVar4;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  iVar3 = *param_1;
  for (piVar6 = *(int **)(in_ECX + 0x2c); (piVar6 != *(int **)(in_ECX + 0x30) && (*piVar6 != iVar3))
      ; piVar6 = piVar6 + 1) {
  }
  if (((uint)piVar6 & (piVar6 == *(int **)(in_ECX + 0x30)) - 1) != 0) {
    return local_4;
  }
  uVar7 = *(int *)(in_ECX + 0x30) - *(int *)(in_ECX + 0x2c) >> 2;
  if ((uVar7 < *(uint *)(in_ECX + 0x28)) ||
     ((cVar5 = FUN_0099f7a0(8), cVar5 != '\0' && (uVar7 < *(uint *)(in_ECX + 0x28))))) {
    piVar6 = *(int **)(in_ECX + 0x30);
    *(int **)(in_ECX + 0x30) = piVar6 + 1;
    if (piVar6 != (int *)0x0) {
      *piVar6 = iVar3;
      *(char *)(in_ECX + 0x39) = *(char *)(in_ECX + 0x39) + '\x01';
      return local_4;
    }
  }
  return 2;
}



// 009bff00  FUN_009bff00

undefined4 FUN_009bff00(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 1;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar1 = FUN_009b81e0(param_1);
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  return uVar1;
}



// 009bff70  FUN_009bff70

undefined4 FUN_009bff70(int param_1)

{
  void *pvVar1;
  int *in_ECX;
  
  if (param_1 != 0) {
    pvVar1 = AK::MemoryMgr::Malloc(DAT_01106dd8,param_1 * 0x18);
    in_ECX[1] = (int)pvVar1;
    in_ECX[2] = (int)pvVar1;
    if (pvVar1 == (void *)0x0) {
      return 2;
    }
    *in_ECX = param_1;
  }
  return 1;
}



// 009c0060  FUN_009c0060

void FUN_009c0060(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x14);
  if (iVar2 != *(int *)(in_ECX + 0x18)) {
    do {
      piVar1 = *(int **)(iVar2 + 8);
      if ((piVar1 != (int *)0x0) && ((short)piVar1[6] != 0)) {
        (**(code **)(*piVar1 + 0x40))();
      }
      iVar2 = iVar2 + 0x18;
    } while (iVar2 != *(int *)(in_ECX + 0x18));
  }
  return;
}



// 009c00c0  FUN_009c00c0

void FUN_009c00c0(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x14);
  if (iVar2 != *(int *)(in_ECX + 0x18)) {
    do {
      piVar1 = *(int **)(iVar2 + 8);
      if ((piVar1 != (int *)0x0) && ((short)piVar1[6] != 0)) {
        (**(code **)(*piVar1 + 0x30))(param_1);
      }
      iVar2 = iVar2 + 0x18;
    } while (iVar2 != *(int *)(in_ECX + 0x18));
  }
  return;
}



// 009c0100  FUN_009c0100

uint FUN_009c0100(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x14);
  while( true ) {
    if (uVar1 == *(uint *)(in_ECX + 0x18)) {
      return uVar1 & 0xffffff00;
    }
    if ((*(int *)(uVar1 + 8) != 0) && (*(short *)(*(int *)(uVar1 + 8) + 0x18) != 0)) break;
    uVar1 = uVar1 + 0x18;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}



// 009c0130  FUN_009c0130

undefined4 FUN_009c0130(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  
  piVar7 = param_1;
  iVar1 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  if (iVar1 != 0) {
    param_1 = (int *)iVar1;
    do {
      *piVar7 = *piVar7 + 4;
      *param_2 = *param_2 + -4;
      uVar2 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      uVar3 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      uVar4 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      uVar5 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      iVar1 = *(int *)*piVar7;
      *piVar7 = (int)((int *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      iVar6 = *piVar7;
      *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) | 1 << ((byte)uVar3 & 0x1f);
      FUN_009a5a20(in_ECX,uVar2,uVar3,uVar4,uVar5,iVar6,iVar1,0,3);
      *piVar7 = *piVar7 + iVar1 * 0xc;
      param_1 = (int *)((int)param_1 + -1);
      *param_2 = *param_2 + iVar1 * -0xc;
    } while (param_1 != (int *)0x0);
  }
  return 1;
}



// 009c0220  FUN_009c0220

int FUN_009c0220(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar1 = *(int *)(in_ECX + 0x24);
  iVar2 = 1;
  if (iVar1 != param_1) {
    if (iVar1 != 0) {
      FUN_009a4630(in_ECX,iVar1);
    }
    *(int *)(in_ECX + 0x24) = param_1;
    if (param_1 != 0) {
      iVar2 = FUN_009a4610(in_ECX,param_1);
      if (iVar2 != 1) {
        *(undefined4 *)(in_ECX + 0x24) = 0;
      }
    }
    FUN_009c0060();
  }
  return iVar2;
}



// 009c02a0  FUN_009c02a0

void FUN_009c02a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 local_8 [4];
  uint local_4;
  
  if (*(int *)(in_ECX + 0x18) != *(int *)(in_ECX + 0x14)) {
    iVar4 = *(int *)(in_ECX + 0x14);
    local_4 = (uint)(param_1 == 0) | local_4 & 0xfffffffc;
    if (iVar4 != *(int *)(in_ECX + 0x18)) {
      do {
        piVar1 = *(int **)(iVar4 + 8);
        if ((piVar1 != (int *)0x0) && ((short)piVar1[6] != 0)) {
          iVar2 = *piVar1;
          uVar7 = 1;
          puVar6 = local_8;
          iVar5 = param_1;
          uVar3 = FUN_009a2070(param_2);
          (**(code **)(iVar2 + 0x34))(uVar3,iVar5,puVar6,uVar7);
        }
        iVar4 = iVar4 + 0x18;
      } while (iVar4 != *(int *)(in_ECX + 0x18));
    }
  }
  return;
}



// 009c0340  FUN_009c0340

undefined4 FUN_009c0340(undefined4 param_1)

{
  undefined4 *in_ECX;
  undefined4 uVar1;
  
  uVar1 = 1;
  if (in_ECX[1] != 0) {
    uVar1 = FUN_009b81e0(param_1);
    in_ECX[1] = 0;
  }
  in_ECX[1] = 0;
  *in_ECX = 0;
  if ((void *)in_ECX[2] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[2]);
    in_ECX[2] = 0;
  }
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  return uVar1;
}



// 009c03c0  FUN_009c03c0

void FUN_009c03c0(PRTL_CRITICAL_SECTION_DEBUG param_1)

{
  LPCRITICAL_SECTION in_ECX;
  uint uVar1;
  
  EnterCriticalSection(in_ECX);
  uVar1 = (uint)(param_1->ProcessLocksList).Blink % 0x1f;
  (param_1->ProcessLocksList).Flink = (_LIST_ENTRY *)(&in_ECX[1].DebugInfo)[uVar1];
  (&in_ECX[1].DebugInfo)[uVar1] = param_1;
  in_ECX[6].LockCount = in_ECX[6].LockCount + 1;
  LeaveCriticalSection(in_ECX);
  return;
}



// 009c0480  FUN_009c0480

undefined4 FUN_009c0480(int param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *in_ECX;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *in_ECX + param_1;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,iVar5 * 0x18);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  iVar1 = (in_ECX[2] - in_ECX[1]) / 0x18;
  if (in_ECX[1] != 0) {
    if (iVar1 != 0) {
      puVar3 = (undefined4 *)((int)pvVar2 + 0x14);
      param_1 = iVar1;
      do {
        if (puVar3 != (undefined4 *)0x14) {
          puVar3[-4] = 0;
          puVar3[-3] = 0;
          puVar3[-2] = 0;
          puVar3[-1] = 0;
          *puVar3 = 0;
        }
        puVar4 = (undefined4 *)(in_ECX[1] + (-0x14 - (int)pvVar2) + (int)puVar3);
        puVar3[-5] = *puVar4;
        puVar3[-4] = puVar4[1];
        puVar3[-3] = puVar4[2];
        puVar3[-2] = puVar4[3];
        puVar3[-1] = puVar4[4];
        *puVar3 = puVar4[5];
        puVar3 = puVar3 + 6;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  pvVar2 = (void *)((int)pvVar2 + iVar1 * 0x18);
  in_ECX[2] = (int)pvVar2;
  *in_ECX = iVar5;
  return CONCAT31((int3)((uint)pvVar2 >> 8),1);
}



// 009c0660  FUN_009c0660

void FUN_009c0660(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = 0;
  local_c = 0;
  local_4 = param_1;
  local_10 = param_2;
  local_8 = param_3;
  FUN_009c00c0(&local_14);
  return;
}



// 009c06a0  FUN_009c06a0

void FUN_009c06a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_1;
  local_10 = param_2;
  local_14 = 1;
  local_c = 0;
  local_8 = param_3;
  FUN_009c00c0(&local_14);
  return;
}



// 009c06e0  FUN_009c06e0

void FUN_009c06e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_1;
  local_10 = param_2;
  local_14 = 2;
  local_c = 0;
  local_8 = param_3;
  FUN_009c00c0(&local_14);
  return;
}



// 009c0720  FUN_009c0720

void FUN_009c0720(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_1;
  local_10 = param_2;
  local_14 = 3;
  local_c = 0;
  local_8 = param_3;
  FUN_009c00c0(&local_14);
  return;
}



// 009c07a0  FUN_009c07a0

void FUN_009c07a0(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 8) + -0x18);
  if (puVar3 < puVar1) {
    uVar2 = ((uint)((int)puVar1 + (-1 - (int)puVar3)) / 0x18 + 1) * 0x18 >> 2;
    puVar1 = puVar3 + 6;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x18;
  *param_1 = *param_2;
  return;
}



// 009c07f0  FUN_009c07f0

undefined4 FUN_009c07f0(void)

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



// 009c0830  FUN_009c0830

void FUN_009c0830(undefined4 param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  FUN_009a7fb0(param_1);
  LeaveCriticalSection(in_ECX);
  return;
}



// 009c0860  FUN_009c0860

uint FUN_009c0860(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0x18;
  if (*in_ECX <= uVar1) {
    cVar2 = FUN_009c0480(2);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  if (uVar1 != 0) {
    *(undefined4 *)(uVar1 + 4) = 0;
    *(undefined4 *)(uVar1 + 8) = 0;
    *(undefined4 *)(uVar1 + 0xc) = 0;
    *(undefined4 *)(uVar1 + 0x10) = 0;
    *(undefined4 *)(uVar1 + 0x14) = 0;
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0x18;
  return uVar1;
}



// 009c08c0  FUN_009c08c0

void FUN_009c08c0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  int iVar2;
  int *piVar3;
  
  *in_ECX = &PTR_FUN_00f646d8;
  if (DAT_0195ae4c != 0) {
    in_ECX[7] = 0;
    FUN_009a53e0(in_ECX);
    if (in_ECX[9] != 0) {
      FUN_009a4630(in_ECX,in_ECX[9]);
    }
  }
  iVar2 = in_ECX[5];
  if (iVar2 != in_ECX[6]) {
    piVar3 = (int *)(iVar2 + 8);
    do {
      if (*piVar3 != 0) {
        FUN_009b81e0(in_ECX);
        *piVar3 = 0;
      }
      *piVar3 = 0;
      piVar3[-1] = 0;
      if ((void *)piVar3[1] != (void *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,(void *)piVar3[1]);
        piVar3[1] = 0;
      }
      piVar3[2] = 0;
      piVar3[3] = 0;
      iVar2 = iVar2 + 0x18;
      piVar3 = piVar3 + 6;
    } while (iVar2 != in_ECX[6]);
  }
  pvVar1 = (void *)in_ECX[5];
  if (pvVar1 != (void *)0x0) {
    in_ECX[6] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[5] = 0;
    in_ECX[6] = 0;
    in_ECX[4] = 0;
  }
  FUN_009c1760();
  return;
}



// 009c09d0  FUN_009c09d0

undefined4
FUN_009c09d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  switch(param_2) {
  case 0:
    fVar3 = (float10)FUN_009a4730(param_1,param_5,param_3);
    FUN_009c0660((float)((float10)param_4 - fVar3),param_5,param_6);
    return 1;
  case 1:
    fVar3 = (float10)FUN_009a4730(param_1,param_5,param_3);
    FUN_009c0720((float)((float10)param_4 - fVar3),param_5,param_6);
    return 1;
  case 2:
    FUN_009a4730(param_1,param_5,param_3);
    iVar1 = FUN_009899f6(param_5,param_6);
    iVar2 = FUN_009899f6();
    FUN_009c06a0(iVar2 - iVar1,param_5,param_6);
    return 1;
  case 3:
    fVar3 = (float10)FUN_009a4730(param_1,param_5,param_3);
    FUN_009c06e0((float)((float10)param_4 - fVar3),param_5,param_6);
    return 1;
  default:
    return 2;
  }
}



// 009c0bb0  FUN_009c0bb0

undefined4 FUN_009c0bb0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  uVar1 = 0x10;
  for (piVar4 = *(int **)(in_ECX + 0x14);
      (piVar4 != *(int **)(in_ECX + 0x18) && (*piVar4 != param_1)); piVar4 = piVar4 + 6) {
  }
  if (piVar4 != *(int **)(in_ECX + 0x18)) {
    uVar1 = FUN_009c0340(in_ECX);
    piVar2 = (int *)(*(int *)(in_ECX + 0x18) + -0x18);
    if (piVar4 < piVar2) {
      uVar3 = ((uint)((int)piVar2 + (-1 - (int)piVar4)) / 0x18 + 1) * 0x18 >> 2;
      piVar2 = piVar4 + 6;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *piVar4 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar4 = piVar4 + 1;
      }
    }
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -0x18;
  }
  return uVar1;
}



// 009c0c20  FUN_009c0c20

int FUN_009c0c20(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  if (in_ECX[1] != 0) {
    return 1;
  }
  iVar3 = 1;
  piVar1 = (int *)FUN_0098ca80(*in_ECX);
  if (piVar1 != (int *)0x0) {
    iVar3 = 2;
    if ((*(int *)(param_1 + 0x20) == 0) || (piVar1[4] == 0)) {
      iVar3 = 3;
    }
    else if (piVar1[4] == *(int *)(param_1 + 0x20)) {
      iVar3 = 1;
    }
    if (iVar3 == 1) {
      in_ECX[1] = piVar1;
      iVar2 = FUN_009b8bc0(param_1);
      iVar3 = 1;
      if (iVar2 != 1) {
        in_ECX[1] = 0;
        (**(code **)(*piVar1 + 8))();
        return iVar2;
      }
    }
    else if (iVar3 == 3) {
      iVar3 = 1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return iVar3;
}



// 009c0cc0  FUN_009c0cc0

int * FUN_009c0cc0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 4);
  piVar1 = *(int **)(in_ECX + 8);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 6;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 1 != (int *)0x0)) {
      return piVar2 + 1;
    }
  }
  piVar2 = (int *)FUN_009c0860();
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar2 = param_1;
  return piVar2 + 1;
}



// 009c0d10  FUN_009c0d10

int * FUN_009c0d10(int param_1)

{
  int *piVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = *(int **)(in_ECX + 8);
  piVar4 = *(int **)(in_ECX + 4);
  if (piVar4 != piVar1) {
    do {
      if (*piVar4 == param_1) break;
      piVar4 = piVar4 + 6;
    } while (piVar4 != piVar1);
    if (piVar4 != piVar1) {
      if (piVar4 < piVar1 + -6) {
        uVar2 = (int)(piVar1 + -6) + (-1 - (int)piVar4);
        piVar1 = (int *)(uVar2 * -0x55555555);
        piVar3 = piVar4 + 6;
        for (uVar2 = (uVar2 / 0x18 + 1) * 0x18 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *piVar4 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
        }
      }
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x18;
    }
  }
  return piVar1;
}



// 009c0d60  FUN_009c0d60

void FUN_009c0d60(byte param_1)

{
  FUN_009c08c0();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c0d80  FUN_009c0d80

undefined4 * FUN_009c0d80(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  puVar2 = (undefined4 *)FUN_009c7590(0x2c,DAT_01106dd8);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009c17c0(param_1);
  *puVar2 = &PTR_FUN_00f646d8;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  iVar1 = DAT_0195ae2c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 0x264);
  EnterCriticalSection(lpCriticalSection);
  puVar2[2] = *(undefined4 *)(iVar1 + 0x27c + ((uint)puVar2[3] % 0x1f) * 4);
  *(undefined4 **)(iVar1 + 0x27c + ((uint)puVar2[3] % 0x1f) * 4) = puVar2;
  *(int *)(iVar1 + 0x2f8) = *(int *)(iVar1 + 0x2f8) + 1;
  LeaveCriticalSection(lpCriticalSection);
  return puVar2;
}



// 009c0e10  FUN_009c0e10

undefined4
FUN_009c0e10(int param_1,float *param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  float *pfVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  float10 fVar6;
  uint local_4;
  
  uVar2 = param_5;
  pfVar1 = param_2;
  for (piVar5 = *(int **)(in_ECX + 0x14);
      (piVar5 != *(int **)(in_ECX + 0x18) && (*piVar5 != *(int *)(param_1 + 0xc)));
      piVar5 = piVar5 + 6) {
  }
  if (((param_3 & 1) != 0) && ((*(byte *)(in_ECX + 0x1c) & 1) != 0)) {
    fVar6 = (float10)FUN_009a4840(in_ECX,0,param_5);
    *pfVar1 = (float)(fVar6 + (float10)*pfVar1);
  }
  if (((param_3 & 4) != 0) && ((*(byte *)(in_ECX + 0x1c) & 4) != 0)) {
    FUN_009a4840(in_ECX,2,uVar2);
    iVar4 = FUN_009899f6();
    pfVar1[2] = (float)((int)pfVar1[2] + iVar4);
  }
  if (((param_3 & 0x2000) != 0) && ((*(byte *)(in_ECX + 0x1c) & 8) != 0)) {
    fVar6 = (float10)FUN_009a4840(in_ECX,3,uVar2);
    pfVar1[3] = (float)(fVar6 + (float10)pfVar1[3]);
  }
  if (((param_3 & 0x4000) != 0) && ((*(byte *)(in_ECX + 0x1c) & 2) != 0)) {
    fVar6 = (float10)FUN_009a4840(in_ECX,1,uVar2);
    pfVar1[1] = (float)(fVar6 + (float10)pfVar1[1]);
  }
  if ((*(int *)(in_ECX + 0x24) != 0) && (piVar5[3] != 0)) {
    param_3._0_1_ = '\x01';
    cVar3 = FUN_009a3b70(*(int *)(in_ECX + 0x24),uVar2,&param_1,&param_3);
    if (cVar3 == '\0') {
      param_1 = *(int *)(in_ECX + 0x28);
      param_3._0_1_ = '\0';
    }
    cVar3 = FUN_009a2070(param_1);
    param_5 = CONCAT31(param_5._1_3_,cVar3);
    if ((cVar3 != -1) || ((char)param_3 != '\0')) {
      FUN_009b5180(in_ECX,local_4 & 0xfffffffc | (uint)((char)param_3 == '\0'),param_5);
    }
  }
  return 1;
}



// 009c0f60  FUN_009c0f60

void FUN_009c0f60(int param_1)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(in_ECX + 0x20) != 0) &&
     (iVar1 = *(int *)(in_ECX + 0x14), iVar1 != *(int *)(in_ECX + 0x18))) {
    piVar2 = (int *)(iVar1 + 8);
    do {
      if (*piVar2 != 0) {
        FUN_009b81e0(in_ECX);
        *piVar2 = 0;
      }
      iVar1 = iVar1 + 0x18;
      piVar2 = piVar2 + 6;
    } while (iVar1 != *(int *)(in_ECX + 0x18));
  }
  *(int *)(in_ECX + 0x20) = param_1;
  if ((param_1 != 0) && (iVar1 = *(int *)(in_ECX + 0x14), iVar1 != *(int *)(in_ECX + 0x18))) {
    do {
      FUN_009c0c20(in_ECX);
      iVar1 = iVar1 + 0x18;
    } while (iVar1 != *(int *)(in_ECX + 0x18));
  }
  return;
}



// 009c0fd0  FUN_009c0fd0

void FUN_009c0fd0(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x14);
  if (piVar1 != *(int **)(in_ECX + 0x18)) {
    do {
      if (*piVar1 == param_1) break;
      piVar1 = piVar1 + 6;
    } while (piVar1 != *(int **)(in_ECX + 0x18));
  }
  if (piVar1 == *(int **)(in_ECX + 0x18)) {
    return;
  }
  FUN_009c0c20();
  return;
}



// 009c1020  FUN_009c1020

int FUN_009c1020(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  for (piVar2 = *(int **)(in_ECX + 0x14);
      (piVar2 != *(int **)(in_ECX + 0x18) && (*piVar2 != param_1)); piVar2 = piVar2 + 6) {
  }
  if (piVar2 == *(int **)(in_ECX + 0x18)) {
    piVar2 = (int *)FUN_009c0cc0(param_1);
    if (piVar2 == (int *)0x0) {
      return 0x34;
    }
    *piVar2 = param_1;
    iVar1 = FUN_009c0c20(in_ECX);
    if (iVar1 != 1) {
      FUN_009c0d10(param_1);
      return iVar1;
    }
  }
  else {
    piVar2 = piVar2 + 1;
  }
  iVar1 = FUN_009a31c0(param_2,param_3,1);
  if ((int *)piVar2[1] != (int *)0x0) {
    (**(code **)(*(int *)piVar2[1] + 0x40))();
  }
  return iVar1;
}



// 009c10c0  FUN_009c10c0

int FUN_009c10c0(int *param_1,int *param_2)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  
  piVar5 = param_1;
  *param_1 = *param_1 + 4;
  *param_2 = *param_2 + -4;
  iVar6 = FUN_009c0130(param_1,param_2);
  if (iVar6 == 1) {
    uVar2 = *(undefined4 *)*param_1;
    *param_1 = (int)((undefined4 *)*param_1 + 1);
    *param_2 = *param_2 + -4;
    iVar6 = FUN_009c0220(uVar2);
    if (iVar6 == 1) {
      fVar1 = *(float *)*param_1;
      *param_1 = (int)((float *)*param_1 + 1);
      *param_2 = *param_2 + -4;
      if (*(float *)(in_ECX + 0x28) != fVar1) {
        *(float *)(in_ECX + 0x28) = fVar1;
        FUN_009c0060();
      }
      uVar3 = *(uint *)*param_1;
      *param_1 = (int)((uint *)*param_1 + 1);
      *param_2 = *param_2 + -4;
      if (((uVar3 != 0) && (iVar6 = FUN_009bff70(uVar3), iVar6 == 1)) &&
         (param_1 = (int *)0x0, uVar3 != 0)) {
        while( true ) {
          uVar2 = *(undefined4 *)*piVar5;
          *piVar5 = (int)((undefined4 *)*piVar5 + 1);
          *param_2 = *param_2 + -4;
          iVar4 = *(int *)*piVar5;
          *piVar5 = (int)((int *)*piVar5 + 1);
          *param_2 = *param_2 + -4;
          iVar6 = FUN_009c1020(uVar2,*piVar5,iVar4);
          if (iVar6 != 1) break;
          *piVar5 = *piVar5 + iVar4 * 0xc;
          *param_2 = *param_2 + iVar4 * -0xc;
          param_1 = (int *)((int)param_1 + 1);
          if (uVar3 <= param_1) {
            return 1;
          }
        }
      }
    }
  }
  return iVar6;
}



// 009c11d0  FUN_009c11d0

undefined4 FUN_009c11d0(void)

{
  int iVar1;
  float fVar2;
  double dVar3;
  void *pvVar4;
  int in_ECX;
  uint uVar5;
  float10 fVar6;
  
  iVar1 = *(int *)(in_ECX + 0x18) + -1;
  fVar2 = (float)iVar1;
  if (iVar1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = (*(float *)(in_ECX + 0x10) - *(float *)(in_ECX + 0x14)) / fVar2;
  *(float *)(in_ECX + 0x1c) = fVar2;
  pvVar4 = AK::MemoryMgr::Malloc(DAT_01106dd8,*(int *)(in_ECX + 0x18) * 4);
  *(void **)(in_ECX + 4) = pvVar4;
  if (pvVar4 == (void *)0x0) {
    return 2;
  }
  uVar5 = 0;
  if (*(int *)(in_ECX + 0x18) != 0) {
    do {
      dVar3 = (double)(int)uVar5;
      if ((int)uVar5 < 0) {
        dVar3 = dVar3 + 4294967296.0;
      }
      fVar6 = (float10)(**(code **)(in_ECX + 8))
                                 (dVar3 * (double)fVar2 + (double)*(float *)(in_ECX + 0x14));
      *(float *)(*(int *)(in_ECX + 4) + uVar5 * 4) = (float)fVar6;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(in_ECX + 0x18));
  }
  return 1;
}



// 009c1280  FUN_009c1280

void FUN_009c1280(void)

{
  int in_ECX;
  
  if (*(void **)(in_ECX + 4) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  return;
}



// 009c12b0  FUN_009c12b0

float10 FUN_009c12b0(float param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  
  fVar1 = *(float *)(in_ECX + 0x14);
  fVar2 = *(float *)(in_ECX + 0x1c);
  iVar3 = FUN_009899f6();
  fVar4 = (float10)*(float *)(*(int *)(in_ECX + 4) + iVar3 * 4);
  if (*(char *)(in_ECX + 0xc) != '\0') {
    fVar4 = ((float10)*(float *)(*(int *)(in_ECX + 4) + iVar3 * 4 + 4) - fVar4) *
            ((float10)((param_1 - fVar1) / fVar2) - (float10)iVar3) + fVar4;
  }
  return fVar4;
}



// 009c1470  FUN_009c1470

void FUN_009c1470(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = param_1;
  *(undefined1 *)(in_ECX + 3) = param_5;
  in_ECX[4] = param_3;
  *in_ECX = &PTR_LAB_00f64728;
  in_ECX[1] = 0;
  in_ECX[5] = param_2;
  in_ECX[6] = param_4;
  return;
}



// 009c14e0  FUN_009c14e0

float10 FUN_009c14e0(float param_1)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  
  if (*(float *)(in_ECX + 0x10) <= param_1) {
    return (float10)*(float *)(*(int *)(in_ECX + 4) + -4 + *(int *)(in_ECX + 0x18) * 4);
  }
  fVar1 = *(float *)(in_ECX + 0x14);
  if ((NAN(param_1) || NAN(fVar1)) || param_1 < fVar1 == (param_1 == fVar1)) {
    fVar2 = (float10)FUN_009c12b0();
    return fVar2;
  }
  return (float10)**(float **)(in_ECX + 4);
}



// 009c1590  FUN_009c1590

undefined4 FUN_009c1590(void)

{
  int *in_ECX;
  
  if (*in_ECX == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*in_ECX + 0xc);
}



// 009c15a0  FUN_009c15a0

float10 FUN_009c15a0(void)

{
  int *in_ECX;
  float10 fVar1;
  
  if (*in_ECX == 0) {
    return (float10)0.0;
  }
  fVar1 = (float10)FUN_009b4340();
  return fVar1;
}



// 009c15c0  FUN_009c15c0

float10 FUN_009c15c0(void)

{
  int *in_ECX;
  float10 fVar1;
  
  if (*in_ECX == 0) {
    return (float10)0.0;
  }
  fVar1 = (float10)FUN_009b4400();
  return fVar1;
}



// 009c15e0  FUN_009c15e0

undefined1 FUN_009c15e0(void)

{
  undefined1 uVar1;
  int *in_ECX;
  
  if (*in_ECX == 0) {
    return 0;
  }
  uVar1 = FUN_009b3110();
  return uVar1;
}



// 009c15f0  FUN_009c15f0

void FUN_009c15f0(undefined4 *param_1)

{
  int *in_ECX;
  
  if ((int *)*in_ECX == (int *)0x0) {
    *param_1 = 0xffffffff;
    param_1[1] = 0;
    param_1[2] = 0xffffffff;
    *(undefined1 *)(param_1 + 3) = 0;
    return;
  }
  (**(code **)(*(int *)*in_ECX + 0xf4))(param_1,0);
  return;
}



// 009c1630  FUN_009c1630

undefined1 FUN_009c1630(void)

{
  undefined1 uVar1;
  int *in_ECX;
  
  if (*in_ECX == 0) {
    return 0;
  }
  uVar1 = FUN_009b3100();
  return uVar1;
}



// 009c1640  AK::SoundEngine::RenderAudio_dup

void AK::SoundEngine::RenderAudio_dup(void)

{
  FUN_009a53e0();
  return;
}



// 009c1650  FUN_009c1650

undefined4 FUN_009c1650(int param_1)

{
  int iVar1;
  int *in_ECX;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 1;
  if ((int *)*in_ECX == (int *)0x0) {
    return 2;
  }
  iVar1 = (**(code **)(*(int *)*in_ECX + 0x104))();
  if ((iVar1 != 0) && (iVar3 = *(int *)(iVar1 + 4), iVar3 != *(int *)(iVar1 + 8))) {
    do {
      if (param_1 != 0) {
        uVar2 = FUN_009a5a20(param_1,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),
                             *(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x18),
                             *(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14),0,0);
      }
      iVar3 = iVar3 + 0x1c;
    } while (iVar3 != *(int *)(iVar1 + 8));
  }
  return uVar2;
}



// 009c16d0  FUN_009c16d0

undefined4 FUN_009c16d0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  int *piVar3;
  
  iVar1 = DAT_0195ae50;
  uVar2 = 1;
  if (*in_ECX == 0) {
    return 2;
  }
  if ((DAT_0195ae50 != -0x24) &&
     (piVar3 = *(int **)(DAT_0195ae50 + 0x28), piVar3 != *(int **)(DAT_0195ae50 + 0x2c))) {
    do {
      if ((param_1 != 0) && (param_2 == *piVar3)) {
        uVar2 = FUN_009a5a20(param_1,piVar3[1],piVar3[3],piVar3[2],piVar3[6],piVar3[4],piVar3[5],0,0
                            );
      }
      piVar3 = piVar3 + 7;
    } while (piVar3 != *(int **)(iVar1 + 0x2c));
  }
  return uVar2;
}



// 009c1760  FUN_009c1760

void FUN_009c1760(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 009c17c0  FUN_009c17c0

void FUN_009c17c0(uint param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 1;
  *in_ECX = &PTR_LAB_00f64738;
  if (param_1 == 0) {
    param_1 = w_InterlockedIncrement();
    param_1 = param_1 | 0x40000000;
  }
  in_ECX[3] = param_1;
  return;
}



// 009c1880  FUN_009c1880

void FUN_009c1880(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_009a9790(param_1,param_2);
  *in_ECX = &PTR_FUN_00f64748;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  return;
}



// 009c18c0  FUN_009c18c0

void FUN_009c18c0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64748;
  pvVar1 = (void *)in_ECX[10];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0xb] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    in_ECX[10] = 0;
    in_ECX[0xb] = 0;
    in_ECX[9] = 0;
  }
  hkBinaryPackfileWriter::ctor_dtor_dup();
  return;
}



// 009c1910  FUN_009c1910

void FUN_009c1910(byte param_1)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64748;
  pvVar1 = (void *)in_ECX[10];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0xb] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    in_ECX[10] = 0;
    in_ECX[0xb] = 0;
    in_ECX[9] = 0;
  }
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c1ad0  hkBinaryPackfileWriter::ctor_dtor_dup

void hkBinaryPackfileWriter::ctor_dtor_dup(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64784;
  FUN_009c18c0();
  return;
}



// 009c1ae0  FUN_009c1ae0

void FUN_009c1ae0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64784;
  FUN_009c18c0();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c1b30  FUN_009c1b30

undefined4 FUN_009c1b30(int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  iVar4 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  iVar2 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  iVar3 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  bVar1 = *(byte *)*param_1;
  *param_1 = (int)((byte *)*param_1 + 1);
  *param_2 = *param_2 + -1;
  in_ECX[0xf] = in_ECX[0xf] ^ ((uint)bVar1 ^ in_ECX[0xf]) & 0x1f;
  in_ECX[0xc] = iVar4;
  in_ECX[0xd] = iVar2;
  in_ECX[0xe] = iVar3;
  iVar4 = (**(code **)(*in_ECX + 0x2c))(param_1,param_2);
  if (iVar4 == 1) {
    (**(code **)(*in_ECX + 0x28))(param_1,param_2);
  }
  return 1;
}



// 009c1bc0  FUN_009c1bc0

void FUN_009c1bc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_009c1880(param_1,param_2);
  *in_ECX = &PTR_FUN_00f64784;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  in_ECX[0xf] = in_ECX[0xf] & 0xffffffe4 | 4;
  return;
}



// 009c1c00  FUN_009c1c00

void FUN_009c1c00(undefined4 param_1,int param_2)

{
  int in_ECX;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  if (DAT_0195af50 != (int *)0x0) {
    local_6 = *(undefined1 *)(in_ECX + 0x40);
    local_c = (*(int *)(in_ECX + 0x3c) << 0x1b) >> 0x1b;
    local_8 = 0;
    local_18 = param_1;
    local_14 = param_2;
    local_10 = FUN_009a9740(in_ECX + 0x30);
    local_7 = local_14 == 0;
    (**(code **)(*DAT_0195af50 + 0x1c))(&local_18);
  }
  return;
}



// 009c1c70  FUN_009c1c70

void FUN_009c1c70(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  if (DAT_0195af50 != (int *)0x0) {
    local_3 = *(undefined1 *)(in_ECX + 0x40);
    local_8 = (*(int *)(in_ECX + 0x3c) << 0x1b) >> 0x1b;
    local_18 = param_1;
    local_14 = in_ECX + 0x24;
    local_4 = 0;
    local_10 = param_2;
    local_c = FUN_009a9740(in_ECX + 0x30);
    (**(code **)(*DAT_0195af50 + 0x20))(&local_18);
  }
  return;
}



// 009c1cd0  FUN_009c1cd0

undefined4 FUN_009c1cd0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  piVar1 = (int *)FUN_0098ca80(*(undefined4 *)(in_ECX + 0x10));
  if (piVar1 == (int *)0x0) {
    return 0xf;
  }
  local_6 = *(undefined1 *)(in_ECX + 0x40);
  local_8 = 0;
  local_7 = 0;
  local_c = (*(int *)(in_ECX + 0x3c) << 0x1b) >> 0x1b;
  local_18 = param_1;
  local_14 = param_2;
  local_10 = FUN_009a9740(in_ECX + 0x30);
  uVar2 = (**(code **)(*piVar1 + 0x1c))(&local_18);
  (**(code **)(*piVar1 + 8))();
  return uVar2;
}



// 009c1d60  hkBinaryPackfileWriter::ctor_dtor_dup

void hkBinaryPackfileWriter::ctor_dtor_dup(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f647c0;
  ctor_dtor_dup();
  return;
}



// 009c1d80  FUN_009c1d80

void FUN_009c1d80(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f647c0;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c1dd0  FUN_009c1dd0

void FUN_009c1dd0(int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  iVar4 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  iVar2 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  iVar3 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  bVar1 = *(byte *)*param_1;
  *param_1 = (int)((byte *)*param_1 + 1);
  *param_2 = *param_2 + -1;
  in_ECX[0xc] = in_ECX[0xc] ^ ((uint)bVar1 ^ in_ECX[0xc]) & 0x1f;
  in_ECX[9] = iVar4;
  in_ECX[10] = iVar2;
  in_ECX[0xb] = iVar3;
  iVar4 = (**(code **)(*in_ECX + 0x2c))(param_1,param_2);
  if (iVar4 == 1) {
    (**(code **)(*in_ECX + 0x28))(param_1,param_2);
  }
  return;
}



// 009c1e50  FUN_009c1e50

void FUN_009c1e50(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_009a9790(param_1,param_2);
  *in_ECX = &PTR_FUN_00f647c0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = in_ECX[0xc] & 0xffffffe4 | 4;
  return;
}



// 009c1e90  FUN_009c1e90

undefined4 * FUN_009c1e90(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x34,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009a9790(param_1,param_2);
  *puVar1 = &PTR_FUN_00f647c0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = puVar1[0xc] & 0xffffffe4 | 4;
  FUN_009a97c0();
  return puVar1;
}



// 009c1ef0  FUN_009c1ef0

undefined4 FUN_009c1ef0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_80 [4];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44 [17];
  
  iStack_58 = *(undefined4 *)(in_ECX + 0x10);
  uStack_5c = 0x9c1f09;
  piVar1 = (int *)FUN_0098ca80();
  if (piVar1 != (int *)0x0) {
    iStack_58 = in_ECX + 0x24;
    uStack_5c = 0x9c1f18;
    local_4c = FUN_009a9740();
    iStack_58 = *(undefined4 *)(param_1 + 0x10);
    uStack_6c = *(undefined4 *)(param_1 + 0x34);
    uStack_5c = 0;
    puStack_60 = local_44;
    iStack_64 = param_1 + 0x18;
    puStack_68 = &local_4c;
    local_48 = (*(int *)(in_ECX + 0x30) << 0x1b) >> 0x1b;
    local_44[0] = 0;
    uStack_70 = 0x9c1f57;
    uVar2 = (**(code **)(*piVar1 + 0x14))();
    uStack_70 = 0x9c1f60;
    (**(code **)(*piVar1 + 8))();
    return uVar2;
  }
  uStack_5c = *(undefined4 *)(in_ECX + 0x10);
  iStack_58 = 0;
  local_44[0] = 0;
  puVar4 = local_44;
  puVar5 = auStack_80;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar2 = FUN_0098fcc0(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                       *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),0x13);
  FUN_0098e850(*(undefined4 *)(param_1 + 0x28),uVar2);
  FUN_0098e790(0x3ec);
  return 0xf;
}



// 009c2030  FUN_009c2030

undefined4 * FUN_009c2030(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x34,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009c1880(param_1,param_2);
  *puVar1 = &PTR_FUN_00f647f4;
  *(undefined1 *)(puVar1 + 0xc) = 0;
  FUN_009a97c0();
  return puVar1;
}



// 009c2090  FUN_009c2090

void FUN_009c2090(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f647f4;
  FUN_009c18c0();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c20f0  FUN_009c20f0

undefined4 FUN_009c20f0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  undefined4 local_24;
  int *local_20 [3];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_4;
  
  uVar3 = *(undefined4 *)(param_1 + 0x34);
  iVar1 = *(int *)(in_ECX + 0x14);
  local_24 = 2;
  if (iVar1 < 0x80022) {
    if (iVar1 == 0x80021) {
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_4 = 0xffffffff;
      FUN_009a04c0(8,0xffffffff,DAT_01106dd4);
      FUN_009bb640(local_20);
      for (piVar2 = local_20[0]; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        piVar4 = (int *)FUN_0098ca80(piVar2[1]);
        if (piVar4 != (int *)0x0) {
          local_24 = FUN_009b9c70(uVar3);
          (**(code **)(*piVar4 + 8))();
        }
      }
    }
    else {
      if (iVar1 < 0x80012) {
        if (0x8000f < iVar1) {
          piVar2 = (int *)FUN_0098ca80(*(undefined4 *)(in_ECX + 0x10));
          if (piVar2 == (int *)0x0) {
            return 2;
          }
          uVar3 = FUN_009b9c70(uVar3);
          (**(code **)(*piVar2 + 8))();
          return uVar3;
        }
        if (iVar1 < 0x70010) {
          return 2;
        }
        if (0x70011 < iVar1) {
          return 2;
        }
        piVar2 = (int *)FUN_0098ca80(*(undefined4 *)(in_ECX + 0x10));
        if (piVar2 == (int *)0x0) {
          return 2;
        }
        uVar3 = FUN_009b9bb0(0,*(undefined1 *)(in_ECX + 0x30),uVar3,0);
        (**(code **)(*piVar2 + 8))();
        return uVar3;
      }
      if (iVar1 != 0x80020) {
        return 2;
      }
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_4 = 0xffffffff;
      FUN_009a04c0(8,0xffffffff,DAT_01106dd4);
      FUN_009a1e50(local_20);
      for (piVar2 = local_20[0]; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        piVar4 = (int *)FUN_0098ca80(piVar2[1]);
        if (piVar4 != (int *)0x0) {
          local_24 = FUN_009b9c70(0);
          (**(code **)(*piVar4 + 8))();
        }
      }
    }
  }
  else if (iVar1 == 0x80040) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_4 = 0xffffffff;
    FUN_009a04c0(8,0xffffffff,DAT_01106dd4);
    FUN_009a1e50(local_20);
    for (piVar2 = local_20[0]; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      piVar4 = (int *)FUN_0098ca80(piVar2[1]);
      if (piVar4 != (int *)0x0) {
        piVar5 = *(int **)(in_ECX + 0x28);
        if (piVar5 != *(int **)(in_ECX + 0x2c)) {
          do {
            if (*piVar5 == piVar4[3]) goto LAB_009c23fe;
            piVar5 = piVar5 + 1;
          } while (piVar5 != *(int **)(in_ECX + 0x2c));
        }
        local_24 = FUN_009b9c70(0);
LAB_009c23fe:
        (**(code **)(*piVar4 + 8))();
      }
    }
  }
  else {
    if (iVar1 != 0x80041) {
      return 2;
    }
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_4 = 0xffffffff;
    FUN_009a04c0(8,0xffffffff,DAT_01106dd4);
    FUN_009bb640(local_20);
    for (piVar2 = local_20[0]; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      piVar4 = (int *)FUN_0098ca80(piVar2[1]);
      if (piVar4 != (int *)0x0) {
        piVar5 = *(int **)(in_ECX + 0x28);
        if (piVar5 != *(int **)(in_ECX + 0x2c)) {
          do {
            if (*piVar5 == piVar4[3]) goto LAB_009c236c;
            piVar5 = piVar5 + 1;
          } while (piVar5 != *(int **)(in_ECX + 0x2c));
        }
        local_24 = FUN_009b9c70(uVar3);
LAB_009c236c:
        (**(code **)(*piVar4 + 8))();
      }
    }
  }
  FUN_009a1e80();
  return local_24;
}



// 009c2470  FUN_009c2470

undefined4 * FUN_009c2470(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x24,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009a9790(param_1,param_2);
  *puVar1 = &PTR_FUN_00f64830;
  FUN_009a97c0();
  return puVar1;
}



// 009c24b0  FUN_009c24b0

void FUN_009c24b0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64830;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c24e0  FUN_009c24e0

int FUN_009c24e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined4 local_4;
  
  piVar1 = (int *)FUN_0098ca80(*(undefined4 *)(in_ECX + 0x10));
  if (piVar1 == (int *)0x0) {
    FUN_0098e790(0x3ec);
    return 0xf;
  }
  local_4 = *(undefined4 *)(in_ECX + 0x10);
  local_14 = *(undefined4 *)(param_1 + 0x34);
  local_18 = 3;
  local_8 = 0;
  local_7 = 0;
  local_6 = 0;
  iVar2 = (**(code **)(*piVar1 + 0x1c))(&local_18);
  if (iVar2 == 1) {
    iVar2 = FUN_00991aa0(*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(param_1 + 0x34));
  }
  (**(code **)(*piVar1 + 8))();
  return iVar2;
}



// 009c2600  FUN_009c2600

undefined4 * FUN_009c2600(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x2c,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009a9790(param_1,param_2);
  *puVar1 = &PTR_FUN_00f64860;
  puVar1[9] = 0;
  puVar1[10] = 0;
  FUN_009a97c0();
  return puVar1;
}



// 009c2670  FUN_009c2670

void FUN_009c2670(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64860;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c2750  FUN_009c2750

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



// 009c27c0  FUN_009c27c0

void FUN_009c27c0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64890;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c28b0  FUN_009c28b0

undefined4 * FUN_009c28b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x28,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009a9790(param_1,param_2);
  *puVar1 = &PTR_FUN_00f648c0;
  puVar1[9] = 0;
  FUN_009a97c0();
  return puVar1;
}



// 009c2900  FUN_009c2900

void FUN_009c2900(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f648c0;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c2930  FUN_009c2930

undefined4 FUN_009c2930(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int in_ECX;
  int *piVar5;
  
  piVar3 = (int *)FUN_0098cb40(*(undefined4 *)(in_ECX + 0x24));
  if (piVar3 != (int *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 0x34);
    piVar5 = (int *)piVar3[5];
    if (piVar5 != (int *)piVar3[6]) {
      do {
        iVar2 = *piVar5;
        if (*(int *)(iVar2 + 0x14) == 0x4011) {
          piVar4 = (int *)FUN_0098ca80(*(undefined4 *)(iVar2 + 0x10));
          if (*(int *)(in_ECX + 0x14) == 0x20081) {
            FUN_00991c00(*(undefined4 *)(iVar2 + 0x10),uVar1);
            if (piVar4 != (int *)0x0) {
              FUN_009aa560(uVar1);
              goto LAB_009c2a27;
            }
          }
          else if (*(int *)(in_ECX + 0x14) == 0x30081) {
            FUN_00991970(*(undefined4 *)(iVar2 + 0x10),uVar1,1);
            if (piVar4 != (int *)0x0) {
              FUN_009aa5a0(uVar1);
LAB_009c2a27:
              (**(code **)(*piVar4 + 8))();
            }
          }
          else {
            FUN_00991fe0(*(undefined4 *)(iVar2 + 0x10),uVar1,0);
            FUN_00992080(*(undefined4 *)(iVar2 + 0x10),uVar1,0);
            if (piVar4 != (int *)0x0) {
              FUN_009aa5e0(uVar1);
              goto LAB_009c2a27;
            }
          }
        }
        else if (*(int *)(in_ECX + 0x14) == 0x20081) {
          FUN_00990b20(*(undefined4 *)(iVar2 + 0xc));
        }
        else if (*(int *)(in_ECX + 0x14) == 0x30081) {
          FUN_00990c70(*(undefined4 *)(iVar2 + 0xc));
        }
        else {
          FUN_00990d00(*(undefined4 *)(iVar2 + 0xc));
        }
        piVar5 = piVar5 + 1;
      } while (piVar5 != (int *)piVar3[6]);
    }
    (**(code **)(*piVar3 + 8))();
  }
  return 1;
}



// 009c2b20  FUN_009c2b20

undefined4 * FUN_009c2b20(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x30,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009a9790(param_1,param_2);
  *puVar1 = &PTR_FUN_00f648f0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  *(undefined1 *)(puVar1 + 0xb) = 0;
  FUN_009a97c0();
  return puVar1;
}



// 009c2ba0  FUN_009c2ba0

void FUN_009c2ba0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f648f0;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c2c40  FUN_009c2c40

float10 FUN_009c2c40(float *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  
  fVar4 = (float10)0.0;
  fVar1 = param_1[2];
  fVar2 = param_1[1];
  if (fVar1 - fVar2 != 0.0) {
    iVar3 = rand();
    fVar4 = (float10)iVar3 * (float10)3.051850947599719e-05 * (float10)(fVar1 - fVar2);
  }
  return (float10)param_1[1] + (float10)*param_1 + fVar4;
}



// 009c2cb0  FUN_009c2cb0

void FUN_009c2cb0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64920;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c2db0  FUN_009c2db0

void FUN_009c2db0(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  iVar2 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar2 = FUN_009899f6();
  }
  iVar1 = *param_1;
  fVar3 = (float10)FUN_009c2c40(in_ECX + 0x40,*(undefined4 *)(in_ECX + 0x3c),
                                *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar2);
  (**(code **)(iVar1 + 0x9c))(0,*(undefined4 *)(in_ECX + 0x4c),(float)fVar3);
  return;
}



// 009c2e30  FUN_009c2e30

void FUN_009c2e30(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  iVar2 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar2 = FUN_009899f6();
  }
  iVar1 = *param_1;
  fVar3 = (float10)FUN_009c2c40(in_ECX + 0x40,*(undefined4 *)(in_ECX + 0x3c),
                                *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar2);
  (**(code **)(iVar1 + 0x9c))(param_2,*(undefined4 *)(in_ECX + 0x4c),(float)fVar3);
  return;
}



// 009c2eb0  FUN_009c2eb0

void FUN_009c2eb0(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0xa0))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// 009c2f80  FUN_009c2f80

void FUN_009c2f80(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0xa0))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// 009c30e0  FUN_009c30e0

int * FUN_009c30e0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_009c7590(0x50,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009c6fc0(param_1,param_2);
    *piVar1 = (int)&PTR_FUN_00f64920;
    piVar1[0x10] = 0;
    piVar1[0x11] = 0;
    piVar1[0x12] = 0;
    piVar1[0x13] = 2;
    iVar2 = FUN_009c6f00();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// 009c3190  FUN_009c3190

undefined4 * FUN_009c3190(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x24,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009a9790(param_1,param_2);
  *puVar1 = &PTR_FUN_00f64978;
  FUN_009a97c0();
  return puVar1;
}



// 009c3200  FUN_009c3200

void FUN_009c3200(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64978;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c3230  FUN_009c3230

undefined4 FUN_009c3230(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)FUN_0098ca80(*(undefined4 *)(in_ECX + 0x10));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xcc))
              (CONCAT31((int3)((uint)*(int *)(in_ECX + 0x14) >> 8),
                        *(int *)(in_ECX + 0x14) == 0x10010));
    (**(code **)(*piVar1 + 8))();
  }
  return 1;
}



// 009c32b0  FUN_009c32b0

void FUN_009c32b0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f649a8;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c33a0  FUN_009c33a0

void FUN_009c33a0(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  iVar2 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar2 = FUN_009899f6();
  }
  iVar1 = *param_1;
  fVar3 = (float10)FUN_009c2c40(in_ECX + 0x40,*(undefined4 *)(in_ECX + 0x3c),
                                *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar2);
  (**(code **)(iVar1 + 0x94))(0,*(undefined4 *)(in_ECX + 0x4c),(float)fVar3);
  return;
}



// 009c3420  FUN_009c3420

void FUN_009c3420(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  iVar2 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar2 = FUN_009899f6();
  }
  iVar1 = *param_1;
  fVar3 = (float10)FUN_009c2c40(in_ECX + 0x40,*(undefined4 *)(in_ECX + 0x3c),
                                *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar2);
  (**(code **)(iVar1 + 0x94))(param_2,*(undefined4 *)(in_ECX + 0x4c),(float)fVar3);
  return;
}



// 009c34a0  FUN_009c34a0

void FUN_009c34a0(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0x98))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// 009c3570  FUN_009c3570

void FUN_009c3570(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0x98))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// 009c36d0  FUN_009c36d0

int * FUN_009c36d0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_009c7590(0x50,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009c6fc0(param_1,param_2);
    *piVar1 = (int)&PTR_FUN_00f649a8;
    piVar1[0x10] = 0;
    piVar1[0x11] = 0;
    piVar1[0x12] = 0;
    piVar1[0x13] = 2;
    iVar2 = FUN_009c6f00();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// 009c3770  FUN_009c3770

void FUN_009c3770(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64a00;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c3860  FUN_009c3860

void FUN_009c3860(int *param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar2 = FUN_009899f6();
  }
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x48) != *(int *)(in_ECX + 0x44)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0x84))
            (0,*(undefined4 *)(in_ECX + 0x4c),
             *(int *)(in_ECX + 0x44) + iVar1 + *(int *)(in_ECX + 0x40),
             *(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar2);
  return;
}



// 009c3910  FUN_009c3910

void FUN_009c3910(int *param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar2 = FUN_009899f6();
  }
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x48) != *(int *)(in_ECX + 0x44)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0x84))
            (param_2,*(undefined4 *)(in_ECX + 0x4c),
             *(int *)(in_ECX + 0x44) + *(int *)(in_ECX + 0x40) + iVar1,
             *(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar2);
  return;
}



// 009c39c0  FUN_009c39c0

void FUN_009c39c0(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0x88))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// 009c3a90  FUN_009c3a90

void FUN_009c3a90(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0x88))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// 009c3bf0  FUN_009c3bf0

int * FUN_009c3bf0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_009c7590(0x50,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009c6fc0(param_1,param_2);
    *piVar1 = (int)&PTR_FUN_00f64a00;
    piVar1[0x10] = 0;
    piVar1[0x11] = 0;
    piVar1[0x12] = 0;
    piVar1[0x13] = 2;
    iVar2 = FUN_009c6f00();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// 009c3c90  FUN_009c3c90

void FUN_009c3c90(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64a58;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c3d80  FUN_009c3d80

void FUN_009c3d80(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  iVar2 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar2 = FUN_009899f6();
  }
  iVar1 = *param_1;
  fVar3 = (float10)FUN_009c2c40(in_ECX + 0x40,*(undefined4 *)(in_ECX + 0x3c),
                                *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar2);
  (**(code **)(iVar1 + 0x8c))(0,*(undefined4 *)(in_ECX + 0x4c),(float)fVar3);
  return;
}



// 009c3e00  FUN_009c3e00

void FUN_009c3e00(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  iVar2 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar2 = FUN_009899f6();
  }
  iVar1 = *param_1;
  fVar3 = (float10)FUN_009c2c40(in_ECX + 0x40,*(undefined4 *)(in_ECX + 0x3c),
                                *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar2);
  (**(code **)(iVar1 + 0x8c))(param_2,*(undefined4 *)(in_ECX + 0x4c),(float)fVar3);
  return;
}



// 009c3e80  FUN_009c3e80

void FUN_009c3e80(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0x90))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// 009c3f50  FUN_009c3f50

void FUN_009c3f50(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0x90))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// 009c40b0  FUN_009c40b0

int * FUN_009c40b0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_009c7590(0x50,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009c6fc0(param_1,param_2);
    *piVar1 = (int)&PTR_FUN_00f64a58;
    piVar1[0x10] = 0;
    piVar1[0x11] = 0;
    piVar1[0x12] = 0;
    piVar1[0x13] = 2;
    iVar2 = FUN_009c6f00();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// 009c4160  FUN_009c4160

int * FUN_009c4160(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_009c7590(0x40,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009c6fc0(param_1,param_2);
    *piVar1 = (int)&PTR_FUN_00f64ab0;
    iVar2 = FUN_009c6f00();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// 009c41c0  FUN_009c41c0

void FUN_009c41c0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64ab0;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c41f0  FUN_009c41f0

void FUN_009c41f0(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0xa4))
            (0,*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// 009c4260  FUN_009c4260

void FUN_009c4260(int *param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0xa4))
            (param_2,*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// 009c42d0  FUN_009c42d0

void FUN_009c42d0(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0xa8))
            (0,*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// 009c4340  FUN_009c4340

void FUN_009c4340(int *param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0xa8))
            (param_2,*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// 009c44b0  FUN_009c44b0

void FUN_009c44b0(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  (**(code **)(*param_1 + 0xac))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// 009c4570  FUN_009c4570

undefined4 * FUN_009c4570(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x48,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009c1bc0(param_1,param_2);
  *puVar1 = &PTR_FUN_00f64b08;
  *(undefined1 *)(puVar1 + 0x11) = 1;
  FUN_009a97c0();
  return puVar1;
}



// 009c46c0  FUN_009c46c0

void FUN_009c46c0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64b08;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c4780  FUN_009c4780

undefined4 * FUN_009c4780(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x44,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009c1bc0(param_1,param_2);
  *puVar1 = &PTR_FUN_00f64b44;
  FUN_009a97c0();
  return puVar1;
}



// 009c4900  FUN_009c4900

void FUN_009c4900(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64b44;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c4970  FUN_009c4970

int FUN_009c4970(void)

{
  int in_ECX;
  
  return in_ECX + 0x24;
}



// 009c4ac0  FUN_009c4ac0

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



// 009c4b90  FUN_009c4b90

void FUN_009c4b90(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  
  for (iVar1 = *(int *)(in_ECX + 0xa0); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
    if ((param_2 == 0) || (*(int *)(iVar1 + 0x80) == param_2)) {
      FUN_009be130(param_1,param_3,param_4);
    }
  }
  return;
}



// 009c4df0  FUN_009c4df0

int FUN_009c4df0(void)

{
  short sVar1;
  int in_ECX;
  
  sVar1 = 0;
  if (*(short *)(in_ECX + 0xa6) != *(short *)(in_ECX + 0xa4)) {
    rand();
    sVar1 = FUN_009899f6();
  }
  return (uint)(ushort)(*(short *)(in_ECX + 0xa4) + sVar1) + (uint)*(ushort *)(in_ECX + 0xa8);
}



// 009c4e70  FUN_009c4e70

void FUN_009c4e70(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64b88;
  in_ECX[7] = &PTR_LAB_00f64b80;
  in_ECX[0x28] = 0;
  FUN_009b8430();
  return;
}



// 009c4e90  FUN_009c4e90

void FUN_009c4e90(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64b88;
  in_ECX[7] = &PTR_LAB_00f64b80;
  in_ECX[0x28] = 0;
  FUN_009b8430();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c4ed0  FUN_009c4ed0

undefined4 FUN_009c4ed0(int param_1,undefined4 param_2)

{
  int in_ECX;
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0xa0);
  piVar1 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    do {
      if ((param_1 == 0) || (piVar2[0x20] == param_1)) {
        if ((piVar1 == (int *)0x0) && (piVar1 = (int *)FUN_0098ca80(param_2), piVar1 == (int *)0x0))
        {
          return 2;
        }
        (**(code **)(*piVar2 + 0x10))(piVar1);
      }
      piVar2 = (int *)piVar2[4];
    } while (piVar2 != (int *)0x0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  return 1;
}



// 009c4f40  FUN_009c4f40

void FUN_009c4f40(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  return;
}



// 009c4f70  FUN_009c4f70

/* WARNING: Removing unreachable block (ram,0x009c4f89) */

void FUN_009c4f70(ushort param_1)

{
  int in_ECX;
  byte *pbVar1;
  
  pbVar1 = (byte *)((uint)(param_1 >> 3) + *(int *)(in_ECX + 0x30));
  *pbVar1 = *pbVar1 | '\x01' << ((byte)param_1 & 7);
  return;
}



// 009c4fd0  FUN_009c4fd0

/* WARNING: Removing unreachable block (ram,0x009c4feb) */

bool FUN_009c4fd0(ushort param_1)

{
  int in_ECX;
  
  return ((int)*(char *)((uint)(param_1 >> 3) + *(int *)(in_ECX + 0x30)) & 1 << ((byte)param_1 & 7))
         != 0;
}



// 009c5010  FUN_009c5010

void FUN_009c5010(int param_1)

{
  int in_ECX;
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x30);
  for (uVar1 = param_1 + 7U >> 5; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  for (uVar1 = param_1 + 7U >> 3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)puVar2 = 0;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  *(short *)(in_ECX + 0xc) = (short)param_1;
  return;
}



// 009c5040  FUN_009c5040

/* WARNING: Removing unreachable block (ram,0x009c5059) */

void FUN_009c5040(ushort param_1)

{
  int in_ECX;
  byte *pbVar1;
  
  pbVar1 = (byte *)((uint)(param_1 >> 3) + *(int *)(in_ECX + 0x34));
  *pbVar1 = *pbVar1 | '\x01' << ((byte)param_1 & 7);
  return;
}



// 009c5070  FUN_009c5070

/* WARNING: Removing unreachable block (ram,0x009c5089) */

void FUN_009c5070(ushort param_1)

{
  int in_ECX;
  byte *pbVar1;
  
  pbVar1 = (byte *)((uint)(param_1 >> 3) + *(int *)(in_ECX + 0x34));
  *pbVar1 = *pbVar1 & ~('\x01' << ((byte)param_1 & 7));
  return;
}



// 009c50a0  FUN_009c50a0

/* WARNING: Removing unreachable block (ram,0x009c50bb) */

bool FUN_009c50a0(ushort param_1)

{
  int in_ECX;
  
  return ((int)*(char *)((uint)(param_1 >> 3) + *(int *)(in_ECX + 0x34)) & 1 << ((byte)param_1 & 7))
         != 0;
}



// 009c5100  FUN_009c5100

void FUN_009c5100(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  return;
}



// 009c51a0  FUN_009c51a0

void FUN_009c51a0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f64cd4;
  *(undefined1 *)(in_ECX + 1) = 1;
  *(undefined2 *)((int)in_ECX + 6) = 0xffff;
  return;
}



// 009c5290  FUN_009c5290

void FUN_009c5290(ushort param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = (uint)param_1 * 0x32;
  in_ECX[2] = (uint)param_1 * 0x32;
  *in_ECX = &PTR_FUN_00f64ce0;
  *(ushort *)(in_ECX + 3) = param_1;
  *(ushort *)((int)in_ECX + 0xe) = param_1;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[0xb] = 0xffffffff;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  return;
}



// 009c52d0  FUN_009c52d0

undefined4 FUN_009c52d0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (int)(*(ushort *)(in_ECX + 0xe) + 7) >> 3;
  puVar1 = AK::MemoryMgr::Malloc(DAT_01106dd8,uVar3 * 2);
  *(undefined4 **)(in_ECX + 0x30) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 2;
  }
  *(undefined1 **)(in_ECX + 0x34) = (undefined1 *)((int)puVar1 + uVar3);
  for (uVar2 = uVar3 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  for (uVar3 = uVar3 * 2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar1 = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  *(undefined4 *)(in_ECX + 0x2c) = DAT_01106dd4;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0x80;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return 1;
}



// 009c5360  FUN_009c5360

void FUN_009c5360(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 2 <= puVar1)) {
      AK::MemoryMgr::Free(in_ECX[7],puVar1);
      in_ECX[3] = in_ECX[3] + -1;
    }
    else {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      in_ECX[3] = in_ECX[3] + -1;
    }
  }
  return;
}



// 009c53b0  FUN_009c53b0

undefined4 FUN_009c53b0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009c5360();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 2 <= puVar2)) {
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



// 009c5420  FUN_009c5420

void FUN_009c5420(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64ce0;
  if ((void *)in_ECX[0xc] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0xc]);
  }
  FUN_009c53b0();
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 009c5450  FUN_009c5450

void FUN_009c5450(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64ce0;
  if ((void *)in_ECX[0xc] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0xc]);
  }
  FUN_009c53b0();
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c5810  FUN_009c5810

void FUN_009c5810(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f64d14;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  return;
}



// 009c5910  FUN_009c5910

undefined4 FUN_009c5910(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *in_ECX;
  uint uVar5;
  
  iVar1 = *in_ECX;
  pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,(iVar1 + param_1) * 8);
  if (pvVar3 == (void *)0x0) {
    return 0;
  }
  uVar5 = in_ECX[2] - in_ECX[1] >> 3;
  if (in_ECX[1] != 0) {
    uVar4 = 0;
    if (uVar5 != 0) {
      do {
        iVar2 = in_ECX[1];
        *(undefined4 *)((int)pvVar3 + uVar4 * 8) = *(undefined4 *)(iVar2 + uVar4 * 8);
        *(undefined4 *)((int)pvVar3 + uVar4 * 8 + 4) = *(undefined4 *)(iVar2 + 4 + uVar4 * 8);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar3;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar3 + uVar5 * 8);
  return 1;
}



// 009c59a0  FUN_009c59a0

undefined4 FUN_009c59a0(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *in_ECX;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,(iVar1 + param_1) * 4);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  uVar4 = in_ECX[2] - in_ECX[1] >> 2;
  if (in_ECX[1] != 0) {
    uVar3 = 0;
    if (uVar4 != 0) {
      do {
        *(undefined4 *)((int)pvVar2 + uVar3 * 4) = *(undefined4 *)(in_ECX[1] + uVar3 * 4);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar2 + uVar4 * 4);
  return 1;
}



// 009c5a30  FUN_009c5a30

void FUN_009c5a30(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f64d40;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  return;
}



// 009c5b50  FUN_009c5b50

undefined4 FUN_009c5b50(void)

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



// 009c5b90  FUN_009c5b90

uint FUN_009c5b90(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009c5910(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// 009c5bd0  FUN_009c5bd0

undefined4 FUN_009c5bd0(void)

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



// 009c5c10  FUN_009c5c10

uint FUN_009c5c10(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009c59a0(0x10);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// 009c5c50  FUN_009c5c50

void FUN_009c5c50(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[2];
  if (pvVar1 != (void *)0x0) {
    in_ECX[3] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[2] = 0;
    in_ECX[3] = 0;
    in_ECX[1] = 0;
  }
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  return;
}



// 009c5d00  FUN_009c5d00

void FUN_009c5d00(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[2];
  if (pvVar1 != (void *)0x0) {
    in_ECX[3] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[2] = 0;
    in_ECX[3] = 0;
    in_ECX[1] = 0;
  }
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  return;
}



// 009c5d50  FUN_009c5d50

undefined4 * FUN_009c5d50(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_009c59a0(0x10);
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



// 009c5e00  FUN_009c5e00

undefined4 FUN_009c5e00(int *param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *in_ECX;
  
  iVar3 = (**(code **)(*param_1 + 0x10))();
  uVar2 = (**(code **)(*in_ECX + 0x140))();
  if (0x7f < uVar2) {
    return 9;
  }
  if ((((iVar3 != 3) && (iVar3 != 2)) && (iVar3 != 4)) && (iVar3 != 5)) {
    return 4;
  }
  if (param_1[4] != 0) {
    return 0x15;
  }
  piVar4 = (int *)in_ECX[0x29];
  piVar1 = (int *)in_ECX[0x2a];
  if (piVar4 != piVar1) {
    do {
      if (*piVar4 == param_1[3]) break;
      piVar4 = piVar4 + 2;
    } while (piVar4 != piVar1);
    if ((piVar4 != piVar1) && (piVar4 != (int *)0xfffffffc)) {
      return 5;
    }
  }
  uVar5 = 0x17;
  if (in_ECX[3] != param_1[3]) {
    uVar5 = 1;
  }
  return uVar5;
}



// 009c5ec0  FUN_009c5ec0

void FUN_009c5ec0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009b7cc0(param_1);
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  *in_ECX = &PTR_FUN_00f64d78;
  in_ECX[7] = &PTR_LAB_00f64d74;
  return;
}



// 009c5f00  FUN_009c5f00

void FUN_009c5f00(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63c90;
  in_ECX[7] = &PTR_LAB_00f63c88;
  FUN_009b2930();
  return;
}



// 009c5f20  FUN_009c5f20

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



// 009c5f50  FUN_009c5f50

void FUN_009c5f50(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f64ec0;
  return;
}



// 009c5f60  FUN_009c5f60

void FUN_009c5f60(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f64ec0;
  return;
}



// 009c5f70  FUN_009c5f70

void FUN_009c5f70(void)

{
  undefined4 in_ECX;
  
  FUN_009a48c0(in_ECX);
  FUN_0099e4c0(in_ECX);
  return;
}



// 009c5f90  FUN_009c5f90

undefined4 FUN_009c5f90(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 in_ECX;
  
  FUN_009a48c0(in_ECX);
  FUN_0099e4c0(in_ECX);
  if (param_1 == 0) {
    return 1;
  }
  if (param_2 == 0) {
    uVar1 = FUN_009a51b0(in_ECX,param_1,0);
    return uVar1;
  }
  if (param_2 == 1) {
    uVar1 = FUN_0099e470(in_ECX,param_1);
    return uVar1;
  }
  return 0x1f;
}



// 009c6000  FUN_009c6000

undefined4 FUN_009c6000(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    uVar1 = FUN_009a3a60(param_2,param_1);
    return uVar1;
  }
  if (param_3 == 1) {
    uVar1 = FUN_0099d640(param_2);
    return uVar1;
  }
  return 0xffffffff;
}



// 009c6070  FUN_009c6070

void FUN_009c6070(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_009a9790(param_1,param_2);
  *in_ECX = &PTR_FUN_00f64ec8;
  return;
}



// 009c60e0  FUN_009c60e0

void FUN_009c60e0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64ec8;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c6140  FUN_009c6140

void FUN_009c6140(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00f62e0c;
  in_ECX[2] = param_1;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  *in_ECX = &PTR_LAB_00f64efc;
  in_ECX[1] = &PTR_LAB_00f64ef8;
  in_ECX[3] = param_2;
  *(undefined1 *)(in_ECX + 0xd) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x35) = param_3;
  return;
}



// 009c6190  FUN_009c6190

void FUN_009c6190(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f64efc;
  in_ECX[1] = &PTR_LAB_00f64ef8;
  if (in_ECX[4] != 0) {
    FUN_0099f3e0(in_ECX[4]);
    in_ECX[4] = 0;
  }
  if (in_ECX[5] != 0) {
    FUN_0099f3e0(in_ECX[5]);
    in_ECX[5] = 0;
  }
  if (in_ECX[6] != 0) {
    FUN_0099f3e0(in_ECX[6]);
    in_ECX[6] = 0;
  }
  if (in_ECX[7] != 0) {
    FUN_0099f3e0(in_ECX[7]);
    in_ECX[7] = 0;
  }
  if (in_ECX[8] != 0) {
    FUN_0099f3e0(in_ECX[8]);
    in_ECX[8] = 0;
  }
  in_ECX[1] = &PTR_LAB_00f62e0c;
  return;
}



// 009c6480  FUN_009c6480

void FUN_009c6480(undefined4 param_1,undefined1 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00f62e0c;
  in_ECX[2] = param_1;
  *in_ECX = &PTR_LAB_00f64efc;
  in_ECX[1] = &PTR_LAB_00f64ef8;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  *(undefined1 *)(in_ECX + 0xd) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x35) = param_2;
  return;
}



// 009c64d0  FUN_009c64d0

void FUN_009c64d0(byte param_1)

{
  FUN_009c6190();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c64f0  FUN_009c64f0

undefined4 FUN_009c64f0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_0099f3e0(*(int *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  return 1;
}



// 009c6520  FUN_009c6520

undefined4 FUN_009c6520(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 4) = param_1;
  return 1;
}



// 009c65a0  FUN_009c65a0

void FUN_009c65a0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 009c65b0  FUN_009c65b0

void FUN_009c65b0(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  if (*(void **)(in_ECX + 0x6c) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x6c));
    *(undefined4 *)(in_ECX + 0x6c) = 0;
  }
  if (*(void **)(in_ECX + 0x74) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x74));
    *(undefined4 *)(in_ECX + 0x74) = 0;
  }
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return;
}



// 009c6610  FUN_009c6610

undefined4 FUN_009c6610(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 8) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6640  FUN_009c6640

undefined4 FUN_009c6640(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x30) = param_1;
  *(undefined4 *)(in_ECX + 0x34) = param_2;
  *(undefined4 *)(in_ECX + 0x38) = param_3;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c66c0  FUN_009c66c0

undefined4 FUN_009c66c0(undefined1 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined1 *)(in_ECX + 0xc) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c66f0  FUN_009c66f0

undefined4 FUN_009c66f0(undefined1 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined1 *)(in_ECX + 0xd) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6720  FUN_009c6720

undefined4 FUN_009c6720(undefined1 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined1 *)(in_ECX + 0xe) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6750  FUN_009c6750

undefined4 FUN_009c6750(undefined4 param_1)

{
  int in_ECX;
  float10 fVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  fVar1 = (float10)FUN_009c7630(param_1);
  *(float *)(in_ECX + 0x10) = (float)(fVar1 * (float10)0.5);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6790  FUN_009c6790

undefined4 FUN_009c6790(undefined4 param_1)

{
  int in_ECX;
  float10 fVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  fVar1 = (float10)FUN_009c7630(param_1);
  *(float *)(in_ECX + 0x14) = (float)(fVar1 * (float10)0.5);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c67d0  FUN_009c67d0

undefined4 FUN_009c67d0(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6800  FUN_009c6800

undefined4 FUN_009c6800(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6830  FUN_009c6830

undefined4 FUN_009c6830(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x20) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6860  FUN_009c6860

undefined4 FUN_009c6860(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x24) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6890  FUN_009c6890

undefined4 FUN_009c6890(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x28) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c68c0  FUN_009c68c0

undefined4 FUN_009c68c0(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x2c) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c68f0  FUN_009c68f0

undefined4 FUN_009c68f0(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x54) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6920  FUN_009c6920

undefined4 FUN_009c6920(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x58) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6950  FUN_009c6950

undefined4 FUN_009c6950(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x5c) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6980  FUN_009c6980

undefined4 FUN_009c6980(char param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  if ((*(char *)(in_ECX + 0x60) != param_1) && (*(char *)(in_ECX + 0x60) = param_1, param_1 == '\0')
     ) {
    *(undefined4 *)(in_ECX + 0x34) = 0;
    *(float *)(in_ECX + 0x30) = *(float *)(in_ECX + 0x58);
    *(undefined4 *)(in_ECX + 0x4c) = 0;
    *(undefined4 *)(in_ECX + 0x3c) = 0;
    *(float *)(in_ECX + 0x38) = *(float *)(in_ECX + 0x5c);
    *(undefined4 *)(in_ECX + 0x40) = 0;
    *(undefined4 *)(in_ECX + 0x44) = 0;
    *(float *)(in_ECX + 0x48) = -*(float *)(in_ECX + 0x58);
    *(float *)(in_ECX + 0x50) = -*(float *)(in_ECX + 0x5c);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c69e0  FUN_009c69e0

undefined4 FUN_009c69e0(undefined1 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined1 *)(in_ECX + 0x61) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6a10  FUN_009c6a10

undefined4 FUN_009c6a10(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 100) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6a40  FUN_009c6a40

undefined4 FUN_009c6a40(undefined1 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined1 *)(in_ECX + 0x62) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6a70  FUN_009c6a70

void FUN_009c6a70(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_0099e980(param_1,*(undefined4 *)(in_ECX + 0x74),*(undefined4 *)(in_ECX + 0x78),
               *(undefined4 *)(in_ECX + 100),*(undefined1 *)(in_ECX + 0x62),
               *(undefined1 *)(in_ECX + 0xe),param_2);
  return;
}



// 009c6aa0  FUN_009c6aa0

void FUN_009c6aa0(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = 0;
  if (*(int *)(in_ECX + 0x78) != 0) {
    do {
      iVar1 = *(int *)(in_ECX + 0x74);
      if (0 < *(int *)(iVar1 + 4 + uVar2 * 8)) {
        *(undefined4 *)(*(int *)(iVar1 + 4 + uVar2 * 8) * 0x10 + -4 + *(int *)(iVar1 + uVar2 * 8)) =
             *(undefined4 *)(in_ECX + 0x68);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(in_ECX + 0x78));
  }
  return;
}



// 009c6ae0  FUN_009c6ae0

void FUN_009c6ae0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = 0x1e;
  puVar2 = param_1;
  puVar3 = in_ECX;
  while( true ) {
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    *puVar3 = *puVar2;
  }
  in_ECX[0x1f] = param_1 + 0x1f;
  return;
}



// 009c6b30  FUN_009c6b30

void FUN_009c6b30(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *in_ECX = &PTR_LAB_00f64f00;
  in_ECX[1] = 0xffffffff;
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  *(undefined1 *)((int)in_ECX + 0xd) = 0;
  *(undefined1 *)((int)in_ECX + 0xe) = 0;
  in_ECX[4] = DAT_01106f3c;
  in_ECX[5] = DAT_01106f40;
  in_ECX[6] = DAT_01106f44;
  in_ECX[7] = DAT_01106f48;
  in_ECX[8] = DAT_01106f1c;
  in_ECX[9] = DAT_01106f20;
  in_ECX[10] = DAT_01106f24;
  in_ECX[0xb] = DAT_01106f28;
  puVar2 = &DAT_01106ef8;
  puVar3 = in_ECX + 0xc;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  in_ECX[0x15] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x16] = 0;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  *(undefined1 *)((int)in_ECX + 0x61) = 1;
  in_ECX[0x19] = 0;
  *(undefined1 *)((int)in_ECX + 0x62) = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  return;
}



// 009c6c10  thunk_FUN_009c65b0
// (thunk/external - skipped)

// 009c6c20  FUN_009c6c20

undefined4 FUN_009c6c20(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x68) = param_1;
  FUN_009c6aa0();
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6c50  FUN_009c6c50

undefined4 FUN_009c6c50(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  void *pvVar2;
  int in_ECX;
  uint uVar3;
  undefined4 local_4;
  
  local_4 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  FUN_009c65b0();
  if ((((param_2 == 0) || (param_4 == 0)) || (param_1 == 0)) || (param_3 == 0)) {
    local_4 = 0x1f;
  }
  else {
    pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,param_2 << 4);
    *(void **)(in_ECX + 0x6c) = pvVar2;
    if (pvVar2 != (void *)0x0) {
      FUN_0098af00(pvVar2,param_1,param_2 << 4);
      *(uint *)(in_ECX + 0x70) = param_2;
      pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,param_4 * 8);
      *(void **)(in_ECX + 0x74) = pvVar2;
      if (pvVar2 != (void *)0x0) {
        uVar3 = 0;
        *(uint *)(in_ECX + 0x78) = param_4;
        if (param_4 != 0) {
          do {
            *(undefined4 *)(*(int *)(in_ECX + 0x74) + 4 + uVar3 * 8) =
                 *(undefined4 *)(param_3 + 4 + uVar3 * 8);
            uVar1 = *(uint *)(param_3 + uVar3 * 8);
            if (param_2 <= uVar1) {
              local_4 = 2;
              break;
            }
            *(uint *)(*(int *)(in_ECX + 0x74) + uVar3 * 8) = uVar1 * 0x10 + *(int *)(in_ECX + 0x6c);
            uVar3 = uVar3 + 1;
          } while (uVar3 < param_4);
        }
        goto LAB_009c6d38;
      }
    }
    local_4 = 0x34;
  }
LAB_009c6d38:
  FUN_009c6aa0();
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return local_4;
}



// 009c6d60  FUN_009c6d60

undefined4
FUN_009c6d60(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  if ((((*(int *)(in_ECX + 0x6c) == 0) || (iVar1 = *(int *)(in_ECX + 0x74), iVar1 == 0)) ||
      (*(uint *)(in_ECX + 0x78) <= param_1)) ||
     ((uVar2 = *(uint *)(iVar1 + 4 + param_1 * 8), (int)uVar2 < 1 || (uVar2 <= param_2)))) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
    return 0x1f;
  }
  puVar3 = (undefined4 *)(param_2 * 0x10 + *(int *)(iVar1 + param_1 * 8));
  puVar3[3] = param_6;
  *puVar3 = param_3;
  puVar3[1] = param_4;
  puVar3[2] = param_5;
  FUN_009c6aa0();
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6e00  w_EnterCriticalSection

void w_EnterCriticalSection(char param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  if (param_1 != '\0') {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x009c6e30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return;
}



// 009c6e40  FUN_009c6e40

int FUN_009c6e40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  if (*(void **)(in_ECX + 0x7c) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x7c));
    *(int *)(in_ECX + 0x7c) = 0;
  }
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  iVar2 = FUN_009940c0(param_1,param_2,param_3);
  if ((iVar2 == 1) && (2 < *(uint *)(in_ECX + 0x80))) {
    iVar1 = *(int *)(in_ECX + 0x7c);
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(iVar1 + -0xc + *(uint *)(in_ECX + 0x80) * 0xc);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return iVar2;
}



// 009c6ec0  hkBinaryPackfileWriter::ctor_dtor_dup

void hkBinaryPackfileWriter::ctor_dtor_dup(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64f08;
  FUN_009c18c0();
  return;
}



// 009c6ed0  FUN_009c6ed0

void FUN_009c6ed0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64f08;
  FUN_009c18c0();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c6f00  FUN_009c6f00

undefined4 FUN_009c6f00(void)

{
  int in_ECX;
  
  FUN_009a97c0();
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  return 1;
}



// 009c6f40  FUN_009c6f40

undefined4 FUN_009c6f40(int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  iVar4 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  iVar2 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  iVar3 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  bVar1 = *(byte *)*param_1;
  *param_1 = (int)((byte *)*param_1 + 1);
  *param_2 = *param_2 + -1;
  in_ECX[0xf] = (uint)bVar1;
  in_ECX[0xd] = iVar2;
  in_ECX[0xe] = iVar3;
  in_ECX[0xc] = iVar4;
  iVar4 = (**(code **)(*in_ECX + 0x2c))(param_1,param_2);
  if (iVar4 == 1) {
    (**(code **)(*in_ECX + 0x28))(param_1,param_2);
  }
  return 1;
}



// 009c6fc0  FUN_009c6fc0

void FUN_009c6fc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_009c1880(param_1,param_2);
  *in_ECX = &PTR_FUN_00f64f08;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 4;
  return;
}



// 009c7000  FUN_009c7000

undefined4 FUN_009c7000(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  int *local_20 [3];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_4;
  
  iVar1 = in_ECX[5];
  if (iVar1 < 0xb021) {
    if (iVar1 != 0xb020) {
      if (0x9010 < iVar1) {
        if (0x9041 < iVar1) {
          if (0xb010 < iVar1) {
            if (iVar1 != 0xb011) {
              return 1;
            }
LAB_009c7263:
            piVar2 = (int *)FUN_0098ca80(in_ECX[4]);
            if (piVar2 == (int *)0x0) {
              return 1;
            }
            (**(code **)(*in_ECX + 0x44))(piVar2,*(undefined4 *)(param_1 + 0x34));
            (**(code **)(*piVar2 + 8))();
            return 1;
          }
          if (iVar1 != 0xb010) {
            if (iVar1 == 0xa010) goto LAB_009c73c9;
            if (iVar1 != 0xa011) {
              return 1;
            }
            goto LAB_009c7062;
          }
          goto LAB_009c740f;
        }
        if (iVar1 != 0x9041) {
          switch(iVar1) {
          case 0x9011:
            goto LAB_009c7263;
          default:
            return 1;
          case 0x9020:
            goto LAB_009c70b9;
          case 0x9021:
            goto LAB_009c7466;
          case 0x9040:
            goto LAB_009c72e9;
          }
        }
        goto LAB_009c7156;
      }
      if (iVar1 == 0x9010) {
LAB_009c740f:
        piVar2 = (int *)FUN_0098ca80(in_ECX[4]);
        if (piVar2 == (int *)0x0) {
          return 1;
        }
        (**(code **)(*in_ECX + 0x48))(piVar2);
        (**(code **)(*piVar2 + 8))();
        return 1;
      }
      if (0x7021 < iVar1) {
        if (0x8010 < iVar1) {
          if (iVar1 != 0x8011) {
            return 1;
          }
LAB_009c7062:
          piVar2 = (int *)FUN_0098ca80(in_ECX[4]);
          if (piVar2 == (int *)0x0) {
            return 1;
          }
          (**(code **)(*in_ECX + 0x3c))(piVar2,*(undefined4 *)(param_1 + 0x34));
          (**(code **)(*piVar2 + 8))();
          return 1;
        }
        if (iVar1 == 0x8010) {
LAB_009c73c9:
          piVar2 = (int *)FUN_0098ca80(in_ECX[4]);
          if (piVar2 == (int *)0x0) {
            return 1;
          }
          (**(code **)(*in_ECX + 0x40))(piVar2);
          (**(code **)(*piVar2 + 8))();
          return 1;
        }
        if (iVar1 == 0x7040) goto LAB_009c72e9;
        if (iVar1 != 0x7041) {
          return 1;
        }
        goto LAB_009c7156;
      }
      if (iVar1 == 0x7021) goto LAB_009c7466;
      if (iVar1 < 0x7011) {
        if (iVar1 != 0x7010) {
          if (iVar1 == 0x6010) goto LAB_009c73c9;
          if (iVar1 != 0x6011) {
            return 1;
          }
          goto LAB_009c7062;
        }
        goto LAB_009c740f;
      }
      if (iVar1 == 0x7011) goto LAB_009c7263;
      if (iVar1 != 0x7020) {
        return 1;
      }
    }
LAB_009c70b9:
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_4 = 0xffffffff;
    FUN_009a04c0(8,0xffffffff,DAT_01106dd4);
    FUN_009a1e50(local_20);
    if (local_20[0] != (int *)0x0) {
      piVar2 = local_20[0];
      do {
        piVar3 = (int *)FUN_0098ca80(piVar2[1]);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*in_ECX + 0x4c))(piVar3);
          (**(code **)(*piVar3 + 8))();
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  else if (iVar1 < 0xd041) {
    if (iVar1 == 0xd040) {
LAB_009c72e9:
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_4 = 0xffffffff;
      FUN_009a04c0(8,0xffffffff,DAT_01106dd4);
      FUN_009a1e50(local_20);
      if (local_20[0] != (int *)0x0) {
        piVar2 = local_20[0];
        do {
          piVar3 = (int *)FUN_0098ca80(piVar2[1]);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*in_ECX + 0x54))(piVar3);
            (**(code **)(*piVar3 + 8))();
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
    }
    else {
      if (0xc011 < iVar1) {
        switch(iVar1) {
        case 0xd010:
          goto LAB_009c740f;
        case 0xd011:
          goto LAB_009c7263;
        default:
          goto LAB_009c71dc;
        case 0xd020:
          goto LAB_009c70b9;
        case 0xd021:
          goto LAB_009c7466;
        }
      }
      if (iVar1 == 0xc011) goto LAB_009c7062;
      if (0xb041 < iVar1) {
        if (iVar1 != 0xc010) {
          return 1;
        }
        goto LAB_009c73c9;
      }
      if (iVar1 == 0xb041) goto LAB_009c7156;
      if (iVar1 != 0xb021) {
        if (iVar1 != 0xb040) {
          return 1;
        }
        goto LAB_009c72e9;
      }
LAB_009c7466:
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_4 = 0xffffffff;
      FUN_009a04c0(8,0xffffffff,DAT_01106dd4);
      FUN_009bb640(local_20);
      for (piVar2 = local_20[0]; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        piVar3 = (int *)FUN_0098ca80(piVar2[1]);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*in_ECX + 0x44))(piVar3,*(undefined4 *)(param_1 + 0x34));
          (**(code **)(*piVar3 + 8))();
        }
      }
    }
  }
  else {
    if (0xf011 < iVar1) {
      switch(iVar1) {
      case 0xf020:
        goto LAB_009c70b9;
      case 0xf021:
        goto LAB_009c7466;
      default:
        goto LAB_009c71dc;
      case 0xf040:
        goto LAB_009c72e9;
      case 0xf041:
        goto LAB_009c7156;
      }
    }
    if (iVar1 == 0xf011) goto LAB_009c7263;
    if (0xe011 < iVar1) {
      if (iVar1 != 0xf010) {
        return 1;
      }
      goto LAB_009c740f;
    }
    if (iVar1 == 0xe011) goto LAB_009c7062;
    if (iVar1 != 0xd041) {
      if (iVar1 != 0xe010) {
        return 1;
      }
      goto LAB_009c73c9;
    }
LAB_009c7156:
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_4 = 0xffffffff;
    FUN_009a04c0(8,0xffffffff,DAT_01106dd4);
    FUN_009bb640(local_20);
    for (piVar2 = local_20[0]; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      piVar3 = (int *)FUN_0098ca80(piVar2[1]);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*in_ECX + 0x50))(piVar3,*(undefined4 *)(param_1 + 0x34));
        (**(code **)(*piVar3 + 8))();
      }
    }
  }
  FUN_009a1e80();
LAB_009c71dc:
  return 1;
}



// 009c7590  FUN_009c7590

void FUN_009c7590(ulong param_1,long param_2)

{
  AK::MemoryMgr::Malloc(param_2,param_1);
  return;
}



// 009c7610  FUN_009c7610

void FUN_009c7610(void)

{
  return;
}



// 009c7630  FUN_009c7630

float10 FUN_009c7630(float param_1)

{
  int iVar1;
  
  iVar1 = FUN_009899f6();
  return ((float10)param_1 - (float10)iVar1) * (float10)0.017453292;
}



// 009c7690  FUN_009c7690

float10 FUN_009c7690(float *param_1)

{
  return SQRT((float10)param_1[2] * (float10)param_1[2] +
              (float10)param_1[1] * (float10)param_1[1] + (float10)*param_1 * (float10)*param_1);
}



// 009c76c0  FUN_009c76c0

float10 FUN_009c76c0(float *param_1,float *param_2)

{
  return (float10)*param_1 * (float10)*param_2 +
         (float10)param_1[1] * (float10)param_2[1] + (float10)param_1[2] * (float10)param_2[2];
}



// 009c76e0  FUN_009c76e0

void FUN_009c76e0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = param_2[2];
  fVar2 = *param_3;
  fVar3 = param_3[2];
  fVar4 = *param_2;
  fVar5 = *param_2;
  fVar6 = param_3[1];
  fVar7 = *param_3;
  fVar8 = param_2[1];
  *param_1 = param_3[2] * param_2[1] - param_2[2] * param_3[1];
  param_1[1] = fVar1 * fVar2 - fVar3 * fVar4;
  param_1[2] = fVar5 * fVar6 - fVar7 * fVar8;
  return;
}



// 009c7740  FUN_009c7740

float10 FUN_009c7740(float *param_1,float *param_2)

{
  return SQRT(((float10)*param_1 - (float10)*param_2) * ((float10)*param_1 - (float10)*param_2) +
              ((float10)param_1[1] - (float10)param_2[1]) *
              ((float10)param_1[1] - (float10)param_2[1]) +
              ((float10)param_1[2] - (float10)param_2[2]) *
              ((float10)param_1[2] - (float10)param_2[2]));
}



// 009c7780  FUN_009c7780

float10 FUN_009c7780(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  if ((!NAN(param_5) && !NAN(param_1)) && param_5 < param_1 != (param_5 == param_1)) {
    return (float10)param_2;
  }
  if (param_3 <= param_5) {
    return (float10)param_4;
  }
  return ((float10)param_4 - (float10)param_2) *
         (((float10)param_5 - (float10)param_1) / ((float10)param_3 - (float10)param_1)) +
         (float10)param_2;
}



// 009c7810  FUN_009c7810

void FUN_009c7810(float *param_1,float *param_2,float *param_3)

{
  *param_3 = param_2[6] * param_1[2] + param_1[1] * param_2[3] + *param_1 * *param_2;
  param_3[1] = param_2[1] * *param_1 + param_2[7] * param_1[2] + param_1[1] * param_2[4];
  param_3[2] = param_2[2] * *param_1 + param_2[8] * param_1[2] + param_1[1] * param_2[5];
  param_3[3] = param_1[5] * param_2[6] + param_1[3] * *param_2 + param_1[4] * param_2[3];
  param_3[4] = param_1[3] * param_2[1] + param_1[4] * param_2[4] + param_1[5] * param_2[7];
  param_3[5] = param_1[3] * param_2[2] + param_1[4] * param_2[5] + param_1[5] * param_2[8];
  param_3[6] = param_1[7] * param_2[3] + param_2[6] * param_1[8] + param_1[6] * *param_2;
  param_3[7] = param_2[1] * param_1[6] + param_2[4] * param_1[7] + param_2[7] * param_1[8];
  param_3[8] = param_2[2] * param_1[6] + param_2[5] * param_1[7] + param_2[8] * param_1[8];
  return;
}



// 009c7950  FUN_009c7950

float10 FUN_009c7950(float param_1)

{
  int iVar1;
  float10 fVar2;
  
  if (!NAN(param_1) && param_1 < -96.3 != (param_1 == -96.3)) {
    return (float10)0.0;
  }
  if (0.0 <= param_1) {
    return (float10)1.0;
  }
  iVar1 = (int)ROUND((param_1 + 97.0) - 0.5);
  fVar2 = (float10)iVar1;
  if (iVar1 < 0) {
    fVar2 = fVar2 + (float10)4.2949673e+09;
  }
  fVar2 = (float10)(param_1 + 97.0) - fVar2;
  return fVar2 * (float10)*(float *)(&DAT_00f64f64 + iVar1 * 4) +
         ((float10)1.0 - fVar2) * (float10)*(float *)(&DAT_00f64f60 + iVar1 * 4);
}



// 009c79d0  FUN_009c79d0

/* WARNING: Removing unreachable block (ram,0x009c7a29) */

float10 FUN_009c79d0(uint param_1)

{
  float10 fVar1;
  
  fVar1 = ((float10)(float)(param_1 | 0x3f800000) - (float10)1.0) /
          ((float10)(float)(param_1 | 0x3f800000) + (float10)1.0);
  fVar1 = (fVar1 * fVar1 * (float10)0.33333334 + (float10)1.0) * fVar1;
  return (((float10)(param_1 >> 0x17 & 0xff) - (float10)127.0) * (float10)0.6931472 + fVar1 + fVar1)
         * (float10)0.4342945;
}



// 009c7a50  FUN_009c7a50

void FUN_009c7a50(float *param_1)

{
  float fVar1;
  
  fVar1 = SQRT(param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1);
  if (fVar1 == 0.0) {
    return;
  }
  fVar1 = 1.0 / fVar1;
  *param_1 = fVar1 * *param_1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  return;
}



// 009c7ba0  FUN_009c7ba0

void FUN_009c7ba0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = &PTR_FUN_00f65138;
  in_ECX[3] = 0;
  FUN_009cf4d0();
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[9] = 0;
  return;
}



// 009c7bf0  FUN_009c7bf0

void FUN_009c7bf0(void)

{
  undefined4 *in_ECX;
  
  FUN_009cf4f0();
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 009c7ce0  FUN_009c7ce0

void FUN_009c7ce0(undefined4 *param_1)

{
  HWND pHVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  pHVar1 = GetForegroundWindow();
  *param_1 = pHVar1;
  param_1[1] = 1;
  param_1[3] = 0x1000000;
  param_1[4] = 0xcb500;
  *(undefined2 *)(param_1 + 5) = 4;
  *(undefined1 *)((int)param_1 + 0x16) = 1;
  return;
}



// 009c7d30  FUN_009c7d30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_009c7d30(void)

{
  ulong uVar1;
  
  if ((DAT_01106f8c == -1) &&
     (DAT_01106f8c = AK::MemoryMgr::CreatePool((void *)0x0,0x200,0x40,1,0), DAT_01106f8c != -1)) {
    AK::MemoryMgr::SetPoolName(DAT_01106f8c,L"Lower Engine");
  }
  if (DAT_01106f94 == -1) {
    uVar1 = DAT_0195afd0;
    if (DAT_0195afd0 == 0) {
      uVar1 = 0x1000000;
    }
    DAT_01106f94 = AK::MemoryMgr::CreatePool((void *)0x0,uVar1,0x40,1,0x10);
    _DAT_0110c814 = DAT_01106f94;
    if (DAT_01106f94 != -1) {
      AK::MemoryMgr::SetPoolName(DAT_01106f94,L"Lower Engine Default");
    }
  }
  if (DAT_01106f90 == -1) {
    uVar1 = DAT_0195afd4;
    if (DAT_0195afd4 == 0) {
      uVar1 = 0xcb500;
    }
    DAT_01106f90 = AK::MemoryMgr::CreatePool((void *)0x0,uVar1,0x20,1,0);
    if (DAT_01106f90 == -1) {
      return 2;
    }
    AK::MemoryMgr::SetPoolName(DAT_01106f90,L"Lower Engine Lists");
    if (DAT_01106f90 == -1) {
      return 2;
    }
  }
  if ((DAT_01106f94 == -1) || (DAT_01106f8c == -1)) {
    return 2;
  }
  return 1;
}



// 009c7e90  FUN_009c7e90

void FUN_009c7e90(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = &PTR_FUN_00f651e0;
  FUN_009cf4d0();
  return;
}



// 009c7eb0  FUN_009c7eb0

void FUN_009c7eb0(void)

{
                    /* WARNING: Could not recover jumptable at 0x009c7eb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_0195afc0 + 8))();
  return;
}



// 009c7ed0  AK::SoundEngine::CancelBankCallbackCookie_dup

void AK::SoundEngine::CancelBankCallbackCookie_dup(undefined4 param_1)

{
  FUN_009d0ac0(param_1);
  return;
}



// 009c7ef0  AK::SoundEngine::CancelBankCallbackCookie_dup

void AK::SoundEngine::CancelBankCallbackCookie_dup(undefined4 param_1)

{
  w__CIpow(param_1);
  return;
}



// 009c7f10  AK::SoundEngine::CancelBankCallbackCookie_dup

void AK::SoundEngine::CancelBankCallbackCookie_dup(undefined4 param_1)

{
  FUN_009d0ae0(param_1);
  return;
}



// 009c7f30  AK::SoundEngine::CancelBankCallbackCookie_dup

void AK::SoundEngine::CancelBankCallbackCookie_dup(undefined4 param_1)

{
  w__CIpow(param_1);
  return;
}



// 009c7f50  FUN_009c7f50

void FUN_009c7f50(undefined4 param_1)

{
  if (DAT_0195afdc != 0) {
    FUN_009d0b00(param_1);
  }
  return;
}



// 009c7f70  FUN_009c7f70

void FUN_009c7f70(ushort param_1)

{
  uint uVar1;
  
  uVar1 = (uint)param_1;
  if ((&DAT_0195aff4)[uVar1] == 0) {
    AK::MemoryMgr::Malloc(DAT_01106f94,uVar1 << 0xc);
    return;
  }
  (&DAT_0195aff4)[uVar1] = 0;
  return;
}



// 009c7fa0  FUN_009c7fa0

void FUN_009c7fa0(ushort param_1,void *param_2)

{
  if ((&DAT_0195aff4)[param_1] == 0) {
    (&DAT_0195aff4)[param_1] = param_2;
    return;
  }
  AK::MemoryMgr::Free(DAT_01106f94,param_2);
  return;
}



// 009c7fd0  w_EnterCriticalSection

void w_EnterCriticalSection(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195b018);
  return;
}



// 009c7fe0  w_LeaveCriticalSection

void w_LeaveCriticalSection(void)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195b018);
  return;
}



// 009c7ff0  FUN_009c7ff0

undefined4 FUN_009c7ff0(void)

{
  if ((DAT_0195afdc == 0) || (*(int *)(DAT_0195afdc + 4) == 2)) {
    return 0;
  }
  return *(undefined4 *)(DAT_0195afdc + 0xb0);
}



// 009c8020  FUN_009c8020

undefined4 FUN_009c8020(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x1f;
  }
  uVar1 = FUN_009cc770();
  (**(code **)*param_1)(1);
  AK::MemoryMgr::Free(DAT_01106f94,param_1);
  return uVar1;
}



// 009c80c0  FUN_009c80c0

void FUN_009c80c0(void)

{
  uint local_4;
  
  local_4 = (uint)DAT_0195afd8;
  (**(code **)(*DAT_0195afc0 + 4))(&local_4);
  return;
}



// 009c8140  FUN_009c8140

void FUN_009c8140(undefined4 *param_1)

{
  FUN_009ceb60();
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(1);
  }
  AK::MemoryMgr::Free(DAT_01106f94,param_1);
  return;
}



// 009c8170  FUN_009c8170

void FUN_009c8170(int *param_1)

{
  int iVar1;
  int *in_EAX;
  int *in_ECX;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = param_1;
  *in_EAX = *in_ECX;
  in_EAX[1] = in_ECX[1];
  in_EAX[2] = in_ECX[2];
  in_EAX[3] = 0;
  in_EAX[4] = in_ECX[3];
  in_EAX[5] = in_ECX[4];
  in_EAX[6] = in_ECX[5];
  in_EAX[7] = 0;
  in_EAX[8] = in_ECX[6];
  in_EAX[9] = in_ECX[7];
  in_EAX[10] = in_ECX[8];
  in_EAX[0xb] = 0;
  in_EAX[0xc] = in_ECX[9];
  in_EAX[0xd] = in_ECX[10];
  in_EAX[0xe] = in_ECX[0xb];
  in_EAX[0xf] = 0;
  in_EAX[0x10] = -1;
  in_EAX[0x11] = 0;
  in_EAX[0x12] = 0;
  in_EAX[0x13] = 0;
  in_EAX[0x14] = -1;
  in_EAX[0x15] = 0;
  in_EAX[0x16] = 0;
  in_EAX[0x17] = 0;
  in_EAX[0x18] = -1;
  in_EAX[0x19] = 0;
  in_EAX[0x1a] = 0;
  in_EAX[0x1b] = 0;
  in_EAX[0x1c] = -1;
  in_EAX[0x1d] = 0;
  in_EAX[0x1e] = 0;
  in_EAX[0x1f] = 0;
  if (param_1 != (int *)0x0) {
    piVar5 = in_EAX + 0x13;
    param_1 = (int *)0x4;
    do {
      iVar1 = *piVar4;
      if (iVar1 != -1) {
        iVar2 = 0;
        piVar3 = in_EAX;
        do {
          if (*piVar3 == iVar1) {
            in_EAX[iVar2 * 4 + 3] = piVar4[1];
            goto LAB_009c824b;
          }
          iVar2 = iVar2 + 1;
          piVar3 = piVar3 + 4;
        } while (iVar2 < 4);
        piVar5[-3] = iVar1;
        piVar5[-2] = 0;
        *piVar5 = piVar4[1];
        piVar5 = piVar5 + 4;
      }
LAB_009c824b:
      piVar4 = piVar4 + 3;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  return;
}



// 009c8310  FUN_009c8310

void FUN_009c8310(int param_1)

{
  int *in_ECX;
  
  if (*in_ECX == 0) {
    in_ECX[1] = param_1;
    *in_ECX = param_1;
    *(undefined4 *)(param_1 + 4) = 0;
    in_ECX[2] = in_ECX[2] + 1;
    return;
  }
  *(int *)(param_1 + 4) = *in_ECX;
  *in_ECX = param_1;
  in_ECX[2] = in_ECX[2] + 1;
  return;
}



// 009c8340  FUN_009c8340

void FUN_009c8340(int param_1)

{
  int *in_ECX;
  
  *(undefined4 *)(param_1 + 4) = 0;
  if (in_ECX[1] == 0) {
    *in_ECX = param_1;
    in_ECX[1] = param_1;
    in_ECX[2] = in_ECX[2] + 1;
    return;
  }
  *(int *)(in_ECX[1] + 4) = param_1;
  in_ECX[1] = param_1;
  in_ECX[2] = in_ECX[2] + 1;
  return;
}



// 009c8370  FUN_009c8370

undefined4 FUN_009c8370(void)

{
  int iVar1;
  int *in_ECX;
  
  if (*in_ECX == 0) {
    return 2;
  }
  iVar1 = *(int *)(*in_ECX + 4);
  if (iVar1 == 0) {
    *in_ECX = 0;
    in_ECX[1] = 0;
    in_ECX[2] = in_ECX[2] + -1;
    return 1;
  }
  *in_ECX = iVar1;
  in_ECX[2] = in_ECX[2] + -1;
  return 1;
}



// 009c85a0  FUN_009c85a0

undefined4 FUN_009c85a0(int param_1,undefined4 param_2,long param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *in_ECX;
  uint uVar3;
  
  in_ECX[7] = param_3;
  in_ECX[3] = 0;
  in_ECX[5] = param_1;
  in_ECX[4] = param_2;
  if (param_1 == 0) {
    in_ECX[6] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 1;
  }
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0x18);
  in_ECX[6] = piVar1;
  if (piVar1 == (int *)0x0) {
    in_ECX[5] = 0;
    in_ECX[4] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 2;
  }
  uVar3 = 0;
  in_ECX[2] = piVar1;
  piVar2 = piVar1;
  if (in_ECX[5] != 0) {
    do {
      piVar1 = piVar2 + 6;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-6] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// 009c8880  FUN_009c8880

undefined4 FUN_009c8880(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *in_ECX;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106f90,(iVar1 + param_1) * 4);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  uVar4 = in_ECX[2] - in_ECX[1] >> 2;
  if (in_ECX[1] != 0) {
    uVar3 = 0;
    if (uVar4 != 0) {
      do {
        *(undefined4 *)((int)pvVar2 + uVar3 * 4) = *(undefined4 *)(in_ECX[1] + uVar3 * 4);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
    AK::MemoryMgr::Free(DAT_01106f90,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar2 + uVar4 * 4);
  return 1;
}



// 009c8960  FUN_009c8960

undefined4 FUN_009c8960(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0xc), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// 009c89f0  FUN_009c89f0

void FUN_009c89f0(byte param_1)

{
  undefined4 *in_ECX;
  
  FUN_009cf4f0();
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c8a40  FUN_009c8a40

void FUN_009c8a40(byte param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[5] = &PTR_LAB_00f62e0c;
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c8a70  FUN_009c8a70

void FUN_009c8a70(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f65200;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[5] = &PTR_FUN_00f65138;
  in_ECX[8] = 0;
  FUN_009cf4d0();
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0xe] = 0;
  return;
}



// 009c8ab0  FUN_009c8ab0

void FUN_009c8ab0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f65200;
  FUN_009c7bf0();
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c8b20  FUN_009c8b20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_009c8b20(undefined4 *param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  HRESULT HVar4;
  int iVar5;
  
  bVar2 = AK::MemoryMgr::IsInitialized();
  if (!bVar2) {
    return 2;
  }
  if (AK::IAkStreamMgr::m_pStreamMgr == (IAkStreamMgr *)0x0) {
    return 2;
  }
  if (param_1 == (undefined4 *)0x0) {
    FUN_009c7ce0(&DAT_0195afc4);
  }
  else {
    _DAT_0195afc4 = *param_1;
    DAT_0195afc8 = param_1[1];
    DAT_0195afcc = param_1[2];
    DAT_0195afd0 = param_1[3];
    DAT_0195afd4 = param_1[4];
    _DAT_0195afd8 = param_1[5];
    if ((ushort)_DAT_0195afd8 < 2) {
      uVar1 = (uint)_DAT_0195afd8 >> 0x10;
      _DAT_0195afd8 = CONCAT22((short)uVar1,4);
    }
    *param_1 = _DAT_0195afc4;
    param_1[1] = DAT_0195afc8;
    param_1[2] = DAT_0195afcc;
    param_1[3] = DAT_0195afd0;
    param_1[4] = DAT_0195afd4;
    param_1[5] = _DAT_0195afd8;
  }
  iVar3 = FUN_009c7d30();
  if (iVar3 != 1) {
    return 2;
  }
  DAT_0195afe4 = 0;
  HVar4 = CoInitializeEx((LPVOID)0x0,0);
  DAT_0195aff0 = -1 < HVar4;
  if ((DAT_0195afc0 == 0) && (DAT_0195afc0 = FUN_009d2630(&DAT_0195afc4,0), DAT_0195afc0 == 0)) {
    return 2;
  }
  iVar3 = FUN_009cb8c0(0x43ab8000);
  if (iVar3 != 1) {
    return iVar3;
  }
  iVar3 = FUN_009cafc0();
  if (iVar3 != 1) {
    return iVar3;
  }
  iVar3 = FUN_009c85a0(1000,1000,DAT_01106f90);
  if (iVar3 != 1) {
    return iVar3;
  }
  DAT_0195b00c = 0;
  _DAT_0195b010 = 0;
  _DAT_0195b014 = 0;
  DAT_01106fbc = DAT_01106f90;
  _DAT_01106fac = 0;
  DAT_01106fb4 = 0;
  _DAT_01106fb0 = 0xffffffff;
  DAT_01106fb8 = 0;
  DAT_01106fa8 = 0;
  DAT_01106fa0 = 0;
  DAT_01106fa4 = 0;
  FUN_009d1210();
  iVar3 = FUN_009c7590(0xb8,DAT_01106f94);
  if (iVar3 == 0) {
    DAT_0195afdc = 0;
    return 2;
  }
  DAT_0195afdc = FUN_009c7e90();
  if (DAT_0195afdc == 0) {
    return 2;
  }
  iVar3 = *(int *)(DAT_0195afc0 + 0x18);
  iVar5 = FUN_009d0740(iVar3);
  if (iVar5 != 1) {
    return iVar5;
  }
  if (iVar3 != 1) {
    if (iVar3 == 3) {
      DAT_0195afe8 = 2;
      goto LAB_009c8d2c;
    }
    if (iVar3 == 0x3f) {
      DAT_0195afe8 = 6;
      goto LAB_009c8d2c;
    }
  }
  DAT_0195afe8 = 1;
LAB_009c8d2c:
  iVar3 = FUN_009c80c0();
  if (iVar3 == 1) {
    iVar3 = 1;
  }
  return iVar3;
}



// 009c8d40  FUN_009c8d40

void FUN_009c8d40(byte param_1)

{
  undefined4 *in_ECX;
  
  FUN_009cf4f0();
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009c8d70  FUN_009c8d70

undefined1 * FUN_009c8d70(void)

{
  int iVar1;
  uint local_8 [2];
  
  local_8[0] = 0;
  iVar1 = (**(code **)(*DAT_0195afc0 + 0x18))();
  if (iVar1 != 1) {
    (**(code **)(*DAT_0195afc0 + 0xc))();
    if (DAT_0195afc0 != (int *)0x0) {
      (**(code **)*DAT_0195afc0)(1);
    }
    AK::MemoryMgr::Free(DAT_01106f8c,DAT_0195afc0);
    DAT_0195afc0 = (int *)FUN_009d2630(&DAT_0195afc4,1);
    local_8[0] = (uint)DAT_0195afd8;
    (**(code **)(*DAT_0195afc0 + 4))(local_8);
    (**(code **)(*DAT_0195afc0 + 8))();
  }
  return (undefined1 *)local_8;
}



// 009c8e00  FUN_009c8e00

void FUN_009c8e00(void)

{
  DAT_0195afe4 = DAT_0195afe4 + 1;
  return;
}



// 009c8e10  FUN_009c8e10

short FUN_009c8e10(void)

{
  int *piVar1;
  short local_4;
  
  local_4 = 0;
  if (DAT_0195b004 != DAT_0195b008) {
    piVar1 = DAT_0195b004;
    do {
      local_4 = local_4 + *(short *)(*piVar1 + 0xc);
      piVar1 = piVar1 + 1;
    } while (piVar1 != DAT_0195b008);
  }
  return local_4;
}



// 009c8e40  FUN_009c8e40

void FUN_009c8e40(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  float local_40;
  int *local_3c;
  undefined1 local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [4];
  undefined1 local_14 [16];
  uint local_4;
  
  local_3c = DAT_0195b004;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      FUN_009c15f0(local_24);
      fVar6 = (float10)FUN_009c15a0();
      local_40 = (float)fVar6;
      cVar2 = FUN_009c1630();
      if (cVar2 != '\0') {
        fVar6 = (float10)FUN_009c15a0();
        local_40 = (float)(fVar6 + (float10)local_40);
      }
      uVar3 = FUN_009c1590();
      for (iVar1 = *(int *)(*local_3c + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
        iVar4 = FUN_009ccf70();
        if (iVar4 == 0) {
          param_1[1] = 0xffffffff;
        }
        else {
          param_1[1] = *(undefined4 *)(*(int *)(iVar4 + 0x80) + 0xd0);
          uVar5 = FUN_009bbb80();
          param_1[2] = uVar5;
          param_1[3] = uVar3;
          *param_1 = *(undefined4 *)(iVar1 + 0xc);
          FUN_009bbb00(local_14);
          local_30 = *(undefined4 *)(iVar4 + 0xb8);
          local_2c = *(undefined4 *)(iVar4 + 0xbc);
          local_28 = *(undefined4 *)(iVar4 + 0xc0);
          param_1[4] = *(undefined4 *)(iVar4 + 0xb4);
          param_1[5] = local_24[0];
          param_1[6] = local_4 & 0x1f;
          *(undefined1 *)(param_1 + 7) = *(undefined1 *)(iVar4 + 0xb0);
          fVar6 = (float10)FUN_009bdcb0();
          *(undefined1 *)(param_1 + 9) = 0;
          param_1[8] = (float)(fVar6 + (float10)local_40);
          if (*(char *)(iVar1 + 0x5d) == '\0') {
            iVar4 = FUN_009bb860(local_38);
            *(bool *)((int)param_1 + 0x25) = iVar4 == 2;
          }
          else {
            *(undefined1 *)((int)param_1 + 0x25) = 0;
          }
        }
        param_1 = param_1 + 10;
      }
      local_3c = local_3c + 1;
    } while (local_3c != DAT_0195b008);
  }
  return;
}



// 009c8fb0  FUN_009c8fb0

void FUN_009c8fb0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = DAT_0195b004;
  puVar1 = DAT_01106fa0;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      if (*(int *)(*piVar3 + 0x10) == param_1) {
        FUN_009ce950(param_2);
      }
      piVar3 = piVar3 + 1;
      puVar1 = DAT_01106fa0;
    } while (piVar3 != DAT_0195b008);
  }
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    iVar2 = FUN_009c1590();
    if (iVar2 == param_1) {
      FUN_009ce950(param_2);
    }
  }
  return;
}



// 009c9030  FUN_009c9030

void FUN_009c9030(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = DAT_0195b004;
  puVar1 = DAT_01106fa0;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      if (*(int *)(*piVar3 + 0x10) == param_1) {
        w__CIpow(param_2);
      }
      piVar3 = piVar3 + 1;
      puVar1 = DAT_01106fa0;
    } while (piVar3 != DAT_0195b008);
  }
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    iVar2 = FUN_009c1590();
    if (iVar2 == param_1) {
      w__CIpow(param_2);
    }
  }
  return;
}



// 009c90b0  FUN_009c90b0

void FUN_009c90b0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = DAT_0195b004;
  puVar1 = DAT_01106fa0;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      if (*(int *)(*piVar3 + 0x10) == param_1) {
        FUN_009ce9a0(param_2);
      }
      piVar3 = piVar3 + 1;
      puVar1 = DAT_01106fa0;
    } while (piVar3 != DAT_0195b008);
  }
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    iVar2 = FUN_009c1590();
    if (iVar2 == param_1) {
      FUN_009ce9a0(param_2);
    }
  }
  return;
}



// 009c9130  FUN_009c9130

void FUN_009c9130(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = DAT_0195b004;
  puVar1 = DAT_01106fa0;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      if (*(int *)(*piVar3 + 0x10) == param_1) {
        w__CIpow(param_2);
      }
      piVar3 = piVar3 + 1;
      puVar1 = DAT_01106fa0;
    } while (piVar3 != DAT_0195b008);
  }
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    iVar2 = FUN_009c1590();
    if (iVar2 == param_1) {
      w__CIpow(param_2);
    }
  }
  return;
}



// 009c91b0  FUN_009c91b0

void FUN_009c91b0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = DAT_0195b004;
  puVar1 = DAT_01106fa0;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      if (*(int *)(*piVar3 + 0x10) == param_1) {
        FUN_009ce920(param_2);
      }
      piVar3 = piVar3 + 1;
      puVar1 = DAT_01106fa0;
    } while (piVar3 != DAT_0195b008);
  }
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    iVar2 = FUN_009c1590();
    if (iVar2 == param_1) {
      FUN_009ce920(param_2);
    }
  }
  return;
}



// 009c9230  FUN_009c9230

void FUN_009c9230(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  for (puVar1 = DAT_01106fa0; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    if (*(int *)(puVar1[2] + 0x70) == param_1) {
      FUN_009ce920(param_2);
    }
  }
  return;
}



// 009c9260  FUN_009c9260

void FUN_009c9260(int param_1)

{
  int *piVar1;
  
  piVar1 = DAT_0195b004;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      if (*(int *)(*piVar1 + 0x10) == param_1) {
        FUN_009ce570();
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != DAT_0195b008);
  }
  return;
}



// 009c92a0  FUN_009c92a0

void FUN_009c92a0(void)

{
  int iVar1;
  
  iVar1 = DAT_0195b004;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      FUN_009ce570();
      iVar1 = iVar1 + 4;
    } while (iVar1 != DAT_0195b008);
  }
  FUN_009ce570();
  return;
}



// 009c92e0  FUN_009c92e0

undefined4 FUN_009c92e0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_0195b004;
  while( true ) {
    if (piVar2 == DAT_0195b008) {
      return 0;
    }
    iVar1 = *piVar2;
    if (*(int *)(iVar1 + 0x10) == param_1) break;
    piVar2 = piVar2 + 1;
  }
  if (*(int *)(iVar1 + 0x18) == 2) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x88);
}



// 009c9320  FUN_009c9320

undefined4 FUN_009c9320(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = DAT_01106fa0;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (puVar1[1] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  if (puVar1 + 2 == (int *)0x0) {
    return 0;
  }
  iVar2 = puVar1[2];
  if (*(int *)(iVar2 + 4) == 2) {
    return 0;
  }
  return *(undefined4 *)(iVar2 + 0x74);
}



// 009c9350  FUN_009c9350

undefined4 FUN_009c9350(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = *param_1;
  if (((iVar1 == 0) || (param_1[3] != 0)) || (param_1[4] != 0)) {
    return 0x1f;
  }
  piVar5 = DAT_0195b004;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      iVar4 = *piVar5;
      for (iVar3 = *(int *)(iVar4 + 4); iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
        iVar2 = FUN_009ccf70();
        if (iVar2 == iVar1) {
          param_1[4] = iVar3;
          param_1[3] = iVar4;
          return 1;
        }
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != DAT_0195b008);
  }
  if (DAT_0195b00c != 0) {
    iVar4 = DAT_0195b00c;
    do {
      iVar3 = FUN_009ccf70();
      if (iVar3 == iVar1) {
        return 1;
      }
      iVar4 = *(int *)(iVar4 + 4);
    } while (iVar4 != 0);
  }
  return 2;
}



// 009c9400  FUN_009c9400

undefined4 FUN_009c9400(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  *param_2 = 0;
  *param_3 = 0;
  iVar1 = *(int *)(param_1 + 0x5c);
  if (iVar1 == 0) {
    return 0;
  }
  piVar5 = DAT_0195b004;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      iVar2 = *piVar5;
      for (iVar3 = *(int *)(iVar2 + 4); iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
        iVar4 = FUN_009ccf70();
        if (*(int *)(iVar4 + 0x5c) == iVar1) {
          *param_2 = iVar2;
          *param_3 = iVar3;
          return 1;
        }
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != DAT_0195b008);
  }
  return 0;
}



// 009c9480  FUN_009c9480

int FUN_009c9480(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_3 == (undefined4 *)0x0)) {
    return 0x1f;
  }
  *param_3 = 0;
  puVar1 = (undefined4 *)FUN_009c7590(500,DAT_01106f94);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 2;
  }
  else {
    *puVar1 = &PTR_FUN_00f651fc;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[5] = &PTR_LAB_00f65154;
    puVar1[2] = 0xffffffff;
    puVar1[3] = DAT_0195afec;
    DAT_0195afec = DAT_0195afec + 1;
    iVar2 = FUN_009cc6b0();
    if (iVar2 == 1) {
      iVar2 = FUN_009ce350(param_1,1);
      *param_3 = puVar1;
      return iVar2;
    }
    if (iVar2 == 0x2e) {
      return 0x2e;
    }
    FUN_009cc940();
    FUN_009cc770();
    (**(code **)*puVar1)(1);
    AK::MemoryMgr::Free(DAT_01106f94,puVar1);
  }
  FUN_009bba00();
  FUN_009bb9c0(1);
  *param_3 = 0;
  return iVar2;
}



// 009c9570  FUN_009c9570

void FUN_009c9570(void)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (DAT_01106fa0 != (int *)0x0) {
    piVar2 = DAT_01106fa0;
    do {
      puVar1 = (undefined4 *)piVar2[2];
      FUN_009ceb60();
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      AK::MemoryMgr::Free(DAT_01106f94,puVar1);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return;
}



// 009c9600  FUN_009c9600

undefined4 FUN_009c9600(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  
  iVar1 = *in_ECX;
  iVar4 = 0;
  iVar3 = iVar1;
  if (iVar1 != 0) {
    do {
      iVar2 = iVar3;
      iVar3 = iVar2;
      if (iVar2 == param_1) break;
      iVar3 = *(int *)(iVar2 + 4);
      iVar4 = iVar2;
    } while (iVar3 != 0);
    if (iVar3 != 0) {
      if (iVar3 == iVar1) {
        *in_ECX = *(int *)(iVar3 + 4);
      }
      else {
        *(int *)(iVar4 + 4) = *(int *)(iVar3 + 4);
      }
      if (iVar3 == in_ECX[1]) {
        in_ECX[1] = iVar4;
      }
      in_ECX[2] = in_ECX[2] + -1;
      return 1;
    }
  }
  return 2;
}



// 009c9690  FUN_009c9690

uint FUN_009c9690(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009c8880(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// 009c96d0  FUN_009c96d0

int FUN_009c96d0(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009c96fc:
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
      goto LAB_009c96fc;
    }
  }
  return 0;
}



// 009c9830  FUN_009c9830

void FUN_009c9830(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_009ceb60();
  iVar1 = param_1[3];
  while (iVar1 != 0) {
    puVar2 = (undefined4 *)param_1[1];
    if (puVar2 != (undefined4 *)0x0) {
      if (puVar2[1] == 0) {
        param_1[1] = 0;
        param_1[2] = 0;
      }
      else {
        param_1[1] = puVar2[1];
      }
      param_1[3] = param_1[3] + -1;
    }
    FUN_009cc940();
    FUN_009cc770();
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    AK::MemoryMgr::Free(DAT_01106f94,puVar2);
    iVar1 = param_1[3];
  }
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(1);
  }
  AK::MemoryMgr::Free(DAT_01106f94,param_1);
  return;
}



// 009c98d0  FUN_009c98d0

void FUN_009c98d0(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0195b004;
  if (DAT_0195b004 == DAT_0195b008) {
    DAT_0195b008 = DAT_0195b004;
    return;
  }
  do {
    FUN_009c9830(*puVar1);
    puVar1 = puVar1 + 1;
  } while (puVar1 != DAT_0195b008);
  DAT_0195b008 = DAT_0195b004;
  return;
}



// 009c9910  FUN_009c9910

undefined4 FUN_009c9910(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106f90,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// 009c9950  FUN_009c9950

undefined4 * FUN_009c9950(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_009c8880(8);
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



// 009c99a0  FUN_009c99a0

int * FUN_009c99a0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009c99bd:
      piVar2 = (int *)FUN_009c96d0();
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
      *piVar2 = param_1;
      piVar2[1] = param_2;
      return piVar2 + 1;
    }
    if (puVar1[1] == param_1) {
      piVar2 = puVar1 + 2;
      if (piVar2 != (int *)0x0) {
        *piVar2 = param_2;
        return piVar2;
      }
      goto LAB_009c99bd;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009c9a60  FUN_009c9a60

undefined4 * FUN_009c9a60(undefined4 *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = in_ECX[2];
  if (iVar1 == 0) {
    return (undefined4 *)0x0;
  }
  if ((int *)in_ECX[1] == (int *)0x0) {
    *in_ECX = iVar1;
  }
  else {
    *(int *)in_ECX[1] = iVar1;
  }
  in_ECX[1] = in_ECX[2];
  in_ECX[2] = *(int *)in_ECX[2];
  *(undefined4 *)in_ECX[1] = 0;
  iVar1 = in_ECX[1];
  in_ECX[3] = in_ECX[3] + 1;
  *(undefined4 *)(iVar1 + 4) = *param_1;
  *(undefined4 *)(iVar1 + 8) = param_1[1];
  *(undefined4 *)(iVar1 + 0xc) = param_1[2];
  *(undefined4 *)(iVar1 + 0x10) = param_1[3];
  *(undefined4 *)(iVar1 + 0x14) = param_1[4];
  return (undefined4 *)(iVar1 + 4);
}



// 009c9ad0  FUN_009c9ad0

void FUN_009c9ad0(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 3 <= puVar1)) {
      AK::MemoryMgr::Free(in_ECX[7],puVar1);
      in_ECX[3] = in_ECX[3] + -1;
    }
    else {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      in_ECX[3] = in_ECX[3] + -1;
    }
  }
  return;
}



// 009c9b30  FUN_009c9b30

void FUN_009c9b30(void)

{
  int *piVar1;
  int *in_ECX;
  
  while (piVar1 = (int *)*in_ECX, piVar1 != (int *)0x0) {
    *in_ECX = *piVar1;
    if (piVar1 == (int *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    *piVar1 = in_ECX[2];
    in_ECX[2] = (int)piVar1;
    in_ECX[3] = in_ECX[3] + -1;
  }
  return;
}



// 009c9b60  FUN_009c9b60

undefined4 FUN_009c9b60(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = (uint)(param_2 != '\0');
  local_14 = param_1;
  local_8 = 0;
  local_c = DAT_0195afe4;
  local_4 = 0;
  iVar1 = FUN_009c9a60(&local_14);
  uVar2 = 1;
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  return uVar2;
}



// 009c9bc0  FUN_009c9bc0

int FUN_009c9bc0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = param_1;
  local_c = DAT_0195afe4;
  local_10 = 2;
  local_8 = 0;
  local_4 = 0;
  iVar1 = FUN_009c9a60(&local_14);
  return 2 - (uint)(iVar1 != 0);
}



// 009c9c00  FUN_009c9c00

undefined4 FUN_009c9c00(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = param_1;
  local_c = DAT_0195afe4;
  local_10 = 5;
  local_8 = 0;
  local_4 = 0;
  iVar1 = FUN_009c9a60(&local_14);
  uVar2 = 1;
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  return uVar2;
}



// 009c9c50  FUN_009c9c50

undefined4 FUN_009c9c50(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = param_1;
  local_c = DAT_0195afe4;
  local_10 = 3;
  local_8 = 0;
  local_4 = 0;
  iVar1 = FUN_009c9a60(&local_14);
  uVar2 = 1;
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  return uVar2;
}



// 009c9ca0  FUN_009c9ca0

undefined4 FUN_009c9ca0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = param_1;
  local_c = DAT_0195afe4;
  local_10 = 4;
  local_8 = 0;
  local_4 = 0;
  iVar1 = FUN_009c9a60(&local_14);
  uVar2 = 1;
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  return uVar2;
}



// 009c9cf0  FUN_009c9cf0

undefined4 * FUN_009c9cf0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x8c,DAT_01106f94);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &PTR_FUN_00f65200;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[5] = &PTR_FUN_00f65138;
  puVar1[8] = 0;
  FUN_009cf4d0();
  puVar1[0x16] = 0;
  puVar1[0x17] = 0;
  puVar1[0x22] = 0;
  puVar1[0xe] = 0;
  iVar3 = *(int *)(DAT_0195afc0 + 0x18);
  if (iVar3 != 1) {
    if (iVar3 == 3) {
      local_8 = 2;
      goto LAB_009c9d75;
    }
    if (iVar3 == 0x3f) {
      local_8 = 6;
      goto LAB_009c9d75;
    }
  }
  local_8 = 1;
LAB_009c9d75:
  uVar2 = FUN_009c1590();
  puVar1[4] = uVar2;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  iVar3 = FUN_009ce780(iVar3,local_8);
  if (iVar3 == 1) {
    puVar1[8] = param_1;
    iVar3 = FUN_009c9950(puVar1);
    if (iVar3 != 0) {
      return puVar1;
    }
  }
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  FUN_009ceb60();
  (**(code **)*puVar1)(1);
  AK::MemoryMgr::Free(DAT_01106f94,puVar1);
  return (undefined4 *)0x0;
}



// 009c9df0  FUN_009c9df0

void FUN_009c9df0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0x0;
  puVar1 = *(undefined4 **)(param_1 + 4);
  while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
    if (puVar2[6] == 2) {
      FUN_009ce910(puVar2 + 5);
      puVar3 = (undefined4 *)0x0;
      puVar1 = DAT_01106fc0;
      while (puVar4 = puVar1, puVar4 != (undefined4 *)0x0) {
        iVar5 = FUN_009ccf70();
        if (puVar4[1] == iVar5) {
          puVar1 = (undefined4 *)*puVar4;
          if (puVar4 == DAT_01106fc0) {
            DAT_01106fc0 = puVar1;
          }
          else {
            *puVar3 = *puVar4;
          }
          if (puVar4 == DAT_01106fc4) {
            DAT_01106fc4 = puVar3;
          }
          *puVar4 = DAT_01106fc8;
          DAT_01106fcc = DAT_01106fcc + -1;
          DAT_01106fc8 = puVar4;
        }
        else {
          puVar3 = puVar4;
          puVar1 = (undefined4 *)*puVar4;
        }
      }
      puVar1 = (undefined4 *)puVar2[1];
      if (puVar2 == *(undefined4 **)(param_1 + 4)) {
        *(undefined4 **)(param_1 + 4) = puVar1;
      }
      else {
        local_4[1] = puVar1;
      }
      if (puVar2 == *(undefined4 **)(param_1 + 8)) {
        *(undefined4 **)(param_1 + 8) = local_4;
      }
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      FUN_009cc770();
      (**(code **)*puVar2)(1);
      AK::MemoryMgr::Free(DAT_01106f94,puVar2);
    }
    else {
      puVar1 = (undefined4 *)puVar2[1];
      local_4 = puVar2;
    }
  }
  return;
}



// 009c9f10  FUN_009c9f10

undefined4 * FUN_009c9f10(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_4;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x78,DAT_01106f94);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = &PTR_FUN_00f65138;
  puVar1[3] = 0;
  FUN_009cf4d0();
  puVar1[0x11] = 0;
  puVar1[0x12] = 0;
  puVar1[0x1d] = 0;
  puVar1[9] = 0;
  iVar2 = *(int *)(DAT_0195afc0 + 0x18);
  if (iVar2 != 1) {
    if (iVar2 == 3) {
      local_4 = 2;
      goto LAB_009c9f7f;
    }
    if (iVar2 == 0x3f) {
      local_4 = 6;
      goto LAB_009c9f7f;
    }
  }
  local_4 = 1;
LAB_009c9f7f:
  iVar2 = FUN_009ce780(iVar2,local_4);
  if (iVar2 == 1) {
    puVar1[3] = param_2;
    iVar2 = FUN_009ce560();
    if ((iVar2 == 1) && (iVar2 = FUN_009c99a0(param_1,puVar1), iVar2 != 0)) {
      return puVar1;
    }
  }
  FUN_009ceb60();
  (**(code **)*puVar1)(1);
  AK::MemoryMgr::Free(DAT_01106f94,puVar1);
  return (undefined4 *)0x0;
}



// 009c9fe0  FUN_009c9fe0

void FUN_009c9fe0(int param_1)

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
    while (piVar3 = piVar2, piVar3[1] != param_1) {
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
    if ((piVar3 < (int *)in_ECX[6]) || ((int *)in_ECX[6] + in_ECX[5] * 3 <= piVar3)) {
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



// 009ca060  FUN_009ca060

undefined4 FUN_009ca060(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009c9ad0();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 3 <= puVar2)) {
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



// 009ca0d0  FUN_009ca0d0

undefined4 FUN_009ca0d0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009c9b30();
    if (*(void **)(in_ECX + 0x18) != (void *)0x0) {
      AK::MemoryMgr::Free(*(long *)(in_ECX + 0x1c),*(void **)(in_ECX + 0x18));
    }
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  return 1;
}



// 009ca110  FUN_009ca110

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_009ca110(void)

{
  bool bVar1;
  undefined4 *puVar2;
  
  FUN_009c98d0();
  FUN_009c9570();
  DAT_0195b00c = 0;
  _DAT_0195b010 = 0;
  _DAT_0195b014 = 0;
  if (DAT_0195b004 != (void *)0x0) {
    DAT_0195b008 = DAT_0195b004;
    AK::MemoryMgr::Free(DAT_01106f90,DAT_0195b004);
    DAT_0195b004 = (void *)0x0;
    DAT_0195b008 = (void *)0x0;
    _DAT_0195b000 = 0;
  }
  if (DAT_01106fd0 != 0) {
    FUN_009c9b30();
    if (DAT_01106fd8 != (void *)0x0) {
      AK::MemoryMgr::Free(DAT_01106fdc,DAT_01106fd8);
    }
    _DAT_01106fd4 = 0;
    DAT_01106fd0 = 0;
  }
  FUN_009ca060();
  if (DAT_0195afdc != (undefined4 *)0x0) {
    FUN_009d0b50();
    if (DAT_0195afdc != (undefined4 *)0x0) {
      (**(code **)*DAT_0195afdc)(1);
    }
    AK::MemoryMgr::Free(DAT_01106f94,DAT_0195afdc);
    DAT_0195afdc = (undefined4 *)0x0;
  }
  puVar2 = &DAT_0195aff8;
  do {
    if ((void *)*puVar2 != (void *)0x0) {
      AK::MemoryMgr::Free(DAT_01106f94,(void *)*puVar2);
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 1;
  } while ((int)puVar2 < 0x195b000);
  FUN_009cb590();
  FUN_009cb9b0();
  if (DAT_0195afc0 != (int *)0x0) {
    (**(code **)(*DAT_0195afc0 + 0xc))();
    if (DAT_0195afc0 != (int *)0x0) {
      (**(code **)*DAT_0195afc0)(1);
    }
    AK::MemoryMgr::Free(DAT_01106f8c,DAT_0195afc0);
    DAT_0195afc0 = (int *)0x0;
  }
  if (DAT_0195aff0 != '\0') {
    CoUninitialize();
  }
  bVar1 = AK::MemoryMgr::IsInitialized();
  if (bVar1) {
    if (DAT_01106f90 != -1) {
      AK::MemoryMgr::DestroyPool(DAT_01106f90);
      DAT_01106f90 = -1;
    }
    if (DAT_01106f94 != -1) {
      AK::MemoryMgr::DestroyPool(DAT_01106f94);
      DAT_01106f94 = -1;
    }
    if (DAT_01106f8c != -1) {
      AK::MemoryMgr::DestroyPool(DAT_01106f8c);
      DAT_01106f8c = -1;
    }
  }
  return 1;
}



// 009ca2c0  FUN_009ca2c0

int FUN_009ca2c0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_14;
  int local_10 [4];
  
  FUN_009bbb90(&local_14);
  iVar2 = FUN_009c1590();
  piVar4 = DAT_0195b004;
  while( true ) {
    if (piVar4 == DAT_0195b008) {
      FUN_009c15f0(local_10);
      iVar2 = FUN_009c9cf0(local_14);
      if (iVar2 != 0) {
        iVar3 = (**(code **)(*DAT_0195afdc + 0x18))(iVar2 + 0x14);
        if (iVar3 != 1) {
          return 0;
        }
        if (DAT_0195afdc[1] == 2) {
          if (DAT_01106f9c == '\0') {
            FUN_009d0b30();
          }
          else {
            FUN_009d0f30();
          }
        }
        if ((local_10[0] != -2) && (cVar1 = FUN_009c15e0(), cVar1 == '\0')) {
          FUN_009cedd0(0xffffffff);
        }
      }
      return iVar2;
    }
    iVar3 = *piVar4;
    if ((*(int *)(iVar3 + 0x10) == iVar2) && (*(int *)(iVar3 + 0x18) != 2)) break;
    piVar4 = piVar4 + 1;
  }
  return iVar3;
}



// 009ca3a0  FUN_009ca3a0

void FUN_009ca3a0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_0195b004;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      iVar1 = *piVar2;
      FUN_009c9df0(iVar1);
      if ((*(int *)(iVar1 + 0x18) == 1) || (*(int *)(iVar1 + 0xc) != 0)) {
        piVar2 = piVar2 + 1;
      }
      else {
        FUN_009d09e0(iVar1 + 0x14);
        FUN_009c9830(iVar1);
        if (1 < (uint)((int)DAT_0195b008 - (int)DAT_0195b004 >> 2)) {
          *piVar2 = DAT_0195b008[-1];
        }
        DAT_0195b008 = DAT_0195b008 + -1;
      }
    } while (piVar2 != DAT_0195b008);
  }
  return;
}



// 009ca420  FUN_009ca420

int * FUN_009ca420(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_4;
  
  puVar1 = DAT_01106fa0;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009ca442:
      FUN_009bbb90(&local_4);
      piVar2 = (int *)FUN_009c9f10(param_1,local_4);
      if ((piVar2 != (int *)0x0) && (iVar3 = FUN_009cedd0(param_1), iVar3 != 1)) {
        (**(code **)(*piVar2 + 8))(0);
        FUN_009c9fe0(piVar2[0x1c]);
        FUN_009c8140(piVar2);
        piVar2 = (int *)0x0;
      }
      return piVar2;
    }
    if (puVar1[1] == param_1) {
      if (puVar1 + 2 != (undefined4 *)0x0) {
        return (int *)puVar1[2];
      }
      goto LAB_009ca442;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}


