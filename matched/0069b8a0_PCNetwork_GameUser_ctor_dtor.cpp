// STATUS: MATCH
// DOES: [Network] Destroys the network data of a player in the match.
// NAME: PCNetwork::GameUser::~GameUser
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

struct VoiceMgr { void UnregisterRemoteTalker(void* u); };   // 0x4d79e0
extern VoiceMgr* g_voiceMgr;

void Class_LogPlayerDropped(void* u);   // 0x72ca80

namespace Netlib {
struct User {
    virtual ~User();   // 0x65e7c0
    char pad_4[0x54];
    NameBuf name;               // +0x58
    char pad_7c[0xf4 - 0x7c];
    wchar_t gtag[0x80];         // +0xf4
    char pad_1f4;
    bool f1f5;                  // +0x1f5
};
}

namespace PCNetwork {
struct GameUser : Netlib::User {
    virtual ~GameUser();
};

// FUNCTION: 0069b8a0
GameUser::~GameUser()
{
    Class_LogPlayerDropped(this);
    if (!f1f5 && g_voiceMgr)
        g_voiceMgr->UnregisterRemoteTalker(this);
    LogChannel* ch = GetGuChannel(g_guCh);
    if (ch->Enabled())
        Log_FormatMessage(ch, "game user removed: %s GTAG#%S", name.Str(), gtag);
}
}
