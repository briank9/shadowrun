// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// LoadingState.cpp - the name stands in the exe (".\LoadingState.cpp").
// The state between the menus and a match: loads the level on another thread, tells the host about it and draws the menu of the loading.
// The functions are at 0x007cd8c0-0x007d02a4 in the exe.
#include <float.h>

#include "PCNetworkManager.h"
#include "ApplicationFrame.h"
#include "SrApplication.h"

#include "AdeptGameType.h"
#include "AdeptEntityManager.h"
#include "AdeptWorld.h"
#include "AdeptWorldModel.h"
#include "AIMap.h"
#include "AnglesOfMatrixCode.h"
#include "CameraManager.h"
#include "BackgroundJobs.h"
#include "DecalQueue.h"
#include "Dialogue.h"
#include "DirectXRasterizer.h"
#include "ElementalCanvas.h"
#include "ElementalRenderTargets.h"
#include "ErrorList.h"
#include "GameClient.h"
#include "GameConnection.h"
#include "GaiaMission.h"
#include "GameAssert.h"
#include "GameLog.h"
#include "GameState.h"
#include "GameUser.h"
#include "HudRenderer.h"
#include "Language.h"
#include "LiveLibrary.h"
#include "MissCineCoreAI.h"
#include "NamedObjects.h"
#include "NetServices.h"
#include "PlayerProfiles.h"
#include "PlayerProfile.h"
#include "RequestQueue.h"
#include "Requests.h"
#include "ResourceManager.h"
#include "SrApplicationParts.h"
#include "SrConfig.h"
#include "SrLightManager.h"
#include "SrGameType.h"
#include "SrGameTypeRaceData.h"
#include "SrMission.h"
#include "SrObjectManager.h"
#include "SrPlayer.h"
#include "SrSectorMapCalls.h"
#include "UserManager.h"
#include "World.h"
#include "WorldAI.h"

extern "C" __declspec(dllimport) int __stdcall SetEvent(void* event);

extern bool g_unknown10FCEBC;                                          // 0x010fcebc
extern bool g_isPicturePresented;                                      // 0x01101104  the name is a guess, always true
extern float g_detailFactor;                                           // 0x01279858  how much of the detail that the time allows is used
extern float g_detailRise;                                             // 0x0127985c  the detail grows by not more than this in a picture
extern int g_unknown1941A1C;                                           // 0x01941a1c

extern bool g_hasUnknown42F98;                                       // 0x01942f98  the name is a guess
// The job that loads what the package has marked for loading in advance.
void LoadPreloadsJob(void* package);                                   // 0x0047c140
// How many requests for files exist. volatile: the threads that load count it down (0x004893b0) while LoadLevelObjects asks for it in a loop.
extern volatile int g_numRequests;                                     // 0x012764a8

namespace Adept
{
// A file with objects of a level. Only what is used here; the names are ours.
class Population : public Node
{
public:
    // Stands on the first object.
    ObjectListBase::Iterator GetObjects();                             // 0x00525b30

    static NodeClassData* s_class;                                     // 0x012793f0
};
}

