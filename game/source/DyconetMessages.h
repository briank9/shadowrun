// The messages with which the machines of a session find together, part again and agree on who is in charge.
// The class names are those of the exe. "Authority" is the machine that is in charge, the host.
#pragma once

#include "DyconetIdentifierInline.h"
#include "NetMessage.h"
#include "NetTransaction.h"
#include "NetworkAddress.h"

namespace Netlib
{
// Why a machine is thrown out. The texts are those of the exe.
struct BootReason
{
    enum Value
    {
        kNotReplicatingWithOldAuthority,
        kNotReplicatingWithNewAuthority,
        kNoConnectivityWithNewAuthority,
        kFailedToAcknowledgeNewAuthority,
        kKicked,
        kNone
    };

    BootReason() : m_value(kNone) {}
    // INLINE: 0063deb0 ??0BootReason@Netlib@@QAE@W4Value@01@@Z
    BootReason(Value value) : m_value(value) {}
    // INLINE: 0063dec0 ?GetText@BootReason@Netlib@@QBEPBDXZ
    const char* GetText() const { return s_texts[m_value]; }

    Value m_value;

    static const char* s_texts[];                                      // 0x010f58b0
};

// How the wish to join or to leave ends.
struct JoinResult
{
    enum Value { kSuccess, kSessionFull, kDoesNotExist, kAddressInUse, kNotAuthority, kMigrationInProgress, kBanned, kNone };

    // INLINE: 0063e100 ??0JoinResult@Netlib@@QAE@XZ
    JoinResult() : m_value(kNone) {}
    // INLINE: 0063e110 ??0JoinResult@Netlib@@QAE@W4Value@01@@Z
    JoinResult(Value value) : m_value(value) {}
    // INLINE: 0063e120 ??8JoinResult@Netlib@@QBE_NABU01@@Z
    bool operator==(const JoinResult& other) const { return m_value == other.m_value; }
    // INLINE: 0063e140 ?IsNone@JoinResult@Netlib@@QBEHXZ
    int IsNone() const { return (unsigned)m_value >= kNone; }
    // INLINE: 0063e150 ?GetText@JoinResult@Netlib@@QBEPBDXZ
    const char* GetText() const { return s_texts[m_value]; }

    Value m_value;

    static const char* s_texts[];                                      // 0x010f5880
};

// What a machine says when it is asked to become the authority.
struct TransferResult
{
    enum Value { kSuccess, kLeaving, kNone, kUnset };

    // INLINE: 006451a0 ??0TransferResult@Netlib@@QAE@XZ
    TransferResult() : m_value(kUnset) {}
    // INLINE: 0063e380 ??0TransferResult@Netlib@@QAE@W4Value@01@@Z
    TransferResult(Value value) : m_value(value) {}
    // INLINE: 0063e390 ??8TransferResult@Netlib@@QBE_NABU01@@Z
    bool operator==(const TransferResult& other) const { return m_value == other.m_value; }
    // INLINE: 0063e3b0 ?GetText@TransferResult@Netlib@@QBEPBDXZ
    const char* GetText() const { return s_texts[m_value]; }

    Value m_value;

    static const char* s_texts[];                                      // 0x010f58a0
};

// Holds a JoinResult. In the exe it is a number like the others, not that type.
// INLINE: 0063e1b0 ??0?$bintOf@KK$02@Netlib@@QAE@XZ
// INLINE: 0063e1c0 ??0?$bintOf@KK$02@Netlib@@QAE@K@Z
// INLINE: 0063e1e0 ?GetValue@?$bintOf@KK$02@Netlib@@QBEKXZ
// INSTANTIATE: template Netlib::bintOf<unsigned long, unsigned long, 3>::bintOf(); template Netlib::bintOf<unsigned long, unsigned long, 3>::bintOf(unsigned long);
// INSTANTIATE: template unsigned long Netlib::bintOf<unsigned long, unsigned long, 3>::GetValue() const;
typedef bintOf<unsigned long, unsigned long, 3> LeaveResult;

// INLINE: 0063cec0 ?Write@Bitstream@Netlib@@QAEXABUBootReason@2@@Z
inline void Bitstream::Write(const BootReason& reason) { WriteBits(*(const unsigned long*)&reason.m_value, 3); }
// INLINE: 0063ced0 ?Read@Bitstream@Netlib@@QAEXAAUBootReason@2@@Z
inline void Bitstream::Read(BootReason& reason) { ReadBits(*(unsigned long*)&reason.m_value, 3); }
// INLINE: 0063cee0 ?Write@Bitstream@Netlib@@QAEXABUJoinResult@2@@Z
inline void Bitstream::Write(const JoinResult& result) { WriteBits(*(const unsigned long*)&result.m_value, 3); }
// INLINE: 0063cef0 ?Read@Bitstream@Netlib@@QAEXAAUJoinResult@2@@Z
inline void Bitstream::Read(JoinResult& result) { ReadBits(*(unsigned long*)&result.m_value, 3); }
// INLINE: 0063cfe0 ?Write@Bitstream@Netlib@@QAEXABUTransferResult@2@@Z
inline void Bitstream::Write(const TransferResult& result) { WriteBits(*(const unsigned long*)&result.m_value, 3); }
// INLINE: 0063cff0 ?Read@Bitstream@Netlib@@QAEXAAUTransferResult@2@@Z
inline void Bitstream::Read(TransferResult& result) { ReadBits(*(unsigned long*)&result.m_value, 3); }

// A machine wants to join the session.
class DyconetJoinRequestMessage : public DyconetMessengerMessage
{
public:
    typedef MessengerMessageClass<DyconetJoinRequestMessage> Class;

