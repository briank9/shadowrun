// STATUS: MATCH
// DOES: [Network] Destroys the network data of a player in the party.
// NAME: PCNetwork::PartyUser::~PartyUser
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
extern LogChannel* g_partyStatusCh;   // 0x19419ec

__forceinline LogChannel* PartyStatusCh()
{
    LogChannel* ch = g_partyStatusCh;
    if (!ch) {
        LogLock();
        ch = g_partyStatusCh;
        if (!ch) {
            static LogChannel s_ch(1, "party:status");
            ch = &s_ch;
            g_partyStatusCh = ch;
        }
        LogUnlock();
    }
    return ch;
}

struct VoiceMgr { void UnregisterRemoteTalker(void* u); };   // 0x4d79e0
extern VoiceMgr* g_voiceMgr;   // 0x1278d08

struct Party {
    char pad_0[0x68];
    int state;          // +0x68
    char pad_6c[0xe04 - 0x6c];
    char busy;          // +0xe04
    void PushNamedEntry(int kind, const wchar_t* name);   // 0x690cf0
};

struct LazyName {
    virtual void Fill();
    char buf[0x98];
    const char* Get() { if (!buf[0]) Fill(); return buf; }
};

namespace Netlib {
struct User {
    virtual ~User();    // 0x65e7c0
    char pad_4[0x58 - 4];
    LazyName gamertag;  // +0x58
    wchar_t name[0x2c]; // +0xf4
};
}

namespace PCNetwork {
struct PartyUser : Netlib::User {
    Party* party;       // +0x14c
    bool local;         // +0x150
    bool f151;          // +0x151
    virtual ~PartyUser();
};

// FUNCTION: 006a1370
PartyUser::~PartyUser()
{
    if (!local && g_voiceMgr)
        g_voiceMgr->UnregisterRemoteTalker(this);
    if (!f151 && party->state == 7 && !party->busy)
        party->PushNamedEntry(2, name);
    LogChannel* ch = PartyStatusCh();
    if (ch->Enabled())
        Log_FormatMessage(ch, "party user removed: %s GTAG#%S", gamertag.Get(), name);
}
}
