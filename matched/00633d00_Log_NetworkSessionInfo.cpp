// STATUS: MATCH
// DOES: [Debug] Logs number, key and addresses of a LIVE session.
// NAME: Netlib_LogSessionInfo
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
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);   // 0x6337a0

extern LogObj* g_nsLog1;                         // 0x153b5e4
extern LogObj* g_nsLog2;                         // 0x153b5d0
extern LogObj* g_nsLog3;                         // 0x153b5c0

#define LAZY_LOG(var, g, lvl, name) \
    LogObj* var = g; \
    if (var == 0) { \
        GetCS()->Enter(); \
        var = g; \
        if (var == 0) { \
            static LogObj s(lvl, name); \
            var = &s; \
            g = var; \
        } \
        GetCS()->Leave(); \
    }

// FUNCTION: 00633d00
void __cdecl Log_NetworkSessionInfo(const char* name, const unsigned char* k)
{
    LAZY_LOG(p, g_nsLog1, 1, "network:status")
    int lv = p->cfg->level;
    if (p->level >= lv)
        Log_FormatMessage(p, "%s: session id = %02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x, exchange key = %02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x",
            name, k[7], k[6], k[5], k[4], k[3], k[2], k[1], k[0],
            k[0x3b], k[0x3a], k[0x39], k[0x38], k[0x37], k[0x36], k[0x35], k[0x34],
            k[0x33], k[0x32], k[0x31], k[0x30], k[0x2f], k[0x2e], k[0x2d], k[0x2c]);
    LAZY_LOG(q, g_nsLog2, 1, "network:status")
    int lv2 = q->cfg->level;
    if (q->level >= lv2)
        Log_FormatMessage(q, "%s mac = %02x:%02x:%02x:%02x:%02x:%02x, ina = %u.%u.%u.%u",
            name, k[0x17], k[0x16], k[0x15], k[0x14], k[0x13], k[0x12], k[8], k[9], k[10], k[11]);
    LAZY_LOG(r, g_nsLog3, 1, "network:status")
    if (r->level >= r->cfg->level)
        Log_FormatMessage(r, "%s: inaOnline = %u.%u.%u.%u abOnline = %02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x",
            name, k[0xc], k[0xd], k[0xe], k[0xf],
            k[0x2b], k[0x2a], k[0x29], k[0x28], k[0x27], k[0x26], k[0x25], k[0x24], k[0x23], k[0x22],
            k[0x21], k[0x20], k[0x1f], k[0x1e], k[0x1d], k[0x1c], k[0x1b], k[0x1a], k[0x19], k[0x18]);
}
