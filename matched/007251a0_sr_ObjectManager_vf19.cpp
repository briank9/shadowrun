// STATUS: MATCH
// DOES: [Network] Runs the network step of the world: lets clients join and sends or applies world changes.
// NAME: sr::ObjectManager::NetworkUpdate
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
    NetLock() { NetLock_Enter(); }
    ~NetLock() { NetLock_Leave(); }
};

struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };

struct Reader { int Get(); };                  // 0x85b5a0
struct Info { char pad[0x60]; int f60; };
struct InfoHolder { Info* Get(); };            // 0x85b5a0

namespace Netlib { struct DyconetClient { virtual void f0(); }; }
namespace PCNetwork {
struct GameClient : Netlib::DyconetClient {
    char pad_4[0x1ac];
    bool busy;              // +0x1b0
    char pad_1b1[0xb28 - 0x1b1];
    unsigned flags;         // +0xb28
    char pad_b2c[0xbb4 - 0xb2c];
    Reader* reader;         // +0xbb4
    void Authorize(int t);  // 0x69ece0
    bool B2() const { return (flags >> 2) & 1; }
    bool B3() const { return (flags >> 3) & 1; }
    bool B4() const { return (flags >> 4) & 1; }
};
}
using PCNetwork::GameClient;

struct ClientNode {
    char pad_0[0xb8];
    Netlib::DyconetClient* client;
    ClientNode* next;
};

struct ClientList {
    char pad_0[0xbc];
    ClientNode* first;
    int pad_c0;
    char sentinel[4];
};

struct GameSvc {
    virtual void v0();
    virtual void Notify(Tag t);
};
struct Game {
    ClientList* GetClients();    // 0x641a80
    int* GetSub();               // 0x680cd0
};
extern Game g_game;              // 0x193e520
extern int g_netState;           // 0x193e588
extern int g_netMode;            // 0x193f480
extern char g_resetFlag;         // 0x1942e60

inline void NotifyGame(int v) { ((GameSvc*)(void*)&g_game)->Notify(Tag(v)); }

void Net_DrainWrapperMessages(GameClient* c);   // 0x93b1a0
int Rand_NextWord();                             // 0x487f60

namespace sr {
struct ObjectManager {
    char pad_0[0x10d];
    bool f10d;
    char pad_10e[0x170 - 0x10e];
    unsigned char f170;
    char pad_171[0x19c - 0x171];
    InfoHolder* f19c;
    void Update1();     // 0x7250a0
    void Update2();     // 0x71f3d0
    void Add(int a, int b, int c, int d, int e);           // 0x723740
    void Link(GameClient* c, int a, int b, int d, int e);  // 0x71fa10
    void vf19(int, int);
};
}

// FUNCTION: 007251a0
void sr::ObjectManager::vf19(int, int)
{
    NetLock lock;
    if (g_resetFlag) {
        g_resetFlag = 0;
        if (g_netState != 0)
            NotifyGame(3);
        return;
    }
    if (g_netMode != 0 && g_netMode != 1)
        return;
    bool b = f10d;
    if (b) {
        if (g_netState != 7)
            return;
        ClientList* l = g_game.GetClients();
        ClientNode* n = l->first;
        while (n != (ClientNode*)l->sentinel) {
            GameClient* c = dynamic_cast<GameClient*>(n->client);
            n = n->next;
            if (c && c->B4() && !c->B2())
                c->Authorize(0);
        }
        if (g_netState != 7)
            return;
        if (*g_game.GetSub() >= 2) {
            Update1();
            Update2();
            ClientList* l2 = g_game.GetClients();
            ClientNode* m = l2->first;
            while (m != (ClientNode*)l2->sentinel) {
                GameClient* c = dynamic_cast<GameClient*>(m->client);
                m = m->next;
                if (!c->busy && !c->B4() && c->B2()) {
                    Net_DrainWrapperMessages(c);
                    c->Authorize(1);
                }
            }
        }
    }
    if (g_netState == 7) {
        int* s = g_game.GetSub();
        ClientNode* l = (ClientNode*)g_game.GetClients();
        if (*s == 3 && f10d) {
            ObjectManager* self = this;
            if (f170 == 0) {
                ClientNode* n = ((ClientList*)l)->first;
                InfoHolder* h = f19c;
                l = (ClientNode*)((ClientList*)l)->sentinel;
                while (n != l) {
                    GameClient* c = dynamic_cast<GameClient*>(n->client);
                    n = n->next;
                    if (c->B4() && !c->busy && c->B3()) {
                        int r = c->reader->Get();
                        if (r == 0)
                            self->Link(c, 0, 0, h->Get()->f60, r);
                    }
                }
            } else {
                f170 = 0;
                int rnd = Rand_NextWord();
                this->Add(0, 0, rnd, 0, -1);
                ClientNode* n = ((ClientList*)l)->first;
                l = (ClientNode*)((ClientList*)l)->sentinel;
                while (n != l) {
                    GameClient* c = dynamic_cast<GameClient*>(n->client);
                    n = n->next;
                    if (c->B4() && !c->busy && c->B3())
                        self->Link(c, 0, 0, rnd, 0);
                }
            }
        }
    }
}
