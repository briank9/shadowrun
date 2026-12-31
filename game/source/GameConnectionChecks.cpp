// Which changes of the match a machine may ask for, which machine may take the match over, and who has voted already. The functions
// are at 0x00682830-0x00682c1f, 0x006851c0-0x00685d7f and 0x0068c540-0x0068c82f in the exe, between those of GameConnection.cpp.
// Not here: the end of a vote (0x0068bc90). The wishes for a vote and the votes of the players are at 0x00682d90-0x0068b280.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
#include "GameConnection.h"
#include "GameClient.h"
#include "GameLog.h"
#include "GameMessages.h"
#include "GameUser.h"
#include "PartyConnection.h"
#include "SrApplicationMenus.h"

namespace PCNetwork
{
// The copy matters: it decides which registers hold the numbers.
static inline const char* GetStateText(ApplicationState state) { return state.GetText(); }
// A machine changes only its own marks and states, and only to something new.
// FUNCTION: 00682830 ?AuthorizeTransaction@GameConnection@PCNetwork@@QAE_NAAVGameClientTransaction@2@@Z
bool GameConnection::AuthorizeTransaction(GameClientTransaction& transaction)
{
    bool isAllowed = false;
    if (!Netlib::DyconetConnection::HasClient(transaction.m_client))
    {
        GAME_LOG(1, "game-client", ("unable to authorize game client transaction, game client is not available"));
    }
    else
    {
        GameClient* client = dynamic_cast<GameClient*>(Netlib::DyconetConnection::FindClient(transaction.m_client));
        if (m_authorityAddress != transaction.m_source && client->m_address != transaction.m_source)
        {
            GAME_LOG(1, "game-client", ("unable to authorize game client transaction, requester is not the authority or the corresponding client"));
        }
        else
        {
            int kind = transaction.m_kind.m_value;
            if (kind == GameClientTransactionKind::kFlags)
            {
                unsigned long mask = transaction.m_mask;
                unsigned long flags = transaction.m_flags;
                unsigned long changes = (client->m_flags ^ flags) & mask;
                if (changes == 0)
                    GAME_LOG(1, "game-client", ("unable to authorize game client set flags transaction, no changes detected"))
                else
                    isAllowed = true;
            }
            else if (kind == GameClientTransactionKind::kApplicationState)
            {
                if (transaction.m_state.m_value == client->m_applicationState.m_value)
                    GAME_LOG(1, "game-client", ("unable to authorize game client sr application state transaction, no change detected"))
                else
                    isAllowed = true;
            }
            else if (kind == GameClientTransactionKind::kRoundPhase)
            {
                if (transaction.m_phase.m_value == client->m_roundPhase.m_value)
                    GAME_LOG(1, "game-client", ("unable to authorize game client game phase state transaction, no change detected"))
                else
                    isAllowed = true;
            }
            else
            {
                GAME_LOG(1, "game-client", ("unable to authorize game client set flags transaction, unknown change request"));
            }
        }
    }
    return isAllowed;
}

// The authority adds players. Everything else a player asks for himself, or the leader of his party does while the party moves.
// FUNCTION: 006851c0 ?AuthorizeTransaction@GameConnection@PCNetwork@@QAE_NAAVGameUserTransaction@2@@Z
bool GameConnection::AuthorizeTransaction(GameUserTransaction& transaction)
{
    typedef GameUserTransaction Change;
    enum { kMaxPlayersInTeam = 9 };

    bool isAllowed = false;
    int kind = transaction.m_kind.m_value;
    if (kind == Change::kAdd)
    {
        Netlib::UserIdentifier& identifier = transaction.m_user;
        if (Netlib::DyconetConnection::HasUser(identifier))
            GAME_LOG(1, "game-user", ("unable to authorize game user add, user %s is already available", identifier.GetText()))
        else if (transaction.m_source != m_authorityAddress)
            GAME_LOG(1, "game-user", ("unable to authorize game user add, user %s request is not from the authority", identifier.GetText()))
        else
            isAllowed = true;
    }
    else if (kind == Change::kRemove || kind == Change::kRace || kind == Change::kTeam || kind == Change::kTeamByAuthority
        || kind == Change::kLoaded || kind == Change::kBound || kind == Change::kWantsToWatch || kind == Change::kMapPreferences
        || kind == Change::kSizePreferences || kind == Change::kParty || kind == Change::kFever)
    {
        Netlib::UserIdentifier& identifier = transaction.m_user;
        isAllowed = Netlib::DyconetConnection::HasUser(identifier);
        if (!isAllowed)
        {
            GAME_LOG(1, "game-user", ("unable to authorize game user transaction: %s is not available", identifier.GetText()));
        }
        else
        {
            Netlib::User* found = Netlib::DyconetConnection::FindUser(identifier);
            GameUser* user = dynamic_cast<GameUser*>(found);
            GameClient* client = dynamic_cast<GameClient*>(Netlib::DyconetConnection::FindClient(user->m_client));
            Netlib::NetworkTrunkPortAddress& sender = transaction.m_source;
            Netlib::NetworkTrunkPortAddress& address = client->m_address;
            if (address == sender || m_authorityAddress == sender)
            {
                isAllowed = true;
            }
            else
            {
                isAllowed = false;
                if (m_matchType.m_value != 0 && g_partyConnection.IsLeader())
                    isAllowed = true;
            }
            if (!isAllowed)
            {
                GAME_LOG_TO(1, "game-user", (source, "unable to authorize game user transaction: request from %s does not come from authority %s or user client %s",
                    sender.GetText(), m_authorityAddress.GetText(), address.GetText()));
            }
            else if (kind == Change::kRace)
            {
                isAllowed = user->m_race != transaction.m_race;
                if (!isAllowed)
                    GAME_LOG_TO(1, "game-user", (source, "unable to authorize game user race change: %s races %s match", user->m_identifier.GetText(), user->m_race.GetText()));
            }
            else if (kind == Change::kTeamByAuthority)
            {
                isAllowed = user->m_team != transaction.m_team;
                if (!isAllowed)
                    GAME_LOG_TO(1, "game-user", (source, "unable to authorize game user team change: %s teams %s match", user->m_identifier.GetText(), user->m_team.GetText()));
            }
            else if (kind == Change::kTeam)
            {
                unsigned numUsers[2];
                CountUsers(numUsers, 2);
                if (numUsers[transaction.m_team.GetValue()] >= kMaxPlayersInTeam)
                    isAllowed = false;
                else
                    isAllowed = user->m_team != transaction.m_team;
                if (!isAllowed)
                    GAME_LOG_TO(1, "game-user", (source, "unable to authorize game user team change: %s teams %s match", user->m_identifier.GetText(), user->m_team.GetText()));
            }
            else if (kind == Change::kLoaded)
            {
                isAllowed = user->IsLoaded() != transaction.IsLoaded();
                if (!isAllowed)
                    GAME_LOG_TO(1, "game-user", (source, "unable to authorize game user loaded change: %s player loaded %d match", user->m_identifier.GetText(), user->IsLoaded()));
            }
            else if (kind == Change::kFever)
            {
                isAllowed = user->HasFever() != transaction.HasFever();
                if (!isAllowed)
                    GAME_LOG_TO(1, "game-user", (source, "unable to authorize game user loaded change: %s player has fever %d match", user->m_identifier.GetText(), user->HasFever()));
            }
            else if (kind == Change::kBound)
            {
                isAllowed = user->IsBound() != transaction.IsBound();
                if (!isAllowed)
                    GAME_LOG_TO(1, "game-user", (source, "unable to authorize game user biped bound change: %s biped bound %d match", user->m_identifier.GetText(), user->IsBound()));
            }
            else if (kind != Change::kRemove)
            {
                if (kind == Change::kWantsToWatch)
                    isAllowed = true;
                else if (kind == Change::kMapPreferences)
                    isAllowed = true;
                else if (kind == Change::kSizePreferences)
                    isAllowed = true;
                else if (kind == Change::kParty)
                    isAllowed = true;
                else
                    isAllowed = false;
            }
        }
    }
    else
    {
        isAllowed = false;
    }
    return isAllowed;
}

// Whether a machine may take the match over: it must be in the same state as the present authority and be ready, unless the authority
// leaves. When a leader of a party leaves, his party comes with him, so its machines are no choice.
// FUNCTION: 00685a70 ?IsValidAuthority@GameConnection@PCNetwork@@UAE_NPAVDyconetClient@Netlib@@_N@Z
bool GameConnection::IsValidAuthority(Netlib::DyconetClient* client, bool isLeaving)
{
    GameClient* host = m_hostGameClient;
    GameClient* gameClient = dynamic_cast<GameClient*>(client);
    ApplicationState::Value state = gameClient->m_applicationState.m_value;
    if (host->m_applicationState.m_value != state)
    {
        GAME_LOG_TO(1, "pick-best-authority", (source, "%s not valid for migration because server is in state %s and client is in state %s", client->GetText(),
            GetStateText(host->GetApplicationState()), GetStateText(gameClient->GetApplicationState())));
        return false;
    }
    if (!isLeaving && !client->Vf02())
    {
        GAME_LOG(1, "pick-best-authority", ("%s not valid for migration because server isn't leaving and client isn't ready", client->GetText()));
        return false;
    }
    bool isValid = true;
    if (isLeaving && g_partyConnection.m_state == kJoined && g_partyConnection.IsLeader() && !g_partyConnection.m_isLeaving)
    {
        Netlib::DyconetHiveState::ClientMap& clients = g_partyConnection.GetClients();
        Netlib::DyconetHiveState::ClientMap::Iterator place = clients.Begin();
        while (place != clients.End())
        {
            Netlib::DyconetClient* member = place.GetValue();
            place.MoveNext();
            if (member->m_address.m_address == client->m_address.m_address)
            {
                GAME_LOG(1, "pick-best-authority", ("%s not valid for migration because we are their party leader and we're leaving the game", client->GetText()));
                isValid = false;
                break;
            }
        }
    }
    return isValid;
}

// Notes that a player and his party have had a vote against another one.
// FUNCTION: 0068c540 ?NoteVote@GameConnection@PCNetwork@@QAEXABVUserIdentifier@Netlib@@0@Z
void GameConnection::NoteVote(const Netlib::UserIdentifier& first, const Netlib::UserIdentifier& second)
{
    GameUser* voter = 0;
    if (Netlib::DyconetConnection::HasUser(first))
    {
        Netlib::User* found = Netlib::DyconetConnection::FindUser(first);
        voter = dynamic_cast<GameUser*>(found);
    }
    Netlib::DyconetConnectionIdentifier party(voter->m_party);
    Netlib::DyconetHiveState::UserMap& users = GetUsers();
    Netlib::DyconetHiveState::UserMap::Iterator place = users.Begin();
    while (place != users.End())
    {
        GameUser* user = dynamic_cast<GameUser*>(place.GetValue());
        place.MoveNext();
        if (user->m_party == party)
        {
            // ORIGINAL BUG: the number of the player goes to the constructor that takes "random", so a random number is noted instead of his.
            if (!HasVoted(Netlib::UserIdentifier(user->m_identifier.m_value != 0), second))
                m_votePairs.push_back(UserPair(Netlib::UserIdentifier(user->m_identifier.m_value != 0), second));
        }
    }
}

// The authority counts a vote, one for each player.
// FUNCTION: 0068c6c0 ?HandleVoteCast@GameConnection@PCNetwork@@QAEXPAVVoteCastMessage@2@@Z
void GameConnection::HandleVoteCast(VoteCastMessage* message)
{
    GAME_LOG(1, "game-connection", ("%s: received cast vote", GetName()));
    if ((m_migrationState == 0 || m_migrationState == 1) && IsAuthority() && m_gameState.m_isVoteRunning)
    {
        const Netlib::UserIdentifier& user = message->m_user;
        std::vector<CastVote>::iterator end = m_votes.end();
        for (std::vector<CastVote>::iterator vote = m_votes.begin(); vote != end; ++vote)
        {
            if (vote->m_user == user)
                return;
        }
        m_votes.push_back(CastVote(user, message->m_choice.GetValue()));
    }
}

// Left out: SendVote (0x00682d90) - 31.6 %: cl keeps the value of the user in two registers only in a form with a plain structure

// Asks the host for a vote of all others about a player.
// FUNCTION: 00688ce0 ?RequestVoteAgainst@GameConnection@PCNetwork@@QAEXABVUserIdentifier@Netlib@@0@Z
void GameConnection::RequestVoteAgainst(const Netlib::UserIdentifier& user, const Netlib::UserIdentifier& other)
{
    Netlib::MessagePipe* pipe = m_authority->GetPipe();
    RequestVoteMessage message(pipe, user, other, !HasVoted(user, other));
    pipe->Send(&message);
}

// The host starts a vote when a player has asked for one and none is running.
// FUNCTION: 0068b280 ?HandleRequestVote@GameConnection@PCNetwork@@QAEXPAVRequestVoteMessage@2@@Z
void GameConnection::HandleRequestVote(RequestVoteMessage* message)
{
    GAME_LOG(1, "game-connection", ("%s: received request vote", GetName()));
    if ((m_migrationState == 0 || m_migrationState == 1) && IsAuthority() && !m_gameState.m_isVoteRunning)
    {
        m_votes.clear();
        bool unknown = message->m_unknownB0;
        float time = (float)((float)(unsigned long)GetSessionTime().m_value / 1000.0);
        SubmitTransaction(GameStateTransaction::CreateStartVote(time, message->m_user, message->m_other, unknown));
    }
}

// Shows how a vote has ended.
// FUNCTION: 00685d80 ?HandleVoteResult@GameConnection@PCNetwork@@QAEXPAVVoteResultMessage@2@@Z
void GameConnection::HandleVoteResult(VoteResultMessage* message)
{
    GAME_LOG(1, "game-connection", ("%s: received vote result", GetName()));
    if (m_migrationState == 0 || m_migrationState == 1)
    {
        const Netlib::UserIdentifier& user = message->m_user;
        GameUser* player = 0;
        if (Netlib::DyconetConnection::HasUser(user))
        {
            Netlib::User* found = Netlib::DyconetConnection::FindUser(user);
            player = dynamic_cast<GameUser*>(found);
        }
        sr::ShowVoteResult(player, user.IsUnset());
    }
}
}

