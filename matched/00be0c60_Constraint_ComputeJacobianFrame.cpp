// STATUS: 5.1% not matched: original has a push ebp / and esp,-0x10 / sub 0x44 frame and spills many temporaries; ours is smaller (615 vs 826 bytes)
// FLAGS: /O1 /Oy- /Gy
// Constraint_ComputeJacobianFrame: two-body Jacobian frame, x87 code, inverse-mass terms.

// FUNCTION: 00be0c60
void Constraint_ComputeJacobianFrame(float *param_1, int param_2, unsigned int *param_3) {
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;

  pfVar3 = (float *)*param_3;
  fVar1 = *(float *)(param_2 + 0x20);
  iVar4 = *(int *)(param_2 + 0x30);
  iVar5 = *(int *)(param_2 + 0x34);
  fVar2 = *(float *)(param_2 + 0x1c);
  *pfVar3 = param_1[8];
  pfVar3[1] = param_1[9];
  pfVar3[2] = param_1[10];
  pfVar3[3] = param_1[0xb];
  fVar6 = *param_1 - *(float *)(iVar4 + 0x40);
  fVar7 = param_1[1] - *(float *)(iVar4 + 0x44);
  fVar8 = param_1[2] - *(float *)(iVar4 + 0x48);
  fVar9 = param_1[4] - *(float *)(iVar5 + 0x40);
  fVar10 = param_1[5] - *(float *)(iVar5 + 0x44);
  fVar11 = param_1[6] - *(float *)(iVar5 + 0x48);
  fVar12 = fVar7 * param_1[10] - fVar8 * param_1[9];
  fVar8 = fVar8 * param_1[8] - fVar6 * param_1[10];
  fVar6 = fVar6 * param_1[9] - param_1[8] * fVar7;
  if (*(char *)(iVar4 + 1) == '\0') {
    pfVar3[4] = fVar12 * *(float *)(iVar4 + 0x50) + fVar8 * *(float *)(iVar4 + 0x60) +
                fVar6 * *(float *)(iVar4 + 0x70);
    pfVar3[5] = *(float *)(iVar4 + 0x74) * fVar6 +
                *(float *)(iVar4 + 0x54) * fVar12 + *(float *)(iVar4 + 100) * fVar8;
    fVar6 = fVar12 * *(float *)(iVar4 + 0x58) + *(float *)(iVar4 + 0x68) * fVar8 +
            *(float *)(iVar4 + 0x78) * fVar6;
  } else {
    pfVar3[4] = fVar12;
    pfVar3[5] = fVar8;
  }
  pfVar3[6] = fVar6;
  pfVar3[7] = 0.0f;
  fVar6 = fVar11 * param_1[9] - fVar10 * param_1[10];
  fVar8 = fVar9 * param_1[10] - param_1[8] * fVar11;
  fVar7 = param_1[8] * fVar10 - fVar9 * param_1[9];
  if (*(char *)(iVar5 + 1) == '\0') {
    pfVar3[8] = fVar6 * *(float *)(iVar5 + 0x50) + fVar8 * *(float *)(iVar5 + 0x60) +
                fVar7 * *(float *)(iVar5 + 0x70);
    pfVar3[9] = *(float *)(iVar5 + 0x74) * fVar7 +
                *(float *)(iVar5 + 0x54) * fVar6 + *(float *)(iVar5 + 100) * fVar8;
    fVar7 = fVar6 * *(float *)(iVar5 + 0x58) + *(float *)(iVar5 + 0x68) * fVar8 +
            *(float *)(iVar5 + 0x78) * fVar7;
  } else {
    pfVar3[8] = fVar6;
    pfVar3[9] = fVar8;
  }
  pfVar3[10] = fVar7;
  pfVar3[0xb] = 0.0f;
  fVar6 = *(float *)(iVar5 + 0x34) * pfVar3[9] * pfVar3[9] +
          *(float *)(iVar4 + 0x34) * pfVar3[5] * pfVar3[5] +
          *(float *)(iVar5 + 0x30) * pfVar3[8] * pfVar3[8] +
          *(float *)(iVar4 + 0x30) * pfVar3[4] * pfVar3[4] +
          *(float *)(iVar5 + 0x38) * pfVar3[10] * pfVar3[10] +
          *(float *)(iVar4 + 0x38) * pfVar3[6] * pfVar3[6] +
          *(float *)(iVar5 + 0x3c) + *(float *)(iVar4 + 0x3c) + 1.1920929e-07;
  pfVar3[0xb] = fVar6;
  pfVar3[7] = fVar1 / fVar6;
  pfVar3[3] = ((param_1[6] - param_1[2]) * param_1[10] +
              param_1[9] * (param_1[5] - param_1[1]) + (param_1[4] - *param_1) * param_1[8]) * fVar2;
  fVar1 = *(float *)(param_2 + 0x1c);
  *param_3 = (unsigned int)(pfVar3 + 0x10);
  fVar2 = param_1[0xd];
  pfVar3[0xc] = -fVar1 * param_1[0xc];
  pfVar3[0xd] = -fVar1 * fVar2;
  *pfVar3 = *pfVar3 + 1.1920929e-07;
  *(unsigned char *)pfVar3 = 7;
}
