// STATUS: MATCH
// DOES: [Network] Sets the match information that others get as the answer to a connection test.
// NAME: Netlib::QosListener::SetData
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

extern LogObj* g_netLog2;                        // 0x15408c8
extern LogObj* g_netLog1;                        // 0x15408b4
extern LogObj* g_netLog3;                        // 0x15408a4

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

void* __cdecl Mem_Move(void*, const void*, unsigned);
int __cdecl Mem_CompareBytesN(const void*, const void*, unsigned);
struct Bitstream {
    int pad0[2];
    const unsigned char* data;
    int padC[3];
    unsigned bits;
};

struct QosSession {
    char pad0[3];
    XNKID id;
    bool listening;
    unsigned char data[128];
    unsigned size;
    void Net_SetQosListenerData(const Bitstream* bs);
};

// FUNCTION: 00668b50
void QosSession::Net_SetQosListenerData(const Bitstream* bs)
{
    const unsigned char* src = bs->data;
    unsigned n = (bs->bits + 7) >> 3;
    LogObj* p;
    if (n <= sizeof(data)) {
        if (size == n && !Mem_CompareBytesN(data, src, n)) return;
        size = n;
        Mem_Move(data, src, n);
        XNKID k = id;
        int r = XNetQosListen(&k, data, size, 0x4000, 4);
        if (r != 0) {
            LAZY_LOG(p, g_netLog2, 2, "network:status")
            if (p->level >= p->cfg->level)
                Log_FormatMessage(p, "XNetQosListen returned error=%08x when trying to set data", r);
        } else {
            LAZY_LOG(p, g_netLog1, 1, "network:status")
            if (p->level >= p->cfg->level)
                Log_FormatMessage(p, "qos listener data set");
        }
    } else {
        LAZY_LOG(p, g_netLog3, 3, "network:status")
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "qos response was too large to fit in buffer");
    }
}
