// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 00656d30 (cl knows the body of a function that they call in the exe)
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// SrLobby.cpp - the name is ours, the exe does not give the original one away.
// The menus in each picture: the buttons of the controllers, the texts of the lobby and the list of the matches that were found. The
// functions are at 0x00711e10-0x00716680 in the exe, among those of SrApplicationMenus.cpp.
#include "PCNetworkManager.h"
#include "SrLobby.h"

#include "AdeptGameType.h"
#include "AdeptNetwork.h"
#include "Clock.h"
#include "DeviceBinding.h"
#include "ElementalRenderTargets.h"
#include "GameClient.h"
#include "GameConnection.h"
#include "GameState.h"
#include "GameTypeMapReference.h"
#include "GameUser.h"
#include "LiveConnection.h"
#include "MenuAlerts.h"
#include "MenuScene.h"
#include "MenuStartScenes.h"
#include "MenuState.h"
#include "MenuSceneManager.h"
#include "MoviePlayer.h"
#include "NetLock.h"
#include "PartyConnection.h"
#include "PCWindow.h"
#include "PlayerProfile.h"
#include "PlayerProfiles.h"
#include "RasterizerPC9.h"
#include "SharedWStringFormat.h"
#include "ShellData.h"
#include "SrApplication.h"
#include "SrApplicationMenus.h"
#include "SrApplicationParts.h"
#include "SrGameSearch.h"
#include "SrGameType.h"
#include "SrLiveAdvertisedGame.h"
#include "SrLocalUser.h"
#include "SrScoreboard.h"
#include "Team.h"
#include "TemporaryText.h"
#include "TextByCall.h"
#include "UserManager.h"
#include "XUICommands.h"
#include "XuiHudManager.h"

extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleA(const char* name);

// Functions of the library of the menus. The names are ours.
long __stdcall GetMenuDevice(MenuDrawContext context, DirectX::Direct3DDevice** device);            // 0x00ba47f8  with a reference of its own
void __stdcall UpdateMenuLibrary(int unknown);                         // 0x00ba4ad6
// Starts the menus.
void StartMenus(void* instance, void* window, DirectX::Direct3DDevice* device, DirectX::PresentParameters* parameters,
                const Elemental::RenderTargetManager::Picture* picture); // 0x0041fd30
// Hands a button of a controller on to the menus.
bool SendMenuButton(int button, int action, int user);                 // 0x00419200

bool  FormatNumber(SharedWString& out, int value);                     // 0x00488ab0
void  CopyMenuText(wchar_t* out, const wchar_t* text);                 // 0x00411960  for texts of 260 characters, like the next one
void  FormatMenuText(wchar_t* out, const wchar_t* format, ...);        // 0x0042ec50
void  FormatLobbyText(wchar_t* out, unsigned size, const wchar_t* format, ...); // 0x00711f00
float GetReadyTime(bool isDedicated);                                  // 0x0042a010

extern bool         g_isDedicatedServer;                               // 0x01942c0c
extern int          g_unknown1942E40;                                  // 0x01942e40  pictures of a movie that cannot be skipped (a guess)
extern int          g_unknown0109AC44;                                 // 0x0109ac44
extern int          g_shownState;                                      // 0x0109ac48  the number of the state, 7 for the main menu
extern bool         g_isFocusSet;                                      // 0x011b63e8  a guess
extern bool         g_isFriendSearchNew;                               // 0x01101256  no round of the search is over yet (a guess)
extern unsigned     g_startUser;                                       // 0x0109ac54
extern int          g_unknown10EEA08;                                  // 0x010eea08
extern int          g_unknown10EEA0C;                                  // 0x010eea0c
extern bool         g_unknown11B63EA;                                  // 0x011b63ea
extern bool         g_unknown11B63EB;                                  // 0x011b63eb
extern unsigned long g_ownTeam;                                        // 0x011b63f4
extern int          g_ownRace;                                         // 0x011b63f8

// The texts of the lobby.
extern int          g_numTeamChoices;                                  // 0x011b63e0
extern int          g_teamChoices[50];                                 // 0x011b5af0
extern wchar_t      g_lobbyStatus[sr::kMenuTextSize];                  // 0x011b5bb8
extern wchar_t      g_lobbyVariant[sr::kMenuTextSize];                 // 0x011b5dc0
extern wchar_t      g_lobbyMode[sr::kMenuTextSize];                    // 0x011b5fc8
extern wchar_t      g_lobbyTitle[sr::kMenuTextSize];                   // 0x011b61d0
extern bool         g_isLobbyWaiting;                                  // 0x011b63dd
extern bool         g_isOwnClientReady;                                // 0x011b63f2
extern bool         g_isLobbyCounting;                                 // 0x011b63f3
extern float        g_lobbyCountdown;                                  // 0x011b6400

