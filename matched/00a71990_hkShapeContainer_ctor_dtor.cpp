// STATUS: 0.0% initial candidate
// FLAGS: /O2 /Gy
struct hkReferencedObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    virtual void vf00();
    hkReferencedObject() : m_referenceCount(1) {}
};
struct hkShape : hkReferencedObject {
    int m_userData;
    int m_type;
    hkShape(int type) : m_userData(0), m_type(type) {}
};
struct hkShapeContainer {
    virtual void vf00();
};
struct hkConvexPieceShape : hkShape, hkShapeContainer {
    float m_radius;
    hkConvexPieceShape(float radius);
};
// FUNCTION: 00a71990
hkConvexPieceShape::hkConvexPieceShape(float radius) : m_radius(radius), hkShape(0xf) {
}
