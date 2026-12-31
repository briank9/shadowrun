// The connection to the other machines of the match: what is special for a match in each step, the changes of the state of the match
// and the reports about its rounds. The functions are at 0x00680c70-0x0068c830 in the exe, among those of the messages and the votes.
// The checks of changes by other machines and the votes are in GameConnectionChecks.cpp. Not here: the end of a vote (0x0068bc90).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
#include "GameConnection.h"
#include "AdeptNetwork.h"
#include "DSManagerInterface.h"
#include "GameClient.h"
#include "GameLog.h"
#include "GameUser.h"
#include "NetworkHandlers.h"
#include "PartyConnection.h"

extern PCNetwork::GameConnection* g_networkGame;                       // 0x0153b258  not zero while a match over the network runs

namespace PCNetwork
{
// FUNCTION: 00680c90 ?HasUser@GameConnection@PCNetwork@@QAE_NABVUserIdentifier@Netlib@@@Z
bool GameConnection::HasUser(const Netlib::UserIdentifier& user) { return Netlib::DyconetConnection::HasUser(user); }

// Returns the user of a match for a user number, or null when there is none of that class.
// FUNCTION: 00680ca0 ?FindUser@GameConnection@PCNetwork@@QAEPAVGameUser@2@ABVUserIdentifier@Netlib@@@Z
GameUser* GameConnection::FindUser(const Netlib::UserIdentifier& user)
{
    Netlib::User* found = Netlib::DyconetConnection::FindUser(user);
    return dynamic_cast<GameUser*>(found);
}

// The answer to the wish to join a match is for the party.
// FUNCTION: 00680cd0 ?GetGameState@GameConnection@PCNetwork@@QAEAAVGameState@2@XZ
GameState& GameConnection::GetGameState() { return m_gameState; }

// Hands the answer to a request to join to the party, which made the request.
// FUNCTION: 00680ce0 ?OnJoinResponse@GameConnection@PCNetwork@@QAEXPAVGameJoinResponseMessage@2@@Z
void GameConnection::OnJoinResponse(GameJoinResponseMessage* message) { g_partyConnection.HandleGameJoinResponse(message); }

// The state of the match is changed by the authority only, so there is nothing to check.
// FUNCTION: 00680cf0 ?AuthorizeTransaction@GameConnection@PCNetwork@@QAE_NAAVGameStateTransaction@2@@Z
bool GameConnection::AuthorizeTransaction(GameStateTransaction& transaction) { return true; }

// This machine has joined a match or opened one.
// FUNCTION: 00680d00 ?Vf10@GameConnection@PCNetwork@@UAEXXZ
void GameConnection::Vf10()
{
    Netlib::DyconetConnection::Vf10();
    if (IsAuthority())
        m_session->SetMaxPlayers(m_maxPlayers);
    sr::OnGameJoined(this);
}

// FUNCTION: 00680d40 ?HasClient@GameConnection@PCNetwork@@QAE_NABVDyconetConnectionIdentifier@Netlib@@@Z
bool GameConnection::HasClient(const Netlib::DyconetConnectionIdentifier& client) { return Netlib::DyconetConnection::HasClient(client); }

// Finds a machine of the match by its identifier and returns it as an object of the game class, or null.
// FUNCTION: 00680d50 ?FindClient@GameConnection@PCNetwork@@QAEPAVGameClient@2@ABVDyconetConnectionIdentifier@Netlib@@@Z
GameClient* GameConnection::FindClient(const Netlib::DyconetConnectionIdentifier& client)
{
    return dynamic_cast<GameClient*>(Netlib::DyconetConnection::FindClient(client));
}

// FUNCTION: 00680d80 ?HasClient@GameConnection@PCNetwork@@QAE_NABVDyconetConnectionIndex@Netlib@@@Z
bool GameConnection::HasClient(const Netlib::DyconetConnectionIndex& index) { return Netlib::DyconetConnection::HasClient(index); }

// Finds a machine of the match by its number.
// FUNCTION: 00680d90 ?FindClient@GameConnection@PCNetwork@@QAEPAVGameClient@2@ABVDyconetConnectionIndex@Netlib@@@Z
GameClient* GameConnection::FindClient(const Netlib::DyconetConnectionIndex& index)
{
    return dynamic_cast<GameClient*>(Netlib::DyconetConnection::FindClient(index));
}

// Called when a machine has joined: notes its bit in the lists of machines and tells the game.
// FUNCTION: 00680e00 ?OnClientAdded@GameConnection@PCNetwork@@UAEXPAVDyconetClient@Netlib@@@Z
void GameConnection::OnClientAdded(Netlib::DyconetClient* client)
{
    Netlib::DyconetConnection::OnClientAdded(client);
    GAME_LOG(1, "game-connection", ("add game connection: trunk %s %s %s", client->m_address.GetText(), client->m_index.GetText(), client->m_identifier.GetText()));
    unsigned long bit = 1 << client->m_index.m_value;
    m_unknown1148 |= bit;
    if (!client->m_isLocal)
        m_unknown114C |= bit;
    sr::OnGameClientConnected((GameClient*)client);
}

// Called when a machine has left: tells the game and clears its bit in the lists of machines.
// FUNCTION: 00680f50 ?OnClientRemoved@GameConnection@PCNetwork@@UAEXPAVDyconetClient@Netlib@@@Z
void GameConnection::OnClientRemoved(Netlib::DyconetClient* client)
{
    sr::OnGameClientDisconnected((GameClient*)client);
    Netlib::DyconetConnection::OnClientRemoved(client);
    GAME_LOG(1, "game-connection", ("delete game connection: trunk %s", client->m_address.GetText()));
    unsigned long others = ~(1 << client->m_index.m_value);
    m_unknown1148 &= others;
    if (!client->m_isLocal)
        m_unknown114C &= others;
}

// Forgets everything that the host had sent, also the state of the match.
// FUNCTION: 00681060 ?ClearDistributedState@GameConnection@PCNetwork@@UAEXXZ
void GameConnection::ClearDistributedState()
{
    Netlib::DyconetConnection::ClearDistributedState();
    m_gameState.Reset();
}

// Collects all shared data of a match for a new player.
// FUNCTION: 00681080 ?CollectFullState@GameConnection@PCNetwork@@UAEXPAV?$List@PAVTransaction@Netlib@@@Netlib@@@Z
void GameConnection::CollectFullState(Netlib::List<Netlib::Transaction*>* transactions)
{
    Netlib::DyconetConnection::CollectFullState(transactions);
    m_gameState.CollectFullState(transactions);
}

// The try to join a match has ended, the party is told how.
// FUNCTION: 006810a0 ?Vf04@GameConnection@PCNetwork@@UAEXXZ
void GameConnection::Vf04() { g_partyConnection.OnGameJoinResult(m_unknown080); }

// Hands the present tick number of the network clock on to the object manager.
// FUNCTION: 006810d0 ?Vf1A@GameConnection@PCNetwork@@UAEXXZ
void GameConnection::Vf1A() { sr::OnGameTimeKnown(GetSessionTime()); }

// From here on LIVE hears of the results.
// FUNCTION: 006810f0 ?StartRound@GameConnection@PCNetwork@@QAEXXZ
void GameConnection::StartRound()
{
    GAME_LOG(1, "game-connection", ("start round"));
    if (!m_session->IsReporting())
        m_session->StartReport();
    if (m_bandwidthMode == kBandwidthDynamic && IsAuthority() && Vf08() && Netlib::HostingHistory::Get().IsEnabled())
        Netlib::HostingHistory::Get().OnSessionStarted();
    m_isInRound = true;
}

// Tells whether LIVE takes the results of the running round.
// FUNCTION: 00681200 ?IsRoundReported@GameConnection@PCNetwork@@QBEHXZ
int GameConnection::IsRoundReported() const
{
    if (m_isInRound && m_session->IsReporting() && m_session->TakesReports())
        return 1;
    return 0;
}

// Notes the score of a player for the report of the match session to LIVE.
// FUNCTION: 00681230 ?ReportScore@GameConnection@PCNetwork@@QAEXVUserIdentifier@Netlib@@II@Z
void GameConnection::ReportScore(Netlib::UserIdentifier user, unsigned team, unsigned score) { m_session->ReportScore(user, team, score); }

// Notes the end of a round and lets LIVE stop taking results.
// FUNCTION: 00681250 ?EndRound@GameConnection@PCNetwork@@QAEXXZ
void GameConnection::EndRound()
{
    GAME_LOG(1, "game-connection", ("end round"));
    if (m_isInRound)
    {
        if (m_session->IsReporting())
            m_session->EndReportSoon();
        if (m_bandwidthMode == kBandwidthDynamic && IsAuthority() && Vf08() && Netlib::HostingHistory::Get().IsEnabled() && Netlib::HostingHistory::Get().IsHosting())
            Netlib::HostingHistory::Get().OnSessionEnded();
        m_isInRound = false;
    }
}

// Breaks a running round off and lets LIVE stop taking results.
// FUNCTION: 00681370 ?ResetRound@GameConnection@PCNetwork@@QAEXXZ
void GameConnection::ResetRound()
{
    GAME_LOG(1, "game-connection", ("reset round"));
    if (m_isInRound)
    {
        if (m_session->IsReporting())
            m_session->EndReportWhenSent();
        if (m_bandwidthMode == kBandwidthDynamic && IsAuthority() && Vf08() && Netlib::HostingHistory::Get().IsEnabled() && Netlib::HostingHistory::Get().IsHosting())
            Netlib::HostingHistory::Get().OnSessionEnded();
    }
    m_isInRound = false;
}

// Everybody sends to everybody else, and 50000 bits per second are for the rest.
// FUNCTION: 00681490 ?GetBandwidthNeeds@GameConnection@PCNetwork@@UAEKXZ
unsigned long GameConnection::GetBandwidthNeeds()
{
    unsigned maxPlayers = m_maxPlayers;
    return (maxPlayers - 1) * (maxPlayers - 1) * 1500 + 50000;
}

// FUNCTION: 00682800 ?OnTransaction@GameConnection@PCNetwork@@QAEXAAVGameUserTransaction@2@@Z
void GameConnection::OnTransaction(GameUserTransaction& transaction) {}

// FUNCTION: 00682810 ?OnTransaction@GameConnection@PCNetwork@@QAEXAAVGameClientTransaction@2@@Z
void GameConnection::OnTransaction(GameClientTransaction& transaction) {}

// FUNCTION: 00682820 ?OnTransaction@GameConnection@PCNetwork@@QAEXAAVGameStateTransaction@2@@Z
void GameConnection::OnTransaction(GameStateTransaction& transaction) {}

// Resets the network manager when the connection of the match has ended.
// FUNCTION: 00682c20 ?Vf11@GameConnection@PCNetwork@@UAEXXZ
void GameConnection::Vf11()
{
    Adept::Network* network = g_network;
    Netlib::DyconetConnection::Vf11();
    if (network->IsStarted())
        network->OnStopped();
}

// Creates the record of a machine in a match (0xbc0 bytes).
// FUNCTION: 00682c40 ?CreateClient@GameConnection@PCNetwork@@UAEPAVDyconetClient@Netlib@@ABVDyconetConnectionIdentifier@4@ABVDyconetConnectionIndex@4@ABW4JoinKind@4@ABVString@4@ABVNetworkTrunkPortAddress@4@_N5@Z
Netlib::DyconetClient* GameConnection::CreateClient(const Netlib::DyconetConnectionIdentifier& identifier, const Netlib::DyconetConnectionIndex& index,
    const Netlib::JoinKind& joinKind, const Netlib::String& name, const Netlib::NetworkTrunkPortAddress& address, bool isAuthority, bool isLocal)
{
    return new GameClient(this, identifier, index, address, joinKind, name, isAuthority, isLocal);
}

// Whether everybody may join the match.
// FUNCTION: 00682cf0 ?IsPublic@GameConnection@PCNetwork@@QBE_NXZ
bool GameConnection::IsPublic() const { return m_matchType.m_value == 0; }

// Whether it is a private match.
// FUNCTION: 00682d00 ?IsPrivate@GameConnection@PCNetwork@@QBE_NXZ
bool GameConnection::IsPrivate() const { return m_matchType.m_value == 1; }

// Whether the match runs on a dedicated server.
// FUNCTION: 00682d10 ?IsDedicated@GameConnection@PCNetwork@@QBE_NXZ
bool GameConnection::IsDedicated() const { return m_matchType.m_value == 2; }

// Finds the own client of the match, remembers the key of the old match and updates the limit of players.
// FUNCTION: 00682d20 ?OnAuthorityChanged@GameConnection@PCNetwork@@UAEXXZ
void GameConnection::OnAuthorityChanged()
{
    m_hostGameClient = dynamic_cast<GameClient*>(m_authority);
    g_partyConnection.SaveOldGameKeys();
    sr::OnGameHostChanged();
}

// Leaves the match; a round that is still played is reset first.
// FUNCTION: 00682d60 ?Leave@GameConnection@PCNetwork@@UAEXABUDisconnectReason@Netlib@@@Z
void GameConnection::Leave(const Netlib::DisconnectReason& reason)
{
    if (m_isInRound)
        ResetRound();
    Netlib::DyconetConnection::Leave(reason);
}

// Creates a pair of two user identifiers from two given ones.
// FUNCTION: 00683c50 ??0UserPair@PCNetwork@@QAE@ABVUserIdentifier@Netlib@@0@Z
UserPair::UserPair(const Netlib::UserIdentifier& first, const Netlib::UserIdentifier& second) : m_first(first), m_second(second) {}

// Players without a team are not counted.
// FUNCTION: 00684cc0 ?CountUsers@GameConnection@PCNetwork@@QAEXPAII@Z
void GameConnection::CountUsers(unsigned* numUsers, unsigned numTeams)
{
    for (unsigned i = 0; i < numTeams; ++i)
        numUsers[i] = 0;
    Netlib::DyconetHiveState::UserMap& users = GetUsers();
    Netlib::DyconetHiveState::UserMap::Iterator place = users.Begin();
    while (place != users.End())
    {
        GameUser* user = dynamic_cast<GameUser*>(place.GetValue());
        place.MoveNext();
        unsigned team = user->m_team.m_value;
        if (team != 0x80000000)
            ++numUsers[team];
    }
}

// Ends the connection of a match: clears its values, closes the own copy of the LIVE session and shuts down the base part.
// FUNCTION: 00688930 ?Shutdown@GameConnection@PCNetwork@@UAEXXZ
void GameConnection::Shutdown()
{
    m_localGameClient = 0;
    m_hostGameClient = 0;
    g_networkGame = 0;
    if (m_mirroredSession.IsOpen())
        m_mirroredSession.Close();
    Netlib::DyconetConnection::Shutdown();
}

// Compares only the numbers, not the texts.
inline bool IsSameClient(const Netlib::DyconetConnectionIndex& first, const Netlib::DyconetConnectionIndex& second)
{
    const Netlib::bintOf<unsigned long, unsigned long, 5>* number = &second;
    return first.m_value == number->m_value;
}

// The players of other machines are added to the own copy of the session too.
// FUNCTION: 00688960 ?OnUserAdded@GameConnection@PCNetwork@@UAEXPAVUser@Netlib@@@Z
void GameConnection::OnUserAdded(Netlib::User* user)
{
    Netlib::DyconetConnection::OnUserAdded(user);
    if (!IsSameClient(user->m_client, m_localIndex) && m_mirroredSession.IsOpen())
        m_mirroredSession.AddPlayer(user->m_identifier);
}

// Removes a player of another machine from the own copy of the LIVE session.
// FUNCTION: 006889b0 ?OnUserRemoved@GameConnection@PCNetwork@@UAEXPAVUser@Netlib@@@Z
void GameConnection::OnUserRemoved(Netlib::User* user)
{
    Netlib::DyconetConnection::OnUserRemoved(user);
    if (!IsSameClient(user->m_client, m_localIndex) && m_mirroredSession.IsOpen())
        m_mirroredSession.RemovePlayer(user->m_identifier);
}

// Whether the server or a vote has thrown the player out.
// FUNCTION: 00688a00 ?IsBanned@GameConnection@PCNetwork@@UAE_NABVUserIdentifier@Netlib@@@Z
bool GameConnection::IsBanned(const Netlib::UserIdentifier& user)
{
    if (g_dsManager->IsBanned(user))
        return true;
    std::vector<unsigned __int64>::iterator end = m_bannedUsers.end();
    for (std::vector<unsigned __int64>::iterator banned = m_bannedUsers.begin(); banned != end; ++banned)
    {
        if (*banned == user.m_value)
            return true;
    }
    return false;
}

// Tells whether there has already been a vote between two players.
// FUNCTION: 00688c20 ?HasVoted@GameConnection@PCNetwork@@QAE_NABVUserIdentifier@Netlib@@0@Z
bool GameConnection::HasVoted(const Netlib::UserIdentifier& first, const Netlib::UserIdentifier& second)
{
    std::vector<UserPair>::iterator end = m_votePairs.end();
    for (std::vector<UserPair>::iterator pair = m_votePairs.begin(); pair != end; ++pair)
    {
        if (pair->m_first == first && pair->m_second == second)
            return true;
        if (pair->m_first == second && pair->m_second == first)
            return true;
    }
    return false;
}

// FUNCTION: 0068ac00 ??0GameConnection@PCNetwork@@QAE@_N@Z
GameConnection::GameConnection(bool unknown) : Netlib::DyconetConnection(unknown, true)
{
    m_localGameClient = 0;
    m_hostGameClient = 0;
}

// FUNCTION: 0068ace0 ??1GameConnection@PCNetwork@@UAE@XZ
GameConnection::~GameConnection() {}

// Sets how many players may join the match and tells LIVE and all machines.
// FUNCTION: 0068add0 ?SetMaxPlayers@GameConnection@PCNetwork@@QAEXE@Z
void GameConnection::SetMaxPlayers(unsigned char maxPlayers)
{
    if (m_maxPlayers != maxPlayers)
    {
        m_maxPlayers = maxPlayers;
        if (IsJoined() && IsAuthority())
        {
            m_session->SetMaxPlayers(m_maxPlayers);
            SubmitTransaction(GameStateTransaction::CreateMaxPlayers(maxPlayers));
        }
    }
}

// Asks the host to start or change the countdown of the lobby.
// FUNCTION: 0068ae20 ?RequestCountdown@GameConnection@PCNetwork@@QAEX_NM@Z
void GameConnection::RequestCountdown(bool isRunning, float delay)
{
    SubmitTransaction(GameStateTransaction::CreateCountdown(isRunning, delay));
}

// Asks the host to tell all that the match moves to another host, or that this is over.
// FUNCTION: 0068ae50 ?RequestMoveHost@GameConnection@PCNetwork@@QAEX_N@Z
void GameConnection::RequestMoveHost(bool isMoving)
{
    SubmitTransaction(GameStateTransaction::CreateMoveHost(isMoving));
}

// Asks the host to start a vote. The meaning of the flag is not known.
// FUNCTION: 0068ae70 ?RequestVote@GameConnection@PCNetwork@@QAEXMABVUserIdentifier@Netlib@@0_N@Z
void GameConnection::RequestVote(float time, const Netlib::UserIdentifier& first, const Netlib::UserIdentifier& second, bool unknown)
{
    SubmitTransaction(GameStateTransaction::CreateStartVote(time, first, second, unknown));
}

// Asks the host to end the vote.
// FUNCTION: 0068aea0 ?RequestEndVote@GameConnection@PCNetwork@@QAEXXZ
void GameConnection::RequestEndVote()
{
    SubmitTransaction(GameStateTransaction::CreateEndVote());
}

// The host forgets the chosen map after a match.
// FUNCTION: 0068aec0 ?ClearMap@GameConnection@PCNetwork@@QAEXXZ
void GameConnection::ClearMap()
{
    SharedString mapFile;
    SharedString referenceFile;
    AddLocalTransaction(GameStateTransaction::CreateMap(g_noResource, mapFile, referenceFile, GameState::MapNumber()));
}

// Sets the number of places of the match as the host.
// FUNCTION: 0068af50 ?SetNumPlaces@GameConnection@PCNetwork@@QAEXE@Z
void GameConnection::SetNumPlaces(unsigned char numPlaces)
{
    AddLocalTransaction(GameStateTransaction::CreateNumPlaces(numPlaces));
}

// Clears the next map of the match as the host.
// FUNCTION: 0068af70 ?ClearNextMap@GameConnection@PCNetwork@@QAEXXZ
void GameConnection::ClearNextMap()
{
    AddLocalTransaction(GameStateTransaction::CreateNextMap(GameState::MapNumber()));
}

// Sends the list of the last maps to all machines, as the host.
// FUNCTION: 0068af90 ?SetRecentMaps@GameConnection@PCNetwork@@QAEXPBV?$bintOf@_K_K$0CA@@Netlib@@@Z
void GameConnection::SetRecentMaps(const GameState::MapNumber* maps)
{
    AddLocalTransaction(GameStateTransaction::CreateRecentMaps(maps));
}

// Clears the list of the last maps as the host.
// FUNCTION: 0068afb0 ?ClearRecentMaps@GameConnection@PCNetwork@@QAEXXZ
void GameConnection::ClearRecentMaps()
{
    GameState::MapNumber maps[GameStateTransaction::kNumRecentMaps];
    AddLocalTransaction(GameStateTransaction::CreateRecentMaps(maps));
}

// Asks the host to change the map of the match.
// FUNCTION: 0068aff0 ?RequestMap@GameConnection@PCNetwork@@QAEXUResourceId@@ABVSharedString@@1V?$bintOf@_K_K$0CA@@Netlib@@@Z
void GameConnection::RequestMap(ResourceId map, const SharedString& mapFile, const SharedString& referenceFile, GameState::MapNumber number)
{
    SubmitTransaction(GameStateTransaction::CreateMap(map, mapFile, referenceFile, number));
}

// Sends the number of the next map to all machines, as the host.
// FUNCTION: 0068b030 ?SetNextMap@GameConnection@PCNetwork@@QAEXV?$bintOf@_K_K$0CA@@Netlib@@@Z
void GameConnection::SetNextMap(GameState::MapNumber number)
{
    AddLocalTransaction(GameStateTransaction::CreateNextMap(number));
}

// Sets the state of the program that all players share, as the host.
// FUNCTION: 0068b060 ?SetPartyMode@GameConnection@PCNetwork@@QAEXABUPartyMode@2@@Z
void GameConnection::SetPartyMode(const PartyMode& mode)
{
    AddLocalTransaction(GameStateTransaction::CreatePartyMode(mode));
}

// Sends the state of the server to all machines, as the host.
// FUNCTION: 0068b080 ?SetServerState@GameConnection@PCNetwork@@QAEXABUServerState@2@@Z
void GameConnection::SetServerState(const ServerState& state)
{
    AddLocalTransaction(GameStateTransaction::CreateServerState(state));
}

// Starts or stops the countdown on all machines, as the host.
// FUNCTION: 0068b0a0 ?SetCountdown@GameConnection@PCNetwork@@QAEX_NM@Z
void GameConnection::SetCountdown(bool isRunning, float delay)
{
    AddLocalTransaction(GameStateTransaction::CreateCountdown(isRunning, delay));
}

// Sends to all machines how many extra lives a team has, as the host.
// FUNCTION: 0068b0d0 ?SetExtraLives@GameConnection@PCNetwork@@QAEXKUTeamId@@@Z
void GameConnection::SetExtraLives(unsigned long numLives, TeamId team)
{
    AddLocalTransaction(GameStateTransaction::CreateExtraLives(numLives, team));
}

// Sends to all machines which team has won and why, as the host.
// FUNCTION: 0068b100 ?SetWinner@GameConnection@PCNetwork@@QAEXKUTeamId@@@Z
void GameConnection::SetWinner(unsigned long reason, TeamId team)
{
    AddLocalTransaction(GameStateTransaction::CreateWinner(reason, team));
}

// Sets the scores of the two teams as the host.
// FUNCTION: 0068b130 ?SetVictories@GameConnection@PCNetwork@@QAEXKK@Z
void GameConnection::SetVictories(unsigned long lineage, unsigned long corp)
{
    AddLocalTransaction(GameStateTransaction::CreateVictories(lineage, corp));
}

// Sets the phase of the round as the host.
// FUNCTION: 0068b160 ?SetPhase@GameConnection@PCNetwork@@QAEXKM_NK@Z
void GameConnection::SetPhase(unsigned long phase, float start, bool isRoundReset, unsigned long round)
{
    AddLocalTransaction(GameStateTransaction::CreatePhase(phase, start, isRoundReset, round));
}

// Sets the number that identifies the match as the host.
// FUNCTION: 0068b190 ?SetMatchId@GameConnection@PCNetwork@@QAEXABUMatchId@2@@Z
void GameConnection::SetMatchId(const MatchId& id)
{
    AddLocalTransaction(GameStateTransaction::CreateMatchId(id));
}

// Asks the host to change how many bots a team has.
// FUNCTION: 0068b1b0 ?RequestNumBots@GameConnection@PCNetwork@@QAEXJUNumBots@2@@Z
void GameConnection::RequestNumBots(long team, NumBots numBots)
{
    SubmitTransaction(GameStateTransaction::CreateNumBots(team, numBots));
}

// Asks the host to change how good the bots of a team are.
// FUNCTION: 0068b1e0 ?RequestBotSkill@GameConnection@PCNetwork@@QAEXJUBotSkill@2@@Z
void GameConnection::RequestBotSkill(long team, BotSkill skill)
{
    SubmitTransaction(GameStateTransaction::CreateBotSkill(team, skill));
}

// Asks the host to change the race of the bots of a team.
// FUNCTION: 0068b210 ?RequestBotRace@GameConnection@PCNetwork@@QAEXJE@Z
void GameConnection::RequestBotRace(long index, unsigned char race)
{
    SubmitTransaction(GameStateTransaction::CreateBotRace(index, race));
}

// Prepares the connection for creating or joining a match, with 16 players at most.
// FUNCTION: 0068bac0 ?Initialize@GameConnection@PCNetwork@@UAEXABULocalUserIndex@Netlib@@ABUSessionKind@4@ABUMatchType@4@PAVDataPipeFactory@4@H@Z
void GameConnection::Initialize(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& kind, const Netlib::MatchType& matchType,
    Netlib::DataPipeFactory* dataPipes, int trunk)
{
    Netlib::DyconetConnection::Initialize(user, kind, matchType, dataPipes, trunk);
    if (!m_registeredKeys.IsUnset() && !m_isAuthority)
        m_mirroredSession.Create(user);
    m_localGameClient = 0;
    m_hostGameClient = 0;
    SetMaxPlayers(16);
    m_unknown1148 = 0;
    m_unknown114C = 0;
    m_unknown1150 = false;
    m_unknown1151 = false;
    m_isInRound = false;
    m_unknown1144 = 16;
    g_networkGame = this;
}

// Opens a match on this machine, without the votes of the last one. The state of the last game stays: the function called for it is empty.
// FUNCTION: 0068bba0 ?Host@GameConnection@PCNetwork@@QAEXABULocalUserIndex@Netlib@@ABUSessionKind@4@ABUMatchType@4@PAVDataPipeFactory@4@UTrunkIndex@4@VKeyPair@4@@Z
void GameConnection::Host(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& kind, const Netlib::MatchType& matchType,
    Netlib::DataPipeFactory* dataPipes, Netlib::TrunkIndex trunk, Netlib::KeyPair keys)
{
    Create(user, kind, matchType, dataPipes, trunk.m_value, keys);
    m_gameState.NoteHosting();
    m_votePairs.clear();
}

// Runs the connection of a match once per frame, with the LIVE session and a running vote.
// FUNCTION: 0068c370 ?Update@GameConnection@PCNetwork@@UAEXXZ
void GameConnection::Update()
{
    Netlib::DyconetConnection::Update();
    m_mirroredSession.Update();
    if (m_state == kJoined && m_gameState.m_isVoteRunning)
        UpdateVote();
    Netlib::UserManager* users = Netlib::UserManager::s_instance;
    if (users && users->m_onlineUser.IsUser() && !users->m_isReadingAchievements && m_state == kJoined)
        users->ReadAchievements();
}
}

