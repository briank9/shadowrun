// STATUS: MATCH (forwarding virtual call with stack arg -> jmp edx)
// DOES: [Physics] Calls virtual function 0A of the object at +0x00 of the object at +0x44 of the object; virtual function 0A of hkConvexListShape.
// NAME: hkConvexListShape_CallVirtual_0A
// FUNCTION: 00a6a980
struct hkChild_00a6a980 {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03(); virtual void vf04();
    virtual void vf05(); virtual void vf06(); virtual void vf07(); virtual void vf08(); virtual void vf09();
    virtual void vf0A(int a) const;
};
struct hkWrap_00a6a980 {
    hkChild_00a6a980* m_child;
};
struct hkConvexListShape {
    virtual void vf0A(int a) const;
    unsigned char m_pad[0x40];
    hkWrap_00a6a980* m_ptr;
};
void hkConvexListShape::vf0A(int a) const {
    m_ptr->m_child->vf0A(a);
}
