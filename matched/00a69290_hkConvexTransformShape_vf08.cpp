// STATUS: MATCH
// DOES: [Physics] Calls virtual function 08 of the object at +0x18 of the object; virtual function 08 of hkConvexTransformShape.
// NAME: hkConvexTransformShape_CallVirtual_08
struct hkConvexTransformShape_Inner {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual void pad7();
    virtual void vf();
};

struct hkConvexTransformShape {
    char pad[0x18];
    hkConvexTransformShape_Inner* m_ptr;
    void vf08();
};

// FUNCTION: 00a69290
void hkConvexTransformShape::vf08() { m_ptr->vf(); }
