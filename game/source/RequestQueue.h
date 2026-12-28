// The queues with the files that a thread has to load. The name of the class comes from the exe.
#pragma once

#include "WaitingRequests.h"

namespace Generic { class Thread; }

namespace IO
{
class RequestQueue
{
public:
    explicit RequestQueue(Generic::Thread* thread) throw();            // 0x00475a90  also enters it in a list of all queues
    virtual ~RequestQueue() throw();                                   // 0x00475c10
    virtual void Add(FinishedRequest* request);                        // 0x00476100  the type is a guess

    // Handles requests until the time is over or none is left.
    void ProcessFor(float seconds);                                    // 0x00474f90

private:
    int              m_lock[7];                                        // +0x04
    WaitingRequests  m_requests;                                       // +0x20
    Generic::Thread* m_thread;                                         // +0x34
};
}
extern unsigned long g_requestQueueSlot;                               // 0x01268e00  where each thread finds its queue
