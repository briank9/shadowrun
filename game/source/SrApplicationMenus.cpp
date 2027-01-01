// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 00656d30 (cl knows the body of a function that they call in the exe)
// SrApplicationMenus.cpp - the name is ours.
// What the menus ask of the application: most of it becomes an order in a queue. The functions are at 0x00711c00-0x00712cb3 in the exe.
// CHECKED ELSEWHERE: 00570540 (cl writes it only for the files that walk through such a list)
#include "PCNetworkManager.h"
#include "SrApplicationMenus.h"

#include "AdeptGameType.h"
#include "AdeptNetwork.h"
#include "GameConnection.h"
#include "GameUser.h"
#include "MenuSceneManager.h"
#include "NetLock.h"
#include "PlayerProfile.h"
#include "PlayerProfiles.h"
#include "SrGameSearch.h"
#include "SrLocalUser.h"
#include "AdeptEntityManager.h"
#include "AdeptSoundManager.h"
#include "Application.h"
#include "ControllerProfile.h"
#include "ControlsManager.h"
#include "DSManager.h"
#include "ElementalRenderTargets.h"
#include "Language.h"
#include "LiveConnection.h"
#include "MenuInGame.h"
#include "MenuScene.h"
#include "MenuStartScenes.h"
#include "MoviePlayer.h"
#include "PCWindow.h"
#include "ShellData.h"
#include "SrApplication.h"
#include "SrApplicationParts.h"
#include "SrBiped.h"
#include "SrGameType.h"
#include "SrObjectManager.h"
#include "SrPlayer.h"
#include "Tech.h"
#include "TeamIdentifier.h"
#include "UserManager.h"
#include "XUICommands.h"

extern bool g_isDedicatedServer;                                   // 0x01942c0c

// Shows or hides the statistics during a match, unless they are switched off.
// FUNCTION: 00711c00 ?ShowStatisticsScreen@@YAX_N@Z
void ShowStatisticsScreen(bool isShown)
{
    if (!g_isDedicatedServer && sr::g_hudManager)
        sr::g_hudManager->ShowStatisticsScreen(isShown);
}

// Whether the statistics are the topmost window over the match.
// FUNCTION: 00711c20 ?IsStatisticsScreenOnTop@@YA_NXZ
bool IsStatisticsScreenOnTop()
{
    if (!g_isDedicatedServer && sr::g_hudManager)
        return sr::g_hudManager->IsStatisticsScreenOnTop();
    return false;
}

// Shows or hides a part of the statistics that only the end of a match has.
// FUNCTION: 00711c40 ?SetStatisticsPage@@YAX_N@Z
void SetStatisticsPage(bool isFinal) { CXUISceneManager::s_instance->ShowObjectOfStatistics(isFinal); }

extern bool g_unknown0109AC39;                                         // 0x0109ac39
extern int  g_numMatchTypes;                                           // 0x010c76b0

