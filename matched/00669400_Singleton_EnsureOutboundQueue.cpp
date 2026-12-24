// STATUS: MATCH
// DOES: [Network] Stops the queue of outgoing message pieces and gives them all back.
// NAME: Netlib::OutboundFragmentQueue::Stop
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

extern LogObj* g_obqLog;                         // 0x1540904

__forceinline LogObj* ObqLog()
{
    LogObj* p = g_obqLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_obqLog;
        if (p == 0) {
            static LogObj s(1, "outbound-fragment-queue");
            p = &s;
            g_obqLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Named {
    virtual void BuildName();
    char name[1];
    const char* Name() { if (name[0] == 0) BuildName(); return name; }
};

struct Fragment { char pad_0[0x2c]; bool queued; };
struct FragPool { int count; Fragment* items[1]; };
extern FragPool g_fragPool;                      // 0x1540990

struct OutboundQueue {
    Named* owner;                                // +0
    unsigned tail;                               // +4
    unsigned head;                               // +8
    Fragment* slots[0x1000];                     // +0xc
    int pad_400c[3];
    int stopReason;                              // +0x4018
    void Stop(int reason);
};

// FUNCTION: 00669400
void OutboundQueue::Stop(int reason)
{
    LogObj* p = ObqLog();
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "%s: stopping queue due to reason %d", owner->Name(), reason);
    }
    while (head != tail) {
        if (slots[head] != 0) {
            Fragment* f = slots[head];
            f->queued = false;
            g_fragPool.items[--g_fragPool.count] = f;
            slots[head] = 0;
        }
        head = (head + 1) & 0xfff;
    }
    stopReason = reason;
}
