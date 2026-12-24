// STATUS: MATCH
// DOES: [Network] Notes that a match with this machine as the host has begun; it counts as a failure until it ends well.
// NAME: Netlib::HostingHistory::OnSessionStarted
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
void* __cdecl Mem_Move(void*, const void*, unsigned);   // 0x636b70
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj* g_hhLog;                          // 0x153ef38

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
    char hist[0xd8 - 0x10];                      // +0x10
    bool busy;                                   // +0xd8
    void ComputeReliability();                   // 0x662530
    void OnSessionStarted();
};

// FUNCTION: 00662930
void HostingHistory::OnSessionStarted()
{
    LogObj* p = HhLog();
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "session started");
    }
    if (idx == 200) {
        Mem_Move(&hist[0], &hist[1], 199);
        idx--;
    }
    hist[idx] = 0;
    idx++;
    busy = true;
    ended = true;
    ComputeReliability();
}