    // INLINE: 00646290 ??0DyconetJoinRequestMessage@Netlib@@QAE@PAVAbstractMessageClass@1@@Z
    DyconetJoinRequestMessage(AbstractMessageClass* messageClass) : DyconetMessengerMessage(messageClass), m_joinKind((JoinKind)2) {}
    // INLINE: 00646580 ??0DyconetJoinRequestMessage@Netlib@@QAE@ABU?$KeyPart@$07@1@ABVUserIdentifier@1@ABVDyconetConnectionIdentifier@1@ABW4JoinKind@1@ABVString@1@ABVNetworkTrunkPortAddress@1@K2@Z
    DyconetJoinRequestMessage(const KeyPart<8>& session, const UserIdentifier& user, const DyconetConnectionIdentifier& client,
        const JoinKind& joinKind, const String& name, const NetworkTrunkPortAddress& address, unsigned long numSlots,
        const DyconetConnectionIdentifier& reservation)
        : DyconetMessengerMessage(Class::Get(), session), m_user(user), m_client(client), m_joinKind((JoinKind)2), m_address(address)
    {
        m_joinKind = joinKind;
        m_name = name;
        m_numSlots = numSlots;
        m_reservation = reservation;
    }
    // INLINE: 0063c990 ??1DyconetJoinRequestMessage@Netlib@@QAE@XZ
    // INLINE: 00643a00 ??_GDyconetJoinRequestMessage@Netlib@@QAEPAXI@Z
    // INSTANTIATE: void DeleteJoinRequest(Netlib::DyconetJoinRequestMessage* object) { delete object; }
    virtual void Handle();                                             // 0x0064deb0
    // Deletes the message. All messages of this kind go back to the memory of the network library.
    // INLINE: 00646840 ?Release@DyconetJoinRequestMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }
    // Reads or writes the message: who wants to join, from which machine and address, in which way, and how many places they need.
    // INLINE: 00646730 ?SerializePacket@DyconetJoinRequestMessage@Netlib@@UAEXAAVPacket@2@@Z
    virtual void SerializePacket(Packet& packet)
    {
        DyconetMessengerMessage::SerializePacket(packet);
        packet.TransferOptional(m_user);
        packet.Transfer(m_client);
        packet.Transfer(m_joinKind);
        packet.Transfer(m_name);
        packet.Transfer(m_address);
        packet.TransferBits<unsigned long&>(m_numSlots, 4);
        packet.TransferOptional(m_reservation);
    }

    // INLINE: 0063c8e0 ?GetUser@DyconetJoinRequestMessage@Netlib@@QBEABVUserIdentifier@2@XZ
    const UserIdentifier& GetUser() const { return m_user; }
    // INLINE: 0063c8f0 ?GetClient@DyconetJoinRequestMessage@Netlib@@QBEABVDyconetConnectionIdentifier@2@XZ
    const DyconetConnectionIdentifier& GetClient() const { return m_client; }
    // INLINE: 0063c900 ?GetJoinKind@DyconetJoinRequestMessage@Netlib@@QBEABW4JoinKind@2@XZ
    const JoinKind& GetJoinKind() const { return m_joinKind; }
    // INLINE: 0063c910 ?GetMachineName@DyconetJoinRequestMessage@Netlib@@QBEABVString@2@XZ
    const String& GetMachineName() const { return m_name; }
    // INLINE: 0063c920 ?GetAddress@DyconetJoinRequestMessage@Netlib@@QBEABVNetworkTrunkPortAddress@2@XZ
    const NetworkTrunkPortAddress& GetAddress() const { return m_address; }
    // INLINE: 0063c930 ?GetNumSlots@DyconetJoinRequestMessage@Netlib@@QBEKXZ
    unsigned long GetNumSlots() const { return m_numSlots; }
    // INLINE: 0063c940 ?GetReservation@DyconetJoinRequestMessage@Netlib@@QBEABVDyconetConnectionIdentifier@2@XZ
    const DyconetConnectionIdentifier& GetReservation() const { return m_reservation; }

    // INLINE: 006439c0 ??2DyconetJoinRequestMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryDyconetJoinRequestMessage); }
    // INLINE: 006439e0 ??3DyconetJoinRequestMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryDyconetJoinRequestMessage); }

    UserIdentifier              m_user;                                // +0x78
    DyconetConnectionIdentifier m_client;                              // +0xc8
    JoinKind                    m_joinKind;                            // +0x118
    String                      m_name;                                // +0x11c
    NetworkTrunkPortAddress     m_address;                             // +0x124
    unsigned long               m_numSlots;                          // +0x1dc
    DyconetConnectionIdentifier m_reservation;                          // +0x1e0
};

// A machine tells that it leaves.
class DyconetLeaveRequestMessage : public DyconetMessengerMessage
{
public:
    typedef MessengerMessageClass<DyconetLeaveRequestMessage> Class;

    // INLINE: 00643b80 ??0DyconetLeaveRequestMessage@Netlib@@QAE@PAVAbstractMessageClass@1@@Z
    DyconetLeaveRequestMessage(AbstractMessageClass* messageClass) : DyconetMessengerMessage(messageClass) {}
    // INLINE: 0063efa0 ??0DyconetLeaveRequestMessage@Netlib@@QAE@ABU?$KeyPart@$07@1@ABVDyconetConnectionIdentifier@1@ABVNetworkTrunkPortAddress@1@@Z
    DyconetLeaveRequestMessage(const KeyPart<8>& session, const DyconetConnectionIdentifier& client, const NetworkTrunkPortAddress& address)
        : DyconetMessengerMessage(Class::Get(), session), m_client(client), m_address(address)
    {
    }
    virtual void Handle();                                             // 0x0064ded0
    // Deletes the message; its memory goes back to the network library.
    // INLINE: 0063f150 ?Release@DyconetLeaveRequestMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }
    // Reads or writes the message: the machine that wants to leave and its address.
    // INLINE: 0063f0a0 ?SerializePacket@DyconetLeaveRequestMessage@Netlib@@UAEXAAVPacket@2@@Z
    virtual void SerializePacket(Packet& packet)
    {
        DyconetMessengerMessage::SerializePacket(packet);
        packet.Transfer(m_client);
        packet.Transfer(m_address);
    }

