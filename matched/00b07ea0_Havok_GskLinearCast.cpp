// STATUS: 19.1% (insn-aligned 81%; clean pre-knobs version scratch/retry2_143_v5.cpp = 10.1% bytes / 83% insns) full structure: every call, case, branch and block in place; diffs: ebx holds &m_dimB/0 instead of the ray pointer, inner switch header not duplicated into the loop latch (ours aligns it), frame 0x234 vs 0x224 so stack offsets shift, x87 operand order, dead lenSq compare before the final normal copy missing
// FLAGS: /O2 /Gy /EHsc
template<class T> __forceinline volatile T& VOL_(T& x) { return (volatile T&)x; }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <math.h>
#pragma intrinsic(fabs)
typedef float hkReal;

struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) { { char& q = m_bool; { char& qk = q; qk = (char)b; } } }
};

struct hkTransform;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void setSub3(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z;
    }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline hkReal dot3(const hkVector4& a) const { double dx = (double)x * a.x; return J_(dx + y * a.y + z * a.z); }
    __forceinline void mul4(hkReal r) { x *= r; y *= r; z *= r; w *= r; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal lengthInverse3() const {
        hkReal lenSq = x * x + y * y + z * z;
        return lenSq ? 1.0f / (hkReal)sqrt((double)lenSq) : 0.0f;
    }
    __forceinline void normalize3() {
        mul4(lengthInverse3());
    }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        hkReal nx = a.y * b.z - a.z * b.y;
        hkReal ny = a.z * b.x - a.x * b.z;
        hkReal nz = a.x * b.y - a.y * b.x;
        x = nx; y = J_(ny); z = nz; w = 0.0f;
    }
    void setMul3(const hkTransform& m, const hkVector4& b);            // 0xb3c140
    void setMul3Transpose(const hkTransform& m, const hkVector4& b);   // 0xb3c0c0
};

struct hkpConvexShape {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual void getSupportingVertex(const hkVector4& dir, hkVector4& out) const;              // 0x2c
    virtual void convertVertexIdsToVertices(const int* ids, int num, hkVector4* out) const;    // 0x30
    char pad_4[0xc];
    hkReal m_radius;    // 0x10
    inline hkReal getRadius() const { return m_radius; }
};

struct CastRay {
    hkVector4 m_from;
    hkVector4 m_to;
};

struct CastOutput {
    hkVector4 m_normal;
    hkReal m_fraction;
};

extern const signed char g_gskEdgeIndex[16];   // 0xfea5a0
extern const signed char g_gskMod3[5];         // 0xfea5b0

unsigned int Math_ClosestPointsSegments(const hkVector4* p1, const hkVector4* d1, const hkVector4* p2, const hkVector4* d2, hkVector4* out);
namespace tri {
struct __declspec(align(16)) hkVector4 {
    union { float v[4]; struct { float x, y, z, w; }; };
    float& operator()(int i) { return v[i]; }
    const float& operator()(int i) const { return v[i]; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        for (int i = 0; i < 4; i++) v[i] = a(i) - b(i);
    }
    __forceinline float dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        double bz = b.z, ay = a.y, by = b.y, az = a.z;
        x = ay * bz - az * by;
        double bx = b.x, ax = a.x;
        y = az * bx - ax * bz;
        z = ax * by - ay * bx;
        w = 0;
    }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
};

extern const char g_nextIdx[5];
extern const hkReal hkMinusOne;

