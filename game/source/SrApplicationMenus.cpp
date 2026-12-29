// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 00656d30 (cl knows the body of a function that they call in the exe)
// SrApplicationMenus.cpp - the name is ours.
// What the menus ask of the application: most of it becomes an order in a queue. The functions are at 0x00711c00-0x00712cb3 in the exe.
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
#include "XUICommands.h"

extern bool g_isStatisticsScreenOff;                                   // 0x01942c0c

// Shows or hides the statistics during a match, unless they are switched off.
// FUNCTION: 00711c00 ?ShowStatisticsScreen@@YAX_N@Z
void ShowStatisticsScreen(bool isShown)
{
    if (!g_isStatisticsScreenOff && sr::g_hudManager)
        sr::g_hudManager->ShowStatisticsScreen(isShown);
}

// Whether the statistics are the topmost window over the match.
// FUNCTION: 00711c20 ?IsStatisticsScreenOnTop@@YA_NXZ
bool IsStatisticsScreenOnTop()
{
    if (!g_isStatisticsScreenOff && sr::g_hudManager)
        return sr::g_hudManager->IsStatisticsScreenOnTop();
    return false;
}

// Shows or hides a part of the statistics that only the end of a match has.
// FUNCTION: 00711c40 ?SetStatisticsPage@@YAX_N@Z
void SetStatisticsPage(bool isFinal) { CXUISceneManager::s_instance->ShowObjectOfStatistics(isFinal); }

namespace sr
{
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
// FUNCTION: 00711ce0 ?OpenSmartlink@sr@@YAXH@Z
void OpenSmartlink(int player)
{
    if (g_hudManager)
        g_hudManager->OpenSmartlink(player);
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
}
