// The connection of this machine to the others of a match or a party. One of the machines is the authority: it says who may join,
// and in which order the changes to the common state are made. When it leaves, another machine takes over ("migration").
// The class name is that of the exe, the names of the functions are ours.
#pragma once

#include "DyconetClient.h"
#include "DyconetHive.h"
#include "DyconetMessages.h"
#include "GameSession.h"
#include "KeyPair.h"
#include "MatchType.h"
#include "NetMath.h"
#include "NetworkManager.h"
#include "RollingAverage.h"

namespace Netlib
{
// The texts of these are those of the exe.
struct DisconnectReason
{
    enum Value
    {
        kInitialized,
        kJoinTimeout,
        kAuthorityConnectionLost,
        kGameSessionError,
        kShutdown,
        kSessionFull,
        kNoNetworkAddress,
        kCreateGameSessionFailed,
        kJoinGameSessionFailed,
        kJoinServerFailed,
        kBooted,
        kConnectionTypeNotAvailable,
        kSessionMigrated,
        kInternalError1,
        kInternalError2,
        kLeftSession,
        kShutdownOnCreate,
        kShutdownOnJoin,
        kAwayFromController,
        kFollowingParty,
        kJoinInvite,
        kBanned,
        kNone
    };

    DisconnectReason() : m_value(kNone) {}
    DisconnectReason(Value value) : m_value(value) {}
    // INLINE: 0063de50 ??8DisconnectReason@Netlib@@QBE_NABU01@@Z
    bool operator==(const DisconnectReason& other) const { return m_value == other.m_value; }
    // INLINE: 0063de70 ??9DisconnectReason@Netlib@@QBE_NABU01@@Z
    bool operator!=(const DisconnectReason& other) const { return m_value != other.m_value; }
    // Sets the reason back to none.
    // INLINE: 0063de90 ?Clear@DisconnectReason@Netlib@@QAEXXZ
    void Clear() { m_value = kNone; }
    // INLINE: 0063dea0 ?GetText@DisconnectReason@Netlib@@QBEPBDXZ
    const char* GetText() const { return s_texts[m_value]; }

    Value m_value;

    static const char* s_texts[];                                      // 0x010f58c8
};

// How the authority finds out how much it can send to all machines together.
struct RecoveryState
{
    // ORIGINAL BUG: the texts end with the sixth. The last two have none, and the log reads behind the end of the table for them.
    enum Value { kRecovery, kRapidGrowth, kSlowAdjustment, kTargetReached, kFixed, kStopped, kOnlyToAuthority, kNone = 7 };

    // INLINE: 0063ded0 ??0RecoveryState@Netlib@@QAE@XZ
    RecoveryState() : m_value(kNone) {}
    // INLINE: 0063dee0 ??0RecoveryState@Netlib@@QAE@W4Value@01@@Z
    RecoveryState(Value value) : m_value(value) {}
    // INLINE: 0063def0 ??9RecoveryState@Netlib@@QBE_NABU01@@Z
    bool operator!=(const RecoveryState& other) const { return m_value != other.m_value; }
    // INLINE: 0063df10 ??8RecoveryState@Netlib@@QBE_NABU01@@Z
    bool operator==(const RecoveryState& other) const { return m_value == other.m_value; }
    // INLINE: 0063df50 ?GetValue@RecoveryState@Netlib@@QBE?AW4Value@12@XZ
    Value GetValue() const { return m_value; }
    // INLINE: 0063df60 ?GetText@RecoveryState@Netlib@@QBEPBDXZ
    const char* GetText() const { return s_texts[m_value]; }

    Value m_value;

    static const char* s_texts[];                                      // 0x010f5924
};

struct RecoveryReason
{
    enum Value { kRecovered, kTargetReached, kBandwidthExceeded, kRapidGrowthLimitReached, kNewTargetSet, kNone };

    // INLINE: 0063e850 ??0RecoveryReason@Netlib@@QAE@W4Value@01@@Z
    RecoveryReason(Value value) : m_value(value) {}
    // INLINE: 0063e860 ?GetText@RecoveryReason@Netlib@@QBEPBDXZ
    const char* GetText() const { return s_texts[m_value]; }

