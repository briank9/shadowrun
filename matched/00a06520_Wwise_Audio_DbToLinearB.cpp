// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// FUNCTION: 00a06520

extern float g_dbTable[100];

struct AudioNode {
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual void Lock();
    virtual void Unlock();

    unsigned char pad4[0x24];
    float m_28;

    float Audio_DbToLinearB();
};

float AudioNode::Audio_DbToLinearB() {
    Lock();
    float f = m_28;
    Unlock();
    if (f <= -96.3f) {
        return 0.0f;
    }
    if (f >= 0.0f) {
        return 1.0f;
    }
    float shifted = f + 97.0f;
    unsigned long idx = (unsigned long)(int)shifted;
    float frac = shifted - (float)idx;
    return frac * g_dbTable[idx + 1] + (1.0f - frac) * g_dbTable[idx];
}
