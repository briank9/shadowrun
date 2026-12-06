// STATUS: 3.8% x87 structure matches the stage logic; prologue (push ebp / and esp,-0x10 / 0x24 frame) and local slot order still differ
// FLAGS: /O2 /Gy /EHsc
// Math_ClosestPointsSegments: closest points between two segments (x87 float math), returns a case code.
// FUNCTION: 00af8be0
#include <math.h>

unsigned int Math_ClosestPointsSegments(float* p1, float* d1, float* p2, float* d2, float* out) {
  float wx = p2[0] - p1[0];
  float wy = p2[1] - p1[1];
  float wz = p2[2] - p1[2];
  float b = d1[0] * d2[0] + d1[1] * d2[1] + d1[2] * d2[2];
  float c = wx * d1[0] + wy * d1[1] + wz * d1[2];
  float f = wx * d2[0] + wy * d2[1] + wz * d2[2];
  float a = d1[0] * d1[0] + d1[1] * d1[1] + d1[2] * d1[2];
  float e = d2[0] * d2[0] + d2[1] * d2[1] + d2[2] * d2[2];
  float D = fabsf(e * a - b * b);
  float s = e * c - f * b;
  unsigned int code;

  if (s * D < D * D) {
    if (!(s <= 0.0f)) {
      if (D <= (b * b + e * a) * 9.536743e-07f) {
        code = 1;
        s = 1.0f;
      } else {
        s = s / D;
        code = 0;
      }
    } else {
      code = 2;
      s = 0.0f;
    }
  } else {
    code = 1;
    s = 1.0f;
  }

  float t = s * b - f;
  if (t < e) {
    if (!(t <= 0.0f)) {
      t = t / e;
      goto LAB;
    }
    code = 8;
    s = 0.0f;
  } else {
    code = 4;
    s = 1.0f;
  }
  t = s;
  {
    float c2 = c + s * b;
    if (!(c2 <= 0.0f)) {
      if (!(c2 >= a)) {
        s = c2 / a;
      } else {
        code |= 1;
        s = 1.0f;
      }
    } else {
      code |= 2;
      s = 0.0f;
    }
  }
LAB:
  out[0] = p1[0] + d1[0] * s;
  out[1] = p1[1] + d1[1] * s;
  out[2] = p1[2] + d1[2] * s;
  out[3] = p1[3] + d1[3] * s;
  {
    float q0 = p2[0] + d2[0] * t, q1 = p2[1] + d2[1] * t, q2 = p2[2] + d2[2] * t, q3 = p2[3] + d2[3] * t;
    out[4] = out[0] - q0;
    out[5] = out[1] - q1;
    out[6] = out[2] - q2;
    out[7] = out[3] - q3;
  }
  out[8] = out[6] * out[6] + out[4] * out[4] + out[5] * out[5];
  return code;
}
