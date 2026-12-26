// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Calls virtual function 04 of the object at +0x14 of the object; virtual function 04 of hkTriSampledHeightFieldBvTreeShape.
// NAME: hkTriSampledHeightFieldBvTreeShape_CallVirtual_04

struct hkChildShape {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
};

struct hkTriSampledHeightFieldBvTreeShape {
    unsigned char pad[0x14];
    hkChildShape* m_child;

    void vf04();
};

// FUNCTION: 00a56ea0
void hkTriSampledHeightFieldBvTreeShape::vf04() {
    m_child->vf04();
}
