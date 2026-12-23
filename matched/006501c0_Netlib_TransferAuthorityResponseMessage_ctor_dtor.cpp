// STATUS: MATCH
// NAME: DyconetConnection::UpdateMigration
// DOES: [Network] Steps a network session through moving its authority to another client: checks connectivity, stops replication, hands over, and restarts.
// NOTE: the two identical arms before stage 10 are a no-code knob (one extra zero use there makes cl reload ebp = 0); the original wording is unknown.
// NOTE: the goto return in AllConnected is needed for the exact bytes (it stops cl aligning the loop); the original wording may differ.
#include <string.h>
#pragma intrinsic(memcpy)

struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; int Level() const { return level; } };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

#define MIG_LOG(G, L, N)                           \
    log = G;                                      \
    if (!log) {                                   \
        GetCS()->Enter();                         \
        log = G;                                  \
        if (!log) {                               \
            static LogObj channel(L, N);          \
            log = &channel;                       \
            G = log;                              \
        }                                         \
        GetCS()->Leave();                         \
    }                                             \
    if (log->level >= log->cfg->Level())

extern LogObj *g_timeout, *g_connected, *g_noReplication, *g_noLink; static LogObj* g_stopping;
extern LogObj *g_response, *g_lostAuthority, *g_change, *g_start, *g_failed;
extern LogObj *g_lostOld, *g_done, *g_request, *g_cancel;

struct Tick { union { __int64 value; unsigned __int64 uvalue; struct { unsigned time, high; }; }; Tick() {} Tick(unsigned __int64 v) { time = (unsigned)v; high = 0; }  Tick operator-(const Tick& o) const { Tick r; r.time = time - o.time; r.high = 0; return r; } unsigned Low() const { return (unsigned)value; } bool operator>(float f) const { return Low() > f; } bool operator>(const Tick& f) const { return Low() > (float)f.Low(); }  };
Tick GetTime(); // 006325a0
inline float ToMs(Tick t) { return (float)t.Low(); }
struct Reason {
    int value;
    Reason(int n) : value(n) {}
    Reason(const Reason& r) : value(r.value) {}
};

#pragma pack(push, 2)
struct Key10 { __int64 a; short b; };
struct Key18 { __int64 a, b; short c; };
#pragma pack(pop)
struct PlainState { int value; PlainState(int n) : value(n) {} };
struct MigState { volatile int value; MigState(int n) : value(n) {} };
namespace Netlib {
struct Id { int words[20]; };
struct Sender {
    bool Stopped();                       // 0066ae70
    void Send(void*);                     // 0066a800
};
struct Replication { char pad0[0x174]; int reason; int Reason() const { return reason; } };
struct Client {
    virtual void Format();
    char text[0x40];
    char pad44[0xdc - 0x44];
    int index;
    char pade0[0x1a0 - 0xe0];
    const char* name; const char* Name() const { return name; }
    char pad1a4[12];
    bool local;
    char pad1b1[15];
    unsigned connections; bool Connected(int i) const { unsigned mask = connections; return (mask & (1u << i)) != 0; }

