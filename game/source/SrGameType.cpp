// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrGameType.cpp - the name is ours, the exe does not give the original one away.
// The rules of a match of Shadowrun that all its modes share: money, equipment, bots, rounds and what the players hear and see of them.
// The functions are at 0x00750580-0x0075fabf in the exe.
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
#include "GameMemory.h"
#include "SrGameType.h"
#include "AIMapData.h"
#include "AdeptEntityManager.h"
#include "AdeptNetwork.h"
#include "AdeptSoundManager.h"
#include "Application.h"
#include "ErrorList.h"
#include "GaiaMission.h"
#include "GameClient.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "LocalUser.h"
#include "NetLock.h"
#include "ObjectModel.h"
#include "OrderFormSrEvent.h"
#include "PCNetworkManager.h"
#include "PlayerProfiles.h"
#include "SrOrderFormWeapon.h"
#include "SpawnPlaces.h"
#include "SrAI.h"
#include "SrApplication.h"
#include "BipedModel.h"
#include "SrBiped.h"
#include "SrBotPlayer.h"
#include "SrBuyMenu.h"
#include "SrClassGroup.h"
#include "SrDamageEvent.h"
#include "Dialogue.h"
#include "SrEncounterCalls.h"
#include "SrHudCalls.h"
#include "SrMission.h"
#include "SrObjectManager.h"
#include "SrPlayer.h"
#include "SrTitleStorage.h"
#include "SrSitAware.h"
#include "SrWeapon.h"
#include "Stream.h"
#include "Team.h"
#include "UserManager.h"
#include "WorldAI.h"

// The file that the log goes to. The names are ours.
class LogSpooler
{
public:
    void Flush(int unknown);                                           // 0x004916d0
};
extern LogSpooler* g_logSpooler;                                       // 0x01268d40

extern bool g_areBotsDisabled;                                         // 0x01953fe1  the name is a guess
extern bool g_unknown11B63EB;                                          // 0x011b63eb

// Whether it is the number of another player.
// FUNCTION: 007515e0 ?IsOther@PlayerIdentifier@Adept@@QBEHABV12@@Z
int Adept::PlayerIdentifier::IsOther(const PlayerIdentifier& other) const
{
    if (!(*this == other))
        return 1;
    return 0;
}

