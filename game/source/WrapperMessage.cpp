// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// WrapperMessage.cpp - how the messages of the game travel in the network library.
// The name of the file is ours; in the exe these functions stand among those of the manager (0x006797a0-0x0067f9cc).
#include "WrapperMessage.h"
#include "PCNetworkManager.h"
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)

namespace PCNetwork
{
// The exe goes by way of an int and a byte here; the names are ours.
static inline int HasNoTrunk(const Netlib::TrunkIndex& trunk)
{
    if (trunk.m_value < Netlib::TrunkIndex::kNone)
        return 0;
    return 1;
}
static inline unsigned char IsUnset(const Netlib::TrunkPortAddress& address) { return HasNoTrunk(address.m_trunk); }

// The size is sent twice. What is read has 16 bytes of room behind it.
// FUNCTION: 0067b330 ?Serialize@WrapperMessage@PCNetwork@@UAEXAAVBitstream@Netlib@@@Z
void WrapperMessage::Serialize(Netlib::Bitstream& stream)
{
    Netlib::Message::Serialize(stream);
    stream.Transfer(m_type);
    bool hasAddress = !IsUnset(m_address);
    stream.Transfer(hasAddress);
    if (hasAddress)
        stream.Transfer(m_address);
    stream.Transfer(m_sender);
    stream.Transfer(m_size);
    unsigned long size = m_size;
    stream.Transfer(size);
    if (m_size > 0)
    {
        if (stream.IsReading())
        {
            m_capacity = m_size + kExtraSize;
            m_data = new (g_networkHeap) unsigned char[m_capacity];
        }
        stream.TransferBytes(m_data, m_size);
    }
}

// Creates a network message with a copy of a message of the game.
// FUNCTION: 0067d130 ??0WrapperMessage@PCNetwork@@QAE@EABVDyconetConnectionIndex@Netlib@@PBXI@Z
WrapperMessage::WrapperMessage(unsigned char type, const Netlib::DyconetConnectionIndex& sender, const void* data, unsigned size)
    : Netlib::PipeMessage(Class::Get()), m_data(0), m_size(size)
{
    if (m_size > 0)
    {
        m_capacity = m_size + kExtraSize;
        m_data = new (g_networkHeap) unsigned char[m_capacity];
        memcpy_s(m_data, m_size, data, m_size);
    }
    else
        m_capacity = 0;
    m_sender = sender;
    m_type = type;
}

// Brings the message of the game to the network manager.
// FUNCTION: 0067f9c0 ?Handle@WrapperMessage@PCNetwork@@UAEXXZ
void WrapperMessage::Handle() { static_cast<PCNetworkManager*>(g_network)->Receive(this); }
}
// INSTANTIATE: template class Netlib::PipeMessageClass<PCNetwork::WrapperMessage>;
