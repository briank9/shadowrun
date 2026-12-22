// STATUS: MATCH
// DOES: [Network] Reserves up to 16 slots for a joining client, or enlarges an existing reservation.
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    bool Enabled() const { return level >= cfg->level; }
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj *g_requestLog, *g_moreLog, *g_deniedLog, *g_successLog, *g_fullLog, *g_noRoomLog;

#define LAZYLOG(p, g) \
    LogObj* p = g; \
    if (p == 0) { \
        GetCS()->Enter(); \
        p = g; \
        if (p == 0) { \
            static LogObj s(1, "dyconet:status"); \
            p = &s; \
            g = p; \
        } \
        GetCS()->Leave(); \
    }

namespace Netlib {
struct IdPair {
    unsigned lo, hi;
    IdPair() : lo(0), hi(0x80000000) {}
    bool operator==(const IdPair& v) const { return lo == v.lo && hi == v.hi; }
};
struct Moniker {
    virtual void Build();
    char name[64];
    int reserved;
    const char* GetName() { if (!name[0]) Build(); return name; }
};
struct DyconetConnectionIdentifier : Moniker, IdPair {
    virtual void Build();
    IdPair Pair() const { const IdPair* p = this; return *p; }
    void Set(IdPair src) { IdPair::operator=(src); name[0] = 0; }
};
struct TimeStamp {
    unsigned time, high;
    TimeStamp() : time(0), high(0x80000000) {}
};
TimeStamp w_timeGetTime();
struct Reservation {
    unsigned current, count;
    DyconetConnectionIdentifier id;
    TimeStamp stamp;
    Reservation(unsigned, const DyconetConnectionIdentifier&, TimeStamp);
    Reservation& operator=(const Reservation&);
    void Set(unsigned n, IdPair v, TimeStamp t) {
        current = n;
        count = n;
        id.Set(v);
        stamp = t;
    }
};
struct ClientList { char pad[0xc8]; unsigned used; unsigned Used() const { return used; } };
struct Repl { char pad[8]; ClientList* clients; ClientList* Clients() const { return clients; } };
struct Server {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual unsigned MaxClients();
    char pad_4[0x68 - 4];
    int state;
    char pad_6c[0x88 - 0x6c];
    Reservation slots[16];
    char pad_688[0x71c - 0x688];
    unsigned skew;
    char pad_720[0xe28 - 0x720];
    Repl* repl;
    unsigned PurgeExpiredCount();
    TimeStamp GetTickStamp();
    TimeStamp Now() const {
        TimeStamp result;
        if (state == 7) {
            TimeStamp now = w_timeGetTime();
            result.time = now.time + skew;
            result.high = 0;
        }
        return result;
    }
    bool Net_ReserveSlotsForClient(unsigned n, DyconetConnectionIdentifier& id);
};

// FUNCTION: 0064a0c0
bool Server::Net_ReserveSlotsForClient(unsigned n, DyconetConnectionIdentifier& id)
{
    unsigned used = repl->Clients()->Used();
    unsigned reserved = PurgeExpiredCount();
    unsigned allowed = MaxClients();
    LAZYLOG(log, g_requestLog)
    int lvl = log->cfg->level;
    if (log->level >= lvl) {
        struct LogStamp {
            unsigned time;
            volatile unsigned high;     // stored but never read
            LogStamp() : time(0), high(0x80000000) {}
        } t;
        if (state == 7) {
            TimeStamp now = w_timeGetTime();
            unsigned offset = skew, local = now.time;
            t.time = local + offset;
            t.high = 0;
        }
        Log_FormatMessage(log, "Received request to reserve %u slots for %s at time %u; currently %u used and %u reserved of %u allowed",
                          n, id.GetName(), t.time, used, reserved, allowed);
    }
    if (n != 0) {
        for (unsigned i = 0; i < 16; ++i) {
            if (slots[i].id == *(const IdPair*)&id) {
                if (slots[i].count >= n) return true;
                if (reserved - slots[i].count + used + n <= allowed) {
                    LAZYLOG(p, g_moreLog)
                    if (p->Enabled())
                        Log_FormatMessage(p, "Increasing existing reservation from %u slots", slots[i].count);
                    slots[i] = Reservation(n, id, GetTickStamp());
                } else {
                    LAZYLOG(p, g_deniedLog)
                    if (p->Enabled())
                        Log_FormatMessage(p, "Unable to increase existing reservation of %u slots", slots[i].count);
                    return false;
                }
                return true;
            }
        }
        if (reserved + used + n <= allowed) {
            for (unsigned i = 0; i < 16; ++i) {
                if (!slots[i].count) {
                    LAZYLOG(p, g_successLog)
                    if (p->Enabled())
                        Log_FormatMessage(p, "Successfully reserved slots");
                    slots[i].Set(n, id.Pair(), Now());
                    return true;
                }
            }
            LAZYLOG(p, g_fullLog)
            if (p->Enabled())
                Log_FormatMessage(p, "All reservations in use; this is very unlikely!");
        } else {
            LAZYLOG(p, g_noRoomLog)
            if (p->Enabled())
                Log_FormatMessage(p, "Not enough room left to make this reservation");
        }
        return false;
    }
    unsigned current = repl->clients->used;
    return current + reserved <= MaxClients();
}
}
