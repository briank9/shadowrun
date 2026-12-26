// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Returns the number of spheres of the child shape.
// NAME: hkConvexTranslateShape_getNumCollisionSpheres

struct hkChildShape {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
};

struct hkConvexTranslateShape {
    unsigned char pad[0x18];
    hkChildShape* m_child;

    void vf08();
};

// FUNCTION: 00a68a70
void hkConvexTranslateShape::vf08() {
    m_child->vf08();
}
