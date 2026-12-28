// STATUS: MATCH
// FUNCTION: 00a6c590
// COMPILER: 1400
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a box shape (type 6) from its half size and radius; keeps the smallest half size as the fourth part.

struct Vec4 {
    float x, y, z, w;
};

template <typename T>
inline T hkMin2(const T& a, const T& b) {
    return a < b ? a : b;
}

class hkConvexShape {
public:
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    unsigned int m_userData;
    int m_type;
    float m_radius;

    virtual void vf0();
    __forceinline hkConvexShape(int type, float radius)
        : m_referenceCount(1), m_userData(0), m_type(type), m_radius(radius) {}
};

class hkBoxShape : public hkConvexShape {
public:
    unsigned char pad14[0xc];
    Vec4 m_halfExtents;

    virtual void vf0();
    hkBoxShape(const Vec4& halfExtents, float radius);
};

hkBoxShape::hkBoxShape(const Vec4& halfExtents, float radius)
    : hkConvexShape(6, radius)
{
    m_halfExtents = halfExtents;
    float m = hkMin2(m_halfExtents.x, m_halfExtents.y);
    m_halfExtents.w = m;
    m_halfExtents.w = hkMin2(m_halfExtents.z, m);
}
