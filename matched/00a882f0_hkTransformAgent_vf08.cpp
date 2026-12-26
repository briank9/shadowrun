// STATUS: MATCH
// DOES: [Physics] Calls virtual function 08 of the object at +0x0c of the object and returns its result; virtual function 08 of hkTransformAgent and 2 more classes.
// NAME: CallVirtual_08_00a882f0
struct hkTransformAgent_Inner {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual void pad7();
    virtual int vf(int);
};

struct hkTransformAgent {
    char pad[0xc];
    hkTransformAgent_Inner* m_ptr;
    int vf08(int);
};

// FUNCTION: 00a882f0
int hkTransformAgent::vf08(int a) { return m_ptr->vf(a); }
