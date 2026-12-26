// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Works out how the size of a box around points changes with its rotation.
// NAME: hkGeometryUtil_CalcObbGradient
#include <math.h>

struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline float& operator()(int i) { return (&x)[i]; }
  __forceinline const float& operator()(int i) const { return (&x)[i]; }
  __forceinline hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
  __forceinline void mul4(const float& r) { x *= r; y *= r; z *= r; w *= r; }
  __forceinline void mul4e(float r) { x = x * r; y = y * r; z = z * r; w = w * r; }
  __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
};

float Ext(int a, int b, int c, const hkVector4* t);
static __declspec(noinline) float Energy(const hkVector4* p, int a, int b, int c) {
  hkVector4 t[2]; t[0] = p[0]; t[1] = p[1];
  float s = sqrtf(t[0].lengthSquared3());
  float u = sqrtf(p[0].x * p[1].y + s);
  return Ext(a, b, c, t) * u + p[1].z;
}

// FUNCTION: 00ae4c70
static __declspec(noinline) void Jacobian(const hkVector4* x, int a, int b, int c, float h, hkVector4* out) {
  hkVector4 tmp[3];
  tmp[0] = x[0];
  tmp[1] = x[1];
  float f0 = Energy(x, a, b, c);
  float invH = 1.0f / h;
  for (int i = 0; i < 2; i++) {
    for (int j = 0; j < 3; j++) {
      tmp[i](j) += h;
      out[i](j) = (Energy(tmp, a, b, c) - f0) * invH;
      tmp[i](j) = x[i](j);
    }
    out[i].x *= -1.0;
    out[i].y *= -1.0;
    out[i].z *= -1.0;
    out[i].w *= -1.0;
  }
  const hkVector4* q = out + 1; float len = q->lengthSquared3() + out->lengthSquared3();
  if (len > 1.0f) {
    float r = 1.0f / sqrtf(len);
    out[0].mul4e(r); out[1].mul4(r);
    out[0].x = out[0].x; // no-code self-assign: fixes the x87 operand choice on out[1].y
    
  }
}

void Caller(const hkVector4* x, int a, int b, int c, float h, hkVector4* out) { Jacobian(x, a, b, c, h, out); }
