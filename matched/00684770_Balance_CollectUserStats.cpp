// STATUS: 11.6% code identical except the missing /GS frame cookie (orig has shadow copies AND cookie; our char[8] union gives shadows only, frame 4 bytes short, all esp offsets shift)
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= cfg->level; }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_tbCh1;   // 0x193e284
extern LogChannel* g_tbCh2;   // 0x193e270

extern "C" void* __cdecl __RTDynamicCast(void*, long, void*, void*, int);
extern char Netlib_User_RTTI_Type_Descriptor[];
extern char PCNetwork_GameUser_RTTI_Type_Descriptor[];

struct Pad44 { int pad[0x44 / 4]; };
struct TeamInfo { int team; };
struct TeamHolder : Pad44, TeamInfo {};
inline TeamInfo* AsTeam(TeamHolder* p) { return p; }

struct GameUser {
    char pad_0[0xa0];
    unsigned idLo, idHi;      // +0xa0
    char pad_a8[0x134 - 0xa8];
    int size;                 // +0x134
    char pad_138[0x148 - 0x138];
    TeamHolder th;            // +0x148
};

union SizeV { int i; char c[8]; };
struct UserNode { char pad_0[0x50]; void* user; UserNode* next; };
struct UserMap { char pad_0[0x54]; UserNode* first; char pad_58[8]; UserNode head; };

struct Balance {
    UserMap* GetUserMap();    // 0x63d950
    bool CollectUserStats(int* nA, int* nB, float* sA, float* sB);
};

// FUNCTION: 00684770
bool Balance::CollectUserStats(int* nA, int* nB, float* sA, float* sB)
{
    int countA = 0;
    float sumA = 0.0f;
    int countB = 0;
    float sumB = 0.0f;
    bool r = false;
    UserMap* m = GetUserMap();
    if (m) {
        UserNode* end = &m->head;
        for (UserNode* n = m->first; n != end; ) {
            GameUser* u = (GameUser*)__RTDynamicCast(n->user, 0, Netlib_User_RTTI_Type_Descriptor,
                                                     PCNetwork_GameUser_RTTI_Type_Descriptor, 0);
            n = n->next;
            int team = AsTeam(&u->th)->team;
            if (team == (int)0x80000000) {
                r = true;
            } else if (team == 0) {
                SizeV v; v.i = u->size;
                countA++;
                if (v.i == (int)0x80000000) v.i = 8;
                sumA += (float)(unsigned)v.i;
            } else if (team == 1) {
                countB++;
                SizeV v; v.i = u->size;
                if (v.i == (int)0x80000000) v.i = 8;
                sumB += (float)(unsigned)v.i;
            } else {
                LogChannel* ch = g_tbCh1;
                if (!ch) {
                    LogLock();
                    ch = g_tbCh1;
                    if (!ch) {
                        static LogChannel s_ch1(2, "teamBalance");
                        ch = &s_ch1;
                        g_tbCh1 = ch;
                    }
                    LogUnlock();
                }
                if (ch->Enabled())
                    Log_FormatMessage(ch, "Balance> UserID%0x is on an invalid team", u->idLo, u->idHi);
                r = true;
            }
        }
    } else {
        LogChannel* ch = g_tbCh2;
        if (!ch) {
            LogLock();
            ch = g_tbCh2;
            if (!ch) {
                static LogChannel s_ch2(1, "teamBalance");
                ch = &s_ch2;
                g_tbCh2 = ch;
            }
            LogUnlock();
        }
        if (ch->Enabled())
            Log_FormatMessage(ch, "Balance> User map is NULL");
    }
    *nA = countA;
    *nB = countB;
    *sA = sumA;
    *sB = sumB;
    return r;
}
