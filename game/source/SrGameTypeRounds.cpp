// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// SrGameTypeRounds.cpp - the name is ours, the exe does not give the original one away.
// Round state-machine steps for sr::srGameType.
#include "GameMemory.h"
#include "SrGameType.h"
#include "AdeptEntityManager.h"
#include "ErrorList.h"
#include "GameClient.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "GameTypeMapReference.h"
#include "GameUser.h"
#include "IoResource.h"
#include "MatchState.h"
#include "NetLock.h"
#include "SharedWStringFormat.h"
#include "ShellData.h"
#include "SpawnPlaces.h"
#include "SrApplication.h"
#include "SrLocalUser.h"
#include "SrMission.h"
#include "SrObjectManager.h"
#include "SrPlayer.h"
#include "SrSitAware.h"
#include "Team.h"
#include "UserManager.h"
#include "XUICommands.h"

namespace sr
{
// For the callers in the exe that call it.
// FUNCTION: 00753660 ?GetByCall@ShopReference@sr@@QBEPAVBuyMenu@2@XZ
__declspec(noinline) BuyMenu* ShopReference::GetByCall() const { return (BuyMenu*)FindObject(m_value); }

static inline bool HaveSameSize(Adept::Team* team, Adept::Team* other)
{
    int count = team->m_players.GetCount();
    int otherCount = other->m_players.GetCount();
    return count == otherCount;
}

// Left out: StepBuyTime (0x00752320) - 168/167 bytes, loop induction register layout differs in plain C++ after honest tries.
// Left out: GetTimeLeft (0x007533c0) - 195/195 bytes (92.8%), requires volatile load ordering on m_round/m_voteRound which is forbidden.

// Steps the after-round phase and advances on the host once all in-game clients have finalized or five seconds have passed.
// FUNCTION: 007550a0 ?StepAfterRound@srGameType@sr@@UAEXXZ
void srGameType::StepAfterRound()
{
    Adept::GameTypeRounds::StepAfterRound();
    m_unknown20A = false;
    double now = GetTime();
    ApplyNetworkState();
    if (!m_isMaster)
        return;
    bool idle = true;
    if (g_gameConnection.IsJoined())
    {
        PCNetwork::GameClient* local = g_gameConnection.m_localGameClient;
        g_gameConnection.GetGameState();
        Netlib::DyconetHiveState::ClientMap& clients = g_gameConnection.GetClients();
        for (Netlib::DyconetHiveState::ClientMap::Iterator i = clients.Begin(); i != clients.End(); )
        {
            PCNetwork::GameClient* c = dynamic_cast<PCNetwork::GameClient*>(i.GetValue());
            ++i;
            if (c->Vf02() && c->m_applicationState.m_value == PCNetwork::ApplicationState::kGame && c->m_roundPhase.m_value != PCNetwork::RoundPhase::kFinalize)
                idle = false;
        }
        if (!(now - *(double*)local->m_unknownBB8 > 5.0) && !idle)
            return;
    }
    GoToNextState();
}

// Steps the prepare phase, waiting for clients to enter the prepare phase or until the startup timeout expires.
// FUNCTION: 00755f00 ?StepPrepare@srGameType@sr@@UAEXXZ
void srGameType::StepPrepare()
{
    double now = GetTime();
    m_unknown20A = false;
    if (!g_gameConnection.IsJoined())
        return;
    g_gameConnection.GetGameState();
    ApplyNetworkState();
    Netlib::DyconetHiveState::ClientMap& clients = g_gameConnection.GetClients();
    for (Netlib::DyconetHiveState::ClientMap::Iterator i = clients.Begin(); i != clients.End(); )
    {
        PCNetwork::GameClient* c = dynamic_cast<PCNetwork::GameClient*>(i.GetValue());
        ++i;
        if (c->Vf02() && c->m_roundPhase.m_value != PCNetwork::RoundPhase::kPrepare && c->m_applicationState.m_value != PCNetwork::ApplicationState::kGame)
            m_unknown20A = true;
    }
    if (!m_isMaster)
        return;
    PCNetwork::GameClient* local = g_gameConnection.m_localGameClient;
    bool ok = true;
    Netlib::DyconetHiveState::ClientMap& clients2 = g_gameConnection.GetClients();
    for (Netlib::DyconetHiveState::ClientMap::Iterator i = clients2.Begin(); i != clients2.End(); )
    {
        PCNetwork::GameClient* c = dynamic_cast<PCNetwork::GameClient*>(i.GetValue());
        ++i;
        if (c->Vf02() && c->m_roundPhase.m_value != PCNetwork::RoundPhase::kPrepare)
        {
            if (c->m_applicationState.m_value != PCNetwork::ApplicationState::kGame)
                m_unknown20A = true;
            ok = false;
        }
        double d = now - *(double*)local->m_unknownBB8;
        double lim = 15.0;
        if (m_round == 0)
            lim = 30.0;
        if (d > lim)
            ok = true;
    }
    if (ok)
        GoToNextState();
}

// Each picture: the clock follows the one of the session, the master looks after the shop, the sounds and the bots, and once in a round
// it notes whether the teams have the same size and whether there are enough players for the map.
// FUNCTION: 0075ca50 ?NotifyCinemas@srGameType@sr@@UAEXXZ
void srGameType::NotifyCinemas()
{
    Adept::GameTypeRounds::NotifyCinemas();
    m_networkTime = 0.0;
    if (g_gameConnection.IsJoined())
    {
        double time = (unsigned)g_gameConnection.GetSessionTime().m_value / 1000.0;
        m_networkTime = time;
        if (m_stateStart > time)
            m_stateStart = time;
    }
    m_spawnPlaces->Update();
    bool isRunning = m_isRunning;
    if (isRunning)
    {
        if (!m_shop.GetByCall())
        {
            ErrorList errors;
            m_shop = (BuyMenu*)CreateFromFile(m_shopFile, &errors, (HandlePool)4, BuyMenu::s_class);
        }
        PlayTimedSounds();
        if (m_sitAware)
            m_sitAware->Step();
        int numTeams = 0;
        for (int i = 0; i < GetNumTeams(); ++i)
        {
            if (CountPlayers(GetTeam(i)))
                ++numTeams;
        }
        if (numTeams == GetNumTeams())
            m_unknown2D0 = true;
        Adept::Team* leader = GetLeadingTeam();
        Adept::Team* other = GetOtherTeam(leader);
        if (leader && other && leader->GetScore() - other->GetScore() >= m_unknownB8 - 1)
            m_unknownC4 = true;
    }
    if (m_isRunning && m_isMaster && m_canPauseAI)
    {
        if (IsRoundRunning() && IsOnlyHumanInMenu())
        {
            if (!m_isAIPaused)
            {
                m_isAIPaused = true;
                PauseAI();
            }
        }
        else if (m_isAIPaused)
        {
            m_isAIPaused = false;
            ResumeAI();
        }
    }
    if (!g_gameConnection.IsDisconnected() && !m_isTeamStateKnown)
    {
        m_isTeamStateKnown = true;
        Adept::Team* leader = GetLeadingTeam();
        Adept::Team* other = GetOtherTeam(leader);
        if (leader && other && HaveSameSize(leader, other))
            m_unevenSteps = 0;
        else
            ++m_unevenSteps;
        unsigned numPlayers = 0;
        numPlayers += leader ? leader->m_players.GetCount() : 0;
        numPlayers += other ? other->m_players.GetCount() : 0;
        Adept::Application* application = g_application;
        PCNetwork::GameState::MapNumber map = g_gameConnection.GetGameState().m_mapNumber;
        ShellData* shellData = (ShellData*)application->GetShellData();
        Adept::GameTypeMapReference* reference;
        if (!g_gameConnection.IsPublic() && !g_gameConnection.IsDedicated())
            reference = shellData->GetReference(map);
        else
            reference = shellData->GetMatchReference(map);
        unsigned numWanted;
        int maxPlayers = 16;
        if (reference)
            maxPlayers = reference->GetMaxPlayers();
        if (maxPlayers >= 16)
            numWanted = 12;
        else if (maxPlayers >= 12)
            numWanted = 8;
        else if (maxPlayers >= 8)
            numWanted = 6;
        else
            numWanted = maxPlayers / 2 + 1;
        if (numPlayers >= numWanted)
            m_smallSteps = 0;
        else
            ++m_smallSteps;
    }
}

// Reads the mission from its file; the one before goes away.
// FUNCTION: 0075a3e0 ?LoadMission@srGameType@sr@@UAEXABVSharedString@@@Z
void srGameType::LoadMission(const SharedString& path)
{
    srMission* old = m_mission.LookUp();
    if (old)
        old->Release();
    IO::Resource file(path.GetText(), 0, 1);
    if (!file.HasData())
    {
        SharedWString text;
        Format(text, L"Map data file %hs not found", path.GetText());
    }
    else
    {
        file.Unknown004899c0(1);
        ErrorList errors;
        m_mission = (srMission*)CreateFromFile(file.GetId(), &errors, (HandlePool)4, srMission::s_class);
        m_unknown5C = true;
    }
}

// At the start of a match: nobody has a team, the situational awareness is the one of the map, and the log gets the players.
// FUNCTION: 0075a5b0 ?StartMatch@srGameType@sr@@UAEXXZ
void srGameType::StartMatch()
{
    m_hasExtraBuyTime = false;
    if (m_unknown68)
    {
        ObjectList<Adept::Player>::Iterator i(g_entityManager->GetPlayers());
        Adept::Player* player;
        while ((player = i.Get()) != 0)
        {
            ++i;
            if (player->IsA(humanPlayer::s_class) && player->GetTeam().m_value)
                player->RequestTeam(0);
        }
    }
    m_spawnPlaces->Clear();
    m_isTeamStateKnown = false;
    ResourceId file = m_unknown368;
    ResourceId ownFile = m_mission.LookUp()->m_unknown178;
    if (ownFile != g_noResource)
        file = ownFile;
    if (file != g_noResource)
    {
        if (g_sitAware)
            g_sitAware->Release();
        ErrorList errors;
        m_sitAware = (sitAware*)CreateFromFile(file, &errors, (HandlePool)4, sitAware::s_class);
        if (errors.GetCount())
            m_sitAware = 0;
    }
    gaia::gaiaGameType::StartMatch();
    if (g_gameConnection.IsJoined())
    {
        PCNetwork::GameState& state = g_gameConnection.GetGameState();
        Adept::GameState phase = (Adept::GameState)state.m_phase;
        SetClientState(phase, state.m_phaseStart, false, 0);
    }
    Adept::GameId id = GetGameId();
    GAME_LOG_TO(1, "srm:gamestart", (source, "%0I64x%0I64x", id.m_unknown00, id.m_unknown08))
    srApplication* application = (srApplication*)g_application;
    if (!application->m_chapter)
        return;
    srGameType* gameType = (srGameType*)g_gameType;
    if (!gameType)
        return;
    for (int team = 0; team < 2; ++team)
    {
        ObjectList<Adept::Player>& players = GetTeam(team)->GetPlayers();
        int count = players.GetCount();
        for (int i = 0; i < count; ++i)
        {
            srPlayer* player = (srPlayer*)players.GetAt(i);
            GAME_LOG_TO(1, "srm:playeradded", (source, "%0I64x%0I64x,%S,%S,%d,%d,%d,%s", id.m_unknown00, id.m_unknown08,
                player->GetName(), gameType->m_title.GetText(), player->GetRaceNumber(), gameType->GetRound(),
                player->GetTeam().GetNumber(), application->m_chapter->m_name.GetText()))
        }
    }
}

// Before a round: the clocks, the bots and the counts of the players start again, and a team that is one round away from losing
// the match gets money, once in a match.
// FUNCTION: 0075ecd0 ?EnterPrepare@srGameType@sr@@UAEXXZ
void srGameType::EnterPrepare()
{
    Adept::GameTypeRounds::EnterPrepare();
    if (m_hasExtraBuyTime)
        PostAlert(0, 8);
    m_unknown2D0 = true;
    for (int i = 0; i < GetNumTeams(); ++i)
    {
        if (!CountPlayers(GetTeam(i)))
            m_unknown2D0 = false;
    }
    m_unknown220 = GetTime() - 1.0;
    m_unknown228 = GetTime() - 1.0;
    m_unknown230 = GetTime() - 1.0;
    if (m_isMaster && g_gameConnection.IsJoined())
    {
        Netlib::DyconetHiveState::ClientMap& clients = g_gameConnection.GetClients();
        for (Netlib::DyconetHiveState::ClientMap::Iterator i = clients.Begin(); i != clients.End(); )
        {
            PCNetwork::GameClient* client = dynamic_cast<PCNetwork::GameClient*>(i.GetValue());
            ++i;
            *(double*)client->m_unknownBB8 = GetTime();
        }
    }
    if (g_gameConnection.IsJoined() && g_gameConnection.IsAuthority() && !g_gameConnection.IsDisconnected() && g_gameConnection.m_kind.m_value == Netlib::SessionKind::kLive)
        m_isTeamStateKnown = false;
    if (m_isMaster)
    {
        Adept::Team* leader = GetLeadingTeam();
        Adept::Team* other = GetOtherTeam(leader);
        if (leader && other && leader->GetScore() - other->GetScore() == m_unknownC0 && !m_unknownC5)
        {
            m_unknownC5 = true;
            GiveTeamMoney(other, m_unknownBC, 33, 0);
        }
        m_isAIPaused = false;
        m_unknown380 = false;
        m_spawnPlaces->Clear();
        TeamId nobody;
        m_winner = nobody;
        if (m_round > 0)
            ((ObjectManager*)g_entityManager)->Unknown724AF0();
        else if (!m_unknown1C0 && !(m_unknown1D0 == g_noResource))
            m_unknown1C0 = true;
        while (m_numAIPauses > 0)
            ResumeAI();
    }
    ResetHandicaps();
    int numTeams = GetNumTeams();
    for (int i = 0; i < numTeams; ++i)
    {
        Adept::Team* team = GetTeam(i);
        int count = team->m_players.GetCount();
        for (int j = 0; j < count; ++j)
        {
            srPlayer* player = (srPlayer*)team->m_players.GetAt(j);
            if (player)
                player->m_numLives = m_secondHandicapDivisor == 0 ? 0 : player->m_unknown244 / m_secondHandicapDivisor;
        }
    }
    int numTeamsAgain = GetNumTeams();
    for (int i = 0; i < numTeamsAgain; ++i)
    {
        int count = GetTeam(i)->m_players.GetCount();
        for (int j = 0; j < count; ++j)
        {
            ObjectList<Adept::Player>& players = GetTeam(i)->m_players;
            srPlayer* player = (srPlayer*)players.GetAt(j);
            player->m_streak = 0;
            player->m_unknown45C = 0;
            player->m_unknown234 = 0;
            player->m_unknown238 = false;
        }
    }
    if (m_isMaster)
    {
        RequestSetupBots();
        if (m_round == 0 && g_gameConnection.IsJoined())
        {
            PCNetwork::MatchState* state = MakeMatchState();
            g_gameConnection.SetMatchState(*state);
            delete state;
        }
    }
    if (!m_unknown68)
    {
        for (int i = 0; i < 2; ++i)
        {
            Adept::Team* team = GetTeam(i);
            int count = team->m_players.GetCount();
            for (int j = 0; j < count; ++j)
            {
                srPlayer* player = (srPlayer*)team->m_players.GetAt(j);
                player->Unknown77BD60(0);
            }
        }
    }
    if (m_isMaster)
    {
        TeamId nobody;
        if (g_gameConnection.IsJoined())
            g_gameConnection.SetWinner(0, nobody);
    }
}

// After the last scores of a round: the bots get new orders and pay for what they keep, and LIVE hears who has won.
// FUNCTION: 00757bb0 ?EnterScores@srGameType@sr@@UAEXXZ
void srGameType::EnterScores()
{
    Adept::GameTypeRounds::EnterScores();
    ((ObjectManager*)g_entityManager)->ClearArtifact();
    for (int i = 0; i < GetNumTeams(); ++i)
    {
        Adept::Team* team = GetTeam(i);
        int count = team->m_players.GetCount();
        for (int j = 0; j < count; ++j)
            team->m_players.GetAt(j)->Vf1D();
    }
    if (m_isMaster)
    {
        PayUpkeepOfAll();
        RemoveArtifact();
    }
    if (m_scoresTime < 1.0)
        ShowScores(false);
    else
        ShowScores(true);
    if (g_gameConnection.IsJoined())
    {
        if ((char)g_gameConnection.IsRoundReported())
        {
            if (g_gameConnection.IsAuthority())
            {
                GAME_LOG_TO(1, "skill", (source, "Skill> Reporting scores for round %d", GetRound()))
                Adept::EntityManager* entities = g_entityManager;
                Netlib::DyconetHiveState::UserMap& users = g_gameConnection.GetUsers();
                for (Netlib::DyconetHiveState::UserMap::Iterator i = users.Begin(); i != users.End(); )
                {
                    PCNetwork::GameUser* user = dynamic_cast<PCNetwork::GameUser*>(i.GetValue());
                    ++i;
                    srPlayer* player = (srPlayer*)entities->FindPlayer(&user->m_identifier);
                    if (player && !player->IsSpectator())
                    {
                        unsigned team = user->m_team.m_value;
                        PCNetwork::TeamIdentifier winner(m_unknown2C8.m_value);
                        g_gameConnection.ReportScore(user->m_identifier, team, team == winner.m_value);
                    }
                }
            }
            else
            {
                for (int i = 0; i < 4; ++i)
                {
                    Netlib::LocalUser* user = Netlib::LocalUser::s_users[i];
                    if (user)
                        user->OnScoresWritten();
                }
            }
        }
        if (!g_gameConnection.m_isLeaving)
            g_gameConnection.EndRound();
    }
    for (Netlib::LocalUserIndex index(0); (int)index.m_value < 4; ++index.m_value)
    {
        if (Netlib::UserManager::s_instance->IsSignedIn(index))
        {
            Netlib::LocalUser* localUser = Netlib::LocalUser::s_users[index.m_value];
            SrLocalUser* local = dynamic_cast<SrLocalUser*>(localUser);
            if (g_gameConnection.HasUser(local->GetUser()))
            {
                PCNetwork::GameUser* user = g_gameConnection.FindUser(local->GetUser());
                unsigned team = user->m_team.m_value;
                Adept::Team* own = GetTeam(team);
                unsigned sameTeam = user->m_team.m_value;
                Adept::Team* other = GetTeam(1 - sameTeam);
                unsigned ownScore = own->GetScore();
                unsigned otherScore = other->GetScore();
                local->SetContext(1, ownScore > otherScore ? 1 : (ownScore < otherScore ? 2 : 0));
                local->SetProperty(46, m_round);
                local->SetProperty(44, ownScore);
                local->SetProperty(45, otherScore);
            }
        }
    }
}
}