namespace sr
{
extern bool g_isGameTypeLoaded;                                        // 0x011b6407
extern MapChoice g_mapChoice;                                          // 0x0109ac98
extern bool g_unknown11B63EA;                                          // 0x011b63ea
extern int  g_unknown1942E40;                                          // 0x01942e40

// INLINE: 00712d20 ?GetNumOnline@UserManager@Netlib@@QBEHXZ

// The queues for the orders of the menus.
// FUNCTION: 00711b90 ?CreateMenus@sr@@YAXXZ
void CreateMenus()
{
    CreateCommandQueues();
}

// The other way round, when the game ends.
// FUNCTION: 00711ba0 ?DestroyMenus@sr@@YAXXZ
void DestroyMenus()
{
    DestroyCommandQueues();
}

// Plays a sound of the menus.
// FUNCTION: 00711bb0 ?PlayMenuSound@sr@@YAXPB_W@Z
void PlayMenuSound(const wchar_t* name)
{
    if (g_soundManager)
        g_soundManager->Play(name, 0);
}

// FUNCTION: 00711be0 ?GetUnknown109AC39@sr@@YA_NXZ
bool GetUnknown109AC39()
{
    return g_unknown0109AC39;
}

// FUNCTION: 00711bf0 ?DoNothing711BF0@sr@@YAXXZ
void DoNothing711BF0()
{
}

// Whether the statistics are the screen that is shown at the moment.
// FUNCTION: 00712110 ?AreStatisticsShown@sr@@YA_NXZ
bool AreStatisticsShown()
{
    if (!((srApplication*)g_application)->m_unknown650)
        return false;
    return CXUISceneManager::s_instance->m_lastScene == CStats::s_instance ? true : false;
}

// FUNCTION: 00712140 ?IsSmartlinkOn@sr@@YA_NH@Z
bool IsSmartlinkOn(int player)
{
    int number = player;
    Biped* character = ((LocalPlayers*)g_entityManager)->GetBiped(number);
    if (!character)
        return false;
    Tech* smartlink = character->GetTech(16);
    return smartlink && smartlink->IsOn();
}

// Shows the mouse pointer while a menu is open. Without a menu the empty screen comes up and the pointer goes.
// FUNCTION: 00712180 ?ShowCursorForMenu@srApplication@sr@@QAEX_N0@Z
void srApplication::ShowCursorForMenu(bool isMenuOpen, bool unknown)
{
    if (isMenuOpen)
    {
        if (m_unknown651 != isMenuOpen)
        {
            CXUISceneManager::s_instance->m_unknownB5 = false;
            m_unknown652 = true;
            m_unknown651 = isMenuOpen;
        }
        if (unknown)
            SetCursorState(1);
        else
            SetCursorState(-1);
    }
    else
    {
        PostOpenNullScreen(Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody));
        SetCursorState(-1);
    }
}

// The level is loaded: the results of the last match go away, and the menus with them.
// FUNCTION: 007121f0 ?OnLoadingEnd@srApplication@sr@@QAEXXZ
void srApplication::OnLoadingEnd()
{
    srGameType* gameType = (srGameType*)g_gameType;
    if (gameType)
        gameType->HideResults();
    PostOpenNullScreen(Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody));
    SetCursorState(-1);
}

// Draws the menus and lets them go when there are none any more.
// FUNCTION: 007127b0 ?RenderMenus@srApplication@sr@@QAEXXZ
void srApplication::RenderMenus()
{
    if (!m_unknown652)
    {
        if (m_unknown650 == true)
        {
            m_unknown650 = false;
            CXUISceneManager::s_instance->StopDrawing();
        }
        return;
    }
    if (!m_unknown1D8)
    {
        CXUISceneManager::s_instance->Draw();
        if ((m_state == &s_shellState || m_state == &s_mpShellState) && CXUISceneManager::s_instance->m_lastScene == CSRNullScreen::s_instance)
        {
            Elemental::RenderTargetManager* targets = g_renderTargetManager;
            targets->SetTarget(0, 1, 1);
            targets->SetTarget(0, 0, 1);
        }
    }
    if (!m_unknown650)
    {
        m_unknown650 = true;
        CXUISceneManager::s_instance->StartDrawing();
    }
}

// Opens the pause menu for a player, or closes it.
// FUNCTION: 00711c60 ?TogglePauseMenu@sr@@YAXH@Z
void TogglePauseMenu(int player)
{
    if (g_hudManager)
        g_hudManager->TogglePauseMenu(player);
}

// Opens the pause menu for a player if it is not open.
// FUNCTION: 00711c80 ?OpenPauseMenu@sr@@YAXH@Z
void OpenPauseMenu(int player)
{
    if (g_hudManager && !g_hudManager->IsPauseMenuOnTop())
        g_hudManager->TogglePauseMenu(player);
}
}

// Closes the pause menu if it is open.
// FUNCTION: 00711cb0 ?ClosePauseMenu@@YAXH@Z
void ClosePauseMenu(int player)
{
    if (sr::g_hudManager && sr::g_hudManager->IsPauseMenuOnTop())
        sr::g_hudManager->TogglePauseMenu(player);
}

