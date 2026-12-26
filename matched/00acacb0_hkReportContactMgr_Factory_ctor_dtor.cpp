// STATUS: MATCH
// DOES: [Physics] Constructor of the factory for reporting contact managers; keeps the world.
// NAME: hkReportContactMgr_Factory_ctor
struct hkReferencedObject_f {
    unsigned short memSize;
    unsigned short refCount;
    virtual ~hkReferencedObject_f();
    hkReferencedObject_f() : refCount(1) {}
};
struct hkReportContactMgr_Factory : hkReferencedObject_f {
    int m_arg;
    hkReportContactMgr_Factory(int a);
};

// FUNCTION: 00acacb0 ??0hkReportContactMgr_Factory@@QAE@H@Z
hkReportContactMgr_Factory::hkReportContactMgr_Factory(int a)
{
    m_arg = a;
}
