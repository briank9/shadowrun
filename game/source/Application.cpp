// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Application.cpp - the name is ours, the exe does not give the original one away.
// The game as a whole. The functions are at 0x004c9e10-0x004cbef0 in the exe; 0x00e85690 fills the variable s_noState.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// CHECKED ELSEWHERE: 00637510 (uses another operator delete where GameMemory.h is known)
#include "Application.h"
#include "AdeptDifficulty.h"
#include "AdeptEntityManager.h"
#include "AdeptGameType.h"
#include "AdeptSoundManager.h"
#include "BackgroundTasks.h"
#include "Color.h"
#include "DecalQueue.h"
#include "ElementalCamera.h"
#include "ElementalCanvas.h"
#include "ElementalLightManager.h"
#include "ElementalRoot.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "GameClock.h"
#include "GameLog.h"
#include "NotificationManager.h"
#include "PCInput.h"
#include "ResourceManager.h"
#include "Thread.h"
#include "UserManager.h"
#include "Watchdog.h"
#include "WorkQueue.h"
#include "World.h"

extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* value, long newValue, long oldValue);
extern "C" __declspec(dllimport) void __stdcall SetLastError(unsigned long error);

// The connection of the match over the network: the game cannot be paused when it is not 0. The name is a guess.
namespace PCNetwork { class GameConnection; }
extern PCNetwork::GameConnection* g_networkGame;                       // 0x0153b258
// Counted down when the objects have run. The name is a guess.
extern volatile long g_numObjectSteps;                                 // 0x0126b688

Adept::Application* g_application;                                     // 0x01277b7c

