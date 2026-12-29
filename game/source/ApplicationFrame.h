// The parts of a picture that all states of the application have in their code. The names are ours.
#pragma once

#include "Application.h"
#include "Clock.h"
#include "ElementalCamera.h"
#include "ElementalRoot.h"
#include "GameClock.h"
#include "Thread.h"

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* section);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* value);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long slot);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);

__int64 ReadCounter();                                                 // 0x00671b90
double  GetCounterSeconds(const __int64* counter);                     // 0x00671bd0

extern void* g_frameEvent;                                             // 0x0126b684
// volatile: other threads count it down (0x004cac60, 0x0070c5e0) while the thread of the game asks for it in a loop.
extern volatile long g_numObjectSteps;                                 // 0x0126b688

namespace Adept
{
// Nobody may change the tree of the drawn things while another thread goes through it.
struct ElementLock
{
    int m_section[6];                                                  // a critical section of Windows
};
extern ElementLock g_elementLock;                                      // 0x01277ba4

class ElementLockGuard
{
public:
    ElementLockGuard(ElementLock* lock) : m_lock(lock) { EnterCriticalSection(lock); }
    ~ElementLockGuard() { LeaveCriticalSection(m_lock); }

private:
    ElementLock* m_lock;                                               // +0x00
};

// The shortest time of a picture in seconds: not more than 60 pictures in a second.
const double kMinFrameTime = 0.016666;

inline void UpdateClocks()
{
    ((Generic::FrameClock*)g_gameClock)->Update();
    Elemental::Camera::GetClock()->Update();
}

// The time of the exact clock in seconds.
inline double GetExactSeconds()
{
    __int64 counter = ReadCounter();
    return GetCounterSeconds(&counter);
}

// Waits until the thread that draws is through with the last picture.
__forceinline void WaitForObjects()
{
    do
    {
        WaitForSingleObject(g_frameEvent, 0xffffffff);
    } while (g_numObjectSteps > 0);
}
__forceinline void WaitForPicture()
{
    InterlockedDecrement(&g_numObjectSteps);
    WaitForObjects();
}
}