namespace sr
{
extern MenuLine     g_teamChoiceLines[50];                             // 0x011a8e40
extern MenuLine     g_controllerProfileLines[];                        // 0x0118f4e0
extern int          g_numControllerProfileLines;                       // 0x011b63e4

// A text whose functions are called, for the places where cl would put them in.
struct LobbyText : public SharedWString
{
    LobbyText& operator=(const wchar_t* text);                         // 0x00467860
    LobbyText& operator+=(const wchar_t* text);                        // 0x004010fa
};

// Whether the chosen player is at LIVE; nobody wants to know here.
static __forceinline void CheckOnlineUser()
{
    Netlib::LiveConnection* live = Netlib::LiveConnection::Get();
    bool isConnected = true;
    if (!live->IsConnected())
        isConnected = false;
    else if (live->GetNatType().IsNull())
        return;
    if (live->GetNatType().m_value != Netlib::NatType::kNatStrict && isConnected)
    {
        Netlib::UserManager* users = Netlib::UserManager::s_instance;
        if (!users->m_selectedUser.IsNobody())
            users->IsSelectedOnline(users->m_selectedUser);
    }
}

// Every player may use the menus while an alert of the kind 58 is open (a guess).
static __forceinline bool IsForOneUser()
{
    enum { kSignInAlert = 58 };
    CAlertBase* alert = CXUISceneManager::s_instance->m_alertScene;
    return !alert || alert->m_alert != kSignInAlert;
}

// One of the seven kinds, or -1 for any other number.
// FUNCTION: 00711e10 ?CheckMatchKind@sr@@YAHI@Z
int CheckMatchKind(unsigned kind)
{
    switch (kind)
    {
    case 0: return 0;
    case 1: return 1;
    case 2: return 2;
    case 3: return 3;
    case 4: return 4;
    case 5: return 5;
    case 6: return 6;
    default: return -1;
    }
}

// The menus in each picture: starts them when they are not there yet, and hands the buttons of the controllers on to them.
// FUNCTION: 00712220 ?UpdateMenus@srApplication@sr@@QAEXXZ
void srApplication::UpdateMenus()
{
    enum { kPressed = 2, kReleased = 1, kDown = 1, kUp = 2 };

    if (!g_isDedicatedServer)
    {
        DirectX::Direct3DDevice* device;
        GetMenuDevice(CXUISceneManager::s_instance->m_deviceContext, &device);
        if (!device)
        {
            device = PC::g_rasterizer->m_device;
            if (!device)
                return;
            const Elemental::RenderTargetManager::Picture* picture = &g_renderTargetManager->GetPicture();
            StartMenus(GetModuleHandleA(0), g_window, device, &PC::g_rasterizer->m_parameters, picture);
            g_unknown0109AC44 = -1;
            g_shownState = 7;
        }
    }
    CXUISceneManager::s_instance->UpdateState();
    if (g_hudManager)
        g_hudManager->RemoveClosedScenes();
    UpdateMenuLibrary(1);
    if (!m_unknown650)
        return;
    Netlib::UserManager* users = Netlib::UserManager::s_instance;
    if (!users->m_isGuideOpen && m_wasGuideOpen)
    {
        g_isFocusSet = true;
        if (m_unknown650)
            CXUISceneManager::s_instance->FocusScene();
        g_isFocusSet = false;
    }
    m_wasGuideOpen = users->m_isGuideOpen;
    void* scene = CXUISceneManager::s_instance->m_lastScene;
    // Only the chosen player has a say, except while the alert is open that asks who plays.
    unsigned mask;
    if (users->m_isGuideOpen)
        mask = 0;
    else if (IsForOneUser() && !users->m_selectedUser.IsNobody())
    {
        mask = 1 << users->m_selectedUser.GetValue();
        if (scene == CSRLogo::s_instance && !CXUISceneManager::s_instance->m_openScene)
        {
            CSRMainMenu::Open(Netlib::LocalUserIndex(users->m_selectedUser.GetValue()), Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody), true);
            return;
        }
    }
    else
        mask = 0xff;
    for (int i = 0; i < Netlib::LocalUserIndex::kNumUsers; ++i)
    {
        if (!(mask & (1 << i)))
            continue;
        bool up = m_leftStickUp[i]->GetState() == kPressed || m_rightStickUp[i]->GetState() == kPressed || m_padUp[i]->GetState() == kPressed;
        bool down = m_leftStickDown[i]->GetState() == kPressed || m_rightStickDown[i]->GetState() == kPressed
            || m_padDown[i]->GetState() == kPressed;
        bool left = m_leftStickLeft[i]->GetState() == kPressed || m_rightStickLeft[i]->GetState() == kPressed
            || m_padLeft[i]->GetState() == kPressed;
        bool right = m_leftStickRight[i]->GetState() == kPressed || m_rightStickRight[i]->GetState() == kPressed
            || m_padRight[i]->GetState() == kPressed;
        bool a = m_aButton[i]->GetState() == kPressed;
        bool b = m_bButton[i]->GetState() == kPressed;
        bool x = m_xButton[i]->GetState() == kPressed;
        bool y = m_yButton[i]->GetState() == kPressed;
        bool leftShoulder = m_leftShoulder[i]->GetState() == kPressed;
        bool rightShoulder = m_rightShoulder[i]->GetState() == kPressed;
        bool leftTrigger = m_leftTrigger[i]->GetState() == kPressed;
        bool rightTrigger = m_rightTrigger[i]->GetState() == kPressed;
        bool start = m_startButton[i]->GetState() == kPressed;
        bool back = m_backButton[i]->GetState() == kPressed;
        bool startReleased = m_startButton[i]->GetState() == kReleased;
        bool backReleased = m_backButton[i]->GetState() == kReleased;

        // The directions do not count here.
        bool isPressed = CXUISceneManager::s_instance->m_hasInput || backReleased || startReleased || leftShoulder || rightShoulder
            || leftTrigger || rightTrigger || a || b || x || y;
        bool hasMenu = !m_unknown1D8;
        CXUISceneManager::s_instance->m_takesInput = hasMenu != 0;
        CXUISceneManager::s_instance->m_hasInput = false;
        if (isPressed)
        {
            if (m_unknown1D8)
            {
                if (g_moviePlayer->GetPicture() >= (unsigned)g_unknown1942E40)
                    m_isMovieSkipped = true;
            }
            else
                m_movieTime = 30.0f;
        }
        if (!hasMenu)
            continue;
        if (up)
            SendMenuButton(0x5810, kDown, i);
        else if (down)
            SendMenuButton(0x5811, kDown, i);
        if (left)
            SendMenuButton(0x5812, kDown, i);
        else if (right)
            SendMenuButton(0x5813, kDown, i);
        if (a)
            SendMenuButton(0x5800, kDown, i);
        if (b)
            SendMenuButton(0x5801, kDown, i);
        if (x)
            SendMenuButton(0x5802, kDown, i);
        if (y)
            SendMenuButton(0x5803, kDown, i);
        if (leftShoulder)
            SendMenuButton(0x5805, kDown, i);
        if (rightShoulder)
            SendMenuButton(0x5804, kDown, i);
        if (back)
            SendMenuButton(0x5815, kDown, i);
        if (backReleased)
            SendMenuButton(0x5815, kUp, i);
        if (start)
            SendMenuButton(0x5814, kDown, i);
        if (startReleased)
            SendMenuButton(0x5814, kUp, i);
        if (leftTrigger)
            SendMenuButton(0x5806, kDown, i);
        if (rightTrigger)
            SendMenuButton(0x5807, kDown, i);
    }
}

