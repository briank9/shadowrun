// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// SrPlayerNetwork.cpp - the name is ours, the exe does not give the original one away.
// The players of the match and their machines: who comes back after he was lost, and who has changed his race.
#include "GameMemory.h"
#include "SrPlayer.h"
#include "GameClient.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "GameUser.h"
#include "LocalUser.h"
#include "NetLock.h"
#include "NetworkHandlers.h"
#include "SrGameType.h"
#include "SrGameTypeRaceData.h"
#include "SrObjectManager.h"
#include "Team.h"

extern const Netlib::Nonce g_unsetNonce;                                // 0x010f67a0  the number that stands for none

namespace sr
{
// A player who was lost is back with his old place in the match: he gets his number, his name, his abilities and his team again.
// FUNCTION: 00781980 ?Recover@srPlayer@sr@@UAEXVPlayerIdentifier@Adept@@HPB_WABUResourceId@@UTeamId@@_NPAVDyconetConnectionIdentifier@Netlib@@PB_N6@Z
void srPlayer::Recover(Adept::PlayerIdentifier id, int number, const wchar_t* name, const ResourceId& look, TeamId team, bool isSpectator,
                       Netlib::DyconetConnectionIdentifier* connection, const bool* magic, const bool* tech)
{
    m_isAbandoned = false;
    m_isAbandonedByNetwork = false;
    OnCharacterLost();
    m_id.SetNumber(id);
    m_unknown100 = number;
    SetName(name);
    SetLook(look);
    SetSpectator(isSpectator);
    bool isLocal = true;
    bool isHost = true;
    if (connection->GetValue() != g_unsetNonce.GetValue())
    {
        isLocal = g_gameConnection.GetLocalIdentifier() == *connection;
        isHost = g_gameConnection.m_hostGameClient->m_identifier == *connection;
    }
    SetConnection(connection);
    SetVf13(isLocal);
    SetVf14(isHost);
    for (int i = 0; i < 10; i++)
    {
        m_hasTech[1][i] = tech[i];
        m_hasTech[0][i] = tech[i];
    }
    for (int i = 0; i < 9; i++)
    {
        m_hasMagic[1][i] = magic[i];
        m_hasMagic[0][i] = magic[i];
    }
    GAME_LOG(1, "srPlayer:Recovered", ("recovered player: %s %s GTAG#%S %s %s", m_id.GetText(), m_user.GetText(), m_name.GetText(),
                                       ((Netlib::LocalUserIndex&)m_unknown100).GetText(), m_connection.GetText()))
    srGameType* gameType = (srGameType*)g_gameType;
    if (gameType && gameType->GetNumTeams() > 0)
    {
        Adept::Team* oldTeam = gameType->FindTeam(m_team);
        if (oldTeam)
            oldTeam->RemovePlayer(this);
    }
    m_team = team;
}

// Somebody has changed his team or race. When his player is in the team already, but has the look of another race, the other machines
// hear which race it is.
// FUNCTION: 00783a50 ?OnGameUserChanged@sr@@YAXPAVGameUser@PCNetwork@@@Z
void OnGameUserChanged(PCNetwork::GameUser* user)
{
    TeamId team(0xff);
    Netlib::NetworkLockHolder lock;
    if (!g_gameConnection.IsAuthority())
        return;
    ObjectManager* manager = GetObjectManager();
    if (!manager)
        return;
    srGameType* gameType = (srGameType*)g_gameType;
    if (!gameType)
        return;
    int race = user->m_race.m_value;
    if (race == (int)0x80000000)
        return;
    int side = user->m_team.m_value;
    if (side == (int)0x80000000 || (side != 0 && side != 1))
        return;
    team = TeamId(side);
    ResourceId look;
    look = gameType->GetRaceDataAt(race)->GetLook((const int&)team);
    ObjectList<Adept::Player>::Iterator i(manager->GetAbandonedPlayers());
    while (srPlayer* player = (srPlayer*)i.GetObject())
    {
        i.Next();
        const Netlib::UserIdentifier* identifier = &user->m_identifier;
        if (player->GetUser() == *identifier)
        {
            if (player->GetLook() != look && player->GetTeam().GetNumber() == team.GetNumber())
            {
                srGameType* gameType = (srGameType*)g_gameType;
                PCNetwork::RaceIdentifier newRace = gameType->FindRace(player->GetLook());
                player->GetLook();
                g_gameConnection.SubmitTransaction(PCNetwork::GameUserTransaction::CreateRace(*identifier, newRace));
            }
            break;
        }
    }
}
}
