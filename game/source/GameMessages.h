// The messages that only the machines of a match send each other. The class names are those of the exe.
#pragma once

#include "DyconetMessages.h"
#include "GameUser.h"
#include "MessageResults.h"

namespace PCNetwork
{
// Asks the host of a match to keep places for a party.
class GameJoinReserveMessage : public Netlib::MessengerMessage
{
public:
    typedef Netlib::MessengerMessageClass<GameJoinReserveMessage> Class;

    GameJoinReserveMessage(Netlib::AbstractMessageClass* messageClass) : Netlib::MessengerMessage(messageClass) {}
    GameJoinReserveMessage(const Netlib::DyconetConnectionIdentifier& owner, unsigned long numSlots, unsigned long sequence, unsigned short version,
        unsigned __int64 user)
        : Netlib::MessengerMessage(Class::Get()), m_owner(owner), m_numSlots(numSlots), m_sequence(sequence), m_version(version), m_user(user)
    {
    }
    virtual void SerializePacket(Netlib::Packet& packet)
    {
        Netlib::MessengerMessage::SerializePacket(packet);
        packet.Transfer(m_owner);
        packet.TransferBits<unsigned long&>(m_numSlots, 5);
        packet.Transfer(m_sequence);
        packet.Transfer(m_version);
        packet.Transfer(m_user);
    }
    virtual void Handle();
    virtual void Release() { delete this; }

    static void* operator new(unsigned size) { return Netlib::Allocate(size, kMemoryUse); }
    static void operator delete(void* block) { Netlib::Free(block, kMemoryUse); }

    enum { kMemoryUse = 0x6e };

    unsigned long GetNumSlots() const { return m_numSlots; }
    unsigned long GetSequence() const { return m_sequence; }
    unsigned short GetVersion() const { return m_version; }

    Netlib::DyconetConnectionIdentifier m_owner;                       // +0x068  the places are kept for this machine
    unsigned long m_numSlots;                                          // +0x0b8
    unsigned long m_sequence;                                          // +0x0bc  comes back in the answer
    unsigned short m_version;                                          // +0x0c0  the checksum of the version of the game
    unsigned __int64 m_user;                                           // +0x0c8
};

// The answer of the host.
class GameJoinResponseMessage : public Netlib::MessengerMessage
{
public:
    typedef Netlib::MessengerMessageClass<GameJoinResponseMessage> Class;

    GameJoinResponseMessage(Netlib::AbstractMessageClass* messageClass) : Netlib::MessengerMessage(messageClass) {}
    GameJoinResponseMessage(const GameJoinResult& result, bool isDedicated, unsigned long sequence)
        : Netlib::MessengerMessage(Class::Get()), m_result(result), m_isDedicated(isDedicated), m_sequence(sequence)
    {
    }
    virtual void SerializePacket(Netlib::Packet& packet)
    {
        Netlib::MessengerMessage::SerializePacket(packet);
        packet.Transfer(m_result);
        packet.Transfer(m_sequence);
        packet.Transfer(m_isDedicated);
    }
    virtual void Handle();
    virtual void Release() { delete this; }

    static void* operator new(unsigned size) { return Netlib::Allocate(size, kMemoryUse); }
    static void operator delete(void* block) { Netlib::Free(block, kMemoryUse); }

    enum { kMemoryUse = 0x6f };

    const GameJoinResult& GetResult() const { return m_result; }
    unsigned long GetSequence() const { return m_sequence; }
    bool IsDedicated() const { return m_isDedicated; }

    GameJoinResult m_result;                                           // +0x68
    bool m_isDedicated;                                                   // +0x6c  as the log says
    unsigned long m_sequence;                                          // +0x70
};

// Asks the authority to let a player of the sending machine into the match. The name is that of the exe.
class GameUserCreateRequestMessage : public Netlib::PipeMessage
{
public:
    typedef Netlib::PipeMessageClass<GameUserCreateRequestMessage> Class;

    // INLINE: 006832c0 ??0GameUserCreateRequestMessage@PCNetwork@@QAE@PAVAbstractMessageClass@Netlib@@PAVMessagePipe@3@@Z
    GameUserCreateRequestMessage(Netlib::AbstractMessageClass* messageClass, Netlib::MessagePipe* pipe)
        : Netlib::PipeMessage(messageClass, pipe), m_localIndex(4), m_name(Netlib::UserName::kEmpty)
    {
    }
    // INLINE: 0074c410 ??0GameUserCreateRequestMessage@PCNetwork@@QAE@PAVMessagePipe@Netlib@@ABVUserIdentifier@3@ABVDyconetConnectionIndex@3@ABULocalUserIndex@3@ABUUserName@3@ABV?$bintOf@KK$05@3@ABVRaceIdentifier@1@ABUMapPreferences@1@ABUSizePreferences@1@ABVDyconetConnectionIdentifier@3@@Z
    GameUserCreateRequestMessage(Netlib::MessagePipe* pipe, const Netlib::UserIdentifier& user, const Netlib::DyconetConnectionIndex& client,
        const Netlib::LocalUserIndex& localIndex, const Netlib::UserName& name, const Netlib::UserSkill& skill, const RaceIdentifier& race,
        const MapPreferences& mapPreferences, const SizePreferences& sizePreferences, const Netlib::DyconetConnectionIdentifier& party)
        : Netlib::PipeMessage(Netlib::PipeMessageClass<GameUserCreateRequestMessage>::Get(), pipe), m_user(user), m_client(client),
          m_localIndex(localIndex), m_name(name), m_skill(skill), m_race(race), m_mapPreferences(mapPreferences),
          m_sizePreferences(sizePreferences), m_party(party)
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
        stream.TransferOptional(m_race);
        stream.Transfer(m_mapPreferences);
        stream.Transfer(m_sizePreferences);
        stream.TransferOptional(m_party);
    }
    virtual void Handle();                                             // 0x00689350
    virtual void Release() { delete this; }

