// FUNCTION: 0x00a78950
// NAME: hkCapsuleTriangleAgent::vf06
// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Ends the agent: takes its up to 3 contact points back from the contact manager and destroys itself.
struct Mgr {
    void** vtbl;
    void vf04(unsigned short k, void* p) {
        ((void (__thiscall*)(Mgr*, unsigned short, void*))vtbl[0x10 / 4])(this, k, p);
    }
};
struct hkCapsuleTriangleAgent {
    virtual ~hkCapsuleTriangleAgent();
    int m4;
    Mgr* m_mgr;
    unsigned short m_keys[3];
    void vf06(void* p);
};
void hkCapsuleTriangleAgent::vf06(void* p) {
    for (int i = 0; i < 3; ++i) {
        if (m_keys[i] != 0xffff) m_mgr->vf04(m_keys[i], p);
    }
    delete this;
}
