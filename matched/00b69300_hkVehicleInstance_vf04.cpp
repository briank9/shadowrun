// STATUS: MATCH
struct hkMalleableConstraintData_Inner {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual int vf(int);
};

struct hkVehicleInstance {
    char pad[0x3c];
    hkMalleableConstraintData_Inner* m_ptr;
    int vf04(int);
};

// FUNCTION: 00b69300
int hkVehicleInstance::vf04(int a) { return m_ptr->vf(a); }
