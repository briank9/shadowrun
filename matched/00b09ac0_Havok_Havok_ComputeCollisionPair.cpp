// STATUS: 14.2% same length; prologue copy order, x87 loop order, fstp cleanup and branch layout differ
// FLAGS: /O2 /Gy
#include <math.h>
#pragma intrinsic(fabs)
typedef float hkReal;

namespace hkMath {
    __forceinline hkReal fabs(hkReal r) { return (hkReal)::fabs(r); }
    __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
    __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}

struct hkTransform;
inline void* operator new(unsigned int, void* p) { return p; }

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4& operator=(const hkVector4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void setSub3(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z;
    }
    __forceinline void setNeg4(const hkVector4& v) {
        x = -v.x; y = -v.y; z = -v.z; w = -v.w;
    }
    __forceinline hkReal dot3(const hkVector4& a) const { double dx = (double)x * a.x; return dx + y * a.y + z * a.z; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
    }
    __forceinline void mul4(hkReal r) { x *= r; y *= r; z *= r; w *= r; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void setTransformedPos(const hkTransform& t, const hkVector4& v);
    __forceinline void setRotatedInverseDir(const hkTransform& t, const hkVector4& v);
};

struct hkTransform {
    hkVector4 col0, col1, col2, trans;
};

__forceinline void hkVector4::setTransformedPos(const hkTransform& t, const hkVector4& v) {
    hkReal vx = v.x, vy = v.y, vz = v.z;
    x = t.col0.x * vx + t.col1.x * vy + t.col2.x * vz + t.trans.x;
    y = t.col0.y * vx + t.col1.y * vy + t.col2.y * vz + t.trans.y;
    z = t.col0.z * vx + t.col1.z * vy + t.col2.z * vz + t.trans.z;
    w = 0.0f;
}

__forceinline void hkVector4::setRotatedInverseDir(const hkTransform& t, const hkVector4& v) {
    hkReal vx = v.x, vy = v.y, vz = v.z;
    x = t.col0.x * vx + t.col0.y * vy + t.col0.z * vz;
    y = t.col1.x * vx + t.col1.y * vy + t.col1.z * vz;
    z = t.col2.x * vx + t.col2.y * vy + t.col2.z * vz;
    w = 0.0f;
}

struct hkBool { char m_bool; hkBool(bool b) { m_bool = (char)b; } };

struct hkConvexShape {
    virtual void v00() const; virtual void v01() const; virtual void v02() const; virtual void v03() const;
    virtual void v04() const; virtual void v05() const; virtual void v06() const; virtual void v07() const;
    virtual void v08() const; virtual void v09() const; virtual void v0a() const;
    virtual void getSupportingVertex(const hkVector4& dir, hkVector4& out) const;
};

extern const signed char g_gskFaceTbl[16];
extern const signed char g_nextIdx[5];

int Math_ClosestPointsSegments(const hkVector4* pA, const hkVector4* dA, const hkVector4* pB, const hkVector4* dB, void* out);

// ---- 00b06c60 (file-local helper with a register calling convention) ----
struct __declspec(align(16)) SVec4 {
    union { float v[4]; struct { float x, y, z, w; }; };
    float& operator()(int i) { return v[i]; }
    const float& operator()(int i) const { return v[i]; }
    __forceinline void setSub4(const SVec4& a, const SVec4& b) {
        for (int i = 0; i < 4; i++) v[i] = a(i) - b(i);
    }
    __forceinline float dot3(const SVec4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
    __forceinline void setCross(const SVec4& a, const SVec4& b) {
        double bz = b.z, ay = a.y, by = b.y, az = a.z;
        x = ay * bz - az * by;
        double bx = b.x, ax = a.x;
        y = az * bx - ax * bz;
        z = ax * by - ay * bx;
        w = 0;
    }
    __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
};

extern const hkReal hkMinusOne;

static __declspec(noinline) int Geom_ClipPlanesToPoint(const SVec4& point, hkReal* w, const SVec4* verts)
{
    for (int i = 0; i < 3; i++) {
        const int a = g_nextIdx[i + 2];
        const int b = g_nextIdx[i];
        if (w[a] >= 0.0f && w[b] >= 0.0f) {
            SVec4 e0, e1, p, q;
            const SVec4& va = verts[a]; e0.setSub4(va, verts[i]);
            const SVec4& vb = verts[b]; e1.setSub4(vb, verts[i]);
            p.setSub4(point, verts[i]);
            q.setSub4(verts[3], verts[i]);
            const hkReal pe0 = p.dot3(e0);
            const hkReal pe1 = p.dot3(e1);
            const hkReal qe0 = q.dot3(e0);
            const hkReal qe1 = q.dot3(e1);
            if (qe0 * pe1 < qe1 * pe0) {
                w[b] = hkMinusOne;
            } else {
                w[a] = hkMinusOne;
            }
        }
    }
    if (w[0] > 0.0f) return 0;
    if (w[1] > 0.0f) return 1;
    if (w[2] > 0.0f) return 2;
    return -1;
}

inline void swapReal(hkReal& a, hkReal& b) { hkReal t = a; a = b; b = t; }

static __declspec(noinline) int Geom_TriangleSweepTest(const SVec4& point, const SVec4* verts, hkReal sign)
{
    SVec4 bc, bd;
    struct FaceData {
        SVec4 ca, ad, ab, cd;
        SVec4 dist;
        SVec4 normals[3];
    } faces;
    SVec4& ca = faces.ca;
    SVec4& ad = faces.ad;
    SVec4& ab = faces.ab;
    SVec4& cd = faces.cd;
    bc.x = verts[2].x - verts[1].x;
    bc.y = verts[2].y - verts[1].y;
    bc.z = verts[2].z - verts[1].z;
    double ax = verts[0].x;
    ca.x = ax - verts[2].x;
    double ay = verts[0].y;
    ca.y = ay - verts[2].y;
    double az = verts[0].z;
    ca.z = az - verts[2].z;
    ab.x = verts[1].x - ax;
    ab.y = verts[1].y - ay;
    ab.z = verts[1].z - az;
    ad.x = verts[3].x - ax;
    ad.y = verts[3].y - ay;
    ad.z = verts[3].z - az;
    bd.x = verts[3].x - verts[1].x;
    bd.y = verts[3].y - verts[1].y;
    bd.z = verts[3].z - verts[1].z;
    cd.x = verts[3].x - verts[2].x;
    cd.y = verts[3].y - verts[2].y;
    cd.z = verts[3].z - verts[2].z;

    SVec4* normals = faces.normals;
    normals[0].setCross(bc, bd);
    normals[1].setCross(ca, cd);
    normals[2].setCross(ab, ad);

    SVec4 delta;
    delta.setSub4(point, verts[3]);
    const double scale = sign;
    delta.x *= scale;
    delta.y *= scale;
    delta.z *= scale;
    SVec4 dots;
    const double ay0 = normals[0].y, dy = delta.y, ax0 = normals[0].x, dx = delta.x, az0 = normals[0].z, dz = delta.z;
    dots.x = ay0 * dy + ax0 * dx + az0 * dz;
    const double ax1 = normals[1].x, ay1 = normals[1].y, az1 = normals[1].z;
    dots.y = ay1 * dy + ax1 * dx + az1 * dz;
    dots.z = normals[2].y * dy + normals[2].x * dx + normals[2].z * dz;
    dots.w = 0.0f;

    SVec4 absolute, signedSquares;
    absolute.x = fabsf(dots.x);
    absolute.y = fabsf(dots.y);
    absolute.z = fabsf(dots.z);
    signedSquares.x = dots.x * absolute.x;
    signedSquares.y = dots.y * absolute.y;
    signedSquares.z = dots.z * absolute.z;

    SVec4& dist = faces.dist;
    double nx = ax0 * ax0 + ay0 * ay0 + az0 * az0;
    dist.x = nx ? signedSquares.x / nx : 3.40282e+38f;
    double ny = ax1 * ax1 + ay1 * ay1 + az1 * az1;
    dist.y = ny ? signedSquares.y / ny : 3.40282e+38f;
    double nz = normals[2].lengthSquared3();
    dist.z = nz ? signedSquares.z / nz : 3.40282e+38f;

    int index = 1;
    if (dist.x > dist.y) {
        swapReal(dist.x, dist.y);
        index = 0;
    }
    if (dist.y > dist.z) {
        swapReal(dist.y, dist.z);
        if (dist.x > dist.y)
            swapReal(dist.x, dist.y);
    } else {
        index = 2;
    }
    if (dist.z < 1.0000001e-6f)
        return -1;
    if (dist.z > dist.y * (double)1.1f)
        return index;
    SVec4 weights = dots;
    return Geom_ClipPlanesToPoint(point, weights.v, verts);
}

static __forceinline int TriSweep(const hkVector4& p, const hkVector4* v, hkReal s)
{
    return Geom_TriangleSweepTest(*(const SVec4*)&p, (const SVec4*)v, s);
}

struct hkGsk {
    int m_dimA;             // 0x00
    int m_dimB;             // 0x04
    int m_maxDimA;          // 0x08
    int m_maxDimB;          // 0x0c
    int m_noFallback;       // 0x10
    int m_changed;          // 0x14
    int m_pad18[2];
    hkVector4 m_a[8];       // 0x20
    hkVector4 m_b[8];       // 0xa0
    hkVector4 m_normal;     // 0x120
    char m_segOut[0x30];    // 0x130
    hkVector4 m_weights;    // 0x160
    int m_lastDimB;         // 0x170
    int m_clipCode;         // 0x174

    int TestTriangle(const hkVector4& point, hkVector4* tri, int orient);
    int ClipSegment(hkVector4* a, hkVector4* b, int* da, int* db, hkBool flip, int code);
    void Fallback(const hkConvexShape* sA, const hkConvexShape* sB, const hkTransform& t);
    int Compute(const hkConvexShape* sA, const hkConvexShape* sB, const hkTransform& aTb, hkVector4& out);
};

struct GskS { union { hkReal vz; hkReal eps; }; union { hkReal vx; int iter; }; };
struct __declspec(align(16)) GskE1 { hkVector4 v30, v40; };
struct __declspec(align(16)) GskN1 { hkVector4 v50; };
struct __declspec(align(16)) GskE2 { hkVector4 v60; };
struct __declspec(align(16)) GskN2 { hkVector4 v70, v80, v90; };
struct __declspec(align(16)) GskE3 { hkVector4 va0, vb0; };
struct __declspec(align(16)) GskN3 {
    hkVector4 vc0, vd0, ve0, vf0, v100, v110,
              v120, v130, v140, v150, v160, v170, v180, v190, v1a0, v1b0, v1c0, v1d0, v1e0, v1f0, v200;
};

static __forceinline int segPoint(hkVector4* seg, const hkVector4& pt, hkVector4& n, hkVector4& e, hkVector4& p1, hkVector4& p0, hkVector4& c, int flip)
{
    e.setSub3(seg[1], seg[0]);
    p1.setSub3(seg[1], pt);
    p0.setSub3(seg[0], pt);
    hkReal d0 = p0.dot3(e);
    hkReal d1 = p1.dot3(e);
    int m1 = d1 < 0.0f ? 8 : 0;
    int m0 = d0 < 0.0f ? 8 : 0;
    if (m1 != m0) {
        c.setCross(p1, p0);
        if (flip) n.setCross(c, e); else n.setCross(e, c);
        n.w = 0.0f;
        return 1;
    }
    if (m1) { seg[0] = seg[1]; seg[4] = seg[5]; }
    return 0;
}

// FUNCTION: 00b09ac0
int hkGsk::Compute(const hkConvexShape* shapeA, const hkConvexShape* shapeB, const hkTransform& aTb, hkVector4& out)
{
    GskE1 E1; GskN1 N1; GskE2 E2; GskN2 N2; GskE3 E3; GskN3 N3;
    GskS S;
    {
        hkVector4& c0 = E2.v60; new (&c0) hkVector4(aTb.col0);
        hkVector4& c1 = E1.v40; new (&c1) hkVector4(aTb.col1);
        hkVector4& c2 = E1.v30; new (&c2) hkVector4(aTb.col2);
        hkVector4& tr = N1.v50; new (&tr) hkVector4(aTb.trans);
        int i = m_dimB - 1;
        do {
            hkVector4& o = m_b[i];
            const hkVector4& v = m_b[i + 4];
            S.vx = v.x; hkReal vy = v.y; S.vz = v.z;
            o.x = c0.x * S.vx + c1.x * vy + c2.x * S.vz + tr.x;
            o.y = c0.y * S.vx + c1.y * vy + c2.y * S.vz + tr.y;
            o.z = c0.z * S.vx + c1.z * vy + c2.z * S.vz + tr.z;
            o.w = 0.0f;
        } while (--i >= 0);
    }
    S.iter = 0;
    S.eps = 1e-10f;
    for (;;) {
        S.eps = S.eps + S.eps;
        S.iter++;
        int oldSum = m_dimA + m_dimB;
        m_clipCode = 0;
        int degenerate;
        for (;;) {
            switch ((m_dimA << 3) | m_dimB) {
            case 0x13: {
                int last = m_lastDimB; int r = ClipSegment(m_a, m_b, &m_dimA, &m_dimB, last == 2, 8);
                if (r == 1) goto degen;
                if (r != 2) goto found;
                goto seg;
            }
            case 0x1a: {
                int last = m_lastDimB; int r = ClipSegment(m_b, m_a, &m_dimB, &m_dimA, last == 2, -8);
                if (r == 1) goto degen;
                if (r != 2) goto found;
            }
            case 0x12: {
            seg:
                hkVector4& dA = E3.vb0; dA.setSub4(m_a[1], m_a[0]);
                hkVector4& dB = E3.va0; dB.setSub4(m_b[1], m_b[0]);
                int r = Math_ClosestPointsSegments(&m_a[0], &dA, &m_b[0], &dB, m_segOut);
                if (r == 0) {
                    m_normal.setCross(dA, dB);
                    m_normal.w = 0.0f;
                    hkVector4& d = N3.v130; d.setSub3(m_a[0], m_b[0]);
                    hkReal dd = d.dot3(m_normal);
                    if (dd < 0.0f) {
                        m_normal.setNeg4(m_normal);
                    }
                    goto found;
                }
                if (r & 1) { m_a[0] = m_a[1]; m_dimA = 1; }
                else if (r & 2) { m_dimA = 1; }
                if (r & 4) { m_b[0] = m_b[1]; m_b[4] = m_b[5]; m_dimB = 1; }
                else if (r & 8) { m_dimB = 1; }
                break;
            }
            case 0x0c: {
                int r = TriSweep(m_a[0], m_b, 1.0f);
                if (r < 0) goto degen;
                m_dimB--;
                m_b[r] = m_b[3];
                m_b[r + 4] = m_b[7];
            }
            case 0x0b: {
                int r = TestTriangle(m_a[0], m_b, 8);
                if (r == 14) goto found;
                int idx = g_gskFaceTbl[r];
                if (idx >= 0) {
                    int i1 = g_nextIdx[idx];
                    int i2 = g_nextIdx[idx + 2];
                    hkVector4& v0 = N3.v200; v0.setSub3(m_a[0], m_b[idx]);
                    hkVector4& e1 = N3.vf0; e1.setSub3(m_b[i1], m_b[idx]);
                    hkVector4& e2 = N3.vd0; e2.setSub3(m_b[i2], m_b[idx]);
                    m_dimB = 2;
                    hkReal d1 = e1.dot3(v0);
                    if (d1 < 0.0f) {
                        m_b[i1] = m_b[2];
                        m_b[i1 + 4] = m_b[6];
                        hkReal d2 = e2.dot3(v0);
                        if (d2 < 0.0f) {
                            if (i2 == m_dimB) i2 = i1;
                            m_dimB--;
                            m_b[i2] = m_b[m_dimB];
                            m_b[i2 + 4] = m_b[m_dimB + 4];
                        }
                    } else {
                        m_b[i2] = m_b[2];
                        m_b[i2 + 4] = m_b[6];
                    }
                    break;
                }
                idx += 8;
                if (idx > 3) idx = 1;
                m_dimB--;
                m_b[idx] = m_b[2];
                m_b[idx + 4] = m_b[6];
            }
            case 0x0a:
                if (segPoint(m_b, m_a[0], m_normal, N3.v1d0, N2.v80, N3.vc0, N3.v150, 0)) goto found;
                m_dimB--;
                goto point;
            case 0x21: {
                int r = TriSweep(m_b[0], m_a, -1.0f);
                if (r < 0) goto degen;
                m_dimA--;
                m_a[r] = m_a[3];
            }
            case 0x19: {
                int r = TestTriangle(m_b[0], m_a, -8);
                if (r == 14) goto found;
                int idx = g_gskFaceTbl[r];
                if (idx >= 0) {
                    int i1 = g_nextIdx[idx];
                    int i2 = g_nextIdx[idx + 2];
                    hkVector4& v0 = N3.v110; v0.setSub3(m_b[0], m_a[idx]);
                    hkVector4& e1 = N3.v1f0; e1.setSub3(m_a[i1], m_a[idx]);
                    hkVector4& e2 = N3.v190; e2.setSub3(m_a[i2], m_a[idx]);
                    m_dimA = 2;
                    hkReal d1 = e1.dot3(v0);
                    if (d1 < 0.0f) {
                        m_a[i1] = m_a[2];
                        hkReal d2 = e2.dot3(v0);
                        if (d2 < 0.0f) {
                            if (i2 == m_dimA) i2 = i1;
                            m_dimA--;
                            m_a[i2] = m_a[m_dimA];
                        }
                    } else {
                        m_a[i2] = m_a[2];
                    }
                    break;
                }
                idx += 8;
                if (idx > 3) idx = 1;
                m_dimA--;
                m_a[idx] = m_a[2];
            }
            case 0x11:
                if (segPoint(m_a, m_b[0], m_normal, N3.v1b0, N2.v70, N1.v50, N3.v170, 1)) goto found;
                m_dimA--;
            case 0x09:
            point:
                m_normal.setSub4(m_a[0], m_b[0]);
                goto found;
            default:
                goto degen;
            }
        }
    found:
        m_lastDimB = m_dimB;
        degenerate = 0;
        goto done;
    degen:
        degenerate = 1;
    done:
        hkReal lenSq = m_normal.lengthSquared3();
        m_changed |= m_dimA + m_dimB - oldSum;
        hkVector4& d = N3.ve0; d.setSub3(m_a[0], m_b[0]);
        hkReal dist = d.dot3(m_normal);
        if (degenerate) goto fallback;
        {
            hkReal ad = hkMath::fabs(dist);
            if (dist * ad <= lenSq * S.eps || lenSq < S.eps) goto fallback;
            hkReal thresh = lenSq * S.eps;
            int odd = S.iter & 1;
            if (odd && m_dimA != m_maxDimA && m_clipCode != 8) {
                int n = m_dimA;
                hkVector4& dir = E1.v30; dir.setNeg4(m_normal);
                shapeA->getSupportingVertex(dir, m_a[n]);
                n = m_dimA;
                const hkVector4& nv = m_a[n];
                hkVector4& q = N3.v100; q.setSub3(nv, m_a[0]);
                hkReal s = q.dot3(dir);
                s = s * hkMath::fabs(s);
                if (s > thresh) {
                    switch (n) {
                    case 3: {
                        hkVector4& q2 = N3.v120; q2.setSub3(nv, m_a[2]);
                        hkReal s2 = q2.dot3(dir);
                        s2 = s2 * hkMath::fabs(s2);
                        if (s2 < thresh) goto tryB;
                    }
                    case 2: {
                        hkVector4& q1 = N3.v140; q1.setSub3(nv, m_a[1]);
                        hkReal s1 = q1.dot3(dir);
                        s1 = s1 * hkMath::fabs(s1);
                        if (s1 < thresh) goto tryB;
                    }
                    }
                    m_dimA = n + 1;
                    m_changed = 1;
                    continue;
                }
            }
        tryB:
            if (m_dimB != m_maxDimB && m_clipCode != -8) {
                hkVector4& dir = E1.v40; dir.setRotatedInverseDir(aTb, m_normal);
                shapeB->getSupportingVertex(dir, m_b[m_dimB + 4]);
                int n = m_dimB;
                const hkVector4& nv = m_b[n + 4];
                hkVector4& q = N3.v160; q.setSub3(nv, m_b[4]);
                hkReal s = q.dot3(dir);
                s = s * hkMath::fabs(s);
                if (s > thresh) {
                    switch (n) {
                    case 3: {
                        hkVector4& q2 = N3.v180; q2.setSub3(nv, m_b[6]);
                        hkReal s2 = q2.dot3(dir);
                        s2 = s2 * hkMath::fabs(s2);
                        if (s2 < thresh) goto tryA2;
                    }
                    case 2: {
                        hkVector4& q1 = N3.v1a0; q1.setSub3(nv, m_b[5]);
                        hkReal s1 = q1.dot3(dir);
                        s1 = s1 * hkMath::fabs(s1);
                        if (s1 < thresh) goto tryA2;
                    }
                    }
                    m_b[n].setTransformedPos(aTb, m_b[n + 4]);
                    m_dimB++;
                    m_changed = 1;
                    continue;
                }
            }
        tryA2:
            if (!odd && m_dimA != m_maxDimA && m_clipCode != 8) {
                int n = m_dimA;
                hkVector4& dir = E2.v60; dir.setNeg4(m_normal);
                shapeA->getSupportingVertex(dir, m_a[n]);
                n = m_dimA;
                const hkVector4& nv = m_a[n];
                hkVector4& q = N3.v1c0; q.setSub3(nv, m_a[0]);
                hkReal s = q.dot3(dir);
                s = s * hkMath::fabs(s);
                if (s > thresh) {
                    switch (n) {
                    case 3: {
                        hkVector4& q2 = N3.v1e0; q2.setSub3(nv, m_a[2]);
                        hkReal s2 = q2.dot3(dir);
                        s2 = s2 * hkMath::fabs(s2);
                        if (s2 < thresh) goto final;
                    }
                    case 2: {
                        hkVector4& q1 = N2.v90; q1.setSub3(nv, m_a[1]);
                        hkReal s1 = q1.dot3(dir);
                        s1 = s1 * hkMath::fabs(s1);
                        if (s1 < thresh) goto final;
                    }
                    }
                    m_dimA = n + 1;
                    m_changed = 1;
                    continue;
                }
            }
            goto final;
        }
    fallback:
        if (m_noFallback != 0) {
            if (m_dimA + m_dimB > 4) {
                if (m_dimA > m_dimB) {
                    m_dimA = 3;
                    m_dimB = 1;
                    return 4;
                }
                m_dimA = 1;
                m_dimB = 3;
            }
            return 4;
        }
        Fallback(shapeA, shapeB, aTb);
    final:
        break;
    }
    hkVector4& d = N2.v90; d.setSub3(m_a[0], m_b[0]);
    m_normal.normalize3();
    out = m_normal;
    hkReal dist = m_normal.dot3(d);
    out.w = dist;
    m_normal.w = dist;
    return 0;
}
