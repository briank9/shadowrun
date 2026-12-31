// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 00656d30 (cl knows the body of a function that they call in the exe)
// XUICommands.cpp - the name is the one in the log of the exe.
// What the orders of the menus do, and the queues in which they wait. The functions are at 0x0073b4f0-0x0073f910 in the exe.
#include "PCNetworkManager.h"
#include "XUICommands.h"

#include <new>
#include "AdeptEntityManager.h"
#include "GameClient.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "GameUser.h"
#include "HardcodedProfileList.h"
#include "LiveCardApi.h"
#include "MenuScene.h"
#include "PartyConnection.h"
#include "PlayerProfile.h"
#include "PlayerProfiles.h"
#include "RandomNumber.h"
#include "ShellData.h"
#include "SrApplication.h"
#include "SrControls.h"
#include "SrGameSearch.h"
#include "SrGameType.h"
#include "SrLocalUser.h"
#include "SrPlayer.h"
#include "UserManager.h"
#include "VideoSettings.h"

extern bool g_isAlert37Wanted;                                         // 0x01942c79
extern bool g_unknown11B63EB;                                          // 0x011b63eb
extern bool g_unknown0109AC39;                                         // 0x0109ac39
extern int  g_unknown0109AC58;                                         // 0x0109ac58
extern int  g_unknown011B6410;                                         // 0x011b6410
extern wchar_t g_chosenMember[];                                       // 0x011e1182  the name of the marked member of the party
extern int  g_numMatchTypes;                                           // 0x010c76b0

// The bots of the next match, for both teams.
struct BotSettings
{
    int m_numBots[2];                                                  // +0x00
    int m_skills[2];                                                   // +0x08
    int m_races[2];                                                    // +0x10
};
extern BotSettings g_botSettings;                                      // 0x010c76bc

// What is known about an alert.
struct AlertInfo
{
    enum { kDialog = 0, kNotice = 1 };

    int            m_alert;                                            // +0x00  its own place in the table
    const wchar_t* m_text;                                             // +0x04
    int            m_kind;                                             // +0x08
    const wchar_t* m_unknown0C;                                        // +0x0c
    int            m_unknown10;                                        // +0x10
};
extern AlertInfo g_alerts[];                                           // 0x010efc08

namespace sr
{
CommandQueue* g_applicationCommands;
CommandQueue* g_menuCommands;

// Shows a screen of LIVE about another player, or passes on a vote against him.
// FUNCTION: 0073bdd0 ?Execute@XUIBladeCommand@sr@@UAEXXZ
void XUIBladeCommand::Execute()
{
    switch (m_kind)
    {
    case kShowGamerCard:
    {
        const Netlib::LocalUserIndex& index = m_user;
        if (Netlib::LocalUser::s_users[m_user.m_value])
        {
            Netlib::UserIdentifier user(SrLocalUser::Get(index)->GetUser());
            if (user.HasNumber(m_other.m_value) && Netlib::UserManager::s_instance->m_isDefaultUser)
                break;
        }
        XShowGamerCardUI(index.m_value, m_other.m_value);
        break;
    }
    case kReviewPlayer:
        XShowPlayerReviewUI(m_user.m_value, m_other.m_value);
        return;
    case kShowOtherGamerCard:
        XShowGamerCardUI(m_user.m_value, m_other.m_value);
        return;
    case kShowGuide:
        Netlib::UserManager::s_instance->ShowGuide(4, 0);
        return;
    case kVoteAgainst:
        if (g_gameConnection.IsJoined() && !g_gameConnection.IsMigrating() && !g_gameConnection.IsMigrationRequested())
        {
            const Netlib::LocalUserIndex& index = m_user;
            if (Netlib::LocalUser::s_users[m_user.m_value])
            {
                SrLocalUser* user = SrLocalUser::Get(index);
                g_gameConnection.RequestVoteAgainst(user->GetUser(), m_other);
                return;
            }
        }
        break;
    case kAnswerVote:
        if (g_gameConnection.IsJoined() && !g_gameConnection.IsMigrating() && !g_gameConnection.IsMigrationRequested())
        {
            const Netlib::LocalUserIndex& index = m_user;
            if (Netlib::LocalUser::s_users[m_user.m_value])
            {
                SrLocalUser* user = SrLocalUser::Get(index);
                g_gameConnection.SendVote(user->GetUser(), m_other);
                return;
            }
        }
        break;
    }
}

// Joins the match, unless this machine is in one already or its party does not allow it.
// FUNCTION: 0073bfd0 ?Execute@XUIJoinServerCommand@sr@@UAEXXZ
void XUIJoinServerCommand::Execute()
{
    srApplication* application = GetApplication();
    if (application && g_gameConnection.IsDisconnected() && g_partyConnection.CanBegin())
    {
        Netlib::UserManager* users = Netlib::UserManager::s_instance;
        Netlib::LocalUserIndex user(Netlib::LocalUserIndex::kNobody);
        if (application->m_sessionKind.m_value == Netlib::SessionKind::kLive)
            user = users->m_onlineUser;
        else
            user = users->m_currentUser;
        if (user.m_value < Netlib::LocalUserIndex::kNumUsers)
        {
            if (m_sessionKind.m_value == Netlib::SessionKind::kLive)
            {
                application->JoinMatch(user, m_sessionKind, m_matchType, m_address, m_keys, m_unknown138);
                return;
            }
            application->JoinMatch(user, m_sessionKind, m_session);
        }
    }
}

// Passes on the flag of the match, or sets the video settings back.
// FUNCTION: 0073c070 ?Execute@XUISingleBoolCommand@sr@@UAEXXZ
void XUISingleBoolCommand::Execute()
{
    if (m_kind != kUseFlagOfMatch)
    {
        if (m_kind == kResetVideo)
        {
            VideoSettings* settings = VideoSettings::s_instance;
            settings->Reset(m_value);
        }
        return;
    }
    srApplication* application = GetApplication();
    application->RequestUnknownFlag(m_value);
    application->m_haveUsersChanged = true;
}

// Shows the alert as a small notice or in a box. When it may not be shown now, it waits.
// FUNCTION: 0073c0b0 ?Execute@XUIAlertCommand@sr@@UAEXXZ
void XUIAlertCommand::Execute()
{
    CXUISceneManager* manager = CXUISceneManager::s_instance;
    if (GetApplication() && GetApplication()->m_unknown1D8 && m_alert == kUnknown37)
    {
        g_isAlert37Wanted = true;
        return;
    }
    if (!manager->CanShowAlert(m_alert))
    {
        manager->AddAlert(*this);
        return;
    }
    manager->MakeRoomForAlert(*this);
    if (g_alerts[m_alert].m_kind == AlertInfo::kNotice)
    {
        CToast::Open(m_user, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody), true);
        CToast::s_instance->SetAlertUser(m_alertUser);
        CToast::s_instance->ShowAlert(m_alert);
        CToast::s_instance->SetText(m_text);
    }
    else
    {
        CAsserts::Open(m_user, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody), true);
        CAsserts::s_instance->SetAlertUser(m_alertUser);
        CAsserts::s_instance->ShowAlert(m_alert);
        CAsserts::s_instance->SetText(m_text);
        CAsserts::s_instance->SetUnknown8C(m_unknown18);
    }
}