    // INLINE: 0063c9a0 ?GetClient@DyconetLeaveRequestMessage@Netlib@@QBEABVDyconetConnectionIdentifier@2@XZ
    const DyconetConnectionIdentifier& GetClient() const { return m_client; }
    // INLINE: 0063c9b0 ?GetAddress@DyconetLeaveRequestMessage@Netlib@@QBEABVNetworkTrunkPortAddress@2@XZ
    const NetworkTrunkPortAddress& GetAddress() const { return m_address; }

    // INLINE: 00643c10 ??2DyconetLeaveRequestMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryDyconetLeaveRequestMessage); }
    // INLINE: 0063f130 ??3DyconetLeaveRequestMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryDyconetLeaveRequestMessage); }

    DyconetConnectionIdentifier m_client;                              // +0x78
    NetworkTrunkPortAddress     m_address;                             // +0xc8
};

// The authority throws a machine out.
class DyconetBootMessage : public DyconetMessengerMessage
{
public:
    typedef MessengerMessageClass<DyconetBootMessage> Class;

    // INLINE: 00643de0 ??0DyconetBootMessage@Netlib@@QAE@PAVAbstractMessageClass@1@@Z
    DyconetBootMessage(AbstractMessageClass* messageClass) : DyconetMessengerMessage(messageClass) {}
    // INLINE: 0063f170 ??0DyconetBootMessage@Netlib@@QAE@ABU?$KeyPart@$07@1@ABVDyconetConnectionIdentifier@1@ABVNetworkTrunkPortAddress@1@ABUBootReason@1@@Z
    DyconetBootMessage(const KeyPart<8>& session, const DyconetConnectionIdentifier& client, const NetworkTrunkPortAddress& address,
        const BootReason& reason)
        : DyconetMessengerMessage(Class::Get(), session), m_client(client), m_address(address), m_reason(reason)
    {
    }
    virtual void Handle();                                             // 0x0064def0
    // Deletes the message; its memory goes back to the network library.
    // INLINE: 0063f320 ?Release@DyconetBootMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }
    // Reads or writes the message: the machine that is thrown out, its address and the reason.
    // INLINE: 0063f250 ?SerializePacket@DyconetBootMessage@Netlib@@UAEXAAVPacket@2@@Z
    virtual void SerializePacket(Packet& packet)
    {
        DyconetMessengerMessage::SerializePacket(packet);
        packet.Transfer(m_client);
        packet.Transfer(m_address);
        packet.Transfer(m_reason);
    }

    // INLINE: 0063c9c0 ?GetClient@DyconetBootMessage@Netlib@@QBEABVDyconetConnectionIdentifier@2@XZ
    const DyconetConnectionIdentifier& GetClient() const { return m_client; }
    // INLINE: 0063c9d0 ?GetAddress@DyconetBootMessage@Netlib@@QBEABVNetworkTrunkPortAddress@2@XZ
    const NetworkTrunkPortAddress& GetAddress() const { return m_address; }
    // INLINE: 0063c9e0 ?GetReason@DyconetBootMessage@Netlib@@QBEABUBootReason@2@XZ
    const BootReason& GetReason() const { return m_reason; }

    // INLINE: 00643e80 ??2DyconetBootMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryDyconetBootMessage); }
    // INLINE: 0063f300 ??3DyconetBootMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryDyconetBootMessage); }

    DyconetConnectionIdentifier m_client;                              // +0x78
    NetworkTrunkPortAddress     m_address;                             // +0xc8
    BootReason                  m_reason;                              // +0x180
};

// Asks the authority to throw a machine out.
class DyconetRequestBootMessage : public DyconetMessengerMessage
{
public:
    typedef MessengerMessageClass<DyconetRequestBootMessage> Class;

    // INLINE: 00644050 ??0DyconetRequestBootMessage@Netlib@@QAE@PAVAbstractMessageClass@1@@Z
    DyconetRequestBootMessage(AbstractMessageClass* messageClass) : DyconetMessengerMessage(messageClass) {}
    // INLINE: 0063f340 ??0DyconetRequestBootMessage@Netlib@@QAE@ABU?$KeyPart@$07@1@ABVDyconetConnectionIdentifier@1@ABUBootReason@1@@Z
    DyconetRequestBootMessage(const KeyPart<8>& session, const DyconetConnectionIdentifier& client, const BootReason& reason)
        : DyconetMessengerMessage(Class::Get(), session), m_client(client), m_reason(reason)
    {
    }
    virtual void Handle();                                             // 0x00651280
    // Deletes the message; its memory goes back to the network library.
    // INLINE: 0063f490 ?Release@DyconetRequestBootMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }
    // Reads or writes the message: the machine that shall be thrown out and the reason.
    // INLINE: 0063f3e0 ?SerializePacket@DyconetRequestBootMessage@Netlib@@UAEXAAVPacket@2@@Z
    virtual void SerializePacket(Packet& packet)
    {
        DyconetMessengerMessage::SerializePacket(packet);
        packet.Transfer(m_client);
        packet.Transfer(m_reason);
    }

    // INLINE: 0063c9f0 ?GetClient@DyconetRequestBootMessage@Netlib@@QBEABVDyconetConnectionIdentifier@2@XZ
    const DyconetConnectionIdentifier& GetClient() const { return m_client; }
    // INLINE: 0063ca00 ?GetReason@DyconetRequestBootMessage@Netlib@@QBEABUBootReason@2@XZ
    const BootReason& GetReason() const { return m_reason; }

    // INLINE: 006440b0 ??2DyconetRequestBootMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryDyconetRequestBootMessage); }
    // INLINE: 0063f470 ??3DyconetRequestBootMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryDyconetRequestBootMessage); }

