// STATUS: MATCH
// DOES: [Network] Creates the network data of a player in the party.
// NAME: PCNetwork::PartyUser::PartyUser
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
extern LogChannel* g_partyStatusCh;   // 0x1941a00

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

struct VoiceMgr { void RegisterRemoteTalker(void* a, void* u); };   // 0x4d7310
extern VoiceMgr* g_voiceMgr;   // 0x1278d08

struct Party {
    char pad_0[0x68];
    int state;          // +0x68
    bool MatchesName(const wchar_t* name);              // 0x690bd0
    void PushNamedEntry(int kind, const wchar_t* name);   // 0x690cf0
};
extern Party g_party;   // 0x1940160

struct UserId { int v; };
struct Pad44 { char pad_0[0x44]; };
struct UserHolder : Pad44, UserId { };
struct LocalInfo { char pad[0xdc]; int id; };
extern LocalInfo* g_localInfo;   // 0x1940f60

struct LazyName {
    virtual void Fill();
    char buf[0x98];
    const char* Get() { if (!buf[0]) Fill(); return buf; }
};

namespace Netlib {
struct User {
    User(void* a1, void* a2, void* a3, UserHolder* a4, void* a5, const wchar_t* a6, void* a7, void* a8);   // 0x65e4b0
    virtual ~User();    // 0x65e7c0
    char pad_4[0x58 - 4];
    LazyName gamertag;  // +0x58
    wchar_t name[0x20]; // +0xf4
    int skill;          // +0x134
    char pad_138[0x14c - 0x138];
};
}

namespace PCNetwork {
struct PartyUser : Netlib::User {
    Party* party;       // +0x14c
    bool local;         // +0x150
    bool f151;          // +0x151
    PartyUser(void* a1, void* a2, void* a3, UserHolder* a4, void* a5, const wchar_t* a6, void* a7, void* a8);
    virtual ~PartyUser();
};

// FUNCTION: 006a14c0
PartyUser::PartyUser(void* a1, void* a2, void* a3, UserHolder* a4, void* a5, const wchar_t* a6, void* a7, void* a8)
    : Netlib::User(a1, a2, a3, a4, a5, a6, a7, a8)
{
    party = &g_party;
    const UserId* id = a4;
    local = g_localInfo->id == id->v;
    f151 = false;
    if (!local && g_voiceMgr)
        g_voiceMgr->RegisterRemoteTalker(a1, this);
    if (party->state == 7 && !party->MatchesName(a6))
        party->PushNamedEntry(1, a6);
    LogChannel* ch = PartyStatusCh();
    if (ch->Enabled()) {
        int sk = skill;
        Log_FormatMessage(ch, "party user added: %s GTAG#%S skill=%d", gamertag.Get(), name, sk);
    }
}
}
