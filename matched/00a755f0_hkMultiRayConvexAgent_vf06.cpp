// FUNCTION: 0x00a755f0
// NAME: hkMultiRayConvexAgent::vf06
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
struct Mgr {
    void** vtbl;
    void vf04(unsigned short k, void* p) {
        ((void (__thiscall*)(Mgr*, unsigned short, void*))vtbl[0x10 / 4])(this, k, p);
    }
};
struct hkMultiRayConvexAgent {
    virtual ~hkMultiRayConvexAgent();
    int m4;
    Mgr* m_mgr;
    unsigned short* m_keys;
    int m_numKeys;
    void vf06(void* p);
};
void hkMultiRayConvexAgent::vf06(void* p) {
    for (int i = 0; i < m_numKeys; ++i) {
        unsigned short k = m_keys[i];
        if (k != 0xffff) m_mgr->vf04(k, p);
    }
    delete this;
}
