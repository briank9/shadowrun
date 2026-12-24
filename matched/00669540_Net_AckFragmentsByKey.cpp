// STATUS: MATCH
// DOES: [Network] Gives back the message pieces of a packet that has arrived at the other side.
// NAME: Netlib::OutboundFragmentQueue::OnPacketAcknowledged
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
void __cdecl Wrap_FreeWithAllocator(void*);

struct CS { void Enter(); void Leave(); };
CS* __cdecl GetCS();

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;
    int level;
    void Assign(int, const char*);
    LogObj(int a, const char* n) { Assign(a, n); }
    bool Enabled() const { return level >= cfg->level; }
};
extern LogObj* g_fragmentLog;
extern LogObj* g_packetLog;
void __cdecl Log_FormatMessage(LogObj*, const char*, ...);

struct Named {
    virtual void ComputeName();
    char name[1];
    const char* Name() { if (!name[0]) ComputeName(); return name; }
};
struct Handle {
    int lo;
    unsigned hi;
    bool Valid() const { return lo != 0 || hi != 0x80000000; }
    bool operator==(const Handle& o) const {
        int a = lo;
        unsigned b = hi;
        return a == o.lo && b == o.hi;
    }
};
struct Callback {
    virtual void Notify();
    virtual void Acknowledge();
    long refs;
    void Release() {
        if (InterlockedDecrement(&refs) == 0)
            Wrap_FreeWithAllocator(this);
    }
};
struct Fragment {
    int id;
    char pad4[0x2c - 4];
    bool active;
    Handle h;
    Callback* cb;
};
extern int g_used;
extern Fragment* g_pool[];

struct OutboundFragmentQueue {
    Named* owner;
    unsigned head, tail;
    Fragment* frags[0x1000];
    void Net_AckFragmentsByKey(Handle pkt);
};

// FUNCTION: 00669540
void OutboundFragmentQueue::Net_AckFragmentsByKey(Handle pkt)
{
    for (unsigned i = tail; i != head; i = (i + 1) & 0xfff) {
        Fragment* f = frags[i];
        if (f && f->h.Valid() && f->h == pkt) {
            if (f->cb) {
                f->cb->Acknowledge();
                f->cb->Release();
                f->cb = 0;
            }
            LogObj* p = g_fragmentLog;
            if (!p) {
                GetCS()->Enter();
                p = g_fragmentLog;
                if (!p) {
                    static LogObj log(0, "outbound-fragment-queue");
                    g_fragmentLog = p = &log;
                }
                GetCS()->Leave();
            }
            int level = p->cfg->level;
            if (p->level >= level) {
                int id = f->id;
                Log_FormatMessage(p, "%s: fragment #%d acknowledged", owner->Name(), id);
            }
            f->active = false;
            g_pool[--g_used] = f;
            frags[i] = 0;
        }
    }
    unsigned i = tail;
    unsigned end = head;
    while (i != end && !frags[i])
        i = (i + 1) & 0xfff;
    if (i != tail) {
        LogObj* p = g_packetLog;
        tail = i;
        if (!p) {
            GetCS()->Enter();
            p = g_packetLog;
            if (!p) {
                static LogObj log(0, "outbound-fragment-queue");
                g_packetLog = p = &log;
            }
            GetCS()->Leave();
        }
        if (p->Enabled()) {
            unsigned edge = tail;
            Log_FormatMessage(p, "%s: packet #%d acknowledged, fragment trailing edge #%d",
                              owner->Name(), pkt.lo, edge);
        }
    }
}
