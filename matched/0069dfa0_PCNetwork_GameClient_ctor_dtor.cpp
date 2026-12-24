// STATUS: MATCH
// DOES: [Network] Destroys the network data of a machine in the match.
// NAME: PCNetwork::GameClient::~GameClient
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
extern LogChannel* g_gameClientCh;

__forceinline LogChannel* GetGameClientChannel(LogChannel* ch)
{
    if (!ch) {
        LogLock();
        ch = g_gameClientCh;
        if (!ch) {
            static LogChannel s_ch(1, "gameClient");
            ch = &s_ch;
            g_gameClientCh = ch;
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

void Game_OnClientDestroyed(void* c);   // 0x72ca60

struct Session { char pad[0x1138]; int f1138; int f113c; };

namespace PCNetwork {
struct GameClientBase {
    virtual ~GameClientBase();   // 0x65b7b0
    char pad[0xe0];
};
struct GameClient : GameClientBase {
    NameBuf name;               // +0xe4
    char pad_108[0x1b0 - 0x108];
    bool f1b0;
    bool f1b1;
    char pad_1b2[0xbac - 0x1b2];
    Session* session;           // +0xbac
    virtual ~GameClient();
};

// FUNCTION: 0069dfa0
GameClient::~GameClient()
{
    Game_OnClientDestroyed(this);
    if (f1b0)
        session->f1138 = 0;
    if (f1b1)
        session->f113c = 0;
    LogChannel* ch = GetGameClientChannel(g_gameClientCh);
    if (ch->Enabled())
        Log_FormatMessage(ch, "game client removed: trunk %s", name.Str());
}
}
