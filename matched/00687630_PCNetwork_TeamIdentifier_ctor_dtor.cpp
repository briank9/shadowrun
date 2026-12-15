// STATUS: 34.6% control flow, EH, x87/SSE shapes and t1/t2 IdLocal slots match; stack slots of the spilled scalars differ (orig sA34 sB38 nB44 nA48 bestSkill4c d50 o54 bestScore58 this5c; ours shifted) and sA/sB are not kept in xmm0/xmm1 across the loop back-edge. t1 is only kept in memory by sharing a struct (Two) with t2. Real size 1232 (TSV 1225).
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
inline float fabsf(float x) { return (float)fabs((double)x); }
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
extern LogChannel* g_tbMove;      // 0x193e448
extern LogChannel* g_tbMoved;     // 0x193e434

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
    IdBase(const int& x) { v = x; b = 0; }
};
struct IdLocal : IdBase {
    virtual void f0();
    IdLocal(const int& x) : IdBase(x) {}
};
void* UserIdentifier_Create(void* a, IdLocal* b);   // 0x686850

struct TeamVal { int v; };
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}
struct Two { int buf[sizeof(IdLocal) / 4]; IdLocal t1; Two(const int& a) : t1(a) {} };
struct IdHead {
    virtual void f0();
    char b;
    char pad_5[0x44 - 5];
};
struct TeamIdent : IdHead, TeamVal {};

struct GameUser {
    char pad_0[0x58];
    UserIdent ident;       // +0x58
    char pad_a8[0x134 - 0xa8];
    unsigned skill;        // +0x134
    char pad_138[0x148 - 0x138];
    TeamIdent team;        // +0x148
};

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

// FUNCTION: 00687630
void PCNetwork::TeamIdentifier::ctor_dtor()
{
    ListOwner* o = GetNested();
    if (state == 7 && o != 0 && busy == 0) {
        unsigned nB = 0;
        unsigned nA = 0;
        float sB = 0.0f;
        float sA = 0.0f;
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
                Log_FormatMessage(ch, "Balance> Moving users: %u users on team 0, %u users on team 1", nA, nB);
            do {
                float d;
                if (sA > sB) d = sA - sB; else d = sB - sA;
                GameUser* best = 0;
                float bestScore = 0.0f;
                unsigned bestSkill = 0;
                bool bestOk = false;
                for (ListNode* n = o->first; n != &o->end; ) {
                    __declspec(align(64)) GameUser* u = (GameUser*)__RTDynamicCast(n->user, 0, Netlib_User_RTTI_Type_Descriptor,
                                                            PCNetwork_GameUser_RTTI_Type_Descriptor, 0);
                    n = n->next;
                    TeamIdent* ti = &u->team;
                    const TeamVal* t = ti;
                    Two w(t->v);
                    if ((w.t1.v == 0 && flagA) || (w.t1.v == 1 && !flagA)) {
                        unsigned skill = u->skill;
                        if (skill == 0x80000000)
                            skill = 8;
                        float score = fabsf(d / (float)(diff >> 1) - (float)(skill * 2));
                        IdLocal* t2 = new (w.buf) IdLocal(0x80000000);
                        bool ok = GetTeam(u, t2) && t2->v == u->team.v;
                        if (best != 0) {
                            if (bestScore > score) {
                                if (ok && !bestOk) continue;
                            } else {
                                if (!bestOk || ok) continue;
                            }
                        }
                        best = u;
                        bestScore = score;
                        bestSkill = skill;
                        bestOk = ok;
                    }
                }
                Authorize(UserIdentifier_Create(&best->ident, &IdLocal(flagA ? 1 : 0)));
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
                    Log_FormatMessage(ch2, "Balance> Moved UserID%0x [skill %u]: %.02f / %.02f",
                                      best->ident.lo, best->ident.hi, bestSkill, (double)sA, (double)sB);
            } while (diff > 1);
        }
    }
}
