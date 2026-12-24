// STATUS: MATCH
// FLAGS: /Ox /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Marks the message pieces of a lost packet so that they are sent again.
// NAME: Netlib::OutboundFragmentQueue::OnPacketLost
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
    bool Enabled() const { return level >= cfg->level; }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj* g_ofqLogA;                        // 0x154094c
extern LogObj* g_ofqLogB;                        // 0x1540938

struct Named {
    virtual void ComputeName();
    char name[1];
    const char* Name() { if (!name[0]) ComputeName(); return name; }
};

struct Handle { int lo; unsigned hi;
    bool Valid() const { return lo != 0 || hi != 0x80000000; }
    bool operator==(const Handle& o) const { int a = lo; unsigned b = hi; return a == o.lo && b == o.hi; } };

struct Fragment {
    int id;                                      // +0
    char pad_4[0x30 - 4];
    Handle h;                                    // +0x30
};

struct OutboundFragmentQueue {
    Named* owner;                                // +0
    unsigned head;                               // +4
    unsigned tail;                               // +8
    Fragment* frags[0x1000];                     // +0xc
    void HandleLost(Handle pkt);
};

// FUNCTION: 006697b0
void OutboundFragmentQueue::HandleLost(Handle pkt)
{
    unsigned i = tail;
    if (i != head) {
        do {
            Fragment* f = frags[i];
            if (f && f->h.Valid() && f->h == pkt) {
                LogObj* p = g_ofqLogA;
                if (p == 0) {
                    GetCS()->Enter();
                    p = g_ofqLogA;
                    if (p == 0) {
                        static LogObj s(1, "outbound-fragment-queue");
                        p = &s;
                        g_ofqLogA = p;
                    }
                    GetCS()->Leave();
                }
                int lv = p->cfg->level;
                if (p->level >= lv) {
                    int id = f->id;
                    Log_FormatMessage(p, "%s: fragment #%d lost", owner->Name(), id);
                }
                f->h.lo = 0;
                f->h.hi = 0x80000000;
            }
            i = (i + 1) & 0xfff;
        } while (i != head);
    }
    LogObj* p = g_ofqLogB;
    if (p == 0) {
        GetCS()->Enter();
        p = g_ofqLogB;
        if (p == 0) {
            static LogObj s2(1, "outbound-fragment-queue");
            p = &s2;
            g_ofqLogB = p;
        }
        GetCS()->Leave();
    }
    if (p->Enabled()) {
        Log_FormatMessage(p, "%s: packet #%d lost", owner->Name(), pkt.lo);
    }
}
