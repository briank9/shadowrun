// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// CHECKED ELSEWHERE: 00636150 (cl knows the body of a function that it calls in the exe)
// SafeState.cpp - the name is a guess after ".\PostGameState.cpp", which stands in the exe.
// The state in which nothing of the game runs, so that things can be loaded that need a quiet moment. The functions are at
// 0x007d0a10-0x007d0ced in the exe.
#include "ApplicationFrame.h"
#include "SrApplication.h"

#include "GameLog.h"
#include "NetServices.h"
#include "NetworkManager.h"

namespace sr
{
// FUNCTION: 00e96d20 ??__E?s_safeState@srApplication@sr@@2UApplicationState@Adept@@A@@YAXXZ
Adept::ApplicationState srApplication::s_safeState =
{
    (Adept::ApplicationState::EnterFunction)&srApplication::EnterSafeState, (Adept::ApplicationState::LeaveFunction)&srApplication::LeaveSafeState,
    (Adept::ApplicationState::Function)&srApplication::RunSafeState, (Adept::ApplicationState::Function)&srApplication::DrawSafeState
};

// Has no own picture. The function that it calls only complains.
// FUNCTION: 007d0a10 ?DrawSafeState@srApplication@sr@@QAEXXZ
void srApplication::DrawSafeState() { MustBeOverridden(); }

// Lets the clock of the game run again.
// FUNCTION: 007d0a20 ?EnterSafeState@srApplication@sr@@QAEXPAUApplicationState@Adept@@@Z
void srApplication::EnterSafeState(Adept::ApplicationState* last)
{
    GAME_LOG(1, "application-state", ("loading safe state"));
    g_gameClock->Start();
}

// Stops the clock of the game.
// FUNCTION: 007d0af0 ?LeaveSafeState@srApplication@sr@@QAE_NPAUApplicationState@Adept@@@Z
bool srApplication::LeaveSafeState(Adept::ApplicationState* next)
{
    GAME_LOG(1, "application-state", ("unloading safe state"));
    g_gameClock->Stop();
    return true;
}

// One picture without the objects of the game: clocks, network time, the tree of the drawn things and the input.
// FUNCTION: 007d0bc0 ?RunSafeState@srApplication@sr@@QAEXXZ
void srApplication::RunSafeState()
{
    Adept::UpdateClocks();
    {
        Netlib::NetworkLockHolder lock;
        Netlib::NetworkManager::s_instance.UpdateSessionTime();
    }
    TlsGetValue(g_threadSlot);
    Adept::WaitForPicture();
    {
        Adept::ElementLockGuard guard(&Adept::g_elementLock);
        m_root.LookUp()->UpdatePlaces(0xffffffff);
    }
    UpdateServices(g_gameClock->GetFrameTime());
    Vf32();
}
}
