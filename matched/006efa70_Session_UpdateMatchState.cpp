// STATUS: MATCH
// DOES: [Network] Dedicated server: starts the countdown as soon as both teams have a ready player or at most one player is there.
// NAME: sr::DSManager::WaitForPlayers
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);

struct SyncInner {
    char cs[0x18];
    long refcount;
};

struct ScopedLock {
    SyncInner* s;
    ScopedLock(SyncInner* p) { s = p; EnterCriticalSection(p->cs); InterlockedIncrement(&p->refcount); }
    ~ScopedLock() { InterlockedDecrement(&s->refcount); LeaveCriticalSection(s->cs); }
};

namespace Netlib { struct User { virtual ~User(); }; }
namespace PCNetwork {
struct GameUser : Netlib::User {
    char pad_4[0xa8 - 4];
    int fa8;               // +0xa8 (sub-object)
    char pad_ac[0x18c - 0xac];
    int team;              // +0x18c
    char pad_190[0x1d4 - 0x190];
    int f1d4;              // +0x1d4
};
}

struct UserNode { char pad[0x50]; Netlib::User* user; UserNode* next; };
struct UserList { char pad[0x54]; UserNode* first; char pad2[0x60 - 0x58]; UserNode head; };

struct Client { virtual void v0(); virtual void v1(); virtual bool IsReady(); };

struct NetMgr {
    void Refresh();                    // 0x680cd0
    UserList* Users();                 // 0x63d950
    Client* ClientFor(int* id);        // 0x680d90
    unsigned PlayerCount();            // 0x641520
};
extern NetMgr g_netMgr;                // 0x193e520
extern int g_netState;                 // 0x193e588

struct Cooldown { void Update(int a, float t); };   // 0x7872f0
extern Cooldown* g_cooldown;           // 0x1277b7c
extern const float g_minusOne;         // 0xf0df24

struct Session {
    char pad_0[0x18];
    SyncInner inner;                   // +0x18
    char pad_34[0x320 - 0x34];
    int state;                         // +0x320
    int f324;
    char pad_328[0x340 - 0x328];
    double f340;
    double f348;
    double f350;
    char pad_358[0x368 - 0x358];
    char f368;
    char f369;
    char f36a;
    void UpdateMatchState();
};

// FUNCTION: 006efa70
void Session::UpdateMatchState()
{
    ScopedLock lock(&inner);
    if (g_netState != 7) {
        state = 5;
        f340 = f348;
        return;
    }
    {
        g_netMgr.Refresh();
        UserList* l = g_netMgr.Users();
        unsigned counts[2];
        counts[0] = 0;
        counts[1] = 0;
        UserNode* it = l->first;
        UserNode* end = &l->head;
        unsigned n = 0;
        while (it != end) {
            PCNetwork::GameUser* u = dynamic_cast<PCNetwork::GameUser*>(it->user);
            it = it->next;
            if (u->f1d4 != 0x80000000 && u->team != 0x80000000) {
                n++;
                if (g_netMgr.ClientFor(&u->fa8)->IsReady())
                    counts[u->team]++;
            }
        }
        f369 = 1;
        if ((n <= 1 && g_netMgr.PlayerCount() <= 1) || (counts[0] >= 1 && counts[1] >= 1)) {
            g_cooldown->Update(1, g_minusOne);
            f368 = 0;
            f36a = 0;
            f324 = 8;
            f350 = f348;
            state = 2;
            f340 = f348;
        }
    }
}
