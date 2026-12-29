// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GameStatus.cpp - the name is ours, the exe does not give the original one away.
// What a match tells the players who look for one. The functions are at 0x009518e0-0x00952b1e in the exe.
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
#include "PCNetworkManager.h"
#include "GameStatus.h"

#include "AdeptNetwork.h"
#include "Application.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "LocalUser.h"
#include "NetServices.h"
#include "SharedWString.h"
#include "SrGameType.h"
#include "Team.h"

int GetPropertyId(int property);                                       // 0x0077b7d0
int GetContextId(int context);                                         // 0x0077ba00

namespace sr
{
// The numbers of the session at LIVE, for GetPropertyId and GetContextId.
enum
{
    kKind, kVersion, kIsAutobalanced, kIsDedicated, kBandwidth, kAverageSkill, kMaxSkill, kMinSkill, kRound, kLineageScore, kRnaScore,
    kMap, kNextMap, kMaxUnsplit, kMostSlots, kUnevenRounds, kNotFullRounds, kMaxSize, kPublishedMaxSkill = 0x27, kPublishedMinSkill
};
enum { kMatchTypeContext = 0, kDefaultBandwidth = 64000 };

// Looks for a context in the answer of a search and gives its value. False when the answer does not have it.
// FUNCTION: 00951910 ?FindContext@GameStatus@sr@@QAE_NABULiveSearchResult@@HAAK@Z
bool GameStatus::FindContext(const LiveSearchResult& result, int context, unsigned long& value)
{
    bool isFound = false;
    for (unsigned i = 0; i < result.m_numContexts; ++i)
    {
        int id = GetContextId(context);
        const LiveContext& entry = result.m_contexts[i];
        if (entry.m_id == id)
        {
            value = entry.m_value;
            isFound = true;
            break;
        }
    }
    return isFound;
}

// Looks for a number among the properties in the answer of a search. False when it is missing or is no number.
// FUNCTION: 00951970 ?FindProperty@GameStatus@sr@@QAE_NABULiveSearchResult@@HAAK@Z
bool GameStatus::FindProperty(const LiveSearchResult& result, int property, unsigned long& value)
{
    bool isFound = false;
    int id = GetPropertyId(property);
    for (unsigned i = 0; i < result.m_numProperties; ++i)
    {
        const LiveProperty& entry = result.m_properties[i];
        if (entry.m_id == id && entry.m_value.m_type == LiveProperty::kNumber)
        {
            value = entry.m_value.m_number;
            isFound = true;
            break;
        }
    }
    return isFound;
}

// Publishes only the kind of the match, through the session of the local user at LIVE.
// FUNCTION: 00951b70 ?WriteKindToSession@GameStatus@sr@@QAEXXZ
void GameStatus::WriteKindToSession()
{
    Netlib::LocalUser::Get(g_gameConnection.m_localUser)->SetProperty(kKind, m_kind.GetValue());
}

// Publishes the other numbers through the session of the local user at LIVE; the reliability and the numbers of players are not among them.
// FUNCTION: 00951b90 ?WriteToSession@GameStatus@sr@@QAEXXZ
void GameStatus::WriteToSession()
{
    Netlib::LocalUser* user = Netlib::LocalUser::Get(g_gameConnection.m_localUser);
    user->SetProperty(kVersion, m_version);
    user->SetContext(kMatchTypeContext, m_matchType.m_value);
    user->SetProperty(kIsAutobalanced, m_isAutobalanced);
    user->SetProperty(kIsDedicated, m_isDedicated);
    user->SetProperty(kBandwidth, m_bandwidth);
    user->SetProperty(kAverageSkill, m_averageSkill.GetValue());
    user->SetProperty(kPublishedMaxSkill, m_maxSkill.GetValue());
    user->SetProperty(kPublishedMinSkill, m_minSkill.GetValue());
    user->SetProperty(kRound, m_round.GetValue());
    user->SetProperty(kLineageScore, m_lineageScore.GetValue());
    user->SetProperty(kRnaScore, m_rnaScore.GetValue());
    user->SetProperty(kMap, m_map.GetLow());
    user->SetProperty(kNextMap, m_nextMap.GetLow());
    user->SetProperty(kMaxUnsplit, m_maxUnsplit.GetValue());
    user->SetProperty(kMostSlots, m_mostSlots.GetValue());
    user->SetProperty(kUnevenRounds, m_unevenRounds.GetValue());
    user->SetProperty(kNotFullRounds, m_notFullRounds.GetValue());
    user->SetProperty(kMaxSize, m_maxSize.GetValue());
}
}

