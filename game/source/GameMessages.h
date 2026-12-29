// The messages that only the machines of a match send each other. Only what is needed so far.
#pragma once

#include "DyconetMessages.h"
#include "GameUser.h"

namespace PCNetwork
{
// The vote of a player, for the authority. The name is that of the exe.
class VoteCastMessage : public Netlib::PipeMessage
{
public:
    virtual void Serialize(Netlib::Bitstream& stream);
    virtual void Handle();                                             // 0x0068c830

    int                    m_choice;                                   // +0x10  for one of the two players
    Netlib::UserIdentifier m_user;                                     // +0x18
};

// Asks the authority to let a player of the sending machine into the match. The name is that of the exe.
class GameUserCreateRequestMessage : public Netlib::PipeMessage
{
public:
    GameUserCreateRequestMessage(Netlib::AbstractMessageClass* messageClass, Netlib::MessagePipe* pipe) : Netlib::PipeMessage(messageClass, pipe) {}
    // INLINE: 0074c410 ??0GameUserCreateRequestMessage@PCNetwork@@QAE@PAVMessagePipe@Netlib@@ABVUserIdentifier@3@ABVDyconetConnectionIndex@3@ABULocalUserIndex@3@ABUUserName@3@ABV?$bintOf@KK$05@3@ABVRaceIdentifier@1@ABUMapPreferences@1@ABUSizePreferences@1@ABVDyconetConnectionIdentifier@3@@Z
    GameUserCreateRequestMessage(Netlib::MessagePipe* pipe, const Netlib::UserIdentifier& user, const Netlib::DyconetConnectionIndex& client,
        const Netlib::LocalUserIndex& localIndex, const Netlib::UserName& name, const Netlib::UserSkill& skill, const RaceIdentifier& race,
        const MapPreferences& mapPreferences, const SizePreferences& sizePreferences, const Netlib::DyconetConnectionIdentifier& party)
        : Netlib::PipeMessage(Netlib::PipeMessageClass<GameUserCreateRequestMessage>::Get(), pipe), m_user(user), m_client(client),
          m_localIndex(localIndex), m_name(name), m_skill(skill), m_race(race), m_mapPreferences(mapPreferences),
          m_sizePreferences(sizePreferences), m_party(party)
    {
    }
    virtual void Serialize(Netlib::Bitstream& stream);                 // 0x00684510
    virtual void Handle();                                             // 0x00689350
    virtual void Release();                                            // 0x00683370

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
}
