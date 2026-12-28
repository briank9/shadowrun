// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// LoaderThread.cpp - the name comes from the class name IO::LoaderThread.
// The threads that load files in the background.
#include "LoaderThread.h"
#include "DynamicStream.h"

#include <float.h>

extern "C"
{
__declspec(dllimport) int           __stdcall CloseHandle(void* handle);
__declspec(dllimport) void*         __stdcall CreateEventA(void* security, int manualReset, int isSet, const char* name);
__declspec(dllimport) int           __stdcall SetEvent(void* event);
__declspec(dllimport) void*         __stdcall TlsGetValue(unsigned long slot);
__declspec(dllimport) unsigned long __stdcall WaitForMultipleObjects(unsigned long count, void* const* handles, int all, unsigned long time);
}

namespace IO
{

// Creates the thread that loads resources, with its work queue.
// FUNCTION: 0047bff0 ??0LoaderThread@IO@@QAE@PBDH@Z
LoaderThread::LoaderThread(const char* name, int maxJobs) : Generic::Thread(name), m_jobs(maxJobs, false) {}

// Destroys the thread that loads resources, with its work queue.
// FUNCTION: 0047c060 ??1LoaderThread@IO@@UAE@XZ
LoaderThread::~LoaderThread() {}

// Work of the loader thread: handles file requests until it is told to end.
// FUNCTION: 0047c0c0 ?Run@LoaderThread@IO@@UAEHXZ
int LoaderThread::Run()
{
    LoaderRequestQueue* requests = (LoaderRequestQueue*)TlsGetValue(g_requestQueueSlot);
    void* events[2] = { m_jobs.GetEvent(), requests->GetEvent() };
    while (!m_mustStop)
    {
        unsigned long result = WaitForMultipleObjects(2, events, 0, 30);
        if (m_mustStop)
            break;
        if (result == 0)
            m_jobs.RunJobs(0);
        requests->ProcessFor(FLT_MAX);
    }
    return 0;
}

// Creates the file request queue for loading with its event.
// FUNCTION: 0047c150 ??0LoaderRequestQueue@IO@@QAE@PAVThread@Generic@@@Z
LoaderRequestQueue::LoaderRequestQueue(Generic::Thread* thread) : RequestQueue(thread) { m_event = CreateEventA(0, 0, 0, 0); }

// Destroys the file request queue for loading and closes its event.
// FUNCTION: 0047c180 ??1LoaderRequestQueue@IO@@UAE@XZ
LoaderRequestQueue::~LoaderRequestQueue() { CloseHandle(m_event); }

// Adds a request to the queue for loading and wakes up the thread that works on it.
// FUNCTION: 0047c1a0 ?Add@LoaderRequestQueue@IO@@UAEXPAUFinishedRequest@2@@Z
void LoaderRequestQueue::Add(FinishedRequest* request)
{
    RequestQueue::Add(request);
    SetEvent(m_event);
}

// INLINE: 0047c1c0 ??_GLoaderThread@IO@@UAEPAXI@Z

// Creates the loader thread for this thread context and runs it.
// FUNCTION: 0047c1f0 ?Main@LoaderThread@IO@@SGKPAX@Z
unsigned long __stdcall LoaderThread::Main(void* thread)
{
    LoaderRequestQueue* requests = new (g_ioHeapReference) LoaderRequestQueue((Generic::Thread*)thread);
    TlsSetValue(g_requestQueueSlot, requests);
    unsigned long result = Generic::Thread::Main(thread);
    TlsSetValue(g_requestQueueSlot, 0);
    delete requests;
    return result;
}

// INLINE: 0047c290 ??_GLoaderRequestQueue@IO@@UAEPAXI@Z

}
