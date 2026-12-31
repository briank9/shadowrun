// The changes of what the machines of a party share, as the authority or the leader makes them. In the exe they stand among the
// functions of the messages, at 0x00692f80-0x0069336b.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// CHECKED ELSEWHERE: 00636150 (cl only writes it where players are asked for, in NetClient)
#include "PartyClient.h"
#include "PartyState.h"
#include "PartyUser.h"

namespace PCNetwork
{
// Left out: CreatePhase (0x00692da0) - 63 %: two registers are swapped

// The leader opens the party to everybody, or closes it.
// FUNCTION: 00692f80 ?CreateOpen@PartyStateTransaction@PCNetwork@@SAPAV12@_N@Z
PartyStateTransaction* PartyStateTransaction::CreateOpen(bool isOpen)
{
    PartyStateTransaction* transaction = new PartyStateTransaction;
    transaction->m_kind = kOpen;
    transaction->m_isOpen = isOpen;
    return transaction;
}

// A machine tells the others in which state it is.
// FUNCTION: 00693230 ?CreateState@PartyClientTransaction@PCNetwork@@SAPAV12@ABVDyconetConnectionIndex@Netlib@@H@Z
PartyClientTransaction* PartyClientTransaction::CreateState(const Netlib::DyconetConnectionIndex& client, int state)
{
    PartyClientTransaction* transaction = new PartyClientTransaction;
    transaction->m_kind = PartyClientTransactionKind::kState;
    transaction->m_client = client;
    transaction->m_mask = 0x3f;
    transaction->m_flags = 1 << state;
    return transaction;
}

// A player joins the party.
// FUNCTION: 006932a0 ?CreateAdd@PartyUserTransaction@PCNetwork@@SAPAV12@ABVUserIdentifier@Netlib@@ABVUserIndex@4@ABVDyconetConnectionIndex@4@ABULocalUserIndex@4@ABUUserName@4@ABV?$bintOf@KK$05@4@K@Z
PartyUserTransaction* PartyUserTransaction::CreateAdd(const Netlib::UserIdentifier& user, const Netlib::UserIndex& index,
    const Netlib::DyconetConnectionIndex& client, const Netlib::LocalUserIndex& localIndex, const Netlib::UserName& name, const Netlib::UserSkill& skill,
    unsigned long mutes)
{
    PartyUserTransaction* transaction = new PartyUserTransaction;
    transaction->m_kind = kAdd;
    transaction->m_user = user;
    transaction->m_index = index;
    transaction->m_client = client;
    transaction->m_localIndex = localIndex;
    transaction->m_name = name;
    transaction->m_skill = skill;
    transaction->m_mutes = mutes;
    return transaction;
}
}
