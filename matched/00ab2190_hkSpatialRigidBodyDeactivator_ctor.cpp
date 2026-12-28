// STATUS: MATCH
// FUNCTION: 00ab2190
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Constructor of the object that lets a body sleep when it hardly moves in space, with its usual limits.
// NAME: hkSpatialRigidBodyDeactivator_ctor

struct hkVec4 {
    float x, y, z, w;
};

struct hkReferencedObject {
    virtual void vf00();
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
};

struct hkSpatialRigidBodyDeactivator : public hkReferencedObject {
    int pad_8[2];
    hkVec4 m_a;
    hkVec4 m_b;
    hkVec4 m_c;
    hkVec4 m_d;
    float m_f50;
    float m_f54;
    float m_f58;
    float m_f5c;
    float m_f60;

    hkSpatialRigidBodyDeactivator();
};

hkSpatialRigidBodyDeactivator::hkSpatialRigidBodyDeactivator()
    : m_f50(-1.0f)
{
    m_f54 = 0.01f;
    m_f58 = 0.005f;
    m_f5c = 0.1f;
    m_f60 = 0.2f;
    const float big = 3.40282e+38f;
    m_a.w = m_a.z = m_a.y = m_a.x = big;
    m_c.w = m_c.z = m_c.y = m_c.x = big;
    m_b.z = m_b.y = m_b.x = 0.0f;
    m_b.w = 1.0f;
    m_d.w = 1.0f;
    m_d.z = m_d.y = m_d.x = 0.0f;
}
