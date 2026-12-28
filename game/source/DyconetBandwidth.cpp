// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DyconetBandwidth.cpp - how much the authority of a match or a party sends to the other machines: it sends more and more until the
// connections are overloaded, then less, and it remembers what has worked for later matches.
// The class name is that of the exe, the name of the file is ours: in the exe this is a part of the code of DyconetConnection.
// Not here, because our compiler still makes other code of them: UpdateRecoveryState (0x0064b600) and UpdateBandwidthControl (0x0064f5d0).
// The functions are at 0x0064b580-0x0064cd70 and 0x0064f590-0x00650190 in the exe. All bandwidths are in bits per second.
#include "DyconetConnectionInline.h"
#include "KeyPairs.h"
#include "NetListInline.h"
#include "NetLog.h"
#include "NetSearchListInline.h"
#include "NetServices.h"

namespace Netlib
{
// Counts the connected machines that get an extra share in the bandwidth of the host.
// FUNCTION: 0064b580 ?CountExtraBandwidthClients@DyconetConnection@Netlib@@QBEHXZ
int DyconetConnection::CountExtraBandwidthClients() const
{
    int count = 0;
    DyconetHiveState::ClientMap& clients = m_hive->GetState()->GetClients();
    for (DyconetHiveState::ClientMap::Iterator element = clients.Begin(); element != clients.End(); element.MoveNext())
    {
        if (!element.GetValue()->IsLocal())
        {
            Conduit* conduit = element.GetValue()->GetPipe()->GetConduit();
            if (conduit->IsConnected() && conduit->m_bandwidthState != BandwidthState::kNone && conduit->IsBad())
                ++count;
        }
    }
    return count;
}

// Sets the bandwidth that a session tries to reach.
// FUNCTION: 0064c9a0 ?SetTargetBandwidth@DyconetConnection@Netlib@@QAEXI@Z
void DyconetConnection::SetTargetBandwidth(unsigned bandwidth)
{
    switch (m_recoveryState.m_value)
    {
    case RecoveryState::kTargetReached:
    {
        bool isHigher = bandwidth > m_targetBandwidth;
        if (!isHigher)
            break;
    }
    case RecoveryState::kFixed:
        SetRecoveryState(RecoveryState::kRapidGrowth, RecoveryReason::kNewTargetSet);
        break;
    case RecoveryState::kStopped:
        m_currentBandwidth = 64000;
        NETLIB_LOG(0, "dyconet:bandwidth", (source, "%s: current bandwidth = %ukbps", GetName(), m_currentBandwidth / 1000))
        SetRecoveryState(RecoveryState::kRapidGrowth, RecoveryReason::kNewTargetSet);
        break;
    }
    m_targetBandwidth = bandwidth;
    m_knownBad = 0;
    m_knownGood = 0;
    m_isGood = false;
    m_isCongested = false;
    m_numRecoveries = 0;
    NETLIB_LOG(1, "dyconet:bandwidth", (source, "%s: target bandwidth = %ukbps", GetName(), m_targetBandwidth / 1000))
}

// Begins to test how much can be sent. The first target is 256 kbit/s, or the estimate from earlier tests if there are any;
// then the steps are smaller, too.
// FUNCTION: 0064cba0 ?StartBandwidthTest@DyconetConnection@Netlib@@QAEXXZ
void DyconetConnection::StartBandwidthTest()
{
    m_isTestingBandwidth = true;
    m_isBandwidthTestFinished = false;
    m_testGood = 0;
    m_testBad = 0;
    NETLIB_LOG(1, "dyconet:bandwidth-test", (source, "starting bandwidth test"))
    unsigned target;
    if (BandwidthTester::Get().GetNumResults() == 0)
    {
        target = 256000;
        m_testStep = 64000;
    }
    else
    {
        target = BandwidthTester::Get().GetEstimate();
        m_testStep = 16000;
    }
    NETLIB_LOG(1, "dyconet:bandwidth-test", (source, "initial bandwidth target = %d kbps", target / 1000))
    SetTargetBandwidth(target);
    m_testStepTime = GetSessionTime();
}

// Returns how much data a host may send: a share for each client (1300 times 240 for a normal one, 50000 for one that is tested for
// more bandwidth).
// FUNCTION: 0064f590 ?GetMaxBandwidth@DyconetConnection@Netlib@@QBEIXZ
unsigned DyconetConnection::GetMaxBandwidth() const
{
    unsigned numClients = m_localClient->GetNumReachable();
    if (numClients > 0)
        --numClients;
    unsigned numExtra = CountExtraBandwidthClients();
    return Conduit::GetMaxBandwidth() * (numClients - numExtra) + numExtra * 50000;
}

// Carries the bandwidth test on between the best good and the lowest bad rate.
// FUNCTION: 0064fd30 ?UpdateBandwidthTest@DyconetConnection@Netlib@@QAEXXZ
void DyconetConnection::UpdateBandwidthTest()
{
    if (IsTestingBandwidth() && !m_isBandwidthTestFinished)
    {
        if (m_knownGood != 0 && m_knownGood > m_testGood)
        {
            m_testGood = m_knownGood;
            NETLIB_LOG(1, "dyconet:bandwidth-test", (source, "bandwidth test new known good %d kbps", m_testGood / 1000))
        }
        if (m_knownBad != 0 && (m_testBad == 0 || m_knownBad < m_testBad))
        {
            m_testBad = m_knownBad;
            NETLIB_LOG(1, "dyconet:bandwidth-test", (source, "bandwidth test new known bad %d kbps", m_testBad / 1000))
        }
        if (m_testBad != 0 && m_testGood != 0)
        {
            if (m_testBad > (unsigned)((float)m_testGood * 0.9f))
            {
                if (m_testGood > m_testBad)
                    m_testGood = m_testBad;
                if (m_recoveryState == RecoveryState::kSlowAdjustment)
                {
                    BandwidthTester::Get().AddResult(m_testGood, m_testBad);
                    m_isBandwidthTestFinished = true;
                }
            }
            else
            {
                m_testGood = 0;
                m_testBad = 0;
                m_knownBad = 0;
                m_knownGood = 0;
                NETLIB_LOG(1, "dyconet:bandwidth-test", (source,
                    "known good (%d) is too far above known bad (%d), setting known good and bad back to zero", m_testGood, m_testBad))
            }
        }
        if (!m_isBandwidthTestFinished)
        {
            unsigned maxBandwidth = GetMaxBandwidth();
            if (m_targetBandwidth > maxBandwidth)
            {
                NETLIB_LOG(1, "dyconet:bandwidth-test", (source, "cancelling bandwidth test, not enough communication partners"))
                m_isBandwidthTestFinished = true;
            }
            if (!m_isBandwidthTestFinished && m_recoveryState == RecoveryState::kTargetReached)
            {
                if (m_targetBandwidth == maxBandwidth)
                {
                    BandwidthTester::Get().AddResult(m_knownGood, 0);
                    m_isBandwidthTestFinished = true;
                }
                else
                {
                    unsigned target = m_testStep + m_targetBandwidth;
                    if (target > maxBandwidth)
                        target = maxBandwidth;
                    SetTargetBandwidth(target);
                }
            }
        }
    }
    if (m_state == kJoined)
    {
        DyconetClient* client = m_localClient;
        NetTime time = BandwidthTester::Get().GetBestTime();
        unsigned numTests = BandwidthTester::Get().GetNumResults();
        unsigned long estimate = BandwidthTester::Get().GetEstimate();
        if (client->GetTestTime().m_value != time.m_value || client->GetNumTests() != numTests || client->GetEstimate() != estimate)
            SubmitTransaction(DyconetClientTransaction::CreateBandwidthTest(client->m_index, numTests, time, estimate));
    }
}
}
