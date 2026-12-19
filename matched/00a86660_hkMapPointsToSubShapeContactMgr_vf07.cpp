// STATUS: MATCH
struct hkMapPointsToSubShapeContactMgr_Inner {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual int vf(int);
};

struct hkMapPointsToSubShapeContactMgr {
    char pad[0xc];
    hkMapPointsToSubShapeContactMgr_Inner* m_ptr;
    int vf07(int);
};

// FUNCTION: 00a86660
int hkMapPointsToSubShapeContactMgr::vf07(int a) { return m_ptr->vf(a); }
