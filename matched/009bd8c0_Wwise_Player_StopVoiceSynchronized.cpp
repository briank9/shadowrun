// STATUS: MATCH (fade parameters passed on as an 8-byte struct by value, value as a 4-byte union-like struct, one exit)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Resumes a playing instance, with a fade when wanted; after several pauses it first only counts down unless all of them shall end.
// NAME: Wwise::PBI_Resume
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
// FUNCTION: 009bd8c0
int PlayingVoice::StopVoice(FadeParams& fade, bool force) {
    if (!force && m_pauseCount > 1) {
        --m_pauseCount;
        return 1;
    }
    m_pauseCount = 0;
    vf0C();
    if (fade.time != 0) {
        StartVoice(0, 0x8000000, fade, 0);
    } else if (m_transition != 0) {
        TransParamValue v;
        v.f = 0.0f;
        g_transitionMgr->SetValueTyped(m_transition, 0x8000000, v, 0, 0);
    } else {
        m_state = 0xff;
        ComputeVolumeDb();
    }
    return 1;
}
