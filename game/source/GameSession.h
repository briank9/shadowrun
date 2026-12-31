// A session at LIVE: a match or a party that other players can find and join. The name GameSession is that of the log.
#pragma once

#include "KeyPair.h"
#include "LiveTask.h"
#include "NetSearchList.h"
#include "NetServices.h"
#include "NetworkManager.h"
#include "UserManager.h"

namespace Netlib
{
// A player who waits until LIVE adds him to a session or takes him out.
struct PlayerRequest
{
    enum Action { kAdd = 0, kRemove = 1 };

    // INLINE: 00634e00 ??0PlayerRequest@Netlib@@QAE@ABULocalUserIndex@1@H@Z
    PlayerRequest(const LocalUserIndex& user, int action) : m_localUser(LocalUserIndex::kNobody)
    {
        m_localUser = user;
        m_action = action;
    }
    PlayerRequest(const UserIdentifier& user, int action);

    // INLINE: 00634e60 ??2PlayerRequest@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryJoinLeaveRequest); }
    // INLINE: 00634e80 ??3PlayerRequest@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryJoinLeaveRequest); }

    // INLINE: 00634e40 ?IsLocal@PlayerRequest@Netlib@@QBE_NXZ
    bool IsLocal() const { return m_localUser.IsUser(); }
    // INLINE: 00633a50 ?IsRemote@PlayerRequest@Netlib@@QBE_NXZ
    bool IsRemote() const { return !m_remoteUser.IsUnset(); }
    // INLINE: 00633ab0 ?GetLocalUser@PlayerRequest@Netlib@@QBEABULocalUserIndex@2@XZ
    const LocalUserIndex& GetLocalUser() const { return m_localUser; }
    // INLINE: 00633aa0 ?GetRemoteUser@PlayerRequest@Netlib@@QBEABVUserIdentifier@2@XZ
    const UserIdentifier& GetRemoteUser() const { return m_remoteUser; }

    int            m_action;                                           // +0x00
    LocalUserIndex m_localUser;                                        // +0x04  one of the two names the player
    UserIdentifier m_remoteUser;                                       // +0x08
};

// Creates an order to add a player of another machine to a LIVE session or remove him.
// INLINE: 00635af0 ??0PlayerRequest@Netlib@@QAE@ABVUserIdentifier@1@H@Z
inline PlayerRequest::PlayerRequest(const UserIdentifier& user, int action) : m_localUser(LocalUserIndex::kNobody)
{
    m_remoteUser = user;
    m_action = action;
}

// The functions of the list that callers contain themselves.
// INLINE: 00634cb0 ?GetSize@?$List@PAUPlayerRequest@Netlib@@@Netlib@@QBEIXZ
// INLINE: 00634ce0 ??DIterator@?$List@PAUPlayerRequest@Netlib@@@Netlib@@QBEAAPAUPlayerRequest@2@XZ
// INLINE: 00634cf0 ??0Element@?$List@PAUPlayerRequest@Netlib@@@Netlib@@QAE@PAU012@0@Z
// INLINE: 00634d10 ??0Iterator@?$List@PAUPlayerRequest@Netlib@@@Netlib@@QAE@PAUElement@12@@Z
// INLINE: 00634d20 ?End@?$List@PAUPlayerRequest@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 00634d30 ??0Element@?$List@PAUPlayerRequest@Netlib@@@Netlib@@QAE@ABQAUPlayerRequest@2@PAU012@1@Z
// INLINE: 00634d50 ??2Element@?$List@PAUPlayerRequest@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 00634d70 ??3Element@?$List@PAUPlayerRequest@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00634d90 ??9Iterator@?$List@PAUPlayerRequest@Netlib@@@Netlib@@QBE_NABV012@@Z
// INLINE: 00634df0 ?MoveNext@Iterator@?$List@PAUPlayerRequest@Netlib@@@Netlib@@QAEXXZ
// INLINE: 00635a00 ??0?$List@PAUPlayerRequest@Netlib@@@Netlib@@QAE@XZ
// INLINE: 00635a20 ?Begin@?$List@PAUPlayerRequest@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 00635ae0 ??EIterator@?$List@PAUPlayerRequest@Netlib@@@Netlib@@QAE?AV012@XZ
// INLINE: 00635b40 ?Add@?$SearchList@PAUPlayerRequest@Netlib@@@Netlib@@QAEXPAUPlayerRequest@2@@Z
// INLINE: 00635e70 ??1?$List@PAUPlayerRequest@Netlib@@@Netlib@@QAE@XZ
// INLINE: 00636150 ?Remove@?$SearchList@PAUPlayerRequest@Netlib@@@Netlib@@QAEXABQAUPlayerRequest@2@@Z
// INSTANTIATE: template class Netlib::List<Netlib::PlayerRequest*>;
// INSTANTIATE: template class Netlib::SearchList<Netlib::PlayerRequest*>;

// Sends the requests to LIVE, one after the other.
class PlayerQueue
{
public:
    enum State { kRunning = 0, kLocalOnly = 1 };

    PlayerQueue();
    ~PlayerQueue();

