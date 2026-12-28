// The messages of the network library. Every kind of message has one object that describes it: it knows the number of the kind
// and makes the message when a packet arrives. The class names are those of the exe, the names of the functions are ours.
#pragma once

#include "Bitstream.h"
#include "DyconetIdentifier.h"
#include "KeyPair.h"
#include "NetMessageMemory.h"
#include "NetServices.h"
#include "NetString.h"

namespace Netlib
{
class Message;
class MessagePipe;
class MessageReceipt;

class AbstractMessageClass
{
public:
    enum { kMaxNameLength = 1400 };

    // INLINE: 0063eb10 ??0AbstractMessageClass@Netlib@@QAE@PBD@Z
    AbstractMessageClass(const char* name) : m_name(name, kMaxNameLength) {}
    // INLINE: 0063c2a0 ??1AbstractMessageClass@Netlib@@UAE@XZ
    // INLINE: 0063c2d0 ??_GAbstractMessageClass@Netlib@@UAEPAXI@Z
    virtual ~AbstractMessageClass() {}
    // One of these two makes the message: the first for those that come through a pipe, the second for those that come alone.
    // INLINE: 0063c2b0 ?CreatePipeMessage@AbstractMessageClass@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
    virtual Message* CreatePipeMessage(Bitstream& stream, MessagePipe* pipe) { return 0; }
    // INLINE: 0063c2c0 ?CreateMessage@AbstractMessageClass@Netlib@@UAEPAVMessage@2@AAVPacket@2@@Z
    virtual Message* CreateMessage(Packet& packet) { return 0; }

    // INLINE: 0063c320 ?GetName@AbstractMessageClass@Netlib@@QBEPBDXZ
    const char* GetName() const { return m_name.GetText(); }

    MessageNumber m_number;                                            // +0x04  MessageCollection gives it
    String        m_name;                                              // +0x08
};

class Message
{
public:
    // INLINE: 0063c300 ??0Message@Netlib@@QAE@PAVAbstractMessageClass@1@@Z
    Message(AbstractMessageClass* messageClass) : m_class(messageClass) {}
    // INLINE: 0063c330 ?GetName@Message@Netlib@@UBEPBDXZ
    virtual const char* GetName() const { return m_class->GetName(); }
    virtual void Serialize(Bitstream& stream);                         // 0x00667a10  the number of the kind
    // What the message is there for.
    virtual void Handle() = 0;
    virtual void Release() = 0;

    AbstractMessageClass* m_class;                                     // +0x04
};

// A message between two machines that have a pipe: it arrives for sure and in the right order.
class PipeMessage : public Message
{
public:
    // INLINE: 0063c340 ??0PipeMessage@Netlib@@QAE@PAVAbstractMessageClass@1@PAVMessagePipe@1@@Z
    PipeMessage(AbstractMessageClass* messageClass, MessagePipe* pipe) : Message(messageClass), m_pipe(pipe), m_receipt(0) {}
    // INLINE: 0063c360 ??0PipeMessage@Netlib@@QAE@PAVAbstractMessageClass@1@@Z
    PipeMessage(AbstractMessageClass* messageClass) : Message(messageClass), m_pipe(0), m_receipt(0) {}

    // INLINE: 0063c380 ?GetPipe@PipeMessage@Netlib@@QBEPAVMessagePipe@2@XZ
    MessagePipe* GetPipe() const { return m_pipe; }

    MessagePipe*    m_pipe;                                            // +0x08
    MessageReceipt* m_receipt;                                         // +0x0c  is told what becomes of the message; can be 0
};

// A message that stands alone in a packet.
class MessengerMessage : public Message
{
public:
    // INLINE: 0063eb40 ??0MessengerMessage@Netlib@@QAE@PAVAbstractMessageClass@1@@Z
    MessengerMessage(AbstractMessageClass* messageClass) : Message(messageClass) {}
    // INLINE: 0063eb80 ?Serialize@MessengerMessage@Netlib@@UAEXAAVBitstream@2@@Z
    virtual void Serialize(Bitstream& stream) {}
    virtual void SerializePacket(Packet& packet);                      // 0x00667bd0  the number of the kind, the times and the sender