    Value m_value;

    static const char* s_texts[];                                      // 0x010f5944
};

// How the wish to leave ends: the values of LeaveResult.
enum { kLeaveSuccess, kLeaveNotAuthority, kLeaveAddressInUse, kLeaveMigrationInProgress };

// Returns a whole number without its sign.
// INLINE: 0063e8b0 ?Absolute@Netlib@@YAHABH@Z
// INSTANTIATE: int (*g_useAbsolute)(const int&) = &Netlib::Absolute;
inline int Absolute(const int& value) { return value < 0 ? -value : value; }
// Keeps a number between a lower and an upper limit; changes it in place.
// INLINE: 0063e8c0 ?Clamp@Netlib@@YAXAAMABM1@Z
// INSTANTIATE: void (*g_useClamp)(float&, const float&, const float&) = &Netlib::Clamp;
inline void Clamp(float& value, const float& low, const float& high)
{
    if (value < low)
        value = low;
    else if (value > high)
        value = high;
}

// What the clocks of this machine said when the difference to the clock of the authority was measured.
struct ClockSample
{
    // INLINE: 00646270 ??0ClockSample@Netlib@@QAE@XZ
    ClockSample() { Clear(); }
    // INLINE: 0063ede0 ??0ClockSample@Netlib@@QAE@_KVNetTime@1@H@Z
    ClockSample(unsigned __int64 clock, NetTime time, int skew)
    {
        m_clock = clock;
        m_time = time;
        m_skew = skew;
    }
    ClockSample& operator=(ClockSample other)
    {
        m_clock = other.m_clock;
        m_time = other.m_time;
        m_skew = other.m_skew;
        return *this;
    }
    // Sets the sample back to zero.
    // INLINE: 0063ee50 ?Clear@ClockSample@Netlib@@QAEXXZ
    void Clear()
    {
        m_clock = 0;
        m_time = NetTime(0);
        m_skew = 0;
    }

    unsigned __int64 m_clock;                                          // +0x00
    NetTime          m_time;                                           // +0x08
    int              m_skew;                                           // +0x10
};

// Places that are kept for a machine whose players will join soon.
struct SlotReservation
{
    // INLINE: 00646230 ??4SlotReservation@Netlib@@QAEAAU01@ABU01@@Z
    // INLINE: 006461a0 ??0SlotReservation@Netlib@@QAE@XZ
    SlotReservation() { Clear(); }
    // INLINE: 006461d0 ??0SlotReservation@Netlib@@QAE@IABVDyconetConnectionIdentifier@1@VNetTime@1@@Z
    SlotReservation(unsigned numSlots, const DyconetConnectionIdentifier& client, NetTime time)
    {
        m_numSlots = numSlots;
        m_numLeft = numSlots;
        m_client = client;
        m_time = time;
    }
    NetTime GetEnd() const
    {
        NetTime end(s_timeout);
        end.Add(m_time);
        return end;
    }
    // Makes the reservation empty: no places and no machine.
    // INLINE: 0063ed80 ?Clear@SlotReservation@Netlib@@QAEXXZ
    void Clear()
    {
        m_numSlots = 0;
        m_numLeft = 0;
        m_client.Clear();
        m_time.m_value = 0;
    }

    unsigned                    m_numSlots;                            // +0x00
    unsigned                    m_numLeft;                             // +0x04
    DyconetConnectionIdentifier m_client;                              // +0x08
    NetTime                     m_time;                                // +0x58  since when

    static unsigned long s_timeout;                                    // 0x010f6750
};

class DyconetConnection
{
public:
    enum State
    {
        kDisconnected,
        kJoining,                                                      // waits for the address of this machine
        kWaitingForSession,                                            // waits until the session at LIVE is joined
        kWaitingForResponse,
        kResponseReceived,                                             // waits for what the machines share
        kCreated,                                                      // waits for the address of this machine
        kCreatingSession,                                              // waits until the session at LIVE is created
        kJoined
    };
    enum BandwidthMode { kBandwidthUnlimited, kBandwidthFixed, kBandwidthDynamic };
    enum { kMaxReservations = 16, kMaxClients = 32 };

