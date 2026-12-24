// STATUS: MATCH
// DOES: [Network] Takes an unused message piece out of the store and fills it.
// NAME: Netlib::OutboundFragmentQueue::AllocFragment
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

extern LogObj* g_fragLog;                        // 0x1540974

__forceinline LogObj* FragLog()
{
    LogObj* p = g_fragLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_fragLog;
        if (p == 0) {
            static LogObj s(3, "outbound-fragment-queue");
            p = &s;
            g_fragLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Handle { int lo; unsigned hi; };
struct Fragment {
    char pad_0[0x2c];
    bool used;                                   // +0x2c
    char pad_2d[3];
    Handle h;                                    // +0x30
    void Assign(int a, int b);                   // 0x6705a0
};

struct FragList {
    unsigned count;                              // 0x1540990
    Fragment* items[0x946f];                     // 0x1540994
};
extern FragList g_frags;

struct Name {
    virtual void Init();
    char str[4];
    const char* Str() { if (!str[0]) Init(); return str; }
};

struct FragPool {
    Name* name;
    Fragment* Alloc(int a, int b);
};

// FUNCTION: 00669b80
Fragment* FragPool::Alloc(int a, int b)
{
    Fragment* f = 0;
    if (g_frags.count < 0x946f) {
        f = g_frags.items[g_frags.count];
        g_frags.items[g_frags.count] = 0;
        g_frags.count += 1;
        f->used = true;
        f->Assign(a, b);
        f->h.lo = 0;
        f->h.hi = 0x80000000;
    } else {
        LogObj* p = FragLog();
        if (p->level >= p->cfg->level) {
            Log_FormatMessage(p, "%s: Out of free OutboundFragments!", name->Str());
        }
    }
    return f;
}
