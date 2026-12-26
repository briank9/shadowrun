// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Calls virtual function 02 of the object at +0x08 of the object with the argument and returns the argument.
// NAME: Havok_CallVirtual_02_00a50cb0
struct hkBool { unsigned char m_bool; };
struct Child {
    virtual void vf00();
    virtual void vf01();
    virtual hkBool vf02();
};
struct hk_00a50cb0 {
    void* vftable;
    int m_pad;
    Child* m_child;
    hkBool vf02();
};
// FUNCTION: 00a50cb0
hkBool hk_00a50cb0::vf02() {
    return m_child->vf02();
}