// FUNCTION: 0073c680 ??0XUIJoinServerCommand@sr@@QAE@ABUSessionKind@Netlib@@ABU?$KeyPart@$07@3@@Z
XUIJoinServerCommand::XUIJoinServerCommand(const Netlib::SessionKind& sessionKind, const Netlib::KeyPart<8>& session)
    : XUICommand(kJoinServer, Netlib::LocalUserIndex::kNobody)
{
    m_sessionKind = sessionKind;
    m_session = session;
    m_unknown138 = false;
}

// FUNCTION: 0073c730 ??0XUIJoinServerCommand@sr@@QAE@ABUSessionKind@Netlib@@ABUMatchType@3@ABVNetworkTrunkPortAddress@3@ABVKeyPair@3@_N@Z
XUIJoinServerCommand::XUIJoinServerCommand(const Netlib::SessionKind& sessionKind, const Netlib::MatchType& matchType,
    const Netlib::NetworkTrunkPortAddress& address, const Netlib::KeyPair& keys, bool unknown)
    : XUICommand(kJoinServer, Netlib::LocalUserIndex::kNobody)
{
    m_sessionKind = sessionKind;
    m_matchType = matchType;
    m_address = address;
    m_keys = keys;
    m_unknown138 = unknown;
}

// FUNCTION: 0073c950 ??0XUIBladeCommand@sr@@QAE@HULocalUserIndex@Netlib@@ABVUserIdentifier@3@@Z
XUIBladeCommand::XUIBladeCommand(int kind, Netlib::LocalUserIndex user, const Netlib::UserIdentifier& other) : XUICommand(kind, user)
{
    m_other = other;
}

// Does what the kind says: menus, profile, team, race and map of a player, the searches for matches, and opening the screens.
// FUNCTION: 0073cba0 ?Execute@XUISingleIntCommand@sr@@UAEXXZ
void XUISingleIntCommand::Execute()
{
    switch (m_kind)
    {
    case kEnterMenus:
    {
        srApplication* application = GetApplication();
        if (!application->IsStateChanging())
        {
            GAME_LOG_TO(0, "applicationstate", (source, "Requesting s_mpShellState from %s at line:%d", ".\\XUICommands.cpp", 383))
            application->RequestState(&srApplication::s_mpShellState);
        }
        break;
    }
    case kClearRace:
    {
        srApplication* application = GetApplication();
        if (Netlib::LocalUser::s_users[m_user.GetValue()])
        {
            SrLocalUser* user = SrLocalUser::Get(m_user);
            user->SetRace(PCNetwork::RaceIdentifier(m_value));
            application->RequestRace(user->GetUser(), PCNetwork::RaceIdentifier(user->GetRace().m_value));
        }
        break;
    }
    case kStopReadiness:
        if (Netlib::LocalUser::s_users[m_user.GetValue()])
        {
            Netlib::NetworkLockHolder lock;
            Netlib::UserIdentifier identifier(Netlib::LocalUser::Get(m_user)->GetUser());
            if (g_gameConnection.IsJoined() && g_gameConnection.Netlib::DyconetConnection::HasUser(identifier))
            {
                PCNetwork::GameUser* user = g_gameConnection.FindUser(identifier);
                user->StopTimer();
                PCNetwork::GameClient* client = g_gameConnection.FindClient(user->m_client);
                if (client->Vf02())
                    client->RequestReady(false);
            }
        }
        break;
    case kStartQuickMatch:
    {
        Netlib::NetworkLockHolder lock;
        if (g_gameConnection.IsDisconnected() || g_gameConnection.IsLeaving())
            StartPrivateMatch(Netlib::SessionKind::kLive, false, false, true, false);
        break;
    }
    case kStopQuickMatch:
        if (QuickMatchSearch::Get().IsRunning())
            QuickMatchSearch::Get().Stop();
        break;
    case kStartFriendSearch:
    {
        Netlib::NetworkLockHolder lock;
        if (g_gameConnection.IsDisconnected() || g_gameConnection.IsLeaving())
            StartPrivateMatch(Netlib::SessionKind::kLive, false, false, false, false);
        break;
    }
    case kStopFriendSearch:
        if (FriendMatchSearch::Get().IsRunning())
            FriendMatchSearch::Get().Stop();
        break;
    case kTakeProfile:
    {
        srApplication* application = GetApplication();
        PlayerProfile* profile = g_playerProfiles.GetDefaults()->m_profiles[m_value];
        Netlib::UserManager* users = Netlib::UserManager::s_instance;
        if (!users->IsUnknownUser(*profile->GetUser()))
        {
            if (users->IsSignedIn(m_user))
                users->SignOut(m_user);
            Netlib::UserName name(profile->m_name.GetText());
            users->SignIn(m_user, Netlib::UserManager::kSignedInLocally, *profile->GetUser(), name, false);
        }
        application->m_haveUsersChanged = true;
        break;
    }
    case kChooseTeam:
    {
        int team = m_value;
        srApplication* application = GetApplication();
        if (Netlib::LocalUser::s_users[m_user.GetValue()])
        {
            SrLocalUser* user = SrLocalUser::Get(m_user);
            application->RequestTeam(user->GetUser(), team);
            application->m_haveUsersChanged = true;
        }
        break;
    }
    case kChooseMap:
    {
        srApplication* application = GetApplication();
        ShellData* shellData = (ShellData*)application->GetShellData();
        PCNetwork::GameState::MapNumber map(m_value);
        if (g_gameConnection.IsJoined() && !g_gameConnection.IsMigrating() && !g_gameConnection.IsMigrationRequested())
            g_gameConnection.RequestMap(shellData->GetMap(map), shellData->GetMapFile(map), shellData->GetReferenceFile(map), map);
        application->m_hasMatchChanged = true;
        break;
    }
    case kChooseMapOfOtherList:
    {
        srApplication* application = GetApplication();
        ShellData* shellData = (ShellData*)application->GetShellData();
        PCNetwork::GameState::MapNumber map(m_value);
        g_gameConnection.RequestMap(shellData->GetOtherMap(map), shellData->GetOtherMapFile(map), shellData->GetOtherReferenceFile(map), map);
        application->m_hasMatchChanged = true;
        break;
    }
    case kChooseRace:
    {
        enum { kAnyRace = 7 };
        int number = m_value;
        if (number == kAnyRace)
        {
            switch (RandomNumber() % 4)
            {
            case 0: number = 1; break;
            case 1: number = 3; break;
            case 2: number = 4; break;
            case 3: number = 2; break;
            }
        }
        PCNetwork::RaceIdentifier race;
        if (g_gameType)
        {
            race = ((srGameType*)g_gameType)->FindRaceByNumber(number);
            srApplication* application = GetApplication();
            if (Netlib::LocalUser::s_users[m_user.GetValue()])
            {
                SrLocalUser* user = SrLocalUser::Get(m_user);
                user->SetRace(race);
                if (number && Netlib::LocalUser::s_users[m_user.GetValue()])
                {
                    PlayerProfile* profile = g_playerProfiles.GetProfile(m_user);
                    if (profile)
                    {
                        profile->SetRace(number);
                        profile->SetHasChanged();
                    }
                }
                application->RequestRace(user->GetUser(), user->GetRace());
                application->m_haveUsersChanged = true;
            }
        }
        break;
    }
    case kOpenSettings:   CSettings::Open(m_user, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody), true); break;
    case kOpenNullScreen: CSRNullScreen::Open(m_user, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody), true); break;
    case kOpenBugReport:  CBugReport::Open(m_user, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody), true); break;
    case kOpenStatistics: CStats::Open(m_user, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody), true); break;
    case kOpenPauseMenu:  CSRPauseMenu::Open(m_user, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody), true); break;
    case kSetUnknown28:   g_unknown0109AC58 = m_value; break;
    }
}

