// STATUS: MATCH
// DOES: [Network] Handles the question where the party is going, or the wish to take it there.
// NAME: PCNetwork::PartyConnection::HandleDestinationRequest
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
  bool Check() const;                     // 0x43e760
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
  bool Enabled1() const {
    LogObj* o = obj;
    if (o->f9 != 0 || o->fa != 0 || o->fb != 0) { int t = o->f6c; if (level >= t) return true; }
    return false;
  }
};

void __stdcall CritSect_EnterAddRef();     // 0x471d60
void __stdcall CritSection_ReleaseRef();   // 0x471d80
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);   // 0x472900

#define PARTY_CHANNEL(level)                     \
    static LogSlot* volatile slot;                        \
    LogSlot* log = slot;                         \
    if (!log) {                                  \
        CritSect_EnterAddRef();                  \
        log = slot;                              \
        if (!log) {                              \
            static LogSlot channel(level, "party"); \
            log = &channel;                      \
            slot = log;                          \
        }                                        \
        CritSection_ReleaseRef();                 \
    }

struct Named {
    virtual void FillName();
    char name[0x40];
    const char* Name() { if (!name[0]) FillName(); return name; }
    const char* GetName();                       // 0x4d3430
};
struct KeyPair : Named {
    bool firstEmpty;
    char pad45[9];
    bool secondEmpty;
    char pad4f[0x60 - 0x4f];
    void Copy(const KeyPair& src);               // 0x454dd0
    bool Equals(const KeyPair& rhs) const;       // 0x68c880
};
struct Address : Named {
    char pad44[0xb8 - 0x44];
    void Copy(const Address& src);               // 0x454d40
    void Reset();                                // 0x637dd0
};
struct Connection {
    char pad[0x8080];
    Named* user;
    Named* Sender() { return user; }
};
struct DestinationRequest {
    char pad[8];
    Connection* connection;
    char padC[0x60 - 0xc];
    int destination;
    int visibility;
    KeyPair key;
    Address address;
    bool fromInvite;
    bool gameOption;
    int Visibility() const { return visibility; }
    Connection* Conn() { return connection; }
    bool FromInvite() const { return fromInvite; }
    bool Option() const { return gameOption; }
};
extern const char* g_destinations[];             // 0x10ff940

struct KeyRegistry {
    bool Register(const KeyPair& key);            // 0x63aca0
    void Unregister(const KeyPair& key);          // 0x63acc0
};
extern KeyRegistry g_registry;                   // 0x153cc80
extern KeyPair g_currentKey;                     // 0x193efb8
extern Address g_currentAddress;                 // 0x193f01c
extern int g_mode;                               // 0x193e588
extern bool g_inGame;                            // 0x193f324

struct TimeStamp {
    unsigned lo, hi;
};
TimeStamp* w_timeGetTime(TimeStamp*);           // 0x6325a0
struct Message;
Message* PhaseChange_CreateAndLog(int, const KeyPair&, const Address&, int*, bool); // 0x692da0

struct Party {
    char pad[0xe04];
    bool leaving;
    char padE05[0x1344 - 0xe05];
    unsigned flags;
    KeyPair partyKey;
    Address partyAddress;
    KeyPair gameKey;
    Address gameAddress;
    bool gameOption;
    char pad1579[0x15d0 - 0x1579];
    TimeStamp deadline;
    char pad15d8[0x10];
    int destination;
    int visibility;
    bool fromInvite;
    char pad15f1[3];
    int pendingMembers;
    int responses;
    bool IsLeader(const Named&);                 // 0x691210
    bool IsAuthority();                          // 0x63d190
    int MemberCount();                           // 0x641520
    void Authorize(Message* msg);                // 0x64b460
    void SendResponse(int* response);      // 0x690ee0
    void HandleDestinationRequest(DestinationRequest* m);
};

