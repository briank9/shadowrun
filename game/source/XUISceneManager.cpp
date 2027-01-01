// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// CHECKED ELSEWHERE: 00656d30 (cl builds it in here)
// XUISceneManager.cpp - the name is ours, the exe does not give the original one away.
// The manager of the screens of the menus, and the input for them. The inline functions of all screens stand here too, because this file
// makes their classes known to the menu library. At 0x00408bf0-0x00427044 in the exe.
#include "AdeptSoundManager.h"
#include "CSRSmartlinkHUD.h"
#include "Clock.h"
#include "ElementalRenderTargets.h"
#include "GameConnection.h"
#include "GameTypeMapReference.h"
#include "Language.h"
#include "LiveConnection.h"
#include "MenuAlerts.h"
#include "MenuControls.h"
#include "MenuInGame.h"
#include "MenuLoadingScenes.h"
#include "MenuLobbies.h"
#include "MenuPrivateMatch.h"
#include "MenuPublicMatch.h"
#include "MenuServers.h"
#include "MenuSettings.h"
#include "MenuStartScenes.h"
#include "MenuState.h"
#include "MenuTraining.h"
#include "NetLock.h"
#include "PCWindow.h"
#include "PartyConnection.h"
#include "PlayerProfiles.h"
#include "SharedString.h"
#include "SharedWStringFormat.h"
#include "SoundInstance.h"
#include "SrApplication.h"
#include "SrApplicationMenus.h"
#include "SrGameSearch.h"
#include "ShellData.h"
#include "TextByCall.h"
#include "UserManager.h"
#include "XUIAlertCommand.h"
#include "XUIPost.h"
#include "XuiResources.h"

extern "C"
{
__declspec(dllimport) int   __stdcall GetClientRect(void* window, ScreenArea* area);
__declspec(dllimport) short __stdcall GetKeyState(int key);
__declspec(dllimport) int   __stdcall GetKeyboardState(unsigned char* keys);
__declspec(dllimport) long  __stdcall GetWindowLongA(void* window, int index);
__declspec(dllimport) void* __stdcall SetFocus(void* window);
__declspec(dllimport) int   __stdcall ToUnicode(unsigned key, unsigned scanCode, const unsigned char* keys, wchar_t* text, int size, unsigned flags);
__declspec(dllimport) long  __stdcall DefWindowProcA(void* window, unsigned message, unsigned wParam, long lParam);
}
using Netlib::LocalUserIndex;
enum { kNobody = LocalUserIndex::kNobody };

// Of LIVE: where on the picture its messages appear.
enum { kLowerRight = 1, kLowerLeft = 2 };
extern "C" void __stdcall XNotifyPositionUI(int place);                // 0x00bbb302

extern bool          g_isWideScreen;                                   // 0x010fcebf
extern int           g_unknown10EEA08;                                 // 0x010eea08  the map of the training
extern int           g_unknown10EEA0C;                                 // 0x010eea0c
extern sr::TextByCall    g_unknown11DCFE4;                                 // 0x011dcfe4
extern sr::TextByCall    g_unknown11E18B0;                                 // 0x011e18b0
extern ObjectHandle<Adept::WSoundInstance> g_menuMusic;                       // 0x011e18b4

int CopyMenuText(const wchar_t* text, wchar_t** copy);                // 0x00452240  a copy that belongs to the caller
void FreeMenuText(wchar_t** text);                                     // 0x00452460

// FUNCTION: 00410180 ?SetMenuArea@@YAXHHHH@Z
void SetMenuArea(int x, int y, int width, int height)
{
    if (CXUISceneManager::s_instance)
    {
        CXUISceneManager::s_instance->m_width = (float)width;
        CXUISceneManager::s_instance->m_height = (float)height;
        CXUISceneManager::s_instance->m_x = (float)x;
        CXUISceneManager::s_instance->m_y = (float)y;
        CXUISceneManager::s_instance->m_isWideScreen = g_isWideScreen != 0;
    }
}

// The line of CStats that the results are being sent. Only while the statistics are in front.
// FUNCTION: 004101e0 ?ShowObjectOfStatistics@CXUISceneManager@@QAEX_N@Z
void CXUISceneManager::ShowObjectOfStatistics(bool isShown)
{
    CStats* scene = CStats::s_instance;
    if (scene && m_lastScene == scene)
        ShowElement(scene->m_uploadingTextGroup.m_element, isShown);
}

// After a movie: starts the animation of the screen and the sounds again.
// FUNCTION: 00410210 ?OnMovieEnd@CXUISceneManager@@QAEXXZ
void CXUISceneManager::OnMovieEnd()
{
    if (m_lastScene)
        m_lastScene->StartAnimation();
    if (g_soundManager)
        g_soundManager->ResumeAll();
    g_lastInputTime = Generic::g_mainClock->GetTime();
}

// One alert at a time. Only number 37 (the window was closed) may replace another one.
// FUNCTION: 004102a0 ?CanShowAlert@CXUISceneManager@@QAE_NH@Z
bool CXUISceneManager::CanShowAlert(int alert)
{
    CAlertBase* scene = m_alertScene;
    return scene == 0 || (alert == sr::XUIAlertCommand::kUnknown37 && scene->m_alert != sr::XUIAlertCommand::kUnknown37);
}

// Gets a picture for the menus: from the list of the game when it is there, else with the library's own function.
// FUNCTION: 004102d0 ?LoadMenuPicture@@YGHPAVDirect3DDevice@DirectX@@PB_WPAUPictureInfo@sr@@PAPAVTexture@2@@Z
int __stdcall LoadMenuPicture(DirectX::Direct3DDevice* device, const wchar_t* path, sr::PictureInfo* info, DirectX::Texture** texture)
{
    if (sr::g_hudManager && sr::g_hudManager->LoadPicture(path, info, texture))
        return 0;
    return XuiLoadPicture(device, path, info, texture);
}

// Gives the focus to the screen in front, when nothing in it has it.
// FUNCTION: 00410320 ?RestoreFocus@CXUISceneManager@@QAEXXZ
void CXUISceneManager::RestoreFocus()
{
    if (m_openScene)
    {
        if (!XuiElementTreeHasFocus(m_openScene->m_element))
            XuiElementInitFocus(m_openScene->m_element, 1);
    }
    else if (m_lastScene)
    {
        if (!XuiElementTreeHasFocus(m_lastScene->m_element))
            XuiElementInitFocus(m_lastScene->m_element, 1);
    }
}

// Gives the focus back and sends the screen in front its first message again, without users. The screen to go back to stays the same.
// FUNCTION: 00410370 ?FocusScene@CXUISceneManager@@QAEXXZ
void CXUISceneManager::FocusScene()
{
    RestoreFocus();
    if (m_openScene)
    {
        MenuMessage message;
        InitMessageData content;
        SetInitMessage(&message, &content, 0);
        XuiSendMessage(m_openScene->m_element, &message);
        return;
    }
    CXUIBaseScene* scene = m_lastScene;
    if (scene)
    {
        CXUIBaseScene* previous = scene->m_previousScene;
        MenuMessage message;
        InitMessageData content;
        SetInitMessage(&message, &content, 0);
        XuiSendMessage(scene->m_element, &message);
        m_lastScene->m_previousScene = previous;
    }
}

// Plays the music of the menus. False when it is playing already or there is no sound.
// FUNCTION: 004142d0 ?StartMusic@CXUISceneManager@@QAE_NXZ
bool CXUISceneManager::StartMusic()
{
    if (!g_menuMusic.LookUp() && g_soundManager)
    {
        g_menuMusic = g_soundManager->Play(L"shell_test", 0);
        return true;
    }
    return false;
}

// Whether the connection to a match is being made, so that the player has to wait.
// FUNCTION: 00414350 ?IsConnecting@CXUISceneManager@@QAE_NXZ
bool CXUISceneManager::IsConnecting()
{
    if ((g_unknown0109AC44 == kShowsStart || g_unknown0109AC44 == kShowsMenus) && !sr::QuickMatchSearch::Get().IsRunning())
    {
        Netlib::NetworkLockHolder lock;
        if (g_gameConnection.IsDisconnected())
        {
            if (g_gameConnection.m_disconnectReason.m_value < (unsigned)Netlib::DisconnectReason::kNone)
            {
                switch (g_gameConnection.m_disconnectReason.m_value)
                {
                case Netlib::DisconnectReason::kInitialized:
                case Netlib::DisconnectReason::kShutdown:
                case Netlib::DisconnectReason::kLeftSession:
                case Netlib::DisconnectReason::kShutdownOnCreate:
                case Netlib::DisconnectReason::kShutdownOnJoin:
                case Netlib::DisconnectReason::kFollowingParty:
                case Netlib::DisconnectReason::kJoinInvite:
                    break;
                default:
                    return true;
                }
            }
        }
    }
    return false;
}

// The index 4 would read past the table, but nobody asks for it.
static __forceinline Netlib::LocalUser* FindLocalUser(int index) { return index > Netlib::LocalUserIndex::kNumUsers ? 0 : Netlib::LocalUser::s_users[index]; }

// Looks during a match whether the game controller of a player who needs one is still there, and tells him when it is not.
// FUNCTION: 00414420 ?CheckController@CXUISceneManager@@QAEXXZ
void CXUISceneManager::CheckController()
{
    bool isInMatch = g_unknown0109AC44 == kShowsMatch;
    bool isPaused;
    if (sr::g_hudManager && sr::g_hudManager->IsPauseMenuOnTop())
        isPaused = true;
    else
        isPaused = false;
    if (!isInMatch)
    {
        g_controllerState = kControllerUnknown;
        return;
    }
    if (isPaused)
        return;
    if (g_controllerState == kControllerUnneeded)
        return;
    if (g_unknown0109AC58 < 0 && g_controllerState != kControllerUnknown)
        return;
    if (Netlib::UserManager::s_instance->m_selectedUser.IsNobody())
        return;
    Netlib::LocalUserIndex user = Netlib::UserManager::s_instance->m_selectedUser;
    if (!FindLocalUser(user.GetValue()))
        return;
    sr::PlayerProfile* profile = sr::g_playerProfiles.GetProfile(user);
    if (profile->UsesMouse(LocalUserIndex(kNobody)))
        return;
    if (g_controllerState == kControllerUnknown && profile->UsesMouse(user))
    {
        g_controllerState = kControllerUnneeded;
        return;
    }
    g_controllerState = kControllerWanted;
    if (g_unknown0109AC58 > 0)
    {
        g_unknown0109AC58 -= 1;
        return;
    }
    PC::DInput* input = g_input;
    if (input == 0 || input->m_controllers.GetSize() < 2)
        return;
    bool isConnected = false;
    for (int i = 0; i < input->m_controllers.GetSize() - 1; i++)
        isConnected |= input->IsConnected(i);
    if (!isConnected)
    {
        if (m_unknown6C == 0)
            sr::PostAlert(0, 0x39);
        g_unknown0109AC58 = 3;
        return;
    }
    g_unknown0109AC58 = -1;
}

// No bots in the next match; the skills come from the profile of the player.
// FUNCTION: 00414590 ?ChooseNoBots@CXUISceneManager@@QAEXXZ
void CXUISceneManager::ChooseNoBots()
{
    Netlib::NetworkLockHolder lock;
    Netlib::LocalUserIndex user = Netlib::UserManager::s_instance->m_selectedUser;
    sr::PlayerProfile* profile = sr::g_playerProfiles.GetProfile(user);
    g_botSettings.m_numBots[0] = 0;
    g_botSettings.m_skills[0] = profile->m_botSkills.m_ownTeam;
    g_botSettings.m_races[0] = 0;
    g_botSettings.m_numBots[1] = 0;
    g_botSettings.m_skills[1] = profile->m_botSkills.m_otherTeam;
    g_botSettings.m_races[1] = 0;
    g_hasNewBots = true;
}

// Fills both teams with bots.
// FUNCTION: 00414640 ?ChooseBots@CXUISceneManager@@QAEXXZ
void CXUISceneManager::ChooseBots()
{
    Netlib::NetworkLockHolder lock;
    Netlib::LocalUserIndex user = Netlib::UserManager::s_instance->m_selectedUser;
    sr::PlayerProfile* profile = sr::g_playerProfiles.GetProfile(user);
    int kind = g_unknown0109AC40;
    for (int i = 0; i < BotSettings::kNumTeams; i++)
    {
        switch (kind)
        {
        case 1: g_botSettings.m_numBots[i] = 2; break;
        case 2: g_botSettings.m_numBots[i] = 3; break;
        case 3: g_botSettings.m_numBots[i] = 4; break;
        case 4: g_botSettings.m_numBots[i] = 5; break;
        case 5: g_botSettings.m_numBots[i] = 6; break;
        case 6: g_botSettings.m_numBots[i] = 7; break;
        case 7: g_botSettings.m_numBots[i] = 8; break;
        case 8: g_botSettings.m_numBots[i] = 0; break;
        case 0: g_botSettings.m_numBots[i] = 1; break;
        default: g_botSettings.m_numBots[i] = 1; break;
        }
        g_botSettings.m_skills[i] = (&profile->m_botSkills.m_ownTeam)[i];
        g_botSettings.m_races[i] = 0;
    }
    g_hasNewBots = true;
    if (CPrivateLobby::s_instance)
        CPrivateLobby::s_instance->ClearTeams();
    if (CPublicLobby::s_instance)
        CPublicLobby::s_instance->ClearTeams();
}