namespace sr
{
// Opens or closes the smartlink window of the HUD.
// FUNCTION: 00711ce0 ?ShowSmartlink@sr@@YAX_N@Z
void ShowSmartlink(bool isShown)
{
    if (g_hudManager)
        g_hudManager->ShowSmartlink(isShown);
}

// Gives a player the profile with this number of the list.
// FUNCTION: 00711d80 ?PostTakeProfile@sr@@YAXHULocalUserIndex@Netlib@@@Z
void PostTakeProfile(int number, Netlib::LocalUserIndex user) { PostCommand(XUICommand::kTakeProfile, number, user); }

// Asks for a team for a player.
// FUNCTION: 00711d60 ?PostChooseTeam@sr@@YAXHULocalUserIndex@Netlib@@@Z
void PostChooseTeam(int team, Netlib::LocalUserIndex user) { PostCommand(XUICommand::kChooseTeam, team, user); }

// Asks for a race for a player; 7 stands for any race.
// FUNCTION: 00711d20 ?PostChooseRace@sr@@YAXHULocalUserIndex@Netlib@@@Z
void PostChooseRace(int race, Netlib::LocalUserIndex user) { PostCommand(XUICommand::kChooseRace, race, user); }

// Takes the race of a player away again.
// FUNCTION: 00711d40 ?PostClearRace@sr@@YAXULocalUserIndex@Netlib@@@Z
void PostClearRace(Netlib::LocalUserIndex user) { PostCommand(XUICommand::kClearRace, 0, user); }

// Changes the first flag in the state of the match. Its meaning is not known.
// FUNCTION: 00711da0 ?PostUseFlagOfMatch@sr@@YAX_NULocalUserIndex@Netlib@@@Z
void PostUseFlagOfMatch(bool flag, Netlib::LocalUserIndex user) { PostCommand(XUICommand::kUseFlagOfMatch, flag, user); }

// Carries out the orders for the application, with the network locked.
// FUNCTION: 00711dc0 ?ExecuteWaitingCommands@sr@@YAXXZ
void ExecuteWaitingCommands()
{
    Netlib::NetworkLockHolder lock;
    ExecuteApplicationCommands();
}

// Shows the message 0x37 to the first player.
// FUNCTION: 00711e70 ?PostAlert37@sr@@YAXXZ
void PostAlert37() { PostAlert(0, 0x37); }

// Asks for the map with this number.
// FUNCTION: 00712860 ?PostChooseMap@sr@@YAXH@Z
void PostChooseMap(int map) { PostCommand(XUICommand::kChooseMap, map, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody)); }

// Asks for a map of the second list.
// FUNCTION: 00712880 ?PostChooseMapOfOtherList@sr@@YAXH@Z
void PostChooseMapOfOtherList(int map) { PostCommand(XUICommand::kChooseMapOfOtherList, map, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody)); }

// Asks for the next team for a player, after the last one for the first again. The team is the one that the match knows.
// FUNCTION: 007128a0 ?PostChooseNextTeam@sr@@YAXULocalUserIndex@Netlib@@@Z
void PostChooseNextTeam(Netlib::LocalUserIndex user)
{
    Adept::GameType* gameType = g_gameType;
    if (!gameType)
        return;
    if (gameType->GetNumTeams() <= 1)
        return;
    if (!Netlib::LocalUser::s_users[user.m_value])
        return;
    SrLocalUser* localUser = dynamic_cast<SrLocalUser*>(Netlib::LocalUser::s_users[user.m_value]);
    int team = -1;
    {
        Netlib::NetworkLockHolder lock;
        if (g_gameConnection.IsJoined())
        {
            const Netlib::UserIdentifier& identifier = localUser->GetUser();
            if (g_gameConnection.HasUser(identifier))
                team = g_gameConnection.FindUser(identifier)->m_team.m_value;
        }
    }
    if (team == -1)
        return;
    team++;
    if (team >= gameType->GetNumTeams())
        team = 0;
    PostCommand(XUICommand::kChooseTeam, team, user);
}

// Sets how many bots a team has.
// FUNCTION: 007129a0 ?PostNumBots@sr@@YAXHH@Z
void PostNumBots(int team, int numBots) { PostCommand(XUICommand::kSetNumBots, team, numBots, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody)); }

// Sets the race of the bots of a team.
// FUNCTION: 007129c0 ?PostBotRace@sr@@YAXHH@Z
void PostBotRace(int team, int race) { PostCommand(XUICommand::kSetBotRace, team, race, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody)); }

// Sets how good the bots of a team are.
// FUNCTION: 007129e0 ?PostBotSkill@sr@@YAXHH@Z
void PostBotSkill(int team, int skill) { PostCommand(XUICommand::kSetBotSkill, team, skill, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody)); }

