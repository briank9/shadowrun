// A lock that knows its owner and is kept in one global list of all locks.
#pragma once

#include "Havok/hkMonitorStream.h"

extern "C" __declspec(dllimport) int  __stdcall InitializeCriticalSectionAndSpinCount(void* section, unsigned long spinCount);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* section);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* section);

class hkSemaphore
{
public:
    hkSemaphore(int count, int maxCount);                              // 0x00a4a240
    ~hkSemaphore();                                                    // 0x00a4a260
    void Wait();                                                       // 0x00a4a270
    void Release(int count);                                           // 0x00a4a280

private:
    void* m_handle;                                                    // +0x00
};

// The part of a lock that links it into the list.
class hkCriticalSectionListEntry
{
public:
    // INLINE: 006099b0 ??0hkCriticalSectionListEntry@@QAE@H@Z
    hkCriticalSectionListEntry(int spinCount)
    {
        s_listLock.Wait();
        m_spinCount = spinCount;
        m_prev = 0;
        m_next = s_first;
        if (s_first)
            s_first->m_prev = this;
        s_first = this;
        s_listLock.Release(1);
    }
    // INLINE: 00609a00 ??1hkCriticalSectionListEntry@@QAE@XZ
    ~hkCriticalSectionListEntry()
    {
        s_listLock.Wait();
        if (m_prev)
            m_prev->m_next = m_next;
        else
            s_first = m_next;
        if (m_next)
            m_next->m_prev = m_prev;
        s_listLock.Release(1);
    }

private:
    int                         m_spinCount;                           // +0x00
    hkCriticalSectionListEntry* m_prev;                                // +0x04
    hkCriticalSectionListEntry* m_next;                                // +0x08

    static hkCriticalSectionListEntry* s_first;                        // 0x0195b8e8
    static hkSemaphore                 s_listLock;                     // 0x0195b8f0
};

class hkCriticalSection : public hkCriticalSectionListEntry
{
public:
    // INLINE: 00609a40 ??0hkCriticalSection@@QAE@H@Z
    hkCriticalSection(int spinCount)
        : hkCriticalSectionListEntry(spinCount)
    {
        InitializeCriticalSectionAndSpinCount(m_section, spinCount);
        m_owner = kNoOwner;
    }
    // INLINE: 00609aa0 ??1hkCriticalSection@@QAE@XZ
    ~hkCriticalSection() { DeleteCriticalSection(m_section); }

    void Enter();                                                      // 0x0060a190  measures the time of waiting with hkMonitorStream
    // INLINE: 00609d40 ?Leave@hkCriticalSection@@QAEXXZ
    void Leave()
    {
        m_owner = kNoOwner;
        LeaveCriticalSection(m_section);
    }

private:
    static const unsigned __int64 kNoOwner = (unsigned __int64)-1;

    char             m_section[0x18];                                  // +0x0c  CRITICAL_SECTION
    unsigned __int64 m_owner;                                          // +0x28  id of the thread that holds the lock
};

// Holds a lock as long as it exists.
class hkCriticalSectionLock
{
public:
    // INLINE: 0060a250 ??0hkCriticalSectionLock@@QAE@PAVhkCriticalSection@@@Z
    hkCriticalSectionLock(hkCriticalSection* section) { m_section = section; section->Enter(); }
    // INLINE: 00609d60 ??1hkCriticalSectionLock@@QAE@XZ
    ~hkCriticalSectionLock() { m_section->Leave(); }

private:
    hkCriticalSection* m_section;
};