// Nobody but the host changes the bots, and not while the match moves to another host.
// FUNCTION: 0073d2e0 ?Execute@XUIDoubleIntCommand@sr@@UAEXXZ
void XUIDoubleIntCommand::Execute()
{
    switch (m_kind)
    {
    case kSetNumBots:
    {
        Netlib::NetworkLockHolder lock;
        if (!g_gameConnection.IsJoined())
            break;
        int team = m_first, value = m_second;
        srApplication* application = GetApplication();
        if (!g_gameType || g_gameConnection.IsMigrating() || g_gameConnection.IsMigrationRequested())
            break;
        if (value == 0)
            g_gameConnection.RequestNumBots(team, 0);
        else
            g_gameConnection.RequestNumBots(team, PCNetwork::NumBots(value));
        application->m_hasMatchChanged = true;
        break;
    }
    case kSetBotSkill:
    {
        Netlib::NetworkLockHolder lock;
        if (!g_gameConnection.IsJoined())
            break;
        int team = m_first, value = m_second;
        srApplication* application = GetApplication();
        if (!g_gameType || g_gameConnection.IsMigrating() || g_gameConnection.IsMigrationRequested())
            break;
        g_gameConnection.RequestBotSkill(team, value);
        {
            Netlib::NetworkLockHolder secondLock;
            g_playerProfiles.GetProfile(Netlib::LocalUserIndex(Netlib::UserManager::s_instance->m_selectedUser))->SetBotSkill(value, team);
        }
        application->m_hasMatchChanged = true;
        break;
    }
    case kSetBotRace:
    {
        Netlib::NetworkLockHolder lock;
        if (!g_gameConnection.IsJoined())
            break;
        int team = m_first, race = m_second;
        if (race < 0 || race >= 8)
            race = 0;
        srApplication* application = GetApplication();
        if (!g_gameType || g_gameConnection.IsMigrating() || g_gameConnection.IsMigrationRequested())
            break;
        g_gameConnection.RequestBotRace(team, race);
        application->m_hasMatchChanged = true;
        break;
    }
    case kDoMatchStep:
    {
        srApplication* application = GetApplication();
        if (!application)
            break;
        ShellData* shellData = (ShellData*)application->GetShellData();
        if (!shellData)
            break;
        switch (m_first)
        {
        case kStartMatch:
            application->Vf2F();
            g_unknown011B6410 = m_second;
            break;
        case kLeaveMatchAndParty:
            application->Vf30();
            if (g_partyConnection.IsJoined() && !g_partyConnection.IsLeaving() && !g_partyConnection.IsLeader())
                g_partyConnection.Leave();
            g_unknown0109AC39 = true;
            break;
        case kLeaveMatch:
            application->Vf30();
            break;
        case kLeavePartyAsGuest:
            if (g_partyConnection.IsJoined() && !g_partyConnection.IsLeaving() && !g_partyConnection.IsLeader())
                g_partyConnection.Leave();
            break;
        case kLeaveParty:
            if (g_partyConnection.IsJoined() && !g_partyConnection.IsLeaving())
                g_partyConnection.Leave();
            break;
        case kKickFromParty:
            g_partyConnection.Kick(Netlib::UserName(g_chosenMember));
            break;
        case kPromoteToLeader:
            g_partyConnection.MakeLeader(Netlib::UserName(g_chosenMember));
            break;
        case kSetPartyFlag:
            g_partyConnection.SetUnknown12DC(m_second != 0);
            break;
        case kHostQuickMatch:
            if (g_numMatchTypes > 0)
            {
                Netlib::NetworkLockHolder lock;
                if (g_gameConnection.IsDisconnected() && g_partyConnection.CanBegin())
                {
                    CXUISceneManager::s_instance->ChooseBots();
                    PostBotRace(0, g_botSettings.m_races[0]);
                    PostBotRace(1, g_botSettings.m_races[1]);
                    PostNumBots(0, g_botSettings.m_numBots[0]);
                    PostNumBots(1, g_botSettings.m_numBots[1]);
                    PostBotSkill(0, g_botSettings.m_skills[0]);
                    PostBotSkill(1, g_botSettings.m_skills[1]);
                    application->SetRaceOfUsers(PCNetwork::RaceIdentifier(shellData->m_quickMatchRace), false);
                    Netlib::UserManager* users = Netlib::UserManager::s_instance;
                    Netlib::LocalUserIndex user(Netlib::LocalUserIndex::kNobody);
                    if (application->m_sessionKind.m_value == Netlib::SessionKind::kLive)
                        user = users->m_onlineUser;
                    else
                        user = users->m_currentUser;
                    Netlib::KeyPair keys;
                    application->HostMatch(user, application->m_sessionKind, Netlib::MatchType::kPrivate, 0, keys);
                }
            }
            break;
        case kStartCountdown:
            if (g_unknown11B63EB)
                application->SetCountdown(true, 0.1f);
            else
                application->SetCountdown(true, -1.0f);
            break;
        case kMoveHost:
        {
            Netlib::NetworkLockHolder lock;
            if (Netlib::UserManager::s_instance->m_selectedUser.IsUser())
            {
                Netlib::LocalUserIndex user = Netlib::UserManager::s_instance->m_selectedUser;
                if (Netlib::LocalUser::s_users[user.GetValue()])
                    g_playerProfiles.GetProfile(user);
            }
            g_gameConnection.RequestMoveHost(true);
            break;
        }
        case kStopCountdown:
            application->SetCountdown(false, -1.0f);
            break;
        case kRefreshAuthority:
            application->RefreshAuthority();
            application->m_haveUsersChanged = true;
            break;
        }
        break;
    }
    }
}

