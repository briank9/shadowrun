// STATUS: MATCH
// DOES: [Network] Returns the hardware (MAC) address of this machine.
// NAME: Netlib::NetworkManager::GetLocalMacAddress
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

extern LogObj* g_netStatusLog1;                  // 0x153b2d4
extern LogObj* g_netStatusLog2;                  // 0x153b2c0

#define NET_STATUS_LOG(p, g)                         \
    LogObj* p = g;                                   \
    if (p == 0) {                                    \
        GetCS()->Enter();                            \
        p = g;                                       \
        if (p == 0) {                                \
            static LogObj s(1, "network:status");    \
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
extern "C" unsigned long __stdcall XNetGetTitleXnAddr(XNADDR* p);   // Ordinal_73

#pragma intrinsic(memset, memcpy)
extern "C" void* __cdecl memset(void*, int, unsigned int);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);

struct SmallStr {
    short n;
    short buf;
    short* p;
    SmallStr() { n = 0; buf = 0; p = &buf; }
    ~SmallStr();                                 // 0x65eb00
};

#pragma pack(push, 1)
struct LocalAddr {
    char pending;
    unsigned char mac[8];
    void Format(SmallStr* s);                    // 0x62f910
};
#pragma pack(pop)

struct NetSession {
    char pad_0[0x9c];
    LocalAddr addr;                              // 0x9c
    LocalAddr* AcquireLocalAddress();
};

// FUNCTION: 00631360
LocalAddr* NetSession::AcquireLocalAddress()
{
    LocalAddr a;
    char pend = *(volatile char*)&addr.pending;
    if (pend != 0) {
        NET_STATUS_LOG(p, g_netStatusLog1)
        int lv = p->cfg->level;
        if (p->level >= lv)
            Log_FormatMessage(p, "aquiring local network address...");
        XNADDR xa;
        if (XNetGetTitleXnAddr(&xa) != 0) {
            a.pending = 0;
            memset(a.mac, 0, 8);
            memcpy(a.mac, xa.abEnet, 6);
            addr = a;
        }
        if (!addr.pending) {
            SmallStr s;
            addr.Format(&s);
            NET_STATUS_LOG(q, g_netStatusLog2)
            int lw = q->cfg->level;
            if (q->level >= lw)
                Log_FormatMessage(q, "local mac address= %s", s.p);
        }
    }
    return &addr;
}