// Reads the status in the order in which it was written. It is valid when the message was long enough.
// FUNCTION: 00951c90 ?Read@Bitstream@Netlib@@QAEXAAVGameStatus@sr@@@Z
void Netlib::Bitstream::Read(sr::GameStatus& status)
{
    Read(status.m_kind);
    Read(status.m_version);
    Read(status.m_matchType);
    Read(status.m_isAutobalanced);
    Read(status.m_isDedicated);
    Read(status.m_bandwidth);
    Read(status.m_reliability);
    ReadOptional(status.m_averageSkill);
    ReadOptional(status.m_maxSkill);
    ReadOptional(status.m_minSkill);
    ReadOptional(status.m_round);
    ReadOptional(status.m_lineageScore);
    ReadOptional(status.m_rnaScore);
    ReadOptional(status.m_map);
    ReadOptional(status.m_nextMap);
    ReadOptional(status.m_maxUnsplit);
    ReadOptional(status.m_mostSlots);
    Read(status.m_maxPlayers);
    Read(status.m_numPlayers);
    ReadOptional(status.m_unevenRounds);
    ReadOptional(status.m_notFullRounds);
    Read(status.m_maxSize);
    status.m_isValid = !IsBroken();
}

namespace sr
{
// A number for the log: -1 when it is not set.
template <class T, class Storage, int kNumBits>
inline int GetNumber(const Netlib::bintOf<T, Storage, kNumBits>& value) { return value.IsUnset() ? -1 : (int)value.m_value; }

// Writes all numbers into the log, in two lines.
// FUNCTION: 00951e80 ?Log@GameStatus@sr@@QAEXPBD@Z
void GameStatus::Log(const char* title)
{
    GAME_LOG_TO(1, "game:status", (source, "%s: sessionType=%d, executable hash=%08x, match type=%d, autobalance=%d, dedicated=%d, bandwidth=%d, hosting reliability=%d%%, avg/min/max= %d/%d/%d",
        title, m_kind.GetValue(), m_version, m_matchType.m_value, m_isAutobalanced, m_isDedicated, m_bandwidth, (unsigned)(m_reliability * 100.0),
        GetNumber(m_averageSkill), GetNumber(m_minSkill), GetNumber(m_maxSkill)));
    GAME_LOG_TO(1, "game:status", (source, "%s: current round=%d, lineage=%d, rna=%d, map=%d, next map=%d, max no split=%d, most slots=%d, max players=%d, current players=%d, uneven rounds=%d, not full rounds=%d, max size=%u",
        title, GetNumber(m_round), GetNumber(m_lineageScore), GetNumber(m_rnaScore), GetNumber(m_map), GetNumber(m_nextMap),
        GetNumber(m_maxUnsplit), GetNumber(m_mostSlots), m_maxPlayers.m_value, m_numPlayers.m_value, GetNumber(m_unevenRounds),
        GetNumber(m_notFullRounds), m_maxSize.m_value));
}

// Takes the numbers from the answer of a search. It is valid only when all of them are there; the numbers of players come from the places in the answer.
// FUNCTION: 00952180 ?ReadSearchResult@GameStatus@sr@@QAE_NABULiveSearchResult@@@Z
bool GameStatus::ReadSearchResult(const LiveSearchResult& result)
{
    m_isValid = true;
    m_isValid = m_isValid && FindProperty(result, kKind, m_kind.m_value);
    m_isValid = m_isValid && FindProperty(result, kVersion, m_version);
    m_isValid = m_isValid && Find(result, kMatchTypeContext, m_matchType);
    m_isValid = m_isValid && Find(result, kIsAutobalanced, m_isAutobalanced);
    m_isValid = m_isValid && Find(result, kIsDedicated, m_isDedicated);
    m_isValid = m_isValid && FindProperty(result, kBandwidth, (unsigned long&)m_bandwidth);
    m_isValid = m_isValid && Find(result, kAverageSkill, m_averageSkill);
    m_isValid = m_isValid && Find(result, kMaxSkill, m_maxSkill);
    m_isValid = m_isValid && Find(result, kMinSkill, m_minSkill);
    m_isValid = m_isValid && Find(result, kRound, m_round);
    m_isValid = m_isValid && Find(result, kLineageScore, m_lineageScore);
    m_isValid = m_isValid && Find(result, kRnaScore, m_rnaScore);
    m_isValid = m_isValid && Find(result, kMap, m_map);
    m_isValid = m_isValid && Find(result, kNextMap, m_nextMap);
    m_isValid = m_isValid && Find(result, kMaxUnsplit, m_maxUnsplit);
    m_isValid = m_isValid && Find(result, kMostSlots, m_mostSlots);
    m_isValid = m_isValid && Find(result, kUnevenRounds, m_unevenRounds);
    m_isValid = m_isValid && Find(result, kNotFullRounds, m_notFullRounds);
    m_isValid = m_isValid && Find(result, kMaxSize, m_maxSize);
    m_matchType.m_value = Netlib::MatchType::kPrivate;
    if (m_isValid)
    {
        m_reliability = 0.0f;
        m_numPlayers = result.m_numFilledPublic;
        m_maxPlayers = result.m_numOpenPublic + result.m_numFilledPublic;
        m_matchType.m_value = Netlib::MatchType::kPublic;
        SharedWString text(L"");
        // ORIGINAL BUG: the numbers of the two maps have 64 bits, %d takes 32 of them, so the numbers behind them are off.
        Format(text, L"%I64x,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d", *(const unsigned __int64*)&result.m_session.m_id,
            m_matchType.m_value, m_isAutobalanced, m_isDedicated, m_bandwidth, m_averageSkill.m_value, m_maxSkill.m_value, m_minSkill.m_value,
            m_round.m_value, m_lineageScore.m_value, m_rnaScore.m_value, m_map.m_value, m_nextMap.m_value, m_maxUnsplit.m_value,
            m_mostSlots.m_value, m_unevenRounds.m_value, m_notFullRounds.m_value, m_maxSize.m_value);
        GAME_LOG_TO(1, "srm:mmres", (source, "con:%S", text.GetText()));
    }
    return m_isValid;
}

// Collects the numbers of the match that runs on this machine. False without a mode of the game.
// FUNCTION: 009526e0 ?FillFromMatch@GameStatus@sr@@QAE_NXZ
bool GameStatus::FillFromMatch()
{
    PCNetwork::GameConnection* connection = PCNetwork::GameConnection::Get();
    const PCNetwork::GameState& state = connection->GetGameState();
    m_isValid = false;
    srGameType* gameType = (srGameType*)g_gameType;
    if (gameType)
    {
        g_application->GetShellData();
        Adept::Team* rna = gameType->GetTeam(1);
        Adept::Team* lineage = gameType->GetTeam(0);
        m_kind = !g_gameConnection.IsPublic() && !g_gameConnection.IsDedicated() ? 1 : 0;
        m_version = ((PCNetwork::PCNetworkManager*)g_network)->GetVersionChecksum();
        m_matchType = g_gameConnection.m_matchType;
        m_isAutobalanced = true;
        m_isDedicated = true;
        m_bandwidth = kDefaultBandwidth;
        if (Netlib::BandwidthHistory::Get().IsEnabled())
            m_bandwidth = Netlib::BandwidthHistory::Get().GetTarget();
        m_reliability = 0.0f;
        if (Netlib::HostingHistory::Get().IsEnabled())
            m_reliability = Netlib::HostingHistory::Get().GetReliability();
        m_averageSkill = g_gameConnection.GetAverageSkill();
        m_maxSkill = g_gameConnection.GetMaxSkill();
        m_minSkill = g_gameConnection.GetMinSkill();
        m_round = gameType->GetRound();
        m_lineageScore = rna->GetScore();
        m_rnaScore = lineage->GetScore();
        m_map = MapNumber(state.m_mapNumber);
        m_nextMap = MapNumber(state.m_nextMap);
        m_maxPlayers = connection->GetMaxPlayers();
        m_numPlayers = g_gameConnection.GetNumUsers();
        m_maxUnsplit = m_maxPlayers - m_numPlayers;
        m_mostSlots = 0;
        m_unevenRounds = gameType->GetUnevenSteps();
        m_notFullRounds = gameType->GetSmallSteps();
        m_maxSize = state.m_numPlaces;
        m_isValid = true;
    }
    return m_isValid;
}
}

// Writes the status; numbers that are not set take one bit.
// FUNCTION: 00952880 ?Write@Bitstream@Netlib@@QAEXABVGameStatus@sr@@@Z
void Netlib::Bitstream::Write(const sr::GameStatus& status)
{
    Write(status.m_kind);
    Write(status.m_version);
    Write(status.m_matchType);
    Write(status.m_isAutobalanced);
    Write(status.m_isDedicated);
    Write(status.m_bandwidth);
    Write(status.m_reliability);
    WriteOptional(status.m_averageSkill);
    WriteOptional(status.m_maxSkill);
    WriteOptional(status.m_minSkill);
    WriteOptional(status.m_round);
    WriteOptional(status.m_lineageScore);
    WriteOptional(status.m_rnaScore);
    WriteOptional(status.m_map);
    WriteOptional(status.m_nextMap);
    WriteOptional(status.m_maxUnsplit);
    WriteOptional(status.m_mostSlots);
    Write(status.m_maxPlayers);
    Write(status.m_numPlayers);
    WriteOptional(status.m_unevenRounds);
    WriteOptional(status.m_notFullRounds);
    Write(status.m_maxSize);
}
