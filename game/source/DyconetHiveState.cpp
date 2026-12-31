// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DyconetHiveState.cpp - makes the changes to the lists of the machines and players of a session, and finds machines and players in them.
// The class names are those of the exe, the name of the file is ours.
// The functions are at 0x00659110-0x0065950f, 0x0065a640-0x0065b7ac and 0x0065c550-0x0065c761 in the exe, between those of DyconetClient.cpp.
#include "DyconetHiveInline.h"
#include "DyconetIndexInline.h"
#include "LiveConnection.h"
#include "NetListInline.h"
#include "NetLog.h"
#include "NetMapCode.h"
#include "NetSearchListInline.h"

namespace Netlib
{
// FUNCTION: 00659110 ??_GHiveState@Netlib@@UAEPAXI@Z
HiveState::~HiveState()
{
}

// Writes or reads a 3-bit number of a network message.
// FUNCTION: 006592f0 ?Write@Bitstream@Netlib@@QAEXABUConnectionTransactionKind@2@@Z
void Bitstream::Write(const ConnectionTransactionKind& kind) { WriteBits(*(const unsigned long*)&kind, 3); }

// Writes or reads a 3-bit number of a network message.
// FUNCTION: 00659300 ?Read@Bitstream@Netlib@@QAEXAAUConnectionTransactionKind@2@@Z
void Bitstream::Read(ConnectionTransactionKind& kind) { ReadBits(*(unsigned long*)&kind, 3); }

// Writes or reads a 3-bit number of a network message.
// FUNCTION: 00659310 ?Write@Bitstream@Netlib@@QAEXABUClientTransactionKind@2@@Z
void Bitstream::Write(const ClientTransactionKind& kind) { WriteBits(*(const unsigned long*)&kind, 3); }

// Writes or reads a 3-bit number of a network message.
// FUNCTION: 00659320 ?Read@Bitstream@Netlib@@QAEXAAUClientTransactionKind@2@@Z
void Bitstream::Read(ClientTransactionKind& kind) { ReadBits(*(unsigned long*)&kind, 3); }

// Lets the connection clear everything that the machines share.
// FUNCTION: 006593a0 ?Clear@DyconetHiveState@Netlib@@UAEXXZ
void DyconetHiveState::Clear()
{
    m_connection->ClearDistributedState();
}

// Collects everything that a new machine must know about the session.
// FUNCTION: 006593b0 ?CollectFullState@DyconetHiveState@Netlib@@UAE_NPAV?$List@PAVTransaction@Netlib@@@2@@Z
bool DyconetHiveState::CollectFullState(List<Transaction*>* transactions)
{
    m_connection->CollectFullState(transactions);
    return true;
}

// Carries out the first change of the shared network data, which sets it up.
// FUNCTION: 006593d0 ?Apply@DyconetHiveState@Netlib@@QAEXAAVInitializeDyconetHiveTransaction@2@@Z
void DyconetHiveState::Apply(InitializeDyconetHiveTransaction&)
{
    Clear();
    NETLIB_LOG(1, "DyconetHive", (source, "dyconet hive initialized"))
}

// Calls a function of the given object with this object as the argument (double dispatch).
// FUNCTION: 00659490 ?Apply@InitializeDyconetHiveTransaction@Netlib@@UAEXPAVDyconetHiveState@2@@Z
void InitializeDyconetHiveTransaction::Apply(DyconetHiveState* state) { state->Apply(*this); }

// Passes the object or argument on to another function.
// FUNCTION: 006594a0 ?OnApplied@InitializeDyconetHiveTransaction@Netlib@@UAEXPAVDyconetHive@2@@Z
void InitializeDyconetHiveTransaction::OnApplied(DyconetHive* hive) { hive->OnTransaction(*this); }

// Passes the object or argument on to another function.
// FUNCTION: 006594b0 ?OnApplied@DyconetConnectionTransaction@Netlib@@UAEXPAVDyconetHive@2@@Z
void DyconetConnectionTransaction::OnApplied(DyconetHive* hive) { hive->OnTransaction(*this); }

// Passes the object or argument on to another function.
// FUNCTION: 006594c0 ?OnApplied@DyconetClientTransaction@Netlib@@UAEXPAVDyconetHive@2@@Z
void DyconetClientTransaction::OnApplied(DyconetHive* hive) { hive->OnTransaction(*this); }

// Passes the object or argument on to another function.
// FUNCTION: 006594d0 ?OnApplied@UserTransaction@Netlib@@UAEXPAVDyconetHive@2@@Z
void UserTransaction::OnApplied(DyconetHive* hive) { hive->OnTransaction(*this); }

// Passes the object or argument on to another function.
// FUNCTION: 006594e0 ?IsAllowed@DyconetConnectionTransaction@Netlib@@UAE_NPAVDyconetHive@2@@Z
bool DyconetConnectionTransaction::IsAllowed(DyconetHive* hive) { return hive->AuthorizeTransaction(*this); }

// Passes the object or argument on to another function.
// FUNCTION: 006594f0 ?IsAllowed@DyconetClientTransaction@Netlib@@UAE_NPAVDyconetHive@2@@Z
bool DyconetClientTransaction::IsAllowed(DyconetHive* hive) { return hive->AuthorizeTransaction(*this); }

// Passes the object or argument on to another function.
// FUNCTION: 00659500 ?IsAllowed@UserTransaction@Netlib@@UAE_NPAVDyconetHive@2@@Z
bool UserTransaction::IsAllowed(DyconetHive* hive) { return hive->AuthorizeTransaction(*this); }

// Tells whether a session has a machine with a given connection id.
// FUNCTION: 0065a640 ?HasClient@DyconetHiveState@Netlib@@QAE_NABVDyconetConnectionIdentifier@2@@Z
bool DyconetHiveState::HasClient(const DyconetConnectionIdentifier& identifier)
{
    bool isFound = false;
    ClientMap::Iterator element = m_clients.Begin();
    while (element != m_clients.End() && !isFound)
    {
        DyconetClient* client = element.GetValue();
        element.MoveNext();
        if (client->m_identifier == identifier)
            isFound = true;
    }
    return isFound;
}

// Finds the machine with a given connection id in a session.
// FUNCTION: 0065a6a0 ?FindClient@DyconetHiveState@Netlib@@QAEPAVDyconetClient@2@ABVDyconetConnectionIdentifier@2@@Z
DyconetClient* DyconetHiveState::FindClient(const DyconetConnectionIdentifier& identifier)
{
    DyconetClient* result = 0;
    ClientMap::Iterator element = m_clients.Begin();
    while (element != m_clients.End() && !result)
    {
        DyconetClient* client = element.GetValue();
        element.MoveNext();
        if (client->m_identifier == identifier)
            result = client;
    }
    return result;
}

// Tells whether a session has a machine with a given number.
// FUNCTION: 0065a700 ?HasClient@DyconetHiveState@Netlib@@QAE_NABVDyconetConnectionIndex@2@@Z
bool DyconetHiveState::HasClient(const DyconetConnectionIndex& index)
{
    bool isFound = false;
    ClientMap::Iterator element = m_clients.Begin();
    while (element != m_clients.End() && !isFound)
    {
        DyconetClient* client = element.GetValue();
        element.MoveNext();
        if (client->m_index == index)
            isFound = true;
    }
    return isFound;
}

// Finds the machine with a given number in a session.
// FUNCTION: 0065a760 ?FindClient@DyconetHiveState@Netlib@@QAEPAVDyconetClient@2@ABVDyconetConnectionIndex@2@@Z
DyconetClient* DyconetHiveState::FindClient(const DyconetConnectionIndex& index)
{
    DyconetClient* result = 0;
    ClientMap::Iterator element = m_clients.Begin();
    while (element != m_clients.End() && !result)
    {
        DyconetClient* client = element.GetValue();
        element.MoveNext();
        if (client->m_index == index)
            result = client;
    }
    return result;
}

// Tells whether a session has a machine with a given address.
// FUNCTION: 0065a7c0 ?HasClient@DyconetHiveState@Netlib@@QAE_NABVNetworkTrunkPortAddress@2@@Z
bool DyconetHiveState::HasClient(const NetworkTrunkPortAddress& address)
{
    bool isFound = false;
    ClientMap::Iterator element = m_clients.Begin();
    while (element != m_clients.End() && !isFound)
    {
        DyconetClient* client = element.GetValue();
        element.MoveNext();
        if (client->m_address == address)
            isFound = true;
    }
    return isFound;
}

// Finds the machine with a given address in a session.
// FUNCTION: 0065a860 ?FindClient@DyconetHiveState@Netlib@@QAEPAVDyconetClient@2@ABVNetworkTrunkPortAddress@2@@Z
DyconetClient* DyconetHiveState::FindClient(const NetworkTrunkPortAddress& address)
{
    DyconetClient* result = 0;
    ClientMap::Iterator element = m_clients.Begin();
    while (element != m_clients.End() && !result)
    {
        DyconetClient* client = element.GetValue();
        element.MoveNext();
        if (client->m_address == address)
            result = client;
    }
    return result;
}

// Tells whether a number is already given to a user of the session.
// FUNCTION: 0065a900 ?HasUser@DyconetHiveState@Netlib@@QAE_NABVUserIndex@2@@Z
bool DyconetHiveState::HasUser(const UserIndex& index)
{
    bool isFound = false;
    UserMap::Iterator element = m_users.Begin();
    while (element != m_users.End() && !isFound)
    {
        User* user = element.GetValue();
        element.MoveNext();
        if (user->m_index == index)
            isFound = true;
    }
    return isFound;
}

// Finds the user with a given number in a session.
// FUNCTION: 0065a940 ?FindUser@DyconetHiveState@Netlib@@QAEPAVUser@2@ABVUserIndex@2@@Z
User* DyconetHiveState::FindUser(const UserIndex& index)
{
    User* result = 0;
    UserMap::Iterator element = m_users.Begin();
    while (element != m_users.End() && !result)
    {
        User* user = element.GetValue();
        element.MoveNext();
        if (user->m_index == index)
            result = user;
    }
    return result;
}

// Finds a player by their identifier, 0 when there is none.
// FUNCTION: 0065a980 ?FindUser@DyconetHiveState@Netlib@@QAEPAVUser@2@ABVUserIdentifier@2@@Z
User* DyconetHiveState::FindUser(const UserIdentifier& user)
{
    User* result = 0;
    UserMap::Iterator element = m_users.Find(user);
    if (element != m_users.End())
        result = element.GetValue();
    return result;
}

// Handles connection events: clients added or removed, and the state and candidates of the bandwidth test.
// FUNCTION: 0065a9c0 ?Apply@DyconetHiveState@Netlib@@QAEXAAVDyconetConnectionTransaction@2@@Z
void DyconetHiveState::Apply(DyconetConnectionTransaction& transaction)
{
    switch (transaction.m_kind.m_value)
    {
    case ConnectionTransactionKind::kAdd:
    {
        const DyconetConnectionIdentifier& identifier = transaction.m_client;
        if (HasClient(identifier))
        {
            DyconetClient* client = FindClient(identifier);
            if (client->IsAuthority())
                NETLIB_LOG(1, "network:status", (source, "ignoring the dyconet client add of the authoirty (added when join/create was initiated)"))
            if (client->IsLocal())
                NETLIB_LOG(1, "network:status", (source, "ignoring the dyconet client add of the local client (added when join/create was initiated)"))
        }
        else if (transaction.m_address == m_connection->m_localAddress && identifier != m_connection->m_localIdentifier)
        {
            NETLIB_LOG(1, "network:status", (source, "ignoring the dyconet client add of a stale local client"))
        }
        else
        {
            DyconetConnection* connection = m_connection;
            const DyconetConnectionIndex& index = transaction.m_index;
            connection->CreateClient(identifier, index, transaction.m_joinKind, transaction.m_name, transaction.m_address,
                identifier == connection->m_authorityIdentifier, identifier == connection->m_localIdentifier);
        }
        break;
    }
    case ConnectionTransactionKind::kRemove:
    {
        const DyconetConnectionIdentifier& identifier = transaction.m_client;
        if (HasClient(identifier))
        {
            DyconetClient* client = FindClient(identifier);
            if (client->IsLocal())
            {
                NETLIB_LOG(1, "network:status", (source, "ignoring the removal of the local dyconet client"))
            }
            else if (client->IsAuthority())
            {
                NETLIB_LOG(1, "network:status", (source, "ignoring the removal of the authority dyconet client"))
            }
            else
            {
                for (UserMap::Iterator element = m_users.Begin(); element != m_users.End();)
                {
                    User* user = element.GetValue();
                    element.MoveNext();
                    if (user->m_client == client->m_index)
                    {
                        NETLIB_LOG(3, "dyconetHiveState", (source, "found local user %S when removing dyconet client %s", user->m_name.m_text, client->GetText()))
                        delete user;
                    }
                }
                delete client;
            }
        }
        else if (transaction.m_address == m_connection->m_localAddress)
        {
            NETLIB_LOG(1, "network:status", (source, "local stale dyconet client not found when trying to remove"))
        }
        else
        {
            NETLIB_LOG(2, "network:status", (source, "dyconet client not found when trying to remove %s %s", transaction.m_client.GetText(), transaction.m_address.GetText()))
        }
        break;
    }
    case ConnectionTransactionKind::kBandwidthTestState:
    {
        BandwidthTestState state = transaction.m_bandwidthTestState;
        NETLIB_LOG(1, "dyconetHiveState", (source, "bandwidth test state %s -> %s", m_testState.GetText(), state.GetText()))
        m_testState = state;
        break;
    }
    case ConnectionTransactionKind::kBandwidthTestCandidate:
    {
        DyconetConnectionIndex candidate = transaction.m_candidate;
        NETLIB_LOG(1, "dyconetHiveState", (source, "bandwidth test candidate %s -> %s", m_testCandidate.GetText(), candidate.GetText()))
        m_testCandidate = candidate;
        break;
    }
    }
}

static inline int ToInt(const PacketTime& value) { return (int)value.GetValue(); }

// Takes one network test result for a client (bandwidth test progress, connectivity mask with latency and NAT type, outbound
// bandwidth, or hosting reliability), logs it and stores it in the client record.
// FUNCTION: 0065b1b0 ?Apply@DyconetHiveState@Netlib@@QAEXAAVDyconetClientTransaction@2@@Z
void DyconetHiveState::Apply(DyconetClientTransaction& transaction)
{
    DyconetClient* client = FindClient(transaction.GetClient());
    switch (transaction.m_kind.m_value)
    {
    case ClientTransactionKind::kBandwidthTest:
        NETLIB_LOG(1, "network:status", (source, "%s bandwidth test state change, time = %I64x, test count = %d, outbound estimate = %d",
            client->GetText(), transaction.GetTime().GetValue(), transaction.GetNumTests(), transaction.GetEstimate()))
        client->m_testTime = transaction.m_time;
        client->m_numTests = transaction.m_numTests;
        client->m_estimate = transaction.m_estimate;
        break;
    case ClientTransactionKind::kConnectivity:
        // ORIGINAL BUG: the latency has 64 bits, but the text takes 32, so that the type of the router is shown wrong.
        NETLIB_LOG(1, "network:status", (source, "%s connectivity mask = 0x%x, average latency to peers= %dms, nat type=%s",
            client->GetText(), transaction.GetConnectivity(), transaction.GetLatency().GetValue(), transaction.GetNatType().GetText()))
        client->SetConnectivity(transaction.m_connectivity);
        client->m_latency = transaction.GetLatency();
        client->m_natType = transaction.m_natType;
        client->m_connection->RequestVoiceUpdate();
        break;
    case ClientTransactionKind::kBandwidth:
        NETLIB_LOG(1, "network:status", (source, "%s outbound reliable bandwidth = %d", client->GetText(), ToInt(transaction.GetBandwidth())))
        client->m_bandwidth = transaction.GetBandwidth();
        break;
    case ClientTransactionKind::kReliability:
        NETLIB_LOG(1, "network:status", (source, "%s hosting reliability = %d%%", client->GetText(), (unsigned)(transaction.GetReliability() * 100.0f)))
        client->m_reliability = transaction.m_reliability;
        break;
    }
}

// Finds a free number for a new user of the session, 32 at most.
// FUNCTION: 0065b610 ?GetFreeUserIndex@DyconetHiveState@Netlib@@QAE?AVUserIndex@2@XZ
UserIndex DyconetHiveState::GetFreeUserIndex()
{
    if (m_users.GetSize() < 32)
    {
        UserIndex* next = &m_nextUser;
        while (m_nextUser.IsUnset() || HasUser(*next))
            ++*next;
        return *next;
    }
    return UserIndex();
}

// Carries out a change about a user of a session: removes the user or sets a new skill value or new mute marks.
// FUNCTION: 0065b6a0 ?Apply@DyconetHiveState@Netlib@@QAEXAAVUserTransaction@2@@Z
void DyconetHiveState::Apply(UserTransaction& transaction)
{
    UserMap::Iterator element = m_users.Find(transaction.m_user);
    if (transaction.m_kind.m_value == UserTransactionKind::kAdd)
        new User(m_connection, transaction.m_index, transaction.m_user, transaction.m_client, transaction.m_localIndex,
            transaction.m_name, transaction.m_skill, transaction.m_mutes);
    else if (transaction.m_kind.m_value == UserTransactionKind::kRemove)
        delete element.GetValue();
    else if (transaction.m_kind.m_value == UserTransactionKind::kSkill)
        element.GetValue()->m_skill = transaction.m_skill;
    else if (transaction.m_kind.m_value == UserTransactionKind::kMutes)
        element.GetValue()->m_mutes = transaction.m_mutes;
}

// Calls a function of the given object with this object as the argument (double dispatch).
// FUNCTION: 0065b780 ?Apply@DyconetConnectionTransaction@Netlib@@UAEXPAVDyconetHiveState@2@@Z
void DyconetConnectionTransaction::Apply(DyconetHiveState* state) { state->Apply(*this); }

// Calls a function of the given object with this object as the argument (double dispatch).
// FUNCTION: 0065b790 ?Apply@DyconetClientTransaction@Netlib@@UAEXPAVDyconetHiveState@2@@Z
void DyconetClientTransaction::Apply(DyconetHiveState* state) { state->Apply(*this); }

// Calls a function of the given object with this object as the argument (double dispatch).
// FUNCTION: 0065b7a0 ?Apply@UserTransaction@Netlib@@UAEXPAVDyconetHiveState@2@@Z
void UserTransaction::Apply(DyconetHiveState* state) { state->Apply(*this); }

// Returns whether the list of users at offset 8 has the given one.
// FUNCTION: 0065bc70 ?HasUser@DyconetHiveState@Netlib@@QAE_NABVUserIdentifier@2@@Z
bool DyconetHiveState::HasUser(const UserIdentifier& user)
{
    return m_users.Contains(user);
}

// Creates the empty state of a session: no users, no machines, no host.
// FUNCTION: 0065c550 ??0DyconetHiveState@Netlib@@QAE@XZ
DyconetHiveState::DyconetHiveState() : m_connection(0), m_nextUser(0)
{
}

// Destroys the state of a store of shared data with its two lists.
// FUNCTION: 0065c5f0 ??1DyconetHiveState@Netlib@@UAE@XZ
// FUNCTION: 0065c660 ??_GDyconetHiveState@Netlib@@UAEPAXI@Z
DyconetHiveState::~DyconetHiveState()
{
}

// Creates the shared network data of a session, with room for 200 recorded changes.
// FUNCTION: 0065c690 ??0DyconetHive@Netlib@@QAE@XZ
DyconetHive::DyconetHive() : Hive(200)
{
    m_state = new DyconetHiveState;
    m_connection = 0;
}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 0065c720 ??1DyconetHive@Netlib@@UAE@XZ
// FUNCTION: 0065c730 ??_GDyconetHive@Netlib@@UAEPAXI@Z
DyconetHive::~DyconetHive()
{
}

typedef DyconetHiveState::UserMap UserMap;
typedef DyconetHiveState::ClientMap ClientMap;
// Finds the entry of a player by their identifier; End() when there is none.
// FUNCTION: 0065a260 ?Find@?$Map@VUserIdentifier@Netlib@@PAVUser@2@@Netlib@@QAE?AVIterator@12@ABVUserIdentifier@2@@Z
template UserMap::Iterator UserMap::Find(const UserIdentifier&);
// Empties the map. The machines themselves are not deleted.
// FUNCTION: 0065a300 ?Clear@?$Map@VNetworkTrunkPortAddress@Netlib@@PAVDyconetClient@2@@Netlib@@QAEXXZ
template void ClientMap::Clear();
// Finds the entry of a machine by its address; End() when there is none.
// FUNCTION: 0065a360 ?Find@?$Map@VNetworkTrunkPortAddress@Netlib@@PAVDyconetClient@2@@Netlib@@QAE?AVIterator@12@ABVNetworkTrunkPortAddress@2@@Z
template ClientMap::Iterator ClientMap::Find(const NetworkTrunkPortAddress&);
// Returns whether a list of users has the given one.
// FUNCTION: 0065ba50 ?Contains@?$Map@VUserIdentifier@Netlib@@PAVUser@2@@Netlib@@QAE_NABVUserIdentifier@2@@Z
template bool UserMap::Contains(const UserIdentifier&);
// Empties the map. The players themselves are not deleted.
// FUNCTION: 0065bb20 ?Clear@?$Map@VUserIdentifier@Netlib@@PAVUser@2@@Netlib@@QAEXXZ
template void UserMap::Clear();
// Adds a name with a value to the end of a linked list and returns its place.
// FUNCTION: 0065bb70 ?Insert@?$Map@VNetworkTrunkPortAddress@Netlib@@PAVDyconetClient@2@@Netlib@@QAE?AVIterator@12@ABVNetworkTrunkPortAddress@2@ABQAVDyconetClient@2@@Z
template ClientMap::Iterator ClientMap::Insert(const NetworkTrunkPortAddress&, DyconetClient* const&);
}
// CHECKED ELSEWHERE: 004d52e0 (matches in AdeptVoiceManager.cpp)
