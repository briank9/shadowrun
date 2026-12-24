// STATUS: MATCH
// DOES: [Game modes] Prepares a round: resets the world and the clocks and gives money to a team that is one round from defeat.
// NAME: sr::srGameType::EnterPrepareRound
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;   // 0x011e86d8

namespace Netlib { struct DyconetClient { virtual ~DyconetClient(); }; }
namespace PCNetwork {
struct GameClient : Netlib::DyconetClient {
    char pad[0xbb8 - 4];
    double time;   // +0xbb8
};
}

struct CNode {
    char pad[0xb8];
    Netlib::DyconetClient* client;   // +0xb8
    CNode* next;                     // +0xbc
};
struct ClientList {
    char pad[0xbc];
    CNode* first;    // +0xbc
    int pad_c0;
    char endMark[4]; // +0xc4
    CNode* End() { return (CNode*)endMark; }
};

struct Auth { ~Auth(); };   // dtor 0x6a3eb0

template<class T> inline void Delete(T* p) {
    if (p) { p->~T(); Mem_FreeOrRelease(p, g_heap); }
}

struct Net {
    char pad[0xc];
    int type;
    char pad10[0x68 - 0x10];
    int mode;
    ClientList* GetClients();                     // 0x641a80
    bool IsOne();                                 // 0x63d190
    void Authorize(Auth*);                        // 0x68c3f0
    void AuthorizeRecord(int, int);               // 0x68b100
};
extern Net g_net;                                // 0x193e520

struct Player {
    char pad[0x234];
    int field234;
    bool field238;
    char pad239[0x244 - 0x239];
    int total, share;
    char pad24c[0x45c - 0x24c];
    int field45c, field460, field464;
    void Update(int);                             // 0x77bd60
};
struct PlayerList {
    int Count();                                  // 0x4808c0
    Player* Get(int i);                           // 0x480a20
};
struct Team {
    char pad[0x1c];
    PlayerList players;
    char pad1d[0x54 - 0x1d];
    int score;
};
struct Handle { int value; Handle(int); };         // 0x4e8df0
struct TeamId {
    int a, b;
    bool operator==(const TeamId& o) const { return a == o.a && b == o.b; }
};
extern TeamId g_noTeam;                           // 0x1277b08
struct Pending { void Flush(); };                 // 0x5f3800
struct Scene { void NewRound(); };                // 0x724af0
extern Scene* g_scene;                            // 0x1279074
void StartEvent(int, int);                        // 0x73f630

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
namespace Adept {
struct GameTypeRounds {
    V16(a) V16(b) V16(c) V4(d)
    virtual int TeamCount();                      // +0xd0
    V16(e) V4(f) virtual void g0(); virtual void g1();
    virtual double GetTime();                     // +0x12c
    V16(h) V16(i) V4(j) V4(k) V4(l) virtual void m0(); virtual void m1();
    virtual void OnStart();                       // +0x1e8
    V4(n) V4(o) V4(p) virtual void q0(); virtual void q1(); virtual void q2();
    virtual void RemoveOne();                     // +0x228
    char pad4[0x5b - 4];
    bool active;
    void vf56();                                  // 0x51dc00
};
}
#undef V4
#undef V16
namespace sr {
struct srGameType : Adept::GameTypeRounds {
    char pad5c[0x68 - 0x5c];
    bool skipUpdate;
    char pad69[0xbc - 0x69];
    int fieldBC, margin;
    bool fieldC4, announced, fieldC6;
    int round;
    char padcc[0xe2 - 0xcc];
    bool playEvent;
    char pade3[0x1c0 - 0xe3];
    bool hasTeam;
    char pad1c1[0x1d0 - 0x1c1];
    TeamId team;
    char pad1d8[0x20c - 0x1d8];
    Pending* pending;
    char pad210[0x220 - 0x210];
    double timeA, timeB, timeC;
    char pad238[0x254 - 0x238];
    int remaining;
    char pad258[0x2bc - 0x258];
    Handle owner;
    char pad2c0[0x2d0 - 0x2c0];
    bool allTeams;
    char pad2d1[0x328 - 0x2d1];
    bool field328;
    char pad329[0x33c - 0x329];
    int divisor;
    char pad340[0x380 - 0x340];
    bool field380;

    Team* GetTeam(int);                           // 0x4e70e0
    int CountInactive(Team*);                     // 0x75b1a0
    Team* FindMax();                              // 0x4e7200
    Team* Other(Team*);                           // 0x4e6fa0
    void Announce(Team*, int, int, int);           // 0x756a50
    void AdjustPlayerTimers();                    // 0x753200
    Auth* MakeAuth();                             // 0x75daa0
    void vf56();
};

// FUNCTION: 0075ecd0
void srGameType::vf56()
{
    Adept::GameTypeRounds::vf56();
    if (playEvent) StartEvent(0, 8);
    allTeams = true;
    for (int i = 0; i < TeamCount(); ++i)
        if (!CountInactive(GetTeam(i))) allTeams = false;
    timeA = GetTime() - 1.0;
    timeB = GetTime() - 1.0;
    timeC = GetTime() - 1.0;
    if (active && g_net.mode == 7) {
        ClientList* l = g_net.GetClients();
        for (CNode* n = l->first; n != l->End(); ) {
            PCNetwork::GameClient* c = dynamic_cast<PCNetwork::GameClient*>(n->client);
            n = n->next;
            c->time = GetTime();
        }
    }
    if (g_net.mode == 7 && g_net.IsOne() && g_net.mode && g_net.type == 1)
        fieldC6 = false;
    if (active) {
        Team* best = FindMax();
        Team* other = Other(best);
        if (best && other && best->score - other->score == margin && !announced) {
            announced = true;
            Announce(other, fieldBC, 33, 0);
        }
        field328 = false;
        field380 = false;
        pending->Flush();
        Handle h(0xff);
        owner = h;
        if (round > 0)
            g_scene->NewRound();
        else if (!hasTeam && !(team == g_noTeam))
            hasTeam = true;
        while (remaining > 0) RemoveOne();
    }
    AdjustPlayerTimers();
    int count = TeamCount();
    for (int i = 0; i < count; ++i) {
        Team* group = GetTeam(i);
        int n = group->players.Count();
        for (int j = 0; j < n; ++j) {
            Player* player = group->players.Get(j);
            if (player)
                player->share = divisor == 0 ? 0 : player->total / divisor;
        }
    }
    int teams = TeamCount();
    for (int i = 0; i < teams; ++i) {
        int n = GetTeam(i)->players.Count();
        for (int j = 0; j < n; ++j) {
            PlayerList& members = GetTeam(i)->players;
            Player* player = members.Get(j);
            player->field464 = 0;
            player->field45c = 0;
            player->field234 = 0;
            player->field238 = false;
        }
    }
    if (active) {
        OnStart();
        if (round == 0 && g_net.mode == 7) {
            Auth* auth = MakeAuth();
            g_net.Authorize(auth);
            Delete(auth);
        }
    }
    if (!skipUpdate) {
        for (int i = 0; i < 2; ++i) {
            Team* group = GetTeam(i);
            int n = group->players.Count();
            for (int j = 0; j < n; ++j) {
                Player* player = group->players.Get(j);
                player->Update(0);
            }
        }
    }
    if (active) {
        Handle h(0xff);
        if (g_net.mode == 7)
            g_net.AuthorizeRecord(0, h.value);
    }
}
}