// FUNCTION: 00696270
void Party::HandleDestinationRequest(DestinationRequest* m)
{
    int refusal, partyError, accepted, gameError, phaseVisibility;
    TimeStamp startTime, contactTime;
    {
        PARTY_CHANNEL(1)
        if (log->Enabled1()) {
            const char* source = m->fromInvite ? "from invite" : "via join";
            const char* key = m->key.Name();
            const char* address = m->address.Name();
            const char* dest = g_destinations[m->destination];
            const char* sender = m->Conn()->Sender()->Name();
            Log_PrintFormatted(log, "Received PartyDestinationRequestMessage message from %s, destination is %s at %s, key %s, %s",
                               sender, dest, address, key, source);
        }
    }
    if (IsLeader(*m->Conn()->Sender())) {
        if (IsAuthority()) {
            if (leaving || (flags & 4)) {
                if (leaving) {
                    PARTY_CHANNEL(1)
                    if (log->Check())
                        Log_PrintFormatted(log, "Authority is in the process of leaving the dyconet; refusing request");
                } else {
                    PARTY_CHANNEL(1)
                    if (log->Check())
                        Log_PrintFormatted(log, "Authority is already processing a personal invite; refusing request");
                }
                refusal = 1;
                SendResponse(&refusal);
            } else {
                if (flags & 1) {
                    PARTY_CHANNEL(1)
                    if (log->Check())
                        Log_PrintFormatted(log, "Authority was already in the process of contacting a party at %s, key %s; unregistering old key",
                                           partyAddress.GetName(), partyKey.GetName());
                    g_registry.Unregister(partyKey);
                }
                if (flags & 2) {
                    PARTY_CHANNEL(1)
                    if (log->Check())
                        Log_PrintFormatted(log, "Authority was already in the process of contacting a game at %s, key %s; unregistering old key",
                                           gameAddress.GetName(), gameKey.GetName());
                    g_registry.Unregister(gameKey);
                }
                flags = 0;
                destination = m->destination;
                visibility = m->visibility;
                if (destination == 0) {
                    fromInvite = m->FromInvite();
                    partyKey.Copy(m->key);
                    partyAddress.Copy(m->address);
                    if (g_registry.Register(partyKey)) {
                        PARTY_CHANNEL(1)
                        if (log->Check()) Log_PrintFormatted(log, "Beginning to contact new party");
                        flags = 9;
                    } else {
                        PARTY_CHANNEL(2)
                        if (log->Check()) Log_PrintFormatted(log, "Unable to register new party key pair");
                        partyError = 3;
                        SendResponse(&partyError);
                    }
                } else {
                    partyKey.firstEmpty = true;
                    partyKey.secondEmpty = true;
                    partyAddress.Reset();
                    gameKey.Copy(m->key);
                    gameAddress.Copy(m->address);
                    gameOption = m->Option();
                    if ((g_mode == 7 || (g_mode && g_inGame)) && g_currentKey.Equals(gameKey)) {
                        {
                            PARTY_CHANNEL(1)
                            if (log->Check())
                                Log_PrintFormatted(log, "Already connected to game with that key at %s", g_currentAddress.GetName());
                        }
                        {
                            PARTY_CHANNEL(1)
                            if (log->Check())
                                Log_PrintFormatted(log, "Directing members to begin contacting the new game at %s, key %s",
                                                   gameAddress.GetName(), gameKey.GetName());
                        }
                        pendingMembers = MemberCount() - 1;
                        responses = 0;
                        { TimeStamp& q = deadline; q.lo = w_timeGetTime(&startTime)->lo + 6000; q.hi = 0; }
                        phaseVisibility = 3;
                        Authorize(PhaseChange_CreateAndLog(2, gameKey, gameAddress, &phaseVisibility, gameOption));
                        accepted = 0;
                        SendResponse(&accepted);
                    } else if (g_registry.Register(gameKey)) {
                        PARTY_CHANNEL(1)
                        if (log->Check()) Log_PrintFormatted(log, "Beginning to contact new game");
                        flags = 10;
                    } else {
                        PARTY_CHANNEL(2)
                        if (log->Check()) Log_PrintFormatted(log, "Unable to register new game key pair");
                        gameError = 5;
                        SendResponse(&gameError);
                    }
                }
                deadline.lo = w_timeGetTime(&contactTime)->lo + 4500;
                deadline.hi = 0;
            }
        } else {
            PARTY_CHANNEL(2)
            if (log->Enabled()) Log_PrintFormatted(log, "Non-authority received PartyDestinationRequestMessage");
        }
    } else {
        PARTY_CHANNEL(2)
        if (log->Enabled())
            Log_PrintFormatted(log, "Received a PartyDestinationRequestMessage from %s, who is not the party leader",
                               m->connection->Sender()->Name());
    }
}
