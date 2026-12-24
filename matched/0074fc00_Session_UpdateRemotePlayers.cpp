// STATUS: MATCH
// DOES: [Network] Runs the lobby: checks that all players are ready, balances the teams, starts the match and looks for a new host when needed.
// NAME: GameState_UpdateLobby
void __cdecl Network_EnterLock();               // 0x631550
void __cdecl Network_CheckLockHoldTime();       // 0x631560
struct LockGuard {
    LockGuard() { Network_EnterLock(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};
struct Id {
    unsigned lo, hi;
    Id();
    __declspec(noalias) bool IsDefault() const;
};
struct Pair { int a, b; Pair(); Pair(const Pair& o) : a(o.a), b(o.b) {} };
struct String { char* ptr; ~String() throw(); };
struct GameTable {
    String Describe(const Id& id);
    String Name(Id id);
    Pair Resource(Id id);
    unsigned Required(int limit);
};

namespace Netlib {
struct User { virtual ~User(); };
}
namespace PCNetwork {
struct GameUser : Netlib::User {
    char pad4[0xa8 - 4];
    char clientId[0x18c - 0xa8];
    int team;
    char pad190[0x1d4 - 0x190];
    int player;
    char pad1d8[0x1f5 - 0x1d8];
    bool pending, timerStarted;
    void StartTimer();
    double ElapsedSeconds();
};
}
struct UserNode {
    char pad0[0x50];
    Netlib::User* user;
    UserNode* next;
};
struct UserList {
    char pad0[0x54];
    UserNode* first;
    char pad58[8];
    UserNode end;
};
struct GameClient {
    virtual void v0();
    virtual void v1();
    virtual bool IsReady();
    char pad4[0x44];
    char id[0x1b0 - 0x48];
    bool local, busy;
    void RequestReady(int);
};
struct SessionInfo {
    char pad0[8];
    bool active;
    char pad9[0x20 - 9];
    Id primary;
    char pad28[8];
    Id secondary;
    Id history[2];
    char pad48[0xc9 - 0x48];
    bool forced;
    char padca[0x178 - 0xca];
    bool requested;
};
struct Filter { bool excludeLocal; };
struct Session;
struct SessionVtable {
    void* pad[7];
    int (__thiscall* Limit)(Session*);
};
struct Session {
    SessionVtable* vtable;
    int Limit() { return vtable->Limit(this); }
    char pad4[8];
    int kind;
    char pad10[0x68 - 0x10];
    int state;
    SessionInfo* Info();
    UserList* GetUsers();
    GameClient* GetClient(const void*);
    bool IsLobby();
    bool IsStateTwo();
    bool IsAuthority();
    void SetActive(int);
    void Update(int, float);
    void SubmitSecondary(Id id);
    void SubmitPrimary(Pair resource, const String& name, const String& description, Id id);
    void SubmitHistory(const Id*);
    void Refresh();
    GameClient* PickServer(int, Filter);
    void BeginMigration(const void*);
    void Send(int);
};
float GetSpeedByFlag(bool);
extern Session g_game;
extern int g_mode;
extern GameClient* g_local;
extern void* g_levels;
extern bool g_override;
extern int g_defaultScreen;
struct LocalState { char pad[0x2d0]; unsigned player; };
extern LocalState* g_state;
extern void* g_players[4];
struct Cache { void GetOrCreate(const unsigned&); };
extern Cache g_cache;

struct Lobby {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual GameTable* GetTable();
    char pad4[0xd4 - 4];
    int* screen;
    char padd8[0x1ec - 0xd8];
    int mode;
    Id SelectId();
    void UpdateRemotePlayers();
};

// FUNCTION: 0074fc00
void Lobby::UpdateRemotePlayers()
{
    LockGuard guard;
    if (g_game.state != 7 || (g_mode != 0 && g_mode != 1))
        return;
    SessionInfo* info = g_game.Info();
    UserList* users = g_game.GetUsers();
    int currentMode = mode;
    if (currentMode == 2 && g_game.IsLobby()) {
        for (UserNode* n = users->first; n != &users->end;) {
            PCNetwork::GameUser* user = dynamic_cast<PCNetwork::GameUser*>(n->user);
            n = n->next;
            if (user->pending && g_levels && user->player != 0x80000000 && user->team != 0x80000000) {
                if (!user->timerStarted)
                    user->StartTimer();
                if (user->ElapsedSeconds() >= GetSpeedByFlag(g_game.IsStateTwo())) {
                    GameClient* client = g_game.GetClient(user->clientId);
                    if (!client->IsReady())
                        client->RequestReady(1);
                }
            }
        }
    }

    if (!g_game.IsAuthority())
        return;
    g_game.SetActive(1);
    if (g_game.IsLobby()) {
        unsigned counts[2] = {0, 0};
        bool busy = false;
        for (UserNode* n = users->first; n != &users->end;) {
            PCNetwork::GameUser* user = dynamic_cast<PCNetwork::GameUser*>(n->user);
            n = n->next;
            if (user->player != 0x80000000 && user->team != 0x80000000) {
                GameClient* client = g_game.GetClient(user->clientId);
                if (client->IsReady()) {
                    unsigned team = user->team;
                    ++counts[team];
                    if (client->busy)
                        busy = true;
                }
            }
        }
        if (screen != &g_defaultScreen)
            return;
        GameTable* table = GetTable();
        Id primary = info->primary;
        Id secondary = info->secondary;
        if (secondary.IsDefault()) {
            Id replacement = SelectId();
            g_game.SubmitSecondary(replacement);
        }
        if (primary.IsDefault()) {
            Id selected = SelectId();
            if (!selected.IsDefault()) {
                g_game.SubmitPrimary(table->Resource(selected), table->Name(selected), table->Describe(selected), selected);
                Id history[3];
                history[1] = info->history[0];
                history[2] = info->history[1];
                history[0] = selected;
                g_game.SubmitHistory(history);
            }
        } else {
            GameTable* settings = GetTable();
            unsigned required = settings->Required(g_game.Limit());
            if (g_override) required = 0;
            if (!info->active && !info->forced) {
                g_game.Refresh();
                if (counts[0] >= required && counts[1] >= required && g_mode != 1) {
                    Filter f;
                    f.excludeLocal = false;
                    if (g_local && !g_local->IsReady())
                        f.excludeLocal = true;
                    GameClient* server = g_game.PickServer(0, f);
                    if (server) {
                        if (server->local)
                            g_game.Update(1, 5.0f);
                        else
                            g_game.BeginMigration(server->id);
                    }
                }
            } else if (!busy || info->forced) {
                g_game.Update(0, 5.0f);
            }
        }
    } else if (g_game.state && g_game.kind == 1 && info->requested && !info->active) {
        g_game.Update(1, 5.0f);
        if (g_state->player < 4) {
            unsigned i = g_state->player;
            if (g_players[i])
                g_cache.GetOrCreate(i);
        }
        g_game.Send(0);
    }
}