// Copies of inline functions that stand among these in the exe.
// INLINE: 00680c70 ?GetClientBits@GameConnection@PCNetwork@@QBEKXZ
// INLINE: 00680c80 ?GetOtherClientBits@GameConnection@PCNetwork@@QBEKXZ
// INLINE: 0068a020 ?CreateCountdown@GameStateTransaction@PCNetwork@@SAPAV12@_NM@Z
// INLINE: 0068a0b0 ?CreateNumPlaces@GameStateTransaction@PCNetwork@@SAPAV12@E@Z
// INLINE: 0068a130 ?CreateMaxPlayers@GameStateTransaction@PCNetwork@@SAPAV12@E@Z
// INLINE: 0068a1b0 ?CreateMap@GameStateTransaction@PCNetwork@@SAPAV12@UResourceId@@ABVSharedString@@1V?$bintOf@_K_K$0CA@@Netlib@@@Z
// INLINE: 0068a2e0 ?CreateNextMap@GameStateTransaction@PCNetwork@@SAPAV12@V?$bintOf@_K_K$0CA@@Netlib@@@Z
// INLINE: 0068a370 ?CreateRecentMaps@GameStateTransaction@PCNetwork@@SAPAV12@PBV?$bintOf@_K_K$0CA@@Netlib@@@Z
// INLINE: 0068a420 ?CreatePartyMode@GameStateTransaction@PCNetwork@@SAPAV12@ABUPartyMode@2@@Z
// INLINE: 0068a4a0 ?CreateServerState@GameStateTransaction@PCNetwork@@SAPAV12@ABUServerState@2@@Z
// INLINE: 0068a520 ?CreateExtraLives@GameStateTransaction@PCNetwork@@SAPAV12@KUTeamId@@@Z
// INLINE: 0068a5b0 ?CreateVictories@GameStateTransaction@PCNetwork@@SAPAV12@KK@Z
// INLINE: 0068a640 ?CreateWinner@GameStateTransaction@PCNetwork@@SAPAV12@KUTeamId@@@Z
// INLINE: 0068a6d0 ?CreatePhase@GameStateTransaction@PCNetwork@@SAPAV12@KM_NK@Z
// INLINE: 0068a770 ?CreateMatchId@GameStateTransaction@PCNetwork@@SAPAV12@ABUMatchId@2@@Z
// INLINE: 0068a810 ?CreateNumBots@GameStateTransaction@PCNetwork@@SAPAV12@JUNumBots@2@@Z
// INLINE: 0068a8a0 ?CreateBotSkill@GameStateTransaction@PCNetwork@@SAPAV12@JUBotSkill@2@@Z
// INLINE: 0068a930 ?CreateBotRace@GameStateTransaction@PCNetwork@@SAPAV12@JE@Z
// INLINE: 0068a9c0 ?CreateStartVote@GameStateTransaction@PCNetwork@@SAPAV12@MABVUserIdentifier@Netlib@@0_N@Z
// INLINE: 0068aaa0 ?CreateEndVote@GameStateTransaction@PCNetwork@@SAPAV12@XZ
// INLINE: 0068ab20 ?CreateMoveHost@GameStateTransaction@PCNetwork@@SAPAV12@_N@Z
// INLINE: 0068c2e0 ?CreateMatchState@GameStateTransaction@PCNetwork@@SAPAV12@ABVMatchState@2@@Z
// INLINE: 00681d50 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBJUTeamState@Adept@@@2@D@Z
// INLINE: 006826f0 ??1GameState@PCNetwork@@QAE@XZ
// INLINE: 00683e70 ??0UserPair@PCNetwork@@QAE@ABU01@@Z
// INLINE: 00683ef0 ??0CastVote@PCNetwork@@QAE@ABU01@@Z
// INLINE: 00683f90 ??0?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@QAE@ABU01@@Z
// INLINE: 00683ff0 ??0?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@QAE@ABU01@@Z
// INLINE: 00686260 ?_Buynode@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBJUTeamState@Adept@@@2@D@Z
// INLINE: 006862d0 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@2@D@Z
// INLINE: 00686310 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@2@D@Z
// INLINE: 00686430 ??4UserPair@PCNetwork@@QAEAAU01@ABU01@@Z
// INLINE: 00686480 ??4CastVote@PCNetwork@@QAEAAU01@ABU01@@Z
// INLINE: 00688db0 ?_Copy@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@2@PAU342@0@Z
// INLINE: 00688e70 ?_Buynode@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@2@D@Z
// INLINE: 00688ef0 ?_Buynode@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@2@D@Z
// INLINE: 00688f80 ??$_Copy_opt@PAUUserPair@PCNetwork@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUUserPair@PCNetwork@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00689020 ??$_Copy_opt@PAUCastVote@PCNetwork@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUCastVote@PCNetwork@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006893b0 ?_Copy@?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@IAEXABV12@@Z
// INLINE: 00689430 ?_Copy@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@2@PAU342@0@Z
// INLINE: 006894f0 ?_Copy@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@2@PAU342@0@Z
// INLINE: 006897c0 ??4?$_Tree@V?$_Tmap_traits@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@$0A@@std@@@std@@QAEAAV01@ABV01@@Z
// INLINE: 006897f0 ?_Copy@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@IAEXABV12@@Z
// INLINE: 00689870 ?_Copy@?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@IAEXABV12@@Z
// INLINE: 00689cd0 ??4?$map@JUTeamState@Adept@@U?$less@J@std@@V?$HeapAllocator@U?$pair@$$CBJUTeamState@Adept@@@std@@@@@std@@QAEAAV01@ABV01@@Z
// INLINE: 00689d00 ??4?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@$0A@@std@@@std@@QAEAAV01@ABV01@@Z
// INLINE: 00689d30 ??4?$_Tree@V?$_Tmap_traits@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@$0A@@std@@@std@@QAEAAV01@ABV01@@Z
// INLINE: 00689ef0 ??0GameState@PCNetwork@@QAE@XZ
// INLINE: 0068aba0 ??4?$map@VPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStartData@PCNetwork@@@std@@@@@std@@QAEAAV01@ABV01@@Z
// INLINE: 0068abd0 ??4?$map@VPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@U?$less@VPlayerIdentifier@Adept@@@std@@V?$HeapAllocator@U?$pair@$$CBVPlayerIdentifier@Adept@@UPlayerStats@PCNetwork@@@std@@@@@std@@QAEAAV01@ABV01@@Z
// INLINE: 0068b9f0 ??4MatchState@PCNetwork@@QAEAAV01@ABV01@@Z
// INLINE: 0068ba90 ??_GGameConnection@PCNetwork@@UAEPAXI@Z