namespace sr
{
Adept::ReceiverClassData* srGameType::s_class;

static const unsigned short s_versions[] = { 0, 2, 6, 7, 8, 9, 10, 12, 13, 14, 17, 19, 21, 22, 23, 24, 27, 28, 30, 31, 33, 34, 0 };   // 0x00f47f20

// FUNCTION: 00750580 ?UnregisterClass@srGameType@sr@@SAXXZ
void srGameType::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Sets the number at +0x2cc; numbers above 4 are ignored. What it is for is not known.
// FUNCTION: 007505b0 ?Vf71@srGameType@sr@@UAEXH@Z
void srGameType::Vf71(int unknown)
{
    if ((unsigned)unknown <= 4)
        m_unknown2CC = unknown;
}

// Passes two arguments on to a function of the game session (0x193e520) while it is in a match (state 7).
// FUNCTION: 007505d0 ?SendExtraLives@srGameType@sr@@QAEXHUTeamId@@@Z
void srGameType::SendExtraLives(int lives, TeamId team)
{
    if (g_gameConnection.IsJoined())
        g_gameConnection.SetExtraLives(lives, team);
}

// Passes two arguments on to a function of the game session (0x193e520) while it is in a match (state 7).
// FUNCTION: 007505f0 ?SendRoundEnd@srGameType@sr@@QAEXHUTeamId@@@Z
void srGameType::SendRoundEnd(int reason, TeamId winner)
{
    if (g_gameConnection.IsJoined())
        g_gameConnection.SetWinner(reason, winner);
}

// Sets the number at +0x2c0. While it is above 0, the team at +0x2c4 may come back to life.
// FUNCTION: 00750610 ?Vf6E@srGameType@sr@@UAEXH@Z
void srGameType::Vf6E(int unknown) { m_unknown2C0 = unknown; }

// Sets the team at +0x2c4: the one that may come back to life.
// FUNCTION: 00750620 ?Vf6F@srGameType@sr@@UAEXH@Z
void srGameType::Vf6F(int unknown) { m_unknown2C4.m_value = unknown; }

// Sets the team at +0x2c8: the one that has won the round.
// FUNCTION: 00750630 ?Vf70@srGameType@sr@@UAEXH@Z
void srGameType::Vf70(int unknown) { m_unknown2C8.m_value = unknown; }

// Only calls the function of the base class.
// FUNCTION: 00750650 ?Vf27@srGameType@sr@@UAEXXZ
void srGameType::Vf27() { gaia::gaiaGameType::Vf27(); }

// Runs while the scores are shown: shows them again when the statistics screen is no longer on top.
// FUNCTION: 00750660 ?StepScores@srGameType@sr@@UAEXXZ
void srGameType::StepScores()
{
    gaia::gaiaGameType::StepScores();
    if (!IsStatisticsScreenOnTop())
    {
        m_areScoresShown = false;
        ShowScores(true);
    }
}

// While the match is over: shows the final screen as soon as nothing has to be waited for any more.
// FUNCTION: 00750690 ?StepEnd@srGameType@sr@@UAEXXZ
void srGameType::StepEnd()
{
    gaia::gaiaGameType::StepEnd();
    if (!IsStatisticsScreenOnTop())
    {
        m_areScoresShown = false;
        ShowScores(true);
        SetStatisticsPage(m_unknownE1);
    }
}

// Begins the time between two rounds and takes back the longer time for buying.
// FUNCTION: 007506d0 ?EnterReset@srGameType@sr@@UAEXXZ
void srGameType::EnterReset()
{
    m_hasExtraBuyTime = false;
    gaia::gaiaGameType::EnterReset();
}

// Shows the statistics after a round and closes open pause menus for it, or hides them again.
// FUNCTION: 007506e0 ?ShowScores@srGameType@sr@@UAEX_N@Z
void srGameType::ShowScores(bool isShown)
{
    if (isShown)
    {
        if (!m_areScoresShown)
        {
            m_areScoresShown = true;
            m_areStatisticsShown = false;
            for (int i = 0; i < 4; i++)
                ClosePauseMenu(i);
            ShowStatisticsScreen(true);
            SetStatisticsPage(false);
        }
    }
    else if (m_areScoresShown)
    {
        m_areScoresShown = false;
        m_areStatisticsShown = false;
        ShowStatisticsScreen(false);
    }
}

// The same for the statistics that a player asks for.
// FUNCTION: 00750750 ?ShowStatistics@srGameType@sr@@UAEX_N@Z
void srGameType::ShowStatistics(bool isShown)
{
    if (isShown)
    {
        if (!m_areStatisticsShown)
        {
            m_areStatisticsShown = true;
            m_areScoresShown = false;
            for (int i = 0; i < 4; i++)
                ClosePauseMenu(i);
            ShowStatisticsScreen(true);
            SetStatisticsPage(false);
        }
    }
    else if (m_areStatisticsShown)
    {
        m_areStatisticsShown = false;
        m_areScoresShown = false;
        ShowStatisticsScreen(false);
    }
}

// Tells all machines about the new state, with the time left and the round.
// FUNCTION: 007507c0 ?SetState@srGameType@sr@@UAEXW4GameState@Adept@@_N@Z
void srGameType::SetState(Adept::GameState state, bool unknown)
{
    Netlib::NetworkLockHolder lock;
    if (g_gameConnection.IsJoined())
        g_gameConnection.SetPhase(state, (float)GetTime(), unknown, m_round);
}

// Ends the running round with a given winning team.
// FUNCTION: 00750850 ?EndRoundWithWinner@srGameType@sr@@UAEXH@Z
void srGameType::EndRoundWithWinner(int team)
{
    if (IsRoundRunning())
    {
        AwardRound(TeamId(team), 0, 0, 0, 0);
        GoToNextState();
    }
}

// Money for the goals of the mode.
// FUNCTION: 007508a0 ?GetObjectiveMoney@srGameType@sr@@UAEIPBVsrPlayer@2@@Z
unsigned srGameType::GetObjectiveMoney(const srPlayer* player)
{
    return player->m_firstPickupMoney + player->m_carrierKillMoney + player->m_carrySucceedMoney + player->m_carryFailMoney
        + player->m_attackerMinorMoney + player->m_attackerMajorMoney + player->m_defenderMinorMoney + player->m_defenderMajorMoney
        + player->m_defenderTimeMoney + player->m_flagScoreMoney + player->m_attackerTimeMoney + player->m_lastDefenderMoney;
}

// The money that the player got for all kinds of kills and for his part in them.
// FUNCTION: 007508f0 ?GetKillMoney@srGameType@sr@@UAEHPBVsrPlayer@2@@Z
int srGameType::GetKillMoney(const srPlayer* player)
{
    return player->m_minionAssistMoney + player->m_bodyKillMoney + player->m_minionKillMoney + player->m_resurrectedKillMoney
        + player->m_lifeKillMoney + player->m_killMoney + player->m_killingBlowMoney;
}

// The money that the player got for bringing others back to life and for healing with trees.
// FUNCTION: 00750930 ?GetHelpMoney@srGameType@sr@@UAEHPBVsrPlayer@2@@Z
int srGameType::GetHelpMoney(const srPlayer* player)
{
    return player->m_resurrectCascadeMoney + player->m_treeHealMoney + player->m_resurrectMoney;
}

// The money noted for hurting or killing his own people, all three kinds together.
// FUNCTION: 00750950 ?GetFriendlyFireMoney@srGameType@sr@@UAEHPBVsrPlayer@2@@Z
int srGameType::GetFriendlyFireMoney(const srPlayer* player)
{
    return player->m_friendlyKillMoney + player->m_friendlyThresholdMoney + player->m_friendlyFireMoney;
}

// What the player got as a present, with the sign turned round.
// FUNCTION: 00750970 ?GetReceivedMoney@srGameType@sr@@UAEHPBVsrPlayer@2@@Z
int srGameType::GetReceivedMoney(const srPlayer* player) { return -player->m_receivedMoney; }

// What the player gave away, with the sign turned round.
// FUNCTION: 00750980 ?GetGivenMoney@srGameType@sr@@UAEHPBVsrPlayer@2@@Z
int srGameType::GetGivenMoney(const srPlayer* player) { return -player->m_givenMoney; }

// The time of the match that all machines share.
// FUNCTION: 00750990 ?GetTime@srGameType@sr@@UAENXZ
double srGameType::GetTime() { return m_networkTime; }

// Clears the state of the match when a game starts or stops: no winner, first round. The server also makes a new number for the match.
// FUNCTION: 00751c00 ?Reset@srGameType@sr@@UAEX_N@Z
void srGameType::Reset(bool isMaster)
{
    TeamId noWinner;
    m_winner = noWinner;
    if (isMaster)
    {
        {
            TeamId none;
            SendExtraLives(0, none);
        }
        {
            TeamId none;
            SendRoundEnd(0, none);
        }
        if (g_gameConnection.IsJoined())
        {
            PCNetwork::NewMatchId id;
            id.Make();
            g_gameConnection.SetMatchId(id);
        }
    }
    m_hasBots = false;
    m_isTeamStateKnown = false;
    m_unevenSteps = 0;
    m_smallSteps = 0;
    m_unknown68 = g_unknown11B63EB;
    if (!isMaster)
    {
        if (!g_gameConnection.IsJoined())
            return;
        ApplyNetworkState();
    }
    gaia::gaiaGameType::Reset(isMaster);
}

// Goes on to the clean-up when this machine leaves the match, even in the middle of a round.
// FUNCTION: 00751cf0 ?LeaveMatch@srGameType@sr@@UAEXXZ
void srGameType::LeaveMatch()
{
    Netlib::NetworkLockHolder lock;
    if (g_gameConnection.IsJoined() && g_gameConnection.m_isInRound)
    {
        Adept::GameId id = GetGameId();
        GAME_LOG(1, "game:status", ("GAMEID#%0I64x%0I64x client going to post game cleanup when still inround ", id.m_unknown00, id.m_unknown08))
        g_gameConnection.ResetRound();
    }
    gaia::gaiaGameType::LeaveMatch();
}

// Switches on one of the HUD displays of every human player at the start of a round.
// FUNCTION: 00751e10 ?ShowHumanPlayersHud@srGameType@sr@@QAEXXZ
void srGameType::ShowHumanPlayersHud()
{
    int numTeams = GetNumTeams();
    for (int i = 0; i < numTeams; i++)
    {
        Adept::Team* team = GetTeam(i);
        if (team)
        {
            ObjectList<Adept::Player>& players = team->GetPlayers();
            int numPlayers = players.GetCount();
            for (int j = 0; j < numPlayers; j++)
            {
                srPlayer* player = (srPlayer*)players.GetAt(j);
                if (player && player->IsA(humanPlayer::s_class))
                    ((humanPlayer*)player)->ShowHud();
            }
        }
    }
}

// Whether the only person in the match has a menu open.
// FUNCTION: 00751eb0 ?IsOnlyHumanInMenu@srGameType@sr@@QAE_NXZ
bool srGameType::IsOnlyHumanInMenu()
{
    bool isInMenu = false;
    int  numHumans = 0;
    int  numTeams = GetNumTeams();
    for (int i = 0; i < numTeams; i++)
    {
        Adept::Team* team = GetTeam(i);
        int numPlayers = team->GetPlayers().GetCount();
        for (int j = 0; j < numPlayers; j++)
        {
            humanPlayer* player = (humanPlayer*)team->GetPlayers().GetAt(j);
            if (player && player->IsA(humanPlayer::s_class))
            {
                if (numHumans)
                    return false;
                numHumans = 1;
                if (player->IsBuyScreenOpen(0))
                    isInMenu = true;
                if (player->IsMenuOpen())
                    isInMenu = true;
            }
        }
    }
    return isInMenu;
}

// Stops the thinking of the AI; calls are counted, so it only goes on after as many resume calls.
// FUNCTION: 00751fa0 ?PauseAI@srGameType@sr@@UAEXXZ
void srGameType::PauseAI()
{
    if (m_canPauseAI && IsRoundRunning())
    {
        m_numAIPauses++;
        if (m_numAIPauses == 1 && !gaia::g_worldAI->IsPaused())
            gaia::g_worldAI->TogglePause();
    }
}

// Counts down how often the AI was paused, and lets it go on when the count reaches zero.
// FUNCTION: 00751ff0 ?ResumeAI@srGameType@sr@@UAEXXZ
void srGameType::ResumeAI()
{
    if (m_canPauseAI && IsRoundRunning())
    {
        m_numAIPauses--;
        if (m_numAIPauses == 0 && gaia::g_worldAI->IsPaused())
            gaia::g_worldAI->TogglePause();
    }
}

// Updates the mission and, while a round is played, the object that watches the situation of the teams.
// FUNCTION: 00752030 ?UpdateMission@srGameType@sr@@UAEXXZ
void srGameType::UpdateMission()
{
    gaia::gaiaGameType::UpdateMission();
    if (m_isRunning && m_sitAware)
        m_sitAware->Update();
}

// Returns no while the scores are shown or the map data has a certain switch on, otherwise yes.
// FUNCTION: 00752050 ?Vf93@srGameType@sr@@UAE_NH@Z
bool srGameType::Vf93(int unknown)
{
    if (((srMission*)GetMission())->m_unknown1F1)
        return false;
    return m_state != Adept::kGameScores ? true : false;
}

// Whether a player can buy now: always in the time for it, later only for some seconds and as long as he lives.
// FUNCTION: 00752080 ?CanBuy@srGameType@sr@@UAE_NPAVPlayer@Adept@@@Z
bool srGameType::CanBuy(Adept::Player* player)
{
    if (((srPlayer*)player)->IsSpectator())
        return false;
    if (m_unknown290 <= 1.0)
        return false;
    if (m_state == Adept::kGameBuyTime)
        return true;
    if (!IsRoundRunning())
        return false;
    if (GetTimeInState() > m_unknown290)
        return false;
    if (((srPlayer*)player)->IsDead())
        return false;
    if (GetApplication()->m_unknown11C)
        return false;
    return true;
}

// As in the base class, but never while the statistics are shown.
// FUNCTION: 00752110 ?CanRespawnInState@srGameType@sr@@UAE_N_N@Z
bool srGameType::CanRespawnInState(bool unknown)
{
    if (m_areStatisticsShown)
        return false;
    return gaia::gaiaGameType::CanRespawnInState(unknown);
}

// False while the statistics are shown, otherwise the answer of the base class.
// FUNCTION: 00752130 ?Vf6D@srGameType@sr@@UAE_NXZ
bool srGameType::Vf6D()
{
    if (m_areStatisticsShown)
        return false;
    return gaia::gaiaGameType::Vf6D();
}

// False while the statistics are shown, otherwise the answer of the base class.
// FUNCTION: 00752150 ?Vf2B@srGameType@sr@@UAE_NXZ
bool srGameType::Vf2B()
{
    if (m_areStatisticsShown)
        return false;
    return gaia::gaiaGameType::Vf2B();
}

// Sends all bots that are not extra ones into their encounters.
// FUNCTION: 00752170 ?RequestSetupBots@srGameType@sr@@UAEXXZ
void srGameType::RequestSetupBots()
{
    int numTeams = GetNumTeams();
    for (int i = 0; i < numTeams; i++)
    {
        Adept::Team* team = GetTeam(i);
        int numPlayers = team->GetPlayers().GetCount();
        for (int j = 0; j < numPlayers; j++)
        {
            botPlayer* player = (botPlayer*)team->GetPlayers().GetAt(j);
            if (player && player->IsA(botPlayer::s_class) && !player->m_isExtra)
                player->JoinEncounter();
        }
    }
    m_stepsToSetup = 0;
}

// Every new state of a round starts here: the server tells the other machines.
// FUNCTION: 00752230 ?EnterState@srGameType@sr@@UAEXW4GameState@Adept@@@Z
void srGameType::EnterState(Adept::GameState state)
{
    m_networkTime = 0.0;
    if (g_gameConnection.IsJoined())
    {
        double time = (unsigned)g_gameConnection.GetSessionTime().m_value / 1000.0;
        m_networkTime = time;
        if (m_stateStart > time)
            m_stateStart = time;
    }
    gaia::gaiaGameType::EnterState(state);
    if (g_gameConnection.IsJoined())
    {
        PCNetwork::GameClient* client = g_gameConnection.m_localGameClient;
        client->RequestRoundPhase((PCNetwork::RoundPhase::Value)m_state);
    }
}

// Start of the running round: also asks for a check of the team sizes.
// FUNCTION: 007522d0 ?EnterRunning@srGameType@sr@@UAEXXZ
void srGameType::EnterRunning()
{
    gaia::gaiaGameType::EnterRunning();
    if (m_isMaster)
    {
        m_shallBalance = true;
        if (g_gameConnection.IsPublic())
            m_unknown148 = 1;
    }
}

// At the end of the time for buying: hides the scores when they are shown.
// FUNCTION: 00752300 ?LeaveBuyTime@srGameType@sr@@UAEXXZ
void srGameType::LeaveBuyTime()
{
    if (m_areScoresShown)
        ShowScores(false);
}

// Ends the match and writes it to the log.
// FUNCTION: 007523d0 ?EndMatch@srGameType@sr@@UAEX_N@Z
void srGameType::EndMatch(bool unknown)
{
    gaia::gaiaGameType::EndMatch(unknown);
    m_hasBots = false;
    if (m_sitAware)
        m_sitAware->Release();
    m_sitAware = 0;
    Adept::GameId id = GetGameId();
    GAME_LOG(1, "srm:gameend", ("%0I64x%0I64x,%d", id.m_unknown00, id.m_unknown08, m_round))
}

// Ends the match when a team is far enough ahead or has won enough rounds.
// FUNCTION: 007524f0 ?CheckMatchWon@srGameType@sr@@UAEXXZ
void srGameType::CheckMatchWon()
{
    gaia::gaiaGameType::CheckMatchWon();
    if (!IsMatchOver())
    {
        Adept::Team* leader = GetLeadingTeam();
        Adept::Team* other = GetOtherTeam(leader);
        if (leader)
        {
            if (other && leader->GetScore() - other->GetScore() >= m_unknownB8)
                EndMatch(false);
            else if (leader->GetScore() >= m_unknownB0)
                EndMatch(false);
        }
    }
}

// Whether any player came back to life in this round.
// FUNCTION: 00752550 ?HasRespawnedPlayer@srGameType@sr@@UAE_NXZ
bool srGameType::HasRespawnedPlayer()
{
    for (int i = 0; i < GetNumTeams(); i++)
    {
        Adept::Team* team = GetTeam(i);
        int numPlayers = team->GetPlayers().GetCount();
        for (int j = 0; j < numPlayers; j++)
        {
            if (((srPlayer*)team->GetPlayers().GetAt(j))->m_unknown239)
                return true;
        }
    }
    return false;
}

// Picks one of the places of the mission where nobody was lately; without the map of the AI or a free place any of them.
// FUNCTION: 007525e0 ?PickSpawnPoint@srGameType@sr@@UAEXABUTeamId@@HAAUVec3@@AAUAngles@@_N@Z
void srGameType::PickSpawnPoint(const TeamId& team, int size, Vec3& position, Angles& angles, bool isTest)
{
    srMission* mission = (srMission*)GetMission();
    gaia::AIMap* map = gaia::g_worldAI->GetMap();
    if (map->GetData() && map->GetData()->HasGrid(gaia::GetGridOfSize(size)))
    {
        m_spawnPlaces->FindPlace(team, position, angles, (const Array<ObjectHandle<Node> >&)mission->GetDropZones(), size, isTest);
        if (position == gaia::GetNowhere())
            gaia::gaiaGameType::PickSpawnPoint(team, size, position, angles, isTest);
        return;
    }
    gaia::gaiaGameType::PickSpawnPoint(team, size, position, angles, isTest);
}

// Adds to the number at +0x478 of the player, which is sent with his statistics. What it counts is not known.
// FUNCTION: 00752710 ?Vf1F@srGameType@sr@@UAEXPAVPlayer@Adept@@H@Z
void srGameType::Vf1F(Adept::Player* player, int amount)
{
    if (player)
        ((srPlayer*)player)->m_unknown478 += amount;
}

// Adds to the number at +0x47c of the player, which is sent with his statistics. What it counts is not known.
// FUNCTION: 00752730 ?Vf20@srGameType@sr@@UAEXPAVPlayer@Adept@@H@Z
void srGameType::Vf20(Adept::Player* player, int amount)
{
    if (player)
        ((srPlayer*)player)->m_unknown47C += amount;
}

// Whether a player may come back: people when the mode says so, and the team that has lives left.
// FUNCTION: 00752750 ?MayRespawn@srGameType@sr@@UAE_NPAVPlayer@Adept@@@Z
bool srGameType::MayRespawn(Adept::Player* player)
{
    if (player->IsA(humanPlayer::s_class) && m_humansRespawn)
        return true;
    if (m_unknown2C0 > 0)
    {
        TeamId team = m_unknown2C4;
        if (player->GetTeam().m_value == team.m_value)
            return true;
    }
    return false;
}

// Sets one timer of every player to 999 seconds.
// FUNCTION: 007527a0 ?ResetCountdowns@srGameType@sr@@UAEXXZ
void srGameType::ResetCountdowns()
{
    for (int i = 0; i < GetNumTeams(); i++)
    {
        Adept::Team* team = GetTeam(i);
        int numPlayers = team->GetPlayers().GetCount();
        for (int j = 0; j < numPlayers; j++)
            ((srPlayer*)team->GetPlayers().GetAt(j))->m_countdown = 999.0f;
    }
}

// Notes that a player may come back to life, when the rules or the extra lives of his team allow it.
// FUNCTION: 00752830 ?MarkForRespawn@srGameType@sr@@UAEXPAVPlayer@Adept@@@Z
void srGameType::MarkForRespawn(Adept::Player* player)
{
    if (player->IsA(humanPlayer::s_class) && m_humansRespawn)
        ((srPlayer*)player)->m_unknown1D0 = true;
    TeamId team = m_unknown2C4;
    if (player->GetTeam().m_value == team.m_value)
    {
        ((srPlayer*)player)->m_unknown239 = false;
        ((srPlayer*)player)->m_unknown1D0 = true;
    }
    else
        ((srPlayer*)player)->m_unknown239 = false;
}

// FUNCTION: 00752cc0 ?IsTooLateForRace@srGameType@sr@@QAE_NXZ
bool srGameType::IsTooLateForRace()
{
    switch (m_state)
    {
    case Adept::kGameNotRunning: return false;
    case Adept::kGamePrepare: return false;
    case Adept::kGameBuyTime: return false;
    case Adept::kGameRunning: return true;
    case Adept::kGameOvertime: return true;
    case Adept::kGameRoundOver: return true;
    case Adept::kGameAfterRound: return false;
    case Adept::kGameScores: return false;
    case Adept::kGameReset: return false;
    case Adept::kGameEnd: return true;
    default: return false;
    }
}

// What the mode says about a race. 0: there is no race with this number.
// FUNCTION: 007528a0 ?GetRaceDataAt@srGameType@sr@@QAEPAVsrGameTypeRaceData@2@H@Z
srGameTypeRaceData* srGameType::GetRaceDataAt(int i)
{
    if (i < 0)
        return 0;
    if (i >= (int)m_races.size())
        return 0;
    return m_races[i];
}

// The end of the match: the sound of the winners, and the final screen for at most three minutes.
// FUNCTION: 007528f0 ?EnterEnd@srGameType@sr@@UAEXXZ
void srGameType::EnterEnd()
{
    gaia::gaiaGameType::EnterEnd();
    ShowScores(true);
    Adept::Team* winner = GetLeadingTeam();
    if (g_soundManager)
        g_soundManager->Play(m_teamSounds5[winner->GetId().m_value].GetText(), 0);
    m_unknown230 = GetTime() - 1.0;
    m_unknown238 = GetTime();
    m_unknown240 = false;
    m_unknown241 = false;
    m_unknown250 = false;
    ResetCountdowns();
    SetStatisticsPage(m_unknownE1);
    PCNetwork::PCNetworkManager* network = (PCNetwork::PCNetworkManager*)g_network;
    network->PauseUpload();
    network->SetUploadLimit(180000);
    GetApplication()->StartNewLog();
    for (int i = 0; i < GetNumTeams(); i++)
    {
        Adept::Team* team = GetTeam(i);
        int numPlayers = team->GetPlayers().GetCount();
        for (int j = 0; j < numPlayers; j++)
            team->GetPlayers().GetAt(j)->Vf1E();
    }
}

// While the match is being reset: goes on when this machine is the server.
// FUNCTION: 00752a20 ?StepReset@srGameType@sr@@UAEXXZ
void srGameType::StepReset()
{
    if (g_gameConnection.IsJoined())
    {
        m_isMaster = g_gameConnection.IsAuthority();
        if (g_gameConnection.RebalanceTeams() && (m_isTeamStateKnown || !g_gameConnection.m_state || g_gameConnection.m_kind.m_value != 1))
            GoToNextState();
    }
}

// Shows an effect here and on all other machines.
// FUNCTION: 00752b30 ?ShowEffect@srGameType@sr@@UAEXUResourceId@@PBUMatrix4x3@@@Z
void srGameType::ShowEffect(ResourceId effect, const Matrix4x3* transform)
{
    if (effect != g_noResource)
    {
        MaterialId material;
        (new OrderFormsrEvent(effect, material, (HandlePool)3, 0, transform, 0, 0, CreateSrEvent))->Submit();
        GetObjectManager()->SendEffect(effect, transform);
    }
}

// Starts the clock of the round again from the time of the network.
// FUNCTION: 00752c30 ?RestartRoundClock@srGameType@sr@@UAEXXZ
void srGameType::RestartRoundClock()
{
    Netlib::NetworkLockHolder lock;
    if (g_gameConnection.IsJoined())
    {
        g_gameConnection.ResetRound();
        m_networkTime = (unsigned)g_gameConnection.GetSessionTime().m_value / 1000.0;
    }
}

// Start money and equipment for the players who had to wait for the next round.
// FUNCTION: 00752d00 ?SetupWaitingPlayers@srGameType@sr@@QAEXXZ
void srGameType::SetupWaitingPlayers()
{
    if (!m_isMaster)
        return;
    int numTeams = GetNumTeams();
    for (int i = 0; i < numTeams; i++)
    {
        Adept::Team* team = GetTeam(i);
        int numPlayers = team->GetPlayers().GetCount();
        for (int j = 0; j < numPlayers; j++)
        {
            srPlayer* player = (srPlayer*)team->GetPlayers().GetAt(j);
            if (player->m_unknown23A)
            {
                ResetEconomy(player, player->m_unknown23B, player->m_unknown23C, true);
                if (!Vf35())
                {
                    GiveStartWeapons(player, true, 0);
                    GiveStartWeapons(player, false, 0);
                }
                GiveRaceAbilities(0, player);
            }
        }
    }
}

// The start of a new match: the world, the scores and all players begin anew.
// FUNCTION: 00752df0 ?StartNewMatch@srGameType@sr@@UAEXXZ
void srGameType::StartNewMatch()
{
    gaia::gaiaGameType::StartNewMatch();
    if (m_round == 0)
        GetObjectManager()->Unknown724AF0();
    SetupWaitingPlayers();
    ApplyNetworkState();
    for (int i = 0; i < GetNumTeams(); i++)
    {
        Adept::Team* team = GetTeam(i);
        int numPlayers = team->GetPlayers().GetCount();
        for (int j = 0; j < numPlayers; j++)
            team->GetPlayers().GetAt(j)->Vf1F();
    }
}

// Lets every player note what he carries at this moment.
// FUNCTION: 00752ea0 ?SaveAllEquipment@srGameType@sr@@QAEX_N@Z
void srGameType::SaveAllEquipment(bool isForNextLife)
{
    int numTeams = GetNumTeams();
    for (int i = 0; i < numTeams; i++)
    {
        Adept::Team* team = GetTeam(i);
        int numPlayers = team->GetPlayers().GetCount();
        for (int j = 0; j < numPlayers; j++)
        {
            srPlayer* player = (srPlayer*)team->GetPlayers().GetAt(j);
            if (!player->m_unknown238)
                player->SaveEquipment(isForNextLife);
        }
    }
}

// Asks for the equipment that the players had when the last round ended.
// FUNCTION: 00752f20 ?RequestAllSavedEquipment@srGameType@sr@@QAEXXZ
void srGameType::RequestAllSavedEquipment()
{
    int numTeams = GetNumTeams();
    for (int i = 0; i < numTeams; i++)
    {
        Adept::Team* team = GetTeam(i);
        int numPlayers = team->GetPlayers().GetCount();
        for (int j = 0; j < numPlayers; j++)
        {
            srPlayer* player = (srPlayer*)team->GetPlayers().GetAt(j);
            if (player && !player->m_isAbandonedByNetwork && !player->m_isAbandoned)
                player->RequestSavedEquipment();
        }
    }
}

// The newest note about what each player carries becomes the valid one.
// FUNCTION: 00752fb0 ?UseAllSavedEquipment@srGameType@sr@@QAEXXZ
void srGameType::UseAllSavedEquipment()
{
    int numTeams = GetNumTeams();
    for (int i = 0; i < numTeams; i++)
    {
        Adept::Team* team = GetTeam(i);
        int numPlayers = team->GetPlayers().GetCount();
        for (int j = 0; j < numPlayers; j++)
        {
            srPlayer* player = (srPlayer*)team->GetPlayers().GetAt(j);
            if (player)
                player->UseSavedEquipment();
        }
    }
}

// Calls a function for every player that does nothing in this version of the game.
// FUNCTION: 00753030 ?CallForAllPlayers@srGameType@sr@@QAEXH@Z
void srGameType::CallForAllPlayers(int unknown)
{
    int numTeams = GetNumTeams();
    for (int i = 0; i < numTeams; i++)
    {
        Adept::Team* team = GetTeam(i);
        int numPlayers = team->GetPlayers().GetCount();
        for (int j = 0; j < numPlayers; j++)
        {
            srPlayer* player = (srPlayer*)team->GetPlayers().GetAt(j);
            if (player)
                player->Unknown77BD60(unknown);
        }
    }
}

// Adds to the points from which the handicap of a player is worked out.
// FUNCTION: 007530e0 ?AddHandicap@srGameType@sr@@QAEXPAVsrPlayer@2@HH@Z
void srGameType::AddHandicap(srPlayer* player, int amount, int unused) { player->m_unknown244 += amount; }

// The same for a player who is given by his identifier.
// FUNCTION: 00753100 ?AddHandicap@srGameType@sr@@QAEXABVPlayerIdentifier@Adept@@HH@Z
void srGameType::AddHandicap(const Adept::PlayerIdentifier& player, int amount, int unused)
{
    srPlayer* found = (srPlayer*)g_entityManager->FindPlayer(&player);
    found->m_unknown244 += amount;
}

// The same for all players of a team.
// FUNCTION: 00753120 ?AddTeamHandicap@srGameType@sr@@QAEXPAVTeam@Adept@@HH@Z
void srGameType::AddTeamHandicap(Adept::Team* team, int amount, int unused)
{
    ObjectList<Adept::Player>& players = team->GetPlayers();
    int numPlayers = players.GetCount();
    for (int i = 0; i < numPlayers; i++)
    {
        srPlayer* player = (srPlayer*)players.GetAt(i);
        if (player)
            player->m_unknown244 += amount;
    }
}

// Sets the points of the handicap and the lives of a player to 0.
// FUNCTION: 00753160 ?ResetHandicap@srGameType@sr@@QAEXPAVsrPlayer@2@@Z
void srGameType::ResetHandicap(srPlayer* player)
{
    player->m_unknown244 = 0;
    player->m_numLives = 0;
}

// The same for a player who is given by his identifier.
// FUNCTION: 00753180 ?ResetHandicap@srGameType@sr@@QAEXABVPlayerIdentifier@Adept@@@Z
void srGameType::ResetHandicap(const Adept::PlayerIdentifier& player)
{
    srPlayer* found = (srPlayer*)g_entityManager->FindPlayer(&player);
    found->m_unknown244 = 0;
    found->m_numLives = 0;
}

// Sets two counters of all players in the list to zero.
// FUNCTION: 007531b0 ?ResetTeamHandicap@srGameType@sr@@QAEXPAVTeam@Adept@@@Z
void srGameType::ResetTeamHandicap(Adept::Team* team)
{
    ObjectList<Adept::Player>& players = team->GetPlayers();
    int numPlayers = players.GetCount();
    for (int i = 0; i < numPlayers; i++)
    {
        srPlayer* player = (srPlayer*)players.GetAt(i);
        if (player)
        {
            player->m_unknown244 = 0;
            player->m_numLives = 0;
        }
    }
}

// The points of the player divided by the first divisor of the mode; 0 when that is not set.
// FUNCTION: 007532f0 ?GetHandicap@srGameType@sr@@QAEHPBVsrPlayer@2@@Z
int srGameType::GetHandicap(const srPlayer* player)
{
    if (m_handicapDivisor == 0)
        return 0;
    return player->m_unknown244 / m_handicapDivisor;
}

// What a player of the weaker team gets: by his own points and by the rounds that his team is behind.
// FUNCTION: 00753310 ?GetHandicapBonus@srGameType@sr@@QAEHPAVsrPlayer@2@@Z
int srGameType::GetHandicapBonus(srPlayer* player)
{
    int bonus = 0;
    if (!IsRoundRunning())
        return 0;
    if (m_handicapBonusDivisor != 0)
        bonus = player->m_unknown244 / m_handicapBonusDivisor * m_handicapScale;
    Adept::Team* team = FindTeam(player->GetTeam());
    Adept::Team* leader = GetLeadingTeam();
    if (leader && leader != team)
    {
        int behind = leader->GetScore() - team->GetScore();
        if (behind > 0)
        {
            behind = behind - 1;
            if (behind > 4)
                behind = 4;
            bonus += m_handicapBonuses[behind];
        }
    }
    return bonus;
}

// The points of the player divided by the second divisor of the mode; 0 when that is not set.
// FUNCTION: 007533a0 ?GetSecondHandicap@srGameType@sr@@QAEHPBVsrPlayer@2@@Z
int srGameType::GetSecondHandicap(const srPlayer* player)
{
    if (m_secondHandicapDivisor == 0)
        return 0;
    return player->m_unknown244 / m_secondHandicapDivisor;
}

// FUNCTION: 00753e70 ?RegisterClass@srGameType@sr@@SAXXZ
void srGameType::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::srGameType", gaia::gaiaGameType::s_class, kClassGroupShadowrun, 166, 34, s_versions, 0, 0, 0);
}

