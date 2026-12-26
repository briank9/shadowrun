// STATUS: pending
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Constructor of a sphere shape (type 3) with a radius.
// NAME: hkSphereShape_ctor
// FUNCTION: 00a51db0
extern void* hkSphereShape_vftable;
struct hkSphereShape {
    void* vptr;
    short m_04;
    short m_06;
    int m_08;
    int m_0c;
    float m_10;
    hkSphereShape* ctor(float r);
};
hkSphereShape* hkSphereShape::ctor(float r) {
    m_10 = r;
    m_06 = 1;
    m_08 = 0;
    m_0c = 3;
    vptr = &hkSphereShape_vftable;
    return this;
}
