// FUNCTION: 0x00aaece0
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Chooses strength, damping and number of rounds of the solver from nine kinds (2, 4 or 8 rounds, each soft, medium or hard).
// NAME: hkWorldCinfo_setupSolverInfo
struct hkSolverParams {
    char m_pad[0x74];
    float m_74;
    float m_78;
    int m_7c;
    void setMode(int mode);
};

void hkSolverParams::setMode(int mode) {
    switch (mode) {
    case 1:
        m_7c = 2;
        m_74 = 0.3f;
        m_78 = 0.9f;
        break;
    case 2:
        m_7c = 2;
        m_74 = 0.6f;
        m_78 = 1.0f;
        break;
    case 3:
        m_7c = 2;
        m_74 = 0.9f;
        m_78 = 1.1f;
        break;
    case 4:
        m_7c = 4;
        m_74 = 0.3f;
        m_78 = 0.9f;
        break;
    case 5:
        m_7c = 4;
        m_74 = 0.6f;
        m_78 = 1.0f;
        break;
    case 6:
        m_7c = 4;
        m_74 = 0.9f;
        m_78 = 1.1f;
        break;
    case 7:
        m_7c = 8;
        m_74 = 0.3f;
        m_78 = 0.9f;
        break;
    case 8:
        m_7c = 8;
        m_74 = 0.6f;
        m_78 = 1.0f;
        break;
    case 9:
        m_7c = 8;
        m_74 = 0.9f;
        m_78 = 1.1f;
        break;
    }
}