    DyconetConnection(bool unknownA90, bool unknownA91);

    virtual void Join(const LocalUserIndex& user, const SessionKind& kind, const MatchType& matchType, DataPipeFactory* dataPipes,
        TrunkIndex trunk, const NetworkTrunkPortAddress& authority, KeyPair& keys, unsigned long numSlots, const DyconetConnectionIdentifier& reservation,
        bool registersKeys);                                           // 0x00648240
    virtual void Disconnect(DisconnectReason reason);
    virtual void ClearDisconnectReason();
    virtual ~DyconetConnection();
    virtual void Vf04();
    virtual void Leave(const DisconnectReason& reason);
    virtual void Update();                                             // 0x006512c0
    virtual unsigned GetMaxPlayers();
    virtual bool Vf08();
    virtual unsigned long GetBandwidthNeeds();
    virtual bool IsValidAuthority(DyconetClient* client, bool isLeaving);
    virtual void Initialize(const LocalUserIndex& user, const SessionKind& kind, const MatchType& matchType,
        DataPipeFactory* dataPipes, int trunk);
    virtual void Shutdown();
    virtual DyconetClient* CreateClient(const DyconetConnectionIdentifier& identifier, const DyconetConnectionIndex& index, const JoinKind& joinKind,
        const String& name, const NetworkTrunkPortAddress& address, bool isAuthority, bool isLocal);
    virtual void OnClientAdded(DyconetClient* client);
    virtual void OnClientRemoved(DyconetClient* client);
    virtual void Vf10();
    virtual void Vf11();
    virtual void OnUserAdded(User* user);
    virtual void OnUserRemoved(User* user);
    virtual bool IsBanned(const UserIdentifier& user);
    virtual JoinResult AuthorizeJoinRequest(DyconetJoinRequestMessage* message); // 0x0064a680
    virtual void CollectFullState(List<Transaction*>* transactions);   // 0x0064cf00
    virtual void ClearDistributedState();                              // 0x0064cdc0
    virtual void OnBecomeAuthority();                                  // 0x0064f0b0
    virtual void OnAuthorityChanged();
    virtual void Vf1A();
    virtual bool Vf1B();

    // INLINE: 0063edc0 ??3DyconetConnection@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryDyconetConnection); }

