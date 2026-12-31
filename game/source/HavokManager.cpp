// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HavokManager.cpp - the name comes from the name of the class.
// The thread that tests rays for the AI and the players. The functions are at 0x00584d00-0x005858bc in the exe.
#include "HavokManager.h"
#include "Havok.h"

namespace gaia
{
HavokManager* g_havokManager;                                          // 0x01279c1c

// Asks for a test with up to five rays from one point and returns its number; the thread works on it later.
// FUNCTION: 00584d00 ?QueueRays@HavokManager@gaia@@QAEHGGABUVec3@@PBU3@HG@Z
int HavokManager::QueueRays(unsigned short layer, unsigned short group, const Vec3& from, const Vec3* to, int numRays, unsigned short targetId)
{
    if (m_isCanceled)
        return -1;
    EnterCriticalSection(m_section);
    int number = m_next;
    Advance(m_next);
    if (m_next == m_oldest)
        Advance(m_oldest);
    RayTest* test = &m_tests[GetTestPlace(number)];
    test->m_unknown70 = false;
    if (numRays >= kMaxRays)
        numRays = kMaxRays;
    test->m_numRays = numRays;
    test->m_layer = layer;
    test->m_number = number;
    test->m_group = group;
    Convert(test->m_from, from);
    for (int i = 0; i < test->m_numRays; i++)
        Convert(test->m_to[i], to[i]);
    test->m_targetId = targetId;
    m_numNewTests++;
    LeaveCriticalSection(m_section);
    return number;
}

// Forgets a test and its result.
// FUNCTION: 00584e10 ?CancelRay@HavokManager@gaia@@QAEXH@Z
void HavokManager::CancelRay(int number)
{
    EnterCriticalSection(m_section);
    ForgetTest(number);
    ForgetResult(number);
    LeaveCriticalSection(m_section);
}

// Drops all tests and results; new ones are not taken before Resume.
// FUNCTION: 00584e70 ?CancelAll@HavokManager@gaia@@QAEXXZ
void HavokManager::CancelAll()
{
    m_isCanceled = true;
    EnterCriticalSection(m_section);
    for (int i = 0; i < kMaxTests; ++i)
        m_tests[i].m_number = -1;
    m_next = 0;
    m_oldest = 0;
    for (int i = 0; i < kMaxResults; ++i)
        m_results[i].m_number = -1;
    LeaveCriticalSection(m_section);
}

// Waits for the end of the thread.
// FUNCTION: 00584f10 ??1HavokManager@gaia@@UAE@XZ
// FUNCTION: 00585210 ??_GHavokManager@gaia@@UAEPAXI@Z
HavokManager::~HavokManager()
{
    SetEvent(m_event);
    m_mustStop = 1;
    SetEvent(m_event);
    if (m_handle)
        WaitForEnd();
    DeleteCriticalSection(m_section);
    g_havokManager = 0;
}

// Asks for a test with one ray between two points and returns its number; the thread works on it later.
// FUNCTION: 00585030 ?QueueRay@HavokManager@gaia@@QAEHGGABVhkVector4@@0G@Z
int HavokManager::QueueRay(unsigned short layer, unsigned short group, const hkVector4& from, const hkVector4& to, unsigned short targetId)
{
    if (m_isCanceled)
        return -1;
    EnterCriticalSection(m_section);
    int number = m_next;
    Advance(m_next);
    if (m_next == m_oldest)
        Advance(m_oldest);
    RayTest* test = &m_tests[GetTestPlace(number)];
    test->m_layer = layer;
    test->m_group = group;
    test->m_unknown70 = false;
    test->m_numRays = 1;
    test->m_number = number;
    test->m_from = from;
    test->m_to[0] = to;
    test->m_targetId = targetId;
    m_numNewTests++;
    LeaveCriticalSection(m_section);
    return number;
}

// Left out: TakeResult (0x00585340) - the number of hits is loaded once instead of twice and the registers differ; the matched text needs filler

// FUNCTION: 005853f0 ??0HavokManager@gaia@@QAE@XZ
HavokManager::HavokManager() : Generic::TriggeredThread("Havok Manager")
{
    m_next = 0;
    m_oldest = 0;
    g_havokManager = this;
    m_isCanceled = false;
    InitializeCriticalSection(m_section);
    for (int i = 0; i < kMaxTests; i++)
        m_tests[i].m_number = -1;
    for (int i = 0; i < kMaxResults; i++)
        m_results[i].m_number = -1;
    m_numNewTests = 0;
}

// Left out: Run (0x005854a0) - 98.6 %: only the store of the number of hits comes three instructions too late; the matched text casts to volatile
}
// The empty constructor of RayResult; the array of the results needs it.
// INLINE: 00585240 ??0RayResult@HavokManager@gaia@@QAE@XZ
