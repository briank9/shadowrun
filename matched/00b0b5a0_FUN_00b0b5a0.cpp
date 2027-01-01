// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Reduces the closest-feature simplex between two convex shapes to the vertices, edges or face that still matter and gives the separating normal.
// SOURCE: the structure (one switch over both counts inside a loop, the edge case as an inline function) and what the members mean were learned from the Halo 3 decompilation (github.com/summers-aaron/halo-3, MIT, Copyright (c) 2026 Aaron Summers), which has the same Havok 4.5 code for the Xbox 360. The text and the vector helpers are our own.
// NOTE: one copy of every vector helper serves all places; no filler (the 62 unused references and the if with two equal arms of the earlier version are gone).
#include <math.h>
#pragma intrinsic(fabs)

typedef float hkReal;
typedef hkReal hkSimdReal;

// a member that is padded to 16 bytes on the SPU and plain everywhere else
template <class T> class hkPadSpu {
public:
    __forceinline hkPadSpu() {}
    __forceinline void operator=(const T& v) { m_storage = v; }
    __forceinline T val() const { return m_storage; }
    __forceinline operator T() const { return val(); }
private:
    T m_storage;
};

struct hkBool { char m_bool; __forceinline hkBool(bool b) { m_bool = (char)b; } };

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline const hkSimdReal dot3(const hkVector4& a) const { hkReal r = (x * a.x) + (y * a.y) + (z * a.z); return r; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b)
    {
        const hkReal nx = a.y * b.z - a.z * b.y;
        const hkReal ny = a.z * b.x - a.x * b.z;
        const hkReal nz = a.x * b.y - a.y * b.x;
        set(nx, ny, nz, 0.0f);
    }
};

extern const signed char g_gskFaceTbl[16];  // edge mask of a triangle -> corner to keep or edge
extern const signed char g_nextIdx[5];      // 1 2 0 1 2: the next corner, and with +2 the one after it

struct ClosestLineResult { hkVector4 m_closestPointA; hkVector4 m_closestAminusClosestB; hkReal m_distanceSquared; };
int Math_ClosestPointsSegments(const hkVector4& A, const hkVector4& dA, const hkVector4& B, const hkVector4& dB, ClosestLineResult& out);

// The two file-local functions below are 00b06c60 and 00b05910 (matched in their own files). They have to stand here,
// because the compiler passes their arguments in registers of its own choice.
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