// The layouts of the controllers as texts, each with its name, its number for the sticks and its sensitivity.
// FUNCTION: 00712f80 ?ListControllerProfiles@sr@@YAXPAUMenuLine@1@PAH@Z
void ListControllerProfiles(MenuLine* lines, int* numLines)
{
    *numLines = 0;
    HardcodedProfileList* list = g_playerProfiles.GetDefaults();
    if (list)
    {
        int numProfiles = list->m_profiles.GetSize();
        for (int i = 0; i < numProfiles; ++i)
        {
            PlayerProfile* profile = list->m_profiles[i];
            SharedWString upDown;
            FormatNumber(upDown, profile->GetStickUpDownInOtherView());
            SharedWString sensitivityX;
            FormatNumber(sensitivityX, profile->GetStickSensitivityX());
            SharedWString mouseSensitivityX;
            FormatNumber(mouseSensitivityX, profile->GetMouseSensitivityX());
            SharedWString text;
            Format(text, L"%s (look=%s)(sensitivity=%s)", profile->GetName(), upDown.GetText(), sensitivityX.GetText(), mouseSensitivityX.GetText());
            wcscpy_s(lines[(*numLines)++].m_text, kMenuTextSize, text.GetText());
        }
    }
}

// Without a name in the menu there is the one of the first player who is signed in, or that of the machine.
static __forceinline void GetHostName(LobbyText& name)
{
    Netlib::UserManager* users = Netlib::UserManager::s_instance;
    if (!users->m_selectedUser.IsNobody())
        name = users->m_names[users->m_selectedUser.GetValue()].m_text;
    else
    {
        for (Netlib::LocalUserIndex i = 0; (int)i.m_value < Netlib::LocalUserIndex::kNumUsers; ++i)
        {
            if (users->IsSignedIn(i))
            {
                name = users->m_names[i.m_value].m_text;
                break;
            }
        }
    }
}

// Left out: ListLocalMatches (0x00713150) - 99.3 %: the order of three registers when the counters are read again; the matched text needs filler

// The line of a match that is on the list already, or -1.
static __forceinline int FindLine(const Netlib::KeyPart<8>& session, const wchar_t* name)
{
    for (int i = 0; i < g_foundMatches.m_numMatches; ++i)
    {
        if (g_foundMatches.m_sessions[i] == session && wcscmp(g_foundMatches.m_lines[i].m_name, name) == 0)
            return i;
    }
    return -1;
}