namespace Adept
{
// Guards the elements that the thread that draws uses as well.
struct ElementLock
{
    int m_section[6];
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

ReceiverClassData* Application::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f1e920

static const ReceiverClassData::MessageEntry s_messages[] =            // 0x010f19c4
{
    { 2, "loadQuickGame", (ReceiverClassData::MessageHandler)&Application::OnLoadQuickGame },
    { 3, "saveQuickGame", (ReceiverClassData::MessageHandler)&Application::OnSaveQuickGame },
    { 4, "pauseGame", (ReceiverClassData::MessageHandler)&Application::OnPauseGame },
};
enum { kMessageLoadQuickGame = 2, kMessageSaveQuickGame = 3, kMessagePauseGame = 4 };

// FUNCTION: 004ca0e0 ?UnregisterClass@Application@Adept@@SAXXZ
void Application::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 004ca110 ?Load@Application@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Application::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Receiver::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 004ca140 ?Save@Application@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Application::Save(IO::Stream* stream, ErrorList* errors) { Receiver::Save(stream, errors); }

// Clears the flag that Vf1D sets. What it is for is not known.
// FUNCTION: 004ca150 ?Vf18@Application@Adept@@UAEXXZ
void Application::Vf18() { m_unknown24 = false; }

// Leaves the present state and deletes the background tasks.
// FUNCTION: 004ca160 ?CloseGame@Application@Adept@@UAEXXZ
void Application::CloseGame()
{
    Vf1B();
    RequestState(0);
    SetState();
    delete m_tasks;
    m_tasks = 0;
}

// FUNCTION: 004ca1b0 ?Vf1A@Application@Adept@@UAEXXZ
void Application::Vf1A() {}

// FUNCTION: 004ca1c0 ?Vf1B@Application@Adept@@UAEXXZ
void Application::Vf1B() {}

// FUNCTION: 004ca1d0 ?PrepareForSave@Application@Adept@@UAEXXZ
void Application::PrepareForSave() {}

// FUNCTION: 004ca1e0 ?FinishLoad@Application@Adept@@UAEXXZ
void Application::FinishLoad() {}

// The message to load the quick-saved game: the loading itself follows in the next steps.
// FUNCTION: 004ca1f0 ?OnLoadQuickGame@Application@Adept@@QAEXPBVReceiverMessage@2@@Z
void Application::OnLoadQuickGame(const ReceiverMessage* message)
{
    m_isLoading = true;
    m_loadStep = 0;
}

// Pauses the game when the number in the message is not negative, else ends the pause.
// FUNCTION: 004ca200 ?OnPauseGame@Application@Adept@@QAEXPBVReceiverMessage@2@@Z
void Application::OnPauseGame(const ReceiverMessage* message)
{
    if (((const ReceiverDataMessageOf<int>*)message)->GetData() < 0)
        Resume();
    else
        Pause();
}

// Pauses the game: stops the sounds and the clock. Pauses are counted.
// FUNCTION: 004ca220 ?Pause@Application@Adept@@UAEXXZ
void Application::Pause()
{
    if (!g_networkGame)
    {
        if (m_numPauses == 0)
        {
            if (g_soundManager)
                g_soundManager->PauseAll();
            g_gameClock->Stop();
        }
        ++m_numPauses;
    }
}

// Ends a pause and lets the sounds and the clock run again.
// FUNCTION: 004ca260 ?Resume@Application@Adept@@UAEXXZ
void Application::Resume()
{
    if (!g_networkGame)
    {
        if (--m_numPauses == 0)
        {
            if (g_soundManager)
                g_soundManager->ResumeAll();
            g_gameClock->Start();
        }
    }
}

// Sets bits that tell what the program is doing. Several threads may do this at once.
// FUNCTION: 004ca290 ?SetActivity@Application@Adept@@QAEXI@Z
void Application::SetActivity(unsigned bits)
{
    long old;
    do
    {
        old = m_activity;
    } while (InterlockedCompareExchange(&m_activity, old | bits, old) != old);
}

// Clears such bits again.
// FUNCTION: 004ca2c0 ?ClearActivity@Application@Adept@@QAEXI@Z
void Application::ClearActivity(unsigned bits)
{
    long old;
    do
    {
        old = m_activity;
    } while (InterlockedCompareExchange(&m_activity, old & ~bits, old) != old);
}

// FUNCTION: 004ca2f0 ?EnterNoState@Application@Adept@@QAEXPAUApplicationState@2@@Z
void Application::EnterNoState(ApplicationState* last) {}

// FUNCTION: 004ca300 ?LeaveNoState@Application@Adept@@QAE_NPAUApplicationState@2@@Z
bool Application::LeaveNoState(ApplicationState* next) { return true; }

// FUNCTION: 004ca310 ?RunNoState@Application@Adept@@QAEXXZ
void Application::RunNoState() {}

// FUNCTION: 004ca320 ?DrawNoState@Application@Adept@@QAEXXZ
void Application::DrawNoState() {}

// FUNCTION: 00e85690 ??__E?s_noState@Application@Adept@@2UApplicationState@2@A@@YAXXZ
ApplicationState Application::s_noState =
{
    &Application::EnterNoState, &Application::LeaveNoState, &Application::RunNoState, &Application::DrawNoState
};

// Adds a task to those that run in the background.
// FUNCTION: 004ca330 ?AddTask@Application@Adept@@QAEXPAVBackgroundTask@2@@Z
void Application::AddTask(BackgroundTask* task) { m_tasks->Add(task); }

// Takes a task out of those that run in the background.
// FUNCTION: 004ca340 ?RemoveTask@Application@Adept@@QAEXPAVBackgroundTask@2@@Z
void Application::RemoveTask(BackgroundTask* task) { m_tasks->Remove(task); }

// FUNCTION: 004ca350 ?DrawState@Application@Adept@@QAEXXZ
void Application::DrawState() { (this->*m_state->m_draw)(); }

// FUNCTION: 004ca370 ?Vf31@Application@Adept@@UAEXXZ
void Application::Vf31() {}

// Calls a function of the input that does nothing in its base class.
// FUNCTION: 004ca380 ?Vf32@Application@Adept@@UAEXXZ
void Application::Vf32() { g_input->Vf09(); }

// Only for the classes of the games: warns that they have to write this function themselves.
// FUNCTION: 004ca390 ?MustBeOverridden@Application@Adept@@UAEXXZ
void Application::MustBeOverridden()
{
    if (Assert_BadValue(L"The application should override this function"))
        __debugbreak();
}

// Creates the five background tasks: cleaning up, voice chat, network packets, textures and sound.
// FUNCTION: 004ca690 ?CreateTasks@Application@Adept@@UAEXXZ
void Application::CreateTasks()
{
    Application* application = g_application;
    application->m_tasks->Add(new (g_adeptHeapReference) FryDeathRowTask);
    application->m_tasks->Add(new (g_adeptHeapReference) ProcessVoiceTask);
    application->m_tasks->Add(new (g_adeptHeapReference) RoutePacketsTask);
    application->m_tasks->Add(new (g_adeptHeapReference) ManageTextureCacheTask);
    application->m_tasks->Add(new (g_adeptHeapReference) ProcessAudioTask);
}

// FUNCTION: 004ca850 ?IsWorldReady@Application@Adept@@QAE_NXZ
bool Application::IsWorldReady()
{
    if (g_physicsWorld->IsReady())
        return true;
    return false;
}

// Asks to save the game under a number. Except for the quick game, a number is only used once.
// FUNCTION: 004ca870 ?RequestSave@Application@Adept@@QAEXH@Z
void Application::RequestSave(int number)
{
    if (number != kQuickGame && m_isSaved[number])
        return;
    m_saveNumber = number;
    ReceiverDataMessageOf<int> message(kMessageSaveQuickGame, 1, 0, 1);
    Receive(&message);
}

// The message to save the quick-saved game: notes the time and that the saving is due.
// FUNCTION: 004ca8d0 ?OnSaveQuickGame@Application@Adept@@QAEXPBVReceiverMessage@2@@Z
void Application::OnSaveQuickGame(const ReceiverMessage* message)
{
    m_isSaving = true;
    m_saveRequestTime = g_gameClock->GetExactTime();
}

// Sends the message that pauses the game.
// FUNCTION: 004ca8f0 ?RequestPause@Application@Adept@@QAEXXZ
void Application::RequestPause()
{
    ReceiverDataMessageOf<int> message(kMessagePauseGame, 1, 0, 1);
    Receive(&message);
}

// Sends the message that ends the pause.
// FUNCTION: 004ca930 ?RequestResume@Application@Adept@@QAEXXZ
void Application::RequestResume()
{
    ReceiverDataMessageOf<int> message(kMessagePauseGame, 1, 0, -1);
    Receive(&message);
}

// Asks for a change to another application state, such as menu, loading or match.
// FUNCTION: 004ca970 ?RequestState@Application@Adept@@UAEXPAUApplicationState@2@@Z
void Application::RequestState(ApplicationState* state)
{
    m_requestedState = state;
    GAME_LOG(1, "applicationstate", ("RequestApplicationState %d", state));
}

// Changes to another application state, such as menu, loading or match.
// FUNCTION: 004caa40 ?SetState@Application@Adept@@UAEXXZ
void Application::SetState()
{
    if (m_requestedState == m_state)
        return;
    GAME_LOG(1, "applicationstate", ("SetApplicationState %d", m_requestedState));
    // A change may take longer than the watchdog allows.
    WatchdogThread* watchdog = g_watchdogThread;
    ApplicationState* next = m_requestedState;
    if (watchdog && watchdog->IsActive())
        watchdog->Deactivate();
    else
        watchdog = 0;
    if ((!m_state || (this->*m_state->m_leave)(m_requestedState)) && next)
    {
        if (m_requestedState)
            (this->*m_requestedState->m_enter)(m_state);
        m_state = m_requestedState;
    }
    if (watchdog)
        watchdog->Activate();
}

// Runs one step of the present application state and marks the end of the picture for the graphics card.
// FUNCTION: 004cab90 ?RunState@Application@Adept@@UAEXXZ
void Application::RunState()
{
    (this->*m_state->m_run)();
    WorkQueue* queue = g_frameData->m_workQueue;
    void* thread = TlsGetValue(g_threadSlot);
    Color color(0.0f, 0.75f, 0.75f, 1.0f);
    queue->WaitUntilDone(thread, (unsigned long)-1, (const hkVector4&)color);
}

// Runs the step of the input, handles notices from LIVE and, after the first 1.5 seconds, keeps the local users up to date.
// FUNCTION: 004cac00 ?UpdateServices@Application@Adept@@QAEXM@Z
void Application::UpdateServices(float time)
{
    static float s_time;                                               // 0x01277c28
    g_input->Update(time);
    Netlib::NotificationManager::Get()->Update();
    if (s_time > 1.5f)
        Netlib::UserManager::s_instance->Update();
    else
        s_time += time;
}

// Runs all world objects for one frame while a local user is active.
// FUNCTION: 004cac60 ?RunObjects@Application@Adept@@QAEXXZ
void Application::RunObjects()
{
    SetActivity(kRunningObjects);
    if (Netlib::UserManager::s_instance->m_selectedUser.IsUser())
        g_entityManager->RunObjects();
    ClearActivity(kRunningObjects);
    InterlockedDecrement(&g_numObjectSteps);
}

// Moves the game world, with its physics, on to the present time.
// FUNCTION: 004cacc0 ?StepWorld@Application@Adept@@QAEXXZ
void Application::StepWorld()
{
    SetActivity(kSteppingWorld);
    if (g_physicsWorld)
        g_physicsWorld->Step(g_gameClock->GetFrameTime());
    ClearActivity(kSteppingWorld);
}

// Runs the step of the world objects that also tells the game type, while a local user is active.
// FUNCTION: 004cad20 ?FinishObjects@Application@Adept@@QAEXXZ
void Application::FinishObjects()
{
    SetActivity(kFinishingObjects);
    if (Netlib::UserManager::s_instance->m_selectedUser.IsUser())
        g_entityManager->Vf14();
    ClearActivity(kFinishingObjects);
}

// Lets the entity manager carry out orders for new objects, for the given time in seconds.
// FUNCTION: 004cad80 ?StepObjectManager@Application@Adept@@QAEXM@Z
void Application::StepObjectManager(float time)
{
    SetActivity(kSteppingManager);
    g_entityManager->CarryOutOrders(time);
    ClearActivity(kSteppingManager);
}

// FUNCTION: 004cadd0 ?GetTeamValue@Application@Adept@@QBEHABH@Z
int Application::GetTeamValue(const int& number) const
{
    int i = 2;
    if (number == 0)
        i = 0;
    else if (number == 1)
        i = 1;
    return m_teamValues[i];
}

// FUNCTION: 004cb050 ?RegisterClass@Application@Adept@@SAXXZ
void Application::RegisterClass()
{
    g_application = 0;
    s_class = new ReceiverClassData(L"Adept::Application", Receiver::s_class, kClassGroupAdept, 0x13, 0, s_versions, 0,
                                    sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Starts the application: puts the cameras of the four local players into the tree of drawn things and creates the background
// tasks.
// FUNCTION: 004cb170 ?Startup@Application@Adept@@UAEXHPAPAVCamera@Elemental@@@Z
void Application::Startup(int unknown, Elemental::Camera** cameras)
{
    {
        ElementLockGuard guard(&g_elementLock);
        Elemental::Root* root = m_root.LookUp();
        root->Resize(root->GetSize() + 4);
        for (int i = 0; i < kNumPlayers; ++i)
        {
            m_cameras[i] = cameras[i];
            root->AddChild(cameras[i]);
            cameras[i]->AddDrawnObject((Elemental::Child*)root);
        }
    }
    m_tasks = new (g_adeptHeapReference) BackgroundTasks;
    CreateTasks();
    RequestState((ApplicationState*)unknown);
    SetState();
}

// Creates the application with places for four local players.
// FUNCTION: 004cb3f0 ??0Application@Adept@@QAE@PAVClassData@@@Z
Application::Application(ClassData* classData) : Receiver(classData), m_savedGame(0x40000)
{
    {
        ElementLockGuard guard(&g_elementLock);
        m_root = (Elemental::Root*)Elemental::Root::Create((HandlePool)4);
    }
    for (int i = 0; i < kNumPlayers; ++i)
        m_canvases[i] = (Elemental::Canvas*)Elemental::Canvas::Create((HandlePool)4);
    m_unknown3C = (Elemental::Canvas*)Elemental::Canvas::Create((HandlePool)4);
    g_application = this;
    m_tasks = 0;
    m_numPauses = 0;
    m_unknown25 = false;
    m_activity = 0;
    m_isSaving = false;
    m_isLoading = false;
    m_loadStep = 0;
    m_hasSavedGame = false;
    m_requestedState = 0;
    m_state = 0;
    memset(m_isSaved, 0, sizeof(m_isSaved));
    m_teamValues[0] = 6;
    m_teamValues[1] = 6;
    m_teamValues[2] = 6;
    m_unknownCC = false;
    m_unknownD0 = 1.0f;
    m_unknown60 = 1;
    m_unknownE0 = false;
    m_unknownC4 = false;
    m_unknownC5 = false;
}

// FUNCTION: 004cb6c0 ??1Application@Adept@@UAE@XZ
// FUNCTION: 004cbb00 ??_GApplication@Adept@@UAEPAXI@Z
Application::~Application()
{
    if (g_physicsWorld)
        g_physicsWorld->Release();
    Node* node = m_difficulties[0].LookUp();
    if (node)
        node->Release();
    node = m_difficulties[1].LookUp();
    if (node)
        node->Release();
    node = m_difficulties[2].LookUp();
    if (node)
        node->Release();
    m_state = 0;
    g_application = 0;
    for (int i = 0; i < m_unknown2C.GetCount(); ++i)
        m_unknown2C[i]->Release();
    m_unknown2C.SetCount(0);
    m_unknown3C.LookUp()->Release();
    for (int i = 0; i < kNumPlayers; ++i)
        m_canvases[i].LookUp()->Release();
    ElementLockGuard guard(&g_elementLock);
    m_root.LookUp()->Release();
}

// Lets go of an object that the application holds.
// FUNCTION: 004cba80 ?ReleaseHeldObject@Application@Adept@@UAEXXZ
void Application::ReleaseHeldObject() { m_heldObject.Clear(); }

// Saves the game into memory as soon as the world is ready for it, and gives up after 60 seconds.
// FUNCTION: 004cbb30 ?SaveGameStep@Application@Adept@@QAEXXZ
void Application::SaveGameStep()
{
    if (!g_physicsWorld->IsReady())
    {
        if (g_gameClock->GetExactTime() - m_saveRequestTime > 60.0)
            m_isSaving = false;
    }
    else
    {
        m_isSaved[m_saveNumber] = true;
        ErrorList errors;
        PrepareForSave();
        SetLastError(0);
        g_resourceManager->SetLoadingSavedGame(true);
        IO::Stream* stream = &m_savedGame;
        stream->Seek(0);
        stream->ForgetBits();
        g_gameClock->Save(stream);
        g_lightManager->SaveState(stream, &errors);
        g_physicsWorld->SaveState(stream, &errors);
        g_gameType->SaveState(stream, &errors);
        g_resourceManager->SetLoadingSavedGame(false);
        m_isSaving = false;
        m_hasSavedGame = true;
    }
}

// Loads a saved game from memory in three steps: prepare, load the world, finish.
// FUNCTION: 004cbcc0 ?LoadGameStep@Application@Adept@@QAEXXZ
void Application::LoadGameStep()
{
    enum { kPrepare, kLoad, kFinish };
    ErrorList errors;
    switch (m_loadStep)
    {
    case kFinish:
        g_lightManager->FinishLoadState();
        g_physicsWorld->FinishLoadPlayers();
        g_resourceManager->SetLoadingSavedGame(false);
        FinishLoad();
        m_isLoading = false;
        break;
    case kLoad:
    {
        g_resourceManager->SetLoadingSavedGame(true);
        IO::Stream* stream = &m_savedGame;
        stream->Seek(0);
        stream->ForgetBits();
        g_gameClock->Load(stream);
        g_lightManager->LoadState(stream, &errors);
        g_physicsWorld->LoadState(stream, &errors);
        g_gameType->LoadState(stream, &errors);
        m_loadStep = kFinish;
        break;
    }
    case kPrepare:
        g_lightManager->PrepareForLoadState();
        g_physicsWorld->PrepareForLoadState();
        g_gameType->CloseCinemas();
        m_loadStep = kLoad;
        break;
    }
}

// One step of the application: handles messages, runs the background tasks, and saves or loads the game when that was asked for.
// FUNCTION: 004cbe80 ?RunFrame@Application@Adept@@QAEXXZ
void Application::RunFrame()
{
    SetActivity(kRunningFrame);
    ProcessMessages();
    m_tasks->Run();
    if (m_isSaving)
        SaveGameStep();
    if (m_isLoading)
        LoadGameStep();
    ClearActivity(kRunningFrame);
}

// The constructors and destructors that cl made for the tasks.
// INLINE: 004c9e10 ??0FryDeathRowTask@Adept@@QAE@XZ
// INLINE: 004c9e30 ??1FryDeathRowTask@Adept@@UAE@XZ
// INLINE: 004ca5a0 ??_GFryDeathRowTask@Adept@@UAEPAXI@Z
// INLINE: 004c9e40 ??0RoutePacketsTask@Adept@@QAE@XZ
// INLINE: 004c9e60 ??1RoutePacketsTask@Adept@@UAE@XZ
// INLINE: 004ca5d0 ??_GRoutePacketsTask@Adept@@UAEPAXI@Z
// INLINE: 004c9e70 ??0ManageTextureCacheTask@Adept@@QAE@XZ
// INLINE: 004c9e90 ??1ManageTextureCacheTask@Adept@@UAE@XZ
// INLINE: 004ca600 ??_GManageTextureCacheTask@Adept@@UAEPAXI@Z
// INLINE: 004c9ea0 ??0ProcessAudioTask@Adept@@QAE@XZ
// INLINE: 004c9ec0 ??1ProcessAudioTask@Adept@@UAE@XZ
// INLINE: 004ca630 ??_GProcessAudioTask@Adept@@UAEPAXI@Z
// INLINE: 004c9ed0 ??0ProcessVoiceTask@Adept@@QAE@XZ
// INLINE: 004c9ef0 ??1ProcessVoiceTask@Adept@@UAE@XZ
// INLINE: 004ca660 ??_GProcessVoiceTask@Adept@@UAEPAXI@Z

// Other inline functions that stand between those of this file in the exe.
// INLINE: 004ca420 ?GetExactFrameTime@GameClock@@QBENXZ
// INLINE: 004ca4d0 ?SetLoadingSavedGame@ResourceManager@@QAEX_N@Z
// INLINE: 004ca500 ??0?$ReceiverDataMessageOf@H@Adept@@QAE@HHHABH@Z
// INLINE: 004ca530 ?Clone@?$ReceiverDataMessageOf@H@Adept@@UBEPAVReceiverMessage@2@XZ
// INLINE: 004cae20 ??4?$ObjectHandle@VCamera@Elemental@@@@QAEAAV0@PBVCamera@Elemental@@@Z
// INLINE: 004cae50 ??4?$ObjectHandle@VRoot@Elemental@@@@QAEAAV0@PBVRoot@Elemental@@@Z
// INLINE: 004cae70 ?LookUp@?$ObjectHandle@VRoot@Elemental@@@@QBEPAVRoot@Elemental@@XZ
// INLINE: 004caec0 ??A?$ArrayList@PAVNode@@@@QAEAAPAVNode@@H@Z
// INLINE: 004caed0 ??1?$Array@PAVNode@@@@QAE@XZ
// INLINE: 004caf00 ??4?$ObjectHandle@VCanvas@Elemental@@@@QAEAAV0@PBVCanvas@Elemental@@@Z
// INLINE: 004caf30 ?LookUp@?$ObjectHandle@VCanvas@Elemental@@@@QBEPAVCanvas@Elemental@@XZ
// INLINE: 004cafb0 ?Resize@?$Array@PAVNode@@@@QAEXHH@Z
// INLINE: 004cb150 ??1?$ArrayList@PAVNode@@@@QAE@XZ
// INLINE: 004cb300 ??0?$ArrayList@PAVNode@@@@QAE@XZ
// INLINE: 004cb310 ?SetCount@?$ArrayList@PAVNode@@@@QAEXH@Z
}