    static void* operator new(unsigned size) { return Netlib::Allocate(size, kMemoryUse); }
    static void operator delete(void* block) { Netlib::Free(block, kMemoryUse); }

    enum { kMemoryUse = 0x6d };

    Netlib::UserIdentifier              m_user;                        // +0x010
    Netlib::DyconetConnectionIndex      m_client;                      // +0x060  the machine of the player
    Netlib::LocalUserIndex              m_localIndex;                  // +0x0a8  which player of his machine he is
    Netlib::UserName                    m_name;                        // +0x0ac
    Netlib::UserSkill                   m_skill;                       // +0x0ec
    RaceIdentifier                      m_race;                        // +0x0f0
    MapPreferences                      m_mapPreferences;              // +0x138
    SizePreferences                     m_sizePreferences;             // +0x13c
    Netlib::DyconetConnectionIdentifier m_party;                       // +0x140
};

// A player wants the others to vote about throwing somebody out.
class RequestVoteMessage : public Netlib::PipeMessage
{
public:
    typedef Netlib::PipeMessageClass<RequestVoteMessage> Class;

    RequestVoteMessage(Netlib::AbstractMessageClass* messageClass, Netlib::MessagePipe* pipe) : Netlib::PipeMessage(messageClass, pipe) {}
    RequestVoteMessage(Netlib::MessagePipe* pipe, const Netlib::UserIdentifier& user, const Netlib::UserIdentifier& other, bool unknown)
        : Netlib::PipeMessage(Class::Get(), pipe), m_user(user), m_other(other), m_unknownB0(unknown)
    {
    }
    virtual void Serialize(Netlib::Bitstream& stream)
    {
        Netlib::PipeMessage::Serialize(stream);
        stream.Transfer(m_user);
        stream.Transfer(m_other);
        stream.Transfer(m_unknownB0);
    }
    virtual void Handle();
    virtual void Release() { delete this; }

    static void* operator new(unsigned size) { return Netlib::Allocate(size, kMemoryUse); }
    static void operator delete(void* block) { Netlib::Free(block, kMemoryUse); }

    enum { kMemoryUse = 0x7b };

    Netlib::UserIdentifier m_user;                                     // +0x10  who wants it
    Netlib::UserIdentifier m_other;                                    // +0x60  who shall go
    bool m_unknownB0;                                                  // +0xb0
};

// The vote of a player, for the authority.
class VoteCastMessage : public Netlib::PipeMessage
{
public:
    typedef Netlib::PipeMessageClass<VoteCastMessage> Class;

    VoteCastMessage(Netlib::AbstractMessageClass* messageClass, Netlib::MessagePipe* pipe) : Netlib::PipeMessage(messageClass, pipe) {}
    VoteCastMessage(Netlib::MessagePipe* pipe, const Netlib::UserIdentifier& user, VoteChoice choice)
        : Netlib::PipeMessage(Class::Get(), pipe), m_user(user)
    {
        m_choice = choice;
    }
    virtual void Serialize(Netlib::Bitstream& stream)
    {
        Netlib::PipeMessage::Serialize(stream);
        stream.Transfer(m_user);
        stream.Transfer(m_choice);
    }
    virtual void Handle();
    virtual void Release() { delete this; }

    static void* operator new(unsigned size) { return Netlib::Allocate(size, kMemoryUse); }
    static void operator delete(void* block) { Netlib::Free(block, kMemoryUse); }

    enum { kMemoryUse = 0x7c };

    VoteChoice GetChoice() const { return m_choice; }

    VoteChoice m_choice;                                               // +0x10  for one of the two players
    Netlib::UserIdentifier m_user;                                     // +0x18
};

// The end of a vote.
class VoteResultMessage : public Netlib::PipeMessage
{
public:
    typedef Netlib::PipeMessageClass<VoteResultMessage> Class;

    VoteResultMessage(Netlib::AbstractMessageClass* messageClass, Netlib::MessagePipe* pipe) : Netlib::PipeMessage(messageClass, pipe) {}
    VoteResultMessage(Netlib::MessagePipe* pipe, const Netlib::UserIdentifier& user) : Netlib::PipeMessage(Class::Get(), pipe), m_user(user) {}
    virtual void Serialize(Netlib::Bitstream& stream)
    {
        Netlib::PipeMessage::Serialize(stream);
        stream.Transfer(m_user);
    }
    virtual void Handle();
    virtual void Release() { delete this; }

    static void* operator new(unsigned size) { return Netlib::Allocate(size, kMemoryUse); }
    static void operator delete(void* block) { Netlib::Free(block, kMemoryUse); }

    enum { kMemoryUse = 0x7d };

    Netlib::UserIdentifier m_user;                                     // +0x10
};

// Signs up the kinds of messages.
void StartGameMessages();                                              // 0x00684b30
void StopGameMessages();                                               // 0x00682790
}
