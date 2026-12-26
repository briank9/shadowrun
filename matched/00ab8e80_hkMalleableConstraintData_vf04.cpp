// STATUS: MATCH
// DOES: [Physics] Calls virtual function 04 of the object at +0x0c of the object and returns its result; virtual function 04 of hkMalleableConstraintData.
// NAME: hkMalleableConstraintData_CallVirtual_04
struct hkMalleableConstraintData_Inner {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual int vf(int);
};

struct hkMalleableConstraintData {
    char pad[0xc];
    hkMalleableConstraintData_Inner* m_ptr;
    int vf04(int);
};

// FUNCTION: 00ab8e80
int hkMalleableConstraintData::vf04(int a) { return m_ptr->vf(a); }
