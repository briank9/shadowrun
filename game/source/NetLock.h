// The one lock of the network library.
#pragma once

#include "NetTime.h"

namespace Netlib
{
class TimedLock
{
public:
    TimedLock();                                                       // 0x006586f0
    ~TimedLock();                                                      // 0x006586d0
    void Enter();                                                      // 0x00658720
    void Leave();                                                      // 0x006586e0
    unsigned long GetTimeHeld() const;                                 // 0x00658760  in milliseconds
    // INLINE: 00630e80 ?IsHeld@TimedLock@Netlib@@QBEHXZ
    int IsHeld() const { return m_depth > 0; }

private:
    int      m_section[12];                                            // +0x00  a critical section of Windows, and more
    unsigned m_depth;                                                  // +0x30
    NetTime  m_enterTime;                                              // +0x38
};

void LockNetwork();                                                    // 0x00631550
void UnlockNetwork();                                                  // 0x00631560  complains when it was held for long
int  IsNetworkLocked();                                                // 0x00631640

class NetworkLockHolder
{
public:
    NetworkLockHolder() { LockNetwork(); }
    ~NetworkLockHolder() { UnlockNetwork(); }
};
}
