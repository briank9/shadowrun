// STATUS: 99.2% only 1 x87 operand flip left: 1dc fld [esp+0x18]; fmul [eax+0x18] | 44c fld [eax+0x18]; fmul [esp+0x18]
// FLAGS: /O2 /Gy
struct __declspec(align(16)) V4 {
  float x, y, z, w;
  __forceinline void setSub3(const V4& a, const V4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void sub3(const V4& a) { x -= a.x; y -= a.y; z -= a.z; }
  __forceinline void setMul3(const V4& a, const V4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void setAdd3(const V4& a, const V4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setMul(const V4& a, float r) { x = a.x * r; y = a.y * r; z = a.z * r; w = a.w * r; }
  __forceinline void mul3(const V4& a) { float* p = &x; p[0]=a.x*p[0]; p[1]=a.y*p[1]; p[2]=a.z*p[2]; p[3]=a.w*p[3]; }
  __forceinline void add3(const V4& a) { float* p = &x; p[0]=p[0]+a.x; p[1]=p[1]+a.y; p[2]=p[2]+a.z; }
  __forceinline float hadd3() const { return x + y + z; }
};
struct Jac {
  V4 linear;      // w = rhs
  V4 angularA;    // w = inverse effective mass
  V4 angularB;
};
struct Body {
  char pad_0[0x10];
  V4 linear;
  V4 angular;
  V4 inv;         // xyz = inverse inertia, w = inverse mass
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00c08270
void Constraint_ApplyImpulsePair(int a1, int a2, const Jac* jac, Body* A, Body* B, float* out)
{
  const V4& ja = jac->angularA;
  V4& lb = B->linear;
  V4& la = A->linear;
  V4& va = A->angular;
  V4 delta; delta.setSub3(la, lb);
  V4 a; a.setMul3(ja, va);
  V4 b; b.setMul3(B->angular, jac->angularB);
  delta.mul3(jac->linear);
  a.setAdd3(b, a);
  a.add3(delta);
  float s = a.hadd3();
  float d = jac->linear.w - s;
  float t = J_(d * ja.w);
  V4 ia; ia.setMul(A->inv, t);
  V4 ib; ib.setMul(B->inv, t);
  V4 da; da.setMul(jac->linear, ia.w);
  V4 db; db.setMul(jac->linear, ib.w);
  la.add3(da);
  lb.sub3(db);
  ib.x = ib.x;
  ia.mul3(ja);
  ib.mul3(jac->angularB);
  va.add3(ia);
  B->angular.add3(ib);
  *out = t + *out;
}