    char pad1c4[0xb04 - 0x1c4];
    Replication* repl; Replication* Repl() const { return repl; } bool Local() const { return local; } Sender* Out() const { return sender; } int Index() const { return index; }
    Sender* sender;
    char padb0c[0x14];
    int migration;
    bool Running();                       // 00659540
     void StopReplication(bool);           // 0065c380
    const char* Text() { return text[0] ? text : (Format(), text); }
    const char* String() {
        if (!text[0]) Format();
        return text;
    }
};
struct Node { char pad0[0xb8]; Client* client; Node* next; };
struct ClientList {
    char pad0[0x18c];
    Node* first;
    int pad190;
    Node end;
    bool Has(const Id*);                  // 0065a640
    Client* Find(const Id*);              // 0065a6a0
};
struct Manager {
    char pad0[8];
    ClientList* clients; ClientList* Clients() const { return clients; }
    char padc[0x28 - 0xc];
    bool active;
};
struct Record {
    int header;
    char text[0x40];
    Key10 endpoint; Key18 address;
    Record* CopyIds(const Record* r) { text[0] = 0; endpoint = r->endpoint; address = r->address; return this; }
    Record* CopyFields(const Record*);    // 00454dd0
};
struct Session {
    char pad0[0xcc];
    bool pending;
    char padcd[0x20b - 0xcd];
    bool failed; bool Failed() const { return failed; }
    char pad20c[0x27c - 0x20c];
    Record record;
    char pad2dc[0x38c - 0x2dc];
    bool busy;
    char pad38d[0x464 - 0x38d];
    int token; int Token() const { return token; }
};
struct StateBlock { char data[0x190]; void Reset(); }; // 00669fc0
struct Stats {
    int a, b, c, d, e, pad;
    void Clear() { a = 0; b = 0; c = 0; d = 0; e = 0; }
};

extern int g_clientResponseType, g_transferResponseType;
struct ClientMigrationData {
    int type;
    Sender* sender;
    int receipt;
    ClientMigrationData(Sender* const& s) : type(g_clientResponseType), sender(s), receipt(0) {}
};
struct ClientMigrationResponse : ClientMigrationData {
    bool success;
    virtual void Serialize();
    ClientMigrationResponse(Sender* const& s, bool ok) : ClientMigrationData(s), success(ok) {}
};
struct TransferAuthorityResponseData {
    int type; Sender* sender; int receipt;
    TransferAuthorityResponseData(Sender* s) : type(g_transferResponseType), sender(s), receipt(0) {}
};
struct TransferAuthorityResponseMessage : TransferAuthorityResponseData {
    int result;
    virtual void Serialize();
    TransferAuthorityResponseMessage(Sender* s, int r) : TransferAuthorityResponseData(s), result(r) {}
};
struct ChangeAuthorityMessage {
    int header[4];
    Record record;
    ChangeAuthorityMessage(const Record*); // 0063ffc0
};
struct TransferAuthorityRequestMessage {
    int header[4];
    bool leave;
    int token;
    TransferAuthorityRequestMessage(Sender*, bool, int); // 0063fe30
};

using namespace Netlib;
__forceinline bool AllConnected(ClientList* list, const Client* dest) { Node* it = list->first; bool ready = true; while (it != &list->end) { Client* client = it->client; it = it->next; if (!client->local) { unsigned mask = client->connections; if (!(mask & (1u << dest->Index()))) ready = false; } } if (ready) goto connected; return false; connected: return true; }
#pragma pack(push, 4)
struct DyconetConnection {
    virtual void v0();
    virtual void Disconnect(Reason);
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void AssumeAuthority();
    virtual void v25();
    virtual void v26();
    virtual bool CanMigrate();
    char pad4[0x68 - 4];
    int status;
    char pad6c[0x6f8 - 0x6c];
    const char* name;
    char pad6fc[0x71c - 0x6fc];
    int count, pad720, index;
    StateBlock second;
    double a, b;
    Stats firstStats, secondStats;
    int num;
    int pad8fc;
    StateBlock first;
    int pada90;
    Session* session;
    Record record;
    char padaf8[0xca8 - 0xaf8];
    Client* authority;
    char padcac[0xe04 - 0xcac];
    bool leave;
    char pade05[0xe28 - 0xe05];
    Manager* manager;
    char pade2c[0xf10 - 0xe2c];
    Id target;
    int stage, padf64;
    Tick started;