// Takes over a page of settings: controls and sound of a player, video, private matches. It also selects the user of the menus.
// FUNCTION: 0073d8f0 ?Execute@XUISingleVoidPointerCommand@sr@@UAEXXZ
void XUISingleVoidPointerCommand::Execute()
{
    switch (m_kind)
    {
    case kSelectUser:
    {
        Netlib::NetworkLockHolder lock;
        if (m_user.m_value >= Netlib::LocalUserIndex::kNumUsers)
            Netlib::UserManager::s_instance->DeselectUser();
        else
            Netlib::UserManager::s_instance->SelectUser(m_user);
        break;
    }
    case kReloadVideo:
        VideoSettings::s_instance->SaveAndApply();
        break;
    case kSaveControls:
    {
        ControlsPage* page = (ControlsPage*)m_data;
        if (Netlib::LocalUser::s_users[m_user.m_value])
        {
            g_playerProfiles.SetStickUpDownInOtherView(m_user, page->m_stickUpDownInOtherView[m_user.m_value]);
            g_playerProfiles.SetStickUpDown(m_user, page->m_stickUpDown[m_user.m_value]);
            g_playerProfiles.SetStickLeftRight(m_user, page->m_stickLeftRight[m_user.m_value]);
            g_playerProfiles.SetStickSensitivityX(m_user, page->m_stickSensitivityX[m_user.m_value]);
            g_playerProfiles.SetStickSensitivityY(m_user, page->m_stickSensitivityY[m_user.m_value]);
            g_playerProfiles.SetMouseSensitivityX(m_user, page->m_mouseSensitivityX[m_user.m_value]);
            g_playerProfiles.SetMouseSensitivityY(m_user, page->m_mouseSensitivityY[m_user.m_value]);
            g_playerProfiles.SetMouseUpDownInOtherView(m_user, page->m_mouseUpDownInOtherView[m_user.m_value]);
            g_playerProfiles.SetMouseUpDown(m_user, page->m_mouseUpDown[m_user.m_value]);
            g_playerProfiles.SetMouseLeftRight(m_user, page->m_mouseLeftRight[m_user.m_value]);
            g_playerProfiles.SetControllerButtons(m_user, page->m_controllerButtons[m_user.m_value]);
            g_playerProfiles.SetKeyboardButtons(m_user, page->m_keyboardButtons[m_user.m_value]);
            g_playerProfiles.SetStickLayout(m_user, page->m_stickLayout[m_user.m_value]);
            g_playerProfiles.SetButtonLayout(m_user, page->m_buttonLayout[m_user.m_value]);
            g_playerProfiles.SetUsesMouse(m_user, page->m_usesMouse[m_user.m_value]);
            g_playerProfiles.SetSmoothsMouse(m_user, page->m_smoothsMouse[m_user.m_value]);
            g_playerProfiles.SetUsesVibration(m_user, page->m_usesVibration[m_user.m_value]);
            g_playerProfiles.SetTogglesCrouch(m_user, page->m_togglesCrouch[m_user.m_value]);
            if (g_entityManager)
            {
                srPlayer* player = (srPlayer*)g_entityManager->GetLocalPlayerByCall((const int&)m_user);
                if (player)
                {
                    ControlsManager* controls = player->GetControls().Get();
                    if (controls)
                        controls->UseProfile(g_playerProfiles.GetProfile(m_user));
                }
            }
        }
        break;
    }
    case kSaveSound:
    {
        SoundPage* page = (SoundPage*)m_data;
        if (Netlib::LocalUser::s_users[m_user.m_value])
        {
            g_playerProfiles.SetEffectsVolume(m_user, page->m_effects[m_user.m_value]);
            g_playerProfiles.SetMusicVolume(m_user, page->m_music[m_user.m_value]);
            g_playerProfiles.SetAnnouncerVolume(m_user, page->m_announcer[m_user.m_value]);
            g_playerProfiles.SetSituationVolume(m_user, page->m_situation[m_user.m_value]);
            g_playerProfiles.SetCombatVolume(m_user, page->m_combat[m_user.m_value]);
        }
        break;
    }
    case kSaveVideo:
    {
        VideoPage* page = (VideoPage*)m_data;
        VideoSettings* settings = VideoSettings::s_instance;
        settings->SetGamma(page->m_gamma);
        settings->SetUnknown28(page->m_unknown24);
        settings->m_width = page->m_width;
        settings->m_height = page->m_height;
        settings->SetIsFullScreen(page->m_isFullScreen);
        settings->SetHasDetailedModels(page->m_hasDetailedModels);
        settings->SetHasLargeTextures(page->m_hasLargeTextures);
        settings->SetHasGoodShaders(page->m_hasGoodShaders);
        settings->SetHasShadows(page->m_hasShadows);
        settings->SetNumSamples(page->m_numSamples);
        settings->SetWaitsForScreen(page->m_waitsForScreen);
        settings->Save();
        break;
    }
    case kSavePrivateMatch:
    {
        PrivateMatchPage* page = (PrivateMatchPage*)m_data;
        if (Netlib::LocalUser::s_users[m_user.m_value])
        {
            g_playerProfiles.SetPrivateMatchSize(m_user, page->m_size);
            g_playerProfiles.SetHasHandicap(m_user, page->m_hasHandicap);
            g_playerProfiles.SetUnknown105(m_user, page->m_unknown09);
            g_playerProfiles.SetUsesMatchPreferences(m_user, page->m_usesMatchPreferences);
        }
        break;
    }
    }
}

