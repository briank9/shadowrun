// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds the pair of box features (corner and face, or two edges) that lie closest together, as a new contact point.
// NOTE: Havok box-box collision detection (class of 00afcd60, 00afdda0, 00aff990); method and member names are ours. Returns 0 none, 1 already in the manifold, 2 new point.
// NOTE: no-code knobs: STORE_FIRST (dead call plus barrier) and the v0..v2 reads through pointers keep the rounding stores in place.
#include <math.h>
typedef float hkReal;
typedef unsigned int hkUint32;
typedef unsigned char hkUint8;

namespace hkMath {
    __forceinline hkReal fabs(hkReal r) { return fabsf(r); }
}
struct hkBool {
    char m_bool;
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) : m_bool(b) {}
    __forceinline operator bool() const { return m_bool != 0; }
};
struct hkVector4Comparison {
    enum Mask { MASK_NONE = 0, MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14 };
    int m_mask;
    __forceinline int getMask(int m) const { return m_mask & m; }
};
struct hkMatrix3;
struct hkTransform;
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
void ExtUse(void*);
// No code: keeps the rounding store of a float local before the code that follows.
#define STORE_FIRST(f) if (0) ExtUse(&f); _ReadWriteBarrier()
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { x = a; y = b; z = c; w = d; }
    __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setZero4() { x = y = z = w = 0; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void setAbs4(const hkVector4& v) { x = hkMath::fabs(v.x); y = hkMath::fabs(v.y); z = hkMath::fabs(v.z); w = hkMath::fabs(v.w); }
    __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
    __forceinline void mul4(hkReal rs) { hkReal r = rs; 
        STORE_FIRST(r);
        const double s = r;
        x *= s; y *= s; z *= s; w *= s; }
    __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const double b2 = v2(2), a1 = v1(1), b1 = v2(1), a2 = v1(2);
        x = a1*b2 - a2*b1;
        const double b0 = v2.x, a0 = v1.x;
        const double ny = a2*b0 - a0*b2;
        const double nz = a0*b1 - a1*b0;
        y = ny;
        z = nz;
        w = 0.0f;
    }
    __forceinline int allLessThan3(const hkVector4& a) const { return x<a.x && y<a.y && z<a.z; }
    __forceinline hkVector4Comparison compareLessThanZero4() const {
        hkVector4Comparison c;
        c.m_mask = ((x < 0) ? hkVector4Comparison::MASK_X : 0) | ((y < 0) ? hkVector4Comparison::MASK_Y : 0) |
                   ((z < 0) ? hkVector4Comparison::MASK_Z : 0) | ((w < 0) ? hkVector4Comparison::MASK_W : 0);
        return c;
    }
    __forceinline void setTransformedPos(const hkTransform& t, const hkVector4& v);
    __forceinline void setTransformedInversePos(const hkTransform& t, const hkVector4& v);
    __forceinline void setRotatedInverseDir(const hkTransform& r, const hkVector4& v);
};
struct hkTransform {
    hkVector4 m_col[3], m_translation;
    __forceinline const hkVector4& getColumn(int i) const { return m_col[i]; }
    __forceinline const hkReal& operator()(int r, int c) const { return m_col[c](r); }
};
__forceinline void hkVector4::setTransformedPos(const hkTransform& t, const hkVector4& v) {
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    const hkReal* p0 = &v0;
    const hkReal* p1 = &v1;
    const hkReal* p2 = &v2;
    const double d1 = *p1;
    const double d0 = *p0;
    const double d2 = *p2;
    hkVector4& d = *this;
    d(0) = t(0,0)*d0 + t(0,1)*d1 + t(0,2)*d2 + t(0,3);
    d(1) = t(1,0)*d0 + t(1,1)*d1 + t(1,2)*d2 + t(1,3);
    d(2) = t(2,0)*d0 + t(2,1)*d1 + t(2,2)*d2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setTransformedInversePos(const hkTransform& t, const hkVector4& v) {
    hkReal v0 = v(0) - t(0,3);
    hkReal v1 = v(1) - t(1,3);
    hkReal v2 = v(2) - t(2,3);
    const hkReal* p0 = &v0;
    const hkReal* p1 = &v1;
    const hkReal* p2 = &v2;
    const double d1 = *p1;
    const double d0 = *p0;
    const double d2 = *p2;
    hkVector4& d = *this;
    d(0) = t(0,0)*d0 + t(1,0)*d1 + t(2,0)*d2;
    d(1) = t(0,1)*d0 + t(1,1)*d1 + t(2,1)*d2;
    d(2) = t(0,2)*d0 + t(1,2)*d1 + t(2,2)*d2;
    d(3) = 0;
}
__forceinline void hkVector4::setRotatedInverseDir(const hkTransform& r, const hkVector4& v) {
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    const hkReal* p0 = &v0;
    const hkReal* p1 = &v1;
    const hkReal* p2 = &v2;
    const double d1 = *p1;
    const double d0 = *p0;
    const double d2 = *p2;
    hkVector4& d = *this;
    d(0) = r(0,0)*d0 + r(1,0)*d1 + r(2,0)*d2;
    d(1) = r(0,1)*d0 + r(1,1)*d1 + r(2,1)*d2;
    d(2) = r(0,2)*d0 + r(1,2)*d1 + r(2,2)*d2;
    d(3) = 0;
}

struct Contact {
    hkVector4 pointA, pointB, normal;
    hkReal sign, distance;
    int featureA, featureB;
};
struct hkpFeatureContactPoint {
    hkUint8 m_featureIdA;
    hkUint8 m_featureIdB;
    unsigned short m_contactPointId;
};
struct hkpBoxBoxManifold {
    hkpFeatureContactPoint m_contactPoints[8];
    hkUint8 m_faceVertexFeatureCount;
    hkUint8 m_numPoints;
    hkBool m_isComplete;
    hkBool m_manifoldNormalInitialized;
    __forceinline hkBool findInManifold(const hkpFeatureContactPoint& fcp) const {
        for (int i = m_numPoints - 1; i >= 0; i--) {
            if (m_contactPoints[i].m_featureIdA == fcp.m_featureIdA && m_contactPoints[i].m_featureIdB == fcp.m_featureIdB)
                return true;
        }
        return false;
    }
};

// 00afcca0: vertex signs in the top bits, face direction in bit 3
__forceinline hkUint8 vertexFeature(const hkVector4& v, hkReal sign) {
    hkReal sg = sign;
    STORE_FIRST(sg);
    int m = v.compareLessThanZero4().getMask(hkVector4Comparison::MASK_XYZ);
    return (hkUint8)((m << 4) | ((*(const hkUint32*)&sg >> 28) & 8));
}
// 00afcb60
__forceinline void edgeFeatures(const hkVector4& a, const hkVector4& b, int i, int j, hkpFeatureContactPoint& fcp) {
    hkVector4 x = a;
    hkVector4 y = b;
    x(i) = 1.0f;
    y(j) = 1.0f;
    int ma = x.compareLessThanZero4().getMask(hkVector4Comparison::MASK_XYZ);
    hkVector4Comparison cb = y.compareLessThanZero4();
    cb.m_mask = ~cb.m_mask;
    int mb = cb.getMask(hkVector4Comparison::MASK_XYZ);
    fcp.m_featureIdA = (hkUint8)(((ma | 1) << 4) | i);
    fcp.m_featureIdB = (hkUint8)((mb << 4) + j);
}
__forceinline void flipSigns(hkVector4& v, const hkVector4& s) {
    for (int i = 0; i < 4; i++) ((hkUint32*)&v)[i] ^= ((const hkUint32*)&s)[i] & 0x80000000;
}

struct hkpBoxBoxCollisionDetection {
    char pad00[0x20];
    hkTransform m_aTb;          // 0x20
    hkVector4 m_radiusA;        // 0x60
    hkVector4 m_radiusB;        // 0x70
    hkVector4 m_tolerance4;     // 0x80
    hkVector4 m_keepRadiusA;    // 0x90
    hkVector4 m_keepRadiusB;    // 0xa0
    hkReal m_tolerance;         // 0xb0
    int padb4[3];
    hkVector4 m_tinA;           // 0xc0
    hkVector4 m_tinB;           // 0xd0
    hkVector4 m_dist[5];        // 0xe0: 3 face axes of A, 3 of B, 9 edge pairs

    enum ContactType { CONTACT_NONE = 0, CONTACT_OLD = 1, CONTACT_NEW = 2 };
    hkBool calcContact(Contact& c) const;   // 0xafdda0
    ContactType findClosestPoint(const hkpBoxBoxManifold& manifold, hkpFeatureContactPoint& fcp, Contact& contact);
};

// FUNCTION: 00afe920
hkpBoxBoxCollisionDetection::ContactType hkpBoxBoxCollisionDetection::findClosestPoint(
    const hkpBoxBoxManifold& manifold, hkpFeatureContactPoint& fcp, Contact& contact)
{
    for (int tries = 8; tries > 0; tries--) {
        unsigned best = 0;
        int resultA = CONTACT_NONE;
        int resultB = CONTACT_NONE;
        hkReal maxDist = m_dist[0](0);
#define TEST(i, j) if (m_dist[i](j) > maxDist) { maxDist = m_dist[i](j); best = i * 4 + j; }
        TEST(0, 0) TEST(0, 1) TEST(0, 2)
        TEST(1, 0) TEST(1, 1) TEST(1, 2)
        TEST(2, 0) TEST(2, 1) TEST(2, 2)
        TEST(3, 0) TEST(3, 1) TEST(3, 2)
        TEST(4, 0) TEST(4, 1) TEST(4, 2)

        if (best <= 2) {
            fcp.m_featureIdA = (hkUint8)best;
            contact.featureA = best;
            hkVector4 normal;
            normal.set(m_aTb(best, 0), m_aTb(best, 1), m_aTb(best, 2));
            if (m_tinA(best) < 0) {
                contact.sign = -1.0f;
                contact.pointB = m_radiusB;
            } else {
                contact.sign = 1.0f;
                contact.pointB.setNeg4(m_radiusB);
            }
            hkVector4 eps;
            eps.setAll(-1e-5f);
            if (m_tinB(0) > 0) eps(0) = 1e-5f;
            if (m_tinB(1) > 0) eps(1) = 1e-5f;
            if (m_tinB(2) > 0) eps(2) = 1e-5f;
            eps.mul4(contact.sign);
            normal.add4(eps);
            flipSigns(contact.pointB, normal);
            contact.pointA.setTransformedPos(m_aTb, contact.pointB);
            fcp.m_featureIdB = vertexFeature(contact.pointB, contact.sign);
            if (!manifold.findInManifold(fcp)) {
                hkVector4 absP = contact.pointA;
                absP.setAbs4(absP);
                if (absP.allLessThan3(m_keepRadiusA)) {
                    contact.distance = contact.pointA(contact.featureA) * contact.sign - m_radiusA(contact.featureA);
                    return CONTACT_NEW;
                }
            } else {
                resultA = CONTACT_OLD;
            }
        } else if (best <= 6) {
            fcp.m_featureIdA = (hkUint8)best;
            int i = best - 4;
            contact.featureA = i + 4;
            hkVector4 normal = m_aTb.getColumn(i);
            if (m_tinA(best) < 0) {
                contact.sign = -1.0f;
                contact.pointA.setNeg4(m_radiusA);
            } else {
                contact.sign = 1.0f;
                contact.pointA = m_radiusA;
            }
            hkVector4 eps;
            eps.setAll(1e-5f);
            if (m_tinA(0) > 0) eps(0) = -1e-5f;
            if (m_tinA(1) > 0) eps(1) = -1e-5f;
            if (m_tinA(2) > 0) eps(2) = -1e-5f;
            eps.mul4(-contact.sign);
            normal.add4(eps);
            flipSigns(contact.pointA, normal);
            contact.pointB.setTransformedInversePos(m_aTb, contact.pointA);
            fcp.m_featureIdB = vertexFeature(contact.pointA, contact.sign);
            if (!manifold.findInManifold(fcp)) {
                hkVector4 absP = contact.pointB;
                absP.setAbs4(absP);
                if (absP.allLessThan3(m_keepRadiusB)) {
                    int idx = contact.featureA;
                    idx -= 4;
                    contact.distance = -contact.sign * contact.pointB(idx) - m_radiusB(idx);
                    return CONTACT_NEW;
                }
            } else {
                resultB = CONTACT_OLD;
            }
        } else {
            unsigned e = best - 8;
            contact.featureA = e >> 2;
            contact.featureB = e & 3;
            hkVector4 edgeA;
            edgeA.setZero4();
            edgeA(contact.featureA) = 1.0f;
            hkVector4 edgeB = m_aTb.getColumn(contact.featureB);
            hkVector4 normal;
            normal.setCross(edgeA, edgeB);
            if (normal.dot3(m_tinA) < 0.0f)
                normal.setNeg4(normal);
            hkVector4 normalB;
            normalB.setRotatedInverseDir(m_aTb, normal);
            contact.pointA = normal;
            contact.pointB = normalB;
            edgeFeatures(contact.pointA, contact.pointB, contact.featureA, contact.featureB, fcp);
            contact.featureA = fcp.m_featureIdA;
            contact.featureB = fcp.m_featureIdB;
            if (!manifold.findInManifold(fcp)) {
                hkBool hit = calcContact(contact);
                if (hit)
                    return CONTACT_NEW;
            } else {
                return CONTACT_OLD;
            }
        }
        if (resultA)
            return (ContactType)resultA;
        if (resultB)
            return (ContactType)resultB;
        m_dist[best >> 2](best & 3) = -3.40282e+38f;
    }
    return CONTACT_NONE;
}
