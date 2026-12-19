// STATUS: MATCH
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
