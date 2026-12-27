// Starts Games for Windows - LIVE and hands it what it wants to know about the game.
#pragma once

namespace Netlib
{
enum LiveStartResult
{
    kLiveStarted = 1,
    kLiveNeedsUpdate = 2,                                              // a guess
    kLiveDenied = 3,
    kLiveFailed = 4,
    kLiveNotStarted = 5
};
// A small object of its own, not just a number.
struct LiveStatus
{
    // INLINE: 006316e0 ??0LiveStatus@Netlib@@QAE@XZ
    LiveStatus() : m_value(kLiveNotStarted) {}
    // INLINE: 006316f0 ??0LiveStatus@Netlib@@QAE@W4LiveStartResult@1@@Z
    LiveStatus(LiveStartResult value) : m_value(value) {}

    int m_value;
};

class LiveLibrary
{
public:
    // INLINE: 00632f90 ??0LiveLibrary@Netlib@@QAE@XZ
    LiveLibrary() : m_isRunning(false), m_hasDevice(false) {}

    void OnCreateDevice(void* device, void* parameters);
    void OnDestroyDevice();
    void OnResetDevice(void* parameters);
    void Render();
    bool HandleInput(void* window, unsigned message, unsigned wParam, long lParam);
    void Stop();
    bool FindUpdate();
    bool InstallUpdate();
    LiveStatus Start(bool noAutoSignIn);

    bool m_isRunning;                                                  // +0x00
    bool m_hasDevice;                                                  // +0x01
};
extern LiveLibrary g_liveLibrary;                                      // 0x0153b580
}
