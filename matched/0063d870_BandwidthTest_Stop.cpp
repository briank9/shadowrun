// STATUS: MATCH
// DOES: [Network] Stops the bandwidth test of a session.
// NAME: Netlib::DyconetConnection::StopBandwidthTest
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

extern LogObj* g_bwLog;                          // 0x153cf80

__forceinline LogObj* BwLog()
{
    LogObj* p = g_bwLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_bwLog;
        if (p == 0) {
            static LogObj s(1, "dyconet:bandwidth-test");
            p = &s;
            g_bwLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct BandwidthTest {
    char pad_0[0xef0];
    bool active;                                 // +0xef0
    void Stop();
};

// FUNCTION: 0063d870
void BandwidthTest::Stop()
{
    LogObj* p = BwLog();
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "stopping bandwidth test");
    }
    active = false;
}
