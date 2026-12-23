// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: hkGsk::handleEdgeFace
// DOES: [Physics] Reduces an edge against a triangle in the closest-feature search: drops the edge vertex or the triangle vertex that does not matter, or reports that the edge goes through the triangle.
typedef float hkReal;
#include <math.h>
#pragma intrinsic(fabs)
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline hkReal dot3(const hkVector4& v) const {
        const double zz = (double)z * v.z;
        const double xx = (double)v.x * x;
        const double yy = (double)y * v.y;
        return yy + xx + zz;
    }
    __forceinline hkReal dot3t(const hkVector4& v) const {
        double dx = (double)x * v.x;
        return dx + y * v.y + z * v.z;
    }
    __forceinline void setSub3(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z;
    }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        hkReal nx = a.y * b.z - a.z * b.y;
        hkReal ny = a.z * b.x - a.x * b.z;
        hkReal nz = a.x * b.y - a.y * b.x;
        x = nx; y = ny; z = nz; w = 0;
    }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) {
        hkReal s = 1.0f - t;
        const double p0 = (double)a.x * s; x = b.x * t + p0;
        const double p1 = (double)s * a.y; y = b.y * t + p1;
        const double p2 = (double)s * a.z; z = b.z * t + p2;
        const double p3 = (double)a.w * s; w = p3 + b.w * t;
    }
    // the same with the two w terms the other way round
    __forceinline void setInterpolateW(const hkVector4& a, const hkVector4& b, hkReal t) {
        hkReal s = 1.0f - t;
        const double p0 = (double)a.x * s; x = b.x * t + p0;
        const double p1 = (double)s * a.y; y = b.y * t + p1;
        const double p2 = (double)s * a.z; z = b.z * t + p2;
        const double p3 = (double)b.w * t; w = a.w * s + p3;
    }
    __forceinline hkVector4& operator=(const hkVector4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setNeg4(const hkVector4& v) {
        x = -v.x; y = -v.y; z = -v.z; w = -v.w;
    }
    __forceinline int negativeMask() const {
        return (x < 0 ? 8 : 0) | (y < 0 ? 4 : 0) | (z < 0 ? 2 : 0) | (w < 0 ? 1 : 0);
    }
};
template<typename T> __forceinline void hkSwap(T& a, T& b) { T t = a; a = b; b = t; }

struct hkBool {
    char m_bool;
    hkBool(bool b) { m_bool = (char)b; }
    operator bool() const { return m_bool != 0; }
};
struct ClosestLineSegLineSegResult {
    hkVector4 m_closestPointA;
    hkVector4 m_closestAminusClosestB;
    hkReal m_distanceSquared;
};
int closestLineSegLineSeg(const hkVector4& A, const hkVector4& dA, const hkVector4& B, const hkVector4& dB, ClosestLineSegLineSegResult& result);   // 0xaf8be0

struct __declspec(align(16)) GskSimplex {
    int m_dimA, m_dimB;
    int pad_8[3];
    int m_normalFlipped;      // +0x14
    int pad_18[2];
    hkVector4 m_vA[8];        // +0x20
    hkVector4 m_vB[8];        // +0xa0
    hkVector4 m_normal;       // +0x120
    hkVector4 m_closest[3];   // +0x130
    hkVector4 m_weights;      // +0x160
    int m_prevDimB;           // +0x170
    int m_flip;               // +0x174
    int handleEdgeFace(hkVector4* __restrict edge, hkVector4* __restrict face, int* dimEdge, int* dimFace, hkBool wasEdge, int side);
    int testTriangle(const hkVector4& point, hkVector4* tri, int side);
};

