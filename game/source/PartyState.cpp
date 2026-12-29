// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// What the machines of a party share about it. 0x006a0600-0x006a0c9f in the exe.
#include "PartyState.h"

#include "PartyConnection.h"

namespace PCNetwork
{
const char* PartyPhase::s_texts[] = { "normal", "members-contact-new-party", "members-contact-new-game", "members-join-new-party", "leader-join-new-game", "null" };

// Reads or writes a change about the state of the party.
// FUNCTION: 006a0a70 ?Serialize@PartyStateTransaction@PCNetwork@@UAEXAAVBitstream@Netlib@@@Z
void PartyStateTransaction::Serialize(Netlib::Bitstream& stream)
{
    Netlib::Transaction::Serialize(stream);
    stream.Transfer(m_kind);
    switch (m_kind.m_value)
    {
    case kInfo:
        if (stream.m_mode == Netlib::Bitstream::kWriting)
            m_info.Write(stream);
        else
            m_info.Read(stream);
        break;
    case kPhase:
    {
        PartyPhase& phase = m_phase;
        if (stream.m_mode == Netlib::Bitstream::kWriting)
            stream.Write(phase);
        else
            stream.Transfer(phase);
        stream.TransferOptional(m_keys);
        stream.TransferOptional(m_address);
        stream.TransferOptional(m_matchType);
        stream.Transfer(m_unknown370);
        break;
    }
    case kUnknown:
        stream.Transfer(m_unknown371);
        break;
    }
}

// Applies the change to the shared data of the party of the given connection.
// FUNCTION: 006a0ba0 ?Apply@PartyStateTransaction@PCNetwork@@UAEXPAVDyconetHiveState@Netlib@@@Z
void PartyStateTransaction::Apply(Netlib::DyconetHiveState* state) { static_cast<PartyHiveState*>(state)->Apply(*this); }

// Gives this change of the shared data to the network object it is meant for, after a dynamic cast to its real class.
// FUNCTION: 006a0710 ?OnApplied@PartyStateTransaction@PCNetwork@@UAEXPAVDyconetHive@Netlib@@@Z
void PartyStateTransaction::OnApplied(Netlib::DyconetHive* hive) { static_cast<PartyHive*>(hive)->OnTransaction(*this); }

// Gives this change of the shared data to the network object it is meant for, after a dynamic cast to its real class.
// FUNCTION: 006a0740 ?IsAllowed@PartyStateTransaction@PCNetwork@@UAE_NPAVDyconetHive@Netlib@@@Z
bool PartyStateTransaction::IsAllowed(Netlib::DyconetHive* hive) { return static_cast<PartyHive*>(hive)->AuthorizeTransaction(*this); }

// A new party, which has no match yet.
// FUNCTION: 006a07c0 ?Reset@PartyState@PCNetwork@@QAEXXZ
void PartyState::Reset()
{
    Clear();
    m_phase = PartyPhase::kNormal;
    m_unknown2E1 = false;
}

// A new leader begins with an empty state: the match and the plans of the old one are gone.
// FUNCTION: 006a0870 ?SetLeader@PartyState@PCNetwork@@QAEXABVUserIdentifier@Netlib@@@Z
void PartyState::SetLeader(const Netlib::UserIdentifier& leader)
{
    Clear();
    m_leader = leader;
    m_unknown178.Clear();
    m_phase = PartyPhase::kNormal;
}

// Every machine carries the change out.
// FUNCTION: 006a08d0 ?OnTransaction@PartyState@PCNetwork@@QAEXABVPartyStateTransaction@2@@Z
void PartyState::OnTransaction(const PartyStateTransaction& transaction)
{
    switch (transaction.m_kind.m_value)
    {
    case PartyStateTransaction::kInfo:
        PartyInfo::operator=(transaction.GetInfo());
        break;
    case PartyStateTransaction::kPhase:
        m_phase = transaction.GetPhase();
        m_nextKeys = transaction.GetKeys();
        m_nextAddress = transaction.GetAddress();
        m_nextMatchType = transaction.GetMatchType();
        m_unknown2E0 = transaction.GetUnknown370();
        break;
    case PartyStateTransaction::kUnknown:
        m_unknown2E1 = transaction.GetUnknown371();
        break;
    }
}

// All changes that a machine needs to know when it joins the party.
// FUNCTION: 006a0be0 ?CollectFullState@PartyState@PCNetwork@@QAEXPAV?$List@PAVTransaction@Netlib@@@Netlib@@@Z
void PartyState::CollectFullState(Netlib::List<Netlib::Transaction*>* transactions)
{
    transactions->PushBack(PartyStateTransaction::CreateInfo(*this));
    transactions->PushBack(PartyStateTransaction::CreatePhase(PartyPhase(m_phase), m_nextKeys, m_nextAddress, m_nextMatchType, m_unknown2E0));
    transactions->PushBack(PartyStateTransaction::CreateUnknown(m_unknown2E1));
}
}

// Copies of inline functions that stand among these in the exe.
// INLINE: 006a0800 ??$Transfer@UPartyPhase@PCNetwork@@@Bitstream@Netlib@@QAEXAAUPartyPhase@PCNetwork@@@Z
