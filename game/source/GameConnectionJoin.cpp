// Who comes into the match: requests for places and new players.
// The functions are at 0x00684e90 and 0x00688a80 in the exe, among the others of GameConnection.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
#include "GameClient.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "GameMessages.h"
#include "GameUser.h"
#include "NetServices.h"
#include "PCNetworkManager.h"

namespace PCNetwork
{
static inline PCNetworkManager* GetNetwork() { return static_cast<PCNetworkManager*>(g_network); }

// Somebody asks for places in the match, for himself or his party.
// FUNCTION: 00684e90 ?HandleJoinReserve@GameConnection@PCNetwork@@QAEXPAVGameJoinReserveMessage@2@@Z
void GameConnection::HandleJoinReserve(GameJoinReserveMessage* message)
{
    GAME_LOG(1, "party", ("Received GameJoinReserve message from %s, reserving %u slots on behalf of %s, sequence number %u",
        message->m_sender.GetText(), message->GetNumSlots(), message->m_owner.GetText(), message->GetSequence()));
    GameJoinResult result;
    if (IsAuthority())
    {
        if (CanChangeClients())
        {
            Netlib::Nonce number(message->m_user);
            Netlib::UserIdentifier user(number);
            unsigned numSlots = message->m_numSlots;
            if (IsBanned(user))
                result = GameJoinResult::kRefused;
            else if (message->GetVersion() == GetNetwork()->GetVersionChecksum())
            {
                if (numSlots != 0)
                {
                    bool isReserved = ReserveSlots(numSlots, message->m_owner);
                    result = isReserved == false ? GameJoinResult::kSessionFull : GameJoinResult::kOkay;
                }
                else
                    result = GameJoinResult::kOkay;
            }
            else
                result = GameJoinResult::kWrongVersion;
        }
        else
            result = GameJoinResult::kMigrationInProgress;
    }
    else
        result = GameJoinResult::kNotAuthority;
    GAME_LOG(1, "party", ("Returning result of %s", result.GetText()));
    GameJoinResponseMessage response(result, HasRegisteredKeys(), message->GetSequence());
    Netlib::Messenger::Get().Send(response, message->m_sender);
}

// A machine asks for its player to be let in. The authority gives him a free number, if there is one.
// FUNCTION: 00688a80 ?HandleUserCreateRequest@GameConnection@PCNetwork@@QAEXPAVGameUserCreateRequestMessage@2@@Z
void GameConnection::HandleUserCreateRequest(GameUserCreateRequestMessage* message)
{
    GAME_LOG(1, "game-connection", ("%s: received game user create request", GetName()));
    Netlib::UserIndex index = GetHiveState()->GetFreeUserIndex();
    if (CanChangeClients() && !index.IsUnset())
        AddLocalTransaction(GameUserTransaction::CreateAdd(message->m_user, index, message->m_client, message->m_localIndex, message->m_name,
            message->m_skill, 0, TeamIdentifier(), message->m_race, message->m_mapPreferences, message->m_sizePreferences, false, false, false,
            message->m_party, false));
}

// Left out: 0x0068bc90 UpdateVote - 30.5 %: the exe has all four copies of the identifiers of the two players in place, cl calls two of them.
}
