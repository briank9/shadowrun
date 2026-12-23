// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tries to add a new contact point between two boxes: skips near duplicates, fills in the point and registers it.
// NOTE: Havok box-box collision detection (class of 00b01fa0, 00afe920); method and member names are ours.
// NOTE: J_, single pointer reads and one setMul4 copy per call site emit no code; they only set the x87 operand order.
typedef float hkReal;
typedef unsigned int hkUint32;
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkTransform; struct hkRotation;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal lengthSquared3() const { const double a = y, b = x, c = z; return (hkReal)(a * a + b * b + c * c); }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4X(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const hkReal s = *ps; x = s * J_(&v)->x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setMul4Y(hkReal rs, const hkVector4& v) { const hkReal s = rs; x = s * v.x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline hkReal dot3Z(const hkVector4& a) const { return J_(this)->x * a.x + y * a.y + z * a.z; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setTransformedPos(const hkTransform& t, const hkVector4& v);
    __forceinline void setRotatedDir(const hkRotation& t, const hkVector4& v);
};
struct hkRotation {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct hkTransform {
    hkRotation m_rotation; hkVector4 m_translation;
    __forceinline const hkRotation& getRotation() const { return m_rotation; }
    __forceinline const hkVector4& getColumn(int i) const { return m_rotation.getColumn(i); }
    __forceinline const hkReal& operator()(int r, int c) const { return (&m_rotation.m_col0)[c](r); }
};
__forceinline void hkVector4::setTransformedPos(const hkTransform& t, const hkVector4& v) {
    hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setRotatedDir(const hkRotation& t, const hkVector4& v) {
    const hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = J_(v(2));
    hkVector4& d = *this;
    x = v0*J_(&t)->m_col0.x + J_(v1)*t(0,1) + t(0,2)*v2;
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2;
    z = J_(&t)->m_col0.z*v0 + t(2,1)*v1 + t(2,2)*v2;
    d(3) = 0;
}
struct Contact {
    hkVector4 pointA, pointB, normal;
    hkReal sign, distance;
    int featureA, featureB;
};
struct hkpFeatureContactPoint { hkUint8 m_featureIdA, m_featureIdB; hkUint16 m_contactPointId; };
struct hkContactPoint { hkVector4 m_position, m_separatingNormal; __forceinline void setDistance(hkReal d) { m_separatingNormal(3) = d; } };
struct hkpProcessCdPoint { hkContactPoint m_contact; hkUint32 m_contactPointId; };
struct hkpProcessCollisionOutput { hkpProcessCdPoint* m_firstFreeContactPoint; char pad04[12]; hkpProcessCdPoint m_contactPoints[256]; };
struct hkpBoxBoxManifold {
    hkpFeatureContactPoint m_contactPoints[8];
    hkUint8 m_faceVertexFeatureCount;   // 0x20
    hkUint8 m_numPoints;                // 0x21
    int addPoint(const void* bodyA, const void* bodyB, hkpFeatureContactPoint& fcp);   // 0xa94d10
    void removePoint(int index);        // 0xa94d60
    __forceinline int getNumPoints() const { return m_numPoints; }
};
struct hkpContactMgr {
    virtual void f0(); virtual void f1();
    virtual hkUint16 addContactPoint(const void* a, const void* b, const void* input, hkpProcessCollisionOutput& output, const void* toi, hkpProcessCdPoint& point);
};
__forceinline hkUint16 addCP(hkpContactMgr* m, const void* a, const void* b, const void* i, hkpProcessCollisionOutput& o, hkpProcessCdPoint& p) { return m->addContactPoint(a, b, i, o, 0, p); }
struct hkpBoxBoxCollisionDetection {
    const void* m_bodyA; const void* m_bodyB; const void* m_input; hkpContactMgr* m_contactMgr;
    hkpProcessCollisionOutput* m_result;   // 0x10
    const hkTransform* m_wTa;   // 0x14
    const hkTransform* m_wTb;   // 0x18
    char pad1c[4];
    hkTransform m_aTb;          // 0x20
    char pad50[0x50];
    hkReal m_tolerance;         // 0xb0
    __forceinline void getContact(hkpProcessCdPoint& out, const hkpFeatureContactPoint& fcp, const Contact& contact) const
    {
    if (contact.featureA <= 2)
    {
        const int f = fcp.m_featureIdA;
        out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setTransformedPos(*m_wTb, contact.pointB);
        out.m_contact.m_separatingNormal.setMul4X(-contact.sign, m_wTa->getColumn(f));
        out.m_contact.setDistance(contact.distance);
    }
    else if (contact.featureA <= 6)
    {
        const int f = fcp.m_featureIdA - 4;
        out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setTransformedPos(*m_wTa, contact.pointA);
        out.m_contact.m_separatingNormal.setMul4Y(-contact.sign, m_wTb->getColumn(f));
        out.m_contact.setDistance(contact.distance);
    }
    else
    {
        out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setTransformedPos(*m_wTa, contact.pointA);
        out.m_contact.m_separatingNormal.setRotatedDir(m_wTa->getRotation(), contact.normal);
        out.m_contact.setDistance(contact.distance);
    }
    }
    int tryToAddPoint(hkpBoxBoxManifold& manifold, const Contact& contact, hkpFeatureContactPoint& fcp);
};
extern const hkReal g_unusedReal;
// FUNCTION: 00b026b0
int hkpBoxBoxCollisionDetection::tryToAddPoint(hkpBoxBoxManifold& manifold, const Contact& contact, hkpFeatureContactPoint& fcp)
{
    
    if (fcp.m_featureIdA <= 6)
    {
        hkVector4 pos;
        if (fcp.m_featureIdA <= 2)
            pos.setTransformedPos(*m_wTb, contact.pointB);
        else
            pos.setTransformedPos(*m_wTa, contact.pointA);
        for (int i = 0; i < manifold.getNumPoints(); i++)
        {
            if (manifold.m_contactPoints[i].m_featureIdA <= 6)
            {
                hkVector4 d; d.setSub4(pos, m_result->m_contactPoints[i].m_contact.m_position);
                const hkReal len = d.lengthSquared3(); const double tol = m_tolerance; const hkReal lim = (hkReal)(tol * tol + 1.1920928955078125e-7); if (len <= lim) return 1;
            }
        }
    }
    if (manifold.getNumPoints() >= 8) return 1;
    int index = manifold.addPoint(m_bodyA, m_bodyB, fcp);
    if (index < 0) return 0;
    hkpProcessCdPoint& point = *m_result->m_firstFreeContactPoint;
    getContact(point, fcp, contact);
    if (manifold.getNumPoints() > 1)
    {
        const hkpProcessCdPoint* prev = m_result->m_firstFreeContactPoint - 1;
        if (point.m_contact.m_separatingNormal.dot3Z(prev->m_contact.m_separatingNormal) <= 0.0f)
        {
            manifold.removePoint(index);
            return 1;
        }
    }
    manifold.m_contactPoints[index].m_contactPointId = addCP(m_contactMgr, m_bodyA, m_bodyB, m_input, *m_result, point);
    if (manifold.m_contactPoints[index].m_contactPointId == 0xffff)
    {
        manifold.removePoint(index);
        return 0;
    }
    m_result->m_firstFreeContactPoint++;
    fcp.m_contactPointId = manifold.m_contactPoints[index].m_contactPointId;
    point.m_contactPointId = manifold.m_contactPoints[index].m_contactPointId;
    if (fcp.m_featureIdA <= 6) manifold.m_faceVertexFeatureCount++;
    return 0;
}