    DyconetConnectionIdentifier m_client;                              // +0x78
    BootReason                  m_reason;                              // +0xc8
};

// Asks the authority what time it is.
class DyconetTimeSyncRequestMessage : public DyconetMessengerMessage
{
public:
    typedef MessengerMessageClass<DyconetTimeSyncRequestMessage> Class;

    // INLINE: 00644280 ??0DyconetTimeSyncRequestMessage@Netlib@@QAE@PAVAbstractMessageClass@1@@Z
    DyconetTimeSyncRequestMessage(AbstractMessageClass* messageClass) : DyconetMessengerMessage(messageClass) {}
    // INLINE: 0063f4b0 ??0DyconetTimeSyncRequestMessage@Netlib@@QAE@ABU?$KeyPart@$07@1@@Z
    DyconetTimeSyncRequestMessage(const KeyPart<8>& session) : DyconetMessengerMessage(Class::Get(), session) {}
    virtual void Handle();                                             // 0x0064df10
    // Deletes the message; its memory goes back to the network library.
    // INLINE: 0063f530 ?Release@DyconetTimeSyncRequestMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }

    // INLINE: 006442c0 ??2DyconetTimeSyncRequestMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryDyconetTimeSyncRequestMessage); }
    // INLINE: 0063f510 ??3DyconetTimeSyncRequestMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryDyconetTimeSyncRequestMessage); }
};

// The answer to a DyconetJoinRequestMessage.
class DyconetJoinResponseMessage : public DyconetMessengerMessage
{
public:
    typedef MessengerMessageClass<DyconetJoinResponseMessage> Class;

    // INLINE: 006444c0 ??0DyconetJoinResponseMessage@Netlib@@QAE@PAVAbstractMessageClass@1@@Z
    DyconetJoinResponseMessage(AbstractMessageClass* messageClass) : DyconetMessengerMessage(messageClass), m_joinKind((JoinKind)2) {}
    // INLINE: 0063f550 ??0DyconetJoinResponseMessage@Netlib@@QAE@XZ
    DyconetJoinResponseMessage() : DyconetMessengerMessage(Class::Get()), m_joinKind((JoinKind)2) {}
    // INLINE: 0063cab0 ??1DyconetJoinResponseMessage@Netlib@@QAE@XZ
    // INLINE: 0063f920 ??_GDyconetJoinResponseMessage@Netlib@@QAEPAXI@Z
    // INSTANTIATE: void DeleteJoinResponse(Netlib::DyconetJoinResponseMessage* object) { delete object; }

    // INLINE: 0063f6d0 ?SetFailed@DyconetJoinResponseMessage@Netlib@@QAEXABU?$KeyPart@$07@2@ABVDyconetConnectionIdentifier@2@ABUJoinResult@2@@Z
    void SetFailed(const KeyPart<8>& session, const DyconetConnectionIdentifier& client, const JoinResult& result)
    {
        m_session = session;
        m_client = client;
        m_result = result;
    }
    // INLINE: 00646870 ?SetAccepted@DyconetJoinResponseMessage@Netlib@@QAEXABU?$KeyPart@$07@2@ABVDyconetConnectionIdentifier@2@ABVDyconetConnectionIndex@2@ABW4JoinKind@2@ABVString@2@ABVNetworkTrunkPortAddress@2@12ABV?$bintOf@_K_K$0CA@@2@6@Z
    void SetAccepted(const KeyPart<8>& session, const DyconetConnectionIdentifier& client, const DyconetConnectionIndex& clientIndex,
        const JoinKind& joinKind, const String& name, const NetworkTrunkPortAddress& address, const DyconetConnectionIdentifier& authority,
        const DyconetConnectionIndex& authorityIndex, const PacketTime& requestSent, const PacketTime& requestReceived)
    {
        m_session = session;
        m_client = client;
        m_result = JoinResult::kSuccess;
        m_joinKind = joinKind;
        m_name = name;
        m_address = address;
        m_requestSent = requestSent;
        m_requestReceived = requestReceived;
        m_clientIndex = clientIndex;
        m_authority = authority;
        m_authorityIndex = authorityIndex;
    }
    virtual void Handle();                                             // 0x006512a0
    // Deletes the message; its memory goes back to the network library.
    // INLINE: 00646980 ?Release@DyconetJoinResponseMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }
    virtual void SerializePacket(Packet& packet)
    {
        DyconetMessengerMessage::SerializePacket(packet);
        packet.Transfer(m_client);
        packet.Transfer(m_result);
        if (m_result.m_value != JoinResult::kSuccess)
            return;
        packet.Transfer(m_joinKind);
        packet.Transfer(m_name);
        packet.Transfer(m_address);
        packet.Transfer(m_requestSent);
        packet.Transfer(m_requestReceived);
        packet.Transfer(m_clientIndex);
        packet.Transfer(m_authority);
        packet.Transfer(m_authorityIndex);
    }

