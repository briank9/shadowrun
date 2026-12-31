// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GameSession.cpp - the name is ours, after the category "GameSession" of the log.
// Creates sessions at LIVE, adds the players, moves a session to a new host and reports the results of a match.
// The functions are at 0x00633a00-0x00636b6f in the exe.
// Not here: PlayerQueue::Finish (0x00636250), which so far only matches with volatile.
#include <stdlib.h>
#include <string.h>
#include "KeyPairs.h"
#include "GameSession.h"
#include "NetListInline.h"
#include "NetLog.h"
#include "NetSearchListInline.h"
#include "StatisticsWriter.h"

namespace Netlib
{
// A function of the library SRS_SHADOWRUN that comes with the game. It creates or joins a session at LIVE. When it does not, the
// session exists only in the network library.
typedef void (GameSession::*SessionFunction)(unsigned long user);
}
bool F002(void* session, void* unknown, int kind, int user, bool unknown1, bool answersTests, bool isHost,
          void* userManager, void* onCreated);

namespace Netlib
{
// Inside the function like all others in the exe; as static variables they change two registers.

// FUNCTION: 00633b20 ?StartupGameSessions@Netlib@@YAXXZ
void StartupGameSessions()
{
}

// Asks for the end of the report to LIVE; Update does the rest. Used at the end of a round.
// FUNCTION: 00634c70 ?EndReportSoon@GameSession@Netlib@@QAEXXZ
void GameSession::EndReportSoon() { m_endReportSoon = true; }

// The same once more; used when a round is reset.
// FUNCTION: 00634c80 ?EndReportWhenSent@GameSession@Netlib@@QAEXXZ
void GameSession::EndReportWhenSent() { m_endReportSoon = true; }

// Which session at LIVE the players are for, and where they are counted.
// FUNCTION: 00634c90 ?Start@PlayerQueue@Netlib@@QAEXPAXPAIH@Z
void PlayerQueue::Start(void* session, unsigned* numPlayers, int state)
{
    m_session = session;
    m_numPlayers = numPlayers;
    m_state = state;
}

// Ends the time in which results of a match are reported to LIVE.
// FUNCTION: 00633b30 ?EndReport@GameSession@Netlib@@AAEXXZ
void GameSession::EndReport()
{
    StatisticsWriter::Get().Finish();
    if (m_isLocalOnly == 0)
    {
        unsigned long result = XSessionEnd(m_session, m_endReportTask.Begin());
        if (result == LiveRequest::kPending)
            return;
        NETLIB_LOG(3, "GameSession", (source, "XSessionEnd failed with error= %08x, extended error = %08x", result, m_endReportTask.GetExtendedError()))
        m_endReportTask.Reset();
        NETLIB_LOG(1, "GameSession", (source, "report period over"))
        m_isReporting = false;
    }
    else
        m_isReporting = false;
}

// Logs number, key and addresses of a LIVE session.
// FUNCTION: 00633d00 ?LogSessionInfo@Netlib@@YAXPBDPBULiveSessionInfo@@@Z
void LogSessionInfo(const char* text, const LiveSessionInfo* info)
{
    NETLIB_LOG(1, "network:status", (source, "%s: session id = %02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x, exchange key = %02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x",
        text, info->m_id.m_data[7], info->m_id.m_data[6], info->m_id.m_data[5], info->m_id.m_data[4], info->m_id.m_data[3], info->m_id.m_data[2], info->m_id.m_data[1], info->m_id.m_data[0],
        info->m_key.m_data[15], info->m_key.m_data[14], info->m_key.m_data[13], info->m_key.m_data[12], info->m_key.m_data[11], info->m_key.m_data[10], info->m_key.m_data[9], info->m_key.m_data[8], info->m_key.m_data[7], info->m_key.m_data[6], info->m_key.m_data[5], info->m_key.m_data[4], info->m_key.m_data[3], info->m_key.m_data[2], info->m_key.m_data[1], info->m_key.m_data[0]))
    NETLIB_LOG(1, "network:status", (source, "%s mac = %02x:%02x:%02x:%02x:%02x:%02x, ina = %u.%u.%u.%u",
        text, info->m_host.m_macAddress[5], info->m_host.m_macAddress[4], info->m_host.m_macAddress[3], info->m_host.m_macAddress[2], info->m_host.m_macAddress[1], info->m_host.m_macAddress[0], info->m_host.m_localIp[0], info->m_host.m_localIp[1], info->m_host.m_localIp[2], info->m_host.m_localIp[3]))
    NETLIB_LOG(1, "network:status", (source, "%s: inaOnline = %u.%u.%u.%u abOnline = %02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x",
        text, info->m_host.m_onlineIp[0], info->m_host.m_onlineIp[1], info->m_host.m_onlineIp[2], info->m_host.m_onlineIp[3],
        info->m_host.m_onlineId[19], info->m_host.m_onlineId[18], info->m_host.m_onlineId[17], info->m_host.m_onlineId[16], info->m_host.m_onlineId[15], info->m_host.m_onlineId[14], info->m_host.m_onlineId[13], info->m_host.m_onlineId[12], info->m_host.m_onlineId[11], info->m_host.m_onlineId[10],
        info->m_host.m_onlineId[9], info->m_host.m_onlineId[8], info->m_host.m_onlineId[7], info->m_host.m_onlineId[6], info->m_host.m_onlineId[5], info->m_host.m_onlineId[4], info->m_host.m_onlineId[3], info->m_host.m_onlineId[2], info->m_host.m_onlineId[1], info->m_host.m_onlineId[0]))
}

// Asks LIVE to change the greatest number of players or the settings of a session.
// FUNCTION: 00633ff0 ?SetMaxPlayers@GameSession@Netlib@@QAEXI@Z
void GameSession::SetMaxPlayers(unsigned maxPlayers)
{
    m_wantedMaxPlayers = maxPlayers;
    if (!m_isCreated || m_isLocalOnly != 0)
    {
        m_maxPlayers = maxPlayers;
        return;
    }
    unsigned long flags = m_flags;
    if (m_numPlayers >= m_maxPlayers)
        flags |= kNoInvitations | kNoJoining;
    if (maxPlayers == m_maxPlayers && flags == m_sentFlags)
        return;
    if (m_modifyTask.IsActive())
        return;
    unsigned long result = XSessionModify(m_session, flags, m_wantedMaxPlayers, 0, m_modifyTask.Begin());
    m_sentFlags = flags;
    if (result != LiveRequest::kPending)
    {
        NETLIB_LOG(3, "GameSession", (source, "Unable to modify session, error = %08x, extended error = %08x, flags = %08x", result, m_modifyTask.GetExtendedError(), m_sentFlags))
        m_modifyTask.Reset();
        m_maxPlayers = m_wantedMaxPlayers;
    }
    else
        m_sentMaxPlayers = m_wantedMaxPlayers;
}

// Checks whether LIVE has changed the settings of a session and asks again when needed.
// FUNCTION: 00634180 ?UpdateModify@GameSession@Netlib@@AAEX_N@Z
void GameSession::UpdateModify(bool wait)
{
    if (m_modifyTask.IsActive())
    {
        if (wait)
            m_modifyTask.Wait();
        if (m_modifyTask.IsDone())
        {
            int result = m_modifyTask.GetResult();
            if (result == 0)
            {
                LogSessionInfo("Modified the maximum player count or flags of a Live session", &m_info);
                m_maxPlayers = m_sentMaxPlayers;
                m_modifyTask.Reset();
            }
            else
            {
                NETLIB_LOG(3, "GameSession", (source, "XSessionModify failed with error= %08x, extended error= %08x", result, m_modifyTask.GetExtendedError()))
                m_maxPlayers = m_wantedMaxPlayers;
                m_modifyTask.Reset();
            }
        }
    }
    else
        SetMaxPlayers(m_maxPlayers);
}

// Checks whether the LIVE session has moved to its new host.
// FUNCTION: 006342e0 ?UpdateMigrate@GameSession@Netlib@@AAEX_N@Z
void GameSession::UpdateMigrate(bool wait)
{
    if (!m_migrateTask.IsActive())
        return;
    if (wait)
        m_migrateTask.Wait();
    if (!m_migrateTask.IsDone())
        return;
    int result = m_migrateTask.GetResult();
    if (result == 0)
    {
        LogSessionInfo("Migrated Xbox Session", &m_info);
        KeyPairs::Get().Remove(m_key);
        m_key.Set(m_info.m_id, m_info.m_key);
        m_host.Set(m_info.m_host);
        KeyPairs::Get().AddRegistered(m_key);
        if (m_migrateToSelf)
        {
            m_isHost = true;
            NETLIB_LOG(1, "GameSession", (source, "we are now the server of the game session"))
            if (m_answersTests)
                QosListener::Get().Start(m_key.m_id);
        }
        else
        {
            m_isHost = false;
            NETLIB_LOG(1, "GameSession", (source, "migration of the game session to another sever succeeded"))
        }
    }
    else
    {
        NETLIB_LOG(3, "GameSession", (source, "XSessionMigrateHost failed with error= %08x, extended error= %08x", result, m_migrateTask.GetExtendedError()))
        m_hasFailed = true;
    }
    m_migrateTask.Reset();
}

// Looks whether LIVE is done with deleting the session, and writes the result to the log. wait: does not return before that.
// FUNCTION: 006345a0 ?UpdateDelete@GameSession@Netlib@@AAEX_N@Z
void GameSession::UpdateDelete(bool wait)
{
    if (!m_deleteTask.IsActive())
        return;
    if (wait)
        m_deleteTask.Wait();
    if (!m_deleteTask.IsDone())
        return;
    int result = m_deleteTask.GetResult();
    if (result == 0)
        NETLIB_LOG(2, "GameSession", (source, "deleted live session"))
    else
        NETLIB_LOG(3, "GameSession", (source, "XSessionDelete failed with error= %08x, extended error= %08x", result, m_deleteTask.GetExtendedError()))
    m_deleteTask.Reset();
    m_isCreated = false;
}

// Checks whether LIVE has started to take results of a match.
// FUNCTION: 00634750 ?UpdateStartReport@GameSession@Netlib@@AAEX_N@Z
void GameSession::UpdateStartReport(bool wait)
{
    if (!m_startReportTask.IsActive())
        return;
    if (wait)
        m_startReportTask.Wait();
    if (!m_startReportTask.IsDone())
        return;
    int result = m_startReportTask.GetResult();
    if (result != 0)
    {
        NETLIB_LOG(3, "GameSession", (source, "XSessionStart failed with error= %08x, extended error= %08x", result, m_startReportTask.GetExtendedError()))
        NETLIB_LOG(1, "GameSession", (source, "report period over"))
        m_isReporting = false;
    }
    else
        StatisticsWriter::Get().Start(m_session);
    m_startReportTask.Reset();
}

// Sets the match information that others get as the answer to a connection test (listener at 0x10fc8e0).
// FUNCTION: 00634910 ?SetTestData@GameSession@Netlib@@QAEXPBVBitstream@2@@Z
void GameSession::SetTestData(const Bitstream* data)
{
    QosListener::Get().SetData(data);
}

// Switches on or off that this machine answers the connection tests of others (listener at 0x10fc8e0).
// FUNCTION: 00634920 ?SetTestsEnabled@GameSession@Netlib@@QAEX_N@Z
void GameSession::SetTestsEnabled(bool isEnabled)
{
    QosListener::Get().SetEnabled(isEnabled);
}

// Asks LIVE to start taking results of a match.
// FUNCTION: 00634930 ?StartReport@GameSession@Netlib@@QAEXXZ
void GameSession::StartReport()
{
    if (m_isLocalOnly != 0)
        return;
    unsigned long result = XSessionStart(m_session, 0, m_startReportTask.Begin());
    if (result != LiveRequest::kPending)
    {
        NETLIB_LOG(3, "GameSession", (source, "XSessionStart failed with error= %08x, extended error = %08x, we will not be able to report results", result, m_startReportTask.GetExtendedError()))
        m_startReportTask.Reset();
        return;
    }
    NETLIB_LOG(1, "GameSession", (source, "report period started"))
    m_isReporting = true;
}

// Reports the score of a player to LIVE for his skill rating.
// FUNCTION: 00634ae0 ?ReportScore@GameSession@Netlib@@QAEXABVUserIdentifier@2@II@Z
void GameSession::ReportScore(const UserIdentifier& user, unsigned team, unsigned score)
{
    if (!m_startReportTask.IsActive())
    {
        NETLIB_LOG(1, "skill", (source, "Skill> Reporting score of %u for user ID%0dx on team %u", score, user.m_value, team))
        StatisticsWriter::Get().AddScore(user, team, score);
        m_hasScores = true;
    }
    else
        NETLIB_LOG(3, "GameSession", (source, "unable to report player score, still starting report period"))
}

// Finishes the creation of a session: registers its key, notes the address of the host and answers connection tests.
// FUNCTION: 00634ec0 ?OnCreatedLocally@GameSession@Netlib@@AAEXK@Z
void GameSession::OnCreatedLocally(unsigned long user)
{
    if (!UserManager::s_instance->m_isDefaultUser)
    {
        unsigned __int64 id = 0;
        XUserGetXUID(user, &id);
        m_hostUser.SetNumber(id);
    }
    KeyPairs::Get().AddRegistered(m_key = m_ownKey);
    if (m_isHost)
    {
        m_host = NetworkManager::s_instance.GetLocalAddress();
        if (m_answersTests)
            QosListener::Get().Start(m_key.m_id);
    }
    m_isCreated = true;
    m_isLocalOnly = true;
}

// Prepares the move of a LIVE session to this machine.
// FUNCTION: 00635000 ?BeginMigrateToSelf@GameSession@Netlib@@QAEXK@Z
void GameSession::BeginMigrateToSelf(unsigned long flags)
{
    m_flags = flags;
    m_migrateSoon = true;
    m_migrateToSelf = true;
    m_localAddress = NetworkManager::s_instance.GetLocalAddress();
}

// Prepares the move of a LIVE session to another host.
// FUNCTION: 00635080 ?BeginMigrateToServer@GameSession@Netlib@@QAEXABVNetworkAddress@2@ABVKeyPair@2@@Z
void GameSession::BeginMigrateToServer(const NetworkAddress& host, const KeyPair& session)
{
    m_newHost = host;
    m_newKey = session;
    m_localAddress = NetworkManager::s_instance.GetLocalAddress();
    m_migrateToSelf = false;
    m_migrateSoon = true;
}

// Asks LIVE to move a session to its new host, this machine or another one.
// FUNCTION: 006351b0 ?Migrate@GameSession@Netlib@@AAEXXZ
void GameSession::Migrate()
{
    enum { kNobody = 0xfe };
    if (m_isHost && m_answersTests)
        QosListener::Get().Stop();
    // Only a session that LIVE has made can move there; its number begins with these three bits.
    if (m_kind.IsLive() && (m_key.m_id.m_data[0] & 0xe0) == 0x80)
    {
        if (m_migrateToSelf)
        {
            memset(&m_info, 0, sizeof(m_info));
            unsigned long user = m_user.GetValue();
            unsigned long result = XSessionMigrateHost(m_session, user, &m_info, m_migrateTask.Begin());
            if (result != LiveRequest::kPending)
            {
                NETLIB_LOG(3, "GameSession", (source, "migration to self failed with error = %08x, extended error = %08x", result, m_migrateTask.GetExtendedError()))
                m_migrateTask.Reset();
                m_hasFailed = true;
            }
        }
        else
        {
            m_info.m_key = *(const LiveSessionKey*)m_newKey.m_key.m_data;
            m_info.m_id = *(const LiveSessionId*)m_newKey.m_id.m_data;
            m_info.m_host = m_newHost.m_address;
            unsigned long result = XSessionMigrateHost(m_session, kNobody, &m_info, m_migrateTask.Begin());
            if (result != LiveRequest::kPending)
            {
                NETLIB_LOG(3, "GameSession", (source, "migration to server failed with error = %08x, extended error = %08x", result, m_migrateTask.GetExtendedError()))
                m_migrateTask.Reset();
                m_hasFailed = true;
            }
        }
        m_migrateSoon = false;
    }
    if (m_migrateSoon)
    {
        if (m_migrateToSelf)
        {
            m_isHost = true;
            NETLIB_LOG(1, "GameSession", (source, "we are now the server of the game session"))
            if (m_answersTests)
            {
                // Without the reference to the pointer two registers are different; what the original had here is not known.
                const KeyPart<8>* const& id = &m_key.m_id;
                QosListener::Get().Start(*id);
            }
        }
        else
        {
            m_isHost = false;
            NETLIB_LOG(1, "GameSession", (source, "migration of the game session to another sever succeeded"))
        }
        m_migrateSoon = false;
    }
}

// Whether others may join.
// FUNCTION: 00633cf0 ?IsOpen@GameSession@Netlib@@QBE_NXZ
bool GameSession::IsOpen() const { return ~(m_flags >> 9) & 1; }

// Sets or removes the mark 0x200 of a session and tells LIVE about the change; does nothing if it is already right.
// FUNCTION: 006355b0 ?SetOpen@GameSession@Netlib@@QAEX_N@Z
void GameSession::SetOpen(bool isOpen)
{
    if (isOpen)
    {
        if (!(m_flags & kNoJoining))
            return;
        m_flags &= ~kNoJoining;
    }
    else
    {
        if (m_flags & kNoJoining)
            return;
        m_flags |= kNoJoining;
    }
    SetMaxPlayers(m_maxPlayers);
}

// Checks whether LIVE has created or joined a session.
// FUNCTION: 00635610 ?UpdateCreate@GameSession@Netlib@@AAEX_N@Z
void GameSession::UpdateCreate(bool wait)
{
    if (!m_createTask.IsActive())
        return;
    if (wait)
        m_createTask.Wait();
    if (!m_createTask.IsDone())
        return;
    int result = m_createTask.GetResult();
    if (result == 0)
    {
        m_isCreated = true;
        m_players.Start(m_session, &m_numPlayers, PlayerQueue::kRunning);
        if (m_isHost)
        {
            LogSessionInfo("created live session", &m_info);
            m_key.Set(m_info.m_id, m_info.m_key);
            m_host.Set(m_info.m_host);
            if (m_answersTests)
                QosListener::Get().Start(m_key.m_id);
        }
        else
            LogSessionInfo("joined live session", &m_info);
        KeyPairs::Get().AddRegistered(m_key);
    }
    else
    {
        NETLIB_LOG(3, "GameSession", (source, "XSessionCreate failed with error= %08x, extended error= %08x - args %08x", result, m_createTask.GetExtendedError(), m_sentFlags))
        m_hasFailed = true;
    }
    m_createTask.Reset();
}

// Checks whether LIVE has finished taking the results of a match.
// FUNCTION: 006357e0 ?UpdateEndReport@GameSession@Netlib@@AAEX_N@Z
void GameSession::UpdateEndReport(bool wait)
{
    if (!m_endReportTask.IsActive())
        return;
    if (wait)
        m_endReportTask.Wait();
    if (!m_endReportTask.IsDone())
        return;
    int result = m_endReportTask.GetResult();
    if (result != 0)
        NETLIB_LOG(3, "GameSession", (source, "XSessionStop failed with error= %08x, extended error= %08x", result, m_endReportTask.GetExtendedError()))
    else if (m_hasScores)
    {
        for (int i = 0; i < LocalUserIndex::kNumUsers; ++i)
            if (LocalUser::s_users[i])
                LocalUser::s_users[i]->OnScoresWritten();
        m_hasScores = false;
    }
    NETLIB_LOG(2, "GameSession", (source, "report period over"))
    m_isReporting = false;
    m_endReportSoon = false;
    m_endReportTask.Reset();
}

// Creates or joins a session, without LIVE only on this machine.
// FUNCTION: 00635b50 ?Init@GameSession@Netlib@@AAEXPAXABHH_N22@Z
void GameSession::Init(void* unknown, const int& kind, int user, bool unknown1, bool answersTests, bool isHost)
{
    SessionFunction onCreated = &GameSession::OnCreatedLocally;
    int kindNumber = kind;
    if (F002(this, unknown, kindNumber, user, unknown1, answersTests, isHost, UserManager::s_instance, *(void**)&onCreated))
        return;
    if (m_isHost)
    {
        m_key.MakeRandom();
        m_host = NetworkManager::s_instance.GetLocalAddress();
    }
    m_players.Start(m_session, &m_numPlayers, PlayerQueue::kLocalOnly);
    KeyPairs::Get().AddRegistered(m_key);
    m_isCreated = true;
    m_isLocalOnly = true;
}

// Adds a player of this machine to a LIVE session.
// FUNCTION: 00635c10 ?AddLocalPlayer@GameSession@Netlib@@QAEXABVUserIdentifier@2@ABULocalUserIndex@2@@Z
void GameSession::AddLocalPlayer(const UserIdentifier& user, const LocalUserIndex& index)
{
    if (!m_ownKey.IsUnset())
    {
        ++m_numPlayers;
        return;
    }
    m_players.Add(new PlayerRequest(index, PlayerRequest::kAdd));
}

// Removes a player of this machine from a LIVE session.
// FUNCTION: 00635ca0 ?RemoveLocalPlayer@GameSession@Netlib@@QAEXABVUserIdentifier@2@ABULocalUserIndex@2@@Z
void GameSession::RemoveLocalPlayer(const UserIdentifier& user, const LocalUserIndex& index)
{
    if (!m_ownKey.IsUnset())
    {
        --m_numPlayers;
        return;
    }
    m_players.Add(new PlayerRequest(index, PlayerRequest::kRemove));
}

// Adds a player of another machine to a LIVE session.
// FUNCTION: 00635d30 ?AddRemotePlayer@GameSession@Netlib@@QAEXABVUserIdentifier@2@@Z
void GameSession::AddRemotePlayer(const UserIdentifier& user)
{
    if (!m_ownKey.IsUnset())
    {
        ++m_numPlayers;
        NotePlayer(true, user, true);
        return;
    }
    m_players.Add(new PlayerRequest(user, PlayerRequest::kAdd));
}

// Removes a player of another machine from a LIVE session.
// FUNCTION: 00635dd0 ?RemoveRemotePlayer@GameSession@Netlib@@QAEXABVUserIdentifier@2@@Z
void GameSession::RemoveRemotePlayer(const UserIdentifier& user)
{
    if (!m_ownKey.IsUnset())
    {
        --m_numPlayers;
        NotePlayer(true, user, false);
        return;
    }
    m_players.Add(new PlayerRequest(user, PlayerRequest::kRemove));
}

// Creates the empty queue of players who wait to be added to a LIVE session or removed.
// FUNCTION: 00635eb0 ??0PlayerQueue@Netlib@@QAE@XZ
PlayerQueue::PlayerQueue() : m_session(0), m_numPlayers(0), m_state(kRunning)
{
}

// Destroys a queue of waiting players and empties its list.
// FUNCTION: 00635f20 ??1PlayerQueue@Netlib@@QAE@XZ
PlayerQueue::~PlayerQueue()
{
}

// FUNCTION: 00635f80 ??0GameSession@Netlib@@QAE@XZ
GameSession::GameSession() : m_user(LocalUserIndex::kNobody)
{
    m_maxPlayers = 16;
    m_wantedMaxPlayers = 16;
    m_wasLastPlayerAdded = false;
    m_hasLastPlayer = false;
    m_isInUse = false;
    m_numPlayers = 0;
    m_unknown2DC = 1;
    m_isLocalOnly = 0;
    m_flags = 0;
    m_sentFlags = 0;
    m_hasScores = false;
}

// Destroys a LIVE session object and closes its handles.
// FUNCTION: 006361a0 ??1GameSession@Netlib@@QAE@XZ
GameSession::~GameSession()
{
}

// Empties the queue of players who wait to be added to a LIVE session or removed.
// FUNCTION: 00636470 ?Clear@PlayerQueue@Netlib@@QAEXXZ
void PlayerQueue::Clear()
{
    if (m_state != kRunning)
    {
        m_state = kRunning;
        return;
    }
    if (m_task.IsActive())
        m_task.Cancel();
    while (m_requests.GetSize() > 0)
    {
        PlayerRequest* request = *m_requests.Begin();
        m_requests.Remove(request);
        delete request;
    }
    m_session = 0;
}

// Deletes the session: drops its keys, no longer answers connection tests and asks LIVE to forget it.
// UpdateDelete looks for the answer. A session that LIVE does not know needs no request.
// FUNCTION: 00636510 ?Delete@GameSession@Netlib@@AAEXXZ
void GameSession::Delete()
{
    KeyPairs::Get().Remove(m_key);
    if (m_answersTests && QosListener::Get().IsActive())
        QosListener::Get().Stop();
    if (m_players.IsStarted())
        m_players.Clear();
    if (m_isLocalOnly == 0)
    {
        unsigned long result = XSessionDelete(m_session, m_deleteTask.Begin());
        if (result != LiveRequest::kPending)
        {
            NETLIB_LOG(3, "GameSession", (source, "XSessionDelete failed with error= %08x, extended error = %08x", result, m_deleteTask.GetExtendedError()))
            m_deleteTask.Reset();
        }
    }
    m_isCreated = false;
}

// Asks LIVE to add or remove the next waiting player and checks the running request.
// FUNCTION: 00636660 ?Update@PlayerQueue@Netlib@@QAEXXZ
void PlayerQueue::Update()
{
    enum { kContextGameType = 0x800a, kRanked = 1 };
    if (m_state != kRunning)
        return;
    if (!m_task.IsActive())
    {
        if (m_requests.GetSize() > 0)
        {
            PlayerRequest* request = *m_requests.Begin();
            unsigned long result;
            if (request->IsRemote())
            {
                m_remoteUser = request->m_remoteUser.m_value;
                m_isPrivate = 0;
                if (request->m_action == PlayerRequest::kAdd)
                    result = XSessionJoinRemote(m_session, 1, &m_remoteUser, &m_isPrivate, m_task.Begin());
                else
                    result = XSessionLeaveRemote(m_session, 1, &m_remoteUser, m_task.Begin());
            }
            else
            {
                m_localUser = request->m_localUser.GetValue();
                m_isPrivate = 0;
                if (request->m_action == PlayerRequest::kAdd)
                {
                    XUserSetContext(m_localUser, kContextGameType, kRanked);
                    result = XSessionJoinLocal(m_session, 1, &m_localUser, &m_isPrivate, m_task.Begin());
                }
                else
                    result = XSessionLeaveLocal(m_session, 1, &m_localUser, m_task.Begin());
            }
            if (result != LiveRequest::kPending)
                Finish();
        }
        if (!m_task.IsActive())
            return;
    }
    if (m_task.IsDone())
        Finish();
}

// Finishes all running requests of a LIVE session and closes it.
// FUNCTION: 00636760 ?Shutdown@GameSession@Netlib@@QAEXXZ
void GameSession::Shutdown()
{
    UpdateCreate(true);
    UpdateModify(true);
    UpdateMigrate(true);
    UpdateStartReport(true);
    if (m_isReporting)
        EndReport();
    UpdateEndReport(true);
    if (m_isCreated)
        Delete();
    UpdateDelete(true);
    if (m_session)
    {
        CloseHandle(m_session);
        m_session = 0;
    }
    m_host.Clear();
    m_key.Clear();
    m_isInUse = false;
}

// FUNCTION: 00636800 ?Create@GameSession@Netlib@@QAEXPAXABHH_N2ABVKeyPair@2@@Z
void GameSession::Create(void* unknown, const int& kind, int user, bool unknown1, bool answersTests, const KeyPair& key)
{
    if (m_isInUse)
        Shutdown();
    m_ownKey = key;
    Init(unknown, kind, user, unknown1, answersTests, true);
}

// Enters the session of another machine, whose keys and address must be known. Leaves the present one first.
// FUNCTION: 00636880 ?Join@GameSession@Netlib@@QAEXPAXABHHABVNetworkAddress@2@ABVKeyPair@2@_N43@Z
void GameSession::Join(void* unknown, const int& kind, int user, const NetworkAddress& host, const KeyPair& session, bool unknown1,
                       bool answersTests, const KeyPair& key)
{
    if (m_isInUse)
        Shutdown();
    m_key = session;
    m_host = host;
    m_info.m_host = host.m_address;
    m_info.m_key = *(const LiveSessionKey*)session.m_key.m_data;
    m_info.m_id = *(const LiveSessionId*)session.m_id.m_data;
    m_ownKey = key;
    Init(unknown, kind, user, unknown1, answersTests, false);
}

// Per-tick update of a LIVE session: checks its requests, adds waiting players, moves or closes it.
// FUNCTION: 00636a10 ?Update@GameSession@Netlib@@QAEXXZ
void GameSession::Update()
{
    if (!m_isInUse)
        return;
    UpdateCreate(false);
    UpdateModify(false);
    UpdateMigrate(false);
    UpdateDelete(false);
    UpdateStartReport(false);
    UpdateEndReport(false);
    if (m_players.IsStarted())
        m_players.Update();
    if (m_migrateSoon)
        Migrate();
    if (m_endReportSoon && !m_startReportTask.IsActive() && !m_endReportTask.IsActive())
    {
        if (m_isReporting)
        {
            if (StatisticsWriter::Get().IsIdle())
                EndReport();
        }
        else
            m_endReportSoon = false;
    }
    if (m_closeSoon && !m_createTask.IsActive() && !m_migrateTask.IsActive())
    {
        if (m_isCreated)
            Delete();
        else if (!m_deleteTask.IsActive())
            Shutdown();
    }
}

// Shuts down all four game sessions (0x153b788) that are in use.
// FUNCTION: 00636b00 ?ShutdownGameSessions@Netlib@@YAXXZ
void ShutdownGameSessions()
{
    for (GameSessionIndex i = 0; !i.IsNone(); ++i)
        if (GameSession::Get(i).IsInUse())
            GameSession::Get(i).Shutdown();
}

// Runs one step for each of the game sessions.
// FUNCTION: 00636b40 ?UpdateGameSessions@Netlib@@YAXXZ
void UpdateGameSessions()
{
    for (GameSessionIndex i = 0; !i.IsNone(); ++i)
        GameSession::Get(i).Update();
}
}
