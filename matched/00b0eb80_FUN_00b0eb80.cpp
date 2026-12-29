// STATUS: PARTIAL (99.7% of the bytes), exact length (5854), no filler; tail dot reads x through r.diff and y,z through the named diff (dotM), edge-edge declares a, c, b, d and names dots.x and dots.y, point-point names r2 = m_radiusSumSqrd, point-edge interpolates with the accessor form setInterpolate4_R, the loop body uses *cpp directly (no ContactPoint& cp); left: x/y load order in three products (case 6 cross length, case 7 normal length, case 13 n.dot3(diff)), mov edx/ebx after the removePoint call. The count of used float locals is load-bearing: adding or removing one moves these rows
// DOES: [Physics] Checks every stored contact point between two convex shapes against their current positions: writes out the points that still hold and removes the ones that do not.
// hkGskManifold_verifyAndGetPoints (Havok 4.5): re-checks every cached GSK manifold point against the current
// vertex work buffer, outputs the surviving ones and removes the stale ones (contactMgr->removeContactPoint).
// FLAGS: /O2 /Gy /GS-
#include <math.h>

typedef float hkReal;
typedef unsigned short hkContactPointId;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkVector4(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    // edge-point only: reading b through the accessor puts the operands of the edge-edge interpolation in the original order
    __forceinline void setSub4_E(const hkVector4& a, const hkVector4& b) { x = a.x - b(0); y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        const hkReal nx = a.y * b.z - a.z * b.y;
        const hkReal ny = a.z * b.x - a.x * b.z;
        const hkReal nz = a.x * b.y - a.y * b.x;
        hkVector4& d = *this; d(0) = nx; d(1) = ny; d(2) = nz; d(3) = 0.0f;
    }
    __forceinline hkReal dot3(const hkVector4& o) const { return (x * o.x) + (y * o.y) + (z * o.z); }
    __forceinline hkReal dotT(const hkVector4& o) const { const hkReal r = x * o.x + y * o.y + z * o.z; return r; }
    __forceinline hkReal dotM(const hkVector4& o1, const hkVector4& o2) const { const hkReal r = x * o1.x + y * o2.y + z * o2.z; return r; }
    __forceinline hkReal lengthSquared3() const { return (x * x) + (y * y) + (z * z); }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void mul4(hkReal r) { const hkReal& s = r; x *= s; y *= s; z *= s; w *= s; }
    static __forceinline hkReal invLen(hkReal len2) {
        hkReal inv;
        if (len2 != 0.0f) { hkReal l = sqrtf(len2); inv = 1.0f / l; } else inv = 0.0f;
        return inv;
    }
    __forceinline void normalize3() {
        hkReal len2 = lengthSquared3();
        mul4(invLen(len2));
    }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) {
        const hkReal r = t; const hkReal s = 1.0f - r;
        x = s * a.x + r * b.x; y = s * a.y + r * b.y; z = s * a.z + r * b.z; w = s * a.w + r * b.w;
    }
    // stock Havok accessor form (a(0), (*this)(0)); point-edge only, the other copies keep the member form
    __forceinline void setInterpolate4_R(const hkVector4& a, const hkVector4& b, hkReal t) {
        const hkReal r = t; const hkReal s = 1.0f - r;
        (*this)(0) = s * a(0) + r * b(0); (*this)(1) = s * a(1) + r * b(1); (*this)(2) = s * a(2) + r * b(2); (*this)(3) = s * a(3) + r * b(3);
    }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) {
        const hkReal& s = r;
        x = a.x + s * b.x; y = a.y + s * b.y; z = a.z + s * b.z; w = a.w + s * b.w;
    }
    // Havok's FPU form (r * b.x); the contact-output addMul in the caller keeps the scalar copy form above
    __forceinline void setAddMulR(const hkVector4& a, const hkVector4& b, hkReal r) {
        x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w;
    }
    __forceinline int compareLessThanZero4() const {
        return ((x < 0.0f) ? 8 : 0) | ((y < 0.0f) ? 4 : 0) | ((z < 0.0f) ? 2 : 0) | ((w < 0.0f) ? 1 : 0);
    }
};