// FUNCTION: 00753f70 ?Save@srGameType@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srGameType::Save(IO::Stream* stream, ErrorList* errors)
{
    gaia::gaiaGameType::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::WriteValue(stream, m_shopFile);
    IO::WriteValue(stream, m_startMoney);
    int count = m_sounds.size();
    IO::WriteValue(stream, count);
    for (int i = 0; i < count; i++)
        m_sounds[i]->SaveWithLength(stream, errors);
    count = m_races.size();
    IO::WriteValue(stream, count);
    for (int i = 0; i < count; i++)
        m_races[i]->SaveWithLength(stream, errors);
    IO::WriteValue(stream, m_startWeapon);
    IO::WriteValue(stream, m_secondStartWeapon);
    IO::WriteValue(stream, m_killingBlowMoney);
    IO::WriteValue(stream, m_killMoney);
    IO::WriteValue(stream, m_lifeKillMoney);
    IO::WriteValue(stream, m_resurrectedKillMoney);
    IO::WriteValue(stream, m_minionKillMoney);
    IO::WriteValue(stream, m_bodyKillMoney);
    IO::WriteValue(stream, m_unknown168);
    IO::WriteValue(stream, m_firstPickupMoney);
    IO::WriteValue(stream, m_carrierKillMoney);
    IO::WriteValue(stream, m_carrySucceedMoney);
    IO::WriteValue(stream, m_carryFailMoney);
    IO::WriteValue(stream, m_resurrectMoney);
    IO::WriteValue(stream, m_healMoney);
    IO::WriteValue(stream, m_joinMoneyPerRound);
    IO::WriteValue(stream, m_moneyStep);
    IO::WriteValue(stream, m_partnerShare);
    IO::WriteValue(stream, m_winMoney);
    IO::WriteValue(stream, m_timeOutMoney);
    IO::WriteValue(stream, m_moneyPerSecond);
    IO::WriteValue(stream, m_maxTimeMoney);
    IO::WriteValue(stream, m_defenderWinMoney);
    IO::WriteValue(stream, m_friendlyFireScale);
    IO::WriteValue(stream, m_helpMoney);
    IO::WriteValue(stream, m_helpThreshold);
    IO::WriteValue(stream, m_endRoundMoney);
    IO::WriteValue(stream, m_unknown1A8);
    IO::WriteValue(stream, m_unknown1AC);
    IO::WriteValue(stream, m_unknown1B0);
    IO::WriteValue(stream, m_unknown290);
    IO::WriteValue(stream, m_canPauseAI);
    IO::WriteValue(stream, m_unknown299);
    IO::WriteValue(stream, m_unknown1D8);
    IO::WriteValue(stream, m_unknown1DC);
    IO::WriteValue(stream, m_unknown1E0);
    IO::WriteValue(stream, m_unknown1E4);
    IO::WriteValue(stream, m_humansRespawn);
    IO::WriteValue(stream, m_unknown29C);
    IO::WriteValue(stream, m_unknown1C8);
    IO::WriteValue(stream, m_unknown1D0);
    IO::WriteValue(stream, m_unknown29B);
    IO::WriteValue(stream, m_unknown2A0);
    IO::WriteValue(stream, m_unknown2A4);
    IO::WriteValue(stream, m_unknown2A8);
    IO::WriteValue(stream, m_unknown2AC);
    IO::WriteValue(stream, m_unknown2B0);
    IO::WriteValue(stream, m_unknown2B4);
    IO::WriteValue(stream, m_unknown2B8);
    IO::WriteValue(stream, m_endTexts0[0]);
    IO::WriteValue(stream, m_endTexts0[1]);
    IO::WriteValue(stream, m_endTexts1[0]);
    IO::WriteValue(stream, m_endTexts1[1]);
    IO::WriteValue(stream, m_endTexts2[0]);
    IO::WriteValue(stream, m_endTexts2[1]);
    IO::WriteValue(stream, m_endTexts3[0]);
    IO::WriteValue(stream, m_endTexts3[1]);
    IO::WriteValue(stream, m_endTexts4[0]);
    IO::WriteValue(stream, m_endTexts4[1]);
    IO::WriteValue(stream, m_teamSounds5[0]);
    IO::WriteValue(stream, m_teamSounds5[1]);
    IO::WriteValue(stream, m_unknown320);
    IO::WriteValue(stream, m_unknown324);
    IO::WriteValue(stream, m_unknown368);
    IO::WriteValue(stream, m_unknown370);
    IO::WriteValue(stream, m_handicapPerRound);
    IO::WriteValue(stream, m_handicapDivisor);
    IO::WriteValue(stream, m_handicapBonusDivisor);
    IO::WriteValue(stream, m_handicapScale);
    IO::WriteValue(stream, m_secondHandicapDivisor);
    IO::WriteValue(stream, m_unknown340);
    IO::WriteValue(stream, m_unknown348);
    for (int i = 0; i < 5; i++)
        IO::WriteValue(stream, m_handicapBonuses[i]);
    IO::WriteValue(stream, m_unknown1F8);
    IO::WriteValue(stream, m_unknown26C);
    IO::WriteValue(stream, m_unknown270);
    IO::WriteValue(stream, m_livesByLead[0]);
    IO::WriteValue(stream, m_livesByLead[1]);
    IO::WriteValue(stream, m_livesByLead[2]);
    IO::WriteValue(stream, m_livesByLead[3]);
    IO::WriteValue(stream, m_livesByLead[4]);
    IO::WriteValue(stream, m_balanceShare);
    IO::WriteValue(stream, m_balanceLimit);
    IO::WriteValue(stream, m_unknown1C1);
    IO::WriteValue(stream, m_unknown1C4);
}

// FUNCTION: 00754630 ?GetMission@srGameType@sr@@UAEPAVMission@Adept@@XZ
Adept::Mission* srGameType::GetMission() { return (Adept::Mission*)m_mission.LookUp(); }

// Gives a player money. A shared amount is split with the partner, or without one with the player who made the character that his
// character belongs to; the part of the partner is rounded to the smallest step.
// At 0x00754680 in the exe. It stands here because others have it inline; as a function of its own two registers are swapped (96.7 %).
void srGameType::GiveMoney(srPlayer* player, int amount, int score, bool isShared, int reason, const Adept::PlayerIdentifier& partner,
                           int damageType, int count)
{
    if (amount < m_moneyStep && amount >= 0)
        return;
    if ((!isShared || amount < 0) && partner.IsUnset())
    {
        player->m_unknown474 += score;
        player->AddMoney(amount, reason, count);
        if (amount)
            GAME_LOG(1, "srm:receivemoney", ("%S,%S,%d,%d", player->m_name.GetText(), player->GetReasonText(reason).GetText(), amount, damageType))
        return;
    }
    srPlayer* other = 0;
    if (!partner.IsUnset())
        other = (srPlayer*)g_entityManager->FindPlayer(&partner);
    else
    {
        Biped* character = player->GetBiped().Get();
        if (character)
        {
            Biped* maker = character->GetOwnerBiped().Get();
            if (maker)
                other = maker->GetPlayer().Get();
        }
    }
    if (other)
    {
        int part = (int)(m_partnerShare * amount);
        int rest = part % m_moneyStep;
        part += rest < m_moneyStep * 0.5f ? -rest : m_moneyStep - rest;
        player->m_unknown474 += score / 2;
        player->AddMoney(amount - part, reason, count);
        if (amount)
            GAME_LOG(1, "srm:receivemoney", ("%S,%S,%d,%d", player->m_name.GetText(), player->GetReasonText(reason).GetText(), amount - part, damageType))
        GiveMoney(other, part, score / 2, true, 1, Adept::PlayerIdentifier(), 0, count);
    }
    else
    {
        player->m_unknown474 += score;
        player->AddMoney(amount, reason, count);
        if (amount)
            GAME_LOG(1, "srm:receivemoney", ("%S,%S,%d,%d", player->m_name.GetText(), player->GetReasonText(reason).GetText(), amount, damageType))
    }
}

// Gives money to the player with a given id and writes it to the log; a shared amount is passed on to be split.
// FUNCTION: 00754af0 ?GiveMoney@srGameType@sr@@QAEXABVPlayerIdentifier@Adept@@HH_NH0HH@Z
void srGameType::GiveMoney(const Adept::PlayerIdentifier& player, int amount, int score, bool isShared, int reason,
                           const Adept::PlayerIdentifier& partner, int damageType, int count)
{
    if (!isShared || amount < 0)
    {
        srPlayer* found = (srPlayer*)g_entityManager->FindPlayer(&player);
        if (found)
        {
            found->m_unknown474 += score;
            found->AddMoney(amount, reason, count);
            if (amount)
                GAME_LOG(1, "srm:receivemoney", ("%S,%S,%d,%d", found->m_name.GetText(), found->GetReasonText(reason).GetText(), amount, damageType))
        }
    }
    else
    {
        srPlayer* found = (srPlayer*)g_entityManager->FindPlayer(&player);
        if (found)
            GiveMoney(found, amount, score, isShared, reason, partner, damageType, count);
    }
}

// The start of the overtime: all players hear of it.
// FUNCTION: 00755000 ?EnterOvertime@srGameType@sr@@UAEXXZ
void srGameType::EnterOvertime()
{
    gaia::gaiaGameType::EnterOvertime();
    SharedWString text(L"");
    TeamId everybody(TeamId::kNoTeam);
    GetDialogue()->Announce(0x59, everybody, text);
}

// Finds the entry of a list that belongs to a given pair of numbers, as either of its two pairs; returns null if there is none.
// FUNCTION: 007551b0 ?FindRaceData@srGameType@sr@@QAEPAVsrGameTypeRaceData@2@UResourceId@@@Z
srGameTypeRaceData* srGameType::FindRaceData(ResourceId look)
{
    RaceVector::iterator end = m_races.end();
    for (RaceVector::iterator i = m_races.begin(); i != end; ++i)
    {
        srGameTypeRaceData* race = *i;
        if (look == race->m_firstLook)
            return race;
        if (look == race->m_secondLook)
            return race;
    }
    return 0;
}

