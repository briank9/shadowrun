// STATUS: MATCH
// DOES: [Network] Stops answering the connection tests of others.
// NAME: Netlib::QosListener::Stop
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

extern LogObj* g_netErrLog;                      // 0x1540894
extern LogObj* g_netStatusLog2;                  // 0x1540880

struct XNKID { unsigned char ab[8]; };
int __stdcall XNetQosListen(const XNKID* kid, const unsigned char* pb, unsigned cb, unsigned bps, unsigned flags);

#pragma pack(push,1)
struct Network {
    bool listening;                              // +0
    short pad_1;                                 // +1
    XNKID kid;                                   // +3
    void ReleaseQosListener();
};
#pragma pack(pop)

// FUNCTION: 006689c0
void Network::ReleaseQosListener()
{
    XNKID k = kid;
    int r = XNetQosListen(&k, 0, 0, 0x4000, 0x10);
    if (r != 0) {
        LogObj* p = g_netErrLog;
        if (p == 0) {
            GetCS()->Enter();
            p = g_netErrLog;
            if (p == 0) {
                static LogObj s(2, "network:status");
                p = &s;
                g_netErrLog = p;
            }
            GetCS()->Leave();
        }
        int lv = p->cfg->level;
        if (p->level >= lv) {
            Log_FormatMessage(p, "XNetQosListen returned error=%08x when trying to release", r);
        }
    }
    listening = false;
    LogObj* p = g_netStatusLog2;
    if (p == 0) {
        GetCS()->Enter();
        p = g_netStatusLog2;
        if (p == 0) {
            static LogObj s2(1, "network:status");
            p = &s2;
            g_netStatusLog2 = p;
        }
        GetCS()->Leave();
    }
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "qos listener stopped");
    }
}
