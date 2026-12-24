// STATUS: 80.7% exact length and frame; left: x87 operand order in the transform loop and in the last third, order of two loads at the loop start
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds the closest features of two convex shapes (GJK): reduces the current point sets to the nearest vertex, edge or face, asks each shape for a new supporting vertex until nothing changes, and returns the separating normal with the distance in w.
// NOTE: names ending in B, C ... (dot3B, setCrossB) are copies of one vector helper with another operand order; they emit no extra code.
typedef float hkReal;
#include <math.h>
#pragma intrinsic(fabs)

namespace hkMath {
    __forceinline hkReal fabs(hkReal r) { return (hkReal)::fabs(r); }
    __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
    __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}

struct hkSimdReal { float m_real; __forceinline hkSimdReal() {} __forceinline hkSimdReal(float r) : m_real(r) {} __forceinline operator float() const { return m_real; } };
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
    __forceinline void _setTransformedPos(const hkTransform& t, const hkVector4& v) ;
    __forceinline void setSub3(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
    __forceinline float dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline void setCrossD(const hkVector4& a, const hkVector4& b) { x = a(1) * b(2) - a(2) * b(1); y = a(2) * b(0) - a(0) * b(2); z = a(0) * b(1) - a(1) * b(0); w = 0.0f; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const float n0 = a(1) * b(2) - a(2) * b(1); const float n1 = a(2) * b(0) - a(0) * b(2); const float n2 = a(0) * b(1) - a(1) * b(0); set(n0, n1, n2, 0.0f); }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setSub3B(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a(2) - b.z; }
    __forceinline void setCrossDB(const hkVector4& a, const hkVector4& b) { x = a(1) * b(2) - a(2) * b(1); y = a(2) * b(0) - a(0) * b(2); z = b.y * a.x - b.x * a.y; w = 0.0f; }
    __forceinline void setSub4B(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) - b(0); y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setSub4C(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; (*this)(2) = a.z - b.z; w = a.w - b.w; }
    __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    __forceinline void setSub3C(const hkVector4& a, const hkVector4& b) { x = a(0) - b(0); y = a.y - b.y; z = a.z - b.z; }
    __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline float dot3B(const hkVector4& a) const { return y * a.y + x * a.x + z * a.z; }
    __forceinline void _setRotatedInverseDir(const hkTransform& t, const hkVector4& v) ;
    __forceinline void setSub3D(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; (*this)(2) = a.z - b(2); }
    __forceinline hkSimdReal dot3C(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline void _setTransformedPosB(const hkTransform& t, const hkVector4& v) ;
    __forceinline void normalize3() { const float l = x * x + y * y + z * z; const float q = l != 0.0f ? hkMath::sqrtInverse(l) : 0.0f; const float r = q; x *= r; y *= r; z *= r; w *= r; }
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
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
    const hkVector4 r0 = t.m_rotation.m_col0;
    const hkVector4 r1 = t.m_rotation.m_col1;
    const hkVector4 r2 = t.m_rotation.m_col2;
    const hkVector4 r3 = t.m_translation;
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
__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v) {  hkReal v0 = v.x; hkReal v1 = v.y; hkReal v2 = v.z; x = t.m_rotation.m_col0.x * v0 + t.m_rotation.m_col1.x * v1 + t.m_rotation.m_col2.x * v2 + t.m_translation.x; y = t.m_rotation.m_col0.y * v0 + t.m_rotation.m_col1.y * v1 + t.m_rotation.m_col2.y * v2 + t.m_translation.y; z = t.m_rotation.m_col0.z * v0 + t.m_rotation.m_col1.z * v1 + t.m_rotation.m_col2.z * v2 + t.m_translation.z; w = 0;  }
__forceinline void hkVector4::_setTransformedPosB(const hkTransform& t, const hkVector4& v) {  hkReal v0 = v.x; hkReal v1 = v.y; hkReal v2 = v.z; x = t.m_rotation.m_col0.x * v0 + t.m_rotation.m_col1.x * v1 + v2 * t.m_rotation.m_col2.x + t.m_translation.x; y = t.m_rotation.m_col0.y * v0 + t.m_rotation.m_col1.y * v1 + t.m_rotation.m_col2.y * v2 + t.m_translation.y; z = t.m_rotation.m_col2.z * v2 + t.m_rotation.m_col1.z * v1 + t.m_rotation.m_col0.z * v0 + t.m_translation.z; w = 0;  }
__forceinline void hkVector4::_setRotatedInverseDir(const hkTransform& t, const hkVector4& v) {  hkReal v0 = v.x; hkReal v1 = v.y; hkReal v2 = v.z; (*this)(0) = t.m_rotation.m_col0.x * v0 + t.m_rotation.m_col0.y * v1 + t.m_rotation.m_col0.z * v2; y = t.m_rotation.m_col1.x * v0 + t.m_rotation.m_col1.y * v1 + t.m_rotation.m_col1.z * v2; z = t.m_rotation.m_col2.x * v0 + t.m_rotation.m_col2.y * v1 + t.m_rotation.m_col2.z * v2; w = 0;  }

__forceinline void transformPoints(const hkTransform& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut)
{
  hkTransform unaliased = t;
  int i = numVectors - 1;
  do
  {
    vectorsOut[i]._setTransformedPos(unaliased, vectorsIn[i]);
  } while (--i >= 0);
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

static __forceinline  void Geom_ComputeEdgeNormal(hkVector4* edge, const hkVector4& p, int* count, int side, hkVector4& normal) {
    hkVector4 d, b, a;
    d.setSub3(edge[1], edge[0]);
    b.setSub3(edge[1], p);
    a.setSub3(edge[0], p);
    hkReal da = d.dot3(a);
    hkReal db = d.dot3(b);
    int sb = db < 0.0f ? 8 : 0;
    int sa = da < 0.0f ? 8 : 0;
    if (sb != sa) {
        hkVector4 cross;
        cross.setCrossD(b, a);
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
static __forceinline  void Geom_ComputeEdgeNormalB(hkVector4* edge, const hkVector4& p, int* count, int side, hkVector4& normal) {
    hkVector4 d, b, a;
    d.setSub3(edge[1], edge[0]);
    b.setSub3B(edge[1], p);
    a.setSub3(edge[0], p);
    hkReal da = d.dot3(a);
    hkReal db = d.dot3(b);
    int sb = db < 0.0f ? 8 : 0;
    int sa = da < 0.0f ? 8 : 0;
    if (sb != sa) {
        hkVector4 cross;
        cross.setCrossDB(b, a);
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
            normal.setSub4B(p, edge[0]);
        else
            normal.setSub4C(edge[0], p);
    }
}

// FUNCTION: 00b09ac0
int hkGsk::Compute(const hkConvexShape* shapeA, const hkConvexShape* shapeB, const hkTransform& aTb, hkVector4& out)
{

    transformPoints(aTb, m_b + 4, m_dimB, m_b);
    int iter = 0; hkReal eps = 1e-10f;
    for (;;) {
        iter++;
        eps = eps + eps;
        int oldSum = m_dimB + m_dimA;
        m_clipCode = 0;
        int degenerate;
        for (;;) {
            switch ((m_dimA << 3) | m_dimB) {
            case 0x13: {
                const int last = m_lastDimB; switch (ClipSegment(m_a, m_b, &m_dimA, &m_dimB, last == 2, 8)) { case 1: goto Ldegen; case 2: goto Lseg; default: goto Lfound; }
            }
            case 0x1a: {
                const int last = m_lastDimB; switch (ClipSegment(m_b, m_a, &m_dimB, &m_dimA, last == 2, -8)) { case 1: goto Ldegen; case 2: goto Lseg; default: goto Lfound; }
            }
            case 0x12: {
            Lseg:
                hkVector4 dA; dA.setSub4(m_a[1], m_a[0]);
                hkVector4 dB; dB.setSub4(m_b[1], m_b[0]);
                int r = Math_ClosestPointsSegments(&m_a[0], &dA, &m_b[0], &dB, m_segOut);
                if (r == 0) {
                    m_normal.setCross(dA, dB);
                    hkVector4 d; d.setSub3(m_a[0], m_b[0]);
                    if (d.dot3(m_normal) < 0.0f) m_normal.setNeg4(m_normal);
                    goto Lfound;
                }
                if (r & 1) { m_a[0] = m_a[1]; m_dimA = 1; }
                else if (r & 2) { m_dimA = 1; }
                if (r & 4) { m_b[0] = m_b[1]; m_b[4] = m_b[5]; m_dimB = 1; }
                else if (r & 8) { m_dimB = 1; }
                break;
            }
            case 0x0c: {
                int r = TriSweep(m_a[0], m_b, 1.0f);
                if (r < 0) goto Ldegen;
                m_dimB--;
                m_b[r] = m_b[3];
                m_b[r + 4] = m_b[7];
            }
            case 0x0b: {
                int r = TestTriangle(m_a[0], m_b, 8);
                if (r == 14) goto Lfound;
                int idx = g_gskFaceTbl[r];
                if (idx >= 0) {
                    int i1 = g_nextIdx[idx];
                    int i2 = g_nextIdx[idx + 2];
                    hkVector4 v0; v0.setSub3(m_a[0], m_b[idx]);
                    hkVector4 e1; e1.setSub3(m_b[i1], m_b[idx]);
                    hkVector4 e2; e2.setSub3(m_b[i2], m_b[idx]);
                    m_dimB = 2;
                    if (e1.dot3(v0) < 0.0f) {
                        m_b[i1] = m_b[2]; m_b[i1 + 4] = m_b[2 + 4];
                        if (e2.dot3(v0) < 0.0f) {
                            if (i2 == m_dimB) i2 = i1;
                            m_dimB--;
                            m_b[i2] = m_b[m_dimB]; m_b[i2 + 4] = m_b[m_dimB + 4];
                        }
                    } else {
                        m_b[i2] = m_b[2]; m_b[i2 + 4] = m_b[2 + 4];
                    }
                    break;
                }
                idx += 8;
                if (idx > 3) idx = 1;
                m_dimB--;
                m_b[idx] = m_b[2]; m_b[idx + 4] = m_b[2 + 4];
            }
            case 0x0a:
                Geom_ComputeEdgeNormal(m_b, m_a[0], &m_dimB, 8, m_normal);
                goto Lfound;
            case 0x21: {
                int r = TriSweep(m_b[0], m_a, -1.0f);
                if (r < 0) goto Ldegen;
                m_dimA--;
                m_a[r] = m_a[3];
            }
            case 0x19: {
                int r = TestTriangle(m_b[0], m_a, -8);
                if (r == 14) goto Lfound;
                int idx = g_gskFaceTbl[r];
                if (idx >= 0) {
                    int i1 = g_nextIdx[idx];
                    int i2 = g_nextIdx[idx + 2];
                    hkVector4 v0; v0.setSub3C(m_b[0], m_a[idx]);
                    hkVector4 e1; e1.setSub3(m_a[i1], m_a[idx]);
                    hkVector4 e2; e2.setSub3(m_a[i2], m_a[idx]);
                    m_dimA = 2;
                    if (e1.dot3(v0) < 0.0f) {
                        m_a[i1] = m_a[2];
                        if (e2.dot3(v0) < 0.0f) {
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
                Geom_ComputeEdgeNormalB(m_a, m_b[0], &m_dimA, -8, m_normal);
                goto Lfound;
            case 0x09:
                m_normal.setSub4(m_a[0], m_b[0]);
                goto Lfound;
            default:
                goto Ldegen;
            }
        }
    Lfound:
        m_lastDimB = m_dimB;
        degenerate = 0;
        goto Ldone;
    Ldegen:
        degenerate = 1;
    Ldone:
        hkReal lenSq = m_normal.lengthSquared3();
        m_changed |= m_dimA + m_dimB - oldSum;
        hkVector4 d; d.setSub3(m_a[0], m_b[0]);
        hkReal dist = d.dot3(m_normal);
        if (degenerate) goto Lfallback;
        {
            if (dist * hkMath::fabs(dist) <= lenSq * eps || lenSq < eps) goto Lfallback;
            hkReal thresh = lenSq * eps;
            int odd = iter & 1;
            if (odd && m_dimA != m_maxDimA && m_clipCode != 8) {
                hkVector4 dir; dir.setNeg4(m_normal);
                shapeA->getSupportingVertex(dir, m_a[m_dimA]);
                const int n = m_dimA;
                const hkVector4& nv = m_a[n];
                hkVector4 q; q.setSub3(nv, m_a[0]);
                hkReal s = q.dot3(dir);
                s = s * hkMath::fabs(s);
                if (s > thresh) {
                    switch (n) {
                    case 3: { hkVector4 q2; q2.setSub3(nv, m_a[2]); hkReal sq2 = q2.dot3B(dir); sq2 = sq2 * hkMath::fabs(sq2); if (sq2 < thresh) goto LtryB; }
                    case 2: { hkVector4 q1; q1.setSub3(nv, m_a[1]); hkReal sq1 = q1.dot3(dir); sq1 = sq1 * hkMath::fabs(sq1); if (sq1 < thresh) goto LtryB; }
                    }
                    m_dimA = n + 1;
                    m_changed = 1;
                    continue;
                }
            }
        LtryB:
            if (m_dimB != m_maxDimB && m_clipCode != -8) {
                hkVector4 dir; dir._setRotatedInverseDir(aTb, m_normal);
                shapeB->getSupportingVertex(dir, m_b[m_dimB + 4]);
                const int n = m_dimB;
                const hkVector4& nv = m_b[n + 4];
                hkVector4 q; q.setSub3(nv, m_b[4]);
                hkReal s = q.dot3(dir);
                s = s * hkMath::fabs(s);
                if (s > thresh) {
                    switch (n) {
                    case 3: { hkVector4 q2; q2.setSub3D(nv, m_b[6]); hkReal sq2 = q2.dot3(dir); sq2 = sq2 * hkMath::fabs(sq2); if (sq2 < thresh) goto LtryA; }
                    case 2: { hkVector4 q1; q1.setSub3(nv, m_b[5]); hkReal sq1 = q1.dot3C(dir); sq1 = sq1 * hkMath::fabs(sq1); if (sq1 < thresh) goto LtryA; }
                    }
                    m_b[n]._setTransformedPosB(aTb, m_b[n + 4]);
                    m_dimB++;
                    m_changed = 1;
                    continue;
                }
            }
        LtryA:
            if (!odd && m_dimA != m_maxDimA && m_clipCode != 8) {
                hkVector4 dir; dir.setNeg4(m_normal);
                shapeA->getSupportingVertex(dir, m_a[m_dimA]);
                const int n = m_dimA;
                const hkVector4& nv = m_a[n];
                hkVector4 q; q.setSub3(nv, m_a[0]);
                hkReal s = q.dot3(dir);
                s = s * hkMath::fabs(s);
                if (s > thresh) {
                    switch (n) {
                    case 3: { hkVector4 q2; q2.setSub3(nv, m_a[2]); hkReal sq2 = q2.dot3(dir); sq2 = sq2 * hkMath::fabs(sq2); if (sq2 < thresh) goto Lfinal; }
                    case 2: { hkVector4 q1; q1.setSub3(nv, m_a[1]); hkReal sq1 = q1.dot3(dir); sq1 = sq1 * hkMath::fabs(sq1); if (sq1 < thresh) goto Lfinal; }
                    }
                    m_dimA = n + 1;
                    m_changed = 1;
                    continue;
                }
            }
            break;
        }
    Lfallback:
        if (m_noFallback == 0) {
            Fallback(shapeA, shapeB, aTb);
        } else {
            if (m_dimA + m_dimB > 4) {
                if (m_dimA > m_dimB) { m_dimA = 3; m_dimB = 1; }
                else { m_dimA = 1; m_dimB = 3; }
            }
            return 4;
        }
        break;
    }
Lfinal:
    hkVector4 d; d.setSub3B(m_a[0], m_b[0]);
    m_normal.normalize3();
    out = m_normal;
    hkReal dist = m_normal.dot3(d);
    out.w = dist;
    m_normal.w = dist;
    return 0;
}