// The path of a file for the library. Without a package the file lies in the folder xuiscenes. The path belongs to the caller.
// FUNCTION: 00414780 ?MakePath@CXUISceneManager@@QAEHPB_W0PAPA_W@Z
int CXUISceneManager::MakePath(const wchar_t* package, const wchar_t* name, wchar_t** path)
{
    wchar_t buffer[520] = L"";
    if (package)
    {
        wcscat_s(buffer, 520, L"loader://");
        if (name && *name)
            wcscat_s(buffer, 520, name);
    }
    else
    {
        wcscat_s(buffer, 520, L"loader://xuiscenes\\");
        if (name && *name)
            wcscat_s(buffer, 520, name);
    }
    return CopyMenuText(buffer, path);
}

// Loads other looks for the controls. Nobody calls it.
// FUNCTION: 00414860 ?LoadSkin@CXUISceneManager@@QAEHPB_W0@Z
int CXUISceneManager::LoadSkin(const wchar_t* package, const wchar_t* name)
{
    wchar_t* path;
    int result = MakePath(package, name, &path);
    if (result >= 0)
    {
        result = XuiLoadVisualFromFile(path, 0);
        FreeMenuText(&path);
    }
    return result;
}

// The player has pressed a key at the title picture. One who is at LIVE goes on with his profile, another one gets the guide to sign in.
// Returns whether the key has been used up.
// FUNCTION: 004148a0 ?LeaveLogo@@YA_NULocalUserIndex@Netlib@@@Z
bool LeaveLogo(Netlib::LocalUserIndex user)
{
    if (CSRLogo::s_instance == 0 || CSRLogo::s_instance != CXUISceneManager::s_instance->m_lastScene || !g_unknown11B63DC)
        return false;
    CAlertBase* alert = CXUISceneManager::s_instance->m_alertScene;
    if (alert && alert->m_alert == sr::XUIAlertCommand::kUnknown37)
        return false;
    Netlib::NetworkLockHolder lock;
    int state = Netlib::UserManager::s_instance->m_states[user.GetValue()];
    if (state != 0 && Netlib::UserManager::s_instance->m_selectedUser.IsNobody())
    {
        Netlib::UserManager::s_instance->SelectUser(user);
        if (!Netlib::UserManager::s_instance->IsOnline(user))
            sr::PostAlert(0, 0x2d);
        return true;
    }
    sr::PostAboutPlayer(sr::XUICommand::kShowGuide, LocalUserIndex(kNobody), Netlib::UserIdentifier(Netlib::Nonce(0ui64)));
    return false;
}

// The looks of the controls in the menus.
// FUNCTION: 00418810 ?LoadShellSkin@CXUISceneManager@@QAEXXZ
void CXUISceneManager::LoadShellSkin()
{
    if (m_skin != kShellSkin)
    {
        m_skin = kShellSkin;
        XuiFreeVisuals(0);
        wchar_t* path;
        if (s_instance->MakePath(L"srshell.xzp", L"_skin_shadowrun_shell.xur", &path) >= 0)
        {
            XuiLoadVisualFromFile(path, 0);
            FreeMenuText(&path);
        }
    }
}

// The looks of the controls while a level loads.
// FUNCTION: 00418860 ?LoadLoadingSkin@CXUISceneManager@@QAEXXZ
void CXUISceneManager::LoadLoadingSkin()
{
    if (m_skin != kLoadingSkin)
    {
        m_skin = kLoadingSkin;
        XuiFreeVisuals(0);
        wchar_t* path;
        if (s_instance->MakePath(L"srshell.xzp", L"_skin_shadowrun_loading.xur", &path) >= 0)
        {
            XuiLoadVisualFromFile(path, 0);
            FreeMenuText(&path);
        }
    }
}

// The looks of the controls in a match.
// FUNCTION: 004188b0 ?LoadGameSkin@CXUISceneManager@@QAEXXZ
void CXUISceneManager::LoadGameSkin()
{
    if (m_skin != kGameSkin)
    {
        m_skin = kGameSkin;
        XuiFreeVisuals(0);
        wchar_t* path;
        if (s_instance->MakePath(L"srshell.xzp", L"_skin_shadowrun_game.xur", &path) >= 0)
        {
            XuiLoadVisualFromFile(path, 0);
            FreeMenuText(&path);
        }
    }
}

// Returns an error code. ORIGINAL BUG: for the other file it asks the package for the first one again, so that one never counts as found.
// FUNCTION: 00418900 ?LoadFont@CXUISceneManager@@QAEHPB_W000MHH@Z
int CXUISceneManager::LoadFont(const wchar_t* file, const wchar_t* otherFile, const wchar_t* name, const wchar_t* otherFont, float scale, int isAdded, int isDefault)
{
    wchar_t* path = 0;
    bool isFound = false;
    int result = MakePath(0, file, &path);
    if (result >= 0)
    {
        SharedString resource;
        {
            SharedWString text(file);
            Format(resource, "xuiscenes\\%s", ToUtf8(text).GetText());
        }
        resource.ToLower();
        CSRResourceReader* reader = new CSRResourceReader(m_resources, resource.GetText());
        if (reader->m_resource->HasData())
            isFound = true;
        else
        {
            FreeMenuText(&path);
            path = 0;
            reader->Release();
            result = MakePath(0, otherFile, &path);
            if (result >= 0)
            {
                {
                    SharedWString text(file);
                    Format(resource, "xuiscenes\\%s", ToUtf8(text).GetText());
                }
                resource.ToLower();
                reader = ::new CSRResourceReader(m_resources, resource.GetText());
                if (reader->m_resource->HasData())
                    isFound = true;
            }
        }
        reader->Release();
        if (isFound)
        {
            if (isAdded)
            {
                if (isDefault)
                    result = RegisterDefaultFont(name, path, 0, scale, otherFont);
                else
                    result = RegisterFont(name, path, 0, scale, otherFont);
            }
            else
                result = XuiUnregisterTypeface(path);
        }
        if (path)
            FreeMenuText(&path);
    }
    return isFound ? result : kMenuFailed;
}

// Hands a key on to the menus. Returns whether the menus have no use for it (a guess).
// FUNCTION: 00418c20 ?SendMenuKey@@YA_NIIGJ@Z
bool SendMenuKey(unsigned message, unsigned key, unsigned short flags, long data)
{
    enum { kKeyDown = 0x100, kTab = 9, kShift = 0x10, kControl = 0x11, kAlternate = 0x12, kEscape = 0x1b, kHome = 0x24 };
    MenuKey menuKey;
    wchar_t text[2];
    unsigned char keys[256];
    g_lastInputTime = Generic::g_mainClock->GetTime();
    if (g_blocksInput)
        goto isDone;
    if (key != kHome && key != kEscape && LeaveLogo(0))
        goto isDone;
    menuKey.m_user = MenuKey::kAllUsers;
    menuKey.m_flags = flags;
    if (message == kKeyDown)
    {
        if (GetKeyState(kShift) < 0)
            menuKey.m_flags |= MenuKey::kShift;
        if (GetKeyState(kControl) < 0)
            menuKey.m_flags |= MenuKey::kControl;
        if (GetKeyState(kAlternate) < 0)
            menuKey.m_flags |= MenuKey::kAlternate;
    }
    if (CXUISceneManager::s_instance->m_lastScene == CStats::s_instance && key == kTab)
        goto isDone;
    menuKey.m_key = (unsigned short)key;
    menuKey.m_character = 0;
    if (GetKeyboardState(keys) && ToUnicode(key, key, keys, text, 2, 0) > 0)
        menuKey.m_character = text[0];
    g_lastInput = kInputKeyboard;
    if (menuKey.m_character == kEscape)
    {
        bool isNew;
        if ((menuKey.m_flags & MenuKey::kDown) && ((unsigned char)~(unsigned char)((unsigned long)data >> 30) & 1))
            isNew = true;
        else
            isNew = false;
        bool isMainMenu;
        if (CXUISceneManager::s_instance->m_lastScene == CSRMainMenu::s_instance && CXUISceneManager::s_instance->m_openScene == 0)
            isMainMenu = true;
        else
            isMainMenu = false;
        bool isLogo;
        if (CXUISceneManager::s_instance->m_lastScene == CSRLogo::s_instance && CSRLogo::s_instance != 0 && CXUISceneManager::s_instance->m_openScene == 0)
            isLogo = true;
        else
            isLogo = false;
        bool isFirstScene = isMainMenu || isLogo;
        if (isNew)
        {
            if (isFirstScene)
            {
                sr::PostAlert37();
                return true;
            }
            if (CXUISceneManager::s_instance->m_openScene != 0)
            {
                PressElement(CXUISceneManager::s_instance->m_openScene->m_xboxBackButton.m_element, -1);
                return true;
            }
            PressElement(CXUISceneManager::s_instance->m_lastScene->m_xboxBackButton.m_element, -1);
        }
    }
    else
    {
        MenuClassHandle focused = XuiGetObjectClass(XuiElementGetFocus());
        if (!XuiClassDerivesFrom(focused, XuiFindClass(L"XuiButton")) &&
            !XuiClassDerivesFrom(focused, XuiFindClass(L"XuiCheckbox")) &&
            !XuiClassDerivesFrom(focused, XuiFindClass(L"XuiList")) &&
            !XuiClassDerivesFrom(focused, XuiFindClass(L"XuiScrollEnd")) &&
            !XuiClassDerivesFrom(focused, XuiFindClass(L"XuiSlider")) &&
            !XuiClassDerivesFrom(focused, XuiFindClass(L"XuiEdit")))
        {
            if (CXUISceneManager::s_instance->m_openScene)
                CXUISceneManager::s_instance->m_openScene->FocusObject(0);
            else
                CXUISceneManager::s_instance->m_lastScene->FocusObject(0);
            CXUISceneManager::s_instance->RestoreFocus();
            return false;
        }
        CXUISceneManager::s_instance->RestoreFocus();
        g_isMouseUsed = false;
        return XuiProcessInput(&menuKey) == 0;
    }
isDone:
    return true;
}

// Hands a message about the mouse on to the menus, with the place of the mouse in the picture of the menus.
// FUNCTION: 00418f30 ?SendMenuMouse@@YA_NIIJ@Z
bool SendMenuMouse(unsigned message, unsigned wParam, long lParam)
{
    enum { kLeftButtonUp = 0x202 };
    g_lastInputTime = Generic::g_mainClock->GetTime();
    if (g_blocksInput)
        return true;
    if (!CXUISceneManager::s_instance->m_lastScene)
        return true;
    if (CXUISceneManager::s_instance->m_lastScene == CSRLogo::s_instance && message == kLeftButtonUp && LeaveLogo(0))
    {
        g_unknown11E18BC = 0;
        return true;
    }
    g_lastInput = kInputMouse;
    CXUIBaseScene* scene = CXUISceneManager::s_instance->m_lastScene;
    if (scene && scene != CSRNullScreen::s_instance && scene != CSRSmartlinkHUD::s_instance)
        sr::BlockMouseButton(message);
    MenuMessage menuMessage;
    MenuMouse mouse;
    if (XuiTranslateMouseMessage(CXUISceneManager::s_instance->m_window, &menuMessage, &mouse, message, wParam, lParam) >= 0)
    {
        float scaleX = 1.0f, scaleY = 1.0f, left = 0.0f, top = 0.0f;
        if (CXUISceneManager::s_instance->m_sceneWidth > (float)g_menuWidth)
        {
            scaleX = CXUISceneManager::s_instance->m_width / CXUISceneManager::s_instance->m_sceneWidth;
            scaleY = CXUISceneManager::s_instance->m_height / CXUISceneManager::s_instance->m_sceneHeight;
        }
        else
        {
            if (CXUISceneManager::s_instance->m_isWideScreen == 1)
            {
                scaleX = CXUISceneManager::s_instance->m_width / 1280.0f;
                scaleX *= g_wideScale[0];
                scaleY = CXUISceneManager::s_instance->m_height / 720.0f;
                scaleY *= g_wideScale[1];
            }
            else if (CXUISceneManager::s_instance->m_isWideScreen == 0)
            {
                scaleX = CXUISceneManager::s_instance->m_width / 640.0f;
                scaleX *= g_narrowScale[0];
                scaleY = CXUISceneManager::s_instance->m_height / 480.0f;
                scaleY *= g_narrowScale[1];
            }
            left = (CXUISceneManager::s_instance->m_width - (float)g_menuWidth * scaleX) * 0.5;
            top = (CXUISceneManager::s_instance->m_height - (float)g_menuHeight * scaleY) * 0.5;
        }
        mouse.m_x = (int)(((float)mouse.m_x - left - CXUISceneManager::s_instance->m_x) / scaleX);
        mouse.m_y = (int)(((float)mouse.m_y - top - CXUISceneManager::s_instance->m_y) / scaleY);
        g_isMouseUsed = true;
        CXUISceneManager::s_instance->GetActiveScene()->m_changesHelp = true;
        g_mouseX = mouse.m_x;
        g_mouseY = mouse.m_y;
        if ((CXUISceneManager::s_instance->m_openScene ? XuiSendMouseMessage(CXUISceneManager::s_instance->m_openScene->m_element, &menuMessage)
            : XuiSendMouseMessage(CXUISceneManager::s_instance->m_lastScene->m_element, &menuMessage)) < 0)
            return false;
    }
    return true;
}