    // INLINE: 0063c390 ?GetTimeSent@MessengerMessage@Netlib@@QBEABV?$bintOf@_K_K$0CA@@2@XZ
    const PacketTime& GetTimeSent() const { return m_timeSent; }
    // INLINE: 0063c3a0 ?GetTimeReceived@MessengerMessage@Netlib@@QBEABV?$bintOf@_K_K$0CA@@2@XZ
    const PacketTime& GetTimeReceived() const { return m_timeReceived; }
    // INLINE: 0063c3b0 ?GetSender@MessengerMessage@Netlib@@QBEABVPortAddress@2@XZ
    const PortAddress& GetSender() const { return m_sender; }

    PacketTime  m_timeSent;                                            // +0x08
    PacketTime  m_timeReceived;                                        // +0x10
    PortAddress m_sender;                                              // +0x18
};

// One that belongs to a session.
class DyconetMessengerMessage : public MessengerMessage
{
public:
    // Brings the message to the connection with the keys of m_session, if this machine has it.
    template <class T, void (DyconetConnection::*kHandler)(T&)> void Forward(T& message); // in DyconetHive.cpp
    // INLINE: 0063ef10 ??0DyconetMessengerMessage@Netlib@@QAE@PAVAbstractMessageClass@1@@Z
    DyconetMessengerMessage(AbstractMessageClass* messageClass) : MessengerMessage(messageClass) {}
    // INLINE: 0063ee80 ??0DyconetMessengerMessage@Netlib@@QAE@PAVAbstractMessageClass@1@ABU?$KeyPart@$07@1@@Z
    DyconetMessengerMessage(AbstractMessageClass* messageClass, const KeyPart<8>& session) : MessengerMessage(messageClass), m_session(session) {}
    // Reads or writes the id of the session after the common part. Messages with more content call this first.
    // INLINE: 0063eee0 ?SerializePacket@DyconetMessengerMessage@Netlib@@UAEXAAVPacket@2@@Z
    virtual void SerializePacket(Packet& packet)
    {
        MessengerMessage::SerializePacket(packet);
        packet.Transfer(m_session);
    }

    KeyPart<8> m_session;                                              // +0x68
};

// The object behind a kind of pipe message. There is one, from RegisterMessageClasses to UnregisterMessageClasses.
template <class T>
class PipeMessageClass : public AbstractMessageClass
{
public:
    PipeMessageClass(const char* name) : AbstractMessageClass(name)
    {
        s_instance = this;
        MessageCollection::Get()->Add(this);
    }
    virtual ~PipeMessageClass()
    {
        MessageCollection::Get()->Remove(this);
        s_instance = 0;
    }
    virtual Message* CreatePipeMessage(Bitstream& stream, MessagePipe* pipe)
    {
        T* message = new T(this, pipe);
        message->Serialize(stream);
        return message;
    }
    static PipeMessageClass* Get() { return s_instance; }

    static void* operator new(unsigned size) { return Allocate(size, kMemoryMessageClass); }
    static void operator delete(void* block) { Free(block, kMemoryMessageClass); }

    static PipeMessageClass* s_instance;
};

// The same for a kind of message that stands alone.
template <class T>
class MessengerMessageClass : public AbstractMessageClass
{
public:
    MessengerMessageClass(const char* name) : AbstractMessageClass(name)
    {
        s_instance = this;
        MessageCollection::Get()->Add(this);
    }
    virtual ~MessengerMessageClass()
    {
        MessageCollection::Get()->Remove(this);
        s_instance = 0;
    }
    virtual Message* CreateMessage(Packet& packet)
    {
        T* message = new T(this);
        message->SerializePacket(packet);
        if (packet.IsBroken())
        {
            delete message;
            return 0;
        }
        return message;
    }
    static MessengerMessageClass* Get() { return s_instance; }

    static void* operator new(unsigned size) { return Allocate(size, kMemoryMessageClass); }
    static void operator delete(void* block) { Free(block, kMemoryMessageClass); }

    static MessengerMessageClass* s_instance;
};
}
