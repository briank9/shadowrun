// STATUS: 6.3% x87 (no SSE2) needed; the stack temporaries and the float stores after the dot product still differ
// FLAGS: /O2 /Gy /EHsc
// Quat_SlerpTransform: blends a 4x4 transform by quaternion slerp (Ghidra's C is a guess)
__declspec(dllimport) float _CIsqrt(void);
void Math_QuaternionToMatrix(float* q);

// FUNCTION: 00b40f60
void Quat_SlerpTransform(float* param_1, float param_2, float* param_3) {
  __declspec(align(16)) float q[4];
  float l9 = param_1[9];
  float l8 = param_1[8];
  float l10 = param_1[10];
  float l12 = param_1[12];
  float l15 = param_1[15];
  float a = l12 + l8;
  float l11 = param_1[11];
  float l13 = param_1[13];
  float b = l13 + l9;
  float l14 = param_1[14];
  float c = l10 + l14;
  float d = l15 + l11;
  float dot = c * c + a * a + b * b + d * d;
  float inv = 0.75f - dot * 0.125f;
  inv = inv * (1.5f - inv * inv * dot * 0.5f);
  float t = param_2 + param_2;
  float w;
  if (param_2 >= 0.5f) {
    t = t - 1.0f;
    float s = 1.0f - t;
    q[0] = t * l12 + s * inv * a;
    q[1] = l13 * t + inv * b * s;
    q[2] = l14 * t + inv * c * s;
    q[3] = s * inv * d;
    w = l15;
  } else {
    float s = 1.0f - t;
    q[0] = s * l8 + t * inv * a;
    q[1] = s * l9 + inv * b * t;
    q[2] = inv * c * t + l10 * s;
    q[3] = s * l11;
    w = inv * d;
  }
  q[3] = q[3] + w * t;
  float n = 0.0f;
  if (q[3] * q[3] + q[2] * q[2] + q[0] * q[0] + q[1] * q[1] != 0.0f) {
    n = 1.0f / _CIsqrt();
  }
  q[0] = n * q[0];
  q[1] = n * q[1];
  q[2] = q[2] * n;
  q[3] = n * q[3];
  Math_QuaternionToMatrix(q);
  float u = 1.0f - param_2;
  param_3[12] = param_2 * param_1[4] + u * param_1[0];
  param_3[13] = param_1[5] * param_2 + param_1[1] * u;
  param_3[14] = param_1[6] * param_2 + param_1[2] * u;
  param_3[15] = u * param_1[3] + param_1[7] * param_2;
  float x = param_1[16];
  float y = param_1[17];
  float z = param_1[18];
  param_3[12] = param_3[12] - (x * param_3[0] + y * param_3[4] + z * param_3[8]);
  param_3[13] = param_3[13] - (param_3[9] * z + param_3[1] * x + param_3[5] * y);
  param_3[14] = param_3[14] - (x * param_3[2] + param_3[6] * y + param_3[10] * z);
  param_3[15] = param_3[15] - 0.0f;
}
