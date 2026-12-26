// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009c80f0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reports to the monitor that the sound output has run dry, but not more often than every 8 frames.
// NAME: Wwise::LEngine_CheckStarvation

struct Sink {
    virtual void Vf0() = 0;
    virtual void Vf1() = 0;
    virtual void Vf2() = 0;
    virtual void Vf3() = 0;
    virtual unsigned char IsStarved() = 0;
    virtual void ResetStarved() = 0;
};

struct AudioMgr {
    char pad[0x78];
    unsigned int m_uTime;
};

extern Sink* g_pSink;
extern AudioMgr* g_pAudioMgr;
extern unsigned int g_uLastTime;
void __cdecl PostMonitorError(int code);

void CheckStarvation() {
    if (g_pSink->IsStarved() == 1) {
        g_pSink->ResetStarved();
        unsigned int uTime = g_pAudioMgr->m_uTime;
        if (g_uLastTime == 0 || (uTime - g_uLastTime) > 8) {
            PostMonitorError(0x3f6);
            g_uLastTime = uTime;
        }
    }
}