// A button of a controller, in the form of a key of the library. Returns whether the menus use it, so that the match does not get it.
// FUNCTION: 00419200 ?SendMenuButton@@YA_NHHH@Z
bool SendMenuButton(int button, int action, int user)
{
    enum { kButtonA = 0x5800, kButtonB = 0x5801, kButtonX = 0x5802, kButtonY = 0x5803, kStickUp = 0x5810, kStickDown = 0x5811, kButtonBack = 0x5815 };
    g_lastInputTime = Generic::g_mainClock->GetTime();
    if (g_blocksInput || LeaveLogo(user))
        return true;
    CXUIBaseScene* scene = CXUISceneManager::s_instance->m_lastScene;
    if (scene != 0 && scene != CSRNullScreen::s_instance && scene != CSRSmartlinkHUD::s_instance)
        sr::BlockControllerButton(button);
    g_lastInput = kInputController;
    if (CXUISceneManager::s_instance->m_lastScene != 0 && CXUISceneManager::s_instance->m_lastScene == CStats::s_instance &&
        CXUISceneManager::s_instance->m_openScene == 0 && CStats::s_instance->HandleButton(button, action, user))
        return true;
    if ((button == kButtonBack || button == kButtonB) && sr::g_hudManager != 0 && sr::g_hudManager->IsPauseMenuOnTop() && sr::g_hudManager->IsPauseMenuReady())
    {
        ClosePauseMenu(user);
        return true;
    }
    if (button == kButtonY)
    {
        if (CXUISceneManager::s_instance->m_openScene)
            PressElement(CXUISceneManager::s_instance->m_openScene->m_xboxPartyButton.m_element, -1);
        else
            PressElement(CXUISceneManager::s_instance->m_lastScene->m_xboxPartyButton.m_element, -1);
    }
    else if (button == kButtonX)
    {
        if (CXUISceneManager::s_instance->m_openScene)
            PressElement(CXUISceneManager::s_instance->m_openScene->m_xboxXButton.m_element, -1);
        else
            PressElement(CXUISceneManager::s_instance->m_lastScene->m_xboxXButton.m_element, -1);
    }
    MenuKey key;
    key.m_user = (unsigned char)user;
    key.m_flags = (unsigned short)action;
    key.m_key = (unsigned short)button;
    MenuElement focus = XuiElementGetFocus();
    MenuClassHandle focused = XuiGetObjectClass(focus);
    if (!XuiClassDerivesFrom(focused, XuiFindClass(L"XuiButton")) &&
        !XuiClassDerivesFrom(focused, XuiFindClass(L"XuiCheckbox")) &&
        !XuiClassDerivesFrom(focused, XuiFindClass(L"XuiList")) &&
        !XuiClassDerivesFrom(focused, XuiFindClass(L"XuiScrollEnd")) &&
        !XuiClassDerivesFrom(focused, XuiFindClass(L"XuiSlider")) &&
        !XuiClassDerivesFrom(focused, XuiFindClass(L"XuiEdit")))
    {
        if (CXUISceneManager::s_instance->m_openScene)
            CXUISceneManager::s_instance->m_openScene->FocusObject(0);
        else
            CXUISceneManager::s_instance->m_lastScene->FocusObject(0);
        CXUISceneManager::s_instance->RestoreFocus();
        return false;
    }
    CXUISceneManager::s_instance->RestoreFocus();
    if (button == kButtonA && CRace::s_instance != 0 && CXUISceneManager::s_instance->m_openScene == CRace::s_instance)
    {
        CRace::s_instance->PressForUser(MenuKey::kAllUsers);
        return false;
    }
    g_isMouseUsed = false;
    if ((button == kStickUp || button == kStickDown) && XuiClassDerivesFrom(focused, XuiFindClass(L"XuiEdit")))
    {
        XuiElementSetFocus(XuiControlGetNavigation(focus, button != kStickUp, 0, 1));
        return false;
    }
    return XuiProcessInput(&key) == 0;
}

// Takes the first alert that waits and posts it again.
// FUNCTION: 0041b6a0 ?ShowNextAlert@CXUISceneManager@@QAEXXZ
void CXUISceneManager::ShowNextAlert()
{
    sr::XUIAlertCommand& alert = m_alerts.front();
    int user = alert.m_alertUser;
    int number = alert.m_alert;
    int unknown = alert.m_unknown18;
    SharedWString text = alert.GetText();
    m_alerts.pop_front();
    sr::PostAlert(user, number, unknown, &text);
}

// Destroys the screens of the menus and those of the other list.
// FUNCTION: 0041b7a0 ?DestroyAllScenes@CXUISceneManager@@QAEXXZ
void CXUISceneManager::DestroyAllScenes()
{
    for (SceneList::iterator place = m_scenes.begin(); place != m_scenes.end();)
    {
        MenuElement scene = *place;
        XuiElementDiscardResources(scene, -1);
        XuiDestroyObject(scene);
        place = m_scenes.erase(place);
    }
    for (SceneList::iterator place = m_unknownA0.begin(); place != m_unknownA0.end();)
    {
        MenuElement scene = *place;
        XuiElementDiscardResources(scene, -1);
        XuiDestroyObject(scene);
        place = m_unknownA0.erase(place);
    }
}

// Two fonts for all texts: one for the plain ones and one for the titles. Some languages have files of their own, and the ones of East Asia
// take the letters that our own alphabet needs from another font.
// FUNCTION: 0041b850 ?LoadFonts@CXUISceneManager@@QAEHH@Z
int CXUISceneManager::LoadFonts(int isAdded)
{
    enum { kEnglish = 0x09, kJapanese = 0x11, kKorean = 0x12, kChineseTraditional = 0x404, kChineseSimplified = 0x804 };
    SharedWString file, otherFile, languageFile, unused, language;
    if (g_languages[g_language].m_number != kEnglish)
        language = g_languages[g_language].m_name;
    int number = g_languages[g_language].m_number;
    int result;
    if (number == kJapanese || number == kKorean || number == kChineseTraditional || number == kChineseSimplified)
    {
        Format(languageFile, L"%s_%s.ttf", L"xarialuni", language.GetText());
        LoadFont(languageFile.GetText(), 0, L"Fallback Font", 0, g_languages[g_language].m_unknown0C[1], isAdded, 0);
        Format(file, L"%s.ttf", L"xarialuni");
        Format(otherFile, L"%s.ttf", L"orborgi_");
        LoadFont(file.GetText(), otherFile.GetText(), L"Arial Unicode MS", L"Fallback Font", 0.0f, isAdded, 1);
        Format(languageFile, L"%s_%s.ttf", L"orborgi_", language.GetText());
        LoadFont(languageFile.GetText(), 0, L"Fallback Font 2", 0, g_languages[g_language].m_unknown0C[0], isAdded, 0);
        Format(file, L"%s.ttf", L"orborgi_");
        Format(otherFile, L"%s.ttf", L"orborgi_");
        result = LoadFont(file.GetText(), otherFile.GetText(), L"Orbon Regular ITC ", L"Fallback Font 2", 0.0f, isAdded, 0);
    }
    else
    {
        if (!language.IsBlank())
            Format(file, L"%s_%s.ttf", L"xarialuni", language.GetText());
        else
            Format(file, L"%s.ttf", L"xarialuni");
        Format(otherFile, L"%s.ttf", L"orborgi_");
        if (LoadFont(file.GetText(), otherFile.GetText(), L"Arial Unicode MS", L"Fallback Font", 0.0f, isAdded, 1))
        {
            Format(file, L"%s.ttf", L"xarialuni");
            LoadFont(file.GetText(), otherFile.GetText(), L"Arial Unicode MS", L"Fallback Font", 0.0f, isAdded, 1);
        }
        if (!language.IsBlank())
            Format(file, L"%s_%s.ttf", L"orborgi_", language.GetText());
        else
            Format(file, L"%s.ttf", L"orborgi_");
        Format(otherFile, L"%s.ttf", L"orborgi_");
        result = LoadFont(file.GetText(), otherFile.GetText(), L"Orbon Regular ITC ", L"Fallback Font", 0.0f, isAdded, 0);
        if (result)
        {
            Format(file, L"%s.ttf", L"orborgi_");
            result = LoadFont(file.GetText(), otherFile.GetText(), L"Orbon Regular ITC ", L"Fallback Font", 0.0f, isAdded, 0);
        }
    }
    return result;
}

// The opposite of RegisterClasses, for all screens and controls.
// FUNCTION: 0041bc50 ?UnregisterClasses@CXUISceneManager@@UAEHXZ
int CXUISceneManager::UnregisterClasses()
{
    LoadFonts(0);
    XUI::CSRScoreBoard::Unregister();
    CSRSmartlinkHUD::Unregister();
    CSRPauseMenu::Unregister();
    XUI::CSRScoreBoardList1::Unregister();
    XUI::CSRScoreBoardList2::Unregister();
    CSRLogo::Unregister();
    CSRMainMenu::Unregister();
    CSRConnecting::Unregister();
    CSRUploadingLog::Unregister();
    CPrivateLobby::Unregister();
    CPublicLobby::Unregister();
    CPrivateMatch_ConnectionType::Unregister();
    CPrivateMatch_Setup::Unregister();
    CPrivateMatch_Setup_Advanced::Unregister();
    CPrivateMatchXboxLive::Unregister();
    CPrivateMatchSysLink::Unregister();
    CPrivateMatchLocal::Unregister();
    CBots::Unregister();
    CRace::Unregister();
    CStartHere::Unregister();
    CPublicMatch::Unregister();
    CPublicMatch_Connecting::Unregister();
    CPublicMatch_Preferences::Unregister();
    CDedicatedServerBrowser::Unregister();
    CDedicatedServerGateway::Unregister();
    CCredits::Unregister();
    XUIMessageBox::Unregister();
    CAsserts::Unregister();
    CStats::Unregister();
    CSRBasicTrainingLoading::Unregister();
    FinalLoading::Unregister();
    CPreLobby::Unregister();
    CSettings::Unregister();
    CSettings_Audio::Unregister();
    CSettings_Control_PC::Unregister();
    CSettings_Control_Xbox::Unregister();
    CSettings_Control_Xbox_Advanced::Unregister();
    CSettings_Control_Xbox_Buttons::Unregister();
    CSettings_Control_Xbox_Thumbsticks::Unregister();
    CSettings_Video_Advanced::Unregister();
    CSettings_Video::Unregister();
    CBetaEnd::Unregister();
    CBugReport::Unregister();
    CToast::Unregister();
    VoteKickScene::Unregister();
    CBotTraining::Unregister();
    CPreBotMatch::Unregister();
    Vignette1::Unregister();
    Vignette2::Unregister();
    Vignette3::Unregister();
    Vignette4::Unregister();
    Vignette5::Unregister();
    Vignette6::Unregister();
    CSRPartyScreen::Unregister();
    CSRNullScreen::Unregister();
    CTeam3ColumnList1::Unregister();
    CTeam3ColumnList2::Unregister();
    CXUIMultiplayerSessionList::Unregister();
    CXUIDedicatedServerList::Unregister();
    CXUICreditsList::Unregister();
    CXUIPartyList::Unregister();
    CMapList::Unregister();
    CGameTypeList::Unregister();
    CMapListPref::Unregister();
    CGameTypeListPref::Unregister();
    CTrainingMapList::Unregister();
    CTrainingGameList::Unregister();
    CStatsList::Unregister();
    CSRListItem::Unregister();
    CXUIBaseSpinner::Unregister();
    CXUIBaseSpinnerItem::Unregister();
    CXUIBaseSpinnerArrow::Unregister();
    CSRButton::Unregister();
    CSRNavButton::Unregister();
    CSRUnfocusedControl::Unregister();
    CRaceButton::Unregister();
    m_resources->Unregister();
    m_resources->Release();
    m_resources = 0;
    return 0;
}

