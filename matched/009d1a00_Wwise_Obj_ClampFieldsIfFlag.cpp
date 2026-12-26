// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009d1a00
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] When the monitor wants it, notes the largest and smallest sample and the number of samples.
// NAME: Wwise::Sink_UpdatePeaks

struct Settings {
    char pad[0xa8];
    unsigned int m_flags;
};

extern Settings* g_pSettings;

struct Obj {
    int pad0;
    float m_fA;
    float m_fB;
    int pad1[2];
    int m_n;

    void Clamp(int val);
};

static __forceinline float AkMin(float a, float b) { return a < b ? a : b; }
static __forceinline float AkMax(float a, float b) { return a > b ? a : b; }

void Obj::Clamp(int val) {
    if (g_pSettings->m_flags & 0x4000000) {
        m_fA = AkMin(m_fA, 0.0f);
        m_fB = AkMax(m_fB, 0.0f);
        m_n += val;
    }
}
