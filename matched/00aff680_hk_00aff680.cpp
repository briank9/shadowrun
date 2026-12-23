// STATUS: 97.9% exact length; left: the stack slot of fcp (ours +0x3c, original +0xc, shared with the rounded factor of setMul4) and the x line of addMul4 (original: plain product and sum, here written as a subtraction of the negated product, same value)
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds the closest point between two boxes as a world position, normal and distance; returns false if there is none.
// NOTE: Havok box-box collision detection (class of 00afcd60, 00afe920, 00aff990); names are ours. 00afcd60 returns HK_SUCCESS when no separating axis is found.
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
__forceinline void hkVector4::setTransformedPosA(const hkTransform& t, const hkVector4& v) {
    const hkReal d0 = v(0); const hkReal d1 = v(1); const hkReal d2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*d0 + t(0,1)*d1 + t(0,2)*d2 + t(0,3);
    d(1) = t(1,1)*d1 + t(1,0)*d0 + t(1,2)*d2 + t(1,3);
    d(2) = t(2,0)*d0 + t(2,1)*d1 + t(2,2)*d2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setTransformedPosB(const hkTransform& t, const hkVector4& v) {
    hkReal d0 = v(0); hkReal d1 = v(1); hkReal d2 = v(2);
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
// FUNCTION: 00aff680
hkBool hkpBoxBoxCollisionDetection::getClosestPoint(hkContactPoint& cp)
{
    hkBool found = false; hkpBoxBoxManifold manifold; hkpFeatureContactPoint fcp; const hkReal& zu1 = g_unusedReal; const hkReal& zu2 = g_unusedReal; const hkReal& zu3 = g_unusedReal; const hkReal& zu4 = g_unusedReal; const hkReal& zu5 = g_unusedReal; const hkReal& zu6 = g_unusedReal; const hkReal& zu7 = g_unusedReal; const hkReal& zu8 = g_unusedReal; const hkReal& zu9 = g_unusedReal; const hkReal& zu10 = g_unusedReal; const hkReal& zu11 = g_unusedReal; const hkReal& zu12 = g_unusedReal; const hkReal& zu13 = g_unusedReal; const hkReal& zu14 = g_unusedReal; const hkReal& zu15 = g_unusedReal; const hkReal& zu16 = g_unusedReal; const hkReal& zu17 = g_unusedReal; const hkReal& zu18 = g_unusedReal; const hkReal& zu19 = g_unusedReal; const hkReal& zu20 = g_unusedReal; const hkReal& zu21 = g_unusedReal; const hkReal& zu22 = g_unusedReal; const hkReal& zu23 = g_unusedReal; const hkReal& zu24 = g_unusedReal; const hkReal& zu25 = g_unusedReal; const hkReal& zu26 = g_unusedReal; const hkReal& zu27 = g_unusedReal; const hkReal& zu28 = g_unusedReal; const hkReal& zu29 = g_unusedReal; const hkReal& zu30 = g_unusedReal; const hkReal& zu31 = g_unusedReal; const hkReal& zu32 = g_unusedReal; const hkReal& zu33 = g_unusedReal; const hkReal& zu34 = g_unusedReal; const hkReal& zu35 = g_unusedReal; const hkReal& zu36 = g_unusedReal;    initWorkVariables();
    if (checkIntersection(m_tolerance4) == HK_SUCCESS) { Contact contact; if (findClosestPoint(manifold, fcp, contact) == CONTACT_NEW) { found = true; hkVector4 normal, position;
            if (contact.featureA <= 2) {
                position.setTransformedPosA(*m_wTb, contact.pointB);
                normal.setMul4_0(-contact.sign, m_wTa->getColumn(fcp.m_featureIdA));
            } else if (contact.featureA <= 6) {
                position.setTransformedPosB(*m_wTa, contact.pointA);
                normal.setMul4_1(-contact.sign, m_wTb->getColumn(fcp.m_featureIdA - 4));
            } else {
                position.setTransformedPosC(*m_wTa, contact.pointA);
                normal.setRotatedDir(*m_wTa, contact.normal);
            }
            normal(3) = contact.distance;
            if (fcp.m_featureIdA > 2)
                position.addMul4(-contact.distance, normal);
            cp.m_separatingNormal = normal; cp.m_position = position; cp.m_separatingNormal(3) = normal(3);
    return found; } found = false; } return found;
}
