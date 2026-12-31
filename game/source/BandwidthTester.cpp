// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// BandwidthTester.cpp - lets one machine of a session after the other test how much it can send, and keeps the last results.
// Here cl knows some functions already and puts them into these.
// CHECKED ELSEWHERE: 0063cbc0
// Range in the exe: 0x0065edb0-0x0065f44b. The names are ours.
#include "DyconetConnection.h"
#include "DyconetIndexInline.h"
#include "MessagePipe.h"
#include "NetListInline.h"
#include "NetLog.h"
#include "NetMap.h"
#include "NetSearchListInline.h"
#include "NetServices.h"
#include "NetworkManager.h"

namespace Netlib
{
// Writes or reads a 3-bit number of a network message.
// FUNCTION: 0065edd0 ?Write@Bitstream@Netlib@@QAEXABUBandwidthTestState@2@@Z
void Bitstream::Write(const BandwidthTestState& state)
{
    WriteBits(*(const unsigned long*)&state.m_value, 3);
}

// Writes or reads a 3-bit number of a network message.
// FUNCTION: 0065ede0 ?Read@Bitstream@Netlib@@QAEXAAUBandwidthTestState@2@@Z
void Bitstream::Read(BandwidthTestState& state)
{
    ReadBits(*(unsigned long*)&state.m_value, 3);
}

// FUNCTION: 0065ee30 ?OnPortsOpen@BandwidthTester@Netlib@@QAEXXZ
void BandwidthTester::OnPortsOpen()
{
}

// FUNCTION: 0065ee40 ?OnPortsClosed@BandwidthTester@Netlib@@QAEXXZ
void BandwidthTester::OnPortsClosed()
{
}

// Stores a byte in the first place of the object when it differs from the present one.
// FUNCTION: 0065ee50 ?SetEnabled@BandwidthTester@Netlib@@QAEX_N@Z
void BandwidthTester::SetEnabled(bool isEnabled)
{
    if (m_isEnabled != isEnabled)
        m_isEnabled = isEnabled;
}

// Without a result the answer is 128000 bits per second.
// FUNCTION: 0065ee60 ?GetEstimate@BandwidthTester@Netlib@@QBEKXZ
unsigned long BandwidthTester::GetEstimate() const
{
    unsigned long estimate = 128000;
    if (m_results.m_numResults > 0)
        estimate = m_results.GetMedian().m_good;
    return estimate;
}

// Finds the position of the largest result in a list of bandwidth tests.
// FUNCTION: 0065ef10 ?FindNewest@BandwidthResults@Netlib@@QBEIXZ
unsigned BandwidthResults::FindNewest() const
{
    unsigned newest = 0;
    for (unsigned i = 1; i < m_numResults; ++i)
    {
        if (m_results[i].m_time.m_value > m_results[newest].m_time.m_value)
            newest = i;
    }
    return newest;
}

// Finds the position of the entry with the smallest key in a list of bandwidth tests.
// FUNCTION: 0065ef50 ?FindOldest@BandwidthResults@Netlib@@QBEIXZ
unsigned BandwidthResults::FindOldest() const
{
    unsigned oldest = 0;
    for (unsigned i = 1; i < m_numResults; ++i)
    {
        if (m_results[i].m_time.m_value < m_results[oldest].m_time.m_value)
            oldest = i;
    }
    return oldest;
}

// Takes the chosen 16-byte entry out of an array and moves the later ones up.
// FUNCTION: 0065ef90 ?Remove@BandwidthResults@Netlib@@QAEXI@Z
void BandwidthResults::Remove(unsigned index)
{
    for (unsigned i = index + 1; i < m_numResults; ++i)
        m_results[i - 1] = m_results[i];
    --m_numResults;
}

// Adds a result of the bandwidth test to a sorted list of the last 20 and drops the oldest one.
// FUNCTION: 0065f000 ?Add@BandwidthResults@Netlib@@QAEXABVNetTime@2@II@Z
void BandwidthResults::Add(const NetTime& time, unsigned good, unsigned bad)
{
    if (m_numResults == kMaxNumResults)
        Remove(FindOldest());
    unsigned place = 0;
    while (place < m_numResults && m_results[place].m_good >= good)
        ++place;
    for (unsigned i = m_numResults; i > place; --i)
        m_results[i] = m_results[i - 1];
    m_results[place].m_bad = bad;
    m_results[place].m_good = good;
    m_results[place].m_time = time;
    ++m_numResults;
}

// FUNCTION: 0065f090 ?GetBestTime@BandwidthResults@Netlib@@QBE?AVNetTime@2@XZ
NetTime BandwidthResults::GetBestTime() const
{
    NetTime time;
    if (m_numResults)
        time = m_results[FindNewest()].m_time;
    return time;
}

typedef bintOf<unsigned long, unsigned long, 5> IndexNumber;
static inline const IndexNumber* GetNumber(const DyconetConnectionIndex* index) { return index; }

// The authority names a machine that has nobody else to look after and has made the fewest tests; that machine starts its test when it
// reads its own name. A machine that is known to send enough for a whole session is not asked again.
// FUNCTION: 0065f100 ?Service@BandwidthTester@Netlib@@QAEXXZ
void BandwidthTester::Service()
{
    if (!NetworkManager::s_instance.m_gameConnection)
        return;
    DyconetConnection* connection = NetworkManager::s_instance.m_gameConnection;
    if (connection->m_state != DyconetConnection::kJoined)
        return;
    DyconetHiveState* hiveState = connection->GetHive()->m_state;
    BandwidthTestState state = hiveState->m_testState;
    const IndexNumber* number = GetNumber(&hiveState->m_testCandidate);
    unsigned long candidate = number->m_value;
    const IndexNumber* localNumber = GetNumber(&connection->m_localClient->m_index);
    IndexNumber local = *localNumber;
    if (state.m_value == BandwidthTestState::kTesting && candidate == local.m_value)
    {
        if (!connection->IsTestingBandwidth())
            connection->StartBandwidthTest();
        else if (connection->IsBandwidthTestFinished())
            connection->SubmitTransaction(DyconetConnectionTransaction::CreateBandwidthTestState(BandwidthTestState::kReady));
    }
    else if (connection->IsTestingBandwidth())
    {
        connection->StopBandwidthTest();
    }
    if (!connection->IsAuthority())
        return;
    if (!m_isEnabled)
    {
        if (state.IsUnset() || state.m_value != BandwidthTestState::kOff)
            connection->SubmitTransaction(DyconetConnectionTransaction::CreateBandwidthTestState(BandwidthTestState::kOff));
    }
    else if (!state.IsUnset() && state.m_value != BandwidthTestState::kOff)
    {
        if (state.m_value != BandwidthTestState::kReady)
            return;
        DyconetHiveState::ClientMap& clients = connection->GetHiveState()->GetClients();
        unsigned numClients = clients.GetSize();
        if (numClients <= 1)
            return;
        DyconetClient* best = 0;
        DyconetHiveState::ClientMap::Iterator element = clients.Begin();
        DyconetHiveState::ClientMap::Iterator end = clients.End();
        while (element != end)
        {
            DyconetClient* client = element.GetValue();
            element.MoveNext();
            bool isPossible = true;
            if (!client->m_isAuthority)
                isPossible = false;
            if (client->m_numTests > 0)
            {
                unsigned estimate = client->m_estimate;
                if (estimate > GetMaxPacketSize() * (numClients - 1) * 240)
                    continue;
            }
            if (isPossible && (!best || client->m_numTests < best->m_numTests))
                best = client;
        }
        if (best)
        {
            DyconetConnectionIndex bestIndex(best->m_index);
            connection->SubmitTransaction(DyconetConnectionTransaction::CreateBandwidthTestCandidate(bestIndex));
            connection->SubmitTransaction(DyconetConnectionTransaction::CreateBandwidthTestState(BandwidthTestState::kTesting));
        }
    }
    else
    {
        connection->SubmitTransaction(DyconetConnectionTransaction::CreateBandwidthTestState(BandwidthTestState::kReady));
    }
}

// Notes the result of a bandwidth test and works out the middle one of the last 20.
// FUNCTION: 0065f320 ?AddResult@BandwidthTester@Netlib@@QAEXII@Z
void BandwidthTester::AddResult(unsigned good, unsigned bad)
{
    BandwidthResults& results = m_results;
    results.Add(GetDate(), good, bad);
    BandwidthResult median;
    median = results.GetMedian();
    unsigned medianGood = median.m_good;
    NETLIB_LOG(1, "bandwidth:test", (source, "bandwidth test results, good = %d, bad = %d, median good= %d", good, bad, medianGood))
}
}
// CHECKED ELSEWHERE: 004d52e0 (matches in AdeptVoiceManager.cpp)