// Opens the message box with its text, or with the text of a number when there is none.
// FUNCTION: 0073dd30 ?Execute@XUIMessageBoxCommand@sr@@UAEXXZ
void XUIMessageBoxCommand::Execute()
{
    XUIMessageBox::Open(m_user, Netlib::LocalUserIndex(Netlib::LocalUserIndex::kNobody), true);
    if (m_text.IsBlank())
        XUIMessageBox::s_instance->Show(m_textNumber, m_unknown14, m_unknown20, m_unknown21, m_unknown22);
    else
        XUIMessageBox::s_instance->Show(m_text.GetText(), m_unknown18, m_unknown14, m_unknown20, m_unknown21, m_unknown22);
    int purpose = m_purpose;
    if (purpose != 0)
        XUIMessageBox::s_instance->SetPurpose(purpose);
}

// FUNCTION: 0073dfe0 ??0XUIMessageBoxCommand@sr@@QAE@PB_WH_N111@Z
XUIMessageBoxCommand::XUIMessageBoxCommand(const wchar_t* text, int unknown18, bool unknown14, bool unknown20, bool unknown21, bool unknown22)
    : XUICommand(kShowMessageBox, Netlib::LocalUserIndex::kNobody)
{
    m_purpose = 0;
    m_text = text;
    m_unknown18 = unknown18;
    m_unknown14 = unknown14;
    m_unknown20 = unknown20;
    m_unknown21 = unknown21;
    m_unknown22 = unknown22;
}

// FUNCTION: 0073e080 ??0XUIMessageBoxCommand@sr@@QAE@HPB_WH_N111@Z
XUIMessageBoxCommand::XUIMessageBoxCommand(int purpose, const wchar_t* text, int unknown18, bool unknown14, bool unknown20, bool unknown21,
    bool unknown22)
    : XUICommand(kShowMessageBox, Netlib::LocalUserIndex::kNobody)
{
    m_purpose = purpose;
    m_text = text;
    m_unknown18 = unknown18;
    m_unknown14 = unknown14;
    m_unknown20 = unknown20;
    m_unknown21 = unknown21;
    m_unknown22 = unknown22;
}

// FUNCTION: 0073e160 ??0XUIAlertCommand@sr@@QAE@HH@Z
XUIAlertCommand::XUIAlertCommand(int alertUser, int alert) : XUICommand(kShowAlert, Netlib::LocalUserIndex::kNobody)
{
    m_alertUser = alertUser;
    m_alert = alert;
    m_text = (const wchar_t*)0;
    m_unknown18 = 0;
}

// FUNCTION: 0073e1f0 ??0XUIAlertCommand@sr@@QAE@HHH@Z
XUIAlertCommand::XUIAlertCommand(int alertUser, int alert, int unknown) : XUICommand(kShowAlert, Netlib::LocalUserIndex::kNobody)
{
    m_alertUser = alertUser;
    m_alert = alert;
    m_text = (const wchar_t*)0;
    m_unknown18 = unknown;
}

// Keeps the choice in the profile of the player and tells the host of the match, when he is in one.
// FUNCTION: 0073e280 ?Execute@XUISetPlayerExcludedMapsCommand@sr@@UAEXXZ
void XUISetPlayerExcludedMapsCommand::Execute()
{
    const Netlib::LocalUserIndex& player = m_player;
    if (player.GetValue() < Netlib::LocalUserIndex::kNumUsers && Netlib::LocalUser::s_users[m_player.GetValue()])
    {
        PlayerProfile* profile = g_playerProfiles.GetProfile(m_player);
        profile->SetExcludedMaps(m_maps);
        profile->SetHasChanged();
        Netlib::NetworkLockHolder lock;
        Netlib::UserIdentifier identifier(Netlib::LocalUser::Get(m_player)->GetUser());
        if (g_gameConnection.IsJoined() && g_gameConnection.Netlib::DyconetConnection::HasUser(identifier))
        {
            PCNetwork::GameUser* user = g_gameConnection.FindUser(identifier);
            g_gameConnection.SubmitTransaction(PCNetwork::GameUserTransaction::CreateMapPreferences(user->m_identifier, m_maps));
        }
    }
}

// The same for the sizes of a match. The profile is not marked as changed here.
// FUNCTION: 0073e380 ?Execute@XUISetPlayerMatchSizeCommand@sr@@UAEXXZ
void XUISetPlayerMatchSizeCommand::Execute()
{
    const Netlib::LocalUserIndex& player = m_player;
    if (player.GetValue() < Netlib::LocalUserIndex::kNumUsers && Netlib::LocalUser::s_users[m_player.GetValue()])
    {
        PlayerProfile* profile = g_playerProfiles.GetProfile(m_player);
        profile->SetMatchSizes(m_sizes);
        Netlib::NetworkLockHolder lock;
        Netlib::UserIdentifier identifier(Netlib::LocalUser::Get(m_player)->GetUser());
        if (g_gameConnection.IsJoined() && g_gameConnection.Netlib::DyconetConnection::HasUser(identifier))
        {
            PCNetwork::GameUser* user = g_gameConnection.FindUser(identifier);
            g_gameConnection.SubmitTransaction(PCNetwork::GameUserTransaction::CreateSizePreferences(user->m_identifier, m_sizes));
        }
    }
}

// Deletes the orders that nobody has carried out.
// FUNCTION: 0073e660 ??1CommandQueue@sr@@QAE@XZ
CommandQueue::~CommandQueue()
{
    while (!m_commands.empty())
    {
        EnterCriticalSection(m_lock);
        XUICommand* command = m_commands.front();
        m_commands.pop_front();
        LeaveCriticalSection(m_lock);
        delete command;
    }
    DeleteCriticalSection(m_lock);
}

