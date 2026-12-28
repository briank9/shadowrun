// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// One machine of the match. 0x0069df40-0x0069ee90 in the exe.
#include "GameClient.h"

#include "GameConnection.h"
#include "GameLog.h"
#include "NetworkHandlers.h"
#include "PartyConnection.h"

namespace PCNetwork
{
const char* ApplicationState::s_texts[] = { "unknown", "safe", "shell", "mpShell", "loading", "game", "postGame", "null" };
const char* RoundPhase::s_texts[] = { "init", "prepare", "start", "in", "sudden", "end", "finalize", "scoreboard", "network", "endgame", "null" };

// FUNCTION: 0069e2a0 ??0GameClient@PCNetwork@@QAE@PAVGameConnection@1@ABVDyconetConnectionIdentifier@Netlib@@ABVDyconetConnectionIndex@4@ABVNetworkTrunkPortAddress@4@ABW4JoinKind@4@ABVString@4@_N6@Z
GameClient::GameClient(GameConnection* connection, const Netlib::DyconetConnectionIdentifier& identifier, const Netlib::DyconetConnectionIndex& index,
    const Netlib::NetworkTrunkPortAddress& address, const Netlib::JoinKind& joinKind, const Netlib::String& name, bool isAuthority, bool isLocal)
    : Netlib::DyconetClient(connection, identifier, index, joinKind, name, address, isAuthority, isLocal, 0, 0)
{
    unsigned char* unknown = m_unknownB34;
    Netlib::MemorySet(unknown, 0, sizeof(m_unknownB34));
    m_flags = 0;
    m_applicationState = ApplicationState::kUnknown;
    m_roundPhase = RoundPhase::kInit;
    m_history = 0;
    m_gameConnection = connection;
    Netlib::Trunk* trunk = connection->m_trunk;
    m_trunk = trunk;
    if (IsLocal())
        connection->m_localGameClient = this;
    if (IsAuthority())
        m_gameConnection->m_hostGameClient = this;
    sr::OnGameClientAdded(this);
    GAME_LOG(1, "gameClient", ("game client added: trunk %s server %d local %d", const_cast<Netlib::NetworkTrunkPortAddress&>(address).GetText(), IsAuthority(), IsLocal()));
}

// FUNCTION: 0069dfa0 ??1GameClient@PCNetwork@@UAE@XZ
// FUNCTION: 0069e450 ??_GGameClient@PCNetwork@@UAEPAXI@Z
GameClient::~GameClient()
{
    sr::OnGameClientRemoved(this);
    if (m_isLocal)
        m_gameConnection->m_localGameClient = 0;
    if (m_isAuthority)
        m_gameConnection->m_hostGameClient = 0;
    GAME_LOG_TO(1, "gameClient", (source, "game client removed: trunk %s", m_address.GetText()));
}

// Whether this machine is ready; the log shows it as "ready".
// FUNCTION: 0069e260 ?Vf02@GameClient@PCNetwork@@UAE_NXZ
bool GameClient::Vf02() { return m_flagBits.m_isReady; }

// Collects the whole state of a machine in a match as a list of changes, for a machine that joins later.
// FUNCTION: 0069ec30 ?CollectFullState@GameClient@PCNetwork@@UAEXPAV?$List@PAVTransaction@Netlib@@@Netlib@@@Z
void GameClient::CollectFullState(Netlib::List<Netlib::Transaction*>* transactions)
{
    Netlib::DyconetClient::CollectFullState(transactions);
    transactions->PushBack(GameClientTransaction::CreateFlags(m_index, m_flags));
    transactions->PushBack(GameClientTransaction::CreateApplicationState(m_index, m_applicationState));
    transactions->PushBack(GameClientTransaction::CreateRoundPhase(m_index, m_roundPhase));
}

// In a match found at LIVE the leader of the party speaks for it.
// FUNCTION: 0069e480 ?IsPartyReady@GameClient@PCNetwork@@QBE_NXZ
bool GameClient::IsPartyReady() const
{
    bool isReady = false;
    if (m_gameConnection->m_kind.m_value == Netlib::SessionKind::kAlone)
        isReady = true;
    else if (m_gameConnection->m_kind.m_value == Netlib::SessionKind::kLan)
    {
        if (m_isAuthority)
            isReady = true;
    }
    else if (m_gameConnection->m_registeredKeys.m_id.IsUnset() || m_gameConnection->m_registeredKeys.m_key.IsUnset())
    {
        if (!m_gameConnection->IsPublic() && g_partyConnection.IsLeader())
            isReady = true;
    }
    else
        isReady = m_isAuthority;
    return isReady;
}

// Reads or writes a change about a machine in the match.
// FUNCTION: 0069e4e0 ?Serialize@GameClientTransaction@PCNetwork@@UAEXAAVBitstream@Netlib@@@Z
void GameClientTransaction::Serialize(Netlib::Bitstream& stream)
{
    Netlib::Transaction::Serialize(stream);
    stream.Transfer(m_kind);
    stream.Transfer(m_client);
    const GameClientTransactionKind::Value kind = m_kind.m_value;
    if (kind == GameClientTransactionKind::kFlags)
    {
        stream.TransferBits<unsigned long&>(m_mask, kNumFlags);
        stream.TransferBits<unsigned long&>(m_flags, kNumFlags);
    }
    else if (kind == GameClientTransactionKind::kApplicationState)
        stream.Transfer(m_state);
    else if (kind == GameClientTransactionKind::kRoundPhase)
        stream.Transfer(m_phase);
}

// Every machine carries the change out.
// FUNCTION: 0069e5a0 ?Apply@GameHiveState@PCNetwork@@QAEXAAVGameClientTransaction@2@@Z
void GameHiveState::Apply(GameClientTransaction& transaction)
{
    if (!m_connection->HasClient(transaction.m_client))
        return;
    GameClient* client = dynamic_cast<GameClient*>(m_connection->FindClient(transaction.m_client));
    if (transaction.m_kind.m_value == GameClientTransactionKind::kFlags)
    {
        unsigned long mask = transaction.m_mask;
        unsigned long flags = transaction.m_flags;
        unsigned long changes = (client->m_flags ^ flags) & mask;
        if (!changes)
            return;
        client->m_flags ^= changes;
        if (changes & 1 << GameClientTransaction::kReady)
            GAME_LOG_TO(1, "network:status", (source, "%s: ready=%d", client->GetText(), client->Vf02()));
        if (changes & 1 << GameClientTransaction::kLoaded)
            GAME_LOG_TO(1, "network:status", (source, "%s: loaded=%d", client->GetText(), client->GetFlag(GameClientTransaction::kLoaded)));
        if (changes & 1 << GameClientTransaction::kMapLoaded)
            GAME_LOG_TO(1, "network:status", (source, "%s: map loaded=%d", client->GetText(), client->GetFlag(GameClientTransaction::kMapLoaded)));
        if (changes & 1 << GameClientTransaction::kRunning)
            GAME_LOG_TO(1, "network:status", (source, "%s: running=%d", client->GetText(), client->GetFlag(GameClientTransaction::kRunning)));
        if (changes & 1 << GameClientTransaction::kPrimed)
            GAME_LOG_TO(1, "network:status", (source, "%s: primed=%d", client->GetText(), client->GetFlag(GameClientTransaction::kPrimed)));
    }
    else if (transaction.m_kind.m_value == GameClientTransactionKind::kApplicationState)
    {
        client->m_applicationState = transaction.m_state;
        GAME_LOG_TO(1, "network:status", (source, "%s: srApplicationState=%s", client->GetText(), client->m_applicationState.GetText()));
    }
    else if (transaction.m_kind.m_value == GameClientTransactionKind::kRoundPhase)
    {
        client->m_roundPhase = transaction.m_phase;
        GAME_LOG_TO(1, "network:status", (source, "%s: gameTypeRoundPhase=%s", client->GetText(), client->m_roundPhase.GetText()));
    }
}

// Calls a function of the given object with this object as the argument (double dispatch).
// FUNCTION: 0069ea70 ?Apply@GameClientTransaction@PCNetwork@@UAEXPAVDyconetHiveState@Netlib@@@Z
void GameClientTransaction::Apply(Netlib::DyconetHiveState* state) { static_cast<GameHiveState*>(state)->Apply(*this); }

// Gives this change of the shared data to the network object it is meant for, after a dynamic cast to its real class.
// FUNCTION: 0069e130 ?OnApplied@GameClientTransaction@PCNetwork@@UAEXPAVDyconetHive@Netlib@@@Z
void GameClientTransaction::OnApplied(Netlib::DyconetHive* hive) { static_cast<GameHive*>(hive)->OnTransaction(*this); }

// Gives this change of the shared data to the network object it is meant for, after a dynamic cast to its real class.
// FUNCTION: 0069e160 ?IsAllowed@GameClientTransaction@PCNetwork@@UAE_NPAVDyconetHive@Netlib@@@Z
bool GameClientTransaction::IsAllowed(Netlib::DyconetHive* hive) { return static_cast<GameHive*>(hive)->AuthorizeTransaction(*this); }

// Creates a change of the data of a machine in a match of kind 0.
// FUNCTION: 0069ea80 ?CreateFlags@GameClientTransaction@PCNetwork@@SAPAV12@ABVDyconetConnectionIndex@Netlib@@K@Z
GameClientTransaction* GameClientTransaction::CreateFlags(const Netlib::DyconetConnectionIndex& client, unsigned long flags)
{
    GameClientTransaction* transaction = new GameClientTransaction;
    transaction->m_kind = GameClientTransactionKind::kFlags;
    transaction->m_client = client;
    transaction->m_mask = (1 << kNumFlags) - 1;
    transaction->m_flags = flags;
    return transaction;
}

// Creates a change of the data of a machine in a match of kind 0, which switches one mark on or off.
// FUNCTION: 0069eaf0 ?CreateFlag@GameClientTransaction@PCNetwork@@SAPAV12@ABVDyconetConnectionIndex@Netlib@@H_N@Z
GameClientTransaction* GameClientTransaction::CreateFlag(const Netlib::DyconetConnectionIndex& client, int flag, bool isSet)
{
    GameClientTransaction* transaction = new GameClientTransaction;
    transaction->m_kind = GameClientTransactionKind::kFlags;
    transaction->m_client = client;
    transaction->m_mask = 1 << flag;
    transaction->m_flags = isSet ? 1 << flag : 0;
    return transaction;
}

// Creates a change of the data of a machine in a match of kind 1.
// FUNCTION: 0069eb70 ?CreateApplicationState@GameClientTransaction@PCNetwork@@SAPAV12@ABVDyconetConnectionIndex@Netlib@@ABUApplicationState@2@@Z
GameClientTransaction* GameClientTransaction::CreateApplicationState(const Netlib::DyconetConnectionIndex& client, const ApplicationState& state)
{
    GameClientTransaction* transaction = new GameClientTransaction;
    transaction->m_kind = GameClientTransactionKind::kApplicationState;
    transaction->m_client = client;
    transaction->m_state = state;
    return transaction;
}

// Creates a change of the data of a machine in a match of kind 2.
// FUNCTION: 0069ebd0 ?CreateRoundPhase@GameClientTransaction@PCNetwork@@SAPAV12@ABVDyconetConnectionIndex@Netlib@@ABURoundPhase@2@@Z
GameClientTransaction* GameClientTransaction::CreateRoundPhase(const Netlib::DyconetConnectionIndex& client, const RoundPhase& phase)
{
    GameClientTransaction* transaction = new GameClientTransaction;
    transaction->m_kind = GameClientTransactionKind::kRoundPhase;
    transaction->m_client = client;
    transaction->m_phase = phase;
    return transaction;
}

// Asks the host to set or clear the first flag of the match state.
// FUNCTION: 0069ecb0 ?RequestReady@GameClient@PCNetwork@@QAEX_N@Z
void GameClient::RequestReady(bool isReady)
{
    m_gameConnection->SubmitTransaction(GameClientTransaction::CreateFlag(m_index, GameClientTransaction::kReady, isReady));
}

// Sets or clears the flag number 4 of the match state as the host.
// FUNCTION: 0069ece0 ?SetPrimed@GameClient@PCNetwork@@QAEX_N@Z
void GameClient::SetPrimed(bool isPrimed)
{
    m_gameConnection->AddLocalTransaction(GameClientTransaction::CreateFlag(m_index, GameClientTransaction::kPrimed, isPrimed));
}

// Tells all machines, as the host, whether this one has loaded.
// FUNCTION: 0069ed10 ?SetLoaded@GameClient@PCNetwork@@QAEX_N@Z
void GameClient::SetLoaded(bool isLoaded)
{
    m_gameConnection->AddLocalTransaction(GameClientTransaction::CreateFlag(m_index, GameClientTransaction::kLoaded, isLoaded));
}

// Asks the host to note whether this machine has loaded.
// FUNCTION: 0069ed40 ?RequestLoaded@GameClient@PCNetwork@@QAEX_N@Z
void GameClient::RequestLoaded(bool isLoaded)
{
    m_gameConnection->SubmitTransaction(GameClientTransaction::CreateFlag(m_index, GameClientTransaction::kLoaded, isLoaded));
}

// Tells all machines, as the host, whether this one has loaded the map.
// FUNCTION: 0069ed70 ?SetMapLoaded@GameClient@PCNetwork@@QAEX_N@Z
void GameClient::SetMapLoaded(bool isLoaded)
{
    m_gameConnection->AddLocalTransaction(GameClientTransaction::CreateFlag(m_index, GameClientTransaction::kMapLoaded, isLoaded));
}

// Asks the host to note whether this machine has loaded the map.
// FUNCTION: 0069eda0 ?RequestMapLoaded@GameClient@PCNetwork@@QAEX_N@Z
void GameClient::RequestMapLoaded(bool isLoaded)
{
    m_gameConnection->SubmitTransaction(GameClientTransaction::CreateFlag(m_index, GameClientTransaction::kMapLoaded, isLoaded));
}

// Tells all machines, as the host, whether this one is running the match.
// FUNCTION: 0069edd0 ?SetRunning@GameClient@PCNetwork@@QAEX_N@Z
void GameClient::SetRunning(bool isRunning)
{
    m_gameConnection->AddLocalTransaction(GameClientTransaction::CreateFlag(m_index, GameClientTransaction::kRunning, isRunning));
}

// Asks the host to note whether this machine is running the match.
// FUNCTION: 0069ee00 ?RequestRunning@GameClient@PCNetwork@@QAEX_N@Z
void GameClient::RequestRunning(bool isRunning)
{
    m_gameConnection->SubmitTransaction(GameClientTransaction::CreateFlag(m_index, GameClientTransaction::kRunning, isRunning));
}

// Asks the host to note in which state the program of this machine is.
// FUNCTION: 0069ee30 ?RequestApplicationState@GameClient@PCNetwork@@QAEXUApplicationState@2@@Z
void GameClient::RequestApplicationState(ApplicationState state)
{
    m_gameConnection->SubmitTransaction(GameClientTransaction::CreateApplicationState(m_index, state));
}

// Asks the host to note in which phase of the round this machine is.
// FUNCTION: 0069ee60 ?RequestRoundPhase@GameClient@PCNetwork@@QAEXURoundPhase@2@@Z
void GameClient::RequestRoundPhase(RoundPhase phase)
{
    m_gameConnection->SubmitTransaction(GameClientTransaction::CreateRoundPhase(m_index, phase));
}
}

// Copies of inline functions that stand among these in the exe.
// INLINE: 0069e230 ??$Transfer@URoundPhase@PCNetwork@@@Bitstream@Netlib@@QAEXAAURoundPhase@PCNetwork@@@Z
