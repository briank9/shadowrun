// FUNCTION: 00a52b50
// FLAGS: /O2 /Gy /EHsc /MD

struct hkVector4 {
    float x, y, z, w;
};

struct hkReferencedObject {
    virtual void vf00();
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
};

struct hkShape : public hkReferencedObject {
    int m_type;
    int m_userData;
    hkShape(int t) : m_type(t), m_userData(7) {}
};

struct hkConvexShape : public hkShape {
    float m_radius;
    int pad_14[3];
    hkConvexShape(int t, float r) : hkShape(t), m_radius(r) {}
};

struct hkCapsuleShape : public hkConvexShape {
    hkVector4 m_vertexA;
    hkVector4 m_vertexB;

    hkCapsuleShape(const hkVector4& a, const hkVector4& b, float radius);
};

hkCapsuleShape::hkCapsuleShape(const hkVector4& a, const hkVector4& b, float radius)
    : hkConvexShape(0, radius)
{
    m_vertexA.x = a.x;
    m_vertexA.y = a.y;
    m_vertexA.z = a.z;
    m_vertexA.w = a.w;
    m_vertexB.x = b.x;
    m_vertexB.y = b.y;
    m_vertexB.z = b.z;
    m_vertexB.w = b.w;
    m_vertexA.w = radius;
    m_vertexB.w = radius;
}
