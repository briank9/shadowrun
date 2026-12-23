// STATUS: MATCH
// DOES: [Network] On the host, puts every player who is on neither team yet on one: the smaller team, else the party's team, else by the last game's scores when they differ by more than 2, else by the average skill of the teams.
// NAME: Balance::AssignNewUsers
// The log pointers are volatile (double-checked creation), and the original compiler could see that
// Stats (00684770) does not keep the addresses of the four locals: noalias stands for its visible body.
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
    bool IsEnabled();                       // 0x43e760
    bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= cfg->level; }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel *volatile g_log0, *volatile g_log1, *volatile g_log2, *volatile g_log3;
extern LogChannel *volatile g_log4, *volatile g_log5, *volatile g_log6, *volatile g_log7;
struct IdBase {
    char name;
    char pad_1[0x3f];
    int v;
    IdBase() {}
    IdBase& operator=(int team) { v = team; name = 0; return *this; }
    IdBase(const int& team) { v = team; name = 0; }
};
struct IdLocal : IdBase {
    virtual void f0();
    IdLocal() {}
    IdLocal(const int& team) : IdBase(team) {}
};
void* UserIdentifier_Create(void* a, IdLocal* b);   // 0x686850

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
    char pad_b8[0xc0 - 0xb8];
    unsigned count;        // +0xc0
};

struct IdPrefix { char pad[0x44]; };
struct TeamNumber { int value; };
struct TeamRef : IdPrefix, TeamNumber {};
inline const TeamNumber* Number(const TeamRef* p) { return p; }
struct UserId { char pad[0x48]; unsigned lo, hi; };
struct GameUser {
    char pad[0x58];
    UserId id;
    char padA8[0x134 - 0xa8];
    unsigned skill;
    char pad138[0x148 - 0x138];
    TeamRef team;
};

struct TeamBalance {
    char pad[0x68];
    int state;
    char pad6C[0x1054 - 0x6c];
    unsigned score0, score1;
    bool Host();                                         // 0x63d190
    ListOwner* GetUsers();                               // 0x63d950
    __declspec(noalias) bool Stats(unsigned*, unsigned*, float*, float*);     // 0x684770
    bool PartyTeam(GameUser*, IdLocal*);                  // 0x684a30
    void Assign(void*);                                  // 0x64edf0
    void Balance(bool useScores);
};

// Each decision site has its own lazily initialized teamBalance channel.
#define ADD_USER(I, N, EnabledTest) { \
    LogChannel* ch = g_log##I; \
    if (!ch) { \
        LogLock(); \
        ch = g_log##I; \
        if (!ch) { \
            static LogChannel channel(1, "teamBalance"); \
            ch = &channel; \
            g_log##I = ch; \
        } \
        LogUnlock(); \
    } \
    if (ch->EnabledTest()) \
        Log_FormatMessage(ch, "Balance> UserID%0x [skill %u] added to team " #N, \
                          user->id.lo, user->id.hi, skill); \
    Assign(UserIdentifier_Create(&user->id, &IdLocal(N))); \
    avg##N = (avg##N * count##N + skill) / (count##N + 1); \
    ++count##N; \
}

// FUNCTION: 00687e20
void TeamBalance::Balance(bool useScores)
{
    ListOwner* users = GetUsers();
    if (state != 7 || !Host() || !users) return;
    unsigned count0 = 0, count1 = 0;
    float avg0 = 0.0f, avg1 = 0.0f;
    if (!Stats(&count0, &count1, &avg0, &avg1)) return;
    ListNode* node = users->first;
    ListNode* end = &users->end;
    if (count0) avg0 /= count0;
    if (count1) avg1 /= count1;
    while (node != end) {
        GameUser* user = (GameUser*)__RTDynamicCast(node->user, 0, Netlib_User_RTTI_Type_Descriptor,
                                                    PCNetwork_GameUser_RTTI_Type_Descriptor, 0);
        node = node->next;
        IdLocal current;
        static_cast<IdBase&>(current) = Number(&user->team)->value;
        if (current.v != (int)0x80000000 && (current.v == 0 || current.v == 1)) continue;
        unsigned skill = user->skill;
        if (skill == 0x80000000u) skill = 8;
        if (count1 < count0) {
            ADD_USER(0, 1, Enabled)
        } else if (count1 > count0) {
            ADD_USER(1, 0, IsEnabled)
        } else {
            unsigned b = score1, a = score0;
            IdLocal preferred(0x80000000);
            if (PartyTeam(user, &preferred)) {
                if (!preferred.v) {
                    ADD_USER(2, 0, IsEnabled)
                } else {
                    ADD_USER(3, 1, IsEnabled)
                }
            } else if (useScores && b - a > 2) {
                ADD_USER(4, 1, IsEnabled)
            } else if (useScores && a - b > 2) {
                ADD_USER(5, 0, IsEnabled)
            } else if ((avg0 < avg1 && avg0 > skill) || (avg1 < avg0 && avg1 <= skill)) {
                ADD_USER(6, 1, IsEnabled)
            } else {
                ADD_USER(7, 0, IsEnabled)
            }
        }
    }
}
#undef ADD_USER