    // INLINE: 0063c700 ?HasKeys@DyconetConnection@Netlib@@QBE_NXZ
    bool HasKeys() const 
    {
        return m_keys.IsUnset() ? false : true;
    }
    // Whether the keys of a session that somebody else has made were signed up here; only for a dedicated server.
    // INLINE: 0040f8e0 ?HasRegisteredKeys@DyconetConnection@Netlib@@QBE_NXZ
    bool HasRegisteredKeys() const { return !m_registeredKeys.IsUnset(); }
    // INLINE: 0063c730 ?GetKeys@DyconetConnection@Netlib@@QBEABVKeyPair@2@XZ
    const KeyPair& GetKeys() const { return m_keys; }
    const DyconetConnectionIdentifier& GetLocalIdentifier() const { return m_localIdentifier; }
    // INLINE: 0063c740 ?GetName@DyconetConnection@Netlib@@QBEPBDXZ
    const char* GetName() const { return m_name.GetText(); }
    // INLINE: 0063c750 ?GetClockSkew@DyconetConnection@Netlib@@QBEHXZ
    int GetClockSkew() const { return m_clockSkew; }
    // INLINE: 0063c760 ?GetLastLatency@DyconetConnection@Netlib@@QBEHXZ
    int GetLastLatency() const { return m_latency; }
    // INLINE: 0063c770 ?GetLastClockSkew@DyconetConnection@Netlib@@QBEHXZ
    int GetLastClockSkew() const { return m_lastClockSkew; }
    // INLINE: 0063c780 ?GetAuthority@DyconetConnection@Netlib@@QBEPAVDyconetClient@2@XZ
    DyconetClient* GetAuthority() const { return m_authority; }
    // INLINE: 0066b2c0 ?HasAuthority@DyconetConnection@Netlib@@QBE_NXZ
    bool HasAuthority() const { return m_authority != 0; }
    // INLINE: 0063c790 ?GetLocalClient@DyconetConnection@Netlib@@QBEPAVDyconetClient@2@XZ
    DyconetClient* GetLocalClient() const { return m_localClient; }
    NetTime GetLocalTime() const;                                      // in DyconetConnectionInline.h
    // Asks for a new decision on who sends voices to whom.
    // INLINE: 006591d0 ?RequestVoiceUpdate@DyconetConnection@Netlib@@QAEXXZ
    void RequestVoiceUpdate() { m_needsVoiceUpdate = true; }
    // INLINE: 0063c7c0 ?IsBandwidthUnlimited@DyconetConnection@Netlib@@QBEHXZ
    int IsBandwidthUnlimited() const { return m_bandwidthMode == kBandwidthUnlimited; }
    // INLINE: 0063c7d0 ?IsBandwidthDynamic@DyconetConnection@Netlib@@QBEHXZ
    int IsBandwidthDynamic() const { return m_bandwidthMode == kBandwidthDynamic; }
    // INLINE: 0063c7e0 ?IsMigrationRequested@DyconetConnection@Netlib@@QBEHXZ
    // INLINE: 0042c500 ?IsMigrating@DyconetConnection@Netlib@@QBE_NXZ
    bool IsMigrating() const { return m_migrationState != kNoMigration && m_migrationState != kMigrationRequested; }
    int IsMigrationRequested() const { return m_migrationState == kMigrationRequested; }
    // INLINE: 0063c8d0 ?IsBandwidthControlled@DyconetConnection@Netlib@@QBE_NXZ
    bool IsBandwidthControlled() const { return m_isBandwidthControlled; }
    // INLINE: 0063daf0 ?GetHostUser@DyconetConnection@Netlib@@QBEABVUserIdentifier@2@XZ
    const UserIdentifier& GetHostUser() const { return m_session->GetHostUser(); }
    // INLINE: 0063edb0 ?IsRecoveryFixed@DyconetConnection@Netlib@@QBEHXZ
    int IsRecoveryFixed() const { return m_recoveryState.m_value == RecoveryState::kFixed; }
    // INLINE: 0063ee70 ?IsTargetReached@DyconetConnection@Netlib@@QBEHXZ
    int IsTargetReached() const { return m_recoveryState.m_value == RecoveryState::kTargetReached; }
    bool IsJoined() const { return m_state == kJoined; }
    // INLINE: 0074b9e0 ?HasLocalClient@DyconetConnection@Netlib@@QBE_NXZ
    bool HasLocalClient() const { return m_localClient != 0; }
    // Whether the session is one without others.
    // INLINE: 0074bfd0 ?IsAlone@DyconetConnection@Netlib@@QBE_NXZ
    bool IsAlone() const { return !IsDisconnected() && m_kind.m_value == SessionKind::kAlone; }
    bool IsDisconnected() const { return m_state == kDisconnected; }
    bool IsLeaving() const { return m_isLeaving; }
    int CanChangeClients() const { return m_migrationState == kNoMigration || m_migrationState == kMigrationRequested; }

    GameDataPipe* CreateGameDataPipe();
    VoiceDataPipe* CreateVoiceDataPipe();
    void SetTestData(const Bitstream* data);
    bool IsAuthority() const;                                          // 0x0063d190
    int GetLatency() const;
    // The average of the measured differences, or the present one while there is no average yet.
    // INLINE: 0063d1d0 ?GetTargetClockSkew@DyconetConnection@Netlib@@QBEHXZ
    int GetTargetClockSkew() const
    {
        if (m_averageClockSkew.HasValues())
            return m_averageClockSkew.GetAverage();
        return m_clockSkew;
    }
    void SetHasLastPlayer(bool hasLastPlayer);
    DyconetHiveState* GetHiveState() const;
    DyconetHive* GetHive() const;                                      // 0x0063d490

