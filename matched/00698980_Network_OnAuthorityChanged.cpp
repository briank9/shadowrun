// STATUS: MATCH
// DOES: [Network] Keeps the match data of the party in step with the match that its leader is in.
// NAME: PCNetwork::PartyConnection::UpdateGameState
struct LogObj {
    char pad[9];
    char f9, fa, fb;
    char pad_c[0x60];
    int threshold;
    int Minimum() const { return threshold; }
};

struct LogSlot {
    LogObj* obj;
    int level;
    int pad8;
    LogSlot(int level, const char* name);
    bool Enabled() const;
    __forceinline bool EnabledInline() const {
        LogObj* o = obj;
        return (o->f9 || o->fa || o->fb) && level >= o->Minimum();
    }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

#define GET_PARTY_LOG() \
    static LogSlot* slot; \
    LogSlot* log = slot; \
    if (!log) { \
        CritSect_EnterAddRef(); \
        log = slot; \
        if (!log) { \
            static LogSlot channel(1, "party"); \
            log = &channel; \
            slot = log; \
        } \
        CritSection_ReleaseRef(); \
    }

struct Identifier {
    virtual void FillName();
    char name[0x5c];
    const char* Name() { if (!name[0]) FillName(); return name; }
    const char* GetName() const;             // 0x4d3430
    bool Differs(const Identifier&) const;  // 0x4531a0
};
struct Pair { int lo, hi; };
struct Moniker { int data[0x48 / 4]; };
struct UserIdentifier : Moniker, Pair {};
struct Record {
    char pad[0x11c];
    bool nameSet;
    char pad11d[0x160 - 0x11d];
    Pair id;
    bool active;
    int game;
    bool valid;
    char pad171[7];
    Record();              // 0x67cda0
    ~Record();             // 0x6a18e0
    void CopyUser(const UserIdentifier&);    // 0x68f910
    void SetUser(const UserIdentifier& user) {
        const Pair* p = &user;
        id.lo = p->lo;
        id.hi = p->hi;
        nameSet = false;
    }
    void SetGame(int, bool, const Identifier&, const Identifier&); // 0x68f8a0
};

struct Request;
Request* CreateKeyPair(bool);               // 0x692f80
struct Game { bool Check(); };             // 0x40f8e0
extern Game g_game;                        // 0x193e520
extern int g_networkState;                 // 0x193e588
extern bool g_busy;                        // 0x193f324
extern int g_mode;                         // 0x193f480
extern int g_role;                         // 0x193e52c
extern int g_gameId;                       // 0x193e530
extern Identifier g_key;                   // 0x193efb8
extern Identifier g_address;               // 0x193f01c

struct Party {
    char pad0[0xf60];
    int mode;
    char padf64[0xf88 - 0xf64];
    Identifier key;
    char padfe8[0x10f0 - 0xfe8];
    bool inGame;
    char pad10f1[0x1269 - 0x10f1];
    bool current;
    char pad126a[0x12dc - 0x126a];
    bool last, migrating;

    void Submit(Request*);                 // 0x64edf0
    // Explicit return storage for each of the three user identifier temporaries.
    UserIdentifier& GetUser(UserIdentifier*); // 0x6912e0
    void CreateKeyPairTxn(const Record&);   // 0x694b80
    void JoinGameFullCheck(int);           // 0x693b80
    void OnAuthorityChanged();
};

// FUNCTION: 00698980
void Party::OnAuthorityChanged()
{
    bool now = current;
    if (now != last && (mode == 0 || mode == 1))
        Submit(CreateKeyPair(last));

    if (migrating && g_networkState == 7 && (g_mode == 0 || g_mode == 1) && g_role == 1) {
        GET_PARTY_LOG();
        if (log->Enabled())
            Log_PrintFormatted(log, "Game authority changed to %s, key %s", g_address.GetName(), g_key.GetName());
        Record record;
        UserIdentifier user;
        record.CopyUser(GetUser(&user));
        record.SetGame(g_gameId, g_game.Check(), g_key, g_address);
        CreateKeyPairTxn(record);
        migrating = false;
    }
    if (inGame && g_networkState == 0) {
        GET_PARTY_LOG();
        if (log->EnabledInline())
            Log_PrintFormatted(log, "Party leader has left the game, updating party state");
        Record record;
        UserIdentifier user;
        record.SetUser(GetUser(&user));
        CreateKeyPairTxn(record);
    }
    if (g_networkState == 7 && !g_busy && g_role == 1) {
        Identifier& oldKey = key;
        if (inGame && !g_key.Differs(oldKey)) return;
        GET_PARTY_LOG();
        if (log->Enabled())
            Log_PrintFormatted(log, "Party leader has joined game at %s, key %s, updating party state",
                               g_address.Name(), g_key.Name());
        Record record;
        UserIdentifier user;
        record.CopyUser(GetUser(&user));
        record.SetGame(g_gameId, g_game.Check(), g_key, g_address);
        CreateKeyPairTxn(record);
        JoinGameFullCheck(6);
    }
}
