// A thread that waits for an event. The name of the class comes from the exe; its own functions are at 0x00490900-0x00490970.
#pragma once

#include "Thread.h"

extern "C"
{
__declspec(dllimport) void* __stdcall CreateEventA(void* security, int manualReset, int isSet, const char* name);
__declspec(dllimport) int   __stdcall SetEvent(void* event);
}

namespace Generic
{
class TriggeredThread : public Thread
{
public:
    explicit TriggeredThread(const char* name) : Thread(name) { m_event = CreateEventA(0, 0, 0, 0); }
    virtual ~TriggeredThread() { CloseHandle(m_event); }

protected:
    void* m_event;                                                     // +0x1c
};
}
