// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// The state of a match that all machines share: how a change of it is sent and carried out. 0x0069ee90-0x006a05e0 in the exe.
#include "GameState.h"

#include "AdeptGameTypeRounds.h"
#include "GameClient.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "NetListCode.h"

namespace PCNetwork
{
const char* ServerState::s_texts[] = { "none", "mpShell", "loading", "running", "null" };
const char* PartyMode::s_texts[] = { "shell", "preGame", "game", "postGame", "null" };

// Sends or reads what belongs to the kind of the change.
// FUNCTION: 0069f550 ?Serialize@GameStateTransaction@PCNetwork@@UAEXAAVBitstream@Netlib@@@Z
void GameStateTransaction::Serialize(Netlib::Bitstream& stream)
{
    Netlib::Transaction::Serialize(stream);
    stream.Transfer(m_kind);
    switch (m_kind.m_value)
    {
    case kMaxPlayers:
    case kNumPlaces:
        stream.Transfer(m_numPlayers);
        return;
    case kCountdown:
        stream.Transfer(m_isCountdownRunning);
        stream.Transfer(m_countdown);
        return;
    case kMap:
        stream.Transfer(m_map);
        stream.Transfer(m_mapFile);
        stream.Transfer(m_referenceFile);
        stream.TransferOptional(m_mapNumber);
        return;
    case kNextMap:
        stream.TransferOptional(m_mapNumber);
        return;
    case kStartVote:
        stream.Transfer(m_voteTime);
        stream.Transfer(m_firstUser);
        stream.Transfer(m_secondUser);
        stream.Transfer(m_unknown230);
        return;
    case kRecentMaps:
        for (int i = 0; i < kNumRecentMaps; ++i)
            stream.TransferOptional(m_recentMaps[i]);
        return;
    case kPartyMode:
        stream.Transfer(m_partyMode);
        return;
    case kServerState:
        stream.Transfer(m_serverState);
        return;
    case kMatchState:
        if (stream.m_mode == Netlib::Bitstream::kWriting)
            m_matchState.Write(stream);
        else
            m_matchState.Read(stream);
        return;
    case kExtraLives:
        if (stream.m_mode == Netlib::Bitstream::kWriting)
        {
            unsigned long team = m_livesTeam.m_value;
            if (team > 2)
                team = 2;
            stream.TransferBits<unsigned long&>(L"respawnTeam", team, 2);
        }
        else
        {
            unsigned long team = 2;
            stream.TransferBits<unsigned long&>(L"respawnTeam", team, 2);
            // ORIGINAL BUG: another team is read, but not kept.
            if (team == 2)
                m_livesTeam = 0xff;
        }
        stream.TransferBits<unsigned long&>(L"respawnCount", m_numExtraLives, 5);
        return;
    case kVictories:
        stream.TransferBits<unsigned long&>(L"lastGameLineageVictories", m_lineageVictories, 3);
        stream.TransferBits<unsigned long&>(L"lastGameCorpVictories", m_corpVictories, 3);
        return;
    case kWinner:
        if (stream.m_mode == Netlib::Bitstream::kWriting)
        {
            unsigned long team = m_winTeam.m_value;
            if (team > 2)
                team = 2;
            stream.TransferBits<unsigned long&>(L"winTeam", team, 2);
        }
        else
        {
            unsigned long team;
            stream.TransferBits<unsigned long&>(L"winTeam", team, 2);
            if (team == 2)
                m_winTeam = 0xff;
            else
                m_winTeam = team;
        }
        stream.TransferBits<unsigned long&>(L"winReason", m_winReason, 4);
        return;
    case kPhase:
        stream.TransferBits<unsigned long&>(L"gamephase", m_phase, 4);
        stream.Transfer(L"phaseStartTime", m_phaseStart);
        stream.Transfer(L"roundReset", m_isRoundReset);
        stream.TransferBits<unsigned long&>(L"roundCount", m_round, 4);
        return;
    case kNumBots:
        stream.TransferBits<long&>(L"botIndex", m_botIndex, 2);
        stream.TransferOptional(m_numBots);
        return;
    case kBotSkill:
        stream.TransferBits<long&>(L"botIndex", m_botIndex, 2);
        stream.TransferOptional(m_botSkill);
        return;
    case kBotRace:
        stream.TransferBits<long&>(L"botIndex", m_botIndex, 2);
        stream.Transfer(m_botRace);
        break;
    case kMatchId:
    {
        unsigned __int64 part;
        if (stream.m_mode == Netlib::Bitstream::kReading)
        {
            stream.ReadBits(part, 64);
            m_matchId.m_first = part;
            stream.ReadBits(part, 64);
            m_matchId.m_second = part;
        }
        else
        {
            part = m_matchId.m_first;
            stream.WriteBits(part, 64);
            part = m_matchId.m_second;
            stream.WriteBits(part, 64);
        }
        return;
    }
    case kMoveHost:
        stream.Transfer(m_isHostMoving);
        return;
    }
}

// Applies the change to the shared data of the match of the given connection.
// FUNCTION: 006a01c0 ?Apply@GameStateTransaction@PCNetwork@@UAEXPAVDyconetHiveState@Netlib@@@Z
void GameStateTransaction::Apply(Netlib::DyconetHiveState* state)
{
    static_cast<GameHiveState*>(state)->Apply(*this);
}

// Gives this change of the shared data to the network object it is meant for, after a dynamic cast to its real class.
// FUNCTION: 0069f160 ?OnApplied@GameStateTransaction@PCNetwork@@UAEXPAVDyconetHive@Netlib@@@Z
void GameStateTransaction::OnApplied(Netlib::DyconetHive* hive)
{
    static_cast<GameHive*>(hive)->OnTransaction(*this);
}

// Gives this change of the shared data to the network object it is meant for, after a dynamic cast to its real class.
// FUNCTION: 0069f190 ?IsAllowed@GameStateTransaction@PCNetwork@@UAE_NPAVDyconetHive@Netlib@@@Z
bool GameStateTransaction::IsAllowed(Netlib::DyconetHive* hive)
{
    return static_cast<GameHive*>(hive)->AuthorizeTransaction(*this);
}

// Back to the state before the first match. The numbers of the last maps and of the bots stay.
// FUNCTION: 0069faa0 ?Reset@GameState@PCNetwork@@QAEXXZ
void GameState::Reset()
{
    m_partyMode = PartyMode::kShell;
    m_isCountdownRunning = false;
    m_countdown = 0.0f;
    m_serverState = ServerState::kNone;
    m_matchState.Clear();
    m_mapFile = 0;
    m_referenceFile = 0;
    m_mapNumber.Clear();
    m_nextMap.Clear();
    m_numExtraLives = 0;
    {
        TeamId none(0xff);
        m_livesTeam = none;
    }
    {
        TeamId none(0xff);
        m_winTeam = none;
    }
    m_winReason = 0;
    m_phase = Adept::kGameNotRunning;
    m_isRoundReset = false;
    m_corpVictories = 0;
    m_lineageVictories = 0;
    m_isMapNew = false;
    m_isVoteRunning = false;
    m_isHostMoving = false;
    m_phaseStart = 0.0f;
    m_voteRound = -1;
    m_botSkills[0] = BotSkill(2);
    m_botSkills[1] = BotSkill(2);
    m_numPlaces = kMaxPlayers;
}

// Every machine carries the change out, and the rules of the game are told about it.
// FUNCTION: 0069fb80 ?OnTransaction@GameState@PCNetwork@@QAEXABVGameStateTransaction@2@@Z
void GameState::OnTransaction(const GameStateTransaction& transaction)
{
    switch (transaction.m_kind.m_value)
    {
    case GameStateTransaction::kMaxPlayers:
        g_gameConnection.SetMaxPlayers(transaction.GetNumPlayers());
        break;
    case GameStateTransaction::kNumPlaces:
        m_numPlaces = transaction.GetNumPlayers();
        break;
    case GameStateTransaction::kCountdown:
        m_isCountdownRunning = transaction.IsCountdownRunning();
        m_countdown = transaction.GetCountdown();
        break;
    case GameStateTransaction::kMap:
        m_mapFile = transaction.GetMapFile();
        m_referenceFile = transaction.GetReferenceFile();
        m_map = transaction.GetMap();
        m_mapNumber = transaction.GetMapNumber();
        m_isMapNew = true;
        GAME_LOG_TO(1, "game:status", (source, "map changed: map resource file=%s, map reference file=%s", m_mapFile.GetText(), m_referenceFile.GetText()));
        break;
    case GameStateTransaction::kNextMap:
        m_nextMap = transaction.GetMapNumber();
        break;
    case GameStateTransaction::kRecentMaps:
        m_recentMaps[0] = transaction.GetRecentMap(0);
        m_recentMaps[1] = transaction.GetRecentMap(1);
        m_recentMaps[2] = transaction.GetRecentMap(2);
        break;
    case GameStateTransaction::kPartyMode:
        m_partyMode = transaction.GetPartyMode();
        GAME_LOG_TO(1, "game:status", (source, "party mode changed to %s", m_partyMode.GetText()));
        break;
    case GameStateTransaction::kServerState:
        m_serverState = transaction.GetServerState();
        GAME_LOG_TO(1, "game:status", (source, "server state changed to %s", m_serverState.GetText()));
        break;
    case GameStateTransaction::kMatchState:
        m_matchState = transaction.GetMatchState();
        break;
    case GameStateTransaction::kExtraLives:
    {
        m_livesTeam = transaction.m_livesTeam;
        m_numExtraLives = transaction.GetNumExtraLives();
        Adept::GameTypeRounds* rules = static_cast<Adept::GameTypeRounds*>(g_gameType);
        if (rules)
        {
            rules->Vf6E(m_numExtraLives);
            rules->Vf6F(*(int*)&m_livesTeam);
        }
        break;
    }
    case GameStateTransaction::kVictories:
        m_lineageVictories = transaction.GetLineageVictories();
        m_corpVictories = transaction.GetCorpVictories();
        break;
    case GameStateTransaction::kWinner:
    {
        m_winTeam = transaction.m_winTeam;
        m_winReason = transaction.GetWinReason();
        Adept::GameTypeRounds* rules = static_cast<Adept::GameTypeRounds*>(g_gameType);
        if (rules)
        {
            rules->Vf70(*(int*)&m_winTeam);
            rules->Vf71(m_winReason);
        }
        break;
    }
    case GameStateTransaction::kPhase:
        m_phase = transaction.GetPhase();
        m_phaseStart = transaction.GetPhaseStart();
        m_isRoundReset = transaction.IsRoundReset();
        m_round = transaction.GetRound();
        if (g_gameType)
            static_cast<Adept::GameTypeRounds*>(g_gameType)->SetClientState((Adept::GameState)m_phase, m_phaseStart, m_isRoundReset, m_round);
        break;
    case GameStateTransaction::kMatchId:
        m_matchId = transaction.GetMatchId();
        break;
    case GameStateTransaction::kNumBots:
        m_numBots[transaction.GetBotIndex()] = transaction.m_numBots;
        break;
    case GameStateTransaction::kBotSkill:
        m_botSkills[transaction.GetBotIndex()] = transaction.m_botSkill;
        break;
    case GameStateTransaction::kBotRace:
        m_botRaces[transaction.GetBotIndex()] = transaction.GetBotRace();
        break;
    case GameStateTransaction::kStartVote:
        m_isVoteRunning = true;
        m_voteTime = transaction.GetVoteTime();
        m_firstUser = transaction.GetFirstUser();
        m_secondUser = transaction.GetSecondUser();
        m_unknown170 = transaction.GetUnknown230();
        m_voteRound = m_round;
        g_gameConnection.NoteVote(m_firstUser, m_secondUser);
        break;
    case GameStateTransaction::kEndVote:
        m_isVoteRunning = false;
        break;
    case GameStateTransaction::kMoveHost:
        m_isHostMoving = transaction.IsHostMoving();
        if (m_isHostMoving)
        {
            m_isCountdownRunning = true;
            m_countdown = 5.0f;
        }
        else
            m_isCountdownRunning = false;
        if (g_gameConnection.IsAuthority() && g_gameConnection.IsJoined() && !g_gameConnection.IsMigrating() && !g_gameConnection.IsMigrationRequested())
        {
            // A host that is not ready himself takes any other machine.
            bool ignoresCurrent = false;
            if (g_gameConnection.m_localGameClient && !g_gameConnection.m_localGameClient->Vf02())
                ignoresCurrent = true;
            Netlib::DyconetClient* client = g_gameConnection.PickBestAuthority(0, ignoresCurrent);
            if (client && !client->IsLocal())
                g_gameConnection.RequestMigration(client->m_identifier);
        }
        break;
    }
}

// All changes that a machine needs to know when it joins.
// FUNCTION: 006a0200 ?CollectFullState@GameState@PCNetwork@@QAEXPAV?$List@PAVTransaction@Netlib@@@Netlib@@@Z
void GameState::CollectFullState(Netlib::List<Netlib::Transaction*>* transactions)
{
    transactions->PushBack(GameStateTransaction::CreateMatchId(m_matchId));
    transactions->PushBack(GameStateTransaction::CreateMap(m_map, m_mapFile, m_referenceFile, m_mapNumber));
    transactions->PushBack(GameStateTransaction::CreatePartyMode(m_partyMode));
    transactions->PushBack(GameStateTransaction::CreateServerState(m_serverState));
    transactions->PushBack(GameStateTransaction::CreateCountdown(m_isCountdownRunning, m_countdown));
    transactions->PushBack(GameStateTransaction::CreateMatchState(m_matchState));
    transactions->PushBack(GameStateTransaction::CreateWinner(m_winReason, m_winTeam));
    transactions->PushBack(GameStateTransaction::CreateExtraLives(m_numExtraLives, m_livesTeam));
    transactions->PushBack(GameStateTransaction::CreatePhase(m_phase, m_phaseStart, m_isRoundReset, m_round));
    for (int i = 0; i < kNumTeams; ++i)
    {
        transactions->PushBack(GameStateTransaction::CreateNumBots(i, m_numBots[i]));
        transactions->PushBack(GameStateTransaction::CreateBotSkill(i, m_botSkills[i]));
    }
    transactions->PushBack(GameStateTransaction::CreateMaxPlayers((unsigned char)GameConnection::Get()->GetMaxPlayers()));
    transactions->PushBack(GameStateTransaction::CreateVictories(m_lineageVictories, m_corpVictories));
    transactions->PushBack(GameStateTransaction::CreateNumPlaces(m_numPlaces));
    if (m_isVoteRunning)
        transactions->PushBack(GameStateTransaction::CreateStartVote(m_voteTime, m_firstUser, m_secondUser, m_unknown170));
    else
        transactions->PushBack(GameStateTransaction::CreateEndVote());
    transactions->PushBack(GameStateTransaction::CreateMoveHost(m_isHostMoving));
}
}

