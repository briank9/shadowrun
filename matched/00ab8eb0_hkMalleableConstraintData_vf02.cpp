// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Calls virtual function 02 of the object at +0x0c of the object with the argument and returns the argument; virtual function 02 of hkMalleableConstraintData.
// NAME: hkMalleableConstraintData_CallVirtual_02
struct hkBool { unsigned char m_bool; };
struct Child {
    virtual void vf00();
    virtual void vf01();
    virtual hkBool vf02();
};
struct hkMalleableConstraintData {
    void* vftable;
    int m_pad[2];
    Child* m_child;
    hkBool vf02();
};
// FUNCTION: 00ab8eb0
hkBool hkMalleableConstraintData::vf02() {
    return m_child->vf02();
}
