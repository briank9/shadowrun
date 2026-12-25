// STATUS: 99.8% exact size, every instruction right; left: the two zero stores of sA and sB before CollectUserStats are in swapped order
// DOES: [Network] Team balance: while the teams differ by more than one player, moves the best-fitting player (by skill, keeping parties together) from the bigger team to the smaller one and logs each move.
#include <math.h>
#include <cmath>
#pragma intrinsic(fabs)
extern "C" void* __cdecl __RTDynamicCast(void*, long, void*, void*, int);
extern char Netlib_User_RTTI_Type_Descriptor[];
extern char PCNetwork_GameUser_RTTI_Type_Descriptor[];

void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled();                          // 0x43e760
    bool IsOn() { return (cfg->a || cfg->b || cfg->c) && level >= cfg->level; }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* volatile g_tbMove;      // 0x193e448
extern LogChannel* volatile g_tbMoved;     // 0x193e434
extern LogChannel* volatile g_tbInvalid;   // 0x193e284
extern LogChannel* volatile g_tbNull;      // 0x193e270

#define GET_CH(ch, g, sname) \
    LogChannel* ch = g; \
    if (!ch) { \
        LogLock(); \
        ch = g; \
        if (!ch) { \
            static LogChannel sname(1, "teamBalance"); \
            ch = &sname; \
            g = ch; \
        } \
        LogUnlock(); \
    }

struct UserId { int lo, hi; };
struct UserHead { char pad_0[0x48]; };
struct UserIdent : UserHead, UserId {};

struct IdBase {
    char b;
    char pad_1[0x3f];
    int v;
    IdBase() {}
    IdBase(const int& x) { v = x; b = 0; }
    IdBase& operator=(int x) { v = x; b = 0; return *this; }
};
struct IdLocal : IdBase {
    virtual void f0();
    IdLocal() {}
    IdLocal(const int& x) : IdBase(x) {}
};
void* UserIdentifier_Create(const void* a, IdLocal* b);   // 0x686850

struct TeamVal { int v; int V() const { return v; } };
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}
struct Two { int buf[sizeof(IdLocal) / 4]; IdLocal t1; Two(const int& a) : t1(a) {} Two() {} };
struct IdHead {
    virtual void f0();
    char b;
    char pad_5[0x44 - 5];
};
struct TeamIdent : IdHead, TeamVal { bool operator==(const IdBase& o) const { return v == o.v; } };

struct GameUser {
    char pad_0[0x58];
    UserIdent ident;       // +0x58
    char pad_a8[0x134 - 0xa8];
    unsigned skill;        // +0x134
    char pad_138[0x148 - 0x138];
    TeamIdent team;        // +0x148
};

inline UserIdent* IdOf(GameUser* u) { return &u->ident; }
struct ListNode {
    char pad_0[0x50];
    void* user;
    ListNode* next;
};
struct ListOwner {
    char pad_0[0x54];
    ListNode* first;
    char pad_58[0x60 - 0x58];
    ListNode end;
};

namespace PCNetwork {
struct TeamIdentifier {
    char pad_0[0x10];
    int busy;                   // +0x10
    char pad_14[0x68 - 0x14];
    int state;                  // +0x68
    ListOwner* GetNested();     // 0x63d950
    bool CollectUserStats(unsigned* nA, unsigned* nB, float* sA, float* sB);   // 0x684770
    bool GetTeam(GameUser* u, IdLocal* t);   // 0x684a30
    void Authorize(void* id);   // 0x64edf0
    void ctor_dtor();
};
}

// A lower score wins unless it splits a party that the best candidate keeps; a higher one only when it avoids that.
inline bool IsBetter(float score, bool inParty, float bestScore, bool bestInParty)
{
    if (score < bestScore) {
        if (!inParty) return true;
        if (bestInParty) return true;
        return false;
    }
    if (!bestInParty) return false;
    if (inParty) return false;
    return true;
}
inline void* MakeMove(GameUser* u, int t) { return UserIdentifier_Create(&u->ident, &IdLocal(t)); }
inline void Take(GameUser*& best, float& bestScore, unsigned& bestSkill, bool& bestOk,
                 GameUser* u, float score, unsigned skill, bool ok)
{
    best = u;
    bestScore = score;
    bestSkill = skill;
    bestOk = ok;
}