// Fills the list with the matches of the friends at LIVE, with their modes, maps and players.
// FUNCTION: 007134c0 ?UpdateFoundMatches@sr@@YAX_N0@Z
void UpdateFoundMatches(bool takesAll, bool searchesAgain)
{
    FoundMatchList* list = &g_foundMatches;
    srApplication* application = (srApplication*)g_application;
    ShellData* shellData = (ShellData*)application->GetShellData();
    if (list->m_numMatches == 0)
        application->m_unknown1C8 = true;
    for (int i = list->m_numMatches; i < FoundMatchList::kMaxMatches; ++i)
    {
        list->m_lines[i].m_canJoin = 0;
        list->m_states[i] = FoundMatchList::kNothing;
        list->m_numPlayers[i] = 0;
        list->m_numPlaces[i] = 0;
        list->m_modeNames[i][0] = 0;
        list->m_mapNames[i][0] = 0;
        list->m_maps[i] = 0;
        list->m_friendTexts[i][0] = 0;
        list->m_rnaScores[i] = 0;
        list->m_lineageScores[i] = 0;
    }
    list->m_isLive = 1;
    // Nothing is left of what it did with the player when LIVE is there.
    CheckOnlineUser();
    if (application->m_unknown1C8)
        list->m_numMatches = 0;
    if (takesAll)
    {
        if (searchesAgain)
            FriendMatchSearch::Get().RestartByCall();
        else if (FriendMatchSearch::Get().IsRunning())
        {
            Netlib::GameSearchResults& games = FriendMatchSearch::Get().GetSearch()->GetResults();
            for (Netlib::List<Netlib::LiveAdvertisedGame*>::Iterator i = games.Begin(); i != games.End(); i.MoveNext())
            {
                SrLiveAdvertisedGame* game = dynamic_cast<SrLiveAdvertisedGame*>(*i);
                Netlib::KeyPart<8> session = game->GetSessionId();
                int state = FoundMatchList::kOpen;
                int line = list->m_numMatches;
                if (!application->m_unknown1C8)
                    line = FindLine(session, game->GetName());
                if (line >= 0 && game->m_hasStatus && game->m_partyStatus && game->m_isProbed)
                {
                    int numPlayers = game->m_status.m_numPlayers.m_value;
                    int numPlaces = game->m_status.m_maxPlayers.m_value;
                    list->m_rnaScores[line] = game->m_status.m_rnaScore.m_value;
                    list->m_lineageScores[line] = game->m_status.m_lineageScore.m_value;
                    if (!g_useThirdMapList)
                    {
                        list->m_maps[line] = (int)game->m_status.m_map.m_value;
                        Adept::GameTypeMapReference* reference = shellData->GetMatchReference(game->m_status.m_map);
                        if (reference)
                        {
                            if (reference->GetModeTitle().GetText())
                                list->SetModeName(line, reference->GetModeTitle().GetText());
                            else
                                list->SetModeName(line, L"No gametype name set");
                            if (reference->GetTitle().GetText())
                                list->SetMapName(line, reference->GetTitle().GetText());
                            else
                                list->SetMapName(line, L"No map name set");
                        }
                        else
                        {
                            list->SetMapName(line, L"Cannot Find Map");
                            list->SetModeName(line, L"Cannot Find Gametype");
                        }
                    }
                    else
                    {
                        list->m_maps[line] = 0;
                        list->SetMapName(line, L"DebugMaps");
                        list->SetModeName(line, L"DebugMaps");
                    }
                    list->m_numPlayers[line] = numPlayers;
                    list->m_numPlaces[line] = numPlaces;
                    bool canJoin = game->m_partyStatus == 2;
                    if (numPlayers >= numPlaces)
                    {
                        canJoin = false;
                        state = FoundMatchList::kFull;
                    }
                    list->m_lines[line].m_canJoin = canJoin;
                    list->m_states[line] = state;
                    list->m_sessions[line] = session;
                    FormatLobbyText(list->m_lines[line].m_name, kMenuTextSize, L"%s", game->GetName());
                    FormatLobbyText(list->m_friendTexts[line], kMenuTextSize, L"%d", game->m_friends.GetSize());
                    if (application->m_unknown1C8)
                    {
                        FormatLobbyText(list->m_hostNames[line], kMenuTextSize, L"%s", game->GetName());
                        list->m_hostNames[line][0] = 0;
                        list->m_numMatches++;
                    }
                }
            }
        }
    }
    application->m_unknown1C8 = false;
}

