// STATUS: MATCH
// DOES: [Network] Stops the queue of incoming message pieces and gives the pieces back.
// NAME: Netlib::InboundFragmentQueue::Stop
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

extern LogObj* g_pibLog;                         // 0x17b7b00

__forceinline LogObj* PibLog()
{
    LogObj* p = g_pibLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_pibLog;
        if (p == 0) {
            static LogObj s(1, "pipe:inboundQueue");
            p = &s;
            g_pibLog = p;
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
extern FragPool g_inFragPool;                      // 0x17b7bd0

struct InboundQueue {
    Named* owner;                                // +0
    unsigned tail;                               // +4
    unsigned head;                               // +8
    Fragment* slots[0x1000];                     // +0xc
    int stopReason;                              // +0x400c
    void Stop(int reason);
};

// FUNCTION: 00670c30
void InboundQueue::Stop(int reason)
{
    LogObj* p = PibLog();
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "%s: stopping inbound queue due to reason %d", owner->Name(), reason);
    }
    while (head != tail) {
        if (slots[head] != 0) {
            Fragment* f = slots[head];
            f->queued = false;
            g_inFragPool.items[--g_inFragPool.count] = f;
            slots[head] = 0;
        }
        head = (head + 1) & 0xfff;
    }
    stopReason = reason;
}
