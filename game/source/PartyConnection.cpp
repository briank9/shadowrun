// The connection to the other machines of the party. The functions are at 0x0068cd60-0x0068e622, 0x00690bd0-0x00690ed4 and
// 0x00693650-0x00693e3f in the exe, among those of the messages of the party.
// Not here: Update (0x00699150), HandleGameJoinResponse (0x00695a60), the changes of the party (0x00692da0, 0x00692f80, 0x00693230,
// 0x006932a0) and the messages: not written yet.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 006a06b0 006a0cf0 (they call operator delete and small functions of PartyConnection, whose bodies cl knows here)
#include "PartyConnection.h"
#include "Application.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "LiveConnection.h"
#include "NetLock.h"
#include "NetServices.h"
#include "PartyClient.h"
#include "PartyMessages.h"
#include "PartyUser.h"

extern PCNetwork::PartyConnection* g_networkParty;                     // 0x0153b25c  not zero while this machine is in a party

namespace PCNetwork
{
static inline bool IsNobody(const Netlib::UserIdentifier& user) { return user.m_value == Netlib::Nonce::kUnset; }

// Prepares the connection for creating or joining a party and makes it the current one.
// FUNCTION: 0068cd60 ?Initialize@PartyConnection@PCNetwork@@UAEXABULocalUserIndex@Netlib@@ABUSessionKind@4@ABUMatchType@4@PAVDataPipeFactory@4@H@Z
void PartyConnection::Initialize(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& kind, const Netlib::MatchType& matchType,
    Netlib::DataPipeFactory* dataPipes, int trunk)
{
    Netlib::DyconetConnection::Initialize(user, kind, matchType, dataPipes, trunk);
    m_partyState.Reset();
    g_networkParty = this;
}

// Ends the connection of the party and forgets the global pointer to it.
// FUNCTION: 0068cda0 ?Shutdown@PartyConnection@PCNetwork@@UAEXXZ
void PartyConnection::Shutdown()
{
    g_networkParty = 0;
    Netlib::DyconetConnection::Shutdown();
}

// FUNCTION: 0068cdb0 ?SetGameDataPipes@PartyConnection@PCNetwork@@QAEXPAVDataPipeFactory@Netlib@@@Z
void PartyConnection::SetGameDataPipes(Netlib::DataPipeFactory* dataPipes) { m_gameDataPipes = dataPipes; }

// FUNCTION: 0068cdc0 ?SetDataPipes@PartyConnection@PCNetwork@@QAEXPAVDataPipeFactory@Netlib@@@Z
void PartyConnection::SetDataPipes(Netlib::DataPipeFactory* dataPipes) { m_dataPipes = dataPipes; }

// FUNCTION: 0068cdd0 ?GetPartyState@PartyConnection@PCNetwork@@QAEPAVPartyState@2@XZ
PartyState* PartyConnection::GetPartyState() { return &m_partyState; }

// Tells LIVE how many players the party may have: no more than still fit into the match.
// FUNCTION: 0068cde0 ?UpdateMaxPlayers@PartyConnection@PCNetwork@@QAEXXZ
void PartyConnection::UpdateMaxPlayers()
{
    int maxPlayers = 16;
    Netlib::DyconetConnection* game = &g_gameConnection;
    if (game->m_state == kJoined)
    {
        int numFree = game->GetMaxPlayers();
        numFree -= game->GetNumUsers();
        maxPlayers = GetNumUsers() + numFree;
    }
    m_session->SetMaxPlayers(maxPlayers);
}

// Whether the party is open to others; the menu decides it (a guess).
// FUNCTION: 0068ce30 ?IsOpen@PartyConnection@PCNetwork@@QBE_NXZ
bool PartyConnection::IsOpen() const { return m_isOpen; }

// FUNCTION: 0068ce40 ?SetOpen@PartyConnection@PCNetwork@@QAEX_N@Z
void PartyConnection::SetOpen(bool value) { m_isOpen = value; }

// FUNCTION: 0068ce50 ?SetJoinResult@PartyConnection@PCNetwork@@QAEXH@Z
void PartyConnection::SetJoinResult(int result) { m_joinResult = result; }

// Hands the result out and forgets it, so that the menu shows it once.
// FUNCTION: 0068ce60 ?TakeJoinResult@PartyConnection@PCNetwork@@QAE_NPAH@Z
bool PartyConnection::TakeJoinResult(int* result)
{
    *result = m_joinResult;
    m_joinResult = kNoResult;
    return *result != kNoResult;
}

// Forgets what the machines share, with the state of the party.
// FUNCTION: 0068ce90 ?ClearDistributedState@PartyConnection@PCNetwork@@UAEXXZ
void PartyConnection::ClearDistributedState()
{
    Netlib::DyconetConnection::ClearDistributedState();
    m_partyState.Reset();
}

// Everything that a new machine has to know.
// FUNCTION: 0068ceb0 ?CollectFullState@PartyConnection@PCNetwork@@UAEXPAV?$List@PAVTransaction@Netlib@@@Netlib@@@Z
void PartyConnection::CollectFullState(Netlib::List<Netlib::Transaction*>* transactions)
{
    Netlib::DyconetConnection::CollectFullState(transactions);
    m_partyState.CollectFullState(transactions);
}

// Returns a player of the party, or null.
// FUNCTION: 0068cee0 ?FindPartyUser@PartyConnection@PCNetwork@@QAEPAVPartyUser@2@ABVUserIdentifier@Netlib@@@Z
PartyUser* PartyConnection::FindPartyUser(const Netlib::UserIdentifier& user)
{
    Netlib::NetworkLockHolder lock;
    Netlib::User* found = FindUser(user);
    return dynamic_cast<PartyUser*>(found);
}

// Takes back a mark whose meaning is not known.
// FUNCTION: 0068cf60 ?OnAuthorityChanged@PartyConnection@PCNetwork@@UAEXXZ
void PartyConnection::OnAuthorityChanged() { m_waitsForAnswer = false; }

// Those of the match that runs, or of the one that was chosen.
// FUNCTION: 0068cf70 ?GetMaxPlayers@PartyConnection@PCNetwork@@UAEIXZ
unsigned PartyConnection::GetMaxPlayers()
{
    Netlib::NetworkLockHolder lock;
    Netlib::DyconetConnection* game = &g_gameConnection;
    if (game->m_state == kJoined)
        return game->GetMaxPlayers();
    return g_application->Vf2B();
}

// Whether the party has a leader and this machine is signed in to LIVE.
// FUNCTION: 0068cff0 ?IsReady@PartyConnection@PCNetwork@@QAE_NXZ
bool PartyConnection::IsReady()
{
    Netlib::NetworkLockHolder lock;
    if (m_state == kJoined && !m_partyState.m_leader.IsUnset() && Netlib::LiveConnection::Get()->IsConnected())
        return true;
    return false;
}

// Counts the machines that have confirmed the join.
// FUNCTION: 0068d0c0 ?HandleMemberJoinAcknowledge@PartyConnection@PCNetwork@@QAEXPAVPartyMemberJoinAcknowledgeMessage@2@@Z
void PartyConnection::HandleMemberJoinAcknowledge(PartyMemberJoinAcknowledgeMessage* message)
{
    GAME_LOG(1, "party", ("Received PartyMemberJoinAcknowledgeMessage message from %s", message->m_sender.GetText()));
    if (m_numMembersJoined < m_numMembersExpected)
    {
        m_numMembersJoined++;
        return;
    }
    GAME_LOG(2, "party", ("Received a member join acknowledgement when we'd already had all of the responses that we expected"));
}

// FUNCTION: 0068d250 ?OnTransaction@PartyConnection@PCNetwork@@QAEXAAVPartyStateTransaction@2@@Z
void PartyConnection::OnTransaction(PartyStateTransaction& transaction) {}

// Forgets what belongs to one party: results, news, state and planned moves.
// FUNCTION: 0068db00 ?Reset@PartyConnection@PCNetwork@@QAEXXZ
void PartyConnection::Reset()
{
    m_contact = 0;
    m_joinResult = kNoResult;
    m_events.m_first = 0;
    m_events.m_count = 0;
    m_partyState.Reset();
    m_unknown1608 = false;
    m_hasSaidLeaving = false;
    m_waitsForAnswer = false;
    m_hasOldGameKeys = false;
    m_newPartyKeys.Clear();
    m_newPartyAddress.Clear();
    m_newGameKeys.Clear();
    m_newGameAddress.Clear();
    m_isNewGameDedicated = false;
    m_oldGameKeys.Clear();
}

// Creates the session without keys and gives the party a new random number.
// FUNCTION: 0068dc90 ?Host@PartyConnection@PCNetwork@@QAEXABULocalUserIndex@Netlib@@ABUSessionKind@4@PAVDataPipeFactory@4@UTrunkIndex@4@@Z
void PartyConnection::Host(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& kind, Netlib::DataPipeFactory* dataPipes,
                           Netlib::TrunkIndex trunk)
{
    // Nobody can find it.
    Netlib::MatchType matchType;
    matchType.m_value = 1;
    Netlib::KeyPair keys;
    keys.Clear();
    Create(user, kind, matchType, dataPipes, trunk.m_value, keys);
    Reset();
    m_lastAuthority.Randomize();
}

// Creates the record of a machine in a party (0xb30 bytes).
// FUNCTION: 0068dd80 ?CreateClient@PartyConnection@PCNetwork@@UAEPAVDyconetClient@Netlib@@ABVDyconetConnectionIdentifier@4@ABVDyconetConnectionIndex@4@ABW4JoinKind@4@ABVString@4@ABVNetworkTrunkPortAddress@4@_N5@Z
Netlib::DyconetClient* PartyConnection::CreateClient(const Netlib::DyconetConnectionIdentifier& identifier, const Netlib::DyconetConnectionIndex& index,
    const Netlib::JoinKind& joinKind, const Netlib::String& name, const Netlib::NetworkTrunkPortAddress& address, bool isAuthority, bool isLocal)
{
    return new PartyClient(this, identifier, index, address, joinKind, name, isAuthority, isLocal);
}

// Takes the next piece of news about the party (kind and player name) out of its waiting list.
// FUNCTION: 0068de30 ?TakeEvent@PartyConnection@PCNetwork@@QAE_NAAUPartyEvent@2@@Z
bool PartyConnection::TakeEvent(PartyEvent& event)
{
    if (m_events.m_count)
    {
        event = m_events.m_events[m_events.m_first];
        m_events.m_first = (m_events.m_first + 1) % PartyEventQueue::kSize;
        --m_events.m_count;
        return true;
    }
    return false;
}

// Whoever leaves the party leaves a private match as well.
// FUNCTION: 0068e2d0 ?Disconnect@PartyConnection@PCNetwork@@UAEXUDisconnectReason@Netlib@@@Z
void PartyConnection::Disconnect(Netlib::DisconnectReason reason)
{
    Netlib::DyconetConnection* game = &g_gameConnection;
    if (game->m_state == kJoined && !game->m_isLeaving && game->m_kind.m_value == 1 && game->m_matchType.m_value == 1)
    {
        GAME_LOG(1, "party", ("forcing private game leave due to disconnecting from the party"));
        game->Leave(Netlib::DisconnectReason::kFollowingParty);
    }
    Netlib::DyconetConnection::Disconnect(reason);
}

// The authority adds players. A player leaves when his own machine or the authority says so.
// FUNCTION: 0068e3e0 ?AuthorizeTransaction@PartyConnection@PCNetwork@@QAE_NAAVPartyUserTransaction@2@@Z
bool PartyConnection::AuthorizeTransaction(PartyUserTransaction& transaction)
{
    bool isAllowed;
    if (transaction.m_kind.m_value == PartyUserTransaction::kAdd)
    {
        isAllowed = !HasUser(transaction.m_user) && transaction.m_source == m_authorityAddress;
    }
    else if (transaction.m_kind.m_value == PartyUserTransaction::kRemove)
    {
        isAllowed = HasUser(transaction.m_user);
        if (!isAllowed)
        {
            GAME_LOG(1, "party", ("unable to authorize party user transaction: %s is not available", transaction.m_user.GetText()));
        }
        else
        {
            PartyUser* user = FindPartyUser(transaction.m_user);
            Netlib::DyconetClient* client = FindClient(user->m_client);
            isAllowed = client->m_address == transaction.m_source || m_authorityAddress == transaction.m_source;
            if (!isAllowed)
                GAME_LOG_TO(1, "party", (source, "unable to authorize party user transaction: request from %s does not come from authority %s or user client %s",
                    transaction.m_source.GetText(), m_authorityAddress.GetText(), client->m_address.GetText()));
        }
    }
    else
    {
        isAllowed = false;
    }
    return isAllowed;
}

// A machine changes only its own state.
// FUNCTION: 0068e600 ?AuthorizeTransaction@PartyConnection@PCNetwork@@QAE_NAAVPartyClientTransaction@2@@Z
bool PartyConnection::AuthorizeTransaction(PartyClientTransaction& transaction)
{
    return transaction.m_source == FindClient(transaction.m_client)->m_address;
}

// Tells whether the player with the given name is the leader of the party.
// FUNCTION: 00690bd0 ?IsLeaderName@PartyConnection@PCNetwork@@QAE_NABUUserName@Netlib@@@Z
bool PartyConnection::IsLeaderName(const Netlib::UserName& name)
{
    Netlib::NetworkLockHolder lock;
    Netlib::DyconetHiveState::UserMap& users = GetUsers();
    Netlib::DyconetHiveState::UserMap::Iterator place = users.Begin();
    while (place != users.End())
    {
        PartyUser* user = dynamic_cast<PartyUser*>(place.GetValue());
        place.MoveNext();
        if (wcscmp(name.m_text, user->m_name.m_text) == 0)
        {
            const Netlib::UserIdentifier* identifier = &user->m_identifier;
            const Netlib::Nonce* number = identifier;
            bool isLeader;
            if (m_partyState.m_leader.m_value == number->m_value)
                isLeader = true;
            else
                isLeader = false;
            return isLeader;
        }
    }
    return false;
}

// Nothing is added when three pieces of news are waiting already.
// FUNCTION: 00690cf0 ?AddEvent@PartyConnection@PCNetwork@@QAEXHABUUserName@Netlib@@@Z
void PartyConnection::AddEvent(int kind, const Netlib::UserName& name)
{
    if (kind != 0 && m_events.m_count < 3)
    {
        // The oldest one is dropped when there is no more room. That does not happen with this limit.
        m_events.m_events[(m_events.m_first + m_events.m_count) % PartyEventQueue::kSize] = PartyEvent(kind, name.m_text);
        if (m_events.m_count == PartyEventQueue::kSize)
            ++m_events.m_first;
        else
            ++m_events.m_count;
    }
}

// Probably: remembers the key of the old match when the match moves to another host.
// FUNCTION: 00690da0 ?SaveOldGameKeys@PartyConnection@PCNetwork@@QAEXXZ
void PartyConnection::SaveOldGameKeys()
{
    if (m_state == kJoined)
    {
        m_hasOldGameKeys = true;
        Netlib::KeyPair& oldKeys = m_oldGameKeys;
        const PartyInfo& info = m_partyState;
        bool hasMatch = info.m_hasMatch;
        if (hasMatch)
            oldKeys = m_partyState.m_keys;
        else
            oldKeys.Clear();
        GAME_LOG(1, "party", ("GameAuthority changed, saving old keypair: %s", oldKeys.GetText()));
    }
}

// Returns the number of the player at this machine, or an unset one.
// FUNCTION: 006912e0 ?GetLocalUser@PartyConnection@PCNetwork@@QAE?AVUserIdentifier@Netlib@@XZ
Netlib::UserIdentifier PartyConnection::GetLocalUser()
{
    Netlib::NetworkLockHolder lock;
    Netlib::DyconetHiveState::UserMap& users = GetUsers();
    Netlib::DyconetHiveState::UserMap::Iterator place = users.Begin();
    while (place != users.End())
    {
        PartyUser* user = dynamic_cast<PartyUser*>(place.GetValue());
        place.MoveNext();
        if (user->m_client == m_localIndex)
            return user->m_identifier;
    }
    Netlib::UserIdentifier none;
    none.Clear();
    return none;
}

// Creates the connection of the party, without members at first.
// FUNCTION: 00693370 ??0PartyConnection@PCNetwork@@QAE@_N@Z
PartyConnection::PartyConnection(bool unknown)
    : Netlib::DyconetConnection(unknown, false), m_destinationKind(), m_destinationMatchType()
{
    m_unknown1608 = false;
    m_knownLeader.Clear();
    m_isOpen = false;
    m_gameDataPipes = 0;
    m_partySequence = 0;
    m_gameSequence = 0;
    m_events.m_events.Resize(PartyEventQueue::kSize);
    Reset();
}

// FUNCTION: 00693640 ?Vf1B@PartyConnection@PCNetwork@@UAE_NXZ
bool PartyConnection::Vf1B() { return true; }

// FUNCTION: 00693650 ??1PartyConnection@PCNetwork@@UAE@XZ
// FUNCTION: 00697ea0 ??_GPartyConnection@PCNetwork@@UAEPAXI@Z
PartyConnection::~PartyConnection() { m_events.m_events.Resize(0); }

// Tells whether the player at this machine is the leader of the party.
// FUNCTION: 00693710 ?IsLeader@PartyConnection@PCNetwork@@QAE_NXZ
bool PartyConnection::IsLeader()
{
    Netlib::NetworkLockHolder lock;
    bool isLeader = false;
    if (m_state == kJoined && !IsNobody(GetLocalUser()))
    {
        if (m_partyState.m_leader.IsEqual(&GetLocalUser()))
            isLeader = true;
        return isLeader;
    }
    return false;
}

// Puts a job about a player of the party on a list for later, such as kicking or making the player leader.
// FUNCTION: 006937e0 ?AddJob@PartyConnection@PCNetwork@@QAEXHABUUserName@Netlib@@@Z
void PartyConnection::AddJob(int kind, const Netlib::UserName& name)
{
    if (kind != 0)
    {
        int last = m_jobs.GetSize();
        m_jobs.Resize(last + 1);
        m_jobs[last] = PartyEvent(kind, name.m_text);
    }
}

// Runs when an attempt to join a party is over.
// FUNCTION: 00693950 ?Vf04@PartyConnection@PCNetwork@@UAEXXZ
void PartyConnection::Vf04()
{
    if (m_unknown080 == 7)
    {
        m_joinResult = kPartyFull;
        GAME_LOG(1, "party", ("Failed to join party due to party full"));
        if (m_state == kJoined)
            SubmitTransaction(PartyClientTransaction::CreateState(m_localIndex, 2));
    }
    else if (m_unknown080 != 6)
    {
        m_joinResult = kPartyFailed;
        GAME_LOG(1, "party", ("Failed to join party"));
        if (m_state == kJoined)
            SubmitTransaction(PartyClientTransaction::CreateState(m_localIndex, 3));
    }
    else
    {
        GAME_LOG(1, "party", ("join party succeeded"));
        if (m_state == kJoined)
            SubmitTransaction(PartyClientTransaction::CreateState(m_localIndex, 1));
    }
}

// Runs when an attempt to join a match is over. Whoever cannot follow the leader leaves the party.
// FUNCTION: 00693b80 ?OnGameJoinResult@PartyConnection@PCNetwork@@QAEXH@Z
void PartyConnection::OnGameJoinResult(int result)
{
    if (result == 7)
    {
        m_joinResult = kGameFull;
        GAME_LOG(1, "party", ("failed to join game due to game full"));
        if (m_state == kJoined)
        {
            SubmitTransaction(PartyClientTransaction::CreateState(m_localIndex, 4));
            if (!IsLeader())
                Leave(Netlib::DisconnectReason::kSessionFull);
        }
    }
    else if (result != 6)
    {
        m_joinResult = kGameFailed;
        GAME_LOG(1, "party", ("failed to join game"));
        if (m_state == kJoined)
        {
            SubmitTransaction(PartyClientTransaction::CreateState(m_localIndex, 5));
            if (!IsLeader())
                Leave(Netlib::DisconnectReason::kJoinGameSessionFailed);
        }
    }
    else
    {
        GAME_LOG(1, "party", ("game joined"));
        if (m_state == kJoined)
            SubmitTransaction(PartyClientTransaction::CreateState(m_localIndex, 1));
    }
}

// The leader may change what the party shares. Without a leader nobody may.
// FUNCTION: 006979b0 ?AuthorizeTransaction@PartyConnection@PCNetwork@@QAE_NAAVPartyStateTransaction@2@@Z
bool PartyConnection::AuthorizeTransaction(PartyStateTransaction& transaction)
{
    Netlib::NetworkLockHolder lock;
    if (IsLeader())
        return true;
    if (IsNobody(GetLocalUser()))
        return false;
    PartyUser* user = FindPartyUser(m_partyState.m_leader);
    Netlib::DyconetClient* client = FindClient(user->m_client);
    if (transaction.m_kind.m_value == PartyStateTransaction::kPhase)
        return transaction.m_source == m_authorityAddress;
    return transaction.m_source == client->m_address;
}

// Another machine wants to know whether it can join. The application writes the answer.
// FUNCTION: 00691860 ?HandleStatusRequest@PartyConnection@PCNetwork@@QAEXPAVPartyStatusRequestMessage@2@@Z
void PartyConnection::HandleStatusRequest(PartyStatusRequestMessage* message)
{
    if (IsAuthority())
    {
        PartyStatusResponseMessage response;
        unsigned short version = message->m_version;
        PartyStatusResponseMessage* answer = &response;
        if (g_application->Vf2C(version, answer))
            Netlib::Messenger::Get().Send(*answer, message->m_sender);
    }
}

// Whether a machine is the one of the leader.
// FUNCTION: 00691210 ?IsLeaderClient@PartyConnection@PCNetwork@@QAE_NPBVDyconetClient@Netlib@@@Z
bool PartyConnection::IsLeaderClient(const Netlib::DyconetClient* client)
{
    Netlib::DyconetHiveState::UserMap& users = GetUsers();
    Netlib::DyconetHiveState::UserMap::Iterator place = users.Begin();
    while (place != users.End())
    {
        PartyUser* user = dynamic_cast<PartyUser*>(place.GetValue());
        place.MoveNext();
        const Netlib::UserIdentifier* identifier = &user->m_identifier;
        const Netlib::Nonce* number = identifier;
        if (m_partyState.m_leader.m_value == number->m_value)
        {
            if (HasClient(user->m_client))
                return FindClient(user->m_client) == client;
            return false;
        }
    }
    return false;
}

// The leader wants to throw a machine out of the party.
// FUNCTION: 00692030 ?HandleRequestKick@PartyConnection@PCNetwork@@QAEXPAVPartyRequestKickMessage@2@@Z
void PartyConnection::HandleRequestKick(PartyRequestKickMessage* message)
{
    GAME_LOG(1, "party", ("Received PartyRequestKickMessage message from %s, requesting we kick %s",
        message->GetPipe()->GetClient()->GetText(), message->m_client.GetText()));
    if (IsLeaderClient(message->GetPipe()->GetClient()))
    {
        if (IsAuthority())
        {
            RequestClientLeave(message->m_client);
            GAME_LOG(1, "party", ("Sent leave request to %s", message->m_client.GetText()));
        }
        else
            GAME_LOG(2, "party", ("Non-authority received PartyRequestKickMessage"));
    }
    else
        GAME_LOG(2, "party", ("Received a PartyRequestKickMessage from %s, who is not the party leader",
            message->GetPipe()->GetClient()->GetText()));
}

// A player was thrown out of the party. The menu gets this news instead of the one that he has left.
// FUNCTION: 00692330 ?HandleInformKick@PartyConnection@PCNetwork@@QAEXPAVPartyInformKickMessage@2@@Z
void PartyConnection::HandleInformKick(PartyInformKickMessage* message)
{
    // ORIGINAL BUG: the whole name goes to the function that writes the text, not its address.
    GAME_LOG(1, "party-connection", ("%s: received party inform kick message for gamertag %s", GetName(), message->m_name));
    AddEvent(kPlayerKicked, message->m_name);
    Netlib::DyconetHiveState::UserMap& users = GetUsers();
    Netlib::DyconetHiveState::UserMap::Iterator place = users.Begin();
    while (place != users.End())
    {
        PartyUser* user = dynamic_cast<PartyUser*>(place.GetValue());
        place.MoveNext();
        if (wcscmp(user->m_name.m_text, message->m_name.m_text) == 0)
        {
            user->m_leavesSilently = true;
            return;
        }
    }
}


// Tells the authority how far this machine has got on the way to the new place.
// FUNCTION: 00693e40 ?SendMemberResponse@PartyConnection@PCNetwork@@QAEXABUPartyMemberResult@2@@Z
void PartyConnection::SendMemberResponse(const PartyMemberResult& result)
{
    Netlib::DyconetClient* authority = m_authority;
    Netlib::MessagePipe* pipe = authority->GetPipe();
    if (!pipe->IsBroken())
    {
        PartyMemberResponseMessage message(pipe, GetLocalUser(), result);
        pipe->Send(&message);
        GAME_LOG(1, "party", ("Sent %s response to authority at %s", result.GetText(), m_authority->GetText()));
    }
    else
        GAME_LOG(2, "party", ("Message pipe to authority is stopped; unable to send %s response to authority at %s", result.GetText(),
            m_authority->GetText()));
}

// The authority answers the leader who wants to take the party somewhere.
// FUNCTION: 00690ee0 ?SendDestinationResponse@PartyConnection@PCNetwork@@QAEXABUPartyDestinationResult@2@@Z
void PartyConnection::SendDestinationResponse(const PartyDestinationResult& result)
{
    Netlib::DyconetHiveState::UserMap& users = GetUsers();
    Netlib::DyconetHiveState::UserMap::Iterator place = users.Begin();
    while (place != users.End())
    {
        PartyUser* user = dynamic_cast<PartyUser*>(place.GetValue());
        place.MoveNext();
        const Netlib::UserIdentifier* identifier = &user->m_identifier;
        const Netlib::Nonce* number = identifier;
        if (m_partyState.m_leader.m_value == number->m_value)
        {
            const Netlib::DyconetConnectionIndex& client = user->m_client;
            if (!HasClient(client))
                return;
            Netlib::MessagePipe* pipe = FindClient(client)->GetPipe();
            if (!pipe->IsBroken())
            {
                GAME_LOG(1, "party", ("Authority sending party destination response of %s to leader at %s", result.GetText(),
                    FindClient(client)->GetText()));
                PartyDestinationResponseMessage message(pipe, result);
                pipe->Send(&message);
            }
            else
                GAME_LOG(2, "party", ("Message pipe to leader is stopped; unable to send party destination response of %s to leader at %s",
                    result.GetText(), FindClient(client)->GetText()));
            return;
        }
    }
}
}

