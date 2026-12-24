// STATUS: MATCH
// DOES: [Menus] Updates the public lobby each frame: opens the race screen once the team is known, or goes back to the search when too many players are missing.
// NAME: CPublicLobby::Update
void __cdecl Network_EnterLock();                     // 0x631550
void __cdecl Network_CheckLockHoldTime();             // 0x631560
struct LockGuard {
    LockGuard() { Network_EnterLock(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct Moniker {
    void* vptr;
    char data[64];
    int pad44;
    __int64 key;
    Moniker(const Moniker&);                          // 0x429fd0
};
struct Player { char pad0[8]; Moniker moniker; };
extern Player* g_players[4];                          // 0x153cdc0

namespace Netlib { class User { public: virtual ~User(); }; }
namespace PCNetwork {
class PartyUser : public Netlib::User {
public:
    char pad4[0x58 - 4];
    Moniker moniker;
};
class GameUser : public Netlib::User {
public:
    char pad4[0xa8 - 4];
    char clientId[0x18c - 0xa8];
    int team;
    int GetTeam() const { return team; }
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
struct Client {
    virtual void v0(); virtual void v1();
    virtual bool IsLocal();
};
struct SessionInfo {
    char pad0[8];
    bool active;
    char pad9[0x8c - 9];
    int state;
    char pad90[8];
    int sequence;
};
struct Session {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Notify(const int&);
    virtual void v6();
    virtual int Limit();

    char pad4[0x68 - 4];
    int state;
    char pad6c[0x6cc - 0x6c];
    bool flag6cc;
    char pad6cd[0x6d6 - 0x6cd];
    bool flag6d6;
    char pad6d7[0xe04 - 0x6d7];
    bool pending;

    unsigned Count();                                // 0x641520
    UserList* GetUsers();                            // 0x63d950
    Netlib::User* GetUser(const Moniker&);            // 0x63d940
    __declspec(noinline) bool Check() {             // 0x40f8e0
        return !((bool)(flag6cc || flag6d6 ? 1 : 0));
    }
    SessionInfo* Info();                             // 0x680cd0
    void Update(int, float);                         // 0x68b0a0
    bool HasUser(const Moniker&);                     // 0x63d930
    PCNetwork::GameUser* CastUser(const Moniker&);    // 0x680ca0
    Client* GetClient(const void*);                   // 0x680d90
    void OnLeaderLeft();                             // 0x698ec0
};
extern Session g_party;                              // 0x1940160
extern Session g_game;                               // 0x193e520
inline Session* GetParty() { return &g_party; }
inline Session* GetGame() { return &g_game; }
extern int g_team;                                    // 0x11b63f4
extern bool g_online;                                 // 0x11b63dd
extern bool g_warning;                                // 0x1941768
extern bool g_notified;                               // 0x109ac39
extern bool g_firstTeam;                              // 0x10efab0
void __cdecl PostCommand(void*, int);                 // 0x73f630

struct Range { int Select(int); };                    // 0x743940
struct App {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual Range* GetRange();
};
extern App* g_app;                                     // 0x1277b7c
struct Screen { void Reset(int); };                   // 0x427780
struct Shell { char pad0[0x64]; Screen* screen; };
extern Shell* g_shell;                                // 0x11b63d8
void __cdecl UIShell_EnterScreen(unsigned, int, int); // 0x421670
void __cdecl Shell_TransitionTo(unsigned, int, int);  // 0x42a920
struct Level { int value; Level(int); };              // 0x4e8df0
struct Levels {
    int Count(int);                                   // 0x75b0b0
    __forceinline bool HasLevel(int v) {
        Level level(v);
        return CountFor(level) > 0;
    }
    int CountFor(const Level&);                       // 0x75b130
};
extern Levels* g_levels;                              // 0x127905c

struct Slots {
    char data[0x35190 - 0x58];
    int CountFree(int);                               // 0x74a1d0
};
struct CSRBaseLobby {
    char pad0[0x2c];
    unsigned player;
    int screen;
    char pad34[0x58 - 0x34];
    Slots slots;
    void vf12();                                      // 0x42b710
};
struct CPublicLobby : CSRBaseLobby {
    bool transition;
    bool checked;
    int sequence;
    void vf12();

    __forceinline void CheckUsers() {
        LockGuard guard;
        if (g_party.state != 7 || g_game.state != 7 || g_party.Count() <= 1) return;
        UserList* users = g_party.GetUsers();
        bool different = false;
        for (UserNode* n = users->first; n != &users->end;) {
            PCNetwork::PartyUser* p = dynamic_cast<PCNetwork::PartyUser*>(n->user);
            if (!p) return;
            PCNetwork::GameUser* u = dynamic_cast<PCNetwork::GameUser*>(g_game.GetUser(p->moniker));
            if (!u) return;
            n = n->next;
            if (u->GetTeam() != g_team) different = true;
        }
        checked = true;
        if (different) {
            if (!g_warning) {
                if (g_online) PostCommand(0, 0x3e);
                else PostCommand(0, 0x3c);
                g_warning = true;
            }
        } else {
            if (g_warning) PostCommand(0, 0x3d);
            g_warning = false;
        }
    }
};

// FUNCTION: 0042d2e0
void CPublicLobby::vf12()
{
    CSRBaseLobby::vf12();
    if (!checked) CheckUsers();
    Range* range = g_app->GetRange();
    if (g_game.state != 7) return;
    int required = range->Select(GetGame()->Limit());
    int freeSlots = slots.CountFree(1) + slots.CountFree(0);
    if (freeSlots < required && !g_online && !g_game.Check()) {
        Screen* active = g_shell->screen;
        if (active) active->Reset(0xff);
        if (g_game.Info()->active) g_game.Update(0, 5.0f);
        UIShell_EnterScreen(player, screen, 1);
        return;
    }
    if (transition) {
        if (g_team == 0 || g_team == 1) {
            g_notified = false;
            g_firstTeam = g_team == 0;
            Shell_TransitionTo(player, screen, 1);
            transition = false;
        }
        return;
    }
    Levels* levels = g_levels;
    if (!levels || !g_online || player >= 4) return;
    const unsigned& localPlayer = player;
    Moniker m(g_players[localPlayer]->moniker);
    if (g_game.state != 7) return;
    bool available = levels->Count(0) > 0 && levels->HasLevel(1);
    bool multiple = g_game.Count() > 1;
    if (!g_game.HasUser(m) || !multiple) return;
    Client* client = g_game.GetClient(g_game.CastUser(m)->clientId);
    SessionInfo* info = g_game.Info();
    if (!client->IsLocal()) {
        if (info->state == 2) {
            int previous = sequence;
            if (previous == -1) {
                sequence = info->sequence;
            } else {
                int offset = !available ? g_game.Check() * 2 : 0;
                if (previous == info->sequence - offset - 1) {
                    if (g_party.state == 7 && !g_party.pending) {
                        g_party.OnLeaderLeft();
                        GetParty()->Notify(0x12);
                    }
                    if (!g_game.pending) {
                        GetGame()->Notify(0x12);
                        g_notified = true;
                    }
                }
            }
        }
    } else {
        sequence = -1;
    }
}
