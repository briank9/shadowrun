// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// One machine of the party. 0x006a0ca0-0x006a1266 in the exe.
#include "PartyClient.h"

#include "GameLog.h"
#include "PartyConnection.h"

namespace PCNetwork
{
// Tells the hive of the party about the change. The function called there does nothing in the end.
// FUNCTION: 006a0d20 ?OnApplied@PartyClientTransaction@PCNetwork@@UAEXPAVDyconetHive@Netlib@@@Z
void PartyClientTransaction::OnApplied(Netlib::DyconetHive* hive) { static_cast<PartyHive*>(hive)->OnTransaction(*this); }

// Gives this change of the shared data to the network object it is meant for, after a dynamic cast to its real class.
// FUNCTION: 006a0d30 ?IsAllowed@PartyClientTransaction@PCNetwork@@UAE_NPAVDyconetHive@Netlib@@@Z
bool PartyClientTransaction::IsAllowed(Netlib::DyconetHive* hive) { return static_cast<PartyHive*>(hive)->AuthorizeTransaction(*this); }

// FUNCTION: 006a0d80 ??0PartyClient@PCNetwork@@QAE@PAVPartyConnection@1@ABVDyconetConnectionIdentifier@Netlib@@ABVDyconetConnectionIndex@4@ABVNetworkTrunkPortAddress@4@ABW4JoinKind@4@ABVString@4@_N6@Z
PartyClient::PartyClient(PartyConnection* connection, const Netlib::DyconetConnectionIdentifier& identifier, const Netlib::DyconetConnectionIndex& index,
    const Netlib::NetworkTrunkPortAddress& address, const Netlib::JoinKind& joinKind, const Netlib::String& name, bool isAuthority, bool isLocal)
    : Netlib::DyconetClient(connection, identifier, index, joinKind, name, address, isAuthority, isLocal, 0, 0), m_partyConnection(connection)
{
    m_state = 0;
    GAME_LOG(1, "PartyClient", ("Party client added: trunk %s server %d local %d", const_cast<Netlib::NetworkTrunkPortAddress&>(address).GetText(), isAuthority, IsLocal()));
}

// FUNCTION: 006a0eb0 ??1PartyClient@PCNetwork@@UAE@XZ
// FUNCTION: 006a1130 ??_GPartyClient@PCNetwork@@UAEPAXI@Z
PartyClient::~PartyClient() { GAME_LOG(1, "PartyClient", ("Party client removed: trunk %s", m_address.GetText())); }

// Every machine carries the change out.
// FUNCTION: 006a0fa0 ?Apply@PartyHiveState@PCNetwork@@QAEXAAVPartyClientTransaction@2@@Z
void PartyHiveState::Apply(PartyClientTransaction& transaction)
{
    if (!m_connection->HasClient(transaction.m_client))
        return;
    PartyClient* client = dynamic_cast<PartyClient*>(m_connection->FindClient(transaction.m_client));
    if (transaction.m_kind.m_value == PartyClientTransactionKind::kState)
    {
        const unsigned long flags = transaction.m_flags;
        int state = 0;
        if (flags == 1 << 1)
            state = 1;
        else if (flags == 1 << 2)
            state = 2;
        else if (flags == 1 << 3)
            state = 3;
        else if (flags == 1 << 4)
            state = 4;
        else if (flags == 1 << 5)
            state = 5;
        client->m_state = state;
        GAME_LOG(1, "party", ("Client State %d applied", state));
    }
}

// Calls a function of the given object with this object as the argument (double dispatch).
// FUNCTION: 006a10f0 ?Apply@PartyClientTransaction@PCNetwork@@UAEXPAVDyconetHiveState@Netlib@@@Z
void PartyClientTransaction::Apply(Netlib::DyconetHiveState* state) { static_cast<PartyHiveState*>(state)->Apply(*this); }

// INLINE: 006a1100 ??$Transfer@UPartyClientTransactionKind@PCNetwork@@@Bitstream@Netlib@@QAEXAAUPartyClientTransactionKind@PCNetwork@@@Z
// Reads or writes a change about a machine in the party.
// FUNCTION: 006a1160 ?Serialize@PartyClientTransaction@PCNetwork@@UAEXAAVBitstream@Netlib@@@Z
void PartyClientTransaction::Serialize(Netlib::Bitstream& stream)
{
    Netlib::Transaction::Serialize(stream);
    stream.Transfer(m_kind);
    stream.Transfer(m_client);
    if (m_kind.m_value == PartyClientTransactionKind::kState)
    {
        stream.TransferBits<unsigned long&>(m_mask, kNumStates);
        stream.TransferBits<unsigned long&>(m_flags, kNumStates);
    }
}

// Adds the state of the machine in the party to what every session has to say about a machine.
// FUNCTION: 006a1200 ?CollectFullState@PartyClient@PCNetwork@@UAEXPAV?$List@PAVTransaction@Netlib@@@Netlib@@@Z
void PartyClient::CollectFullState(Netlib::List<Netlib::Transaction*>* transactions)
{
    Netlib::DyconetClient::CollectFullState(transactions);
    transactions->PushBack(PartyClientTransaction::CreateState(m_index, m_state));
}

// Asks the host to set one of the six flags of the party state and to clear the others.
// FUNCTION: 006a1240 ?RequestState@PartyClient@PCNetwork@@QAEXH@Z
void PartyClient::RequestState(int state) { m_partyConnection->SubmitTransaction(PartyClientTransaction::CreateState(m_index, state)); }
}
