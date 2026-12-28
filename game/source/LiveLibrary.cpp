// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// LiveLibrary.cpp - the name is ours, the exe does not give the original one away.
// Starts Games for Windows - LIVE and hands it what it wants to know about the game.
// The functions are at 0x00632f90-0x006331ca in the exe.
#include "LiveLibrary.h"
#include "LiveApi.h"
#include "NetMemory.h"
#include <string.h>

struct LiveStartSettings
{
    int            m_size;                                             // +0x00
    int            m_flags;                                            // +0x04
    int            m_unknown08[2];                                     // +0x08
    unsigned short m_language;                                         // +0x10
    int            m_unknown14;                                        // +0x14
};
struct LiveInput
{
    unsigned m_size;                                                   // +0x00
    void*    m_window;                                                 // +0x04
    unsigned m_message;                                                // +0x08
    unsigned m_wParam;                                                 // +0x0c
    long     m_lParam;                                                 // +0x10
    int      m_isHandled;                                              // +0x14
    int      m_unknown18;                                              // +0x18
};
struct LiveUpdateInfo
{
    int     m_size;                                                    // +0x000
    int     m_isForLive;                                               // +0x004  else it is for the game
    int     m_oldVersion;                                              // +0x008
    int     m_newVersion;                                              // +0x00c
    wchar_t m_path[260];                                               // +0x010
};

namespace Netlib
{
extern bool    g_hasUpdate;                                            // 0x0153b370
extern wchar_t g_updatePath[260];                                      // 0x0153b378

// Tells the LIVE library that a drawing device was created (XLiveOnCreateDevice), when LIVE is in use, and remembers it.
// FUNCTION: 00632fa0 ?OnCreateDevice@LiveLibrary@Netlib@@QAEXPAX0@Z
void LiveLibrary::OnCreateDevice(void* device, void* parameters)
{
    if (m_isRunning)
    {
        XLiveOnCreateDevice(device, parameters);
        m_hasDevice = true;
    }
}

// Tells the LIVE library that the drawing device goes away (XLiveOnDestroyDevice), if it knows of one.
// FUNCTION: 00632fc0 ?OnDestroyDevice@LiveLibrary@Netlib@@QAEXXZ
void LiveLibrary::OnDestroyDevice()
{
    if (m_hasDevice)
    {
        XLiveOnDestroyDevice();
        m_hasDevice = false;
    }
}

// Tells the LIVE library that the drawing device was reset (XLiveOnResetDevice), if it knows of one.
// FUNCTION: 00632fe0 ?OnResetDevice@LiveLibrary@Netlib@@QAEXPAX@Z
void LiveLibrary::OnResetDevice(void* parameters)
{
    if (m_hasDevice)
        XLiveOnResetDevice(parameters);
}

// Lets the LIVE library draw its own pictures over the game (XLiveRender), if it knows a drawing device.
// FUNCTION: 00632ff0 ?Render@LiveLibrary@Netlib@@QAEXXZ
void LiveLibrary::Render()
{
    if (m_hasDevice)
        XLiveRender();
}

// Shows a message of Windows to LIVE first. True when LIVE has used it.
// FUNCTION: 00633000 ?HandleInput@LiveLibrary@Netlib@@QAE_NPAXIIJ@Z
bool LiveLibrary::HandleInput(void* window, unsigned message, unsigned wParam, long lParam)
{
    if (m_hasDevice)
    {
        LiveInput input = {};
        input.m_window = window;
        input.m_message = message;
        input.m_wParam = wParam;
        input.m_lParam = lParam;
        input.m_size = sizeof(input);
        return XLiveInput(&input) == 0 && input.m_isHandled != 0;
    }
    return false;
}

// Shuts down the LIVE library (XLiveUninitialize), if it was started.
// FUNCTION: 00633080 ?Stop@LiveLibrary@Netlib@@QAEXXZ
void LiveLibrary::Stop()
{
    if (m_isRunning)
    {
        XLiveUninitialize();
        m_isRunning = false;
    }
}

// Asks LIVE whether there is an update for the game and keeps its download path; returns whether that worked.
// FUNCTION: 006330a0 ?FindUpdate@LiveLibrary@Netlib@@QAE_NXZ
bool LiveLibrary::FindUpdate()
{
    LiveUpdateInfo info;
    info.m_size = sizeof(info);
    long result = XLiveGetUpdateInformation(&info);
    if (result >= 0)
    {
        MemoryCopy(g_updatePath, info.m_path, 260);                    // forgets that a letter has two bytes
        g_hasUpdate = true;
    }
    return result >= 0;
}

// LIVE updates itself and starts the game again with the same command line.
// FUNCTION: 00633110 ?InstallUpdate@LiveLibrary@Netlib@@QAE_NXZ
bool LiveLibrary::InstallUpdate()
{
    XLiveUpdateSystem(GetCommandLineW());
    g_hasUpdate = true;
    return true;
}

// Starts Games for Windows - LIVE in the language of the user and tells how that went.
// FUNCTION: 00633130 ?Start@LiveLibrary@Netlib@@QAE?AULiveStatus@2@_N@Z
LiveStatus LiveLibrary::Start(bool noAutoSignIn)
{
    enum { kNoAutoSignIn = 2 };
    LiveStartSettings settings;
    memset(&settings, 0, sizeof(settings));
    settings.m_size = sizeof(settings);
    settings.m_language = GetUserDefaultUILanguage();
    if (noAutoSignIn)
        settings.m_flags |= kNoAutoSignIn;
    long result = XLiveInitialize(&settings);
    if (result >= 0)
    {
        m_isRunning = true;
        return LiveStatus(kLiveStarted);
    }
    if (result == (long)0x80040317)
        return LiveStatus(kLiveNeedsUpdate);
    if (result == (long)0x80070005)
        return LiveStatus(kLiveDenied);
    return LiveStatus(kLiveFailed);
}
}
