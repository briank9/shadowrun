// STATUS: MATCH (/O2 /Gy /EHsc x87 base m_refCount(1))
// FUNCTION: 00ad2000
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Constructor of the object that looks after a world, with its two time limits 33 and 63.
// NAME: hkDefaultWorldMaintenanceMgr_ctor
struct hkRefObj_00ad2000 {
    virtual ~hkRefObj_00ad2000();
    unsigned short m_memSizeAndFlags;
    unsigned short m_refCount;
    hkRefObj_00ad2000() : m_refCount(1) {}
};
struct hkDefaultWorldMaintenanceMgr : hkRefObj_00ad2000 {
    float m_f0;
    float m_f1;
    hkDefaultWorldMaintenanceMgr();
};
hkDefaultWorldMaintenanceMgr::hkDefaultWorldMaintenanceMgr() {
    m_f0 = 33.0f;
    m_f1 = 63.0f;
}
