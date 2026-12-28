// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Constructor of a hkConvexTranslateShape: another convex shape, moved by a vector.
// NAME: hkConvexTranslateShape_ctor
struct hkReferencedObject {
    virtual ~hkReferencedObject() throw() {}
    void addReference() {
        if (m_memSizeAndFlags != 0) ++m_referenceCount;
    }
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
};
struct hkShape : hkReferencedObject {
    int m_8;
    int m_c;
    float m_radius;
    hkShape(float r, int c) : m_8(0), m_c(c), m_radius(r) {}
};
struct __declspec(novtable) hkShapeContainer {
    virtual ~hkShapeContainer() {}
};
struct Vec4 {
    float x, y, z, w;
    __forceinline Vec4& operator=(const Vec4& o) {
        x = o.x; y = o.y; z = o.z; w = o.w;
        return *this;
    }
};
struct hkConvexTranslateShape : hkShape, hkShapeContainer {
    hkShape* m_child;
    int m_1c;
    Vec4 m_translation;
    hkConvexTranslateShape(hkShape* child, const Vec4& t);
};

// FUNCTION: 00a68ee0
hkConvexTranslateShape::hkConvexTranslateShape(hkShape* child, const Vec4& t)
    : hkShape(child->m_radius, 0xc)
{
    m_child = child;
    child->addReference();
    m_translation = t;
    m_translation.w = 0;
    *(volatile int*)&m_1c = 0;
}
