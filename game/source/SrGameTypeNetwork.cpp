// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// SrGameTypeNetwork.cpp - the name is ours, the exe does not give the original one away.
// sr::srGameType between the machines: the state of the match in one piece, the players of the session and their teams.
#include "GameMemory.h"
#include "SrGameType.h"
#include "AdeptEntityManager.h"
#include "GameClient.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "GameUser.h"
#include "MatchState.h"
#include "MenuData.h"
#include "NetLock.h"
#include "NetworkMessage.h"
#include "OrderFormSrEvent.h"
#include "PartyConnection.h"
#include "PartyUser.h"
#include "PCNetworkManager.h"
#include "ShellData.h"
#include "SrApplication.h"
#include "SrPlayer.h"
#include "Team.h"

extern unsigned long g_ownTeam;                                       // 0x011b63f4  the name is a guess
extern bool g_isPartySplit;                                           // 0x01941768  the name is a guess

namespace sr
{
void PostAlert(int alertUser, int alert);                              // 0x0073f630  in XUICommands.h, which does not go with MenuData.h

// Before a round: the master puts every player into the team that he has in the session. When the members of a party come into
// different teams, or into one team again, the player is told.
// FUNCTION: 00755230 ?LeaveReset@srGameType@sr@@UAEXXZ
void srGameType::LeaveReset()
{
    if (IsMaster())
    {
        Netlib::NetworkLockHolder lock;
        if (g_gameConnection.IsJoined())
        {
            Netlib::DyconetHiveState::UserMap* users = &g_gameConnection.GetUsers();
            Adept::EntityManager* entities = g_entityManager;
            if (users)
            {
                for (Netlib::DyconetHiveState::UserMap::Iterator i = users->Begin(); i != users->End(); )
                {
                    PCNetwork::GameUser* user = dynamic_cast<PCNetwork::GameUser*>(i.GetValue());
                    ++i;
                    Adept::Player* player = entities->FindPlayer(&user->m_identifier);
                    if (player)
                    {
                        PCNetwork::TeamIdentifier team;
                        team = user->m_team;
                        if (!team.IsUnset())
                        {
                            TeamId id(team.m_value);
                            player->RequestTeam(id);
                            player->SetTeam(id);
                        }
                    }
                }
            }
        }
    }
    {
        Netlib::NetworkLockHolder lock;
        if (g_partyConnection.IsJoined() && g_gameConnection.IsJoined() && (unsigned)g_partyConnection.GetNumUsers() > 1)
        {
            Netlib::DyconetHiveState::UserMap& members = g_partyConnection.GetUsers();
            Netlib::DyconetHiveState::UserMap::Iterator i = members.Begin();
            Netlib::DyconetHiveState::UserMap::Iterator end = members.End();
            bool isSplit = false;
            while (i != end)
            {
                PCNetwork::PartyUser* member = dynamic_cast<PCNetwork::PartyUser*>(i.GetValue());
                if (!member)
                    goto done;
                PCNetwork::GameUser* user = dynamic_cast<PCNetwork::GameUser*>(((Netlib::DyconetConnection&)g_gameConnection).FindUser(member->m_identifier));
                if (!user)
                    goto done;
                ++i;
                unsigned long team = user->m_team.m_value;
                if (team != g_ownTeam)
                    isSplit = true;
            }
            if (isSplit)
            {
                if (!g_isPartySplit)
                {
                    PostAlert(0, 62);
                    g_isPartySplit = true;
                }
            }
            else
            {
                if (g_isPartySplit)
                    PostAlert(0, 61);
                g_isPartySplit = false;
            }
        }
    done:;
    }
}

// Left out: 0x00754f20 ListPlayers (best 96.8%, 220/220 bytes; the last pointer is in ecx instead of esi).

// What is chosen for the bots of both teams, for the lobby.
// FUNCTION: 00755460 ?ListLobbyTeams@srGameType@sr@@QAEXPAUMenuTextLists@2@@Z
void srGameType::ListLobbyTeams(MenuTextLists* data)
{
    {
        Netlib::NetworkLockHolder lock;
        if (!g_gameConnection.IsJoined())
            return;
        PCNetwork::GameState& state = g_gameConnection.GetGameState();
        data->m_isInMatch = true;
        int i = 0;
        do
        {
            data->m_numBots[i] = state.m_numBots[i].m_value;
            data->m_botSkills[i] = state.m_botSkills[i].m_value;
            data->m_botRaces[i] = state.m_botRaces[i];
        } while (++i < 2);
    }
    ShellData* shellData = (ShellData*)g_application->GetShellData();
    if (!shellData)
        return;
    for (int i = 0; i < 2; ++i)
        wcscpy_s(data->m_numBotsTexts[i], L"");
    for (int i = 0; i < GetNumTeams(); i++)
    {
        SharedWString text;
        if (data->m_numBots[i] >= 10)
            text = shellData->m_texts130[0].GetText();
        unsigned number = data->m_numBots[i];
        const DisplayString* chosen = number == 0 ? &shellData->m_text12C : &shellData->m_text12C + number;
        text = chosen->GetText();
        if (!text.IsBlank())
            wcscpy_s(data->m_numBotsTexts[i], text.GetText());
    }
}

// Takes over the round, the scores of the teams and the statistics of the players from the state that all machines share.
// FUNCTION: 00757f50 ?ApplyNetworkState@srGameType@sr@@UAEXXZ
void srGameType::ApplyNetworkState()
{
    if (!g_gameConnection.IsJoined())
        return;
    PCNetwork::GameState& state = g_gameConnection.GetGameState();
    m_round = state.m_matchState.m_round;
    m_unknownC5 = state.m_matchState.m_unknown04;
    m_unknownC4 = state.m_matchState.m_unknown05;
    for (PCNetwork::MatchState::TeamMap::iterator i = state.m_matchState.m_teams.begin(), end = state.m_matchState.m_teams.end(); i != end; ++i)
    {
        Adept::Team* team = GetTeam(i->first);
        team->SetState(i->second);
    }
    for (PCNetwork::MatchState::StatsMap::iterator i = state.m_matchState.m_stats.begin(), end = state.m_matchState.m_stats.end(); i != end; ++i)
    {
        Adept::Player* player = g_entityManager->FindPlayer(&i->first);
        if (player)
            player->RestoreStats(&i->second);
    }
    for (PCNetwork::MatchState::StartDataMap::iterator i = state.m_matchState.m_startData.begin(), end = state.m_matchState.m_startData.end(); i != end; ++i)
    {
        Adept::Player* player = g_entityManager->FindPlayer(&i->first);
        if (player)
            player->SetStartData(&i->second);
    }
    Adept::GameId id = GetGameId();
    GAME_LOG_TO(0, "game:status", (source, "GAMEID#%0I64x%0I64x apply core game type data at %10.2f ", id.m_unknown00, id.m_unknown08, GetTime()))
}

// Tells all machines who has killed whom, and with what.
// FUNCTION: 007581e0 ?SendPlayerKilled@srGameType@sr@@UAEXABVPlayerIdentifier@Adept@@0GUKillFlags@2@H@Z
void srGameType::SendPlayerKilled(const Adept::PlayerIdentifier& killer, const Adept::PlayerIdentifier& victim, unsigned short minion,
                                  KillFlags flags, int damageType)
{
    PCNetwork::PCNetworkManager* network = (PCNetwork::PCNetworkManager*)g_network;
    Adept::NetMessage message(0x37);
    message.BeginWrite(false);
    message.Transfer((Adept::PlayerIdentifier&)killer);
    message.Transfer((Adept::PlayerIdentifier&)victim);
    unsigned short value = flags.m_value;
    unsigned bits = value;
    message.WriteBits((unsigned short&)bits, 16);
    message.WriteDamageType(L"damageType", damageType);
    if ((unsigned char)(value >> 4) & 1)
        message.Transfer(minion);
    message.EndWrite();
    Netlib::NetworkLockHolder lock;
    network->SendToAll(&message);
    network->SendToHost(&message);
}

// The round, the scores of the teams and the statistics of all players in one piece.
// FUNCTION: 0075daa0 ?MakeMatchState@srGameType@sr@@QAEPAVMatchState@PCNetwork@@XZ
PCNetwork::MatchState* srGameType::MakeMatchState()
{
    PCNetwork::MatchState* state = new ((HeapReference&)g_shadowrunHeap) PCNetwork::MatchState;
    state->m_round = m_round;
    state->m_unknown04 = m_unknownC5;
    state->m_unknown05 = m_unknownC4;
    unsigned numTeams = GetNumTeams();
    for (unsigned i = 0; i < numTeams; i++)
        state->AddTeam(i, GetTeam(i));
    for (unsigned i = 0; i < numTeams; i++)
    {
        unsigned numPlayers = GetTeam(i)->m_players.GetCount();
        for (unsigned j = 0; j < numPlayers; j++)
        {
            ObjectList<Adept::Player>& players = GetTeam(i)->m_players;
            state->AddPlayer(players.GetAt(j));
        }
    }
    return state;
}

// Shares the state of the match with the other machines.
// FUNCTION: 0075eaf0 ?SendMatchState@srGameType@sr@@QAEXXZ
void srGameType::SendMatchState()
{
    if (g_gameConnection.IsJoined())
    {
        PCNetwork::MatchState* state = MakeMatchState();
        g_gameConnection.SetMatchState(*state);
        delete state;
    }
}

// After a round: the players who waited get their equipment, and all machines hear the scores.
// FUNCTION: 0075f0f0 ?EnterAfterRound@srGameType@sr@@UAEXXZ
void srGameType::EnterAfterRound()
{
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
    Adept::GameTypeRounds::EnterAfterRound();
    m_unknown228 = GetTime() - 1.0;
    if (m_isMaster)
    {
        SetupWaitingPlayers();
        if (g_gameConnection.IsJoined())
        {
            PCNetwork::MatchState* state = MakeMatchState();
            g_gameConnection.SetMatchState(*state);
            delete state;
        }
        int lineage = GetTeam(0)->GetScore();
        int corp = GetTeam(1)->GetScore();
        g_gameConnection.SetVictories(corp, lineage);
    }
    UseAllSavedEquipment();
    CallForAllPlayers(1);
}
}
