// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// StatisticsWriter.cpp - sends the score and the team of each player to LIVE at the end of a match; LIVE works out the skill from them.
// Range in the exe: 0x00667d50-0x006687e8.
#include <string.h>
#include "StatisticsWriter.h"
#include "NetListCode.h"
#include "NetListInline.h"
#include "NetLog.h"

namespace Netlib
{
StatisticsWriter StatisticsWriter::s_instance;

// Copies the result of a player that waits to be sent to LIVE.
// FUNCTION: 00667d50 ??0PlayerResult@Netlib@@QAE@ABU01@@Z

// From now on results of this session can be sent.
// FUNCTION: 00667dc0 ?Start@StatisticsWriter@Netlib@@QAEXPAX@Z
void StatisticsWriter::Start(void* session)
{
    m_session = session;
    m_numViews = 0;
    memset(&m_view, 0, sizeof(m_view));
    MemorySet(&m_user, 0, sizeof(m_user));
    m_isActive = true;
}

// Whether nothing waits and no request runs.
// FUNCTION: 00667f10 ?IsIdle@StatisticsWriter@Netlib@@QBE_NXZ
bool StatisticsWriter::IsIdle() const
{
    if (m_results.GetSize() != 0 || m_task.IsActive())
        return false;
    return true;
}

// Builds a message with the peer's user id and four properties (two integers from the caller and the constants 3.0 and 0.025) and adds
// it to the owner's message list.
// FUNCTION: 006680d0 ?AddScore@StatisticsWriter@Netlib@@QAEXABVUserIdentifier@2@II@Z
void StatisticsWriter::AddScore(const UserIdentifier& user, unsigned team, unsigned score)
{
    PlayerResult result;
    result.m_session = m_session;
    result.m_user = user;
    result.m_view.m_table = LiveStatisticsView::kSkill;
    result.m_view.m_numProperties = PlayerResult::kNumProperties;
    result.m_properties[PlayerResult::kScore].m_value.m_type = LiveProperty::kNumber;
    result.m_properties[PlayerResult::kScore].m_id = 0x1000800a;
    result.m_properties[PlayerResult::kScore].m_value.m_number = score;
    result.m_properties[PlayerResult::kTeam].m_id = 0x1000800b;
    result.m_properties[PlayerResult::kTeam].m_value.m_number = team;
    result.m_properties[PlayerResult::kTeam].m_value.m_type = LiveProperty::kNumber;
    result.m_properties[PlayerResult::kUnknown2].m_value.m_type = LiveProperty::kReal;
    result.m_properties[PlayerResult::kUnknown2].m_id = 0x3000800e;
    result.m_properties[PlayerResult::kUnknown2].m_value.m_real = 3.0;
    result.m_properties[PlayerResult::kUnknown3].m_value.m_type = LiveProperty::kReal;
    result.m_properties[PlayerResult::kUnknown3].m_id = 0x3000800f;
    result.m_properties[PlayerResult::kUnknown3].m_value.m_real = 0.025;
    m_results.PushBack(result);
}

// Takes the answer of LIVE for the player before, then sends the result of the next one.
// ORIGINAL BUG: the log lines print the 64 bits of the user with %x, which takes only 32: the numbers after it are wrong.
// FUNCTION: 006681e0 ?Update@StatisticsWriter@Netlib@@QAEXXZ
void StatisticsWriter::Update()
{
    if (!m_isActive)
        return;
    if (m_task.IsActive())
    {
        if (!m_task.IsDone())
            return;
        unsigned result = m_task.GetResult();
        if (result == 0x80159003)
        {
            NETLIB_LOG(3, "StatisticsWriter", (source, "Failed to write statistics for unknown user ID%0x. Probably a JIP.", m_user))
        }
        else if (result == 0)
        {
            NETLIB_LOG(1, "skill", (source, "Skill> Successfully reported result of %d for user ID%0x on team %d", m_properties[PlayerResult::kScore].m_value.m_number,
                m_user, m_properties[PlayerResult::kTeam].m_value.m_number))
        }
        else
        {
            NETLIB_LOG(3, "StatisticsWriter", (source, "Failed to write statistics for user ID%0x with error %u, extended error 0x%0x", m_user, result,
                m_task.GetExtendedError()))
        }
        m_task.Reset();
    }
    else if (m_results.GetSize() > 0)
    {
        List<PlayerResult>::Iterator first = m_results.Begin();
        PlayerResult result = *first;
        m_results.Erase(first);
        m_user = result.m_user.m_value;
        m_numViews = 1;
        m_view = result.m_view;
        m_view.m_properties = m_properties;
        m_properties[0] = result.m_properties[0];
        m_properties[1] = result.m_properties[1];
        m_properties[2] = result.m_properties[2];
        m_properties[3] = result.m_properties[3];
        NETLIB_LOG(1, "skill", (source, "Skill> Submitting result of %d for user ID%0x on team %d to Live", m_properties[PlayerResult::kScore].m_value.m_number,
            m_user, m_properties[PlayerResult::kTeam].m_value.m_number))
        unsigned long error = XSessionWriteStats(m_session, m_user, m_numViews, &m_view, m_task.Begin());
        if (error != LiveRequest::kPending)
        {
            NETLIB_LOG(3, "StatisticsWriter", (source, "Failed to write stats for user with ID:%0x ( Error: %u )", m_user, error))
            m_task.Reset();
        }
    }
}

// Waits for the running request, then forgets all results that are left.
// FUNCTION: 00668740 ?Finish@StatisticsWriter@Netlib@@QAEXXZ
void StatisticsWriter::Finish()
{
    if (m_task.IsActive())
        m_task.Wait();
    m_results.Clear();
    m_isActive = false;
}

// FUNCTION: 00668770 ??0StatisticsWriter@Netlib@@QAE@XZ
StatisticsWriter::StatisticsWriter()
{
    m_isActive = false;
}

// FUNCTION: 00668790 ??1StatisticsWriter@Netlib@@QAE@XZ
StatisticsWriter::~StatisticsWriter()
{
}

// The functions of the list.
// FUNCTION: 00667f30 ??0?$List@UPlayerResult@Netlib@@@Netlib@@QAE@XZ
template List<PlayerResult>::List();
// Adds a copy of a statistics entry to the end of a list.
// FUNCTION: 00667fb0 ?PushBack@?$List@UPlayerResult@Netlib@@@Netlib@@QAEXABUPlayerResult@2@@Z
template void List<PlayerResult>::PushBack(const PlayerResult&);
// Removes one entry from a linked list and returns the next one.
// FUNCTION: 00668020 ?Erase@?$List@UPlayerResult@Netlib@@@Netlib@@QAE?AVIterator@12@V312@@Z
template List<PlayerResult>::Iterator List<PlayerResult>::Erase(Iterator);
// Empties the list of results.
// FUNCTION: 00668070 ?Clear@?$List@UPlayerResult@Netlib@@@Netlib@@QAEXXZ
template void List<PlayerResult>::Clear();
}