// The extra money for the race with this look; 0 when the mode does not know the race.
// FUNCTION: 00755200 ?GetRaceMoney@srGameType@sr@@QAEHABUResourceId@@@Z
int srGameType::GetRaceMoney(const ResourceId& look)
{
    srGameTypeRaceData* race = FindRaceData(look);
    if (race)
        return race->m_moneyBonus;
    return 0;
}

// Returns the unique id of the running match, or zeros without a network match.
// FUNCTION: 00755650 ?GetGameId@srGameType@sr@@UAE?AUGameId@Adept@@XZ
Adept::GameId srGameType::GetGameId()
{
    Netlib::NetworkLockHolder lock;
    if (!g_gameConnection.IsJoined())
        return Adept::GameId();
    PCNetwork::GameState* state = &g_gameConnection.GetGameState();
    return state->GetGameId();
}

// -1 when the shop does not sell it.
// FUNCTION: 00755730 ?GetAbilityPrice@srGameType@sr@@QAEIH@Z
unsigned srGameType::GetAbilityPrice(int item)
{
    BuyMenu* shop = m_shop.Get();
    unsigned key = shop->GetKey();
    if (item >= 10 && item <= 19)
    {
        for (int i = 0; i < shop->m_tech.GetSize(); i++)
        {
            if (shop->m_tech[i].m_number == item)
                return BuyMenu::Mix(shop->m_tech[i].m_price, key);
        }
    }
    else
    {
        for (int i = 0; i < shop->m_magic.GetSize(); i++)
        {
            if (shop->m_magic[i].m_number == item)
                return BuyMenu::Mix(shop->m_magic[i].m_price, key);
        }
    }
    return (unsigned)-1;
}

// -1 when the shop does not sell it.
// FUNCTION: 00755820 ?GetWeaponPrice@srGameType@sr@@QAEIUResourceId@@@Z
unsigned srGameType::GetWeaponPrice(ResourceId weapon)
{
    BuyMenu* shop = m_shop.Get();
    int count = shop->m_weapons.GetSize();
    unsigned key = shop->GetKey();
    for (int i = 0; i < count; i++)
    {
        if (shop->m_weapons[i].m_file == weapon)
            return BuyMenu::Mix(shop->m_weapons[i].m_price, key);
    }
    return (unsigned)-1;
}

// Returns the price of ammunition for a weapon.
// FUNCTION: 007558c0 ?GetAmmoPrice@srGameType@sr@@QAEIUResourceId@@@Z
unsigned srGameType::GetAmmoPrice(ResourceId weapon)
{
    BuyMenu* shop = m_shop.Get();
    int count = shop->m_weapons.GetSize();
    unsigned key = shop->GetKey();
    for (int i = 0; i < count; i++)
    {
        if (shop->m_weapons[i].m_file == weapon)
            return BuyMenu::Mix(shop->m_weapons[i].m_ammoPrice, key);
    }
    return (unsigned)-1;
}

// Gives new names to bots that are called like a player who joins.
// FUNCTION: 00755d60 ?RenameBots@srGameType@sr@@QAEXPBVsrPlayer@2@@Z
void srGameType::RenameBots(const srPlayer* player)
{
    for (int i = 0; i < GetNumTeams(); i++)
    {
        Adept::Team* team = GetTeam(i);
        for (unsigned j = 0; j < (unsigned)team->GetPlayers().GetCount(); j++)
        {
            srPlayer* other = (srPlayer*)team->GetPlayers().GetAt(j);
            if (other->IsHuman())
                continue;
            if (!(player->m_name != other->m_name))
                ((botPlayer*)other)->ChooseName();
        }
    }
}

// Lets both teams pay for what they keep after a round.
// FUNCTION: 00755e50 ?PayUpkeepOfAll@srGameType@sr@@QAEXXZ
void srGameType::PayUpkeepOfAll()
{
    BuyMenu* shop = m_shop.Get();
    if (shop)
    {
        for (int i = 0; i < 2; i++)
        {
            Adept::Team* team = GetTeam(i);
            int numPlayers = team->GetPlayers().GetCount();
            for (int j = 0; j < numPlayers; j++)
            {
                srPlayer* player = (srPlayer*)team->GetPlayers().GetAt(j);
                player->PayUpkeep(shop);
            }
        }
    }
}

// Returns the money bonus of the race of a player, or 0 without a race.
// FUNCTION: 00756860 ?GetRaceMoney@srGameType@sr@@QAEHPAVsrPlayer@2@@Z
int srGameType::GetRaceMoney(srPlayer* player)
{
    srGameTypeRaceData* race = FindRaceData(player->GetLook());
    if (race)
        return race->m_moneyBonus;
    return 0;
}

// Gives money to a player: passes its arguments on to the function that does the work and adds zero as the third one.
// FUNCTION: 007568a0 ?GiveMoney@srGameType@sr@@QAEXPAVsrPlayer@2@H_NHABVPlayerIdentifier@Adept@@HH@Z
void srGameType::GiveMoney(srPlayer* player, int amount, bool isShared, int reason, const Adept::PlayerIdentifier& partner, int damageType,
                           int count)
{
    GiveMoney(player, amount, 0, isShared, reason, partner, damageType, count);
}

// Gives money to a player: passes its arguments on to the function that does the work and adds zero as the third one.
// FUNCTION: 007568d0 ?GiveMoney@srGameType@sr@@QAEXABVPlayerIdentifier@Adept@@H_NH0HH@Z
void srGameType::GiveMoney(const Adept::PlayerIdentifier& player, int amount, bool isShared, int reason,
                           const Adept::PlayerIdentifier& partner, int damageType, int count)
{
    GiveMoney(player, amount, 0, isShared, reason, partner, damageType, count);
}

// Plays the sounds of the mode whose time has come.
// FUNCTION: 00756920 ?PlayTimedSounds@srGameType@sr@@QAEXXZ
void srGameType::PlayTimedSounds()
{
    SoundVector::iterator end = m_sounds.end();
    for (SoundVector::iterator i = m_sounds.begin(); i != end; ++i)
    {
        srGameTypeSound* sound = *i;
        if (sound->m_wasPlayed)
            continue;
        if (sound->m_state != m_state)
            continue;
        if (sound->m_round != -1 && sound->m_round != m_round)
            continue;
        if (sound->m_isTimeInState)
        {
            if (GetTimeInState() >= sound->m_time && g_soundManager)
            {
                g_soundManager->Play(sound->m_name.GetText(), 0);
                sound->m_wasPlayed = true;
            }
        }
        else
        {
            if (GetTimeLeft() <= sound->m_time && g_soundManager)
            {
                g_soundManager->Play(sound->m_name.GetText(), 0);
                sound->m_wasPlayed = true;
            }
        }
    }
}

// Makes all sounds that are played at a certain time ready for the next round.
// FUNCTION: 007569d0 ?ResetTimedSounds@srGameType@sr@@QAEXXZ
void srGameType::ResetTimedSounds()
{
    SoundVector::iterator end = m_sounds.end();
    for (SoundVector::iterator i = m_sounds.begin(); i != end; ++i)
    {
        srGameTypeSound* sound = *i;
        sound->m_wasPlayed = false;
    }
}

// The money of a player who is given by his identifier.
// FUNCTION: 00756a00 ?GetPlayerMoney@srGameType@sr@@UAEIABVPlayerIdentifier@Adept@@@Z
unsigned srGameType::GetPlayerMoney(const Adept::PlayerIdentifier& player)
{
    return ((srPlayer*)g_entityManager->FindPlayer(&player))->m_money.Get();
}

// Gives an amount to each player of a team who is still there.
// FUNCTION: 00756a50 ?GiveTeamMoney@srGameType@sr@@QAEXPAVTeam@Adept@@HHH@Z
void srGameType::GiveTeamMoney(Adept::Team* team, int amount, int reason, int count)
{
    if (!team)
        return;
    ObjectList<Adept::Player>* players = &team->GetPlayers();
    int numPlayers = players->GetCount();
    for (int i = 0; i < numPlayers; i++)
    {
        srPlayer* player = (srPlayer*)players->GetAt(i);
        if (!player || player->m_isAbandoned)
            continue;
        GiveMoney(player, amount, 0, false, reason, Adept::PlayerIdentifier(), 0, count);
    }
}

// Finds the race that a given resource id belongs to and returns its number.
// FUNCTION: 007576c0 ?FindRace@srGameType@sr@@QAE?AVRaceIdentifier@PCNetwork@@UResourceId@@@Z
PCNetwork::RaceIdentifier srGameType::FindRace(ResourceId look)
{
    RaceVector::iterator end = m_races.end();
    int number = 0;
    for (RaceVector::iterator i = m_races.begin(); i != end; ++i, ++number)
    {
        if (look == (*i)->m_firstLook || look == (*i)->m_secondLook)
            return PCNetwork::RaceIdentifier(number);
    }
    return PCNetwork::RaceIdentifier();
}

// Finds the race of a given kind and returns its number.
// FUNCTION: 00757740 ?FindRaceByNumber@srGameType@sr@@QAE?AVRaceIdentifier@PCNetwork@@H@Z
PCNetwork::RaceIdentifier srGameType::FindRaceByNumber(int race)
{
    RaceVector::iterator end = m_races.end();
    int number = 0;
    for (RaceVector::iterator i = m_races.begin(); i != end; ++i, ++number)
    {
        if ((*i)->m_race == race)
            return PCNetwork::RaceIdentifier(number);
    }
    return PCNetwork::RaceIdentifier();
}

// The entry at +0x78 of the race with this look. The race must exist.
// FUNCTION: 007577b0 ?GetRaceUnknown78@srGameType@sr@@QAE?AUResourceId@@U3@@Z
ResourceId srGameType::GetRaceUnknown78(ResourceId look) { return FindRaceData(look)->m_unknown78; }

// What the mode says about the race of a character; its model decides.
// FUNCTION: 007577e0 ?GetRaceData@srGameType@sr@@QAEPAVsrGameTypeRaceData@2@PAVEntity@Adept@@@Z
srGameTypeRaceData* srGameType::GetRaceData(Adept::Entity* character)
{
    ObjectModel* model = ((Object*)character)->LookUpModel();
    return FindRaceData(model->GetId());
}

// The two start weapons of the race or else those of the mode, as what the player has in this or the next life.
// FUNCTION: 00757840 ?GiveStartWeapons@srGameType@sr@@UAEXPAVPlayer@Adept@@_NPAVEntity@4@@Z
void srGameType::GiveStartWeapons(Adept::Player* player, bool isForNextLife, Adept::Entity* character)
{
    if (!player->IsA(srPlayer::s_class))
        return;
    ResourceId    first = m_startWeapon;
    ResourceId    second = m_secondStartWeapon;
    unsigned char clip = isForNextLife ? 3 : 0;
    if (character)
    {
        srGameTypeRaceData* race = GetRaceData(character);
        if (race)
        {
            ResourceId raceFirst = race->m_startWeapon;
            if (raceFirst != g_noResource)
            {
                first = raceFirst;
                clip = 0;
            }
            ResourceId raceSecond = race->m_secondStartWeapon;
            if (raceSecond != g_noResource)
                second = raceSecond;
        }
    }
    ((srPlayer*)player)->SetSavedWeapon(first, 0, 0, clip, isForNextLife);
    ((srPlayer*)player)->SetSavedWeapon(second, 0, 0, 1, isForNextLife);
}

// The server makes the two start weapons and puts them into the hands of the character.
// FUNCTION: 00757930 ?OrderStartWeapons@srGameType@sr@@UAE_NPAVEntity@Adept@@@Z
bool srGameType::OrderStartWeapons(Adept::Entity* character)
{
    bool wasOrdered = false;
    if (GetObjectManager()->DecidesTeams())
    {
        if (character->IsA(Biped::s_class))
        {
            ResourceId first = m_startWeapon;
            ResourceId second = m_secondStartWeapon;
            srGameTypeRaceData* race = GetRaceData(character);
            if (race)
            {
                ResourceId raceFirst = race->m_startWeapon;
                if (raceFirst != g_noResource)
                    first = raceFirst;
                ResourceId raceSecond = race->m_secondStartWeapon;
                if (raceSecond != g_noResource)
                    second = raceSecond;
            }
            if (first != g_noResource)
            {
                OrderFormWeapon* order = new ((HeapReference&)g_shadowrunHeap) OrderFormWeapon(first, (HandlePool)1, 0, 0, 0, character, OrderFormWeapon::GiveWeapon);
                order->SetOwner((Biped*)character, 0);
                order->Submit();
                wasOrdered = true;
            }
            if (second != g_noResource)
            {
                OrderFormWeapon* order = new ((HeapReference&)g_shadowrunHeap) OrderFormWeapon(second, (HandlePool)1, 0, 0, 0, character, OrderFormWeapon::GiveWeapon);
                order->SetOwner((Biped*)character, 1);
                order->Submit();
                wasOrdered = true;
            }
        }
    }
    return wasOrdered;
}

__forceinline void srGameType::GiveAbility(ObjectManager* manager, srPlayer* player, int ability, int slot)
{
    if ((unsigned)ability <= 8)
        manager->AddMagic(player, ability, 1, slot);
    else
        manager->AddTech(player, ability, 1, slot);
}

// The magic and tech of a race; the first three go to the quick slots. Without a character the race is the one that the player has chosen.
// FUNCTION: 00757ac0 ?GiveRaceAbilities@srGameType@sr@@UAEXPAVEntity@Adept@@PAVPlayer@4@@Z
void srGameType::GiveRaceAbilities(Adept::Entity* character, Adept::Player* player)
{
    srGameTypeRaceData* race;
    if (character)
        race = GetRaceData(character);
    else
    {
        if (!player)
            return;
        race = FindRaceData(((srPlayer*)player)->GetLook());
    }
    if (race)
    {
        ObjectManager* manager = GetObjectManager();
        if (race->m_quickItems[0] != -1)
            GiveAbility(manager, (srPlayer*)player, race->m_quickItems[0], 0);
        if (race->m_quickItems[1] != -1)
            GiveAbility(manager, (srPlayer*)player, race->m_quickItems[1], 1);
        if (race->m_quickItems[2] != -1)
            GiveAbility(manager, (srPlayer*)player, race->m_quickItems[2], 2);
        srGameTypeRaceData::ItemVector::iterator end = race->m_items.end();
        for (srGameTypeRaceData::ItemVector::iterator i = race->m_items.begin(); i != end; ++i)
            GiveAbility(manager, (srPlayer*)player, *i, -1);
    }
}

// The reward for somebody who let a character bleed out.
// FUNCTION: 00759260 ?PayBleedOutReward@srGameType@sr@@QAEXPAVEntity@Adept@@H@Z
void srGameType::PayBleedOutReward(Adept::Entity* character, int unused)
{
    if (character->IsA(Biped::s_class))
    {
        srPlayer* player = ((Biped*)character)->GetPlayer().Get();
        if (player)
            GiveMoney(player, m_resurrectMoney, 0, true, kMoneyResurrect, Adept::PlayerIdentifier(), 0, 1);
    }
}

// What a player is worth: money and equipment, less the start money and the bonus of the race.
// FUNCTION: 007592d0 ?GetPlayerWorth@srGameType@sr@@UAEHPAVsrPlayer@2@@Z
int srGameType::GetPlayerWorth(srPlayer* player)
{
    int worth = GetEquipmentValue(player);
    worth += player->m_money.Get();
    srGameTypeRaceData* race = FindRaceData(player->GetLook());
    return worth - m_startMoney - (race ? race->m_moneyBonus : 0);
}

