// The threads that load files in the background. The names of the classes come from the exe.
#pragma once

#include "RequestQueue.h"
#include "Thread.h"
#include "WorkQueue.h"

namespace IO
{
// Wakes its thread up when there is something to do.
class LoaderRequestQueue : public RequestQueue
{
public:
    explicit LoaderRequestQueue(Generic::Thread* thread);
    virtual ~LoaderRequestQueue();
    virtual void Add(FinishedRequest* request);

    void* GetEvent() const { return m_event; }

private:
    void* m_event;                                                     // +0x38
};

class LoaderThread : public Generic::Thread
{
public:
    LoaderThread(const char* name, int maxJobs);
    virtual ~LoaderThread();
    virtual int Run();

    // For Start.
    static unsigned long __stdcall Main(void* thread);

private:
    WorkQueue m_jobs;                                                  // +0x1c
};
}