// Defined here as in the original source file: the compiler sees that the four pointers are only written through.
bool PCNetwork::TeamIdentifier::CollectUserStats(unsigned* nA, unsigned* nB, float* sA, float* sB)
{
    int countA = 0;
    float sumA = 0.0f;
    int countB = 0;
    float sumB = 0.0f;
    bool r = false;
    ListOwner* m = GetNested();
    if (m) {
        ListNode* end = &m->end;
        for (ListNode* n = m->first; n != end; ) {
            GameUser* u = (GameUser*)__RTDynamicCast(n->user, 0, Netlib_User_RTTI_Type_Descriptor,
                                                     PCNetwork_GameUser_RTTI_Type_Descriptor, 0);
            n = n->next;
            int team = u->team.v;
            if (team == (int)0x80000000) {
                r = true;
            } else if (team == 0) {
                countA++; sumA += (float)(u->skill == 0x80000000 ? 8 : u->skill);
            } else if (team == 1) {
                countB++; sumB += (float)(u->skill == 0x80000000 ? 8 : u->skill);
            } else {
                GET_CH(ch, g_tbInvalid, s_invalid)
                if (ch->IsOn())
                    Log_FormatMessage(ch, "Balance> UserID%0x is on an invalid team", u->ident.lo, u->ident.hi);
                r = true;
            }
        }
    } else {
        GET_CH(ch, g_tbNull, s_null)
        if (ch->IsOn())
            Log_FormatMessage(ch, "Balance> User map is NULL");
    }
    *nA = countA;
    *nB = countB;
    *sA = sumA;
    *sB = sumB;
    return r;
}

// FUNCTION: 00687630
void PCNetwork::TeamIdentifier::ctor_dtor()
{
    ListOwner* o = GetNested();
    if (state == 7 && o != 0 && busy == 0) {
        unsigned nA = 0;
        unsigned nB = 0;
        float sA, sB; sA = sB = 0.0f;
        CollectUserStats(&nA, &nB, &sA, &sB);
        unsigned diff;
        bool flagA;
        if (nA > nB) {
            diff = nA - nB;
            flagA = true;
        } else {
            diff = nB - nA;
            flagA = false;
        }
        if (diff > 1) {
            GET_CH(ch, g_tbMove, s_move)
            if (ch->Enabled())
                Log_FormatMessage(ch, "Balance> Teams need rebalancing between rounds; %u users on team 0, %u users on team 1", nA, nB);
            do {
                float d;
                if (sA > sB) d = sA - sB; else d = sB - sA;
                GameUser* best = 0;
                float bestScore = 0.0f;
                unsigned bestSkill = 0;
                bool bestOk = false;
                for (ListNode* n = o->first; n != &o->end; ) {
                    GameUser* u = (GameUser*)__RTDynamicCast(n->user, 0, Netlib_User_RTTI_Type_Descriptor,
                                                            PCNetwork_GameUser_RTTI_Type_Descriptor, 0);
                    n = n->next;
                    IdLocal t1(0);
                    TeamIdent* ti = &u->team;
                    const TeamVal* t = ti;
                    static_cast<IdBase&>(t1) = t->v;
                    if ((t1.v == 0 && flagA) || (t1.v == 1 && !flagA)) {
                        unsigned skill = u->skill;
                        if (skill == 0x80000000)
                            skill = 8;
                        float score = fabsf(d / (float)(diff >> 1) - (float)(skill * 2));
                        IdLocal t2_(0x80000000); IdLocal* t2 = &t2_;
                        bool ok = GetTeam(u, t2) && t2->v == (int)u->team.V();
                        if (!best || IsBetter(score, ok, bestScore, bestOk)) {
                            Take(best, bestScore, bestSkill, bestOk, u, score, skill, ok);
                        }
                    }
                }
                Authorize(MakeMove(best, flagA ? 1 : 0));
                if (flagA) {
                    sA -= bestSkill;
                    sB += bestSkill;
                } else {
                    sB -= bestSkill;
                    sA += bestSkill;
                }
                diff -= 2;
                GET_CH(ch2, g_tbMoved, s_moved)
                if (ch2->IsOn())
                    Log_FormatMessage(ch2, "Balance> Moved UserID%0x [skill %u] to team %d; team 0 total skill is now %.02f, team 1 total skill is now %.02f",
                                      best->ident.lo, best->ident.hi, bestSkill, (double)sA, (double)sB);
            } while (diff > 1);
        }
    }
}
// NAME: TeamBalancer::BalanceTeams
