// STATUS: 26.3% structure, stack slots and calls identical (13 masked differences); left: three RTM mov r,imm where our compiler gives lea, and the x87 load order of four additions
// NOTE: compiler evidence (Dec 23): the original has no constant built with lea from a known register in 0x00a40000-0x00bc0000 (about 11,800 functions), the SP1-built game code has about 100, so this library code is very likely VS2005 RTM. 105 forms of the index choice alone (small test file) under SP1 did not give the original form. RTM itself is not tested for this file.
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;
namespace hkMath { __forceinline hkReal fabs(const hkReal r) { return hkReal(::fabs(r)); } __forceinline hkReal sqrtInverse(const hkReal r) { return 1.0f / hkReal(::sqrt(r)); } }
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setZero4() { x = y = z = w = 0; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a.y * b.z - a.z * b.y; const hkReal ny = a.z * b.x - a.x * b.z; const hkReal nz = a.x * b.y - a.y * b.x; x = nx; y = ny; z = nz; w = 0; }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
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
__forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut) {
    int min = 0; int ok1 = 1; int ok2 = 2;
    hkReal a0 = hkMath::fabs(vectorIn(0)); hkReal a1 = hkMath::fabs(vectorIn(1)); hkReal a2 = hkMath::fabs(vectorIn(2));
    if (a1 < a0) { ok1 = 0; min = 1; a0 = a1; }
    if (a2 < a0) { ok2 = min; min = 2; }
    biVectorOut.setZero4();
    biVectorOut(ok1) = vectorIn(ok2);
    biVectorOut(ok2) = -vectorIn(ok1);
}
extern hkVector4 g_dirs[3];   // 01164200
struct ContactPoint { hkVector4 plane; hkVector4 position; hkReal distance; };
// FUNCTION: 00b3b800
void collide(const Shape* A, const Shape* B, const hkTransform& T, hkVector4& pointA, hkVector4& pointB, ContactPoint& cp)
{
    Result out; out.plane.w = -3.40282e+38f;
    const hkVector4* p = g_dirs; for (int i = 0; i < 3; i++) {
        hkVector4 n = *p++;
        updateBest(A, n, T, B, out);
        n.setNeg4(n);
        updateBest(A, n, T, B, out);
    }
    hkReal angle = 1.0f;
    do {
        angle *= 0.99f;
        hkVector4 u, v;
        calculatePerpendicularVector(out.plane, u);
        u.normalize3();
        v.setCross(out.plane, u);
        u.mul4(angle); v.mul4(angle);
        hkVector4 d0, d1, d2, d3;
        d0.setAdd4(out.plane, u); d1.setSub4(out.plane, u); d2.setAdd4(out.plane, v); d3.setSub4(out.plane, v);
        const hkReal inv = d0.lengthInverse3();
        d0.mul4(inv); d1.mul4(inv); d2.mul4(inv); d3.mul4(inv);
        updateBest(A, d0, T, B, out);
        updateBest(A, d1, T, B, out);
        updateBest(A, d2, T, B, out);
        updateBest(A, d3, T, B, out);
        angle *= 0.5f;
    } while (angle > 0.001f);
    pointA = out.a; pointB = out.b; cp.distance = out.plane.w; cp.plane = out.plane; cp.position = out.a;
}
