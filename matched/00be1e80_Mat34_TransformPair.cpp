// STATUS: 80.9% loop 1 matches; loop 2 x87 scheduling differs (orig folds m(0,c) as fmul [mem] operands like loop 1, ours loads them)
// FLAGS: /O2 /Gy
// Havok (x87 build): two inlined hkVector4Util::rotatePoints (see 00b3d2e0) over 4 vectors each.
// Static function: atom in edi, query in esi.
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  inline void _setRotatedDir(const struct hkMatrix3& a, const hkVector4& b);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  hkReal& operator()(int r, int c) { return (&m_col0)[c].v[r]; }
  const hkReal& operator()(int r, int c) const { return (&m_col0)[c].v[r]; }
};
__forceinline void hkVector4::_setRotatedDir(const hkMatrix3& a, const hkVector4& b) {
  const hkReal b0 = b(0);
  const hkReal b1 = b(1);
  const hkReal b2 = b(2);
  v[0] = a(0,0)*b0 + a(0,1)*b1 + a(0,2)*b2;
  v[1] = a(1,0)*b0 + a(1,1)*b1 + a(1,2)*b2;
  v[2] = a(2,0)*b0 + a(2,1)*b1 + a(2,2)*b2;
  v[3] = 0;
}
__forceinline void rotatePoints(const hkMatrix3& mp, const hkVector4* in, int n, hkVector4* out) {
  hkMatrix3 m;
  m(0,0) = mp(0,0); m(1,0) = mp(1,0); m(2,0) = mp(2,0);
  m(0,1) = mp(0,1); m(1,1) = mp(1,1); m(2,1) = mp(2,1);
  m(0,2) = mp(0,2); m(1,2) = mp(1,2); m(2,2) = mp(2,2);
  int i = n - 1; do {
    const hkVector4& s = in[i]; hkVector4& o = out[i]; o._setRotatedDir(m, s);
  } while (--i >= 0);
}
struct hkTransform { hkMatrix3 m_rotation; hkVector4 m_translation; };
struct Atom { char pad_0[0x10]; hkVector4 v[7]; };
struct Query { char pad_0[0x38]; const hkTransform* transformA; const hkTransform* transformB; };

// FUNCTION: 00be1e80
static __declspec(noinline) void Mat34_TransformPair(const Atom* atom, const Query* q, hkVector4* outA, hkVector4* outB)
{
  rotatePoints(q->transformA->m_rotation, &atom->v[0], 4, outA);
  rotatePoints(q->transformB->m_rotation, &atom->v[3], 4, outB);
}

void Caller(const Atom* atom, const Query* q, hkVector4* outA, hkVector4* outB)
{
  Mat34_TransformPair(atom, q, outA, outB);
  Mat34_TransformPair(atom, q, outA, outB);
}