    const char* Name() const { return name; }
    bool Leave() const { return leave; } int Stage() const { return stage; } Manager* Mgr() const { return manager; } Session* Game() const { return session; } Client* Auth() const { return authority; }
    const Id* Target() const { return &target; }
    void MarkDone();                       // 0064d6c0
    void SetStage(const MigState&);             // 006423c0
    void BootClient(Client*, const PlainState&);  // 0064e0d0
    void UpdateState();                    // 0064d270
    void StopWait();                       // 0064d490
    void UpdateMigration();
};

#pragma pack(pop)

// FUNCTION: 006501c0
void DyconetConnection::UpdateMigration()
{
    if (!status) MarkDone();
    Tick now = GetTime();
    const Tick& elapsed = now - started;
    LogObj* log;
    if (stage == 2 && manager->clients->Has(&target)) {
        Client* dest = manager->clients->Find(&target);
bool go = ToMs(elapsed) > 10000.0f; if (go) {
            MIG_LOG(g_timeout, 2, "migration")
                Log_FormatMessage(log, "%s: we have given up waiting for all clients to get connectivity with new authority, we will now stop replication and boot clients that don't have connectivity", Name());
 } else { go = AllConnected(manager->clients, dest); if (go) {
            MIG_LOG(g_connected, 2, "migration")
                Log_FormatMessage(log, "%s: all clients have connectivity with hew authority, we can now stop replication", Name());
 } }
        if (go) {
        SetStage(3);
        ClientList* list = manager->clients;
        Node* it = list->first;
        while (it != &list->end) {
            Client* client = it->client;
            it = it->next;
            if (client->local) continue;
            if (!client->Running()) {
                MIG_LOG(g_noReplication, 2, "migration")
                    Log_FormatMessage(log, "%s: booting %s when starting migration, replication is not running", Name(), client->Text());
                BootClient(client, 0);
            } else if (!client->Connected(dest->Index())) {
                MIG_LOG(g_noLink, 2, "migration")
                    Log_FormatMessage(log, "%s: booting %s when starting migration, not connectivity to new authority", Name(), client->String());
                BootClient(client, 2);
            }
        }
        it = list->first;
        while (it != &list->end) {
            Client* client = it->client;
            it = it->next;
            if (!client->local) client->StopReplication(true);
        }
        Mgr()->active = true;
        MIG_LOG(g_stopping, 1, "migration")
            Log_FormatMessage(log, "%s: starting migration to %s, waiting for replication to stop on all clients", Name(), dest->String());
        }
    }
checkAuthority:
    if (status == 0) { if (stage != 10) goto checkResponse; } else { if (stage != 10) goto checkResponse; }
    {
        if (!(elapsed.time > 10000.0f)) {
            ClientList* list = manager->clients;
            Node* it = list->first;
            while (it != &list->end) {
                Client* client = it->client;
                it = it->next;
                if (client->local) continue;
                if (client->migration) continue;
                goto checkResponse;
            }
        }
        AssumeAuthority();
        v25();
        index = 0;
        count = 0;
        num = 0;
        first.Reset();
        second.Reset();
        a = 1.0;
        b = 1.0;
        secondStats.Clear();
        firstStats.Clear();
        v26();
    }
checkResponse:
    if (stage == 8 && !session->pending && !session->busy) {
        record.CopyIds(&session->record);
        Client* owner = Auth(); Sender* sender = owner->sender;
        if (!sender->Stopped()) {
            bool success = !session->failed;
            ClientMigrationResponse response(sender, success);
            sender->Send(&response);
            MIG_LOG(g_response, 1, "migration")
                Log_FormatMessage(log, "%s: sending client migration response with success=%d", Name(), success);
            SetStage(0);
        } else {
            MIG_LOG(g_lostAuthority, 1, "migration")
                Log_FormatMessage(log, "%s: forcing a disconnect of the dyconet, connection to authority lost during game session migration", Name());
            Disconnect(2);
        }
    }
    if (stage == 9 && !Game()->pending && !session->busy) {
        int result = 0; if (session->failed) result = 2; Sender* sender = Auth()->sender; TransferAuthorityResponseMessage response(sender, result);
        if (!sender->Stopped()) {
            sender->Send(&response);
            if (!result) {
                record.CopyFields(&session->record);
                ClientList* list = manager->clients;
                Node* it = list->first;
                ChangeAuthorityMessage change(&record);
                while (it != &list->end) {
                    Client* client = it->client;
                    it = it->next;
                    if (client->Local()) continue;
                    Sender* channel = client->sender;
                    if (channel->Stopped()) continue;
                    const PlainState& none = PlainState(0); client->migration = none.value;
                    channel->Send(&change);
                    MIG_LOG(g_change, 1, "dyconet:status")
                        Log_FormatMessage(log, "%s: sending change authority message to %s", Name(), client->Name());
                }
                MIG_LOG(g_start, 1, "migration")
                    Log_FormatMessage(log, "%s: new authority waiting for client replication to start", Name());
                SetStage(10);
            } else {
                MIG_LOG(g_failed, 2, "migration")
                    Log_FormatMessage(log, "%s: session migration failed, we can not become new authority", Name());
                SetStage(0);
            }
        } else {
            MIG_LOG(g_lostOld, 3, "migration")
                Log_FormatMessage(log, "%s: lost connection to old authority when migrating to self", Name());
            Disconnect(2);
        }
    }
    if (stage == 11 || stage == 6) {
        if (!(elapsed.time > 10000.0f)) {
            ClientList* list = manager->Clients();
            Node* it = list->first;
            bool ready = true;
            while (it != &list->end) {
                Client* client = it->client;
                Replication* repl = client->repl;
                it = it->next;
                if (!client->local && !client->Running() && !repl->reason)
                    ready = false;
            }
            if (!ready) goto startMigration;
        }
        MIG_LOG(g_done, 1, "migration")
            Log_FormatMessage(log, "%s: done waiting for client replication, migration complete", Name());
        stage = 0;
        Tick t = GetTime();
        started = t;
    }
startMigration:
    if (stage == 1 && CanMigrate()) UpdateState();
    if (stage == 3) {
        ClientList* list = manager->clients;
        Node* it = list->first;
        bool ready = true;
        while (it != &list->end) {
            Client* client = it->client;
            Replication* repl = client->repl;
            it = it->next;
            if (!client->local && client->Running() && !repl->reason)
                ready = false;
        }
        if (!ready) return;
        if (manager->Clients()->Has(&target)) {
            Sender* sender = manager->clients->Find(&target)->sender;
            if (!sender->Stopped()) {
                TransferAuthorityRequestMessage request(sender, leave, session->Token());
                sender->Send(&request);
                MIG_LOG(g_request, 1, "migration")
                    Log_FormatMessage(log, "%s: finished waiting for replication to stop, waiting for transfer acknowledgement", Name());
                SetStage(4);
            }
        }
        if (stage != 4) {
            MIG_LOG(g_cancel, 1, "migration")
                Log_FormatMessage(log, "%s: the target of the migration is no longer available, stopping migration", Name());
            StopWait();
        }
    }
}
}
