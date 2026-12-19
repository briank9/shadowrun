// STATUS: MATCH
struct hkMapPointsToSubShapeContactMgr_Inner {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual int vf(int);
};

struct hkMapPointsToSubShapeContactMgr {
    char pad[0xc];
    hkMapPointsToSubShapeContactMgr_Inner* m_ptr;
    int vf05(int);
};

// FUNCTION: 00a86650
int hkMapPointsToSubShapeContactMgr::vf05(int a) { return m_ptr->vf(a); }
