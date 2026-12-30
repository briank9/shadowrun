// STATUS: MATCH - one inline function per pair of shapes, each filling one result record; scalars pass through the small class hkSimdReal
// DOES: [Physics] Checks every stored contact point between two convex shapes against their current positions: writes out the points that still hold and removes the ones that do not.
// hkGskManifold_verifyAndGetPoints (Havok 4.5): re-checks every cached GSK manifold point against the current
// vertex work buffer, outputs the surviving ones and removes the stale ones (contactMgr->removeContactPoint).
// SOURCE: the structure (one inline function per case, one result record, a plain loop) was learned from the Halo 3 decompilation (github.com/summers-aaron/halo-3, MIT, Copyright (c) 2026 Aaron Summers), which has the same Havok code for the Xbox 360.
// FLAGS: /O2 /Gy /GS-
#include <math.h>

typedef float hkReal;
typedef unsigned short hkContactPointId;

struct hkSimdReal { hkReal m_real; __forceinline hkSimdReal(hkReal r) : m_real(r) {} __forceinline operator hkReal() const { return m_real; } };
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkVector4(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    // same, written through the accessor
    __forceinline void setSub4Indexed(const hkVector4& a, const hkVector4& b) { (*this)(0) = a.x - b.x; (*this)(1) = a.y - b.y; (*this)(2) = a.z - b.z; (*this)(3) = a.w - b.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        const hkReal nx = a(1) * b(2) - a(2) * b(1);
        const hkReal ny = a(2) * b(0) - a(0) * b(2);
        const hkReal nz = a(0) * b(1) - a(1) * b(0);
        x = nx; y = ny; z = nz; w = 0.0f;
    }
    __forceinline hkSimdReal dot3(const hkVector4& o) const { return x * o.x + y * o.y + z * o.z; }
    __forceinline hkSimdReal lengthSquared3() const { return (x * x) + (y * y) + (z * z); }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline hkSimdReal dot3Indexed(const hkVector4& o) const { return ((*this)(0) * o(0)) + ((*this)(1) * o(1)) + ((*this)(2) * o(2)); }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void mul4(hkReal r) { hkReal s = r; x *= s; y *= s; z *= s; w *= s; }
    static __forceinline hkReal invLen(hkReal len2) {
        hkReal inv;
        if (len2 != 0.0f) { hkReal l = sqrtf(len2); inv = 1.0f / l; } else inv = 0.0f;
        return inv;
    }
    __forceinline void normalize3() {
        hkSimdReal i = invLen(lengthSquared3());
        mul4(i);
    }
    __forceinline void setNeg4(const hkVector4& v) { (*this)(0) = -v(0); y = -v(1); z = -v(2); w = -v(3); }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkSimdReal t) {
        const hkReal r = t; const hkReal s = 1.0f - r;
        x = s * a(0) + r * b(0); y = s * a(1) + r * b(1); z = s * a(2) + r * b(2); w = s * a(3) + r * b(3);
    }
    // same, written through the accessor
    __forceinline void setInterpolate4Indexed(const hkVector4& a, const hkVector4& b, const hkReal& t) {
        const hkReal r = t; const hkReal s = 1.0f - r;
        (*this)(0) = s * a(0) + r * b(0); (*this)(1) = s * a(1) + r * b(1); (*this)(2) = s * a(2) + r * b(2); (*this)(3) = s * a(3) + r * b(3);
    }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkSimdReal r) {
        const hkReal s = r; x = a.x + s * b.x; y = a.y + s * b.y; z = a.z + s * b.z; w = a.w + s * b.w;
    }
    // same, with the four results computed first
    __forceinline void setAddMul4Named(const hkVector4& a, const hkVector4& b, const hkReal& r) {
        const hkReal& s = r;
        const hkReal v0 = a.x + s * b.x; const hkReal v1 = a.y + s * b.y; const hkReal v2 = a.z + s * b.z; const hkReal v3 = a.w + s * b.w;
        x = v0; y = v1; z = v2; w = v3;
    }
    __forceinline int compareLessThanZero4() const {
        return ((x < 0.0f) ? 8 : 0) | ((y < 0.0f) ? 4 : 0) | ((z < 0.0f) ? 2 : 0) | ((w < 0.0f) ? 1 : 0);
    }
};

