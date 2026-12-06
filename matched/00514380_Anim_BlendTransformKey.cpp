// STATUS: 12.0% (not matched: the float/double expression grouping and stack frame differ)
// Anim_BlendTransformKey: copies a 12-float transform into block[index], then writes a blended 12-float result
// (double-precision products) into out[index].
struct AnimBlendCtx {
  char pad_0[0x250];
  float* blocks;      // 0x250
  char pad_254[0xc];
  float* out;         // 0x260
  char pad_264[4];
  int* index;         // 0x268
  void Anim_BlendTransformKey(int param_1, float* param_2);
};

// FUNCTION: 00514380
void AnimBlendCtx::Anim_BlendTransformKey(int param_1, float* param_2) {
  float* dst = blocks + param_1 * 12;
  dst[0] = param_2[0];
  dst[1] = param_2[1];
  dst[2] = param_2[2];
  dst[3] = param_2[3];
  dst[4] = param_2[4];
  dst[5] = param_2[5];
  dst[6] = param_2[6];
  dst[7] = param_2[7];
  dst[8] = param_2[8];
  dst[9] = param_2[9];
  dst[10] = param_2[10];
  dst[11] = param_2[11];

  float* B = blocks + index[param_1] * 12;
  float* o = out + param_1 * 12;
  float zc = -0.0f;
  float fVar54 = zc - B[9];
#define s0 param_2[0]
#define s1 param_2[1]
#define s2 param_2[2]
#define s3 param_2[3]
#define s4 param_2[4]
#define s5 param_2[5]
#define s6 param_2[6]
#define s7 param_2[7]
#define s8 param_2[8]
#define s9 param_2[9]
#define s10 param_2[10]
#define s11 param_2[11]

  float r0 = (float)((double)s1 * (double)B[1] + (double)s0 * (double)B[0] + (double)s2 * (double)B[2]);
  float r1 = (float)((double)s0 * (double)B[3] + (double)s1 * (double)B[4] + (double)B[5] * (double)s2);
  float r2 = (float)((double)B[6] * (double)s0 + (double)B[7] * (double)s1 + (double)B[8] * (double)s2);
  float r3 = (float)((double)s4 * (double)B[1] + (double)s3 * (double)B[0] + (double)s5 * (double)B[2]);
  float r4 = (float)((double)s3 * (double)B[3] + (double)s4 * (double)B[4] + (double)B[5] * (double)s5);
  float r5 = (float)((double)B[6] * (double)s3 + (double)B[7] * (double)s4 + (double)B[8] * (double)s5);
  float r6 = (float)((double)s7 * (double)B[1] + (double)s6 * (double)B[0] + (double)s8 * (double)B[2]);
  float r7 = (float)((double)s6 * (double)B[3] + (double)s7 * (double)B[4] + (double)B[5] * (double)s8);
  float r8 = (float)((double)B[7] * (double)s7 + (double)B[6] * (double)s6 + (double)s8 * (double)B[8]);
  float r9 = (float)((double)s10 * (double)B[1] + (double)s9 * (double)B[0] + (double)s11 * (double)B[2] +
                 (((double)fVar54 * (double)B[0] - (double)B[10] * (double)B[1]) - (double)B[11] * (double)B[2]));
  float r10 = (float)((double)s9 * (double)B[3] + (double)s10 * (double)B[4] + (double)B[5] * (double)s11 +
                  (((double)fVar54 * (double)B[3] - (double)B[10] * (double)B[4]) - (double)B[11] * (double)B[5]));
  float r11 = (float)((double)B[6] * (double)s9 + (double)s10 * (double)B[7] + (double)B[8] * (double)s11 +
                  (((double)B[6] * (double)fVar54 - (double)B[10] * (double)B[7]) - (double)B[11] * (double)B[8]));
  o[0] = r0; o[1] = r1; o[2] = r2; o[3] = r3; o[4] = r4; o[5] = r5;
  o[6] = r6; o[7] = r7; o[8] = r8; o[9] = r9; o[10] = r10; o[11] = r11;
}
