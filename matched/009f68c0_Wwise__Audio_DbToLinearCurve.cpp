// STATUS: PARTIAL 29.6%
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 009f68c0
// NAME: Wwise::Audio_DbToLinearCurve

extern float g_dbTable[]; // 0x00f66228

struct Obj {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c();
    virtual void vf10();
    virtual void Lock();   // +0x14
    virtual void Unlock(); // +0x18

    char pad04[0x20];
    float m_db; // +0x24

    float GetLinear();
};

float Obj::GetLinear() {
    Lock();
    float db = m_db;
    Unlock();
    if (db <= -96.3f) {
        return 0.0f;
    }
    if (db >= 0.0f) {
        return 1.0f;
    }
    float scaled = db + 97.0f;
    unsigned int idx = (unsigned int)scaled;
    float frac = scaled - (float)idx;
    return (1.0f - frac) * g_dbTable[idx] + frac * g_dbTable[idx + 1];
}