// What the compiler writes for the events of the party and for the data of the match it goes to.
// INLINE: 0068fa40 ??4PartyInfo@PCNetwork@@QAEAAU01@ABU01@@Z
// INLINE: 00691140 ??0PartyInfo@PCNetwork@@QAE@ABU01@@Z
// INLINE: 00692810 ?Resize@?$Array@UPartyEvent@PCNetwork@@@@QAEXH@Z
// INLINE: 00692cc0 ?SetSize@?$Array@UPartyEvent@PCNetwork@@@@QAEXH@Z
// INLINE: 00692d50 ?CreateInfo@PartyStateTransaction@PCNetwork@@SAPAV12@ABUPartyInfo@2@@Z
// INLINE: 00697cf0 ?Assign@?$Array@UPartyEvent@PCNetwork@@@@QAEXPBUPartyEvent@PCNetwork@@H@Z
// INLINE: 00698de0 ?CopyFrom@?$Array@UPartyEvent@PCNetwork@@@@QAEXPBV1@@Z
// INLINE: 006990a0 ??0?$Array@UPartyEvent@PCNetwork@@@@QAE@ABV0@@Z
// INSTANTIATE: template class Array<Netlib::UserIdentifier>;
// INSTANTIATE: template class Array<SharedString>;

// The lists of the names and of the identifiers of the members.
// INLINE: 00692930 ?Append@?$Array@VSharedString@@@@QAEXABVSharedString@@@Z
// INLINE: 00692ad0 ?Resize@?$Array@VUserIdentifier@Netlib@@@@QAEXH@Z
// INLINE: 00692bc0 ?GrowTo@?$Array@VUserIdentifier@Netlib@@@@QAEXH@Z
// INLINE: 00697be0 ?Append@?$Array@VUserIdentifier@Netlib@@@@QAEXABVUserIdentifier@Netlib@@@Z
