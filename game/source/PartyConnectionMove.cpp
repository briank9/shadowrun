// How a party goes to another party or into a match. The leader asks the authority, the authority asks the new place for room,
// then every machine tries whether it can reach the new place, and only then do all of them go there.
// The functions are at 0x0068dea0, 0x00691400-0x00691fff and 0x00694050-0x00698fff in the exe, among the others of PartyConnection.
// The file is ours: next to the functions of PartyConnection.cpp cl packs the locals tighter.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
#include "PartyConnection.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "GameMessages.h"
#include "KeyPairs.h"
#include "LiveConnection.h"
#include "NetLock.h"
#include "NetServices.h"
#include "PCNetworkManager.h"
#include "PartyClient.h"
#include "PartyMessages.h"
#include "PartyUser.h"
#include "UserManager.h"

namespace PCNetwork
{
static inline PCNetworkManager* GetNetwork() { return static_cast<PCNetworkManager*>(g_network); }

// Follows what the leader has written down for all: leaves the match, goes into another one or joins one.
// FUNCTION: 0068dea0 ?FollowLeader@PartyConnection@PCNetwork@@QAEXXZ
void PartyConnection::FollowLeader()
{
    m_isOpen = m_partyState.IsOpen();
    PartyInfo& info = m_partyState;
    GameConnection* game = &g_gameConnection;
    bool hasMatch = info.m_hasMatch;
    if (!hasMatch)
    {
        if (game->m_state == kJoined)
        {
            if (game->m_isLeaving)
                return;
            GAME_LOG_TO(1, "party", (source, "Leaving game at %s, key %s, because party state says that we should leave",
                game->m_authorityAddress.GetText(), game->m_keys.GetText()));
            game->Leave(Netlib::DisconnectReason::kFollowingParty);
        }
        if (game->m_state == kDisconnected)
            game->ClearDisconnectReason();
        return;
    }
    if (game->m_state == kJoined)
    {
        if (!game->CanChangeClients())
            return;
        if (m_hasOldGameKeys)
        {
            bool isUpdated = info.m_keys != m_oldGameKeys;
            if (isUpdated)
            {
                GAME_LOG_TO(1, "party", (source, "Party leader updated shared state keypair to %s after a migration", info.m_keys.GetText()));
                m_hasOldGameKeys = false;
            }
        }
        else if (game->m_keys != info.m_keys)
        {
            GAME_LOG_TO(1, "party", (source, "Leaving game at %s, key %s, because party state says that we should be in a different game",
                game->m_authorityAddress.GetText(), game->m_keys.GetText()));
            game->Leave(Netlib::DisconnectReason::kFollowingParty);
        }
    }
    if (game->m_state == kDisconnected)
    {
        GAME_LOG_TO(1, "party", (source, "Joining game at %s, key %s, because party state says that we should join",
            info.m_address.GetText(), info.m_keys.GetText()));
        GetNetwork()->Join(m_localUser, 1, info.m_matchType, m_gameDataPipes, info.m_address, info.m_keys, 1,
            m_lastAuthority, info.m_isDedicated);
        ForgetNewGame();
    }
}

// Joins the party at an address at once.
// FUNCTION: 006916f0 ?Join@PartyConnection@PCNetwork@@UAEXABULocalUserIndex@Netlib@@ABUSessionKind@4@ABUMatchType@4@PAVDataPipeFactory@4@UTrunkIndex@4@AAVNetworkTrunkPortAddress@4@AAVKeyPair@4@KAAVDyconetConnectionIdentifier@4@@Z
void PartyConnection::Join(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& kind, const Netlib::MatchType& matchType,
    Netlib::DataPipeFactory* dataPipes, Netlib::TrunkIndex trunk, Netlib::NetworkTrunkPortAddress& authority, Netlib::KeyPair& keys,
    unsigned long numSlots, Netlib::DyconetConnectionIdentifier& reservation)
{
    GAME_LOG_TO(1, "party", (source, "Directly joining party at %s, key %s, using %u slots keyed by %s", authority.GetText(), keys.GetText(), numSlots,
        reservation.GetText()));
    m_lastAuthority = reservation;
    Netlib::DyconetConnection::Join(user, kind, matchType, dataPipes, trunk, authority, keys, numSlots, reservation, false);
    Reset();
}

// Another party wants to come in: the authority keeps places for its members and says in which match this party is.
// FUNCTION: 00691940 ?HandleJoinReserve@PartyConnection@PCNetwork@@QAEXPAVPartyJoinReserveMessage@2@@Z
void PartyConnection::HandleJoinReserve(PartyJoinReserveMessage* message)
{
    GAME_LOG_TO(1, "party", (source, "Received PartyJoinReserve message from %s, requesting %u slots on behalf of %s, %s, sequence number %u",
        message->m_sender.GetText(), message->GetNumSlots(), message->m_owner.GetText(), message->m_isInvited ? "from invite" : "via join",
        message->GetSequence()));
    GameConnection* game = &g_gameConnection;
    PartyJoinResult result;
    Netlib::KeyPair gameKeys;
    Netlib::NetworkTrunkPortAddress gameAddress;
    bool isPublic = false;
    bool isDedicated = false;
    if (IsAuthority())
    {
        if (!m_isOpen && !message->m_isInvited)
        {
            // The party is closed, but anybody can join the match that it plays.
            if (game->m_state == kJoined && (game->IsPublic() || game->IsDedicated()))
            {
                result = PartyJoinResult::kOkay;
                gameKeys = game->m_keys;
                gameAddress = game->m_authorityAddress;
                isPublic = true;
                isDedicated = game->HasRegisteredKeys();
                GAME_LOG_TO(1, "party", (source, "Party is closed, join via presence, in public match (or dedicated server): game %s, key %s, returning %s",
                    gameAddress.GetText(), gameKeys.GetText(), result.GetText()));
            }
            else
                result = PartyJoinResult::kSessionFull;
        }
        else if (CanChangeClients())
        {
            unsigned long numSlots = message->GetNumSlots();
            bool isAccepted = false;
            if (message->GetVersion() == GetNetwork()->GetVersionChecksum())
            {
                if (numSlots && !ReserveSlots(numSlots, message->m_owner))
                {
                    result = PartyJoinResult::kSessionFull;
                    GAME_LOG_TO(1, "party", (source, "Failed to reserve requested number of slots, returning %s", result.GetText()));
                }
                else
                {
                    result = PartyJoinResult::kOkay;
                    isAccepted = true;
                }
            }
            else
                result = PartyJoinResult::kWrongVersion;
            if (isAccepted)
            {
                if (game->m_state == kJoined)
                {
                    gameKeys = game->m_keys;
                    gameAddress = game->m_authorityAddress;
                    isPublic = game->IsPublic();
                    isDedicated = game->HasRegisteredKeys();
                    GAME_LOG_TO(1, "party", (source, "Success, in game %s, key %s, returning %s", gameAddress.GetText(), gameKeys.GetText(), result.GetText()));
                }
                else
                    GAME_LOG_TO(1, "party", (source, "Success, not in a game, returning %s", result.GetText()));
            }
        }
        else
        {
            result = PartyJoinResult::kMigrationInProgress;
            GAME_LOG_TO(1, "party", (source, "Migration in progress, returning %s", result.GetText()));
        }
    }
    else
    {
        result = PartyJoinResult::kNotAuthority;
        GAME_LOG_TO(1, "party", (source, "Not authority, returning %s", result.GetText()));
    }
    PartyJoinResponseMessage response(result, gameKeys, gameAddress, m_isOpen, isPublic, isDedicated, message->GetSequence());
    Netlib::Messenger::Get().Send(response, message->m_sender);
}

// Starts to join another party. The leader takes all members with him, anybody else goes alone.
// FUNCTION: 00694050 ?JoinParty@PartyConnection@PCNetwork@@QAEXABUMatchType@Netlib@@AAVKeyPair@4@AAVNetworkTrunkPortAddress@4@_N@Z
void PartyConnection::JoinParty(const Netlib::MatchType& matchType, Netlib::KeyPair& keys, Netlib::NetworkTrunkPortAddress& address, bool isInvited)
{
    GAME_LOG_TO(1, "party", (source, "Joining %s party at %s, key %s", matchType.GetText(), address.GetText(), keys.GetText()));
    if (m_state != kJoined)
    {
        GAME_LOG_TO(3, "party", (source, "PartyConnection::JoinParty was called when not connected.  This is bad!"));
        return;
    }
    if (!m_keys.IsUnset() && m_keys == keys)
    {
        GAME_LOG_TO(1, "party", (source, "Already a member of the requested party!"));
        return;
    }
    if (IsLeader() && (unsigned)GetNumUsers() > 1)
    {
        if (m_waitsForAnswer || (m_state == kJoined && m_partyState.m_phase.m_value != PartyPhase::kNormal))
        {
            GAME_LOG_TO(1, "party", (source, "Already processing an invitation; ignoring this join request"));
        }
        else
        {
            Netlib::DyconetClient* authority = m_authority;
            Netlib::MessagePipe* pipe = authority->GetPipe();
            if (!pipe->IsBroken())
            {
                GAME_LOG_TO(1, "party", (source, "Leader sending party destination request to authority at %s", m_authority->GetText()));
                PartyDestinationRequestMessage message(pipe, GetLocalUser(), PartyDestinationKind::kParty, matchType, keys, address, isInvited, false);
                pipe->Send(&message);
                m_waitsForAnswer = true;
                m_answerDeadline = Netlib::GetNow() + kAnswerTime;
            }
            else
                GAME_LOG_TO(2, "party", (source, "Message pipe to authority is stopped; unable to send destination request to authority at %s",
                    m_authority->GetText()));
        }
        return;
    }
    if (m_contact & kWithParty)
    {
        GAME_LOG_TO(1, "party", (source, "Individual in the process of validating the leader's invite; responding to authority as leaving party to handle new join request"));
        m_hasSaidLeaving = true;
        SendMemberResponse(PartyMemberResult::kLeavingParty);
        if (m_contact & kContactsParty)
            Netlib::KeyPairs::Get().Unregister(m_newPartyKeys);
        if (m_contact & kContactsGame)
            Netlib::KeyPairs::Get().Unregister(m_newGameKeys);
        m_contact = 0;
    }
    if (m_contact & kAlone)
    {
        GAME_LOG_TO(1, "party", (source, "Already processing an invitation; ignoring this new join request"));
        return;
    }
    if (Netlib::KeyPairs::Get().Register(keys))
    {
        GAME_LOG_TO(1, "party", (source, "Individual beginning to contact new party"));
        m_isInvited = isInvited;
        m_destinationKind = PartyDestinationKind::kParty;
        m_newPartyKeys = keys;
        m_newPartyAddress = address;
        m_contact = kContactsParty | kAlone;
        m_contactDeadline = Netlib::GetNow() + kContactTime;
    }
    else
    {
        GAME_LOG_TO(2, "party", (source, "Individual failed to register new party's key pair"));
        m_joinResult = kPartyFailed;
    }
}

// The player at this machine follows an invitation, or joins a friend whom he has found himself.
// FUNCTION: 00694860 ?AcceptInvitation@PartyConnection@PCNetwork@@QAEXAAUInvitation@Netlib@@@Z
void PartyConnection::AcceptInvitation(Netlib::Invitation& invitation)
{
    bool isFromGame = invitation.m_isFromGame;
    if (isFromGame)
        GAME_LOG_TO(1, "party", (source, "Received invitation to party at %s, key %s", invitation.m_host.GetText(), invitation.m_keys.GetText()))
    else
        GAME_LOG_TO(1, "party", (source, "Attempting to join party at %s via presence, key %s", invitation.m_host.GetText(), invitation.m_keys.GetText()))
    if (m_state == kJoined && ((unsigned)GetNumUsers() > 1 || g_gameConnection.m_state == kJoined))
    {
        JoinParty(1, invitation.m_keys, invitation.m_host, invitation.m_isFromGame);
    }
    else
    {
        Netlib::UserManager* users = Netlib::UserManager::s_instance;
        Netlib::DyconetConnectionIdentifier reservation;
        reservation.Randomize();
        Join(users->GetOnlineUser(), 1, 1, m_dataPipes, 1, invitation.m_host, invitation.m_keys, 1, reservation);
    }
}

// Whether something new can begin: a wait for an answer ends at its deadline.
// FUNCTION: 00694b10 ?CanBegin@PartyConnection@PCNetwork@@QAE_NXZ
bool PartyConnection::CanBegin()
{
    if (m_waitsForAnswer && Netlib::GetNow().GetMilliseconds() > m_answerDeadline.GetMilliseconds())
        m_waitsForAnswer = false;
    return m_state == kDisconnected || (IsLeader() && !m_waitsForAnswer && !m_contact && m_partyState.m_phase.m_value == PartyPhase::kNormal);
}

// Changes the match and the leader for all members.
// FUNCTION: 00694b80 ?ShareInfo@PartyConnection@PCNetwork@@QAEXABUPartyInfo@2@@Z
void PartyConnection::ShareInfo(const PartyInfo& info)
{
    Netlib::NetworkLockHolder lock;
    SubmitTransaction(PartyStateTransaction::CreateInfo(info));
}

// Left out: RequestDestination (0x00691400) - 33.7 %: other registers hold the parameters, because cl keeps a 0 in one of them

// Left out: HandleJoinResponse (0x00694c30) - 99.6 %: two registers and one stack slot are swapped

// The match that the party wants to join has answered. The authority sends the members on, somebody alone goes there at once.
// FUNCTION: 00695a60 ?HandleGameJoinResponse@PartyConnection@PCNetwork@@QAEXPAVGameJoinResponseMessage@2@@Z
void PartyConnection::HandleGameJoinResponse(GameJoinResponseMessage* message)
{
    GAME_LOG_TO(1, "party", (source, "Received GameJoinResponse message from %s, response is %s, %s, sequence number %u", message->m_sender.GetText(),
        message->m_result.GetText(), message->m_isDedicated ? "dedicated server" : "standard server", message->GetSequence()));
    unsigned long sequence = message->m_sequence;
    if (sequence == m_gameSequence)
    {
        if (m_contact & kContactsGame)
        {
            ++m_gameSequence;
            Netlib::KeyPairs::Get().Unregister(m_newGameKeys);
            if (message->m_result.m_value == GameJoinResult::kOkay)
            {
                if (m_contact & kWithParty)
                {
                    if (IsAuthority())
                    {
                        if (m_destinationKind.m_value == PartyDestinationKind::kParty)
                        {
                            GAME_LOG_TO(1, "party", (source, "Directing members to begin contacting the new party at %s, key %s",
                                m_newPartyAddress.GetText(), m_newPartyKeys.GetText()));
                            m_numMembersExpected = GetNumUsers() - 1;
                            m_numMembersJoined = 0;
                            m_contactDeadline = Netlib::GetNow() + kMemberTime;
                            AddLocalTransaction(PartyStateTransaction::CreatePhase(PartyPhase::kMembersContactNewParty, m_newPartyKeys,
                                m_newPartyAddress, Netlib::MatchType(), false));
                        }
                        else
                        {
                            GAME_LOG_TO(1, "party", (source, "Directing members to begin contacting the new game at %s, key %s",
                                m_newGameAddress.GetText(), m_newGameKeys.GetText()));
                            m_numMembersExpected = GetNumUsers() - 1;
                            m_numMembersJoined = 0;
                            m_contactDeadline = Netlib::GetNow() + kMemberTime;
                            AddLocalTransaction(PartyStateTransaction::CreatePhase(PartyPhase::kMembersContactNewGame, m_newGameKeys,
                                m_newGameAddress, Netlib::MatchType(), m_isNewGameDedicated));
                        }
                        SendDestinationResponse(PartyDestinationResult::kOkay);
                    }
                    else
                    {
                        GAME_LOG_TO(1, "party", (source, "Member informing authority that we have game connectivity"));
                        SendMemberResponse(PartyMemberResult::kGameReached);
                    }
                }
                else
                {
                    m_lastAuthority = GetLocalClient()->m_identifier;
                    if (m_destinationKind.m_value == PartyDestinationKind::kParty)
                    {
                        GAME_LOG_TO(1, "party", (source, "Joining party at %s, key %s; setting last authority to %s and using it as reserve key",
                            m_newPartyAddress.GetText(), m_newPartyKeys.GetText(), m_lastAuthority.GetText()));
                        Join(m_localUser, 1, 1, m_dataPipes, 1, m_newPartyAddress, m_newPartyKeys, 1, m_lastAuthority);
                    }
                    else
                    {
                        GAME_LOG_TO(1, "party", (source, "Starting delayed join of game at %s, key %s; setting last authority to %s and using it as reserve key",
                            m_newGameAddress.GetText(), m_newGameKeys.GetText(), m_lastAuthority.GetText()));
                        Netlib::DyconetConnection* game = &g_gameConnection;
                        if (game->m_state == kJoined)
                            game->Leave(Netlib::DisconnectReason::kJoinInvite);
                        m_isNewGameDedicated = message->m_isDedicated;
                        m_contact = kJoinsGameLater;
                        return;
                    }
                }
            }
            else
            {
                GAME_LOG_TO(1, "party", (source, "Unable to join game because of new authority's response"));
                if (m_contact & kWithParty)
                {
                    if (IsAuthority())
                        SendDestinationResponse(PartyDestinationResult::kGameFull);
                    else
                        SendMemberResponse(PartyMemberResult::kGameFailed);
                }
                else
                    m_joinResult = kGameFull;
            }
            m_contact = 0;
        }
        else
            GAME_LOG_TO(2, "party", (source, "Received GameJoinResponseMessage when we weren't expecting it"));
    }
    else
        GAME_LOG_TO(2, "party", (source, "Expected sequence number %u; ignoring message", m_gameSequence));
}

// The leader wants to take the party into another party or a match. The authority begins with it, if it can.
// FUNCTION: 00696270 ?HandleDestinationRequest@PartyConnection@PCNetwork@@QAEXPAVPartyDestinationRequestMessage@2@@Z
void PartyConnection::HandleDestinationRequest(PartyDestinationRequestMessage* message)
{
    GameConnection* game = &g_gameConnection;
    GAME_LOG_TO(1, "party", (source, "Received PartyDestinationRequestMessage message from %s, destination is %s at %s, key %s, %s",
        message->GetPipe()->GetClient()->GetText(), message->m_kind.GetText(), message->m_address.GetText(), message->m_keys.GetText(),
        message->m_isInvited ? "from invite" : "via join"));
    if (IsLeaderClient(message->GetPipe()->GetClient()))
    {
        if (IsAuthority())
        {
            if (m_isLeaving || (m_contact & kAlone))
            {
                if (m_isLeaving)
                    GAME_LOG_TO(1, "party", (source, "Authority is in the process of leaving the dyconet; refusing request"))
                else
                    GAME_LOG_TO(1, "party", (source, "Authority is already processing a personal invite; refusing request"))
                SendDestinationResponse(PartyDestinationResult::kLeaving);
            }
            else
            {
                if (m_contact & kContactsParty)
                {
                    GAME_LOG_TO(1, "party", (source, "Authority was already in the process of contacting a party at %s, key %s; unregistering old key",
                        m_newPartyAddress.GetText(), m_newPartyKeys.GetText()));
                    Netlib::KeyPairs::Get().Unregister(m_newPartyKeys);
                }
                if (m_contact & kContactsGame)
                {
                    GAME_LOG_TO(1, "party", (source, "Authority was already in the process of contacting a game at %s, key %s; unregistering old key",
                        m_newGameAddress.GetText(), m_newGameKeys.GetText()));
                    Netlib::KeyPairs::Get().Unregister(m_newGameKeys);
                }
                m_contact = 0;
                m_destinationKind = message->m_kind;
                m_destinationMatchType = message->m_matchType;
                if (m_destinationKind.m_value == PartyDestinationKind::kParty)
                {
                    m_isInvited = message->IsInvited();
                    m_newPartyKeys = message->m_keys;
                    m_newPartyAddress = message->m_address;
                    if (Netlib::KeyPairs::Get().Register(m_newPartyKeys))
                    {
                        GAME_LOG_TO(1, "party", (source, "Beginning to contact new party"));
                        m_contact = kContactsParty | kWithParty;
                    }
                    else
                    {
                        GAME_LOG_TO(2, "party", (source, "Unable to register new party key pair"));
                        SendDestinationResponse(PartyDestinationResult::kPartyFailed);
                    }
                }
                else
                {
                    m_newPartyKeys.Clear();
                    m_newPartyAddress.Clear();
                    m_newGameKeys = message->m_keys;
                    m_newGameAddress = message->m_address;
                    m_isNewGameDedicated = message->IsDedicated();
                    if ((game->m_state == kJoined || (game->m_state != kDisconnected && game->m_isLeaving)) && game->m_keys == m_newGameKeys)
                    {
                        GAME_LOG_TO(1, "party", (source, "Already connected to game with that key at %s", game->m_authorityAddress.GetText()));
                        GAME_LOG_TO(1, "party", (source, "Directing members to begin contacting the new game at %s, key %s",
                            m_newGameAddress.GetText(), m_newGameKeys.GetText()));
                        m_numMembersExpected = GetNumUsers() - 1;
                        m_numMembersJoined = 0;
                        m_contactDeadline = Netlib::GetNow() + kMemberTime;
                        AddLocalTransaction(PartyStateTransaction::CreatePhase(PartyPhase::kMembersContactNewGame, m_newGameKeys, m_newGameAddress,
                            Netlib::MatchType(), m_isNewGameDedicated));
                        SendDestinationResponse(PartyDestinationResult::kOkay);
                    }
                    else if (Netlib::KeyPairs::Get().Register(m_newGameKeys))
                    {
                        GAME_LOG_TO(1, "party", (source, "Beginning to contact new game"));
                        m_contact = kContactsGame | kWithParty;
                    }
                    else
                    {
                        GAME_LOG_TO(2, "party", (source, "Unable to register new game key pair"));
                        SendDestinationResponse(PartyDestinationResult::kGameFailed);
                    }
                }
                // ORIGINAL BUG: when the members were sent on at once, this shortens their time, which was just set.
                m_contactDeadline = Netlib::GetNow() + kContactTime;
            }
        }
        else
            GAME_LOG_TO(2, "party", (source, "Non-authority received PartyDestinationRequestMessage"));
    }
    else
        GAME_LOG_TO(2, "party", (source, "Received a PartyDestinationRequestMessage from %s, who is not the party leader",
            message->GetPipe()->GetClient()->GetText()));
}

// The authority has answered the leader. What went wrong is kept for the menu.
// FUNCTION: 00696c00 ?HandleDestinationResponse@PartyConnection@PCNetwork@@QAEXPAVPartyDestinationResponseMessage@2@@Z
void PartyConnection::HandleDestinationResponse(PartyDestinationResponseMessage* message)
{
    GAME_LOG(1, "party", ("Received PartyDestinationResponseMessage message from %s, response is %s", message->GetPipe()->GetClient()->GetText(),
        message->m_result.GetText()));
    if (message->GetPipe()->GetClient() == m_authority)
    {
        if (IsLeader())
        {
            switch (message->m_result.m_value)
            {
            case PartyDestinationResult::kLeaving:
                m_joinResult = kPartyLeaving;
                break;
            case PartyDestinationResult::kPartyFull:
                m_joinResult = kPartyFull;
                break;
            case PartyDestinationResult::kPartyFailed:
                m_joinResult = kPartyFailed;
                break;
            case PartyDestinationResult::kGameFull:
                m_joinResult = kGameFull;
                break;
            case PartyDestinationResult::kGameFailed:
                m_joinResult = kGameFailed;
                break;
            }
            m_waitsForAnswer = false;
        }
        else
            GAME_LOG(2, "party", ("Non-leader received PartyDestinationResponseMessage"));
    }
    else
        GAME_LOG(2, "party", ("Leader received PartyDestinationResponseMessage from %s, who is not the party authority",
            message->GetPipe()->GetClient()->GetText()));
}

// A member says how far he has got. The authority counts the good answers; a bad one stops the move for all.
// FUNCTION: 00696ee0 ?HandleMemberResponse@PartyConnection@PCNetwork@@QAEXPAVPartyMemberResponseMessage@2@@Z
void PartyConnection::HandleMemberResponse(PartyMemberResponseMessage* message)
{
    GAME_LOG_TO(1, "party", (source, "Received PartyMemberResponseMessage message from %s, response is %s from user %s",
        message->GetPipe()->GetClient()->GetText(), message->m_result.GetText(), message->m_user.GetText()));
    PartyState& state = m_partyState;
    PartyPhase phase = state.m_phase;
    Netlib::DyconetHiveState::UserMap::Iterator end = GetUsers().End();
    if (GetUsers().Find(message->m_user) != end)
    {
        if (IsAuthority() && m_numMembersJoined < m_numMembersExpected && (phase.m_value == PartyPhase::kMembersContactNewParty
            || phase.m_value == PartyPhase::kMembersContactNewGame || phase.m_value == PartyPhase::kLeaderJoinNewGame))
        {
            PartyMemberResult result = message->m_result;
            if (result.m_value == PartyMemberResult::kLeavingParty)
            {
                --m_numMembersExpected;
                GAME_LOG_TO(1, "party", (source, "Now expecting one less response for the remainder of the process; after this is considered, %u of %u have responded",
                    m_numMembersJoined, m_numMembersExpected));
            }
            else if (phase.m_value == PartyPhase::kMembersContactNewParty)
            {
                if (result.m_value == PartyMemberResult::kPartyReached)
                {
                    ++m_numMembersJoined;
                    GAME_LOG_TO(1, "party", (source, "Received positive response for party connectivity; %u of %u have responded", m_numMembersJoined,
                        m_numMembersExpected));
                }
                else if (result.m_value == PartyMemberResult::kPartyFailed)
                {
                    Netlib::KeyPair noKeys;
                    Netlib::NetworkTrunkPortAddress noAddress;
                    AddLocalTransaction(PartyStateTransaction::CreatePhase(PartyPhase::kNormal, noKeys, noAddress, Netlib::MatchType(), false));
                    GAME_LOG_TO(1, "party", (source, "Received negative response for party connectivity, stopping the move; %u of %u have responded",
                        m_numMembersJoined, m_numMembersExpected));
                }
                else
                    GAME_LOG_TO(2, "party", (source, "Unexpected response during phase %s", phase.GetText()));
            }
            else if (phase.m_value == PartyPhase::kMembersContactNewGame)
            {
                if (result.m_value == PartyMemberResult::kGameReached)
                {
                    ++m_numMembersJoined;
                    GAME_LOG_TO(1, "party", (source, "Received positive response for game connectivity; %u of %u have responded", m_numMembersJoined,
                        m_numMembersExpected));
                }
                else if (result.m_value == PartyMemberResult::kGameFailed)
                {
                    Netlib::KeyPair noKeys;
                    Netlib::NetworkTrunkPortAddress noAddress;
                    AddLocalTransaction(PartyStateTransaction::CreatePhase(PartyPhase::kNormal, noKeys, noAddress, Netlib::MatchType(), false));
                    GAME_LOG_TO(1, "party", (source, "Received negative response for game connectivity, stopping the move; %u of %u have responded",
                        m_numMembersJoined, m_numMembersExpected));
                }
                else
                    GAME_LOG_TO(2, "party", (source, "Unexpected response during phase %s", phase.GetText()));
            }
            else if (phase.m_value == PartyPhase::kLeaderJoinNewGame)
            {
                if (state.IsLeader(message->m_user))
                {
                    m_numMembersJoined = 1;
                    GAME_LOG_TO(1, "party", (source, "Received affirmitive game join response from leader"));
                }
                else
                    GAME_LOG_TO(2, "party", (source, "Received game join response from someone other than the leader"));
            }
        }
        else if (IsAuthority())
            GAME_LOG_TO(2, "party", (source, "Authority received PartyMemberResponseMessage at an unexpected time, phase %s, %u of %u responded",
                phase.GetText(), m_numMembersJoined, m_numMembersExpected))
        else
            GAME_LOG_TO(2, "party", (source, "Non-authority received PartyMemberResponseMessage"))
    }
    else
        GAME_LOG_TO(2, "party", (source, "Received a PartyMemberResponseMessage from someone who is not a party member"));
}
}