// Money for the player who healed another one of his team, when it was enough.
// FUNCTION: 00759380 ?RewardTeamHelp@srGameType@sr@@UAEXPAVBiped@2@PAUDamageEvent@2@@Z
void srGameType::RewardTeamHelp(Biped* character, DamageEvent* event)
{
    if (event->m_unknownA8 || event->m_hasAttacker)
        return;
    if (event->m_player.IsUnset())
        return;
    if (character->IsUnknown9CA(character->GetObjectModel()))
        return;
    float part = event->m_amount / character->GetFullHealth();
    if (part < m_helpThreshold)
        return;
    srPlayer* helper = (srPlayer*)g_entityManager->FindPlayer(&event->m_player);
    srPlayer* player = character->GetPlayer().Get();
    if (helper->GetTeam().IsAlly(character->GetTeam()) && helper != player)
    {
        GiveMoney(helper, m_helpMoney, 0, false, kMoneyFriendlyFireThreshold, Adept::PlayerIdentifier(), 0, 1);
        event->m_unknownA8 = true;
    }
}

// The things to throw that belong to the race, and a quick slot for them if one is free.
// FUNCTION: 00759580 ?GiveRaceItems@srGameType@sr@@QAEXPAVsrPlayer@2@PAVEntity@Adept@@@Z
void srGameType::GiveRaceItems(srPlayer* player, Adept::Entity* character)
{
    srGameTypeRaceData* race = GetRaceData(character);
    if (race->m_unknown68 != g_noResource)
    {
        for (int i = 0; i < race->m_unknown4C; i++)
            player->RequestPurchaseWeapon(race->m_unknown68, 0, 7);
    }
    if (race->m_unknown4C != 0 && player->FindUsedItemSlot() == 3 && player->IsQuickSlotFree(race->m_quickSlot))
        player->RequestQuickSlot(race->m_quickSlot, -1, -1, 0);
}

// The things that come with a race, for all players who have a character.
// FUNCTION: 00759610 ?GiveRaceItemsToAll@srGameType@sr@@QAEXXZ
void srGameType::GiveRaceItemsToAll()
{
    int numTeams = GetNumTeams();
    for (int i = 0; i < numTeams; i++)
    {
        Adept::Team* team = GetTeam(i);
        int numPlayers = team->GetPlayers().GetCount();
        for (int j = 0; j < numPlayers; j++)
        {
            srPlayer* player = (srPlayer*)team->GetPlayers().GetAt(j);
            if (player)
            {
                Adept::Entity* character = player->GetCharacter().LookUp();
                if (character)
                    GiveRaceItems(player, character);
            }
        }
    }
}

// Money and equipment of the start for a player who joins or changes the race or the team. In a running round it waits for the next
// one. Who joins later gets something for each round that he missed.
// FUNCTION: 007596f0 ?ResetEconomy@srGameType@sr@@UAE_NPAVsrPlayer@2@_N11@Z
bool srGameType::ResetEconomy(srPlayer* player, bool keepsMoney, bool losesEquipment, bool isForced)
{
    if (IsInRound() && !isForced)
    {
        player->m_unknown23A = true;
        player->m_unknown23B = keepsMoney;
        player->m_unknown23C = losesEquipment;
        return true;
    }
    player->m_unknown23A = false;
    player->m_unknown23B = false;
    player->m_unknown23C = false;
    FindTeam(player->GetTeam());
    int rounds;
    if (keepsMoney)
    {
        if (losesEquipment)
            goto lose;
        rounds = m_round - player->m_abandonedRound;
    }
    else if (losesEquipment)
    {
    lose:
        int value = GetEquipmentValue(player);
        player->LoseEquipment();
        player->AddMoney(value, kMoneyJoinInProgress, 0);
        rounds = m_round - player->m_abandonedRound;
    }
    else
    {
        player->SetMoney(0);
        player->GiveStartMoney(false);
        rounds = m_round;
    }
    player->AddMoney(m_joinMoneyPerRound * rounds, kMoneyJoinInProgress, 0);
    return true;
}

// FUNCTION: 00759e20 ??0srGameType@sr@@QAE@PAVClassData@@@Z
srGameType::srGameType(ClassData* classData) : gaia::gaiaGameType(classData)
{
    srAI::ClearLoadOutsInUse();
    m_sitAware = 0;
    m_shallBalance = false;
    m_livesByLead[0] = 0.0f;
    m_livesByLead[1] = 0.25f;
    m_livesByLead[2] = 0.5f;
    m_livesByLead[3] = 0.75f;
    m_livesByLead[4] = 1.0f;
    m_balanceShare = 1.0f;
    m_balanceLimit = 10;
    m_unknown26C = 0.3f;
    m_unknown270 = false;
    m_handicapPerRound = 0;
    m_handicapDivisor = 1;
    m_handicapBonusDivisor = 1;
    m_handicapScale = 1;
    m_secondHandicapDivisor = 1;
    m_unknown340 = 1;
    m_unknown348 = 1.0;
    for (int i = 0; i < 5; i++)
        m_handicapBonuses[i] = 0;
    m_unknown1D8 = 2;
    m_unknown1DC = 4.0f;
    m_unknown1E0 = 1;
    m_unknown1E4 = 2.0f;
    m_unknown1F8 = 10.0f;
    m_startMoney = 0;
    m_numAIPauses = 0;
    m_unknown380 = false;
    m_moneyStep = 5;
    m_unknown1C0 = false;
    m_unknown290 = 0.0;
    m_canPauseAI = false;
    m_unknown299 = false;
    m_humansRespawn = false;
    m_unknown29B = false;
    m_unknown29C = true;
    m_shopFile = g_noResource;
    m_unknown2A0 = 0.0f;
    m_unknown2A4 = 0;
    m_unknown2A8 = 0.0f;
    m_unknown2AC = 0.0f;
    m_spawnPlaces = new ((HeapReference&)g_shadowrunHeap) gaia::SpawnPlaces;
    {
        TeamId none;
        m_winner = none;
    }
    m_unknown2C0 = 0;
    {
        TeamId none;
        m_unknown2C4 = none;
    }
    m_unknown2CC = 0;
    {
        TeamId none;
        m_unknown2C8 = none;
    }
    m_unknown2B0 = true;
    m_unknown2B4 = 4.0f;
    m_unknown2B8 = 15.0f;
    m_endRoundMoney = 0;
    m_unknown1A8 = 0;
    m_unknown1AC = 0;
    m_unknown1B0 = 0;
    m_hasBots = false;
    m_areStatisticsShown = false;
    m_areScoresShown = false;
    m_isTeamStateKnown = false;
    m_unevenSteps = 0;
    m_smallSteps = 0;
    m_unknown390 = 5.0;
    m_networkTime = 0.0;
    m_unknown1C1 = true;
    m_unknown1C4 = 1;
}

// FUNCTION: 0075a2c0 ?GetCarrierKillMoney@srGameType@sr@@UAEHXZ
int srGameType::GetCarrierKillMoney() { return 0; }

// FUNCTION: 0075a2d0 ?Vf86@srGameType@sr@@UAEXPAVEntity@Adept@@HHH@Z
void srGameType::Vf86(Adept::Entity* character, int unknown1, int unknown2, int unknown3) {}

// FUNCTION: 0075a2e0 ?IsCarrier@srGameType@sr@@UAE_NPBVBiped@2@@Z
bool srGameType::IsCarrier(const Biped* character) { return false; }

// FUNCTION: 0075a2f0 ?UseExtraLife@srGameType@sr@@UAEXPAVPlayer@Adept@@@Z
void srGameType::UseExtraLife(Adept::Player* player) {}

// The file of the shop.
// FUNCTION: 0075a300 ?Vf3B@srGameType@sr@@UAEABUResourceId@@XZ
const ResourceId& srGameType::Vf3B() { return m_shopFile; }

// Returns the number at +0x2a0, whose use is not known.
// FUNCTION: 0075a310 ?Vf2E@srGameType@sr@@UAEMXZ
float srGameType::Vf2E() { return m_unknown2A0; }

// Returns the number at +0x2a4, whose use is not known.
// FUNCTION: 0075a320 ?Vf2F@srGameType@sr@@UAEHXZ
int srGameType::Vf2F() { return m_unknown2A4; }

// Returns the number at +0x2a8, whose use is not known.
// FUNCTION: 0075a330 ?Vf30@srGameType@sr@@UAEMXZ
float srGameType::Vf30() { return m_unknown2A8; }

// Returns the number at +0x2ac, whose use is not known.
// FUNCTION: 0075a340 ?Vf31@srGameType@sr@@UAEMXZ
float srGameType::Vf31() { return m_unknown2AC; }

// Returns the flag at +0x2b0, whose use is not known.
// FUNCTION: 0075a350 ?Vf94@srGameType@sr@@UAE_NXZ
bool srGameType::Vf94() { return m_unknown2B0; }

// Returns the number at +0x2b4 in the states 3 and 4 of the mode, otherwise the one at +0x2b8.
// FUNCTION: 0075a360 ?Vf95@srGameType@sr@@UAEMXZ
float srGameType::Vf95()
{
    if (m_state == 3 || m_state == 4)
        return m_unknown2B4;
    return m_unknown2B8;
}

// FUNCTION: 0075a380 ?IsArtifactCarried@srGameType@sr@@UAE_NXZ
bool srGameType::IsArtifactCarried() { return false; }

// FUNCTION: 0075a390 ?IsCarriedBy@srGameType@sr@@UAE_NABVPlayerIdentifier@Adept@@@Z
bool srGameType::IsCarriedBy(const Adept::PlayerIdentifier& player) { return false; }

// FUNCTION: 0075a3a0 ?IsArtifactAtHome@srGameType@sr@@UAE_NXZ
bool srGameType::IsArtifactAtHome() { return true; }

// FUNCTION: 0075a3b0 ?MayGoToOvertime@srGameType@sr@@UAE_NXZ
bool srGameType::MayGoToOvertime() { return false; }

// FUNCTION: 0075a3c0 ?WasArtifactAtHome@srGameType@sr@@UAE_NXZ
bool srGameType::WasArtifactAtHome() { return false; }

// FUNCTION: 0075a3d0 ?GetCarryingTeam@srGameType@sr@@UAEHXZ
int srGameType::GetCarryingTeam() { return 0; }

// Sets up a player who joins: start money, abilities, weapons and items. He may have to wait with that until the next round.
// FUNCTION: 0075ade0 ?SetupJoiningPlayer@srGameType@sr@@QAEXPAVsrPlayer@2@_N11PAVEntity@Adept@@@Z
void srGameType::SetupJoiningPlayer(srPlayer* player, bool keepsMoney, bool losesEquipment, bool waits, Adept::Entity* character)
{
    if (keepsMoney)
        player->Unknown77BD60(1);
    if (waits)
    {
        player->m_unknown23C = losesEquipment;
        player->m_unknown23A = true;
        player->m_unknown23B = keepsMoney;
        GiveRaceAbilities(0, player);
        return;
    }
    if (m_round == 0)
    {
        player->SetMoney(0);
        player->GiveStartMoney(true);
    }
    else
        ResetEconomy(player, keepsMoney, losesEquipment, true);
    if (!Vf35())
    {
        GetRaceData(character);
        GiveStartWeapons(player, true, character);
        GiveStartWeapons(player, false, character);
        if (m_state == 1 || m_state == 2)
            OrderStartWeapons(character);
    }
    GiveRaceAbilities(character, player);
    if (m_state == 2)
        GiveRaceItems(player, character);
}

// Returns the sum of a counter over all entries of the player list.
// FUNCTION: 0075aee0 ?CountMoney@srGameType@sr@@QAEHPAVTeam@Adept@@@Z
int srGameType::CountMoney(Adept::Team* team)
{
    int count = 0;
    ObjectList<Adept::Player>::Iterator i(team->GetPlayers());
    while (srPlayer* player = (srPlayer*)i.Get())
    {
        ++i;
        count += player->m_unknown45C;
    }
    return count;
}

// Finds the team with a given alignment and returns the result of a function that counts something for it, or 0 when there is no such
// team.
// FUNCTION: 0075af40 ?CountMoney@srGameType@sr@@QAEHABUTeamId@@@Z
int srGameType::CountMoney(const TeamId& team)
{
    Adept::Team* found = FindTeam(team);
    if (found)
        return CountMoney(found);
    return 0;
}

// How many players of a team are alive.
// FUNCTION: 0075af70 ?CountAlive@srGameType@sr@@QAEHPAVTeam@Adept@@@Z
int srGameType::CountAlive(Adept::Team* team)
{
    int count = 0;
    ObjectList<Adept::Player>::Iterator i(team->GetPlayers());
    while (srPlayer* player = (srPlayer*)i.Get())
    {
        ++i;
        Biped* character = player->GetBiped().LookUp();
        if (character && !character->IsDead(character->LookUpModel()) && !character->IsLoose())
            count++;
    }
    return count;
}

// Counts the living players of the team with a given number; 0 when there is no such team.
// FUNCTION: 0075b080 ?CountAlive@srGameType@sr@@QAEHABUTeamId@@@Z
int srGameType::CountAlive(const TeamId& team)
{
    Adept::Team* found = FindTeam(team);
    if (found)
        return CountAlive(found);
    return 0;
}

// Counts the persons in a team who are still there.
// FUNCTION: 0075b0b0 ?CountHumans@srGameType@sr@@QAEHPAVTeam@Adept@@@Z
int srGameType::CountHumans(Adept::Team* team)
{
    if (!team)
        return 0;
    int count = 0;
    ObjectList<Adept::Player>::Iterator i(team->GetPlayers());
    while (srPlayer* player = (srPlayer*)i.Get())
    {
        ++i;
        if (!player->m_isAbandoned && player->IsHuman())
            count++;
    }
    return count;
}

// Returns the number of players of the team with a given alignment, or 0 when there is no such team.
// FUNCTION: 0075b130 ?CountHumans@srGameType@sr@@QAEHABUTeamId@@@Z
int srGameType::CountHumans(const TeamId& team)
{
    Adept::Team* found = FindTeam(team);
    if (found)
        return CountHumans(found);
    return 0;
}

// Returns the number of human players of both teams together, or zero when one of the teams is missing.
// FUNCTION: 0075b160 ?CountHumans@srGameType@sr@@QAEHXZ
int srGameType::CountHumans()
{
    int count = 0;
    for (int i = 0; i < 2; i++)
    {
        Adept::Team* team = GetTeam(i);
        if (!team)
            return 0;
        count += CountHumans(team);
    }
    return count;
}

// Those who take part, bots too.
// FUNCTION: 0075b1a0 ?CountPlayers@srGameType@sr@@QAEHPAVTeam@Adept@@@Z
int srGameType::CountPlayers(Adept::Team* team)
{
    int count = 0;
    ObjectList<Adept::Player>::Iterator i(team->GetPlayers());
    while (srPlayer* player = (srPlayer*)i.Get())
    {
        ++i;
        if (!player->m_isAbandoned)
            count++;
    }
    return count;
}

// Returns the number of players of the team with a given alignment, or 0 when there is no such team.
// FUNCTION: 0075b210 ?CountPlayers@srGameType@sr@@QAEHABUTeamId@@@Z
int srGameType::CountPlayers(const TeamId& team)
{
    Adept::Team* found = FindTeam(team);
    if (found)
        return CountPlayers(found);
    return 0;
}

// Counts the bots in a team.
// FUNCTION: 0075b240 ?CountBots@srGameType@sr@@QAEHPAVTeam@Adept@@@Z
int srGameType::CountBots(Adept::Team* team)
{
    int count = 0;
    ObjectList<Adept::Player>::Iterator i(team->GetPlayers());
    while (srPlayer* player = (srPlayer*)i.Get())
    {
        ++i;
        if (!player->IsHuman())
            count++;
    }
    return count;
}

// Finds the team with a given alignment and returns the result of a function that counts something for it, or 0 when there is no such
// team.
// FUNCTION: 0075b2b0 ?CountBots@srGameType@sr@@QAEHABUTeamId@@@Z
int srGameType::CountBots(const TeamId& team)
{
    Adept::Team* found = FindTeam(team);
    if (found)
        return CountBots(found);
    return 0;
}

