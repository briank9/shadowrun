// STATUS: MATCH
// DOES: [Network] Handles connection events: clients added or removed, and the state and candidates of the bandwidth test.
struct CS { void Enter(); void Leave(); };
CS* __cdecl GetCS(void);
struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;
    int level;
    void Assign(int, const char*);
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);
extern LogObj *g_log0, *g_log1, *g_log2, *g_log3, *g_log4,
              *g_log5, *g_log6, *g_log7, *g_log8, *g_log9;
#define STATUS_LOG(slot, severity, group, ...) \
    do { \
        LogObj* log = g_log##slot; \
        if (!log) { \
            GetCS()->Enter(); \
            log = g_log##slot; \
            if (!log) { \
                static LogObj s(severity, group); \
                g_log##slot = log = &s; \
            } \
            GetCS()->Leave(); \
        } \
        int th = log->cfg->level; if (log->level >= th) Log_FormatMessage(log, __VA_ARGS__); \
    } while (0)

struct Record {
    char data[0x4c];
    bool Equals(const Record&);
    bool Matches(const Record&);
    bool SameAddress(const Record&);
    bool SameUser(const Record&);
    const char* Text();
};
struct Client {
    virtual void vf00();
    virtual void Remove(int);
    char pad[0x94];
    Record key;
    char pad2[0xcc];
    bool local, authority;
    bool IsLocal() const { return local; }
    bool IsAuthority() const { return authority; }
    const char* Text();
};
struct User {
    virtual ~User();
    char pad[0xa4];
    Record key;
    wchar_t name[32];
};
struct Node { char pad[0x50]; User* user; Node* next; };
struct Moniker {
    virtual void Format();
    char name[64];
    int id;
    Moniker(const Moniker&);
    const char* Text() { if (!name[0]) Format(); return name; }
};
struct Session {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void Add(Record*, void*, int*, int*, Record*, bool, bool);   // vtable +0x34
    char pad[0xc54];
    Record authority;
    char pad2[8];
    Record local;
    char pad3[0x70];
    Record address;
};
struct Event {
    char pad[0xd0];
    int type, fieldD4, fieldD8, fieldDC;
    Record key;
    int field12c;
    char info[0x48];
    Record record;
    char pad2[0x6c];
    int bandwidth;
    Moniker candidate;
};
extern const char* g_bandwidthNames[];
struct Net {
    char pad[0x5c];
    Node* first;
    int pad2[2];
    Node end;
    char pad3[0x19c];
    Session* session;
    int bandwidth;
    Moniker candidate;
    bool Has(Record*);
    Client* Find(Record*);
    void HandleClientStateChange(Event*);
};

// FUNCTION: 0065a9c0
void Net::HandleClientStateChange(Event* event) {
    switch (event->type) {
    case 0: {
        Record* key = &event->key;
        if (Has(key)) {
            Client* client = Find(key);
            if (client->IsAuthority())
                STATUS_LOG(0, 1, "network:status", "ignoring the dyconet client add of the authoirty (added when join/create was initiated)");
            if (client->IsLocal())
                STATUS_LOG(1, 1, "network:status", "ignoring the dyconet client add of the local client (added when join/create was initiated)");
        } else if (event->record.Equals(session->local) && key->SameAddress(session->address)) {
            STATUS_LOG(2, 1, "network:status", "ignoring the dyconet client add of a stale local client");
        } else {
            Session* s = session;
            void* info = event->info;
            s->Add(key, info, &event->fieldD4, &event->fieldD8, &event->record,
                       key->Matches(s->authority), key->Matches(s->address));
        }
        break;
    }
    case 1: {
        Record* key = &event->key;
        if (Has(key)) {
            Client* client = Find(key);
            if (client->IsLocal()) {
                STATUS_LOG(3, 1, "network:status", "ignoring the removal of the local dyconet client");
            } else if (client->IsAuthority()) {
                STATUS_LOG(4, 1, "network:status", "ignoring the removal of the authority dyconet client");
            } else {
                for (Node* n = first; n != &end; ) {
                    User* user = n->user;
                    n = n->next;
                    if (user->key.SameUser(client->key)) {
                        STATUS_LOG(5, 3, "dyconetHiveState", "found local user %S when removing dyconet client %s", user->name, client->Text());
                        delete user;
                    }
                }
                client->Remove(1);
            }
        } else if (event->record.Equals(session->local)) {
            STATUS_LOG(6, 1, "network:status", "local stale dyconet client not found when trying to remove");
        } else {
            STATUS_LOG(7, 2, "network:status", "dyconet client not found when trying to remove %s %s", key->Text(), event->record.Text());
        }
        break;
    }
    case 2: {
        int next = event->bandwidth;
        STATUS_LOG(8, 1, "dyconetHiveState", "bandwidth test state %s -> %s", g_bandwidthNames[bandwidth], g_bandwidthNames[next]);
        bandwidth = next;
        break;
    }
    case 3: {
        Moniker next(event->candidate);
        STATUS_LOG(9, 1, "dyconetHiveState", "bandwidth test candidate %s -> %s", candidate.Text(), next.Text());
        candidate.id = next.id;
        candidate.name[0] = 0;
        break;
    }
    }
}
