// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Reduces the closest-feature simplex between two convex shapes to the vertices, edges or face that still matter and gives the separating normal.
// Stock Havok hkpGsk simplex solver: switch on (dimA << 3 | dimB), loops until the simplex no longer shrinks.
// NOTE: no-code knobs: the unused `const int& zuN` references (x87 dot operand order) and the
// `if (k + 4)` with two equal arms in case 1|3 (keeps k live, gives `lea eax,[edi+0xe]`).
// NOTE: Geom_TriangleSweepTest and Geom_ClipPlanesToPoint are copies of 00b06c60 / 00b05910 (not matched here), needed
// for the register calling convention.
#include <math.h>
#pragma intrinsic(fabs)
typedef float hkReal;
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
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
};

extern const signed char g_edgeLut[5];   // 0xfea5b0 vertexToEdgeLut: [i] = prev, [i+2] = next
extern const hkReal hkMinusOne;

// 00b05910
static __declspec(noinline) int Geom_ClipPlanesToPoint(const SVec4& point, hkReal* w, const SVec4* verts)
{
    for (int i = 0; i < 3; i++) {
        const int a = g_edgeLut[i + 2];
        const int b = g_edgeLut[i];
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

inline void swapReal(hkReal& a, hkReal& b) {
    hkReal t = a;
    a = b;
    b = t;
}

// 00b06c60 (file-local helper with a register calling convention)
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


struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4& operator=(const hkVector4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
    __forceinline void setSub3(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z;
    }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void setNeg4(const hkVector4& v) {
        x = -v.x; y = -v.y; z = -v.z; w = -v.w;
    }
    __forceinline hkReal dot3(const hkVector4& v) const { return x * v.x + y * v.y + z * v.z; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        hkReal nx = a.y * b.z - a.z * b.y;
        hkReal ny = a.z * b.x - a.x * b.z;
        hkReal nz = a.x * b.y - a.y * b.x;
        x = nx; y = ny; z = nz; w = 0;
    }
};

struct hkBool {
    char m_bool;
    hkBool(bool b) { m_bool = (char)b; }
    operator bool() const { return m_bool != 0; }
};

extern const signed char g_maskToIndex[16];   // 0xfea5a0

int Math_ClosestPointsSegments(const hkVector4* a, const hkVector4* dA, const hkVector4* b, const hkVector4* dB, hkVector4* out);

struct __declspec(align(16)) hkpGsk {
    int m_dimA, m_dimB;
    int pad_8[6];
    hkVector4 m_vA[8];        // +0x20, vertices then their copies in local space
    hkVector4 m_vB[8];        // +0xa0
    hkVector4 m_normal;       // +0x120
    hkVector4 m_closest[4];   // +0x130
    int m_prevDimB;           // +0x170
    int m_flip;               // +0x174

    int handleEdgeFace(hkVector4* edge, hkVector4* face, int* dimEdge, int* dimFace, hkBool wasEdge, int side);   // 0xb07330
    int testTriangle(const hkVector4& point, hkVector4* tri, int side);                                          // 0xb05b00
    int solve();
};

static __forceinline void handleVertexEdge(hkVector4* edge, const hkVector4& p, int* count, int side, hkVector4& normal) {
    hkVector4 d, b, a;
    d.setSub4(edge[1], edge[0]);
    b.setSub4(edge[1], p);
    a.setSub4(edge[0], p);
    hkReal da = d.dot3(a);
    hkReal db = d.dot3(b);
    int sb = db < 0.0f ? 8 : 0;
    int sa = da < 0.0f ? 8 : 0;
    if (sb != sa) {
        hkVector4 cross;
        cross.setCross(b, a);
        if (side == 8)
            normal.setCross(d, cross);
        else
            normal.setCross(cross, d);
    } else {
        if (sb) {
            edge[0] = edge[1];
            edge[4] = edge[5];
        }
        --*count;
        if (side == 8)
            normal.setSub4(p, edge[0]);
        else
            normal.setSub4(edge[0], p);
    }
}

// FUNCTION: 00b0b5a0 ?solve@hkpGsk@@QAEHXZ
int hkpGsk::solve() {
    const int &zu1 = m_dimA, &zu2 = m_dimA, &zu3 = m_dimA, &zu4 = m_dimA, &zu5 = m_dimA, &zu6 = m_dimA, &zu7 = m_dimA;
    m_flip = 0;
    for (;;) {
        int dimA = m_dimA;
        int dimB = m_dimB;
        switch ((dimA << 3) | dimB) {
        case (1 << 3) | 1:
            m_normal.setSub4(m_vA[0], m_vB[0]);
            goto done;
        case (2 << 3) | 3: {
    const int &zu8 = m_dimA, &zu9 = m_dimA, &zu10 = m_dimA, &zu11 = m_dimA, &zu12 = m_dimA, &zu13 = m_dimA;
            int prev = m_prevDimB;
            int r = handleEdgeFace(m_vA, m_vB, &m_dimA, &m_dimB, prev == 2, 8);
            switch (r) {
            case 1: return 1;
            case 2: goto edgeEdge;
            default: goto done;
            }
        }
        case (3 << 3) | 2: {
            int prev = m_prevDimB;
            int r = handleEdgeFace(m_vB, m_vA, &m_dimB, &m_dimA, prev == 2, -8);
            switch (r) {
            case 1: return 1;
            case 2: goto edgeEdge;
            default: goto done;
            }
        }
        case (2 << 3) | 2:
        edgeEdge: {
    const int &zu14 = m_dimA, &zu15 = m_dimA, &zu16 = m_dimA, &zu17 = m_dimA, &zu18 = m_dimA, &zu19 = m_dimA;
            hkVector4 dA; dA.setSub4(m_vA[1], m_vA[0]);
            hkVector4 dB; dB.setSub4(m_vB[1], m_vB[0]);
            int mask = Math_ClosestPointsSegments(m_vA, &dA, m_vB, &dB, m_closest);

            if (mask) {
                if (mask & 1) {
                    m_vA[0] = m_vA[1];
                    m_dimA = 1;
                } else if (mask & 2) {
                    m_dimA = 1;
                }
                if (mask & 4) {
                    m_vB[0] = m_vB[1];
                    m_vB[4] = m_vB[5];
                    m_dimB = 1;
                } else if (mask & 8) {
                    m_dimB = 1;
                }
                continue;
            }
    const int &zu20 = m_dimA, &zu21 = m_dimA, &zu22 = m_dimA, &zu23 = m_dimA;
            m_normal.setCross(dA, dB);
            hkVector4 d; d.setSub4(m_vA[0], m_vB[0]);

            if (m_normal.dot3(d) < 0.0f) m_normal.setNeg4(m_normal);
            goto done;
        }
        default:
            return 1;
        case (1 << 3) | 4: {
            int i = Geom_TriangleSweepTest(*(const SVec4*)&m_vA[0], (const SVec4*)m_vB, 1.0f);
            if (i < 0) return 1;
            m_dimB--;
            m_vB[i] = m_vB[3];
            m_vB[i + 4] = m_vB[7];
        }
        case (1 << 3) | 3: {
    const int &zu24 = m_dimA, &zu25 = m_dimA, &zu26 = m_dimA, &zu27 = m_dimA;
            int r = testTriangle(m_vA[0], m_vB, 8);
            if (r == 14) goto done;
            int i = g_maskToIndex[r];
            if (i >= 0) {
                int j = g_edgeLut[i];
                int k = g_edgeLut[i + 2];
                hkVector4 d, e1, e2;
                d.setSub4(m_vA[0], m_vB[i]);
                e1.setSub4(m_vB[j], m_vB[i]);
                e2.setSub4(m_vB[k], m_vB[i]);
    const int &zu28 = m_dimA, &zu29 = m_dimA, &zu30 = m_dimA, &zu31 = m_dimA, &zu32 = m_dimA;
                m_dimB = 2;

                if (d.dot3(e1) < 0.0f) {
                    m_vB[j] = m_vB[2];
                    m_vB[j + 4] = m_vB[6];
    const int &zu33 = m_dimA, &zu34 = m_dimA, &zu35 = m_dimA, &zu36 = m_dimA, &zu37 = m_dimA, &zu38 = m_dimA;
                    if (d.dot3(e2) < 0.0f) {
                        if (k == m_dimB) k = j;
                        m_dimB--;
                        m_vB[k] = m_vB[m_dimB];
                        m_vB[k + 4] = m_vB[m_dimB + 4];
                    }
                } else {
                    m_vB[k] = m_vB[2];
                    hkVector4& q = m_vB[k + 4];
                    const hkVector4& p = m_vB[6];
                    q.x = p.x; q.y = p.y; q.z = p.z;
                    if (k + 4) q.w = p.w; else q.w = p.w;
                }
                continue;
            }

            i += 8;
            if (i > 3) i = 1;
            m_dimB--;
            m_vB[i] = m_vB[2];
            m_vB[i + 4] = m_vB[6];
        }
        case (1 << 3) | 2:
            handleVertexEdge(m_vB, m_vA[0], &m_dimB, 8, m_normal);
            goto done;
        case (4 << 3) | 1: {
            int i = Geom_TriangleSweepTest(*(const SVec4*)&m_vB[0], (const SVec4*)m_vA, -1.0f);
            if (i < 0) return 1;
            m_dimA--;
            m_vA[i] = m_vA[3];
        }
        case (3 << 3) | 1: {
    const int &zu39 = m_dimA, &zu40 = m_dimA, &zu41 = m_dimA, &zu42 = m_dimA, &zu43 = m_dimA, &zu44 = m_dimA, &zu45 = m_dimA;
            int r = testTriangle(m_vB[0], m_vA, -8);
            if (r == 14) goto done;
            int i = g_maskToIndex[r];
            if (i >= 0) {
                int j = g_edgeLut[i];
                int k = g_edgeLut[i + 2];
                hkVector4 d, e1, e2;
                d.setSub4(m_vB[0], m_vA[i]);
                e1.setSub4(m_vA[j], m_vA[i]);
                e2.setSub4(m_vA[k], m_vA[i]);
    const int &zu46 = m_dimA, &zu47 = m_dimA, &zu48 = m_dimA;
                m_dimA = 2;
    const int &zu49 = m_dimA, &zu50 = m_dimA, &zu51 = m_dimA, &zu52 = m_dimA, &zu53 = m_dimA, &zu54 = m_dimA, &zu55 = m_dimA;
                if (d.dot3(e1) < 0.0f) {
                    m_vA[j] = m_vA[2];

                    if (d.dot3(e2) < 0.0f) {
                        if (k == m_dimA) k = j;
                        m_dimA--;
                        m_vA[k] = m_vA[m_dimA];
                    }
                } else {
                    m_vA[k] = m_vA[2];
                }
                continue;
            }
    const int &zu56 = m_dimA, &zu57 = m_dimA, &zu58 = m_dimA, &zu59 = m_dimA, &zu60 = m_dimA, &zu61 = m_dimA, &zu62 = m_dimA;
            i += 8;
            if (i > 3) i = 1;
            m_dimA--;
            m_vA[i] = m_vA[2];
        }
        case (2 << 3) | 1:
            handleVertexEdge(m_vA, m_vB[0], &m_dimA, -8, m_normal);
            goto done;
        }
    }
done:
    m_prevDimB = m_dimB;
    return 0;
}