// The messages of the window while the menus are shown.
// FUNCTION: 0041bf70 ?HandleMenuInput@@YGHPAXIIJPAJH@Z
int __stdcall HandleMenuInput(void* window, unsigned message, unsigned wParam, long lParam, long* unusedResult, int unused)
{
    enum { kKeyDown = 0x100, kKeyUp = 0x101, kMouseMove = 0x200, kLeftDown = 0x201, kLeftUp = 0x202, kRightDown = 0x204, kRightUp = 0x205, kMiddleDown = 0x207,
           kMiddleUp = 0x208 };
    enum { kStyle = -16, kChildWindow = 0x40000000 };
    ScreenArea area;
    GetClientRect(window, &area);
    switch (message)
    {
    case kKeyUp:
        CXUISceneManager::s_instance->m_hasInput = true;
        if (CXUISceneManager::s_instance->m_takesInput)
            SendMenuKey(kKeyUp, wParam, MenuKey::kUp, lParam);
        return 0;
    case kKeyDown:
        if (CXUISceneManager::s_instance->m_takesInput)
            SendMenuKey(kKeyDown, wParam, MenuKey::kDown, lParam);
        return 0;
    case kLeftDown:
    case kRightDown:
    case kMiddleDown:
        if (GetWindowLongA(window, kStyle) & kChildWindow)
            SetFocus(window);
        CXUISceneManager::s_instance->RestoreFocus();
    case kMouseMove:
    case kLeftUp:
    case kRightUp:
    case kMiddleUp:
        if (message == kLeftUp || message == kRightUp || message == kMiddleUp)
            CXUISceneManager::s_instance->m_hasInput = true;
        if (CXUISceneManager::s_instance->m_takesInput)
            SendMenuMouse(message, wParam, lParam);
        break;
    }
    return 0;
}

// Takes a screen out of the list and destroys it.
// FUNCTION: 0041c0c0 ?DestroyScene@CXUISceneManager@@QAEXPAUMenuElementHandle@@@Z
void CXUISceneManager::DestroyScene(MenuElement scene)
{
    for (SceneList::iterator place = m_scenes.begin(); place != m_scenes.end();)
    {
        if (scene == *place)
            place = m_scenes.erase(place);
        else
            ++place;
    }
    XuiElementDiscardResources(scene, -1);
    XuiDestroyObject(scene);
}

// Destroys the first screen that is not shown anywhere, one in each call.
// FUNCTION: 0041c130 ?CloseUnusedScene@CXUISceneManager@@QAEXXZ
void CXUISceneManager::CloseUnusedScene()
{
    for (SceneList::iterator place = m_scenes.begin(); place != m_scenes.end(); ++place)
    {
        MenuElement scene = *place;
        if ((m_lastScene && m_lastScene->m_element == scene) || (m_openScene && m_openScene->m_element == scene) ||
            (m_unknown6C && m_unknown6C->m_element == scene) || (m_alertScene && m_alertScene->m_element == scene))
            continue;
        XuiElementDiscardResources(scene, -1);
        XuiDestroyObject(scene);
        m_scenes.erase(place);
        return;
    }
}

// Whether the router of the player lets others in, as far as the kind of connection asks for it.
static __forceinline void SetUnknown11B6404(int sessionKind)
{
    switch (sessionKind)
    {
    case Netlib::SessionKind::kLan:
        g_unknown11B6404 = true;
        break;
    case Netlib::SessionKind::kLive:
    {
        const Netlib::NatType& type = Netlib::LiveConnection::Get()->GetNatType();
        if (!type.IsNull())
            g_unknown11B6404 = type.m_value != Netlib::NatType::kNatStrict;
        else
            g_unknown11B6404 = false;
        break;
    }
    case 2:
        g_unknown11B6404 = true;
        break;
    case Netlib::SessionKind::kAlone:
        g_unknown11B6404 = true;
        break;
    }
}

// Updates all screens that are shown, shows the next alert and notes what kind of match the player is in.
// FUNCTION: 0041efd0 ?UpdateScenes@CXUISceneManager@@QAEXXZ
void CXUISceneManager::UpdateScenes()
{
    if (m_lastScene)
        m_lastScene->Update();
    if (m_unknown6C)
        m_unknown6C->Update();
    if (m_openScene)
        m_openScene->Update();
    if (!m_alertScene && !m_alerts.empty())
        ShowNextAlert();
    g_unknown11B6404 = false;
    if (g_gameConnection.m_state == Netlib::DyconetConnection::kJoined)
    {
        g_isPrivateMatch = !g_gameConnection.IsPublic() && !g_gameConnection.IsDedicated();
        SetUnknown11B6404(g_gameConnection.m_kind.m_value);
    }
    else
        SetUnknown11B6404(((sr::srApplication*)g_application)->m_sessionKind.m_value);
    g_isPartyGuest = g_partyConnection.IsReady() && !g_partyConnection.IsLeader() && g_gameConnection.m_state != Netlib::DyconetConnection::kJoined;
}

// Forgets the alerts that wait.
// FUNCTION: 0041f100 ?ClearAlerts@CXUISceneManager@@QAEXXZ
void CXUISceneManager::ClearAlerts() { m_alerts.clear(); }

// The function of the window while the menus are shown.
// FUNCTION: 0041f110 ?HandleMenuMessage@@YGJPAXIIJ@Z
long __stdcall HandleMenuMessage(void* window, unsigned message, unsigned wParam, long lParam)
{
    HandleMenuInput(window, message, wParam, lParam, &lParam, 0);
    return DefWindowProcA(window, message, wParam, lParam);
}

// Switches that on or off. Nobody calls it, the first three values are not used.
// FUNCTION: 0041f150 ?ReceiveWindowMessages@@YAHHHH_N@Z
int ReceiveWindowMessages(int, int, int, bool isOn)
{
    if (isOn)
        SetWindowFunction(HandleMenuMessage);
    else
        ClearWindowFunction();
    return 0;
}

// FUNCTION: 0041fb30 ??0CXUISceneManager@@QAE@XZ
CXUISceneManager::CXUISceneManager()
{
    m_window = 0;
    m_unknownB5 = false;
    m_device = 0;
    m_unknownAC = 0;
    m_deviceContext = 0;
    m_lastScene = 0;
    m_openScene = 0;
    m_unknown6C = 0;
    m_alertScene = 0;
    m_isGoingBack = false;
    m_resources = 0;
    m_takesInput = true;
    m_hasInput = false;
}

// FUNCTION: 0041fc40 ?CreateMainCanvas@CXUISceneManager@@UAEHXZ
int CXUISceneManager::CreateMainCanvas() { return 0; }

// FUNCTION: 0041fc50 ??1CXUISceneManager@@UAE@XZ
CXUISceneManager::~CXUISceneManager()
{
    g_unknown11DCFE4.SharedWString::operator=(0);
    g_unknown11E18B0.SharedWString::operator=(0);
}

// Starts the menu library and the manager. The language is that of the game.
// FUNCTION: 0041fd30 ?StartMenus@@YAXPAX0PAVDirect3DDevice@DirectX@@PAUPresentParameters@2@PBUPicture@RenderTargetManager@Elemental@@@Z
void StartMenus(void* instance, void* window, DirectX::Direct3DDevice* device, DirectX::PresentParameters* parameters,
                const Elemental::RenderTargetManager::Picture* picture)
{
    enum { kEnglish = 9 };
    XNotifyPositionUI(kLowerRight);
    if (CXUISceneManager::s_instance == 0)
        CXUISceneManager::s_instance = new (g_uiHeap) CXUISceneManager;
    CXUISceneManager::s_instance->m_device = device;
    SetMenuArea(picture->m_area.m_x, picture->m_area.m_y, picture->m_area.m_width, picture->m_area.m_height);
    CXUISceneManager::s_instance->m_window = window;
    CXUISceneManager* manager = CXUISceneManager::s_instance;
    MenuStartParameters start;
    memset(&start, 0, sizeof(start));
    start.m_size = sizeof(start);
    start.m_unknown04 = 0;
    if (XuiRenderInitShared(device, parameters, XuiLoadPictureAtStart) >= 0)
    {
        if (manager->Init(&start) < 0)
        {
            XuiRenderUninit();
            return;
        }
        XuiRenderUnknown30(0);
        if (g_languages[g_language].m_number != kEnglish)
            XuiSetLocale(g_languages[g_language].m_name);
        CXUISceneManager::s_instance->m_skin = -1;
        CXUISceneManager::s_instance->LoadShellSkin();
    }
}

// Loads a screen from its file and puts it into the list. The screen gets the users with its first message.
// FUNCTION: 0041fea0 ?LoadScene@CXUISceneManager@@QAEHPB_W0_N1HULocalUserIndex@Netlib@@@Z
int CXUISceneManager::LoadScene(const wchar_t* package, const wchar_t* file, bool unknown1, bool unknown2, int user, Netlib::LocalUserIndex otherUser)
{
    if (s_instance == 0)
        return 0;
    wchar_t* path;
    int result = MakePath(package, 0, &path);
    if (result >= 0)
    {
        SceneUsers users;
        users.m_user = user;
        users.m_otherUser = otherUser;
        MenuElement scene;
        int sceneResult = XuiSceneCreate(path, file, &users, &scene, 2);
        if (sceneResult < 0)
            return sceneResult;
        m_scenes.push_front(scene);
        FreeMenuText(&path);
    }
    return result;
}

// The window hands its messages to the menus from now on.
// FUNCTION: 0041ff30 ?StartDrawing@CXUISceneManager@@QAEXXZ
void CXUISceneManager::StartDrawing() { SetWindowFunction(HandleMenuMessage); }

// The window handles its messages itself again.
// FUNCTION: 0041ff40 ?StopDrawing@CXUISceneManager@@QAEXXZ
void CXUISceneManager::StopDrawing() { ClearWindowFunction(); }

// Destroys the menus with all screens.
// FUNCTION: 00421e20 ?StopMenus@@YAHXZ
int StopMenus()
{
    XNotifyPositionUI(kLowerLeft);
    CXUISceneManager::s_instance->DestroyAllScenes();
    CXUISceneManager::s_instance->Uninit();
    XuiFreeVisuals(0);
    ClearWindowFunction();
    delete CXUISceneManager::s_instance;
    CXUISceneManager::s_instance = 0;
    return 0;
}

static __forceinline sr::ShellData::MapNumber& GetTrainingMap() { return *(sr::ShellData::MapNumber*)&g_unknown10EEA08; }

// The training has its own way through the menus: the next part comes after the last one.
// FUNCTION: 00421e70 ?FollowTraining@CXUISceneManager@@QAEXXZ
void CXUISceneManager::FollowTraining()
{
    int state = g_networkState;
    if (state == g_lastNetworkState)
        return;
    if (state == kNetworkInLobby)
    {
        if (g_unknown11B63EB)
        {
            sr::ShellData* data = (sr::ShellData*)g_application->GetShellData();
            Adept::GameTypeMapReference* reference = data->GetOtherReference(GetTrainingMap());
            if (reference->IsSecondPart())
            {
                GetTrainingMap() = data->FindChapter(reference->GetChapter() + 1, false);
                g_unknown11B63EB = false;
            }
            else
                GetTrainingMap() = data->FindChapter(reference->GetChapter(), true);
        }
        CStartHere::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true);
        return;
    }
    if (state == kNetworkNone)
        sr::PostStartMatch(0);
}