// The only team with living players, 0 when there are more or none.
// FUNCTION: 0075b2e0 ?FindLastTeamAlive@srGameType@sr@@QAEPAVTeam@Adept@@XZ
Adept::Team* srGameType::FindLastTeamAlive()
{
    if (!m_unknown2D0)
        return 0;
    Adept::Team* found = 0;
    for (int i = 0; i < GetNumTeams(); i++)
    {
        if (CountAlive(GetTeam(i)))
        {
            if (found)
                return 0;
            found = GetTeam(i);
        }
    }
    return found;
}

// Left out: RewardKill (0x0075b350) - 2570/2534 bytes, the amount and the reason are in registers instead of on the stack (58 %).

// FUNCTION: 0075e0e0 ?Load@srGameType@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srGameType::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    gaia::gaiaGameType::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    int numBotNames = g_titleStorage->m_botNames.GetCount();
    for (int i = 0; i < numBotNames; i++)
        AddBotName(g_titleStorage->m_botNames.GetAt(i));
    IO::ReadValue(stream, m_shopFile);
    IO::ReadValue(stream, m_startMoney);
    if (key.IsFromVersion(21))
    {
        int count;
        IO::ReadValue(stream, count);
        m_sounds.reserve(count);
        for (int i = 0; i < count; i++)
        {
            srGameTypeSound* sound = (srGameTypeSound*)CreateFromStream(stream, errors, (HandlePool)4, srGameTypeSound::s_class);
            m_sounds.push_back(sound);
        }
    }
    int count;
    IO::ReadValue(stream, count);
    m_races.reserve(count);
    for (int i = 0; i < count; i++)
    {
        srGameTypeRaceData* race = (srGameTypeRaceData*)CreateFromStream(stream, errors, (HandlePool)4, srGameTypeRaceData::s_class);
        m_races.push_back(race);
    }
    IO::ReadValue(stream, m_startWeapon);
    IO::ReadValue(stream, m_secondStartWeapon);
    IO::ReadValue(stream, m_killingBlowMoney);
    IO::ReadValue(stream, m_killMoney);
    IO::ReadValue(stream, m_lifeKillMoney);
    IO::ReadValue(stream, m_resurrectedKillMoney);
    IO::ReadValue(stream, m_minionKillMoney);
    IO::ReadValue(stream, m_bodyKillMoney);
    IO::ReadValue(stream, m_unknown168);
    IO::ReadValue(stream, m_firstPickupMoney);
    IO::ReadValue(stream, m_carrierKillMoney);
    IO::ReadValue(stream, m_carrySucceedMoney);
    IO::ReadValue(stream, m_carryFailMoney);
    IO::ReadValue(stream, m_resurrectMoney);
    IO::ReadValue(stream, m_healMoney);
    IO::ReadValue(stream, m_joinMoneyPerRound);
    IO::ReadValue(stream, m_moneyStep);
    IO::ReadValue(stream, m_partnerShare);
    IO::ReadValue(stream, m_winMoney);
    IO::ReadValue(stream, m_timeOutMoney);
    IO::ReadValue(stream, m_moneyPerSecond);
    IO::ReadValue(stream, m_maxTimeMoney);
    IO::ReadValue(stream, m_defenderWinMoney);
    IO::ReadValue(stream, m_friendlyFireScale);
    IO::ReadValue(stream, m_helpMoney);
    IO::ReadValue(stream, m_helpThreshold);
    IO::ReadValue(stream, m_endRoundMoney);
    IO::ReadValue(stream, m_unknown1A8);
    IO::ReadValue(stream, m_unknown1AC);
    IO::ReadValue(stream, m_unknown1B0);
    IO::ReadValue(stream, m_unknown290);
    IO::ReadValue(stream, m_canPauseAI);
    IO::ReadValue(stream, m_unknown299);
    if (key.IsFromVersion(31))
    {
        IO::ReadValue(stream, m_unknown1D8);
        IO::ReadValue(stream, m_unknown1DC);
        IO::ReadValue(stream, m_unknown1E0);
        IO::ReadValue(stream, m_unknown1E4);
    }
    IO::ReadValue(stream, m_humansRespawn);
    if (key.IsFromVersion(19))
        IO::ReadValue(stream, m_unknown29C);
    IO::ReadValue(stream, m_unknown1C8);
    IO::ReadValue(stream, m_unknown1D0);
    if (!key.IsFromVersion(28))
    {
        ResourceId unused;
        IO::ReadValue(stream, unused);
        IO::ReadValue(stream, unused);
        IO::ReadValue(stream, unused);
    }
    IO::ReadValue(stream, m_unknown29B);
    IO::ReadValue(stream, m_unknown2A0);
    IO::ReadValue(stream, m_unknown2A4);
    IO::ReadValue(stream, m_unknown2A8);
    IO::ReadValue(stream, m_unknown2AC);
    IO::ReadValue(stream, m_unknown2B0);
    IO::ReadValue(stream, m_unknown2B4);
    if (key.IsFromVersion(34))
        IO::ReadValue(stream, m_unknown2B8);
    if (key.IsFromVersion(23))
    {
        IO::ReadValue(stream, m_endTexts0[0]);
        IO::ReadValue(stream, m_endTexts0[1]);
        IO::ReadValue(stream, m_endTexts1[0]);
        IO::ReadValue(stream, m_endTexts1[1]);
        IO::ReadValue(stream, m_endTexts2[0]);
        IO::ReadValue(stream, m_endTexts2[1]);
        IO::ReadValue(stream, m_endTexts3[0]);
        IO::ReadValue(stream, m_endTexts3[1]);
        IO::ReadValue(stream, m_endTexts4[0]);
        IO::ReadValue(stream, m_endTexts4[1]);
    }
    else
    {
        IO::ReadValue(stream, m_endTexts2[0]);
        IO::ReadValue(stream, m_endTexts2[1]);
        IO::ReadValue(stream, m_endTexts4[0]);
        IO::ReadValue(stream, m_endTexts4[1]);
        SharedWString unused;
        IO::ReadValue(stream, unused);
    }
    if (key.IsFromVersion(28))
    {
        IO::ReadValue(stream, m_teamSounds5[0]);
        IO::ReadValue(stream, m_teamSounds5[1]);
    }
    IO::ReadValue(stream, m_unknown320);
    IO::ReadValue(stream, m_unknown324);
    IO::ReadValue(stream, m_unknown368);
    IO::ReadValue(stream, m_unknown370);
    if (key.IsFromVersion(17))
    {
        IO::ReadValue(stream, m_handicapPerRound);
        IO::ReadValue(stream, m_handicapDivisor);
        IO::ReadValue(stream, m_handicapBonusDivisor);
        IO::ReadValue(stream, m_handicapScale);
        IO::ReadValue(stream, m_secondHandicapDivisor);
        IO::ReadValue(stream, m_unknown340);
        IO::ReadValue(stream, m_unknown348);
    }
    if (key.IsFromVersion(27))
    {
        for (int i = 0; i < 5; i++)
            IO::ReadValue(stream, m_handicapBonuses[i]);
    }
    if (key.IsFromVersion(22))
        IO::ReadValue(stream, m_unknown1F8);
    if (key.IsFromVersion(24))
    {
        IO::ReadValue(stream, m_unknown26C);
        IO::ReadValue(stream, m_unknown270);
        IO::ReadValue(stream, m_livesByLead[0]);
        IO::ReadValue(stream, m_livesByLead[1]);
        IO::ReadValue(stream, m_livesByLead[2]);
        IO::ReadValue(stream, m_livesByLead[3]);
        IO::ReadValue(stream, m_livesByLead[4]);
        IO::ReadValue(stream, m_balanceShare);
        IO::ReadValue(stream, m_balanceLimit);
    }
    if (key.IsFromVersion(30))
        IO::ReadValue(stream, m_unknown1C1);
    if (key.IsFromVersion(33))
        IO::ReadValue(stream, m_unknown1C4);
    Netlib::NetworkLockHolder lock;
    if (g_gameConnection.IsJoined() && g_gameConnection.IsAuthority())
    {
        // The bots of both teams: a mode without bots takes them away.
        if (m_unknown299)
        {
            for (int i = 0; i < 2; i++)
                g_gameConnection.RequestNumBots(i, 0);
        }
        else
        {
            for (int i = 0; i < 2; i++)
                g_gameConnection.RequestNumBots(i, 1);
        }
        for (int i = 0; i < 2; i++)
            g_gameConnection.RequestBotRace(i, 0);
    }
}

// FUNCTION: 0075f7b0 ??1srGameType@sr@@UAE@XZ
// FUNCTION: 0075fa90 ??_GsrGameType@sr@@UAEPAXI@Z
srGameType::~srGameType()
{
    g_gameType = 0;
    delete m_spawnPlaces;
    m_spawnPlaces = 0;
    srMission* mission = m_mission.LookUp();
    if (mission)
        mission->Release();
    RaceVector::iterator lastRace = m_races.end();
    for (RaceVector::iterator i = m_races.begin(); i != lastRace; ++i)
        (*i)->Release();
    SoundVector::iterator lastSound = m_sounds.end();
    for (SoundVector::iterator i = m_sounds.begin(); i != lastSound; ++i)
        (*i)->Release();
    if (m_sitAware)
        m_sitAware->Release();
}

// Before a round: all start without handicaps, then the team that is behind gets some for the rounds that it lost. A player who is alone
// against the machine can switch this off.
// FUNCTION: 00753200 ?ResetHandicaps@srGameType@sr@@QAEXXZ
void srGameType::ResetHandicaps()
{
    int numTeams = GetNumTeams();
    for (int i = 0; i < numTeams; i++)
        ResetTeamHandicap(GetTeam(i));
    if (g_gameConnection.IsJoined() && g_gameConnection.IsPrivate() && !Netlib::UserManager::s_instance->GetSelectedUser().IsNobody())
    {
        Netlib::LocalUserIndex user = Netlib::UserManager::s_instance->GetSelectedUser();
        if (Netlib::LocalUser::s_users[user.GetValue()] && !g_playerProfiles.GetProfile(user)->HasHandicap())
            return;
    }
    Adept::Team* leader = GetLeadingTeam();
    if (!leader)
        return;
    int best = leader->GetScore();
    for (int i = 0; i < numTeams; i++)
    {
        Adept::Team* team = GetTeam(i);
        if (team->GetScore() < best)
        {
            AddTeamHandicap(team, (best - team->GetScore()) * m_handicapPerRound, 0);
            return;
        }
    }
}

// Whether the character has the artifact in his hands; otherwise a value whose meaning is unknown. The name is misleading.
// FUNCTION: 007556d0 ?IsOwnCharacter@srGameType@sr@@QAE_NPAVEntity@Adept@@@Z
bool srGameType::IsOwnCharacter(Adept::Entity* character)
{
    if (character && character->IsA(Biped::s_class))
    {
        const ObjectHandle<Weapon>* slot = ((Biped*)character)->GetWeaponInHand();
        if (slot)
        {
            Weapon* weapon = slot->Get();
            if (weapon && GetCarriedThing(0).Get() == weapon)
                return true;
        }
    }
    return m_unknown29C;
}

// Removes the bots with the least valuable equipment.
// FUNCTION: 00755c40 ?RemoveBots@srGameType@sr@@QAEXPAVTeam@Adept@@H@Z
void srGameType::RemoveBots(Adept::Team* team, int count)
{
    if (g_areBotsDisabled)
        return;
    for (int i = 0; i < count; i++)
    {
        int lowest = 0x7fffffff;
        srPlayer* poorest = 0;
        int numPlayers = team->GetPlayers().GetCount();
        for (int j = 0; j < numPlayers; j++)
        {
            srPlayer* player = (srPlayer*)team->GetPlayers().GetAt(j);
            if (!player->IsHuman())
            {
                int worth = GetPlayerWorth(player);
                if (worth < lowest)
                {
                    lowest = worth;
                    poorest = player;
                }
            }
        }
        if (!poorest)
            return;
        Biped* character = poorest->GetBiped().LookUp();
        if (character)
        {
            character->RemoveCarriedItems();
            character->Condemn();
            poorest->Vf2C(character);
        }
        poorest->Release();
    }
}

// The end of a round for the teams: counts the win and gives the money for winning and losing.
// FUNCTION: 00756fa0 ?AwardRound@srGameType@sr@@UAEXABUTeamId@@HHHH@Z
void srGameType::AwardRound(const TeamId& winner, int winAmount, int lossAmount, int winReason, int lossReason)
{
    for (int i = 0; i < GetNumTeams(); i++)
    {
        Adept::Team* team = GetTeam(i);
        if (team->GetId().IsAlly(winner))
        {
            team->AddWin();
            team->SetUnknown58(m_round);
            Adept::GameId id = GetGameId();
            GAME_LOG(1, "srm:teamwins", ("%0I64x%0I64x,%d,%d,%d", id.m_unknown00, id.m_unknown08, m_round, team->GetScore(), TeamId(team->GetId()).m_value))
            ObjectList<Adept::Player>* players = &team->GetPlayers();
            int numPlayers = players->GetCount();
            for (int j = 0; j < numPlayers; j++)
            {
                GiveMoney(players->GetAt(j)->GetId(), winAmount, 0, false, winReason, Adept::PlayerIdentifier(), 0, 1);
                GiveMoney(players->GetAt(j)->GetId(), m_joinMoneyPerRound, 0, false, 0x16, Adept::PlayerIdentifier(), 0, 0);
            }
        }
        else
        {
            ObjectList<Adept::Player>* players = &team->GetPlayers();
            int numPlayers = players->GetCount();
            for (int j = 0; j < numPlayers; j++)
            {
                GiveMoney(players->GetAt(j)->GetId(), lossAmount, 0, false, lossReason, Adept::PlayerIdentifier(), 0, 0);
                GiveMoney(players->GetAt(j)->GetId(), m_joinMoneyPerRound, 0, false, 0x16, Adept::PlayerIdentifier(), 0, 0);
            }
        }
    }
}

// Tells the encounters of the friends of a player something about him.
// FUNCTION: 0075c300 ?NotifyEncounters@srGameType@sr@@QAEXPBVsrPlayer@2@HHH_N@Z
void srGameType::NotifyEncounters(const srPlayer* player, int unknown1, int unknown2, int unknown3, bool unknown4)
{
    ObjectList<gaia::Encounter>::Iterator i(m_encounters);
    while (gaia::Encounter* encounter = i.Get())
    {
        ++i;
        if (encounter->GetTeam().IsAlly(player->GetTeam()))
            ((srEncounter*)encounter)->ForwardNotice(unknown1, unknown2, unknown3, unknown4);
    }
}

// Money for the team whose players have less money and equipment together: a part of the difference, divided by its players and rounded.
// Nothing for many players, unless there is no limit; then the poorer team is looked for.
// FUNCTION: 0075c3a0 ?BalanceTeamMoney@srGameType@sr@@UAE_NHPAVTeam@Adept@@@Z
bool srGameType::BalanceTeamMoney(int numPlayers, Adept::Team* team)
{
    if (m_balanceLimit > numPlayers)
        return false;
    int worth[2] = { 0, 0 };
    int poorer = 0;
    int count = 0;
    if (m_balanceLimit != 0)
    {
        count = CountPlayers(team);
        if (count == 0)
            return false;
    }
    for (int i = 0; i < 2; i++)
    {
        Adept::Team* other = GetTeam(i);
        if (other == team)
            poorer = i;
        int size = other->GetPlayers().GetCount();
        for (int j = 0; j < size; j++)
            worth[i] += GetPlayerWorth((srPlayer*)other->GetPlayers().GetAt(j));
    }
    if (m_balanceLimit == 0)
    {
        poorer = worth[0] >= worth[1];
        team = GetTeam(poorer);
        count = CountPlayers(team);
        if (count == 0)
            return false;
    }
    if (worth[poorer] >= worth[1 - poorer])
        return false;
    int amount = (int)((worth[1 - poorer] - worth[poorer]) * m_balanceShare) / count;
    int rest = amount % m_moneyStep;
    amount += rest < m_moneyStep * 0.5f ? -rest : m_moneyStep - rest;
    GiveTeamMoney(team, amount, 0x20, 0);
    return true;
}

