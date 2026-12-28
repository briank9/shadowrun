// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// QosManager.cpp - tests the connection to the hosts of the matches that a search has found: how long a message takes and how much
// goes through. CQosManager asks all hosts at the same time with LIVE, CMessageBasedQosManager one after the other with messages.
// The names of the classes with a C are those of the exe, the name of the file is ours.
#include "QosManager.h"
#include "KeyPairs.h"
#include "NetListInline.h"
#include "NetLock.h"
#include "NetLog.h"
#include "NetMessage.h"
#include "NetSearchListInline.h"
#include "NetServices.h"

namespace Netlib
{
CQosManager*             CQosManager::s_instance;
CMessageBasedQosManager* CMessageBasedQosManager::s_instance;

static bool Translate(const NetworkTrunkPortAddress& address, const KeyPair& keys, TrunkPortAddress& result)
{
    return KeyPairs::Get().Translate(address, keys.m_id, result);
}

// Starts the connection tests of found matches.
// FUNCTION: 00652fa0 ?Start@CQosManager@Netlib@@UAEXXZ
void CQosManager::Start()
{
    NETLIB_LOG(1, "network:GameSearch", (source, "QosManager started"))
    m_isStarted = true;
}

// Ends all tests and starts no more.
// FUNCTION: 00653070 ?Stop@CQosManager@Netlib@@UAEXXZ
void CQosManager::Stop()
{
    Clear();
    m_isStarted = false;
}

// FUNCTION: 00653120 ?IsActive@CMessageBasedQosProber@Netlib@@UAE_NXZ
bool CMessageBasedQosProber::IsActive()
{
    if (m_game)
        return true;
    return false;
}

// Calls virtual function 3 of the object and returns 1.
// FUNCTION: 00653130 ?Release@CMessageBasedQosProber@Netlib@@UAE_NXZ
bool CMessageBasedQosProber::Release()
{
    Clear();
    return true;
}

// Registers the key of a found match, so that its host can be asked.
// FUNCTION: 00653140 ?Begin@CMessageBasedQosProber@Netlib@@UAE_NXZ
bool CMessageBasedQosProber::Begin()
{
    NetworkLockHolder lock;
    return KeyPairs::Get().Register(GetKeys());
}

// Gives the key of a found match back after its host was asked.
// FUNCTION: 00653200 ?End@CMessageBasedQosProber@Netlib@@UAEXXZ
void CMessageBasedQosProber::End()
{
    NetworkLockHolder lock;
    KeyPairs::Get().Unregister(GetKeys());
    if (!m_isSuccessful)
        m_game = 0;
    m_isDone = true;
}

// Takes the answer of the host of a found match and ends the question.
// FUNCTION: 006532d0 ?OnResponse@CMessageBasedQosProber@Netlib@@UAEX_NPAVMessengerMessage@2@@Z
void CMessageBasedQosProber::OnResponse(bool isSuccessful, MessengerMessage* message)
{
    NetworkLockHolder lock;
    m_isSuccessful = isSuccessful && m_game != 0;
    m_isDone = true;
    if (m_game != 0)
    {
        if (IsActive())
        {
            m_game->OnResponse(message);
            if (!m_isSuccessful)
                m_game = 0;
        }
    }
}

// FUNCTION: 006533a0 ?CreateProbe@CMessageBasedQosManager@Netlib@@UAEPAVMessengerMessage@2@XZ
MessengerMessage* CMessageBasedQosManager::CreateProbe() { return 0; }

// FUNCTION: 006533b0 ?DeleteProbe@CMessageBasedQosManager@Netlib@@UAEXPAVMessengerMessage@2@@Z
void CMessageBasedQosManager::DeleteProbe(MessengerMessage* message) {}

// Tells whether the host of a found match has been asked already.
// FUNCTION: 006533c0 ?IsDone@CMessageBasedQosManager@Netlib@@UAE_NPAVLiveAdvertisedGame@2@@Z
bool CMessageBasedQosManager::IsDone(LiveAdvertisedGame* game)
{
    CMessageBasedQosProber* prober = Find(game);
    if (prober)
        return prober->IsDone();
    return false;
}

// Returns whether a found match is in the queue of those whose host will be asked.
// FUNCTION: 006533e0 ?Contains@CMessageBasedQosManager@Netlib@@UAE_NPAVLiveAdvertisedGame@2@@Z
bool CMessageBasedQosManager::Contains(LiveAdvertisedGame* game)
{
    if (Find(game))
        return true;
    return false;
}

// Lets the tests begin.
// FUNCTION: 00653400 ?Start@CMessageBasedQosManager@Netlib@@UAEXXZ
void CMessageBasedQosManager::Start() { m_isStarted = true; }

// Ends all tests and starts no more.
// FUNCTION: 00653410 ?Stop@CMessageBasedQosManager@Netlib@@UAEXXZ
void CMessageBasedQosManager::Stop()
{
    Clear();
    m_isStarted = false;
}

// Prepares the connection test of a found match with the address of its host and its key.
// FUNCTION: 00653ec0 ?Init@QosLookup@Netlib@@QAE_NPAVLiveAdvertisedGame@2@@Z
bool QosLookup::Init(LiveAdvertisedGame* game)
{
    bool isReady = false;
    if (!game || IsRunning() || m_quality)
        Fail();
    else
    {
        KeyPair keys(game->m_keys);
        NetworkAddress address(game->m_host.m_address);
        m_address = address.m_address;
        m_id = *(const LiveSessionId*)keys.m_id.m_data;
        m_key = *(const LiveSessionKey*)keys.m_key.m_data;
        m_addresses = &m_address;
        m_ids = &m_id;
        m_keys = &m_key;
        m_game = game;
        m_isActive = true;
        m_state = kReady;
        isReady = true;
    }
    return isReady;
}

// Takes the result of a finished connection test and hands it to the found match.
// FUNCTION: 006540a0 ?Finish@QosLookup@Netlib@@QAEXXZ
void QosLookup::Finish()
{
    bool isDone = false;
    m_isFinished = true;
    m_isComplete = true;
    if (m_quality && IsRunning())
    {
        const LiveHostQuality* host = (const LiveHostQuality*)&m_quality->m_flags;
        m_isComplete = true;
        m_isSuccessful = (host->m_flags & LiveHostQuality::kWasReached) != 0;
        m_wasReached = m_isSuccessful;
        if (m_isSuccessful)
        {
            m_game->OnPinged(host);
            m_game->OnProbed(host);
            isDone = true;
            m_state = kDone;
        }
    }
    if (m_quality)
    {
        XNetQosRelease(m_quality);
        m_quality = 0;
    }
    if (m_game)
    {
        KeyPart<8> id = m_game->GetSessionId();
        NETLIB_LOG(1, "network:GameSearch", (source, "Connectivity test finished for Session %S:%I64x complete:%i success:%i", m_game->GetName(),
            GetNumber(id), m_isComplete, m_isSuccessful))
        NETLIB_LOG(1, "srm:mmqos", (source, "con:%S ok:%i", m_game->m_keys.GetText(), m_isSuccessful))
    }
    if (!isDone)
        Fail();
}

// Prepares the question to the host of a found match.
// FUNCTION: 006542f0 ?Init@CMessageBasedQosProber@Netlib@@UAE_NPAVLiveAdvertisedGame@2@@Z
bool CMessageBasedQosProber::Init(LiveAdvertisedGame* game)
{
    NetworkLockHolder lock;
    m_game = game;
    bool isValid = game != 0;
    m_isDone = false;
    m_isSuccessful = false;
    m_numProbes = 0;
    m_keys.Clear();
    if (isValid)
        m_keys = m_game->m_keys;
    return isValid;
}

// Starts a connection test with own messages: clears the measured values and marks it as running, under the network lock.
// FUNCTION: 00654370 ?Clear@CMessageBasedQosProber@Netlib@@UAEXXZ
void CMessageBasedQosProber::Clear()
{
    NetworkLockHolder lock;
    m_isDone = false;
    m_isSuccessful = false;
    m_timeOfProbe.Clear();
    m_numProbes = 0;
    m_game = 0;
    m_keys.Clear();
}

// Creates an empty question to the host of a found match.
// FUNCTION: 006543b0 ??0CMessageBasedQosProber@Netlib@@QAE@XZ
CMessageBasedQosProber::CMessageBasedQosProber() { Clear(); }

// Creates the store of 100 question objects for the hosts of found matches.
// FUNCTION: 00654df0 ??0?$ObjectPool@VCMessageBasedQosProber@Netlib@@@Netlib@@QAE@XZ
template ObjectPool<CMessageBasedQosProber>::ObjectPool();

// Carries the connection test of a found match on for one step.
// FUNCTION: 006552c0 ?Update@QosLookup@Netlib@@QAEXXZ
void QosLookup::Update()
{
    switch (m_state)
    {
    case kRunning:
        if (m_quality)
        {
            const LiveHostQuality* host = (const LiveHostQuality*)&m_quality->m_flags;
            if (host)
            {
                if (host->m_flags & LiveHostQuality::kIsComplete)
                    Finish();
            }
            else
                Fail();
        }
        else
            Fail();
        break;
    case kReady:
        if (m_isActive && !Start())
            Fail();
        break;
    }
}

// Puts a found match into the queue for connection tests.
// FUNCTION: 00655310 ?Add@CQosManager@Netlib@@UAE_NPAVLiveAdvertisedGame@2@@Z
bool CQosManager::Add(LiveAdvertisedGame* game)
{
    NetworkLockHolder lock;
    bool isAdded = false;
    if (game && !Contains(game))
    {
        QosLookup* lookup = m_pool.Take();
        QosLookup* added = lookup;
        if (lookup)
        {
            if (lookup->Init(game))
            {
                m_lookups.PushBack(added);
                isAdded = true;
                KeyPart<8> id = game->GetSessionId();
                NETLIB_LOG(1, "network:GameSearch", (source, "Session %S:%I64x was added to QOS queue", game->GetName(), GetNumber(id)))
            }
            else
            {
                lookup->Release();
                m_pool.Put(lookup);
                KeyPart<8> id = game->GetSessionId();
                NETLIB_LOG(3, "network:GameSearch", (source, "Unable to get free object for Session %S:%I64x", game->GetName(), GetNumber(id)))
            }
        }
    }
    return isAdded;
}

// Finds the test that is going on for a match, 0 when there is none.
// FUNCTION: 00655550 ?Find@CQosManager@Netlib@@AAEPAVQosLookup@2@PAVLiveAdvertisedGame@2@@Z
QosLookup* CQosManager::Find(LiveAdvertisedGame* game)
{
    NetworkLockHolder lock;
    QosLookup* result = 0;
    if (game && m_lookups.GetSize() > 0)
    {
        SearchList<QosLookup*>::Iterator element = m_lookups.Begin();
        KeyPart<8> id = game->GetSessionId();
        while (element != m_lookups.End())
        {
            QosLookup* lookup = *element;
            element.MoveNext();
            if (lookup && lookup->IsActive())
            {
                if (HasId(id, lookup->GetKeys()) && game == lookup->GetGame())
                    result = lookup;
            }
        }
    }
    return result;
}

// Tells whether all connection tests are finished.
// FUNCTION: 00655670 ?IsFinished@CQosManager@Netlib@@UAE_NXZ
bool CQosManager::IsFinished()
{
    bool isFinished = true;
    if (GetSize() > 0)
    {
        SearchList<QosLookup*>::Iterator element = m_lookups.Begin();
        while (element != m_lookups.End() && isFinished)
        {
            QosLookup* lookup = *element;
            element.MoveNext();
            if (lookup)
                isFinished = lookup->IsDone();
        }
    }
    return isFinished;
}

// Carries all running connection tests on for one step.
// FUNCTION: 006556c0 ?Update@CQosManager@Netlib@@UAEXXZ
void CQosManager::Update()
{
    NetworkLockHolder lock;
    if (m_isStarted && m_lookups.GetSize() > 0)
    {
        SearchList<QosLookup*>::Iterator element = m_lookups.Begin();
        while (element != m_lookups.End())
        {
            QosLookup* lookup = *element;
            element.MoveNext();
            if (lookup && !lookup->IsDone())
                lookup->Update();
        }
    }
}

// Ends all connection tests and empties the queue.
// FUNCTION: 00655760 ?Clear@CQosManager@Netlib@@UAEXXZ
void CQosManager::Clear()
{
    NetworkLockHolder lock;
    if (m_lookups.GetSize() > 0)
    {
        SearchList<QosLookup*>::Iterator element = m_lookups.Begin();
        while (element != m_lookups.End())
        {
            QosLookup* lookup = *element;
            element.MoveNext();
            if (lookup)
            {
                lookup->Release();
                m_pool.Put(lookup);
            }
        }
    }
    m_lookups.Clear();
}

// Sends the question to the host of a found match.
// FUNCTION: 00655830 ?SendProbe@CMessageBasedQosProber@Netlib@@UAE_NXZ
bool CMessageBasedQosProber::SendProbe()
{
    bool isSent = false;
    m_timeOfProbe = GetNow();
    if (m_game)
    {
        TrunkPortAddress trunkAddress;
        const NetworkTrunkPortAddress& host = m_game->m_host;
        if (!host.IsUnset() && Translate(host, GetKeys(), trunkAddress))
        {
            PortAddress address(trunkAddress.m_port, trunkAddress.m_address);
            MessengerMessage* message = CMessageBasedQosManager::Get()->CreateProbe();
            if (message)
            {
                isSent = Messenger::Get().Send(*message, address);
                CMessageBasedQosManager::Get()->DeleteProbe(message);
            }
        }
    }
    return isSent;
}

// Asks the host of a found match again every 0.1 seconds, ten times at most.
// FUNCTION: 00655960 ?Update@CMessageBasedQosProber@Netlib@@UAEXXZ
void CMessageBasedQosProber::Update()
{
    bool isRunning = IsRunning();
    if (isRunning)
    {
        NetTime now = GetNow();
        unsigned long time = 0;
        if (!m_timeOfProbe.IsUnset())
            time = (now - m_timeOfProbe).GetMilliseconds();
        if (m_timeOfProbe.IsUnset() || time > kTimeBetweenProbes)
        {
            ++m_numProbes;
            if (m_numProbes < kMaxProbes)
                SendProbe();
            else
            {
                m_isDone = true;
                m_isSuccessful = false;
            }
        }
    }
}

// Tells whether the hosts of all found matches have been asked.
// FUNCTION: 006559e0 ?IsFinished@CMessageBasedQosManager@Netlib@@UAE_NXZ
bool CMessageBasedQosManager::IsFinished()
{
    NetworkLockHolder lock;
    bool isFinished = !IsProbing();
    if (isFinished && GetSize() > 0)
    {
        SearchList<CMessageBasedQosProber*>::Iterator element = m_probers.Begin();
        while (element != m_probers.End() && isFinished)
        {
            CMessageBasedQosProber* prober = *element;
            element.MoveNext();
            if (prober)
                isFinished = prober->IsDone();
        }
    }
    return isFinished;
}

// Puts a found match into the queue of those whose host will be asked.
// FUNCTION: 00655a80 ?Add@CMessageBasedQosManager@Netlib@@UAE_NPAVLiveAdvertisedGame@2@@Z
bool CMessageBasedQosManager::Add(LiveAdvertisedGame* game)
{
    NetworkLockHolder lock;
    bool isAdded = false;
    CMessageBasedQosProber* known = Find(game);
    if (!known)
    {
        CMessageBasedQosProber* prober = m_pool.Take();
        CMessageBasedQosProber* added = prober;
        if (prober && prober->Init(game))
        {
            m_probers.PushBack(added);
            isAdded = true;
        }
        else
        {
            // ORIGINAL BUG: when all objects are used, this calls a function of an object that is not there.
            prober->Release();
            m_pool.Put(prober);
        }
    }
    return isAdded;
}

// Finds the question that belongs to a found match.
// FUNCTION: 00655b50 ?Find@CMessageBasedQosManager@Netlib@@UAEPAVCMessageBasedQosProber@2@PAVLiveAdvertisedGame@2@@Z
CMessageBasedQosProber* CMessageBasedQosManager::Find(LiveAdvertisedGame* game)
{
    NetworkLockHolder lock;
    CMessageBasedQosProber* result = 0;
    if (game && m_probers.GetSize() > 0)
    {
        SearchList<CMessageBasedQosProber*>::Iterator element = m_probers.Begin();
        KeyPart<8> id = game->GetSessionId();
        while (element != m_probers.End())
        {
            CMessageBasedQosProber* prober = *element;
            element.MoveNext();
            if (prober && prober->IsActive())
            {
                if (id == prober->GetKeys().m_id && game == prober->GetGame())
                    result = prober;
            }
        }
    }
    return result;
}

// Asks the hosts of the found matches one after the other.
// FUNCTION: 00655d00 ?Update@CMessageBasedQosManager@Netlib@@UAEXXZ
void CMessageBasedQosManager::Update()
{
    NetworkLockHolder lock;
    if (m_isStarted)
    {
        if (IsProbing())
        {
            if (!m_current->IsDone() && m_current->GetGame())
                m_current->Update();
            else
            {
                KeyPart<8> id = GetId(m_current->GetKeys());
                NETLIB_LOG(1, "network:GameSearch", (source, "Prober removed from active service pointer %I64x", GetNumber(id)))
                m_current->End();
                m_current = 0;
            }
        }
        if (!IsProbing() && m_probers.GetSize() > 0)
        {
            SearchList<CMessageBasedQosProber*>::Iterator element = m_probers.Begin();
            while (element != m_probers.End())
            {
                if (IsProbing())
                    break;
                CMessageBasedQosProber* prober = *element;
                element.MoveNext();
                if (prober && prober->GetGame() && !prober->IsDone())
                {
                    m_current = prober;
                    if (prober->Begin())
                    {
                        KeyPart<8> id = GetId(prober->GetKeys());
                        NETLIB_LOG(1, "network:GameSearch", (source, "Session %S:%I64x was taken from QOS queue and made active pointer",
                            prober->GetGame()->GetName(), GetNumber(id)))
                    }
                    else
                        Remove(m_current->GetGame());
                }
            }
        }
    }
}

// Ends the test that is going on and gives all of them back to the pool, waiting ones as well.
// FUNCTION: 00655ff0 ?Clear@CMessageBasedQosManager@Netlib@@UAEXXZ
void CMessageBasedQosManager::Clear()
{
    NetworkLockHolder lock;
    if (m_current && m_current->IsRunning())
        m_current->End();
    m_current = 0;
    if (m_probers.GetSize() > 0)
    {
        SearchList<CMessageBasedQosProber*>::Iterator element = m_probers.Begin();
        while (element != m_probers.End())
        {
            CMessageBasedQosProber* prober = *element;
            element.MoveNext();
            if (prober)
            {
                prober->Release();
                m_pool.Put(prober);
            }
        }
    }
    m_probers.Clear();
}

// Returns whether the connection test to a match has ended (state 4 or 5); false when there is no such test. Virtual function 0 of
// Netlib::CQosManager.
// FUNCTION: 006563e0 ?IsDone@CQosManager@Netlib@@UAE_NPAVLiveAdvertisedGame@2@@Z
bool CQosManager::IsDone(LiveAdvertisedGame* game)
{
    QosLookup* lookup = Find(game);
    if (lookup)
        return lookup->IsDone();
    return false;
}

// Returns whether there is a connection test to the given match.
// FUNCTION: 00656410 ?Contains@CQosManager@Netlib@@UAE_NPAVLiveAdvertisedGame@2@@Z
bool CQosManager::Contains(LiveAdvertisedGame* game)
{
    if (Find(game))
        return true;
    return false;
}

// Takes a found match out of the queue for connection tests.
// FUNCTION: 00656430 ?Remove@CQosManager@Netlib@@UAE_NPAVLiveAdvertisedGame@2@@Z
bool CQosManager::Remove(LiveAdvertisedGame* game)
{
    NetworkLockHolder lock;
    bool isRemoved = false;
    QosLookup* lookup = Find(game);
    if (lookup)
    {
        isRemoved = lookup->Release();
        m_lookups.Remove(lookup);
        m_pool.Put(lookup);
    }
    return isRemoved;
}

// Creates the object that runs the connection tests of found matches.
// FUNCTION: 00656500 ??0CQosManager@Netlib@@QAE@XZ
CQosManager::CQosManager()
{
    if (!s_instance)
    {
        s_instance = this;
        m_isStarted = false;
    }
}

// FUNCTION: 00656550 ?GetSize@CQosManager@Netlib@@UAEIXZ
unsigned CQosManager::GetSize() { return m_lookups.GetSize(); }

// Destroys the object that runs the connection tests of found matches.
// FUNCTION: 00656560 ??1CQosManager@Netlib@@QAE@XZ
CQosManager::~CQosManager()
{
    if (s_instance)
        Stop();
    s_instance = 0;
}

// Takes a found match out of the queue of those whose host will be asked.
// FUNCTION: 00656600 ?Remove@CMessageBasedQosManager@Netlib@@UAE_NPAVLiveAdvertisedGame@2@@Z
bool CMessageBasedQosManager::Remove(LiveAdvertisedGame* game)
{
    NetworkLockHolder lock;
    CMessageBasedQosProber* prober = Find(game);
    if (prober)
    {
        prober->Release();
        m_probers.Remove(prober);
        if (m_current == prober)
        {
            m_current->End();
            m_current = 0;
        }
        prober->Release();
        m_pool.Put(prober);
    }
    return false;
}

// Creates the object that asks the hosts of found matches by own messages.
// FUNCTION: 006566c0 ??0CMessageBasedQosManager@Netlib@@QAE@XZ
CMessageBasedQosManager::CMessageBasedQosManager() : m_current(0), m_isStarted(false) { s_instance = this; }

// FUNCTION: 00656710 ?IsProbing@CMessageBasedQosManager@Netlib@@UAE_NXZ
bool CMessageBasedQosManager::IsProbing()
{
    if (m_current)
        return true;
    return false;
}

// FUNCTION: 00656720 ?GetSize@CMessageBasedQosManager@Netlib@@UAEIXZ
unsigned CMessageBasedQosManager::GetSize() { return m_probers.GetSize(); }

// Destroys the manager of questions to the hosts of found matches: clears the global pointer to it and empties its queue.
// FUNCTION: 00656730 ??1CMessageBasedQosManager@Netlib@@QAE@XZ
CMessageBasedQosManager::~CMessageBasedQosManager() { s_instance = 0; }
}
