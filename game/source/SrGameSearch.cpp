// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 00636150 0063c2d0 00656d30 (cl knows the body of a function that they call in the exe)
// SrGameSearch.cpp - the name is ours, the exe does not give the original one away.
// The search for a quick match, the one for the matches of friends, and how a found match is rated. The functions are at
// 0x00738cd0-0x0073b4e4 in the exe.
#include "PCNetworkManager.h"
#include "SrGameSearch.h"

#include <math.h>
#include <new>
#include "GameConnection.h"
#include "GameLog.h"
#include "LiveConnection.h"
#include "PartyConnection.h"
#include "PartyStatusCalls.h"
#include "PlayerProfile.h"
#include "PlayerProfiles.h"
#include "ShellData.h"
#include "SrApplicationCalls.h"
#include "SrProfileListCalls.h"
#include "UserManager.h"

namespace sr
{
QuickMatchSearch QuickMatchSearch::s_instance;
FriendMatchSearch FriendMatchSearch::s_instance;

// The numbers of the contexts and properties at LIVE that the search uses.
enum
{
    kLiveMatchMode = 0x800a, kLiveMatchType = 0x800b,
    kLiveMap1 = 0x10000006, kLiveMapEnd = 0x10000015, kLiveHighestSkill = 0x10000024, kLiveLowestSkill, kLiveNumPlayers, kLiveUnknown27,
    // The names of the two ends of the skill are the wrong way round in the numbers of LIVE or here; see SetProperties.
    kLiveSize1 = 0x10000036, kLiveSize2
};

// FUNCTION: 00738ec0 ?SetContexts@QuickMatchSearch@sr@@AAEXXZ
void QuickMatchSearch::SetContexts()
{
    m_numContexts = 0;
    AddContext(kLiveMatchMode, 1);
    AddContext(kLiveMatchType, 0);
}

// Ends the search and frees it.
// FUNCTION: 007391b0 ?Stop@QuickMatchSearch@sr@@QAEXXZ
void QuickMatchSearch::Stop()
{
    GAME_LOG_TO(1, "network:GameSearch", (source, "quick match stopped"));
    if (m_search->IsStarted())
        m_search->Stop();
    delete m_search;
    m_isRunning = false;
}

// Ends the search and frees it. The text in the log is the one of the quick match.
// FUNCTION: 007392d0 ?Stop@FriendMatchSearch@sr@@QAEXXZ
void FriendMatchSearch::Stop()
{
    GAME_LOG_TO(1, "network:GameSearch", (source, "quick match stopped"));
    if (m_search->IsStarted())
        m_search->Stop();
    delete m_search;
    m_isRunning = false;
}

// The rules of the first two phases: only a fast connection will do. A match that is nearly full comes first, and one where the teams
// have the same size when the group has joined.
// FUNCTION: 007393d0 ?Rate1@SrLiveAdvertisedGame@sr@@AAEXABVQuickMatchSearch@2@@Z
void SrLiveAdvertisedGame::Rate1(const QuickMatchSearch& search)
{
    if (m_roundTripTime > 70)
    {
        GAME_LOG_TO(1, "network:GameSearch", (source, "rejecting game %S in pass one because ping = %u", m_name.m_text, m_roundTripTime));
        m_desirability = kRejected;
        return;
    }
    float evenness;
    if (((search.m_numPlayers ^ m_status.m_numPlayers.m_value) & 1) == 0)
        evenness = 1.0f;
    else
        evenness = 0.0f;
    unsigned numPlayers = m_status.m_numPlayers.m_value + search.m_numPlayers;
    float fullness = (float)numPlayers / (float)m_status.m_maxPlayers.m_value;
    if (search.m_numPlayers == 2)
        evenness = 1.0 - evenness;
    m_desirability = (int)(evenness * 150.0) - (int)(fullness * -850.0);
}

// The rules of the third and fourth phase: the skill of the players counts as well, and a slower connection costs something.
// FUNCTION: 00739570 ?Rate2@SrLiveAdvertisedGame@sr@@AAEXABVQuickMatchSearch@2@@Z
void SrLiveAdvertisedGame::Rate2(const QuickMatchSearch& search)
{
    if (m_roundTripTime > 140)
    {
        GAME_LOG_TO(1, "network:GameSearch", (source, "rejecting game %S in pass two because ping = %u", m_name.m_text, m_roundTripTime));
        m_desirability = kRejected;
        return;
    }
    float evenness;
    if (((search.m_numPlayers ^ m_status.m_numPlayers.m_value) & 1) == 0)
        evenness = 1.0f;
    else
        evenness = 0.0f;
    unsigned numPlayers = m_status.m_numPlayers.m_value + search.m_numPlayers;
    float fullness = (float)numPlayers / (float)m_status.m_maxPlayers.m_value;
    float similarity = 1.0f - fabsf(((float)m_status.m_averageSkill.m_value - (float)search.m_skill.m_value) / search.m_skillRange);
    unsigned delay = m_roundTripTime < 50 ? 0 : m_roundTripTime - 50;
    float speed = 1.0f - (float)delay / 90.0f;
    if (search.m_numPlayers == 2)
        evenness = 1.0 - evenness;
    m_desirability = (int)(similarity * 150.0) - (int)(speed * -450.0) - (int)(fullness * -350.0) - (int)(evenness * -50.0);
}

// Takes over what LIVE says about the match.
// FUNCTION: 007397c0 ?ReadSearchResult@SrLiveAdvertisedGame@sr@@UAEXABULiveSearchResult@@@Z
void SrLiveAdvertisedGame::ReadSearchResult(const LiveSearchResult& result)
{
    Netlib::LiveAdvertisedGame::ReadSearchResult(result);
    m_hasStatus = m_status.ReadSearchResult(result);
    if (m_hasStatus)
    {
        m_status.Log("query game status");
        return;
    }
    GAME_LOG_TO(3, "game:status", (source, "failed to construct game status from search results"));
}

// Also true when the host has another version of the game or has not told its status.
// FUNCTION: 007398d0 ?IsUnjoinable@SrLiveAdvertisedGame@sr@@UAE_NXZ
bool SrLiveAdvertisedGame::IsUnjoinable()
{
    return Netlib::LiveAdvertisedGame::IsUnjoinable() || !m_status.m_isValid
        || m_status.m_version != ((PCNetwork::PCNetworkManager*)g_network)->GetVersionChecksum();
}

// The value is worked out only after the place is filled in with the number and the type.
#define ADD_PROPERTY(id, value) \
    do \
    { \
        m_properties[m_numProperties].m_id = (id); \
        m_properties[m_numProperties].m_value.m_type = LiveProperty::kNumber; \
        m_properties[m_numProperties].m_value.m_number = (value); \
        m_numProperties++; \
    } while (0)

// Which matches LIVE shall look for: how many players join, their skill with some room below and above, the sizes of matches that the
// player does not want, and in the first phases the maps that he does want.
// FUNCTION: 00739970 ?SetProperties@QuickMatchSearch@sr@@AAEXXZ
void QuickMatchSearch::SetProperties()
{
    m_numProperties = 0;
    ADD_PROPERTY(kLiveNumPlayers, m_numPlayers);
    int skill = m_skill.m_value;
    int range = m_skillRange;
    int lowest, highest;
    if (skill >= kLowestMiddleSkill && skill <= kHighestMiddleSkill)
    {
        lowest = skill - range;
        highest = range + skill;
    }
    else
    {
        lowest = skill - range * 2;
        highest = range * 2 + skill;
    }
    if (lowest < 0)
    {
        highest -= lowest;
        lowest = 0;
    }
    else if (highest > kHighestSkill)
    {
        lowest += kHighestSkill - highest;
        highest = kHighestSkill;
    }
    ADD_PROPERTY(kLiveLowestSkill, lowest);
    ADD_PROPERTY(kLiveHighestSkill, highest);

    unsigned long sizes = m_matchSizes.m_sizes;
    if (sizes != 0 && sizes != 7)
    {
        unsigned long id = kLiveSize1;
        if (!(sizes & 1) && m_numProperties < kMaxProperties)
        {
            ADD_PROPERTY(id, 8);
            id = kLiveSize2;
        }
        if (!(m_matchSizes.m_sizes & 2) && m_numProperties < kMaxProperties)
            ADD_PROPERTY(id++, 12);
        if (!(m_matchSizes.m_sizes & 4) && m_numProperties < kMaxProperties)
            ADD_PROPERTY(id, 16);
    }

    if (m_phase < 4)
    {
        if (m_phase & 1)
            ADD_PROPERTY(kLiveUnknown27, m_phase < 4 ? 7 : 11);
        unsigned short oldNumProperties = m_numProperties;
        unsigned numMaps = ((ShellData*)g_application->GetShellData())->GetNumMaps();
        unsigned long id = kLiveMap1;
        for (unsigned i = 0; i < numMaps; i++)
        {
            if (id >= kLiveMapEnd)
                break;
            if (((unsigned __int64)m_excludedMaps.m_maps & ((unsigned __int64)1 << i)) != 0 && m_numProperties < kMaxProperties)
                ADD_PROPERTY(id++, i);
        }
        // Without a wish for a map all of them are listed, and then none needs to be.
        if (numMaps == (unsigned)(m_numProperties - oldNumProperties))
            m_numProperties = oldNumProperties;
    }
}
#undef ADD_PROPERTY

// Searches for the matches of the friends of a local user. Not while this machine is in a match.
// FUNCTION: 00739cd0 ?Start@FriendMatchSearch@sr@@QAEXABULocalUserIndex@Netlib@@@Z
void FriendMatchSearch::Start(const Netlib::LocalUserIndex& user)
{
    if (g_gameConnection.IsJoined() && !g_gameConnection.IsLeaving())
    {
        GAME_LOG_TO(3, "network:GameSearch", (source, "attempt to start private match when we are already connected to game"));
        return;
    }
    GAME_LOG_TO(1, "network:GameSearch", (source, "private match search starting using local user %s", user.GetText()));
    m_localUser = user;
    m_user = Netlib::UserManager::s_instance->m_users[m_localUser.GetValue()];
    m_search = new SrFriendGameSearch;
    m_search->SetUser(m_user);
    m_search->Start();
    m_isRunning = true;
    m_isFinished = false;
}

// Goes on with the search, and ends it when the player has got into a match.
// FUNCTION: 00739f10 ?Update@FriendMatchSearch@sr@@QAEXXZ
void FriendMatchSearch::Update()
{
    if (m_search->IsStarted())
        m_search->Update();
    m_isFinished = m_search->IsDone();
    if (g_gameConnection.IsJoined() && !g_gameConnection.IsLeaving() && m_isRunning)
    {
        GAME_LOG_TO(3, "network:GameSearch", (source, "detected that we are in a game, stopping search"));
        Stop();
    }
}

// Whether the player has nothing against the map.
inline bool IsWanted(const GameStatus::MapNumber& map, unsigned long excludedMaps)
{
    if (!map.IsUnset() && (((unsigned __int64)1 << map.GetLow()) & excludedMaps) != 0)
        return false;
    return true;
}

// The rules of the last phase: nearly every connection will do. The present map counts most early in a match, the next one later.
// FUNCTION: 0073a020 ?Rate3@SrLiveAdvertisedGame@sr@@AAEXABVQuickMatchSearch@2@@Z
void SrLiveAdvertisedGame::Rate3(const QuickMatchSearch& search)
{
    if (m_roundTripTime > 200)
    {
        GAME_LOG_TO(1, "network:GameSearch", (source, "rejecting game %S in pass three because ping = %u", m_name.m_text, m_roundTripTime));
        m_desirability = kRejected;
        return;
    }
    unsigned delay = m_roundTripTime < 50 ? 0 : m_roundTripTime - 50;
    float speed = 1.0 - (float)delay / 150.0;
    unsigned numPlayers = m_status.m_numPlayers.m_value + search.m_numPlayers;
    float fullness = (float)numPlayers / (float)m_status.m_maxPlayers.m_value;
    float similarity = 1.0 - fabsf(((float)m_status.m_averageSkill.m_value - (float)search.m_skill.m_value) / search.m_skillRange);
    unsigned long excludedMaps = search.m_excludedMaps.m_maps;
    bool isMapWanted = IsWanted(m_status.m_map, excludedMaps);
    bool isNextMapWanted = IsWanted(m_status.m_nextMap, excludedMaps);
    int bonus;
    if (isMapWanted)
    {
        if (isNextMapWanted)
            bonus = 150;
        else
            bonus = m_status.m_round.m_value < 8 ? 90 : 30;
    }
    else if (isNextMapWanted)
        bonus = m_status.m_round.m_value > 7 ? 120 : 60;
    else
        bonus = 0;
    m_desirability = (int)(fullness * 150.0) - (int)(similarity * -100.0) - (int)(speed * -600.0) + bonus;
}

// The answer of the host to the test of the connection can hold its status.
// FUNCTION: 0073a2d0 ?OnQosResult@SrLiveAdvertisedGame@sr@@UAEXPBULiveHostQuality@@@Z
void SrLiveAdvertisedGame::OnQosResult(const LiveHostQuality* quality)
{
    Netlib::LiveAdvertisedGame::OnQosResult(quality);
    if (quality->m_flags & LiveHostQuality::kHasData)
    {
        GAME_LOG_TO(1, "network:GameSearch", (source, "advertised game %S game status received", m_name.m_text));
        Netlib::Bitstream stream(quality->m_dataSize, 0, 0);
        memcpy((void*)stream.GetData(), quality->m_data, quality->m_dataSize);
        stream.BeginRead();
        stream.Transfer(m_status);
        stream.SetIdle();
        m_hasStatus = !stream.IsBroken();
        m_status.Log("qos game status");
    }
}

// The answer of a machine to one of our own messages. The connection counts as good then.
// FUNCTION: 0073a440 ?OnResponse@SrLiveAdvertisedGame@sr@@UAEXPAVMessengerMessage@Netlib@@@Z
void SrLiveAdvertisedGame::OnResponse(Netlib::MessengerMessage* message)
{
    PCNetwork::PartyStatusResponseMessage* response = (PCNetwork::PartyStatusResponseMessage*)message;
    m_isPinged = true;
    m_isProbed = true;
    m_isContacted = true;
    m_upstream = 100;
    m_downstream = 100;
    m_roundTripTime = 100;
    if (response)
    {
        m_hasStatus = response->CanBeJoined();
        m_partyStatus = response->GetStatus();
        if (m_hasStatus)
        {
            m_status.m_map = response->GetMap();
            m_status.m_numPlayers = response->GetNumPlayers();
            m_status.m_maxPlayers = response->GetMaxPlayers();
            m_status.m_rnaScore = response->GetRnaScore();
            m_status.m_lineageScore = response->GetLineageScore();
            if (response->HasName())
            {
                SharedWString text = response->GetHostName();
                Netlib::FriendName name(text.GetText());
                m_unknown04 = name;
                SetName(name.m_text);
            }
        }
        Netlib::KeyPart<8> session = m_keys.m_id;
        GAME_LOG_TO(1, "network:GameSearch", (source, "FriendGameSearch received message based qos response of %i from SessionId %S:%I64x",
            m_hasStatus, m_name.m_text, Netlib::GetNumber(session)));
    }
}

// Searches again with looser rules: a wider range of skills and another way to rate the matches, up to the fifth time.
// FUNCTION: 0073a680 ?StartNextPhase@QuickMatchSearch@sr@@AAEXXZ
void QuickMatchSearch::StartNextPhase()
{
    GAME_LOG_TO(1, "network:GameSearch", (source, "quick match started next phase %d", m_phase));
    SetProcedure();
    switch (m_phase)
    {
    case 0:
    case 1:
        m_skillRange = 2;
        break;
    case 2:
    case 3:
        m_skillRange = 4;
        break;
    case 4:
        m_skillRange = 8;
        break;
    default:
        m_skillRange = 8;
        break;
    }
    m_rules = 0;
    switch (m_phase)
    {
    case 0:
    case 1:
        m_rules = kRules1;
        break;
    case 2:
    case 3:
        m_rules = kRules2;
        break;
    case 4:
        m_rules = kRules3;
        break;
    }
    SetContexts();
    SetProperties();
    m_search->SetQuery(m_user, m_procedure, m_numProperties, m_properties, m_numContexts, m_contexts);
    m_search->Start();
    m_phaseStart = Netlib::GetNow();
    m_phase++;
    m_isPhaseFinished = false;
}

// Rates the match with the rules of the present phase of the search. Without an answer of its host it is rejected.
// FUNCTION: 0073a850 ?ComputeDesirability@SrLiveAdvertisedGame@sr@@UAEXXZ
void SrLiveAdvertisedGame::ComputeDesirability()
{
    m_desirability = kRejected;
    if (m_hasStatus && m_isContacted)
    {
        QuickMatchSearch& search = QuickMatchSearch::Get();
        switch (search.GetRules())
        {
        case QuickMatchSearch::kRules1:
            Rate1(search);
            break;
        case QuickMatchSearch::kRules2:
            Rate2(search);
            break;
        case QuickMatchSearch::kRules3:
            Rate3(search);
            break;
        }
    }
    GAME_LOG_TO(1, "network:GameSearch", (source, "advertised game %S desirability = %d", m_name.m_text, m_desirability));
}

// Begins with the wishes from the profile of the player. When his skill is not known yet, Update waits for it.
// FUNCTION: 0073a970 ?Start@QuickMatchSearch@sr@@QAEXABULocalUserIndex@Netlib@@@Z
void QuickMatchSearch::Start(const Netlib::LocalUserIndex& user)
{
    if (g_gameConnection.IsJoined() && !g_gameConnection.IsLeaving())
    {
        GAME_LOG_TO(3, "network:GameSearch", (source, "attempt to start quick match when we are already connected to game"));
        return;
    }
    GAME_LOG_TO(1, "network:GameSearch", (source, "quick match search starting using local user %s", user.GetText()));
    m_phase = 0;
    m_localUser = user;
    m_user = Netlib::UserManager::s_instance->m_users[m_localUser.GetValue()];
    PlayerProfile* profile = g_playerProfiles.GetProfile(m_localUser);
    m_unknown78 = profile->GetUnknown0C();
    m_excludedMaps = profile->GetExcludedMaps();
    m_matchSizes = profile->GetMatchSizes();
    m_search = new SrGameSearch;
    m_isRunning = true;
    m_isFinished = false;
    m_isPhaseFinished = true;
    m_numPlayers = g_partyConnection.IsJoined() ? g_partyConnection.GetNumUsers() : 1;
    m_skill = Netlib::LocalUser::Get(user)->GetSkill();
    if (m_skill.IsUnset())
        m_startTime = Netlib::GetNow();
    else
        StartNextPhase();
}

// Goes on with the search: joins the best match, or begins the next phase when the present one has found none. After the last phase it
// starts an own match, unless other machines cannot reach this one.
// FUNCTION: 0073ac10 ?Update@QuickMatchSearch@sr@@QAEXXZ
void QuickMatchSearch::Update()
{
    srApplication* application = GetApplication();
    SrLiveAdvertisedGame* best = 0;
    if (!IsFinished() && m_skill.IsUnset())
    {
        Netlib::SkillNumber skill = Netlib::LocalUser::Get(m_localUser)->GetSkill();
        if (!skill.IsUnset())
        {
            m_skill = skill;
            StartNextPhase();
        }
        else
        {
            Netlib::NetTime now = Netlib::GetNow();
            if ((now - m_startTime).m_value < kMaxTimeForSkill)
                return;
            m_isFinished = true;
        }
    }
    if (!IsFinished())
    {
        if (m_search->IsStarted())
        {
            m_search->Update();
            Netlib::NetTime now = Netlib::GetNow();
            unsigned long limit = g_profileList->m_botNames.m_searchPhaseTime;
            bool isLate = (now - m_phaseStart).GetMilliseconds() > limit;
            if (m_search->IsDone() || isLate)
            {
                Netlib::List<Netlib::LiveAdvertisedGame*>::Iterator end = m_search->GetResults().End();
                for (Netlib::List<Netlib::LiveAdvertisedGame*>::Iterator i = m_search->GetResults().Begin(); i != end; ++i)
                {
                    SrLiveAdvertisedGame* game = (SrLiveAdvertisedGame*)*i;
                    game->ComputeDesirability();
                    if (game->m_desirability >= 0 && (!best || game->m_desirability > best->m_desirability))
                        best = game;
                }
            }
            if (!m_isPhaseFinished)
            {
                if ((m_search->IsIdle() || isLate) && !best)
                {
                    GAME_LOG_TO(1, "network:GameSearch", (source, "quick match phase %d is finished", m_phase));
                    m_isPhaseFinished = true;
                }
                if (m_isPhaseFinished && m_phase >= kNumPhases)
                {
                    GAME_LOG_TO(1, "network:GameSearch", (source, "quick match search is finished"));
                    m_isFinished = true;
                }
            }
        }
        else
            m_isFinished = true;
    }
    if (g_gameConnection.IsDisconnected() && g_partyConnection.CanBegin())
    {
        if (best)
        {
            GAME_LOG_TO(1, "network:GameSearch", (source, "Attempting to join %S with desirability score of %d during phase %d",
                best->m_name.m_text, best->GetDesirability(), m_phase));
            application->JoinFoundGame(m_localUser, best);
            m_search->MarkUnjoinable(best->m_keys.m_id);
        }
        else if (m_isFinished)
        {
            PCNetwork::GameConnection* connection = &g_gameConnection;
            connection->ClearDisconnectReason();
            if (Netlib::LiveConnection::Get()->GetNatType().m_value != Netlib::NatType::kNatStrict)
            {
                GAME_LOG_TO(1, "network:GameSearch", (source, "quick match search is finished and there are no more suitable games to join, starting server"));
                application->StartServer(m_localUser);
            }
        }
        else if (m_isPhaseFinished)
            StartNextPhase();
    }
    if (g_gameConnection.IsJoined() && !g_gameConnection.IsLeaving() && m_isRunning)
    {
        GAME_LOG_TO(3, "network:GameSearch", (source, "detected that we are in a game, stopping search"));
        Stop();
    }
}

// FUNCTION: 0073b100 ??0SrLiveAdvertisedGame@sr@@QAE@ABVKeyPair@Netlib@@ABULiveSearchResult@@@Z
SrLiveAdvertisedGame::SrLiveAdvertisedGame(const Netlib::KeyPair& keys, const LiveSearchResult& result) : Netlib::LiveAdvertisedGame(keys, result)
{
    m_hasStatus = false;
}

// The kind from the status, when there is one.
// FUNCTION: 0073b1b0 ?GetKind@SrLiveAdvertisedGame@sr@@UAEABUMatchType@Netlib@@XZ
const Netlib::MatchType& SrLiveAdvertisedGame::GetKind()
{
    const Netlib::MatchType* kind = &m_status.m_matchType;
    if (!m_hasStatus)
        kind = &m_kind;
    return *kind;
}

// FUNCTION: 0073b1d0 ??1SrLiveAdvertisedGame@sr@@UAE@XZ
// FUNCTION: 0073b1e0 ??_GSrLiveAdvertisedGame@sr@@UAEPAXI@Z
SrLiveAdvertisedGame::~SrLiveAdvertisedGame()
{
}

// FUNCTION: 0073b210 ?Create@SrGameSearch@sr@@UAEPAVLiveAdvertisedGame@Netlib@@ABVKeyPair@4@ABULiveSearchResult@@@Z
Netlib::LiveAdvertisedGame* SrGameSearch::Create(const Netlib::KeyPair& keys, const LiveSearchResult& result)
{
    SrLiveAdvertisedGame* game = new SrLiveAdvertisedGame(keys, result);
    game->ReadSearchResult(result);
    return game;
}

// A match in which a friend plays, with the name of the friend.
// FUNCTION: 0073b2c0 ?CreateForFriend@SrGameSearch@sr@@UAEPAVLiveAdvertisedGame@Netlib@@ABVKeyPair@4@ABULiveSearchResult@@PB_W@Z
Netlib::LiveAdvertisedGame* SrGameSearch::CreateForFriend(const Netlib::KeyPair& keys, const LiveSearchResult& result, const wchar_t* friendName)
{
    SrLiveAdvertisedGame* game = new SrLiveAdvertisedGame(keys, result);
    game->ReadSearchResult(result);
    game->SetName(friendName);
    return game;
}

// FUNCTION: 0073b380 ?Create@SrFriendGameSearch@sr@@UAEPAVLiveAdvertisedGame@Netlib@@ABVKeyPair@4@ABULiveSearchResult@@@Z
Netlib::LiveAdvertisedGame* SrFriendGameSearch::Create(const Netlib::KeyPair& keys, const LiveSearchResult& result)
{
    SrLiveAdvertisedGame* game = new SrLiveAdvertisedGame(keys, result);
    game->ReadSearchResult(result);
    return game;
}

// A match in which a friend plays, with the name of the friend.
// FUNCTION: 0073b430 ?CreateForFriend@SrFriendGameSearch@sr@@UAEPAVLiveAdvertisedGame@Netlib@@ABVKeyPair@4@ABULiveSearchResult@@PB_W@Z
Netlib::LiveAdvertisedGame* SrFriendGameSearch::CreateForFriend(const Netlib::KeyPair& keys, const LiveSearchResult& result, const wchar_t* friendName)
{
    SrLiveAdvertisedGame* game = new SrLiveAdvertisedGame(keys, result);
    game->ReadSearchResult(result);
    game->SetName(friendName);
    return game;
}
}
