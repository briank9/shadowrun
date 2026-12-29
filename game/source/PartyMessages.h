// The messages that the machines of a party send each other. Only what is needed so far.
#pragma once

#include "NetMessage.h"

namespace PCNetwork
{
// A member of the party has joined the match of the leader.
class PartyMemberJoinAcknowledgeMessage : public Netlib::DyconetMessengerMessage
{
public:
    PartyMemberJoinAcknowledgeMessage(Netlib::AbstractMessageClass* messageClass) : Netlib::DyconetMessengerMessage(messageClass) {}
};

// Asks the authority to let a player of the sending machine into the party. The name is that of the exe.
class PartyUserCreateRequestMessage : public Netlib::PipeMessage
{
public:
    PartyUserCreateRequestMessage(Netlib::AbstractMessageClass* messageClass, Netlib::MessagePipe* pipe) : Netlib::PipeMessage(messageClass, pipe) {}
    // INLINE: 0074c560 ??0PartyUserCreateRequestMessage@PCNetwork@@QAE@PAVMessagePipe@Netlib@@ABVUserIdentifier@3@ABVDyconetConnectionIndex@3@ABULocalUserIndex@3@ABUUserName@3@ABV?$bintOf@KK$05@3@@Z
    PartyUserCreateRequestMessage(Netlib::MessagePipe* pipe, const Netlib::UserIdentifier& user, const Netlib::DyconetConnectionIndex& client,
        const Netlib::LocalUserIndex& localIndex, const Netlib::UserName& name, const Netlib::UserSkill& skill)
        : Netlib::PipeMessage(Netlib::PipeMessageClass<PartyUserCreateRequestMessage>::Get(), pipe), m_user(user), m_client(client),
          m_localIndex(localIndex), m_name(name), m_skill(skill)
    {
    }
    virtual void Serialize(Netlib::Bitstream& stream);                 // 0x00693160
    virtual void Handle();                                             // 0x00697ac0
    virtual void Release();                                            // 0x00690860

    Netlib::UserIdentifier         m_user;                             // +0x10
    Netlib::DyconetConnectionIndex m_client;                           // +0x60  the machine of the player
    Netlib::LocalUserIndex         m_localIndex;                       // +0xa8  which player of his machine he is
    Netlib::UserName               m_name;                             // +0xac
    Netlib::UserSkill              m_skill;                            // +0xec
};
}
