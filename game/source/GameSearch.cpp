// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GameSearch.cpp - the search for matches at LIVE (GameSearch) and for those of friends (FriendGameSearch). Both test the connection to
// the hosts with one of the classes of QosManager.h and keep the matches that can be joined.
// The names of the classes are those of the exe, the name of the file is ours.
#include "GameSearch.h"
#include "LiveConnection.h"
#include "NetListCode.h"
#include "NetLock.h"
#include "NetLog.h"
#include "NetworkManager.h"

extern "C" __declspec(dllimport) int __cdecl wsprintfW(wchar_t* text, const wchar_t* format, ...);

namespace Netlib
{
GameSearch*       GameSearch::s_instance;
FriendGameSearch* FriendGameSearch::s_instance;

// Tells whether the search for matches is still running.
// FUNCTION: 00653630 ?IsIdle@CGameSearchBase@Netlib@@QAE_NXZ
bool CGameSearchBase::IsIdle()
{
    return IsSearching() ? false : true;
}

// FUNCTION: 006536c0 ?IsSearching@GameSearch@Netlib@@UAE_NXZ
bool GameSearch::IsSearching()
{
    NetworkLockHolder lock;
    bool isSearching = false;
    if (m_isStarted && (m_task.IsActive() || IsAsking() || !m_isDone))
        isSearching = true;
    return isSearching;
}

// Returns whether the search for matches of friends is still asking: it was started, is not finished and is in one of the steps 1 to
// 3.
// FUNCTION: 00653740 ?IsAsking@FriendGameSearch@Netlib@@UAE_NXZ
bool FriendGameSearch::IsAsking()
{
    bool isAsking = false;
    if (m_isStarted && !m_isDone)
        isAsking = m_state > kNone && m_state <= kTesting;
    return isAsking;
}

// Tells whether the search for matches of friends is still running.
// FUNCTION: 00653770 ?IsSearching@FriendGameSearch@Netlib@@UAE_NXZ
bool FriendGameSearch::IsSearching()
{
    NetworkLockHolder lock;
    return m_isStarted && !m_isDone && ((m_state > kNone && m_state <= kTesting) || IsAsking());
}

// Carries the connection tests of the matches of friends on for one step.
// FUNCTION: 006537f0 ?UpdateQos@FriendGameSearch@Netlib@@UAEXXZ
void FriendGameSearch::UpdateQos()
{
    CQosManagerBase* qosManager = m_qosManager;
    if (qosManager)
        qosManager->Update();
}

// Begins the search: it is not done, and no round has started yet.
// FUNCTION: 00654590 ?Start@CGameSearchBase@Netlib@@UAEXXZ
void CGameSearchBase::Start()
{
    m_roundTime.Clear();
    m_isStarted = true;
    m_isDone = false;
}

// Begins the search under the lock of the network library and notes it in the log.
// FUNCTION: 006545b0 ?Start@GameSearch@Netlib@@UAEXXZ
void GameSearch::Start()
{
    NetworkLockHolder lock;
    CGameSearchBase::Start();
    NETLIB_LOG(1, "network:GameSearch", (source, "New search started"))
}

// Runs the Xbox Live session search: asks for the needed buffer size, allocates it, starts the search, and logs the procedure and each
// search property; cancels when the search cannot start.
// FUNCTION: 00654690 ?BeginRound@GameSearch@Netlib@@UAE_NXZ
bool GameSearch::BeginRound()
{
    bool isStarted = false;
    m_answerSize = 0;
    m_isDone = false;
    unsigned long user = 0;
    if (LiveConnection::Get()->FindLocalUser(m_user, &user))
    {
        XSessionSearch(m_procedure, user, kMaxResults, m_numProperties, m_numContexts, m_properties, m_contexts, &m_answerSize, 0, 0);
        m_answer = (LiveSearchResults*)Memory::Get()->Allocate(m_answerSize, kMemoryGameSearch);
        unsigned long result = XSessionSearch(m_procedure, user, kMaxResults, m_numProperties, m_numContexts, m_properties, m_contexts,
            &m_answerSize, m_answer, m_task.Begin());
        if (result == 0)
            m_task.Reset();
        if (result == 0 || result == LiveRequest::kPending)
        {
            NETLIB_LOG(1, "network:GameSearch", (source, "New search Started with procedure %d with %d contexts and %d properties", m_procedure,
                m_numContexts, m_numProperties))
            NETLIB_LOG(1, "srm:mmproc", (source, "%s,%d,%d,%d", LiveConnection::Get()->GetNatType().GetText(), m_procedure, m_numContexts,
                m_numProperties))
            for (int i = 0; i < m_numProperties; ++i)
            {
                NETLIB_LOG(1, "network:GameSearch", (source, "Search property ID: %0x PropValue:%d", m_properties[i].m_id,
                    m_properties[i].m_value.m_number))
                NETLIB_LOG(1, "srm:mmparm", (source, "%0x,%d", m_properties[i].m_id, m_properties[i].m_value.m_number))
            }
            isStarted = true;
        }
        else
            Stop();
    }
    return isStarted;
}

// Fills in what a search for matches asks for: the user, the kind of search, properties and contexts.
// FUNCTION: 00654a70 ?SetQuery@GameSearch@Netlib@@QAEXABVUserIdentifier@2@KGPBULiveProperty@@GPBULiveContext@@@Z
void GameSearch::SetQuery(const UserIdentifier& user, unsigned long procedure, unsigned short numProperties, const LiveProperty* properties,
                          unsigned short numContexts, const LiveContext* contexts)
{
    m_user = user;
    m_procedure = procedure;
    m_numProperties = numProperties;
    m_numContexts = numContexts;
    for (unsigned short i = 0; i < m_numProperties; ++i)
        m_properties[i] = properties[i];
    for (unsigned short i = 0; i < m_numContexts; ++i)
        m_contexts[i] = contexts[i];
    m_hasQuery = true;
}

// Frees the lists of the search for matches of friends and marks it as failed.
// FUNCTION: 00654b50 ?Abort@FriendGameSearch@Netlib@@AAEXXZ
void FriendGameSearch::Abort()
{
    if (m_task.IsActive())
        m_task.Cancel();
    if (m_friends)
        Memory::Get()->Free(m_friends, kMemoryGameSearch);
    m_friends = 0;
    m_current = 0;
    m_numFriends = 0;
    if (m_answer)
        Memory::Get()->Free(m_answer, kMemoryGameSearch);
    m_answer = 0;
    m_state = kFailed;
    m_isDone = true;
}

// Begins the search under the lock of the network library and notes it in the log.
// FUNCTION: 00654bf0 ?Start@FriendGameSearch@Netlib@@UAEXXZ
void FriendGameSearch::Start()
{
    NetworkLockHolder lock;
    CGameSearchBase::Start();
    NETLIB_LOG(1, "network:GameSearch", (source, "FriendGameSearch started"))
}

// Once the friends are known: goes on to ask for their matches, beginning with the first friend.
// When the last request to LIVE is still going on, it ends the search instead and returns false.
// FUNCTION: 00654cd0 ?BeginMatches@FriendGameSearch@Netlib@@AAE_NXZ
bool FriendGameSearch::BeginMatches()
{
    if (m_task.IsActive())
    {
        Abort();
        return false;
    }
    m_current = 0;
    m_state = kAskingForMatches;
    return true;
}

// Finds a match with a given session id among the results of a search.
// FUNCTION: 00656190 ?Find@GameSearchResults@Netlib@@QAEPAVLiveAdvertisedGame@2@ABU?$KeyPart@$07@2@@Z
LiveAdvertisedGame* GameSearchResults::Find(const KeyPart<8>& id)
{
    LiveAdvertisedGame* result = 0;
    for (Iterator element = Begin(); element != End(); element.MoveNext())
    {
        LiveAdvertisedGame* game = *element;
        if (game->m_keys.m_id == id)
        {
            result = game;
            break;
        }
    }
    return result;
}

// Moves the search for matches of friends from the state 1 to the state 2, when friends are waiting; ends it instead when it was
// cancelled. Returns whether it goes on.
// FUNCTION: 006561f0 ?OnFriends@FriendGameSearch@Netlib@@AAE_NXZ
bool FriendGameSearch::OnFriends()
{
    if (m_state == kAskingForFriends && m_numFriends > 0)
        return BeginMatches();
    return false;
}

// Asks LIVE for the friends of the user. True when the list came at once and OnFriends could go on with it.
// FUNCTION: 00656990 ?RequestFriends@FriendGameSearch@Netlib@@AAE_NXZ
bool FriendGameSearch::RequestFriends()
{
    m_state = kAskingForFriends;
    if (XFriendsCreateEnumerator(m_localUser, 0, kMaxFriends, &m_friendsSize, &m_friendList) != 0)
        return false;
    m_friends = (LiveFriend*)Memory::Get()->Allocate(m_friendsSize, kMemoryGameSearch);
    if (m_friends)
    {
        MemorySet(m_friends, 0, m_friendsSize);
        m_numFriends = 0;
        if (XEnumerate(m_friendList, m_friends, m_friendsSize, &m_numFriends, 0) == 0)
            return OnFriends();
    }
    else
        Abort();
    return false;
}

// Takes over the match that a friend is playing.
// FUNCTION: 00656a30 ?TakeMatch@FriendGameSearch@Netlib@@AAE_NXZ
bool FriendGameSearch::TakeMatch()
{
    NetworkLockHolder lock;
    if (!m_answer)
    {
        Abort();
        return false;
    }
    if (!m_qosManager)
    {
        Abort();
        return false;
    }
    CQosManagerBase* qosManager = m_qosManager;
    if (m_answer->m_count > 0 && m_answer->m_results)
    {
        KeyPair keys;
        keys.Set(m_answer->m_results->m_session.m_id, m_answer->m_results->m_session.m_key);
        wchar_t name[UserName::kSize];
        wsprintfW(name, L"%S", m_friends[m_current].m_name);
        if (!m_unjoinable.Contains(keys.m_id))
        {
            LiveAdvertisedGame* game = m_results.Find(keys.m_id);
            if (game)
            {
                if (qosManager->Contains(game))
                    game->AddFriend(name);
                else if (game->GetKind().m_value == MatchType::kPrivate)
                    qosManager->Add(game);
            }
            else
            {
                LiveAdvertisedGame* created = CreateForFriend(keys, *m_answer->m_results, name);
                LiveAdvertisedGame* added = created;
                if (created && created->GetKind().m_value == MatchType::kPrivate)
                {
                    ++m_numFound;
                    created->AddFriend(name);
                    m_results.PushBack(added);
                    qosManager->Add(created);
                }
            }
        }
    }
    if (m_answer)
    {
        Memory::Get()->Free(m_answer, kMemoryGameSearch);
        m_answer = 0;
    }
    ++m_current;
    return true;
}

// Begins a round of the search for matches of friends.
// FUNCTION: 00656c80 ?BeginRound@FriendGameSearch@Netlib@@UAE_NXZ
bool FriendGameSearch::BeginRound()
{
    bool isStarted = false;
    unsigned long user = 0;
    bool isLocal = LiveConnection::Get()->FindLocalUser(m_user, &user);
    bool isFinished = IsQosFinished();
    m_friends = 0;
    m_friendsSize = 0;
    ClearQos();
    m_isDone = false;
    if (isLocal && isFinished)
    {
        m_localUser = user;
        isStarted = RequestFriends();
        if (!isStarted)
        {
            Abort();
            return false;
        }
    }
    return isStarted;
}

// Removes the matches with a given session id from the results of a search.
// FUNCTION: 00656d60 ?Remove@GameSearchResults@Netlib@@QAEXABU?$KeyPart@$07@2@@Z
void GameSearchResults::Remove(const KeyPart<8>& id)
{
    Iterator element = Begin();
    while (element != End())
    {
        LiveAdvertisedGame* game = *element;
        element.MoveNext();
        if (id == game->m_keys.m_id)
        {
            SearchList<LiveAdvertisedGame*>::Remove(game);
            delete game;
        }
    }
}

// Notes a match that cannot be joined and removes it from the results.
// FUNCTION: 00656e30 ?MarkUnjoinable@CGameSearchBase@Netlib@@QAEXABU?$KeyPart@$07@2@@Z
void CGameSearchBase::MarkUnjoinable(const KeyPart<8>& id)
{
    NetworkLockHolder lock;
    NETLIB_LOG(1, "network:GameSearch", (source, "session %I64x was unjoinable", *(const LiveSessionId*)id.m_data))
    CQosManagerBase* qosManager = m_qosManager;
    if (qosManager)
    {
        LiveAdvertisedGame* game = m_results.Find(id);
        if (game)
        {
            qosManager->Remove(game);
            ++m_numUnjoinable;
        }
    }
    if (!m_unjoinable.Contains(id))
    {
        if (m_unjoinable.IsFull())
            m_unjoinable.RemoveOldest();
        m_unjoinable.Put(id);
    }
    m_results.Remove(id);
}

// Game search tick: starts a search, collects the results and creates, updates or drops sessions.
// FUNCTION: 00656fa0 ?Update@GameSearch@Netlib@@UAEXXZ
void GameSearch::Update()
{
    CQosManagerBase* qosManager = m_qosManager;
    bool isStarted = m_isStarted;
    if (isStarted)
    {
        NetTime now = GetNow();
        if (!m_task.IsActive() && !m_isDone && m_roundTime.IsUnset())
        {
            if (BeginRound())
            {
                m_roundTime = now;
                NETLIB_LOG(1, "network:GameSearch", (source, "Started search from service tick."))
            }
            else
                Stop();
        }
    }
    if (!m_isStarted)
        return;
    UpdateQos();
    if (IsAsking())
    {
        NetworkLockHolder lock;
        m_isTesting = !IsQosFinished();
        m_isDone = !IsAsking();
    }
    if (!m_task.IsActive() || !m_task.IsDone())
        return;
    int result = m_task.GetExtendedError();
    {
        NetworkLockHolder lock;
        m_task.Reset();
        m_isTesting = true;
    }
    NETLIB_LOG(1, "network:GameSearch", (source, "Search finished with result %0x", result))
    if (result == 0)
    {
        const NetworkAddress& localAddress = NetworkManager::s_instance.GetLocalAddress();
        LiveSearchResults* answer = m_answer;
        NETLIB_LOG(1, "network:GameSearch", (source, "Search came back with %d results", answer->m_count))
        for (unsigned long i = 0; i < answer->m_count; ++i)
        {
            const LiveSearchResult& match = answer->m_results[i];
            KeyPair keys;
            keys.Set(match.m_session.m_id, match.m_session.m_key);
            if (!m_unjoinable.Contains(keys.m_id))
            {
                LiveAdvertisedGame* game = m_results.Find(keys.m_id);
                if (game)
                {
                    NETLIB_LOG(1, "network:GameSearch", (source, "search returned existing session %S, updating", game->GetName()))
                    game->ReadSearchResult(match);
                }
                else
                {
                    NetworkAddress address;
                    address.Set(match.m_session.m_host);
                    if (address != localAddress)
                    {
                        game = Create(keys, match);
                        if (!game->IsUnjoinable())
                        {
                            ++m_numFound;
                            m_results.PushBack(game);
                            if (qosManager)
                                qosManager->Add(game);
                            NETLIB_LOG(1, "network:GameSearch", (source, "search returned new session %S", game->GetName()))
                        }
                        else
                        {
                            NETLIB_LOG(1, "network:GameSearch", (source, "discarding unjoinable advertisement %I64x", match.m_session.m_id))
                            delete game;
                        }
                    }
                    else
                    {
                        NETLIB_LOG(1, "network:GameSearch", (source, "ignoring our own stale advertisement"))
                    }
                }
            }
            else
            {
                NETLIB_LOG(1, "network:GameSearch", (source, "ignoring unjoinable session %I64x", match.m_session.m_id))
            }
        }
    }
    Memory::Get()->Free(m_answer, kMemoryGameSearch);
    m_answer = 0;
}

// Drops the found matches whose connection test has failed and counts the good ones.
// FUNCTION: 006577d0 ?UpdateQos@GameSearch@Netlib@@UAEXXZ
void GameSearch::UpdateQos()
{
    CQosManager* qosManager = (CQosManager*)m_qosManager;
    if (qosManager)
        qosManager->Update();
    if (m_results.GetSize() > 0 && qosManager)
    {
        SearchList<QosLookup*>* lookups = &qosManager->GetLookups();
        if (lookups && lookups->GetSize() > 0)
        {
            SearchList<QosLookup*>::Iterator element = lookups->Begin();
            while (element != lookups->End())
            {
                QosLookup* lookup = *element;
                element.MoveNext();
                if (lookup && lookup->IsDone() && lookup->GetGame())
                {
                    LiveAdvertisedGame* game = lookup->GetGame();
                    bool isBad = lookup->GetState() == QosLookup::kFailed;
                    if (!isBad && lookup->IsComplete())
                        isBad = !lookup->IsSuccessful();
                    if (!isBad && lookup->IsFinished())
                        isBad = !lookup->WasReached();
                    if (isBad)
                    {
                        KeyPart<8> id = game->GetSessionId();
                        NETLIB_LOG(1, "network:GameSearch", (source, "Removing %S:%I64x", game->GetName(), GetNumber(id)))
                        MarkUnjoinable(game->m_keys.m_id);
                    }
                    else if (!lookup->IsCounted())
                    {
                        lookup->SetCounted();
                        ++m_numTested;
                    }
                }
            }
        }
    }
}

// Ends a round of the search for matches of friends and drops the results that were not tested.
// FUNCTION: 006579c0 ?EndRound@FriendGameSearch@Netlib@@AAE_NXZ
bool FriendGameSearch::EndRound()
{
    if (m_answer)
        Memory::Get()->Free(m_answer, kMemoryGameSearch);
    m_answer = 0;
    if (m_friends)
        Memory::Get()->Free(m_friends, kMemoryGameSearch);
    CMessageBasedQosManager* qosManager = (CMessageBasedQosManager*)m_qosManager;
    if (m_results.GetSize() > 0 && qosManager)
    {
        GameSearchResults::Iterator element = m_results.Begin();
        while (element != m_results.End())
        {
            LiveAdvertisedGame* game = *element;
            element.MoveNext();
            if (!qosManager->Find(game))
                m_results.Remove(game);
        }
    }
    m_friends = 0;
    m_state = kTesting;
    return true;
}

// Deletes all matches that were found and empties the list.
// FUNCTION: 00657a80 ?DeleteAll@GameSearchResults@Netlib@@QAEXXZ
void GameSearchResults::DeleteAll()
{
    Iterator element = Begin();
    while (element != End())
    {
        LiveAdvertisedGame* game = *element;
        element.MoveNext();
        delete game;
    }
    Clear();
}

// Throws all results of a search for matches away.
// FUNCTION: 00657ac0 ?ClearResults@CGameSearchBase@Netlib@@QAEXXZ
void CGameSearchBase::ClearResults()
{
    NetworkLockHolder lock;
    NETLIB_LOG(1, "network:GameSearch", (source, "Search results cleared!"))
    m_unjoinable.Clear();
    m_results.DeleteAll();
}

__forceinline bool FriendGameSearch::RequestMatch()
{
    if (m_answer)
    {
        Memory::Get()->Free(m_answer, kMemoryGameSearch);
        m_answer = 0;
    }
    unsigned long size = 0;
    unsigned long result = XSessionSearchByID(m_friends[m_current].m_session, m_localUser, &size, 0, 0);
    if (size != 0 && result == 122)
    {
        m_answer = (LiveSearchResults*)Memory::Get()->Allocate(size, kMemoryGameSearch);
        if (m_answer)
        {
            MemorySet(m_answer, 0, size);
            if (!m_answer)
                return true;
            result = XSessionSearchByID(m_friends[m_current].m_session, m_localUser, &size, m_answer, m_task.Begin());
            if (result == 0)
            {
                m_task.Reset();
                TakeMatch();
                return true;
            }
            if (result == LiveRequest::kPending)
                return true;
            m_task.Reset();
        }
    }
    Abort();
    return false;
}

// Handles the next pending slot of the session: waits for a running request, skips entries of other services, otherwise asks for the
// needed buffer size, allocates it and starts the request; ends the session step on success or failure.
// FUNCTION: 00657ba0 ?UpdateMatches@FriendGameSearch@Netlib@@AAE_NXZ
bool FriendGameSearch::UpdateMatches()
{
    if (m_state != kAskingForMatches)
    {
        Abort();
        return false;
    }
    if (m_task.IsActive())
    {
        if (!m_task.IsDone())
            return true;
        m_task.Reset();
        return TakeMatch();
    }
    if (m_current >= m_numFriends)
        return EndRound();
    FriendGameSearch* search = FriendGameSearch::Get();
    unsigned long* place = &m_current;
    unsigned long index = *place;
    LiveFriend& first = m_friends[index];
    LiveFriend& second = m_friends[index];
    bool isSameGame = first.m_title == search->GetTitle();
    // ORIGINAL BUG: | instead of &, so that this is always true.
    bool isPlaying = (second.m_state | LiveFriend::kIsPlaying) != 0;
    if (!isSameGame || !isPlaying)
    {
        m_current = index + 1;
        return true;
    }
    return RequestMatch();
}

// Per-tick update of the search for matches of friends; a new round starts every 30 seconds.
// FUNCTION: 00657d80 ?Update@FriendGameSearch@Netlib@@UAEXXZ
void FriendGameSearch::Update()
{
    bool isStarted = m_isStarted;
    if (!isStarted)
        return;
    NetTime now = GetNow();
    UpdateQos();
    if (!IsSearching())
    {
        NetDuration time;
        time.m_value = NetTime::GetUnset();
        if (!m_roundTime.IsUnset())
            time = now - m_roundTime;
        bool isTime = m_roundTime.IsUnset() || time.GetMilliseconds() > kTimeBetweenRounds;
        if (!IsAsking() && (!m_isDone || isTime))
        {
            if (BeginRound())
            {
                m_roundTime = now;
                NETLIB_LOG(1, "network:GameSearch", (source, "FriendGameSearch started from service tick."))
            }
            else
                Stop();
        }
    }
    if (IsSearching())
    {
        switch (m_state)
        {
        case kAskingForMatches:
            UpdateMatches();
            break;
        case kTesting:
            if (IsQosFinished() || m_results.GetSize() < 1)
            {
                m_state = kDone;
                m_roundTime = now;
                m_isDone = true;
            }
            break;
        }
    }
}

// Creates the common part of a search for matches, with room for 100 session ids that could not be joined.
// FUNCTION: 00657fe0 ??0CGameSearchBase@Netlib@@QAE@XZ
CGameSearchBase::CGameSearchBase()
    : m_unjoinable(kMaxUnjoinable), m_qosManager(0), m_isStarted(false), m_isDone(false), m_numFound(0), m_numTested(0), m_numUnjoinable(0)
{
}

// Destroys the common part of a search for games: frees its memory and its results.
// FUNCTION: 006580c0 ??1CGameSearchBase@Netlib@@UAE@XZ
CGameSearchBase::~CGameSearchBase() {}

// Stops a search for matches and throws the results away.
// FUNCTION: 00658140 ?Stop@CGameSearchBase@Netlib@@UAEXXZ
void CGameSearchBase::Stop()
{
    m_isStarted = false;
    m_isDone = true;
    ClearQos();
    ClearResults();
}

// FUNCTION: 00658170 ??0GameSearch@Netlib@@QAE@XZ
GameSearch::GameSearch() : m_hasQuery(false)
{
    s_instance = this;
    m_answer = 0;
    m_qosManager = CQosManager::Get();
    StartQos();
}

// FUNCTION: 00658200 ?IsAsking@GameSearch@Netlib@@UAE_NXZ
bool GameSearch::IsAsking() { return m_isTesting; }

// FUNCTION: 00658210 ??1GameSearch@Netlib@@UAE@XZ
GameSearch::~GameSearch()
{
    s_instance = 0;
    StopQos();
}

// Stops the search for matches and throws the results away.
// FUNCTION: 006582a0 ?Stop@GameSearch@Netlib@@UAEXXZ
void GameSearch::Stop()
{
    NetworkLockHolder lock;
    m_isTesting = false;
    if (m_task.IsActive())
        m_task.Cancel();
    if (m_answer)
        Memory::Get()->Free(m_answer, kMemoryGameSearch);
    m_answer = 0;
    CGameSearchBase::Stop();
    NETLIB_LOG(1, "network:GameSearch", (source, "Search stopped"))
}

// FUNCTION: 006583e0 ??0FriendGameSearch@Netlib@@QAE@XZ
FriendGameSearch::FriendGameSearch()
{
    s_instance = this;
    m_state = kNone;
    m_friends = 0;
    m_current = 0;
    m_numFriends = 0;
    m_localUser = 0;
    m_unknownb8 = 0;
    m_answer = 0;
    m_qosManager = CMessageBasedQosManager::Get();
    StartQos();
}

// FUNCTION: 00658490 ??1FriendGameSearch@Netlib@@UAE@XZ
FriendGameSearch::~FriendGameSearch()
{
    s_instance = 0;
    StopQos();
    Abort();
}

// Stops the search for matches of friends and throws the results away.
// FUNCTION: 00658520 ?Stop@FriendGameSearch@Netlib@@UAEXXZ
void FriendGameSearch::Stop()
{
    if (m_task.IsActive())
        m_task.Cancel();
    if (m_answer)
        Memory::Get()->Free(m_answer, kMemoryGameSearch);
    m_answer = 0;
    if (m_friends)
        Memory::Get()->Free(m_friends, kMemoryGameSearch);
    m_friends = 0;
    CGameSearchBase::Stop();
    NETLIB_LOG(1, "network:GameSearch", (source, "FriendGameSearch stopped"))
}

// FUNCTION: 00658670 ??_GCGameSearchBase@Netlib@@UAEPAXI@Z
// FUNCTION: 00658690 ??_GGameSearch@Netlib@@UAEPAXI@Z
// FUNCTION: 006586b0 ??_GFriendGameSearch@Netlib@@UAEPAXI@Z
}