    void SetBandwidthUnlimited();
    void SetBandwidthDynamic();
    void SetBandwidthFixed(unsigned bandwidth);
    unsigned GetNumOtherClients() const;
    void StartBandwidthControl();
    void StopBandwidthControl();
    void SetRecoveryState(RecoveryState state, RecoveryReason reason);
    void UpdateRecoveryState();                                        // 0x0064b600
    unsigned GetMaxBandwidth() const;                                  // 0x0064f590  all other machines together can take
    void UpdateBandwidthControl();                                     // 0x0064f5d0
    void UpdateBandwidthTest();                                        // 0x0064fd30
    void SetTargetBandwidth(unsigned bandwidth);                       // 0x0064c9a0
    void StartBandwidthTest();                                         // 0x0064cba0
    bool IsTestingBandwidth() const;                                   // 0x0063d850
    bool IsBandwidthTestFinished() const;                              // 0x0063d860
    void StopBandwidthTest();

    bool HasUser(const UserIdentifier& user) const;
    User* FindUser(const UserIdentifier& user) const;
    User* FindUserByIndex(const UserIndex& index) const;               // 0x0064cd70
    DyconetHiveState::UserMap& GetUsers() const;
    int GetNumUsers() const;                                           // 0x00641520  in DyconetConnectionInline.h
    bool HasClient(const NetworkTrunkPortAddress& address) const;
    DyconetClient* FindClient(const NetworkTrunkPortAddress& address) const;
    bool HasClient(const DyconetConnectionIdentifier& identifier) const;
    DyconetClient* FindClient(const DyconetConnectionIdentifier& identifier) const;
    bool HasClient(const DyconetConnectionIndex& index) const;
    DyconetClient* FindClient(const DyconetConnectionIndex& index) const;
    DyconetHiveState::ClientMap& GetClients() const;
    // The last player of another machine who came or left, and whether he is still new.
    bool GetLastPlayer(UserIdentifier* user, bool* wasAdded) const;

    void BuildName();
    void AdjustClock(int milliseconds);
    void SetState(const State& state);
    // The clock of the authority, not set as long as this machine has not joined.
    NetTime GetSessionTime() const;                                    // in DyconetConnectionInline.h
    unsigned long GetTimeInState() const;                              // 0x00649190

    void Create(const LocalUserIndex& user, const SessionKind& kind, const MatchType& matchType, DataPipeFactory* dataPipes,
        int trunk, KeyPair keys);                                      // 0x00647e70
    unsigned FreeOldReservations();                                    // 0x0064a020
    bool ReserveSlots(unsigned numSlots, const DyconetConnectionIdentifier& client); // 0x0064a0c0
    void RemoveClient(DyconetClient* client);                          // 0x00648fd0
    void BootClient(DyconetClient* client, const BootReason& reason);  // 0x0064e0d0
    void RequestBoot(DyconetClient* client, const BootReason& reason); // 0x00648e40
    void RequestClientLeave(const DyconetConnectionIndex& client);     // 0x0064e850
    DyconetClient* PickBestAuthority(bool isLeaving, bool ignoresCurrent); // 0x006491c0
    void UpdateClockSkew(PacketTime sent, PacketTime received, PacketTime requestSent, PacketTime requestReceived); // 0x00649b90
    int CountExtraBandwidthClients() const;                            // 0x0064b580
    void AddLocalTransaction(DyconetHiveTransaction* transaction);     // 0x0064b460
    void SubmitTransaction(DyconetHiveTransaction* transaction);       // 0x0064edf0
    DyconetClient* GetVoiceRepeater(DyconetClient* source, DyconetClient* destination) const;
    void UpdateVoiceRoutes();                                          // 0x00648620
    void SendKeepAlive(unsigned long milliseconds);                    // 0x0064da90

    bool AuthorizeTransaction(const DyconetConnectionTransaction& transaction) const;
    bool AuthorizeTransaction(const DyconetClientTransaction& transaction) const;
    bool AuthorizeTransaction(const UserTransaction& transaction) const;

    // After a change was made. All four are empty.
    void OnTransaction(const InitializeDyconetHiveTransaction& transaction); // 0x0063d220
    void OnTransaction(const DyconetConnectionTransaction& transaction); // 0x0063d400
    void OnTransaction(const DyconetClientTransaction& transaction);   // 0x0063d410
    void OnTransaction(const UserTransaction& transaction);            // 0x0063d230