// Takes the orders out one by one and carries them out. The lock is only held while the list changes.
// FUNCTION: 0073e730 ?Execute@CommandQueue@sr@@QAEXXZ
void CommandQueue::Execute()
{
    while (!m_commands.empty())
    {
        EnterCriticalSection(m_lock);
        XUICommand* command = m_commands.front();
        m_commands.pop_front();
        LeaveCriticalSection(m_lock);
        command->Execute();
        delete command;
    }
}

// Once in every step of the application.
// FUNCTION: 0073e960 ?ExecuteApplicationCommands@sr@@YAXXZ
void ExecuteApplicationCommands() { g_applicationCommands->Execute(); }

// The same for the orders of the menus.
// FUNCTION: 0073e970 ?ExecuteMenuCommands@sr@@YAXXZ
void ExecuteMenuCommands() { g_menuCommands->Execute(); }

// Makes both queues, for the application and for the menus.
// FUNCTION: 0073ea20 ?CreateCommandQueues@sr@@YAXXZ
void CreateCommandQueues()
{
    g_applicationCommands = new CommandQueue;
    g_menuCommands = new CommandQueue;
}

// Deletes both queues.
// FUNCTION: 0073eae0 ?DestroyCommandQueues@sr@@YAXXZ
void DestroyCommandQueues()
{
    delete g_applicationCommands;
    delete g_menuCommands;
}

// Shows a message box with one of the texts of the game.
// FUNCTION: 0073eb60 ?PostMessageBox@sr@@YAXH_N000@Z
void PostMessageBox(int textNumber, bool unknown14, bool unknown20, bool unknown21, bool unknown22)
{
    g_menuCommands->Add(new XUIMessageBoxCommand(textNumber, unknown14, unknown20, unknown21, unknown22));
}

// Shows a message box with any text.
// FUNCTION: 0073ec10 ?PostMessageBox@sr@@YAXPB_WH_N111@Z
void PostMessageBox(const wchar_t* text, int unknown18, bool unknown14, bool unknown20, bool unknown21, bool unknown22)
{
    g_menuCommands->Add(new XUIMessageBoxCommand(text, unknown18, unknown14, unknown20, unknown21, unknown22));
}

// Shows a message box that also knows what it is for.
// FUNCTION: 0073ece0 ?PostMessageBox@sr@@YAXHPB_WH_N111@Z
void PostMessageBox(int purpose, const wchar_t* text, int unknown18, bool unknown14, bool unknown20, bool unknown21, bool unknown22)
{
    g_menuCommands->Add(new XUIMessageBoxCommand(purpose, text, unknown18, unknown14, unknown20, unknown21, unknown22));
}

// An order with a yes or no, for the application.
// FUNCTION: 0073edc0 ?PostCommand@sr@@YAXH_NULocalUserIndex@Netlib@@@Z
void PostCommand(int kind, bool value, Netlib::LocalUserIndex user)
{
    g_applicationCommands->Add(new XUISingleBoolCommand(kind, value, user));
}

// The orders that open a screen are for the menus, all others for the application. The functions of their own for opening a screen,
// further down, give the same orders to the application.
// FUNCTION: 0073ee50 ?PostCommand@sr@@YAXHHULocalUserIndex@Netlib@@@Z
void PostCommand(int kind, int value, Netlib::LocalUserIndex user)
{
    CommandQueue* queue;
    switch (kind)
    {
    case XUICommand::kOpenSettings:
    case XUICommand::kOpenBugReport:
    case XUICommand::kOpenStatistics:
    case XUICommand::kOpenPauseMenu:
    case XUICommand::kOpenNullScreen:
        queue = g_menuCommands;
        break;
    default:
        queue = g_applicationCommands;
        break;
    }
    queue->Add(new XUISingleIntCommand(kind, value, user));
}

// An order with two numbers, for the application.
// FUNCTION: 0073ef20 ?PostCommand@sr@@YAXHHHULocalUserIndex@Netlib@@@Z
void PostCommand(int kind, int first, int second, Netlib::LocalUserIndex user)
{
    g_applicationCommands->Add(new XUIDoubleIntCommand(kind, first, second, user));
}

// An order with a page of settings, for the application. The order copies the page.
// FUNCTION: 0073efb0 ?PostCommand@sr@@YAXHPBXIULocalUserIndex@Netlib@@@Z
void PostCommand(int kind, const void* data, unsigned size, Netlib::LocalUserIndex user)
{
    g_applicationCommands->Add(new XUISingleVoidPointerCommand(kind, data, size, user));
}

// Joins a match of which only the session is known.
// FUNCTION: 0073f080 ?PostJoinServer@sr@@YAXABUSessionKind@Netlib@@ABU?$KeyPart@$07@3@@Z
void PostJoinServer(const Netlib::SessionKind& sessionKind, const Netlib::KeyPart<8>& session)
{
    g_applicationCommands->Add(new XUIJoinServerCommand(sessionKind, session));
}

// Joins a match whose address and keys are known.
// FUNCTION: 0073f100 ?PostJoinServer@sr@@YAXABUSessionKind@Netlib@@ABUMatchType@3@ABVNetworkTrunkPortAddress@3@ABVKeyPair@3@_N@Z
void PostJoinServer(const Netlib::SessionKind& sessionKind, const Netlib::MatchType& matchType, const Netlib::NetworkTrunkPortAddress& address,
    const Netlib::KeyPair& keys, bool unknown)
{
    g_applicationCommands->Add(new XUIJoinServerCommand(sessionKind, matchType, address, keys, unknown));
}

// Changes the maps that a player does not want in a quick match.
// FUNCTION: 0073f190 ?PostExcludedMaps@sr@@YAXULocalUserIndex@Netlib@@ABUMapPreferences@PCNetwork@@@Z
void PostExcludedMaps(Netlib::LocalUserIndex player, const PCNetwork::MapPreferences& maps)
{
    g_applicationCommands->Add(new XUISetPlayerExcludedMapsCommand(player, maps));
}

