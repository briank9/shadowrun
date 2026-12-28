// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// The threads of the game (class Generic::Thread). The name of the file is ours.
#include "Thread.h"

int              g_numThreads;                                         // 0x01268da0
Generic::Thread* g_threads[16];                                        // 0x01268da8
Generic::Lock*   g_threadLock;                                         // 0x01268de8
unsigned long    g_threadSlot;                                         // 0x01268dec

// Gives a thread a name that a debugger can show.
// FUNCTION: 0047aa00 ?SetThreadName@@YAXKPBD@Z
static void SetThreadName(unsigned long id, const char* name)
{
    struct
    {
        unsigned long m_type;
        const char*   m_name;
        unsigned long m_id;
        unsigned long m_flags;
    } info;
    info.m_type = 0x1000;
    info.m_name = name;
    info.m_id = id;
    info.m_flags = 0;
    __try
    {
        RaiseException(0x406d1388, 0, sizeof(info) / sizeof(unsigned long), (unsigned long*)&info);
    }
    __except (-1)
    {
    }
}

namespace Generic
{
// Creates a thread object with its name; the thread itself is not started yet.
// FUNCTION: 0047aa80 ??0Thread@Generic@@QAE@PBD@Z
Thread::Thread(const char* name)
{
    m_handle = 0;
    // The thread that creates the object; Start puts the right number here.
    m_id = GetCurrentThreadId();
    m_name = name;
    m_mustStop = 0;
    m_unknown08 = 0;
    m_isInList = false;
}

// Waits for the end of a thread and closes its handle.
// FUNCTION: 0047aab0 ?WaitForEnd@Thread@Generic@@QAEXXZ
void Thread::WaitForEnd()
{
    WaitForSingleObject(m_handle, 0xffffffff);
    CloseHandle(m_handle);
    m_handle = 0;
}

// Entry of every thread: sets up its own data and then does its work.
// FUNCTION: 0047aae0 ?Main@Thread@Generic@@SGKPAX@Z
unsigned long __stdcall Thread::Main(void* argument)
{
    Thread* thread = (Thread*)argument;
    TlsSetValue(g_threadSlot, thread);
    SetThreadName(thread->m_id, thread->m_name);
    int result = thread->Run();
    TlsSetValue(g_threadSlot, 0);
    return result;
}

// FUNCTION: 0047ab30 ?Run@Thread@Generic@@UAEHXZ
int Thread::Run() { return 0; }

// For the first thread, which runs already: it also makes the list of the threads.
// FUNCTION: 0047ab40 ??0Thread@Generic@@QAE@PBDK@Z
Thread::Thread(const char* name, unsigned long id)
{
    m_handle = 0;
    m_id = id;
    m_mustStop = 0;
    m_unknown08 = 0;
    m_name = name;
    m_isInList = true;
    g_threadLock = new (g_lockHeapReference) Lock;
    g_numThreads = 1;
    g_threadSlot = TlsAlloc();
    TlsSetValue(g_threadSlot, this);
    g_threads[0] = this;
    m_handle = OpenThread(2, 0, id);
    SetThreadName(id, name);
}

// Starts a thread and sets its priority and processor.
// FUNCTION: 0047ac30 ?Start@Thread@Generic@@QAEPAXKHHP6GKPAX@Z@Z
void* Thread::Start(unsigned long processor, int priority, int isBoostDisabled, Function function)
{
    m_handle = CreateThread(0, 0, function, this, 4, &m_id);
    SetThreadIdealProcessor(m_handle, processor);
    m_isInList = true;
    {
        LockGuard guard(g_threadLock);
        g_threads[g_numThreads++] = this;
    }
    SetThreadPriority(m_handle, priority);
    SetThreadPriorityBoost(m_handle, isBoostDisabled);
    ResumeThread(m_handle);
    return m_handle;
}

// Waits until a thread has ended and removes it.
// FUNCTION: 0047acc0 ??1Thread@Generic@@UAE@XZ
// FUNCTION: 0047ad90 ??_GThread@Generic@@UAEPAXI@Z
Thread::~Thread()
{
    if (m_handle)
        WaitForEnd();
    if (m_isInList)
    {
        {
            LockGuard guard(g_threadLock);
            int numThreads = g_numThreads;
            for (int i = 0; i < numThreads; i++)
            {
                if (g_threads[i] == this)
                {
                    int last = numThreads - 1;
                    for (int j = i; j < last; j++)
                        g_threads[j] = g_threads[j + 1];
                    g_numThreads = last;
                    break;
                }
            }
        }
        if (g_numThreads == 0)
        {
            TlsFree(g_threadSlot);
            delete g_threadLock;
        }
    }
}
}

// INLINE: 0047ac00 ??_GLock@Generic@@QAEPAXI@Z
