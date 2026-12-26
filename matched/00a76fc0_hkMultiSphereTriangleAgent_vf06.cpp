// FUNCTION: 0x00a76fc0
// NAME: hkMultiSphereTriangleAgent::vf06
// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Ends the agent: takes its up to 8 contact points back from the contact manager and destroys itself.
struct Mgr {
    void** vtbl;
    void vf04(unsigned short k, void* p) {
        ((void (__thiscall*)(Mgr*, unsigned short, void*))vtbl[0x10 / 4])(this, k, p);
    }
};
struct hkMultiSphereTriangleAgent {
    virtual ~hkMultiSphereTriangleAgent();
    int m4;
    Mgr* m_mgr;
    int pad[4];
    unsigned short m_keys[8];
    void vf06(void* p);
};
void hkMultiSphereTriangleAgent::vf06(void* p) {
    for (int i = 0; i < 8; ++i) {
        if (m_keys[i] != 0xffff) m_mgr->vf04(m_keys[i], p);
    }
    delete this;
}
