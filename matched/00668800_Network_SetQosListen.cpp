// STATUS: MATCH
// DOES: [Network] Switches on or off that this machine answers the connection tests of others who look for a match.
// NAME: Netlib::QosListener::SetEnabled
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

extern LogObj* g_netLog2;                        // 0x1540870
extern LogObj* g_netLog1;                        // 0x154085c

#define LAZY_LOG(var, g, lvl, name)            \
    var = g;                                   \
    if (var == 0) {                            \
        GetCS()->Enter();                      \
        var = g;                               \
        if (var == 0) {                        \
            static LogObj s(lvl, name);        \
            var = &s;                          \
            g = var;                           \
        }                                      \
        GetCS()->Leave();                      \
    }

struct XNKID { unsigned char ab[8]; };
extern "C" int __stdcall XNetQosListen(const XNKID* pxnkid, const unsigned char* pb, unsigned cb,
                                       unsigned long dwBitsPerSec, unsigned long dwFlags);

#pragma pack(push, 1)
struct QosSession {
    char pad_0[3];
    XNKID id;                                    // +3
    bool listening;                              // +0xb
    void SetQosListen(bool enable);
};
#pragma pack(pop)

// FUNCTION: 00668800
void QosSession::SetQosListen(bool enable)
{
    listening = enable;
    XNKID k = id;
    LogObj* p;
    int r = XNetQosListen(&k, 0, 0, 0x4000, enable ? 1 : 2);
    if (r != 0) {
        LAZY_LOG(p, g_netLog2, 2, "network:status")
        int t = p->cfg->level;
        if (p->level >= t) {
            Log_FormatMessage(p, "XNetQosListen returned error=%08x when trying to set %s", r,
                              listening ? "enabled" : "disabled");
        }
    }
    LAZY_LOG(p, g_netLog1, 1, "network:status")
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "qos listener %s", listening ? "enabled" : "disabled");
    }
}