// The pause after a round: pays the prize for damage, writes to the log and lets the AI think again.
// FUNCTION: 0075cdf0 ?EnterRoundOver@srGameType@sr@@UAEXXZ
void srGameType::EnterRoundOver()
{
    gaia::gaiaGameType::EnterRoundOver();
    bool isMaster = m_isMaster;
    if (isMaster)
        PayDamageRewards();
    Adept::GameId id = GetGameId();
    GAME_LOG(1, "srm:roundend", ("%0I64x%0I64x,%d", id.m_unknown00, id.m_unknown08, m_round))
    while (m_numAIPauses > 0)
        ResumeAI();
    if (g_logSpooler)
        g_logSpooler->Flush(0);
}
}

// INLINE: 007513c0 ??$_Copy_backward_opt@PAPAVsrGameTypeSound@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVsrGameTypeSound@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00753b90 ??$_Copy_backward_opt@PAPAVsrGameTypeRaceData@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVsrGameTypeRaceData@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00753de0 ?Get@?$Obfuscated@H@@QBEHXZ
// INLINE: 007565a0 ??$_Move_backward_opt@PAPAVsrGameTypeSound@sr@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVsrGameTypeSound@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 007565d0 ??$_Move_backward_opt@PAPAVsrGameTypeRaceData@sr@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVsrGameTypeRaceData@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 007566d0 ??$_Uninit_copy@PAPAVsrGameTypeSound@sr@@PAPAV12@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@YAPAPAVsrGameTypeSound@sr@@PAPAV12@00AAV?$HeapAllocator@PAVsrGameTypeSound@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00759cf0 ??$_Uninit_copy@PAPAVsrGameTypeRaceData@sr@@PAPAV12@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@YAPAPAVsrGameTypeRaceData@sr@@PAPAV12@00AAV?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00759dc0 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@PAPAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@stdext@@YAPAPAVsrGameTypeRaceData@sr@@V?$_Vector_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@0PAPAV12@AAV?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@Z
// INLINE: 0075c9b0 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@PAPAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@stdext@@YAPAPAVsrGameTypeRaceData@sr@@V?$_Vector_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@0PAPAV12@AAV?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@Z
// INLINE: 0075c9e0 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@PAPAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@stdext@@YAPAPAVsrGameTypeSound@sr@@V?$_Vector_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@0PAPAV12@AAV?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@Z
// INLINE: 0075d1b0 ?_Ufill@?$vector@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@IAEPAPAVsrGameTypeSound@sr@@PAPAV34@IABQAV34@@Z
// INLINE: 0075d1e0 ?_Ufill@?$vector@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@IAEPAPAVsrGameTypeRaceData@sr@@PAPAV34@IABQAV34@@Z
// INLINE: 0075d740 ?insert@?$vector@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@2@V32@ABQAVsrGameTypeSound@sr@@@Z
// INLINE: 0075d790 ?insert@?$vector@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@2@V32@ABQAVsrGameTypeRaceData@sr@@@Z
// INLINE: 00750aa0 ?size@?$vector@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QBEIXZ
// INLINE: 00750ac0 ??A?$vector@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QAEAAW4SpellNumber@sr@@I@Z
// INLINE: 00750ae0 ?size@?$vector@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QBEIXZ
// INLINE: 00750b00 ??A?$vector@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QAEAAPAVsrGameTypeSound@sr@@I@Z
// INLINE: 00750b10 ?size@?$vector@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@QBEIXZ
// INLINE: 00750b30 ??A?$vector@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@QAEAAPAVsrGameTypeRaceData@sr@@I@Z
// INLINE: 00750b40 ??A?$vector@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@QBEABQAVsrGameTypeRaceData@sr@@I@Z
// INLINE: 00750b50 ??0?$_Vector_const_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QAE@XZ
// INLINE: 00750b60 ??D?$_Vector_const_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QBEABQAVsrGameTypeSound@sr@@XZ
// INLINE: 00750b70 ??E?$_Vector_const_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 00750b80 ??0?$_Vector_const_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@QAE@XZ
// INLINE: 00750b90 ??D?$_Vector_const_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@QBEABQAVsrGameTypeRaceData@sr@@XZ
// INLINE: 00750ba0 ??E?$_Vector_const_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 00750c00 ?capacity@?$vector@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QBEIXZ
// INLINE: 00750c20 ?_Xlen@?$vector@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@KAXXZ
// INLINE: 00750c80 ??0?$HeapAllocator@W4SpellNumber@sr@@@@QAE@XZ
// INLINE: 00750c90 ?capacity@?$vector@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QBEIXZ
// INLINE: 00750cb0 ?_Xlen@?$vector@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@KAXXZ
// INLINE: 00750d10 ??0?$HeapAllocator@PAVsrGameTypeSound@sr@@@@QAE@XZ
// INLINE: 00750d20 ?capacity@?$vector@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@QBEIXZ
// INLINE: 00750d40 ?_Xlen@?$vector@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@KAXXZ
// INLINE: 00750da0 ??0?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@QAE@XZ
// INLINE: 00750de0 ??0?$_Vector_const_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QAE@XZ
// INLINE: 00750df0 ??D?$_Vector_const_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QBEABW4SpellNumber@sr@@XZ
// INLINE: 00750e00 ??E?$_Vector_const_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 00750e10 ??8?$_Vector_const_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00750e30 ??8?$_Vector_const_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00750e70 ??8?$_Vector_const_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00750ed0 ??0?$HeapAllocator@W4SpellNumber@sr@@@@QAE@ABV0@@Z
// Returns the maximum number of SpellNumber elements that HeapAllocator can allocate.
// INLINE: 00750ee0 ?max_size@?$HeapAllocator@W4SpellNumber@sr@@@@QBEIXZ
// INLINE: 00750ef0 ??0?$HeapAllocator@PAVsrGameTypeSound@sr@@@@QAE@ABV0@@Z
// Returns the maximum number of srGameTypeSound* elements that HeapAllocator can allocate.
// INLINE: 00750f00 ?max_size@?$HeapAllocator@PAVsrGameTypeSound@sr@@@@QBEIXZ
// INLINE: 00750f10 ??0?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@QAE@ABV0@@Z
// Returns the maximum number of srGameTypeRaceData* elements that HeapAllocator can allocate.
// INLINE: 00750f20 ?max_size@?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@QBEIXZ
// INLINE: 00750f30 ??0?$_Vector_const_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QAE@PAW4SpellNumber@sr@@@Z
// INLINE: 00750f40 ??0?$_Vector_const_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QAE@PAPAVsrGameTypeSound@sr@@@Z
// INLINE: 00750f50 ??0?$_Vector_const_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@QAE@PAPAVsrGameTypeRaceData@sr@@@Z
// INLINE: 00750fd0 ??G?$_Vector_const_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QBEHABV01@@Z
// INLINE: 00750fe0 ??G?$_Vector_const_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QBEHABV01@@Z
// INLINE: 00750ff0 ??G?$_Vector_const_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@QBEHABV01@@Z
// INLINE: 00751000 ??Y?$_Vector_const_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 00751020 ??Y?$_Vector_const_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 00751040 ??Y?$_Vector_const_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 00751250 ??$_Ptr_cat@PAW4SpellNumber@sr@@PAW412@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAW4SpellNumber@sr@@0@Z
// INLINE: 00751280 ??$_Ptr_cat@PAPAVsrGameTypeSound@sr@@PAPAV12@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAVsrGameTypeSound@sr@@0@Z
// INLINE: 007512a0 ??$_Fill@PAW4SpellNumber@sr@@W412@@std@@YAXPAW4SpellNumber@sr@@0ABW412@@Z
// INLINE: 007512d0 ??$_Move_cat@PAW4SpellNumber@sr@@@std@@YA?AU_Undefined_move_tag@0@ABQAW4SpellNumber@sr@@@Z
// INLINE: 007512e0 ??$_Fill@PAPAVsrGameTypeSound@sr@@PAV12@@std@@YAXPAPAVsrGameTypeSound@sr@@0ABQAV12@@Z
// INLINE: 00751310 ??$_Move_cat@PAPAVsrGameTypeSound@sr@@@std@@YA?AU_Undefined_move_tag@0@ABQAPAVsrGameTypeSound@sr@@@Z
// INLINE: 00751320 ??$_Fill@PAPAVsrGameTypeRaceData@sr@@PAV12@@std@@YAXPAPAVsrGameTypeRaceData@sr@@0ABQAV12@@Z
// INLINE: 00751350 ??$_Move_cat@PAPAVsrGameTypeRaceData@sr@@@std@@YA?AU_Undefined_move_tag@0@ABQAPAVsrGameTypeRaceData@sr@@@Z
// INLINE: 00751360 ??$_Copy_backward_opt@PAW4SpellNumber@sr@@PAW412@Urandom_access_iterator_tag@std@@@std@@YAPAW4SpellNumber@sr@@PAW412@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00751440 ??$_Ptr_cat@PAPAVsrGameTypeRaceData@sr@@PAPAV12@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAVsrGameTypeRaceData@sr@@0@Z
// INLINE: 00751470 ??$_Fill_n@PAPAVsrGameTypeSound@sr@@IPAV12@@std@@YAXPAPAVsrGameTypeSound@sr@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 007514a0 ??$_Fill_n@PAPAVsrGameTypeRaceData@sr@@IPAV12@@std@@YAXPAPAVsrGameTypeRaceData@sr@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 007536d0 ??0?$_Vector_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QAE@XZ
// INLINE: 007536e0 ??D?$_Vector_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QBEAAW4SpellNumber@sr@@XZ
// INLINE: 007536f0 ??E?$_Vector_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 00753700 ??9?$_Vector_const_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00753720 ??0?$_Vector_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QAE@XZ
// INLINE: 00753730 ??D?$_Vector_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QBEAAPAVsrGameTypeSound@sr@@XZ
// INLINE: 00753740 ??E?$_Vector_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 00753750 ??9?$_Vector_const_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00753770 ??9?$_Vector_const_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00753820 ?max_size@?$vector@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QBEIXZ
// INLINE: 00753830 ??0?$_Vector_val@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@IAE@V?$HeapAllocator@W4SpellNumber@sr@@@@@Z
// INLINE: 00753870 ?max_size@?$vector@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QBEIXZ
// INLINE: 00753880 ??0?$_Vector_val@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@IAE@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@Z
// INLINE: 007538c0 ?max_size@?$vector@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@QBEIXZ
// INLINE: 007538d0 ??0?$_Vector_val@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@IAE@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@Z
// INLINE: 00753910 ??0?$_Vector_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QAE@PAW4SpellNumber@sr@@@Z
// INLINE: 00753920 ??0?$_Vector_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QAE@PAPAVsrGameTypeSound@sr@@@Z
// INLINE: 00753930 ??0?$_Vector_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@QAE@PAPAVsrGameTypeRaceData@sr@@@Z
// INLINE: 00753970 ??G?$_Vector_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QBEHABV?$_Vector_const_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@1@@Z
// INLINE: 00753980 ??G?$_Vector_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QBEHABV?$_Vector_const_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@1@@Z
// INLINE: 00753990 ??G?$_Vector_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@QBEHABV?$_Vector_const_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@1@@Z
// INLINE: 007539c0 ??Y?$_Vector_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 007539e0 ??Y?$_Vector_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 00753a00 ??Y?$_Vector_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 00753b00 ??$fill@PAW4SpellNumber@sr@@W412@@std@@YAXPAW4SpellNumber@sr@@0ABW412@@Z
// INLINE: 00753b20 ??$fill@PAPAVsrGameTypeSound@sr@@PAV12@@std@@YAXPAPAVsrGameTypeSound@sr@@0ABQAV12@@Z
// INLINE: 00753b40 ??$fill@PAPAVsrGameTypeRaceData@sr@@PAV12@@std@@YAXPAPAVsrGameTypeRaceData@sr@@0ABQAV12@@Z
// Constructs a SpellNumber element in place via HeapAllocator.
// INLINE: 00753bf0 ?construct@?$HeapAllocator@W4SpellNumber@sr@@@@QAEXPAW4SpellNumber@sr@@ABW423@@Z
// Destroys a SpellNumber element in place via HeapAllocator.
// INLINE: 00753c10 ?destroy@?$HeapAllocator@W4SpellNumber@sr@@@@QAEXPAW4SpellNumber@sr@@@Z
// INLINE: 00753c20 ??$_Fill_n@PAPAVsrGameTypeSound@sr@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVsrGameTypeSound@sr@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00753c50 ??$_Fill_n@PAPAVsrGameTypeRaceData@sr@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVsrGameTypeRaceData@sr@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00753c80 ??$_Uninit_move@PAPAVsrGameTypeSound@sr@@PAPAV12@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAPAVsrGameTypeSound@sr@@PAPAV12@00AAV?$HeapAllocator@PAVsrGameTypeSound@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00753cb0 ??$_Uninit_move@PAPAVsrGameTypeRaceData@sr@@PAPAV12@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAPAVsrGameTypeRaceData@sr@@PAPAV12@00AAV?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00753ce0 ??$_Uninit_copy@PAW4SpellNumber@sr@@PAW412@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@YAPAW4SpellNumber@sr@@PAW412@00AAV?$HeapAllocator@W4SpellNumber@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00753d10 ??$_Uninit_copy@V?$_Vector_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@PAW4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@YAPAW4SpellNumber@sr@@V?$_Vector_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@0@0PAW412@AAV?$HeapAllocator@W4SpellNumber@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// Constructs an srGameTypeSound* element in place via HeapAllocator.
// INLINE: 00753d40 ?construct@?$HeapAllocator@PAVsrGameTypeSound@sr@@@@QAEXPAPAVsrGameTypeSound@sr@@ABQAV23@@Z
// Destroys an srGameTypeSound* element in place via HeapAllocator.
// INLINE: 00753d60 ?destroy@?$HeapAllocator@PAVsrGameTypeSound@sr@@@@QAEXPAPAVsrGameTypeSound@sr@@@Z
// Constructs an srGameTypeRaceData* element in place via HeapAllocator.
// INLINE: 00753d70 ?construct@?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@QAEXPAPAVsrGameTypeRaceData@sr@@ABQAV23@@Z
// Destroys an srGameTypeRaceData* element in place via HeapAllocator.
// INLINE: 00753d90 ?destroy@?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@QAEXPAPAVsrGameTypeRaceData@sr@@@Z
// INLINE: 007562c0 ?begin@?$vector@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QAE?AV?$_Vector_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@2@XZ
// INLINE: 007562d0 ?end@?$vector@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QAE?AV?$_Vector_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@2@XZ
// INLINE: 007562e0 ?begin@?$vector@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@2@XZ
// INLINE: 007562f0 ?end@?$vector@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@2@XZ
// INLINE: 00756300 ?begin@?$vector@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@2@XZ
// INLINE: 00756310 ?end@?$vector@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@2@XZ
// INLINE: 00756420 ?_Destroy@?$vector@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@IAEXPAPAVsrGameTypeSound@sr@@0@Z
// INLINE: 00756430 ?_Tidy@?$vector@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@IAEXXZ
// INLINE: 007564b0 ?_Destroy@?$vector@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@IAEXPAPAVsrGameTypeRaceData@sr@@0@Z
// INLINE: 007564c0 ?_Tidy@?$vector@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@IAEXXZ
// INLINE: 00756510 ??H?$_Vector_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 00756530 ??H?$_Vector_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 00756550 ??H?$_Vector_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 00756570 ??$_Move_backward_opt@PAW4SpellNumber@sr@@PAW412@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAW4SpellNumber@sr@@PAW412@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00756610 ??$_Uninit_fill_n@PAW4SpellNumber@sr@@IW412@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@YAXPAW4SpellNumber@sr@@IABW412@AAV?$HeapAllocator@W4SpellNumber@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00756640 ??$unchecked_fill_n@PAPAVsrGameTypeSound@sr@@IPAV12@@stdext@@YAXPAPAVsrGameTypeSound@sr@@IABQAV12@@Z
// INLINE: 00756670 ??$unchecked_fill_n@PAPAVsrGameTypeRaceData@sr@@IPAV12@@stdext@@YAXPAPAVsrGameTypeRaceData@sr@@IABQAV12@@Z
// INLINE: 00756700 ??$unchecked_uninitialized_copy@PAW4SpellNumber@sr@@PAW412@V?$HeapAllocator@W4SpellNumber@sr@@@@@stdext@@YAPAW4SpellNumber@sr@@PAW412@00AAV?$HeapAllocator@W4SpellNumber@sr@@@@@Z
// INLINE: 00756730 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@PAW4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@stdext@@YAPAW4SpellNumber@sr@@V?$_Vector_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@0PAW412@AAV?$HeapAllocator@W4SpellNumber@sr@@@@@Z
// INLINE: 00759ba0 ??0?$vector@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QAE@XZ
// INLINE: 00759bb0 ??0?$vector@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QAE@XZ
// INLINE: 00759bc0 ??1?$vector@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@QAE@XZ
// INLINE: 00759bf0 ??0?$vector@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@QAE@XZ
// INLINE: 00759c00 ??1?$vector@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@QAE@XZ
// INLINE: 00759c60 ??$unchecked_uninitialized_fill_n@PAW4SpellNumber@sr@@IW412@V?$HeapAllocator@W4SpellNumber@sr@@@@@stdext@@YAXPAW4SpellNumber@sr@@IABW412@AAV?$HeapAllocator@W4SpellNumber@sr@@@@@Z
// INLINE: 00759c90 ??$_Uninit_fill_n@PAPAVsrGameTypeSound@sr@@IPAV12@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@YAXPAPAVsrGameTypeSound@sr@@IABQAV12@AAV?$HeapAllocator@PAVsrGameTypeSound@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00759cc0 ??$_Uninit_fill_n@PAPAVsrGameTypeRaceData@sr@@IPAV12@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@YAXPAPAVsrGameTypeRaceData@sr@@IABQAV12@AAV?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00750ad0 ??A?$vector@UResourceId@@V?$HeapAllocator@UResourceId@@@@@std@@QAEAAUResourceId@@I@Z
// INLINE: 00750bc0 ??8?$_Const_iterator@$0A@@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 00750db0 ??0?$_Const_iterator@$0A@@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@QAE@PAU_Node@?$_List_nod@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@2@@Z
// INLINE: 00750e50 ??0?$_Const_iterator@$0A@@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@QAE@XZ
// INLINE: 00750e60 ??E?$_Const_iterator@$0A@@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 00750e90 ??0?$_Const_iterator@$0A@@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@QAE@XZ
// INLINE: 00750ea0 ??E?$_Const_iterator@$0A@@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 00750eb0 ??8?$_Const_iterator@$0A@@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 00750f60 ??0?$_Const_iterator@$0A@@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@QAE@PAU_Node@?$_List_nod@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@2@@Z
// INLINE: 00750fa0 ?_Myval@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@KAAAU?$Share@N@srPlayer@sr@@PAU_Node@?$_List_nod@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@2@@Z
// INLINE: 00750fb0 ?_Myval@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@KAAAU?$Share@M@srPlayer@sr@@PAU_Node@?$_List_nod@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@2@@Z
// INLINE: 00751260 ??$_Ptr_cat@V?$_Vector_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@PAW4SpellNumber@sr@@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAV?$_Vector_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@0@AAPAW4SpellNumber@sr@@@Z
// INLINE: 00751390 ??$_Unchecked_move_backward@PAPAVsrGameTypeSound@sr@@PAPAV12@@stdext@@YAPAPAVsrGameTypeSound@sr@@PAPAV12@00@Z
// INLINE: 00751450 ??$_Ptr_cat@V?$_Vector_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@PAPAVsrGameTypeSound@sr@@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAV?$_Vector_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@0@AAPAPAVsrGameTypeSound@sr@@@Z
// INLINE: 00751460 ??$_Ptr_cat@V?$_Vector_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@PAPAVsrGameTypeRaceData@sr@@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAV?$_Vector_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@0@AAPAPAVsrGameTypeRaceData@sr@@@Z
// INLINE: 007514d0 ??$unchecked_uninitialized_copy@PAPAVsrGameTypeSound@sr@@PAPAV12@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@stdext@@YAPAPAVsrGameTypeSound@sr@@PAPAV12@00AAV?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@Z
// INLINE: 00751500 ??$unchecked_uninitialized_copy@PAPAVsrGameTypeRaceData@sr@@PAPAV12@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@stdext@@YAPAPAVsrGameTypeRaceData@sr@@PAPAV12@00AAV?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@Z
// INLINE: 007515d0 ?SetUnknown58@Team@Adept@@QAEXH@Z
// INLINE: 00751770 ?IsUnknown988@Biped@sr@@QBE_NXZ
// INLINE: 00751ae0 ?GetExtraLives@srGameType@sr@@QBEHXZ
// INLINE: 00751b10 ?GetEndReason@srGameType@sr@@QBEIXZ
// INLINE: 00753790 ??0?$_Iterator@$0A@@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@QAE@XZ
// INLINE: 007537a0 ??E?$_Iterator@$0A@@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 007537b0 ??9?$_Const_iterator@$0A@@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 007537d0 ??0?$_Iterator@$0A@@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@QAE@XZ
// INLINE: 007537e0 ??E?$_Iterator@$0A@@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 007537f0 ??9?$_Const_iterator@$0A@@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 00753940 ??0?$_Iterator@$0A@@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@QAE@PAU_Node@?$_List_nod@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@2@@Z
// INLINE: 00753950 ??0?$_Iterator@$0A@@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@QAE@PAU_Node@?$_List_nod@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@2@@Z
// INLINE: 00753960 ??D?$_Const_iterator@$0A@@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@QBEABU?$Share@N@srPlayer@sr@@XZ
// INLINE: 007539a0 ??D?$_Const_iterator@$0A@@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@QBEABU?$Share@M@srPlayer@sr@@XZ
// INLINE: 00753bc0 ??$_Unchecked_move_backward@PAPAVsrGameTypeRaceData@sr@@PAPAV12@@stdext@@YAPAPAVsrGameTypeRaceData@sr@@PAPAV12@00@Z
// INLINE: 00756280 ?begin@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 00756290 ?end@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 007562a0 ?begin@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 007562b0 ?end@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 007564f0 ??D?$_Iterator@$0A@@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@QBEAAU?$Share@N@srPlayer@sr@@XZ
// INLINE: 00756500 ??D?$_Iterator@$0A@@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@QBEAAU?$Share@M@srPlayer@sr@@XZ
// INLINE: 007566a0 ??$_Unchecked_uninitialized_move@PAPAVsrGameTypeSound@sr@@PAPAV12@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@stdext@@YAPAPAVsrGameTypeSound@sr@@PAPAV12@00AAV?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@Z
// INLINE: 00756760 ??$_Uninit_copy@V?$_Vector_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@PAPAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@YAPAPAVsrGameTypeSound@sr@@V?$_Vector_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@0@0PAPAV12@AAV?$HeapAllocator@PAVsrGameTypeSound@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00756790 ??$_Uninit_copy@V?$_Vector_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@PAPAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@YAPAPAVsrGameTypeRaceData@sr@@V?$_Vector_iterator@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@0@0PAPAV12@AAV?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00759c30 ??C?$_Iterator@$0A@@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@QBEPAU?$Share@N@srPlayer@sr@@XZ
// INLINE: 00759c40 ??C?$_Iterator@$0A@@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@QBEPAU?$Share@M@srPlayer@sr@@XZ
// INLINE: 00759d20 ??$_Unchecked_uninitialized_move@PAPAVsrGameTypeRaceData@sr@@PAPAV12@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@stdext@@YAPAPAVsrGameTypeRaceData@sr@@PAPAV12@00AAV?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@Z
// INLINE: 00759d90 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@PAPAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@stdext@@YAPAPAVsrGameTypeSound@sr@@V?$_Vector_iterator@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@0PAPAV12@AAV?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@Z
// INLINE: 0075c850 ?_Destroy@?$vector@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@IAEXPAW4SpellNumber@sr@@0@Z
// INLINE: 0075c860 ?_Tidy@?$vector@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@IAEXXZ
// INLINE: 0075c890 ?_Ufill@?$vector@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@IAEPAW4SpellNumber@sr@@PAW434@IABW434@@Z
// INLINE: 0075c8d0 ??$unchecked_uninitialized_fill_n@PAPAVsrGameTypeSound@sr@@IPAV12@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@stdext@@YAXPAPAVsrGameTypeSound@sr@@IABQAV12@AAV?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@Z
// INLINE: 0075c900 ??$unchecked_uninitialized_fill_n@PAPAVsrGameTypeRaceData@sr@@IPAV12@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@stdext@@YAXPAPAVsrGameTypeRaceData@sr@@IABQAV12@AAV?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@Z
// INLINE: 0075c930 ??$_Umove@PAPAVsrGameTypeSound@sr@@@?$vector@PAVsrGameTypeSound@sr@@V?$HeapAllocator@PAVsrGameTypeSound@sr@@@@@std@@IAEPAPAVsrGameTypeSound@sr@@PAPAV23@00@Z
// INLINE: 0075c970 ??$_Umove@PAPAVsrGameTypeRaceData@sr@@@?$vector@PAVsrGameTypeRaceData@sr@@V?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@@std@@IAEPAPAVsrGameTypeRaceData@sr@@PAPAV23@00@Z
// INLINE: 0075d180 ??1?$vector@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QAE@XZ
// INLINE: 0075d590 ??$_Umove@PAW4SpellNumber@sr@@@?$vector@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@IAEPAW4SpellNumber@sr@@PAW423@00@Z
// INLINE: 0075d5c0 ??$_Umove@V?$_Vector_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@@?$vector@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@IAEPAW4SpellNumber@sr@@V?$_Vector_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@1@0PAW423@@Z
// INLINE: 0075e090 ?insert@?$vector@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QAE?AV?$_Vector_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@2@V32@ABW4SpellNumber@sr@@@Z
// INLINE: 0075ec60 ?push_back@?$vector@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@QAEXABW4SpellNumber@sr@@@Z
// INSTANTIATE: template class std::vector<ResourceId, HeapAllocator<ResourceId> >;
// INSTANTIATE: template class std::list<sr::srPlayer::Share<double>, HeapAllocator<sr::srPlayer::Share<double> > >::_Const_iterator<0>;
// INSTANTIATE: template class std::list<sr::srPlayer::Share<double>, HeapAllocator<sr::srPlayer::Share<double> > >::_Iterator<0>;
// INSTANTIATE: template sr::srPlayer::TimeList::iterator sr::srPlayer::TimeList::begin();
// INSTANTIATE: template sr::srPlayer::TimeList::iterator sr::srPlayer::TimeList::end();
// INSTANTIATE: template class std::list<sr::srPlayer::Share<float>, HeapAllocator<sr::srPlayer::Share<float> > >::_Const_iterator<0>;
// INSTANTIATE: template class std::list<sr::srPlayer::Share<float>, HeapAllocator<sr::srPlayer::Share<float> > >::_Iterator<0>;
// INSTANTIATE: template sr::srPlayer::DamageList::iterator sr::srPlayer::DamageList::begin();
// INSTANTIATE: template sr::srPlayer::DamageList::iterator sr::srPlayer::DamageList::end();
// INSTANTIATE: template class std::vector<sr::SpellNumber, HeapAllocator<sr::SpellNumber> >;
// INSTANTIATE: template class std::_Vector_const_iterator<sr::SpellNumber, HeapAllocator<sr::SpellNumber> >;
// INSTANTIATE: template class std::_Vector_iterator<sr::SpellNumber, HeapAllocator<sr::SpellNumber> >;
// INSTANTIATE: template class HeapAllocator<sr::SpellNumber>;
// INSTANTIATE: template class std::vector<sr::srGameTypeSound*, HeapAllocator<sr::srGameTypeSound*> >;
// INSTANTIATE: template class std::_Vector_const_iterator<sr::srGameTypeSound*, HeapAllocator<sr::srGameTypeSound*> >;
// INSTANTIATE: template class std::_Vector_iterator<sr::srGameTypeSound*, HeapAllocator<sr::srGameTypeSound*> >;
// INSTANTIATE: template class HeapAllocator<sr::srGameTypeSound*>;
// INSTANTIATE: template class std::vector<sr::srGameTypeRaceData*, HeapAllocator<sr::srGameTypeRaceData*> >;
// INSTANTIATE: template class std::_Vector_const_iterator<sr::srGameTypeRaceData*, HeapAllocator<sr::srGameTypeRaceData*> >;
// INSTANTIATE: template class std::_Vector_iterator<sr::srGameTypeRaceData*, HeapAllocator<sr::srGameTypeRaceData*> >;
// INSTANTIATE: template class HeapAllocator<sr::srGameTypeRaceData*>;
// INLINE: 00751790 ?GetRecentAttacker@Biped@sr@@QBEABVPlayerIdentifier@Adept@@XZ
// INLINE: 007519f0 ?GetStartMoney@srGameType@sr@@QBEHXZ
// INLINE: 00751b20 ?AreStatisticsShown@srGameType@sr@@QBE_NXZ
// INLINE: 00753620 ?end@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 007536b0 ?end@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 00753840 ?deallocate@?$HeapAllocator@W4SpellNumber@sr@@@@QAEXPAW4SpellNumber@sr@@I@Z
// INLINE: 00753890 ?deallocate@?$HeapAllocator@PAVsrGameTypeSound@sr@@@@QAEXPAPAVsrGameTypeSound@sr@@I@Z
// INLINE: 007538e0 ?deallocate@?$HeapAllocator@PAVsrGameTypeRaceData@sr@@@@QAEXPAPAVsrGameTypeRaceData@sr@@I@Z
// INLINE: 007539b0 ??C?$_Const_iterator@$0A@@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@QBEPBU?$Share@N@srPlayer@sr@@XZ
// INLINE: 00753b60 ??$_Unchecked_move_backward@PAW4SpellNumber@sr@@PAW412@@stdext@@YAPAW4SpellNumber@sr@@PAW412@00@Z
// INLINE: 00756320 ?begin@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 00756330 ?begin@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 00756370 ??C?$_Const_iterator@$0A@@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@QBEPBU?$Share@M@srPlayer@sr@@XZ
// INLINE: 00759d50 ??$_Uninit_move@PAW4SpellNumber@sr@@PAW412@V?$HeapAllocator@W4SpellNumber@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAW4SpellNumber@sr@@PAW412@00AAV?$HeapAllocator@W4SpellNumber@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0075ca30 ??$_Uninit_move@V?$_Vector_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@std@@PAW4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@U_Undefined_move_tag@2@@std@@YAPAW4SpellNumber@sr@@V?$_Vector_iterator@W4SpellNumber@sr@@V?$HeapAllocator@W4SpellNumber@sr@@@@@0@0PAW412@AAV?$HeapAllocator@W4SpellNumber@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
