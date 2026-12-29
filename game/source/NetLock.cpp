// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// NetLock.cpp - the lock of the network library, which knows for how long it has been held.
// Range in the exe: 0x006586d0-0x0065877d. The names are ours.
#include "NetLock.h"

struct _RTL_CRITICAL_SECTION;
extern "C"
{
__declspec(dllimport) void __stdcall InitializeCriticalSection(_RTL_CRITICAL_SECTION* section);
__declspec(dllimport) void __stdcall DeleteCriticalSection(_RTL_CRITICAL_SECTION* section);
__declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION* section);
__declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION* section);
}

namespace Netlib
{
// Deletes the critical section at the start of the object.
// FUNCTION: 006586d0 ??1TimedLock@Netlib@@QAE@XZ
TimedLock::~TimedLock()
{
    DeleteCriticalSection((_RTL_CRITICAL_SECTION*)m_section);
}

// Leaves the lock once. It is free when that has happened as often as Enter.
// FUNCTION: 006586e0 ?Leave@TimedLock@Netlib@@QAEXXZ
void TimedLock::Leave()
{
    m_depth--;
    LeaveCriticalSection((_RTL_CRITICAL_SECTION*)m_section);
}

// Creates the lock and the empty fields of a list that several threads use.
// FUNCTION: 006586f0 ??0TimedLock@Netlib@@QAE@XZ
TimedLock::TimedLock()
{
    InitializeCriticalSection((_RTL_CRITICAL_SECTION*)m_section);
    m_depth = 0;
}

// Enters the global network lock and notes the time, to find out later how long it was held.
// FUNCTION: 00658720 ?Enter@TimedLock@Netlib@@QAEXXZ
void TimedLock::Enter()
{
    EnterCriticalSection((_RTL_CRITICAL_SECTION*)m_section);
    m_depth = m_depth + 1;
    if (m_depth == 1)
        m_enterTime = GetNow();
}

// FUNCTION: 00658760 ?GetTimeHeld@TimedLock@Netlib@@QBEKXZ
unsigned long TimedLock::GetTimeHeld() const
{
    return GetNow().GetMilliseconds() - m_enterTime.GetMilliseconds();
}
}
