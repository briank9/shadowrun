// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DyconetConnection.cpp - the connection to the other machines of a match or a party: joining, leaving, the clock of the session,
// and what a machine may change of the common state.
// The class name is that of the exe, the name of the file is ours: in the exe this is one large file with DyconetMessages.cpp,
// DyconetHive.cpp, DyconetMembership.cpp, DyconetBandwidth.cpp, DyconetMigration.cpp and DyconetUpdate.cpp.
// Not here: AuthorizeTransaction for the players (0x00641d70); our compiler uses two registers the other way round.
// The functions are at 0x0063d030-0x0063d96f, 0x0063eda0, 0x00640c70-0x00642c8f and 0x00647900-0x006491b9 in the exe.
#include <stdlib.h>
#include "DyconetConnectionInline.h"
#include "DyconetIndexInline.h"
#include "KeyPairs.h"
#include "NetListCode.h"
#include "NetSearchListInline.h"
#include "NetLog.h"

namespace Netlib
{
// Asks the game for a pipe for its data; 0 when the game has not given any means to make pipes.
// FUNCTION: 0063d030 ?CreateGameDataPipe@DyconetConnection@Netlib@@QAEPAVGameDataPipe@2@XZ
GameDataPipe* DyconetConnection::CreateGameDataPipe()
{
    GameDataPipe* pipe = 0;
    if (m_dataPipes)
        pipe = m_dataPipes->CreateGameDataPipe();
    return pipe;
}

// Asks the game for a pipe for the voices; 0 when the game has not given any means to make pipes.
// FUNCTION: 0063d050 ?CreateVoiceDataPipe@DyconetConnection@Netlib@@QAEPAVVoiceDataPipe@2@XZ
VoiceDataPipe* DyconetConnection::CreateVoiceDataPipe()
{
    VoiceDataPipe* pipe = 0;
    if (m_dataPipes)
        pipe = m_dataPipes->CreateVoiceDataPipe();
    return pipe;
}

// Sets the match information that others get as the answer to a connection test (listener at 0x10fc8e0).
// FUNCTION: 0063d070 ?SetTestData@DyconetConnection@Netlib@@QAEXPBVBitstream@2@@Z
void DyconetConnection::SetTestData(const Bitstream* data)
{
    m_session->SetTestData(data);
}

// Destroys a network connection with its state and two channels.
// FUNCTION: 0063d080 ??1DyconetConnection@Netlib@@UAE@XZ
// INLINE: 00640c40 ??_GDyconetConnection@Netlib@@UAEPAXI@Z
DyconetConnection::~DyconetConnection()
{
}

// FUNCTION: 0063d100 ?Vf04@DyconetConnection@Netlib@@UAEXXZ
void DyconetConnection::Vf04()
{
}

// FUNCTION: 0063d110 ?GetMaxPlayers@DyconetConnection@Netlib@@UAEIXZ
unsigned DyconetConnection::GetMaxPlayers()
{
    return 0;
}

// FUNCTION: 0063d120 ?Vf08@DyconetConnection@Netlib@@UAE_NXZ
bool DyconetConnection::Vf08()
{
    return false;
}

// In bits per second.
// FUNCTION: 0063d130 ?GetBandwidthNeeds@DyconetConnection@Netlib@@UAEKXZ
unsigned long DyconetConnection::GetBandwidthNeeds()
{
    return 320000;
}

// Here every machine will do. A match has more conditions, see GameConnectionChecks.cpp.
// FUNCTION: 0063d140 ?IsValidAuthority@DyconetConnection@Netlib@@UAE_NPAVDyconetClient@2@_N@Z
bool DyconetConnection::IsValidAuthority(DyconetClient* client, bool isLeaving)
{
    return client != 0;
}

// FUNCTION: 0063d150 ?IsBanned@DyconetConnection@Netlib@@UAE_NABVUserIdentifier@2@@Z
bool DyconetConnection::IsBanned(const UserIdentifier& user)
{
    return false;
}

// FUNCTION: 0063d160 ?OnAuthorityChanged@DyconetConnection@Netlib@@UAEXXZ
void DyconetConnection::OnAuthorityChanged()
{
}

// FUNCTION: 0063d170 ?Vf1A@DyconetConnection@Netlib@@UAEXXZ
void DyconetConnection::Vf1A()
{
}

// FUNCTION: 0063d180 ?Vf1B@DyconetConnection@Netlib@@UAE_NXZ
bool DyconetConnection::Vf1B()
{
    return false;
}

// The average of the measured values, or the last value while there is no average yet.
// FUNCTION: 0063d1a0 ?GetLatency@DyconetConnection@Netlib@@QBEHXZ
int DyconetConnection::GetLatency() const
{
    if (m_averageLatency.HasValues())
        return m_averageLatency.GetAverage();
    return m_latency;
}

// Hands the mark on to the session at LIVE, if there is one. GetLastPlayer reads it there.
// FUNCTION: 0063d200 ?SetHasLastPlayer@DyconetConnection@Netlib@@QAEX_N@Z
void DyconetConnection::SetHasLastPlayer(bool hasLastPlayer)
{
    if (m_session)
        m_session->SetHasLastPlayer(hasLastPlayer);
}

// FUNCTION: 0063d220 ?OnTransaction@DyconetConnection@Netlib@@QAEXABVInitializeDyconetHiveTransaction@2@@Z
void DyconetConnection::OnTransaction(const InitializeDyconetHiveTransaction&)
{
}

// FUNCTION: 0063d230 ?OnTransaction@DyconetConnection@Netlib@@QAEXABVUserTransaction@2@@Z
void DyconetConnection::OnTransaction(const UserTransaction&)
{
}

// Only writes to the log that a machine has been added.
// FUNCTION: 0063d240 ?OnClientAdded@DyconetConnection@Netlib@@UAEXPAVDyconetClient@2@@Z
void DyconetConnection::OnClientAdded(DyconetClient* client)
{
    NETLIB_LOG(1, "dyconet:status", (source, "%s: added member %s", m_name.GetText(), client->GetText()))
}

// Only writes to the log that a machine has been removed.
// FUNCTION: 0063d320 ?OnClientRemoved@DyconetConnection@Netlib@@UAEXPAVDyconetClient@2@@Z
void DyconetConnection::OnClientRemoved(DyconetClient* client)
{
    NETLIB_LOG(1, "dyconet:status", (source, "%s: removed member %s", m_name.GetText(), client->GetText()))
}

// FUNCTION: 0063d400 ?OnTransaction@DyconetConnection@Netlib@@QAEXABVDyconetConnectionTransaction@2@@Z
void DyconetConnection::OnTransaction(const DyconetConnectionTransaction&)
{
}

// FUNCTION: 0063d410 ?OnTransaction@DyconetConnection@Netlib@@QAEXABVDyconetClientTransaction@2@@Z
void DyconetConnection::OnTransaction(const DyconetClientTransaction&)
{
}

// FUNCTION: 0063d460 ?Vf10@DyconetConnection@Netlib@@UAEXXZ
void DyconetConnection::Vf10()
{
}

// FUNCTION: 0063d470 ?Vf11@DyconetConnection@Netlib@@UAEXXZ
void DyconetConnection::Vf11()
{
}

// FUNCTION: 0063d480 ?GetHiveState@DyconetConnection@Netlib@@QBEPAVDyconetHiveState@2@XZ
DyconetHiveState* DyconetConnection::GetHiveState() const
{
    return m_hive->GetState();
}

// Lets a session use as much bandwidth as it wants.
// FUNCTION: 0063d4a0 ?SetBandwidthUnlimited@DyconetConnection@Netlib@@QAEXXZ
void DyconetConnection::SetBandwidthUnlimited()
{
    m_bandwidthMode = kBandwidthUnlimited;
    NETLIB_LOG(1, "dyconet:bandwidth", (source, "%s: Bandwidth control set to be unlimited", m_name.GetText()))
}

// Lets a session adapt its bandwidth to the connection.
// FUNCTION: 0063d570 ?SetBandwidthDynamic@DyconetConnection@Netlib@@QAEXXZ
void DyconetConnection::SetBandwidthDynamic()
{
    m_bandwidthMode = kBandwidthDynamic;
    NETLIB_LOG(1, "dyconet:bandwidth", (source, "%s: Bandwidth control set to be dynmanic", m_name.GetText()))
}

// From now on the given number of bits per second is used and no longer a measured one.
// FUNCTION: 0063d640 ?SetBandwidthFixed@DyconetConnection@Netlib@@QAEXI@Z
void DyconetConnection::SetBandwidthFixed(unsigned bandwidth)
{
    m_bandwidthMode = kBandwidthFixed;
    m_fixedBandwidth = bandwidth;
    NETLIB_LOG(1, "dyconet:bandwidth", (source, "%s: Bandwidth control set to be fixed at %dkbps", m_name.GetText(), m_fixedBandwidth / 1000))
}

// How many machines the own one reaches, without itself.
// FUNCTION: 0063d730 ?GetNumOtherClients@DyconetConnection@Netlib@@QBEIXZ
unsigned DyconetConnection::GetNumOtherClients() const
{
    unsigned numClients = m_localClient->GetNumReachable();
    if (numClients > 0)
        --numClients;
    return numClients;
}

// Starts the search for the best bandwidth of the host with the rate known from earlier matches.
// FUNCTION: 0063d750 ?StartBandwidthControl@DyconetConnection@Netlib@@QAEXXZ
void DyconetConnection::StartBandwidthControl()
{
    m_isBandwidthControlled = true;
    if (BandwidthHistory::Get().IsEnabled())
        m_controlTarget = BandwidthHistory::Get().GetTarget();
    else
        m_controlTarget = 64000;
    // ORIGINAL BUG: the text says kbps, but the number is in bits per second.
    NETLIB_LOG(1, "dyconet:bandwidth", (source, "%s: dynamic bandwidth control started, initial target %dkbps", m_name.GetText(), m_controlTarget))
}

// Marks the test of the bandwidth as stopped.
// FUNCTION: 0063d870 ?StopBandwidthTest@DyconetConnection@Netlib@@QAEXXZ
void DyconetConnection::StopBandwidthTest()
{
    NETLIB_LOG(1, "dyconet:bandwidth-test", (source, "stopping bandwidth test"))
    m_isTestingBandwidth = false;
}

// FUNCTION: 0063d930 ?HasUser@DyconetConnection@Netlib@@QBE_NABVUserIdentifier@2@@Z
bool DyconetConnection::HasUser(const UserIdentifier& user) const
{
    return m_hive->GetState()->HasUser(user);
}

// Finds a player of the session by their identifier, 0 when there is none.
// FUNCTION: 0063d940 ?FindUser@DyconetConnection@Netlib@@QBEPAVUser@2@ABVUserIdentifier@2@@Z
User* DyconetConnection::FindUser(const UserIdentifier& user) const
{
    return m_hive->GetState()->FindUser(user);
}

// FUNCTION: 0063d950 ?GetUsers@DyconetConnection@Netlib@@QBEAAV?$Map@VUserIdentifier@Netlib@@PAVUser@2@@2@XZ
DyconetHiveState::UserMap& DyconetConnection::GetUsers() const
{
    return m_hive->GetState()->GetUsers();
}

// Takes over from the host to which players this machine sends voice chat.
// FUNCTION: 0063d960 ?HandleSetVoiceDestinations@DyconetConnection@Netlib@@QAEXAAVSetVoiceDestinationsMessage@2@@Z
void DyconetConnection::HandleSetVoiceDestinations(SetVoiceDestinationsMessage& message)
{
    if (!IsAuthority())
    {
        NETLIB_LOG(1, "dyconet:status", (source, "%s: received voice destinations message", m_name.GetText()))
        m_localClient->SetVoiceDestinations(message.GetDestinations());
    }
    else
        NETLIB_LOG(1, "dyconet:status", (source, "%s: authority rejecting voice destinations message", m_name.GetText()))
}

// Sets the reason for the end of the connection back to none.
// FUNCTION: 0063eda0 ?ClearDisconnectReason@DyconetConnection@Netlib@@UAEXXZ
void DyconetConnection::ClearDisconnectReason()
{
    m_disconnectReason.Clear();
}

// Builds the name of a session for the log, such as "DYC#game#..." or "DYC#party#...".
// FUNCTION: 00640c70 ?BuildName@DyconetConnection@Netlib@@QAEXXZ
void DyconetConnection::BuildName()
{
    Format(m_name, "DYC#%s#%s", m_trunk->GetKindText(), GetMachineName().GetText());
}

// Brings the clock of this machine closer to that of the host, slowly or at once when it is far off.
// FUNCTION: 00640cb0 ?AdjustClock@DyconetConnection@Netlib@@QAEXH@Z
void DyconetConnection::AdjustClock(int milliseconds)
{
    int target = m_averageClockSkew.HasValues() ? m_averageClockSkew.GetAverage() : m_clockSkew;
    int difference = target - m_clockSkew;
    if (difference != 0)
    {
        if (Absolute(difference) > 500)
        {
            NETLIB_LOG(1, "dyconet:skew", (source, "immediate skew adjust: elapsedTime:%d:targetSkew:%d:skew%d", milliseconds, target, m_clockSkew))
            m_clockSkew = target;
        }
        else
        {
            float distance = (float)difference;
            float factor = m_clockGain * distance;
            Clamp(factor, -0.1f, 0.1f);
            float change = (float)milliseconds * factor / 1000.0;
            int correction = (int)change;
            if (correction == 0)
            {
                if (distance < 0.0f)
                    correction = -1;
                else
                    correction = 1;
            }
            NETLIB_LOG(1, "dyconet:skew", (source, "skew adjust: elapsedTime:%d:targetSkew:%d:skew%d:correction:%d", milliseconds, target,
                m_clockSkew, correction))
            m_clockSkew += correction;
        }
    }
    NETLIB_LOG(0, "dyconet:skew", (source, "skew data:%d:%d:%d:%d:%d:%d", GetLocalTime().GetMilliseconds(), GetLatency(), GetLastLatency(), GetClockSkew(),
        GetTargetClockSkew(), GetLastClockSkew()))
}

// Reacts to the answer of the host to the wish to leave: disconnects or tries again later.
// FUNCTION: 00641070 ?HandleLeaveResponse@DyconetConnection@Netlib@@QAEXAAVDyconetLeaveResponseMessage@2@@Z
void DyconetConnection::HandleLeaveResponse(DyconetLeaveResponseMessage& message)
{
    if (message.GetClient() == m_localIdentifier)
    {
        if (m_isLeaving)
        {
            switch (message.GetResult().m_value)
            {
            case kLeaveAddressInUse:
                NETLIB_LOG(2, "dyconet:status", (source, "%s: received address in use leave response, disconnecting", m_name.GetText()))
                break;
            case kLeaveNotAuthority:
                NETLIB_LOG(2, "dyconet:status", (source, "%s: received not authority leave response, disconnecting", m_name.GetText()))
                break;
            case kLeaveSuccess:
                NETLIB_LOG(1, "dyconet:status", (source, "%s: received successfull leave response, disconnecting", m_name.GetText()))
                break;
            case kLeaveMigrationInProgress:
                NETLIB_LOG(1, "dyconet:status", (source, "%s: migration in progress leave response, will try again", m_name.GetText()))
                return;
            }
            Disconnect(m_leaveReason);
        }
        else
            NETLIB_LOG(3, "dyconet:status", (source, "%s: ignoring leave response, we are not trying to leave", m_name.GetText()))
    }
    else
        NETLIB_LOG(3, "dyconet:status", (source, "%s: ignoring leave response, connection identifier does not match", m_name.GetText()))
}

// Returns the LIVE user noted in the session of a connection and whether there is one.
// FUNCTION: 006414d0 ?GetLastPlayer@DyconetConnection@Netlib@@QBE_NPAVUserIdentifier@2@PA_N@Z
bool DyconetConnection::GetLastPlayer(UserIdentifier* user, bool* wasAdded) const
{
    bool isNew = false;
    if (m_session)
    {
        isNew = m_session->HasLastPlayer();
        if (user)
            *user = m_session->GetLastPlayer();
        if (wasAdded)
            *wasAdded = m_session->WasLastPlayerAdded();
    }
    return isNew;
}

// Leaves the session when the host has thrown this player out.
// FUNCTION: 00641530 ?HandleBoot@DyconetConnection@Netlib@@QAEXAAVDyconetBootMessage@2@@Z
void DyconetConnection::HandleBoot(DyconetBootMessage& message)
{
    if (m_state == kJoined)
    {
        const NetworkTrunkPortAddress& address = message.GetAddress();
        if (!IsAuthority())
        {
            if (message.GetClient() == m_authorityIdentifier && address == m_authorityAddress)
            {
                NETLIB_LOG(1, "dyconet:status", (source, "%s: booted by authoirty", m_name.GetText()))
                m_bootReason = message.GetReason();
                Disconnect(DisconnectReason::kBooted);
                return;
            }
            NETLIB_LOG(2, "dyconet:status", (source, "%s: someone we don't recognize as authority is trying to boot us ... ignoring",
                m_name.GetText()))
        }
        else
            NETLIB_LOG(2, "dyconet:status", (source, "%s: we are the authority but someone is trying to boot us ... ignoring", m_name.GetText()))
    }
    else
        NETLIB_LOG(2, "dyconet:status", (source, "someone is booting us but we are not connected ... ignoring"))
}

// Answers the question of another machine for the clock time of the host.
// FUNCTION: 00641860 ?HandleTimeSyncRequest@DyconetConnection@Netlib@@QAEXAAVDyconetTimeSyncRequestMessage@2@@Z
void DyconetConnection::HandleTimeSyncRequest(DyconetTimeSyncRequestMessage& message)
{
    if (m_state == kJoined && IsAuthority())
    {
        DyconetTimeSyncResponseMessage response(m_keys.m_id, message.GetTimeSent(), message.GetTimeReceived());
        Messenger::Get().Send(response, message.GetSender());
    }
}

// Creates the record of a machine in the session (0xb28 bytes).
// FUNCTION: 006418d0 ?CreateClient@DyconetConnection@Netlib@@UAEPAVDyconetClient@2@ABVDyconetConnectionIdentifier@2@ABVDyconetConnectionIndex@2@ABW4JoinKind@2@ABVString@2@ABVNetworkTrunkPortAddress@2@_N5@Z
DyconetClient* DyconetConnection::CreateClient(const DyconetConnectionIdentifier& identifier, const DyconetConnectionIndex& index,
    const JoinKind& joinKind, const String& name, const NetworkTrunkPortAddress& address, bool isAuthority, bool isLocal)
{
    return new DyconetClient(this, identifier, index, joinKind, name, address, isAuthority, isLocal, 0, 0);
}

// Tells LIVE about a user who joined: as a local player if it is one of this machine, else as a remote player.
// FUNCTION: 00641980 ?OnUserAdded@DyconetConnection@Netlib@@UAEXPAVUser@2@@Z
void DyconetConnection::OnUserAdded(User* user)
{
    if (user->m_client == m_localIndex)
        m_session->AddLocalPlayer(user->m_identifier, user->GetLocalIndex());
    else
        m_session->AddRemotePlayer(user->m_identifier);
}

// Takes a player who has left out of the LIVE session.
// FUNCTION: 006419d0 ?OnUserRemoved@DyconetConnection@Netlib@@UAEXPAVUser@2@@Z
void DyconetConnection::OnUserRemoved(User* user)
{
    if (user->m_client == m_localIndex)
        m_session->RemoveLocalPlayer(user->m_identifier, user->GetLocalIndex());
    else
        m_session->RemoveRemotePlayer(user->m_identifier);
}

// FUNCTION: 00641a20 ?HasClient@DyconetConnection@Netlib@@QBE_NABVNetworkTrunkPortAddress@2@@Z
bool DyconetConnection::HasClient(const NetworkTrunkPortAddress& address) const
{
    return m_hive->GetState()->HasClient(address);
}

// Finds a machine of the session by its address.
// FUNCTION: 00641a30 ?FindClient@DyconetConnection@Netlib@@QBEPAVDyconetClient@2@ABVNetworkTrunkPortAddress@2@@Z
DyconetClient* DyconetConnection::FindClient(const NetworkTrunkPortAddress& address) const
{
    return m_hive->GetState()->FindClient(address);
}

// FUNCTION: 00641a40 ?HasClient@DyconetConnection@Netlib@@QBE_NABVDyconetConnectionIdentifier@2@@Z
bool DyconetConnection::HasClient(const DyconetConnectionIdentifier& identifier) const
{
    return m_hive->GetState()->HasClient(identifier);
}

// Finds a machine of the session by its identifier.
// FUNCTION: 00641a50 ?FindClient@DyconetConnection@Netlib@@QBEPAVDyconetClient@2@ABVDyconetConnectionIdentifier@2@@Z
DyconetClient* DyconetConnection::FindClient(const DyconetConnectionIdentifier& identifier) const
{
    return m_hive->GetState()->FindClient(identifier);
}

// FUNCTION: 00641a60 ?HasClient@DyconetConnection@Netlib@@QBE_NABVDyconetConnectionIndex@2@@Z
bool DyconetConnection::HasClient(const DyconetConnectionIndex& index) const
{
    return m_hive->GetState()->HasClient(index);
}

// Finds a machine of the session by its number.
// FUNCTION: 00641a70 ?FindClient@DyconetConnection@Netlib@@QBEPAVDyconetClient@2@ABVDyconetConnectionIndex@2@@Z
DyconetClient* DyconetConnection::FindClient(const DyconetConnectionIndex& index) const
{
    return m_hive->GetState()->FindClient(index);
}

// FUNCTION: 00641a80 ?GetClients@DyconetConnection@Netlib@@QBEAAV?$Map@VNetworkTrunkPortAddress@Netlib@@PAVDyconetClient@2@@2@XZ
DyconetHiveState::ClientMap& DyconetConnection::GetClients() const
{
    return m_hive->GetState()->GetClients();
}

// The host checks whether a machine may make a change about the machines in the session.
// FUNCTION: 00641a90 ?AuthorizeTransaction@DyconetConnection@Netlib@@QBE_NABVDyconetConnectionTransaction@2@@Z
bool DyconetConnection::AuthorizeTransaction(const DyconetConnectionTransaction& transaction) const
{
    DyconetHiveState* state = m_hive->GetState();
    DyconetClient* authority = m_authority;
    DyconetClient* source = state->FindClient(transaction.GetSource());
    bool isAllowed = transaction.GetSource() == authority->GetAddress();
    if (!isAllowed)
    {
        // The machine that tests its bandwidth may tell that it is done.
        BandwidthTestState testState = state->GetTestState();
        DyconetConnectionIndex candidate = state->GetTestCandidate();
        isAllowed = testState == BandwidthTestState::kTesting && candidate == source->m_index;
    }
    return isAllowed;
}

// The host checks whether a machine may change its own connection state and whether anything is new.
// FUNCTION: 00641b30 ?AuthorizeTransaction@DyconetConnection@Netlib@@QBE_NABVDyconetClientTransaction@2@@Z
bool DyconetConnection::AuthorizeTransaction(const DyconetClientTransaction& transaction) const
{
    DyconetHiveState* state = m_hive->GetState();
    DyconetClient* authority = m_authority;
    DyconetClient* source = state->FindClient(transaction.GetSource());
    bool isAllowed = transaction.GetSource() == authority->GetAddress();
    if (!isAllowed)
    {
        // Each machine may only speak for itself.
        isAllowed = source->m_index == transaction.GetClient();
        if (isAllowed)
        {
            bool hasChanged = true;
            if (transaction.GetKind() == ClientTransactionKind::kBandwidthTest)
                hasChanged = transaction.GetTime() != source->GetTestTime() || transaction.GetNumTests() != source->GetNumTests() ||
                    transaction.GetEstimate() != source->GetEstimate();
            else if (transaction.GetKind() == ClientTransactionKind::kConnectivity)
                hasChanged = transaction.GetConnectivity() != source->m_connectivity || transaction.GetLatency() != source->GetLatency() ||
                    transaction.GetNatType().m_value != source->GetNatType().m_value;
            else if (transaction.GetKind() == ClientTransactionKind::kBandwidth)
                hasChanged = transaction.GetBandwidth() != source->GetBandwidth();
            else if (transaction.GetKind() == ClientTransactionKind::kReliability)
                hasChanged = transaction.GetReliability() != source->GetReliability();
            else
                isAllowed = false;
            if (!hasChanged)
            {
                NETLIB_LOG(1, "dyconet:hive", (source, "can't authorize %s transaction, no changes detected", transaction.GetName()))
                isAllowed = false;
            }
        }
    }
    return isAllowed;
}

// Ends the connection to a session for a given reason.
// FUNCTION: 00641e50 ?Disconnect@DyconetConnection@Netlib@@UAEXUDisconnectReason@2@@Z
void DyconetConnection::Disconnect(DisconnectReason reason)
{
    NETLIB_LOG(1, "dyconet:status", (source, "%s: dyconet connection disconnecting for reason %s (current state %d)", GetName(),
        reason.GetText(), m_state))
    NETLIB_LOG(1, "srm:disconnect", (source, "%s:%s,%d", GetName(), reason.GetText(), m_state))
    if (m_state == kJoined)
    {
        ClearDistributedState();
        if (m_authority != m_localClient)
            delete m_authority;
        m_authority = 0;
        delete m_localClient;
        m_localClient = 0;
    }
    m_disconnectReason = reason;
    NetTime now = GetNow();
    m_stateTime = now;
    m_state = kDisconnected;
    Vf11();
    Shutdown();
    if (!m_registeredKeys.IsUnset())
        {
        KeyPairs::Get().Unregister(m_registeredKeys);
        m_registeredKeys.Clear();
    }
}

// Begins to leave the session and notes the time and the reason. Does nothing when it is leaving already.
// FUNCTION: 00642070 ?Leave@DyconetConnection@Netlib@@UAEXABUDisconnectReason@2@@Z
void DyconetConnection::Leave(const DisconnectReason& reason)
{
    if (m_isLeaving)
        return;
    NETLIB_LOG(1, "dyconet:status", (source, "%s: starting to leave", m_name.GetText()))
    m_leaveTime = GetNow();
    m_lastLeaveRequest.Clear();
    m_isLeaving = true;
    m_leaveReason = reason;
}

// Changes how the bandwidth is recovering and logs the reason.
// FUNCTION: 00642190 ?SetRecoveryState@DyconetConnection@Netlib@@QAEXURecoveryState@2@URecoveryReason@2@@Z
void DyconetConnection::SetRecoveryState(RecoveryState state, RecoveryReason reason)
{
    if (m_recoveryState != state)
    {
        NETLIB_LOG(0, "dyconet:bandwidth", (source, "%s: %s -> %s (%s)", m_name.GetText(), m_recoveryState.GetText(), state.GetText(),
            reason.GetText()))
        m_recoveryState = state;
        m_recoveryTime = m_updateTime;
        if (state == RecoveryState::kRecovery)
            ++m_numRecoveries;
    }
}

// Stops the search for the best bandwidth of the host.
// FUNCTION: 006422c0 ?StopBandwidthControl@DyconetConnection@Netlib@@QAEXXZ
void DyconetConnection::StopBandwidthControl()
{
    m_isBandwidthControlled = false;
    m_controlTime.Clear();
    NETLIB_LOG(1, "dyconet:bandwidth", (source, "%s: dynamic bandwidth control stopped", m_name.GetText()))
}

// The authority wants to give its task to this machine. Refuses when this machine is about to leave;
// else it begins to take over the session and waits for that to finish.
// FUNCTION: 00642400 ?HandleTransferAuthorityRequest@DyconetConnection@Netlib@@QAEXAAVTransferAuthorityRequestMessage@2@@Z
void DyconetConnection::HandleTransferAuthorityRequest(TransferAuthorityRequestMessage& message)
{
    NETLIB_LOG(1, "migration", (source, "%s: received transfer authority request", GetName()))
    if (m_isLeaving)
    {
        MessagePipe* pipe = message.GetPipe();
        TransferAuthorityResponseMessage response(pipe, TransferResult::kLeaving);
        pipe->Send(&response);
        NETLIB_LOG(1, "migration", (source, "%s: attempt to transfer authority to this client failed, we are leaving", GetName()))
        return;
    }
    m_session->BeginMigrateToSelf(message.GetUnknown14());
    m_unknownF64 = message.GetUnknown10();
    SetMigrationState(kMigrationTarget);
    NETLIB_LOG(1, "migration", (source, "%s: we are the target for the migration, waiting for game session migration", GetName()))
}

// Takes over the news that another machine is the host now.
// FUNCTION: 00642670 ?HandleChangeAuthority@DyconetConnection@Netlib@@QAEXAAVChangeAuthorityMessage@2@@Z
void DyconetConnection::HandleChangeAuthority(ChangeAuthorityMessage& message)
{
    if (IsAuthority())
    {
        m_hive->Resume();
        m_isAuthority = false;
        if (m_isLeaving)
            m_leaveTime = GetNow();
    }
    Conduit* conduit = message.GetPipe()->GetConduit();
    DyconetClient* client = message.GetPipe()->GetClient();
    DyconetClient* oldAuthority = m_authority;
    NETLIB_LOG(1, "migration", (source, "%s: received an authority changed message, changing authority from %s to %s", GetName(),
        oldAuthority->GetText(), client->GetText()))
    oldAuthority->SetAuthority(false);
    client->SetAuthority(true);
    m_authorityTrunkAddress = client->GetConduit()->GetTrunkAddress();
    m_authorityAddress = client->GetAddress();
    m_authorityIndex = client->m_index;
    m_authorityIdentifier = client->m_identifier;
    m_authority = client;
    OnAuthorityChanged();
    m_latency = conduit->GetLatency();
    m_clockSkew = m_lastClockSkew = conduit->GetClockSkew();
    m_averageLatency.Clear();
    m_averageClockSkew.Clear();
    m_timeRate = 1.0;
    m_clockRate = 1.0;
    m_sample.Clear();
    m_lastSample.Clear();
    Vf1A();
    m_session->BeginMigrateToServer(m_authorityAddress.GetAddress(), message.GetKeys());
    SetMigrationState(kMigrationWaitingForSession);
    NETLIB_LOG(1, "migration", (source, "%s: waiting for game session migration", m_name.GetText()))
}

// Leaves the session when the host asks for it.
// FUNCTION: 006429e0 ?HandleRequestLeave@DyconetConnection@Netlib@@QAEXAAVRequestLeaveMessage@2@@Z
void DyconetConnection::HandleRequestLeave(RequestLeaveMessage& message)
{
    NETLIB_LOG(1, "dyconet:status", (source, "%s: received request leave message", GetName()))
    if (message.GetPipe()->GetClient() == m_authority)
    {
        Leave(DisconnectReason::kBooted);
        m_bootReason = BootReason::kKicked;
        return;
    }
    NETLIB_LOG(1, "dyconet:status", (source, "rejecting request leave message sent by %s as they are not the authority",
        message.GetPipe()->GetClient()->GetText()))
}

// Notes the answer of a player about the move to a new host.
// FUNCTION: 00642b90 ?HandleClientMigrationResponse@DyconetConnection@Netlib@@QAEXAAVClientMigrationResponse@2@@Z
void DyconetConnection::HandleClientMigrationResponse(ClientMigrationResponse& message)
{
    if (m_migrationState == kMigrationWaitingForClients)
    {
        DyconetClient* client = message.GetPipe()->GetClient();
        client->SetMigrationResponse(message.IsSuccess() ? MigrationResponse::kSuccess : MigrationResponse::kFailure);
        NETLIB_LOG(1, "dyconet:status", (source, "%s: received a migration response from client %s with status %d", m_name.GetText(),
            client->GetMachineName().GetText(), message.IsSuccess()))
    }
}

// Creates a connection to a game or party session.
// FUNCTION: 00647900 ??0DyconetConnection@Netlib@@QAE@_N0@Z
DyconetConnection::DyconetConnection(bool unknownA90, bool unknownA91) : m_localUser(LocalUserIndex::kNobody)
{
    NetTime now = GetNow();
    m_stateTime = now;
    m_unknownA90 = unknownA90;
    m_state = kDisconnected;
    m_trunk = 0;
    m_hive = 0;
    m_unknownA91 = unknownA91;
    m_bandwidthMode = kBandwidthUnlimited;
    m_sendRate = 30;
    m_isBandwidthControlled = false;
    m_needsVoiceUpdate = true;
}

// Prepares a connection for creating or joining a session and clears its counters.
// FUNCTION: 00647cb0 ?Initialize@DyconetConnection@Netlib@@UAEXABULocalUserIndex@2@ABUSessionKind@2@ABUMatchType@2@PAVDataPipeFactory@2@H@Z
void DyconetConnection::Initialize(const LocalUserIndex& user, const SessionKind& kind, const MatchType& matchType,
    DataPipeFactory* dataPipes, int trunk)
{
    m_localUser = user;
    m_kind = kind;
    m_matchType = matchType;
    m_dataPipes = dataPipes;
    m_trunk = &NetworkManager::s_instance.GetTrunk(trunk);
    m_trunk->SetConnection(this);
    m_session = &GameSession::Get(trunk);
    DyconetMemberCollection::Get()->PushBack(this);
    m_hive = new DyconetHive;
    m_hive->SetConnection(this);
    m_clockSkew = 0;
    m_lastClockSkew = 0;
    m_latency = 0;
    m_clockGain = 0.1f;
    m_averageClockSkew.SetPeriod(40000);
    m_averageLatency.SetPeriod(40000);
    m_localClient = 0;
    m_authority = 0;
    m_unknown080 = 0;
    m_recoveryState = RecoveryState::kStopped;
    m_isTestingBandwidth = false;
    m_numKeepAlives = 0;
    m_sample.Clear();
    m_lastSample.Clear();
    m_timeRate = 1.0;
    m_clockRate = 1.0;
    m_isLeaving = false;
}

// Creates a new session with this machine as its host.
// FUNCTION: 00647e70 ?Create@DyconetConnection@Netlib@@QAEXABULocalUserIndex@2@ABUSessionKind@2@ABUMatchType@2@PAVDataPipeFactory@2@HVKeyPair@2@@Z
void DyconetConnection::Create(const LocalUserIndex& user, const SessionKind& kind, const MatchType& matchType,
    DataPipeFactory* dataPipes, int trunk, KeyPair keys)
{
    m_registeredKeys = keys;
    if (m_state != kDisconnected)
    {
        NETLIB_LOG(2, "dyconet:status", (source, "%s: having to force disconnection before creation", GetName()))
        Disconnect(DisconnectReason::kShutdownOnCreate);
    }
    if (!keys.IsUnset())
        KeyPairs::Get().Register(keys);
    m_isAuthority = true;
    Initialize(user, kind, matchType, dataPipes, trunk);
    m_localIdentifier.Randomize();
    NETLIB_LOG(1, "dyconet:status", (source, "trunk %s local dyconet connection identifier=%s", TrunkIndex(trunk).GetText(),
        m_localIdentifier.GetText()))
    m_nextIndex = 0;
    m_localIndex = m_nextIndex;
    ++m_nextIndex;
    BuildName();
    SetState(kCreated);
    m_authorityIdentifier = m_localIdentifier;
    m_authorityIndex = m_localIndex;
    NETLIB_LOG(1, "dyconet:status", (source, "%s: dyconet created", m_name.GetText()))
}

// Starts joining a session: drops an old connection, stores the host address and identity, resets the counters and builds the "DYC#"
// name.
// FUNCTION: 00648240 ?Join@DyconetConnection@Netlib@@UAEXABULocalUserIndex@2@ABUSessionKind@2@ABUMatchType@2@PAVDataPipeFactory@2@UTrunkIndex@2@ABVNetworkTrunkPortAddress@2@AAVKeyPair@2@KABVDyconetConnectionIdentifier@2@_N@Z
void DyconetConnection::Join(const LocalUserIndex& user, const SessionKind& kind, const MatchType& matchType,
    DataPipeFactory* dataPipes, TrunkIndex trunk, const NetworkTrunkPortAddress& authority, KeyPair& keys, unsigned long numSlots,
    const DyconetConnectionIdentifier& reservation, bool registersKeys)
{
    if (m_state != kDisconnected)
    {
        NETLIB_LOG(2, "dyconet:status", (source, "%s: having to force disconnection before joining", GetName()))
        Disconnect(DisconnectReason::kShutdownOnJoin);
    }
    if (registersKeys)
    {
        KeyPairs::Get().Register(keys);
        m_registeredKeys = keys;
    }
    else
        m_registeredKeys.Clear();
    m_isAuthority = false;
    Initialize(user, kind, matchType, dataPipes, trunk.m_value);
    m_localIdentifier.Randomize();
    NETLIB_LOG(1, "dyconet:status", (source, "trunk %s local dyconet connection identifier=%s", trunk.GetText(),
        m_localIdentifier.GetText()))
    m_authorityAddress = authority;
    m_keys = keys;
    m_numSlots = numSlots;
    m_reservation = reservation;
    m_sample.Clear();
    m_lastSample.Clear();
    m_timeRate = 1.0;
    m_clockRate = 1.0;
    NETLIB_LOG(1, "srm:join", (source, "%d", 1))
    SetState(kJoining);
    BuildName();
}

// How the voices travel between the machines that cannot reach each other: some others pass them on.
struct VoiceClient
{
    // INLINE: 0063c7f0 ??0VoiceClient@Netlib@@QAE@XZ
    VoiceClient() : m_index(DyconetConnectionIndex::kMax), m_client(0) {}

