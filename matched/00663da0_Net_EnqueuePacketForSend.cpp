// STATUS: MATCH
// DOES: [Network] Puts a packet into the queue for sending, or marks it as sent at once.
// NAME: Netlib::Sprocket::Send
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
void __stdcall Ordinal_31(int h);                // 0xbbb48e
void w_timeGetTime(unsigned int* p);             // 0x6325a0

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

extern LogObj* g_wqLog0;                         // 0x1540288
extern LogObj* g_wqLog3;                         // 0x1540274

struct Name {
    virtual void Format();
    char str[4];
    const char* Str() { if (!str[0]) Format(); return str; }
};

struct T64 { unsigned lo, hi; };
struct Addr { char pad_0[0x44]; int a, b, c; };

struct Packet {
    virtual void Destroy(int flags);
    char pad_4[0x18 - 4];
    unsigned bits;                               // +0x18
    char pad_1c[0x38 - 0x1c];
    T64 t38;                                     // +0x38
    T64 t40;                                     // +0x40
    int id;                                      // +0x48
    char pad_4c[0x58 - 0x4c];
    Name name;                                   // +0x58 (Addr)
    char pad_60[0xac - 0x60];
    char sent;                                   // +0xac
    char pad_ad[0xec - 0xad];
    int a, b, c;                                 // +0xec
    char pad_f8[0x138 - 0xf8];
    char peer[4];                                // +0x138
    void RunTransition();                        // 0x663360
};

struct Stats { void Add(unsigned n); };          // 0x66a270
struct Router { void Copy(void* a, void* b); };  // 0x662f60
extern Router g_router;                          // 0x153ef88

struct Ring {
    int head;
    int idx;
    int pad_1;
    Packet* buf[128];
    char cs[0x18];
    void PushLocked128(Packet* p);               // 0x6635b0
    void PushInline(Packet* p) {
        EnterCriticalSection((void*)cs);
        buf[head] = p;
        head = (head + 1) & 0x7f;
        LeaveCriticalSection((void*)cs);
    }
};

struct Conn {
    Stats stats;                                 // +0
    char pad_1[0x190 - 1];
    Stats stats2;                                // +0x190
    char pad_191[0x2340 - 0x191];
    Ring sendRing;                               // +0x2340
    Ring doneRing;                               // +0x2564
    char pad_y[0xa7f8 - 0x2564 - sizeof(Ring)];
    int event;                                   // +0xa7f8
    char pad_a7fc[4];
    Name name;                                   // +0xa800
    char pad_a808[0xa866 - 0xa808];
    bool closed;                                 // +0xa866
    bool Enqueue(Packet* pkt, bool direct);
};

// FUNCTION: 00663da0
bool Conn::Enqueue(Packet* pkt, bool direct)
{
    bool r = false;
    if (!closed && !direct) {
        if (((sendRing.head + 1) & 0x7f) != sendRing.idx) {
            Packet* p = pkt;
            LogObj* l = g_wqLog0;
            if (l == 0) {
                GetCS()->Enter();
                l = g_wqLog0;
                if (l == 0) {
                    static LogObj s(0, "sprocket:readerWriter:write");
                    l = &s;
                    g_wqLog0 = l;
                }
                GetCS()->Leave();
            }
            if (l->level >= l->cfg->level) {
                const char* ps = p->name.Str();
                const char* ns = name.Str();
                Log_FormatMessage(l, "packet #%d %s->%s pushed on send queue", p->id, ns, ps);
            }
            sendRing.PushLocked128(p);
            Ordinal_31(event);
            r = true;
        } else {
        LogObj* l = g_wqLog3;
        if (l == 0) {
            GetCS()->Enter();
            l = g_wqLog3;
            if (l == 0) {
                static LogObj s(3, "sprocket:readerWriter:write");
                l = &s;
                g_wqLog3 = l;
            }
            GetCS()->Leave();
        }
        if (l->level >= l->cfg->level)
            Log_FormatMessage(l, "unable to send packet #%d because send queue is full!", pkt->id);
        if (pkt)
            pkt->Destroy(1);
        }
    } else {
        T64 t;
        w_timeGetTime(&t.lo);
        pkt->t38 = t;
        pkt->RunTransition();
        stats.Add((pkt->bits + 7) >> 3);
        { T64* d = &pkt->t40; d->lo = t.lo; d->hi = t.hi; }
        stats2.Add((pkt->bits + 7) >> 3);
        g_router.Copy(&pkt->name, pkt->peer);
        pkt->sent = 0;
        Addr* ad = (Addr*)&pkt->name;
        pkt->a = ad->a;
        pkt->b = ad->b;
        pkt->c = ad->c;
        doneRing.PushInline(pkt);
        r = true;
        Ordinal_31(event);
    }
    return r;
}