// 00b05b00, defined here because the original compiler saw its body (ecx stays valid across the calls)
int GskSimplex::testTriangle(const hkVector4& point, hkVector4* tri, int orient)
{
    hkVector4 e0, e1, e2, n;
    e0.setSub4(tri[2], tri[1]);
    e1.setSub4(tri[0], tri[2]);
    e2.setSub4(tri[1], tri[0]);
    n.setCross(e0, e1);
    hkVector4 p0, p1, p2;
    p0.setSub4(point, tri[1]);
    p1.setSub4(point, tri[2]);
    p2.setSub4(point, tri[0]);
    hkVector4 c0, c1, c2;
    c0.setCross(p0, e0);
    c1.setCross(p1, e1);
    c2.setCross(p2, e2);
    hkReal w0 = c0.dot3t(n);
    hkReal w1 = c1.dot3t(n);
    hkReal w2 = c2.dot3t(n);
    hkVector4 w;
    w.set(w0, w1, w2, 0.0f);
    m_weights = w;
    int mask = w.negativeMask() & 14;
    if (orient) {
        m_normal = n;
        if (mask == 14) {
            hkVector4 direction;
            direction.setSub4(m_vA[0], m_vB[0]);
            if (direction.dot3t(n) < 0.0f) {
                m_normal.setNeg4(n);
                hkSwap(tri[0], tri[1]);
                hkSwap(tri[4], tri[5]);
                hkSwap(m_weights.x, m_weights.y);
                m_normalFlipped = 1;
            }
        }
    }
    return mask;
}

// FUNCTION: 00b07330
int GskSimplex::handleEdgeFace(hkVector4* __restrict edge, hkVector4* __restrict face, int* dimEdge, int* dimFace, hkBool wasEdge, int side)
{
    if (wasEdge) {
        hkVector4 v;
        struct { hkVector4 a, b; } sides;
        sides.b.setSub4(face[1], face[2]);
        sides.a.setSub4(face[0], face[2]);
        hkVector4 n; n.setCross(sides.b, sides.a);
        hkReal da, db;
        {
            hkVector4 d0; d0.setSub3(edge[0], face[0]);
            v.setSub3(edge[1], face[0]);
            da = (double)d0.x * n.x + (double)n.y * d0.y + n.z * d0.z;
            db = (double)v.y * n.y + (double)v.x * n.x + (double)n.z * v.z;
        }
        int sa = da < 0.0f ? 8 : 0;
        int sb = db < 0.0f ? 8 : 0;
        if (sa != sb) {
            hkReal t = da / (da - db);
            v.setInterpolateW(edge[0], edge[1], t);
            if (testTriangle(v, face, 0) == 14) return 1;
        } else {
            if (hkReal(fabsf(da)) > hkReal(fabsf(db))) {
                hkSwap(edge[0], edge[1]);
                hkSwap(edge[4], edge[5]);
            }
            if (testTriangle(edge[0], face, 8) == 14) {
                --*dimEdge;
                return 0;
            }
        }
        v.setSub4(edge[1], edge[0]);
        ClosestLineSegLineSegResult r1, r0;
        closestLineSegLineSeg(edge[0], v, face[2], sides.b, r1);
        closestLineSegLineSeg(edge[0], v, face[2], sides.a, r0);
        const int i = r1.m_distanceSquared > r0.m_distanceSquared ? 1 : 0;
        face[i] = face[2];
        face[i + 4] = face[6];
        --*dimFace;
        return 2;
    }
    hkVector4 w = m_weights;
    hkVector4 d;
    d.setSub3(edge[1], face[0]);
    hkReal db = m_normal.dot3(d);
    d.setSub3(edge[0], face[0]);
    hkReal da = m_normal.dot3(d);
    hkReal product = da * db;
    if (product < 0.0f) {
        hkReal t = da / (da - db);
        d.setInterpolate4(edge[0], edge[1], t);
        if (testTriangle(d, face, 0) == 14) return 1;
    }
    const hkVector4& end = edge[1];
    int r = testTriangle(end, face, 0);
    if (r == 14) {
        --*dimEdge;
        m_flip = side;
        edge[0] = edge[1];
        edge[4] = edge[5];
        return 0;
    }
    if (r == 6) goto drop0;
    if (r == 10) goto drop1;
    if (r == 12) goto drop2;
    if (r == 8) {
        if (hkReal(m_weights.y - w.y) * w.z > hkReal(m_weights.z - w.z) * w.y) goto drop2;
        goto drop1;
    }
    if (r == 4) {
        if (hkReal(m_weights.z - w.z) * w.x > hkReal(m_weights.x - w.x) * w.z) goto drop0;
        goto drop2;
    }
    if (r == 2) {
        if (hkReal(m_weights.x - w.x) * w.y > hkReal(m_weights.y - w.y) * w.x) goto drop1;
    }
drop0:
    --*dimFace;
    face[0] = face[2];
    face[4] = face[6];
    return 2;
drop2:
    --*dimFace;
    return 2;
drop1:
    --*dimFace;
    face[1] = face[2];
    face[5] = face[6];
    return 2;
}
