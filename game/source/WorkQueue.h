// Jobs that several threads work on.
#pragma once

class hkVector4;

class WorkQueue
{
public:
    typedef void (*Function)(void* data);

    void Add(Function function, void* data);                           // 0x004802d0
    // Helps with the jobs and waits until all are done. The last argument is not used; it looks like a color for a display of the times.
    void WaitUntilDone(void* thread, unsigned long milliseconds, const hkVector4& color);   // 0x00480420
};
