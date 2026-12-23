// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Fills in a contact point in world space from the feature pair: face of the first box, face of the second box, or edge against edge.
// NOTE: Havok box-box collision detection (class of 00b01fa0, 00afe920); method and member names are ours.
// NOTE: the unused references emit no code; their number only sets the x87 load order.
typedef float hkReal;
typedef unsigned int hkUint32;
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
struct hkTransform; struct hkRotation;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setMul4(hkReal rs, const hkVector4& v) { const hkReal s = rs; x = v.x * s; y = v.y * s; z = v.z * s; w = v.w * s; }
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
    hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2;
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2;
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2;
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
struct hkpBoxBoxCollisionDetection {
    char pad00[0x14];
    const hkTransform* m_wTa;   // 0x14
    const hkTransform* m_wTb;   // 0x18
    char pad1c[4];
    hkTransform m_aTb;          // 0x20
    void getContact(hkpProcessCdPoint& out, const hkpFeatureContactPoint& fcp, const Contact& contact) const;
};
extern const hkReal g_unusedReal;
// FUNCTION: 00b02430
void hkpBoxBoxCollisionDetection::getContact(hkpProcessCdPoint& out, const hkpFeatureContactPoint& fcp, const Contact& contact) const
{
    const hkReal& zu0 = g_unusedReal; const hkReal& zu1 = g_unusedReal; const hkReal& zu2 = g_unusedReal; const hkReal& zu3 = g_unusedReal; const hkReal& zu4 = g_unusedReal; const hkReal& zu5 = g_unusedReal; const hkReal& zu6 = g_unusedReal; const hkReal& zu7 = g_unusedReal; const hkReal& zu8 = g_unusedReal; const hkReal& zu9 = g_unusedReal; const hkReal& zu10 = g_unusedReal; const hkReal& zu11 = g_unusedReal; const hkReal& zu12 = g_unusedReal; const hkReal& zu13 = g_unusedReal; const hkReal& zu14 = g_unusedReal; const hkReal& zu15 = g_unusedReal; const hkReal& zu16 = g_unusedReal; const hkReal& zu17 = g_unusedReal; const hkReal& zu18 = g_unusedReal;
    if (contact.featureA <= 2)
    {
        const int f = fcp.m_featureIdA;
        out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setTransformedPos(*m_wTb, contact.pointB);
        out.m_contact.m_separatingNormal.setMul4(-contact.sign, m_wTa->getColumn(f));
        out.m_contact.setDistance(contact.distance);
    }
    else if (contact.featureA <= 6)
    {
        const int f = fcp.m_featureIdA - 4;
        out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setTransformedPos(*m_wTa, contact.pointA);
        out.m_contact.m_separatingNormal.setMul4(-contact.sign, m_wTb->getColumn(f));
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
