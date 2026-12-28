// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// MessagePipe.cpp - brings the messages for one machine there for sure and in the right order.
// Range in the exe: 0x0066a4c0-0x0066ae84.
#include "MessagePipe.h"
#include "NetLog.h"
#include "NetMessage.h"
#include "Packet.h"
#include "Trunk.h"

namespace Netlib
{
// FUNCTION: 0066a4c0 ??0MessagePipe@Netlib@@QAE@XZ
MessagePipe::MessagePipe()
{
    m_outbound.SetPipe(this);
    m_inbound.SetPipe(this);
    m_isOpen = false;
}

// FUNCTION: 0066a540 ??1MessagePipe@Netlib@@QAE@XZ
MessagePipe::~MessagePipe() {}

// Opens the pipe for a machine. Start gets its queues ready.
// FUNCTION: 0066a5b0 ?Open@MessagePipe@Netlib@@QAEXPAVDyconetClient@2@@Z
void MessagePipe::Open(DyconetClient* client)
{
    m_client = client;
    m_isOpen = true;
}

// Closes the pipe and forgets the machine. Stop has to end the queues before.
// FUNCTION: 0066a5d0 ?Close@MessagePipe@Netlib@@QAEXXZ
void MessagePipe::Close()
{
    m_client = 0;
    m_isOpen = false;
}

// Starts the queues for the pieces of the messages that go out and that come in.
// FUNCTION: 0066a5e0 ?Start@MessagePipe@Netlib@@QAEXXZ
void MessagePipe::Start()
{
    m_outbound.Start();
    m_inbound.Start();
}

// Stops both queues, unless they have stopped already.
// FUNCTION: 0066a600 ?Stop@MessagePipe@Netlib@@QAEXXZ
void MessagePipe::Stop()
{
    if (!m_outbound.IsStopped())
        m_outbound.Stop(OutboundFragmentQueue::kPipeStopped);
    if (!m_inbound.IsStopped())
        m_inbound.Stop(InboundFragmentQueue::kPipeStopped);
}

// Tells the queue of outgoing message pieces that a packet has arrived, unless the queue is stopped.
// FUNCTION: 0066a630 ?OnPacketArrived@MessagePipe@Netlib@@QAEXV?$bintOf@_K_K$0CA@@2@@Z
void MessagePipe::OnPacketArrived(PacketTime packetNumber)
{
    if (!m_outbound.IsStopped())
        m_outbound.OnPacketArrived(packetNumber);
}

// Tells the queue of outgoing message pieces that a packet is lost, unless the queue is stopped.
// FUNCTION: 0066a650 ?OnPacketLost@MessagePipe@Netlib@@QAEXV?$bintOf@_K_K$0CA@@2@@Z
void MessagePipe::OnPacketLost(PacketTime packetNumber)
{
    if (!m_outbound.IsStopped())
        m_outbound.OnPacketLost(packetNumber);
}

// FUNCTION: 0066a670 ?HasDataToSend@MessagePipe@Netlib@@QBE_NXZ
bool MessagePipe::HasDataToSend() const { return m_outbound.HasWaiting(); }

// Calls a function that moves the start of a message on by 2 bytes and makes its length 2 smaller.
// FUNCTION: 0066a680 ?Reserve@MessagePipe@Netlib@@QAEXPAVPacket@2@@Z
void MessagePipe::Reserve(Packet* packet) { m_outbound.Reserve(packet); }

// FUNCTION: 0066a690 ?WritePacket@MessagePipe@Netlib@@QAEXV?$bintOf@_K_K$0CA@@2@PAVPacket@2@@Z
void MessagePipe::WritePacket(PacketTime packetNumber, Packet* packet) { m_outbound.WriteFragments(packetNumber, packet); }

// FUNCTION: 0066a6b0 ?OnConnected@MessagePipe@Netlib@@QAEXXZ
void MessagePipe::OnConnected() {}

// FUNCTION: 0066a6c0 ?OnDisconnected@MessagePipe@Netlib@@QAEXXZ
void MessagePipe::OnDisconnected() {}

// Cuts the message into fragments and puts them into the queue. The conduit is closed when that does not work.
// FUNCTION: 0066a800 ?Send@MessagePipe@Netlib@@QAE_NPAVPipeMessage@2@@Z
bool MessagePipe::Send(PipeMessage* message)
{
    Bitstream stream(0x4000, 0x4010, 0);
    stream.BeginWrite(false);
    message->Serialize(stream);
    stream.EndWrite();
    const unsigned char* data = stream.m_data;
    unsigned numBytes = stream.GetNumBytes();
    while (!GetConduit()->IsClosed() && numBytes > 0)
    {
        if (m_outbound.IsFull())
        {
            NETLIB_LOG(1, "pipe:status", (source, "outbound queue is full, stopping"))
            m_conduit->Stop(CloseReason::kOutboundOverflow);
        }
        else
        {
            unsigned size = Min(numBytes, (unsigned)Fragment::kNumBytes);
            OutboundFragment* fragment = m_outbound.CreateFragment(data, size * 8);
            if (!fragment)
            {
                NETLIB_LOG(1, "pipe:status", (source, "failed to allocate new fragment, stopping"))
                m_conduit->Stop(CloseReason::kFragmentAllocationFailed);
            }
            else
            {
                data += size;
                numBytes -= size;
                if (numBytes == 0)
                {
                    fragment->SetLast();
                    fragment->SetReceipt(message->m_receipt);
                }
                m_outbound.Add(fragment);
                if (m_outbound.IsStopped())
                {
                    NETLIB_LOG(1, "pipe:status", (source, "outbound queue is stopped, stopping"))
                    m_conduit->Stop(CloseReason::kOutboundQueueStopped);
                }
            }
        }
    }
    bool isSent = !GetConduit()->IsClosed();
    NETLIB_LOG(0, "pipe:send", (source, "%s: message '%s' of size %u %s", GetText(), message->GetName(), stream.GetNumBytes(), isSent ? "sent" : "failed to send"))
    return isSent;
}

// Takes the next complete message out of a pipe, and stops the connection when the pipe has been stopped.
// FUNCTION: 0066ac20 ?TakeMessage@MessagePipe@Netlib@@AAEPAVMessage@2@XZ
Message* MessagePipe::TakeMessage()
{
    Message* message = 0;
    if (!m_inbound.IsStopped())
    {
        message = m_inbound.TakeMessage();
        if (message)
        {
            NETLIB_LOG(0, "pipe:receive", (source, "%s: message '%s' received", GetText(), message->GetName()))
        }
    }
    else
    {
        NETLIB_LOG(1, "pipe:status", (source, "inbound queue is stopped, stopping"))
        m_conduit->Stop(CloseReason::kInboundQueueStopped);
    }
    return message;
}

// Reads the arrived pieces of a packet and lets every complete message do its work.
// FUNCTION: 0066add0 ?ReadPacket@MessagePipe@Netlib@@QAEXV?$bintOf@_K_K$0CA@@2@PAVPacket@2@@Z
void MessagePipe::ReadPacket(PacketTime packetNumber, Packet* packet)
{
    m_inbound.ReadFragments(packetNumber, packet);
    while (!IsBroken())
    {
        Message* message = TakeMessage();
        if (!message)
            break;
        message->Handle();
        message->Release();
    }
}

// Builds the text that stands for this pipe in the log: the kind of its trunk and the name of the machine.
// FUNCTION: 0066ae40 ?BuildText@MessagePipe@Netlib@@UAEXXZ
void MessagePipe::BuildText()
{
    SetText(this, "PIPE#%s#%s", m_conduit->GetTrunk()->GetKindText(), m_conduit->GetName().GetText());
}

// FUNCTION: 0066ae70 ?IsBroken@MessagePipe@Netlib@@QBE_NXZ
bool MessagePipe::IsBroken() const { return m_conduit->GetCloseReason() != CloseReason::kNone; }
}
