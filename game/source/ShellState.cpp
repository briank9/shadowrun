// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// ShellState.cpp - the name is a guess after ".\PostGameState.cpp", which stands in the exe.
// The state of the start: the logos, the first movie and the first menu. The functions are at 0x007cd170-0x007cd8b2 in the exe.
#include "PCNetworkManager.h"
#include "ApplicationFrame.h"
#include "SrApplication.h"

#include "AdeptGameType.h"
#include "DecalQueue.h"
#include "GameLog.h"
#include "HudRenderer.h"
#include "LiveConnection.h"
#include "LogUploader.h"
#include "MenuSceneManager.h"
#include "NetServices.h"
#include "PartyConnection.h"
#include "PlayerProfiles.h"
#include "Requests.h"
#include "SrApplicationParts.h"
#include "UserManager.h"
#include "WorkQueue.h"

// The jobs that nobody waits for. Only what is used here; the names are ours. By the place of the queue it could be an IO::LoaderThread.
struct BackgroundJobs
{
    char      m_unknown00[0x1c];
    WorkQueue m_queue;                                                 // +0x1c
};

// How far the logos of the start are; the functions of their menu (0x00428890) set them. The names are guesses.
extern bool g_isLogoShown;                                             // 0x011e1ac8
extern bool g_isLogoSkipped;                                           // 0x011e1ac9
extern bool g_isLogoFinished;                                          // 0x011e1aca

namespace sr
{
// Whether another thread has been told to open the package of the game.
static bool s_isOpeningPackage;                                        // 0x01957b8c

// FUNCTION: 00e96ec0 ??__E?s_shellState@srApplication@sr@@2UApplicationState@Adept@@A@@YAXXZ
Adept::ApplicationState srApplication::s_shellState =
{
    (Adept::ApplicationState::EnterFunction)&srApplication::EnterShell, (Adept::ApplicationState::LeaveFunction)&srApplication::LeaveShell,
    (Adept::ApplicationState::Function)&srApplication::RunShell, (Adept::ApplicationState::Function)&srApplication::DrawShell
};

// A job for another thread; the data is the application.
// FUNCTION: 007cd170 ?OpenPackageJob@sr@@YAXPAX@Z
void OpenPackageJob(void* data) { ((srApplication*)data)->OpenGamePackage(); }

// Has no own picture. The function that it calls only complains.
// FUNCTION: 007cd180 ?DrawShell@srApplication@sr@@QAEXXZ
void srApplication::DrawShell() { MustBeOverridden(); }

// Leaves the match and goes back to the first menu.
// FUNCTION: 007cd1a0 ?Vf2F@srApplication@sr@@UAEXXZ
void srApplication::Vf2F()
{
    Vf30();
    if (!IsStateChanging())
        RequestState(&s_shellState);
}

// Begins the menus: ends a match that is still open, starts a new log after a network game and sets the time for the movie.
// FUNCTION: 007cd1d0 ?EnterShell@srApplication@sr@@QAEXPAUApplicationState@Adept@@@Z
void srApplication::EnterShell(Adept::ApplicationState* last)
{
    GAME_LOG(1, "application-state", ("loading shell state"));
    Netlib::NetworkLockHolder lock;
    PCNetwork::PCNetworkManager* network = (PCNetwork::PCNetworkManager*)g_network;
    network->SetUploadLimit(180000);
    if (last == &s_mpShellState)
        StartNewLog();
    if (network->IsStarted())
        network->DisconnectFromGame("shell state loading");
    if (g_gameType)
        g_gameType->Release();
    m_unknown214 = -1;
    m_movieTime = 30.0f;
    m_unknown1D8 = false;
    m_isMovieSkipped = false;
    if (g_isDedicatedServer)
        OpenGamePackage();
}

// Waits until all files are there that somebody has asked for.
// FUNCTION: 007cd330 ?LeaveShell@srApplication@sr@@QAE_NPAUApplicationState@Adept@@@Z
bool srApplication::LeaveShell(Adept::ApplicationState* next)
{
    GAME_LOG(1, "application-state", ("unloading shell state"));
    m_isMovieSkipped = true;
    m_movieTime = 30.0f;
    while (!IsLoadingDone())
        IO::ProcessRequests(1.0f);
    return true;
}

// One picture: opens the package of the game while the logos are shown, starts the music of the menus after them and tells LIVE what the
// players are doing.
// FUNCTION: 007cd430 ?RunShell@srApplication@sr@@QAEXXZ
void srApplication::RunShell()
{
    bool canOpen = !m_gamePackage && !s_isOpeningPackage && IsLoadingDone();
    MoviePlayer* moviePlayer = g_moviePlayer;
    bool isLate = (g_isLogoShown && moviePlayer->GetPicture() > 205) || g_isLogoSkipped;
    if (canOpen && isLate)
    {
        BackgroundJobs* jobs = g_frameData->m_backgroundJobs;
        s_isOpeningPackage = true;
        jobs->m_queue.Add(OpenPackageJob, this);
    }
    int package = m_gamePackage;
    if (package && s_isOpeningPackage)
        s_isOpeningPackage = false;
    if (!m_unknown1D8 && package && IsLoadingDone() && CXUISceneManager::s_instance && g_isLogoShown && g_isLogoFinished && g_isLogoSkipped)
        CXUISceneManager::s_instance->StartMusic();
    TlsGetValue(g_threadSlot);
    Adept::UpdateClocks();
    {
        Netlib::NetworkLockHolder lock;
        PCNetwork::PCNetworkManager* network = (PCNetwork::PCNetworkManager*)g_network;
        LogUploader* uploader = g_logUploader;
        if (uploader)
        {
            if (uploader->Vf0D())
                network->ResumeUpload();
            else if (uploader->Vf0E())
                network->PauseUpload();
        }
    }
    double start = Adept::GetExactSeconds();
    double now = Elemental::Camera::GetClock()->GetPictureTime();
    float frameTime = (float)(now - m_unknown268);
    MeasureFrameRate();
    UpdateServices(frameTime);
    g_playerProfiles.Update();
    Adept::WaitForPicture();
    {
        Adept::ElementLockGuard guard(&Adept::g_elementLock);
        m_root.LookUp()->UpdatePlaces(0xffffffff);
    }
    UpdateSession();
    SendPartyUsers();
    Vf32();
    double end = Adept::GetExactSeconds();
    double rest = Adept::kMinFrameTime - (end - start);
    if (rest > 0.0)
        Sleep((unsigned long)(rest * 1000.0));
    m_unknown268 = now;
    if (frameTime < 1.0f)
        m_movieTime -= frameTime;
    {
        Netlib::NetworkLockHolder lock;
        Netlib::LiveConnection* live = Netlib::LiveConnection::Get();
        if (live && live->IsConnected())
        {
            for (int i = 0; i < Netlib::LocalUserIndex::kNumUsers; ++i)
            {
                if (Netlib::UserManager::s_instance->IsSignedIn(*(const Netlib::LocalUserIndex*)&i))
                {
                    unsigned presence = 3;
                    if (g_partyConnection.IsJoined() && !g_partyConnection.IsAuthority())
                        presence = 8;
                    if (g_isDedicatedServer)
                        presence = 9;
                    Netlib::UserIdentifier user(Netlib::UserManager::s_instance->m_users[i]);
                    live->SetPresence(user, presence);
                }
            }
        }
    }
    FinishUpdate();
}
}
