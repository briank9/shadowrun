// STATUS: 98.3% exact length, all stack slots exact; left: the x line of addMul4 (original: plain product and sum, here written as a subtraction of the negated product, same value)
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds the closest point between two boxes as a world position, normal and distance; returns false if there is none.
// NOTE: Havok box-box collision detection (class of 00afcd60, 00afe920, 00aff990); names are ours. 00afcd60 returns HK_SUCCESS when no separating axis is found.
// NOTE: findClosestPoint (00afe920) is defined here because it takes the local fcp by reference; without its body fcp does not share its stack slot. The manifold constructor (00a94ce0) must stay undefined, or manifold shares its slot with point.
// NOTE: no-code knobs: the unused references zu*, the pointer reads in setMul4/addMul4, J_ and the numbered copies of the inline functions only steer the x87 order.
typedef float hkReal;
typedef unsigned int hkUint32;
typedef unsigned char hkUint8;
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
struct hkBool {
    char m_bool;
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) : m_bool(b) {}
    __forceinline operator bool() const { return m_bool != 0; }
};
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// No code: keeps the rounding store of a float local before the code that follows.
#define STORE_FIRST(f) if (0) ExtUse(&f); _ReadWriteBarrier()
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" double fabs(double);
extern "C" double sqrt(double);
#pragma intrinsic(sqrt, fabs)
struct hkTransform;
extern const hkReal g_unusedReal;
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
void ExtUse(void*);
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setMul4_0(hkReal rs, const hkVector4& v) { hkReal r = rs; const hkReal* p = &r; const hkReal s = *p; x = s * v.x; y = s * v.y; z = s * v.z; w = s * v.w; }
    __forceinline void setMul4_1(hkReal rs, const hkVector4& v) { hkReal r = rs; const hkReal* p = &r; const hkReal s = *p; x = s * v.x; y = s * v.y; z = s * v.z; w = s * v.w; }
    __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
    __forceinline void sub4(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; w -= v.w; }
    __forceinline void addMul4(hkReal rs, const hkVector4& v) {  hkReal r = rs; const hkReal* p = &r; const hkReal s = *p; x -= -s * v.x; y += s * v.y; z += s * v.z; w += s * v.w; }
    __forceinline void setTransformedPosA(const hkTransform& t, const hkVector4& v);
    __forceinline void setTransformedPosB(const hkTransform& t, const hkVector4& v);
    __forceinline void setTransformedPosC(const hkTransform& t, const hkVector4& v);
    __forceinline void setRotatedDir(const hkTransform& t, const hkVector4& v);
};
struct hkTransform {
    hkVector4 m_col[3], m_translation;
    __forceinline const hkVector4& getColumn(int i) const { return m_col[i]; }
    __forceinline const hkReal& operator()(int r, int c) const { return m_col[c](r); }
};
__forceinline void padU() { const hkReal& u = g_unusedReal; }
__forceinline void hkVector4::setTransformedPosA(const hkTransform& t, const hkVector4& v) {
    const hkReal d0 = v(0); const hkReal d1 = v(1); const hkReal d2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*d0 + t(0,1)*d1 + t(0,2)*d2 + t(0,3);
    d(1) = t(1,0)*d0 + t(1,1)*d1 + t(1,2)*d2 + t(1,3);
    d(2) = t(2,0)*d0 + t(2,1)*d1 + t(2,2)*d2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setTransformedPosB(const hkTransform& t, const hkVector4& v) {
    const hkReal d0 = v(0); const hkReal d1 = v(1); const hkReal d2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*d0 + t(0,1)*d1 + t(0,2)*d2 + t(0,3);
    d(1) = t(1,0)*d0 + t(1,1)*d1 + t(1,2)*d2 + t(1,3);
    d(2) = t(2,0)*d0 + t(2,1)*d1 + t(2,2)*d2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setTransformedPosC(const hkTransform& t, const hkVector4& v) {
    const hkReal d0 = v(0); const hkReal d1 = v(1); const hkReal d2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*d0 + t(0,1)*d1 + t(0,2)*d2 + t(0,3);
    d(1) = t(1,0)*d0 + t(1,1)*d1 + t(1,2)*d2 + t(1,3);
    d(2) = t(2,0)*d0 + t(2,1)*d1 + t(2,2)*d2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setRotatedDir(const hkTransform& t, const hkVector4& v) {
    const hkReal d0 = v(0); const hkReal d1 = v(1); const hkReal d2 = v(2);
    hkVector4& d = *this;
    d(0) = d0*J_(&t)->m_col[0].x + J_(d1)*t(0,1) + t(0,2)*d2;
    d(1) = t(1,0)*d0 + t(1,1)*d1 + t(1,2)*d2;
    d(2) = t(2,0)*d0 + t(2,1)*d1 + t(2,2)*d2;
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
    __forceinline hkpFeatureContactPoint() : m_contactPointId(0) {}
};
struct hkpBoxBoxManifold {
    hkUint32 m_contactPoints[8];
    hkUint8 m_faceVertexFeatureCount, m_numPoints;
    hkBool m_isComplete, m_manifoldNormalInitialized;
    hkUint32 m_manifoldNormalB;
    hkVector4 m_manifoldNormalA;
    hkpBoxBoxManifold();                                            // 0xa94ce0
};
struct hkContactPoint {
    hkVector4 m_position;
    hkVector4 m_separatingNormal;   // w = distance
};
struct hkpBoxBoxCollisionDetection {
    char pad00[0x14];
    const hkTransform* m_wTa;       // 0x14
    const hkTransform* m_wTb;       // 0x18
    char pad1c[0x64];
    hkVector4 m_tolerance4;         // 0x80
    enum ContactType { CONTACT_NONE = 0, CONTACT_OLD = 1, CONTACT_NEW = 2 };
    void initWorkVariables();                                       // 0xa82560
    hkResult checkIntersection(const hkVector4& tolerance);         // 0xafcd60
    ContactType findClosestPoint(const hkpBoxBoxManifold& manifold, hkpFeatureContactPoint& fcp, Contact& contact); // 0xafe920
    hkBool getClosestPoint(hkContactPoint& cp);
};
namespace closest {
typedef float hkReal;
typedef unsigned int hkUint32;
typedef unsigned char hkUint8;
namespace hkMath {
    __forceinline hkReal fabs(hkReal r) { return (hkReal)::fabs((double)r); }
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
    __forceinline void setMul4P(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline hkReal dot3Z(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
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
__forceinline hkUint8 vertexFeature(const hkVector4& v, hkReal sign) {
    hkReal sg = sign;
    STORE_FIRST(sg);
    int m = v.compareLessThanZero4().getMask(hkVector4Comparison::MASK_XYZ);
    return (hkUint8)((m << 4) | ((*(const hkUint32*)&sg >> 28) & 8));
}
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
    hkTransform m_aTb;         
    hkVector4 m_radiusA;       
    hkVector4 m_radiusB;       
    hkVector4 m_tolerance4;    
    hkVector4 m_keepRadiusA;   
    hkVector4 m_keepRadiusB;   
    hkReal m_tolerance;        
    hkReal m_minLength; int padb8[2];
    hkVector4 m_tinA;          
    hkVector4 m_tinB;          
    hkVector4 m_dist[5];       
    enum ContactType { CONTACT_NONE = 0, CONTACT_OLD = 1, CONTACT_NEW = 2 };
    hkBool calcContact(Contact& c) const;  
    ContactType findClosestPoint(const hkpBoxBoxManifold& manifold, hkpFeatureContactPoint& fcp, Contact& contact);
};
extern const hkVector4 g_cornerSigns[8]; // 0xfea630
__forceinline void crossOf(hkVector4& d, const hkVector4& a, const hkVector4& b) { const hkReal nx = a.y * b.z - a.z * b.y; const hkReal ny = a.z * b.x - a.x * b.z; const hkReal nz = a.x * b.y - a.y * b.x; d.x = nx; d.y = ny; d.z = nz; d.w = 0.0f; }
__forceinline void scaleOf(hkVector4& d, hkReal s, const hkVector4& a) { d.x = s * a.x; d.y = s * a.y; d.z = s * a.z; d.w = s * a.w; }
__declspec(noinline) hkBool hkpBoxBoxCollisionDetection::calcContact(Contact& result) const
{
    const hkVector4& signA = *(const hkVector4*)((const char*)g_cornerSigns + ((*(const hkUint8*)&result.featureA / 2) & 0x70));
    const hkVector4& signB = *(const hkVector4*)((const char*)g_cornerSigns + ((*(const hkUint8*)&result.featureB / 2) & 0x70));
    const int i = result.featureA & 15;
    const int j = result.featureB & 15;
    hkVector4 a, b, delta, edgeB;
    a.setMul4P(m_radiusA, signA);
    b.setMul4P(m_radiusB, signB);
    scaleOf(edgeB, 2.0f * m_radiusB(j), m_aTb.getColumn(j));
    b.setTransformedPos(m_aTb, b);
    delta.setSub4(b, a);
    const hkReal edgeA = -2.0f * m_radiusA(i);
    const hkReal ab = edgeA * edgeB(i);
    const hkReal bb = 4.0f * (m_radiusB(j) * m_radiusB(j));
    const hkReal bd = edgeB.dot3Z(delta);
    const hkReal aa = edgeA * edgeA;
    const hkReal det = hkMath::fabs(aa * bb - ab * ab);
    const hkReal ad = delta(i) * edgeA;
    hkReal u = ad * bb - bd * ab;
    if (u <= (hkReal)(det * 1.192092896e-07F)) return false;
    if (u >= det * (1.0f - 1.192092896e-07F)) return false;
    u /= det;
    const hkReal v = u * ab - bd;
    if (v <= bb * 1.192092896e-07F) return false;
    if (v >= (hkReal)(bb * (1.0f - 1.192092896e-07F))) return false;
    a(i) += u * edgeA;
    hkVector4 axis, normal;
    axis.setZero4();
    axis(i) = edgeA * 0.5f;
    crossOf(normal, axis, edgeB);
    const hkReal len = (hkReal)::sqrt((double)(normal.x * normal.x + normal.y * normal.y + normal.z * normal.z));
    scaleOf(normal, 1.0f / len, normal);
    if (len < m_minLength) return false;
    if (normal.dot3Z(signA) < 0) normal.setNeg4(normal);
    const hkReal dist = normal.dot3Z(delta);
    if (dist > m_tolerance) return false;
    result.pointA = a;
    result.normal.setNeg4(normal);
    result.distance = dist;
    return true;
}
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
}
__declspec(noinline) hkpBoxBoxCollisionDetection::ContactType hkpBoxBoxCollisionDetection::findClosestPoint(const hkpBoxBoxManifold& m, hkpFeatureContactPoint& fcp, Contact& c)
{
    return (ContactType)((closest::hkpBoxBoxCollisionDetection*)this)->findClosestPoint((const closest::hkpBoxBoxManifold&)m, (closest::hkpFeatureContactPoint&)fcp, (closest::Contact&)c);
}
struct hkpProcessCdPoint { hkContactPoint m_contact; hkUint32 m_contactPointId; };
// FUNCTION: 00aff680
hkBool hkpBoxBoxCollisionDetection::getClosestPoint(hkContactPoint& cp)
{
    hkBool found = false;
    hkpBoxBoxManifold manifold; hkpFeatureContactPoint fcp;
    const hkReal& zu1 = g_unusedReal; const hkReal& zu2 = g_unusedReal; const hkReal& zu3 = g_unusedReal; const hkReal& zu4 = g_unusedReal; const hkReal& zu5 = g_unusedReal; const hkReal& zu6 = g_unusedReal; const hkReal& zu7 = g_unusedReal; const hkReal& zu8 = g_unusedReal; const hkReal& zu9 = g_unusedReal; const hkReal& zu10 = g_unusedReal; const hkReal& zu11 = g_unusedReal; const hkReal& zu12 = g_unusedReal; const hkReal& zu13 = g_unusedReal; const hkReal& zu14 = g_unusedReal; const hkReal& zu15 = g_unusedReal; const hkReal& zu16 = g_unusedReal; const hkReal& zu17 = g_unusedReal; const hkReal& zu18 = g_unusedReal; const hkReal& zu19 = g_unusedReal; const hkReal& zu20 = g_unusedReal; const hkReal& zu21 = g_unusedReal; const hkReal& zu22 = g_unusedReal; const hkReal& zu23 = g_unusedReal; const hkReal& zu24 = g_unusedReal; const hkReal& zu25 = g_unusedReal; const hkReal& zu26 = g_unusedReal; const hkReal& zu27 = g_unusedReal; const hkReal& zu28 = g_unusedReal; const hkReal& zu29 = g_unusedReal; const hkReal& zu30 = g_unusedReal; const hkReal& zu31 = g_unusedReal; const hkReal& zu32 = g_unusedReal; const hkReal& zu33 = g_unusedReal; const hkReal& zu34 = g_unusedReal; const hkReal& zu35 = g_unusedReal; const hkReal& zu36 = g_unusedReal;
    initWorkVariables();
    if (checkIntersection(m_tolerance4) == HK_SUCCESS) {
        Contact contact;
        if (findClosestPoint(manifold, fcp, contact) == CONTACT_NEW) {
            found = true;
            hkpProcessCdPoint point;
            if (contact.featureA <= 2) {
                point.m_contact.m_position.setTransformedPosA(*m_wTb, contact.pointB);
                point.m_contact.m_separatingNormal.setMul4_0(-contact.sign, m_wTa->getColumn(fcp.m_featureIdA));
            } else if (contact.featureA <= 6) {
                point.m_contact.m_position.setTransformedPosB(*m_wTa, contact.pointA);
                point.m_contact.m_separatingNormal.setMul4_1(-contact.sign, m_wTb->getColumn(fcp.m_featureIdA - 4));
            } else {
                point.m_contact.m_position.setTransformedPosC(*m_wTa, contact.pointA);
                point.m_contact.m_separatingNormal.setRotatedDir(*m_wTa, contact.normal);
            }
            point.m_contact.m_separatingNormal(3) = contact.distance;
            if (fcp.m_featureIdA > 2) { point.m_contact.m_position.addMul4(-contact.distance, point.m_contact.m_separatingNormal); }
            cp.m_separatingNormal = point.m_contact.m_separatingNormal;
            cp.m_position = point.m_contact.m_position;
            cp.m_separatingNormal(3) = point.m_contact.m_separatingNormal(3);
        } else {
            found = false;
        }
    }
    return found;
}
