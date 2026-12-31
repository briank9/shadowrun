// The messages with which a machine asks another one whether it can be joined. The class names are those of the exe.
#pragma once

#include "GamePreferences.h"
#include "KeyPair.h"
#include "NetMessage.h"
#include "SharedWString.h"

namespace PCNetwork
{
// Asks a machine whether one can join it.
class PartyStatusRequestMessage : public Netlib::MessengerMessage
{
public:
    typedef Netlib::MessengerMessageClass<PartyStatusRequestMessage> Class;

    PartyStatusRequestMessage(Netlib::AbstractMessageClass* messageClass) : Netlib::MessengerMessage(messageClass) {}
    // INLINE: 007874c0 ??0PartyStatusRequestMessage@PCNetwork@@QAE@G@Z
    PartyStatusRequestMessage(unsigned short version) : Netlib::MessengerMessage(Class::Get()), m_version(version) {}
    virtual void Handle();                                             // 0x00692fe0
    virtual void Release() { delete this; }
    virtual void SerializePacket(Netlib::Packet& packet)
    {
        Netlib::MessengerMessage::SerializePacket(packet);
        packet.Transfer(m_version);
    }

    static void* operator new(unsigned size) { return Netlib::Allocate(size, kMemoryUse); }
    static void operator delete(void* block) { Netlib::Free(block, kMemoryUse); }

    enum { kMemoryUse = 0x71 };

    unsigned short m_version;                                          // +0x68  the checksum of the version of the game
};

// The answer.
class PartyStatusResponseMessage : public Netlib::MessengerMessage
{
public:
    typedef Netlib::MessengerMessageClass<PartyStatusResponseMessage> Class;
    enum Status { kUnknown0, kInParty, kInMatch };

    // INLINE: 0068fbf0 ??0PartyStatusResponseMessage@PCNetwork@@QAE@XZ
    PartyStatusResponseMessage() : Netlib::MessengerMessage(Class::Get()), m_status(kUnknown0), m_hasName(false) { m_name = L""; }
    // INLINE: 0068fe10 ??0PartyStatusResponseMessage@PCNetwork@@QAE@PAVAbstractMessageClass@Netlib@@@Z
    PartyStatusResponseMessage(Netlib::AbstractMessageClass* messageClass) : Netlib::MessengerMessage(messageClass), m_status(kUnknown0), m_hasName(false)
    {
        m_name = L"";
    }
    virtual void Handle();                                             // 0x0068fca0
    virtual void Release() { delete this; }
    virtual void SerializePacket(Netlib::Packet& packet)
    {
        Netlib::MessengerMessage::SerializePacket(packet);
        packet.Transfer(m_hasName);
        packet.Transfer(m_status);
        packet.Transfer(m_status);                                     // ORIGINAL BUG: twice, which does no harm
        packet.Transfer(m_session);
        if (m_status == kUnknown0)
            return;
        packet.Transfer(m_name);
        packet.Transfer(m_map);
        packet.Transfer(m_unknown80);
        packet.Transfer(m_rnaScore);
        packet.Transfer(m_lineageScore);
        packet.Transfer(m_numPlayers);
        packet.Transfer(m_maxPlayers);
    }

    // Whether the machine is in a party or in a match (a guess, 1 and 2 are the only states that can be joined).
    // INLINE: 00738db0 ?CanBeJoined@PartyStatusResponseMessage@PCNetwork@@QBE_NXZ
    bool CanBeJoined() const
    {
        if (m_status == kInParty || m_status == kInMatch)
            return true;
        return false;
    }
    // INLINE: 00738dd0 ?HasName@PartyStatusResponseMessage@PCNetwork@@QBE_NXZ
    bool HasName() const { return m_hasName; }
    // INLINE: 00738de0 ?GetStatus@PartyStatusResponseMessage@PCNetwork@@QBEEXZ
    unsigned char GetStatus() const { return m_status; }
    // INLINE: 00738df0 ?GetMap@PartyStatusResponseMessage@PCNetwork@@QBE_KXZ
    unsigned __int64 GetMap() const { return m_map; }
    // INLINE: 00738e00 ?GetRnaScore@PartyStatusResponseMessage@PCNetwork@@QBEEXZ
    unsigned char GetRnaScore() const { return m_rnaScore; }
    // INLINE: 00738e10 ?GetLineageScore@PartyStatusResponseMessage@PCNetwork@@QBEEXZ
    unsigned char GetLineageScore() const { return m_lineageScore; }
    // INLINE: 00738e20 ?GetNumPlayers@PartyStatusResponseMessage@PCNetwork@@QBEEXZ
    unsigned char GetNumPlayers() const { return m_numPlayers; }
    // INLINE: 00738e30 ?GetMaxPlayers@PartyStatusResponseMessage@PCNetwork@@QBEEXZ
    unsigned char GetMaxPlayers() const { return m_maxPlayers; }
    // INLINE: 00739940 ?GetHostName@PartyStatusResponseMessage@PCNetwork@@QBE?AVSharedWString@@XZ
    SharedWString GetHostName() const { return m_name; }
    // The same as its copy at 0x00739940.
    SharedWString GetHostNameByCall() const;

    typedef Netlib::bintOf<unsigned __int64, unsigned __int64, 32> MapNumber;

    void Set(bool hasName, unsigned char status, SharedWString name, Netlib::KeyPart<8> session, unsigned __int64 map, unsigned char unknown80,
        unsigned char rnaScore, unsigned char lineageScore, unsigned char numPlayers, unsigned char maxPlayers); // 0x00787510

    static void* operator new(unsigned size) { return Netlib::Allocate(size, kMemoryUse); }
    static void operator delete(void* block) { Netlib::Free(block, kMemoryUse); }

    enum { kMemoryUse = 0x72 };

    SharedWString                                                m_name; // +0x68
    Netlib::KeyPart<8>                                           m_session; // +0x6c
    unsigned __int64                                             m_map; // +0x78
    unsigned char                                                m_unknown80; // +0x80
    unsigned char                                                m_rnaScore; // +0x81
    unsigned char                                                m_lineageScore; // +0x82
    unsigned char                                                m_numPlayers; // +0x83
    unsigned char                                                m_maxPlayers; // +0x84
    unsigned char                                                m_status; // +0x85
    bool                                                         m_hasName; // +0x86
};
}
