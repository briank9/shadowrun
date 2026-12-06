// FLAGS: /O2 /Gy
// STATUS: 23.9% prologue/stack frame and x87 register order differ; the param_4 row copy, the per-row cross products and the sum are structured but the x87 operand order and the spill slots do not match
// Constraint_ComputeEffectiveMass: builds the 3x4 effective-mass rows for two bodies (x87 code)

// FUNCTION: 00befff0
void Constraint_ComputeEffectiveMass(float* p1, float* p2, char* c, float* out, float* outInv) {
  __declspec(align(16)) float tmp[4];
  tmp[0] = p2[0];
  char* a = *(char**)(c + 0x30);
  char* b = *(char**)(c + 0x34);
  out[0] = p1[0];
  out[1] = p1[1];
  out[2] = p1[2];
  out[3] = p1[3];

  float d0 = p2[0] - *(float*)(a + 0x40);
  float d1 = p2[1] - *(float*)(a + 0x44);
  float d2 = p2[2] - *(float*)(a + 0x48);
  float e0 = p2[0] - *(float*)(b + 0x40);
  float e1 = p2[1] - *(float*)(b + 0x44);
  float e2 = p2[2] - *(float*)(b + 0x48);

  float c0 = d1 * p1[2] - d2 * p1[1];
  float c1 = p1[0] * d2 - d0 * p1[2];
  float c2 = p1[1] * d0 - d1 * p1[0];
  if (*(char*)(a + 1) == 0) {
    out[4] = c1 * *(float*)(a + 0x60) + c0 * *(float*)(a + 0x50) + c2 * *(float*)(a + 0x70);
    out[5] = *(float*)(a + 0x74) * c2 + *(float*)(a + 0x54) * c0 + *(float*)(a + 0x64) * c1;
    c2 = c2 * *(float*)(a + 0x78) + *(float*)(a + 0x68) * c1 + *(float*)(a + 0x58) * c0;
  } else {
    out[4] = c0;
    out[5] = c1;
  }
  out[6] = c2;
  out[7] = 0.0f;

  c0 = e2 * p1[1] - e1 * p1[2];
  c1 = e0 * p1[2] - p1[0] * e2;
  c2 = p1[0] * e1 - e0 * p1[1];
  if (*(char*)(b + 1) == 0) {
    out[8] = c0 * *(float*)(b + 0x50) + c1 * *(float*)(b + 0x60) + c2 * *(float*)(b + 0x70);
    out[9] = *(float*)(b + 0x74) * c2 + *(float*)(b + 0x54) * c0 + *(float*)(b + 0x64) * c1;
    c2 = c0 * *(float*)(b + 0x58) + *(float*)(b + 0x68) * c1 + *(float*)(b + 0x78) * c2;
  } else {
    out[8] = c0;
    out[9] = c1;
  }
  out[10] = c2;
  out[11] = 0.0f;

  float s4 = out[4] * out[4];
  float s5 = out[5] * out[5];
  float s6 = out[6] * out[6];
  float s8 = out[8] * out[8];
  float s9 = out[9] * out[9];
  float s10 = out[10] * out[10];
  float t1 = *(float*)(a + 0x30) * s4 + *(float*)(b + 0x30) * s8;
  float t2 = *(float*)(a + 0x34) * s5 + *(float*)(b + 0x34) * s9;
  float t3 = *(float*)(a + 0x38) * s6 + *(float*)(b + 0x38) * s10;
  float sum = t1 + t2 + t3 + (*(float*)(b + 0x3c) + *(float*)(a + 0x3c)) + 1.1920929e-07;
  out[11] = sum;
  float inv = 1.0f / sum;
  out[7] = inv;
  *outInv = inv;
}
