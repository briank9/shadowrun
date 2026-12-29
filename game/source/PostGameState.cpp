// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// PostGameState.cpp - the name stands in the exe (0x00f4bf14).
// The state after a match, between the last picture of the game and the menus. The functions are at 0x007d02c0-0x007d0a0c in the exe.
#include "PCNetworkManager.h"
#include "ApplicationFrame.h"
#include "SrApplication.h"

#include "AdeptGameType.h"
#include "GameClient.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "NetServices.h"
#include "PlayerProfiles.h"

namespace sr
{
// FUNCTION: 00e96c50 ??__E?s_postGameState@srApplication@sr@@2UApplicationState@Adept@@A@@YAXXZ
Adept::ApplicationState srApplication::s_postGameState =
{
    (Adept::ApplicationState::EnterFunction)&srApplication::EnterPostGame, (Adept::ApplicationState::LeaveFunction)&srApplication::LeavePostGame,
    (Adept::ApplicationState::Function)&srApplication::RunPostGame, (Adept::ApplicationState::Function)&srApplication::DrawPostGame
};

// Has no own picture. The function that it calls only complains.
// FUNCTION: 007d02c0 ?DrawPostGame@srApplication@sr@@QAEXXZ
void srApplication::DrawPostGame() { MustBeOverridden(); }

// Ends the match for the game type and gives the log files little of the line.
// FUNCTION: 007d02e0 ?EnterPostGame@srApplication@sr@@QAEXPAUApplicationState@Adept@@@Z
void srApplication::EnterPostGame(Adept::ApplicationState* last)
{
    GAME_LOG(1, "application-state", ("loading post game state"));
    if (g_gameType)
        g_gameType->LeaveMatch();
    Netlib::NetworkLockHolder lock;
    PCNetwork::PCNetworkManager* network = (PCNetwork::PCNetworkManager*)g_network;
    network->PauseUpload();
    network->SetUploadLimit(PCNetwork::PCNetworkManager::kDefaultUploadLimit);
    m_unknown268 = Elemental::Camera::GetClock()->GetPictureTime();
}

// One picture. Tells the host that this machine is through with the match, and asks for the menus.
// FUNCTION: 007d0400 ?RunPostGame@srApplication@sr@@QAEXXZ
void srApplication::RunPostGame()
{
    Adept::UpdateClocks();
    double start = Adept::GetExactSeconds();
    double now = Elemental::Camera::GetClock()->GetPictureTime();
    float frameTime = (float)(now - m_unknown268);
    MeasureFrameRate();
    UpdateSession();
    SendUsers();
    UpdateLobby();
    {
        Netlib::NetworkLockHolder lock;
        if (g_gameConnection.IsJoined())
        {
            PCNetwork::GameClient* client = g_gameConnection.m_localGameClient;
            if (client && client->GetFlag(PCNetwork::GameClientTransaction::kRunning))
                client->RequestRunning(false);
            if (g_gameConnection.IsAuthority() && g_gameConnection.GetGameState().m_partyMode.m_value != PCNetwork::PartyMode::kPostGame)
                g_gameConnection.SetPartyMode(PCNetwork::PartyMode(PCNetwork::PartyMode::kPostGame));
        }
    }
    UpdateServices(frameTime);
    g_playerProfiles.Update();
    TlsGetValue(g_threadSlot);
    Adept::WaitForPicture();
    {
        Adept::ElementLockGuard guard(&Adept::g_elementLock);
        m_root.LookUp()->UpdatePlaces(0xffffffff);
    }
    {
        Netlib::NetworkLockHolder lock;
        if (!g_gameConnection.IsDisconnected() && g_gameConnection.IsAuthority())
        {
            m_unknown19C -= frameTime;
            if (m_unknown19C <= 0.0f)
                m_unknown19C = 0.5f;
        }
    }
    double end = Adept::GetExactSeconds();
    double rest = Adept::kMinFrameTime - (end - start);
    if (rest > 0.0)
        Sleep((unsigned long)(rest * 1000.0));
    m_unknown268 = now;
    if (!IsStateChanging())
    {
        GAME_LOG(0, "applicationstate", ("Requesting s_mpShellState from %s at line:%d", ".\\PostGameState.cpp", 258));
        RequestState(&s_mpShellState);
    }
}

// LeavePostGame 0x007d0780 is not converted yet: it takes _ReadWriteBarrier so far.
}
