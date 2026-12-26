// STATUS: MATCH
// DOES: [Physics] Passes a call on to the agent of the child shape. Probably: the call that creates agents kept for later.
// NAME: hkTransformAgent_vf0C_forward
struct hkTransformAgent_Inner {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual void pad7();
    virtual void pad8();
    virtual void pad9();
    virtual void pad10();
    virtual void pad11();
    virtual int vf(int);
};

struct hkTransformAgent {
    char pad[0xc];
    hkTransformAgent_Inner* m_ptr;
    int vf0C(int);
};

// FUNCTION: 00a88350
int hkTransformAgent::vf0C(int a) { return m_ptr->vf(a); }
