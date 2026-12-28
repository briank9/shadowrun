// Jobs that several threads work on.
#pragma once

class hkVector4;

class WorkQueue
{
public:
    typedef void (*Function)(void* data);

    WorkQueue(int maxJobs, bool hasSecondEvent);                       // 0x004805d0
    ~WorkQueue();                                                      // 0x004806e0

    void Add(Function function, void* data);                           // 0x004802d0
    // Helps with the jobs and waits until all are done. The last argument is not used; it looks like a color for a display of the times.
    void WaitUntilDone(void* thread, unsigned long milliseconds, const hkVector4& color);   // 0x00480420
    // Does jobs until none is left.
    void RunJobs(int unknown);                                         // 0x00480360

    void* GetEvent() const { return m_event; }

private:
    void* m_event;                                                     // +0x00
    void* m_secondEvent;                                               // +0x04  0 when it was not asked for
    void* m_jobs;                                                      // +0x08
    int   m_maxJobs;                                                   // +0x0c
    int   m_unknown10[4];                                              // +0x10
    int   m_lock[6];                                                   // +0x20
};
