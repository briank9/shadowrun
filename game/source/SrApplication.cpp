// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrApplication.cpp - the name is ours, the exe does not give the original one away.
// The application of Shadowrun: start and end, packages, graphics card, settings. The functions are at 0x0070c250-0x00711a70 in the exe.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// CHECKED ELSEWHERE: 00560280 00560b80 00560bb0 00560bc0 00560bd0 00560e90 00561410 00561480 00562180 (functions of the list of shaders, in ElementalMode.cpp)
// CHECKED ELSEWHERE: 0063c2d0 00656d30 (cl knows the body of a function that they call in the exe)
#include "PCNetworkManager.h"
#include "SrApplication.h"

#include "AdeptClassData.h"
#include "AdeptDifficulty.h"
#include "AdeptEntityManager.h"
#include "AdeptGameType.h"
#include "AdeptNetwork.h"
#include "AdeptPlayer.h"
#include "AdeptShellData.h"
#include "AdeptSoundManager.h"
#include "BackgroundTasks.h"
#include "BinaryLog.h"
#include "DecalQueue.h"
#include "DeviceBinding.h"
#include "DirectXRasterizer.h"
#include "DisplayStringManager.h"
#include "ElementalCamera.h"
#include "ElementalCanvas.h"
#include "ElementalConfig.h"
#include "ElementalMode.h"
#include "ElementalShaderList.h"
#include "ElementalRenderTargets.h"
#include "ErrorList.h"
#include "FDataAggregate.h"
#include "File.h"
#include "GameClock.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "HudRenderer.h"
#include "IoResource.h"
#include "SrLightManager.h"
#include "LiveLibrary.h"
#include "LockHolder.h"
#include "MenuSceneManager.h"
#include "NetworkManager.h"
#include "PartyConnection.h"
#include "PCInput.h"
#include "PCWindow.h"
#include "PlayerProfile.h"
#include "PlayerProfiles.h"
#include "RasterizerPC9.h"
#include "Requests.h"
#include "ResourceManager.h"
#include "SharedWStringFormat.h"
#include "SrApplicationParts.h"
#include "SrConfig.h"
#include "SrGameSearch.h"
#include "SrLocalUser.h"
#include "SrPlayer.h"
#include "SrTitleStorage.h"
#include "UserConstants.h"
#include "UserManager.h"
#include "VideoSettings.h"
#include "WindowsFiles.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* event);
extern "C" __declspec(dllimport) void __cdecl free(void* block);
extern "C" __declspec(dllimport) void* __cdecl malloc(unsigned int size);

extern "C"
{
__declspec(dllimport) int           __stdcall SetWindowPos(void* window, void* behind, int x, int y, int width, int height, unsigned flags);
__declspec(dllimport) int           __stdcall IsWindowVisible(void* window);
__declspec(dllimport) int           __stdcall ShowWindow(void* window, int state);
__declspec(dllimport) long          __stdcall SetWindowLongA(void* window, int index, long value);
__declspec(dllimport) void*         __stdcall SetFocus(void* window);
__declspec(dllimport) unsigned long __stdcall SetThreadExecutionState(unsigned long state);
}

// For the functions above.
enum WindowStyle { kStyle = -16, kPopup = 0x80000000, kCaption = 0xc00000, kSystemMenu = 0x80000, kMinimizeBox = 0x20000, kThickFrame = 0x40000 };
enum PlaceFlag { kKeepSize = 0x1, kKeepPlace = 0x2, kKeepOrder = 0x4, kDontActivate = 0x10, kFrameChanged = 0x20 };
enum WindowState { kHide = 0, kShow = 5 };
enum { kDisplayNeeded = 0x2, kUntilNextCall = 0x80000000 };
// What Direct3D says when another program has the graphics card, and when it is free again.
enum { kDeviceLost = 0x88760868, kDeviceNotReset = 0x88760869 };

extern bool g_isWideScreen;                                            // 0x010fcebf
extern bool g_unknown10FCEBE;                                          // 0x010fcebe
extern bool g_unknown10FCEBC;                                          // 0x010fcebc
extern bool g_unknown193DA6D;                                          // 0x0193da6d  nothing is drawn while it is set
extern bool g_isFullScreen;                                            // 0x0193da70
extern bool g_isVibrationOn;                                           // 0x010fcebd

extern SharedWString* g_wideRootFolder;                                // 0x01276684
extern const wchar_t g_emptyProductNumber[];                           // 0x00f43198  zeros

// The languages of the game.
struct Language
{
    const wchar_t* m_name;                                             // +0x00
    int            m_number;                                           // +0x04  the one that Windows has for it
    const wchar_t* m_unknown08;                                        // +0x08  0: the game does not have the language
    float          m_unknown0C[2];                                     // +0x0c
};
enum { kNumLanguages = 11 };
extern Language g_languages[kNumLanguages];                            // 0x010f07a0

// Set when the picture is done; the other threads wait for it.
extern PCNetwork::GameVersion g_version;                               // 0x019541f0
extern void* g_frameEvent;                                             // 0x0126b684
extern volatile long g_numObjectSteps;                                 // 0x0126b688

unsigned UpdateChecksum(const void* data, unsigned size, unsigned* checksum); // 0x00487af0  CRC-32
int RoundToInt(float value);                                           // 0x00488660

namespace sr
{
// INLINE: 0070ca60 ??1DrawGraphsTask@sr@@UAE@XZ
// INLINE: 0070ca70 ??_GDrawGraphsTask@sr@@UAEPAXI@Z
// Draws the curves for the programmers. In this version there are none. The class name is that of the exe.
class DrawGraphsTask : public Adept::BackgroundTask
{
public:
    // INLINE: 0070ca40 ??0DrawGraphsTask@sr@@QAE@XZ
    DrawGraphsTask() {}
    virtual ~DrawGraphsTask() {}
    virtual bool Run();
};

// The words behind the name of a program.
class CommandLine
{
public:
    CommandLine(const char* line);
    // INLINE: 0070c520 ??1CommandLine@sr@@QAE@XZ
    ~CommandLine() { free(m_text); }

    // 0 at the end.
    // INLINE: 0070c530 ?GetNext@CommandLine@sr@@QAEPBDXZ
    const char* GetNext()
    {
        if (m_current < m_count)
            return m_words[m_current++];
        return 0;
    }
    __forceinline void ReadText(SharedWString& text) { text = FromUtf8(GetNext()); }

private:
    enum { kMaxWords = 100 };

