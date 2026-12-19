// FUNCTION: 0x00a76ee0
// STATUS: PARTIAL (63.1%)
extern void __cdecl hk_00af9020(void* src, void* dst);
struct hkReferencedObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    virtual void v0();
    hkReferencedObject() : m_referenceCount(1) {}
};
struct Agent : public hkReferencedObject {
    void* m_mgr;
    char m_box[0x10];
    int m_a, m_b, m_c, m_d;
    Agent(void* p0, void** p1, void* p2, void* mgr);
};
Agent::Agent(void* p0, void** p1, void* p2, void* mgr)
    : m_mgr(mgr), m_a(-1), m_b(-1), m_c(-1), m_d(-1) {
    hk_00af9020((char*)(*p1) + 0x20, m_box);
}