// Takes the matches that were found into the list when the search or the local network has something new.
// FUNCTION: 00713bd0 ?RefreshFoundMatches@sr@@YA_N_N@Z
bool RefreshFoundMatches(bool searchesAgain)
{
    srApplication* application = (srApplication*)g_application;
    if ((application->m_haveUsersChanged || searchesAgain) && !(*application->GetState() != srApplication::s_mpShellState)
        && application->GetShellData())
    {
        application->m_haveUsersChanged = false;
        application->m_unknown1C8 = searchesAgain;
        if (g_gameConnection.IsDisconnected())
        {
            if (application->m_sessionKind.m_value == Netlib::SessionKind::kLive)
            {
                if (QuickMatchSearch::Get().IsRunning())
                    UpdateFoundMatches(false, false);
                if (g_isFriendSearchNew && FriendMatchSearch::Get().IsFinished())
                {
                    application->m_unknown1C8 = true;
                    searchesAgain = false;
                    g_isFriendSearchNew = false;
                }
                else
                {
                    if (FriendMatchSearch::Get().IsRunning())
                        g_isFriendSearchNew = true;
                    if (!FriendMatchSearch::Get().IsRunning() || FriendMatchSearch::Get().IsFinished())
                        g_isFriendSearchNew = false;
                }
                if (FriendMatchSearch::Get().IsRunning())
                    UpdateFoundMatches(true, searchesAgain);
            }
            else if (application->m_sessionKind.m_value == Netlib::SessionKind::kLan)
            {
                PCNetwork::PCNetworkManager* network = (PCNetwork::PCNetworkManager*)g_network;
                if (network->IsSearchingByCall())
                    network->CallWithFoundGamesByCall(ListLocalMatches, application);
            }
            return true;
        }
    }
    return false;
}

static __forceinline wchar_t* AddTeamChoice(int choice)
{
    wchar_t* text = g_teamChoiceLines[g_numTeamChoices].m_text;
    g_teamChoices[g_numTeamChoices++] = choice;
    return text;
}

// What the host of a match can do with the players: two fixed lines and one for each team.
// FUNCTION: 007139c0 ?ListTeamChoices@sr@@YAXXZ
void ListTeamChoices()
{
    enum { kFirstTeamChoice = 21 };

    srApplication* application = (srApplication*)g_application;
    ShellData* shellData = (ShellData*)application->GetShellData();
    int sessionKind = application->m_sessionKind.m_value;
    g_numTeamChoices = 0;
    if (!g_gameConnection.IsJoined())
        return;
    if (g_gameConnection.IsAuthority())
    {
        wchar_t* text = AddTeamChoice(8);
        wcscpy_s(text, kMenuTextSize, shellData->m_textD0.GetText());
        text = AddTeamChoice(7);
        wcscpy_s(text, kMenuTextSize, shellData->m_textD8.GetText());
    }
    if (!g_gameConnection.IsJoined() || !g_gameConnection.IsAuthority())
        return;
    LobbyText name;
    Adept::GameType* gameType = g_gameType;
    if (gameType && sessionKind != Netlib::SessionKind::kLive)
    {
        int numTeams = gameType->GetNumTeams();
        for (int i = 0; i < numTeams; ++i)
        {
            Adept::Team* team = gameType->GetTeam(i);
            name = shellData->m_text128.GetText();
            name += L" ";
            name += team->GetName();
            wchar_t* text = AddTeamChoice(i + kFirstTeamChoice);
            wcscpy_s(text, kMenuTextSize, name.GetText());
        }
    }
}

// The number of a map of this mode, by its name; -1 when it is not there.
static __forceinline int FindMap(Adept::GameType* gameType, const SharedString& mapFile)
{
    for (int i = 0; i < gameType->GetNumMaps(); ++i)
    {
        if (gameType->GetMapName(i) == mapFile)
            return i;
    }
    return -1;
}

// The title of the map that is played, for the lobby. The text is a copy here, that is what cl shows.
static __forceinline void SetVariantText(Adept::GameType* gameType, SharedString mapFile)
{
    int map = FindMap(gameType, mapFile);
    if (map >= 0)
        wcscpy_s(g_lobbyVariant, kMenuTextSize, gameType->GetMapTitle(map).GetText());
    else
        wcscpy_s(g_lobbyVariant, kMenuTextSize, L"");
}