// Changes the sizes of matches that a player wants.
// FUNCTION: 0073f230 ?PostMatchSizes@sr@@YAXULocalUserIndex@Netlib@@ABUSizePreferences@PCNetwork@@@Z
void PostMatchSizes(Netlib::LocalUserIndex player, const PCNetwork::SizePreferences& sizes)
{
    g_applicationCommands->Add(new XUISetPlayerMatchSizeCommand(player, sizes));
}

// The value of these orders is the user, once more.
// FUNCTION: 0073f2d0 ?PostOpenSettings@sr@@YAXULocalUserIndex@Netlib@@@Z
void PostOpenSettings(Netlib::LocalUserIndex user)
{
    g_applicationCommands->Add(new XUISingleIntCommand(XUICommand::kOpenSettings, user.m_value, user));
}

// Opens the empty screen for a player.
// FUNCTION: 0073f360 ?PostOpenNullScreen@sr@@YAXULocalUserIndex@Netlib@@@Z
void PostOpenNullScreen(Netlib::LocalUserIndex user)
{
    g_applicationCommands->Add(new XUISingleIntCommand(XUICommand::kOpenNullScreen, user.m_value, user));
}

// Opens the statistics for a player.
// FUNCTION: 0073f3f0 ?PostOpenStatistics@sr@@YAXULocalUserIndex@Netlib@@@Z
void PostOpenStatistics(Netlib::LocalUserIndex user)
{
    g_applicationCommands->Add(new XUISingleIntCommand(XUICommand::kOpenStatistics, user.m_value, user));
}

// Opens the pause menu for a player.
// FUNCTION: 0073f480 ?PostOpenPauseMenu@sr@@YAXULocalUserIndex@Netlib@@@Z
void PostOpenPauseMenu(Netlib::LocalUserIndex user)
{
    g_applicationCommands->Add(new XUISingleIntCommand(XUICommand::kOpenPauseMenu, user.m_value, user));
}

// Opens the screen for reporting an error for a player.
// FUNCTION: 0073f510 ?PostOpenBugReport@sr@@YAXULocalUserIndex@Netlib@@@Z
void PostOpenBugReport(Netlib::LocalUserIndex user)
{
    g_applicationCommands->Add(new XUISingleIntCommand(XUICommand::kOpenBugReport, user.m_value, user));
}

// Nothing carries out this kind of order.
// FUNCTION: 0073f5a0 ?PostUnknown1B@sr@@YAXULocalUserIndex@Netlib@@@Z
void PostUnknown1B(Netlib::LocalUserIndex user)
{
    g_applicationCommands->Add(new XUISingleIntCommand(XUICommand::kUnknown1B, user.m_value, user));
}

// Shows one of the alerts of the game.
// FUNCTION: 0073f630 ?PostAlert@sr@@YAXHH@Z
void PostAlert(int alertUser, int alert)
{
    g_menuCommands->Add(new XUIAlertCommand(alertUser, alert));
}

// Shows an alert with one more number, which only the alerts that are no small notice use.
// FUNCTION: 0073f6f0 ?PostAlert@sr@@YAXHHH@Z
void PostAlert(int alertUser, int alert, int unknown)
{
    g_menuCommands->Add(new XUIAlertCommand(alertUser, alert, unknown));
}

// Shows an alert with a text of its own.
// FUNCTION: 0073f7b0 ?PostAlert@sr@@YAXHHHPBVSharedWString@@@Z
void PostAlert(int alertUser, int alert, int unknown, const SharedWString* text)
{
    g_menuCommands->Add(new XUIAlertCommand(alertUser, alert, unknown, text));
}

// An order about another player: his card, a review or a vote. Without a local player it is given for the first one.
// FUNCTION: 0073f880 ?PostAboutPlayer@sr@@YAXHULocalUserIndex@Netlib@@ABVUserIdentifier@3@@Z
void PostAboutPlayer(int kind, Netlib::LocalUserIndex user, const Netlib::UserIdentifier& other)
{
    if (user.m_value >= Netlib::LocalUserIndex::kNumUsers)
        user = 0;
    g_applicationCommands->Add(new XUIBladeCommand(kind, user, other));
}
}

