// STATUS: 54.8% by bytes (one byte too long), but only 3 wrong rows (the older version had 97.2% and 14); left: lea ecx,[eax+0xe4] at gc->name
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GR
// DOES: [Network] Decides whether a game user transaction (add, team, race, loaded, biped or fever change) is allowed for its sender and logs the reason when it is refused.
// NOTE: the original calls gc->name.Equals(from); written the other way round here only because it scores closer.
extern "C" void* __cdecl __RTDynamicCast(void*, long, void*, void*, int);
extern char Netlib_User_RTTI_Type_Descriptor[];
extern char PCNetwork_GameUser_RTTI_Type_Descriptor[];
extern char Netlib_DyconetClient_RTTI_Type_Descriptor[];
extern char PCNetwork_GameClient_RTTI_Type_Descriptor[];

void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad[9]; char b9, ba, bb; char pad2[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() { return (cfg->b9 || cfg->ba || cfg->bb) && level >= cfg->level; }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900

#define GET_CH(ch, g, sname) \
    LogChannel* ch = g; \
    if (!ch) { \
        LogLock(); \
        ch = g; \
        if (!ch) { \
            static LogChannel sname(1, "game-user"); \
            ch = &sname; \
            g = ch; \
        } \
        LogUnlock(); \
    }

extern LogChannel* g_ch0;
extern LogChannel* g_ch1;
extern LogChannel* g_ch2;
extern LogChannel* g_ch3;
extern LogChannel* g_ch4;
extern LogChannel* g_ch5;
extern LogChannel* g_ch6;
extern LogChannel* g_ch7;
extern LogChannel* g_ch8;
extern LogChannel* g_ch9;

struct NameBuf {
    virtual void Build();
    char s[0x20];
    const char* Str() { if (!s[0]) Build(); return s; }
};

struct Ident : NameBuf {
    char pad_24[0x44 - 0x24];
    bool NotEquals(Ident* o);   // 0x6599b0
    bool Equals(Ident* o);      // 0x63ec50
    bool Eq(Ident* o) { return Equals(o); } bool EqR(Ident& o) { return Equals(&o); } bool operator==(Ident& o) { return Equals(&o); } bool Is(Ident* o) { return o->Equals(this); }
    static bool Same(Ident* a, Ident* b) { return a->Equals(b); } static bool SameR(Ident& a, Ident& b) { return a.Equals(&b); } const char* Text() { return Str(); } Ident* Self() { return this; }
};
struct TeamIdent : NameBuf {
    char pad_24[0x44 - 0x24];
    int v;                      // +0x44
    int Get() const { return v; }
    bool Equals(TeamIdent* o);  // 0x42a8e0
};
struct RaceIdent : NameBuf {
    char pad_24[0x44 - 0x24];
    int v;
    bool Equals(RaceIdent* o);  // 0x680440
};

struct Msg {
    char pad_0[0x18];
    Ident from;                 // +0x18
    char pad_5c[0xd0 - 0x5c];
    int type;                   // +0xd0
    int pad_d4;
    Ident user;                 // +0xd8
    TeamIdent& Team() { return *(TeamIdent*)((char*)this + 0x20c); } Ident* From() { return &from; } Ident& FromR() { return from; } int Type() const { return type; }
    char pad_11c[0x20c - 0x11c];
    TeamIdent team;             // +0x20c
    RaceIdent race;             // +0x254
};
struct MsgB {
    char pad[0x29c];
    unsigned char loaded;       // +0x29c
    unsigned char biped;        // +0x29d
    char pad_29e;
    unsigned char fever;        // +0x29f
};

struct DyconetClient { virtual ~DyconetClient(); };
struct GameClient : DyconetClient {
    char pad_4[0xe4 - 4];
    Ident name;                 // +0xe4
    Ident* Name() { return &name; } Ident& NameR() { return name; }
};

struct User { virtual ~User(); };
struct GameUser : User {
    char pad_4[0x58 - 4];
    NameBuf name;               // +0x58
    char pad_7c[0xa8 - 0x7c];
    char* ClientId() { return clientId; } unsigned char Isloaded() const { return loaded; } unsigned char Isbiped() const { return biped; } unsigned char Isfever() const { return fever; }
    char clientId[0xa0];        // +0xa8
    TeamIdent team;             // +0x148
    RaceIdent race;             // +0x190
    char pad_1d8[0x1f1 - 0x1d8];
    unsigned char loaded;       // +0x1f1
    unsigned char biped;        // +0x1f2
    unsigned char fever;        // +0x1f3
};

struct NetState { bool IsLoggedIn(); };   // 0x693710
extern NetState g_netState;

struct GameConn {
    char pad_0[0x10];
    int f10;                    // +0x10
    char pad_14[0xafc - 0x14];
    Ident authority;            // +0xafc
    bool IsLocal(Ident* u);     // 0x63d930
    User* FindUser(Ident* u);   // 0x63d940
    DyconetClient* GetClient(void* id);  // 0x641a70
    void CountUsersByTeam(unsigned* counts, int n);   // 0x684cc0
    GameClient* ClientOf(GameUser* u) { return dynamic_cast<GameClient*>(GetClient(u->clientId)); } GameUser* UserOf(Ident* n) { return dynamic_cast<GameUser*>(FindUser(n)); } Ident* Authority() { return &authority; }
    bool FromClient(GameClient* c, Ident* f) { return c->name.Equals(f); } bool FromClient2(GameClient& c, Ident& f) { return c.name.Equals(&f); }
    GameClient* Client(GameUser* u) { DyconetClient* d = GetClient(u->clientId); return dynamic_cast<GameClient*>(d); }
    GameClient* Client2(char* id) { return dynamic_cast<GameClient*>(GetClient(id)); }
    Ident* ClientName(GameUser* u) { return &dynamic_cast<GameClient*>(GetClient(u->clientId))->name; }
    bool TryAdd(Msg* msg);
};

// FUNCTION: 0x006851c0
bool GameConn::TryAdd(Msg* msg)
{
    bool r = false;
    int type = msg->type;
    if (type == 0) {
        Ident* user = &msg->user;
        if (IsLocal(user)) {
            GET_CH(ch, g_ch0, s_ch0)
            if (ch->Enabled())
                Log_FormatMessage(ch, "unable to authorize game user add, user %s is already available", user->Str());
        } else if (msg->from.NotEquals(&authority)) {
            GET_CH(ch, g_ch1, s_ch1)
            if (ch->Enabled())
                Log_FormatMessage(ch, "unable to authorize game user add, user %s request is not from the authority", user->Str());
        } else {
            r = true;
        }
    } else if (type == 1 || type == 3 || type == 2 || type == 10 || type == 4 || type == 5 || type == 6 ||
               type == 7 || type == 8 || type == 9 || type == 11) {
        Ident* user = &msg->user;
        r = IsLocal(user);
        if (!r) {
            GET_CH(ch, g_ch2, s_ch2)
            if (ch->Enabled())
                Log_FormatMessage(ch, "unable to authorize game user transaction: %s is not available", user->Str());
        } else {
            User* fu = FindUser(user); GameUser* gu = dynamic_cast<GameUser*>(fu); GameClient* gc; gc = dynamic_cast<GameClient*>(GetClient(gu->clientId)); Ident* from = &msg->from; Ident& nr = gc->name; if (nr == *from || authority == *from) r = true; else { r = false; if ((f10 != 0 && g_netState.IsLoggedIn())) r = true; }
            if (!r) {
                GET_CH(ch, g_ch3, s_ch3)
                if (ch->Enabled())
                    Log_FormatMessage(ch, "unable to authorize game user transaction: request from %s does not come from authority %s or user client %s",
                                      from->Str(), authority.Str(), nr.Str());
            } else {
                if (type == 3) {
                    r = gu->race.Equals(&msg->race);
                    if (!r) {
                        GET_CH(ch, g_ch4, s_ch4)
                        if (ch->Enabled())
                            Log_FormatMessage(ch, "unable to authorize game user race change: %s races %s match",
                                              gu->name.Str(), gu->race.Str());
                    }
                } else if (type == 10) {
                    r = gu->team.Equals(&msg->team);
                    if (!r) {
                        GET_CH(ch, g_ch5, s_ch5)
                        if (ch->Enabled())
                            Log_FormatMessage(ch, "unable to authorize game user team change: %s teams %s match",
                                              gu->name.Str(), gu->team.Str());
                    }
                } else if (type == 2) {
                    unsigned counts[2];
                    CountUsersByTeam(counts, 2);
                    if (counts[msg->team.Get()] >= 9)
                        r = false;
                    else
                        r = gu->team.Equals(&msg->team);
                    if (!r) {
                        GET_CH(ch, g_ch6, s_ch6)
                        if (ch->Enabled())
                            Log_FormatMessage(ch, "unable to authorize game user team change: %s teams %s match",
                                              gu->name.Str(), gu->team.Str());
                    }
                } else if (type == 4) {
                    r = gu->Isloaded() != ((MsgB*)msg)->loaded;
                    if (!r) {
                        GET_CH(ch, g_ch7, s_ch7)
                        if (ch->Enabled())
                            Log_FormatMessage(ch, "unable to authorize game user loaded change: %s player loaded %d match",
                                              gu->name.Str(), gu->loaded);
                    }
                } else if (type == 11) {
                    r = gu->Isfever() != ((MsgB*)msg)->fever;
                    if (!r) {
                        GET_CH(ch, g_ch8, s_ch8)
                        if (ch->Enabled())
                            Log_FormatMessage(ch, "unable to authorize game user loaded change: %s player has fever %d match",
                                              gu->name.Str(), gu->fever);
                    }
                } else if (type == 5) {
                    r = gu->Isbiped() != ((MsgB*)msg)->biped;
                    if (!r) {
                        GET_CH(ch, g_ch9, s_ch9)
                        if (ch->Enabled())
                            Log_FormatMessage(ch, "unable to authorize game user biped bound change: %s biped bound %d match",
                                              gu->name.Str(), gu->biped);
                    }
                } else if (type != 1) {
                    if (type == 6) r = true; else if (type == 7) r = true; else if (type == 8) r = true; else if (type == 9) r = true; else r = false;
                }
                        }
        }
    } else {
        r = false;
    }
    return r;
}