    void HandleJoinRequest(DyconetJoinRequestMessage& message);        // 0x0064a9e0
    void HandleJoinResponse(DyconetJoinResponseMessage& message);      // 0x0064e270
    void HandleLeaveRequest(DyconetLeaveRequestMessage& message);      // 0x0064ae20
    void HandleLeaveResponse(DyconetLeaveResponseMessage& message);
    void HandleBoot(DyconetBootMessage& message);
    void HandleRequestBoot(DyconetRequestBootMessage& message);        // 0x0064ea40
    void HandleTimeSyncRequest(DyconetTimeSyncRequestMessage& message);
    void HandleTimeSyncResponse(DyconetTimeSyncResponseMessage& message); // 0x0064a940
    void HandleKeepAlive(DyconetKeepAliveMessage& message);            // 0x0064a990
    void HandleTransactionRequest(DyconetHiveTransactionRequestMessage& message); // 0x0064b320
    void HandleTransferAuthorityRequest(TransferAuthorityRequestMessage& message);
    void HandleTransferAuthorityResponse(TransferAuthorityResponseMessage& message); // 0x0064d7b0
    void HandleChangeAuthority(ChangeAuthorityMessage& message);
    void HandleRequestLeave(RequestLeaveMessage& message);
    void HandleSetVoiceDestinations(SetVoiceDestinationsMessage& message);
    void HandleClientMigrationResponse(ClientMigrationResponse& message);

    enum MigrationState
    {
        kNoMigration,
        kMigrationRequested,
        kMigrationStarting,                                            // waits until the new authority can reach everybody
        kMigrationWaitingForReplication,                               // waits until the machines have stopped to send changes
        kMigrationWaitingForReply,
        kMigrationWaitingForChange,
        kMigrationStopping,
        kMigrationInProgress,
        kMigrationWaitingForSession,                                   // another machine is the new authority
        kMigrationTarget,                                              // this machine is
        kMigrationWaitingForClients,                                   // waits until they have followed to this machine
        kMigrationFinishing                                            // waits until they send changes again
    };

    void RequestMigration(const DyconetConnectionIdentifier& target);  // 0x0064d140
    void BeginMigration();                                             // 0x0064d270
    void StopMigration();                                              // 0x0064d490
    void WaitForChangeAuthority();                                     // 0x0064d5d0
    void FinishMigration();                                            // 0x0064d6c0
    void StartRequestedMigration();                                    // 0x006501b0
    void UpdateMigration();                                            // 0x006501c0
    void SetMigrationState(const MigrationState& state);               // in DyconetConnectionInline.h