// The functions of the queue that other functions contain themselves.
// INLINE: 0073b660 ?empty@?$deque@PAVXUICommand@sr@@V?$allocator@PAVXUICommand@sr@@@std@@@std@@QBE_NXZ
// INLINE: 0073b680 ?_Xlen@?$deque@PAVXUICommand@sr@@V?$allocator@PAVXUICommand@sr@@@std@@@std@@KAXXZ
// INLINE: 0073b6f0 ??D?$_Deque_const_iterator@PAVXUICommand@sr@@V?$allocator@PAVXUICommand@sr@@@std@@$0A@@std@@QBEABQAVXUICommand@sr@@XZ
// INLINE: 0073b720 ?max_size@?$allocator@PAVXUICommand@sr@@@std@@QBEIXZ
// INLINE: 0073b730 ??0?$_Deque_const_iterator@PAVXUICommand@sr@@V?$allocator@PAVXUICommand@sr@@@std@@$0A@@std@@QAE@IPBU_Container_base@1@@Z
// INLINE: 0073b750 ??$_Construct@PAVXUICommand@sr@@PAV12@@std@@YAXPAPAVXUICommand@sr@@ABQAV12@@Z
// INLINE: 0073b7a0 ??$_Ptr_cat@V?$_Deque_const_iterator@PAVXUICommand@sr@@V?$allocator@PAVXUICommand@sr@@@std@@$0A@@std@@V?$_Deque_iterator@PAVXUICommand@sr@@V?$allocator@PAVXUICommand@sr@@@std@@$0A@@2@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAV?$_Deque_const_iterator@PAVXUICommand@sr@@V?$allocator@PAVXUICommand@sr@@@std@@$0A@@0@AAV?$_Deque_iterator@PAVXUICommand@sr@@V?$allocator@PAVXUICommand@sr@@@std@@$0A@@0@@Z
// INLINE: 0073b7b0 ??$_Uninit_copy@PAPAPAVXUICommand@sr@@PAPAPAV12@V?$allocator@PAPAVXUICommand@sr@@@std@@@std@@YAPAPAPAVXUICommand@sr@@PAPAPAV12@00AAV?$allocator@PAPAVXUICommand@sr@@@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0073b800 ??$_Fill_n@PAPAPAVXUICommand@sr@@IPAPAV12@@std@@YAXPAPAPAVXUICommand@sr@@IABQAPAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0073c1b0 ?deallocate@?$allocator@PAVXUICommand@sr@@@std@@QAEXPAPAVXUICommand@sr@@I@Z
// INLINE: 0073c1c0 ?construct@?$allocator@PAVXUICommand@sr@@@std@@QAEXPAPAVXUICommand@sr@@ABQAV34@@Z
// INLINE: 0073c1f0 ?deallocate@?$allocator@PAPAVXUICommand@sr@@@std@@QAEXPAPAPAVXUICommand@sr@@I@Z
// INLINE: 0073c210 ??D?$_Deque_iterator@PAVXUICommand@sr@@V?$allocator@PAVXUICommand@sr@@@std@@$0A@@std@@QBEAAPAVXUICommand@sr@@XZ
// INLINE: 0073c240 ?max_size@?$deque@PAVXUICommand@sr@@V?$allocator@PAVXUICommand@sr@@@std@@@std@@QBEIXZ
// INLINE: 0073c260 ??0?$_Deque_iterator@PAVXUICommand@sr@@V?$allocator@PAVXUICommand@sr@@@std@@$0A@@std@@QAE@IPBU_Container_base@1@@Z
// INLINE: 0073c280 ??$unchecked_uninitialized_copy@PAPAPAVXUICommand@sr@@PAPAPAV12@V?$allocator@PAPAVXUICommand@sr@@@std@@@stdext@@YAPAPAPAVXUICommand@sr@@PAPAPAV12@00AAV?$allocator@PAPAVXUICommand@sr@@@std@@@Z
// INLINE: 0073c2c0 ??$_Allocate@PAVXUICommand@sr@@@std@@YAPAPAVXUICommand@sr@@IPAPAV12@@Z
// INLINE: 0073c350 ??$_Allocate@PAPAVXUICommand@sr@@@std@@YAPAPAPAVXUICommand@sr@@IPAPAPAV12@@Z
// INLINE: 0073c3e0 ??$_Fill_n@PAPAPAVXUICommand@sr@@IPAPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAPAVXUICommand@sr@@IABQAPAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0073ddc0 ?pop_front@?$deque@PAVXUICommand@sr@@V?$allocator@PAVXUICommand@sr@@@std@@@std@@QAEXXZ
// INLINE: 0073de00 ?begin@?$deque@PAVXUICommand@sr@@V?$allocator@PAVXUICommand@sr@@@std@@@std@@QBE?AV?$_Deque_const_iterator@PAVXUICommand@sr@@V?$allocator@PAVXUICommand@sr@@@std@@$0A@@2@XZ
// INLINE: 0073de10 ?pop_back@?$deque@PAVXUICommand@sr@@V?$allocator@PAVXUICommand@sr@@@std@@@std@@QAEXXZ
// INLINE: 0073de40 ?allocate@?$allocator@PAVXUICommand@sr@@@std@@QAEPAPAVXUICommand@sr@@I@Z
// INLINE: 0073de60 ?allocate@?$allocator@PAPAVXUICommand@sr@@@std@@QAEPAPAPAVXUICommand@sr@@I@Z
// INLINE: 0073de80 ??$unchecked_fill_n@PAPAPAVXUICommand@sr@@IPAPAV12@@stdext@@YAXPAPAPAVXUICommand@sr@@IABQAPAV12@@Z
// INLINE: 0073e4e0 ?front@?$deque@PAVXUICommand@sr@@V?$allocator@PAVXUICommand@sr@@@std@@@std@@QAEAAPAVXUICommand@sr@@XZ
// INLINE: 0073e500 ?_Tidy@?$deque@PAVXUICommand@sr@@V?$allocator@PAVXUICommand@sr@@@std@@@std@@IAEXXZ
// INLINE: 0073e570 ??$_Uninit_fill_n@PAPAPAVXUICommand@sr@@IPAPAV12@V?$allocator@PAPAVXUICommand@sr@@@std@@@std@@YAXPAPAPAVXUICommand@sr@@IABQAPAV12@AAV?$allocator@PAPAVXUICommand@sr@@@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0073e620 ??$unchecked_uninitialized_fill_n@PAPAPAVXUICommand@sr@@IPAPAV12@V?$allocator@PAPAVXUICommand@sr@@@std@@@stdext@@YAXPAPAPAVXUICommand@sr@@IABQAPAV12@AAV?$allocator@PAPAVXUICommand@sr@@@std@@@Z
// INLINE: 0073e7b0 ??0?$deque@PAVXUICommand@sr@@V?$allocator@PAVXUICommand@sr@@@std@@@std@@QAE@XZ
// INLINE: 0073e7d0 ?_Growmap@?$deque@PAVXUICommand@sr@@V?$allocator@PAVXUICommand@sr@@@std@@@std@@IAEXI@Z
// INLINE: 0073e930 ??_GCommandQueue@sr@@QAEPAXI@Z
// INLINE: 0073e9a0 ?push_back@?$deque@PAVXUICommand@sr@@V?$allocator@PAVXUICommand@sr@@@std@@@std@@QAEXABQAVXUICommand@sr@@@Z
// INLINE: 0073b8d0 ?Open@?$MenuSceneOf@UCBugReport@@$00$0A@UMenuScene@@@@SAHULocalUserIndex@Netlib@@0_N@Z
// INLINE: 0073ba90 ?Open@?$MenuSceneOf@UCAsserts@@$00$00UAlertScene@@@@SAHULocalUserIndex@Netlib@@0_N@Z
// INLINE: 0073bc30 ?Open@?$MenuSceneOf@UCToast@@$00$00UAlertScene@@@@SAHULocalUserIndex@Netlib@@0_N@Z
// INLINE: 0073ca00 ?Open@?$MenuSceneOf@UXUIMessageBox@@$00$0A@UMenuScene@@@@SAHULocalUserIndex@Netlib@@0_N@Z
// INLINE: 00420970 ?Open@?$MenuSceneOf@UCSRNullScreen@@$0A@$0A@UMenuScene@@@@SAHULocalUserIndex@Netlib@@0_N@Z
// INLINE: 00428f50 ?Open@?$MenuSceneOf@UCSettings@@$00$0A@UMenuScene@@@@SAHULocalUserIndex@Netlib@@0_N@Z
// INLINE: 00734590 ?Open@?$MenuSceneOf@UCStats@@$0A@$0A@UCSRInGameScene@@@@SAHULocalUserIndex@Netlib@@0_N@Z
