// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Messenger.cpp - sends messages that stand alone in a packet, and lets those act that arrive. The class names are those of the exe
// and of the names of the memory, the name of the file is ours.
// The functions are at 0x0065f450-0x0065fdc9 in the exe.
#include "NetLog.h"
#include "NetMessage.h"
#include "NetServices.h"
#include "NetworkManager.h"
#include "Packet.h"

namespace Netlib
{
extern PortNumber    g_defaultPort;                                    // 0x010f55f8
extern MessageNumber g_messengerMessage;                               // 0x010f5604  the first byte of a packet for the messenger

// Runs when the ports are closed: no more messages can be sent.
// FUNCTION: 0065f4b0 ?Clear@Messenger@Netlib@@QAEXXZ
void Messenger::Clear()
{
    m_broadcast = 0;
    m_isReady = false;
}

// Creates an empty network packet with its own memory.
// FUNCTION: 0065f4e0 ??0Packet@Netlib@@QAE@_N@Z
Packet::Packet(bool hasDataSize) : Bitstream(kSize, kCapacity, 0), m_voiceSize(0), m_hasDataSize(hasDataSize)
{
    m_number = 0;
}

// Sets the two sockets: one for messages to a single machine, one for those to all machines in the local network.
// FUNCTION: 0065f670 ?Init@Messenger@Netlib@@QAEXPAVSprocket@2@0@Z
void Messenger::Init(Sprocket* directed, Sprocket* broadcast)
{
    m_directed = directed;
    m_broadcast = broadcast;
    m_port = g_defaultPort;
    m_isReady = true;
}

static inline unsigned long GetWhole(const MessageNumber& number) { return number.m_value; }

// Takes an arrived packet with a single message apart and lets the message act.
// FUNCTION: 0065f690 ?ReadPacket@Messenger@Netlib@@QAEXPAVPacket@2@@Z
void Messenger::ReadPacket(Packet* packet)
{
    MessageNumber first;
    packet->Read(first);
    bool isBroken = packet->IsBroken();
    if (!isBroken)
    {
        if (first.m_value == g_messengerMessage.m_value)
        {
            bintOf<unsigned long, unsigned long, 8> number;
            packet->Peek(number);
            if (!packet->IsBroken())
            {
                AbstractMessageClass* messageClass = MessageCollection::Get()->Find(number);
                if (messageClass)
                {
                    Message* message = messageClass->CreateMessage(*packet);
                    if (message)
                    {
                        NETLIB_LOG(1, "messenger", (source, "message '%s' received, calling handler", message->GetName()))
                        message->Handle();
                        message->Release();
                    }
                }
                else
                {
                    NETLIB_LOG(3, "messenger", (source, "failed to find message class for message class identifier %u", number))
                }
            }
            else
            {
                NETLIB_LOG(2, "messenger", (source, "packet from %s sent to %s had valid protocol but was too small",
                    packet->GetFrom().GetText(), packet->GetTo().GetText()))
            }
        }
        else
        {
            NETLIB_LOG(2, "messenger", (source, "packet from %s sent to %s had a bad protocol version %x",
                packet->GetFrom().GetText(), packet->GetTo().GetText(), GetWhole(first)))
        }
    }
    else
    {
        NETLIB_LOG(2, "messenger", (source, "packet from %s sent to %s was too small", packet->GetFrom().GetText(), packet->GetTo().GetText()))
    }
}

// Sends a single message to all machines in the local network.
// FUNCTION: 0065fa90 ?Broadcast@Messenger@Netlib@@QAE_NAAVMessengerMessage@2@@Z
bool Messenger::Broadcast(MessengerMessage& message)
{
    bool isSent = false;
    Packet* packet = new Packet(m_broadcast->UsesVoiceProtocol());
    if (packet)
    {
        packet->BeginWrite(false);
        MessageNumber first = g_messengerMessage;
        packet->Transfer(first);
        message.SerializePacket(*packet);
        packet->EndWrite();
        if (m_broadcast->Broadcast(packet))
            isSent = true;
        else
            delete packet;
    }
    NETLIB_LOG(1, "messenger", (source, "message '%s' %s", message.GetName(), isSent ? "broadcasted" : "failed to broadcast"))
    return isSent;
}

// Sends a message in a packet of its own to one address. Whether it arrives, nobody checks. False when it was not sent.
// FUNCTION: 0065fc30 ?Send@Messenger@Netlib@@QAE_NAAVMessengerMessage@2@ABVPortAddress@2@@Z
bool Messenger::Send(MessengerMessage& message, const PortAddress& address)
{
    bool isSent = false;
    Packet* packet = new Packet(m_directed->UsesVoiceProtocol());
    if (packet)
    {
        packet->BeginWrite(false);
        MessageNumber first = g_messengerMessage;
        packet->Transfer(first);
        message.SerializePacket(*packet);
        packet->EndWrite();
        packet->SetTo(address);
        if (m_directed->Send(packet, false))
            isSent = true;
    }
    NETLIB_LOG(1, "messenger", (source, "message '%s' %s", message.GetName(), isSent ? "sent" : "failed to send"))
    return isSent;
}
}