// Opens the screen that fits how far the connection to a match is: the lobby, the choice of matches, or the picture of the connection.
// FUNCTION: 00421f30 ?FollowNetworkState@CXUISceneManager@@QAEXXZ
void CXUISceneManager::FollowNetworkState()
{
    if (g_isPartyGuest)
    {
        CXUISceneManager* manager = s_instance;
        CXUIBaseScene* last = manager->m_lastScene;
        if (last)
        {
            CXUIBaseScene* open = manager->m_openScene;
            if (!(CSRPartyScreen::s_instance == open && open != 0) &&
                ((XUIMessageBox::s_instance != last && CAsserts::s_instance != open) || open == 0))
                CSRPartyScreen::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true);
        }
    }
    if (IsConnecting())
    {
        if (m_lastScene == CSRConnecting::s_instance)
            return;
        CSRConnecting::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true);
        return;
    }
    if (g_networkState == g_lastNetworkState && g_isPrivateMatch == g_wasPrivateMatch)
        return;
    if (g_unknown11B63EA)
    {
        FollowTraining();
        g_lastNetworkState = g_networkState;
        g_wasPrivateMatch = g_isPrivateMatch;
        return;
    }
    bool isSearching = false;
    if (sr::QuickMatchSearch::Get().IsRunning())
        isSearching = true;
    switch (g_networkState)
    {
    case kNetworkInLobby:
    {
        Netlib::LockNetwork();
        bool hasKeys = g_gameConnection.HasRegisteredKeys();
        Netlib::UnlockNetwork();
        ChooseBots();
        if (!g_wasPrivateMatch && !hasKeys)
        {
            if (!g_isLobbyWaiting)
            {
                g_unknown11E4610 = true;
                CPublicMatch_Connecting::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true);
            }
            else
                CPreLobby::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true);
        }
        else
        {
            CPrivateLobby::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true);
            CPrivateLobby::s_instance->StartWhenReady();
            if (g_unknown11B63E9)
                ChooseNoBots();
        }
        break;
    }
    case kNetworkConnects:
        if (g_startUser == 0 && isSearching)
        {
            g_unknown11E4610 = true;
            CPublicMatch_Connecting::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true);
        }
        else
            CSRConnecting::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true);
        break;
    case kNetworkNone:
        if (g_lastNetworkState == kNetworkConnects)
        {
            if (!g_wasPrivateMatch && !g_unknown11B63E9)
                break;
            if (isSearching)
                break;
            if (CSRConnecting::s_instance == 0)
                CSRConnecting::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true);
            CSRConnecting::s_instance->ShowState();
        }
        else if (g_unknown11B63E9)
            sr::PostStartMatch(0);
        else if (g_wasPrivateMatch)
        {
            Netlib::NetworkLockHolder lock;
            if ((!g_gameConnection.IsDisconnected() && !g_gameConnection.IsLeaving()) ||
                (m_lastScene != 0 && m_lastScene == CPrivateMatch_ConnectionType::s_instance))
            {
                switch (g_startUser)
                {
                case 0: CPrivateMatchXboxLive::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true); break;
                case 1: CPrivateMatchSysLink::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true); break;
                case 2: sr::PostStartMatch(2); break;
                }
            }
            else
                sr::PostStartMatch(2);
        }
        else if (isSearching)
            CPublicMatch_Connecting::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true);
        else
            sr::PostStartMatch(1);
        break;
    }
    g_lastNetworkState = g_networkState;
    g_wasPrivateMatch = g_isPrivateMatch;
}

// Destroys a screen. When it is in front, the empty screen takes its place.
// FUNCTION: 00422290 ?RemoveScene@CXUISceneManager@@QAEXPAVCXUIBaseScene@@@Z
void CXUISceneManager::RemoveScene(CXUIBaseScene* scene)
{
    for (SceneList::iterator place = m_scenes.begin(); place != m_scenes.end(); ++place)
    {
        MenuElement element = *place;
        if (element == scene->m_element)
        {
            if (s_instance->m_lastScene == scene)
                CSRNullScreen::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true);
            XuiElementDiscardResources(element, -1);
            XuiDestroyObject(element);
            m_scenes.erase(place);
            return;
        }
    }
    for (SceneList::iterator place = m_unknownA0.begin(); place != m_unknownA0.end(); ++place)
    {
        MenuElement element = *place;
        if (element == scene->m_element)
        {
            if (s_instance->m_lastScene == scene)
                CSRNullScreen::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true);
            XuiElementDiscardResources(element, -1);
            XuiDestroyObject(element);
            m_unknownA0.erase(place);
            return;
        }
    }
}

// Not when the same alert is shown or waits already.
// FUNCTION: 00422560 ?AddAlert@CXUISceneManager@@QAEXABVXUIAlertCommand@sr@@@Z
void CXUISceneManager::AddAlert(const sr::XUIAlertCommand& alert)
{
    if (m_alertScene != 0 && m_alertScene->m_alert == alert.m_alert)
        return;
    std::deque<sr::XUIAlertCommand>::iterator place;
    for (place = m_alerts.begin(); place != m_alerts.end(); ++place)
        if (place->m_alert == alert.m_alert)
            break;
    if (place == m_alerts.end())
        m_alerts.push_back(alert);
}

// Puts the alert of an open message back into the queue.
// FUNCTION: 004227e0 ?KeepAlert@CXUISceneManager@@QAEXPAVCAlertBase@@@Z
void CXUISceneManager::KeepAlert(CAlertBase* scene)
{
    int alert = scene->m_alert;
    int user = scene->m_alertUser;
    AddAlert(sr::XUIAlertCommand(user, alert, scene->GetUnknown8C(), &scene->m_text));
}

// Destroys all screens, also those over the match, and shows the empty screen.
// FUNCTION: 00422890 ?CloseScenes@CXUISceneManager@@QAEXXZ
void CXUISceneManager::CloseScenes()
{
    SceneList::iterator place = m_scenes.begin();
    if (m_lastScene)
        CSRNullScreen::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true);
    if (sr::g_hudManager)
        sr::g_hudManager->RemoveAllScenes();
    while (place != m_scenes.end())
    {
        MenuElement scene = *place;
        if (m_lastScene && m_lastScene->m_element == scene)
            m_lastScene = 0;
        else if (m_openScene && m_openScene->m_element == scene)
            m_openScene = 0;
        else if (m_unknown6C && m_unknown6C->m_element == scene)
            m_unknown6C = 0;
        if (m_alertScene && m_alertScene->m_element == scene)
        {
            KeepAlert(m_alertScene);
            m_alertScene = 0;
        }
        XuiElementDiscardResources(scene, -1);
        XuiDestroyObject(scene);
        place = m_scenes.erase(place);
    }
    CSRNullScreen::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true);
}

// The same for the screens of the loading pictures.
// FUNCTION: 00422980 ?CloseLoadingScenes@CXUISceneManager@@QAEXXZ
void CXUISceneManager::CloseLoadingScenes()
{
    SceneList::iterator place = m_loadingScenes.begin();
    if (m_lastScene && m_lastScene->m_unknown28)
        CSRNullScreen::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true);
    while (place != m_loadingScenes.end())
    {
        MenuElement scene = *place;
        if (m_lastScene && m_lastScene->m_element == scene)
            m_lastScene = 0;
        else if (m_openScene && m_openScene->m_element == scene)
            m_openScene = 0;
        else if (m_unknown6C && m_unknown6C->m_element == scene)
            m_unknown6C = 0;
        if (m_alertScene && m_alertScene->m_element == scene)
        {
            KeepAlert(m_alertScene);
            m_alertScene = 0;
        }
        XuiElementDiscardResources(scene, -1);
        XuiDestroyObject(scene);
        place = m_loadingScenes.erase(place);
    }
    CSRBasicTrainingLoading::s_instance = 0;
    FinalLoading::s_instance = 0;
}

static __forceinline void StopMenuMusic(Adept::WSoundManager* sounds)
{
    if (sounds)
    {
        if (g_menuMusic.Get())
            g_menuMusic.Get()->Stop();
    }
}

// The game goes over to another state: the screens of the old one are closed, and the first one of the new state is opened.
// FUNCTION: 00423070 ?EnterNextState@CXUISceneManager@@QAEXXZ
void CXUISceneManager::EnterNextState()
{
    if (g_unknown0109AC44 == kShowsLoading)
    {
        if (g_closeCountdown <= 0)
        {
            CloseUnusedScene();
            g_closeCountdown = 5;
        }
        else
            g_closeCountdown -= 1;
    }
    if (g_shownState == g_unknown0109AC44)
        return;
    Adept::WSoundManager* sounds = g_soundManager;
    if (g_unknown0109AC44 == kShowsMatch)
    {
        sr::g_hudManager->ClearScoreBoard();
        if (sounds)
            sounds->Shutdown();
        g_lastInputTime = Generic::g_mainClock->GetTime();
    }
    if (g_unknown0109AC44 == kShowsUnknown3)
        s_instance->CloseScenes();
    switch (g_shownState)
    {
    case kShowsMenus:
        LoadShellSkin();
        if (g_unknown11B63EA)
            CSRMainMenu::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true);
        else if (g_showsLogo)
        {
            g_showsLogo = false;
            CSRLogo::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true);
        }
        else
        {
            switch (g_unknown011B6410)
            {
            case 2: CPrivateMatch_ConnectionType::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true); break;
            case 1: CPublicMatch::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true); break;
            case 0: CSRMainMenu::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true); break;
            }
            g_unknown011B6410 = 0;
        }
        break;
    case kShowsStart:
        LoadShellSkin();
        StartMusic();
        break;
    case kShowsLoading:
        g_closeCountdown = 30;
        if (g_unknown11B63EA)
            CSRBasicTrainingLoading::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true);
        else
            FinalLoading::Open(LocalUserIndex(kNobody), LocalUserIndex(kNobody), true);
        break;
    case kShowsUnknown4:
        StopMenuMusic(sounds);
        break;
    case kShowsMatch:
        s_instance->CloseScenes();
        StopMenuMusic(sounds);
        LoadGameSkin();
        sr::CloseMenusForGame(false);
        break;
    case kShowsUnknown3:
        break;
    default:
        StopMenuMusic(sounds);
        sr::ShowCursorForMenu(false, true);
        s_instance->CloseScenes();
        s_instance->CloseLoadingScenes();
        break;
    }
    int state = g_shownState;
    g_unknown0109AC44 = state;
    if (state != kShowsStart)
        g_lastNetworkState = 0;
}

// Called for each picture: follows the state of the game and of the connection, and looks for the controller.
// FUNCTION: 00423320 ?UpdateState@CXUISceneManager@@QAEXXZ
void CXUISceneManager::UpdateState()
{
    EnterNextState();
    FollowNetworkState();
    CheckController();
}

__forceinline void SetIdentity(MenuMatrix* matrix)
{
    matrix->_12 = matrix->_13 = matrix->_14 = matrix->_21 = matrix->_23 = matrix->_24 =
    matrix->_31 = matrix->_32 = matrix->_34 = matrix->_41 = matrix->_42 = matrix->_43 = 0.0f;
    matrix->_11 = matrix->_22 = matrix->_33 = matrix->_44 = 1.0f;
}

// Moves the animations on and draws the screens, in the middle of the picture and as large as it allows.
// FUNCTION: 00423340 ?Draw@CXUISceneManager@@QAEXXZ
void CXUISceneManager::Draw()
{
    if (m_unknownB5)
    {
        CloseScenes();
        CloseLoadingScenes();
        m_unknownB5 = false;
    }
    if (m_lastScene == 0)
        return;
    XuiTimersRun();
    MenuTimer* timer = &m_timer;
    float time = timer->GetTime();
    if (time < 0.0f || time > 1000.0)
    {
        timer->Start();
        time = timer->GetTime();
    }
    if (time < 0.0f)
        time = 0.0f;
    else if (time > 250.0)
        time = 250.0f;
    XuiAnimRun(time);
    XuiRenderBegin(m_deviceContext, 0xff000000);
    MenuMatrix oldView;
    XuiRenderGetViewTransform(m_deviceContext, &oldView);
    MenuMatrix view;
    SetIdentity(&view);
    CXUISceneManager* manager = s_instance;
    if (manager->m_sceneWidth > (float)g_menuWidth)
    {
        view._11 = manager->m_width / manager->m_sceneWidth;
        view._22 = manager->m_height / manager->m_sceneHeight;
    }
    else
    {
        if (manager->m_isWideScreen == 1)
        {
            float scale = manager->m_height / 720.0;
            view._11 = (float)(manager->m_width / 1280.0) * g_wideScale[0];
            view._22 = g_wideScale[1] * scale;
        }
        else if (manager->m_isWideScreen == 0)
        {
            float scale = manager->m_height / 480.0;
            view._11 = (float)(manager->m_width / 640.0) * g_narrowScale[0];
            view._22 = g_narrowScale[1] * scale;
        }
        view._41 = (manager->m_width - (float)g_menuWidth * view._11) * 0.5;
        view._42 = (manager->m_height - (float)g_menuHeight * view._22) * 0.5;
    }
    XuiRenderSetViewTransform(m_deviceContext, &view);
    MenuMessage message;
    RenderMessageData content;
    SetRenderMessage(&message, &content, m_deviceContext, 0xffffffff, 1);
    XuiSendMessage(m_lastScene->m_element, &message);
    if (m_openScene)
        XuiSendMessage(m_openScene->m_element, &message);
    if (m_unknown6C)
        XuiSendMessage(m_unknown6C->m_element, &message);
    XuiRenderSetViewTransform(m_deviceContext, &oldView);
    XuiRenderEnd(m_deviceContext);
    XuiRenderPresent(m_deviceContext, 0, 0, 0);
}

