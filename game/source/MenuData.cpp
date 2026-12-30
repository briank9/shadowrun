// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// MenuData.cpp - the name is ours, the exe does not give the original one away.
// Fills the records of the menu screens. The functions are at 0x0074a160-0x0074b964 in the exe.
// Left out: 00737f60, the copy constructor of Array<ButtonCommand>; 0074a340, 0074a350, 0074a360, 0074a390, whose owners are not known.
#include "PCNetworkManager.h"
#include "SrApplication.h"
#include "MenuData.h"

#include "AdeptNetwork.h"
#include "AdeptGameType.h"
#include "Clock.h"
#include "PartyConnection.h"
#include "PartyUser.h"
#include "PlayerProfile.h"
#include "PlayerProfiles.h"
#include "SharedWStringFormat.h"
#include "ShellData.h"
#include "SrGameType.h"
#include "SrGameTypeRaceData.h"
#include "Team.h"
#include "UserManager.h"
#include "VideoSettings.h"

namespace sr
{
// FUNCTION: 0074a250 ?SetSoundDefaults@sr@@YAXPAUSoundPage@1@@Z
void SetSoundDefaults(SoundPage* page)
{
    for (int i = 0; i < SoundPage::kNumUsers; ++i)
    {
        page->m_effects[i] = SoundPage::kDefaultVolume;
        page->m_music[i] = SoundPage::kDefaultVolume;
        page->m_announcer[i] = SoundPage::kDefaultVolume;
        page->m_situation[i] = SoundPage::kDefaultVolume;
        page->m_combat[i] = SoundPage::kDefaultVolume;
    }
}

// FUNCTION: 0074a2a0 ?GetVideoPage@sr@@YAXAAUVideoPage@1@@Z
void GetVideoPage(VideoPage& page)
{
    VideoSettings& settings = *VideoSettings::s_instance;
    page.m_width = settings.m_width;
    page.m_height = settings.m_height;
    page.m_isFullScreen = settings.m_isFullScreen;
    page.m_gamma = settings.GetGamma();
    page.m_unknown14 = 8;
    page.m_hasDetailedModels = settings.m_hasDetailedModels;
    page.m_hasLargeTextures = settings.m_hasLargeTextures;
    page.m_hasGoodShaders = settings.m_hasGoodShaders;
    page.m_hasShadows = settings.m_hasShadows;
    page.m_numSamples = settings.m_numSamples;
    page.m_waitsForScreen = settings.m_waitsForScreen;
    page.m_unknown24 = settings.GetUnknown28();
}

// FUNCTION: 0074a310 ?SetPrivateMatchDefaults@sr@@YAXPAUPrivateMatchPage@1@@Z
void SetPrivateMatchDefaults(PrivateMatchPage* page)
{
    page->m_size = PrivateMatchPage::kDefaultSize;
    page->m_hasHandicap = true;
    page->m_unknown09 = true;
    page->m_usesMatchPreferences = false;
}

// The names of the teams; the list is empty without a match.
// FUNCTION: 0074a3b0 ?ListTeamNames@sr@@YAXPAUTeamNameList@1@@Z
void ListTeamNames(TeamNameList* list)
{
    list->m_numTeams = 0;
    srGameType* gameType = (srGameType*)g_gameType;
    if (gameType == 0)
        return;
    for (int i = 0; i < gameType->GetNumTeams(); ++i)
    {
        wchar_t* text = list->m_lines[list->m_numTeams++].m_text;
        Adept::Team* team = gameType->GetTeam(i);
        wcscpy_s(text, kMenuTextSize, team->GetName());
    }
}

// Players who are not signed in get the default.
// FUNCTION: 0074a440 ?GetSoundPage@sr@@YAXPAUSoundPage@1@@Z
void GetSoundPage(SoundPage* page)
{
    for (int i = 0; i < SoundPage::kNumUsers; ++i)
    {
        if (Netlib::LocalUser::s_users[i] != 0)
        {
            Netlib::LocalUserIndex user(i);
            PlayerProfile* profile = g_playerProfiles.GetProfile(user);
            page->m_effects[i] = profile->GetEffectsVolume();
            page->m_music[i] = profile->GetMusicVolume();
            page->m_announcer[i] = profile->GetAnnouncerVolume();
            page->m_situation[i] = profile->GetSituationVolume();
            page->m_combat[i] = profile->GetCombatVolume();
        }
        else
        {
            page->m_effects[i] = SoundPage::kDefaultVolume;
            page->m_music[i] = SoundPage::kDefaultVolume;
            page->m_announcer[i] = SoundPage::kDefaultVolume;
            page->m_situation[i] = SoundPage::kDefaultVolume;
            page->m_combat[i] = SoundPage::kDefaultVolume;
        }
    }
}

// What the player who uses the menus has chosen the last time.
// FUNCTION: 0074a4c0 ?GetPrivateMatchPage@sr@@YAXPAUPrivateMatchPage@1@@Z
void GetPrivateMatchPage(PrivateMatchPage* page)
{
    if (Netlib::UserManager::s_instance->m_selectedUser.m_value < Netlib::LocalUserIndex::kNumUsers)
    {
        Netlib::LocalUserIndex user = Netlib::UserManager::s_instance->m_selectedUser;
        if (Netlib::LocalUser::s_users[user.m_value] != 0)
        {
            const PlayerProfile& profile = *g_playerProfiles.GetProfile(user);
            page->m_size = profile.m_privateMatchSize;
            page->m_hasHandicap = profile.m_hasHandicap;
            page->m_unknown09 = profile.m_unknown105;
            page->m_usesMatchPreferences = profile.m_usesMatchPreferences;
            return;
        }
    }
    page->m_size = PrivateMatchPage::kDefaultSize;
    page->m_hasHandicap = true;
    page->m_unknown09 = true;
    page->m_usesMatchPreferences = false;
}

// The players who have a team, and on a machine with a match also the bots.
// FUNCTION: 0074a570 ?ListMatchPlayers@sr@@YAXPAUMatchPlayerList@1@@Z
void ListMatchPlayers(MatchPlayerList* data)
{
    MatchPlayerList*& place = data;
    MatchPlayerList& list = *place;
    list.m_numPlayers[0] = 0;
    list.m_numPlayers[1] = 0;
    srApplication* application = (srApplication*)g_application;
    if (application->m_numListedPlayers == 0)
        return;
    srGameType* gameType = (srGameType*)g_gameType;
    if (gameType == 0)
        return;
    ShellData* shellData = (ShellData*)application->GetShellData();
    if (shellData == 0)
        return;

    for (int i = 0; i < application->m_numListedPlayers; ++i)
    {
        srGameTypeRaceData* race = gameType->GetRaceDataAt(application->GetListedPlayer(i).m_race);
        int team = application->m_listedPlayers.m_players[i].m_team;
        if (team == srApplication::ListedPlayer::kNoTeam)
            continue;
        list.m_ids[team][list.GetNumPlayers(team)] = application->m_listedPlayers.m_players[i].m_user.GetNumber();
        SharedWString name;
        Format(name, L"%s", application->m_listedPlayers.m_players[i].m_name.GetText());
        wcscpy_s(list.m_lines[team][list.m_numPlayers[team]].m_name, name.GetText());
        if (race != 0)
        {
            wcscpy_s(list.m_lines[team][list.m_numPlayers[team]].m_raceName, race->m_title.GetText());
            list.m_races[team][list.m_numPlayers[team]] = race->m_race;
        }
        else
        {
            list.m_lines[team][list.m_numPlayers[team]].m_raceName[0] = 0;
            list.m_races[team][list.m_numPlayers[team]] = 0;
        }
        wcscpy_s(list.m_lines[team][list.m_numPlayers[team]].m_readyText,
            application->m_listedPlayers.m_players[i].m_isReady ? shellData->m_textE4.GetText() : shellData->m_textE8.GetText());
        list.m_isReady[team][list.m_numPlayers[team]] = application->m_listedPlayers.m_players[i].m_isReady;
        list.m_qualities[team][list.m_numPlayers[team]] = application->m_listedPlayers.m_players[i].m_quality;
        list.m_isBot[team][list.m_numPlayers[team]] = false;
        list.m_isUsed[team][list.m_numPlayers[team]] = true;
        list.m_unknown34E8C[team][list.m_numPlayers[team]] = application->m_listedPlayers.m_players[i].m_unknown61;
        list.m_unknown34EAC[team][list.m_numPlayers[team]] = false;
        list.m_unknown34EAC[team][list.m_numPlayers[team]] = false;
        ++list.m_numPlayers[team];
    }

    if (!g_gameConnection.IsDisconnected())
    {
        PCNetwork::GameState& state = g_gameConnection.GetGameState();
        for (int team = 0; team < gameType->GetNumTeams(); ++team)
        {
            int unknown;
            int numBots = gameType->GetNumBots(team, &unknown);
            for (int i = 0; i < numBots; ++i)
            {
                SharedWString name;
                Format(name, L"Bot %d", i + 1);
                wcscpy_s(list.m_lines[team][list.m_numPlayers[team]].m_name, name.GetText());
                wcscpy_s(list.m_lines[team][list.m_numPlayers[team]].m_raceName, L"");
                wcscpy_s(list.m_lines[team][list.m_numPlayers[team]].m_readyText, L"");
                list.m_races[team][list.m_numPlayers[team]] = state.m_botRaces[team];
                list.m_unknown34E8C[team][list.m_numPlayers[team]] = false;
                list.m_unknown34EAC[team][list.m_numPlayers[team]] = false;
                list.m_isReady[team][list.m_numPlayers[team]] = true;
                list.m_qualities[team][list.m_numPlayers[team]] = 4;
                list.m_isUsed[team][list.m_numPlayers[team]] = true;
                list.m_isBot[team][list.m_numPlayers[team]] = true;
                ++list.m_numPlayers[team];
            }
        }
    }
}

// Texts of the menu data that the screens show in two lists, ten and five of them.
// FUNCTION: 0074aa10 ?ListMenuTexts@sr@@YAXPAUMenuTextLists@1@@Z
void ListMenuTexts(MenuTextLists* lists)
{
    lists->m_numFirstLines = 0;
    ShellData* shellData = (ShellData*)g_application->GetShellData();
    SharedWString text(shellData->m_text12C.GetText());
    wcscpy_s(lists->m_firstLines[lists->m_numFirstLines++].m_text, text.GetText());
    for (int i = 0; i < MenuTextLists::kNumFirstTexts - 1; ++i)
    {
        text = shellData->m_texts130[i].GetText();
        wcscpy_s(lists->m_firstLines[lists->m_numFirstLines++].m_text, text.GetText());
    }

    lists->m_numSecondLines = 0;
    text = shellData->m_text31C.GetText();
    wcscpy_s(lists->m_secondLines[lists->m_numSecondLines++].m_text, text.GetText());
    text = shellData->m_text320.GetText();
    wcscpy_s(lists->m_secondLines[lists->m_numSecondLines++].m_text, text.GetText());
    text = shellData->m_text324.GetText();
    wcscpy_s(lists->m_secondLines[lists->m_numSecondLines++].m_text, text.GetText());
    text = shellData->m_text328.GetText();
    wcscpy_s(lists->m_secondLines[lists->m_numSecondLines++].m_text, text.GetText());
    text = shellData->m_text32C.GetText();
    wcscpy_s(lists->m_secondLines[lists->m_numSecondLines++].m_text, text.GetText());
}

// The names and the numbers of the races of the kind of match that is played.
// FUNCTION: 0074ac90 ?ListRaces@sr@@YAXPAURaceList@1@@Z
void ListRaces(RaceList* list)
{
    list->m_numRaces = 0;
    srGameType* gameType = (srGameType*)g_gameType;
    if (gameType == 0)
        return;
    for (int i = 0; i < gameType->GetNumRaces(); ++i)
    {
        srGameTypeRaceData* race = gameType->GetRaceDataAt(i);
        wcscpy_s(list->m_lines[list->m_numRaces].m_text, race->m_title.GetText());
        list->m_races[list->m_numRaces] = race->m_race;
        ++list->m_numRaces;
    }
}

// The leader of the party goes first, the others follow by their names.
// FUNCTION: 0074ad20 ?ListPartyMembers@sr@@YAXPAUPartyMemberList@1@@Z
void ListPartyMembers(PartyMemberList* list)
{
    list->m_numMembers = 0;
    list->m_isLeader = false;
    if (g_network != 0 && g_partyConnection.IsJoined())
    {
        Array<SharedWString> names;
        Array<Netlib::UserIdentifier> users;
        g_partyConnection.ListMembers(names, users);
        list->m_numMembers = names.GetSize();
        for (int i = 0; i < list->m_numMembers; ++i)
        {
            wcscpy_s(list->m_lines[i].m_name, names[i].GetText());
            list->m_lines[i].m_isUsed = 1;
            Netlib::UserName name;
            name.Copy(names[i].GetText());
            list->m_isMemberLeader[i] = g_partyConnection.IsLeaderName(name);
            list->m_users[i] = users[i];
            PCNetwork::PartyUser* user = g_partyConnection.FindPartyUser(users[i]);
            list->m_isActive[i] = Generic::g_mainClock->GetTime() - user->m_unknown140 < 1.0 ? true : false;
        }
        if (g_partyConnection.IsLeader())
            list->m_isLeader = true;
    }

    for (int i = 0; i < list->m_numMembers - 1; ++i)
    {
        for (int j = i + 1; j < list->m_numMembers; ++j)
        {
            if (list->m_isMemberLeader[j]
                || (!list->m_isMemberLeader[i] && _wcsicmp(list->m_lines[i].m_name, list->m_lines[j].m_name) > 0))
            {
                PartyMemberList::Line line = list->m_lines[i];
                bool isLeader = list->m_isMemberLeader[i];
                Netlib::UserIdentifier user(list->m_users[i]);
                bool isActive = list->m_isActive[i];
                list->m_lines[i] = list->m_lines[j];
                list->m_isMemberLeader[i] = list->m_isMemberLeader[j];
                list->m_users[i] = list->m_users[j];
                list->m_isActive[i] = list->m_isActive[j];
                list->m_lines[j] = line;
                list->m_isMemberLeader[j] = isLeader;
                list->m_users[j] = user;
                list->m_isActive[j] = isActive;
            }
        }
    }
}

// Fills a record with what a screen asked for. The number at its start says which kind it is.
// FUNCTION: 0074b160 ?FillMenuData@sr@@YAXPAUMenuData@1@@Z
void FillMenuData(MenuData* data)
{
    switch (data->m_kind)
    {
    case MenuData::kMatchSizes:
        for (int i = 0; i < Netlib::LocalUserIndex::kNumUsers; ++i)
        {
            if (Netlib::LocalUser::s_users[i] != 0)
                ((MatchSizesData*)data)->m_sizes[i] = g_playerProfiles.GetProfile(Netlib::LocalUserIndex(i))->GetMatchSizes();
            else
                ((MatchSizesData*)data)->m_sizes[i] = PCNetwork::SizePreferences();
        }
        break;
    case MenuData::kUnknown1B8:
        ((Unknown1B8Data*)data)->m_value = ((srApplication*)g_application)->GetUnknown1B8();
        break;
    case MenuData::kScoreboard:
        if (g_gameType != 0)
        {
            ((srGameType*)g_gameType)->FillScoreboard((Scoreboard*)data);
            AddMissingPlayers((Scoreboard*)data);
        }
        break;
    case MenuData::kTeamNames:
        if (g_gameType != 0)
            ((srGameType*)g_gameType)->ListLobbyTeams((MenuTextLists*)data);
        break;
    case MenuData::kMatchPlayers:
        ListMatchPlayers((MatchPlayerList*)data);
        break;
    case MenuData::kMaps:
    {
        ShellData* shellData = (ShellData*)g_application->GetShellData();
        shellData->ListMaps((MapChoice*)data);
        break;
    }
    case MenuData::kExcludedMaps:
    {
        ExcludedMapsData* maps = (ExcludedMapsData*)data;
        maps->m_maps = PCNetwork::MapPreferences();
        if (!maps->m_user.IsNobody())
        {
            Netlib::LocalUserIndex user = maps->m_user;
            if (Netlib::LocalUser::s_users[user.m_value] != 0)
                maps->m_maps = g_playerProfiles.GetProfile(user)->GetExcludedMaps();
        }
        break;
    }
    case MenuData::kMatchMaps:
    {
        MatchMapList* list = (MatchMapList*)data;
        ShellData* shellData = (ShellData*)g_application->GetShellData();
        for (int i = 0; i < MatchMapList::kMaxMaps; ++i)
            list->m_maps[i] = 0;
        list->m_numMaps = shellData->m_matchMaps.GetSize();
        for (int i = 0; i < list->m_numMaps; ++i)
            list->m_maps[i] = shellData->m_matchMaps[i];
        break;
    }
    case MenuData::kPartyMembers:
        ListPartyMembers((PartyMemberList*)data);
        break;
    }
}

// Players who are not signed in get default values.
// FUNCTION: 0074b320 ?GetControlPage@sr@@YAXPAUControlPage@1@@Z
void GetControlPage(ControlPage* page)
{
    for (int i = 0; i < ControlPage::kNumUsers; ++i)
    {
        if (Netlib::LocalUser::s_users[i] != 0)
        {
            Netlib::LocalUserIndex user = i;
            PlayerProfile* profile = g_playerProfiles.GetProfile(user);
            page->m_stickUpDownInOtherView[i] = profile->m_lookAxes[PlayerProfile::kStickInOtherView].m_upDown;
            page->m_stickUpDown[i] = profile->m_lookAxes[PlayerProfile::kStick].m_upDown;
            page->m_stickLeftRight[i] = profile->m_lookAxes[PlayerProfile::kStick].m_leftRight;
            page->m_stickSensitivityX[i] = profile->m_stickSensitivityX;
            page->m_stickSensitivityY[i] = profile->m_stickSensitivityY;
            page->m_mouseSensitivityX[i] = profile->m_mouseSensitivityX;
            page->m_mouseSensitivityY[i] = profile->m_mouseSensitivityY;
            page->m_mouseUpDownInOtherView[i] = profile->m_lookAxes[PlayerProfile::kMouseInOtherView].m_upDown;
            page->m_mouseUpDown[i] = profile->m_lookAxes[PlayerProfile::kMouse].m_upDown;
            page->m_mouseLeftRight[i] = profile->m_lookAxes[PlayerProfile::kMouse].m_leftRight;
            page->m_controllerButtons[i] = profile->m_controllerButtons;
            page->m_keyboardButtons[i] = profile->m_keyboardButtons;
            page->m_stickLayout[i] = profile->m_stickLayout;
            page->m_buttonLayout[i] = profile->m_buttonLayout;
            page->m_usesMouse[i] = profile->UsesMouse(i);
            page->m_smoothsMouse[i] = profile->m_smoothsMouse;
            page->m_usesVibration[i] = profile->UsesVibration();
            page->m_togglesCrouch[i] = profile->TogglesCrouch();
        }
        else
        {
            Array<ButtonCommand> none;
            page->m_stickUpDownInOtherView[i] = 1;
            page->m_stickUpDown[i] = 1;
            page->m_stickLeftRight[i] = 0;
            page->m_stickSensitivityX[i] = 2;
            page->m_stickSensitivityY[i] = 2;
            page->m_mouseSensitivityX[i] = 50;
            page->m_mouseSensitivityY[i] = 50;
            page->m_mouseUpDownInOtherView[i] = 1;
            page->m_mouseUpDown[i] = 1;
            page->m_mouseLeftRight[i] = 0;
            page->m_controllerButtons[i] = none;
            page->m_keyboardButtons[i] = none;
            page->m_stickLayout[i] = 0;
            page->m_buttonLayout[i] = 0;
            page->m_usesMouse[i] = true;
            page->m_smoothsMouse[i] = false;
            page->m_usesVibration[i] = true;
            page->m_togglesCrouch[i] = true;
        }
    }
}

// The buttons come from the first layout of the controller and from the default profile for the keyboard.
// FUNCTION: 0074b650 ?SetControlDefaults@sr@@YAXPAUControlPage@1@@Z
void SetControlDefaults(ControlPage* page)
{
    ShellData* shellData = (ShellData*)g_application->GetShellData();
    ControllerProfile* layout = shellData->LoadControlLayout(0);
    Array<ButtonCommand> keyboardButtons;
    Array<ButtonCommand> controllerButtons(&layout->m_commands);
    PlayerProfile* profile = g_playerProfiles.FindDefault(SharedWString(L"generic_profile"));
    if (profile != 0)
        keyboardButtons.CopyFromByReference(profile->GetKeyboardButtons());
    for (int i = 0; i < ControlPage::kNumUsers; ++i)
    {
        page->m_stickUpDownInOtherView[i] = 1;
        page->m_stickUpDown[i] = 1;
        page->m_stickLeftRight[i] = 0;
        page->m_stickSensitivityX[i] = 2;
        page->m_stickSensitivityY[i] = 2;
        page->m_mouseSensitivityX[i] = 50;
        page->m_mouseSensitivityY[i] = 50;
        page->m_mouseUpDownInOtherView[i] = 1;
        page->m_mouseUpDown[i] = 1;
        page->m_mouseLeftRight[i] = 0;
        page->m_stickLayout[i] = 0;
        page->m_buttonLayout[i] = 0;
        page->m_controllerButtons[i] = controllerButtons;
        page->m_keyboardButtons[i] = keyboardButtons;
        page->m_usesMouse[i] = true;
        page->m_smoothsMouse[i] = false;
        page->m_usesVibration[i] = true;
        page->m_togglesCrouch[i] = true;
    }
}
}

// The compiler's copies of functions of a class template.
// INLINE: 0074a330 ??A?$Array@VUserIdentifier@Netlib@@@@QAEAAVUserIdentifier@Netlib@@H@Z
// INSTANTIATE: Netlib::UserIdentifier& (Array<Netlib::UserIdentifier>::*g_useUserEntry)(int) = &Array<Netlib::UserIdentifier>::operator[];
// INLINE: 0074a540 ??0?$Array@VUserIdentifier@Netlib@@@@QAE@XZ
// INLINE: 0074a550 ??1?$Array@VUserIdentifier@Netlib@@@@QAE@XZ
// INSTANTIATE: void UseUserArray() { Array<Netlib::UserIdentifier> users; }
