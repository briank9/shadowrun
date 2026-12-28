// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Watchdog.cpp - the name is ours, the exe does not give the original one away.
// The threads that watch whether the game still works. The functions are at 0x004eea00-0x004eec15 in the exe.
// Not here:
//   0x004eebe0  Run of NetworkWatchdogThread, so far only matches with a line that does nothing
#include "Watchdog.h"

extern "C"
{
__declspec(dllimport) void* __stdcall CreateEventA(void* security, int isManual, int isSet, const char* name);
}

Adept::WatchdogThread*        g_watchdogThread;
Adept::NetworkWatchdogThread* g_networkWatchdogThread;

namespace Adept
{
// Creates the thread that watches whether the game still runs.
// FUNCTION: 004eea00 ??0WatchdogThread@Adept@@QAE@XZ
WatchdogThread::WatchdogThread() : Thread("Watchdog")
{
    g_watchdogThread = this;
    m_unknown1D = false;
    m_isActive = false;
    m_stopEvent = CreateEventA(0, 0, 0, 0);
}

// Destroys the thread that watches for a hanging game: waits for its end first and closes its event.
// FUNCTION: 004eea40 ??1WatchdogThread@Adept@@UAE@XZ
// FUNCTION: 004eeb20 ??_GWatchdogThread@Adept@@UAEPAXI@Z
WatchdogThread::~WatchdogThread()
{
    if (m_handle)
        WaitForEnd();
    CloseHandle(m_stopEvent);
    g_watchdogThread = 0;
}

// Ends when the event is set. When only the ten seconds are over (another result than 0) nothing happens.
// FUNCTION: 004eeb50 ?Run@WatchdogThread@Adept@@UAEHXZ
int WatchdogThread::Run()
{
    m_isActive = true;
    while (!m_mustStop)
    {
        void* event = m_stopEvent;
        unsigned long result = WaitForSingleObject(event, 10000);
        if (m_mustStop)
            break;
        if (m_isActive && !result)
        {
            m_mustStop = 1;
            m_isActive = false;
        }
    }
    return 0;
}

// Creates the thread that watches over the network, with its event.
// FUNCTION: 004eeac0 ??0NetworkWatchdogThread@Adept@@QAE@XZ
NetworkWatchdogThread::NetworkWatchdogThread() : Thread("NetworkWatchdog")
{
    g_networkWatchdogThread = this;
    m_stopEvent = CreateEventA(0, 0, 0, 0);
}

// Destroys the thread that watches over the network and clears the pointer to it.
// FUNCTION: 004eeaf0 ??1NetworkWatchdogThread@Adept@@UAE@XZ
// FUNCTION: 004eeba0 ??_GNetworkWatchdogThread@Adept@@UAEPAXI@Z
NetworkWatchdogThread::~NetworkWatchdogThread()
{
    CloseHandle(m_stopEvent);
    g_networkWatchdogThread = 0;
}
}