static __declspec(noinline) int Geom_TriangleSweepTest(const hkVector4& point_, const hkVector4* verts_, hkReal sign)
{
    const SVec4& point = *(const SVec4*)&point_; const SVec4* verts = (const SVec4*)verts_;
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

struct hkGsk {
    enum ReduceResult { REDUCE_OK, REDUCE_PENETRATION };
    enum NextCase { NEXT_CASE_BREAK, NEXT_CASE_PENETRATION, NEXT_CASE_EDGE_EDGE };

    hkPadSpu<int> m_dimA;                    // 0x00  corners in use of A (1 to 4)
    hkPadSpu<int> m_dimB;                    // 0x04  corners in use of B
    hkPadSpu<int> m_maxDimA;                 // 0x08
    hkPadSpu<int> m_maxDimB;                 // 0x0c
    hkPadSpu<int> m_doNotHandlePenetration;  // 0x10
    hkPadSpu<int> m_featureChange;           // 0x14
    int m_pad18[2];
    hkVector4 m_verticesA[4];                // 0x20
    hkVector4 m_dummy[4];                    // 0x60
    hkVector4 m_verticesBinA[4];             // 0xa0  the corners of B in the space of A
    hkVector4 m_verticesBinB[4];             // 0xe0  the same corners in the space of B
    hkVector4 m_supportVec;                  // 0x120 from the closest point of B to the one of A
    ClosestLineResult m_closestLineResult;   // 0x130
    hkVector4 m_checkTriangleDots;           // 0x160
    hkPadSpu<int> m_lastDimB;                // 0x170
    int m_supportState;                      // 0x174 8: the normal comes from a face of B, -8: from a face of A

    ReduceResult reduceDimension();
    int TestTriangle(const hkVector4& point, hkVector4* tri, int support);
    int ClipSegment(hkVector4* vA, hkVector4* vB, hkPadSpu<int>& dimA, hkPadSpu<int>& dimB, hkBool fromEdgeEdge, int support);
};

static __forceinline void handlePointEdge(hkVector4* p, hkVector4* edge, hkPadSpu<int>& dim, hkVector4& sepOut, int support)
{
    hkVector4 d; d.setSub4(edge[1], edge[0]);
    hkVector4 b; b.setSub4(edge[1], p[0]);
    hkVector4 a; a.setSub4(edge[0], p[0]);
    hkReal da = d.dot3(a);
    hkReal db = d.dot3(b);
    int sb = db < 0.0f ? 8 : 0;
    int sa = da < 0.0f ? 8 : 0;
    if (sb != sa)
    {
        hkVector4 n; n.setCross(b, a);
        if (support == 8) sepOut.setCross(d, n);
        else sepOut.setCross(n, d);
    }
    else
    {
        if (sb) { edge[0] = edge[1]; edge[4] = edge[5]; }
        dim = dim - 1;
        if (support == 8) sepOut.setSub4(p[0], edge[0]);
        else sepOut.setSub4(edge[0], p[0]);
    }
}

// FUNCTION: 00b0b5a0
hkGsk::ReduceResult hkGsk::reduceDimension()
{
    m_supportState = 0;
    while (1)
    {
        switch ((m_dimA << 3) | m_dimB)
        {
        case (1 << 3) | 1:
            m_supportVec.setSub4(m_verticesA[0], m_verticesBinA[0]);
            goto done;
        case (2 << 3) | 3:
        {
            const int prev = m_lastDimB; NextCase next = (NextCase)ClipSegment(m_verticesA, m_verticesBinA, m_dimA, m_dimB, prev == 2, 8);
            switch (next)
            {
            case NEXT_CASE_PENETRATION: goto penetration;
            case NEXT_CASE_EDGE_EDGE: goto edgeEdge;
            default: goto done;
            }
        }
        case (3 << 3) | 2:
        {
            const int prev = m_lastDimB; NextCase next = (NextCase)ClipSegment(m_verticesBinA, m_verticesA, m_dimB, m_dimA, prev == 2, -8);
            switch (next)
            {
            case NEXT_CASE_PENETRATION: goto penetration;
            case NEXT_CASE_EDGE_EDGE: goto edgeEdge;
            default: goto done;
            }
        }
        case (2 << 3) | 2:
        edgeEdge:
        {
            hkVector4 dA; dA.setSub4(m_verticesA[1], m_verticesA[0]);
            hkVector4 dB; dB.setSub4(m_verticesBinA[1], m_verticesBinA[0]);
            int result = Math_ClosestPointsSegments(m_verticesA[0], dA, m_verticesBinA[0], dB, m_closestLineResult);
            if (result == 0)
            {
                m_supportVec.setCross(dA, dB);
                hkVector4 diff; diff.setSub4(m_verticesA[0], m_verticesBinA[0]);
                if (diff.dot3(m_supportVec) < 0.0f) m_supportVec.setNeg4(m_supportVec);
                goto done;
            }
            if (result & 1) { m_verticesA[0] = m_verticesA[1]; m_dimA = 1; }
            else if (result & 2) { m_dimA = 1; }
            if (result & 4) { m_verticesBinA[0] = m_verticesBinA[1]; m_verticesBinB[0] = m_verticesBinB[1]; m_dimB = 1; }
            else if (result & 8) { m_dimB = 1; }
            continue;
        }
        case (1 << 3) | 4:
        {
            int i = Geom_TriangleSweepTest(m_verticesA[0], m_verticesBinA, 1.0f);
            if (i < 0) goto penetration;
            m_dimB = m_dimB - 1;
            m_verticesBinA[i] = m_verticesBinA[3];
            m_verticesBinB[i] = m_verticesBinB[3];
        }
        case (1 << 3) | 3:
        {
            int mask = TestTriangle(m_verticesA[0], m_verticesBinA, 8);
            if (mask == 14) goto done;
            int index = g_gskFaceTbl[mask];
            if (index >= 0)
            {
                int i1 = g_nextIdx[index];
                int i2 = g_nextIdx[index + 2];
                hkVector4 a; a.setSub4(m_verticesA[0], m_verticesBinA[index]);
                hkVector4 b; b.setSub4(m_verticesBinA[i1], m_verticesBinA[index]);
                hkVector4 c; c.setSub4(m_verticesBinA[i2], m_verticesBinA[index]);
                if (a.dot3(b) < 0.0f)
                {
                    m_dimB = 2; m_verticesBinA[i1] = m_verticesBinA[2]; m_verticesBinB[i1] = m_verticesBinB[2];
                    if (a.dot3(c) < 0.0f)
                    {
                        if (i2 == m_dimB) i2 = i1;
                        m_dimB = m_dimB - 1;
                        m_verticesBinA[i2] = m_verticesBinA[m_dimB]; m_verticesBinB[i2] = m_verticesBinB[m_dimB];
                    }
                }
                else
                {
                    m_dimB = 2; m_verticesBinA[i2] = m_verticesBinA[2]; m_verticesBinB[i2] = m_verticesBinB[2];
                }
                continue;
            }
            index += 8;
            if (index > 3) index = 1;
            m_dimB = m_dimB - 1;
            m_verticesBinA[index] = m_verticesBinA[2]; m_verticesBinB[index] = m_verticesBinB[2];
        }
        case (1 << 3) | 2:
            handlePointEdge(m_verticesA, m_verticesBinA, m_dimB, m_supportVec, 8);
            goto done;
        case (4 << 3) | 1:
        {
            int i = Geom_TriangleSweepTest(m_verticesBinA[0], m_verticesA, -1.0f);
            if (i < 0) goto penetration;
            m_dimA = m_dimA - 1;
            m_verticesA[i] = m_verticesA[3];
        }
        case (3 << 3) | 1:
        {
            int mask = TestTriangle(m_verticesBinA[0], m_verticesA, -8);
            if (mask == 14) goto done;
            int index = g_gskFaceTbl[mask];
            if (index >= 0)
            {
                int i1 = g_nextIdx[index];
                int i2 = g_nextIdx[index + 2];
                hkVector4 a; a.setSub4(m_verticesBinA[0], m_verticesA[index]);
                hkVector4 b; b.setSub4(m_verticesA[i1], m_verticesA[index]);
                hkVector4 c; c.setSub4(m_verticesA[i2], m_verticesA[index]);
                if (a.dot3(b) < 0.0f)
                {
                    m_dimA = 2; m_verticesA[i1] = m_verticesA[2];
                    if (a.dot3(c) < 0.0f)
                    {
                        if (i2 == m_dimA) i2 = i1;
                        m_dimA = m_dimA - 1;
                        m_verticesA[i2] = m_verticesA[m_dimA];
                    }
                }
                else
                {
                    m_dimA = 2; m_verticesA[i2] = m_verticesA[2];
                }
                continue;
            }
            index += 8;
            if (index > 3) index = 1;
            m_dimA = m_dimA - 1;
            m_verticesA[index] = m_verticesA[2];
        }
        case (2 << 3) | 1:
            handlePointEdge(m_verticesBinA, m_verticesA, m_dimA, m_supportVec, -8);
            goto done;
        default:
        penetration:
            return REDUCE_PENETRATION;
        }
    }
done:
    m_lastDimB = m_dimB;
    return REDUCE_OK;
}