// Copies of inline functions that stand among these in the exe.
// INLINE: 0069f1c0 ??3@YAXPAX0@Z
// INLINE: 0069f240 ??$Transfer@UPartyMode@PCNetwork@@@Bitstream@Netlib@@QAEXAAUPartyMode@PCNetwork@@@Z
// INLINE: 0069f270 ??$Transfer@UServerState@PCNetwork@@@Bitstream@Netlib@@QAEXAAUServerState@PCNetwork@@@Z
// INLINE: 0069f2a0 ??$Transfer@M@Bitstream@Netlib@@QAEXPB_WAAM@Z
// INLINE: 0069f2c0 ??$Transfer@_N@Bitstream@Netlib@@QAEXPB_WAA_N@Z
// INLINE: 0069f410 ??$WriteOptional@UNumBots@PCNetwork@@@Bitstream@Netlib@@QAEXABUNumBots@PCNetwork@@@Z
// INLINE: 0069f450 ??$WriteOptional@UBotSkill@PCNetwork@@@Bitstream@Netlib@@QAEXABUBotSkill@PCNetwork@@@Z
// INLINE: 0069f490 ??$TransferOptional@UNumBots@PCNetwork@@@Bitstream@Netlib@@QAEXAAUNumBots@PCNetwork@@@Z
// INLINE: 0069f4f0 ??$TransferOptional@UBotSkill@PCNetwork@@@Bitstream@Netlib@@QAEXAAUBotSkill@PCNetwork@@@Z
// INLINE: 0069ba50 ?OnTransaction@GameHive@PCNetwork@@QAEXAAVGameUserTransaction@2@@Z
// INLINE: 0069e0d0 ?OnTransaction@GameHive@PCNetwork@@QAEXAAVGameClientTransaction@2@@Z
// INLINE: 0069f100 ?OnTransaction@GameHive@PCNetwork@@QAEXAAVGameStateTransaction@2@@Z
// INLINE: 0069f130 ?AuthorizeTransaction@GameHive@PCNetwork@@QAE_NAAVGameStateTransaction@2@@Z
