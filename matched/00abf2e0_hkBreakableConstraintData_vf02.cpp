// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Calls virtual function 02 of the object at +0x18 of the object with the argument and returns the argument; virtual function 02 of hkBreakableConstraintData.
// NAME: hkBreakableConstraintData_CallVirtual_02
struct hkBool { unsigned char m_bool; };
struct Child {
    virtual void vf00();
    virtual void vf01();
    virtual hkBool vf02();
};
struct hkBreakableConstraintData {
    void* vftable;
    int m_pad[5];
    Child* m_child;
    hkBool vf02();
};
// FUNCTION: 00abf2e0
hkBool hkBreakableConstraintData::vf02() {
    return m_child->vf02();
}
