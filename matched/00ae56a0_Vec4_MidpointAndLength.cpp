// STATUS: 82.5% only the x87 order of the 3 squares in lengthSquared3 differs (ours y,x,z; original x,y,z); args out=esi a=ecx b=eax
// FLAGS: /O2 /Gy
#include <math.h>
struct __declspec(align(16)) hkVector4 {
  float v[4];
  float& operator()(int i) { return v[i]; }
  const float& operator()(int i) const { return v[i]; }
  void operator=(const hkVector4& o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; v[3] = o.v[3]; }
  void setSub4(const hkVector4& a, const hkVector4& b) {
    v[0] = a.v[0] - b.v[0]; v[1] = a.v[1] - b.v[1]; v[2] = a.v[2] - b.v[2]; v[3] = a.v[3] - b.v[3];
  }
  void setAdd4(const hkVector4& a, const hkVector4& b) {
    v[0] = a.v[0] + b.v[0]; v[1] = a.v[1] + b.v[1]; v[2] = a.v[2] + b.v[2]; v[3] = a.v[3] + b.v[3];
  }
  void setMul4(float r, const hkVector4& a) {
    v[0] = r * a.v[0]; v[1] = r * a.v[1]; v[2] = r * a.v[2]; v[3] = r * a.v[3];
  }
  float dot3(const hkVector4& a) const { return v[0] * a.v[0] + v[1] * a.v[1] + v[2] * a.v[2]; }
  float lengthSquared3() const { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
  float length3() const { return sqrtf(lengthSquared3()); }
};

// FUNCTION: 00ae56a0
static __declspec(noinline) hkVector4& computeSphere(hkVector4& out, const hkVector4& a, const hkVector4& b, float r) {
  hkVector4 diff; diff.setSub4(a, b);
  hkVector4 half; half.setMul4(0.5f, diff);
  hkVector4 c; c.setAdd4(half, b);
  out = c;
  out(3) = half.length3() + r;
  return out;
}

hkVector4* Caller(hkVector4* o, hkVector4* a, hkVector4* b, float r) {
  return &computeSphere(*o, *a, *b, r);
}
