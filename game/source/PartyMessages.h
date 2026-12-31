// The messages that the machines of a party send each other. The class names are those of the exe.
#pragma once

#include "DyconetMessages.h"
#include "GameUser.h"
#include "MatchType.h"
#include "MessageResults.h"
#include "PartyStatusCalls.h"

namespace PCNetwork
{
// Asks the authority of a party to keep places for the members of another one.
class PartyJoinReserveMessage : public Netlib::MessengerMessage
{
public:
    typedef Netlib::MessengerMessageClass<PartyJoinReserveMessage> Class;

    PartyJoinReserveMessage(Netlib::AbstractMessageClass* messageClass) : Netlib::MessengerMessage(messageClass) {}
    PartyJoinReserveMessage(const Netlib::DyconetConnectionIdentifier& owner, unsigned long numSlots, bool isInvited, unsigned long sequence,
        unsigned short version)
        : Netlib::MessengerMessage(Class::Get()), m_owner(owner), m_numSlots(numSlots), m_isInvited(isInvited), m_sequence(sequence),
          m_version(version)
    {
    }
    virtual void SerializePacket(Netlib::Packet& packet)
    {
        Netlib::MessengerMessage::SerializePacket(packet);
        packet.Transfer(m_owner);
        packet.TransferBits<unsigned long&>(m_numSlots, 5);
        packet.Transfer(m_isInvited);
        packet.Transfer(m_sequence);
        packet.Transfer(m_version);
    }
    virtual void Handle();
    virtual void Release() { delete this; }

    static void* operator new(unsigned size) { return Netlib::Allocate(size, kMemoryUse); }
    static void operator delete(void* block) { Netlib::Free(block, kMemoryUse); }

    enum { kMemoryUse = 0x73 };

    unsigned long GetNumSlots() const { return m_numSlots; }
    unsigned long GetSequence() const { return m_sequence; }
    unsigned short GetVersion() const { return m_version; }

    Netlib::DyconetConnectionIdentifier m_owner;                       // +0x68  the places are kept for this machine
    unsigned long m_numSlots;                                          // +0xb8
    bool m_isInvited;                                                  // +0xbc  else he found the party himself
    unsigned long m_sequence;                                          // +0xc0  comes back in the answer
    unsigned short m_version;                                          // +0xc4  the checksum of the version of the game
};

// The answer. When the party plays, it says where the match is.
class PartyJoinResponseMessage : public Netlib::MessengerMessage
{
public:
    typedef Netlib::MessengerMessageClass<PartyJoinResponseMessage> Class;

    PartyJoinResponseMessage(Netlib::AbstractMessageClass* messageClass) : Netlib::MessengerMessage(messageClass) {}
    PartyJoinResponseMessage(const PartyJoinResult& result, const Netlib::KeyPair& gameKeys, const Netlib::NetworkTrunkPortAddress& gameAddress,
        bool isOpen, bool isPublic, bool isDedicated, unsigned long sequence)
        : Netlib::MessengerMessage(Class::Get()), m_result(result), m_gameKeys(gameKeys), m_gameAddress(gameAddress), m_isOpen(isOpen),
          m_isPublic(isPublic), m_isDedicated(isDedicated), m_sequence(sequence)
    {
    }
    virtual void SerializePacket(Netlib::Packet& packet)
    {
        Netlib::MessengerMessage::SerializePacket(packet);
        packet.Transfer(m_result);
        packet.TransferOptional(m_gameKeys);
        packet.TransferOptional(m_gameAddress);
        packet.Transfer(m_isOpen);
        packet.Transfer(m_isPublic);
        packet.Transfer(m_isDedicated);
        packet.Transfer(m_sequence);
    }
    virtual void Handle();
    virtual void Release() { delete this; }

    static void* operator new(unsigned size) { return Netlib::Allocate(size, kMemoryUse); }
    static void operator delete(void* block) { Netlib::Free(block, kMemoryUse); }