// Lets the time before the match run.
// FUNCTION: 00712a00 ?PostStartCountdown@sr@@YAXXZ
void PostStartCountdown() { PostCommand(XUICommand::kDoMatchStep, XUIDoubleIntCommand::kStartCountdown, 0, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody)); }

// Lets another machine become the host.
// FUNCTION: 00712a20 ?PostMoveHost@sr@@YAXXZ
void PostMoveHost() { PostCommand(XUICommand::kDoMatchStep, XUIDoubleIntCommand::kMoveHost, 0, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody)); }

// Stops the time before the match.
// FUNCTION: 00712a40 ?PostStopCountdown@sr@@YAXXZ
void PostStopCountdown() { PostCommand(XUICommand::kDoMatchStep, XUIDoubleIntCommand::kStopCountdown, 0, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody)); }

// Begins the match.
// FUNCTION: 00712a60 ?PostStartMatch@sr@@YAXH@Z
void PostStartMatch(int unknown) { PostCommand(XUICommand::kDoMatchStep, XUIDoubleIntCommand::kStartMatch, unknown, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody)); }

// Leaves the match, and the party with it.
// FUNCTION: 00712a80 ?PostLeaveMatchAndParty@sr@@YAXXZ
void PostLeaveMatchAndParty() { PostCommand(XUICommand::kDoMatchStep, XUIDoubleIntCommand::kLeaveMatchAndParty, 0, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody)); }

// Leaves the party of somebody else.
// FUNCTION: 00712aa0 ?PostLeavePartyAsGuest@sr@@YAXXZ
void PostLeavePartyAsGuest() { PostCommand(XUICommand::kDoMatchStep, XUIDoubleIntCommand::kLeavePartyAsGuest, 0, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody)); }

// Leaves the match and stays in the party.
// FUNCTION: 00712ac0 ?PostLeaveMatch@sr@@YAXXZ
void PostLeaveMatch() { PostCommand(XUICommand::kDoMatchStep, XUIDoubleIntCommand::kLeaveMatch, 0, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody)); }

// Leaves the party.
// FUNCTION: 00712ae0 ?PostLeaveParty@sr@@YAXXZ
void PostLeaveParty() { PostCommand(XUICommand::kDoMatchStep, XUIDoubleIntCommand::kLeaveParty, 0, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody)); }

// Removes the marked member from the party.
// FUNCTION: 00712b00 ?PostKickFromParty@sr@@YAXXZ
void PostKickFromParty() { PostCommand(XUICommand::kDoMatchStep, XUIDoubleIntCommand::kKickFromParty, 0, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody)); }

// Sets a choice of the party. Its meaning is not known.
// FUNCTION: 00712b20 ?PostSetPartyFlag@sr@@YAX_N@Z
void PostSetPartyFlag(bool flag) { PostCommand(XUICommand::kDoMatchStep, XUIDoubleIntCommand::kSetPartyFlag, flag, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody)); }

// Stops the search for a match with friends and makes this machine the server of a match.
// FUNCTION: 00712b60 ?PostHostQuickMatch@sr@@YAXXZ
void PostHostQuickMatch()
{
    if (FriendMatchSearch::Get().IsRunning())
        FriendMatchSearch::Get().Stop();
    PostCommand(XUICommand::kDoMatchStep, XUIDoubleIntCommand::kHostQuickMatch, 0, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody));
}

// Makes the marked member the leader of the party.
// FUNCTION: 00712b40 ?PostPromoteToLeader@sr@@YAXXZ
void PostPromoteToLeader() { PostCommand(XUICommand::kDoMatchStep, XUIDoubleIntCommand::kPromoteToLeader, 0, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody)); }

// Finds out again whether this machine is the server.
// FUNCTION: 00712b90 ?PostRefreshAuthority@sr@@YAXH@Z
void PostRefreshAuthority(int unknown) { PostCommand(XUICommand::kDoMatchStep, XUIDoubleIntCommand::kRefreshAuthority, unknown, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody)); }

