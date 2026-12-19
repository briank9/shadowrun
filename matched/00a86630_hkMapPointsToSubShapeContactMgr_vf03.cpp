// STATUS: MATCH
struct hkMapPointsToSubShapeContactMgr_Inner {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual int vf(int);
};

struct hkMapPointsToSubShapeContactMgr {
    char pad[0xc];
    hkMapPointsToSubShapeContactMgr_Inner* m_ptr;
    int vf03(int);
};

// FUNCTION: 00a86630
int hkMapPointsToSubShapeContactMgr::vf03(int a) { return m_ptr->vf(a); }
