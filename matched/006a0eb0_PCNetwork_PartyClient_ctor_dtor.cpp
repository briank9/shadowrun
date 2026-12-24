// STATUS: MATCH
// DOES: [Network] Destroys the network data of a machine in the party.
// NAME: PCNetwork::PartyClient::~PartyClient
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
extern LogChannel* g_partyCh;

__forceinline LogChannel* GetPartyChannel(LogChannel* ch)
{
    if (!ch) {
        LogLock();
        ch = g_partyCh;
        if (!ch) {
            static LogChannel s_ch(1, "PartyClient");
            ch = &s_ch;
            g_partyCh = ch;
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

namespace PCNetwork {
struct PartyClientBase {
    virtual ~PartyClientBase();   // 0x65b7b0
    char pad[0xe0];
};
struct PartyClient : PartyClientBase {
    NameBuf name;
    virtual ~PartyClient();
};

// FUNCTION: 006a0eb0
PartyClient::~PartyClient()
{
    LogChannel* ch = GetPartyChannel(g_partyCh);
    if (ch->Enabled())
        Log_FormatMessage(ch, "Party client removed: trunk %s", name.Str());
}
}