// The lists of the votes and of the banned players.
// INLINE: 00681850 ?capacity@?$vector@UUserPair@PCNetwork@@V?$allocator@UUserPair@PCNetwork@@@std@@@std@@QBEIXZ
// INLINE: 00681870 ?size@?$vector@UUserPair@PCNetwork@@V?$allocator@UUserPair@PCNetwork@@@std@@@std@@QBEIXZ
// INLINE: 006818a0 ?capacity@?$vector@UCastVote@PCNetwork@@V?$allocator@UCastVote@PCNetwork@@@std@@@std@@QBEIXZ
// INLINE: 006818c0 ?size@?$vector@UCastVote@PCNetwork@@V?$allocator@UCastVote@PCNetwork@@@std@@@std@@QBEIXZ
// INLINE: 00681a90 ?_Xlen@?$vector@UUserPair@PCNetwork@@V?$allocator@UUserPair@PCNetwork@@@std@@@std@@KAXXZ
// INLINE: 00681b10 ?_Xlen@?$vector@UCastVote@PCNetwork@@V?$allocator@UCastVote@PCNetwork@@@std@@@std@@KAXXZ
// INLINE: 00681b90 ?_Xlen@?$vector@_KV?$allocator@_K@std@@@std@@KAXXZ
// INLINE: 00681dc0 ??$_Allocate@UUserPair@PCNetwork@@@std@@YAPAUUserPair@PCNetwork@@IPAU12@@Z
// INLINE: 00681e50 ??$_Allocate@UCastVote@PCNetwork@@@std@@YAPAUCastVote@PCNetwork@@IPAU12@@Z
// INLINE: 00681ee0 ??$_Allocate@_K@std@@YAPA_KIPA_K@Z
// INLINE: 006841f0 ??$_Construct@UCastVote@PCNetwork@@U12@@std@@YAXPAUCastVote@PCNetwork@@ABU12@@Z
// INLINE: 00685f20 ?begin@?$vector@UUserPair@PCNetwork@@V?$allocator@UUserPair@PCNetwork@@@std@@@std@@QAE?AV?$_Vector_iterator@UUserPair@PCNetwork@@V?$allocator@UUserPair@PCNetwork@@@std@@@2@XZ
// INLINE: 00685f30 ?end@?$vector@UUserPair@PCNetwork@@V?$allocator@UUserPair@PCNetwork@@@std@@@std@@QAE?AV?$_Vector_iterator@UUserPair@PCNetwork@@V?$allocator@UUserPair@PCNetwork@@@std@@@2@XZ
// INLINE: 00685f40 ?begin@?$vector@UCastVote@PCNetwork@@V?$allocator@UCastVote@PCNetwork@@@std@@@std@@QAE?AV?$_Vector_iterator@UCastVote@PCNetwork@@V?$allocator@UCastVote@PCNetwork@@@std@@@2@XZ
// INLINE: 00685f50 ?end@?$vector@UCastVote@PCNetwork@@V?$allocator@UCastVote@PCNetwork@@@std@@@std@@QAE?AV?$_Vector_iterator@UCastVote@PCNetwork@@V?$allocator@UCastVote@PCNetwork@@@std@@@2@XZ
// INLINE: 00685f60 ?begin@?$vector@_KV?$allocator@_K@std@@@std@@QAE?AV?$_Vector_iterator@_KV?$allocator@_K@std@@@2@XZ
// INLINE: 00685f70 ?end@?$vector@_KV?$allocator@_K@std@@@std@@QAE?AV?$_Vector_iterator@_KV?$allocator@_K@std@@@2@XZ
// INLINE: 00686100 ?_Buy@?$vector@UUserPair@PCNetwork@@V?$allocator@UUserPair@PCNetwork@@@std@@@std@@IAE_NI@Z
// INLINE: 00686150 ?_Buy@?$vector@UCastVote@PCNetwork@@V?$allocator@UCastVote@PCNetwork@@@std@@@std@@IAE_NI@Z
// INLINE: 006861a0 ?_Buy@?$vector@_KV?$allocator@_K@std@@@std@@IAE_NI@Z
// INLINE: 006864d0 ?construct@?$allocator@UCastVote@PCNetwork@@@std@@QAEXPAUCastVote@PCNetwork@@ABU34@@Z
// INLINE: 00686630 ??$_Uninit_copy@PAUUserPair@PCNetwork@@PAU12@V?$allocator@UUserPair@PCNetwork@@@std@@@std@@YAPAUUserPair@PCNetwork@@PAU12@00AAV?$allocator@UUserPair@PCNetwork@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00686670 ??$_Uninit_copy@PAUCastVote@PCNetwork@@PAU12@V?$allocator@UCastVote@PCNetwork@@@std@@@std@@YAPAUCastVote@PCNetwork@@PAU12@00AAV?$allocator@UCastVote@PCNetwork@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00689740 ??$_Ucopy@PA_K@?$vector@_KV?$allocator@_K@std@@@std@@IAEPA_KPA_K00@Z
// INLINE: 00689900 ?erase@?$vector@UUserPair@PCNetwork@@V?$allocator@UUserPair@PCNetwork@@@std@@@std@@QAE?AV?$_Vector_iterator@UUserPair@PCNetwork@@V?$allocator@UUserPair@PCNetwork@@@std@@@2@V32@0@Z
// INLINE: 006899b0 ?erase@?$vector@UCastVote@PCNetwork@@V?$allocator@UCastVote@PCNetwork@@@std@@@std@@QAE?AV?$_Vector_iterator@UCastVote@PCNetwork@@V?$allocator@UCastVote@PCNetwork@@@std@@@2@V32@0@Z
// INLINE: 00689d90 ?clear@?$vector@UUserPair@PCNetwork@@V?$allocator@UUserPair@PCNetwork@@@std@@@std@@QAEXXZ
// INLINE: 00689e00 ?clear@?$vector@UCastVote@PCNetwork@@V?$allocator@UCastVote@PCNetwork@@@std@@@std@@QAEXXZ
// INLINE: 006818f0 ?capacity@?$vector@_KV?$allocator@_K@std@@@std@@QBEIXZ
// INLINE: 00681910 ?size@?$vector@_KV?$allocator@_K@std@@@std@@QBEIXZ
// INLINE: 006864b0 ?construct@?$allocator@UUserPair@PCNetwork@@@std@@QAEXPAUUserPair@PCNetwork@@ABU34@@Z
// INLINE: 00688d50 ??0?$vector@UUserPair@PCNetwork@@V?$allocator@UUserPair@PCNetwork@@@std@@@std@@QAE@XZ
// INLINE: 00688d60 ??0?$vector@UCastVote@PCNetwork@@V?$allocator@UCastVote@PCNetwork@@@std@@@std@@QAE@XZ
// INLINE: 00688d70 ??0?$vector@_KV?$allocator@_K@std@@@std@@QAE@XZ
