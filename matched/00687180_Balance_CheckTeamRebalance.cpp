// STATUS: MATCH
// DOES: [Network] Tells whether the teams should be put together anew: last match very one-sided, a player without a team, or different size or skill.
// NAME: TeamBalancer::NeedsRebalance
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
inline float fabsf(float x) { return (float)fabs((double)x); }
extern "C" void* __cdecl __RTDynamicCast(void*, long, void*, void*, int);
extern char Netlib_User_RTTI_Type_Descriptor[];
extern char PCNetwork_GameUser_RTTI_Type_Descriptor[];

void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogChannel {
    void* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled();                          // 0x43e760
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_tbLandslide;   // 0x193e424
extern LogChannel* g_tbNoTeam;      // 0x193e410
extern LogChannel* g_tbRebal;       // 0x193e3e0
extern LogChannel* g_tbSplit;       // 0x193e3f0
extern LogChannel* g_tbNoNeed;      // 0x193e400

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

struct IdHead {
    virtual void f0();
    char b;
    char pad_5[0x44 - 5];
};
struct TeamVal { int v; };
struct TeamIdent : IdHead, TeamVal {
    TeamIdent(const TeamIdent& o);   // 0x680780
};

struct GameUser {
    char pad_0[0x148];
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

struct Balance {
    char pad_0[0x10];
    int busy;                   // +0x10
    char pad_14[0x68 - 0x14];
    int state;                  // +0x68
    char pad_6c[0x1054 - 0x6c];
    int score0;                 // +0x1054
    int score1;                 // +0x1058
    bool GetFlagAF8();          // 0x63d190
    ListOwner* GetNested();     // 0x63d950
    bool CollectUserStats(unsigned* nA, unsigned* nB, float* sA, float* sB);   // 0x684770
    bool GetTeam(GameUser* u, TeamIdent* t);   // 0x684a30
    bool CheckTeamRebalance(bool landslide);
};

// FUNCTION: 00687180
bool Balance::CheckTeamRebalance(bool landslide)
{
    ListOwner* o = GetNested();
    if (state == 7 && GetFlagAF8() && o != 0 && busy == 0) {
        unsigned countA = 0;
        unsigned countB = 0;
        float sumA = 0.0f;
        float sumB = 0.0f;
        if (landslide) {
            int d = score1 - score0;
            if (d <= 0) d = -d;
            if (d > 2) {
                GET_CH(ch, g_tbLandslide, s_landslide)
                if (ch->Enabled())
                    Log_FormatMessage(ch, "Balance> Need team rebalance because last game was a landslide");
                return true;
            }
        }
        if (CollectUserStats(&countA, &countB, &sumA, &sumB)) {
            GET_CH(ch, g_tbNoTeam, s_noTeam)
            if (ch->Enabled())
                Log_FormatMessage(ch, "Balance> Need team rebalance because a user is not on any team");
            return true;
        }
        if (countA != 0) sumA = sumA / (float)countA;
        if (countB != 0) sumB = sumB / (float)countB;
        unsigned diff = countA > countB ? countA - countB : countB - countA;
        if (diff > 1 || (countA != 0 && countB != 0 && fabsf(sumA - sumB) > 2.0f)) {
            GET_CH(ch, g_tbRebal, s_rebal)
            if (ch->Enabled())
                Log_FormatMessage(ch, "Balance> Rebalancing because: %u users on team 0 [average skill %.02f], %u users on team 1 [average skill %.02f]",
                                  countA, (double)sumA, countB, (double)sumB);
            return true;
        }
        ListNode* n = o->first;
        ListNode* end = &o->end;
        for (; n != end; ) {
            GameUser* u = (GameUser*)__RTDynamicCast(n->user, 0, Netlib_User_RTTI_Type_Descriptor,
                                                    PCNetwork_GameUser_RTTI_Type_Descriptor, 0);
            n = n->next;
            TeamIdent t(u->team);
            if (GetTeam(u, &t)) { int tv = u->team.v; if (t.v != tv) {
                GET_CH(ch, g_tbSplit, s_split)
                if (ch->Enabled())
                    Log_FormatMessage(ch, "Balance> Need to rebalance...party split found");
                return true;
            } }
        }
        GET_CH(ch, g_tbNoNeed, s_noNeed)
        if (ch->Enabled())
            Log_FormatMessage(ch, "Balance> No need to rebalance: %u users on team 0 [average skill %.02f], %u users on team 1 [average skill %.02f]",
                              countA, (double)sumA, countB, (double)sumB);
    }
    return false;
}
