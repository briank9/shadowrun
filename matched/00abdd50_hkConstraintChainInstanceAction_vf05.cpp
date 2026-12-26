// STATUS: MATCH
// DOES: [Physics] Calls virtual function 03 of the object at +0x18 of the object and returns its result; virtual function 05 of hkConstraintChainInstanceAction.
// NAME: hkConstraintChainInstanceAction_CallVirtual_03
struct hkConstraintChainInstanceAction_Inner {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual int vf(int);
};

struct hkConstraintChainInstanceAction {
    char pad[0x18];
    hkConstraintChainInstanceAction_Inner* m_ptr;
    int vf05(int);
};

// FUNCTION: 00abdd50
int hkConstraintChainInstanceAction::vf05(int a) { return m_ptr->vf(a); }