    LocalUserIndex              m_localUser;                           // +0x008
    SessionKind                 m_kind;                                // +0x00c
    MatchType                   m_matchType;                           // +0x010
    unsigned long               m_numSlots;                            // +0x014  how many players come with this machine
    DyconetConnectionIdentifier m_reservation;                         // +0x018  whose reserved slots they take
    State                       m_state;                               // +0x068
    NetTime                     m_stateTime;                           // +0x070  since when
    DisconnectReason            m_disconnectReason;                    // +0x078
    BootReason                  m_bootReason;                          // +0x07c
    int                         m_unknown080;                          // +0x080  how the last try to join ended (a guess)
    SlotReservation             m_reservations[kMaxReservations];      // +0x088
    KeyPair                     m_registeredKeys;                      // +0x688
    NetTime                     m_lastVoiceUpdate;                     // +0x6e8
    bool                        m_needsVoiceUpdate;                    // +0x6f0
    String                      m_name;                                // +0x6f4  for the log
    Trunk*                      m_trunk;                               // +0x6fc
    NetTime                     m_lastTimeSync;                        // +0x700  when it asked for the clock of the authority
    int                         m_updateTimeStep;                      // +0x708  milliseconds since the last update
    NetTime                     m_now;                                 // +0x710  when the update that is running began
    DataPipeFactory*            m_dataPipes;                           // +0x718
    // How far the clock of the authority is ahead: what is used, and what was measured last.
    int                         m_clockSkew;                           // +0x71c
    float                       m_clockGain;                           // +0x720
    int                         m_lastClockSkew;                       // +0x724
    RollingAverage              m_averageClockSkew;                    // +0x728
    double                      m_timeRate;                            // +0x8b8
    double                      m_clockRate;                           // +0x8c0
    ClockSample                 m_lastSample;                          // +0x8c8
    ClockSample                 m_sample;                              // +0x8e0
    int                         m_latency;                             // +0x8f8
    RollingAverage              m_averageLatency;                      // +0x900
    bool                        m_unknownA90;                          // +0xa90
    bool                        m_unknownA91;                          // +0xa91
    GameSession*                m_session;                             // +0xa94
    KeyPair                     m_keys;                                // +0xa98
    bool                        m_isAuthority;                         // +0xaf8
    NetworkTrunkPortAddress     m_authorityAddress;                    // +0xafc
    TrunkPortAddress            m_authorityTrunkAddress;               // +0xbb8
    DyconetConnectionIndex      m_authorityIndex;                      // +0xc10
    DyconetConnectionIdentifier m_authorityIdentifier;                 // +0xc58
    DyconetClient*              m_authority;                           // +0xca8
    NetworkTrunkPortAddress     m_localAddress;                        // +0xcac
    DyconetConnectionIdentifier m_localIdentifier;                     // +0xd68
    DyconetConnectionIndex      m_localIndex;                          // +0xdb8
    DyconetClient*              m_localClient;                         // +0xe00
    bool                        m_isLeaving;                           // +0xe04
    DisconnectReason            m_leaveReason;                         // +0xe08
    NetTime                     m_leaveTime;                           // +0xe10
    NetTime                     m_lastLeaveRequest;                    // +0xe18
    NetTime                     m_lastJoinRequest;                     // +0xe20
    DyconetHive*                m_hive;                                // +0xe28
    int                         m_unknownE2C[2];                       // +0xe2c
    DyconetConnectionIndex      m_nextIndex;                           // +0xe34  for the next machine that joins
    BandwidthMode               m_bandwidthMode;                       // +0xe7c
    RecoveryState               m_recoveryState;                       // +0xe80
    int                         m_sendRate;                            // +0xe84
    unsigned                    m_fixedBandwidth;                      // +0xe88
    NetTime                     m_recoveryTime;                        // +0xe90  since when the state is what it is
    unsigned                    m_targetBandwidth;                     // +0xe98
    unsigned                    m_numRecoveries;                       // +0xe9c
    unsigned                    m_currentBandwidth;                    // +0xea0
    unsigned                    m_knownBad;                            // +0xea4
    unsigned                    m_knownGood;                           // +0xea8
    bool                        m_isGood;                              // +0xeac
    NetTime                     m_goodTime;                            // +0xeb0
    bool                        m_isCongested;                         // +0xeb8
    NetTime                     m_congestedTime;                       // +0xec0
    NetTime                     m_lastReduction;                       // +0xec8
    NetTime                     m_updateTime;                          // +0xed0  of the last look at the bandwidth
    bool                        m_isBandwidthControlled;               // +0xed8
    unsigned                    m_controlTarget;                       // +0xedc
    NetTime                     m_controlTime;                         // +0xee0
    NetTime                     m_stableTime;                          // +0xee8
    bool                        m_isTestingBandwidth;                  // +0xef0
    bool                        m_isBandwidthTestFinished;             // +0xef1
    NetTime                     m_testStepTime;                        // +0xef8
    unsigned                    m_testGood;                            // +0xf00
    unsigned                    m_testBad;                             // +0xf04
    unsigned                    m_testStep;                            // +0xf08
    DyconetConnectionIdentifier m_migrationTarget;                     // +0xf10
    MigrationState              m_migrationState;                      // +0xf60
    bool                        m_unknownF64;                          // +0xf64  from the request of the old authority
    NetTime                     m_migrationTime;                       // +0xf68
    unsigned long               m_numKeepAlives;                       // +0xf70
    Countdown                   m_keepAlive;                           // +0xf78
};
}