struct hkResult { int m_enum; };
static __forceinline hkResult hkRes(int v) { hkResult r; r.m_enum = v; return r; }

struct hkpGskManifold {
    struct ContactPoint {
        unsigned char m_dimA;
        unsigned char m_dimB;
        hkContactPointId m_id;
        unsigned char m_vert[4];
    };
    unsigned char m_numVertsA;
    unsigned char m_numVertsB;
    unsigned char m_numContactPoints;
    ContactPoint m_contactPoints[4];
};

struct hkpGskManifoldWork {
    hkVector4 m_vertices[16];
    hkVector4 m_masterNormal;
    hkReal m_radiusA;
    hkReal m_radiusB;
    hkReal m_keepContact;
    hkReal m_radiusSumSqrd;
};

struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; };
struct hkpProcessCdPoint { hkContactPoint m_contact; unsigned m_contactPointId; int pad[3]; };
struct hkCollisionConstraintOwner;
struct hkpProcessCollisionOutput {
    hkpProcessCdPoint* m_firstFreeContactPoint;
    hkCollisionConstraintOwner* m_constraintOwner;
};
struct hkpContactMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void removeContactPoint(hkContactPointId id, hkCollisionConstraintOwner& owner);
};

extern void __fastcall hkGskManifold_cleanup(int* dest, hkpGskManifold* m);

static __forceinline const hkVector4& V(const hkpGskManifoldWork& w, unsigned char off)
{
    return *(const hkVector4*)((const char*)&w + off);
}

static __forceinline hkResult hkGsk_pointPoint(const hkpGskManifoldWork& work, const hkpGskManifold::ContactPoint& cp,
    hkVector4& pointA, hkVector4& diff, hkVector4& normal)
{
    const hkVector4& a = V(work, cp.m_vert[0]);
    const hkVector4& b = V(work, cp.m_vert[1]);
    hkVector4 d; d.setSub4(a, b);
    hkReal dist2 = d.lengthSquared3();
    const hkReal r2 = work.m_radiusSumSqrd;
    if (dist2 > r2)
        return hkRes(1);
    diff = d;
    normal = work.m_masterNormal;
    pointA = a;
    return hkRes(0);
}

static __forceinline hkResult hkGsk_pointEdge(const hkpGskManifoldWork& work, const hkpGskManifold::ContactPoint& cp,
    hkVector4& pointA, hkVector4& diff, hkVector4& normal)
{
    const hkVector4& a = V(work, cp.m_vert[0]);
    const hkVector4& b = V(work, cp.m_vert[1]);
    const hkVector4& c = V(work, cp.m_vert[2]);
    pointA = a;
    normal = work.m_masterNormal;
    hkVector4 edge; edge.setSub4(c, b);
    hkVector4 ca; ca.setSub4(c, a);
    hkVector4 ab; ab.setSub4(a, b);
    hkVector4 cross; cross.setCross(edge, ca);
    hkVector4 dots; dots.set(ca.dot3(edge), ab.dot3(edge), cross.lengthSquared3(), 0.0f);
    hkReal len2 = edge.lengthSquared3();
    int mask = dots.compareLessThanZero4();
    if (work.m_radiusSumSqrd * len2 < 0.0f || (mask & 0xc)) return hkRes(1);
    hkReal t = dots.x / (dots.x + dots.y);
    hkVector4 p; p.setInterpolate4_R(b, c, t);
    diff.setSub4(a, p);
    return hkRes(0);
}

