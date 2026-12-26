// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the volumes of the last mixing step to those of the main bus, or to normal when it has an effect of its own to wait for; does nothing while it runs.
// NAME: Wwise::FinalMix_ResetVolumes
// FUNCTION: 0x009d0950

struct GlobalHelper {
    bool Check();
    float Get1();
    float Get2();
};

extern GlobalHelper g_helper;
extern float __cdecl DbToLin(float in_db);

struct ScaleObj {
    int m_u00;
    int m_state;
    unsigned char pad[0x98];
    float m_fA0;
    float m_fA4;
    float m_fA8;
    float m_fAC;

    int Scale_ResetOrComputeFactors(int in_unused);
};

int ScaleObj::Scale_ResetOrComputeFactors(int in_unused) {
    if (m_state != 1) {
        if (!g_helper.Check()) {
            m_fA0 = 1.0f;
            m_fA4 = 1.0f;
            m_fAC = 1.0f;
            m_fA8 = 1.0f;
            return 1;
        }
        float v1 = DbToLin(g_helper.Get1());
        m_fA0 = v1;
        m_fA4 = v1;
        float v2 = DbToLin(g_helper.Get2());
        m_fAC = v2;
        m_fA8 = v2;
    }
    return 1;
}