struct hkpGskManifold {
    struct ContactPoint { unsigned char m_dimA; unsigned char m_dimB; hkContactPointId m_id; unsigned char m_vert[4]; };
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
    __forceinline const hkVector4& getVertexA(int off) const { return *(const hkVector4*)((const char*)this + off); }
    __forceinline const hkVector4& getVertexB(int off) const { return *(const hkVector4*)((const char*)this + off); }
};
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; __forceinline void setDistance(hkReal d) { m_separatingNormal.w = d; } };
struct hkpProcessCdPoint { hkContactPoint m_contact; unsigned m_contactPointId; int pad[3]; };
struct hkCollisionConstraintOwner;
struct hkpProcessCollisionOutput { hkpProcessCdPoint* m_firstFreeContactPoint; hkCollisionConstraintOwner* m_constraintOwner; };
struct hkpContactMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void removeContactPoint(hkContactPointId id, hkCollisionConstraintOwner& owner);
};
// position on body A, vector from B to A, normal of one checked point
struct PointResult { hkVector4 m_position; hkVector4 m_separation; hkVector4 m_normal; };
extern void __fastcall hkGskManifold_cleanup(int* dest, hkpGskManifold* m);

static __forceinline int hkGsk_pointPoint(const hkpGskManifoldWork& work, const hkpGskManifold::ContactPoint& cp, PointResult& out)
{
    const hkVector4& a = work.getVertexA(cp.m_vert[0]);
    const hkVector4& b = work.getVertexB(cp.m_vert[1]);
    hkVector4 d; d.setSub4(a, b);
    const hkReal dist2 = d.lengthSquared3();
    const hkReal r2 = work.m_radiusSumSqrd;
    if (dist2 > r2) return 1;
    out.m_separation = d;
    out.m_normal = work.m_masterNormal;
    out.m_position = a;
    return 0;
}

static __forceinline int hkGsk_pointEdge(const hkpGskManifoldWork& work, const hkpGskManifold::ContactPoint& cp, PointResult& out)
{
    const hkVector4& a = work.getVertexA(cp.m_vert[0]);
    const hkVector4& b = work.getVertexB(cp.m_vert[1]);
    const hkVector4& c = work.getVertexB(cp.m_vert[2]);
    out.m_position = a;
    out.m_normal = work.m_masterNormal;
    hkVector4 edge; edge.setSub4(c, b);
    hkVector4 ca; ca.setSub4(c, a);
    hkVector4 ab; ab.setSub4(a, b);
    hkVector4 cross; cross.setCross(edge, ca);
    hkVector4 dots; dots.set(ca.dot3(edge), ab.dot3(edge), cross.lengthSquared3(), 0.0f);
    const hkReal len2 = edge.lengthSquared3();
    int mask = dots.compareLessThanZero4();
    if (work.m_radiusSumSqrd * len2 < 0.0f || (mask & 0xc)) return 1;
    const hkReal dx = dots.x;
    hkReal t = dx / (dx + dots.y);
    hkVector4 p; p.setInterpolate4(b, c, t);
    out.m_separation.setSub4(a, p);
    return 0;
}

static __forceinline int hkGsk_pointTriangle(const hkpGskManifoldWork& work, const hkpGskManifold::ContactPoint& cp, PointResult& out)
{
    const hkVector4& a = work.getVertexA(cp.m_vert[0]);
    const hkVector4& b = work.getVertexB(cp.m_vert[1]);
    const hkVector4& c = work.getVertexB(cp.m_vert[2]);
    const hkVector4& d = work.getVertexB(cp.m_vert[3]);
    out.m_position = a;
    out.m_separation.setSub4Indexed(a, b);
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
    hkVector4 dots; dots.set(c0.dot3(n), c1.dot3(n), c2.dot3(n), work.m_masterNormal.dot3Indexed(n));
    out.m_normal = n;
    int mask = dots.compareLessThanZero4();
    if (mask & 1) out.m_normal.setNeg4(out.m_normal);
    return ~mask & 0xe;
}

static __forceinline int hkGsk_edgePoint(const hkpGskManifoldWork& work, const hkpGskManifold::ContactPoint& cp, PointResult& out)
{
    const hkVector4& a = work.getVertexA(cp.m_vert[0]);
    const hkVector4& b = work.getVertexA(cp.m_vert[1]);
    const hkVector4& c = work.getVertexB(cp.m_vert[2]);
    out.m_normal = work.m_masterNormal;
    hkVector4 edge; edge.setSub4(b, a);
    hkVector4 bc; bc.setSub4(b, c);
    hkVector4 ca; ca.setSub4(c, a);
    hkVector4 cross; cross.setCross(edge, bc);
    hkVector4 dots; dots.set(bc.dot3(edge), ca.dot3(edge), cross.lengthSquared3(), 0.0f);
    const hkReal len2 = edge.lengthSquared3();
    int mask = dots.compareLessThanZero4();
    if (work.m_radiusSumSqrd * len2 < 0.0f || (mask & 0xc)) return 1;
    hkReal t = dots.x / (dots.x + dots.y);
    out.m_position.setInterpolate4Indexed(b, a, t);
    out.m_separation.setSub4Indexed(out.m_position, c);
    return 0;
}

