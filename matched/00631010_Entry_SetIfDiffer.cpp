// STATUS: MATCH
// DOES: [Network] Returns the network address of this machine and logs when it has changed.
// NAME: Netlib::NetworkManager::GetLocalAddress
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

extern LogObj* g_xnLog1;                         // 0x153b2b0
extern LogObj* g_xnLog2;                         // 0x153b29c
extern LogObj* g_xnLog3;                         // 0x153b28c

#define XN_LOG(p, g, lv)                             \
    LogObj* p = g;                                   \
    if (p == 0) {                                    \
        GetCS()->Enter();                            \
        p = g;                                       \
        if (p == 0) {                                \
            static LogObj s(lv, "network:status");   \
            p = &s;                                  \
            g = p;                                   \
        }                                            \
        GetCS()->Leave();                            \
    }

typedef struct {
    unsigned char ina[4];
    unsigned char inaOnline[4];
    unsigned short wPortOnline;
    unsigned char abEnet[6];
    unsigned char abOnline[20];
} XNADDR;
extern "C" unsigned long __stdcall XNetGetTitleXnAddr(XNADDR* p);   // 0xbbb374

extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)

__forceinline int Diff(const void* a, const void* b) { return memcmp(a, b, sizeof(XNADDR)); }
#pragma pack(push, 2)
struct Named {
    virtual void Build();
    char buf[0x40];                              // +4
    bool b44;                                    // +0x44
    bool b45;                                    // +0x45
    XNADDR addr;                                 // +0x46
    void Set(const XNADDR& a) { b44 = 0; b45 = 0; addr = a; buf[0] = 0; }
    const char* Str() { if (!buf[0]) Build(); return buf; }
};
#pragma pack(pop)

struct Entry {
    char pad_0[0xb];
    bool valid;                                  // +0xb
    XNADDR addr;                                 // +0xc
    Named name;                                  // +0x30
    Named* SetIfDiffer();
};

// FUNCTION: 00631010
Named* Entry::SetIfDiffer()
{
    XNADDR xa;
    unsigned long r = XNetGetTitleXnAddr(&xa);
    if (r != 0) {
        if (!valid || Diff(&xa, &addr)) {
            name.Set(xa);
            if (valid) {
                XN_LOG(p, g_xnLog1, 1)
                int lv = p->cfg->level; if (p->level >= lv)
                    Log_FormatMessage(p, "local network address changed= %s", name.Str());
            } else {
                XN_LOG(p, g_xnLog2, 1)
                int lv = p->cfg->level; if (p->level >= lv)
                    Log_FormatMessage(p, "local network address= %s", name.Str());
            }
            valid = true;
            addr = xa;
            if (r & 0x8000) {
                XN_LOG(p, g_xnLog3, 2)
                if (p->level >= p->cfg->level)
                    Log_FormatMessage(p, "Need to troubleshoot ethernet connection, XNetGetTiltleXnAddr returned 0x%x", name.Str(), r);
            }
        }
    }
    return &name;
}
