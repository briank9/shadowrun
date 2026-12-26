// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Runs the low-pass filter of a voice over a buffer with the given strength; returns 2 for a buffer without data.
// NAME: Wwise::LowPass_Process
// FUNCTION: 009d2e00
struct Param {
    int f0;
    short f4;
    unsigned short f6;
};
struct Sub {
    void SetTargetLevel(int v);
    void CallNoDenormal(Param* p);
};
struct Obj {
    char pad[0x10];
    Sub m_sub;
    int FlushIfActive(Param* p, int level);
};
int Obj::FlushIfActive(Param* p, int level) {
    int res = 1;
    if (p->f6 > 0) {
        if (p->f0) { m_sub.SetTargetLevel(level); m_sub.CallNoDenormal(p); }
        else res = 2;
    }
    return res;
}
