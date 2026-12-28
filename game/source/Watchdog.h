// Two threads that watch whether the game still works. The names of the classes come from the exe.
#pragma once

#include "Thread.h"

namespace Adept
{
class WatchdogThread : public Generic::Thread
{
public:
    WatchdogThread();
    virtual ~WatchdogThread();
    virtual int Run();

    // Lets the thread watch the game.
    // INLINE: 004c9f10 ?Activate@WatchdogThread@Adept@@QAEXXZ
    void Activate()
    {
        m_unknown1D = true;
        m_isActive = true;
    }
    // INLINE: 004c9f20 ?Deactivate@WatchdogThread@Adept@@QAEXXZ
    void Deactivate() { m_isActive = false; }
    bool IsActive() const { return m_isActive; }

private:
    // The names of the first two are guesses. The application clears m_isActive from its own thread when its state changes
    // (0x004caa40), while Run looks at it.
    volatile bool m_isActive;                                          // +0x1c
    bool          m_unknown1D;                                         // +0x1d
    void*         m_stopEvent;                                         // +0x20
};

// Checks ten times in a second whether the connections are still alive.
class NetworkWatchdogThread : public Generic::Thread
{
public:
    NetworkWatchdogThread();
    virtual ~NetworkWatchdogThread();
    virtual int Run();                                                 // 0x004eebe0, not in Watchdog.cpp yet

private:
    void* m_stopEvent;                                                 // +0x1c
};
}
extern Adept::WatchdogThread*        g_watchdogThread;                 // 0x0127907c
extern Adept::NetworkWatchdogThread* g_networkWatchdogThread;          // 0x01279080
