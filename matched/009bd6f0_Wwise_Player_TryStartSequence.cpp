// STATUS: MATCH
// NOTE: the split exit after the last Notify is only there for the ebx/edi choice
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stops a playing instance: with a fade, or at once; a fade that is already stopping it is left alone.
// NAME: Wwise::PBI_Stop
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
struct VoiceListener { virtual int Notify(int a, int b); };
struct PlayingVoice {
    virtual int vf00();
    virtual int vf04();
    virtual int vf08(int flag);
    virtual int vf0C();
    char pad04[0x4];
    VoiceListener m_listener;    // +0x8
    char pad0c[0x44];
    void* m_pauseTransition; // +0x50
    void* m_transition;      // +0x54
    unsigned char m_transitionFlags;   // +0x58
    char pad59[0x13];
    float m_volume;          // +0x6c
    int pad70;
    float m_targetVolume;    // +0x74
    char pad78[0x30];
    int m_stopped;           // +0xa8
    char padac;
    unsigned char m_flags;   // +0xad
    unsigned char m_paused;  // +0xae
    unsigned char m_state;   // +0xaf
    char padb0[0x20];
    unsigned int m_pauseCount;   // +0xd0
    char padd4[0x44];
    char m_cs[0x18];         // +0x118
    void StartVoice(int a, unsigned int type, FadeParams fade, int b);   // 0x9bcb00
    void ComputeVolumeDb();      // 0x9bc850
    int TryStartSequence(FadeParams& fade);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define KEEP_USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
#define K KEEP_USE(m_cs)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 009bd6f0
int PlayingVoice::TryStartSequence(FadeParams& fade) {
    int result = 1;
    EnterCriticalSection(m_cs);
    if ((m_flags & 2) == 0 && (m_transition == 0 || (m_transitionFlags & 2) == 0)) {
        m_flags |= 1;
        if (fade.time != 0) {
             StartVoice(1, 0x2000000, fade, 1);
        } else if (m_stopped != 0) {
            if (m_pauseTransition != 0) {
                TransParamValue v;
                v.f = -96.3f;
                g_transitionMgr->SetValueTyped(m_pauseTransition, 0x2000000, v, 0, 0);
            } else {
                 m_paused = 0;
                m_volume = -96.3f;
                m_targetVolume = -96.3f;
                m_listener.Notify(0, 1);
            }
        } else {
            goto notify;
        }
    } else {
notify:
        
        result = m_listener.Notify(0, 0);
        if (result > 0) { LeaveCriticalSection(m_cs); return result; }
    }
    LeaveCriticalSection(m_cs);
    
done:
    return result;
}