// The texts of the lobby: the kind of the match and its host, the mode and the variant of it that is played, and the players.
// FUNCTION: 00714c40 ?UpdateLobbyTexts@sr@@YAXXZ
void UpdateLobbyTexts()
{
    srApplication* application = (srApplication*)g_application;
    Adept::GameType* gameType = g_gameType;
    ShellData* shellData = (ShellData*)application->GetShellData();
    LobbyText title;
    bool hasPlayers = false;
    if (g_gameConnection.IsAuthority())
    {
        title = shellData->m_textF8.GetText();
        hasPlayers = true;
    }
    else if (g_gameConnection.m_localGameClient)
    {
        hasPlayers = true;
        title = shellData->m_textFC.GetText();
    }
    else
        title = shellData->m_text100.GetText();
    PCNetwork::GameClient* host = g_gameConnection.m_hostGameClient;
    title += L": ";
    title += FromUtf8(TemporaryText(host->m_name.GetText())).GetText();
    if (gameType)
    {
        wcscpy_s(g_lobbyMode, kMenuTextSize, gameType->GetTitle().GetText());
        PCNetwork::GameState& state = g_gameConnection.GetGameState();
        SetVariantText(gameType, state.m_mapFile);
    }
    wcscpy_s(g_lobbyTitle, kMenuTextSize, title.GetText());
    g_isOwnClientReady = false;
    g_ownTeam = (unsigned long)-1;
    g_ownRace = 0;
    if (hasPlayers)
    {
        Netlib::Map<Netlib::UserIdentifier, Netlib::User*>& users = g_gameConnection.GetUsers();
        Netlib::Map<Netlib::UserIdentifier, Netlib::User*>::Iterator i = users.Begin();
        int numUsers = users.GetSize();
        Array<srApplication::ListedPlayer>& list = application->m_listedPlayers;
        if (numUsers >= list.GetSize())
            list.ResizeByPointer(numUsers + 1);
        while (i != users.End())
        {
            PCNetwork::GameUser* user = dynamic_cast<PCNetwork::GameUser*>(i.GetValue());
            i.MoveNext();
            PCNetwork::GameClient* client = g_gameConnection.FindClient(user->m_client);
            bool isLocal = client->m_isLocal;
            unsigned teamNumber = user->m_team.m_value;
            unsigned char team = srApplication::ListedPlayer::kNoTeam;
            if (teamNumber != 0x80000000)
                team = (unsigned char)teamNumber;
            unsigned raceNumber = user->m_race.m_value;
            unsigned char race = srApplication::ListedPlayer::kNoTeam;
            if (raceNumber != 0x80000000)
                race = (unsigned char)raceNumber;
            if (isLocal)
            {
                g_isOwnClientReady = client->Vf02();
                g_ownTeam = team;
                g_ownRace = race;
            }
            application->GetListedPlayer(application->m_numListedPlayers).m_isReady = client->Vf02();
            application->GetListedPlayer(application->m_numListedPlayers).m_race = race;
            application->GetListedPlayer(application->m_numListedPlayers).m_team = team;
            (LobbyText&)application->GetListedPlayer(application->m_numListedPlayers).m_name = user->m_name.m_text;
            if (user->m_isLocal)
                application->GetListedPlayer(application->m_numListedPlayers).m_localIndex = user->m_localIndex;
            else
                application->GetListedPlayer(application->m_numListedPlayers).m_localIndex = Netlib::LocalUserIndex::kNobody;
            application->GetListedPlayer(application->m_numListedPlayers).m_skill = user->m_skill.m_value;
            application->GetListedPlayer(application->m_numListedPlayers).m_user = user->m_identifier;
            application->GetListedPlayer(application->m_numListedPlayers).m_unknown61 = Generic::g_mainClock->GetTime() - user->m_voiceTime < 1.0 ? true : false;
            ++application->m_numListedPlayers;
        }
    }
    ListControllerProfiles(g_controllerProfileLines, &g_numControllerProfileLines);
}

// Left out: UpdateLobbyStatus (0x00715510) - 99.5 %: two stack places of the branch with the number of players that is needed; the matched text needs noalias

// Goes back to the first screen when the chosen player has signed out.
// FUNCTION: 00714300 ?ShowStartScreen@sr@@YAXXZ
void ShowStartScreen()
{
    Adept::ApplicationState* state = g_application->GetState();
    g_unknown10EEA08 = 0;
    g_unknown10EEA0C = 0;
    g_unknown11B63EB = false;
    g_unknown11B63EA = false;
    if (*state == srApplication::s_shellState)
    {
        void* scene = CXUISceneManager::s_instance->m_lastScene;
        if (scene != CSRLogo::s_instance && XUIMessageBox::s_instance != scene)
        {
            {
                Netlib::NetworkLockHolder lock;
                if (g_gameConnection.IsDisconnected())
                    PCNetwork::GameConnection::Get()->ClearDisconnectReason();
            }
            CSRLogo::Open(Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody), Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody), true);
            CXUISceneManager::s_instance->ClearAlerts();
        }
    }
    else if (*state == srApplication::s_mpShellState)
        PostCommand(4, 1, 0, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody));
    else if (*state == srApplication::s_playingState)
        PostCommand(4, 4, 0, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody));
}

// FUNCTION: 00714640 ??0ScoreboardLine@sr@@QAE@ABVPlayerIdentifier@Adept@@@Z
ScoreboardLine::ScoreboardLine(const Adept::PlayerIdentifier& player)
{
    m_player.SetNumber(player);
}

