// STATUS: MATCH
// DOES: [Physics] Calls virtual function 03 of the object at +0x0c of the object and returns its result; virtual function 03 of hkMapPointsToSubShapeContactMgr.
// NAME: hkMapPointsToSubShapeContactMgr_CallVirtual_03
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