    char* m_words[kMaxWords];                                          // +0x000
    int   m_count;                                                     // +0x190
    int   m_current;                                                   // +0x194
    char* m_text;                                                      // +0x198
};

Adept::ReceiverClassData* srApplication::s_class;
static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f42d18

// Splits the line into its words; a text in quotes stays together.
// FUNCTION: 0070c440 ??0CommandLine@sr@@QAE@PBD@Z
CommandLine::CommandLine(const char* line)
{
    unsigned size = strnlen(line, 0x7fffffff) + 1;
    m_text = (char*)malloc(size);
    strcpy_s(m_text, size, line);
    char* current = m_text;
    m_count = 0;
    m_current = 0;
    while (*current != 0 && m_current < kMaxWords)
    {
        while (*current == ' ')
            current++;
        char quote = *current;
        if (quote == '"' || quote == '\'')
        {
            current++;
            m_words[m_current] = current;
            while (*current != quote && *current != 0)
                current++;
            if (*current == quote)
            {
                *current = 0;
                current++;
                m_current++;
            }
        }
        else
        {
            m_words[m_current] = current;
            while (*current != ' ' && *current != 0)
                current++;
            if (*current == ' ')
            {
                *current = 0;
                current++;
            }
            m_current++;
        }
    }
    m_count = m_current;
    m_current = 0;
}

// FUNCTION: 0070c550 ?Load@srApplication@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srApplication::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Adept::Application::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 0070c580 ?Save@srApplication@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srApplication::Save(IO::Stream* stream, ErrorList* errors) { Adept::Application::Save(stream, errors); }

// Also looks once in a second whether LIVE has new settings.
// FUNCTION: 0070c590 ?RunState@srApplication@sr@@UAEXXZ
void srApplication::RunState()
{
    if (g_titleStorage)
        g_titleStorage->Update();
    Adept::Application::RunState();
}

// Only when another state is wanted.
// FUNCTION: 0070c5b0 ?SetState@srApplication@sr@@UAEXXZ
void srApplication::SetState()
{
    if (m_requestedState == m_state)
        return;
    Adept::Application::SetState();
}

// Another thread does this for each picture.
// FUNCTION: 0070c5d0 ?CollectPicture@sr@@YAXPAVCanvas@Elemental@@@Z
void CollectPicture(Elemental::Canvas* canvas) { canvas->Collect(); }

inline void FinishFrame()
{
    if (g_frameEvent)
    {
        InterlockedDecrement(&g_numObjectSteps);
        SetEvent(g_frameEvent);
    }
}

// Lets the thread that waits for a picture go on when the graphics card is not there.
// FUNCTION: 0070c5e0 ?SignalLostDevice@srApplication@sr@@QAEXXZ
void srApplication::SignalLostDevice()
{
    SetActivity(0x200);
    Sleep(8);
    FinishFrame();
    Sleep(8);
    ClearActivity(0x200);
}

// Whether there is a free camera and it is on.
// FUNCTION: 0070c630 ?Unknown70C630@srApplication@sr@@QAE_NXZ
bool srApplication::Unknown70C630()
{
    return m_flyGhost && m_flyGhost->m_isOn;
}

// True when there is a flying ghost and both of its flags are set.
// FUNCTION: 0070c650 ?Unknown70C650@srApplication@sr@@QAE_NXZ
bool srApplication::Unknown70C650()
{
    return m_flyGhost && m_flyGhost->m_isOn && m_flyGhost->m_unknown89;
}

// Closes the package of the level under the lock of the resource manager.
// FUNCTION: 0070c6b0 ?CloseLevelPackage@srApplication@sr@@QAEXXZ
void srApplication::CloseLevelPackage()
{
    Generic::LockHolder lock((Generic::Lock*)g_resourceManager->GetLock());
    if (m_levelPackage)
    {
        g_resourceManager->ClosePackage(m_levelPackage);
        m_levelPackage = 0;
    }
}

// FUNCTION: 0070c740 ?SetGamma@srApplication@sr@@QAEXM@Z
void srApplication::SetGamma(float gamma) { VideoSettings::s_instance->SetGamma(gamma); }

// FUNCTION: 0070c760 ?GetGamma@srApplication@sr@@QBEMXZ
float srApplication::GetGamma() const { return VideoSettings::s_instance->GetGamma(); }

// The kind of a state, 0 for one that has none.
inline int KindOfState(const Adept::ApplicationState* state)
{
    if (state == &srApplication::s_playingState)
        return 4;
    if (state == &srApplication::s_loadingState)
        return 2;
    if (state == &srApplication::s_postGameState)
        return 8;
    if (state == &srApplication::s_mpShellState)
        return 1;
    return 0;
}

// FUNCTION: 0070c770 ?Run@DrawGraphsTask@sr@@UAE_NXZ
bool DrawGraphsTask::Run() { return false; }

// A number for the present state: 4 playing, 2 loading, 8 after a game, else 1.
// FUNCTION: 0070cae0 ?Vf34@srApplication@sr@@UAEHXZ
int srApplication::Vf34()
{
    int kind = KindOfState(m_state);
    return kind ? kind : 1;
}

// Ends the matches, closes the ports of the network, unloads the sounds and forgets the buttons of the menus.
// FUNCTION: 0070cb20 ?CloseGame@srApplication@sr@@UAEXXZ
void srApplication::CloseGame()
{
    {
        Netlib::NetworkLockHolder lock;
        Netlib::DyconetConnection* game = &g_gameConnection;
        if (!game->IsDisconnected())
            game->Disconnect(Netlib::DisconnectReason::kShutdown);
        Netlib::DyconetConnection* party = &g_partyConnection;
        if (!party->IsDisconnected())
            party->Disconnect(Netlib::DisconnectReason::kShutdown);
        if (Netlib::NetworkManager::s_instance.ArePortsOpen())
        {
            Netlib::NetworkManager::s_instance.CloseSoon();
            Netlib::NetworkManager::s_instance.Service();
        }
        g_playerProfiles.Release();
    }
    Adept::Application::CloseGame();
    if (g_soundManager)
        ((srConfig*)Elemental::GetConfig())->m_soundBanks->UnloadBanks();
    for (int i = 0; i < 4; ++i)
    {
        delete m_leftStickUp[i];
        delete m_leftStickDown[i];
        delete m_leftStickLeft[i];
        delete m_leftStickRight[i];
        delete m_rightStickUp[i];
        delete m_rightStickDown[i];
        delete m_rightStickLeft[i];
        delete m_rightStickRight[i];
        delete m_padUp[i];
        delete m_padDown[i];
        delete m_padLeft[i];
        delete m_padRight[i];
        delete m_aButton[i];
        delete m_bButton[i];
        delete m_xButton[i];
        delete m_yButton[i];
        delete m_backButton[i];
        delete m_startButton[i];
        delete m_leftShoulder[i];
        delete m_rightShoulder[i];
        delete m_leftTrigger[i];
        delete m_rightTrigger[i];
    }
}

// FUNCTION: 0070cd90 ?GetStateKind@srApplication@sr@@QBE?AUApplicationStateKind@2@XZ
ApplicationStateKind srApplication::GetStateKind() const
{
    ApplicationStateKind kind;
    if (m_state == &s_shellState)
        kind.m_value = ApplicationStateKind::kShell;
    else if (m_state == &s_safeState)
        kind.m_value = ApplicationStateKind::kSafe;
    else if (m_state == &s_mpShellState)
        kind.m_value = ApplicationStateKind::kMpShell;
    else if (m_state == &s_loadingState)
        kind.m_value = ApplicationStateKind::kLoading;
    else if (m_state == &s_playingState)
        kind.m_value = ApplicationStateKind::kPlaying;
    else if (m_state == &s_postGameState)
        kind.m_value = ApplicationStateKind::kPostGame;
    return kind;
}

// Before the graphics card is reset: gives back all that lives in its memory.
// FUNCTION: 0070ce10 ?ReleaseGraphics@srApplication@sr@@QAEXXZ
void srApplication::ReleaseGraphics()
{
    if (!m_areGraphicsReleased)
    {
        if (m_unknown1D8)
            g_moviePlayer->ReleaseGraphics();
        Elemental::OnLostDevice();
        DirectX::g_rasterizer->ReleaseDynamicBuffers();
        g_renderTargetManager->ReleaseTargets(-1);
        FlushDeletedGraphics(0);
        FlushDeletedGraphics(g_frameData->m_deletedGraphics);
        m_areGraphicsReleased = 1;
    }
}

// Makes everything for the new size of the picture. A movie goes on, or ends when it cannot.
// FUNCTION: 0070ce80 ?RestoreGraphics@srApplication@sr@@QAEXHII_N@Z
void srApplication::RestoreGraphics(int unknown, unsigned width, unsigned height, bool isFullScreen)
{
    if (m_areGraphicsReleased == 1)
    {
        srRenderTargetManager* targets = (srRenderTargetManager*)g_renderTargetManager;
        targets->CreateTargets(unknown, width, height, isFullScreen);
        const Elemental::RenderTargetManager::Picture& picture = targets->GetPicture();
        width = g_pictureWidth;
        height = g_pictureHeight;
        SetMenuArea(picture.m_x, picture.m_y, picture.m_width, picture.m_height);
        if (g_hudRenderer)
            g_hudRenderer->UpdateScreenSize(g_isWideScreen);
        DirectX::PresentParameters parameters = PC::g_rasterizer->m_parameters;
        Netlib::g_liveLibrary.OnResetDevice(&parameters);
        if (m_unknown1D8)
        {
            m_movieTime = 30.0f;
            MoviePlayer* movie = g_moviePlayer;
            if (!movie->RestoreGraphics())
            {
                m_unknown1D8 = false;
                m_isMovieSkipped = false;
                movie->Close();
                CXUISceneManager::s_instance->OnMovieEnd();
            }
        }
        VideoSettings::s_instance->OnSizeChanged(width, height, isFullScreen);
        m_areGraphicsReleased = 0;
    }
}

// Switches between window and full screen and to another size of the picture. In full screen the screen saver of Windows stays away. The
// place is -1 to leave the window where it is.
// FUNCTION: 0070cfa0 ?SetPicture@srApplication@sr@@QAEXHHHH_N000@Z
void srApplication::SetPicture(int x, int y, int width, int height, bool isFullScreen, bool unknown1, bool isWide, bool always)
{
    if (g_isDedicatedServer || m_areGraphicsReleased == 1 || !IsLoadingDone())
        return;
    PC::DInput* input = g_input;
    bool last = g_unknown10FCEBC;
    g_unknown10FCEBC = false;
    void* window = g_window;
    bool wasFullScreen = g_isFullScreen;
    input->RestoreCursorArea();
    const unsigned kNewStyle = kFrameChanged | kKeepSize | kKeepPlace | kKeepOrder;
    if (isFullScreen)
    {
        SetWindowLongA(window, kStyle, kPopup);
        SetWindowPos(window, 0, 0, 0, 0, 0, kNewStyle);
        ShowWindow(window, kHide);
    }
    else
    {
        SetWindowLongA(window, kStyle, kPopup | kCaption | kSystemMenu | kMinimizeBox | kThickFrame);
        SetWindowPos(window, 0, 0, 0, 0, 0, kNewStyle);
    }
    if (always || width != g_pictureWidth || height != g_pictureHeight || isFullScreen != g_isFullScreen || unknown1 != g_unknown10FCEBE
        || isWide != g_isWideScreen)
    {
        g_unknown10FCEBE = unknown1;
        g_isWideScreen = isWide;
        ReleaseGraphics();
        RestoreGraphics(1, width, height, isFullScreen);
        width = g_pictureWidth;
        height = g_pictureHeight;
    }
    input->GrowCursorArea(width, height);
    if (g_isFullScreen)
        SetWindowPos(window, (void*)-1, 0, 0, width, height, 0);
    else if (wasFullScreen)
    {
        int windowWidth;
        int windowHeight;
        GetWindowSize(width, height, &windowWidth, &windowHeight);
        SetWindowPos(window, (void*)-2, x, y, windowWidth, windowHeight, kFrameChanged);
    }
    else
    {
        int windowWidth;
        int windowHeight;
        GetWindowSize(width, height, &windowWidth, &windowHeight);
        SetWindowPos(window, 0, 0, 0, windowWidth, windowHeight, kKeepPlace | kKeepOrder | kDontActivate);
        if (x != -1 && y != -1)
            SetWindowPos(window, 0, x, y, 0, 0, kKeepSize | kKeepOrder | kDontActivate);
    }
    if (!g_unknown193DA6D)
    {
        SetFocus(window);
        if (!IsWindowVisible(window))
            ShowWindow(window, kShow);
    }
    if (g_isFullScreen)
        SetThreadExecutionState(kUntilNextCall | kDisplayNeeded);
    else
        SetThreadExecutionState(kUntilNextCall);
    g_unknown10FCEBC = last;
}

// False when nothing can be drawn now. Another program can take the graphics card away; as soon as it is free again everything on it is
// made anew.
// FUNCTION: 0070d1c0 ?CheckDevice@srApplication@sr@@QAE_NXZ
bool srApplication::CheckDevice()
{
    long result = DirectX::g_rasterizer->m_device->TestCooperativeLevel();
    if (GetAreGraphicsReleased() != 1 && result != kDeviceLost && result != kDeviceNotReset)
    {
        if (g_unknown193DA6D)
        {
            SignalLostDevice();
            return false;
        }
        return true;
    }
    if (result == 0 || result == kDeviceNotReset)
    {
        if (GetAreGraphicsReleased() == 0)
            ReleaseGraphics();
        RestoreGraphics(1, g_pictureWidth, g_pictureHeight, g_isFullScreen);
    }
    else
        ReleaseGraphics();
    SignalLostDevice();
    return false;
}

// Clears the picture of the next two frames.
// FUNCTION: 0070d2a0 ?ClearOnce@srApplication@sr@@QAEXXZ
void srApplication::ClearOnce()
{
    Elemental::RenderTargetManager* targets = g_renderTargetManager;
    if (targets->GetUnknown20())
    {
        m_numClears = 0;
        return;
    }
    if (m_numClears != 2)
    {
        targets->ClearTarget(0);
        targets->CopyToTexture(0, true, 0);
        m_numClears++;
    }
}

static bool s_isMovieOpen = true;                                      // 0x011011f8  so that the first look closes a movie that was left over (a guess)

// Goes back to the menus when the movie is over or the player does not want to see the rest.
// FUNCTION: 0070d2f0 ?UpdateMovie@srApplication@sr@@QAEXXZ
void srApplication::UpdateMovie()
{
    MoviePlayer* movie = g_moviePlayer;
    if ((s_isMovieOpen || m_gamePackage) && (!movie->ShowNextPicture() || m_isMovieSkipped))
    {
        s_isMovieOpen = false;
        m_movieTime = 30.0f;
        m_unknown1D8 = false;
        m_isMovieSkipped = false;
        movie->Close();
        CXUISceneManager::s_instance->OnMovieEnd();
    }
}

template <class T> __forceinline void Clamp(T& value, T low, T high)
{
    if (value < low)
        value = low;
    else if (value > high)
        value = high;
}

// How much can be drawn when a frame takes this long: all of it up to 25 milliseconds, then less and less, nothing from 100 on.
// FUNCTION: 0070d360 ?GetDetail@srApplication@sr@@QAEMN@Z
float srApplication::GetDetail(double milliseconds)
{
    milliseconds -= 25.0;
    Clamp(milliseconds, 0.0, 75.0);
    milliseconds = 1.0 - milliseconds / 75.0;
    Clamp(milliseconds, 0.0, 1.0);
    return (float)milliseconds;
}

// A new free camera starts at the character of the first player.
// FUNCTION: 0070d3e0 ?ToggleFlyGhost@srApplication@sr@@QAEXXZ
void srApplication::ToggleFlyGhost()
{
    Elemental::Camera* camera = m_cameras[0].LookUp();
    if (m_flyGhost)
    {
        if (camera)
            camera->SetController(0);
        delete m_flyGhost;
        m_flyGhost = 0;
        return;
    }
    FlyGhost* ghost = new FlyGhost(false);
    m_flyGhost = ghost;
    ghost->m_unknown8A = false;
    ghost->m_isOn = true;
    if (camera)
        camera->SetController(m_flyGhost);
    Adept::Player* player = g_entityManager->GetLocalPlayerByCall(0);
    if (player)
    {
        Adept::Entity* character = player->GetCharacter().Get();
        if (character)
            m_flyGhost->Follow(character);
    }
}

static int    s_numFrames;                                             // 0x01942e20
static double s_measureTime;                                           // 0x01942e28

// Once in a second. A drop by more than the limit leaves a warning for five seconds.
// FUNCTION: 0070d540 ?MeasureFrameRate@srApplication@sr@@QAEXXZ
void srApplication::MeasureFrameRate()
{
    double now = g_gameClock->GetExactTime();
    double elapsed = now - s_measureTime;
    if (elapsed > 1.0)
    {
        double numFrames = s_numFrames;
        int frameRate = RoundToInt((float)(numFrames / elapsed));
        m_frameTime = elapsed / s_numFrames * 1000.0;
        m_frameRate = frameRate;
        s_measureTime = now;
        s_numFrames = 0;
        if (m_lastFrameRate >= 0 && m_frameRateDrop != 0.0f && (float)(m_lastFrameRate - frameRate) > m_frameRateDrop
            && m_frameRateWarning == 0.0f)
        {
            m_hasFrameRateDropped = true;
            m_frameRateWarning = 5.0f;
        }
        else if (m_frameRateWarning != 0.0f)
        {
            m_frameRateWarning -= (float)elapsed;
            if (m_frameRateWarning < 0.0f)
                m_frameRateWarning = 0.0f;
        }
        m_lastFrameRate = frameRate;
    }
    s_numFrames++;
}

// The rules of the match that is over.
// FUNCTION: 0070d690 ?DeleteGameType@srApplication@sr@@QAEXXZ
void srApplication::DeleteGameType()
{
    if (g_gameType)
        g_gameType->Release();
}

// Lets go of the game type and the held object, then closes the package of the game.
// FUNCTION: 0070d6b0 ?CloseGamePackage@srApplication@sr@@QAEXXZ
void srApplication::CloseGamePackage()
{
    if (m_gamePackage)
    {
        if (g_gameType)
            g_gameType->Release();
        ReleaseHeldObject();
        Generic::LockHolder lock((Generic::Lock*)g_resourceManager->GetLock());
        g_resourceManager->ClosePackage(m_gamePackage);
        m_gamePackage = 0;
    }
}

// Runs the menus; the first time it links the buttons of the four controllers with them. What is held down repeats.
// FUNCTION: 0070d760 ?CreateMenuBindings@srApplication@sr@@QAEXXZ
void srApplication::CreateMenuBindings()
{
    using namespace DirectX;
    if (!m_leftStickUp[0])
    {
        for (int i = 0; i < 4; ++i)
        {
            m_leftStickUp[i] = new JoystickRepeatingSwitchBinding(L"Left Stick Up", i, 3, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            m_leftStickDown[i] = new JoystickRepeatingSwitchBinding(L"Left Stick Down", i, 2, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            m_leftStickLeft[i] = new JoystickRepeatingSwitchBinding(L"Left Stick Left", i, 1, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            m_leftStickRight[i] = new JoystickRepeatingSwitchBinding(L"Left Stick Right", i, 0, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            m_rightStickUp[i] = new JoystickRepeatingSwitchBinding(L"Right Stick Up", i, 7, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            m_rightStickDown[i] = new JoystickRepeatingSwitchBinding(L"Right Stick Down", i, 6, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            m_rightStickLeft[i] = new JoystickRepeatingSwitchBinding(L"Right Stick Left", i, 5, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            m_rightStickRight[i] = new JoystickRepeatingSwitchBinding(L"Right Stick Right", i, 4, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            m_padUp[i] = new JoystickRepeatingSwitchBinding(L"Dpad Up", i, 23, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            m_padDown[i] = new JoystickRepeatingSwitchBinding(L"Dpad Down", i, 22, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            m_padLeft[i] = new JoystickRepeatingSwitchBinding(L"Dpad Left", i, 25, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            m_padRight[i] = new JoystickRepeatingSwitchBinding(L"Dpad Right", i, 24, 0.3f, 0.2f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            m_aButton[i] = new JoystickSwitchBinding(L"A Button", i, 12, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            m_bButton[i] = new JoystickSwitchBinding(L"B Button", i, 13, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            m_xButton[i] = new JoystickSwitchBinding(L"X Button", i, 14, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            m_yButton[i] = new JoystickSwitchBinding(L"Y Button", i, 15, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            m_backButton[i] = new JoystickSwitchBinding(L"Back Button", i, 19, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            m_startButton[i] = new JoystickSwitchBinding(L"Start Button", i, 18, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            m_leftShoulder[i] = new JoystickSwitchBinding(L"Left Shoulder Button", i, 17, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            m_rightShoulder[i] = new JoystickSwitchBinding(L"Right Shoulder Button", i, 16, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            m_leftTrigger[i] = new JoystickSwitchBinding(L"Left trigger Button", i, 8, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
            m_rightTrigger[i] = new JoystickSwitchBinding(L"Right trigger Button", i, 10, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
        }
    }
    UpdateMenus();
}

// Adds the task that draws the debug graphs to the tasks of every application.
// FUNCTION: 0070e470 ?CreateTasks@srApplication@sr@@UAEXXZ
void srApplication::CreateTasks()
{
    Adept::Application::CreateTasks();
    m_tasks->Add(new ((HeapReference&)g_shadowrunHeap) DrawGraphsTask);
}

// Begins a new part of the log for programs and counts the visit of the player there and in his profile.
// FUNCTION: 0070e4e0 ?StartNewLog@srApplication@sr@@QAEXXZ
void srApplication::StartNewLog()
{
    StartNewBinaryLog();
    if (Netlib::UserManager::s_instance->m_onlineUser.IsUser())
    {
        Netlib::LocalUserIndex user = Netlib::UserManager::s_instance->m_onlineUser;
        if (Netlib::LocalUser::s_users[user.m_value])
        {
            PlayerProfile* profile = g_playerProfiles.GetProfile(user);
            static BinaryLogSource s_source(4, "logger");
            s_source.WriteNumVisits(profile->GetNumVisits());
            profile->SetNumVisits(profile->GetNumVisits() + 1);
            profile->SetHasChanged();
        }
    }
    LogOpenPackages();
}

// Both steps of the menus in one call, for the places that show menus without a game.
// FUNCTION: 0070e640 ?UpdateAndRenderMenus@srApplication@sr@@QAEXXZ
void srApplication::UpdateAndRenderMenus()
{
    CreateMenuBindings();                                              // makes them the first time and calls UpdateMenus
    RenderMenus();
}

static DebugSwitch* s_packetLayout;                                    // 0x01942c80
static DebugSwitch* s_worldUpdateTime;                                 // 0x01942c84
static DebugSwitch* s_worldUpdateDetail;                               // 0x01942c88
static DebugSwitch* s_applicationStateChange;                          // 0x01942c8c
static DebugSwitch* s_genericDebug;                                    // 0x01942c90
static DebugSwitch* s_effectDebug;                                     // 0x01942c94
static DebugSwitch* s_worldStateChange;                                // 0x01942c98

// Also makes the switches for the programmers and finds out the language: that of the first file with texts that is there.
// FUNCTION: 0070e650 ?RegisterClass@srApplication@sr@@SAXXZ
void srApplication::RegisterClass()
{
    g_application = 0;
    s_class = new Adept::ReceiverClassData(L"sr::srApplication", Adept::Application::s_class, 0x11, 0, 0, s_versions, 0, 0, 0);
    s_packetLayout = new DebugSwitch("NetPacketLayout");
    s_worldUpdateTime = new DebugSwitch("NetWorldUpdateTime");
    s_worldUpdateDetail = new DebugSwitch("NetWorldUpdateDetail");
    s_applicationStateChange = new DebugSwitch("NetApplicationStateChange");
    s_genericDebug = new DebugSwitch("GenericDebug");
    s_effectDebug = new DebugSwitch("EffectDebug");
    s_worldStateChange = new DebugSwitch("NetWorldStateChange");
    g_language = 0;
    SharedWString path;
    for (unsigned char i = 0; i < kNumLanguages; ++i)
    {
        if (!g_languages[i].m_unknown08)
            continue;
        Format(path, L"%sresources\\%s.pws", g_wideRootFolder->GetText(), g_languages[i].m_name);
        if (FileExists(path.GetText()))
        {
            g_language = i;
            break;
        }
    }
    if (g_language == 5)
        g_language = 0;
}

// FUNCTION: 0070ead0 ?UnregisterClass@srApplication@sr@@SAXXZ
void srApplication::UnregisterClass()
{
    delete s_class;
    s_class = 0;
    delete s_packetLayout;
    s_packetLayout = 0;
    delete s_worldUpdateTime;
    s_worldUpdateTime = 0;
    delete s_worldUpdateDetail;
    s_worldUpdateDetail = 0;
    delete s_applicationStateChange;
    s_applicationStateChange = 0;
    delete s_genericDebug;
    s_genericDebug = 0;
    delete s_effectDebug;
    s_effectDebug = 0;
    delete s_worldStateChange;
    s_worldStateChange = 0;
}

// All of it is for dedicated servers.
// FUNCTION: 0070ec20 ?ReadCommandLine@srApplication@sr@@QAEXPBD@Z
void srApplication::ReadCommandLine(const char* line)
{
    CommandLine words(line);
    for (const char* word = words.GetNext(); word; word = words.GetNext())
    {
        if (!_stricmp(word, "-dedicated"))
            m_isServer = true;
        else if (!_stricmp(word, "-dscredentials"))
        {
            m_hasServerAccount = true;
            words.ReadText(m_serverName);
            words.ReadText(m_serverPassword);
        }
        else if (!_stricmp(word, "-dslogin"))
        {
            m_hasServerLogin = true;
            words.ReadText(m_serverName);
        }
        else if (!_stricmp(word, "-dsdelete"))
        {
            m_deletesServerAccount = true;
            words.ReadText(m_serverName);
        }
    }
}

// withCore: also the two packages that are always open. withGame: also the package of the matches.
// FUNCTION: 0070fc20 ?ClosePackages@srApplication@sr@@QAEX_N0@Z
void srApplication::ClosePackages(bool withCore, bool withGame)
{
    ReleaseHeldObject();
    int first;
    if (withCore)
        first = 0;
    else
        first = m_languagePackage ? 2 : 1;
    Generic::LockHolder lock((Generic::Lock*)g_resourceManager->GetLock());
    ArrayList<int>& packages = g_resourceManager->GetPackages();
    for (int i = packages.GetCount() - 1; i >= first; --i)
    {
        if (withGame || packages[i] != m_gamePackage)
            g_resourceManager->ClosePackage(packages[i]);
    }
    g_frameData->m_deletedGraphics->m_hasNew = true;
    if (withCore)
    {
        m_corePackage = 0;
        m_languagePackage = 0;
    }
    if (withGame)
        m_gamePackage = 0;
    m_unknown15C = 0;
    m_unknown154 = 0;
    m_unknown138 = 0;
    m_unknown13C = 0;
    m_chapter = 0;
    m_unknown144 = 0;
    m_unknown158 = 0;
    m_unknown134 = 0;
    m_levelPackage = 0;
}

// Waits until everything of it is there that is loaded in advance.
// FUNCTION: 0070fd60 ?OpenGamePackage@srApplication@sr@@QAEXXZ
void srApplication::OpenGamePackage()
{
    if (m_gamePackage == 0)
    {
        m_gamePackage = g_resourceManager->OpenPackage("game", 1, 2, 1);
        ((ResourcePackage*)m_gamePackage)->LoadPreloads();
        while (!IsLoadingDone())
            IO::ProcessRequests(1.0f);
    }
}

// FUNCTION: 0070fe40 ?GetFactor@srApplication@sr@@UAEMHABUTeamId@@@Z
float srApplication::GetFactor(int kind, const TeamId& team)
{
    int i = 2;
    if (team.m_value == 0)
        i = 0;
    else if (team.m_value == 1)
        i = 1;
    return m_difficulties[i].LookUp()->GetSetting(kind);
}

// 0 when the file cannot be read.
// FUNCTION: 0070fed0 ?GetFileChecksum@sr@@YAGABVSharedString@@JH@Z
unsigned short GetFileChecksum(const SharedString& path, long start, int size)
{
    enum { kBufferSize = 0x10100 };

    unsigned short result = 0;
    void* file = OpenFile(FromUtf8(path), kFileRead, 1, 0, kFileOpenExisting, kFileNormal, 0);
    if (file != kNoFile)
    {
        int left = size;
        char* buffer = new ((HeapReference&)g_shadowrunHeap) char[kBufferSize];
        unsigned checksum = 0;
        SetFilePointer(file, start, 0, 0);
        unsigned long numRead;
        do
        {
            int count = left < kBufferSize ? left : kBufferSize;
            numRead = 0;
            ReadFile(file, buffer, count, &numRead, 0);
            if (numRead == 0)
                break;
            checksum = UpdateChecksum(buffer, numRead, &checksum);
            left -= numRead;
        } while (numRead != 0 && left > 0);
        delete[] buffer;
        CloseHandle(file);
        result = (unsigned short)((checksum >> 16) ^ checksum);
    }
    return result;
}

// Tells the player that the game is being saved.
// FUNCTION: 00710050 ?PrepareForSave@srApplication@sr@@UAEXXZ
void srApplication::PrepareForSave()
{
    HudRenderer* hud = g_hudRenderer;
    if (hud)
        hud->AddMessage(0, L"Saving Game", false, -1.0);
}

// Tells the player that a saved game is loaded.
// FUNCTION: 007100f0 ?FinishLoad@srApplication@sr@@UAEXXZ
void srApplication::FinishLoad()
{
    HudRenderer* hud = g_hudRenderer;
    if (hud)
        hud->AddMessage(0, L"Loaded Game", false, -1.0);
}

// FUNCTION: 00710190 ?SetRaceOfUsers@srApplication@sr@@QAEXABVRaceIdentifier@PCNetwork@@_N@Z
void srApplication::SetRaceOfUsers(const PCNetwork::RaceIdentifier& race, bool onlyUnset)
{
    for (Netlib::LocalUserIndex i(0); i.IsUser(); ++i)
    {
        if (Netlib::LocalUser::Get(i))
        {
            SrLocalUser* user = dynamic_cast<SrLocalUser*>(Netlib::LocalUser::Get(i));
            if (!onlyUnset || user->GetRace().m_value == 0x80000000)
                user->GetRace() = race;
        }
    }
}

// Decides on the kind of the match and asks LIVE for a player who can take it on. begins: at once, without a search.
// FUNCTION: 00710200 ?StartPrivateMatch@srApplication@sr@@QAE_N_N00000@Z
bool srApplication::StartPrivateMatch(bool begins, bool isLan, bool isLive, bool isAlone, bool unknown, bool isQuick)
{
    Netlib::NetworkLockHolder lock;
    if (!g_network->Vf01())
        return false;
    m_sessionKind = Netlib::SessionKind::kUnset;
    Netlib::UserManager* users = Netlib::UserManager::s_instance;
    if (!users->m_currentUser.IsUser())
        return false;
    Netlib::LocalUserIndex user = users->m_currentUser;
    bool searchesQuickly = false;
    bool searchesFriends = false;
    if (isLive)
    {
        m_sessionKind = Netlib::SessionKind::kLive;
        if (!users->m_onlineUser.IsUser())
            return false;
        user = users->m_onlineUser;
        searchesQuickly = isQuick;
        searchesFriends = !isQuick;
    }
    if (isLan)
    {
        if (((unsigned)m_sessionKind.m_value < Netlib::SessionKind::kUnset))
            return false;
        m_sessionKind = Netlib::SessionKind::kLan;
    }
    if (isAlone)
    {
        if (((unsigned)m_sessionKind.m_value < Netlib::SessionKind::kUnset))
            return false;
        m_sessionKind = Netlib::SessionKind::kAlone;
    }
    if ((unsigned)m_sessionKind.m_value >= Netlib::SessionKind::kUnset)
        return false;
    RequestState(&s_safeState);
    SetState();
    if (searchesQuickly && users->m_onlineUser.IsUser())
        QuickMatchSearch::Get().Start(user);
    if (searchesFriends && users->m_onlineUser.IsUser())
    {
        Netlib::LocalUserIndex onlineUser = users->m_onlineUser;
        FriendMatchSearch::Get().Start(onlineUser);
    }
    m_isServer = unknown;
    RequestState(&s_mpShellState);
    SetState();
    if (begins)
    {
        Netlib::KeyPair keys;
        HostMatch(user, m_sessionKind, unknown ? Netlib::MatchType::kDedicated : Netlib::MatchType::kPrivate, 0, keys);
    }
    return true;
}

// The controllers may shake. During a match those that nobody of the living players holds do not.
// FUNCTION: 00710430 ?Vf32@srApplication@sr@@UAEXXZ
void srApplication::Vf32()
{
    Adept::Application::Vf32();
    int count = g_input->m_controllers.GetSize();
    if (g_isVibrationOn && GetApplication()->GetStateKind().m_value == ApplicationStateKind::kPlaying)
    {
        Adept::EntityManager* objects = g_entityManager;
        bool isFree[5] = { true, true, true, true, true };
        if (count > 5)
            count = 5;
        for (int i = 0; i < 4; i++)
        {
            int number = i;
            Adept::Player* player = objects->GetLocalPlayerByCall(number);
            if (player && player->IsA(humanPlayer::s_class))
            {
                unsigned controller = player->Vf16();
                if (controller <= 4)
                    isFree[controller] = false;
            }
        }
        for (int i = 0; i < count; i++)
        {
            if (isFree[i])
                g_input->StopVibration(i);
        }
        return;
    }
    for (int i = 0; i < count; i++)
        g_input->StopVibration(i);
}

// The two packages that stay open: "core" and the one of the language, which is "core_" with the name of the language.
// FUNCTION: 00710580 ?OpenCorePackages@srApplication@sr@@QAEXXZ
void srApplication::OpenCorePackages()
{
    m_corePackage = g_resourceManager->OpenPackage("core", 1, 0, 1);
    ((ResourcePackage*)m_corePackage)->LoadPreloads();
    while (!IsLoadingDone())
        IO::ProcessRequests(1.0f);
    SharedString name("core");
    name.Append((SharedString("_") + ToUtf8(g_languages[g_language].m_name)).GetText());
    m_languagePackage = g_resourceManager->OpenPackage(name, 1, 1, 1);
    ((ResourcePackage*)m_languagePackage)->LoadPreloads();
    while (!IsLoadingDone())
        IO::ProcessRequests(1.0f);
}

// FUNCTION: 007107e0 ?GetVersionChecksum@sr@@YAGXZ
unsigned short GetVersionChecksum()
{
    unsigned checksum = 0;
    SharedString version("E ");
    version.Append("");
    version.Append("30.07.0415.02");
    version.Append("BETA");
    unsigned length = strnlen(version.GetText(), 0x7fffffff);
    UpdateChecksum(version.GetText(), length, &checksum);
    return (unsigned short)((checksum >> 16) ^ checksum);
}

static bool s_hasVersion;                                              // 0x01942c7a
extern bool g_checksVersion;                                           // 0x011020f0

// Builds the version that players compare: the text of the version and the contents of core.toc and game.toc. Only once.
// FUNCTION: 007108c0 ?ComputeVersion@srApplication@sr@@QAEXXZ
void srApplication::ComputeVersion()
{
    if (!s_hasVersion && g_checksVersion)
    {
        s_hasVersion = true;
        SharedString path;
        g_version.m_parts[0] = GetVersionChecksum();
        path = ToUtf8(g_resourceManager->GetPath("core.toc"));
        g_version.m_parts[1] = GetFileChecksum(path, 16, 16);
        path = ToUtf8(g_resourceManager->GetPath("game.toc"));
        g_version.m_parts[2] = GetFileChecksum(path, 16, 16);
        ((PCNetwork::PCNetworkManager*)g_network)->SetVersionByCall(g_version);
    }
}

// Loads the sound banks and profiles, forgets all buttons and sticks and works out the version.
// FUNCTION: 00710ba0 ?Startup@srApplication@sr@@UAEXHPAPAVCamera@Elemental@@@Z
void srApplication::Startup(int unknown, Elemental::Camera** cameras)
{
    Adept::Application::Startup(unknown, cameras);
    if (g_soundManager)
        ((srConfig*)Elemental::GetConfig())->m_soundBanks->LoadBanks();
    g_playerProfiles.Load();
    for (int i = 0; i < 4; i++)
    {
        m_leftStickUp[i] = 0;
        m_leftStickDown[i] = 0;
        m_leftStickLeft[i] = 0;
        m_leftStickRight[i] = 0;
        m_rightStickUp[i] = 0;
        m_rightStickDown[i] = 0;
        m_rightStickLeft[i] = 0;
        m_rightStickRight[i] = 0;
        m_padUp[i] = 0;
        m_padDown[i] = 0;
        m_padLeft[i] = 0;
        m_padRight[i] = 0;
        m_aButton[i] = 0;
        m_bButton[i] = 0;
        m_xButton[i] = 0;
        m_yButton[i] = 0;
        m_backButton[i] = 0;
        m_startButton[i] = 0;
        m_leftShoulder[i] = 0;
        m_rightShoulder[i] = 0;
        m_leftTrigger[i] = 0;
        m_rightTrigger[i] = 0;
    }
    m_sessionKind = Netlib::SessionKind::kLan;
    m_unknown1D0 = false;
    ComputeVersion();
}

// Leaves the object as it is when there is no such file.
__forceinline void LoadObject(const char* name, NodeReferenceBase& reference, Node*& object)
{
    IO::Resource file(name, 0, 1);
    if (file.IsFound() && file.GetNumBytes() > 0)
    {
        ErrorList errors;
        file.Unknown004899c0(1);
        object = (Node*)IO::GetCachable(file.GetId(), &errors);
        reference.Assign((CountedNode*)object);
    }
}

// FUNCTION: 00710c70 ?GetShellData@srApplication@sr@@UAEPAVAdeptShellData@Adept@@XZ
Adept::AdeptShellData* srApplication::GetShellData()
{
    m_shellDataLock.Enter();
    SharedString name("shadowrun.config");
    // The functions that all types of references share; InlineNodeReference has none of its own for this.
    NodeReferenceBase& reference = (NodeReferenceBase&)m_heldObject;
    Node* data = (Node*)FindObject(reference.m_value);
    if (!data)
    {
        LoadObject(name.GetText(), reference, data);
    }
    m_shellDataLock.Leave();
    return (Adept::AdeptShellData*)data;
}

// Ends the rules of the last match first. Without a file there are none then.
// FUNCTION: 00710e30 ?LoadGameType@srApplication@sr@@UAEXABUResourceId@@@Z
void srApplication::LoadGameType(const ResourceId& id)
{
    ErrorList errors;
    if (g_gameType)
        g_gameType->Release();
    if (id != g_noResource)
    {
        IO::Resource file(id, 1, 1);
        CreateFromStream(&file, &errors, (HandlePool)4, Adept::GameType::s_class);
        SetGameTypeLoaded();
        UpdateMaxPlayers();
    }
}

// Loads the file of the level.
// FUNCTION: 00710f70 ?SetDifficulty@srApplication@sr@@UAEXHABUTeamId@@@Z
void srApplication::SetDifficulty(int level, const TeamId& team)
{
    int i = 2;
    if (team.m_value == 0)
        i = 0;
    else if (team.m_value == 1)
        i = 1;
    else if (team.m_value == 3)
    {
        TeamId team0(0);
        SetDifficulty(level, team0);
        TeamId team1(1);
        SetDifficulty(level, team1);
        TeamId team2(2);
        SetDifficulty(level, team2);
        return;
    }
    Adept::Difficulty* difficulty = m_difficulties[i].LookUp();
    m_teamValues[i] = level;
    if (difficulty)
        difficulty->Release();
    ErrorList errors;
    switch (m_teamValues[i])
    {
    case 0:
        difficulty = (Adept::Difficulty*)CreateFromFile(gaia::g_userConstants->m_difficulties[0], &errors, (HandlePool)4, Adept::Difficulty::s_class);
        break;
    case 1:
        difficulty = (Adept::Difficulty*)CreateFromFile(gaia::g_userConstants->m_difficulties[1], &errors, (HandlePool)4, Adept::Difficulty::s_class);
        break;
    case 2:
        difficulty = (Adept::Difficulty*)CreateFromFile(gaia::g_userConstants->m_difficulties[2], &errors, (HandlePool)4, Adept::Difficulty::s_class);
        break;
    case 3:
        difficulty = (Adept::Difficulty*)CreateFromFile(gaia::g_userConstants->m_difficulties[3], &errors, (HandlePool)4, Adept::Difficulty::s_class);
        break;
    case 4:
        difficulty = (Adept::Difficulty*)CreateFromFile(gaia::g_userConstants->m_difficulties[4], &errors, (HandlePool)4, Adept::Difficulty::s_class);
        break;
    case 5:
        difficulty = (Adept::Difficulty*)CreateFromFile(gaia::g_userConstants->m_difficulties[5], &errors, (HandlePool)4, Adept::Difficulty::s_class);
        break;
    }
    m_difficulties[i] = difficulty;
}

// Only the values that go through it keep the order that they have in the constructor of the exe.
template <class T>
__forceinline void SetMember(T& member, T value)
{
    T& place = member;
    place = value;
}

// FUNCTION: 007111e0 ??0srApplication@sr@@QAE@PAVClassData@@@Z
srApplication::srApplication(ClassData* classData) : Adept::Application(classData), m_unknownEC(4)
{
    for (int i = 0; i < 4; i++)
    {
        MultipassSnapshot* snapshot = new ((HeapReference&)g_shadowrunHeap) MultipassSnapshot(3000, 0x1000, 0x1000, 0x2000, 0x1000, 0x20000);
        snapshot->m_player = i;
        m_canvases[i].LookUp()->SetSnapshot(snapshot);
    }
    m_unknown124 = 0;
    m_hasServerLogin = false;
    m_hasServerAccount = false;
    m_deletesServerAccount = false;
    HUDSnapshot* snapshot = new ((HeapReference&)g_shadowrunHeap) HUDSnapshot(0x10, 0x100, 0x10, 0x200, 0x200);
    m_unknown3C.LookUp()->SetSnapshot(snapshot);
    m_flyGhost = 0;
    m_gamePackage = 0;
    m_unknown15C = 0;
    m_unknown164 = 0;
    m_productNumber = g_emptyProductNumber;
    m_unknown138 = 0;
    m_unknown13C = 0;
    m_chapter = 0;
    m_unknown144 = 0;
    m_unknown134 = 0;
    m_levelPackage = 0;
    SetMember(m_unknown1E0, 0.0);
    SetMember(m_unknown268, 0.0);
    m_unknown234 = 1;
    SetMember(m_unknown214, -1);
    m_unknown224 = false;
    m_unknown214 = -1;
    m_unknown260 = 1.0f;
    m_frameTime = 0.0;
    SetMember(m_frameRate, 0);
    SetMember(m_fieldOfView, 1.0471976f);
    m_isWidescreen = false;
    OpenCorePackages();
    m_unknown220 = 0;
    m_numClears = 0;
    m_isServer = false;
    m_unknown1E9 = false;
    m_unknown190 = 0;
    m_unknown1F0 = false;
    m_unknown1F2 = false;
    m_unknown1A0 = false;
    m_unknown1F4 = 0.0f;
    m_unknown1AC = 0;
    m_unknown1B0 = false;
    m_unknown1B1 = false;
    m_unknown1B4 = 0.0f;
    m_haveUsersChanged = false;
    m_hasMatchChanged = false;
    m_unknown1C8 = false;
    m_unknown1EC = 0;
    GetMachineName(m_machineName);
    GetAccountName(m_accountName);
    SetMember<char>(m_updateMarks.m_unknown00, 0);
    SetMember<char>(m_updateMarks.m_unknown01, 1);
    RegisterNetworkMessages();
    m_hasFrameRateDropped = false;
    m_frameRateDrop = 0.0f;
    m_lastFrameRate = -1;
    m_frameRateWarning = 0.0f;
    SetMember(m_unknown238, 0);
    m_unknown650 = false;
    m_unknown652 = false;
    m_unknown651 = false;
    InitializeCriticalSection(m_matchLock);
    m_unknown4E0 = 1.0f;
    m_unknown4DC = 1.0f;
    m_areGraphicsReleased = 0;
    m_movieTime = 30.0f;
    m_unknown1D8 = false;
    m_isMovieSkipped = false;
    m_unknown1D1 = false;
    m_startsMatch = false;
    m_unknownF0 = false;
    m_unknown100 = false;
    m_unknown110 = false;
    m_unknownF8 = false;
    m_unknown11C = false;
    m_unknownE8 = true;
    m_limitsPlayers = true;
    ClearNetworkStatistics();
}

// FUNCTION: 007116a0 ??1srApplication@sr@@UAE@XZ
srApplication::~srApplication()
{
    if (g_gameType)
        g_gameType->Release();
    Adept::Application::ReleaseHeldObject();
    UnregisterNetworkMessages();
    if (g_srLightManager)
        g_srLightManager->Unknown6FBB90();
    if (m_flyGhost)
    {
        delete m_flyGhost;
        m_flyGhost = 0;
    }
    ClosePackages(true, true);
    for (Netlib::LocalUserIndex i(0); i.IsUser(); ++i)
        delete Netlib::LocalUser::Get(i);
    DeleteCriticalSection(m_matchLock);
}

// FUNCTION: 00711a20 ?Create@srApplication@sr@@SAPAXW4HandlePool@@@Z
void* srApplication::Create(HandlePool pool) { return new (pool) srApplication(s_class); }
// INLINE: 00711a50 ??_GsrApplication@sr@@UAEPAXI@Z
}
