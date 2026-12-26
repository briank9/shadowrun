// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Adds a matrix with 6 x 6 values to another.
// NAME: hkMatrix6_AddTo
// 48 floats = 3 x 4 hkVector4; x87 fadd operand order follows per-vector add4 helper form (hill-climbed).
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkVector4 { float v[4];
  __forceinline float& operator()(int i) { return v[i]; }
  __forceinline const float& operator()(int i) const { return v[i]; }
  __forceinline void add4L(const hkVector4& a) { for (int i = 0; i < 4; i++) v[i] += a.v[i]; }
  __forceinline void add4U(const hkVector4& a) { v[0] += a.v[0]; v[1] += a.v[1]; v[2] += a.v[2]; v[3] += a.v[3]; }
  __forceinline void add4X(const hkVector4& a) { for (int i = 0; i < 4; i++) v[i] = v[i] + a.v[i]; }
  __forceinline void add4O(const hkVector4& a) { for (int i = 0; i < 4; i++) (*this)(i) += a(i); }
  __forceinline void add4P(const hkVector4& a) { const float* s = a.v; for (int i = 0; i < 4; i++) v[i] += s[i]; }
  __forceinline void add4D(const hkVector4& a) { const float& q = a.v[0]; for (int i = 0; i < 4; i++) v[i] += a.v[i]; }
};
struct M4 { hkVector4 c[4]; };
struct S { M4 m[3]; };
// FUNCTION: 00c21740
void Arr48_Add(S* a, const S* b) {
  a->m[0].c[0].add4X(b->m[0].c[0]);
  a->m[0].c[1].add4O(b->m[0].c[1]);
  a->m[0].c[2].add4O(b->m[0].c[2]);
  a->m[0].c[3].add4P(b->m[0].c[3]);
  a->m[1].c[0].add4D(b->m[1].c[0]);
  a->m[1].c[1].add4O(b->m[1].c[1]);
  a->m[1].c[2].add4X(b->m[1].c[2]);
  a->m[1].c[3].add4U(b->m[1].c[3]);
  a->m[2].c[0].add4L(b->m[2].c[0]);
  a->m[2].c[1].add4P(b->m[2].c[1]);
  a->m[2].c[2].add4U(b->m[2].c[2]);
  a->m[2].c[3].add4P(b->m[2].c[3]);
}