__forceinline void CXUISceneManager::ActivateScene(CXUIBaseScene* scene, bool changesCursor, bool keepsPrevious)
{
    if (m_alertScene && scene != m_alertScene)
    {
        CAlertBase* alert = m_alertScene;
        m_alertScene = 0;
        KeepAlert(alert);
    }
    if (!scene->m_unknown25)
    {
        if (m_lastScene != scene || m_openScene != 0)
        {
            if (!keepsPrevious)
                scene->m_previousScene = m_lastScene;
            m_lastScene = scene;
            m_openScene = 0;
            GetElementSize(scene->m_element, &m_sceneWidth, &m_sceneHeight);
        }
    }
    else if (m_openScene != scene)
    {
        if (!keepsPrevious)
        {
            if (m_openScene)
                scene->m_previousScene = m_openScene;
            else
                scene->m_previousScene = m_lastScene;
        }
        m_openScene = scene;
    }
    scene->UpdateButtons();
    if (changesCursor)
        sr::ShowCursorForMenu(true, scene->m_unknown24);
}

// FUNCTION: 00423690 ?SetActiveScene@CXUISceneManager@@QAEXPAVCXUIBaseScene@@_N1@Z
void CXUISceneManager::SetActiveScene(CXUIBaseScene* scene, bool changesCursor, bool keepsPrevious) { ActivateScene(scene, changesCursor, keepsPrevious); }

// Number 37 takes the place of the open alert, which has to wait.
// FUNCTION: 00423740 ?MakeRoomForAlert@CXUISceneManager@@QAEXABVXUIAlertCommand@sr@@@Z
void CXUISceneManager::MakeRoomForAlert(const sr::XUIAlertCommand& alert)
{
    if (m_alertScene != 0 && alert.m_alert == sr::XUIAlertCommand::kUnknown37)
        return KeepAlert(m_alertScene);
}

// Shows a screen with the animation for coming in, or for coming back. A screen that lies over the other ones is closed first.
// FUNCTION: 00423760 ?ShowScene@CXUISceneManager@@QAEXPAVCXUIBaseScene@@@Z
void CXUISceneManager::ShowScene(CXUIBaseScene* scene)
{
    if (m_openScene)
    {
        if (!scene->m_unknown25)
        {
            if (m_lastScene != scene)
                m_openScene->ReturnToPrevious(MenuKey::kAllUsers);
            m_openScene = 0;
            m_isGoingBack = false;
            return;
        }
        ActivateScene(scene, true, false);
        if (m_isGoingBack)
        {
            scene->PlayReturn();
            m_isGoingBack = false;
        }
        else
        {
            scene->PlayOpening();
            m_isGoingBack = false;
        }
        return;
    }
    ActivateScene(scene, true, false);
    if (m_isGoingBack)
    {
        scene->PlayReturn();
        m_isGoingBack = false;
    }
    else
    {
        scene->PlayOpening();
        m_isGoingBack = false;
    }
}

// Shows the screen again that was there before, with the animation for coming back.
// FUNCTION: 004238c0 ?ReturnToScene@CXUISceneManager@@QAEXPAVCXUIBaseScene@@@Z
void CXUISceneManager::ReturnToScene(CXUIBaseScene* scene)
{
    if (m_openScene)
    {
        if (!scene->m_unknown25)
        {
            m_openScene = 0;
            scene->UpdateButtons();
            m_isGoingBack = false;
            return;
        }
        ActivateScene(scene, true, true);
    }
    else
        ActivateScene(scene, true, true);
    scene->PlayReturn();
    m_isGoingBack = false;
}

// Makes the classes of all screens and lists known to the library, and where it gets its files and pictures from.
// FUNCTION: 00427050 ?RegisterClasses@CXUISceneManager@@UAEHXZ
int CXUISceneManager::RegisterClasses()
{
    XuiSetTextureLoader(LoadMenuPicture);
    m_resources = new CSRResourceManager;
    m_resources->Register();
    LoadFonts(1);
    CSRLogo::RegisterScene();
    CSRMainMenu::RegisterScene();
    CSRConnecting::RegisterScene();
    CSRUploadingLog::RegisterScene();
    CPrivateLobby::RegisterScene();
    CPublicLobby::RegisterScene();
    CPrivateMatch_ConnectionType::RegisterScene();
    CPrivateMatch_Setup::RegisterScene();
    CPrivateMatch_Setup_Advanced::RegisterScene();
    CPrivateMatchXboxLive::RegisterScene();
    CPrivateMatchSysLink::RegisterScene();
    CPrivateMatchLocal::RegisterScene();
    CBots::RegisterScene();
    CRace::RegisterScene();
    CStartHere::RegisterScene();
    CPublicMatch::RegisterScene();
    CPublicMatch_Connecting::RegisterScene();
    CPublicMatch_Preferences::RegisterScene();
    CDedicatedServerBrowser::RegisterScene();
    CDedicatedServerGateway::RegisterScene();
    CCredits::RegisterScene();
    XUIMessageBox::RegisterScene();
    CAsserts::RegisterScene();
    CSRBasicTrainingLoading::RegisterScene();
    FinalLoading::RegisterScene();
    CBotTraining::RegisterScene();
    CPreBotMatch::RegisterScene();
    Vignette1::RegisterScene();
    Vignette2::RegisterScene();
    Vignette3::RegisterScene();
    Vignette4::RegisterScene();
    Vignette5::RegisterScene();
    Vignette6::RegisterScene();
    CPreLobby::RegisterScene();
    CSettings::RegisterScene();
    CSettings_Audio::RegisterScene();
    CSettings_Control_PC::RegisterScene();
    CSettings_Control_Xbox::RegisterScene();
    CSettings_Control_Xbox_Advanced::RegisterScene();
    CSettings_Control_Xbox_Buttons::RegisterScene();
    CSettings_Control_Xbox_Thumbsticks::RegisterScene();
    CSettings_Video::RegisterScene();
    CSettings_Video_Advanced::RegisterScene();
    CStats::RegisterScene();
    CSRNullScreen::RegisterScene();
    CSRPartyScreen::RegisterScene();
    CBetaEnd::RegisterScene();
    CBugReport::RegisterScene();
    CToast::RegisterScene();
    VoteKickScene::RegisterScene();
    CTeam3ColumnList1::Register();
    CTeam3ColumnList2::Register();
    CXUIMultiplayerSessionList::Register();
    CXUIDedicatedServerList::Register();
    CXUICreditsList::Register();
    CXUIPartyList::Register();
    CMapList::Register();
    CGameTypeList::Register();
    CMapListPref::Register();
    CGameTypeListPref::Register();
    CTrainingMapList::Register();
    CTrainingGameList::Register();
    CStatsList::Register();
    CSRListItem::Register();
    CXUIBaseSpinner::Register();
    CXUIBaseSpinnerItem::Register();
    CXUIBaseSpinnerArrow::Register();
    CSRButton::Register();
    CSRNavButton::Register();
    CSRUnfocusedControl::Register();
    CRaceButton::Register();
    CSRSmartlinkHUD::RegisterScene();
    CSRPauseMenu::RegisterScene();
    XUI::CSRScoreBoard::RegisterScene();
    XUI::CSRScoreBoardList1::Register();
    XUI::CSRScoreBoardList2::Register();
    return 0;
}