static __forceinline int hkGsk_edgeEdge(const hkpGskManifoldWork& work, const hkpGskManifold::ContactPoint& cp, PointResult& out)
{
    const hkVector4& a = work.getVertexA(cp.m_vert[0]);
    const hkVector4& b = work.getVertexA(cp.m_vert[1]);
    const hkVector4& c = work.getVertexB(cp.m_vert[2]);
    const hkVector4& d = work.getVertexB(cp.m_vert[3]);
    hkVector4 eA; eA.setSub4(b, a);
    hkVector4 eB; eB.setSub4(d, c);
    hkVector4 ac; ac.setSub4(a, c);
    hkVector4 bd; bd.setSub4(b, d);
    hkVector4 n; n.setCross(eA, eB);
    hkVector4 nA; nA.setCross(eA, n);
    hkVector4 nB; nB.setCross(eB, n);
    out.m_normal = work.m_masterNormal;
    hkVector4 dots; dots.set(ac.dot3(nB), nA.dot3Indexed(ac), bd.dot3(nB), nA.dot3Indexed(bd));
    int mask = dots.compareLessThanZero4();
    if (mask != 0xc && mask != 3) return 1;
    const hkReal dx = dots.x;
    hkReal t = dx / (dx - dots.z);
    out.m_position.setInterpolate4(a, b, t);
    const hkReal t2 = dots(1) / (dots(1) - dots(3));
    hkVector4 q; q.setInterpolate4(c, d, t2);
    out.m_separation.setSub4(out.m_position, q);
    return 0;
}

static __forceinline int hkGsk_trianglePoint(const hkpGskManifoldWork& work, const hkpGskManifold::ContactPoint& cp, PointResult& out)
{
    const hkVector4& a = work.getVertexA(cp.m_vert[0]);
    const hkVector4& b = work.getVertexA(cp.m_vert[1]);
    const hkVector4& c = work.getVertexA(cp.m_vert[2]);
    const hkVector4& d = work.getVertexB(cp.m_vert[3]);
    out.m_separation.setSub4(a, d);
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
    hkReal dist = n.dot3Indexed(out.m_separation);
    out.m_position.setAddMul4Named(d, n, dist);
    out.m_normal = n;
    int mask = dots.compareLessThanZero4();
    if (mask & 1) out.m_normal.setNeg4(out.m_normal);
    return ~mask & 0xe;
}

static __forceinline int hkGsk_checkPoint(const hkpGskManifoldWork& work, const hkpGskManifold::ContactPoint& cp, PointResult& out)
{
    switch (cp.m_dimA * 4 + cp.m_dimB)
    {
    case 0: return 1;
    default: return 1;
    case 5: return hkGsk_pointPoint(work, cp, out);
    case 6: return hkGsk_pointEdge(work, cp, out);
    case 7: return hkGsk_pointTriangle(work, cp, out);
    case 9: return hkGsk_edgePoint(work, cp, out);
    case 10: return hkGsk_edgeEdge(work, cp, out);
    case 13: return hkGsk_trianglePoint(work, cp, out);
    }
}

// FUNCTION: 00b0eb80
void hkGskManifold_verifyAndGetPoints(hkpGskManifold& manifold, const hkpGskManifoldWork& work, unsigned firstPointIndex,
                                      hkpProcessCollisionOutput& output, hkpContactMgr* contactMgr)
{
    unsigned numPoints = manifold.m_numContactPoints;
    for (unsigned i = firstPointIndex; i < manifold.m_numContactPoints; i++)
    {
        hkpProcessCdPoint* resultPoint = output.m_firstFreeContactPoint;
        hkpGskManifold::ContactPoint& cp = manifold.m_contactPoints[i];
        PointResult r;
        int result = hkGsk_checkPoint(work, cp, r);
        if (result == 0)
        {
            const hkVector4& normal = r.m_normal;
            hkReal dist = normal.dot3(r.m_separation) - work.m_radiusB;
            hkReal negDist = -dist;
            dist = dist - work.m_radiusA;
            if (dist < work.m_keepContact)
            {
                resultPoint->m_contact.m_position.setAddMul4(r.m_position, normal, negDist);
                resultPoint->m_contact.m_separatingNormal = normal;
                resultPoint->m_contact.setDistance(dist);
                resultPoint->m_contactPointId = cp.m_id;
                output.m_firstFreeContactPoint++;
                continue;
            }
        }
        if (cp.m_id != 0xffff)
            contactMgr->removeContactPoint(cp.m_id, *output.m_constraintOwner);
        manifold.m_numContactPoints--;
        cp = manifold.m_contactPoints[manifold.m_numContactPoints];
        i--;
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
