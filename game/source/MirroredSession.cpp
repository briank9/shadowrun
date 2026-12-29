// The own copy of the session of a match at LIVE: created for the player of this machine, then the others are added and taken out.
// The functions are at 0x006825d0-0x006892e0 in the exe, between those of the connection of the match.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include "MirroredSession.h"
#include "GameLog.h"
#include "NetListInline.h"
#include "NetSearchListInline.h"

unsigned long __stdcall XSessionCreate(unsigned long flags, unsigned long user, unsigned long numPublic, unsigned long numPrivate,
    unsigned __int64* nonce, LiveSessionInfo* info, LiveRequest* request, void** session); // 5300

// Asks LIVE for a session with room for 16 players.
// FUNCTION: 006825d0 ?Create@MirroredSession@@QAE_NABULocalUserIndex@Netlib@@@Z
bool MirroredSession::Create(const Netlib::LocalUserIndex& user)
{
    unsigned long number = user.m_value;
    unsigned long error = XSessionCreate(5, number, 16, 0, &m_nonce, &m_info, m_createTask.Begin(), &m_session);
    if (error != LiveRequest::kPending)
    {
        GAME_LOG(3, "MirroredSession", ("XSessionCreate failed with error = %08x, extended error = %08x", error, m_createTask.GetExtendedError()));
        m_createTask.Reset();
        return false;
    }
    m_state = kCreating;
    m_user = user;
    m_isOpen = true;
    return true;
}

// Looks whether LIVE has made the session. Then the player of this machine is the first one in it.
// FUNCTION: 00684600 ?FinishCreate@MirroredSession@@QAEX_N@Z
void MirroredSession::FinishCreate(bool wait)
{
    if (m_state != kCreating)
        return;
    if (wait)
        m_createTask.Wait();
    if (!m_createTask.IsDone())
        return;
    int error = m_createTask.GetResult();
    if (error == 0)
    {
        m_players.Start(m_session, &m_numPlayers, Netlib::PlayerQueue::kRunning);
        m_players.Add(new Netlib::PlayerRequest(m_user, Netlib::PlayerRequest::kAdd));
        m_state = kCreated;
    }
    else
    {
        GAME_LOG(3, "MirroredSession", ("XSessionCreate failed with error = %08x, extended error = %08x", error, m_createTask.GetExtendedError()));
        m_state = kFailed;
    }
    m_createTask.Reset();
}

// Deletes the session at LIVE and forgets its players. Waits first if it is still being created.
// FUNCTION: 00686920 ?Close@MirroredSession@@QAEXXZ
void MirroredSession::Close()
{
    if (m_state == kCreating)
        FinishCreate(true);
    if (m_players.IsStarted())
        m_players.Clear();
    if (m_state == kCreated)
    {
        int error = XSessionDelete(m_session, 0);
        if (error != 0)
            GAME_LOG(3, "MirroredSession", ("XSessionDelete failed with error = %08x", error));
        CloseHandle(m_session);
    }
    m_state = kClosed;
    m_isOpen = false;
}

// Orders a player to be added to the own copy of the LIVE session.
// FUNCTION: 00686a40 ?AddPlayer@MirroredSession@@QAEXAAVUserIdentifier@Netlib@@@Z
void MirroredSession::AddPlayer(Netlib::UserIdentifier& user)
{
    if (m_players.IsStarted())
    {
        m_players.Add(new Netlib::PlayerRequest(user, Netlib::PlayerRequest::kAdd));
        return;
    }
    GAME_LOG(3, "MirroredSession", ("AddPlayer [%s] when JoinLeaveProcess is not running", user.GetText()));
}

// Orders a player to be removed from the own copy of the LIVE session.
// FUNCTION: 00686ba0 ?RemovePlayer@MirroredSession@@QAEXAAVUserIdentifier@Netlib@@@Z
void MirroredSession::RemovePlayer(Netlib::UserIdentifier& user)
{
    if (m_players.IsStarted())
    {
        m_players.Add(new Netlib::PlayerRequest(user, Netlib::PlayerRequest::kRemove));
        return;
    }
    GAME_LOG(3, "MirroredSession", ("RemovePlayer [%s] when JoinLeaveProcess is not running", user.GetText()));
}

// INLINE: 00689280 ??1MirroredSession@@QAE@XZ
