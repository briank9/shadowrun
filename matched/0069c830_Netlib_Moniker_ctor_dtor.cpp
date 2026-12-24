// STATUS: MATCH
// DOES: [Network] Creates the network data of a player in the match.
// NAME: PCNetwork::GameUser::GameUser
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad[9]; char b9, ba, bb; char pad2[0x6c - 0xc]; int level;
    int Th() const { return level; }
    bool On(int lvl) const { return (b9 != 0 || ba != 0 || bb != 0) && lvl >= Th(); } };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() const { return cfg->On(level); }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_guCh;

__forceinline LogChannel* GetGuChannel(LogChannel* ch)
{
    if (!ch) {
        LogLock();
        ch = g_guCh;
        if (!ch) {
            static LogChannel s_ch(1, "game-user");
            ch = &s_ch;
            g_guCh = ch;
        }
        LogUnlock();
    }
    return ch;
}

struct NameBuf {
    virtual void Build();
    char s[0x20];
    __forceinline const char* Str() { if (!s[0]) Build(); return s; }
};

struct VoiceMgr { void RegisterRemoteTalker(int a, void* u); };   // 0x4d7310
extern VoiceMgr* g_voiceMgr;
struct Svc { void Add(int a, int b); };   // 0x69c320
extern Svc* g_1278c80;

void Class_LogPlayerAdded(void* u);   // 0x72c670

struct Key32 { unsigned h; };
struct ConnId { __int64 id; };
struct Ident { virtual void v0(); char name[0x40]; };
struct Ident2 { virtual void v0(); char name[0x40]; };
struct TeamIdentifier : Key32, Ident { virtual void v0(); };
struct RaceIdentifier : Key32, Ident { virtual void v0(); };
struct DyconetConnectionIdentifier : ConnId, Ident { virtual void v0(); };

struct LocalInfo { char pad[0xdc]; unsigned key; };
extern LocalInfo* g_localInfo;   // 0x193f320
extern char g_193e520;

namespace Netlib {
struct User {
    User(int a1, int a2, int a3, TeamIdentifier* a4, int a5, int a6, int a7, int a8);   // 0x65e4b0
    virtual ~User();   // 0x65e7c0
    char pad_4[0x54];
    NameBuf name;               // +0x58
    char pad_7c[0xf4 - 0x7c];
    wchar_t gtag[0x20];         // +0xf4
    int skill;                  // +0x134
    char pad_138[0x148 - 0x138];
};
}

namespace PCNetwork {
struct GameUser : Netlib::User {
    TeamIdentifier team;        // +0x148
    RaceIdentifier race;        // +0x190
    unsigned k1d8;              // +0x1d8
    unsigned k1dc;              // +0x1dc
    void* p1e0;                 // +0x1e0
    char pad_1e4[0xc];
    bool b1f0;
    char b1f1;
    char b1f2;
    char b1f3;
    char b1f4;
    bool isLocal;               // +0x1f5
    bool b1f6;
    DyconetConnectionIdentifier conn;   // +0x1f8
    GameUser(int a1, int a2, int a3, TeamIdentifier* a4, int a5, int a6, int a7, int a8,
             const TeamIdentifier& team_, const RaceIdentifier& race_, const unsigned& a11,
             const unsigned& a12, const char& a13, char a14, char a15,
             const DyconetConnectionIdentifier& conn_, char a17);
    virtual ~GameUser();
};

// FUNCTION: 0069c830
GameUser::GameUser(int a1, int a2, int a3, TeamIdentifier* a4, int a5, int a6, int a7, int a8,
                   const TeamIdentifier& team_, const RaceIdentifier& race_, const unsigned& a11,
                   const unsigned& a12, const char& a13, char a14, char a15,
                   const DyconetConnectionIdentifier& conn_, char a17)
    : Netlib::User(a1, a2, a3, a4, a5, a6, a7, a8),
      team(team_), race(race_), k1d8(a11), k1dc(a12),
      b1f0(false), b1f1(a14), b1f2(a15), b1f3(a17), b1f4(a13), b1f6(false), conn(conn_)
{
    p1e0 = &g_193e520;
    const Key32* k = a4;
    bool local = g_localInfo->key == k->h;
    isLocal = local;
    if (!local && g_voiceMgr)
        g_voiceMgr->RegisterRemoteTalker(a1, this);
    Class_LogPlayerAdded(this);
    g_1278c80->Add(a6, a3);
    LogChannel* ch = GetGuChannel(g_guCh);
    if (ch->Enabled()) {
        int sk = skill;
        Log_FormatMessage(ch, "game user added: %s GTAG#%S skill%d", name.Str(), gtag, sk);
    }
}
}
