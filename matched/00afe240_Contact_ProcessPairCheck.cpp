// STATUS: 47.0% identical apart from operand order and one stack slot up to the output point (first 193 of 467 instructions); left: x87 stack use in the three transforms of the output position (1236 against 1264 bytes)
// FLAGS: /O2 /Gy
// DOES: [Physics] Adds a new contact point between two boxes, unless it is already known, too close to another one, or its distance is below the given limit.
// NOTE: Havok box-box collision detection (class of 00afcd60, 00afe920, 00aff990); names are ours.
// NOTE: no-code knobs: the pointer reads in setMul4X/Y, the double locals, J_ and the numbered copies of the transforms only steer the x87 order.
typedef float hkReal;
typedef unsigned int hkUint32;
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkBool {
    char m_bool;
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) : m_bool(b) {}
    __forceinline operator bool() const { return m_bool != 0; }
};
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
    __forceinline hkReal lengthSquared3_0() const { const double a = x, b = y, c = z; return (hkReal)(a * a + b * b + c * c); }
    __forceinline void setTransformedPos_2(const hkTransform& t, const hkVector4& v);
    __forceinline void setMul4X_0(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const hkReal s = *ps; x = s * J_(&v)->x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setTransformedPos_3(const hkTransform& t, const hkVector4& v);
    __forceinline void setMul4Y_0(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const hkReal s = *ps; x = s * J_(&v)->x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setTransformedPos_4(const hkTransform& t, const hkVector4& v);
    __forceinline void setRotatedDir_0(const hkRotation& t, const hkVector4& v);
    __forceinline hkReal dot3Z_0(const hkVector4& a) const { return J_(this)->x * a.x + y * a.y + z * a.z; }
    __forceinline void setPosV_0(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setPosV_1(const hkTransform& t, double v0, double v1, double v2);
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
__forceinline void hkVector4::setTransformedPos_2(const hkTransform& t, const hkVector4& v) {
    const double v0 = v(0); const double v1 = v(1); const double v2 = v(2);
    x = J_(&t)->m_rotation.m_col0.x*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    y = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    z = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    w = 0;
}
__forceinline void hkVector4::setTransformedPos_3(const hkTransform& t, const hkVector4& v) {
    const double v0 = v(0); const double v1 = v(1); const double v2 = v(2);
    x = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    y = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    z = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    w = 0;
}
__forceinline void hkVector4::setTransformedPos_4(const hkTransform& t, const hkVector4& v) {
    const double v0 = v(0); const double v1 = v(1); const double v2 = v(2);
    x = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    y = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    z = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    w = 0;
}
__forceinline void hkVector4::setRotatedDir_0(const hkRotation& t, const hkVector4& v) {
    const double v0 = v(0); const double v1 = v(1); const double v2 = v(2);
    x = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2;
    y = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2;
    z = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2;
    w = 0;
}
__forceinline void hkVector4::setPosV_0(const hkTransform& t, double v0, double v1, double v2) {
    x = t(0,1)*J_(v1) + v0*t(0,0) + t(0,2)*v2 + t(0,3);
    { double p = t(1,1)*v1; p += v0*t(1,0); p += t(1,2)*v2; p += t(1,3); y = p; }
    { double p = t(2,1)*v1; p += v0*t(2,0); p += t(2,2)*v2; p += t(2,3); z = p; }
    w = 0;
}
__forceinline void hkVector4::setPosV_1(const hkTransform& t, double v0, double v1, double v2) {
    { const double p = t(0,1)*v1; const double q = v0*t(0,0); const double o = t(0,2)*v2; x = p + q + o + t(0,3); }
    { double p = t(1,1)*v1; p += v0*t(1,0); p += t(1,2)*v2; p += t(1,3); y = p; }
    { double p = t(2,1)*v1; p += v0*t(2,0); p += t(2,2)*v2; p += t(2,3); z = p; }
    w = 0;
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
    hkBool findInManifold(const hkpFeatureContactPoint& fcp) const;                    // 0xa94ca0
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
    hkBool calcContact(Contact& contact) const;                                        // 0xafdda0
    void addPointIfNew(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint& fcp, hkReal distanceToBeat);
};
extern const hkReal g_unusedReal;
// FUNCTION: 00afe240
void hkpBoxBoxCollisionDetection::addPointIfNew(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint& fcp, hkReal distanceToBeat)
{
    if (manifold.findInManifold(fcp)) return;
    Contact contact;
    contact.featureA = fcp.m_featureIdA;
    contact.featureB = fcp.m_featureIdB;
    if (!calcContact(contact)) return;
    if (!(contact.distance >= distanceToBeat * 0.999)) return;
    const double b2 = contact.pointB.z; const double b1 = contact.pointB.y; const double b0 = contact.pointB.x; const double a2 = contact.pointA.z; const double a1 = contact.pointA.y; const double a0 = contact.pointA.x;
    if (fcp.m_featureIdA <= 6)
    {
        hkVector4 pos;
        if (fcp.m_featureIdA <= 2)
            pos.setPosV_0(*m_wTb, b0, b1, b2);
        else
            pos.setPosV_1(*m_wTa, a0, a1, a2);
        for (int i = 0; i < manifold.getNumPoints(); i++)
        {
            if (manifold.m_contactPoints[i].m_featureIdA <= 6)
            {
                hkVector4 d; d.setSub4(pos, m_result->m_contactPoints[i].m_contact.m_position);
                const hkReal len = d.lengthSquared3_0(); const double tol = m_tolerance; const hkReal lim = (hkReal)(tol * tol + 1.1920928955078125e-7); if (len <= lim) return;
            }
        }
    }
    if (manifold.getNumPoints() >= 8) return;
    int index = manifold.addPoint(m_bodyA, m_bodyB, fcp);
    if (index < 0) return;
    hkpProcessCdPoint& point = *m_result->m_firstFreeContactPoint;
    if (contact.featureA <= 2)
    {
        const int f = fcp.m_featureIdA;
        point.m_contactPointId = fcp.m_contactPointId;
        point.m_contact.m_position.setTransformedPos_2(*m_wTb, contact.pointB);
        point.m_contact.m_separatingNormal.setMul4X_0(-contact.sign, m_wTa->getColumn(f));
        point.m_contact.setDistance(contact.distance);
    }
    else if (contact.featureA <= 6)
    {
        const int f = fcp.m_featureIdA - 4;
        point.m_contactPointId = fcp.m_contactPointId;
        point.m_contact.m_position.setTransformedPos_3(*m_wTa, contact.pointA);
        point.m_contact.m_separatingNormal.setMul4Y_0(-contact.sign, m_wTb->getColumn(f));
        point.m_contact.setDistance(contact.distance);
    }
    else
    {
        point.m_contactPointId = fcp.m_contactPointId;
        point.m_contact.m_position.setTransformedPos_4(*m_wTa, contact.pointA);
        point.m_contact.m_separatingNormal.setRotatedDir_0(m_wTa->getRotation(), contact.normal);
        point.m_contact.setDistance(contact.distance);
    }
    if (manifold.getNumPoints() > 1)
    {
        const hkpProcessCdPoint* prev = m_result->m_firstFreeContactPoint - 1;
        if (point.m_contact.m_separatingNormal.dot3Z_0(prev->m_contact.m_separatingNormal) <= 0.0f)
        {
            manifold.removePoint(index);
            return;
        }
    }
    manifold.m_contactPoints[index].m_contactPointId = addCP(m_contactMgr, m_bodyA, m_bodyB, m_input, *m_result, point);
    if (manifold.m_contactPoints[index].m_contactPointId == 0xffff)
    {
        manifold.removePoint(index);
        return;
    }
    m_result->m_firstFreeContactPoint++;
    fcp.m_contactPointId = manifold.m_contactPoints[index].m_contactPointId;
    point.m_contactPointId = manifold.m_contactPoints[index].m_contactPointId;
    if (fcp.m_featureIdA <= 6) manifold.m_faceVertexFeatureCount++;
    }