// 00b05910
static __declspec(noinline) int Geom_ClipPlanesToPoint(const hkVector4& point, hkReal* w, const hkVector4* verts)
{
    for (int i = 0; i < 3; i++) {
        const int a = g_nextIdx[i + 2];
        const int b = g_nextIdx[i];
        if (w[a] >= 0.0f && w[b] >= 0.0f) {
            hkVector4 e0, e1, p, q;
            const hkVector4& va = verts[a]; e0.setSub4(va, verts[i]);
            const hkVector4& vb = verts[b]; e1.setSub4(vb, verts[i]);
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

inline void swapReal(hkReal& a, hkReal& b) {
    hkReal t = a;
    a = b;
    b = t;
}

// (00b06c60)
static __declspec(noinline) int Geom_TriangleSweepTest(const hkVector4& point, const hkVector4* verts, hkReal sign)
{
    hkVector4 bc, bd;
    struct FaceData {
        hkVector4 ca, ad, ab, cd;
        hkVector4 dist;
        hkVector4 normals[3];
    } faces;
    hkVector4& ca = faces.ca;
    hkVector4& ad = faces.ad;
    hkVector4& ab = faces.ab;
    hkVector4& cd = faces.cd;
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

    hkVector4* normals = faces.normals;
    normals[0].setCross(bc, bd);
    normals[1].setCross(ca, cd);
    normals[2].setCross(ab, ad);

    hkVector4 delta;
    delta.setSub4(point, verts[3]);
    const double scale = sign;
    delta.x *= scale;
    delta.y *= scale;
    delta.z *= scale;
    hkVector4 dots;
    const double ay0 = normals[0].y, dy = delta.y, ax0 = normals[0].x, dx = delta.x, az0 = normals[0].z, dz = delta.z;
    dots.x = ay0 * dy + ax0 * dx + az0 * dz;
    const double ax1 = normals[1].x, ay1 = normals[1].y, az1 = normals[1].z;
    dots.y = ay1 * dy + ax1 * dx + az1 * dz;
    dots.z = normals[2].y * dy + normals[2].x * dx + normals[2].z * dz;
    dots.w = 0.0f;

    hkVector4 absolute, signedSquares;
    absolute.x = fabsf(dots.x);
    absolute.y = fabsf(dots.y);
    absolute.z = fabsf(dots.z);
    signedSquares.x = dots.x * absolute.x;
    signedSquares.y = dots.y * absolute.y;
    signedSquares.z = dots.z * absolute.z;

    hkVector4& dist = faces.dist;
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
    hkVector4 weights = dots;
    return Geom_ClipPlanesToPoint(point, weights.v, verts);
}


}


struct Gsk {
    int m_dimA;             // 0x00
    int m_dimB;             // 0x04
    int pad_8[6];
    hkVector4 m_a[8];       // 0x20
    hkVector4 m_b[4];       // 0xa0
    hkVector4 m_c[4];       // 0xe0
    hkVector4 m_normal;     // 0x120
    hkVector4 m_closest[4]; // 0x130
    int m_lastDimB;         // 0x170
    int m_174;              // 0x174

    int TestTriangle(const hkVector4* point, hkVector4* tri, int orient);                            // 0xb05b00
    int ClipSegment(hkVector4* a, hkVector4* b, int* dimA, int* dimB, hkBool flag, int sign);      // 0xb07330
    hkBool linearCast(const hkpConvexShape* shapeA, const hkpConvexShape* shapeB, const hkTransform& bTa,
                      const CastRay& ray, CastOutput& out);
};

// FUNCTION: 00b07ea0
hkBool Gsk::linearCast(const hkpConvexShape* shapeA, const hkpConvexShape* shapeB, const hkTransform& bTa,
                       const CastRay& ray, CastOutput& out)
{
    hkVector4 dir;
    dir.setSub4(ray.m_to, ray.m_from);
    hkReal radius;
    if (shapeB) {
        radius = shapeA->getRadius() + shapeB->getRadius();
    } else {
        radius = shapeA->getRadius();
    }
    hkReal epsSq = (radius + 0.001f) * (radius + 0.001f);
    hkVector4 pos = ray.m_from;
    hkReal t = 0.0f;
    hkVector4 normalOut;
    normalOut.setZero4();
    {
        int id = 0;
        hkVector4 vtx;
        shapeA->convertVertexIdsToVertices(&id, 1, &vtx);
        m_normal.setSub4(pos, vtx);
    }
    hkVector4 n = m_normal;
    n.normalize3();
    VOL_(m_dimA) = 0;
    m_dimB = 1;
    int iter = 0;
    hkVector4 supA; supA.setZero4();
    hkVector4 supB; supB.setZero4();
    hkReal minDist = 1e7f;

    while (minDist * minDist > epsSq) {
        shapeA->getSupportingVertex(m_normal, supA);
        if (shapeB) {
            hkVector4 negN;
            negN.setNeg4(m_normal);
            negN.setMul3(bTa, negN);
            shapeB->getSupportingVertex(negN, supB);
            hkVector4 tmp;
            tmp.setMul3Transpose(bTa, supB);
            supA.x -= tmp.x;
            supA.y -= tmp.y;
            supA.z -= tmp.z;
        }
        {
            int i;
            for (i = 0; i < m_dimA; i++) {
                if (supA.x == m_a[i].x && supA.y == m_a[i].y && supA.z == m_a[i].z) goto found;
            }
            m_a[m_dimA] = supA;
            m_dimA++;
        }
found:
        {
            hkVector4 p;
            p.x = n.x * radius + supA.x;
            p.y = J_(n.y * radius + supA.y);
            p.z = n.z * radius + supA.z;
            hkVector4 diff;
            diff.setSub3(pos, p);
            hkReal dist = m_normal.dot3(diff);
            if (dist > 0.0f) {
                hkReal den = m_normal.dot3(dir);
                if (den >= 0.0f) return false;
                t = J_(t - dist / den);
                if (t >= 1.0f) return false;
                pos.x = dir.x * t + ray.m_from.x;
                pos.y = dir.y * t + ray.m_from.y;
                pos.z = dir.z * t + ray.m_from.z;
                pos.w = dir.w * t + ray.m_from.w;
                normalOut = n;
            }
        }
        hkVector4 oldNormal = m_normal;
        m_c[0] = pos;
        m_b[0] = m_c[0];
        m_174 = 0;

        do {
            switch (m_dimA * 8 | m_dimB) {
            case 0x13: {   // (2,3)
                int r = ClipSegment(m_a, m_b, &m_dimA, &m_dimB, m_lastDimB == 2, 8);
                switch (r) {
                case 1: goto finish;
                case 2: goto segseg;
                }
                goto normalDone;
            }
            case 0x1a: {   // (3,2)
                int r = ClipSegment(m_b, m_a, &m_dimB, &m_dimA, m_lastDimB == 2, -8);
                switch (r) {
                case 1: goto finish;
                case 2: goto segseg;
                }
                goto normalDone;
            }
            case 0x12: {   // (2,2)
segseg:
                hkVector4 da; da.setSub4(m_a[1], m_a[0]);
                hkVector4 db; db.setSub4(m_b[1], m_b[0]);
                unsigned int r = Math_ClosestPointsSegments(&m_a[0], &da, &m_b[0], &db, m_closest);
                if (r == 0) {
                    m_normal.setCross(da, db);
                    hkVector4 ab; ab.setSub3(m_a[0], m_b[0]);
                    if (m_normal.dot3(ab) < 0.0f) {
                        m_normal.setNeg4(m_normal);
                    }
                    goto normalDone;
                }
                if (r & 1) {
                    m_a[0] = m_a[1];
                    m_dimA = 1;
                } else if (r & 2) {
                    m_dimA = 1;
                }
                if (r & 4) {
                    m_b[0] = m_b[1];
                    m_c[0] = m_c[1];
                    m_dimB = 1;
                } else if (r & 8) {
                    m_dimB = 1;
                }
                continue;
            }
            case 0x0c: {   // (1,4)
                int i = tri::Geom_TriangleSweepTest((const tri::hkVector4&)m_a[0], (const tri::hkVector4*)m_b, 1.0f);
                if (i < 0) goto finish;
                m_dimB--;
                m_b[i] = m_b[3];
                m_c[i] = m_c[3];
            }
            case 0x0b: {   // (1,3)
                int r = TestTriangle(&m_a[0], m_b, 8);
                if (r == 14) goto normalDone;
                int i = g_gskEdgeIndex[r];
                if (i >= 0) {
                    int j = g_gskMod3[i];
                    int k = g_gskMod3[i + 2];
                    hkVector4& vi = m_b[i];
                    hkVector4& vj = m_b[j];
                    hkVector4& vk = m_b[k];
                    hkVector4 v; v.setSub3(m_a[0], vi);
                    hkVector4 ej; ej.setSub3(vj, vi);
                    hkVector4 ek; ek.setSub3(vk, vi);
                    m_dimB = 2;
                    if (v.dot3(ej) < 0.0f) {
                        vj = m_b[2];
                        m_c[j] = m_c[2];
                        if (v.dot3(ek) < 0.0f) {
                            int d = m_dimB;
                            if (k == d) k = j;
                            m_dimB = d - 1;
                            m_b[k] = m_b[m_dimB];
                            m_c[k] = m_c[m_dimB];
                        }
                    } else {
                        vk = m_b[2];
                        m_c[k] = m_c[2];
                    }
                    continue;
                }
                i += 8;
                if (i > 3) i = 1;
                m_dimB--;
                m_b[i] = m_b[2];
                m_c[i] = m_c[2];
            }
            case 0x0a: {   // (1,2)
                hkVector4 e; e.setSub3(m_b[1], m_b[0]);
                hkVector4 q; q.setSub3(m_b[1], m_a[0]);
                hkVector4 r; r.setSub3(m_b[0], m_a[0]);
                hkReal d0 = r.dot3(e);
                hkReal d1 = q.dot3(e);
                int f1 = (d1 < 0.0f) ? 8 : 0;
                int f0 = (d0 < 0.0f) ? 8 : 0;
                if (f1 != f0) {
                    hkVector4 c; c.setCross(q, r);
                    m_normal.setCross(e, c);
                    goto normalDone;
                }
                if (f1 != 0) {
                    m_b[0] = m_b[1];
                    m_c[0] = m_c[1];
                }
                m_dimB--;
            }
            case 0x09:     // (1,1)
                m_normal.setSub4(m_a[0], m_b[0]);
                goto normalDone;
            case 0x21: {   // (4,1)
                int i = tri::Geom_TriangleSweepTest((const tri::hkVector4&)m_b[0], (const tri::hkVector4*)m_a, -1.0f);
                if (i < 0) goto finish;
                m_dimA--;
                m_a[i] = m_a[3];
            }
            case 0x19: {   // (3,1)
                int r = TestTriangle(m_b, m_a, -8);
                if (r == 14) goto normalDone;
                int i = g_gskEdgeIndex[r];
                if (i >= 0) {
                    int j = g_gskMod3[i];
                    int k = g_gskMod3[i + 2];
                    hkVector4& vi = m_a[i];
                    hkVector4& vj = m_a[j];
                    hkVector4& vk = m_a[k];
                    hkVector4 v; v.setSub3(m_b[0], vi);
                    hkVector4 ej; ej.setSub3(vj, vi);
                    hkVector4 ek; ek.setSub3(vk, vi);
                    m_dimA = 2;
                    if (v.dot3(ej) < 0.0f) {
                        vj = m_a[2];
                        if (v.dot3(ek) < 0.0f) {
                            int d = m_dimA;
                            if (k == d) k = j;
                            m_dimA = d - 1;
                            m_a[k] = m_a[m_dimA];
                        }
                    } else {
                        vk = m_a[2];
                    }
                    continue;
                }
                i += 8;
                if (i > 3) i = 1;
                m_dimA--;
                m_a[i] = m_a[2];
            }
            case 0x11: {   // (2,1)
                hkVector4 e; e.setSub3(m_a[1], m_a[0]);
                hkVector4 q; q.setSub3(m_a[1], m_b[0]);
                hkVector4 r; r.setSub3(m_a[0], m_b[0]);
                hkReal d0 = r.dot3(e);
                hkReal d1 = q.dot3(e);
                int f1 = (d1 < 0.0f) ? 8 : 0;
                int f0 = (d0 < 0.0f) ? 8 : 0;
                if (f1 != f0) {
                    hkVector4 c; c.setCross(q, r);
                    m_normal.setCross(e, c);
                    goto normalDone;
                }
                if (f1 != 0) {
                    m_a[0] = m_a[1];
                    m_a[4] = m_a[5];
                }
                m_dimA--;
                m_normal.setSub4(m_a[0], m_b[0]);
                goto normalDone;
            }
            default:
                goto finish;
            }
        } while (1);
normalDone:
        m_lastDimB = m_dimB;
        m_normal.mul4(-1.0f);
        n = m_normal;
        n.normalize3();
        for (int i = 0; i < m_dimA; i++) {
            hkVector4 v; v.setSub3(m_b[0], m_a[0]);
            hkReal d = (hkReal)fabs(v.dot3(n));
            if (d < minDist) minDist = d;
        }
        hkVector4 delta;
        delta.setSub3(m_normal, oldNormal);
        if (delta.lengthSquared3() < 1e-10f && ++iter >= 3) break;
    }
finish:
    if (t < out.m_fraction) {
        out.m_fraction = t;
        hkReal l = normalOut.lengthSquared3();
        if (l > 0.0f) {}
        out.m_normal = normalOut;
        return true;
    }
    return false;
}
