// STATUS: MATCH
// DOES: [Physics] Calls virtual function 0B of the part at +0x14 of the object; virtual function 0D of hkSimpleConstraintContactMgr.
// NAME: hkSimpleConstraintContactMgr_CallVirtual_0B
// Forwards its stack argument to the embedded member's virtual slot 0xb (tail jmp; with a
// stack argument cl keeps the slot in eax, the no-argument form uses edx).
struct Embedded {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void va(); virtual void vb(void* a);
};
struct hkSimpleConstraintContactMgr {
    int pad0[5];
    Embedded m_14;
    void vf0D(void* a);
};
// FUNCTION: 00acb060
void hkSimpleConstraintContactMgr::vf0D(void* a) { m_14.vb(a); }
