// STATUS: 21.7% structure/frame/calls right; x87 operand order differs (scalar loaded after vector elem in addMul4/mul4/subMul4) and load CSE faked with double copies; likely needs // COMPILER: RTM (not installed here) - stock Havok candidate in matched/scratch/big_2237_stock.cpp
// FLAGS: /O2 /Gy
#include <math.h>

struct hkSimdReal { float r; hkSimdReal(float f) : r(f) {} operator float() const { return r; } };
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
  __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
  __forceinline void addMul4(const hkSimdReal& r, const hkVector4& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
  __forceinline void subMul4(const hkSimdReal& r, const hkVector4& a) { x -= r * a.x; y -= r * a.y; z -= r * a.z; w -= r * a.w; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const double az = v1.z, bx = v2.x, bz = v2.z, ax = v1.x, by = v2.y, ay = v1.y;
    const float ny = (float)(bx * az - ax * bz);
    const float nz = (float)(by * ax - bx * ay);
    const float nx = (float)(ay * bz - az * by);
    set(nx, ny, nz, 0.0f);
  }
  __forceinline float dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline void mul4(const hkSimdReal& r) { x *= r; y *= r; z *= r; w *= r; }
  __forceinline void normalize3() {
    float lsq = lengthSquared3();
    float inv;
    if (lsq != 0.0f) inv = 1.0f / (float)sqrt(lsq);
    else inv = 0.0f;
    mul4(inv);
  }
  __forceinline void normalize3b() {
    double b = y; double a = x; double c = z;
    float lsq = (float)(a * a + b * b + c * c);
    float inv;
    if (lsq != 0.0f) inv = 1.0f / (float)sqrt(lsq);
    else inv = 0.0f;
    x = (float)(a * inv); y = (float)(b * inv); z = (float)(c * inv); w *= inv;
  }
};

// FUNCTION: 00ae4e60
static __declspec(noinline) void Orthonormalize(const hkVector4* m, const hkVector4* d, float t, hkVector4* out)
{
  for (int i = 0; i < 2; i++) {
    out[i] = m[i];
    out[i].addMul4(t, d[i]);
  }
  out[0].normalize3();
  float dt = out[0].dot3(out[1]);
  out[1].subMul4(dt, out[0]);
  out[1].normalize3b();
  out[2].setCross(out[0], out[1]);
  out[2].normalize3b();
}

void Caller(const hkVector4* m, const hkVector4* d, float t, hkVector4* out) { Orthonormalize(m, d, t, out); }
