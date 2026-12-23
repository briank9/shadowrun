// STATUS: 59.6% structure matches; left: x87 operand order of the first projection dot3 (original loads r.x, r.y, r.z first and multiplies by v from memory) and the reads that follow from it
// FLAGS: /O2 /Gy
// NOTE: J_() self-joins emit no code
// DOES: [Physics] Rotates an axis by a table angle around a second axis, then removes the part of a vector outside the plane of both and normalizes it.
#include <math.h>

template<class T> __forceinline T J_(T x) { return x ? x : x; }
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
    if (lsq != 0.0f) inv = 1.0f / (float)sqrt((double)lsq);
    else inv = 0.0f;
    mul4(inv);
  }
  float dot3R(const hkVector4& o) const { return x * J_(&o.x)[0] + y * o.y + z * o.z; }
  float dot3B(const hkVector4& o) const { return x * o.x + y * o.y + z * o.z; }
  float lengthSquared4() const { return x * x + y * y + z * z + w * w; }
  __forceinline void normalize4() {
    float lsq = lengthSquared4();
    float inv;
    if (lsq != 0.0f) inv = 1.0f / (float)sqrt((double)lsq);
    else inv = 0.0f;
    mul4(inv);
  }
};

extern float g_table[][6];

__forceinline void Quat_Rot(const hkVector4& a, const hkVector4& b, int i, int j, hkVector4& out) {
  hkVector4 cross;
  cross.setCross(b, a);
  const float* row = g_table[i];
  const float& c = row[j];
  hkVector4 t1;
  t1.setMul4(c, a);
  const float& s = row[j + 1];
  hkVector4 t2;
  t2.setMul4(s, cross);
  t2.x = t2.x;
  t1.x = t1.x;
  out.setAdd4(t1, t2);
  out.normalize3();
}

__forceinline void Proj(const hkVector4& r, const hkVector4& b, hkVector4& v) {
  hkVector4 p2;
  p2.setMul4(r.dot3R(v), r);
  hkVector4 p1;
  p1.setMul4(b.dot3B(v), b);
  v.setAdd4(p1, p2);
  v.normalize4();
}

// FUNCTION: 00a554b0 ?FUN_00a554b0@@YAXABUhkVector4@@0HHAAU1@@Z
void FUN_00a554b0(const hkVector4& a, const hkVector4& b, int i, int j, hkVector4& v) {
  hkVector4 r;
  Quat_Rot(a, b, i, j, r);
  r.x = r.x;
  r.y = r.y;
  r.z = r.z;
  Proj(r, b, v);
}