    enum { kMemoryUse = 0x74 };

    bool IsOpen() const { return m_isOpen; }
    bool IsDedicated() const { return m_isDedicated; }
    unsigned long GetSequence() const { return m_sequence; }

    PartyJoinResult m_result;                                          // +0x068
    Netlib::KeyPair m_gameKeys;                                        // +0x06c
    Netlib::NetworkTrunkPortAddress m_gameAddress;                     // +0x0cc
    bool m_isOpen;                                                     // +0x184
    bool m_isPublic;                                                   // +0x185
    bool m_isDedicated;                                                // +0x186
    unsigned long m_sequence;                                          // +0x188
};

// A member of the party has joined the match of the leader.
class PartyMemberJoinAcknowledgeMessage : public Netlib::MessengerMessage
{
public:
    typedef Netlib::MessengerMessageClass<PartyMemberJoinAcknowledgeMessage> Class;

    PartyMemberJoinAcknowledgeMessage() : Netlib::MessengerMessage(Class::Get()) {}
    PartyMemberJoinAcknowledgeMessage(Netlib::AbstractMessageClass* messageClass) : Netlib::MessengerMessage(messageClass) {}
    virtual void Handle();
    virtual void Release() { delete this; }

    static void* operator new(unsigned size) { return Netlib::Allocate(size, kMemoryUse); }
    static void operator delete(void* block) { Netlib::Free(block, kMemoryUse); }

    enum { kMemoryUse = 0x79 };
};

// Asks the authority to throw a machine out of the party.
class PartyRequestKickMessage : public Netlib::PipeMessage
{
public:
    typedef Netlib::PipeMessageClass<PartyRequestKickMessage> Class;

    PartyRequestKickMessage(Netlib::AbstractMessageClass* messageClass, Netlib::MessagePipe* pipe) : Netlib::PipeMessage(messageClass, pipe) {}
    PartyRequestKickMessage(Netlib::MessagePipe* pipe, const Netlib::DyconetConnectionIndex& client) : Netlib::PipeMessage(Class::Get(), pipe), m_client(client) {}
    virtual void Serialize(Netlib::Bitstream& stream)
    {
        Netlib::PipeMessage::Serialize(stream);
        stream.Transfer(m_client);
    }
    virtual void Handle();
    virtual void Release() { delete this; }

    static void* operator new(unsigned size) { return Netlib::Allocate(size, kMemoryUse); }
    static void operator delete(void* block) { Netlib::Free(block, kMemoryUse); }

    enum { kMemoryUse = 0x76 };

    Netlib::DyconetConnectionIndex m_client;                           // +0x10
};

// The leader wants to take the party into another party or a match.
class PartyDestinationRequestMessage : public Netlib::PipeMessage
{
public:
    typedef Netlib::PipeMessageClass<PartyDestinationRequestMessage> Class;

    PartyDestinationRequestMessage(Netlib::AbstractMessageClass* messageClass, Netlib::MessagePipe* pipe) : Netlib::PipeMessage(messageClass, pipe) {}
    PartyDestinationRequestMessage(Netlib::MessagePipe* pipe, const Netlib::UserIdentifier& user, const PartyDestinationKind& kind,
        const Netlib::MatchType& matchType, const Netlib::KeyPair& keys, const Netlib::NetworkTrunkPortAddress& address, bool isInvited, bool isDedicated)
        : Netlib::PipeMessage(Class::Get(), pipe), m_user(user), m_kind(kind), m_matchType(matchType), m_keys(keys), m_address(address),
          m_isInvited(isInvited), m_isDedicated(isDedicated)
    {
    }
    virtual void Serialize(Netlib::Bitstream& stream)
    {
        Netlib::PipeMessage::Serialize(stream);
        stream.Transfer(m_user);
        stream.Transfer(m_kind);
        stream.Transfer(m_matchType);
        stream.Transfer(m_keys);
        stream.Transfer(m_address);
        stream.Transfer(m_isInvited);
        stream.Transfer(m_isDedicated);
    }
    virtual void Handle();
    virtual void Release() { delete this; }

