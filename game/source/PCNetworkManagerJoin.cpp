// How this machine joins a match or a party. The functions are at 0x0069d900-0x0069df1f in the exe, among those of the lists of found
// matches. The file is ours.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
#include "PCNetworkManager.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "NetServices.h"
#include "PartyConnection.h"

namespace Netlib
{
extern PortNumber g_trunkPort;                                         // 0x010f55fc
}

namespace Netlib
{
// The number in hexadecimal digits.
// FUNCTION: 0069d8a0 ?BuildText@DyconetIdentifier@Netlib@@UAEXXZ
void DyconetIdentifier::BuildText()
{
    if (IsUnset())
        SetText(this, "DID#null");
    else
        SetText(this, "DID#%I64x", m_value);
}
}

namespace PCNetwork
{
// The search in the local network ends with it.
// FUNCTION: 0069d900 ?Join@PCNetworkManager@PCNetwork@@QAEHABULocalUserIndex@Netlib@@ABUSessionKind@4@ABUMatchType@4@PAVDataPipeFactory@4@ABVNetworkTrunkPortAddress@4@AAVKeyPair@4@KABVDyconetConnectionIdentifier@4@_N@Z
int PCNetworkManager::Join(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& kind, const Netlib::MatchType& matchType,
    Netlib::DataPipeFactory* dataPipes, const Netlib::NetworkTrunkPortAddress& address, Netlib::KeyPair& keys, unsigned long numSlots,
    const Netlib::DyconetConnectionIdentifier& party, bool registersKeys)
{
    GAME_LOG(1, "network:status", ("connected to game, %s joining game", Netlib::GetMachineName().GetText()));
    Netlib::DyconetConnection* connection = &g_gameConnection;
    connection->Join(user, kind, matchType, dataPipes, 0, address, keys, numSlots, party, registersKeys);
    ClearSearch();
    Adept::Network::StartClient();
    return kJoining;
}

// LIVE does not know these matches.
// FUNCTION: 0069da20 ?JoinParty@PCNetworkManager@PCNetwork@@QAEHABULocalUserIndex@Netlib@@ABUSessionKind@4@PAVDataPipeFactory@4@ABU?$KeyPart@$07@4@@Z
int PCNetworkManager::JoinParty(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& kind, Netlib::DataPipeFactory* dataPipes,
    const Netlib::KeyPart<8>& session)
{
    Netlib::DyconetIdentifier unused;
    Netlib::NetworkTrunkPortAddress address;
    Netlib::KeyPair keys;
    if (kind.m_value == Netlib::SessionKind::kLive)
        return kGameNotFound;
    {
        FoundGame game;
        int isFound = m_foundGames.Find(session, &game);
        if (isFound)
        {
            address = game.m_game.m_address;
            keys = game.m_game.m_keys;
        }
        else
            return kGameNotFound;
    }
    GAME_LOG(1, "network:status", ("%s starting up as party client", Netlib::GetMachineName().GetText()));
    Netlib::DyconetConnectionIdentifier reservation;
    reservation.Randomize();
    Netlib::MatchType matchType(Netlib::MatchType::kPrivate);
    PartyConnection* connection = &g_partyConnection;
    connection->Join(user, kind, matchType, dataPipes, 1, address, keys, 1, reservation);
    return kJoining;
}

// Trunk 1 is that of the parties.
// FUNCTION: 0069dd10 ?JoinParty@PCNetworkManager@PCNetwork@@QAEHABULocalUserIndex@Netlib@@ABUSessionKind@4@PAVDataPipeFactory@4@ABVNetworkAddress@4@AAVKeyPair@4@ABUPart@JoinData@2@ABUPlayer@JoinData@2@H@Z
int PCNetworkManager::JoinParty(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& kind, Netlib::DataPipeFactory* dataPipes,
    const Netlib::NetworkAddress& address, Netlib::KeyPair& keys, const JoinData::Part& joinData, const JoinData::Player& player, int unknown)
{
    Netlib::DyconetIdentifier unused;
    Netlib::NetworkTrunkPortAddress endpoint;
    endpoint.Set(address, 1, Netlib::g_trunkPort);
    GAME_LOG(1, "network:status", ("%s starting up as party client", Netlib::GetMachineName().GetText()));
    Netlib::DyconetConnectionIdentifier reservation;
    reservation.Randomize();
    Netlib::MatchType matchType(Netlib::MatchType::kPrivate);
    PartyConnection* connection = &g_partyConnection;
    connection->Join(user, kind, matchType, dataPipes, 1, endpoint, keys, 1, reservation);
    return kJoining;
}
}