    void Start(void* session, unsigned* numPlayers, int state);        // 0x00634c90
    // INLINE: 00633ac0 ?IsStarted@PlayerQueue@Netlib@@QBEHXZ
    int IsStarted() const { return m_session != 0 || m_state == kLocalOnly; }
    void Add(PlayerRequest* request) { m_requests.Add(request); }
    void Update();
    void Clear();

private:
    void Finish();                                                     // 0x00636250

    SearchList<PlayerRequest*> m_requests;                             // +0x00
    void*                m_session;                                    // +0x1c
    LiveTask             m_task;                                       // +0x20
    unsigned __int64     m_remoteUser;                                 // +0x40  what LIVE reads while the request runs
    unsigned long        m_localUser;                                  // +0x48
    int                  m_isPrivate;                                  // +0x4c
    unsigned*            m_numPlayers;                                 // +0x50  counts the players when it is there
    int                  m_state;                                      // +0x54
};

// The number of a session, 0 to 3.
struct GameSessionIndex
{
    enum { kNumSessions = 4 };

    GameSessionIndex(unsigned value) : m_value(value) {}
    // INLINE: 00634cd0 ?GetValue@GameSessionIndex@Netlib@@QBEIXZ
    unsigned GetValue() const { return m_value; }
    int IsNone() const { return m_value < 0 || m_value >= kNumSessions; }
    GameSessionIndex operator++()
    {
        ++m_value;
        return *this;
    }

    unsigned m_value;
};

// How the players of a session are connected. What 4 stands for besides "not set" is not known.
struct SessionKind
{
    enum { kLan = 0, kLive = 1, kAlone = 3, kUnset = 4 };

    SessionKind() : m_value(kUnset) {}
    SessionKind(int value) : m_value(value) {}
    // INLINE: 00633a80 ?IsLan@SessionKind@Netlib@@QBE_NXZ
    bool IsLan() const { return m_value == kLan; }
    // INLINE: 00633a90 ?IsLive@SessionKind@Netlib@@QBE_NXZ
    bool IsLive() const { return m_value == kLive; }

    int m_value;
};

// Three stands for "not set"; the rest is not known.
struct UnknownSessionValue
{
    // INLINE: 00634cc0 ??0UnknownSessionValue@Netlib@@QAE@XZ
    UnknownSessionValue() : m_value(3) {}

    int m_value;
};

class GameSession
{
public:
    GameSession();
    ~GameSession();

    // INLINE: 00634ea0 ?Get@GameSession@Netlib@@SAAAV12@ABUGameSessionIndex@2@@Z
    static GameSession& Get(const GameSessionIndex& index) { return s_sessions[index.GetValue()]; }
    bool IsInUse() const { return m_isInUse; }

    void Create(void* unknown, const int& kind, int user, bool unknown1, bool answersTests, const KeyPair& key);
    void Join(void* unknown, const int& kind, int user, const NetworkAddress& host, const KeyPair& session, bool unknown1,
              bool answersTests, const KeyPair& key);
    void Update();
    void Shutdown();

    void AddLocalPlayer(const UserIdentifier& user, const LocalUserIndex& index);
    void RemoveLocalPlayer(const UserIdentifier& user, const LocalUserIndex& index);
    void AddRemotePlayer(const UserIdentifier& user);
    void RemoveRemotePlayer(const UserIdentifier& user);

    void BeginMigrateToSelf(unsigned long flags);
    void BeginMigrateToServer(const NetworkAddress& host, const KeyPair& session);

    void StartReport();
    bool IsReporting() const { return m_isReporting; }
    bool TakesReports() const { return m_unknown0C8[2]; }              // a guess
    void ReportScore(const UserIdentifier& user, unsigned team, unsigned score);
    // The exe has this one twice.
    void EndReportSoon();                                              // 0x00634c70
    void EndReportWhenSent();                                          // 0x00634c80

    void SetMaxPlayers(unsigned maxPlayers);
    bool IsOpen() const;                                               // 0x00633cf0
    void SetOpen(bool isOpen);
    void SetTestData(const Bitstream* data);
    void SetTestsEnabled(bool isEnabled);

