// STATUS: MATCH
// DOES: [Physics] Calls virtual function 0B of the object at +0x0c of the object and returns its result; virtual function 0B of hkTransformAgent and 2 more classes.
// NAME: CallVirtual_0B_00a88340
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
    virtual int vf(int);
};

struct hkTransformAgent {
    char pad[0xc];
    hkTransformAgent_Inner* m_ptr;
    int vf0B(int);
};

// FUNCTION: 00a88340
int hkTransformAgent::vf0B(int a) { return m_ptr->vf(a); }
