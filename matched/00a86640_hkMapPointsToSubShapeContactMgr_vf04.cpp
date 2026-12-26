// STATUS: MATCH
// DOES: [Physics] Calls virtual function 04 of the object at +0x0c of the object and returns its result; virtual function 04 of hkMapPointsToSubShapeContactMgr.
// NAME: hkMapPointsToSubShapeContactMgr_CallVirtual_04
struct hkMapPointsToSubShapeContactMgr_Inner {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual int vf(int);
};

struct hkMapPointsToSubShapeContactMgr {
    char pad[0xc];
    hkMapPointsToSubShapeContactMgr_Inner* m_ptr;
    int vf04(int);
};

// FUNCTION: 00a86640
int hkMapPointsToSubShapeContactMgr::vf04(int a) { return m_ptr->vf(a); }
