// STATUS: MATCH
// DOES: [Network] Picks the machine that suits best as the host for the bandwidth needed.
// NAME: Netlib::DyconetConnection::PickBestAuthority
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

#define LAZY_LOG(p, lvl, name)                       \
    static LogObj* p##_g;                            \
    LogObj* p = p##_g;                               \
    if (p == 0) {                                    \
        GetCS()->Enter();                            \
        p = p##_g;                                   \
        if (p == 0) {                                \
            static LogObj s(lvl, name);              \
            p = &s;                                  \
            p##_g = p;                               \
        }                                            \
        GetCS()->Leave();                            \
    }

#define LOG_ON(p) int p##lv = p->cfg->level; if (p->level >= p##lv)
#define LOG_ON2(p) if (p->level >= p->cfg->level)

struct Server {
    virtual void BuildName();
    char name[0x1ac];                            // +4
    bool excluded;                               // +0x1b0
    char pad_1b1[0x13];
    unsigned connectivity;                       // +0x1c4
    unsigned Score(unsigned bw);                 // 0x659a90
    const char* Name() { if (!name[0]) BuildName(); return name; }
};
struct Node { char pad_0[0xb8]; Server* server; Node* next; };
struct SrvList { char pad_0[0x18c]; Node* head; };
struct SrvMgr { char pad_0[8]; SrvList* list; };

struct Authority {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual unsigned BandwidthNeeds();           // +0x24
    virtual bool IsValidFor(Server* s, int x);   // +0x28
    char pad_4[0xe00 - 4];
    Server* current;                             // +0xe00
    char pad_e04[0xe28 - 0xe04];
    SrvMgr* mgr;                                 // +0xe28

    Server* PickBest(int x, bool ignoreCurrent);
};

// FUNCTION: 006491c0
Server* Authority::PickBest(int x, bool ignoreCurrent)
{
    unsigned bw = BandwidthNeeds();
    Server* best = 0;
    unsigned bestScore = 0;
    SrvList* l = mgr->list;
    Node* it = l->head;
    Node* end = (Node*)((char*)l + 0x194);
    if (ignoreCurrent) {
        LAZY_LOG(p, 1, "pick-best-authority")
        LOG_ON(p)
            Log_FormatMessage(p, "picking best server with current bandwidth needs=%fkbps, ignoring current authority",
                              (float)bw / 1000.0);
    } else {
        best = current;
        bestScore = best->Score(bw);
        LAZY_LOG(p, 1, "pick-best-authority")
        LOG_ON(p)
            Log_FormatMessage(p, "picking best server with current bandwidth needs=%fkbps, starting with assumption that current server %s is best [score %u]",
                              (float)bw / 1000.0, best->Name(), bestScore);
    }
    {
        LAZY_LOG(p, 1, "srm:auth")
        LOG_ON(p)
            Log_FormatMessage(p, "bn:%fkbps", (float)bw / 1000.0);
    }
    while (it != end) {
        Server* s = it->server;
        it = it->next;
        if (s->excluded)
            continue;
        if (!IsValidFor(s, x)) {
            {
                LAZY_LOG(p, 1, "pick-best-authority")
                LOG_ON(p)
                    Log_FormatMessage(p, "not using %s, not valid for migration", s->Name());
            }
            LAZY_LOG(q, 1, "srm:auth")
            LOG_ON2(q)
                Log_FormatMessage(q, "nu:%s", s->Name());
        } else if (best == 0) {
            best = s;
            bestScore = s->Score(bw);
            {
                LAZY_LOG(p, 1, "pick-best-authority")
                LOG_ON(p)
                    Log_FormatMessage(p, "starting with %s [score %u]", s->Name(), bestScore);
            }
            LAZY_LOG(q, 1, "srm:auth")
            LOG_ON2(q)
                Log_FormatMessage(q, "s:%s,%u", s->Name(), bestScore);
        } else {
            unsigned sc = s->connectivity;
            unsigned bc = best->connectivity;
            if (sc > bc) {
                {
                    LAZY_LOG(p, 1, "pick-best-authority")
                    LOG_ON(p)
                        Log_FormatMessage(p, "now picking %s [score %u], more connectivity (%u > %u)",
                                          s->Name(), s->Score(bw), sc, bc);
                }
                {
                    LAZY_LOG(q, 1, "srm:auth")
                    LOG_ON2(q)
                        Log_FormatMessage(q, "more %s,%u,%u,%u)", s->Name(), s->Score(bw), sc, bc);
                }
                best = s;
                bestScore = s->Score(bw);
            } else if (sc == bc) {
                unsigned sco = s->Score(bw);
                if (sco > bestScore) {
                    best = s;
                    bestScore = sco;
                    {
                        LAZY_LOG(p, 1, "pick-best-authority")
                        LOG_ON(p)
                            Log_FormatMessage(p, "now picking %s [score %u] due to score improvement", s->Name(), sco);
                    }
                    LAZY_LOG(q, 1, "srm:auth")
                    LOG_ON2(q)
                        Log_FormatMessage(q, "imp %s,%u,", s->Name(), sco);
                } else {
                    LAZY_LOG(p, 1, "pick-best-authority")
                    LOG_ON2(p)
                        Log_FormatMessage(p, "not using %s [score %u]; score is equal to or worse", s->Name(), sco);
                }
            } else {
                LAZY_LOG(p, 1, "pick-best-authority")
                LOG_ON2(p)
                    Log_FormatMessage(p, "not using %s [score %u], less connectivity (%u < %u)",
                                      s->Name(), s->Score(bw), sc, bc);
            }
        }
    }
    return best;
}
