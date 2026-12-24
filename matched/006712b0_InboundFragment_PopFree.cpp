// STATUS: MATCH
// DOES: [Network] Takes an unused message piece out of the store.
// NAME: Netlib::InboundFragmentQueue::AllocFragment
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

extern LogObj* g_fragLog;                        // 0x17b7b68

__forceinline LogObj* FragLog()
{
    LogObj* p = g_fragLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_fragLog;
        if (p == 0) {
            static LogObj s(3, "inbound-fragment-queue");
            p = &s;
            g_fragLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct InboundFragment {
    char pad_0[0x2c];
    bool inUse;                                  // +0x2c
    void Reset(int a, int b);                    // 0x6705a0
};

struct FragPool {
    unsigned count;                              // 0x17b7bd0
    InboundFragment* items[0x77f7];              // 0x17b7bd4
};
extern FragPool g_fragPool;

struct Named {
    virtual void Build();
    char name[1];                                // +4
    const char* Name() { if (name[0] == 0) Build(); return name; }
};

struct FragOwner {
    Named* named;
    InboundFragment* PopFree();
};

// FUNCTION: 006712b0
InboundFragment* FragOwner::PopFree()
{
    InboundFragment* f = 0;
    if (g_fragPool.count < 0x77f7) {
        f = g_fragPool.items[g_fragPool.count];
        g_fragPool.items[g_fragPool.count] = 0;
        g_fragPool.count += 1;
        f->inUse = true;
        f->Reset(0, 0);
    } else {
        LogObj* p = FragLog();
        if (p->level >= p->cfg->level) {
            Log_FormatMessage(p, "%s: Out of free InboundFragments!", named->Name());
        }
    }
    return f;
}
