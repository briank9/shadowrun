// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Calls virtual function 04 of the object at +0x14 of the object; virtual function 04 of hkMoppBvTreeShape.
// NAME: hkMoppBvTreeShape_CallVirtual_04

struct hkChildShape {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
};

struct hkMoppBvTreeShape {
    unsigned char pad[0x14];
    hkChildShape* m_child;

    void vf04();
};

// FUNCTION: 00a61e00
void hkMoppBvTreeShape::vf04() {
    m_child->vf04();
}
