// STATUS: MATCH (forwarding virtual call with stack arg -> jmp edx)
// DOES: [Physics] Calls virtual function 03 of the object at +0x18 of the object at +0x14 of the object; virtual function 03 of hkTriSampledHeightFieldBvTreeShape.
// NAME: hkTriSampledHeightFieldBvTreeShape_CallVirtual_03
// FUNCTION: 00a561b0
struct hkChild_00a561b0 {
    virtual void vf00(); virtual void vf01(); virtual void vf02();
    virtual void vf03(int a) const;
};
struct hkWrap_00a561b0 {
    unsigned char m_pad[0x18];
    hkChild_00a561b0* m_child;
};
struct hkTriSampledHeightFieldBvTreeShape {
    virtual void vf03(int a) const;
    unsigned char m_pad[0x10];
    hkWrap_00a561b0* m_ptr;
};
void hkTriSampledHeightFieldBvTreeShape::vf03(int a) const {
    m_ptr->m_child->vf03(a);
}