// Changes how much a player may send, in his profile if he has one.
// FUNCTION: 00712c00 ?SetSendLimit@sr@@YAXABULocalUserIndex@Netlib@@_NH@Z
void SetSendLimit(const Netlib::LocalUserIndex& user, bool hasLimit, int limit)
{
    if (Netlib::LocalUser::s_users[user.m_value])
    {
        g_playerProfiles.SetSendLimit(user, hasLimit, limit);
        return;
    }
    if (g_network)
        ((PCNetwork::PCNetworkManager*)g_network)->SetBandwidth(hasLimit, limit);
}

// Gives how much a player may send, from his profile if he has one. Without a network the values stay as they are.
// FUNCTION: 00712c40 ?GetSendLimit@sr@@YAXABULocalUserIndex@Netlib@@PA_NPAH@Z
void GetSendLimit(const Netlib::LocalUserIndex& user, bool* hasLimit, int* limit)
{
    if (Netlib::LocalUser::s_users[user.m_value])
    {
        PlayerProfile* profile = g_playerProfiles.GetProfile(user);
        *hasLimit = profile->m_hasSendLimit;
        *limit = profile->m_sendLimit;
    }
    else if (g_network)
    {
        ((PCNetwork::PCNetworkManager*)g_network)->GetBandwidth(hasLimit, limit);
    }
}

// Sets a value of the menus to 3. Its meaning is not known.
// FUNCTION: 00712ca0 ?PostSetUnknown28@sr@@YAXXZ
void PostSetUnknown28() { PostCommand(XUICommand::kSetUnknown28, 3, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody)); }

// The brightness from the options; 256 is the normal one.
// FUNCTION: 00712bd0 ?SetGammaOfScreen@sr@@YAXHH@Z
void SetGammaOfScreen(int unknown, int level)
{
    ((srApplication*)g_application)->SetGamma((float)((float)level / 256.0));
}

// A mouse button that a menu has used up. The numbers are those of ControllerProfile::Block.
// FUNCTION: 00712d50 ?BlockMouseButton@sr@@YAXH@Z
void BlockMouseButton(int message)
{
    Netlib::NetworkLockHolder lock;
    if (g_entityManager && !Netlib::UserManager::s_instance->GetSelectedUser().IsNobody())
    {
        int number = Netlib::UserManager::s_instance->GetSelectedUser().m_value;
        srPlayer* player = (srPlayer*)g_entityManager->GetLocalPlayerByCall(number);
        if (player)
        {
            ControlsManager* controls = player->GetControls().Get();
            if (controls)
            {
                ControllerProfile* profile = controls->m_profile.Get();
                if (profile)
                {
                    switch (message)
                    {
                    case 0x201:                                         // WM_LBUTTONDOWN
                        profile->Block(176);
                        break;
                    case 0x204:                                         // WM_RBUTTONDOWN
                        profile->Block(178);
                        break;
                    case 0x207:                                         // WM_MBUTTONDOWN
                        profile->Block(177);
                        break;
                    }
                }
            }
        }
    }
}

// A controller button that a menu has used up; the key codes are those of XInput (0x5800 is A).
// FUNCTION: 00712e20 ?BlockControllerButton@sr@@YAXH@Z
void BlockControllerButton(int key)
{
    Netlib::NetworkLockHolder lock;
    if (g_entityManager && !Netlib::UserManager::s_instance->GetSelectedUser().IsNobody())
    {
        int number = Netlib::UserManager::s_instance->GetSelectedUser().m_value;
        srPlayer* player = (srPlayer*)g_entityManager->GetLocalPlayerByCall(number);
        if (player)
        {
            ControlsManager* controls = player->GetControls().Get();
            if (controls)
            {
                ControllerProfile* profile = controls->m_profile.Get();
                if (profile)
                {
                    switch (key)
                    {
                    case 0x5800:
                        profile->Block(12);
                        break;
                    case 0x5801:
                        profile->Block(13);
                        break;
                    case 0x5802:
                        profile->Block(14);
                        break;
                    case 0x5803:
                        profile->Block(15);
                        break;
                    case 0x5804:
                        profile->Block(16);
                        break;
                    case 0x5805:
                        profile->Block(17);
                        break;
                    case 0x5806:
                        profile->Block(8);
                        break;
                    case 0x5807:
                        profile->Block(10);
                        break;
                    case 0x5810:
                        profile->Block(23);
                        break;
                    case 0x5811:
                        profile->Block(22);
                        break;
                    case 0x5812:
                        profile->Block(25);
                        break;
                    case 0x5813:
                        profile->Block(24);
                        break;
                    case 0x5814:
                        profile->Block(18);
                        break;
                    case 0x5815:
                        profile->Block(19);
                        break;
                    case 0x5816:
                        profile->Block(20);
                        break;
                    case 0x5817:
                        profile->Block(21);
                        break;
                    }
                }
            }
        }
    }
}