// The players of the match who have no character yet. They stand below the others, with empty numbers.
// FUNCTION: 00716680 ?AddMissingPlayers@sr@@YAXPAUScoreboard@1@@Z
void AddMissingPlayers(Scoreboard* scores)
{
    Netlib::NetworkLockHolder lock;
    if (g_gameConnection.IsJoined())
    {
        Netlib::Map<Netlib::UserIdentifier, Netlib::User*>& users = g_gameConnection.GetUsers();
        Netlib::Map<Netlib::UserIdentifier, Netlib::User*>::Iterator i = users.Begin();
        Netlib::Map<Netlib::UserIdentifier, Netlib::User*>::Iterator end = users.End();
        while (i != end)
        {
            PCNetwork::GameUser* user = dynamic_cast<PCNetwork::GameUser*>(i.GetValue());
            i.MoveNext();
            unsigned number = user->m_team.m_value;
            if (number == 0x80000000)
                continue;
            bool isFound = false;
            for (int j = 0; j < Scoreboard::kNumTeams; ++j)
            {
                ScoreboardLines& lines = scores->m_lines[j];
                ScoreboardLines::iterator last = lines.end();
                for (ScoreboardLines::iterator line = lines.begin(); line != last; ++line)
                {
                    if (user->m_identifier.m_value == line->m_user.m_value)
                    {
                        isFound = true;
                        break;
                    }
                }
            }
            if (isFound)
                continue;
            unsigned char team = (unsigned char)number;
            if (team != 0 && team != 1)
                continue;
            scores->m_lines[team].push_back(ScoreboardLine(Adept::PlayerIdentifier()));
            ScoreboardLine& line = scores->m_lines[team][scores->m_lines[team].size() - 1];
            line.m_team = team;
            line.m_isMissing = true;
            line.m_isBot = false;
            line.m_user = user->m_identifier;
            line.m_isActive = Generic::g_mainClock->GetTime() - user->m_voiceTime < 1.0;
            line.m_isLocal = false;
            line.m_unknown14A = false;
            (LobbyText&)line.m_name = user->m_name.m_text;
            line.m_unknown148 = false;
            line.m_unknown14B = false;
            line.m_unknownA8 = 0;
            line.m_counters[0] = 0;
            line.m_counters[1] = 0;
            line.m_counters[2] = 0;
            line.m_counters[3] = 0;
            line.m_counters[4] = 0;
            line.m_counters[5] = 0;
            line.m_counters[6] = 0;
            line.m_counters[7] = 0;
            line.m_counters[8] = 0;
            line.m_counters[9] = 0;
            line.m_counters[10] = 0;
            line.m_counters[11] = 0;
            line.m_counters[12] = 0;
            line.m_counters[13] = 0;
            line.m_counters[14] = 0;
            line.m_counters[15] = 0;
            line.m_unknown140 = 0;
            line.m_unknownF4 = 0;
            line.m_unknownF8 = 0;
            line.m_unknownFC = 0.0f;
            line.m_unknown100 = 0;
            line.m_numShots = 0;
            line.m_numHits = 0;
            line.m_accuracy = 0;
            line.m_unknown110 = 0.0f;
            line.m_unknown114 = 0;
            line.m_unknown118 = 0.0f;
            line.m_unknown11C = 0;
            line.m_unknown120 = 0;
            line.m_unknown124 = 0.0f;
            line.m_unknown12C = 0;
            line.m_unknown128 = 0;
            line.m_unknown130 = 0;
            line.m_unknown134 = 0.0f;
            line.m_unknown138 = 0;
            line.m_unknown13C = 0;
            line.m_unknown144 = 0.0f;
        }
    }
}
}