    unsigned       m_index;                                            // +0x00
    DyconetClient* m_client;                                           // +0x04
};

// Counts how many bits of a number are set.
// INLINE: 0063c810 ?CountBits@Netlib@@YAII@Z
// INSTANTIATE: unsigned (*g_useCountBits)(unsigned) = &Netlib::CountBits;
inline unsigned CountBits(unsigned value)
{
    value -= (value >> 1) & 0x55555555;
    value = (value & 0x33333333) + ((value >> 2) & 0x33333333);
    return (((value + (value >> 4)) & 0x0f0f0f0f) * 0x01010101) >> 24;
}

struct VoiceRepeater
{
    // INLINE: 0063c800 ??0VoiceRepeater@Netlib@@QAE@XZ
    VoiceRepeater() : m_index(DyconetConnectionIndex::kMax), m_numClients(0) {}
    // INLINE: 0063c880 ?SetClients@VoiceRepeater@Netlib@@QAEXI@Z
    void SetClients(unsigned clients)
    {
        m_clients = clients;
        m_numClients = CountBits(clients);
    }
    // Returns the difference between the 32-bit value at offset 8 of the second argument and the 32-bit value at offset 8 of the first
    // argument.
    // FUNCTION: 0063c850 ?Compare@VoiceRepeater@Netlib@@SAHPBX0@Z
    static int __cdecl Compare(const void* a, const void* b);
    // Sorts the machines that could pass on voices for others, with the function Compare.
    // INLINE: 0063c860 ?Sort@VoiceRepeater@Netlib@@SAXPAU12@I@Z
    static void Sort(VoiceRepeater* repeaters, unsigned count) { qsort(repeaters, count, sizeof(VoiceRepeater), Compare); }

