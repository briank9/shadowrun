// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Works out the size of the box with a given rotation around a set of points.
// NAME: hkGeometryUtil_CalcObbVolume
#include <math.h>
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline float Pad(float a) { float q = a; return q; }

struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
  __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline float dot3(const hkVector4& o) const { return x * o.x + y * o.y + z * o.z; }
  __forceinline void mul4(const float& r) { x *= r; y *= r; z *= r; w *= r; }
  __forceinline void subMul4(float r, const hkVector4& o) { x -= r * o.x; y -= r * o.y; z -= r * o.z; w -= r * o.w; }
  __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
    const float nx = a.y * b.z - b.y * a.z;
    const float ny = a.z * b.x - a.x * b.z;
    const float nz = a.x * b.y - a.y * b.x;
    set(nx, ny, nz, 0.0f);
  }
  __forceinline void normalize3B() {
    const float& gg0_0 = y;
    float l = x * x + y * y + z * z;
    float inv; if (l != 0.0f) inv = 1.0f / sqrtf(l); else inv = 0.0f;
    mul4(inv);
  }
  __forceinline void normalize3A() {
    float l = lengthSquared3();
    float inv; if (l != 0.0f) inv = 1.0f / sqrtf(l); else inv = 0.0f;
    const float& dh1_0 = w; const float& dh1_1 = y; const float& dh1_2 = y; const float& dh1_3 = w;
    const float& r = inv;
    x *= r; J_(&y)[0] *= r; z = z * r; w = Pad(w) * r;
    const float& dh2_0 = z; const float& dh2_1 = z; const float& dh2_2 = x; const float& dh2_3 = z; const float& dh2_4 = w;
  }
  __forceinline void normalize3() {
    float l = lengthSquared3();
    float inv; if (l != 0.0f) inv = 1.0f / sqrtf(l); else inv = 0.0f;
    mul4(inv);
  }
};

struct hkRotation { hkVector4 c0, c1, c2; };

struct Aabb {
  float mx[3], mn[3];
  __forceinline void add(const hkRotation& r, const float* v) {
    hkVector4 p; p.x = v[0]; p.y = v[1]; p.z = v[2];
    float d;
    d = p.dot3(r.c0); if (d < mn[0]) mn[0] = d; if (d > mx[0]) mx[0] = d;
    d = p.dot3(r.c1); if (d < mn[1]) mn[1] = d; if (d > mx[1]) mx[1] = d;
    d = p.dot3(r.c2); if (d < mn[2]) mn[2] = d; if (d > mx[2]) mx[2] = d;
  }
};

static __declspec(noinline) void calcAabb(const void* vv, int n, int stride, const hkRotation& r, hkVector4& center, hkVector4& ext) {
  const float* v = (const float*)vv;
  Aabb b;
  b.mx[0] = b.mx[1] = b.mx[2] = -3.4e38f; b.mn[0] = b.mn[1] = b.mn[2] = 3.4e38f;
  for (int i = 0; i < n / 3; i++) {
    b.add(r, v); v = (const float*)((const char*)v + stride);
    b.add(r, v); v = (const float*)((const char*)v + stride);
    b.add(r, v); v = (const float*)((const char*)v + stride);
  }
  float c[3];
  for (int j = 0; j < 3; j++) { c[j] = (b.mn[j] + b.mx[j]) * 0.5; (&ext.x)[j] = (b.mx[j] - b.mn[j]) * 0.5; }
  ext.w = 1e30f;
  center.x = r.c0.x * c[0]; center.y = r.c0.y * c[0]; center.z = r.c0.z * c[0]; center.w = r.c0.w * c[0];
  center.x += r.c1.x * c[1]; center.y += r.c1.y * c[1]; center.z += r.c1.z * c[1]; center.w += r.c1.w * c[1];
  center.x += r.c2.x * c[2]; center.y += r.c2.y * c[2]; center.z += r.c2.z * c[2]; center.w += r.c2.w * c[2];
}

// FUNCTION: 00ae49e0
static __declspec(noinline) float calcVolume(const hkRotation& rIn, const float* v, int n, int stride) {
  hkRotation r;
  r.c0 = rIn.c0;
  r.c1 = rIn.c1;
  r.c0.z = r.c0.z;
  J_(&r.c0)->normalize3A();
  r.c0.y = r.c0.y;
  float d = rIn.c0.dot3(rIn.c1);
  r.c1.subMul4(d, rIn.c0);
  r.c1.normalize3();
  r.c2.setCross(J_(&rIn)->c0, rIn.c1);
  r.c2.normalize3B();
  hkVector4 ext;
  hkVector4 center;
  calcAabb(v, n, stride, r, center, ext);
  return ext.x * ext.y * ext.z;
}

float Caller(const hkRotation* r, int cnt, const float* v, int n, int stride) {
  float best = 3.4e38f;
  for (int i = 0; i < cnt; i++) { float x = calcVolume(r[i], v, n, stride); if (x < best) best = x; }
  return best;
}
