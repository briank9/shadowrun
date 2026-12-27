// A request to LIVE that runs in the background, together with the mark that it is still wanted. The name is a guess.
#pragma once

#include "LiveApi.h"

namespace Netlib
{
class LiveTask
{
public:
    LiveTask();                                                        // 0x00668f30
    ~LiveTask();                                                       // 0x00668f40  empty

    // INLINE: 00633a40 ?IsActive@LiveTask@Netlib@@QBE_NXZ
    bool IsActive() const { return m_isActive; }
    // Clears the request and hands it out for the next call.
    LiveRequest* Begin();                                              // 0x00668ec0
    void Reset();                                                      // 0x00668ee0
    void Cancel();                                                     // 0x00668f50
    bool IsDone() const;                                               // 0x00668f70
    int GetResult();                                                   // 0x00668f80
    int GetExtendedError();                                            // 0x00668f90

protected:
    bool        m_isActive;                                            // +0x00
    LiveRequest m_request;                                             // +0x04
};

// The same with an event, so that somebody can wait for the end.
class LiveTaskWithEvent : public LiveTask
{
public:
    LiveTaskWithEvent();                                               // 0x00668fa0
    ~LiveTaskWithEvent();                                              // 0x00668fc0

    LiveRequest* Begin();                                              // 0x00668ef0
    void Wait();                                                       // 0x00668fd0

private:
    void* m_event;                                                     // +0x20
};
}