// Copies of the shared templates that the exe holds for the types of this file.
// INLINE: 00420490 ?Open@CSRLogo@@SAHULocalUserIndex@Netlib@@0_N@Z
// INLINE: 00420630 ?Open@CSRMainMenu@@SAHULocalUserIndex@Netlib@@0_N@Z
// INLINE: 00710550 ??1ListedPlayer@srApplication@sr@@QAE@XZ
// INLINE: 00710b20 ??_EListedPlayer@srApplication@sr@@QAEPAXI@Z
// INLINE: 007111b0 ??1?$Array@UListedPlayer@srApplication@sr@@@@QAE@XZ
// INLINE: 00711e80 ??A?$vector@UScoreboardLine@sr@@V?$allocator@UScoreboardLine@sr@@@std@@@std@@QAEAAUScoreboardLine@sr@@I@Z
// INLINE: 00711e90 ??A?$Array@UListedPlayer@srApplication@sr@@@@QAEAAUListedPlayer@srApplication@sr@@H@Z
// INLINE: 00711eb0 ?GetSize@?$Array@UListedPlayer@srApplication@sr@@@@QBEHXZ
// INLINE: 00711ee0 ?capacity@?$vector@UScoreboardLine@sr@@V?$allocator@UScoreboardLine@sr@@@std@@@std@@QBEIXZ
// INLINE: 00711f30 ??$_Ptr_cat@PAUScoreboardLine@sr@@PAU12@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAUScoreboardLine@sr@@0@Z
// INLINE: 00714520 ??4ListedPlayer@srApplication@sr@@QAEAAU012@ABU012@@Z
// INLINE: 007145b0 ??0ListedPlayer@srApplication@sr@@QAE@XZ
// INLINE: 007145e0 ??$_Copy_backward_opt@PAUScoreboardLine@sr@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUScoreboardLine@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00714620 ??$_Construct@UScoreboardLine@sr@@U12@@std@@YAXPAUScoreboardLine@sr@@ABU12@@Z
// INLINE: 00714700 ?ResizeByPointer@?$Array@UListedPlayer@srApplication@sr@@@@QAEXH@Z
// INLINE: 00714810 ??$_Fill@PAUScoreboardLine@sr@@U12@@std@@YAXPAUScoreboardLine@sr@@0ABU12@@Z
// INLINE: 00714840 ??$_Move_backward_opt@PAUScoreboardLine@sr@@PAU12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAUScoreboardLine@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00714860 ?construct@?$allocator@UScoreboardLine@sr@@@std@@QAEXPAUScoreboardLine@sr@@ABU34@@Z
// INLINE: 00714880 ?SetSize@?$Array@UListedPlayer@srApplication@sr@@@@QAEXH@Z
// INLINE: 00714a80 ??$fill@PAUScoreboardLine@sr@@U12@@std@@YAXPAUScoreboardLine@sr@@0ABU12@@Z
// INLINE: 00714ab0 ??$_Unchecked_move_backward@PAUScoreboardLine@sr@@PAU12@@stdext@@YAPAUScoreboardLine@sr@@PAU12@00@Z
// INLINE: 00714ae0 ?Assign@?$Array@UListedPlayer@srApplication@sr@@@@QAEXPBUListedPlayer@srApplication@sr@@H@Z
// INLINE: 00714bd0 ??$_Uninit_fill_n@PAUScoreboardLine@sr@@IU12@V?$allocator@UScoreboardLine@sr@@@std@@@std@@YAXPAUScoreboardLine@sr@@IABU12@AAV?$allocator@UScoreboardLine@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00714c00 ??$_Uninit_copy@PAUScoreboardLine@sr@@PAU12@V?$allocator@UScoreboardLine@sr@@@std@@@std@@YAPAUScoreboardLine@sr@@PAU12@00AAV?$allocator@UScoreboardLine@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 007152b0 ?CopyFrom@?$Array@UListedPlayer@srApplication@sr@@@@QAEXPBV1@@Z
// INLINE: 007153b0 ??$unchecked_uninitialized_fill_n@PAUScoreboardLine@sr@@IU12@V?$allocator@UScoreboardLine@sr@@@std@@@stdext@@YAXPAUScoreboardLine@sr@@IABU12@AAV?$allocator@UScoreboardLine@sr@@@std@@@Z
// INLINE: 007153e0 ??$unchecked_uninitialized_copy@PAUScoreboardLine@sr@@PAU12@V?$allocator@UScoreboardLine@sr@@@std@@@stdext@@YAPAUScoreboardLine@sr@@PAU12@00AAV?$allocator@UScoreboardLine@sr@@@std@@@Z
// INLINE: 00715410 ??0?$Array@UListedPlayer@srApplication@sr@@@@QAE@ABV0@@Z
// INLINE: 007154b0 ?_Ufill@?$vector@UScoreboardLine@sr@@V?$allocator@UScoreboardLine@sr@@@std@@@std@@IAEPAUScoreboardLine@sr@@PAU34@IABU34@@Z
// INLINE: 007154f0 ??$_Uninit_move@PAUScoreboardLine@sr@@PAU12@V?$allocator@UScoreboardLine@sr@@@std@@U_Undefined_move_tag@4@@std@@YAPAUScoreboardLine@sr@@PAU12@00AAV?$allocator@UScoreboardLine@sr@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00715b00 ??$_Unchecked_uninitialized_move@PAUScoreboardLine@sr@@PAU12@V?$allocator@UScoreboardLine@sr@@@std@@@stdext@@YAPAUScoreboardLine@sr@@PAU12@00AAV?$allocator@UScoreboardLine@sr@@@std@@@Z
// INLINE: 007161f0 ??$_Umove@PAUScoreboardLine@sr@@@?$vector@UScoreboardLine@sr@@V?$allocator@UScoreboardLine@sr@@@std@@@std@@IAEPAUScoreboardLine@sr@@PAU23@00@Z
// INLINE: 00716220 ?_Insert_n@?$vector@UScoreboardLine@sr@@V?$allocator@UScoreboardLine@sr@@@std@@@std@@IAEXV?$_Vector_iterator@UScoreboardLine@sr@@V?$allocator@UScoreboardLine@sr@@@std@@@2@IABUScoreboardLine@sr@@@Z
// INLINE: 00716570 ?insert@?$vector@UScoreboardLine@sr@@V?$allocator@UScoreboardLine@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UScoreboardLine@sr@@V?$allocator@UScoreboardLine@sr@@@std@@@2@V32@ABUScoreboardLine@sr@@@Z
// INLINE: 007165e0 ?push_back@?$vector@UScoreboardLine@sr@@V?$allocator@UScoreboardLine@sr@@@std@@@std@@QAEXABUScoreboardLine@sr@@@Z
// INSTANTIATE: template class Array<sr::srApplication::ListedPlayer>;
