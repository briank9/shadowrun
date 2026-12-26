// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Adds a matrix with 6 x 6 values to another.
// NAME: hkMatrix6_Add
// 48 floats = 12 hkVector4; x87 fadd operand order follows per-vector add4 helper form (hill-climbed, sister 00c21740).
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkVector4 { float v[4];
  __forceinline float& operator()(int i) { return v[i]; }
  __forceinline const float& operator()(int i) const { return v[i]; }
  __forceinline void add4L(const hkVector4& a) { for (int i = 0; i < 4; i++) v[i] += a.v[i]; }
  __forceinline void add4U(const hkVector4& a) { v[0] += a.v[0]; v[1] += a.v[1]; v[2] += a.v[2]; v[3] += a.v[3]; }
  __forceinline void add4X(const hkVector4& a) { for (int i = 0; i < 4; i++) v[i] = v[i] + a.v[i]; }
  __forceinline void add4O(const hkVector4& a) { for (int i = 0; i < 4; i++) (*this)(i) += a(i); }
  __forceinline void add4P(const hkVector4& a) { const float* s = a.v; for (int i = 0; i < 4; i++) v[i] += s[i]; }
  __forceinline void add4R(const hkVector4& a) { for (int i = 0; i < 4; i++) v[i] = a.v[i] + v[i]; }
  __forceinline void add4Q(const hkVector4& a) { float* d = v; for (int i = 0; i < 4; i++) d[i] += a.v[i]; }
  __forceinline void add4E(const hkVector4& a) { const float& q = v[0]; for (int i = 0; i < 4; i++) v[i] += a.v[i]; }
  __forceinline void add4F(const hkVector4& a) { v[0] = a.v[0] + v[0]; v[1] += a.v[1]; v[2] += a.v[2]; v[3] += a.v[3]; }
  __forceinline void add4G(const hkVector4& a) { v[0] = v[0] + a.v[0]; v[1] += a.v[1]; v[2] += a.v[2]; v[3] += a.v[3]; }
  __forceinline void add4H(const hkVector4& a) { const float& q = a.v[0]; const float& r = a.v[1]; for (int i = 0; i < 4; i++) v[i] += a.v[i]; }
  __forceinline void add4K(const hkVector4& a) { for (int i = 0; i < 4; i++) v[i] += J_(&a)->v[i]; }
  __forceinline void add4M(const hkVector4& a) { for (int i = 0; i < 4; i++) J_(this)->v[i] += a.v[i]; }
  __forceinline void add4D(const hkVector4& a) { const float& q = a.v[0]; for (int i = 0; i < 4; i++) v[i] += a.v[i]; }
};
struct Arr48 {
  hkVector4 c[12];
  void Add(const Arr48& o);
};
// FUNCTION: 00c22800
void Arr48::Add(const Arr48& o) {
  c[0].add4O(o.c[0]);
  c[1].add4U(o.c[1]);
  c[2].add4L(o.c[2]);
  c[3].add4H(o.c[3]);
  c[4].add4L(o.c[4]);
  c[5].add4P(o.c[5]);
  c[6].add4D(o.c[6]);
  c[7].add4X(o.c[7]);
  c[8].add4U(o.c[8]);
  c[9].add4L(o.c[9]);
  c[10].add4O(o.c[10]);
  c[11].add4D(o.c[11]);
}
