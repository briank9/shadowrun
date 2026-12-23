// STATUS: 39.2% logic, calls and frame size fit; left: x87 order of the six eager loads before the featureA test, slots of the position copy (+0x14, original +0x20), and the register against memory use of the points in the three output transforms
// FLAGS: /O2 /Gy
// DOES: [Physics] Adds a new contact point between two boxes, unless it is already known, too close to another one, or its distance is below the given limit.
// NOTE: Havok box-box collision detection (class of 00afcd60, 00afe920, 00aff990); names are ours.
// NOTE: no-code knobs: the unused references zu*, the pointer reads in setMul4A/B and the copies of setTransformedPos only steer the x87 order.
#include <math.h>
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
void ExtUse(void*);
// No code: keeps the rounding store of a float local before the code that follows.
#define STORE_FIRST(f) if (0) ExtUse(&f); _ReadWriteBarrier()
struct hkTransform;
extern const hkReal g_unusedReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline hkReal dot3(const hkVector4& v) const { return x * v.x + y * v.y + z * v.z; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setMul4A(hkReal rs, const hkVector4& v) { hkReal r = rs; STORE_FIRST(r); const hkReal s = r;
        x = s * v.x; y = s * v.y; z = s * v.z; w = s * v.w; }
    __forceinline void setMul4B(hkReal rs, const hkVector4& v) { const hkReal s = rs;
        x = s * v.x; y = s * v.y; z = s * v.z; w = s * v.w; }
    __forceinline void addMul4(hkReal rs, const hkVector4& v) { hkReal r = rs; const double s = r;
        x += v.x * s; y += v.y * s; z += v.z * s; w += v.w * s; }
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
    const double d0 = v(0); const double d1 = v(1); const double d2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*d0 + t(0,1)*d1 + t(0,2)*d2 + t(0,3);
    d(1) = t(1,0)*d0 + t(1,1)*d1 + t(1,2)*d2 + t(1,3);
    d(2) = t(2,0)*d0 + t(2,1)*d1 + t(2,2)*d2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setTransformedPosB(const hkTransform& t, const hkVector4& v) {
    const double d1 = v(1); const double d0 = v(0); const double d2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,2)*d2 + t(0,0)*d0 + t(0,1)*d1 + t(0,3);
    d(1) = t(1,1)*d1 + t(1,0)*d0 + t(1,2)*d2 + t(1,3);
    d(2) = t(2,2)*d2 + t(2,0)*d0 + t(2,1)*d1 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setTransformedPosC(const hkTransform& t, const hkVector4& v) {
    const double d1 = v(1); const double d0 = v(0); const double d2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,1)*d1 + t(0,2)*d2 + t(0,0)*d0 + t(0,3);
    d(1) = t(1,0)*d0 + t(1,1)*d1 + t(1,2)*d2 + t(1,3);
    d(2) = t(2,0)*d0 + t(2,2)*d2 + t(2,1)*d1 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setRotatedDir(const hkTransform& t, const hkVector4& v) {
    const double d0 = v(0); const double d1 = v(1); const double d2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*d0 + t(0,1)*d1 + t(0,2)*d2;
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
};
struct hkpCdBody;
struct hkpProcessCollisionInput;
struct hkpGskCache;
struct hkpProcessCdPoint {
    hkVector4 m_position;
    hkVector4 m_separatingNormal;   // w = distance
    hkUint32 m_contactPointId;
};
struct hkpProcessCollisionOutput {
    hkpProcessCdPoint* m_firstFreeContactPoint;
    int pad[3];
    hkpProcessCdPoint m_contactPoints[8];
};
struct hkpContactMgr {
    virtual void v0();
    virtual void v1();
    virtual unsigned short addContactPoint(const hkpCdBody& a, const hkpCdBody& b, const hkpProcessCollisionInput& in,
                                           hkpProcessCollisionOutput& out, const hkpGskCache* cache, hkpProcessCdPoint& cp);
};
struct hkpBoxBoxManifold {
    hkpFeatureContactPoint m_contactPoints[8];
    hkUint8 m_faceVertexFeatureCount;
    hkUint8 m_numPoints;
    hkBool m_isComplete, m_manifoldNormalInitialized;
    hkBool findInManifold(const hkpFeatureContactPoint& fcp) const;                    // 0xa94ca0
    int addPoint(const hkpCdBody& a, const hkpCdBody& b, hkpFeatureContactPoint& fcp); // 0xa94d10
    void removePoint(int i);                                                           // 0xa94d60
};
struct hkpBoxBoxCollisionDetection {
    const hkpCdBody* m_bodyA;
    const hkpCdBody* m_bodyB;
    const hkpProcessCollisionInput* m_env;
    hkpContactMgr* m_contactMgr;
    hkpProcessCollisionOutput* m_result;
    const hkTransform* m_wTa;       // 0x14
    const hkTransform* m_wTb;       // 0x18
    int pad1c;
    char pad20[0x90];
    hkReal m_tolerance;             // 0xb0
    hkBool calcContact(Contact& contact) const;                                        // 0xafdda0
    void tryToAddPoint(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint& fcp, hkReal distanceToBeat) const;
};

#define POSX pos.x
#define POSY pos.y
#define POSZ pos.z
#define COLA m_wTa->getColumn(fcp.m_featureIdA)
#define COLB m_wTb->getColumn(fcp.m_featureIdA - 4)
// FUNCTION: 00afe240
void hkpBoxBoxCollisionDetection::tryToAddPoint(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint& fcp, hkReal distanceToBeat) const
{
    const hkReal& zu1 = g_unusedReal; const hkReal& zu2 = g_unusedReal; const hkReal& zu3 = g_unusedReal; const hkReal& zu4 = g_unusedReal; const hkReal& zu5 = g_unusedReal; const hkReal& zu6 = g_unusedReal; const hkReal& zu7 = g_unusedReal; const hkReal& zu8 = g_unusedReal; 
    if (manifold.findInManifold(fcp).m_bool)
        return;
    Contact contact;
    contact.featureA = fcp.m_featureIdA;
    contact.featureB = fcp.m_featureIdB;
    if (!calcContact(contact).m_bool)
        return;
    if (!(contact.distance >= distanceToBeat * 0.999))
        return;
    {
        const double a0 = contact.pointA.x, a1 = contact.pointA.y, a2 = contact.pointA.z, b0 = contact.pointB.x, b1 = contact.pointB.y, b2 = contact.pointB.z;
        if (fcp.m_featureIdA <= 6) {
            hkReal px, py, pz;
            { hkReal p0, p1, p2, p3;
#define pos(i) p##i
#undef POSX
#undef POSY
#undef POSZ
#define POSX p0
#define POSY p1
#define POSZ p2

            if (fcp.m_featureIdA <= 2)
            { const hkTransform& t = *m_wTb;
            pos(0) = t(0,0)*b0 + t(0,1)*b1 + t(0,2)*b2 + t(0,3);
            pos(1) = t(1,0)*b0 + t(1,1)*b1 + t(1,2)*b2 + t(1,3);
            pos(2) = t(2,0)*b0 + t(2,1)*b1 + t(2,2)*b2 + t(2,3);
            pos(3) = 0; }
            else
            { const hkTransform& t = *m_wTa;
            pos(0) = t(0,0)*a0 + t(0,1)*a1 + t(0,2)*a2 + t(0,3);
            pos(1) = t(1,0)*a0 + t(1,1)*a1 + t(1,2)*a2 + t(1,3);
            pos(2) = t(2,0)*a0 + t(2,1)*a1 + t(2,2)*a2 + t(2,3);
            pos(3) = 0; }
            px = POSX; py = POSY; pz = POSZ; }
            for (int i = 0; i < manifold.m_numPoints; i++) {
                if (manifold.m_contactPoints[i].m_featureIdA <= 6) {
                    const hkVector4& q = m_result->m_contactPoints[i].m_position;
                    hkVector4 diff; diff.x = px - q.x; diff.y = py - q.y; diff.z = pz - q.z; hkReal dx = diff.x, dy = diff.y, dz = diff.z;
                    hkReal lenSq = dx * dx + dy * dy + dz * dz;
                    hkReal tol = m_tolerance * m_tolerance + 1.1920929e-7f;
                    if (lenSq <= tol)
                        return;
                }
            }
        }
    }

    if (manifold.m_numPoints >= 8)
        return;
    int idx = manifold.addPoint(*m_bodyA, *m_bodyB, fcp);
    if (idx < 0)
        return;

    hkpProcessCdPoint& cp = *m_result->m_firstFreeContactPoint;
    if (contact.featureA <= 2) {
        const hkVector4& col = m_wTa->getColumn(fcp.m_featureIdA);
#undef COLA
#define COLA col

        cp.m_contactPointId = fcp.m_contactPointId;
        cp.m_position.setTransformedPosA(*m_wTb, contact.pointB);
        cp.m_separatingNormal.setMul4A(-contact.sign, COLA);
    } else if (contact.featureA <= 6) {
        
        cp.m_contactPointId = fcp.m_contactPointId;
        cp.m_position.setTransformedPosB(*m_wTa, contact.pointA);
        cp.m_separatingNormal.setMul4B(-contact.sign, COLB);
    } else {
        cp.m_contactPointId = fcp.m_contactPointId;
        cp.m_position.setTransformedPosC(*m_wTa, contact.pointA);
        cp.m_separatingNormal.setRotatedDir(*m_wTa, contact.normal);
    }
    cp.m_separatingNormal(3) = contact.distance;

    if (manifold.m_numPoints > 1) {
        const hkVector4& prev = m_result->m_firstFreeContactPoint[-1].m_separatingNormal;
        const hkReal dot = prev.dot3(cp.m_separatingNormal);
        if (dot <= 0.0f) {
            manifold.removePoint(idx);
            return;
        }
    }

    manifold.m_contactPoints[idx].m_contactPointId = m_contactMgr->addContactPoint(*m_bodyA, *m_bodyB, *m_env, *m_result, 0, cp); if (manifold.m_contactPoints[idx].m_contactPointId == (unsigned short)0xffff) {
        manifold.removePoint(idx);
        return;
    }
    m_result->m_firstFreeContactPoint++;
    fcp.m_contactPointId = manifold.m_contactPoints[idx].m_contactPointId;
    cp.m_contactPointId = manifold.m_contactPoints[idx].m_contactPointId;
    if (fcp.m_featureIdA <= 6)
        manifold.m_faceVertexFeatureCount++;
}
