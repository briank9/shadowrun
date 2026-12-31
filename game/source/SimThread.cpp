// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// The thread that runs the game world.
#include "SimThread.h"
#include "Application.h"
#include "DecalQueue.h"
#include "RequestQueue.h"
#include "WorkQueue.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long slot);

// Job for the threads that help: lets the queue of this thread for file requests work for a moment.
// FUNCTION: 004d96f0 ?ProcessRequestsJob@@YAXPAX@Z
void ProcessRequestsJob(void* unused)
{
    IO::RequestQueue* queue = (IO::RequestQueue*)TlsGetValue(g_requestQueueSlot);
    if (queue)
        queue->ProcessFor(0.01f);
}

namespace Adept
{
SimThread* g_simThread;

// FUNCTION: 004d9740 ??0SimThread@Adept@@QAE@PAVApplication@1@@Z
SimThread::SimThread(Application* application) : Generic::TriggeredThread("Simulation")
{
    g_simThread = this;
    m_application = application;
    m_doneEvent = CreateEventA(0, 0, 0, 0);
}

// FUNCTION: 004d9790 ??1SimThread@Adept@@UAE@XZ
SimThread::~SimThread()
{
    if (m_handle)
        WaitForEnd();
    CloseHandle(m_doneEvent);
    g_simThread = 0;
}

// Waits for the start signal, runs one step, gives the other threads and itself time for file requests and reports the end.
// FUNCTION: 004d9820 ?Run@SimThread@Adept@@UAEHXZ
int SimThread::Run()
{
    Adept::MainThread* frame = g_mainThread;
    WorkQueue* queue = frame->m_workQueue;
    int numThreads = frame->m_helpers.GetSize();
    Application* application = m_application;
    while (!m_mustStop)
    {
        void* event = m_event;
        if (WaitForSingleObject(event, 30) == 0x102)
            continue;
        if (m_mustStop)
            break;
        application->RunState();
        for (int i = 0; i < numThreads; i++)
            frame->AddJob(ProcessRequestsJob, 0);
        IO::RequestQueue* requests = (IO::RequestQueue*)TlsGetValue(g_requestQueueSlot);
        if (requests)
            requests->ProcessFor(0.01f);
        if (numThreads > 0)
            queue->Wait();
        ReportDone();
    }
    while (!m_mustStop)
    {
    }
    return 0;
}
}
