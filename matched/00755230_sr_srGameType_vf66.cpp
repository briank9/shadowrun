// STATUS: MATCH
// DOES: [Network] End of the match reset: puts every player into the team chosen in the lobby and notices when party members play against each other.
// NAME: sr::srGameType::LeaveMatchReset
#pragma strict_gs_check(on)
void NetLock_Enter();
void NetLock_Leave();
template<class T> __forceinline T Tn(T x){ return x?x:x; }
struct NetLock {
    NetLock() { NetLock_Enter(); }
    ~NetLock() { NetLock_Leave(); }
};

struct Key { unsigned a, b; };
struct Handle { int id; Handle(int); };
namespace Netlib {
struct User {
    virtual ~User();
    char pad[0x58-4];
    Key key;
    char pad60[0x148-0x60];
};
}
struct Info { char pad[0x44]; };
struct Team { int id; };
struct Player : Info, Team {};
namespace PCNetwork {
struct GameUser : Netlib::User {
    Player player;
    Player* GetPlayer() { return &player; }
};
struct PartyUser : Netlib::User {};
}
struct Node {
    char pad[0x50];
    Netlib::User* value;
    Node* next;
};
struct List {
    char pad[0x54];
    Node* first;
    int unused[2];
    Node end;
};
struct Session {
    char pad[0x68];
    int state;
    List* GetList();
    unsigned Count();
    Netlib::User* Find(Key*);
};
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Entry {
    V16(a) V16(b) virtual void v32(); virtual void v33();
    virtual void Apply(Handle*);
    virtual void Set(Handle*);
};
struct Pool { Entry* Find(Key*); };
extern Pool* g_pool;
extern Session g_game, g_party;
extern int g_team;
extern bool g_different;
void Notify(int, int);

namespace sr {
struct srGameType {
    char pad[0x5b];
    bool enabled;
    bool IsEnabled() { return enabled; }
    void vf66();
};

// FUNCTION: 00755230
void srGameType::vf66()
{
    if (IsEnabled()) {
        NetLock lock;
        if (g_game.state == 7) {
            List* list = g_game.GetList();
            Pool* pool = g_pool;
            if (list) {
                Node* node = list->first;
                Node* end;
                { Node*& q = end; q = &list->end; }
                while (node != end) {
                    PCNetwork::GameUser* user = dynamic_cast<PCNetwork::GameUser*>(node->value);
                    node = node->next;
                    Entry* entry = pool->Find(&user->key);
                    if (entry) {
                        Team* data = user->GetPlayer();
                        int team = data->id;
                        if (team != (int)0x80000000) {
                            Handle h(team);
                            entry->Set(&h);
                            entry->Apply(&h);
                        }
                    }
                }
            }
        }
    }
    {
    NetLock lock;
    if (g_party.state == 7 && g_game.state == 7 && g_party.Count() > 1) {
        List* list = g_party.GetList();
        Node* node = list->first;
        Node* end = &list->end;
        bool different = false;
        while (node != end) {
            PCNetwork::PartyUser* party = dynamic_cast<PCNetwork::PartyUser*>(node->value);
            if (!party) goto done;
            PCNetwork::GameUser* game = dynamic_cast<PCNetwork::GameUser*>(g_game.Find(&party->key));
            if (!game) goto done;
            node = node->next;
            int tid = game->player.id; if (Tn(tid) != g_team) different = true;
        }
        if (different) {
            if (!g_different) {
                Notify(0, 62);
                g_different = true;
            }
        } else {
            if (g_different) Notify(0, 61);
            g_different = false;
        }
    }
    done:;
    }
}
}
