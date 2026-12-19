// STATUS: 97.5% m_30/m_34 and m_40/m_44 load order swap (163/163B)
// FUNCTION: 009c3860
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" {
__declspec(dllimport) int __cdecl rand(void);
}

struct TargetObj {
    virtual void Vf00(); virtual void Vf04(); virtual void Vf08(); virtual void Vf0c();
    virtual void Vf10(); virtual void Vf14(); virtual void Vf18(); virtual void Vf1c();
    virtual void Vf20(); virtual void Vf24(); virtual void Vf28(); virtual void Vf2c();
    virtual void Vf30(); virtual void Vf34(); virtual void Vf38(); virtual void Vf3c();
    virtual void Vf40(); virtual void Vf44(); virtual void Vf48(); virtual void Vf4c();
    virtual void Vf50(); virtual void Vf54(); virtual void Vf58(); virtual void Vf5c();
    virtual void Vf60(); virtual void Vf64(); virtual void Vf68(); virtual void Vf6c();
    virtual void Vf70(); virtual void Vf74(); virtual void Vf78(); virtual void Vf7c();
    virtual void Vf80();
    virtual void Vf84(unsigned int a0, unsigned int a1, int a2, unsigned int a3, int a4);
};

struct RandomObj {
    unsigned char pad00[0x30];
    int m_30;
    int m_34;
    int m_38;
    unsigned int m_3c;
    int m_40;
    int m_44;
    int m_48;
    unsigned int m_4c;

    void RandomOffsetCall0(TargetObj* pTarget);
};

void RandomObj::RandomOffsetCall0(TargetObj* pTarget) {
    int r1 = 0;
    int d1 = m_38 - m_34;
    if (d1 != 0) {
        r1 = (int)(((double)rand() / 32767.0) * d1 + 0.5);
    }
    int r2 = 0;
    int d2 = m_48 - m_44;
    if (d2 != 0) {
        r2 = (int)(((double)rand() / 32767.0) * d2 + 0.5);
    }
    pTarget->Vf84(0, m_4c, (m_44 + m_40) + r2, m_3c, (m_34 + m_30) + r1);
}
