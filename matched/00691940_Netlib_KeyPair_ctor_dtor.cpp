// STATUS: MATCH
// DOES: [Network] The host of the party answers a player who wants to join it.
// NAME: PCNetwork::PartyConnection::HandleJoinReserve
// Handles PartyJoinReserve and sends PartyJoinResponse. KeyPair is a temporary in this handler.
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);   // 0x473140
  bool EnabledOutOfLine() const; // 0x43e760
  bool Enabled1() const {
    LogObj* o = obj;
    if (o->f9 != 0 || o->fa != 0 || o->fb != 0) { int t = o->f6c; if (level >= t) return true; }
    return false;
  }
  __forceinline bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();     // 0x471d60
void __stdcall CritSection_ReleaseRef();   // 0x471d80
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);   // 0x472900

struct Name {
    virtual void Format();
    char text[0x40];
    Name() { text[0] = 0; }
    const char* Get() {
        if (!text[0]) Format();
        return text;
    }
    const char* GetOutOfLine(); // 0x4d3430
};

struct UserIdentifier : Name {
    unsigned __int64 id;
};
struct PartyJoinReserve {
    char header[0x18];
    UserIdentifier from, user;
    unsigned slots;
    bool invited;
    unsigned sequence;
    unsigned short checksum;
    unsigned Sequence() const { return sequence; }
    unsigned Slots() const { return slots; }
    unsigned short Check() const { return checksum; }
};
struct KeyPair : Name {
    virtual void Format();
    char first[10], second[18];
    KeyPair() { first[0] = 1; second[0] = 1; }
    KeyPair& operator=(const KeyPair&); // 0x454dd0
};
struct NetworkAddress {
    virtual void Format();
    char text[0x40];
    char address[0x28];
    NetworkAddress() { address[0] = 1; text[0] = 0; }
};
struct NetworkTrunkPortAddress : Name {
    virtual void Format();
    NetworkAddress addr;
    unsigned port, id;
    NetworkTrunkPortAddress() : port(4), id(0x80000000) {}
    NetworkTrunkPortAddress& operator=(const NetworkTrunkPortAddress&); // 0x454d40
};
struct PartyJoinResponse {
    char data[0x190];
    PartyJoinResponse(const int&, const KeyPair&, const NetworkTrunkPortAddress&,
                      bool, bool, bool, unsigned); // 0x6902d0
};
struct Messenger {
    void SendAndLog(PartyJoinResponse*, UserIdentifier*); // 0x65fc30
};
extern Messenger g_messenger; // 0x10f91ac

struct Game {
    char pad0[0x68];
    int state;
    char pad6c[0xa98 - 0x6c];
    KeyPair key;
    char padAf8[4];
    NetworkTrunkPortAddress address;
    bool IsPublic(); // 0x682cf0
    bool IsDedicated(); // 0x682d10
    bool CheckFlags(); // 0x40f8e0
};
extern Game g_game; // 0x193e520
struct Checksum {
    unsigned short XorFourShorts(); // 0x679e10
};
extern Checksum* g_checksum; // 0x1278c34
extern const char* g_responseNames[]; // 0x10ff928

struct Party {
    char pad0[0xf60];
    int migration;
    char padF64[0x12dc - 0xf64];
    bool open;
    __forceinline bool Migrating() const {
        return migration != 0 && migration != 1;
    }
    bool IsAuthority(); // 0x63d190
    bool ReserveSlots(unsigned, UserIdentifier*); // 0x64a0c0
    void HandleJoinReserve(PartyJoinReserve*);
};

#define PARTY_LOG(check, ...) { \
    static LogSlot* volatile cached; \
    LogSlot* log = cached; \
    if (!log) { \
        CritSect_EnterAddRef(); \
        log = cached; \
        if (!log) { \
            static LogSlot slot(1, "party"); \
            log = &slot; \
            cached = log; \
        } \
        CritSection_ReleaseRef(); \
    } \
    if (log->check()) Log_PrintFormatted(log, __VA_ARGS__); \
}

// FUNCTION: 00691940
void Party::HandleJoinReserve(PartyJoinReserve* msg)
{
    PARTY_LOG(Enabled1, "Received PartyJoinReserve message from %s, requesting %u slots on behalf of %s, %s, sequence number %u",
              msg->from.Get(), msg->Slots(), msg->user.Get(), msg->invited ? "from invite" : "via join", msg->Sequence());

    int result;
    KeyPair key;
    NetworkTrunkPortAddress address;
    bool isPublic = false, flags = false;
    if (IsAuthority()) {
        if (!open && !msg->invited) {
            if (g_game.state == 7 && (g_game.IsPublic() || g_game.IsDedicated())) {
                result = 0;
                key = g_game.key;
                address = g_game.address;
                isPublic = true;
                flags = g_game.CheckFlags();
                PARTY_LOG(EnabledOutOfLine, "Party is closed, join via presence, in public match (or dedicated server): game %s, key %s, returning %s",
                          address.GetOutOfLine(), key.GetOutOfLine(), g_responseNames[0]);
            } else {
                result = 1;
            }
        } else if (!Migrating()) {
            unsigned count = msg->Slots();
            bool success = false;
            if (msg->Check() == g_checksum->XorFourShorts()) {
                if (count && !ReserveSlots(count, &msg->user)) {
                    result = 1;
                    PARTY_LOG(EnabledOutOfLine, "Failed to reserve requested number of slots, returning %s", g_responseNames[1]);
                } else {
                    result = 0;
                    success = true;
                }
            } else {
                result = 2;
            }
            // the success flag is jump-threaded away; it only fixes the cold block order
            if (success) {
                if (g_game.state == 7) {
                    key = g_game.key;
                    address = g_game.address;
                    isPublic = g_game.IsPublic();
                    flags = g_game.CheckFlags();
                    PARTY_LOG(EnabledOutOfLine, "Success, in game %s, key %s, returning %s",
                              address.GetOutOfLine(), key.GetOutOfLine(), g_responseNames[0]);
                } else {
                    PARTY_LOG(EnabledOutOfLine, "Success, not in a game, returning %s", g_responseNames[0]);
                }
            }
        } else {
            result = 4;
            PARTY_LOG(Enabled, "Migration in progress, returning %s", g_responseNames[4]);
        }
    } else {
        result = 3;
        PARTY_LOG(Enabled, "Not authority, returning %s", g_responseNames[3]);
    }

    PartyJoinResponse reply(result, key, address, open, isPublic, flags, msg->Sequence());
    g_messenger.SendAndLog(&reply, &msg->from);
}

#undef PARTY_LOG
