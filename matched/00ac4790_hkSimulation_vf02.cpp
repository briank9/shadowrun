// STATUS: MATCH
// FLAGS: /O2 /Gy
struct hkSimulation {
    char pad4[0x20];
    int m_mode;
    virtual void vf0();
    virtual void vf1();
    virtual int vf02(float dt);
    virtual void vf3(float dt);
    virtual void vf4();
    virtual void vf5();
};

// FUNCTION: 00ac4790 ?vf02@hkSimulation@@UAEHM@Z
int hkSimulation::vf02(float dt) {
    if (m_mode == 0 || m_mode == 1) {
        vf3(dt);
    }
    if (m_mode == 0 || m_mode == 2) {
        vf4();
    }
    if (m_mode == 0 || m_mode == 3) {
        vf5();
    }
    return m_mode;
}
