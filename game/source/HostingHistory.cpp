// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HostingHistory.cpp - remembers of the last 200 sessions that this user has hosted whether they ended as they should. The machines
// compare the result when they choose a new host. It stands in the second file of the user at LIVE.
// "Hosting history" is the name of the log, the name of the file is ours.
// The functions are at 0x006624a0-0x00662c7b in the exe.
#include "NetLog.h"
#include "NetServices.h"
#include "NetworkManager.h"
#include "UserManager.h"

namespace Netlib
{
// Forgets all sessions and switches the history off; nothing is left to be saved.
// FUNCTION: 00662500 ?Reset@HostingHistory@Netlib@@QAEXXZ
void HostingHistory::Reset()
{
    Clear();
    m_isEnabled = false;
    m_isChanged = false;
}

// The session that is running does not count.
// FUNCTION: 00662530 ?UpdateReliability@HostingHistory@Netlib@@QAEXXZ
void HostingHistory::UpdateReliability()
{
    unsigned numSessions = m_numSessions;
    m_numGood = 0;
    m_reliability = 1.0f;
    if (m_isHosting)
        --numSessions;
    if (numSessions > 0)
    {
        for (unsigned i = 0; i < numSessions; ++i)
        {
            if (m_sessions[i])
                ++m_numGood;
        }
        m_reliability = (float)m_numGood / (float)numSessions;
        NETLIB_LOG(1, "hosting-history:report", (source, "hosting reliability percentage= %f%% (%d out of %d)", m_reliability * 100.0,
            m_numGood, numSessions))
    }
    else
    {
        NETLIB_LOG(1, "hosting-history:report", (source, "hosting reliability percentage= 100%%, no reports in history"))
    }
}

// Reads from the store how earlier matches with this machine as the host ended.
// FUNCTION: 00662730 ?Read@HostingHistory@Netlib@@QAEXPAVUserStorageFile@2@@Z
void HostingHistory::Read(UserStorageFile* file)
{
    bool isRead = false;
    MemorySet(m_sessions, 0, sizeof(m_sessions));
    if (file->GetSize() > 0)
    {
        Bitstream stream(file->GetSize(), 0, 0);
        MemoryCopy(stream.m_data, file->GetData(), file->GetSize());
        stream.BeginRead();
        unsigned long version;
        stream.Read(version);
        if (version == kVersion)
        {
            stream.Read(m_numSessions);
            if (!stream.IsBroken() && m_numSessions <= kMaxSessions)
            {
                for (unsigned i = 0; i < m_numSessions; ++i)
                    stream.Read(m_sessions[i]);
                isRead = !stream.IsBroken();
            }
        }
        stream.SetIdle();
    }
    if (!isRead)
    {
        MemorySet(m_sessions, 0, sizeof(m_sessions));
        m_numSessions = 0;
        m_isChanged = true;
        return;
    }
    for (unsigned i = 0; i < m_numSessions; ++i)
        NETLIB_LOG(1, "hosting-history:report", (source, "%d %s", i, m_sessions[i] ? "success" : "failure"))
}

// Notes that a match with this machine as the host has begun; it counts as a failure until it ends well.
// FUNCTION: 00662930 ?OnSessionStarted@HostingHistory@Netlib@@QAEXXZ
void HostingHistory::OnSessionStarted()
{
    NETLIB_LOG(1, "hosting-history:report", (source, "session started"))
    if (m_numSessions == kMaxSessions)
    {
        MemoryCopy(&m_sessions[0], &m_sessions[1], kMaxSessions - 1);
        --m_numSessions;
    }
    m_sessions[m_numSessions] = false;
    ++m_numSessions;
    m_isHosting = true;
    m_isChanged = true;
    UpdateReliability();
}

// Notes that a match with this machine as the host has ended well.
// FUNCTION: 00662a30 ?OnSessionEnded@HostingHistory@Netlib@@QAEXXZ
void HostingHistory::OnSessionEnded()
{
    NETLIB_LOG(1, "hosting-history:report", (source, "session ended"))
    m_sessions[m_numSessions - 1] = true;
    m_isHosting = false;
    m_isChanged = true;
    UpdateReliability();
}

// Writes into the store how earlier matches with this machine as the host ended.
// FUNCTION: 00662b10 ?Write@HostingHistory@Netlib@@QAEXPAVUserStorageFile@2@@Z
void HostingHistory::Write(UserStorageFile* file)
{
    unsigned numBytes = GetNumBytes(m_numSessions);
    Bitstream stream(numBytes, 0, 0);
    stream.BeginWrite(false);
    unsigned long version = kVersion;
    stream.Write(version);
    stream.Write(m_numSessions);
    for (unsigned i = 0; i < m_numSessions; ++i)
    {
        if (stream.IsBroken())
            break;
        stream.Write(m_sessions[i]);
    }
    stream.EndWrite();
    file->SetData((stream.GetSize() + 7) >> 3, stream.m_data);
    m_isChanged = false;
}

// Loads the notes about hosted matches when the file of the user is there, and saves them after changes.
// FUNCTION: 00662c00 ?Update@HostingHistory@Netlib@@QAEXXZ
void HostingHistory::Update()
{
    if (!m_isEnabled)
    {
        const LocalUserIndex& user = UserManager::s_instance->m_onlineUser;
        if (!user.IsNobody())
        {
            m_user = user;
            UserStorageManager& users = UserStorageManager::Get();
            if (users.IsOpen(m_user))
            {
                UserStorageFile& file = users.GetStorage(m_user).GetFile(kFileIndex);
                if (!file.IsLoading())
                {
                    Read(&file);
                    m_isEnabled = true;
                    UpdateReliability();
                }
            }
        }
    }
    else if (m_isChanged)
    {
        UserStorageManager& users = UserStorageManager::Get();
        if (users.IsOpen(m_user))
            Write(&users.GetStorage(m_user).GetFile(kFileIndex));
        else
            m_isEnabled = false;
    }
}
}
