// STATUS: 96.8% J_(d * jl.w) float join; left: x87 fmul operand order
// FLAGS: /O2 /Gy
struct __declspec(align(16)) V4 {
  float x, y, z, w;
  __forceinline void setMul3(const V4& a, const V4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void setAdd3(const V4& a, const V4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setMul(const V4& a, float r) { x = a.x * r; y = a.y * r; z = a.z * r; w = a.w * r; }
  __forceinline void mul3(const V4& a) { x = a.x * x; y = a.y * y; z = a.z * z; w = a.w * w; }
  __forceinline void add3(const V4& a) { x = x + a.x; y = y + a.y; z = z + a.z; }
  __forceinline float hadd3() const { return x + y + z; }
};
struct Jac {
  V4 lin;      // w = scale
  V4 ang;      // w = rhs
};
struct Body {
  char pad_0[0x20];
  V4 vel;      // +0x20
  V4 inv;      // +0x30
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00c08960
void Physics_ApplyConstraintStep(int a1, int a2, const Jac* jac, Body* A, Body* B, float* out) {
  const V4& jl = jac->lin;
  const V4& ja = jac->ang;
  V4& va = A->vel;
  V4& vb = B->vel;
  V4 a; a.setMul3(jl, va);
  V4 b; b.setMul3(vb, ja);
  a.setAdd3(b, a);
  float s = a.hadd3();
  float d = ja.w - s;
  float t = J_(d * jl.w);
  a.setMul(A->inv, t);
  b.setMul(B->inv, t);
  a.mul3(jl);
  b.mul3(ja);
  va.add3(a);
  vb.add3(b);
  *out = t + *out;
}
