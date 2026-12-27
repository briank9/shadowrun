// A lock that knows its owner and is kept in one global list of all locks.
#pragma once

extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* section);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* section);

class hkSemaphore
{
public:
    void Wait();                                                       // 0x00a4a270
    void Release(int count);                                           // 0x00a4a280
};

class hkCriticalSection
{
public:
    hkCriticalSection(int spinCount);                                  // 0x00609a40
    __forceinline ~hkCriticalSection()
    {
        DeleteCriticalSection(m_section);
        s_listLock.Wait();
        if (m_prev) m_prev->m_next = m_next; else s_first = m_next;
        if (m_next) m_next->m_prev = m_prev;
        s_listLock.Release(1);
    }

    void Enter();                                                      // 0x0060a190
    __forceinline void Leave()
    {
        m_owner = (unsigned __int64)-1;
        LeaveCriticalSection(m_section);
    }

private:
    int                m_unknown00;                                    // +0x00
    hkCriticalSection* m_prev;                                         // +0x04
    hkCriticalSection* m_next;                                         // +0x08
    char               m_section[0x18];                                // +0x0c  CRITICAL_SECTION
    int                m_unknown24;                                    // +0x24
    unsigned __int64   m_owner;                                        // +0x28

    static hkCriticalSection* s_first;                                 // 0x0195b8e8
    static hkSemaphore        s_listLock;                              // 0x0195b8f0
};

class hkCriticalSectionLock
{
public:
    hkCriticalSectionLock(hkCriticalSection* section) { m_section = section; section->Enter(); }
    ~hkCriticalSectionLock() { m_section->Leave(); }

private:
    hkCriticalSection* m_section;
};