namespace sr
{
void PlayFrameSounds();                                                // 0x00715b30

// What the thread that loads a level has to know.
// INLINE: 007cdb90 ??1LevelOrder@sr@@QAE@XZ
// INLINE: 007ce040 ??_GLevelOrder@sr@@QAEPAXI@Z
struct LevelOrder
{
    // INLINE: 007cdb70 ??0LevelOrder@sr@@QAE@PAVsrApplication@1@@Z
    LevelOrder(srApplication* application)
    {
        m_application = application;
        m_connection = 0;
    }
    static void* operator new(unsigned int size) { return ::operator new(size); }

    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    srApplication*             m_application;                          // +0x00
    PCNetwork::GameConnection* m_connection;                           // +0x04  0 when this machine plays alone
    SharedString               m_level;                                // +0x08
    SharedString               m_chapter;                              // +0x0c
};

void LoadLevelJob(void* data);

// FUNCTION: 00e96ab0 ??__E?s_loadingState@srApplication@sr@@2UApplicationState@Adept@@A@@YAXXZ
Adept::ApplicationState srApplication::s_loadingState =
{
    (Adept::ApplicationState::EnterFunction)&srApplication::EnterLoading, (Adept::ApplicationState::LeaveFunction)&srApplication::LeaveLoading,
    (Adept::ApplicationState::Function)&srApplication::RunLoading, (Adept::ApplicationState::Function)&srApplication::DrawWithoutGame
};

// Loads the light maps that belong to the mission.
// FUNCTION: 007cd980 ?LoadMissionLighting@srApplication@sr@@QAEXXZ
void srApplication::LoadMissionLighting()
{
    Elemental::LightManager* lights = g_lightManager;
    if (lights)
    {
        Adept::Mission* mission = g_gameType->GetMission();
        ResourceId id = g_noResource;
        if (mission->IsA(srMission::s_class))
            id = ((srMission*)mission)->m_unknown1B0;
        lights->LoadLighting(id);
    }
}

// Left out: 007cfbb0, EnterLoading.

// Waits until the other thread has loaded the level. A match that does not begin is closed.
// FUNCTION: 007cd9f0 ?LeaveLoading@srApplication@sr@@QAE_NPAUApplicationState@Adept@@@Z
bool srApplication::LeaveLoading(Adept::ApplicationState* next)
{
    if (GetLoadStage() == 1)
        return false;
    GAME_LOG(1, "application-state", ("unloading loading state"));
    {
        Netlib::NetworkLockHolder lock;
        g_unknown10FCEBC = true;
        Netlib::NetworkManager::s_instance.SendKeepAlive(30000);
        m_unknown234 = 1;
        g_gameClock->Stop();
        if (next == &s_playingState)
            OnLoadingEnd();
        else
        {
            bool disconnects = true;
            int state = g_gameConnection.m_state;
            if (state && next == &s_mpShellState)
                disconnects = false;
            else if (state && next == &s_postGameState)
                disconnects = false;
            CloseMatch(disconnects);
        }
    }
    Adept::EntityManager* entities = g_entityManager;
    if (next != &s_playingState)
        entities->DeleteOrders();
    return true;
}

// Draws the menus, the movie and the window of LIVE into one picture, and finds out how much detail the next pictures can have.
// FUNCTION: 007cdbf0 ?DrawWithoutGame@srApplication@sr@@QAEXXZ
void srApplication::DrawWithoutGame()
{
    if (!CheckDevice())
        return;
    double start = Adept::GetExactSeconds();
    SetActivity(0x200);
    Elemental::RenderTargetManager* targets = g_renderTargetManager;
    if (targets->TakeBackBuffer() < 0)
        return;
    int order[] = { 0, 1, 2, 3 };
    if (Netlib::UserManager::s_instance->m_currentUser.GetValue() < 4)
        order[0] = 0;
    else
    {
        for (int i = 0; i < 4; ++i)
        {
            if (Netlib::UserManager::s_instance->IsSignedIn(Netlib::LocalUserIndex(i)))
            {
                order[0] = i;
                break;
            }
        }
    }
    PlayFrameSounds();
    TlsGetValue(g_threadSlot);
    for (int i = 0; i < m_unknown60; ++i)
        m_canvases[order[i]].LookUp()->Shutdown();
    if (g_frameEvent)
    {
        InterlockedDecrement(&g_numObjectSteps);
        SetEvent(g_frameEvent);
    }
    DirectX::g_rasterizer->BeginScene();
    int numPlayers = targets->GetNumPlayers();
    m_unknown3C.LookUp();
    for (int i = 0; i < m_unknown60; ++i)
    {
        targets->SetLayout(numPlayers, i);
        m_canvases[order[i]].LookUp();
        if (numPlayers > 1)
            targets->SetViewport(0, &targets->GetPicture());
    }
    targets->SetLayout(1, 0);
    bool isMovieShown = m_unknown1D8;
    if (numPlayers == 1)
    {
        DirectX::g_rasterizer->ReleaseAll();
        CreateMenuBindings();
        DrawMenus();
        if (isMovieShown)
            UpdateMovie();
        targets->CopyToTexture(0, false, 0);
    }
    if (Netlib::g_liveLibrary.m_hasDevice)
        Netlib::g_liveLibrary.Render();
    DirectX::g_rasterizer->EndScene();
    double milliseconds = (Adept::GetExactSeconds() - start) * 1000.0;
    if (g_isPicturePresented)
    {
        if (isMovieShown)
            g_moviePlayer->Wait();
        DirectX::g_rasterizer->Present(0);
    }
    DirectX::g_rasterizer->ReleaseAll();
    start = Adept::GetExactSeconds();
    g_renderTargetManager->ReleaseBackBuffer();
    ClearActivity(0x200);
    milliseconds += (Adept::GetExactSeconds() - start) * 1000.0;
    if (!m_unknownCC)
    {
        m_unknown4E0 = GetDetail(milliseconds);
        m_unknown4E0 *= g_detailFactor;
        m_unknown4DC *= g_detailRise;
        m_unknownD0 = m_unknown4E0 < m_unknown4DC ? m_unknown4E0 : m_unknown4DC;
        srConfig* config = GetConfig();
        if (m_unknown60 > 2)
            m_unknownD0 *= config->m_unknownB0;
        else if (m_unknown60 > 1)
            m_unknownD0 *= config->m_unknownAC;
    }
    g_unknown1941A1C = 0;
    targets->SetLayout(numPlayers, 0);
}

// To whom the objects of a file belong.
enum { kFileOfWorld, kFileOfMission };

// How many files with objects are still to come.
static int s_numObjectFiles;                                           // 0x01957b90

// Creates the objects of a file. The one that comes last finishes the level.
// FUNCTION: 007cebb0 ?LoadLevelObjects@sr@@YAHPAUFinishedRequest@IO@@@Z
int LoadLevelObjects(IO::FinishedRequest* request)
{
    IO::LoadRequest* loaded = request->m_request;
    Adept::World* world = (Adept::World*)loaded->m_context;
    int kind = loaded->m_unknown14;
    SharedWString prefix;
    gaia::AI* group = 0;
    switch ((unsigned short)kind)
    {
    case kFileOfMission:
    {
        Adept::Mission* mission = g_mission;
        if (mission->IsA(gaia::gaiaMission::s_class))
        {
            group = ((gaia::gaiaMission*)mission)->GetCoreAI().LookUp();
            prefix = L"mission\\";
            if (group && !group->GetName()->IsBlank())
            {
                prefix = *group->GetName();
                prefix += L"\\";
            }
        }
        break;
    }
    case kFileOfWorld:
        prefix = L"worldai\\";
        group = gaia::g_worldAI;
        break;
    }
    ErrorList errors;
    IO::Stream* stream = request->m_request->m_stream;
    Adept::Population* population = (Adept::Population*)CreateFromStream(stream, &errors, (HandlePool)4, Adept::Population::s_class);
    if (errors.HasErrors())
    {
        errors.Print();
        if (Assert_Message(L"failed load, check spew log"))
            __debugbreak();
    }
    ObjectListBase::Iterator i = population->GetObjects();
    for (Node* placement = (Node*)i.GetObject(); placement; placement = (Node*)i.GetObject())
    {
        i.Next();
        Node* object = world->CreatePlacedThing(placement, 0);
        if (object)
        {
            if (placement->GetName() && !placement->GetName()->IsBlank())
            {
                SharedWString name;
                name = prefix;
                name += placement->GetName()->GetText();
                g_namedObjects->Rename((Adept::Receiver*)object, name);
            }
            if (object->IsA(gaia::AI::s_class) && group)
                group->AddMember((gaia::AI*)object);
        }
    }
    population->Release();
    request->Release();
    if (--s_numObjectFiles == 0)
    {
        IO::RequestQueue* requests = (IO::RequestQueue*)TlsGetValue(g_requestQueueSlot);
        while (g_numRequests > 1)
            requests->ProcessFor(FLT_MAX);
        ((Adept::World*)g_physicsWorld)->FinishLoadState();
        GetApplication()->SetLoadStage(2);
    }
    return 0;
}

inline unsigned PackFileNumber(unsigned short kind, unsigned char number, unsigned char numFiles)
{
    return kind | ((unsigned)(unsigned short)(number | (numFiles << 8)) << 16);
}

// The level names up to three packages, divided by colons: that of the level and two more, of which the last one is optional.
// FUNCTION: 007cef10 ?LoadLevel@srApplication@sr@@QAEXABVSharedString@@0@Z
void srApplication::LoadLevel(const SharedString& level, const SharedString& chapter)
{
    Dialogue::Create((HandlePool)4);
    m_unknown234 = 0;
    SharedString first = level;
    SharedString second("");
    SharedString third("");
    first = level.GetPart(0, ":");
    second = level.GetPart(1, ":");
    third = level.GetPart(2, ":");
    m_unknown138 = g_resourceManager->OpenPackage(first, 1, 5, 1);
    SharedString name = second;
    name.Append((SharedString("_") + ToUtf8(g_languages[g_language].m_name)).GetText());
    m_unknown13C = g_resourceManager->OpenPackage(name, 1, 6, 0);
    if (!third.IsBlank())
    {
        int package = g_resourceManager->OpenPackage(third, 1, 7, 1);
        m_chapter = (Chapter*)package;
        SharedString chapterName = third;
        chapterName.Append((SharedString("_") + ToUtf8(g_languages[g_language].m_name)).GetText());
        m_unknown144 = g_resourceManager->OpenPackage(chapterName, 1, 8, 0);
    }
    BackgroundJobs* const jobs = g_frameData->m_preloadJobs;
    jobs->m_queue.Add(LoadPreloadsJob, (void*)m_unknown138);
    if (m_unknown13C)
        jobs->m_queue.Add(LoadPreloadsJob, (void*)m_unknown13C);
    if (m_chapter)
    {
        jobs->m_queue.Add(LoadPreloadsJob, m_chapter);
        if (m_unknown144)
            jobs->m_queue.Add(LoadPreloadsJob, (void*)m_unknown144);
    }
    m_hasSavedGame = false;
    srGameType* gameType = (srGameType*)g_gameType;
    if (!gameType)
        return;
    gameType->LoadMission(chapter);
    Adept::Mission* mission = gameType->GetMission();
    if (!mission)
        return;
    ResourceId id = mission->GetWorldFile();
    ErrorList errors;
    Matrix4x3 place;
    place.SetIdentity();
    Adept::World* world = (Adept::World*)Adept::Entity::CreateFromModel(id, place, 0xffffffff, 0, &errors, (HandlePool)0, 0, 0);
    if (errors.HasErrors())
    {
        errors.Print();
        if (Assert_Message(L"failed load or save, check spew log"))
            __debugbreak();
    }
    mission->LoadScript();
    gaia::g_worldAI->GetMap()->Load();
    if (m_unknown224)
        gaia::g_worldAI->TogglePause();
    g_srLightManager->Clear();
    LoadMissionLighting();
    const Adept::WorldModel* model = (const Adept::WorldModel*)world->GetModel().Get();
    Adept::Mission* current = gameType->GetMission();
    s_numObjectFiles = current->GetObjectFiles().GetSize() + model->GetObjectFiles().GetSize();
    unsigned char numFiles = (unsigned char)s_numObjectFiles;
    for (int i = 0; i < model->GetObjectFiles().GetSize(); ++i)
    {
        unsigned number = PackFileNumber(kFileOfWorld, i, numFiles);
        IO::RequestReference request = IO::NewRequest(-1, LoadLevelObjects, world, number, 0);
        IO::StartRequest(model->GetObjectFiles()[i], request);
    }
    for (int i = 0; i < current->GetObjectFiles().GetSize(); ++i)
    {
        unsigned number = PackFileNumber(kFileOfMission, i + model->GetObjectFiles().GetSize(), numFiles);
        IO::RequestReference request = IO::NewRequest(-1, LoadLevelObjects, world, number, 0);
        IO::StartRequest(current->GetObjectFiles()[i], request);
    }
    m_mapName = first;
    m_unknown240 = chapter;
    Netlib::LockNetwork();
    bool isJoined = g_gameConnection.IsJoined();
    Netlib::UnlockNetwork();
    if (isJoined)
        ((srGameType*)g_gameType)->BalanceTeams();
    if (m_isServer)
    {
        Adept::Cell* map = ((Adept::World*)g_physicsWorld)->GetMainCell().LookUp();
        ViewPoint view;
        map->Vf27((int)&view);
    }
}

// One picture: lets the players of this machine into the match, tells the host how far the loading is, and starts the game when all machines
// are ready or have been waited for long enough.
// FUNCTION: 007ce070 ?RunLoading@srApplication@sr@@QAEXXZ
void srApplication::RunLoading()
{
    UpdateSession();
    SendUsers();
    UpdateLobby();
    PCNetwork::GameUser* users[Netlib::LocalUserIndex::kNumUsers];
    humanPlayer* players[Netlib::LocalUserIndex::kNumUsers];
    bool isOnlyServer = false;
    int numLoaded = 0;
    int numUsers = 0;
    int numCharacters = 0;
    int numSpectators = 0;
    Adept::EntityManager* entities = g_entityManager;
    {
        Netlib::NetworkLockHolder lock;
        if (g_gameConnection.IsJoined() && g_gameConnection.IsAuthority() && m_isServer)
            isOnlyServer = true;
        else
        {
            for (Netlib::LocalUserIndex i(0); !isOnlyServer && i.IsUser(); ++i)
            {
                Netlib::LocalUser* user = Netlib::LocalUser::Get(i);
                users[numUsers] = 0;
                players[numUsers] = 0;
                if (user)
                {
                    if (g_gameConnection.IsJoined() && g_gameConnection.HasUser(user->GetUser()))
                    {
                        users[numUsers] = g_gameConnection.FindUser(user->GetUser());
                        players[numUsers] = (humanPlayer*)entities->FindPlayer(&user->GetUser());
                    }
                    ++numUsers;
                }
            }
        }
        for (int i = 0; i < numUsers; ++i)
        {
            humanPlayer* player = players[i];
            bool hasCharacter = false;
            bool isSpectator = false;
            if (player)
            {
                if (player->IsLoaded())
                    ++numLoaded;
                if (player->GetCharacter().LookUp())
                    hasCharacter = true;
                if (player->IsSpectator())
                    isSpectator = true;
            }
            if (users[i])
            {
                if (hasCharacter)
                    ++numCharacters;
                else if (users[i]->IsLoaded() && isSpectator)
                    ++numSpectators;
            }
        }
    }
    bool areAllLoaded = !isOnlyServer && numLoaded == numUsers;
    double start = Adept::GetExactSeconds();
    ++m_unknown220;
    Adept::UpdateClocks();
    ObjectManager* objects = (ObjectManager*)g_entityManager;
    bool isJoined;
    {
        Netlib::NetworkLockHolder lock;
        Netlib::NetworkManager::s_instance.UpdateSessionTime();
        isJoined = g_gameConnection.IsJoined();
        if (isJoined)
        {
            objects->m_milliseconds = g_gameConnection.GetSessionTime().GetMilliseconds();
            GAME_LOG_TO(0, "timetrack", (source, "%d", objects->m_milliseconds));
        }
    }
    double now = g_gameClock->GetExactTime();
    float cameraTime = (float)Elemental::Camera::GetClock()->GetFrameTime();
    float gameTime = (float)g_gameClock->GetExactFrameTime();
    UpdateNetworkStatistics(Generic::g_mainClock->GetTime());
    MeasureFrameRate();
    TlsGetValue(g_threadSlot);
    Adept::WaitForPicture();
    if (isJoined)
    {
        if (areAllLoaded)
        {
            for (int i = 0; i < 4; ++i)
            {
                int number = i;
                Adept::Player* player = objects->GetLocalPlayerByCall(number);
                if (player && player->IsA(humanPlayer::s_class))
                    ((srPlayer*)player)->GetCamera().LookUp()->Update(cameraTime, gameTime);
            }
        }
        if (!((Generic::Clock*)g_gameClock)->IsPaused() && GetLoadStage() >= 2)
            objects->Vf19(g_gameClock->GetExactTime());
        if (m_numPauses <= 0)
            StepObjectManager(0.02f);
        if (GetLoadStage() >= 2)
            AdmitWaitingPlayer();
    }
    {
        Netlib::NetworkLockHolder lock;
        srGameType* gameType = (srGameType*)g_gameType;
        bool isOver = false;
        if (g_gameConnection.IsJoined())
        {
            PCNetwork::PartyMode::Value mode = g_gameConnection.GetGameState().m_partyMode.m_value;
            if (mode == PCNetwork::PartyMode::kShell)
                isOver = true;
            if (gameType->GetState() == Adept::kGameEnd && (mode != PCNetwork::PartyMode::kGame || g_gameConnection.IsAuthority())
                && gameType->IsEndOver())
                isOver = true;
        }
        else
            isOver = true;
        if (isOver && !IsStateChanging())
        {
            if (objects->DecidesTeams())
                objects->Unknown724AF0();
            GAME_LOG(0, "applicationstate", ("Requesting s_postGameState from %s at line:%d", ".\\LoadingState.cpp", 0x414));
            RequestState(&s_postGameState);
        }
    }
    m_unknown268 = now;
    FinishUpdate();
    double end = Adept::GetExactSeconds();
    m_unknown4DC = GetDetail((end - start) * 1000.0);
    double time = Generic::g_mainClock->GetTime();
    if (IsLoadingDone())
    {
        if (!m_unknown244)
        {
            m_unknown248 = time;
            m_unknown244 = true;
        }
    }
    else
        m_unknown244 = false;
    Netlib::NetworkLockHolder lock;
    if (g_gameConnection.IsJoined())
    {
        PCNetwork::GameClient* client = g_gameConnection.m_localGameClient;
        PCNetwork::GameState& state = g_gameConnection.GetGameState();
        if (isOnlyServer && client->GetFlag(PCNetwork::GameClientTransaction::kMapLoaded)
            && !client->GetFlag(PCNetwork::GameClientTransaction::kPrimed))
            client->SetPrimed(true);
        if (client->GetFlag(PCNetwork::GameClientTransaction::kPrimed) && m_unknown244 && time - m_unknown248 > 0.5 && numLoaded == numUsers
            && numSpectators + numCharacters == numUsers && !client->GetFlag(PCNetwork::GameClientTransaction::kLoaded))
            client->RequestLoaded(true);
        Adept::GameType* gameType = g_gameType;
        bool isReady = false;
        if (!gameType->GetUnknown5A())
            gameType->Reset(((ObjectManager*)g_entityManager)->DecidesTeams());
        if (!gameType->GetUnknown5A())
            isReady = false;
        else if (client->GetFlag(PCNetwork::GameClientTransaction::kLoaded))
            isReady = true;
        if (!client->IsAuthority())
        {
            if (state.m_serverState.m_value != PCNetwork::ServerState::kRunning)
                isReady = false;
        }
        else
        {
            if (isReady)
            {
                Netlib::DyconetHiveState::ClientMap& clients = g_gameConnection.GetClients();
                Netlib::DyconetHiveState::ClientMap::Iterator i = clients.Begin();
                Netlib::DyconetHiveState::ClientMap::Iterator last = clients.End();
                while (i != last)
                {
                    PCNetwork::GameClient* other = dynamic_cast<PCNetwork::GameClient*>(i.GetValue());
                    ++i;
                    if (!other->IsLocal() && other->Vf02() && !other->GetFlag(PCNetwork::GameClientTransaction::kLoaded))
                    {
                        isReady = false;
                        if (!m_unknown250)
                        {
                            m_unknown258 = time;
                            m_unknown250 = true;
                        }
                        else if (time - m_unknown258 > 10.0)
                            isReady = true;
                        break;
                    }
                }
            }
            else
                m_unknown250 = false;
            if (!entities->HasNoOrders())
                isReady = false;
        }
        if (!IsStateChanging())
        {
            if (isReady)
            {
                for (int i = 0; i < numUsers; ++i)
                {
                    humanPlayer* player = players[i];
                    Adept::Entity* character = player->GetCharacter().LookUp();
                    if (character)
                    {
                        ((Adept::World*)g_physicsWorld)->MoveToMainCell(character);
                        CameraManager* camera = player->GetCamera().LookUp();
                        if (camera)
                        {
                            AnglesOfMatrix angles;
                            angles.SetFromMatrix(character->GetTransform());
                            camera->SetAnglesInPlace(angles);
                        }
                    }
                }
                RequestState(&s_playingState);
            }
            else
            {
                PCNetwork::PartyMode::Value mode = g_gameConnection.GetGameState().m_partyMode.m_value;
                if (mode != PCNetwork::PartyMode::kPreGame && mode != PCNetwork::PartyMode::kGame && !IsStateChanging())
                {
                    GAME_LOG(0, "applicationstate", ("Requesting s_mpShellState from %s at line:%d", ".\\LoadingState.cpp", 0x4dc));
                    RequestState(&s_mpShellState);
                }
            }
        }
    }
}

// The job of the other thread. The host hears that the level is there.
// FUNCTION: 007cfb10 ?LoadLevelJob@sr@@YAXPAX@Z
void LoadLevelJob(void* data)
{
    LevelOrder* order = (LevelOrder*)data;
    order->m_application->LoadLevel(order->m_level, order->m_chapter);
    {
        Netlib::NetworkLockHolder lock;
        PCNetwork::GameConnection* connection = order->m_connection;
        if (connection && connection->IsJoined() && connection->m_localGameClient)
            connection->m_localGameClient->RequestMapLoaded(true);
    }
    delete order;
}
}

// INSTANTIATE: const SharedString& (PCNetwork::GameState::*g_useGetReferenceFile)() const = &PCNetwork::GameState::GetReferenceFile;
