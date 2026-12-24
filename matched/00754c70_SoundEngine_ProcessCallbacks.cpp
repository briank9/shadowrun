// STATUS: MATCH
// DOES: [Bots] Works out how many bots a team needs from the players in both teams and the limits of the match.
// NAME: sr::srGameType::GetBotCount
template<class T> inline T J_(T x){ return x ? x : x; }
void __cdecl Net_LockEnter();               // 0x631550
void __cdecl Network_CheckLockHoldTime();   // 0x631560

struct LockGuard {
    LockGuard() { Net_LockEnter(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct ResId {
    int lo, hi;
    bool operator==(const ResId& o) const { return lo == o.lo && hi == o.hi; }
};
extern ResId g_nullResId;                   // 0x1277b08

namespace Netlib { struct User { virtual ~User(); }; }
namespace PCNetwork {
struct GameUser : Netlib::User {
    char pad_4[0xa8 - 4];
    char idA8[0x18c - 0xa8];
    int team;                               // +0x18c
};
}

struct UNode { char pad[0x50]; Netlib::User* user; UNode* next; };
struct Nested { char pad[0x54]; UNode* first; char pad_58[8]; char sentinel[1]; };
struct Lim { unsigned v[2]; };
struct Sub { char pad[0xa4]; Lim lim; };
struct GameClient;

struct Game {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual unsigned TotalSlots();          // +0x1c
    Sub* GetSub();                          // 0x680cd0
    Nested* GetNested();                    // 0x63d950
    GameClient* CastToGameClient(char* p);  // 0x680d90
    bool F682cf0();                         // 0x682cf0
    bool F682d10();                         // 0x682d10
};
extern Game g_game;                         // 0x193e520
extern char g_flagEbc;                      // 0x193ebec
extern char g_flagEf6;                      // 0x193ebf6

struct Group;

namespace sr {
struct srGameType {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual unsigned GroupCount();          // +0xd0
    char pad_4[0x100 - 4];
    bool f100;                              // +0x100
    char pad_101[0x108 - 0x101];
    ResId id;                               // +0x108
    char pad_110[0x148 - 0x110];
    int f148;                               // +0x148
    __forceinline bool Open(const unsigned& v) { return (*J_(&v) < 10 && v != 1) || f100; }
    Group* GetGroup(unsigned i);            // 0x4e70e0
    int SoundEngine_ProcessCallbacks(unsigned team, int* out);
};

// FUNCTION: 00754c70
int srGameType::SoundEngine_ProcessCallbacks(unsigned team, int* out)
{
    Lim lim;
    {
        LockGuard lock;
        Sub* s = g_game.GetSub();
        lim = s->lim;
    }
    int used = 0;
    *out = 0;
    if (id == g_nullResId && !f100)
        return 0;
    unsigned n = GroupCount();
    int counts[2];
    counts[0] = 0;
    counts[1] = 0;
    unsigned total;
    bool a, b;
    {
        LockGuard lock;
        if (g_flagEbc == 0 && g_flagEf6 == 0)
            return 0;
        Nested* nest = g_game.GetNested();
        UNode* end = (UNode*)nest->sentinel;
        for (UNode* nd = nest->first; nd != end; ) {
            PCNetwork::GameUser* u = dynamic_cast<PCNetwork::GameUser*>(nd->user);
            nd = nd->next;
            g_game.CastToGameClient(u->idA8);
            int t = u->team;
            if (t != (int)0x80000000)
                counts[t]++;
        }
        total = ((Game*)(void*)&g_game)->TotalSlots();
        a = g_game.F682cf0();
        b = g_game.F682d10();
    }
    if (b)
        return 0;
    if (a) {
        int mine = counts[team];
        int other = counts[1 - team];
        f148 = 1;
        if (mine < other)
            return other - mine;
        return 0;
    }
    if (Open(lim.v[team])) {
        for (unsigned i = 0; i < n; i++) {
            GetGroup(i);
            used += counts[i];
        }
        int remaining = total - used;
        for (unsigned i = 0; i < n; i++) {
            if (Open(lim.v[i])) {
                int share = total / n - counts[i];
                if (share < 0)
                    share = 0;
                GetGroup(i);
                int want;
                if (lim.v[i] == 0) {
                    want = share;
                } else {
                    want = lim.v[i] - 1;
                    if (f100 && i == team)
                        *out = share - want;
                }
                if (want < 0)
                    want = 0;
                if (want > remaining || want > share)
                    want = remaining < share ? remaining : share;
                remaining -= want;
                if (i == team)
                    return want;
            }
        }
    }
    return 0;
}
}
