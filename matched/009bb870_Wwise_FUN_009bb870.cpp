// STATUS: MATCH
// FUNCTION: 009bb870
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells the sound monitor what happened to a playing instance (code and one more value), with the ids of its sound and game object.
// NAME: Wwise::PBI_Notify_009bb870

struct S16 {
    int a, b, c, d;
};

struct S36 {
    int v[9];
};

struct Sub60 {
    int pad[3];
    int m_c;
};

struct Sub80 {
    unsigned char pad[0xd0];
    int m_d0;
};

extern void __cdecl LogMsg(int m48, int d0, S16 s16, int a1, S36 s36, int id, int a2);

struct SoundCtx {
    unsigned char pad0[0x38];
    S16 m_38;
    int m_48;
    unsigned char pad1[0x14];
    Sub60* m_p60;
    unsigned char pad2[0x1c];
    Sub80* m_p80;
    S36 m_84;

    void Report(int a1, int a2);
};

void SoundCtx::Report(int a1, int a2) {
    int id = 0;
    if (m_p60) {
        id = m_p60->m_c;
    }
    LogMsg(m_48, m_p80->m_d0, m_38, a1, m_84, id, a2);
}
