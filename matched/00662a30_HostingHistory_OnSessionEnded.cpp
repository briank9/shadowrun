// STATUS: MATCH
// DOES: [Network] Notes that a match with this machine as the host has ended well.
// NAME: Netlib::HostingHistory::OnSessionEnded
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj* g_hhLog;                          // 0x153ef4c

__forceinline LogObj* HhLog()
{
    LogObj* p = g_hhLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_hhLog;
        if (p == 0) {
            static LogObj s(1, "hosting-history:report");
            p = &s;
            g_hhLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct HostingHistory {
    char pad_0[0x8];
    bool ended;                                  // +0x8
    char pad_9[0xc - 0x9];
    int idx;                                     // +0xc
    char pad_10[0xd8 - 0x10];                    // byte flags indexed as this[idx + 0xf]
    bool busy;                                   // +0xd8
    void ComputeReliability();                   // 0x662530
    void OnSessionEnded();
};

// FUNCTION: 00662a30
void HostingHistory::OnSessionEnded()
{
    LogObj* p = HhLog();
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "session ended");
    }
    ((bool*)this)[idx + 0xf] = true;
    busy = false;
    ended = true;
    ComputeReliability();
}
