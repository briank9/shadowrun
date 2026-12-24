// STATUS: MATCH
// DOES: [Network] Fills an outgoing packet with waiting message pieces as long as there is room.
// NAME: Netlib::OutboundFragmentQueue::WriteFragments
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

extern LogObj* g_ofqLog2;                        // 0x1540960

__forceinline LogObj* OfqLog()
{
    LogObj* p = g_ofqLog2;
    if (p == 0) {
        GetCS()->Enter();
        p = g_ofqLog2;
        if (p == 0) {
            static LogObj s(0, "outbound-fragment-queue");
            p = &s;
            g_ofqLog2 = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Named {
    virtual void ComputeName();
    char name[1];
    const char* Name() { if (!name[0]) ComputeName(); return name; }
};

struct Callback { virtual void Notify(); };
struct Handle { int lo; unsigned hi;
    Handle& operator=(const Handle& o) { lo = o.lo; hi = o.hi; return *this; } };

struct Fragment {
    int id;                                      // +0
    char pad_4[0x30 - 4];
    Handle h;                                // +0x30
    Callback* cb;                        // +0x38
};

struct Stream {
    char pad_0[0x18];
    int f18;
    int pad_1c;
    int f20;
};

struct Writer {
    int src;
    int pos;
    Writer() : pos(0x80000000) { src = 0; }
    void Open(Stream* s);                        // 0x670730
    void Close();                                // 0x670740
    void Write(Fragment* f);                     // 0x6707e0
    bool IsFull(Fragment* f);                    // 0x670a70
};

struct OutboundFragmentQueue {
    Named* owner;                                // +0
    unsigned head;                               // +4
    unsigned tail;                               // +8
    Fragment* frags[0x1000];                     // +0xc
    void CheckInFlight(Handle pkt, Stream* s);
};

// FUNCTION: 006699e0
void OutboundFragmentQueue::CheckInFlight(Handle pkt, Stream* s)
{
    Writer w;
    w.Open(s);
    int i = tail;
    if (i != head) {
        do {
            Fragment* f = frags[i];
            if (f && f->h.lo == 0 && f->h.hi == 0x80000000) {
                if (w.IsFull(f))
                    break;
                w.Write(f);
                f->h = pkt;
                if (f->cb)
                    (*(Callback* volatile*)&f->cb)->Notify();
                LogObj* p = OfqLog();
                if (p->level >= p->cfg->level) {
                    int id = f->id;
                    Log_FormatMessage(p, "%s: fragment #%d in flight in packet #%d", owner->Name(), id, pkt.lo);
                }
            }
            i = (i + 1) & 0xfff;
        } while (i != head);
    }
    s->f20 -= 2;
    s->f18 += 2;
    w.Close();
}