    static void* operator new(unsigned size) { return Netlib::Allocate(size, kMemoryUse); }
    static void operator delete(void* block) { Netlib::Free(block, kMemoryUse); }

    enum { kMemoryUse = 0x77 };

    bool IsInvited() const { return m_isInvited; }
    bool IsDedicated() const { return m_isDedicated; }

    Netlib::UserIdentifier m_user;                                     // +0x010  the leader
    PartyDestinationKind m_kind;                                       // +0x060
    Netlib::MatchType m_matchType;                                     // +0x064
    Netlib::KeyPair m_keys;                                            // +0x068
    Netlib::NetworkTrunkPortAddress m_address;                         // +0x0c8
    bool m_isInvited;                                                  // +0x180  else he found it himself
    bool m_isDedicated;                                                // +0x181
};

// The answer to the leader.
class PartyDestinationResponseMessage : public Netlib::PipeMessage
{
public:
    typedef Netlib::PipeMessageClass<PartyDestinationResponseMessage> Class;

    PartyDestinationResponseMessage(Netlib::AbstractMessageClass* messageClass, Netlib::MessagePipe* pipe) : Netlib::PipeMessage(messageClass, pipe) {}
    PartyDestinationResponseMessage(Netlib::MessagePipe* pipe, const PartyDestinationResult& result) : Netlib::PipeMessage(Class::Get(), pipe), m_result(result) {}
    virtual void Serialize(Netlib::Bitstream& stream)
    {
        Netlib::PipeMessage::Serialize(stream);
        stream.Transfer(m_result);
    }
    virtual void Handle();
    virtual void Release() { delete this; }

    static void* operator new(unsigned size) { return Netlib::Allocate(size, kMemoryUse); }
    static void operator delete(void* block) { Netlib::Free(block, kMemoryUse); }

    enum { kMemoryUse = 0x78 };

    PartyDestinationResult m_result;                                   // +0x10
};

// A member tells how far he has got on the way to the new place.
class PartyMemberResponseMessage : public Netlib::PipeMessage
{
public:
    typedef Netlib::PipeMessageClass<PartyMemberResponseMessage> Class;

    PartyMemberResponseMessage(Netlib::AbstractMessageClass* messageClass, Netlib::MessagePipe* pipe) : Netlib::PipeMessage(messageClass, pipe) {}
    PartyMemberResponseMessage(Netlib::MessagePipe* pipe, const Netlib::UserIdentifier& user, const PartyMemberResult& result)
        : Netlib::PipeMessage(Class::Get(), pipe), m_user(user), m_result(result)
    {
    }
    virtual void Serialize(Netlib::Bitstream& stream)
    {
        Netlib::PipeMessage::Serialize(stream);
        stream.Transfer(m_user);
        stream.Transfer(m_result);
    }
    virtual void Handle();
    virtual void Release() { delete this; }

    static void* operator new(unsigned size) { return Netlib::Allocate(size, kMemoryUse); }
    static void operator delete(void* block) { Netlib::Free(block, kMemoryUse); }

    enum { kMemoryUse = 0x79 };

    const Netlib::UserIdentifier& GetUser() const { return m_user; }
    const PartyMemberResult& GetResult() const { return m_result; }

    Netlib::UserIdentifier m_user;                                     // +0x10
    PartyMemberResult m_result;                                        // +0x60
};

// Asks the authority to let a player of the sending machine into the party. The name is that of the exe.
class PartyUserCreateRequestMessage : public Netlib::PipeMessage
{
public:
    typedef Netlib::PipeMessageClass<PartyUserCreateRequestMessage> Class;

