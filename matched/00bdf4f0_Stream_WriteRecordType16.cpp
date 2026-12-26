// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Writes the solver command 0x16 with a change of speed for one body and moves the write position on.
// NAME: hkSolver_WriteVelocityShift

// FUNCTION: 00bdf4f0
void Stream_WriteRecordType16(float* param_1, unsigned param_2, float** param_3)
{
  float* pfVar1 = *param_3;
  *pfVar1 = param_1[0];
  pfVar1[1] = param_1[1];
  pfVar1[2] = param_1[2];
  pfVar1[3] = param_1[3];
  *(unsigned*)(pfVar1 + 4) = param_2;
  *pfVar1 = *pfVar1 + (double)1.1920929e-07f;
  *(unsigned char*)pfVar1 = 0x16;
  *param_3 = pfVar1 + 8;
}
