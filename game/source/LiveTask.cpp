// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// LiveTask.cpp - a request to LIVE that runs in the background. All names are guesses.
// Range in the exe: 0x00668ec0-0x006690b7.
#include "LiveTask.h"
#include "NetLog.h"
#include "NetTime.h"

extern "C"
{
__declspec(dllimport) void* __stdcall CreateEventA(void* security, int isManual, int isSet, const char* name);
__declspec(dllimport) int __stdcall ResetEvent(void* event);
__declspec(dllimport) int __stdcall CloseHandle(void* handle);

unsigned long __stdcall XGetOverlappedExtendedError(LiveRequest* request);                            // 1082
unsigned long __stdcall XGetOverlappedResult(LiveRequest* request, unsigned long* result, int waits); // 1083
unsigned long __stdcall XCancelOverlapped(LiveRequest* request);                                      // 5254
}

namespace Netlib
{
// The caller hands the request to a function of LIVE. The task is active until Reset.
// FUNCTION: 00668ec0 ?Begin@LiveTask@Netlib@@QAEPAULiveRequest@@XZ
LiveRequest* LiveTask::Begin()
{
    memset(&m_request, 0, sizeof(m_request));
    m_isActive = true;
    return &m_request;
}

// Marks the task as free. Does not cancel anything.
// FUNCTION: 00668ee0 ?Reset@LiveTask@Netlib@@QAEXXZ
void LiveTask::Reset() { m_isActive = false; }

// Prepares the record of a Windows request for a new use and returns its OVERLAPPED part: clears it and resets its event.
// FUNCTION: 00668ef0 ?Begin@LiveTaskWithEvent@Netlib@@QAEPAULiveRequest@@XZ
LiveRequest* LiveTaskWithEvent::Begin()
{
    LiveRequest* request = LiveTask::Begin();
    ResetEvent(m_event);
    m_request.m_event = m_event;
    return request;
}

// FUNCTION: 00668f30 ??0LiveTask@Netlib@@QAE@XZ
LiveTask::LiveTask() : m_isActive(false) {}

// FUNCTION: 00668f40 ??1LiveTask@Netlib@@QAE@XZ
LiveTask::~LiveTask() {}

// Cancels a request to the LIVE library when it is still running (state 0x3e5), and clears its mark.
// FUNCTION: 00668f50 ?Cancel@LiveTask@Netlib@@QAEXXZ
void LiveTask::Cancel()
{
    if (m_request.m_result == LiveRequest::kPending)
        XCancelOverlapped(&m_request);
    m_isActive = false;
}

// FUNCTION: 00668f70 ?IsDone@LiveTask@Netlib@@QBE_NXZ
bool LiveTask::IsDone() const { return m_request.m_result != LiveRequest::kPending; }

// Returns the result of a request to the LIVE library (XGetOverlappedResult) without waiting.
// FUNCTION: 00668f80 ?GetResult@LiveTask@Netlib@@QAEHXZ
int LiveTask::GetResult() { return XGetOverlappedResult(&m_request, 0, 0); }

// Returns the detailed error of a request to the LIVE library (XGetOverlappedExtendedError).
// FUNCTION: 00668f90 ?GetExtendedError@LiveTask@Netlib@@QAEHXZ
int LiveTask::GetExtendedError() { return XGetOverlappedExtendedError(&m_request); }

// Creates the record of a Windows request with its own event.
// FUNCTION: 00668fa0 ??0LiveTaskWithEvent@Netlib@@QAE@XZ
LiveTaskWithEvent::LiveTaskWithEvent() { m_event = CreateEventA(0, 1, 0, 0); }

// Closes the event of the record of a Windows request.
// FUNCTION: 00668fc0 ??1LiveTaskWithEvent@Netlib@@QAE@XZ
LiveTaskWithEvent::~LiveTaskWithEvent() { CloseHandle(m_event); }

// Stops this thread until the request is done.
// FUNCTION: 00668fd0 ?Wait@LiveTaskWithEvent@Netlib@@QAEXXZ
void LiveTaskWithEvent::Wait()
{
    NetTime start = GetNow();
    XGetOverlappedResult(&m_request, 0, 1);
    NetTime end = GetNow();
    NETLIB_LOG(1, "network:status", (source, "waited %d milliseconds for overlapped completion", end.GetMilliseconds() - start.GetMilliseconds()))
}
}
