// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// LocalUser.cpp - a player on this machine: what LIVE is told about him, and his skill, which LIVE knows.
// The class name is that of the exe, the name of the file is ours.
// The functions are at 0x0063b1d0-0x0063c233 in the exe.
#include "LocalUser.h"
#include "LiveConnection.h"
#include "NetLog.h"
#include "NetMemory.h"

// The game says what its properties and contexts are called at LIVE and with which value they start.
int GetPropertyStartValue(int property);                               // 0x0077b6e0
int GetPropertyId(int property);                                       // 0x0077b7d0
int GetContextStartValue(int context);                                 // 0x0077b9f0
int GetContextId(int context);                                         // 0x0077ba00

namespace Netlib
{

// FUNCTION: 0063b2b0 ?SetProperty@LocalUser@Netlib@@QAEXHK@Z
void LocalUser::SetProperty(int property, unsigned long value)
{
    m_properties[property].SetValue(value);
    m_hasNewProperties = true;
}

// FUNCTION: 0063b2d0 ?SetContext@LocalUser@Netlib@@QAEXHK@Z
void LocalUser::SetContext(int context, unsigned long value)
{
    m_contexts[context].SetValue(value);
    m_hasNewContexts = true;
}

// Runs when the results of a match are at LIVE: the skill has to be asked for again.
// FUNCTION: 0063b2f0 ?OnScoresWritten@LocalUser@Netlib@@QAEXXZ
void LocalUser::OnScoresWritten()
{
    m_isSkillOld = true;
}

// Creates the object for a user who plays on this machine, with his properties for LIVE.
// FUNCTION: 0063b320 ??0LocalUser@Netlib@@QAE@ABULocalUserIndex@1@ABVUserIdentifier@1@ABUUserName@1@K@Z
LocalUser::LocalUser(const LocalUserIndex& index, const UserIdentifier& user, const UserName& name, unsigned long skillTable)
    : m_user(user), m_name(name), m_index(index), m_skillTable(skillTable)
{
    s_users[index.GetValue()] = this;
    NETLIB_LOG(1, "local-user", (source, "created %s %s %S", m_index.GetText(), m_user.GetText(), name.m_text))
    for (int i = 0; i < kNumProperties; ++i)
        m_properties[i].Set(i, GetPropertyId(i), GetPropertyStartValue(i));
    m_hasNewProperties = true;
    for (int i = 0; i < kNumContexts; ++i)
        m_contexts[i].Set(i, GetContextId(i), GetContextStartValue(i));
    m_hasNewContexts = true;
    m_isSkillOld = true;
}

// Destroys the object for a user who plays on this machine.
// FUNCTION: 0063b560 ??1LocalUser@Netlib@@UAE@XZ
// FUNCTION: 0063ba40 ??_GLocalUser@Netlib@@UAEPAXI@Z
LocalUser::~LocalUser()
{
    s_users[m_index.GetValue()] = 0;
    if (m_skillTask.IsActive())
        m_skillTask.Cancel();
    NETLIB_LOG(1, "local-user", (source, "deleted %s", m_index.GetText()))
}

// Sends a changed property of a user to LIVE and checks the answer.
// FUNCTION: 0063b6a0 ?Send@LocalUserProperty@Netlib@@QAEXABULocalUserIndex@2@@Z
void LocalUserProperty::Send(const LocalUserIndex& user)
{
    if (!m_task.IsActive())
    {
        XUserSetPropertyEx(user.GetValue(), m_id, sizeof(m_value), &m_value, m_task.Begin());
        return;
    }
    if (!m_task.IsDone())
        return;
    int result = m_task.GetResult();
    m_task.Reset();
    if (result)
        NETLIB_LOG(2, "local-user", (source, "error setting user property %d, error %d", m_index, result))
    else
        NETLIB_LOG(1, "local-user", (source, "user %d live property %d set to %u", user.GetValue(), m_index, m_value))
    m_sentValue = m_value;
    m_isSent = true;
}

// Sends a changed context of a user, such as what he is doing, to LIVE and checks the answer.
// FUNCTION: 0063b870 ?Send@LocalUserContext@Netlib@@QAEXABULocalUserIndex@2@@Z
void LocalUserContext::Send(const LocalUserIndex& user)
{
    if (!m_task.IsActive())
    {
        XUserSetContextEx(user.GetValue(), m_id, m_value, m_task.Begin());
        return;
    }
    if (!m_task.IsDone())
        return;
    int result = m_task.GetResult();
    m_task.Reset();
    if (result)
        NETLIB_LOG(2, "local-user", (source, "error setting user context %d, error %d", m_index, result))
    else
        NETLIB_LOG(1, "local-user", (source, "user %d live context %d set to %u", user.GetValue(), m_index, m_value))
    m_sentValue = m_value;
    m_isSent = true;
}

// Syncs the local user's changed properties and contexts to Live and refreshes the user's skill rating.
// FUNCTION: 0063ba60 ?Update@LocalUser@Netlib@@QAEXXZ
void LocalUser::Update()
{
    if (m_hasNewProperties)
    {
        m_hasNewProperties = false;
        for (int i = 0; i < kNumProperties; ++i)
        {
            if (m_properties[i].IsNew())
                m_properties[i].Send(m_index);
            if (m_properties[i].IsNew())
                m_hasNewProperties = true;
        }
    }
    if (m_hasNewContexts)
    {
        m_hasNewContexts = false;
        for (int i = 0; i < kNumContexts; ++i)
        {
            if (m_contexts[i].IsNew())
                m_contexts[i].Send(m_index);
            if (m_contexts[i].IsNew())
                m_hasNewContexts = true;
        }
    }

    if ((m_skill.IsUnset() || m_isSkillOld) && m_skillTable && LiveConnection::Get()->IsConnected() && !m_skillTask.IsActive())
    {
        enum { kTimeBetweenReadings = 300000 };
        NetTime now = GetNow();
        if (m_skillTime.IsUnset() || (now - m_skillTime).GetMilliseconds() >= kTimeBetweenReadings)
        {
            if (m_skillTime.IsUnset())
                NETLIB_LOG(1, "local-user", (source, "Reading user #%u's skill for the first time at %u", m_index.m_value, now.GetMilliseconds()))
            else
                NETLIB_LOG(1, "local-user", (source, "Refreshing user #%u's skill at %u, last read at %u", m_index.m_value, now.GetMilliseconds(), m_skillTime.GetMilliseconds()))
            m_skillTime = now;

            enum { kColumnTrueSkill = 61, kColumnMu = 63, kColumnSigma = 64 };
            m_request.m_table = m_skillTable;
            m_request.m_numColumns = 3;
            m_request.m_columns[0] = kColumnMu;
            m_request.m_columns[1] = kColumnSigma;
            m_request.m_columns[2] = kColumnTrueSkill;
            m_userToRead = m_user.GetNumber();
            // The first call only finds out how much memory the answer needs.
            m_statisticsSize = 0;
            XUserReadStats(0, 1, &m_userToRead, 1, &m_request, &m_statisticsSize, 0, 0);
            m_statistics = (LiveStatistics*)Memory::Get()->Allocate(m_statisticsSize, kMemoryUserStatistics);
            unsigned long result = XUserReadStats(0, 1, &m_userToRead, 1, &m_request, &m_statisticsSize, m_statistics, m_skillTask.Begin());
            if (result != LiveRequest::kPending)
            {
                m_skillTask.Reset();
                Memory::Get()->Free(m_statistics, kMemoryUserStatistics);
                NETLIB_LOG(1, "local-user", (source, "unable to read local user skill, XUserReadStats returned 0x%x", result))
            }
        }
    }

    LiveTask& task = m_skillTask;
    if (task.IsActive() && task.IsDone())
    {
        int result = task.GetResult();
        if (result)
            NETLIB_LOG(2, "local-user", (source, "unable to read local user skill, XUserReadStats returned 0x%x", result))
        else if (m_statistics->m_tables && m_statistics->m_numTables > 0)
        {
            if (m_statistics->m_tables->m_rows->m_columns[0].m_value.m_type == LiveValue::kDouble)
                m_mu = m_statistics->m_tables->m_rows->m_columns[0].m_value.m_double;
            else
                m_mu = 0.0;
            if (m_statistics->m_tables->m_rows->m_columns[1].m_value.m_type == LiveValue::kDouble)
                m_sigma = m_statistics->m_tables->m_rows->m_columns[1].m_value.m_double;
            else
                m_sigma = 0.0;
            if (m_statistics->m_tables->m_rows->m_columns[2].m_value.m_type == LiveValue::kInt64)
                m_trueSkill = m_statistics->m_tables->m_rows->m_columns[2].m_value.m_int64;
            else
                m_trueSkill = 8;
            NETLIB_LOG(1, "skill", (source, "Skill> Read user skill: Sigma=%f, Mu=%f, TrueSkill=%ld", m_sigma, m_mu, m_trueSkill))
            NETLIB_LOG(1, "srm:trueskill", (source, "%S,%f,%f,%d", m_name.m_text, (float)m_sigma, (float)m_mu, (int)m_trueSkill))
            m_skill = (unsigned long)m_trueSkill;
            m_isSkillOld = false;
        }
        else
            NETLIB_LOG(3, "local-user", (source, "unexpected empty stats results when reading local player skill"))
        Memory::Get()->Free(m_statistics, kMemoryUserStatistics);
        m_statistics = 0;
        task.Reset();
    }
}
}