// FUNCTION: 00713ce0 ?IsConnectedForLive@sr@@YA_NXZ
bool IsConnectedForLive()
{
    Netlib::LiveConnection* live = Netlib::LiveConnection::Get();
    if (live && live->IsConnected())
    {
        Netlib::NatType natType = live->GetNatType();
        if (!natType.IsNull() && natType.m_value != Netlib::NatType::kNatStrict)
            return true;
    }
    return false;
}

// Opens the pause menu for a player, or closes it. When that is not possible his character gets the button.
// FUNCTION: 00713d10 ?TogglePauseMenuForPlayer@sr@@YAXH@Z
void TogglePauseMenuForPlayer(int number)
{
    int local = number;
    humanPlayer* player = (humanPlayer*)g_entityManager->GetLocalPlayerByCall(local);
    if (!player)
        return;
    player->GetControls().Get();
    if (player->IsBuyScreenOpen(0))
    {
        player->Vf3A();
    }
    else
    {
        if (g_hudManager && g_hudManager->IsPauseMenuOnTop())
            g_hudManager->TogglePauseMenu(number);
        player->Vf39();
    }
}

// The same as the function of the application, for those who do not know its class.
// FUNCTION: 00713d90 ?ShowCursorForMenu@sr@@YAX_N0@Z
void ShowCursorForMenu(bool isMenuOpen, bool unknown)
{
    ((srApplication*)g_application)->ShowCursorForMenu(isMenuOpen, unknown);
}

// Fills the choice of maps and begins a match on this machine alone.
// FUNCTION: 00713db0 ?StartMatchAlone@sr@@YAXXZ
void StartMatchAlone()
{
    srApplication* application = (srApplication*)g_application;
    ShellData* shellData = (ShellData*)application->GetShellData();
    if (g_unknown11B63EA)
    {
        shellData->ListChapters(&g_mapChoice);
        shellData->ListChapterParts(0, &g_mapChoice);
    }
    else
    {
        shellData->ListMaps(&g_mapChoice);
        shellData->ListModes(0, &g_mapChoice);
    }
    application->SetRaceOfUsers(PCNetwork::RaceIdentifier(shellData->m_quickMatchRace), false);
    application->StartPrivateMatch(true, false, false, true, false, false);
}

// Begins a match of this machine, over LIVE or on the local network; first the player has to be signed in for it.
// FUNCTION: 00713e40 ?StartPrivateMatch@sr@@YAXUSessionKind@Netlib@@_N111@Z
void StartPrivateMatch(Netlib::SessionKind kind, bool begins, bool unknown, bool isQuick, bool isAlone)
{
    srApplication* application = (srApplication*)g_application;
    ShellData* shellData = (ShellData*)application->GetShellData();
    if (!shellData)
        return;
    Netlib::UserManager* users = Netlib::UserManager::s_instance;
    if (kind.IsLive())
    {
        if (users->GetNumSignedIn() != users->GetNumOnline() || !users->GetNumOnline())
        {
            users->ShowGuide(4, 1);
            return;
        }
    }
    else if (kind.IsLan() && users->m_currentUser.IsNobody() && users->m_numSignedIn == 0)
    {
        users->ShowGuide(4, 0);
        return;
    }
    shellData->ListMaps(&g_mapChoice);
    shellData->ListModes(0, &g_mapChoice);
    if (g_numMatchTypes > 0 && begins)
        application->SetRaceOfUsers(PCNetwork::RaceIdentifier(shellData->m_quickMatchRace), false);
    bool isLive = kind.IsLive();
    application->StartPrivateMatch(begins, (isLive || isAlone) ? false : true, isLive, isAlone, unknown, isQuick);
}

