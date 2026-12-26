// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Calls virtual function 06 of the object at +0x10 of the object with the first argument, the second argument and the third argument; virtual function 06 of hkBvShape.
// NAME: hkBvShape_CallVirtual_06
struct Child {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06(void* a, float b, void* c);
};
struct hkBvShape {
    void* vftable;
    int m_pad[3];
    Child* m_child;
    void vf06(void* a, float b, void* c);
};
// FUNCTION: 00a6bd00
void hkBvShape::vf06(void* a, float b, void* c) {
    m_child->vf06(a, b, c);
}
