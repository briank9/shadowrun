// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DyconetMembership.cpp - what the authority of a match or a party does for the other machines: keeps places for them, lets them join
// and leave, and makes the changes that they ask for. Also here: which machine suits best as the authority, and the clock.
// The class name is that of the exe, the name of the file is ours: in the exe this is a part of the code of DyconetConnection.
// Not here: HandleJoinRequest (0x0064a9e0); our compiler puts one more function into the code.
// The functions are at 0x006491c0-0x0064b570, 0x0064cd70-0x0064d09f and 0x0064da90-0x0064f0af in the exe.
#include <stdlib.h>
#include "DyconetConnectionInline.h"
#include "KeyPairs.h"
#include "NetListCode.h"
#include "NetLog.h"
#include "NetSearchListInline.h"

namespace Netlib
{
// Picks the machine that suits best as the host for the bandwidth needed.
// FUNCTION: 006491c0 ?PickBestAuthority@DyconetConnection@Netlib@@QAEPAVDyconetClient@2@_N0@Z
DyconetClient* DyconetConnection::PickBestAuthority(bool isLeaving, bool ignoresCurrent)
{
    unsigned bandwidth = GetBandwidthNeeds();
    DyconetClient* best = 0;
    unsigned bestScore = 0;
    DyconetHiveState::ClientMap& clients = m_hive->GetState()->GetClients();
    DyconetHiveState::ClientMap::Iterator element = clients.Begin();
    DyconetHiveState::ClientMap::Iterator end = clients.End();
    if (ignoresCurrent)
    {
        NETLIB_LOG(1, "pick-best-authority", (source, "picking best server with current bandwidth needs=%fkbps, ignoring current authority",
            (float)bandwidth / 1000.0))
    }
    else
    {
        best = m_localClient;
        bestScore = best->GetScore(bandwidth);
        NETLIB_LOG(1, "pick-best-authority", (source,
            "picking best server with current bandwidth needs=%fkbps, starting with assumption that current server %s is best [score %u]",
            (float)bandwidth / 1000.0, best->GetText(), bestScore))
    }
    NETLIB_LOG(1, "srm:auth", (source, "bn:%fkbps", (float)bandwidth / 1000.0))
    while (element != end)
    {
        DyconetClient* client = element.GetValue();
        element.MoveNext();
        if (client->IsLocal())
            continue;
        if (!IsValidAuthority(client, isLeaving))
        {
            NETLIB_LOG(1, "pick-best-authority", (source, "not using %s, not valid for migration", client->GetText()))
            NETLIB_LOG(1, "srm:auth", (source, "nu:%s", client->GetText()))
        }
        else if (!best)
        {
            best = client;
            bestScore = client->GetScore(bandwidth);
            NETLIB_LOG(1, "pick-best-authority", (source, "starting with %s [score %u]", client->GetText(), bestScore))
            NETLIB_LOG(1, "srm:auth", (source, "s:%s,%u", client->GetText(), bestScore))
        }
        else
        {
            unsigned numReachable = client->m_numReachable;
            unsigned bestReachable = best->m_numReachable;
            if (numReachable > bestReachable)
            {
                NETLIB_LOG(1, "pick-best-authority", (source, "now picking %s [score %u], more connectivity (%u > %u)", client->GetText(),
                    client->GetScore(bandwidth), numReachable, bestReachable))
                NETLIB_LOG(1, "srm:auth", (source, "more %s,%u,%u,%u)", client->GetText(), client->GetScore(bandwidth), numReachable, bestReachable))
                best = client;
                bestScore = client->GetScore(bandwidth);
            }
            else if (numReachable == bestReachable)
            {
                unsigned score = client->GetScore(bandwidth);
                if (score > bestScore)
                {
                    best = client;
                    bestScore = score;
                    NETLIB_LOG(1, "pick-best-authority", (source, "now picking %s [score %u] due to score improvement", client->GetText(), score))
                    NETLIB_LOG(1, "srm:auth", (source, "imp %s,%u,", client->GetText(), score))
                }
                else
                {
                    NETLIB_LOG(1, "pick-best-authority", (source, "not using %s [score %u]; score is equal to or worse", client->GetText(), score))
                }
            }
            else
            {
                NETLIB_LOG(1, "pick-best-authority", (source, "not using %s [score %u], less connectivity (%u < %u)", client->GetText(),
                    client->GetScore(bandwidth), numReachable, bestReachable))
            }
        }
    }
    return best;
}

inline NetDuration GetTimeBetween(const PacketTime& b, const PacketTime& a) { return NetDuration((unsigned long)a.m_value - (unsigned long)b.m_value); }

// Uses the send and receive times of a message exchange to estimate latency and the clock difference to the other machine, and updates
// the clock and counter rates.
// FUNCTION: 00649b90 ?UpdateClockSkew@DyconetConnection@Netlib@@QAEXV?$bintOf@_K_K$0CA@@2@000@Z
void DyconetConnection::UpdateClockSkew(PacketTime sent, PacketTime received, PacketTime requestSent, PacketTime requestReceived)
{
    int timeInFlight = GetTimeBetween(requestSent, received).GetMilliseconds();
    int processTime = GetTimeBetween(requestReceived, sent).GetMilliseconds();
    int latency = (timeInFlight - processTime) / 2;
    m_latency = latency < 0 ? 0 : latency;
    m_lastClockSkew = (unsigned long)sent.m_value - (unsigned long)received.m_value + GetLastLatency();
    NETLIB_LOG(1, "dyconet:skew", (source,
        "%s: receiveTimestamp=%d, requestSentTimestamp=%d, sendTimestamp=%d, requestReceiveTimestamp=%d, timeInFlight=%d, remoteProcessTime=%d, instantaneousLatency=%d, instantaneousClockSkew=%d",
        GetName(), (unsigned long)received.m_value, (unsigned long)requestSent.m_value, (unsigned long)sent.m_value,
        (unsigned long)requestReceived.m_value, timeInFlight, processTime, m_latency, m_lastClockSkew))
    m_averageLatency.Add(m_latency);
    m_averageClockSkew.Add(m_lastClockSkew);
    NETLIB_LOG(1, "dyconet:skew", (source, "%s: time:%d:instantaneous clock skew:%d:instantaneous latency:%d", GetName(),
        GetLocalTime().GetMilliseconds(), m_lastClockSkew, m_latency))
    if (m_state == kJoined)
    {
        NETLIB_LOG(1, "dyconet:skew", (source, "%s: time:%d:instantaneous clock skew:%d:target skew:%d:skew:%d", GetName(),
            GetLocalTime().GetMilliseconds(), m_lastClockSkew, GetTargetClockSkew(), GetClockSkew()))
    }
    m_lastSample = m_sample;
    NetTime now = GetNow();
    m_sample = ClockSample(now.m_value, GetTimeSinceStartup(), m_lastClockSkew);
    double time = (m_sample.m_time - m_lastSample.m_time).GetMilliseconds();
    double clock = (unsigned long)m_sample.m_clock - (unsigned long)m_lastSample.m_clock;
    const ClockSample& sample = m_sample;
    const ClockSample& last = m_lastSample;
    double sessionClock = ((unsigned long)sample.m_clock + (double)sample.m_skew) - ((unsigned long)last.m_clock + (double)last.m_skew);
    double sessionTime = (sample.m_time.GetMilliseconds() + (double)sample.m_skew) - (last.m_time.GetMilliseconds() + (double)last.m_skew);
    if (time < 1.0e-5)
        time = 1.0e-5;
    if (clock < 1.0e-5)
        clock = 1.0e-5;
    m_timeRate = sessionTime / time;
    m_clockRate = sessionClock / clock;
}

inline bool operator<(const NetTime& a, const NetTime& b) { return a.m_value < b.m_value; }

// Frees the slot reservations of joining clients that have expired and returns how many slots are still reserved.
// FUNCTION: 0064a020 ?FreeOldReservations@DyconetConnection@Netlib@@QAEIXZ
unsigned DyconetConnection::FreeOldReservations()
{
    unsigned numReserved = 0;
    for (unsigned i = 0; i < kMaxReservations; ++i)
    {
        unsigned numLeft = m_reservations[i].m_numLeft;
        if (numLeft)
        {
            if (m_reservations[i].GetEnd() < GetSessionTime())
                m_reservations[i].Clear();
            else
                numReserved += numLeft;
        }
    }
    return numReserved;
}

// Reserves up to 16 slots for a joining client, or enlarges an existing reservation.
// FUNCTION: 0064a0c0 ?ReserveSlots@DyconetConnection@Netlib@@QAE_NIABVDyconetConnectionIdentifier@2@@Z
bool DyconetConnection::ReserveSlots(unsigned numSlots, const DyconetConnectionIdentifier& client)
{
    unsigned numUsed = m_hive->GetState()->GetUsers().GetSize();
    unsigned numReserved = FreeOldReservations();
    unsigned maxPlayers = GetMaxPlayers();
    NETLIB_LOG(1, "dyconet:status", (source,
        "Received request to reserve %u slots for %s at time %u; currently %u used and %u reserved of %u allowed", numSlots,
        const_cast<DyconetConnectionIdentifier&>(client).GetText(), GetSessionTime().GetMilliseconds(), numUsed, numReserved, maxPlayers))
    if (numSlots != 0)
    {
        for (unsigned i = 0; i < kMaxReservations; ++i)
        {
            if (m_reservations[i].m_client == client)
            {
                if (m_reservations[i].m_numLeft >= numSlots)
                    return true;
                if (numReserved - m_reservations[i].m_numLeft + numUsed + numSlots <= maxPlayers)
                {
                    NETLIB_LOG(1, "dyconet:status", (source, "Increasing existing reservation from %u slots", m_reservations[i].m_numLeft))
                    m_reservations[i] = SlotReservation(numSlots, client, GetSessionTime());
                }
                else
                {
                    NETLIB_LOG(1, "dyconet:status", (source, "Unable to increase existing reservation of %u slots", m_reservations[i].m_numLeft))
                    return false;
                }
                return true;
            }
        }
        if (numReserved + numUsed + numSlots <= maxPlayers)
        {
            for (unsigned i = 0; i < kMaxReservations; ++i)
            {
                if (!m_reservations[i].m_numLeft)
                {
                    NETLIB_LOG(1, "dyconet:status", (source, "Successfully reserved slots"))
                    m_reservations[i] = SlotReservation(numSlots, client, GetSessionTime());
                    return true;
                }
            }
            NETLIB_LOG(1, "dyconet:status", (source, "All reservations in use; this is very unlikely!"))
        }
        else
        {
            NETLIB_LOG(1, "dyconet:status", (source, "Not enough room left to make this reservation"))
        }
        return false;
    }
    return m_hive->GetState()->GetUsers().GetSize() + numReserved <= GetMaxPlayers();
}

// Checks whether there is room for a player who wants to join, also in the reserved places.
// FUNCTION: 0064a680 ?AuthorizeJoinRequest@DyconetConnection@Netlib@@UAE?AUJoinResult@2@PAVDyconetJoinRequestMessage@2@@Z
JoinResult DyconetConnection::AuthorizeJoinRequest(DyconetJoinRequestMessage* message)
{
    int numReserved = FreeOldReservations();
    NETLIB_LOG(1, "dyconet:status", (source,
        "Received AuthorizeJoinRequest message from %s asking for %u slots for %s, user %s; we are using %u of %u and have %u already reserved.",
        message->m_sender.GetText(), message->GetNumSlots(), message->m_reservation.GetText(), message->m_user.GetText(), GetNumUsers(),
        GetMaxPlayers(), numReserved))
    if (IsBanned(message->m_user))
        return JoinResult::kBanned;
    for (unsigned i = 0; i < kMaxReservations; ++i)
    {
        if (m_reservations[i].m_numLeft != 0 && m_reservations[i].m_client == message->m_reservation)
        {
            NETLIB_LOG(1, "dyconet:status", (source, "Using slots from reservation made at time %u", m_reservations[i].m_time.GetMilliseconds()))
            SlotReservation& reservation = m_reservations[i];
            reservation.m_numLeft -= message->GetNumSlots();
            return JoinResult::kSuccess;
        }
    }
    if (GetNumUsers() + message->GetNumSlots() + numReserved > GetMaxPlayers())
        return JoinResult::kSessionFull;
    return ReserveSlots(message->GetNumSlots(), message->m_reservation) ? JoinResult::kSuccess : JoinResult::kSessionFull;
}

// Takes the clock time of the host from its answer.
// FUNCTION: 0064a940 ?HandleTimeSyncResponse@DyconetConnection@Netlib@@QAEXAAVDyconetTimeSyncResponseMessage@2@@Z
void DyconetConnection::HandleTimeSyncResponse(DyconetTimeSyncResponseMessage& message)
{
    if (m_state == kJoined && !m_isAuthority && CanChangeClients())
        UpdateClockSkew(message.GetTimeSent(), message.GetTimeReceived(), message.GetRequestSent(), message.GetRequestReceived());
}

// Passes two numbers of a keep-alive message on to the record of the machine that sent it, if the connection is up (state 7).
// FUNCTION: 0064a990 ?HandleKeepAlive@DyconetConnection@Netlib@@QAEXAAVDyconetKeepAliveMessage@2@@Z
void DyconetConnection::HandleKeepAlive(DyconetKeepAliveMessage& message)
{
    if (m_state == kJoined && m_hive->GetState()->HasClient(message.GetClient()))
    {
        DyconetClient* client = m_hive->GetState()->FindClient(message.GetClient());
        client->KeepAlive(message.GetNumber(), message.GetDuration());
    }
}

// The host answers the wish of a player to leave and takes him out of the session.
// FUNCTION: 0064ae20 ?HandleLeaveRequest@DyconetConnection@Netlib@@QAEXAAVDyconetLeaveRequestMessage@2@@Z
void DyconetConnection::HandleLeaveRequest(DyconetLeaveRequestMessage& message)
{
    const DyconetConnectionIdentifier& identifier = message.GetClient();
    const NetworkTrunkPortAddress& address = message.GetAddress();
    LeaveResult result;
    if (!CanChangeClients())
    {
        result = kLeaveMigrationInProgress;
        NETLIB_LOG(1, "dyconet:status", (source, "%s: sending migration in progress leave response to %s", GetName(),
            const_cast<NetworkTrunkPortAddress&>(address).GetText()))
    }
    else if (m_isAuthority)
    {
        DyconetHiveState* state = m_hive->GetState();
        if (state->HasClient(address))
        {
            DyconetClient* client = state->FindClient(address);
            if (client->m_identifier == identifier)
            {
                NETLIB_LOG(1, "dyconet:status", (source, "%s: sending successfull leave response to %s", GetName(), client->GetText()))
                RemoveClient(client);
                result = kLeaveSuccess;
            }
            else
            {
                result = kLeaveAddressInUse;
                NETLIB_LOG(1, "dyconet:status", (source, "%s: sending address in use leave response to %s", GetName(), client->GetText()))
            }
        }
        else
        {
            result = kLeaveSuccess;
            NETLIB_LOG(1, "dyconet:status", (source, "%s: sending successful leave response %s, client no longer exists", GetName(),
                const_cast<NetworkTrunkPortAddress&>(address).GetText()))
        }
    }
    else
    {
        NETLIB_LOG(1, "dyconet:status", (source, "%s: sending not authority leave response to %s", GetName(),
            const_cast<NetworkTrunkPortAddress&>(address).GetText()))
        result = kLeaveNotAuthority;
    }
    DyconetLeaveResponseMessage response;
    response.Set(m_keys.m_id, message.GetClient(), result);
    Messenger::Get().Send(response, message.GetSender());
}

// The host handles the wish of a machine to change the shared network data, unless the host is moving.
// FUNCTION: 0064b320 ?HandleTransactionRequest@DyconetConnection@Netlib@@QAEXAAVDyconetHiveTransactionRequestMessage@2@@Z
void DyconetConnection::HandleTransactionRequest(DyconetHiveTransactionRequestMessage& message)
{
    if (m_migrationState != kNoMigration && m_migrationState != kMigrationRequested && m_migrationState != kMigrationStarting)
    {
        NETLIB_LOG(1, "dyconet:hive", (source, "%s: unable to satisfy transaction request, migration in process", GetName()))
        return;
    }
    DyconetHiveTransaction* transaction = static_cast<DyconetHiveTransaction*>(message.GetTransaction());
    transaction->SetSource(message.GetPipe()->GetConduit()->GetAddress());
    if (transaction->IsAllowed(m_hive))
    {
        message.ForgetTransaction();
        m_hive->AddTransaction(transaction);
    }
}

// The host checks its own change of the shared network data and records it.
// FUNCTION: 0064b460 ?AddLocalTransaction@DyconetConnection@Netlib@@QAEXPAVDyconetHiveTransaction@2@@Z
void DyconetConnection::AddLocalTransaction(DyconetHiveTransaction* transaction)
{
    transaction->SetSource(m_localAddress);
    if (transaction->IsAllowed(m_hive))
    {
        m_hive->AddTransaction(transaction);
        return;
    }
    NETLIB_LOG(2, "dyconet:hive", (source, "failed to authorize transaction type %s", transaction->GetName()))
    transaction->Release();
}

// Finds a player by their number in the session, 0 when there is none.
// FUNCTION: 0064cd70 ?FindUserByIndex@DyconetConnection@Netlib@@QBEPAVUser@2@ABVUserIndex@2@@Z
User* DyconetConnection::FindUserByIndex(const UserIndex& index) const
{
    DyconetHiveState::UserMap& users = m_hive->GetState()->GetUsers();
    DyconetHiveState::UserMap::Iterator element = users.Begin();
    while (element != users.End())
    {
        User* user = element.GetValue();
        element.MoveNext();
        if (user->m_index == index)
            return user;
    }
    return 0;
}

// Empties the shared network data of a session.
// FUNCTION: 0064cdc0 ?ClearDistributedState@DyconetConnection@Netlib@@UAEXXZ
void DyconetConnection::ClearDistributedState()
{
    NETLIB_LOG(1, "dyconet:hive", (source, "%s: initializing distributed state", GetName()))
    DyconetHiveState::UserMap& users = m_hive->GetState()->GetUsers();
    DyconetHiveState::UserMap::Iterator element = users.Begin();
    while (element != users.End())
    {
        User* user = element.GetValue();
        element.MoveNext();
        delete user;
    }
    DyconetHiveState::ClientMap& clients = m_hive->GetState()->GetClients();
    DyconetHiveState::ClientMap::Iterator machine = clients.Begin();
    while (machine != clients.End())
    {
        DyconetClient* client = machine.GetValue();
        machine.MoveNext();
        if (!client->IsLocal() && !client->m_isAuthority)
            delete client;
    }
}

// Collects the changes that describe the whole shared network data, for a machine that starts from nothing.
// FUNCTION: 0064cf00 ?CollectFullState@DyconetConnection@Netlib@@UAEXPAV?$List@PAVTransaction@Netlib@@@2@@Z
void DyconetConnection::CollectFullState(List<Transaction*>* transactions)
{
    transactions->PushBack(new InitializeDyconetHiveTransaction);
    DyconetHiveState::ClientMap& clients = m_hive->GetState()->GetClients();
    DyconetHiveState::ClientMap::Iterator machine = clients.Begin();
    while (machine != clients.End())
    {
        DyconetClient* client = machine.GetValue();
        machine.MoveNext();
        client->CollectFullState(transactions);
    }
    DyconetHiveState::UserMap& users = m_hive->GetState()->GetUsers();
    DyconetHiveState::UserMap::Iterator element = users.Begin();
    while (element != users.End())
    {
        User* user = element.GetValue();
        element.MoveNext();
        transactions->PushBack(user->CreateFullTransaction());
    }
    DyconetHiveState* state = m_hive->GetState();
    transactions->PushBack(DyconetConnectionTransaction::CreateBandwidthTestState(state->GetTestState()));
    transactions->PushBack(DyconetConnectionTransaction::CreateBandwidthTestCandidate(state->GetTestCandidate()));
}

// Asks all machines in a session not to give up on this one for a given time.
// FUNCTION: 0064da90 ?SendKeepAlive@DyconetConnection@Netlib@@QAEXK@Z
void DyconetConnection::SendKeepAlive(unsigned long milliseconds)
{
    if (m_kind.m_value == SessionKind::kAlone)
        return;
    NETLIB_LOG(1, "dyconet:status", (source, "%s: sending keep alive %d messages to all non-local clients with duration %d", GetName(),
        m_numKeepAlives, milliseconds))
    DyconetKeepAliveMessage message(m_keys.m_id, m_localIdentifier, m_numKeepAlives, milliseconds);
    DyconetHiveState::ClientMap& clients = m_hive->GetState()->GetClients();
    DyconetHiveState::ClientMap::Iterator element = clients.Begin();
    while (element != clients.End())
    {
        DyconetClient* client = element.GetValue();
        element.MoveNext();
        if (client->IsLocal())
            continue;
        Conduit* conduit = client->GetPipe()->GetConduit();
        PortAddress address(conduit->GetTrunkAddress().m_port, conduit->GetTrunkAddress().m_address);
        Messenger::Get().Send(message, address);
    }
    m_keepAlive.m_start = GetNow();
    ++m_numKeepAlives;
    m_keepAlive.m_time = milliseconds;
}

// Closes a connection and frees its network slot and shared data.
// FUNCTION: 0064dfc0 ?Shutdown@DyconetConnection@Netlib@@UAEXXZ
void DyconetConnection::Shutdown()
{
    SetMigrationState(kNoMigration);
    m_localClient = 0;
    m_authority = 0;
    delete m_hive;
    m_hive = 0;
    DyconetMemberCollection::Get()->Remove(this);
    m_trunk->Close();
    m_trunk = 0;
    m_dataPipes = 0;
    if (m_session->IsInUse())
        m_session->CloseSoon();
    m_keys.m_id.Clear();
    m_keys.m_key.Clear();
    m_authorityTrunkAddress.Clear();
    m_authorityAddress.Clear();
    m_localAddress.Clear();
    m_name.Clear();
    m_isAuthority = false;
}

// The host throws a machine out of the session.
// FUNCTION: 0064e0d0 ?BootClient@DyconetConnection@Netlib@@QAEXPAVDyconetClient@2@ABUBootReason@2@@Z
void DyconetConnection::BootClient(DyconetClient* client, const BootReason& reason)
{
    NETLIB_LOG(1, "dyconet:status", (source, "booting client %s for reason %s", client->GetText(), reason.GetText()))
    DyconetBootMessage message(m_keys.m_id, client->m_identifier, client->GetAddress(), reason);
    Conduit* conduit = client->GetConduit();
    PortAddress address(conduit->GetTrunkAddress().m_port, conduit->GetTrunkAddress().m_address);
    Messenger::Get().Send(message, address);
    RemoveClient(client);
}

// Handles the reply to a join request: stores ids and addresses and corrects the clock, or fails with a reason.
// FUNCTION: 0064e270 ?HandleJoinResponse@DyconetConnection@Netlib@@QAEXAAVDyconetJoinResponseMessage@2@@Z
void DyconetConnection::HandleJoinResponse(DyconetJoinResponseMessage& message)
{
    if (!(message.GetClient() == m_localIdentifier) || m_state != kWaitingForResponse)
        return;
    JoinResult result = message.GetResult();
    if (result == JoinResult::kSuccess)
    {
        // ORIGINAL BUG: nobody uses this copy.
        NetworkTrunkPortAddress address(message.GetAddress());
        m_authorityIdentifier = message.GetAuthority();
        m_authorityIndex = message.GetAuthorityIndex();
        m_localIndex = message.GetClientIndex();
        BuildName();
        DyconetConnectionTransaction* transaction = DyconetConnectionTransaction::CreateAdd(m_authorityIdentifier, message.GetJoinKind(),
            message.GetMachineName(), m_authorityAddress, m_authorityIndex);
        m_hive->ApplyTransaction(transaction);
        const String& name = GetMachineName();
        const PlatformKind& kind = NetworkManager::GetPlatformKind();
        transaction = DyconetConnectionTransaction::CreateAdd(m_localIdentifier, (const JoinKind&)kind, name,
            m_localAddress, m_localIndex);
        m_hive->ApplyTransaction(transaction);
        UpdateClockSkew(message.GetTimeSent(), message.GetTimeReceived(), message.GetRequestSent(), message.GetRequestReceived());
        m_clockSkew = GetLastClockSkew();
        SetState(kResponseReceived);
        m_unknown080 = 6;
        NETLIB_LOG(1, "dyconet:status", (source, "%s: join success received from %s", GetName(), message.GetMachineName().GetText()))
    }
    else if (result == JoinResult::kAddressInUse)
    {
        NETLIB_LOG(1, "dyconet:status", (source, "%s: join failed received from %s, already joined to server", GetName(), message.GetMachineName().GetText()))
        m_unknown080 = 2;
    }
    else if (result == JoinResult::kNotAuthority)
    {
        m_unknown080 = 3;
        Disconnect(DisconnectReason::kSessionMigrated);
    }
    else if (result == JoinResult::kMigrationInProgress)
    {
        m_unknown080 = 3;
        Disconnect(DisconnectReason::kSessionMigrated);
    }
    else if (result == JoinResult::kDoesNotExist)
    {
        m_unknown080 = 3;
        Disconnect(DisconnectReason::kInternalError1);
    }
    else if (result == JoinResult::kSessionFull)
    {
        NETLIB_LOG(1, "dyconet:status", (source, "%s: join failed received from %s, session full", GetName(), message.GetMachineName().GetText()))
        m_unknown080 = 7;
        Disconnect(DisconnectReason::kSessionFull);
    }
    else if (result == JoinResult::kBanned)
    {
        NETLIB_LOG(1, "dyconet:status", (source, "%s: join failed received from %s, user banned", GetName(), message.GetMachineName().GetText()))
        m_unknown080 = 8;
        Disconnect(DisconnectReason::kBanned);
    }
    else
    {
        // ORIGINAL BUG: the text has one %s less than there are arguments, so it names this connection instead of the machine.
        NETLIB_LOG(1, "dyconet:status", (source, "join failed received from %s, unknown error", GetName(), message.GetMachineName().GetText()))
        m_unknown080 = 5;
        Disconnect(DisconnectReason::kInternalError2);
    }
    Vf04();
}

// The host asks a machine to leave, or throws it out when it cannot be reached.
// FUNCTION: 0064e850 ?RequestClientLeave@DyconetConnection@Netlib@@QAEXABVDyconetConnectionIndex@2@@Z
void DyconetConnection::RequestClientLeave(const DyconetConnectionIndex& index)
{
    if (!m_hive->GetState()->HasClient(index))
        return;
    DyconetClient* client = m_hive->GetState()->FindClient(index);
    MessagePipe* pipe = client->GetPipe();
    if (!pipe->IsBroken())
    {
        RequestLeaveMessage message(pipe);
        pipe->Send(&message);
        NETLIB_LOG(1, "dyconet:status", (source, "Sent request leave message to %s", client->GetText()))
    }
    else
    {
        BootClient(client, BootReason::kKicked);
        NETLIB_LOG(1, "dyconet:status", (source, "Booting %s from the dyconet; no pipe to client to request graceful leave", client->GetText()))
    }
}

// The host handles the wish of a machine to throw a player out.
// FUNCTION: 0064ea40 ?HandleRequestBoot@DyconetConnection@Netlib@@QAEXAAVDyconetRequestBootMessage@2@@Z
void DyconetConnection::HandleRequestBoot(DyconetRequestBootMessage& message)
{
    if (m_state == kJoined)
    {
        const DyconetConnectionIdentifier& identifier = message.GetClient();
        if (IsAuthority())
        {
            DyconetClient* client = m_hive->GetState()->FindClient(identifier);
            if (client)
            {
                if (client != m_localClient)
                {
                    NETLIB_LOG(1, "dyconet:status", (source, "%s: boot requested to boot client %s for reason %s", GetName(), client->GetText(),
                        message.GetReason().GetText()))
                    BootClient(client, message.GetReason());
                }
                else
                {
                    NETLIB_LOG(3, "dyconet:status", (source,
                        "%s: we are being booted but we are the authority for reason %s, this shouldn't happen", GetName(), message.GetReason().GetText()))
                    m_bootReason = message.GetReason();
                    Leave(DisconnectReason::kBooted);
                }
            }
            else
            {
                NETLIB_LOG(2, "dyconet:status", (source, "%s: we don't know who is being asked to be booted ... ignoring", GetName()))
            }
        }
        else
        {
            NETLIB_LOG(2, "dyconet:status", (source,
                "%s: we are not the authority but someone is trying to tell us to boot someone ... ignoring", GetName()))
        }
    }
    else
    {
        NETLIB_LOG(2, "dyconet:status", (source, "someone is booting us but we are not connected ... ignoring"))
    }
}

// Asks the host for a change of the shared network data; the host itself carries it out at once.
// FUNCTION: 0064edf0 ?SubmitTransaction@DyconetConnection@Netlib@@QAEXPAVDyconetHiveTransaction@2@@Z
void DyconetConnection::SubmitTransaction(DyconetHiveTransaction* transaction)
{
    if (m_migrationState != kNoMigration && m_migrationState != kMigrationRequested && m_migrationState != kMigrationStarting)
        return;
    if (m_isAuthority)
    {
        AddLocalTransaction(transaction);
        return;
    }
    MessagePipe* pipe = m_authority->GetPipe();
    if (!pipe->IsBroken())
    {
        if (pipe->GetFill() >= 0.5)
        {
            DyconetHiveTransactionRequestMessage message(pipe, transaction);
            pipe->Send(&message);
            NETLIB_LOG(1, "dyconet:hive", (source, "sent '%s' transaction request to server", transaction->GetName()))
        }
        else
            NETLIB_LOG(2, "dyconet:hive", (source, "unable to send '%s' transaction request to server: capacity is less then half", transaction->GetName()))
    }
    else
        NETLIB_LOG(2, "dyconet:hive", (source, "unable to send '%s' transaction request to server: pipe is stopped", transaction->GetName()))
}
}