// Plays a movie on the whole screen. false when it cannot be opened.
// FUNCTION: 00713fa0 ?PlayMovie@sr@@YA_NABVSharedString@@_N1HI@Z
bool PlayMovie(const SharedString& name, bool closesMenu, bool canReadAhead, int unknown, unsigned soundTrack)
{
    if (closesMenu)
    {
        PostOpenNullScreen(Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody));
        SetCursorState(-1);
    }
    srApplication* application = (srApplication*)g_application;
    MoviePlayer* moviePlayer = g_moviePlayer;
    if (moviePlayer->Open(name, canReadAhead, soundTrack))
    {
        g_unknown1942E40 = unknown;
        if (g_soundManager)
            g_soundManager->PauseAll();
        application->m_unknown1D8 = true;
        application->m_isMovieSkipped = false;
        return true;
    }
    return false;
}

// The names of those who made the game.
// FUNCTION: 00714010 ?PlayCredits@sr@@YAX_N@Z
void PlayCredits(bool closesMenu)
{
    SharedString name("credits.bik");
    PlayMovie(name, closesMenu, true, 45, 0);
}

// The logo of the maker.
// FUNCTION: 007140a0 ?PlayLogo@sr@@YAX_N@Z
void PlayLogo(bool closesMenu)
{
    SharedString name("logo_pc.bik");
    PlayMovie(name, closesMenu, true, 600, 0);
}

// The legal notices; there are movies for three languages only.
// FUNCTION: 00714130 ?PlayNotices@sr@@YA_N_N@Z
bool PlayNotices(bool closesMenu)
{
    unsigned language = g_language;
    const char* names[11] = { "notices_us.bik", 0, "notices_fr.bik", 0, 0, 0, 0, 0, 0, 0, "notices_es.bik" };
    bool isPlaying = false;
    const char* file = names[language];
    if (file != 0)
    {
        SharedString name(file);
        isPlaying = PlayMovie(name, closesMenu, true, 270, 0);
    }
    return isPlaying;
}

// The movie before the main menu.
// FUNCTION: 00714210 ?PlayOpening@sr@@YAX_N@Z
void PlayOpening(bool closesMenu)
{
    const char* names[11] =
    {
        "opening_en_us.bik", "opening_es_es.bik", "opening_fr_fr.bik", "opening_de_de.bik", "opening_it_it.bik", "opening_en_us.bik",
        "opening_en_us.bik", "opening_en_us.bik", "opening_zh_tw.bik", "opening_en_us.bik", "opening_en_us.bik",
    };
    int language = g_language;
    SharedString name(names[language]);
    PlayMovie(name, closesMenu, false, 0, 4);
}

// FUNCTION: 00714430 ?GetProductNumber@sr@@YA?AVSharedWString@@XZ
SharedWString GetProductNumber()
{
    return ((srApplication*)g_application)->m_productNumber;
}

// A message when a vote failed, otherwise one with the name of the player who has to go.
// FUNCTION: 00714460 ?ShowVoteResult@sr@@YAXPBVGameUser@PCNetwork@@_N@Z
void ShowVoteResult(const PCNetwork::GameUser* player, bool hasFailed)
{
    if (hasFailed)
    {
        PostAlert(0, 48);
        return;
    }
    if (player != 0)
    {
        SharedWString name(player->m_name.m_text);
        PostAlert(0, 47, 0, &name);
        g_dsManager->PrintPlayerVotedOut(&name);
    }
}

// The game goes on without the menus: closes them all.
// FUNCTION: 007146b0 ?CloseMenusForGame@sr@@YAX_N@Z
void CloseMenusForGame(bool isForced)
{
    if (!((srGameType*)g_gameType)->GetUnknownB5() || isForced)
    {
        PostOpenNullScreen(Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody));
        SetCursorState(-1);
        CXUISceneManager::s_instance->CloseScenes();
        CXUISceneManager::s_instance->CloseLoadingScenes();
    }
}
}

// INSTANTIATE: template <class T> T* ObjectHandle<T>::Get() const { return LookUp(); }
// INSTANTIATE: template sr::ControllerProfile* ObjectHandle<sr::ControllerProfile>::Get() const;
// INLINE: 00712cc0 ?Get@?$ObjectHandle@VControllerProfile@sr@@@@QBEPAVControllerProfile@sr@@XZ
