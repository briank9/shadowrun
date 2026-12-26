// STATUS: MATCH
// DOES: [Physics] Calls virtual function 08 of the object at +0x0c of the object; virtual function 08 of hkMapPointsToSubShapeContactMgr.
// NAME: hkMapPointsToSubShapeContactMgr_CallVirtual_08
struct hkMapPointsToSubShapeContactMgr_Inner {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual void pad7();
    virtual void vf();
};

struct hkMapPointsToSubShapeContactMgr {
    char pad[0xc];
    hkMapPointsToSubShapeContactMgr_Inner* m_ptr;
    void vf08();
};

// FUNCTION: 00a865a0
void hkMapPointsToSubShapeContactMgr::vf08() { m_ptr->vf(); }
