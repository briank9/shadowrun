// STATUS: MATCH
// DOES: [Network] Creates the network data of a machine in the party.
// NAME: PCNetwork::PartyClient::PartyClient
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
static LogChannel* g_partyCh;   // 0x19419ac (static: load may be hoisted above the vptr store)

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

namespace Netlib {
struct Moniker {
    Moniker(unsigned a1, int a2, int a3, int a5, int a6, NameBuf* a4, unsigned char a7, int a8, int z0, int z1); // 0x65bca0
    virtual ~Moniker();
    char pad_4[0x1b0 - 4];
    unsigned char local;   // +0x1b0
    char pad_1b1[0xb28 - 0x1b1];
};
}

namespace PCNetwork {
struct __declspec(novtable) PartyMid : Netlib::Moniker {
    int f_b28;
    unsigned id;           // +0xb2c
    PartyMid(unsigned a1, int a2, int a3, NameBuf* trunk, int a5, int a6, unsigned char server, int a8)
        : Netlib::Moniker(a1, a2, a3, a5, a6, trunk, server, a8, 0, 0), id(a1) {}
};
struct PartyClient : PartyMid {
    PartyClient(unsigned a1, int a2, int a3, NameBuf* trunk, int a5, int a6, unsigned char server, int a8);
    virtual ~PartyClient();
};

// FUNCTION: 006a0d80
PartyClient::PartyClient(unsigned a1, int a2, int a3, NameBuf* trunk, int a5, int a6, unsigned char server, int a8)
    : PartyMid(a1, a2, a3, trunk, a5, a6, server, a8)
{
    f_b28 = 0;
    LogChannel* ch = GetPartyChannel(g_partyCh);
    if (ch->Enabled()) {
        unsigned char l = local;
        Log_FormatMessage(ch, "Party client added: trunk %s server %d local %d", trunk->Str(), server, l);
    }
}
}