static __forceinline hkResult hkGsk_pointTriangle(const hkpGskManifoldWork& work, const hkpGskManifold::ContactPoint& cp,
    hkVector4& pointA, hkVector4& diff, hkVector4& normal)
{
    const hkVector4& a = V(work, cp.m_vert[0]);
    const hkVector4& b = V(work, cp.m_vert[1]);
    const hkVector4& c = V(work, cp.m_vert[2]);
    const hkVector4& d = V(work, cp.m_vert[3]);
    pointA = a;
    diff.setSub4(a, b);
    hkVector4 e0; e0.setSub4(d, c);
    hkVector4 e1; e1.setSub4(b, d);
    hkVector4 e2; e2.setSub4(c, b);
    hkVector4 n; n.setCross(e0, e1);
    n.normalize3();
    hkVector4 ac; ac.setSub4(a, c);
    hkVector4 ad; ad.setSub4(a, d);
    hkVector4 ab; ab.setSub4(a, b);
    hkVector4 c0; c0.setCross(ac, e0);
    hkVector4 c1; c1.setCross(ad, e1);
    hkVector4 c2; c2.setCross(ab, e2);
    hkVector4 dots; dots.set(c0.dot3(n), c1.dot3(n), c2.dot3(n), n.dot3(work.m_masterNormal));
    normal = n;
    int mask = dots.compareLessThanZero4();
    if (mask & 1) normal.setNeg4(normal);
    return hkRes(~mask & 0xe);
}

static __forceinline hkResult hkGsk_edgePoint(const hkpGskManifoldWork& work, const hkpGskManifold::ContactPoint& cp,
    hkVector4& pointA, hkVector4& diff, hkVector4& normal)
{
    const hkVector4& a = V(work, cp.m_vert[0]);
    const hkVector4& b = V(work, cp.m_vert[1]);
    const hkVector4& c = V(work, cp.m_vert[2]);
    normal = work.m_masterNormal;
    hkVector4 edge; edge.setSub4(b, a);
    hkVector4 bc; bc.setSub4(b, c);
    hkVector4 ca; ca.setSub4(c, a);
    hkVector4 cross; cross.setCross(edge, bc);
    hkVector4 dots; dots.set(bc.dot3(edge), ca.dot3(edge), cross.lengthSquared3(), 0.0f);
    hkReal len2 = edge.lengthSquared3();
    int mask = dots.compareLessThanZero4();
    if (work.m_radiusSumSqrd * len2 < 0.0f || (mask & 0xc)) return hkRes(1);
    hkReal t = dots.x / (dots.x + dots.y);
    pointA.setInterpolate4(b, a, t);
    diff.setSub4_E(pointA, c);
    return hkRes(0);
}

static __forceinline hkResult hkGsk_edgeEdge(const hkpGskManifoldWork& work, const hkpGskManifold::ContactPoint& cp,
    hkVector4& pointA, hkVector4& diff, hkVector4& normal)
{
    const hkVector4& a = V(work, cp.m_vert[0]);
    const hkVector4& c = V(work, cp.m_vert[2]);
    const hkVector4& b = V(work, cp.m_vert[1]);
    const hkVector4& d = V(work, cp.m_vert[3]);
    hkVector4 eA; eA.setSub4(b, a);
    hkVector4 eB; eB.setSub4(d, c);
    hkVector4 ac; ac.setSub4(a, c);
    hkVector4 bd; bd.setSub4(b, d);
    hkVector4 n; n.setCross(eA, eB);
    hkVector4 nA; nA.setCross(eA, n);
    hkVector4 nB; nB.setCross(eB, n);
    normal = work.m_masterNormal;
    hkVector4 dots; dots.set(ac.dot3(nB), ac.dot3(nA), bd.dot3(nB), bd.dot3(nA));
    int mask = dots.compareLessThanZero4();
    if (mask != 0xc && mask != 3) return hkRes(1);
    const hkReal dx = dots.x;
    hkReal t = dx / (dx - dots.z);
    pointA.setInterpolate4(a, b, t);
    const hkReal dy = dots.y;
    hkReal t2 = dy / (dy - dots.w);
    hkVector4 q; q.setInterpolate4(c, d, t2);
    diff.setSub4(pointA, q);
    return hkRes(0);
}

