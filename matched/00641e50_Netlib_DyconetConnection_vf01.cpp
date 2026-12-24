// STATUS: MATCH
// DOES: [Network] Ends the connection to a session for a given reason.
// NAME: Netlib::DyconetConnection::Disconnect
struct CS { void Enter(); void Leave(); };
CS* GetCS();

struct LogConfig { char pad[0x20c]; int level; };
struct LogObj {
    int field0;
    LogConfig* cfg;
    int level;
    void Assign(int, const char*);
    LogObj(int a, const char* n) { Assign(a, n); }
};
void Log_FormatMessage(LogObj* p, const char* fmt, ...);
extern LogObj* g_statusLog;
extern LogObj* g_disconnectLog;
extern const char* g_reasonNames[];
inline const char* ReasonName(int code) { return g_reasonNames[code]; }

struct TimeStamp {
    unsigned lo, hi;
    TimeStamp() {}
    void Assign(const TimeStamp& t) { lo = t.lo; hi = t.hi; }
    TimeStamp(const TimeStamp& o) : lo(o.lo), hi(o.hi) {}
};
TimeStamp w_timeGetTime();

struct Endpoint {
    virtual void v0();
    virtual ~Endpoint();
};
struct Event {
    char pad[0x44];
    bool queued;
    char pad45[9];
    bool active;
    void Queue();
};
struct EventQueue { void Enqueue(Event* e); };
extern EventQueue g_queue;
inline void Event::Queue() {
    if (!queued && !active) {
        g_queue.Enqueue(this);
        queued = true;
        active = true;
    }
}

namespace Netlib {
struct DyconetConnection {
    virtual void v0(); virtual void vf01(int reason); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    char pad4[0x68 - 4];
    int state;
    int pad6c;
    TimeStamp stamp;
    int disconnectReason;
    char pad7c[0x688 - 0x7c];
    Event event;
    char pad6d7[0x6f8 - 0x6d7];
    const char* name;
    const char* Name() const { return name; }
    char pad6fc[0xca8 - 0x6fc];
    Endpoint* first;
    char padcac[0xe00 - 0xcac];
    Endpoint* second;
};

// FUNCTION: 00641e50
void DyconetConnection::vf01(int reason)
{
    LogObj* p = g_statusLog;
    if (!p) {
        GetCS()->Enter();
        p = g_statusLog;
        if (!p) {
            static LogObj status(1, "dyconet:status");
            p = &status;
            g_statusLog = p;
        }
        GetCS()->Leave();
    }
    int statusThreshold = p->cfg->level;
    if (p->level >= statusThreshold)
        Log_FormatMessage(p, "%s: dyconet connection disconnecting for reason %s (current state %d)",
                          Name(), ReasonName(reason), state);

    LogObj* q = g_disconnectLog;
    if (!q) {
        GetCS()->Enter();
        q = g_disconnectLog;
        if (!q) {
            static LogObj disconnect(1, "srm:disconnect");
            q = &disconnect;
            g_disconnectLog = q;
        }
        GetCS()->Leave();
    }
    if (q->level >= q->cfg->level)
        Log_FormatMessage(q, "%s:%s,%d", Name(), ReasonName(reason), state);

    if (state == 7) {
        v23();
        if (first != second)
            delete first;
        first = 0;
        delete second;
        second = 0;
    }
    disconnectReason = reason;
    TimeStamp now = w_timeGetTime();
    stamp.Assign(now);
    state = 0;
    v17();
    v12();
    event.Queue();
}
}
