// STATUS: MATCH
// DOES: [Network] Handles the answer of a party that this machine wants to join.
// NAME: PCNetwork::PartyConnection::HandleJoinResponse
// NOTE: the dead `const int& z = 0;` temp at the end (highest $T number) makes the EH esp-save $T for the Join call share the SendAuthorityResponse(1) temp slot, as in the original.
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
    bool CheckLevel() const {
        return (obj->f9 || obj->fa || obj->fb) && level >= obj->threshold;
    }
    __forceinline bool EnabledInline() const {
        LogObj* o = obj;
        return (o->f9 || o->fa || o->fb) && level >= o->Minimum();
    }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

#define GET_PARTY_LOG(level) \
    static LogSlot* volatile slot; \
    LogSlot* log = slot; \
    if (!log) { \
        CritSect_EnterAddRef(); \
        log = slot; \
        if (!log) { \
            static LogSlot channel(level, "party"); \
            log = &channel; \
            slot = log; \
        } \
        CritSection_ReleaseRef(); \
    }

#define PARTY_LOG(level, ...) { \
    GET_PARTY_LOG(level) \
    if (log->Enabled()) Log_PrintFormatted(log, __VA_ARGS__); \
}

struct TimeStamp {
    unsigned lo, hi;
    TimeStamp() {}
    void Set(unsigned t) { lo = t; hi = 0; }
    TimeStamp(const TimeStamp& o) : lo(o.lo), hi(o.hi) {}
};
TimeStamp __cdecl w_timeGetTime();                  // 6325a0

struct Named {
    virtual void FillName();
    char name[0x40];
    const char* Name() { if (!name[0]) FillName(); return name; }
    const char* GetName() const;                     // 4d3430
};
struct Key : Named {
    char a[10];
    char b[18];
    void Copy(const Key&);                           // 454dd0
    bool IsEmpty() const;                            // 4089b0
    char First() const { return a[0]; }
    char Second() const { return b[0]; }
    bool IsEmptyInline() const { return First() || Second(); }
    bool Equals(const Key&) const;                   // 68c880
};
struct Address : Named {
    char data[0xb8 - 0x44];
    void Copy(const Address&);                       // 454d40
    bool IsEmpty() const;                            // 63ae30
};
struct ConnectionId : Named {
    char data[12];
    void Assign(const ConnectionId&);                // 50edd0
};
struct Authority {
    char pad0[0x48];
    ConnectionId id;
};
struct Network {
    void Unregister(const Key&);                     // 63acc0
    bool Register(const Key&);                       // 63aca0
};
extern Network g_network;
extern int g_networkState;
extern bool g_busy;
extern Key g_key;
extern Address g_address;
extern const char* g_responseNames[];
struct Transaction;
Transaction* PhaseChange_CreateAndLog(int, const Key&, const Address&, const int&, bool); // 692da0
struct Option {
    int value;
    Option(int v) : value(v) {}
    Option(const Option& o) : value(o.value) {}
};

namespace PCNetwork {
struct PartyJoinResponseMessage {
    char pad0[0x18];
    ConnectionId sender;
    int response;
    Key key;
    Address address;
    bool open, publicGame, dedicated;
    unsigned sequence;
    bool IsOpen() const { return open; }
    bool IsDedicated() const { return dedicated; }
    unsigned Sequence() const { return sequence; }
};

#define FOUR_VIRTUAL(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d()
struct Party {
    FOUR_VIRTUAL(v00); FOUR_VIRTUAL(v10); FOUR_VIRTUAL(v20); FOUR_VIRTUAL(v30);
    FOUR_VIRTUAL(v40); FOUR_VIRTUAL(v50); FOUR_VIRTUAL(v60);
    virtual void Join(void*, const int&, const int&, int, Option, const Address&, const Key&, bool, const ConnectionId&);
    int field4;
    char session[0x718 - 8];
    int slot;
    char pad71c[0xe00 - 0x71c];
    Authority* authority;
    char pade04[0x12c0 - 0xe04];
    int failure;
    char pad12c4[0x1344 - 0x12c4];
    unsigned flags;
    Key partyKey;                                    // +1348
    Address partyAddress;                           // +13a8
    Key gameKey;                                     // +1460
    Address gameAddress;                            // +14c0
    bool dedicated;
    char pad1579[7];
    ConnectionId lastAuthority;
    TimeStamp deadline;
    char pad15d8[0x10];
    int joinGame, gameType;
    bool invited;
    int waiting, responded;
    int pad15fc;
    unsigned sequence;