static __forceinline hkResult hkGsk_trianglePoint(const hkpGskManifoldWork& work, const hkpGskManifold::ContactPoint& cp,
    hkVector4& pointA, hkVector4& diff, hkVector4& normal)
{
    const hkVector4& a = V(work, cp.m_vert[0]);
    const hkVector4& b = V(work, cp.m_vert[1]);
    const hkVector4& c = V(work, cp.m_vert[2]);
    const hkVector4& d = V(work, cp.m_vert[3]);
    diff.setSub4(a, d);
    hkVector4 e0; e0.setSub4(c, b);
    hkVector4 e1; e1.setSub4(a, c);
    hkVector4 e2; e2.setSub4(b, a);
    hkVector4 n; n.setCross(e0, e1);
    n.normalize3();
    hkVector4 db; db.setSub4(d, b);
    hkVector4 dc; dc.setSub4(d, c);
    hkVector4 da; da.setSub4(d, a);
    hkVector4 c0; c0.setCross(db, e0);
    hkVector4 c1; c1.setCross(dc, e1);
    hkVector4 c2; c2.setCross(da, e2);
    hkVector4 dots; dots.set(c0.dot3(n), c1.dot3(n), c2.dot3(n), n.dot3(work.m_masterNormal));
    hkReal dist = n.dot3(diff);
    pointA.setAddMulR(d, n, dist);
    normal = n;
    int mask = dots.compareLessThanZero4();
    if (mask & 1) normal.setNeg4(normal);
    return hkRes(~mask & 0xe);
}

// FUNCTION: 00b0eb80
void hkGskManifold_verifyAndGetPoints(hkpGskManifold& manifold, const hkpGskManifoldWork& work, unsigned firstPointIndex,
                                      hkpProcessCollisionOutput& output, hkpContactMgr* contactMgr)
{
    unsigned numPoints = manifold.m_numContactPoints;
    unsigned i = firstPointIndex;
    hkpGskManifold::ContactPoint* cpp;
    if (i < manifold.m_numContactPoints)
    for (cpp = &manifold.m_contactPoints[i]; i < manifold.m_numContactPoints; i++, cpp++)
    {
        hkpProcessCdPoint* resultPoint = output.m_firstFreeContactPoint;
        struct { hkVector4 pointA; hkVector4 diff; hkVector4 normal; } r;
        hkVector4& pointA = r.pointA;
        hkVector4& diff = r.diff;
        hkVector4& normal = r.normal;
        hkResult fail;

        switch (cpp->m_dimA * 4 + cpp->m_dimB)
        {
        case 0:
            goto removePoint;
        case 5:
            fail = hkGsk_pointPoint(work, *cpp, pointA, diff, normal);
            break;
        case 6:
            fail = hkGsk_pointEdge(work, *cpp, pointA, diff, normal);
            break;
        case 7:
            fail = hkGsk_pointTriangle(work, *cpp, pointA, diff, normal);
            break;
        case 9:
            fail = hkGsk_edgePoint(work, *cpp, pointA, diff, normal);
            break;
        case 10:
            fail = hkGsk_edgeEdge(work, *cpp, pointA, diff, normal);
            break;
        case 13:
            fail = hkGsk_trianglePoint(work, *cpp, pointA, diff, normal);
            break;
        default:
            goto removePoint;
        }

        if (fail.m_enum == 0)
        {
            hkReal dist = r.normal.dotM(r.diff, diff) - work.m_radiusB;
            hkReal negDist = -dist;
            dist = dist - work.m_radiusA;
            if (dist < work.m_keepContact)
            {
                resultPoint->m_contact.m_position.setAddMul4(pointA, normal, negDist);
                resultPoint->m_contact.m_separatingNormal = normal;
                resultPoint->m_contact.m_separatingNormal.w = dist;
                resultPoint->m_contactPointId = cpp->m_id;
                output.m_firstFreeContactPoint++;
                continue;
            }
        }
removePoint:
        if (cpp->m_id != 0xffff)
            contactMgr->removeContactPoint(cpp->m_id, *output.m_constraintOwner);
        manifold.m_numContactPoints--;
        *cpp = manifold.m_contactPoints[manifold.m_numContactPoints];
        i--;
        cpp--;
    }

    if (numPoints > manifold.m_numContactPoints)
    {
        int* dest = (int*)&manifold.m_contactPoints[manifold.m_numContactPoints];
        int* src = (int*)&manifold.m_contactPoints[numPoints];
        for (int n = (manifold.m_numVertsA + manifold.m_numVertsB - 1) >> 1; n >= 0; --n)
            *dest++ = *src++;
        hkGskManifold_cleanup(dest, &manifold);
    }
}
