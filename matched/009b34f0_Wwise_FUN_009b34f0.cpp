// STATUS: MATCH
// FUNCTION: 009b34f0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes the mute of a bus back with a fade and tells the mixer and the monitor.
// NAME: Wwise::Bus_Unmute_009b34f0

struct Sub44 {
    unsigned char pad[0x34];
    signed char m_34;
};

struct GlobalMgr {
    void Notify(void* p);
};

extern GlobalMgr* g_pMgr;
extern void __cdecl LogA(int code, int id, int a, int b, int c, int a3);
extern void __cdecl LogB(int id, int code, int zero);

struct SoundObj {
    int pad0[3];
    int m_c;
    unsigned char pad1[0x34];
    Sub44* m_p44;

    void DoAction(Sub44* p, int mask, int a2, int a3);
    void HandleEvent(int a1, int a2, int a3);
};

void SoundObj::HandleEvent(int a1, int a2, int a3) {
    LogA(0x65, m_c, -1, 0, 0, a3);
    LogB(m_c, 6, 0);
    if (!a1 && m_p44 && m_p44->m_34 != -1) {
        g_pMgr->Notify(this);
        if (m_p44) {
            DoAction(m_p44, 0xff, a2, a3);
        }
    }
}
