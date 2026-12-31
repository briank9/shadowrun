// A lock that knows how many threads use it.
#pragma once

#include "Thread.h"

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* value);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* value);

namespace Adept
{
// A lock that counts the threads inside and those that wait. The name is ours.
class CountedLock
{
public:
    CountedLock()
    {
        InitializeCriticalSection(m_section);
        m_count = 0;
    }
    ~CountedLock() { DeleteCriticalSection(m_section); }

    void Enter()
    {
        EnterCriticalSection(m_section);
        InterlockedIncrement(&m_count);
    }
    void Leave()
    {
        InterlockedDecrement(&m_count);
        LeaveCriticalSection(m_section);
    }

private:
    int  m_section[6];                                                 // +0x00
    long m_count;                                                      // +0x18
};
class CountedLockGuard
{
public:
    // INLINE: 004eac20 ??0CountedLockGuard@Adept@@QAE@PAVCountedLock@1@@Z
    CountedLockGuard(CountedLock* lock) : m_lock(lock) { lock->Enter(); }
    // INLINE: 004eac50 ??1CountedLockGuard@Adept@@QAE@XZ
    ~CountedLockGuard() { m_lock->Leave(); }

private:
    CountedLock* m_lock;                                               // +0x00
};
}
