// STATUS: MATCH
// DOES: [Physics] Constructor of the factory for the usual contact managers; keeps the world.
// NAME: hkSimpleConstraintContactMgr_Factory_ctor
struct hkReferencedObject_f {
    unsigned short memSize;
    unsigned short refCount;
    virtual ~hkReferencedObject_f();
    hkReferencedObject_f() : refCount(1) {}
};
struct hkSimpleConstraintContactMgr_Factory : hkReferencedObject_f {
    int m_arg;
    hkSimpleConstraintContactMgr_Factory(int a);
};

// FUNCTION: 00acb420 ??0hkSimpleConstraintContactMgr_Factory@@QAE@H@Z
hkSimpleConstraintContactMgr_Factory::hkSimpleConstraintContactMgr_Factory(int a)
{
    m_arg = a;
}