// The copies that the exe holds of inline functions and of the containers of the menu classes. cl writes all of them for this file.
// INLINE: 00408a00 ?SetIdentity@@YAXPAUMenuMatrix@@@Z
// INLINE: 00408a60 ??0bad_alloc@std@@QAE@PBD@Z
// INLINE: 00408aa0 ??0logic_error@std@@QAE@ABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z
// INLINE: 00408b00 ??1logic_error@std@@UAE@XZ
// INLINE: 00408b30 ??0length_error@std@@QAE@ABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z
// INLINE: 00408b50 ??1length_error@std@@UAE@XZ
// INLINE: 00408b70 ??0out_of_range@std@@QAE@ABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z
// INLINE: 00408b90 ??1out_of_range@std@@UAE@XZ
// INLINE: 00409370 ?HasData@Resource@IO@@QBE_NXZ
// INLINE: 004096a0 ??0CXUIMultiColDisplayList@@QAE@XZ
// INLINE: 00409870 ?OnCanTakeFocus@CSRUnfocusedControl@@QAEHPAXAAH@Z
// INLINE: 00409dd0 ??0CTeamListBase@@QAE@XZ
// INLINE: 0040a720 ??_GCSRBasicTrainingLoading@@QAEPAXI@Z
// INLINE: 0040aa90 ??_GCPrivateMatchBase@@UAEPAXI@Z
// INLINE: 0040dd50 ??_GCAsserts@@QAEPAXI@Z
// INLINE: 0040de20 ??_GFinalLoading@@QAEPAXI@Z
// INLINE: 0040de60 ??_GCStatsList@@QAEPAXI@Z
// INLINE: 00410490 ??0SharedWString@@QAE@ABV0@@Z
// INLINE: 00410500 ??4?$ObjectHandle@VWSoundInstance@Adept@@@@QAEAAV0@PBVWSoundInstance@Adept@@@Z
// INLINE: 00410520 ?LookUp@?$ObjectHandle@VWSoundInstance@Adept@@@@QBEPAVWSoundInstance@Adept@@XZ
// INLINE: 004105d0 ??1?$Array@UButtonCommand@sr@@@@QAE@XZ
// INLINE: 00410660 ??1?$Array@UAnswer@ServerPings@@@@QAE@XZ
// INLINE: 00410680 ??1?$Array@PAUDedicatedServer@@@@QAE@XZ
// INLINE: 00410710 ??8?$_Deque_const_iterator@VXUIAlertCommand@sr@@V?$allocator@VXUIAlertCommand@sr@@@std@@$0A@@std@@QBE_NABV01@@Z
// INLINE: 00410730 ??9?$_Deque_const_iterator@VXUIAlertCommand@sr@@V?$allocator@VXUIAlertCommand@sr@@@std@@$0A@@std@@QBE_NABV01@@Z
// INLINE: 004108d0 ??D?$_Deque_const_iterator@VXUIAlertCommand@sr@@V?$allocator@VXUIAlertCommand@sr@@@std@@$0A@@std@@QBEABVXUIAlertCommand@sr@@XZ
// INLINE: 004108f0 ??D?$_Deque_iterator@VXUIAlertCommand@sr@@V?$allocator@VXUIAlertCommand@sr@@@std@@$0A@@std@@QBEAAVXUIAlertCommand@sr@@XZ
// INLINE: 00410950 ?_Xlen@?$vector@UScoreboardLine@sr@@V?$allocator@UScoreboardLine@sr@@@std@@@std@@KAXXZ
// INLINE: 004109b0 ??0logic_error@std@@QAE@ABV01@@Z
// INLINE: 00410a40 ?_Xlen@?$deque@VXUIAlertCommand@sr@@V?$allocator@VXUIAlertCommand@sr@@@std@@@std@@KAXXZ
// INLINE: 00410ae0 ?clear@?$list@PAUMenuElementHandle@@V?$MenuAllocator@PAUMenuElementHandle@@@@@std@@QAEXXZ
// INLINE: 00410c10 ?_Xlen@?$vector@VSharedWString@@V?$allocator@VSharedWString@@@std@@@std@@KAXXZ
// INLINE: 00410ca0 ?_Xlen@?$vector@VSharedString@@V?$allocator@VSharedString@@@std@@@std@@KAXXZ
// INLINE: 00410da0 ?_Xlen@?$vector@ULine@CXUICreditsList@@V?$allocator@ULine@CXUICreditsList@@@std@@@std@@KAXXZ
// INLINE: 00410e20 ?_Xlen@?$vector@UPart@CCredits@@V?$allocator@UPart@CCredits@@@std@@@std@@KAXXZ
// INLINE: 00410ea0 ?_Xlen@?$vector@UPictureFile@BaseVignette@@V?$allocator@UPictureFile@BaseVignette@@@std@@@std@@KAXXZ
// INLINE: 00410f20 ?_Xlen@?$vector@PAVTexture@DirectX@@V?$allocator@PAVTexture@DirectX@@@std@@@std@@KAXXZ
// INLINE: 00410fa0 ?_Xlen@?$vector@PAUMenuBrush@@V?$allocator@PAUMenuBrush@@@std@@@std@@KAXXZ
// INLINE: 00411140 ?_Xlen@?$vector@HV?$allocator@H@std@@@std@@KAXXZ
// INLINE: 00411320 ?_Max@?$_Tree@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@2@PAU342@@Z
// INLINE: 00411340 ?_Min@?$_Tree@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@2@PAU342@@Z
// INLINE: 00411380 ?_Rrotate@?$_Tree@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@2@@Z
// INLINE: 004113f0 ?_Lrotate@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00411440 ?_Max@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00411460 ?_Min@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00411480 ?_Rrotate@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00411620 ?_Max@?$_Tree@V?$_Tmap_traits@_KHU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KH@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KHU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KH@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00411640 ?_Min@?$_Tree@V?$_Tmap_traits@_KHU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KH@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KHU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KH@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00411680 ?_Rrotate@?$_Tree@V?$_Tmap_traits@_KHU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KH@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KHU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KH@std@@@@$0A@@std@@@2@@Z
// INLINE: 00411710 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QAEXXZ
// INLINE: 00411760 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004117c0 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@_KHU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KH@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004118c0 ?Allocate@SharedString@@QAEXI@Z
// INLINE: 00411a10 ??$_Allocate@VXUIAlertCommand@sr@@@std@@YAPAVXUIAlertCommand@sr@@IPAV12@@Z
// INLINE: 00411ac0 ??$_Allocate@UScoreboardLine@sr@@@std@@YAPAUScoreboardLine@sr@@IPAU12@@Z
// INLINE: 00411b60 ??$_Allocate@PAVXUIAlertCommand@sr@@@std@@YAPAPAVXUIAlertCommand@sr@@IPAPAV12@@Z
// INLINE: 00411c20 ??$_Allocate@VSharedWString@@@std@@YAPAVSharedWString@@IPAV1@@Z
// INLINE: 00411cb0 ??$_Allocate@VSharedString@@@std@@YAPAVSharedString@@IPAV1@@Z
// INLINE: 00411d50 ??$_Allocate@ULine@CXUICreditsList@@@std@@YAPAULine@CXUICreditsList@@IPAU12@@Z
// INLINE: 00411de0 ??$_Allocate@UPart@CCredits@@@std@@YAPAUPart@CCredits@@IPAU12@@Z
// INLINE: 00411e70 ??$_Allocate@UPictureFile@BaseVignette@@@std@@YAPAUPictureFile@BaseVignette@@IPAU12@@Z
// INLINE: 00411f00 ??$_Allocate@PAVTexture@DirectX@@@std@@YAPAPAVTexture@DirectX@@IPAPAV12@@Z
// INLINE: 00411f90 ??$_Allocate@PAUMenuBrush@@@std@@YAPAPAUMenuBrush@@IPAPAU1@@Z
// INLINE: 00412060 ??$_Allocate@H@std@@YAPAHIPAH@Z
// INLINE: 00412110 ??0XUICommand@sr@@QAE@ABV01@@Z
// INLINE: 00412130 ??_GXUICommand@sr@@UAEPAXI@Z
// INLINE: 00412320 ??$_Fill_n@PAPAVXUIAlertCommand@sr@@IPAV12@@std@@YAXPAPAVXUIAlertCommand@sr@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00412390 ??0KeyPair@Netlib@@QAE@XZ
// INLINE: 004123b0 ?Format@@YAXAAVSharedString@@PBDZZ
// INLINE: 00412450 ??_Glogic_error@std@@UAEPAXI@Z
// INLINE: 00412490 ??_Glength_error@std@@UAEPAXI@Z
// INLINE: 004124d0 ??_Gout_of_range@std@@UAEPAXI@Z
// INLINE: 00412530 ??0CXuiModule@@QAE@XZ
// INLINE: 004125e0 ??0length_error@std@@QAE@ABV01@@Z
// INLINE: 00412620 ??0NetworkTrunkPortAddress@Netlib@@QAE@XZ
// INLINE: 00412660 ??0XUICommand@sr@@QAE@HULocalUserIndex@Netlib@@@Z
// INLINE: 00413c80 ??1?$ArrayList@UAnswer@ServerPings@@@@QAE@XZ
// INLINE: 00413ca0 ??1?$ArrayList@PAUDedicatedServer@@@@QAE@XZ
// INLINE: 00414120 ??_GCSRScoreBoardList1@XUI@@QAEPAXI@Z
// INLINE: 00414150 ??_GCSRScoreBoardList2@XUI@@QAEPAXI@Z
// INLINE: 004149d0 ??C?$_Deque_iterator@VXUIAlertCommand@sr@@V?$allocator@VXUIAlertCommand@sr@@@std@@$0A@@std@@QBEPAVXUIAlertCommand@sr@@XZ
// INLINE: 00414aa0 ?_Tidy@?$list@PAUMenuElementHandle@@V?$MenuAllocator@PAUMenuElementHandle@@@@@std@@IAEXXZ
// INLINE: 00414be0 ?pop_back@?$deque@VXUIAlertCommand@sr@@V?$allocator@VXUIAlertCommand@sr@@@std@@@std@@QAEXXZ
// INLINE: 00414c60 ?allocate@?$MenuAllocator@U_Node@?$_List_nod@PAUMenuElementHandle@@V?$MenuAllocator@PAUMenuElementHandle@@@@@std@@@@QAEPAU_Node@?$_List_nod@PAUMenuElementHandle@@V?$MenuAllocator@PAUMenuElementHandle@@@@@std@@I@Z
// INLINE: 00414eb0 ?_Lrotate@?$_Tree@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@2@@Z
// INLINE: 00414f10 ?allocate@?$MenuAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 00414f70 ?_Erase@?$_Tree@V?$_Tmap_traits@_KHU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KH@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KHU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KH@std@@@@$0A@@std@@@2@@Z
// INLINE: 00414fb0 ?_Lrotate@?$_Tree@V?$_Tmap_traits@_KHU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KH@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@_KHU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KH@std@@@@$0A@@std@@@2@@Z
// INLINE: 004150b0 ??0XUIAlertCommand@sr@@QAE@ABV01@@Z
// INLINE: 00415120 ??_GSharedWString@@QAEPAXI@Z
// INLINE: 00415170 ??_GSharedString@@QAEPAXI@Z
// INLINE: 004151c0 ??1Line@CXUICreditsList@@QAE@XZ
// INLINE: 00415340 ??1XUIAlertCommand@sr@@UAE@XZ
// INLINE: 00415550 ??1CSRListItem@@QAE@XZ
// INLINE: 004155e0 ??1CSRBaseButton@@QAE@XZ
// INLINE: 00415610 ??1CSRButton@@QAE@XZ
// INLINE: 004156b0 ??1CSRNavButton@@QAE@XZ
// INLINE: 00416160 ??_GCSRConnecting@@QAEPAXI@Z
// INLINE: 004164b0 ??1CPrivateMatchSysLink@@UAE@XZ
// INLINE: 00416700 ??1CPrivateMatchLocal@@UAE@XZ
// INLINE: 00417b40 ??1XUIMessageBox@@QAE@XZ
// INLINE: 00417d00 ??0CAlertBase@@QAE@XZ
// INLINE: 00417d70 ??1CAlertBase@@QAE@XZ
// INLINE: 00418360 ??1ScoreboardLine@sr@@QAE@XZ
// INLINE: 00419510 ?front@?$deque@VXUIAlertCommand@sr@@V?$allocator@VXUIAlertCommand@sr@@@std@@@std@@QAEAAVXUIAlertCommand@sr@@XZ
// INLINE: 00419530 ?pop_front@?$deque@VXUIAlertCommand@sr@@V?$allocator@VXUIAlertCommand@sr@@@std@@@std@@QAEXXZ
// INLINE: 00419590 ?erase@?$list@PAUMenuElementHandle@@V?$MenuAllocator@PAUMenuElementHandle@@@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@@Z
// INLINE: 00419610 ??1DedicatedServer@@QAE@XZ
// INLINE: 00419750 ?_Buy@?$vector@UScoreboardLine@sr@@V?$allocator@UScoreboardLine@sr@@@std@@@std@@IAE_NI@Z
// INLINE: 004197a0 ?_Tidy@?$deque@VXUIAlertCommand@sr@@V?$allocator@VXUIAlertCommand@sr@@@std@@@std@@IAEXXZ
// INLINE: 00419840 ?_Buynode@?$list@PAUMenuElementHandle@@V?$MenuAllocator@PAUMenuElementHandle@@@@@std@@IAEPAU_Node@?$_List_nod@PAUMenuElementHandle@@V?$MenuAllocator@PAUMenuElementHandle@@@@@2@XZ
// INLINE: 00419890 ?_Buy@?$vector@VSharedWString@@V?$allocator@VSharedWString@@@std@@@std@@IAE_NI@Z
// INLINE: 004198e0 ?_Buy@?$vector@VSharedString@@V?$allocator@VSharedString@@@std@@@std@@IAE_NI@Z
// INLINE: 00419930 ?_Buy@?$vector@ULine@CXUICreditsList@@V?$allocator@ULine@CXUICreditsList@@@std@@@std@@IAE_NI@Z
// INLINE: 00419980 ?_Buy@?$vector@UPart@CCredits@@V?$allocator@UPart@CCredits@@@std@@@std@@IAE_NI@Z
// INLINE: 004199d0 ?_Buy@?$vector@UPictureFile@BaseVignette@@V?$allocator@UPictureFile@BaseVignette@@@std@@@std@@IAE_NI@Z
// INLINE: 00419a20 ?_Buy@?$vector@PAVTexture@DirectX@@V?$allocator@PAVTexture@DirectX@@@std@@@std@@IAE_NI@Z
// INLINE: 00419a70 ?_Buy@?$vector@PAUMenuBrush@@V?$allocator@PAUMenuBrush@@@std@@@std@@IAE_NI@Z
// INLINE: 00419ad0 ?_Buynode@?$list@PAUMenuElementHandle@@V?$MenuAllocator@PAUMenuElementHandle@@@@@std@@IAEPAU_Node@?$_List_nod@PAUMenuElementHandle@@V?$MenuAllocator@PAUMenuElementHandle@@@@@2@PAU342@0ABQAUMenuElementHandle@@@Z
// INLINE: 00419b40 ?_Incsize@?$list@PAUMenuElementHandle@@V?$MenuAllocator@PAUMenuElementHandle@@@@@std@@IAEXI@Z
// INLINE: 00419c20 ?_Buy@?$vector@HV?$allocator@H@std@@@std@@IAE_NI@Z
// INLINE: 00419c70 ?pop_back@?$deque@HV?$allocator@H@std@@@std@@QAEXXZ
// INLINE: 00419cb0 ?_Buynode@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 00419d60 ?clear@?$_Tree@V?$_Tmap_traits@_KHU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KH@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00419e50 ??$_Destroy@VSharedWString@@@std@@YAXPAVSharedWString@@@Z
// INLINE: 00419e80 ??$_Destroy@VSharedString@@@std@@YAXPAVSharedString@@@Z
// INLINE: 00419eb0 ??_GScoreboardLine@sr@@QAEPAXI@Z
// INLINE: 00419f00 ??_GLine@CXUICreditsList@@QAEPAXI@Z
// INLINE: 00419f30 ??_GXUIAlertCommand@sr@@UAEPAXI@Z
// INLINE: 00419f80 ??_GCSRListItem@@QAEPAXI@Z
// INLINE: 0041a040 ??_GCSRButton@@QAEPAXI@Z
// INLINE: 0041a090 ??_GCSRNavButton@@QAEPAXI@Z
// INLINE: 0041a650 ??1CPrivateMatchXboxLive@@UAE@XZ
// INLINE: 0041af00 ??_GXUIMessageBox@@QAEPAXI@Z
// INLINE: 0041c2a0 ??_EDedicatedServer@@QAEPAXI@Z
// INLINE: 0041c300 ?construct@?$allocator@VXUIAlertCommand@sr@@@std@@QAEXPAVXUIAlertCommand@sr@@ABV34@@Z
// INLINE: 0041c320 ?_Insert@?$list@PAUMenuElementHandle@@V?$MenuAllocator@PAUMenuElementHandle@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAUMenuElementHandle@@@Z
// INLINE: 0041c380 ?_Tidy@?$deque@HV?$allocator@H@std@@@std@@IAEXXZ
// INLINE: 0041c3f0 ?_Tidy@?$vector@PAVTexture@DirectX@@V?$allocator@PAVTexture@DirectX@@@std@@@std@@IAEXXZ
// INLINE: 0041c420 ?_Tidy@?$vector@PAUMenuBrush@@V?$allocator@PAUMenuBrush@@@std@@@std@@IAEXXZ
// INLINE: 0041c460 ?_Init@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 0041c510 ?erase@?$_Tree@V?$_Tmap_traits@_KHU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KH@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 0041c7c0 ??0out_of_range@std@@QAE@ABV01@@Z
// INLINE: 0041c7e0 ??Eiterator@?$_Tree@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 0041c800 ?_Tidy@?$vector@HV?$allocator@H@std@@@std@@IAEXXZ
// INLINE: 0041c890 ?destroy@?$allocator@VSharedWString@@@std@@QAEXPAVSharedWString@@@Z
// INLINE: 0041c8c0 ?destroy@?$allocator@VSharedString@@@std@@QAEXPAVSharedString@@@Z
// INLINE: 0041c8f0 ??$_Destroy@UScoreboardLine@sr@@@std@@YAXPAUScoreboardLine@sr@@@Z
// INLINE: 0041f170 ??0?$list@PAUMenuElementHandle@@V?$MenuAllocator@PAUMenuElementHandle@@@@@std@@QAE@XZ
// INLINE: 0041f190 ??1?$list@PAUMenuElementHandle@@V?$MenuAllocator@PAUMenuElementHandle@@@@@std@@QAE@XZ
// INLINE: 0041f1b0 ?push_front@?$list@PAUMenuElementHandle@@V?$MenuAllocator@PAUMenuElementHandle@@@@@std@@QAEXABQAUMenuElementHandle@@@Z
// INLINE: 0041f1f0 ??1?$Array@UDedicatedServer@@@@QAE@XZ
// INLINE: 0041f230 ??1?$vector@PAVTexture@DirectX@@V?$allocator@PAVTexture@DirectX@@@std@@@std@@QAE@XZ
// INLINE: 0041f260 ??1?$vector@PAUMenuBrush@@V?$allocator@PAUMenuBrush@@@std@@@std@@QAE@XZ
// INLINE: 0041f290 ??0?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@$0A@@std@@@std@@QAE@ABUTextLess@CPublicMatch_Preferences@@ABV?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@@Z
// INLINE: 0041f310 ?erase@?$_Tree@V?$_Tmap_traits@_KHU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KH@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 0041f3d0 ??1?$vector@HV?$allocator@H@std@@@std@@QAE@XZ
// INLINE: 0041f440 ??$_Destroy_range@VSharedWString@@V?$allocator@VSharedWString@@@std@@@std@@YAXPAVSharedWString@@0AAV?$allocator@VSharedWString@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 0041f490 ??$_Destroy_range@VSharedString@@V?$allocator@VSharedString@@@std@@@std@@YAXPAVSharedString@@0AAV?$allocator@VSharedString@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 0041f4e0 ?destroy@?$allocator@UScoreboardLine@sr@@@std@@QAEXPAUScoreboardLine@sr@@@Z
// INLINE: 0041f880 ??1?$ArrayList@UDedicatedServer@@@@QAE@XZ
// INLINE: 0041ff60 ??1ModeChoices@CPublicMatch_Preferences@@QAE@XZ
// INLINE: 0041ffb0 ?_Growmap@?$deque@VXUIAlertCommand@sr@@V?$allocator@VXUIAlertCommand@sr@@@std@@@std@@IAEXI@Z
// INLINE: 00420110 ?_Tidy@?$vector@URow@CSettings_Control_PC@@V?$allocator@URow@CSettings_Control_PC@@@std@@@std@@IAEXXZ
// INLINE: 00420140 ?_Tidy@?$vector@UPictureFile@BaseVignette@@V?$allocator@UPictureFile@BaseVignette@@@std@@@std@@IAEXXZ
// INLINE: 00420170 ?_Tidy@?$_Tree@V?$_Tmap_traits@_KHU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KH@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 004201b0 ??1?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@QAE@XZ
// INLINE: 00420210 ??$_Destroy_range@VSharedWString@@V?$allocator@VSharedWString@@@std@@@std@@YAXPAVSharedWString@@0AAV?$allocator@VSharedWString@@@0@@Z
// INLINE: 00420230 ??$_Destroy_range@VSharedString@@V?$allocator@VSharedString@@@std@@@std@@YAXPAVSharedString@@0AAV?$allocator@VSharedString@@@0@@Z
// INLINE: 00420250 ?_Tidy@?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@IAEXXZ
// INLINE: 00420280 ??$_Destroy_range@UScoreboardLine@sr@@V?$allocator@UScoreboardLine@sr@@@std@@@std@@YAXPAUScoreboardLine@sr@@0AAV?$allocator@UScoreboardLine@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 004202d0 ??$_Destroy_range@ULine@CXUICreditsList@@V?$allocator@ULine@CXUICreditsList@@@std@@@std@@YAXPAULine@CXUICreditsList@@0AAV?$allocator@ULine@CXUICreditsList@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 00421df0 ??_GCXUISceneManager@@UAEPAXI@Z
// INLINE: 004223a0 ?push_back@?$deque@VXUIAlertCommand@sr@@V?$allocator@VXUIAlertCommand@sr@@@std@@@std@@QAEXABVXUIAlertCommand@sr@@@Z
// INLINE: 00422400 ??1?$vector@URow@CSettings_Control_PC@@V?$allocator@URow@CSettings_Control_PC@@@std@@@std@@QAE@XZ
// INLINE: 00422430 ??1?$vector@UPictureFile@BaseVignette@@V?$allocator@UPictureFile@BaseVignette@@@std@@@std@@QAE@XZ
// INLINE: 00422460 ??1?$_Tree@V?$_Tmap_traits@_KHU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KH@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 004224a0 ?_Destroy@?$vector@VSharedWString@@V?$allocator@VSharedWString@@@std@@@std@@IAEXPAVSharedWString@@0@Z
// INLINE: 004224c0 ?_Destroy@?$vector@VSharedString@@V?$allocator@VSharedString@@@std@@@std@@IAEXPAVSharedString@@0@Z
// INLINE: 004224f0 ??$_Destroy_range@UScoreboardLine@sr@@V?$allocator@UScoreboardLine@sr@@@std@@@std@@YAXPAUScoreboardLine@sr@@0AAV?$allocator@UScoreboardLine@sr@@@0@@Z
// INLINE: 00422510 ??$_Destroy_range@ULine@CXUICreditsList@@V?$allocator@ULine@CXUICreditsList@@@std@@@std@@YAXPAULine@CXUICreditsList@@0AAV?$allocator@ULine@CXUICreditsList@@@0@@Z
// INLINE: 00422530 ??1?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@QAE@XZ
// INLINE: 00422660 ??1?$map@_KHU?$less@_K@std@@V?$HeapAllocator@U?$pair@$$CB_KH@std@@@@@std@@QAE@XZ
// INLINE: 004226a0 ?_Tidy@?$vector@VSharedWString@@V?$allocator@VSharedWString@@@std@@@std@@IAEXXZ
// INLINE: 004226f0 ?_Tidy@?$vector@VSharedString@@V?$allocator@VSharedString@@@std@@@std@@IAEXXZ
// INLINE: 00422740 ?_Destroy@?$vector@UScoreboardLine@sr@@V?$allocator@UScoreboardLine@sr@@@std@@@std@@IAEXPAUScoreboardLine@sr@@0@Z
// INLINE: 00422760 ?_Destroy@?$vector@ULine@CXUICreditsList@@V?$allocator@ULine@CXUICreditsList@@@std@@@std@@IAEXPAULine@CXUICreditsList@@0@Z
// INLINE: 00422780 ??_G_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@$0A@@std@@@std@@QAEPAXI@Z
// INLINE: 004227b0 ??1?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@QAE@XZ
// INLINE: 00422a70 ??1?$vector@VSharedWString@@V?$allocator@VSharedWString@@@std@@@std@@QAE@XZ
// INLINE: 00422ac0 ??1?$vector@VSharedString@@V?$allocator@VSharedString@@@std@@@std@@QAE@XZ
// INLINE: 00422b50 ?_Tidy@?$vector@UScoreboardLine@sr@@V?$allocator@UScoreboardLine@sr@@@std@@@std@@IAEXXZ
// INLINE: 00422c00 ??1_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QAE@XZ
// INLINE: 004239d0 ??1?$vector@UScoreboardLine@sr@@V?$allocator@UScoreboardLine@sr@@@std@@@std@@QAE@XZ
// INLINE: 00423a20 ??1?$vector@ULine@CXUICreditsList@@V?$allocator@ULine@CXUICreditsList@@@std@@@std@@QAE@XZ
// INLINE: 00423a70 ?erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 00423d70 ?_Erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00423df0 ??_G_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QAEPAXI@Z
// INLINE: 00423e40 ??1Part@CCredits@@QAE@XZ
// INLINE: 00423fe0 ??1CXUICreditsList@@QAE@XZ
// INLINE: 00424030 ??1Scoreboard@sr@@QAE@XZ
// INLINE: 00424750 ?clear@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00424780 ??$_Destroy@U_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@std@@@std@@YAXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@0@@Z
// INLINE: 004247b0 ??_GPart@CCredits@@QAEPAXI@Z
// INLINE: 00424840 ??_GCXUICreditsList@@QAEPAXI@Z
// INLINE: 004252b0 ?erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 00425370 ?destroy@?$allocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@std@@@std@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@2@@Z
// INLINE: 004253b0 ??$_Destroy@UPart@CCredits@@@std@@YAXPAUPart@CCredits@@@Z
// INLINE: 004256b0 ?_Tidy@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 004256f0 ?erase@?$_Tree@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 004259c0 ?_Erase@?$_Tree@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@2@@Z
// INLINE: 00425a20 ?destroy@?$allocator@UPart@CCredits@@@std@@QAEXPAUPart@CCredits@@@Z
// INLINE: 00425cc0 ?clear@?$_Tree@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QAEXXZ
// INLINE: 00425cf0 ??$_Destroy_range@UPart@CCredits@@V?$allocator@UPart@CCredits@@@std@@@std@@YAXPAUPart@CCredits@@0AAV?$allocator@UPart@CCredits@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 00425d50 ??1?$map@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@@std@@QAE@XZ
// INLINE: 00425e00 ??0?$map@VSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@UTextLess@CPublicMatch_Preferences@@V?$MenuAllocator@U?$pair@$$CBVSharedWString@@V?$vector@HV?$allocator@H@std@@@std@@@std@@@@@std@@QAE@XZ
// INLINE: 00425e30 ?erase@?$_Tree@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 00425ef0 ??$_Destroy_range@UPart@CCredits@@V?$allocator@UPart@CCredits@@@std@@@std@@YAXPAUPart@CCredits@@0AAV?$allocator@UPart@CCredits@@@0@@Z
// INLINE: 004263c0 ??_GCPublicMatch_Preferences@@QAEPAXI@Z
// INLINE: 004263f0 ?_Tidy@?$_Tree@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IAEXXZ
// INLINE: 00426430 ?_Destroy@?$vector@UPart@CCredits@@V?$allocator@UPart@CCredits@@@std@@@std@@IAEXPAUPart@CCredits@@0@Z
// INLINE: 00426480 ??1?$_Tree@V?$_Tmap_traits@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QAE@XZ
// INLINE: 004264c0 ?_Tidy@?$vector@UPart@CCredits@@V?$allocator@UPart@CCredits@@@std@@@std@@IAEXXZ
// INLINE: 00426510 ??1?$map@HV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@W4Key@CSettings_Control_PC@@V?$allocator@W4Key@CSettings_Control_PC@@@std@@@std@@@std@@@2@@std@@QAE@XZ
// INLINE: 004265e0 ??1?$vector@UPart@CCredits@@V?$allocator@UPart@CCredits@@@std@@@std@@QAE@XZ
// INLINE: 004268c0 ??_GCSettings_Control_PC@@QAEPAXI@Z