    Authority* Leader() const { return authority; }
    bool IsLeader();                                 // 63d190
    int Count();                                     // 641520
    void Authorize(Transaction*);                     // 64b460
    void DestinationResponse(const int&);             // 690ee0
    void SendAuthorityResponse(const int&);           // 693e40
    void OnJoinResponse(PartyJoinResponseMessage*);
};
#undef FOUR_VIRTUAL

// FUNCTION: 00694c30
void Party::OnJoinResponse(PartyJoinResponseMessage* msg)
{
    {
        GET_PARTY_LOG(1)
        if (log->EnabledInline()) {
            const char* server = msg->dedicated ? "dedicated server" : "standard server";
            const char* open = msg->open ? "open" : "closed";
            const char* visibility = msg->publicGame ? "public" : "non-public";
            unsigned seq = msg->sequence;
            const char* key = msg->key.Name();
            const char* addr = msg->address.Name();
            const char* response = g_responseNames[msg->response];
            Log_PrintFormatted(log, "Received PartyJoinResponse message from %s, response is %s, %s game at %s, key %s, %s, %s, sequence number %u",
                               msg->sender.Name(), response, visibility, addr, key, open, server, seq);
        }
    }
    if (msg->Sequence() == sequence) {
        if (flags & 1) {
            ++sequence;
            g_network.Unregister(partyKey);
            if (!msg->response) {
                if (flags & 8) {
                    flags = 0;
                    if (IsLeader()) {
                        gameKey.Copy(msg->key);
                        gameAddress.Copy(msg->address);
                        dedicated = msg->IsDedicated();
                        if (!msg->IsOpen() && !invited) {
                            if (msg->publicGame) {
                                joinGame = 1;
                                gameType = msg->IsDedicated() ? 2 : 0;
                            } else {
                                PARTY_LOG(1, "Unable to join party because it is closed and we weren't invited")
                                DestinationResponse(2);
                                return;
                            }
                        }
                        if (!gameKey.IsEmpty() && !gameAddress.IsEmpty()) {
                            if ((g_networkState == 7 || (g_networkState && g_busy)) && g_key.Equals(gameKey)) {
                                PARTY_LOG(1, "Already connected to game with that key at %s", g_address.GetName())
                                if (!joinGame) {
                                    PARTY_LOG(1, "Directing members to begin contacting the new party at %s, key %s",
                                              partyAddress.GetName(), partyKey.GetName())
                                    waiting = Count() - 1;
                                    responded = 0;
                                    deadline.Set(w_timeGetTime().lo + 6000);
                                    Authorize(PhaseChange_CreateAndLog(1, partyKey, partyAddress, 3, false));
                                } else {
                                    PARTY_LOG(1, "Directing members to begin contacting the new game at %s, key %s",
                                              gameAddress.GetName(), gameKey.GetName())
                                    waiting = Count() - 1;
                                    responded = 0;
                                    deadline.Set(w_timeGetTime().lo + 6000);
                                    Authorize(PhaseChange_CreateAndLog(2, gameKey, gameAddress, 3, dedicated));
                                }
                                DestinationResponse(0);
                            } else if (g_network.Register(gameKey)) {
                                PARTY_LOG(1, "Beginning to contact the new party's game")
                                flags = 10;
                                deadline.Set(w_timeGetTime().lo + 4500);
                            } else {
                                PARTY_LOG(2, "Unable to register the new party's game key pair")
                                DestinationResponse(5);
                            }
                        } else {
                            PARTY_LOG(1, "Directing members to contact the new party")
                            waiting = Count() - 1;
                            responded = 0;
                            deadline.Set(w_timeGetTime().lo + 6000);
                            Authorize(PhaseChange_CreateAndLog(1, partyKey, partyAddress, 3, false));
                            DestinationResponse(0);
                        }
                    } else {
                        PARTY_LOG(1, "Member informing authority that we have party connectivity")
                        SendAuthorityResponse(0);
                    }
                } else {
                    flags = 0;
                    gameKey.Copy(msg->key);
                    gameAddress.Copy(msg->address);
                    dedicated = msg->IsDedicated();
                    if (!msg->IsOpen() && !invited) {
                        if (msg->publicGame) {
                            joinGame = 1;
                        } else {
                            PARTY_LOG(1, "Unable to join party because it is closed and we weren't invited")
                            failure = 2;
                            return;
                        }
                    }
                    if (!gameKey.IsEmptyInline() && !gameAddress.IsEmpty() &&
                        !((g_networkState == 7 || (g_networkState && g_busy)) && g_key.Equals(gameKey))) {
                        if (g_network.Register(gameKey)) {
                            PARTY_LOG(1, "Beginning to contact the new party's game")
                            flags = 6;
                            deadline.Set(w_timeGetTime().lo + 4500);
                        } else {
                            PARTY_LOG(2, "Unable to register the new party's game key pair")
                            failure = 3;
                        }
                    } else if (!joinGame) {
                        lastAuthority.Assign(Leader()->id);
                        PARTY_LOG(1, "Joining party at %s, key %s; setting last authority to %s and using it as reserve key",
                                  partyAddress.GetName(), partyKey.GetName(), lastAuthority.GetName())
                        Join(session, 1, 1, slot, Option(1), partyAddress, partyKey, true, lastAuthority);
                    }
                }
            } else {
                GET_PARTY_LOG(1)
                if (log->CheckLevel())
                    Log_PrintFormatted(log, "Unable to join party because of new authority's response");
                if (flags & 8) {
                    if (IsLeader())
                        DestinationResponse(2);
                    else
                        SendAuthorityResponse(1);
                } else {
                    failure = 2;
                }
                flags = 0;
            }
        } else {
            GET_PARTY_LOG(2)
            if (log->CheckLevel())
                Log_PrintFormatted(log, "Received PartyJoinResponseMessage when we weren't expecting it");
        }
    } else {
        GET_PARTY_LOG(2)
        if (log->CheckLevel())
            Log_PrintFormatted(log, "Expected sequence number %u; ignoring message", sequence);
    }
    { const int& z = 0; (void)z; }
}
}
#undef GET_PARTY_LOG
#undef PARTY_LOG
