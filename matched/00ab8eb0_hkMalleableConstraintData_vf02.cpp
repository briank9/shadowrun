// STATUS: MATCH
// FLAGS: /O2 /Gy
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
