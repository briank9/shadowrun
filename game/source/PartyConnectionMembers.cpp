// Who is in the party: the list for the menu, new players, the leader, throwing somebody out, leaving.
// The functions are at 0x00697870-0x0069909f in the exe, among the others of PartyConnection. The file is ours.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
#include "PartyConnection.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "NetLock.h"
#include "PartyMessages.h"
#include "PartyUser.h"

namespace PCNetwork
{
// A machine asks for its player to be let in. The authority gives him a free number, if there is one.
// FUNCTION: 00697870 ?HandleUserCreateRequest@PartyConnection@PCNetwork@@QAEXPAVPartyUserCreateRequestMessage@2@@Z
void PartyConnection::HandleUserCreateRequest(PartyUserCreateRequestMessage* message)
{
    GAME_LOG(1, "party-connection", ("%s: received party user create request", GetName()));
    Netlib::UserIndex index = GetHiveState()->GetFreeUserIndex();
    if (CanChangeClients() && !index.IsUnset())
        AddLocalTransaction(PartyUserTransaction::CreateAdd(message->GetUser(), index, message->GetClient(), message->GetLocalIndex(),
            message->GetUserName(), message->GetSkill(), 0));
}

// Left out: ListMembers (0x00697ed0) - 24 %: other registers in the two inlined Array::Append

// Makes the player with this name the leader of the party. While the party moves to another host, it is done later.
// FUNCTION: 00698310 ?MakeLeader@PartyConnection@PCNetwork@@QAEXABUUserName@Netlib@@@Z
void PartyConnection::MakeLeader(const Netlib::UserName& name)
{
    Netlib::NetworkLockHolder lock;
    if (IsLeaderName(name))
        return;
    if (!CanChangeClients())
    {
        AddJob(kMakeLeader, name);
        return;
    }
    Netlib::DyconetHiveState::UserMap& users = GetUsers();
    Netlib::DyconetHiveState::UserMap::Iterator place = users.Begin();
    while (place != users.End())
    {
        PartyUser* user = dynamic_cast<PartyUser*>(place.GetValue());
        place.MoveNext();
        if (wcscmp(name.m_text, user->m_name.m_text) == 0)
        {
            PartyInfo info;
            info = m_partyState;
            info.SetLeaderOnly(user->m_identifier);
            ShareInfo(info);
            GAME_LOG_TO(1, "party", (source, "%s promoted to leader", name.m_text));
            break;
        }
    }
}

// Throws the player with this name out of the party. All machines are told, so that their menus can say why he is gone.
// FUNCTION: 00698540 ?Kick@PartyConnection@PCNetwork@@QAEXABUUserName@Netlib@@@Z
void PartyConnection::Kick(const Netlib::UserName& name)
{
    Netlib::NetworkLockHolder lock;
    if (IsLeaderName(name))
        return;
    if (!CanChangeClients())
    {
        AddJob(kKick, name);
        return;
    }
    Netlib::DyconetHiveState::UserMap& users = GetUsers();
    Netlib::DyconetHiveState::UserMap::Iterator place = users.Begin();
    while (place != users.End())
    {
        PartyUser* user = dynamic_cast<PartyUser*>(place.GetValue());
        place.MoveNext();
        const Netlib::DyconetConnectionIndex& client = user->m_client;
        if (HasClient(client))
        {
            Netlib::MessagePipe* pipe = FindClient(client)->GetPipe();
            if (!pipe->IsBroken())
            {
                PartyInformKickMessage message(pipe, name);
                pipe->Send(&message);
                GAME_LOG_TO(1, "party", (source, "Kick notice for %s send to %s", name.m_text, user->m_name.m_text));
            }
        }
        if (wcscmp(name.m_text, user->m_name.m_text) == 0)
        {
            if (IsAuthority())
            {
                RequestClientLeave(client);
                GAME_LOG_TO(1, "party", (source, "%s has been asked to leave", name.m_text));
            }
            else
            {
                Netlib::DyconetClient* authority = m_authority;
                Netlib::MessagePipe* pipe = authority->GetPipe();
                if (!pipe->IsBroken())
                {
                    PartyRequestKickMessage message(pipe, client);
                    pipe->Send(&message);
                    GAME_LOG_TO(1, "party", (source, "Kick action sent to authority; %s will be asked to leave", name.m_text));
                }
                else
                    GAME_LOG_TO(2, "party", (source, "Leader has no connectivity to the authority; unable to kick %s", name.m_text));
            }
        }
    }
}

// Of each update, for the leader: tells the others when he opens or closes the party, and in which match he is.
// FUNCTION: 00698980 ?ShareLeaderGame@PartyConnection@PCNetwork@@QAEXXZ
void PartyConnection::ShareLeaderGame()
{
    if (m_partyState.IsOpen() != m_isOpen && CanChangeClients())
        SubmitTransaction(PartyStateTransaction::CreateOpen(m_isOpen));
    GameConnection* game = &g_gameConnection;
    if (m_hasOldGameKeys && game->m_state == kJoined && game->CanChangeClients() && game->m_kind.m_value == Netlib::SessionKind::kLive)
    {
        GAME_LOG_TO(1, "party", (source, "Game authority changed to %s, key %s", game->m_authorityAddress.GetText(), game->m_keys.GetText()));
        PartyInfo info;
        info.SetLeaderOnly(GetLocalUser());
        info.SetMatch(game->m_matchType, game->HasRegisteredKeys(), game->m_keys, game->m_authorityAddress);
        ShareInfo(info);
        m_hasOldGameKeys = false;
    }
    if (m_partyState.m_hasMatch && game->m_state == kDisconnected)
    {
        GAME_LOG_TO(1, "party", (source, "Party leader has left the game, updating party state"));
        PartyInfo info;
        info.m_leader = GetLocalUser();
        ShareInfo(info);
    }
    if (game->m_state == kJoined && !game->m_isLeaving && game->m_kind.m_value == Netlib::SessionKind::kLive)
    {
        Netlib::KeyPair& keys = m_partyState.m_keys;
        if (m_partyState.m_hasMatch && !(game->m_keys != keys))
            return;
        GAME_LOG_TO(1, "party", (source, "Party leader has joined game at %s, key %s, updating party state", game->m_authorityAddress.GetText(),
            game->m_keys.GetText()));
        PartyInfo info;
        info.SetLeaderOnly(GetLocalUser());
        info.SetMatch(game->m_matchType, game->HasRegisteredKeys(), game->m_keys, game->m_authorityAddress);
        ShareInfo(info);
        OnGameJoinResult(6);
    }
}

// Leaves the party. A leader first hands it to another player, and goes with one of the next updates.
// FUNCTION: 00698ec0 ?Leave@PartyConnection@PCNetwork@@QAEXXZ
void PartyConnection::Leave()
{
    Netlib::NetworkLockHolder lock;
    if (m_state == kJoined)
    {
        if (!CanChangeClients())
        {
            AddJob(kLeave, Netlib::UserName(L"", Netlib::UserName::kInPlace));
            return;
        }
        {
            if (IsLeader() && (unsigned)GetNumUsers() > 1)
            {
                Netlib::DyconetHiveState::UserMap& users = GetUsers();
                Netlib::DyconetHiveState::UserMap::Iterator place = users.Begin();
                while (place != users.End())
                {
                    PartyUser* user = dynamic_cast<PartyUser*>(place.GetValue());
                    place.MoveNext();
                    if (!user->m_isLocal)
                    {
                        const Netlib::UserName& name = user->m_name;
                        MakeLeader(name);
                        AddJob(kLeave, Netlib::UserName(L""));
                        GAME_LOG_TO(1, "party", (source, "%s promoted to leader due to previous leader leaving", name.m_text));
                        return;
                    }
                }
            }
            if (!m_isLeaving)
                Leave(Netlib::DisconnectReason::kLeftSession);
            Reset();
        }
    }
}

// Left out: Update (0x00699150) - 93.6 %: two registers are swapped in the last part
}
