// STATUS: MATCH
// DOES: [Network] Waits until a running call to LIVE is finished.
// NAME: Netlib::Overlapped::Wait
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

extern LogObj* g_netStatusLog;                   // 0x15408f0

struct TimeStamp { unsigned long time; unsigned long hi; };
TimeStamp* w_timeGetTime(TimeStamp* p);
int __stdcall Ordinal_1083(void* h, int a, int b);

struct NetOv {
    int pad_0;
    char ov[4];                                  // +4
    void LogOverlappedWait();
};

// FUNCTION: 00668fd0
void NetOv::LogOverlappedWait()
{
    TimeStamp t0;
    w_timeGetTime(&t0);
    Ordinal_1083(ov, 0, 1);
    TimeStamp t1;
    w_timeGetTime(&t1);
    LogObj* p = g_netStatusLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_netStatusLog;
        if (p == 0) {
            static LogObj s(1, "network:status");
            p = &s;
            g_netStatusLog = p;
        }
        GetCS()->Leave();
    }
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "waited %d milliseconds for overlapped completion", t1.time - t0.time);
    }
}
