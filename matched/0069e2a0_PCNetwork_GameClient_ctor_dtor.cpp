// STATUS: MATCH
// DOES: [Network] Creates the network data of a machine in the match.
// NAME: PCNetwork::GameClient::GameClient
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
extern LogChannel* g_gameClientCh;   // 0x19418e4

__forceinline LogChannel* GetGameClientChannel()
{
    LogChannel* ch = g_gameClientCh;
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

void __cdecl w_memset(void* p, unsigned char c, unsigned int n);   // 0x636b80
void __cdecl GameClient_Register(void* p);                         // 0x72d630

struct Session { char pad[0x6fc]; unsigned id; char pad2[0x1138 - 0x700]; void* server; void* local; };

template<class T> __forceinline T Tn(T x){ return x ? x : x; }
struct Ring {
    int count;
    int cap;
    int grow;
    char buf[0x78];
    Ring() { { int& q = cap; q = 7; } grow = 10; w_memset(Tn((char*)buf), 0, sizeof(buf)); count = 0; cap = 0; grow = 0; }
};

namespace Netlib {
struct Moniker {
    Moniker(unsigned a1, int a2, int a3, int a5, int a6, NameBuf* a4, unsigned char a7, int a8, int z0, int z1); // 0x65bca0
    virtual ~Moniker();
    char pad_4[0x1b0 - 4];
    unsigned char local;   // +0x1b0
    unsigned char server;  // +0x1b1
    char pad_1b2[0xb28 - 0x1b2];
};
}

namespace PCNetwork {
struct GameClient : Netlib::Moniker {
    Ring ring;             // +0xb28
    Session* session;      // +0xbac
    unsigned sessionId;    // +0xbb0
    int f_bb4;
    GameClient(Session* a1, int a2, int a3, NameBuf* trunk, int a5, int a6, unsigned char srv, int a8);
    virtual ~GameClient();
};

// FUNCTION: 0069e2a0
GameClient::GameClient(Session* a1, int a2, int a3, NameBuf* trunk, int a5, int a6, unsigned char srv, int a8)
    : Netlib::Moniker((unsigned)a1, a2, a3, a5, a6, trunk, srv, a8, 0, 0)
{
    f_bb4 = 0;
    session = a1;
    sessionId = Tn(a1->id);
    if (local) a1->server = this;
    if (server) session->local = this;
    GameClient_Register(this);
    LogChannel* ch = GetGameClientChannel();
    if (ch->Enabled()) {
        unsigned char l = local;
        unsigned char s = server;
        Log_FormatMessage(ch, "game client added: trunk %s server %d local %d", trunk->Str(), s, l);
    }
}
}