    // INLINE: 0063ca10 ?GetClient@DyconetJoinResponseMessage@Netlib@@QBEABVDyconetConnectionIdentifier@2@XZ
    const DyconetConnectionIdentifier& GetClient() const { return m_client; }
    // INLINE: 0063ca20 ?GetClientIndex@DyconetJoinResponseMessage@Netlib@@QBEABVDyconetConnectionIndex@2@XZ
    const DyconetConnectionIndex& GetClientIndex() const { return m_clientIndex; }
    // INLINE: 0063ca30 ?GetJoinKind@DyconetJoinResponseMessage@Netlib@@QBEABW4JoinKind@2@XZ
    const JoinKind& GetJoinKind() const { return m_joinKind; }
    // INLINE: 0063ca40 ?GetMachineName@DyconetJoinResponseMessage@Netlib@@QBEABVString@2@XZ
    const String& GetMachineName() const { return m_name; }
    // INLINE: 0063ca50 ?GetAddress@DyconetJoinResponseMessage@Netlib@@QBEABVNetworkTrunkPortAddress@2@XZ
    const NetworkTrunkPortAddress& GetAddress() const { return m_address; }
    // INLINE: 0063ca60 ?GetAuthority@DyconetJoinResponseMessage@Netlib@@QBEABVDyconetConnectionIdentifier@2@XZ
    const DyconetConnectionIdentifier& GetAuthority() const { return m_authority; }
    // INLINE: 0063ca70 ?GetAuthorityIndex@DyconetJoinResponseMessage@Netlib@@QBEABVDyconetConnectionIndex@2@XZ
    const DyconetConnectionIndex& GetAuthorityIndex() const { return m_authorityIndex; }
    // INLINE: 0063ca80 ?GetResult@DyconetJoinResponseMessage@Netlib@@QBEABUJoinResult@2@XZ
    const JoinResult& GetResult() const { return m_result; }
    // INLINE: 0063ca90 ?GetRequestSent@DyconetJoinResponseMessage@Netlib@@QBEABV?$bintOf@_K_K$0CA@@2@XZ
    const PacketTime& GetRequestSent() const { return m_requestSent; }
    // INLINE: 0063caa0 ?GetRequestReceived@DyconetJoinResponseMessage@Netlib@@QBEABV?$bintOf@_K_K$0CA@@2@XZ
    const PacketTime& GetRequestReceived() const { return m_requestReceived; }

    // INLINE: 006445e0 ??2DyconetJoinResponseMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryDyconetJoinResponseMessage); }
    // INLINE: 0063f900 ??3DyconetJoinResponseMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryDyconetJoinResponseMessage); }

    DyconetConnectionIdentifier m_client;                              // +0x78
    DyconetConnectionIndex      m_clientIndex;                         // +0xc8
    JoinKind                    m_joinKind;                            // +0x110
    String                      m_name;                                // +0x114
    NetworkTrunkPortAddress     m_address;                             // +0x11c
    DyconetConnectionIdentifier m_authority;                           // +0x1d8
    DyconetConnectionIndex      m_authorityIndex;                      // +0x228
    JoinResult                  m_result;                              // +0x270
    PacketTime                  m_requestSent;                         // +0x278
    PacketTime                  m_requestReceived;                     // +0x280
};

// The answer to a DyconetLeaveRequestMessage.
class DyconetLeaveResponseMessage : public DyconetMessengerMessage
{
public:
    typedef MessengerMessageClass<DyconetLeaveResponseMessage> Class;

    // INLINE: 006447c0 ??0DyconetLeaveResponseMessage@Netlib@@QAE@PAVAbstractMessageClass@1@@Z
    DyconetLeaveResponseMessage(AbstractMessageClass* messageClass) : DyconetMessengerMessage(messageClass) {}
    // INLINE: 0063f980 ??0DyconetLeaveResponseMessage@Netlib@@QAE@XZ
    DyconetLeaveResponseMessage() : DyconetMessengerMessage(Class::Get()) {}

    // INLINE: 006469b0 ?Set@DyconetLeaveResponseMessage@Netlib@@QAEXABU?$KeyPart@$07@2@ABVDyconetConnectionIdentifier@2@V?$bintOf@KK$02@2@@Z
    void Set(const KeyPart<8>& session, const DyconetConnectionIdentifier& client, LeaveResult result)
    {
        m_session = session;
        m_client = client;
        m_result = result;
    }
    virtual void Handle();                                             // 0x0064df30
    // Deletes the message; its memory goes back to the network library.
    // INLINE: 0063faa0 ?Release@DyconetLeaveResponseMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }
    // Reads or writes the message: the machine that wanted to leave and the answer.
    // INLINE: 0063f9f0 ?SerializePacket@DyconetLeaveResponseMessage@Netlib@@UAEXAAVPacket@2@@Z
    virtual void SerializePacket(Packet& packet)
    {
        DyconetMessengerMessage::SerializePacket(packet);
        packet.Transfer(m_client);
        packet.Transfer(m_result);
    }

    // INLINE: 0063cac0 ?GetClient@DyconetLeaveResponseMessage@Netlib@@QBEABVDyconetConnectionIdentifier@2@XZ
    const DyconetConnectionIdentifier& GetClient() const { return m_client; }
    // INLINE: 0063cad0 ?GetResult@DyconetLeaveResponseMessage@Netlib@@QBEABV?$bintOf@KK$02@2@XZ
    const LeaveResult& GetResult() const { return m_result; }

    // INLINE: 00644820 ??2DyconetLeaveResponseMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryDyconetLeaveResponseMessage); }
    // INLINE: 0063fa80 ??3DyconetLeaveResponseMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryDyconetLeaveResponseMessage); }

    DyconetConnectionIdentifier m_client;                              // +0x78
    LeaveResult                 m_result;                              // +0xc8
};

// The answer to a DyconetTimeSyncRequestMessage. The time itself stands in every message.
class DyconetTimeSyncResponseMessage : public DyconetMessengerMessage
{
public:
    typedef MessengerMessageClass<DyconetTimeSyncResponseMessage> Class;

    // INLINE: 006449f0 ??0DyconetTimeSyncResponseMessage@Netlib@@QAE@PAVAbstractMessageClass@1@@Z
    DyconetTimeSyncResponseMessage(AbstractMessageClass* messageClass) : DyconetMessengerMessage(messageClass) {}
    // INLINE: 0063fad0 ??0DyconetTimeSyncResponseMessage@Netlib@@QAE@ABU?$KeyPart@$07@1@ABV?$bintOf@_K_K$0CA@@1@1@Z
    DyconetTimeSyncResponseMessage(const KeyPart<8>& session, const PacketTime& requestSent, const PacketTime& requestReceived)
        : DyconetMessengerMessage(Class::Get(), session), m_requestSent(requestSent), m_requestReceived(requestReceived)
    {
    }
    virtual void Handle();                                             // 0x0064df50
    // Deletes the message; its memory goes back to the network library.
    // INLINE: 0063fbe0 ?Release@DyconetTimeSyncResponseMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }
    // Reads or writes the message: when the question was sent and when it arrived. With both the asking machine sets its clock.
    // INLINE: 0063fb50 ?SerializePacket@DyconetTimeSyncResponseMessage@Netlib@@UAEXAAVPacket@2@@Z
    virtual void SerializePacket(Packet& packet)
    {
        DyconetMessengerMessage::SerializePacket(packet);
        packet.Transfer(m_requestSent);
        packet.Transfer(m_requestReceived);
    }

