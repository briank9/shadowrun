// The threads of the game and the lock that belongs to them.
#pragma once

#include "GameMemory.h"

extern "C"
{
__declspec(dllimport) void          __stdcall DeleteCriticalSection(void* section);
__declspec(dllimport) void          __stdcall EnterCriticalSection(void* section);
__declspec(dllimport) void          __stdcall InitializeCriticalSection(void* section);
__declspec(dllimport) void          __stdcall LeaveCriticalSection(void* section);

__declspec(dllimport) int           __stdcall CloseHandle(void* handle);
__declspec(dllimport) void*         __stdcall CreateThread(void* security, unsigned stackSize, unsigned long (__stdcall* function)(void*),
                                                           void* argument, unsigned long flags, unsigned long* id);
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
__declspec(dllimport) void*         __stdcall OpenThread(unsigned long access, int isInherited, unsigned long id);
__declspec(dllimport) void          __stdcall RaiseException(unsigned long code, unsigned long flags, unsigned long numArguments,
                                                             const unsigned long* arguments);
__declspec(dllimport) unsigned long __stdcall ResumeThread(void* thread);
__declspec(dllimport) unsigned long __stdcall SetThreadIdealProcessor(void* thread, unsigned long processor);
__declspec(dllimport) int           __stdcall SetThreadPriority(void* thread, int priority);
__declspec(dllimport) int           __stdcall SetThreadPriorityBoost(void* thread, int isDisabled);
__declspec(dllimport) unsigned long __stdcall TlsAlloc();
__declspec(dllimport) int           __stdcall TlsFree(unsigned long slot);
__declspec(dllimport) int           __stdcall TlsSetValue(unsigned long slot, void* value);
__declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* handle, unsigned long time);
}

extern HeapReference g_lockHeapReference;                              // 0x011e86dc  the name says who uses it so far

namespace Generic
{
// The names of these two are ours.
class Lock
{
public:
    Lock() { InitializeCriticalSection(m_section); }
    // INLINE: 0047ac00 ??_GLock@Generic@@QAEPAXI@Z
    ~Lock() { DeleteCriticalSection(m_section); }

    void Enter() { EnterCriticalSection(m_section); }
    void Leave() { LeaveCriticalSection(m_section); }

private:
    int m_section[6];                                                  // +0x00
    int m_unknown18;
};
class LockGuard
{
public:
    LockGuard(Lock* lock)
    {
        lock->Enter();
        m_lock = lock;
    }
    ~LockGuard() { m_lock->Leave(); }

private:
    Lock* m_lock;
};

class Thread
{
public:
    // The thread itself starts with Start.
    explicit Thread(const char* name);
    // For the first thread of the game, which is running already. 0x0047ab40, not in Thread.cpp yet
    Thread(const char* name, unsigned long id);
    // Waits for the end of the thread.
    virtual ~Thread();
    // What the thread does.
    virtual int Run();

    typedef unsigned long (__stdcall* Function)(void* thread);
    // The function has to set up the thread and call Run, as Main does.
    void* Start(unsigned long processor, int priority, int isBoostDisabled, Function function);
    void  WaitForEnd();
    static unsigned long __stdcall Main(void* thread);

protected:
    const char*   m_name;                                              // +0x04
    int           m_unknown08;                                         // +0x08
    void*         m_handle;                                            // +0x0c
    unsigned long m_id;                                                // +0x10
    int           m_mustStop;                                          // +0x14  the loops of the threads end when it is set
    bool          m_unknown18;                                         // +0x18
    bool          m_isInList;                                          // +0x19
};
}

// 0x00404ec0 looks through the list, too.
extern int              g_numThreads;                                  // 0x01268da0
extern Generic::Thread* g_threads[16];                                 // 0x01268da8
extern Generic::Lock*   g_threadLock;                                  // 0x01268de8  for the two above
extern unsigned long    g_threadSlot;                                  // 0x01268dec  where each thread finds its own object