// The copies of the small functions for messages that this file has for itself (see XuiApi.h).
// INLINE: 00408bf0 ?InitMessage@@YAXPAUMenuMessage@@K@Z
// INLINE: 00408c10 ?SetMessageData@@YAXPAUMenuMessage@@PAXK@Z
// INLINE: 00408cc0 ?SetInitMessage@@YAXPAUMenuMessage@@PAUInitMessageData@@PBX@Z
// INLINE: 00408c30 ?SetGetSizeMessage@@YAXPAUMenuMessage@@PAUSizeMessageData@@@Z
// INLINE: 00408d20 ?GetElementSize@@YAHPAUMenuElementHandle@@PAM1@Z
// INLINE: 00408c50 ?SetRenderMessage@@YAXPAUMenuMessage@@PAURenderMessageData@@PAUMenuDrawContextHandle@@IH@Z
// INLINE: 00408c90 ?SetShowMessage@@YAXPAUMenuMessage@@PAUNumberMessageData@@H@Z
// INLINE: 00408cf0 ?SetPressMessage@@YAXPAUMenuMessage@@PAUPressMessageData@@D@Z
// INLINE: 00408d80 ?ShowElement@@YAHPAUMenuElementHandle@@H@Z
// INLINE: 00408db0 ?PressElement@@YAHPAUMenuElementHandle@@D@Z
