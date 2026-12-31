// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DyconetClient.cpp - one machine of a session: its conduit, the changes that go to it and come from it, and what the local machine
// tells the authority about itself. The class name is that of the exe, the name of the file is ours.
// The functions are at 0x00659510-0x0065a1a6, 0x0065a470-0x0065a4d9 and 0x0065b7b0-0x0065cc3d in the exe, between those of DyconetHiveState.cpp.
// Left out: SendTransactions, 0x0065c120.
#include "DyconetConnection.h"
#include "DyconetIndexInline.h"
#include "KeyPairs.h"
#include "LiveConnection.h"
#include "NetListCode.h"
#include "NetLog.h"
#include "NetMapCode.h"
#include "ReplicationMessages.h"

namespace Netlib
{
// Passes the call on to the conduit of the machine, if it is in use.
// FUNCTION: 00659510 ?KeepAlive@DyconetClient@Netlib@@QAEXKK@Z
void DyconetClient::KeepAlive(unsigned long number, unsigned long duration)
{
    if (m_conduit->IsUsed())
        m_conduit->KeepAlive(number, duration);
}

// FUNCTION: 00659530 ?SetAuthority@DyconetClient@Netlib@@QAEX_N@Z
void DyconetClient::SetAuthority(bool isAuthority)
{
    m_isAuthority = isAuthority;
}

// FUNCTION: 00659540 ?IsReplicating@DyconetClient@Netlib@@QBE_NXZ
bool DyconetClient::IsReplicating() const
{
    return m_isReplicating;
}

// FUNCTION: 00659550 ?IsStopping@DyconetClient@Netlib@@QBE_NXZ
bool DyconetClient::IsStopping() const
{
    return m_isStopping;
}

// Notes that a machine has confirmed the end of the sending of the shared game state.
// FUNCTION: 00659560 ?HandleStopResponse@DyconetClient@Netlib@@QAEXAAVStopReplicationResponseMessage@2@@Z
void DyconetClient::HandleStopResponse(StopReplicationResponseMessage&)
{
    m_isReplicating = false;
    m_isStopping = false;
    NETLIB_LOG(1, "network:status", (source, "received stop replication response from %s", m_pipe->GetClient()->GetMachineName().GetText()))
}

// Counts how many bits of a 32-bit number are set.
// FUNCTION: 00659780 ?CountBits@Netlib@@YAIABK@Z
unsigned CountBits(const unsigned long& bits)
{
    unsigned number = 0;
    unsigned long mask = 1;
    for (int i = 0; i < 32; ++i)
    {
        if ((bits & mask) == mask)
            ++number;
        mask += mask;
    }
    return number;
}

// Rates how well a machine suits as the host for the bandwidth needed.
// FUNCTION: 00659a90 ?GetScore@DyconetClient@Netlib@@QBEIK@Z
unsigned DyconetClient::GetScore(unsigned long bandwidth) const
{
    bool isOpen = m_natType.m_value == ClientNatType::kOpen;
    float reliability = m_reliability;
    unsigned long latency = m_latency.GetValue();
    unsigned long own = m_bandwidth.IsUnset() ? 64000 : (unsigned long)m_bandwidth.m_value;
    unsigned score;
    if (own >= bandwidth)
    {
        score = 200;
        if (latency <= 100)
        {
            if (own >= 512000)
                score = 450;
            else if (own >= 320000)
                score = 400;
            else if (own >= 256000)
                score = 350;
            else if (own >= 192000)
                score = 300;
            else if (own >= 128000)
                score = 250;
            if (reliability >= 0.75f)
            {
                if (reliability > 1.0f)
                    reliability = 1.0f;
                score += 50 - (unsigned)((reliability - 0.75) * -200.0 * 4.0);
            }
            else
            {
                score += (unsigned)(reliability * 50.0 / 0.75);
            }
            if (latency <= 35)
                score += 250;
            else if (latency <= 70)
                score += 75;
            if (isOpen)
                score += 50;
            if (m_joinKind == 1)
                score = (score - 200) / 2 + 200;
        }
    }
    else
    {
        score = 0;
        if (latency <= 100)
        {
            score = (unsigned)((float)own * 125.0 / (float)bandwidth);
            if (latency <= 35)
                score += 75;
            else if (latency <= 70)
                score += 25;
        }
    }
    return score;
}

// Copies the indices of 32 machines from a voice message and clears their names.
// FUNCTION: 00659c90 ?SetVoiceDestinations@DyconetClient@Netlib@@QAEXPBVDyconetConnectionIndex@2@@Z
void DyconetClient::SetVoiceDestinations(const DyconetConnectionIndex* destinations)
{
    for (int i = 0; i < DyconetConnectionIndex::kMax; ++i)
        m_voiceDestinations[i] = destinations[i];
}

// Builds the text that stands for this machine in the log: the kind of its trunk, its number and its name.
// FUNCTION: 00659d30 ?BuildText@DyconetClient@Netlib@@UAEXXZ
void DyconetClient::BuildText()
{
    SetText(this, "DC#%s#%d#%s", m_conduit->GetTrunk()->GetKindText(), m_index.GetValue(), m_name.GetText());
}

// Asks a peer to start replicating game objects and logs the request.
// FUNCTION: 00659d70 ?StartReplication@DyconetClient@Netlib@@QAEXXZ
void DyconetClient::StartReplication()
{
    StartReplicationRequestMessage message(m_pipe);
    m_pipe->Send(&message);
    NETLIB_LOG(1, "network:status", (source, "requesting %s to start replication", m_pipe->GetClient()->GetMachineName().GetText()))
    m_isStarting = true;
}

// Answers a start-replication request: sends a start replication response message over the connection and logs whom it answers.
// FUNCTION: 00659e80 ?HandleStartRequest@DyconetClient@Netlib@@QAEXAAVStartReplicationRequestMessage@2@@Z
void DyconetClient::HandleStartRequest(StartReplicationRequestMessage&)
{
    DyconetHive* hive = m_connection->GetHive();
    StartReplicationResponseMessage message(m_pipe, hive->GetNextNumber());
    m_pipe->Send(&message);
    NETLIB_LOG(1, "network:status", (source, "responding to start replication from %s", m_pipe->GetClient()->GetMachineName().GetText()))
}

// Notes that a machine is ready to get the shared game state, and from which point on.
// FUNCTION: 00659fa0 ?HandleStartResponse@DyconetClient@Netlib@@QAEXAAVStartReplicationResponseMessage@2@@Z
void DyconetClient::HandleStartResponse(StartReplicationResponseMessage& message)
{
    NETLIB_LOG(1, "network:status", (source, "received start replication response from %s", m_pipe->GetClient()->GetMachineName().GetText()))
    m_lastTransaction = message.GetNumber();
    m_isStarting = false;
    m_isReplicating = true;
}

// Confirms the wish of a machine to stop the sending of the shared game state.
// FUNCTION: 0065a090 ?HandleStopRequest@DyconetClient@Netlib@@QAEXAAVStopReplicationRequestMessage@2@@Z
void DyconetClient::HandleStopRequest(StopReplicationRequestMessage& message)
{
    NETLIB_LOG(1, "network:status", (source, "received stop replication request from %s, isMigrationInProgress=%d",
        m_pipe->GetClient()->GetMachineName().GetText(), message.IsMigrationInProgress()))
    if (message.IsMigrationInProgress())
        m_connection->WaitForChangeAuthority();
    StopReplicationResponseMessage response(m_pipe);
    m_pipe->Send(&response);
}

// Throws away the recorded changes and carries out a whole list of new ones instead.
// FUNCTION: 0065a470 ?AddFullState@Hive@Netlib@@QAEXAAV?$List@PAVTransaction@Netlib@@@2@ABV?$bintOf@_K_K$0CA@@2@@Z
void Hive::AddFullState(List<Transaction*>& transactions, const TransactionNumber& nextNumber)
{
    DiscardTransactions(TransactionNumber());
    for (List<Transaction*>::Iterator element = transactions.Begin(); element != transactions.End();)
    {
        Transaction* transaction = *element;
        element.MoveNext();
        transaction->Apply(m_state);
        transaction->OnApplied((DyconetHive*)this);
    }
    m_nextNumber = nextNumber;
}

// Removes a machine from the session and closes the connection to it.
// FUNCTION: 0065b7b0 ??1DyconetClient@Netlib@@UAE@XZ
// FUNCTION: 0065c0f0 ??_GDyconetClient@Netlib@@UAEPAXI@Z
DyconetClient::~DyconetClient()
{
    NETLIB_LOG(1, "network:status", (source, "dyconet client removed %s", GetText()))
    DyconetHiveState::ClientMap& clients = m_connection->GetHiveState()->GetClients();
    DyconetHiveState::ClientMap::Iterator element = clients.Find(m_address);
    if (element != clients.End())
        clients.Erase(element);
    Conduit* conduit = m_conduit;
    if (conduit->GetCloseReason() == 0)
        m_conduit->Stop(CloseReason::kClientRemoved);
    m_connection->OnClientRemoved(this);
    m_conduit->Release();
}

// FUNCTION: 0065b940 ?Vf02@DyconetClient@Netlib@@UAE_NXZ
bool DyconetClient::Vf02()
{
    return true;
}

static inline unsigned long ToMilliseconds(const PacketTime& time) { return (unsigned long)time.m_value; }

// Collects the changes that tell a new machine everything about this one.
// FUNCTION: 0065b950 ?CollectFullState@DyconetClient@Netlib@@UAEXPAV?$List@PAVTransaction@Netlib@@@2@@Z
void DyconetClient::CollectFullState(List<Transaction*>* transactions)
{
    transactions->PushBack(DyconetConnectionTransaction::CreateAdd(m_identifier, m_joinKind, m_name, m_address, m_index));
    transactions->PushBack(DyconetClientTransaction::CreateBandwidthTest(m_index, GetNumTests(), m_testTime, GetEstimate()));
    transactions->PushBack(DyconetClientTransaction::CreateConnectivity(m_index, GetConnectivity(), ToMilliseconds(m_latency), m_natType));
    transactions->PushBack(DyconetClientTransaction::CreateBandwidth(m_index, m_bandwidth));
    transactions->PushBack(DyconetClientTransaction::CreateReliability(m_index, GetReliability()));
}

// Adds all changes of a list to the shared data, one after the other.
// FUNCTION: 0065bbf0 ?AddTransactions@Hive@Netlib@@QAEXAAV?$List@PAVTransaction@Netlib@@@2@@Z
void Hive::AddTransactions(List<Transaction*>& transactions)
{
    for (List<Transaction*>::Iterator element = transactions.Begin(); element != transactions.End(); ++element)
        AddTransaction(*element);
}

// Adds a machine to a session and opens a connection to it.
// FUNCTION: 0065bca0 ??0DyconetClient@Netlib@@QAE@PAVDyconetConnection@1@ABVDyconetConnectionIdentifier@1@ABVDyconetConnectionIndex@1@ABW4JoinKind@1@ABVString@1@ABVNetworkTrunkPortAddress@1@_N6KK@Z
DyconetClient::DyconetClient(DyconetConnection* connection, const DyconetConnectionIdentifier& identifier, const DyconetConnectionIndex& index,
    const JoinKind& joinKind, const String& name, const NetworkTrunkPortAddress& address, bool isAuthority, bool isLocal,
    unsigned long connectivity, unsigned long latency)
    : m_connection(connection), m_identifier(identifier), m_index(index), m_joinKind(joinKind), m_address(address), m_isLocal(isLocal),
      m_isAuthority(isAuthority)
{
    m_name = name;
    m_migrationResponse = MigrationResponse();
    m_estimate = 0;
    m_numTests = 0;
    TrunkPortAddress trunkAddress;
    KeyPairs::Get().Translate(address, connection->GetKeys().m_id, trunkAddress);
    m_conduit = m_connection->m_trunk->OpenConduit(this, name, address, trunkAddress, connection->CreateGameDataPipe(), connection->CreateVoiceDataPipe());
    m_conduit->Start();
    m_pipe = m_conduit->GetPipe();
    m_gameData = m_conduit->GetGameDataPipe();
    m_voiceData = m_conduit->GetVoiceDataPipe();
    if (m_isAuthority)
        m_connection->m_authority = this;
    if (m_isLocal)
        m_connection->m_localClient = this;
    DyconetHiveState::ClientMap& clients = m_connection->GetHiveState()->GetClients();
    clients.Insert(m_address, this);
    NETLIB_LOG(1, "network:status", (source, "dyconet client added %s %s %s index=%d local=%d, authority=%d",
        GetText(), m_identifier.GetText(), m_address.GetText(), m_index.GetValue(), m_isLocal, m_isAuthority))
    m_connection->OnClientAdded(this);
    m_isReplicating = false;
    m_isStarting = false;
    m_isStopping = false;
    if (m_connection->IsAuthority() && !m_isLocal)
        StartReplication();
    SetConnectivity(connectivity);
    m_latency = latency;
    m_reliability = 0;
}

// Asks a peer to stop replicating game objects, unless a check on the connection says no, and logs the request.
// FUNCTION: 0065c380 ?StopReplication@DyconetClient@Netlib@@QAEX_N@Z
void DyconetClient::StopReplication(bool isMigrationInProgress)
{
    if (!m_pipe->IsBroken())
    {
        if (isMigrationInProgress)
            SendTransactions();
        StopReplicationRequestMessage message(isMigrationInProgress, m_pipe);
        m_pipe->Send(&message);
        NETLIB_LOG(1, "network:status", (source, "requesting %s to stop replication", m_pipe->GetClient()->GetMachineName().GetText()))
        m_isStopping = true;
    }
    else
    {
        m_isStarting = false;
        m_isReplicating = false;
    }
}

// Takes over the changes of the shared network data that the host has sent, as additions or as a whole new state.
// FUNCTION: 0065c4d0 ?HandleReplication@DyconetClient@Netlib@@QAEXAAVReplicationMessage@2@@Z
void DyconetClient::HandleReplication(ReplicationMessage& message)
{
    DyconetHive* hive = m_connection->GetHive();
    if (message.IsIncremental())
        hive->AddTransactions(message.GetTransactions());
    else
        hive->AddFullState(message.GetTransactions(), message.GetNextNumber());
    hive->DiscardTransactions(TransactionNumber());
}

// Once a second checks this client's peer connectivity, outbound bandwidth and hosting reliability, and sends change requests to the
// server when a value moved.
// FUNCTION: 0065c770 ?Update@DyconetClient@Netlib@@UAEXABVNetTime@2@@Z
void DyconetClient::Update(const NetTime& now)
{
    if (IsReplicating() && !m_isStopping)
        SendTransactions();
    if (!m_isLocal)
        return;

    if (m_connectivityTime.IsUnset() || (now - m_connectivityTime).GetMilliseconds() > 1000)
    {
        m_connectivityTime = now;
        unsigned long connectivity = 0;
        unsigned long number = 0;
        unsigned long total = 0;
        DyconetHiveState::ClientMap& clients = m_connection->GetHiveState()->GetClients();
        for (DyconetHiveState::ClientMap::Iterator element = clients.Begin(); element != clients.End();)
        {
            DyconetClient* client = element.GetValue();
            element.MoveNext();
            if (client->IsConnected())
            {
                connectivity |= 1 << client->m_index.GetValue();
                ++number;
                total += client->m_conduit->GetLatency();
            }
        }
        unsigned long latency = 0;
        if (number > 0)
            latency = total / number;
        PacketTime newLatency = latency;
        int difference = ToMilliseconds(newLatency) - ToMilliseconds(m_latency);
        ClientNatType natType = ClientNatType::kStrict;
        if (!LiveConnection::Get()->GetNatType().IsNull())
            natType.m_value = (ClientNatType::Value)LiveConnection::Get()->GetNatType().m_value;
        if (connectivity != m_connectivity || Absolute(difference) > 20 || !(natType == m_natType))
        {
            // ORIGINAL BUG: shows the new kind of router twice, not the old one.
            NETLIB_LOG(1, "network:status", (source, "Requesting connectivity change, new=(0x%x,%dms, %s), old=(0x%x, %dms, %s)",
                connectivity, latency, natType.GetText(), m_connectivity, m_latency, natType.GetText()))
            m_connection->SubmitTransaction(DyconetClientTransaction::CreateConnectivity(m_index, connectivity, latency, natType));
        }
    }

    if (m_bandwidthTime.IsUnset() || (now - m_bandwidthTime).GetMilliseconds() > 1000)
    {
        m_bandwidthTime = now;
        PacketTime bandwidth;
        if (BandwidthHistory::Get().IsEnabled())
            bandwidth = BandwidthHistory::Get().GetTarget();
        if (bandwidth != m_bandwidth)
        {
            NETLIB_LOG(1, "network:status", (source, "Requesting outbound reliable bandwidth change, new=%d, old=%d",
                ToMilliseconds(bandwidth), ToMilliseconds(m_bandwidth)))
            m_connection->SubmitTransaction(DyconetClientTransaction::CreateBandwidth(m_index, bandwidth));
        }
    }

    if (m_reliabilityTime.IsUnset() || (now - m_reliabilityTime).GetMilliseconds() > 1000)
    {
        m_reliabilityTime = now;
        float reliability = 0;
        if (HostingHistory::Get().IsEnabled())
            reliability = HostingHistory::Get().GetReliability();
        if (reliability != m_reliability)
        {
            NETLIB_LOG(1, "network:status", (source, "Requesting hosting reliability change, new=%d%%, old=%d%%",
                (unsigned)(reliability * 100.0f), (unsigned)(m_reliability * 100.0f)))
            m_connection->SubmitTransaction(DyconetClientTransaction::CreateReliability(m_index, reliability));
        }
    }
}
}
// CHECKED ELSEWHERE: 004d52e0 (matches in AdeptVoiceManager.cpp)