    // INLINE: 0063c4a0 ?HasLastPlayer@GameSession@Netlib@@QBE_NXZ
    bool HasLastPlayer() const { return m_hasLastPlayer; }
    // INLINE: 0063c4b0 ?WasLastPlayerAdded@GameSession@Netlib@@QBE_NXZ
    bool WasLastPlayerAdded() const { return m_wasLastPlayerAdded; }
    // INLINE: 0063c4c0 ?SetHasLastPlayer@GameSession@Netlib@@QAEX_N@Z
    void SetHasLastPlayer(bool hasLastPlayer) { m_hasLastPlayer = hasLastPlayer; }
    const UserIdentifier& GetLastPlayer() const { return m_lastPlayer; }
    // INLINE: 0063c4d0 ?IsMigrating@GameSession@Netlib@@QBEHXZ
    int IsMigrating() const { return m_migrateSoon || m_migrateTask.IsActive(); }
    // INLINE: 0063c4f0 ?CloseSoon@GameSession@Netlib@@QAEXXZ
    void CloseSoon() { m_closeSoon = true; }
    // INLINE: 0063c500 ?IsCreated@GameSession@Netlib@@QBE_NXZ
    bool IsCreated() const { return m_isCreated; }
    // INLINE: 0063c510 ?HasFailed@GameSession@Netlib@@QBE_NXZ
    bool HasFailed() const { return m_hasFailed; }
    // INLINE: 0063c520 ?GetKey@GameSession@Netlib@@QBEABVKeyPair@2@XZ
    const KeyPair& GetKey() const { return m_key; }
    // INLINE: 0063c530 ?GetHostUser@GameSession@Netlib@@QBEABVUserIdentifier@2@XZ
    const UserIdentifier& GetHostUser() const { return m_hostUser; }
    // INLINE: 0063c540 ?GetFlags@GameSession@Netlib@@QBEKXZ
    unsigned long GetFlags() const { return m_flags; }
    int IsLocalOnly() const { return m_isLocalOnly; }
    // The same as a bool: cl then compares in memory.
    bool IsOnlyLocal() const { return m_isLocalOnly == 1; }

private:
    // Flags of LIVE; what they stand for is a guess.
    enum { kNoInvitations = 0x100, kNoJoining = 0x200 };

    void Init(void* unknown, const int& kind, int user, bool unknown1, bool answersTests, bool isHost);
    void OnCreatedLocally(unsigned long user);
    void Migrate();
    void EndReport();
    void Delete();
    // Each looks whether LIVE has finished one kind of request; when told so, they wait for it.
    void UpdateCreate(bool wait);
    void UpdateModify(bool wait);
    void UpdateMigrate(bool wait);
    void UpdateDelete(bool wait);
    void UpdateStartReport(bool wait);
    void UpdateEndReport(bool wait);
    // Remembers the last player from another machine and whether they were added or removed.
    // INLINE: 006359c0 ?NotePlayer@GameSession@Netlib@@AAEX_NABVUserIdentifier@2@0@Z
    void NotePlayer(bool isNew, const UserIdentifier& user, bool isAdded)
    {
        m_hasLastPlayer = isNew;
        m_wasLastPlayerAdded = isAdded;
        m_lastPlayer = user;
    }

    static GameSession s_sessions[GameSessionIndex::kNumSessions];     // 0x0153b788

    bool                m_isInUse;                                     // +0x000
    UserIdentifier      m_lastPlayer;                                  // +0x008  the last player from another machine
    bool                m_wasLastPlayerAdded;                          // +0x058
    bool                m_hasLastPlayer;                               // +0x059
    KeyPair             m_ownKey;                                      // +0x05c  which session it is before LIVE has made it
    SessionKind         m_kind;                                        // +0x0bc
    UnknownSessionValue m_unknown0C0;                                  // +0x0c0
    LocalUserIndex      m_user;                                        // +0x0c4  the player who runs it on this machine
    bool                m_unknown0C8[3];                               // +0x0c8
    bool                m_answersTests;                                // +0x0cb
    bool                m_migrateSoon;                                 // +0x0cc
    bool                m_migrateToSelf;                               // +0x0cd
    NetworkAddress      m_newHost;                                     // +0x0d0
    KeyPair             m_newKey;                                      // +0x13c
    NetworkAddress      m_localAddress;                                // +0x19c
    bool                m_isHost;                                      // +0x208
    bool                m_isCreated;                                   // +0x209
    bool                m_closeSoon;                                   // +0x20a
    bool                m_hasFailed;                                   // +0x20b
    bool                m_isReporting;                                 // +0x20c
    bool                m_endReportSoon;                               // +0x20d
    bool                m_hasScores;                                   // +0x20e
    NetworkAddress      m_host;                                        // +0x210
    KeyPair             m_key;                                         // +0x27c
    int                 m_unknown2DC;                                  // +0x2dc
    unsigned            m_numPlayers;                                  // +0x2e0
    unsigned            m_maxPlayers;                                  // +0x2e4  what LIVE knows
    unsigned            m_wantedMaxPlayers;                            // +0x2e8
    unsigned            m_sentMaxPlayers;                              // +0x2ec
    UserIdentifier      m_hostUser;                                    // +0x2f0
    int                 m_isLocalOnly;                                 // +0x340  LIVE does not know the session
    LiveTaskWithEvent   m_createTask;                                  // +0x344
    LiveTaskWithEvent   m_deleteTask;                                  // +0x368
    LiveTaskWithEvent   m_migrateTask;                                 // +0x38c
    LiveTaskWithEvent   m_startReportTask;                             // +0x3b0
    LiveTaskWithEvent   m_endReportTask;                               // +0x3d4
    LiveTaskWithEvent   m_modifyTask;                                  // +0x3f8
    void*               m_session;                                     // +0x41c  the handle of LIVE
    unsigned __int64    m_nonce;                                       // +0x420
    LiveSessionInfo     m_info;                                        // +0x428
    unsigned long       m_flags;                                       // +0x464
    unsigned long       m_sentFlags;                                   // +0x468
    PlayerQueue         m_players;                                     // +0x470
};
}