    // INLINE: 0063cae0 ?GetRequestSent@DyconetTimeSyncResponseMessage@Netlib@@QBEABV?$bintOf@_K_K$0CA@@2@XZ
    const PacketTime& GetRequestSent() const { return m_requestSent; }
    // INLINE: 0063caf0 ?GetRequestReceived@DyconetTimeSyncResponseMessage@Netlib@@QBEABV?$bintOf@_K_K$0CA@@2@XZ
    const PacketTime& GetRequestReceived() const { return m_requestReceived; }

    // INLINE: 00644a40 ??2DyconetTimeSyncResponseMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryDyconetTimeSyncResponseMessage); }
    // INLINE: 0063fbc0 ??3DyconetTimeSyncResponseMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryDyconetTimeSyncResponseMessage); }

    PacketTime m_requestSent;                                          // +0x78
    PacketTime m_requestReceived;                                      // +0x80
};

// Asks the other machines not to give up on this one, for example while it loads.
class DyconetKeepAliveMessage : public DyconetMessengerMessage
{
public:
    typedef MessengerMessageClass<DyconetKeepAliveMessage> Class;

    // INLINE: 00644c50 ??0DyconetKeepAliveMessage@Netlib@@QAE@PAVAbstractMessageClass@1@@Z
    DyconetKeepAliveMessage(AbstractMessageClass* messageClass) : DyconetMessengerMessage(messageClass) {}
    // INLINE: 0063fc00 ??0DyconetKeepAliveMessage@Netlib@@QAE@ABU?$KeyPart@$07@1@ABVDyconetConnectionIdentifier@1@KK@Z
    DyconetKeepAliveMessage(const KeyPart<8>& session, const DyconetConnectionIdentifier& client, unsigned long number, unsigned long duration)
        : DyconetMessengerMessage(Class::Get(), session), m_client(client), m_number(number), m_duration(duration)
    {
    }
    virtual void Handle();                                             // 0x0064df70
    // Deletes the message; its memory goes back to the network library.
    // INLINE: 0063fd80 ?Release@DyconetKeepAliveMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }
    // Reads or writes the message: the machine, the number of the message and how long the connection shall be kept.
    // INLINE: 0063fcb0 ?SerializePacket@DyconetKeepAliveMessage@Netlib@@UAEXAAVPacket@2@@Z
    virtual void SerializePacket(Packet& packet)
    {
        DyconetMessengerMessage::SerializePacket(packet);
        packet.Transfer(m_client);
        packet.Transfer(m_number);
        packet.Transfer(m_duration);
    }

    // INLINE: 0063cb00 ?GetClient@DyconetKeepAliveMessage@Netlib@@QBEABVDyconetConnectionIdentifier@2@XZ
    const DyconetConnectionIdentifier& GetClient() const { return m_client; }
    // INLINE: 0063cb10 ?GetNumber@DyconetKeepAliveMessage@Netlib@@QBEKXZ
    unsigned long GetNumber() const { return m_number; }
    // INLINE: 0063cb20 ?GetDuration@DyconetKeepAliveMessage@Netlib@@QBEKXZ
    unsigned long GetDuration() const { return m_duration; }

    // INLINE: 00644cb0 ??2DyconetKeepAliveMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryDyconetKeepAliveMessage); }
    // INLINE: 0063fd60 ??3DyconetKeepAliveMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryDyconetKeepAliveMessage); }

    DyconetConnectionIdentifier m_client;                              // +0x78
    unsigned long               m_number;                              // +0xc8
    unsigned long               m_duration;                            // +0xcc
};

// Asks the authority to change something that all machines share. The message owns the change.
class DyconetHiveTransactionRequestMessage : public PipeMessage
{
public:
    typedef PipeMessageClass<DyconetHiveTransactionRequestMessage> Class;

    // INLINE: 00644dd0 ??0DyconetHiveTransactionRequestMessage@Netlib@@QAE@PAVAbstractMessageClass@1@PAVMessagePipe@1@@Z
    DyconetHiveTransactionRequestMessage(AbstractMessageClass* messageClass, MessagePipe* pipe) : PipeMessage(messageClass, pipe), m_transaction(0) {}
    // INLINE: 0063fda0 ??0DyconetHiveTransactionRequestMessage@Netlib@@QAE@PAVMessagePipe@1@PAVTransaction@1@@Z
    DyconetHiveTransactionRequestMessage(MessagePipe* pipe, Transaction* transaction) : PipeMessage(Class::Get(), pipe), m_transaction(transaction) {}
    // Reads or writes the message with the change that is asked for. When reading, the number in front says which kind to create.
    // INLINE: 00640aa0 ?Serialize@DyconetHiveTransactionRequestMessage@Netlib@@UAEXAAVBitstream@2@@Z
    virtual void Serialize(Bitstream& stream)
    {
        PipeMessage::Serialize(stream);
        if (stream.m_mode == Bitstream::kReading)
        {
            MessageNumber number;
            stream.Peek(number);
            m_transaction = TransactionClassCollection::Get().Find(number)->Create(stream);
        }
        else
            m_transaction->Serialize(stream);
    }
    virtual void Handle();                                             // 0x0064d0a0
    // Deletes the message; its memory goes back to the network library.
    // INLINE: 0063d020 ?Release@DyconetHiveTransactionRequestMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }
    // INLINE: 0063d000 ??1DyconetHiveTransactionRequestMessage@Netlib@@UAE@XZ
    // INLINE: 0063fdf0 ??_GDyconetHiveTransactionRequestMessage@Netlib@@UAEPAXI@Z
    virtual ~DyconetHiveTransactionRequestMessage() { delete m_transaction; }

