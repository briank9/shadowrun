// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Turns a direction around an axis by an angle from a table and makes its length 1.
// NAME: hkRotateInPlane_00a55310
#include <math.h>

struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
  void setAdd4(const hkVector4& a, const hkVector4& b) {
    x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
  }
  void setMul4(float r, const hkVector4& a) {
    x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w;
  }
  void setCross(const hkVector4& v1, const hkVector4& v2) {
    const float nx = v1.y * v2.z - v1.z * v2.y;
    const float ny = v2.x * v1.z - v1.x * v2.z;
    const float nz = v2.y * v1.x - v2.x * v1.y;
    set(nx, ny, nz, 0.0f);
  }
  float lengthSquared3() const { return x * x + y * y + z * z; }
  void mul4(float r) { x *= r; y *= r; z *= r; w *= r; }
  __forceinline void normalize3() {
    float lsq = lengthSquared3();
    float inv;
    if (lsq != 0.0f) inv = 1.0f / (float)sqrt(lsq);
    else inv = 0.0f;
    mul4(inv);
  }
};

extern float g_table[][6];

// FUNCTION: 00a55310
void Quat_MultiplyNormalize(const hkVector4& a, const hkVector4& b, int i, int j, hkVector4& out) {
  hkVector4 cross;
  cross.setCross(b, a);
  const float* row = g_table[i];
  const float& c = row[j];
  hkVector4 t1;
  t1.setMul4(c, a);
  const float& s = row[j + 1];
  hkVector4 t2;
  t2.setMul4(s, cross);
  t2.x = t2.x;  // self-assignments only bump x87 operand-ranking weights
  t1.x = t1.x;
  out.setAdd4(t1, t2);
  out.normalize3();
}
