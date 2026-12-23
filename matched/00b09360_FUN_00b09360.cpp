// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Refines the closest features of two convex shapes with the penetration test: fills both point sets up to the same size, runs the test on their differences, removes duplicate vertices again, updates the local copies of the second shape's points and finds the closest edge pair.
typedef float hkReal;
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  inline unsigned int id() const { return *(const unsigned int*)&w & 0xc0ffffff; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void _setTransformedPos(const hkTransform& t, const hkVector4& v);
  __forceinline void setMin4(const hkVector4& a, const hkVector4& b) { x = a.x < b.x ? a.x : b.x; y = a.y < b.y ? a.y : b.y; z = a.z < b.z ? a.z : b.z; w = a.w < b.w ? a.w : b.w; }
  __forceinline void setMax4(const hkVector4& a, const hkVector4& b) { x = a.x > b.x ? a.x : b.x; y = a.y > b.y ? a.y : b.y; z = a.z > b.z ? a.z : b.z; w = a.w > b.w ? a.w : b.w; }
  __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
  __forceinline void sub4(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; w -= v.w; }
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkMatrix3() {}
  __forceinline hkMatrix3(const hkMatrix3& other) { m_col0 = other.m_col0; m_col1 = other.m_col1; m_col2 = other.m_col2; }
  inline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  inline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  inline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  inline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct hkRotation : public hkMatrix3 { __forceinline hkRotation() {} };
struct hkTransform {
  hkRotation m_rotation;
  hkVector4 m_translation;
  inline hkTransform() {}
  __forceinline hkTransform(const hkTransform& t) {
    const hkVector4 r0 = t.m_rotation.getColumn(0);
    const hkVector4 r1 = t.m_rotation.getColumn(1);
    const hkVector4 r2 = t.m_rotation.getColumn(2);
    const hkVector4 r3 = t.m_rotation.getColumn(3);
    m_rotation.getColumn(0) = r0;
    m_rotation.getColumn(1) = r1;
    m_rotation.getColumn(2) = r2;
    m_translation = r3;
  }
  inline hkVector4& getColumn(int i) { return (&m_rotation.m_col0)[i]; }
  inline const hkVector4& getColumn(int i) const { return (&m_rotation.m_col0)[i]; }
  inline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  inline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& d = *this;
  d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
  d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
  d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
  d(3) = 0;
}
__forceinline void transformPoints(const hkTransform& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut)
{
  hkTransform unaliased = t;
  int i = numVectors - 1;
  do
  {
    vectorsOut[i]._setTransformedPos(unaliased, vectorsIn[i]);
  } while (--i >= 0);
}
struct PenOut { hkVector4 plane; hkVector4 pad[2]; };
extern const float g_tol;   // 00f1d624
void PenetrationTest(const void* shapeA, const void* shapeB, const hkTransform& aTb, float tol, hkVector4* a, hkVector4* c, hkVector4* diffs, int& num, PenOut& out);  // 00b38dc0
unsigned int Math_ClosestPointsSegments(const hkVector4* p1, const hkVector4* d1, const hkVector4* p2, const hkVector4* d2, void* out);  // 00af8be0
struct Simplex {
    int dimA;            // +0x00
    int dimB;            // +0x04
    int pad_8[3];
    int valid;           // +0x14
    int pad_18[2];
    hkVector4 a[8];      // +0x20
    hkVector4 b[4];      // +0xa0
    hkVector4 c[4];      // +0xe0
    hkVector4 plane;     // +0x120
    hkVector4 closest[2];// +0x130
    void FindClosestPoint();   // 00b07b90
    void penetrate(const void* shapeA, const void* shapeB, const hkTransform& aTb);
};
// FUNCTION: 00b09360
void Simplex::penetrate(const void* shapeA, const void* shapeB, const hkTransform& aTb)
{
    int num = 4;
    if (dimB >= 3) {
        if (dimB > 3) { a[3] = a[0]; }
        else if (dimA > 1) { a[3] = a[1]; c[3] = c[0]; b[3] = b[0]; }
        else num = 3;
        a[1] = a[0];
        a[2] = a[0];
    } else if (dimA >= 3) {
        if (dimA > 3) { c[3] = c[0]; b[3] = b[0]; }
        else if (dimB > 1) { a[3] = a[0]; c[3] = c[1]; b[3] = b[1]; }
        else num = 3;
        c[1] = c[0]; b[1] = b[0];
        c[2] = c[0]; b[2] = b[0];
    } else num = 1;
    hkVector4 diffs[4];
    for (int i = 0; i < num; i++) diffs[i].setSub4(a[i], b[i]);
    PenOut out;
    PenetrationTest(shapeA, shapeB, aTb, g_tol, a, c, diffs, num, out);
    if (num == 1) { dimA = 1; dimB = 1; }
    else {
        dimA = 3; dimB = 3;
        if (a[1].id() == a[2].id() || a[0].id() == a[2].id()) dimA = 2;
        if (a[0].id() == a[1].id()) { dimA--; a[0] = a[dimA]; }
        if (c[1].id() == c[2].id() || c[0].id() == c[2].id()) dimB--;
        if (dimB >= 2 && c[0].id() == c[1].id()) { dimB--; c[0] = c[dimB]; }
        transformPoints(aTb, c, dimB, b);
        if (dimA + dimB > 4) FindClosestPoint();
        if (dimA == 2 && dimB == 2) {
            hkVector4 dA; dA.setSub4(a[1], a[0]);
            hkVector4 dB; dB.setSub4(b[1], b[0]);
            Math_ClosestPointsSegments(a, &dA, b, &dB, closest);
        }
    }
    plane = out.plane;
    valid = 1;
}
