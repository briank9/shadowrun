// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// MessageCollection.cpp - the kinds of messages with their numbers, and how a message writes the number of its kind.
// Range in the exe: 0x006678f0-0x00667d1b.
// CHECKED ELSEWHERE: 00631840 (here cl knows the destructor and puts it into the caller)
#include "NetServices.h"
#include "MessageClassList.h"
#include "NetListCode.h"
#include "NetMessage.h"
#include "NetSearchListInline.h"
#include "Packet.h"

namespace Netlib
{
MessageCollection* MessageCollection::s_instance;

// Returns the global 32-bit value at 0x15405a8.
// FUNCTION: 006678f0 ?Get@MessageCollection@Netlib@@SAPAV12@XZ
MessageCollection* MessageCollection::Get()
{
    return s_instance;
}

// Reads or writes the number that tells the kind of the message.
// FUNCTION: 00667a10 ?Serialize@Message@Netlib@@UAEXAAVBitstream@2@@Z
void Message::Serialize(Bitstream& stream)
{
    bintOf<unsigned long, unsigned long, 8> number = m_class->m_number.m_value;
    stream.Transfer(number);
}

// Gives the kind the next number, from 0 to 255.
// FUNCTION: 00667b70 ?Add@MessageCollection@Netlib@@QAEXPAVAbstractMessageClass@2@@Z
void MessageCollection::Add(AbstractMessageClass* messageClass)
{
    messageClass->m_number = m_next++;
    m_classes.PushBack(messageClass);
}

// Finds a kind of message by its number, 0 when there is none.
// FUNCTION: 00667ba0 ?Find@MessageCollection@Netlib@@QAEPAVAbstractMessageClass@2@V?$bintOf@KK$07@2@@Z
AbstractMessageClass* MessageCollection::Find(bintOf<unsigned long, unsigned long, 8> number)
{
    AbstractMessageClass* found = 0;
    for (List<AbstractMessageClass*>::Iterator element = m_classes.Begin(); element != m_classes.End() && !found; element.MoveNext())
    {
        if ((*element)->m_number.m_value == number.m_value)
            found = *element;
    }
    return found;
}

// Reads or writes the number of the kind; when reading it notes the times of the packet and the address of the sender as well.
// FUNCTION: 00667bd0 ?SerializePacket@MessengerMessage@Netlib@@UAEXAAVPacket@2@@Z
void MessengerMessage::SerializePacket(Packet& packet)
{
    if (packet.IsReading())
    {
        m_timeSent = packet.m_timeSent;
        m_timeReceived = packet.m_timeReceived;
        m_sender = packet.GetFrom();
    }
    bintOf<unsigned long, unsigned long, 8> number = m_class->m_number.m_value;
    packet.Transfer(number);
}

// FUNCTION: 00667cb0 ??0MessageCollection@Netlib@@QAE@XZ
MessageCollection::MessageCollection()
{
    s_instance = this;
    m_next = 0;
}

// FUNCTION: 00667ce0 ??1MessageCollection@Netlib@@QAE@XZ
MessageCollection::~MessageCollection()
{
    s_instance = 0;
}

// Takes an entry out of a linked list and sets its number back to unset.
// FUNCTION: 00667d00 ?Remove@MessageCollection@Netlib@@QAEXPAVAbstractMessageClass@2@@Z
void MessageCollection::Remove(AbstractMessageClass* messageClass)
{
    m_classes.Remove(messageClass);
    messageClass->m_number.Clear();
}

// The functions of the list.
// FUNCTION: 006679d0 ?Erase@?$List@PAVAbstractMessageClass@Netlib@@@Netlib@@QAE?AVIterator@12@V312@@Z
template List<AbstractMessageClass*>::Iterator List<AbstractMessageClass*>::Erase(Iterator);
// Adds a kind of message at the end of the list.
// FUNCTION: 00667a90 ?PushBack@?$List@PAVAbstractMessageClass@Netlib@@@Netlib@@QAEXABQAVAbstractMessageClass@2@@Z
template void List<AbstractMessageClass*>::PushBack(AbstractMessageClass* const&);
// Empties the list. The kinds themselves are not deleted.
// FUNCTION: 00667af0 ?Clear@?$List@PAVAbstractMessageClass@Netlib@@@Netlib@@QAEXXZ
template void List<AbstractMessageClass*>::Clear();
// Searches a linked list for a 4-byte value and gives out an iterator to the entry, or to the end when it is not found.
// FUNCTION: 00667b40 ?Find@?$SearchList@PAVAbstractMessageClass@Netlib@@@Netlib@@QAE?AVIterator@?$List@PAVAbstractMessageClass@Netlib@@@2@ABQAVAbstractMessageClass@2@@Z
template List<AbstractMessageClass*>::Iterator SearchList<AbstractMessageClass*>::Find(AbstractMessageClass* const&);
// Finds a value in a linked list and removes its entry.
// FUNCTION: 00667c60 ?Remove@?$SearchList@PAVAbstractMessageClass@Netlib@@@Netlib@@QAEXABQAVAbstractMessageClass@2@@Z
template void SearchList<AbstractMessageClass*>::Remove(AbstractMessageClass* const&);
}
