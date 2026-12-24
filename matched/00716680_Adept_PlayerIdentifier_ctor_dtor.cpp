// STATUS: MATCH
// DOES: [Scoreboard] Adds players of the network match who are still missing on the lists of the two teams.
// NAME: Scoreboard_AddMissingPlayers
// Populate both team rosters with session users missing from the current lists.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
inline void Free(void* ptr) { Mem_FreeOrRelease(ptr, g_heap); }
struct WS {
    wchar_t* s;
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WS() {
        if (s) {
            if (InterlockedDecrement(Rc()) == 0) Free(Rc());
        }
    }
    WS& operator=(const wchar_t*);
};
void Net_LockEnter();
void Network_CheckLockHoldTime();
struct LockGuard {
    LockGuard() { Net_LockEnter(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};
struct Clock { double GetSeconds(); };
extern Clock* g_clock;
namespace Netlib {
#pragma pack(push, 4)
struct Id {
    unsigned __int64 key;
    Id() : key(0x8000000000000000ui64) {}
};
#pragma pack(pop)
struct Moniker {
    virtual void Format();
    char name[64];
    int field44;
    Moniker() { name[0] = 0; }
};
struct UserIdentifier : Id, Moniker {
    virtual void Format();
    void operator=(const UserIdentifier& rhs) {
        Id::operator=(rhs);
        name[0] = 0;
    }
};
struct User {
    virtual ~User();
    char pad4[0x54];
    UserIdentifier id;
};
}
namespace PCNetwork {
struct GameUser : Netlib::User {
    char padA8[0xf4 - 0xa8];
    wchar_t name[38];
    double joined;
    char pad148[0x18c - 0x148];
    unsigned team;
};
}
struct Node {
    char pad[0x50];
    Netlib::User* value;
    Node* next;
};
struct Session {
    char pad[0x54];
    Node* first;
    int unused[2];
    Node endNode;
};
struct Game {
    char pad[0x68];
    int state;
    Session* GetSession();
};
extern Game g_game;

namespace Adept {
struct PlayerIdentifier : Netlib::Id, Netlib::Moniker {
    virtual void Format();
};
struct Player {
    PlayerIdentifier id;
    Netlib::UserIdentifier user;
    bool flagA0;
    WS name;
    int stat_a8;
    int team;
    bool recent;
    int stat_b4;
    int stat_b8;
    int stat_bc;
    int stat_c0;
    int stat_c4;
    int stat_c8;
    int stat_cc;
    int stat_d0;
    int stat_d4;
    int stat_d8;
    int stat_dc;
    int stat_e0;
    int stat_e4;
    int stat_e8;
    int stat_ec;
    int stat_f0;
    int stat_f4;
    int stat_f8;
    float stat_fc;
    int stat_100;
    int stat_104;
    int stat_108;
    int stat_10c;
    float stat_110;
    int stat_114;
    float stat_118;
    int stat_11c;
    int stat_120;
    float stat_124;
    int stat_128;
    int stat_12c;
    int stat_130;
    float stat_134;
    int stat_138;
    int stat_13c;
    int stat_140;
    float stat_144;
    bool flag148, flag149, flag14a, flag14b, flag14c;
    Player(const PlayerIdentifier&);
};
struct Players {
    int allocator;
    Player* first;
    Player* last;
    Player* limit;
    void push_back(const Player&);
    unsigned size() const { return first == 0 ? 0 : last - first; }
    Player& operator[](unsigned i) { return first[i]; }
};
struct Roster {
    int pad[2];
    Players teams[2];
};

// FUNCTION: 00716680
void AddMissingPlayers(Roster* roster) {
    LockGuard guard;
    if (g_game.state == 7) {
        Session* session = g_game.GetSession();
        Node* node = session->first;
        Node* end = &session->endNode;
        while (node != end) {
            PCNetwork::GameUser* user = dynamic_cast<PCNetwork::GameUser*>(node->value);
            node = node->next;
            unsigned team = user->team;
            if (team == 0x80000000) continue;
            bool found = false;
            for (int t = 0; t < 2; ++t) {
                Players& v = roster->teams[t];
                Player* last = v.last;
                for (Player* it = v.first; it != last; ++it) {
                    if (user->id.key == it->user.key) {
                        found = true;
                        break;
                    }
                }
            }
            if (found) continue;
            unsigned char index = (unsigned char)team;
            if (index != 0 && index != 1) continue;

            roster->teams[index].push_back(Player(PlayerIdentifier()));
            Player& p = roster->teams[index][roster->teams[index].size() - 1];
            p.team = index;
            p.flag14c = true;
            p.flagA0 = false;
            p.user = user->id;
            p.recent = g_clock->GetSeconds() - user->joined < 1.0;
            p.flag149 = false;
            p.flag14a = false;
            p.name = user->name;
            p.flag148 = false;
            p.flag14b = false;
            p.stat_a8 = 0;
            p.stat_b4 = 0;
            p.stat_b8 = 0;
            p.stat_bc = 0;
            p.stat_c0 = 0;
            p.stat_c4 = 0;
            p.stat_c8 = 0;
            p.stat_cc = 0;
            p.stat_d0 = 0;
            p.stat_d4 = 0;
            p.stat_d8 = 0;
            p.stat_dc = 0;
            p.stat_e0 = 0;
            p.stat_e4 = 0;
            p.stat_e8 = 0;
            p.stat_ec = 0;
            p.stat_f0 = 0;
            p.stat_140 = 0;
            p.stat_f4 = 0;
            p.stat_f8 = 0;
            p.stat_fc = 0.0f;
            p.stat_100 = 0;
            p.stat_108 = 0;
            p.stat_10c = 0;
            p.stat_104 = 0;
            p.stat_110 = 0.0f;
            p.stat_114 = 0;
            p.stat_118 = 0.0f;
            p.stat_11c = 0;
            p.stat_120 = 0;
            p.stat_124 = 0.0f;
            p.stat_12c = 0;
            p.stat_128 = 0;
            p.stat_130 = 0;
            p.stat_134 = 0.0f;
            p.stat_138 = 0;
            p.stat_13c = 0;
            p.stat_144 = 0.0f;
        }
    }
}
}