    // INLINE: 0063cb30 ?GetTransaction@DyconetHiveTransactionRequestMessage@Netlib@@QBEPAVTransaction@2@XZ
    Transaction* GetTransaction() const { return m_transaction; }
    // When somebody else has taken it.
    // INLINE: 0063cb40 ?ForgetTransaction@DyconetHiveTransactionRequestMessage@Netlib@@QAEXXZ
    void ForgetTransaction() { m_transaction = 0; }

    // INLINE: 00644eb0 ??2DyconetHiveTransactionRequestMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryDyconetHiveTransactionRequestMessage); }
    // INLINE: 0063fdd0 ??3DyconetHiveTransactionRequestMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryDyconetHiveTransactionRequestMessage); }

    Transaction* m_transaction;                                        // +0x10
};

// The authority asks a machine to take over.
class TransferAuthorityRequestMessage : public PipeMessage
{
public:
    typedef PipeMessageClass<TransferAuthorityRequestMessage> Class;

    // INLINE: 00644fb0 ??0TransferAuthorityRequestMessage@Netlib@@QAE@PAVAbstractMessageClass@1@PAVMessagePipe@1@@Z
    TransferAuthorityRequestMessage(AbstractMessageClass* messageClass, MessagePipe* pipe) : PipeMessage(messageClass, pipe) {}
    // INLINE: 0063fe30 ??0TransferAuthorityRequestMessage@Netlib@@QAE@PAVMessagePipe@1@_NK@Z
    TransferAuthorityRequestMessage(MessagePipe* pipe, bool unknown10, unsigned long unknown14)
        : PipeMessage(Class::Get(), pipe), m_unknown10(unknown10), m_unknown14(unknown14)
    {
    }
    // Reads or writes the message; what its two values say is not known.
    // INLINE: 0063fe60 ?Serialize@TransferAuthorityRequestMessage@Netlib@@UAEXAAVBitstream@2@@Z
    virtual void Serialize(Bitstream& stream)
    {
        PipeMessage::Serialize(stream);
        stream.Transfer(m_unknown10);
        stream.Transfer(m_unknown14);
    }
    virtual void Handle();                                             // 0x0064d0c0
    // INLINE: 0063fed0 ?Release@TransferAuthorityRequestMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }

    // INLINE: 0063cb50 ?GetUnknown10@TransferAuthorityRequestMessage@Netlib@@QBE_NXZ
    bool GetUnknown10() const { return m_unknown10; }
    // INLINE: 0063cb60 ?GetUnknown14@TransferAuthorityRequestMessage@Netlib@@QBEKXZ
    unsigned long GetUnknown14() const { return m_unknown14; }

    // INLINE: 00645080 ??2TransferAuthorityRequestMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryTransferAuthorityRequestMessage); }
    // INLINE: 0063feb0 ??3TransferAuthorityRequestMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryTransferAuthorityRequestMessage); }

    bool          m_unknown10;                                         // +0x10
    unsigned long m_unknown14;                                         // +0x14
};

class TransferAuthorityResponseMessage : public PipeMessage
{
public:
    typedef PipeMessageClass<TransferAuthorityResponseMessage> Class;

    // INLINE: 00645260 ??0TransferAuthorityResponseMessage@Netlib@@QAE@PAVAbstractMessageClass@1@PAVMessagePipe@1@@Z
    TransferAuthorityResponseMessage(AbstractMessageClass* messageClass, MessagePipe* pipe) : PipeMessage(messageClass, pipe) {}
    // INLINE: 0063fef0 ??0TransferAuthorityResponseMessage@Netlib@@QAE@PAVMessagePipe@1@UTransferResult@1@@Z
    TransferAuthorityResponseMessage(MessagePipe* pipe, TransferResult result) : PipeMessage(Class::Get(), pipe), m_result(result) {}
    // Reads or writes the message: whether the machine takes over, or why not.
    // INLINE: 0063ff50 ?Serialize@TransferAuthorityResponseMessage@Netlib@@UAEXAAVBitstream@2@@Z
    virtual void Serialize(Bitstream& stream)
    {
        PipeMessage::Serialize(stream);
        stream.Transfer(m_result);
    }
    virtual void Handle();                                             // 0x00650190
    // INLINE: 0063ffa0 ?Release@TransferAuthorityResponseMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }

    // INLINE: 0063cb70 ?GetResult@TransferAuthorityResponseMessage@Netlib@@QBE?AUTransferResult@2@XZ
    TransferResult GetResult() const { return m_result; }

    // INLINE: 00645290 ??2TransferAuthorityResponseMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryTransferAuthorityResponseMessage); }
    // INLINE: 0063ff80 ??3TransferAuthorityResponseMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryTransferAuthorityResponseMessage); }

    TransferResult m_result;                                           // +0x10
};

// The new authority tells everybody that it has taken over, and with which keys.
class ChangeAuthorityMessage : public PipeMessage
{
public:
    typedef PipeMessageClass<ChangeAuthorityMessage> Class;

