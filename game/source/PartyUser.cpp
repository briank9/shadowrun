// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// One player of the party. 0x006a1270-0x006a18dc in the exe.
#include "PartyUser.h"

#include "AdeptVoiceManager.h"
#include "GameLog.h"
#include "PartyConnection.h"

namespace PCNetwork
{
// Tells the hive of the party about the change. The function called there does nothing in the end.
// FUNCTION: 006a1330 ?OnApplied@PartyUserTransaction@PCNetwork@@UAEXPAVDyconetHive@Netlib@@@Z
void PartyUserTransaction::OnApplied(Netlib::DyconetHive* hive) { static_cast<PartyHive*>(hive)->OnTransaction(*this); }

// Gives this change of the shared data to the network object it is meant for, after a dynamic cast to its real class.
// FUNCTION: 006a1340 ?IsAllowed@PartyUserTransaction@PCNetwork@@UAE_NPAVDyconetHive@Netlib@@@Z
bool PartyUserTransaction::IsAllowed(Netlib::DyconetHive* hive) { return static_cast<PartyHive*>(hive)->AuthorizeTransaction(*this); }

// FUNCTION: 006a1370 ??1PartyUser@PCNetwork@@UAE@XZ
// FUNCTION: 006a1650 ??_GPartyUser@PCNetwork@@UAEPAXI@Z
PartyUser::~PartyUser()
{
    if (!m_isLocal)
    {
        Adept::VoiceManager* voiceManager = Adept::VoiceManager::Get();
        if (voiceManager)
            voiceManager->RemovePlayer(this);
    }
    if (!m_leavesSilently && m_partyConnection->IsJoined() && !m_partyConnection->m_isLeaving)
        m_partyConnection->AddEvent(PartyConnection::kPlayerRemoved, m_name);
    GAME_LOG(1, "party:status", ("party user removed: %s GTAG#%S", m_identifier.GetText(), m_name.m_text));
}

// FUNCTION: 006a14c0 ??0PartyUser@PCNetwork@@QAE@PAVDyconetConnection@Netlib@@ABVUserIndex@3@ABVUserIdentifier@3@ABVDyconetConnectionIndex@3@ABULocalUserIndex@3@ABUUserName@3@ABV?$bintOf@KK$05@3@K@Z
PartyUser::PartyUser(Netlib::DyconetConnection* connection, const Netlib::UserIndex& index, const Netlib::UserIdentifier& identifier,
    const Netlib::DyconetConnectionIndex& client, const Netlib::LocalUserIndex& localIndex, const Netlib::UserName& name,
    const Netlib::UserSkill& skill, unsigned long mutes)
    : Netlib::User(connection, index, identifier, client, localIndex, name, skill, mutes)
{
    m_partyConnection = &g_partyConnection;
    m_isLocal = g_partyConnection.m_localClient->m_index == client;
    m_leavesSilently = false;
    if (!m_isLocal)
    {
        Adept::VoiceManager* voiceManager = Adept::VoiceManager::Get();
        if (voiceManager)
            voiceManager->AddPlayer(connection, this);
    }
    if (m_partyConnection->IsJoined() && !m_partyConnection->IsLeaderName(name))
        m_partyConnection->AddEvent(PartyConnection::kPlayerAdded, name);
    GAME_LOG(1, "party:status", ("party user added: %s GTAG#%S skill=%d", m_identifier.GetText(), m_name.m_text, m_skill.GetValue()));
}

// Creates the change that adds a player of the party.
// FUNCTION: 006a1680 ?CreateFullTransaction@PartyUser@PCNetwork@@UAEPAVTransaction@Netlib@@XZ
Netlib::Transaction* PartyUser::CreateFullTransaction()
{
    return PartyUserTransaction::CreateAdd(m_identifier, m_index, m_client, m_localIndex, m_name, m_skill, m_mutes);
}

// INLINE: 006a14b0 ??$Transfer@V?$bintOf@KK$03@Netlib@@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$03@1@@Z
// Reads or writes a change about a player in the party.
// FUNCTION: 006a16c0 ?Serialize@PartyUserTransaction@PCNetwork@@UAEXAAVBitstream@Netlib@@@Z
void PartyUserTransaction::Serialize(Netlib::Bitstream& stream)
{
    Netlib::Transaction::Serialize(stream);
    stream.Transfer(m_kind);
    stream.Transfer(m_user);
    if (m_kind.m_value == kAdd)
    {
        stream.Transfer(m_client);
        stream.Transfer(m_localIndex);
        stream.Transfer(m_name);
        stream.TransferOptional(m_skill);
        stream.TransferBits<unsigned long&>(m_mutes, 32);
        stream.Transfer(m_index);
    }
}

// Every machine carries the change out: the new object adds itself to the connection, and takes itself out when it is deleted.
// FUNCTION: 006a17b0 ?Apply@PartyHiveState@PCNetwork@@QAEXAAVPartyUserTransaction@2@@Z
void PartyHiveState::Apply(PartyUserTransaction& transaction)
{
    {
        UserMap::Iterator element = m_users.Find(transaction.m_user);
        if (transaction.m_kind.m_value == PartyUserTransaction::kAdd)
            goto add;
        switch (transaction.m_kind.m_value)
        {
        case PartyUserTransaction::kRemove:
            delete element.GetValue();
            break;
        }
        return;
    }
add:
    new PartyUser(m_connection, transaction.m_index, transaction.m_user, transaction.m_client, transaction.m_localIndex, transaction.m_name,
        transaction.m_skill, transaction.m_mutes);
}

// Calls a function of the given object with this object as the argument (double dispatch).
// FUNCTION: 006a18d0 ?Apply@PartyUserTransaction@PCNetwork@@UAEXPAVDyconetHiveState@Netlib@@@Z
void PartyUserTransaction::Apply(Netlib::DyconetHiveState* state) { static_cast<PartyHiveState*>(state)->Apply(*this); }
}
