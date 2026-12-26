// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Simple way to find the direction in which two convex shapes overlap least: tries six fixed directions.
// NAME: hkPenetration_calcSimple_00b3b620
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) { x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w; }
    __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline void setRotatedInverseDir(const struct hkMatrix3& r, const hkVector4& v);
    __forceinline void setTransformedPos(const struct hkTransform& t, const hkVector4& v);
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline const hkVector4& getColumn(int x) const { return (&m_col0)[x]; }
    __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct hkRotation : public hkMatrix3 {};
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    __forceinline const hkRotation& getRotation() const { return m_rotation; }
    __forceinline const hkVector4& getColumn(int x) const { return (&m_rotation.m_col0)[x]; }
    __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
__forceinline void hkVector4::setRotatedInverseDir(const hkMatrix3& r, const hkVector4& v) {
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    hkVector4& t = *this;
    t(0) = r(0,0)*v0 + r(1,0)*v1 + r(2,0)*v2;
    t(1) = r(0,1)*v0 + r(1,1)*v1 + r(2,1)*v2;
    t(2) = r(0,2)*v0 + r(1,2)*v1 + r(2,2)*v2;
    t(3) = 0;
}
__forceinline void hkVector4::setTransformedPos(const hkTransform& t, const hkVector4& v) {
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
struct Shape { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void getSupportingVertex(const hkVector4& dir, hkVector4& out) const; };
struct Result { hkVector4 a; hkVector4 b; hkVector4 plane; };

// FUNCTION: 00b3b620
static __declspec(noinline) void updateBest(const Shape* A, const hkVector4& dir, const hkTransform& T, const Shape* B, Result& out)
{
    hkVector4 neg; neg.setNeg4(dir);
    hkVector4 pa, pb;
    A->getSupportingVertex(neg, pa);
    hkVector4 d; d.setRotatedInverseDir(T.getRotation(), dir);
    B->getSupportingVertex(d, pb);
    hkVector4 w; w.setTransformedPos(T, pb);
    hkVector4 diff; diff.setSub4(pa, w);
    hkReal dist = dir.dot3(diff);
    if (dist > out.plane.w) {
        out.plane = dir;
        out.a = pa;
        out.b = pb;
        out.plane.w = dist;
    }
}
extern hkVector4 g_dirs[3];
void collide(const Shape* A, const Shape* B, const hkTransform& T, Result& out)
{
    for (int i = 0; i < 3; i++) {
        hkVector4 n; n = g_dirs[i];
        updateBest(A, n, T, B, out);
        n.setNeg4(n);
        updateBest(A, n, T, B, out);
    }
}
