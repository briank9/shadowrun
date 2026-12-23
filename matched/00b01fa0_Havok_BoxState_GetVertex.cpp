// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out where a corner of the second box lies in both boxes' own space, for an existing contact point.
// NOTE: Havok box-box collision detection (class of 00afe920, 00aff990); method and member names are ours.
// NOTE: setMul4 reads its second argument through a pointer; that keeps the x product in the original operand order.
typedef float hkReal;
typedef unsigned int hkUint32;
typedef unsigned char hkUint8;
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { const hkVector4* p = &b; x = a.x * p->x; y = a.y * p->y; z = a.z * p->z; w = a.w * p->w; }
    __forceinline void setTransformedPos(const hkTransform& t, const hkVector4& v);
};
struct hkTransform {
    hkVector4 m_col[3], m_translation;
    __forceinline const hkReal& operator()(int r, int c) const { return m_col[c](r); }
};
__forceinline void hkVector4::setTransformedPos(const hkTransform& t, const hkVector4& v) {
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
struct Contact {
    hkVector4 pointA, pointB, normal;
    hkReal sign, distance;
    int featureA, featureB;
};
struct hkpFeatureContactPoint { hkUint8 m_featureIdA, m_featureIdB; unsigned short m_contactPointId; };
extern const hkVector4 g_cornerSigns[8]; // 0xfea630
struct hkpBoxBoxCollisionDetection {
    char pad00[0x20];
    hkTransform m_aTb;          // 0x20
    hkVector4 m_radiusA;        // 0x60
    hkVector4 m_radiusB;        // 0x70
    void getVertexOfB(Contact& contact, const hkpFeatureContactPoint& fcp) const;
};

// FUNCTION: 00b01fa0
void hkpBoxBoxCollisionDetection::getVertexOfB(Contact& contact, const hkpFeatureContactPoint& fcp) const
{
    contact.featureA = fcp.m_featureIdA;
    hkReal sign = 1.0f;
    *(hkUint32*)&sign |= (fcp.m_featureIdB & ~7) << 28;
    contact.sign = sign;
    contact.pointB.setMul4(*(const hkVector4*)((const char*)g_cornerSigns + ((fcp.m_featureIdB >> 1) & 0x70)), m_radiusB);
    contact.pointA.setTransformedPos(m_aTb, contact.pointB);
}
