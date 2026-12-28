// This machine's own copy of the session of a match at LIVE. LIVE learns from it with whom somebody has played, when the session
// itself exists only in the network library. The name is that of the log.
#pragma once

#include "GameSession.h"

class MirroredSession
{
public:
    enum State { kClosed, kCreating, kCreated, kFailed };

    // INLINE: 006892e0 ??0MirroredSession@@QAE@XZ
    MirroredSession() : m_user(Netlib::LocalUserIndex::kNobody)
    {
        m_isOpen = false;
        m_state = kClosed;
    }

    bool IsOpen() const { return m_isOpen; }
    bool Create(const Netlib::LocalUserIndex& user);                   // 0x006825d0
    void FinishCreate(bool wait);                                      // 0x00684600
    void Close();                                                      // 0x00686920
    void AddPlayer(Netlib::UserIdentifier& user);                // 0x00686a40
    void RemovePlayer(Netlib::UserIdentifier& user);             // 0x00686ba0
    void Update()
    {
        if (m_isOpen)
        {
            FinishCreate(false);
            if (m_players.IsStarted())
                m_players.Update();
        }
    }

private:
    bool                      m_isOpen;                                // +0x00
    Netlib::LocalUserIndex    m_user;                                  // +0x04
    int                       m_state;                                 // +0x08
    Netlib::LiveTaskWithEvent m_createTask;                            // +0x0c
    void*                     m_session;                               // +0x30  the handle of LIVE
    unsigned __int64          m_nonce;                                 // +0x38
    LiveSessionInfo           m_info;                                  // +0x40
    unsigned                  m_numPlayers;                            // +0x7c
    Netlib::PlayerQueue       m_players;                               // +0x80
};
