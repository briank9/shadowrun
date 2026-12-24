// STATUS: MATCH
// DOES: [Network] Carries out a change about a machine in the match: ready, map loaded, game running and so on.
// NAME: PCNetwork::GameClientList::OnTransaction
struct LogObj {
    char pad[9];
    char f9, fa, fb;
    char pad_c[0x60];
    int threshold;
};

struct LogSlot {
    LogObj* obj;
    int level;
    int pad8;
    LogSlot(int level, const char* name);
    bool Enabled() const;
    __forceinline bool EnabledInline() const {
        LogObj* o = obj;
        return (o->f9 || o->fa || o->fb) && level >= o->threshold;
    }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

#define LOG_STATUS(check, ...) do { \
    static LogSlot* cached; \
    LogSlot* log = cached; \
    if (!log) { \
        CritSect_EnterAddRef(); \
        log = cached; \
        if (!log) { \
            static LogSlot slot(1, "network:status"); \
            log = &slot; \
            cached = log; \
        } \
        CritSection_ReleaseRef(); \
    } \
    if (log->check()) Log_PrintFormatted(log, __VA_ARGS__); \
} while (0)

extern const char* g_stateNames[];
extern const char* g_phaseNames[];

namespace Netlib {
struct DyconetClient {
    virtual void FillName();
    virtual void v1();
    virtual bool IsReady();
    char name[0x168];
    const char* Name() { if (!name[0]) FillName(); return name; }
    const char* Describe();
};

struct ClientId { char data[0x48]; };
struct ClientList {
    bool Contains(const ClientId& id);
    DyconetClient* Find(const ClientId& id);
};
}

namespace PCNetwork {
struct GameClient : Netlib::DyconetClient {
    char pad16c[0xb28 - 0x16c];
    unsigned flags;
    int state;
    int phase;
    const char* StateName() const { return g_stateNames[state]; }
    const char* PhaseName() const { return g_phaseNames[phase]; }
    bool Flag(int bit) const { return (flags & (1 << bit)) != 0; }
};

struct StatusTransaction {
    char pad[0xd0];
    int kind;
    Netlib::ClientId id;
    unsigned flags;
    unsigned mask;
    int state;
    int phase;
};

struct GameConnection {
    char pad[0x25c];
    Netlib::ClientList* clients;
    void ReportStatusFlags(StatusTransaction* t);
};

// FUNCTION: 0069e5a0
void GameConnection::ReportStatusFlags(StatusTransaction* t)
{
    if (!clients->Contains(t->id))
        return;
    GameClient* client = dynamic_cast<GameClient*>(clients->Find(t->id));
    if (t->kind == 0) {
        unsigned mask = t->mask;
        unsigned flags = t->flags;
        unsigned changed = (client->flags ^ flags) & mask;
        if (!changed)
            return;
        client->flags ^= changed;
        if (changed & 1)
            LOG_STATUS(Enabled, "%s: ready=%d", client->Describe(), client->IsReady());
        if (changed & 2)
            LOG_STATUS(Enabled, "%s: loaded=%d", client->Describe(), client->Flag(1));
        if (changed & 4)
            LOG_STATUS(Enabled, "%s: map loaded=%d", client->Describe(), client->Flag(2));
        if (changed & 8)
            LOG_STATUS(Enabled, "%s: running=%d", client->Describe(), client->Flag(3));
        if (changed & 16)
            LOG_STATUS(Enabled, "%s: primed=%d", client->Describe(), client->Flag(4));
    } else if (t->kind == 1) {
        client->state = t->state;
        LOG_STATUS(EnabledInline, "%s: srApplicationState=%s", client->Name(), client->StateName());
    } else if (t->kind == 2) {
        client->phase = t->phase;
        LOG_STATUS(Enabled, "%s: gameTypeRoundPhase=%s", client->Describe(), client->PhaseName());
    }
}
}