// The lists of the votes: what the standard library adds to them.
// INLINE: 00686550 ??$_Copy_backward_opt@PAUUserPair@PCNetwork@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUUserPair@PCNetwork@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 006865c0 ??$_Copy_backward_opt@PAUCastVote@PCNetwork@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUCastVote@PCNetwork@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00689100 ??$_Fill@PAUUserPair@PCNetwork@@U12@@std@@YAXPAUUserPair@PCNetwork@@0ABU12@@Z
// INLINE: 00689190 ??$_Fill@PAUCastVote@PCNetwork@@U12@@std@@YAXPAUCastVote@PCNetwork@@0ABU12@@Z
// INSTANTIATE: template class std::vector<unsigned __int64>;
// INLINE: 00688ff0 ??$_Uninit_fill_n@PAUUserPair@PCNetwork@@IU12@V?$allocator@UUserPair@PCNetwork@@@std@@@std@@YAXPAUUserPair@PCNetwork@@IABU12@AAV?$allocator@UUserPair@PCNetwork@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00689060 ??$_Uninit_fill_n@PAUCastVote@PCNetwork@@IU12@V?$allocator@UCastVote@PCNetwork@@@std@@@std@@YAXPAUCastVote@PCNetwork@@IABU12@AAV?$allocator@UCastVote@PCNetwork@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00689970 ?_Ufill@?$vector@UUserPair@PCNetwork@@V?$allocator@UUserPair@PCNetwork@@@std@@@std@@IAEPAUUserPair@PCNetwork@@PAU34@IABU34@@Z
// INLINE: 00689a20 ?_Ufill@?$vector@UCastVote@PCNetwork@@V?$allocator@UCastVote@PCNetwork@@@std@@@std@@IAEPAUCastVote@PCNetwork@@PAU34@IABU34@@Z
// INLINE: 00689a60 ?_Ufill@?$vector@_KV?$allocator@_K@std@@@std@@IAEPA_KPA_KIAB_K@Z
// INLINE: 00689aa0 ?_Insert_n@?$vector@_KV?$allocator@_K@std@@@std@@IAEXV?$_Vector_iterator@_KV?$allocator@_K@std@@@2@IAB_K@Z
// INLINE: 00689e40 ?insert@?$vector@_KV?$allocator@_K@std@@@std@@QAE?AV?$_Vector_iterator@_KV?$allocator@_K@std@@@2@V32@AB_K@Z
// INLINE: 0068b3d0 ?push_back@?$vector@_KV?$allocator@_K@std@@@std@@QAEXAB_K@Z
// INLINE: 0068b430 ?_Insert_n@?$vector@UUserPair@PCNetwork@@V?$allocator@UUserPair@PCNetwork@@@std@@@std@@IAEXV?$_Vector_iterator@UUserPair@PCNetwork@@V?$allocator@UUserPair@PCNetwork@@@std@@@2@IABUUserPair@PCNetwork@@@Z
// INLINE: 0068b700 ?_Insert_n@?$vector@UCastVote@PCNetwork@@V?$allocator@UCastVote@PCNetwork@@@std@@@std@@IAEXV?$_Vector_iterator@UCastVote@PCNetwork@@V?$allocator@UCastVote@PCNetwork@@@std@@@2@IABUCastVote@PCNetwork@@@Z
// INLINE: 0068c200 ?insert@?$vector@UUserPair@PCNetwork@@V?$allocator@UUserPair@PCNetwork@@@std@@@std@@QAE?AV?$_Vector_iterator@UUserPair@PCNetwork@@V?$allocator@UUserPair@PCNetwork@@@std@@@2@V32@ABUUserPair@PCNetwork@@@Z
// INLINE: 0068c270 ?insert@?$vector@UCastVote@PCNetwork@@V?$allocator@UCastVote@PCNetwork@@@std@@@std@@QAE?AV?$_Vector_iterator@UCastVote@PCNetwork@@V?$allocator@UCastVote@PCNetwork@@@std@@@2@V32@ABUCastVote@PCNetwork@@@Z
// INLINE: 0068c410 ?push_back@?$vector@UUserPair@PCNetwork@@V?$allocator@UUserPair@PCNetwork@@@std@@@std@@QAEXABUUserPair@PCNetwork@@@Z
// INLINE: 0068c4b0 ?push_back@?$vector@UCastVote@PCNetwork@@V?$allocator@UCastVote@PCNetwork@@@std@@@std@@QAEXABUCastVote@PCNetwork@@@Z