    // INLINE: 006907f0 ??0PartyUserCreateRequestMessage@PCNetwork@@QAE@PAVAbstractMessageClass@Netlib@@PAVMessagePipe@3@@Z
    PartyUserCreateRequestMessage(Netlib::AbstractMessageClass* messageClass, Netlib::MessagePipe* pipe)
        : Netlib::PipeMessage(messageClass, pipe), m_localIndex(4), m_name(Netlib::UserName::kEmpty)
    {
    }
    // INLINE: 0074c560 ??0PartyUserCreateRequestMessage@PCNetwork@@QAE@PAVMessagePipe@Netlib@@ABVUserIdentifier@3@ABVDyconetConnectionIndex@3@ABULocalUserIndex@3@ABUUserName@3@ABV?$bintOf@KK$05@3@@Z
    PartyUserCreateRequestMessage(Netlib::MessagePipe* pipe, const Netlib::UserIdentifier& user, const Netlib::DyconetConnectionIndex& client,
        const Netlib::LocalUserIndex& localIndex, const Netlib::UserName& name, const Netlib::UserSkill& skill)
        : Netlib::PipeMessage(Netlib::PipeMessageClass<PartyUserCreateRequestMessage>::Get(), pipe), m_user(user), m_client(client),
          m_localIndex(localIndex), m_name(name), m_skill(skill)
    {
    }
    virtual void Serialize(Netlib::Bitstream& stream)
    {
        Netlib::PipeMessage::Serialize(stream);
        stream.Transfer(m_user);
        stream.Transfer(m_client);
        stream.Transfer(m_localIndex);
        stream.Transfer(m_name);
        stream.TransferOptional(m_skill);
    }
    virtual void Handle();                                             // 0x00697ac0
    virtual void Release() { delete this; }

    static void* operator new(unsigned size) { return Netlib::Allocate(size, kMemoryUse); }
    static void operator delete(void* block) { Netlib::Free(block, kMemoryUse); }

    enum { kMemoryUse = 0x70 };

    const Netlib::UserIdentifier& GetUser() const { return m_user; }
    const Netlib::DyconetConnectionIndex& GetClient() const { return m_client; }
    const Netlib::LocalUserIndex& GetLocalIndex() const { return m_localIndex; }
    const Netlib::UserName& GetUserName() const { return m_name; }
    const Netlib::UserSkill& GetSkill() const { return m_skill; }

    Netlib::UserIdentifier         m_user;                             // +0x10
    Netlib::DyconetConnectionIndex m_client;                           // +0x60  the machine of the player
    Netlib::LocalUserIndex         m_localIndex;                       // +0xa8  which player of his machine he is
    Netlib::UserName               m_name;                             // +0xac
    Netlib::UserSkill              m_skill;                            // +0xec
};

// Tells a machine that a player was thrown out of the party.
class PartyInformKickMessage : public Netlib::PipeMessage
{
public:
    typedef Netlib::PipeMessageClass<PartyInformKickMessage> Class;

    PartyInformKickMessage(Netlib::AbstractMessageClass* messageClass, Netlib::MessagePipe* pipe)
        : Netlib::PipeMessage(messageClass, pipe), m_name(Netlib::UserName::kEmpty)
    {
    }
    PartyInformKickMessage(Netlib::MessagePipe* pipe, const Netlib::UserName& name) : Netlib::PipeMessage(Class::Get(), pipe), m_name(name) {}
    virtual void Serialize(Netlib::Bitstream& stream)
    {
        Netlib::PipeMessage::Serialize(stream);
        stream.Transfer(m_name);
    }
    virtual void Handle();
    virtual void Release() { delete this; }

    static void* operator new(unsigned size) { return Netlib::Allocate(size, kMemoryUse); }
    static void operator delete(void* block) { Netlib::Free(block, kMemoryUse); }

    enum { kMemoryUse = 0x7a };

    const Netlib::UserName& GetUserName() const { return m_name; }

    Netlib::UserName m_name;                                           // +0x10
};

// Signs up the kinds of messages.
void StartPartyMessages();                                             // 0x00690930
void StopPartyMessages();                                              // 0x0068dbc0
}
