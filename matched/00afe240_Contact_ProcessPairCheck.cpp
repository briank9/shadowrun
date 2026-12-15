// STATUS: 15.4% x87: original loads contact.pointA/pointB (6 values) onto the FPU stack before the featureA<=6 test and keeps B/A in regs in the cp transforms (ours sinks loads/spills locals; byte shift lowers the score); id compare has an extra movzx
// FLAGS: /O2 /Gy
// hkpBoxBoxCollisionDetection::tryToAddPoint-style: validate a feature contact point, transform it to world
// space, add it to the manifold and hand it to the contact manager.
typedef float hkReal;

struct hkBool {
    char value;
    hkBool(bool b) : value(b) {}
};
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal dot3(const hkVector4& b) const { return x * b.x + y * b.y + z * b.z; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void setMul4(hkReal s, const hkVector4& a) {
        x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w;
    }
};
struct hkTransform {
    hkVector4 col[3], t;
};
__forceinline void setTransformedPos(hkVector4& v, const hkTransform& m, const hkVector4& p) {
    hkReal a = p.x, b = p.y, c = p.z;
    v.x = m.col[0].x * a + m.col[1].x * b + m.col[2].x * c + m.t.x;
    v.y = m.col[0].y * a + m.col[1].y * b + m.col[2].y * c + m.t.y;
    v.z = m.col[0].z * a + m.col[1].z * b + m.col[2].z * c + m.t.z;
    v.w = 0.0f;
}
__forceinline void setRotatedDir(hkVector4& v, const hkTransform& m, const hkVector4& p) {
    v.x = m.col[0].x * p.x + m.col[1].x * p.y + m.col[2].x * p.z;
    v.y = m.col[0].y * p.x + m.col[1].y * p.y + m.col[2].y * p.z;
    v.z = m.col[0].z * p.x + m.col[1].z * p.y + m.col[2].z * p.z;
    v.w = 0.0f;
}

struct Contact {
    hkVector4 pointA, pointB, normal;
    hkReal sign, distance;
    int featureA, featureB;
};

struct hkpFeatureContactPoint {
    unsigned char m_featureIndexA;
    unsigned char m_featureIndexB;
    unsigned short m_contactPointId;
};

struct hkpCdBody;
struct hkpProcessCollisionInput;
struct hkpGskCache;

struct hkpProcessCdPoint {
    hkVector4 m_position;
    hkVector4 m_separatingNormal;   // w = distance
    int m_contactPointId;
};
struct hkpProcessCollisionOutput {
    hkpProcessCdPoint* m_firstFreeContactPoint;
    int pad[3];
    hkpProcessCdPoint m_contactPoints[8];
};
struct hkpContactMgr {
    virtual void v0();
    virtual void v1();
    virtual unsigned short addContactPoint(const hkpCdBody* a, const hkpCdBody* b, const hkpProcessCollisionInput* in,
                                           hkpProcessCollisionOutput* out, const hkpGskCache* cache, hkpProcessCdPoint* cp);
};

struct hkpBoxBoxManifold {
    hkpFeatureContactPoint m_contactPoints[8];
    unsigned char m_faceVertexFeatureCount;
    unsigned char m_numPoints;
    hkBool findInManifold(const hkpFeatureContactPoint& fcp) const;                 // 0xa94ca0
    int addPoint(const hkpCdBody* a, const hkpCdBody* b, hkpFeatureContactPoint& fcp); // 0xa94d10
    void removePoint(int i);                                                        // 0xa94d60
};

struct hkpBoxBoxCollisionDetection {
    const hkpCdBody* m_bodyA;
    const hkpCdBody* m_bodyB;
    const hkpProcessCollisionInput* m_env;
    hkpContactMgr* m_contactMgr;
    hkpProcessCollisionOutput* m_result;
    const hkTransform* m_wTa;
    const hkTransform* m_wTb;
    int pad1c;
    hkTransform m_aTb;
    char pad60[0x50];
    hkReal m_tolerance;     // +0xb0

    hkBool calcContact(Contact& c) const;        // 0xafdda0
    void tryToAddPoint(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint& fcp, hkReal distanceToBeat) const;
};

// FUNCTION: 00afe240
void hkpBoxBoxCollisionDetection::tryToAddPoint(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint& fcp, hkReal distanceToBeat) const
{
    if (manifold.findInManifold(fcp).value)
        return;

    Contact contact;
    contact.featureA = fcp.m_featureIndexA;
    contact.featureB = fcp.m_featureIndexB;
    if (!calcContact(contact).value)
        return;

    if (!(contact.distance >= distanceToBeat * 0.999))
        return;

    if (fcp.m_featureIndexA <= 6) {
        hkVector4 pos;
        if (fcp.m_featureIndexA <= 2)
            setTransformedPos(pos, *m_wTb, contact.pointB);
        else
            setTransformedPos(pos, *m_wTa, contact.pointA);
        for (int i = 0; i < manifold.m_numPoints; i++) {
            if (manifold.m_contactPoints[i].m_featureIndexA <= 6) {
                hkVector4 diff;
                diff.setSub4(pos, m_result->m_contactPoints[i].m_position);
                hkReal lenSq = diff.lengthSquared3();
                hkReal tol = m_tolerance * m_tolerance + 1.192092896e-07;
                if (lenSq <= tol)
                    return;
            }
        }
    }

    if (manifold.m_numPoints >= 8)
        return;

    int idx = manifold.addPoint(m_bodyA, m_bodyB, fcp);
    if (idx < 0)
        return;

    hkpProcessCdPoint* cp = m_result->m_firstFreeContactPoint;
    if (contact.featureA <= 2) {
        cp->m_contactPointId = fcp.m_contactPointId;
        setTransformedPos(cp->m_position, *m_wTb, contact.pointB);
        hkReal s = -contact.sign;
        cp->m_separatingNormal.setMul4(s, m_wTa->col[fcp.m_featureIndexA]);
    } else if (contact.featureA <= 6) {
        cp->m_contactPointId = fcp.m_contactPointId;
        setTransformedPos(cp->m_position, *m_wTa, contact.pointA);
        hkReal s = -contact.sign;
        cp->m_separatingNormal.setMul4(s, m_wTb->col[fcp.m_featureIndexA - 4]);
    } else {
        cp->m_contactPointId = fcp.m_contactPointId;
        setTransformedPos(cp->m_position, *m_wTa, contact.pointA);
        setRotatedDir(cp->m_separatingNormal, *m_wTa, contact.normal);
    }
    cp->m_separatingNormal.w = contact.distance;

    if (manifold.m_numPoints > 1) {
        const hkVector4& prev = (m_result->m_firstFreeContactPoint - 1)->m_separatingNormal;
        hkReal d = cp->m_separatingNormal.dot3(prev);
        if (d <= 0.0f) {
            manifold.removePoint(idx);
            return;
        }
    }

    unsigned short id = m_contactMgr->addContactPoint(m_bodyA, m_bodyB, m_env, m_result, 0, cp);
    manifold.m_contactPoints[idx].m_contactPointId = id;
    if (id == (unsigned short)0xffff) {
        manifold.removePoint(idx);
        return;
    }
    m_result->m_firstFreeContactPoint++;
    fcp.m_contactPointId = manifold.m_contactPoints[idx].m_contactPointId;
    cp->m_contactPointId = manifold.m_contactPoints[idx].m_contactPointId;
    if (fcp.m_featureIndexA <= 6)
        manifold.m_faceVertexFeatureCount++;
}
