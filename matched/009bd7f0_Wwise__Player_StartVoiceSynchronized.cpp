// STATUS: MATCH (fade parameters passed on as an 8-byte struct by value, value as a 4-byte union-like struct, one exit)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Pauses a playing instance, with a fade when wanted, and counts how often it was paused.
// NAME: Wwise::PBI_Pause
extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
}
struct TransParamValue { float f; };
struct TransitionMgr {
    void SetValueTyped(void* transition, unsigned int type, TransParamValue value, int a, int b);   // 0x99fa00
};
extern TransitionMgr* g_transitionMgr;   // 0x195ae40
struct FadeParams { int time; int curve; };
struct PlayingVoice {
    virtual int vf00();
    virtual int vf04();
    virtual int vf08(int flag);
    virtual int vf0C();
    char pad04[0x50];
    void* m_transition;      // +0x54
    char pad58[0x50];
    int m_stopped;           // +0xa8
    char padac[3];
    unsigned char m_state;   // +0xaf
    char padb0[0x20];
    unsigned int m_pauseCount;   // +0xd0
    char padd4[0x44];
    char m_cs[0x18];         // +0x118
    void StartVoice(int a, unsigned int type, FadeParams fade, int b);   // 0x9bcb00
    void ComputeVolumeDb();      // 0x9bc850
    int StopVoice(FadeParams& fade, bool force);
    int StartVoiceSynchronized(FadeParams& fade);
};
// FUNCTION: 009bd7f0
int PlayingVoice::StartVoiceSynchronized(FadeParams& fade) {
    int result = 1;
    EnterCriticalSection(m_cs);
    ++m_pauseCount;
    if (fade.time != 0) {
        StartVoice(0, 0x4000000, fade, 1);
    } else if (m_stopped == 0) {
        result = vf08(0);
    } else if (m_transition != 0) {
        TransParamValue v;
        v.f = -96.3f;
        g_transitionMgr->SetValueTyped(m_transition, 0x4000000, v, 0, 0);
    } else {
        result = vf08(1);
    }
    LeaveCriticalSection(m_cs);
    return result;
}