    // INLINE: 00645460 ??0ChangeAuthorityMessage@Netlib@@QAE@PAVAbstractMessageClass@1@PAVMessagePipe@1@@Z
    ChangeAuthorityMessage(AbstractMessageClass* messageClass, MessagePipe* pipe) : PipeMessage(messageClass, pipe) {}
    // INLINE: 0063ffc0 ??0ChangeAuthorityMessage@Netlib@@QAE@ABVKeyPair@1@@Z
    ChangeAuthorityMessage(const KeyPair& keys) : PipeMessage(Class::Get()), m_keys(keys) {}
    // Reads or writes the message: the keys of the session under its new authority.
    // INLINE: 00640040 ?Serialize@ChangeAuthorityMessage@Netlib@@UAEXAAVBitstream@2@@Z
    virtual void Serialize(Bitstream& stream)
    {
        PipeMessage::Serialize(stream);
        stream.Transfer(m_keys);
    }
    virtual void Handle();                                             // 0x0064d0e0
    // INLINE: 00640090 ?Release@ChangeAuthorityMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }

    // INLINE: 0063cb80 ?GetKeys@ChangeAuthorityMessage@Netlib@@QBEABVKeyPair@2@XZ
    const KeyPair& GetKeys() const { return m_keys; }

    // INLINE: 00645490 ??2ChangeAuthorityMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryChangeAuthorityMessage); }
    // INLINE: 00640070 ??3ChangeAuthorityMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryChangeAuthorityMessage); }

    KeyPair m_keys;                                                    // +0x10
};

// The authority asks a machine to leave.
class RequestLeaveMessage : public PipeMessage
{
public:
    typedef PipeMessageClass<RequestLeaveMessage> Class;

    // INLINE: 006455c0 ??0RequestLeaveMessage@Netlib@@QAE@PAVAbstractMessageClass@1@PAVMessagePipe@1@@Z
    RequestLeaveMessage(AbstractMessageClass* messageClass, MessagePipe* pipe) : PipeMessage(messageClass, pipe) {}
    // INLINE: 006400b0 ??0RequestLeaveMessage@Netlib@@QAE@PAVMessagePipe@1@@Z
    RequestLeaveMessage(MessagePipe* pipe) : PipeMessage(Class::Get(), pipe) {}
    virtual void Handle();                                             // 0x0064d100
    // Deletes the message; its memory goes back to the network library.
    // INLINE: 00640100 ?Release@RequestLeaveMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }

    // INLINE: 00645690 ??2RequestLeaveMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryRequestLeaveMessage); }
    // INLINE: 006400e0 ??3RequestLeaveMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryRequestLeaveMessage); }
};

// The authority tells a machine to which players it should send voice chat.
class SetVoiceDestinationsMessage : public PipeMessage
{
public:
    typedef PipeMessageClass<SetVoiceDestinationsMessage> Class;

    // INLINE: 00645860 ??0SetVoiceDestinationsMessage@Netlib@@QAE@PAVAbstractMessageClass@1@PAVMessagePipe@1@@Z
    SetVoiceDestinationsMessage(AbstractMessageClass* messageClass, MessagePipe* pipe) : PipeMessage(messageClass, pipe) {}
    // INLINE: 00640120 ??0SetVoiceDestinationsMessage@Netlib@@QAE@PAVMessagePipe@1@PBVDyconetConnectionIndex@1@@Z
    SetVoiceDestinationsMessage(MessagePipe* pipe, const DyconetConnectionIndex* destinations) : PipeMessage(Class::Get(), pipe)
    {
        for (int i = 0; i < DyconetConnectionIndex::kMax; ++i)
            m_destinations[i] = destinations[i];
    }
    virtual void Serialize(Bitstream& stream);                         // 0x00640280
    virtual void Handle();                                             // 0x006423a0
    // INLINE: 00640380 ?Release@SetVoiceDestinationsMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }

    // INLINE: 0063cb90 ?GetDestinations@SetVoiceDestinationsMessage@Netlib@@QBEPBVDyconetConnectionIndex@2@XZ
    const DyconetConnectionIndex* GetDestinations() const { return m_destinations; }

    // INLINE: 006458b0 ??2SetVoiceDestinationsMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemorySetVoiceDestinationsMessage); }
    // INLINE: 00640360 ??3SetVoiceDestinationsMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemorySetVoiceDestinationsMessage); }

    DyconetConnectionIndex m_destinations[DyconetConnectionIndex::kMax];// +0x10
};

// A machine tells whether it has followed to the new authority.
class ClientMigrationResponse : public PipeMessage
{
public:
    typedef PipeMessageClass<ClientMigrationResponse> Class;

    // INLINE: 006459c0 ??0ClientMigrationResponse@Netlib@@QAE@PAVAbstractMessageClass@1@PAVMessagePipe@1@@Z
    ClientMigrationResponse(AbstractMessageClass* messageClass, MessagePipe* pipe) : PipeMessage(messageClass, pipe) {}
    // INLINE: 006403a0 ??0ClientMigrationResponse@Netlib@@QAE@PAVMessagePipe@1@_N@Z
    ClientMigrationResponse(MessagePipe* pipe, bool isSuccess) : PipeMessage(Class::Get(), pipe), m_isSuccess(isSuccess) {}
    // Reads or writes the message: whether the machine has managed the move to the new authority.
    // INLINE: 006403d0 ?Serialize@ClientMigrationResponse@Netlib@@UAEXAAVBitstream@2@@Z
    virtual void Serialize(Bitstream& stream)
    {
        PipeMessage::Serialize(stream);
        stream.Transfer(m_isSuccess);
    }
    virtual void Handle();                                             // 0x0064d120
    // INLINE: 00640420 ?Release@ClientMigrationResponse@Netlib@@UAEXXZ
    virtual void Release() { delete this; }

    // INLINE: 0063cba0 ?IsSuccess@ClientMigrationResponse@Netlib@@QBE_NXZ
    bool IsSuccess() const { return m_isSuccess; }

    // INLINE: 00645a90 ??2ClientMigrationResponse@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryClientMigrationResponse); }
    // INLINE: 00640400 ??3ClientMigrationResponse@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryClientMigrationResponse); }

    bool m_isSuccess;                                                  // +0x10
};
}
