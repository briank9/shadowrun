// The message of the network library that carries the messages of the game between two machines. The class name is that of the exe.
#pragma once

#include <stdlib.h>
#include "AdeptNetwork.h"
#include "Bitstream.h"
#include "DyconetIdentifier.h"
#include "GameMemory.h"
#include "NetMessage.h"
#include "NetworkAddress.h"
#include "NetworkMessage.h"
#include "PCNetworkHeap.h"

namespace PCNetwork
{
class WrapperMessage : public Netlib::PipeMessage
{
public:
    enum { kExtraSize = 16 };                                          // bytes more than the data needs
    typedef Netlib::PipeMessageClass<WrapperMessage> Class;

    WrapperMessage() : Netlib::PipeMessage(Class::Get()), m_data(0), m_size(0), m_capacity(0), m_type(0) {}
    WrapperMessage(Netlib::AbstractMessageClass* messageClass, Netlib::MessagePipe* pipe)
        : Netlib::PipeMessage(messageClass, pipe), m_data(0), m_size(0), m_capacity(0), m_type(0)
    {
    }
    // Takes a copy of the data.
    WrapperMessage(unsigned char type, const Netlib::DyconetConnectionIndex& sender, const void* data, unsigned size); // 0x0067d130
    ~WrapperMessage()
    {
        if (m_data)
            Mem_FreeOrRelease(m_data, g_gameHeap);
    }
    virtual const char* GetName() const { return Adept::g_messageNames[m_type]; }
    virtual void Serialize(Netlib::Bitstream& stream);                 // 0x0067b330
    virtual void Handle();                                             // 0x0067f9c0
    virtual void Release() { delete this; }

    static void* operator new(unsigned size) { return malloc(size); }
    static void operator delete(void* block) { free(block); }

    Netlib::TrunkPortAddress       m_address;                          // +0x10  nothing is known to set it
    Netlib::DyconetConnectionIndex m_sender;                           // +0x68
    unsigned char*                 m_data;                             // +0xb0  the type of the message and what is in it
    unsigned long                  m_size;                        // +0xb4
    unsigned                       m_capacity;                         // +0xb8
    unsigned char                  m_type;                             // +0xbc
};
}
