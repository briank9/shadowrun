// STATUS: MATCH
// DOES: [Network] Regular update of the party: carries out waiting jobs and keeps members, leader and match up to date.
// NAME: PCNetwork::PartyConnection::Update
struct LogObj;
struct LogSlot {
    LogObj* obj;
    int level;
    int pad8;
    LogSlot(int level, const char* name);               // 473140
    bool Enabled() const;                               // 43e760
};

void __stdcall CritSect_EnterAddRef();                  // 471d60
void __stdcall CritSection_ReleaseRef();                // 471d80
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

#define PARTY_LOG(level, ...) { \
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
    } \
    if (log->Enabled()) Log_PrintFormatted(log, __VA_ARGS__); \
}

template<class T> inline T Tn(T x){ return x ? x : x; }
// same as PARTY_LOG, but the slot read goes through a join (Tn): gives the original's ebp/edi choice
#define PARTY_LOG2(level, ...) { \
    static LogSlot* volatile slot; \
    LogSlot* log = Tn((LogSlot*)slot); \
    if (!log) { \
        CritSect_EnterAddRef(); \
        log = slot; \
        if (!log) { \
            static LogSlot channel(level, "party"); \
            log = &channel; \
            slot = log; \
        } \
        CritSection_ReleaseRef(); \
    } \
    if (log->Enabled()) Log_PrintFormatted(log, __VA_ARGS__); \
}
void Network_EnterLock();                               // 631550
void Network_CheckLockHoldTime();                       // 631560
struct LockGuard {
    LockGuard() { Network_EnterLock(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

extern void* g_heap;                                    // 11e86d8
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct TimeStamp {
    unsigned __int64 t;
    TimeStamp() {}
    TimeStamp(unsigned ms) : t(ms) {}
    TimeStamp& operator=(const TimeStamp& o) { t = o.t; return *this; }
    unsigned Ms() const { return (unsigned)t; }
    bool IsNull() const;                                // 42a820
};
inline TimeStamp operator+(const TimeStamp& a, unsigned ms) { return TimeStamp(a.Ms() + ms); }
inline TimeStamp operator-(const TimeStamp& a, const TimeStamp& b) { return TimeStamp(a.Ms() - b.Ms()); }
inline bool operator>(const TimeStamp& a, const TimeStamp& b) { return a.Ms() > b.Ms(); }
__declspec(noalias) void __cdecl w_timeGetTime(TimeStamp*);                 // 6325a0

struct Id8 {
    int lo, hi;
    bool IsNull() const { return lo == 0 && hi == (int)0x80000000; }
};
extern void* vt_Key;                                    // f0cc38
struct KeyFlags { bool noId; char a[9]; bool noKey; char b[17]; void Clear() { noId = true; noKey = true; } };
struct Key {
    void* vt;
    char name[0x40];
    KeyFlags f;
    Key() { name[0] = 0; vt = &vt_Key; f.Clear(); }
    const char* GetName() const;                        // 4d3430
    void Clear() { f.noId = true; f.noKey = true; }
    void Copy(const Key&);                              // 454dd0
    bool IsEmpty() const;                               // 4089b0
    bool Differs(const Key&) const;                     // 4531a0
    bool Equals(const Key&) const;                      // 68c880
};
struct Address {
    void* vt;
    char data[0xb8 - 4];
    Address();                                          // 412620
    const char* GetName() const;                        // 4d3430
    void Copy(const Address&);                          // 454d40
    bool IsEmpty() const;                               // 63ae30
    bool Differs(const Address&) const;                 // 6599b0
    void Reset();                                       // 637dd0
};
struct UserIdentifier {
    void* vt;
    char name[0x40];
    int pad44;
    Id8 id;
    bool IsNull() const { return id.lo == 0 && id.hi == (int)0x80000000; }
    const char* GetName() const;                        // 4d3430
    void Assign(const UserIdentifier&);                 // 50edd0
    void AssignLeader(const UserIdentifier&);           // 42a8a0
    bool Differs(const UserIdentifier&) const;          // 62fd10
};
struct TrunkPortAddress {
    void* vt;
    char name[0x40];
    int pad44;
    Id8 id;
    int port;
    int pad54;
    TrunkPortAddress();                                 // 42ecb0
};
struct PortAddress {
    void* vt;
    char name[0x40];
    int d[3];
    PortAddress(int port, Id8 id);                      // 42ef10
};
struct Authority {
    char pad0[0x48];
    UserIdentifier id;
    char pad98[0x1b1 - 0x98];
    bool leader;
};
struct PipeInfo { char pad0[0x110]; TrunkPortAddress trunk; };
struct Peer {
    char pad0[0x48];
    UserIdentifier id;
    char pad98[0xb04 - 0x98];
    PipeInfo* pipe;
};

struct KeyRegistry {
    void Unregister(const Key&);                        // 63acc0
    bool Register(const Key&);                          // 63aca0
    bool CopyLookupFields(const Address&, const KeyFlags&, TrunkPortAddress&);  // 63a100
};
extern KeyRegistry g_network;                           // 153cc80

struct Message { int h[7]; char name[0x40]; };
struct PartyJoinCancelMessage : Message {
    int d[(0x68 - 0x5c) / 4];
    PartyJoinCancelMessage();                           // 690420
};
struct PartyJoinReserveMessage : Message {
    int d[(0xc8 - 0x5c) / 4];
    PartyJoinReserveMessage(const UserIdentifier&, unsigned, bool, unsigned, unsigned short);      // 68fff0
};
struct GameJoinReserveMessage : Message {
    int d[(0xd0 - 0x5c) / 4];
    GameJoinReserveMessage(const UserIdentifier&, unsigned, unsigned, unsigned short, unsigned __int64);        // 690880
};
struct Messenger { bool SendAndLog(const Message&, const PortAddress&); };   // 65fc30
extern Messenger g_messenger;                           // 10f91ac

struct Server {
    char pad0[0x20c];
    bool reporting;
    char pad20d[0x340 - 0x20d];
    int state;
    void StartSessionReport();                          // 634930
    bool IsOpen();                                      // 633cf0
    void SetOpen(bool);                                 // 6355b0
    __forceinline void UpdateOpen(bool open) { if (IsOpen() != open) SetOpen(open); }
};

struct NetMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Post(const int&);
    bool IsListEmpty();                                 // 682cf0
    bool IsStateTwo();                                  // 682d10
};
struct NetBlob { int vt; };
extern NetBlob g_netMgr;                                // 193e520
#define NET (*(NetMgr*)&g_netMgr)
extern int g_networkState;                              // 193e588
extern bool g_busy;                                     // 193f324
extern Key g_key;                                       // 193efb8
extern Address g_address;                               // 193f01c

struct Network {
    int NetworkInit(void*, const int&, const int&, int, const Address&, const Key&, int, const UserIdentifier&, bool);  // 69d900
    unsigned short GetPort();                           // 679e10
};
extern Network* g_net;                                  // 1278c34

struct Transaction;
Transaction* PhaseChange_CreateAndLog(int, const Key&, const Address&, const int&, bool);   // 692da0
struct Option {
    int value;
    Option(int v) : value(v) {}
    Option(const Option& o) : value(o.value) {}
};

struct PartyState {
    Key key;
    Address address;
    UserIdentifier user;                                // +118
    int info[4];
    void InitUser(const UserIdentifier&);               // 6a0870
    void SetUser(const UserIdentifier&);                // 68fa10
};
struct Record6a18e0 {
    int vt;
    char name[0x40];
    int d[(0x178 - 0x44) / 4];
    Record6a18e0(const PartyState&);                          // 691140
    ~Record6a18e0();                                          // 6a18e0
    void CopyUser(const UserIdentifier&);               // 68f910
};
struct GamerTag { wchar_t s[0x20]; };
struct Action { int type; GamerTag name; };
template<class T> struct Array {
    T* data;
    int capacity;
    __declspec(noalias) Array(const Array& o);                              // 6990a0
    ~Array() { if (data) delete[] data; }
    int Capacity() const { return capacity; }
    unsigned Size() const { return capacity; }
    __forceinline void Clear() { if (capacity != 0) { delete[] data; data = 0; capacity = 0; } }
};
struct PhaseChange {
    int phase;                                          // 1148
    Key key;                                            // 114c
    Address address;                                    // 11ac
    int gameType;                                       // 1264
    bool dedicated;                                     // 1268
    bool IsDedicated() const { return dedicated; }
    bool current;
};
struct PartyUser { char pad0[0xf4]; GamerTag name; };

namespace PCNetwork {
#define FOUR_VIRTUAL(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d()
struct PartyConnection {
    FOUR_VIRTUAL(v00); virtual void v10(); virtual void Post(const int&); virtual void Update(); virtual void v1c();
    FOUR_VIRTUAL(v20); FOUR_VIRTUAL(v30); FOUR_VIRTUAL(v40); FOUR_VIRTUAL(v50); FOUR_VIRTUAL(v60);
    virtual void Join(void*, const int&, const int&, int, Option, const Address&, const Key&, int, const UserIdentifier&);
    char session[0x68 - 8];
    int connState;                                      // 68
    char pad6c[0x718 - 0x6c];
    int slot;                                           // 718
    char pad71c[0xa94 - 0x71c];
    Server* server;                                     // a94
    char pada98[0xca8 - 0xa98];
    Peer* authority;                                    // ca8
    char padcac[0xe00 - 0xcac];
    Authority* local;                                   // e00
    bool closing;                                       // e04
    char pade05[0xf60 - 0xe05];
    int mode;                                           // f60
    char padf64[0xf88 - 0xf64];
    PartyState state;                                   // f88
    char pad1100[0x1148 - 0x1100];
    PhaseChange change;                                 // 1148
    char pad126c[0x1270 - 0x126c];
    UserIdentifier leaderId;                            // 1270
    int failure;                                        // 12c0
    char pad12c4[0x12d4 - 0x12c4];
    Array<Action> actions;                              // 12d4
    bool hosting, migrating;                            // 12dc
    char pad12e0[0x1340 - 0x12e0];
    int userIndex;                                      // 1340
    unsigned flags;                                     // 1344
    Key partyKey;                                       // 1348
    Address partyAddress;                               // 13a8
    Key gameKey;                                        // 1460
    Address gameAddress;                                // 14c0
    bool dedicated;                                     // 1578
    char pad1579[7];
    UserIdentifier lastAuthority;                       // 1580
    TimeStamp deadline;                                 // 15d0
    TimeStamp lastSend;                                 // 15d8
    char pad15e0[8];
    int joinGame, gameType;                             // 15e8
    bool invited;                                       // 15f0
    int waiting, responded;                             // 15f4
    bool informed;                                      // 15fc
    unsigned partySequence, gameSequence;               // 1600

    Peer* Leader() const { return authority; }
    const Authority* Local() const { return local; }
    void BaseUpdate();                                  // 6512c0
    int Count();                                        // 641520
    void ModifyTimer();                                 // 68cde0
    UserIdentifier GetUserIdentifier();                 // 6912e0
    void UpdateUsers(const GamerTag&);                  // 698310
    void Kick(const GamerTag&);                         // 698540
    void OnLeaderLeft();                                // 698ec0
    bool HasUser(const UserIdentifier&);                // 63d930
    void CreateKeyPairTxn(const Record6a18e0&);               // 694b80
    PartyUser* GetPartyUser(const UserIdentifier&);     // 68cee0
    void PushNamedEntry(int, const GamerTag&);          // 690cf0
    bool IsLeader();                                    // 693710
    void OnAuthorityChanged();                          // 698980
    void UpdateLeaveGame();                             // 68dea0
    void Authorize(Transaction*);                       // 64b460
    void DestinationResponse(const int&);               // 690ee0
    void SendAuthorityResponse(const int&);             // 693e40

    __forceinline void ClearGame() { gameKey.Clear(); gameAddress.Reset(); dedicated = false; }
};

// FUNCTION: 00699150 ?Update@PartyConnection@PCNetwork@@UAEXXZ
void PartyConnection::Update()
{
    LockGuard lock;
    BaseUpdate();
    if (connState != 7 || server->state == 1 || closing) return;
    unsigned count = Count();
    ModifyTimer();
    if (GetUserIdentifier().IsNull()) return;
    if (mode != 0 && mode != 1) return;
    if (!server->reporting) server->StartSessionReport();
    if (actions.Capacity() > 0) {
        Array<Action> pending(actions);
        actions.Clear();
        for (unsigned i = 0; i < pending.Size(); i++) {
            Action& a = pending.data[i];
            switch (a.type) {
            case 6: UpdateUsers(a.name); break;
            case 5: Kick(a.name); break;
            case 4: OnLeaderLeft(); break;
            }
        }
    }
    PartyState& s = state;
    if (s.user.id.IsNull()) s.InitUser(GetUserIdentifier());
    const Authority* host = local;
    bool leader = host->leader;
    if (leader && !HasUser(s.user)) {
        s.SetUser(GetUserIdentifier());
        Record6a18e0 record(s);
        record.CopyUser(GetUserIdentifier());
        CreateKeyPairTxn(record);
        PARTY_LOG(1, "party has lost the leader, now assuming leadership")
    }
    if (leaderId.Differs(s.user)) {
        leaderId.AssignLeader(s.user);
        if (count > 1 && !closing) PushNamedEntry(3, GetPartyUser(leaderId)->name);
    }
    if (flags == 0x20) {
        if (g_networkState != 0) return;
        if (count > 1) {
            PARTY_LOG(1, "Leaving current party before completing delayed join of game at %s, key %s; using %s as reserve key",
                      gameAddress.GetName(), gameKey.GetName(), lastAuthority.GetName())
            Post(0x14);
        } else {
            PARTY_LOG(1, "Completing delayed join of game at %s, key %s; using %s as reserve key",
                      gameAddress.GetName(), gameKey.GetName(), lastAuthority.GetName())
        }
        g_net->NetworkInit(session, 1, dedicated ? 2 : 0, userIndex, gameAddress, gameKey, 1, lastAuthority, dedicated);
        ClearGame();
        flags = 0;
        return;
    }
    if (IsLeader()) OnAuthorityChanged(); else UpdateLeaveGame();
    if (g_networkState == 7 && (NET.IsListEmpty() || NET.IsStateTwo())) {
        if (!server->IsOpen()) server->SetOpen(true);
    } else {
        if (server->IsOpen() != hosting) server->SetOpen(hosting);
    }
    TimeStamp now;
    w_timeGetTime(&now);
    int phase = change.phase;
    if (leader) {
        if (phase == 1) {
            if (responded == waiting) {
                if (!gameKey.IsEmpty() && !gameAddress.IsEmpty()) {
                    PARTY_LOG(1, "All members report party connectivity, directing them to contact new game at %s, key %s",
                              gameAddress.GetName(), gameKey.GetName())
                    responded = 0;
                    deadline = now + 6000;
                    Authorize(PhaseChange_CreateAndLog(2, gameKey, gameAddress, 3, false));
                } else {
                    PARTY_LOG(1, "All members report party connectivity, directing them to join the new party at %s, key %s, since it's not in a game",
                              partyAddress.GetName(), partyKey.GetName())
                    responded = 0;
                    deadline = now + 6000;
                    Authorize(PhaseChange_CreateAndLog(3, partyKey, partyAddress, gameType, false));
                }
            } else if (now > deadline) {
                PARTY_LOG(1, "Timeout waiting for members to report connectivity to new party, abandoning the move; %u of %u had reported success",
                          responded, waiting)
                Key key;
                Address address;
                Authorize(PhaseChange_CreateAndLog(0, key, address, 3, false));
                DestinationResponse(3);
            }
        } else if (phase == 2) {
            if (responded == waiting) {
                if (joinGame == 0) {
                    PARTY_LOG(1, "All members report game connectivity, directing them to join the new party at %s, key %s",
                              partyAddress.GetName(), partyKey.GetName())
                    responded = 0;
                    deadline = now + 6000;
                    Authorize(PhaseChange_CreateAndLog(3, partyKey, partyAddress, gameType, false));
                } else if (IsLeader()) {
                    PARTY_LOG(1, "All members report game connectivity, we are leader, so joining game at %s, key %s; setting last authority to %s and using it as reserve key",
                              gameAddress.GetName(), gameKey.GetName(), Leader()->id.GetName())
                    lastAuthority.Assign(Leader()->id);
                    g_net->NetworkInit(session, 1, gameType, userIndex, gameAddress, gameKey, 1, lastAuthority, dedicated);
                    ClearGame();
                    Key key;
                    Address address;
                    Authorize(PhaseChange_CreateAndLog(0, key, address, 3, false));
                } else {
                    PARTY_LOG(1, "All members report game connectivity, directing leader to join the new game at %s, key %s",
                              gameAddress.GetName(), gameKey.GetName())
                    responded = 0;
                    deadline = now + 6000;
                    Authorize(PhaseChange_CreateAndLog(4, gameKey, gameAddress, gameType, dedicated));
                }
            } else if (now > deadline) {
                PARTY_LOG(1, "Timeout waiting for members to report connectivity to new party's game, abandoning the move; %u of %u had reported success",
                          responded, waiting)
                Key key;
                Address address;
                Authorize(PhaseChange_CreateAndLog(0, key, address, 3, false));
                DestinationResponse(5);
            }
        } else if (phase == 3) {
            if (responded == waiting || now > deadline) {
                if (responded == waiting) {
                    PARTY_LOG(1, "All members report that they've joined the new party at %s, key %s, so we're joining it ourselves",
                              partyAddress.GetName(), partyKey.GetName())
                } else {
                    PARTY_LOG(1, "Timeout waiting for members to report joining new party at %s, key %s, so we're joining now; %u of %u had reported success",
                              partyAddress.GetName(), partyKey.GetName(), responded, waiting)
                }
                lastAuthority.Assign(Leader()->id);
                Join(session, 1, 1, slot, Option(1), partyAddress, partyKey, 1, lastAuthority);
            }
        } else if (phase == 4) {
            if (responded == 1) {
                PARTY_LOG(1, "Leader reports that they've joined the new game at %s, key %s",
                          gameAddress.GetName(), gameKey.GetName())
            } else if (now > deadline) {
                PARTY_LOG(1, "Timeout waiting for leader to join new game, abandoning the move")
                DestinationResponse(5);
            }
            Key key;
            Address address;
            Authorize(PhaseChange_CreateAndLog(0, key, address, 3, false));
        }
    } else {
        if (phase == 1) {
            if (flags & 4) {
                if (!informed) {
                    PARTY_LOG(1, "Member already in the process of processing a personal invite when asked to contact new party by leader")
                    informed = true;
                    SendAuthorityResponse(5);
                }
            } else if (partyKey.Differs(change.key) || partyAddress.Differs(change.address)) {
                PARTY_LOG(1, "Member directed to begin contacting new party at %s, key %s",
                          change.address.GetName(), change.key.GetName())
                if (flags & 1) {
                    PARTY_LOG(1, "Member was already in the process of contacting a party at %s, key %s; unregistering old key",
                              partyAddress.GetName(), partyKey.GetName())
                    g_network.Unregister(partyKey);
                }
                if (flags & 2) {
                    PARTY_LOG(1, "Member was already in the process of contacting a game at %s, key %s; unregistering old key",
                              gameAddress.GetName(), gameKey.GetName())
                    g_network.Unregister(gameKey);
                }
                flags = 0;
                partyKey.Copy(change.key);
                partyAddress.Copy(change.address);
                if (g_network.Register(partyKey)) {
                    flags = 9;
                    deadline = now + 4500;
                } else {
                    PARTY_LOG(2, "Member unable to register new party's key pair")
                    SendAuthorityResponse(1);
                }
            }
        } else if (phase == 2) {
            if (flags & 4) {
                if (!informed) {
                    PARTY_LOG(1, "Member already in the process of processing a personal invite when asked to contact new game by leader")
                    informed = true;
                    SendAuthorityResponse(5);
                }
            } else if (gameKey.Differs(change.key) || gameAddress.Differs(change.address)) {
                PARTY_LOG(1, "Member directed to begin contacting new game at %s, key %s",
                          change.address.GetName(), change.key.GetName())
                if (flags & 1) {
                    PARTY_LOG(1, "Member was already in the process of contacting a party at %s, key %s; unregistering old key",
                              partyAddress.GetName(), partyKey.GetName())
                    g_network.Unregister(partyKey);
                }
                if (flags & 2) {
                    PARTY_LOG(1, "Member was already in the process of contacting a game at %s, key %s; unregistering old key",
                              gameAddress.GetName(), gameKey.GetName())
                    g_network.Unregister(gameKey);
                }
                flags = 0;
                gameKey.Copy(change.key);
                gameAddress.Copy(change.address);
                dedicated = change.IsDedicated();
                if ((g_networkState == 7 || (g_networkState && g_busy)) && g_key.Equals(gameKey)) {
                    PARTY_LOG(1, "Member already connected to game with that key at %s", g_address.GetName())
                    SendAuthorityResponse(2);
                } else if (g_network.Register(gameKey)) {
                    flags = 10;
                    deadline = now + 4500;
                } else {
                    PARTY_LOG(2, "Member unable to register new party's game key pair")
                    SendAuthorityResponse(3);
                }
            }
        } else if (phase == 3) {
            if (flags & 4) {
                if (!informed) {
                    PARTY_LOG(1, "Member already in the process of processing a personal invite when asked to contact new game by leader")
                    informed = true;
                    SendAuthorityResponse(5);
                }
            } else {
                PARTY_LOG(1, "Member directed to join party at %s, key %s; setting last authority to %s and using it as reserve key",
                          change.address.GetName(), change.key.GetName(), Leader()->id.GetName())
                lastAuthority.Assign(Leader()->id);
                if (flags & 1) {
                    PARTY_LOG(1, "Member was already in the process of contacting a party at %s, key %s; unregistering old key",
                              partyAddress.GetName(), partyKey.GetName())
                    g_network.Unregister(partyKey);
                }
                if (flags & 2) {
                    PARTY_LOG(1, "Member was already in the process of contacting a game at %s, key %s; unregistering old key",
                              gameAddress.GetName(), gameKey.GetName())
                    g_network.Unregister(gameKey);
                }
                PartyJoinCancelMessage msg;
PortAddress addr(authority->pipe->trunk.port, authority->pipe->trunk.id);
                g_messenger.SendAndLog(msg, addr);
                Join(session, 1, change.gameType, slot, Option(1), change.address, change.key, 1, lastAuthority);
            }
        } else if (phase == 4) {
            if (IsLeader()) {
                if (flags & 1) {
                    PARTY_LOG(1, "Leader was already in the process of contacting a party at %s, key %s; unregistering old key",
                              partyAddress.GetName(), partyKey.GetName())
                    g_network.Unregister(partyKey);
                }
                if (flags & 2) {
                    PARTY_LOG(1, "Leader was already in the process of contacting a game at %s, key %s; unregistering old key",
                              gameAddress.GetName(), gameKey.GetName())
                    g_network.Unregister(gameKey);
                }
                flags = 0;
                if (g_networkState == 7 && g_key.Differs(change.key)) {
                    PARTY_LOG(1, "Leader leaving old game at %s, key %s", g_address.GetName(), g_key.GetName())
                    NET.Post(0x13);
                }
                if (g_networkState == 0) {
                    PARTY_LOG(1, "Leader directed to join game at %s, key %s; setting last authority to %s and using it as reserve key",
                              change.address.GetName(), change.key.GetName(), Leader()->id.GetName())
                    lastAuthority.Assign(Leader()->id);
                    SendAuthorityResponse(4);
                    bool ded = change.dedicated;
                    g_net->NetworkInit(session, 1, change.gameType, userIndex, change.address, change.key, 1, lastAuthority, ded);
                    ClearGame();
                }
            }
        }
    }
    if (flags == 0) return;
    if (flags & 1) {
        if (now > deadline) {
            PARTY_LOG(1, "Timeout attempting to contact new party at %s, key %s",
                      partyAddress.GetName(), partyKey.GetName())
            if (flags & 4) failure = 3;
            else if (leader) DestinationResponse(3);
            else SendAuthorityResponse(1);
            ++partySequence;
            g_network.Unregister(partyKey);
            flags = 0;
        } else if (lastSend.IsNull() || (now - lastSend).Ms() > 100) {
            lastSend = now;
            TrunkPortAddress trunk;
            if (!g_network.CopyLookupFields(partyAddress, partyKey.f, trunk)) {
                PARTY_LOG(2, "Unable to obtain trunk port address for new party authority at %s, key %s",
                          partyAddress.GetName(), partyKey.GetName())
            } else {
                unsigned slots; UserIdentifier& key = lastAuthority; if (flags & 4) { slots = 1; key.Assign(Local()->id); } else { slots = leader ? count : 0; key.Assign(Leader()->id); }
                PartyJoinReserveMessage msg(lastAuthority, slots, invited, partySequence, g_net->GetPort());
                PortAddress addr(trunk.port, trunk.id);
                g_messenger.SendAndLog(msg, addr);
                PARTY_LOG2(1, "Sent party join reserve to %s, key %s, reserving %u slots keyed by %s, sequence number %u",
                          partyAddress.GetName(), partyKey.GetName(), slots, lastAuthority.GetName(), partySequence)
            }
        }
    } else if (flags & 2) {
        if (now > deadline) {
            PARTY_LOG(1, "Timeout attempting to contact new game at %s, key %s",
                      gameAddress.GetName(), gameKey.GetName())
            if (flags & 4) failure = 5;
            else if (leader) DestinationResponse(5);
            else SendAuthorityResponse(3);
            g_network.Unregister(gameKey);
            ++gameSequence;
            flags = 0;
        } else if (lastSend.IsNull() || (now - lastSend).Ms() > 100) {
            lastSend = now;
            TrunkPortAddress trunk;
            if (!g_network.CopyLookupFields(gameAddress, gameKey.f, trunk)) {
                PARTY_LOG(2, "Unable to obtain trunk port address for new game authority at %s, key %s",
                          gameAddress.GetName(), gameKey.GetName())
            } else {
                unsigned slots; UserIdentifier& key = lastAuthority; if (flags & 4) { slots = 1; key.Assign(Local()->id); } else { slots = leader ? count : 0; key.Assign(Leader()->id); }
                unsigned __int64 me = *(const unsigned __int64*)&GetUserIdentifier().id; GameJoinReserveMessage msg(lastAuthority, slots, gameSequence, g_net->GetPort(), me);
                PortAddress addr(trunk.port, trunk.id);
                g_messenger.SendAndLog(msg, addr);
                PARTY_LOG(1, "Sent game join reserve to %s, key %s, reserving %u slots keyed by %s, sequence number %u",
                          gameAddress.GetName(), gameKey.GetName(), slots, lastAuthority.GetName(), gameSequence)
            }
        }
    }
}
}