    unsigned m_index;                                                  // +0x00
    unsigned m_clients;                                                // +0x04  one bit for each machine that it can reach
    unsigned m_numClients;                                             // +0x08
};
int __cdecl VoiceRepeater::Compare(const void* a, const void* b)
{
    return ((const VoiceRepeater*)b)->m_numClients - ((const VoiceRepeater*)a)->m_numClients;
}

// The server works out how voice chat travels between clients that cannot reach each other: picks well connected clients as repeaters
// and sends every client its list of destinations.
// FUNCTION: 00648620 ?UpdateVoiceRoutes@DyconetConnection@Netlib@@QAEXXZ
void DyconetConnection::UpdateVoiceRoutes()
{
    NetTime now = GetNow();
    if (!m_needsVoiceUpdate || !IsAuthority() || !CanChangeClients())
        return;
    NetTime last = m_lastVoiceUpdate;
    if (!last.IsUnset() && (now - last).GetMilliseconds() <= 1000)
        return;

    DyconetConnectionIndex destinations[DyconetConnectionIndex::kMax];
    unsigned numClients = 0;
    VoiceClient clients[DyconetConnectionIndex::kMax];
    VoiceRepeater repeaters[DyconetConnectionIndex::kMax];
    unsigned loads[DyconetConnectionIndex::kMax];
    unsigned i;
    for (i = 0; i < DyconetConnectionIndex::kMax; ++i)
    {
        loads[i] = 0;
        DyconetConnectionIndex index(i);
        if (m_hive->GetState()->HasClient(index))
        {
            DyconetClient* client = m_hive->GetState()->FindClient(index);
            clients[numClients].m_client = client;
            repeaters[i].m_index = i;
            clients[numClients].m_index = i;
            unsigned connectivity = client->GetConnectivity();
            ++numClients;
            repeaters[i].SetClients(connectivity & ~(1 << i));
        }
    }
    VoiceRepeater::Sort(repeaters, DyconetConnectionIndex::kMax);
    unsigned authority = m_authority->m_index.GetValue();
    unsigned covered = 0;
    for (unsigned j = 0; j < DyconetConnectionIndex::kMax; ++j)
    {
        if (repeaters[j].m_numClients < 2)
            break;
        unsigned repeater = repeaters[j].m_index;
        // ORIGINAL BUG: this should be j. The first time i is 32, one behind the end of the list.
        unsigned mask = repeaters[i].m_clients;
        unsigned numNew = CountBits(mask & ~covered);
        if (repeater != authority && numNew > 1)
        {
            NETLIB_LOG(1, "voice", (source, "Server using Client #%u as repeater [connectivity 0x%0x]; %u new clients covered", repeater, mask, numNew))
            covered |= mask;
            for (i = 0; mask && i < DyconetConnectionIndex::kMax; ++i)
            {
                if ((mask & 1) && destinations[i].IsUnset())
                {
                    ++loads[repeater];
                    destinations[i] = repeater;
                }
                mask >>= 1;
            }
        }
    }
    for (unsigned c = 0; c < numClients; ++c)
    {
        unsigned index = clients[c].m_index;
        if (destinations[index].IsUnset())
            destinations[index] = index;
    }
    m_authority->SetVoiceDestinations(destinations);

    for (unsigned from = 0; from < numClients; ++from)
    {
        if (clients[from].m_index == authority)
            continue;
        unsigned mask = clients[from].m_client->GetConnectivity();
        for (unsigned k = 0; k < DyconetConnectionIndex::kMax; ++k)
            destinations[k].bintOf<unsigned long, unsigned long, 5>::Clear();
        for (unsigned to = 0; to < numClients; ++to)
        {
            if (to == from)
                continue;
            unsigned index = clients[to].m_index;
            if (mask & (1 << index))
            {
                destinations[index] = index;
                continue;
            }
            unsigned best = DyconetConnectionIndex::kMax;
            unsigned bestLoad = 0;
            for (unsigned r = 0; DyconetConnectionIndex::kMax > r; ++r)
            {
                unsigned repeater = repeaters[r].m_index;
                if (repeater != authority && (repeaters[r].m_clients & (1 << index)) &&
                    (best == DyconetConnectionIndex::kMax || loads[repeater] < bestLoad))
                {
                    bestLoad = loads[repeater];
                    best = repeater;
                }
            }
            if (best != DyconetConnectionIndex::kMax)
            {
                destinations[index] = best;
                ++loads[best];
                NETLIB_LOG(1, "voice", (source,
                    "Using Client #%u [connectivity 0x%0x] as repeater for Client #%u [connectivity 0x%0x] -> Client #%u", best,
                    m_hive->GetState()->FindClient(destinations[index])->GetConnectivity(), clients[from].m_index,
                    clients[from].m_client->GetConnectivity(), index))
            }
            else
                NETLIB_LOG(1, "voice", (source, "Unable to find a repeater for Client #%u [connectivity 0x%0x] -> Client #%u",
                    clients[from].m_index, clients[from].m_client->GetConnectivity(), index))
        }
        MessagePipe* pipe = clients[from].m_client->GetPipe();
        if (!pipe->IsBroken())
        {
            SetVoiceDestinationsMessage message(pipe, destinations);
            pipe->Send(&message);
        }
    }
    m_needsVoiceUpdate = false;
    m_lastVoiceUpdate = now;
}

// The machine that passes the voices of the first one on to the second one.
// FUNCTION: 00648de0 ?GetVoiceRepeater@DyconetConnection@Netlib@@QBEPAVDyconetClient@2@PAV32@0@Z
DyconetClient* DyconetConnection::GetVoiceRepeater(DyconetClient* source, DyconetClient* destination) const
{
    const DyconetConnectionIndex& repeater = source->GetVoiceDestinations()[destination->m_index.GetValue()];
    if (!repeater.IsUnset() && m_hive->GetState()->HasClient(repeater))
        return m_hive->GetState()->FindClient(repeater);
    return 0;
}

// Asks the authority to throw a machine out of the session. Goes to it as a single message, not through the pipe.
// FUNCTION: 00648e40 ?RequestBoot@DyconetConnection@Netlib@@QAEXPAVDyconetClient@2@ABUBootReason@2@@Z
void DyconetConnection::RequestBoot(DyconetClient* client, const BootReason& reason)
{
    NETLIB_LOG(1, "dyconet:status", (source, "requesting authority to boot client %s for reason %s", client->GetText(), reason.GetText()))
    DyconetRequestBootMessage message(m_keys.m_id, client->m_identifier, reason);
    Conduit* conduit = client->GetConduit();
    PortAddress address(conduit->GetTrunkAddress().m_port, conduit->GetTrunkAddress().m_address);
    Messenger::Get().Send(message, address);
}

// The host takes a machine and its players out of the session.
// FUNCTION: 00648fd0 ?RemoveClient@DyconetConnection@Netlib@@QAEXPAVDyconetClient@2@@Z
void DyconetConnection::RemoveClient(DyconetClient* client)
{
    NETLIB_LOG(1, "dyconet:status", (source, "removing client %s", client->GetText()))
    DyconetHiveState::UserMap& users = m_hive->GetState()->GetUsers();
    DyconetHiveState::UserMap::Iterator user = users.Begin();
    while (user != users.End())
    {
        User* value = user.GetValue();
        user.MoveNext();
        if (value->m_client == client->m_index)
            m_hive->AddTransaction(UserTransaction::CreateRemove(value->m_identifier));
    }
    m_hive->AddTransaction(DyconetConnectionTransaction::CreateRemove(client->m_identifier, client->GetAddress()));
}
}
// CHECKED ELSEWHERE: 004d52e0 (matches in AdeptVoiceManager.cpp)
