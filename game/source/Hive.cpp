// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Hive.cpp - keeps the last changes to what the machines of a session share, knows all kinds of changes, and reads and writes them.
// The class names are those of the exe, the name of the file is ours. Range in the exe: 0x00658780-0x0065907f.
// Here cl puts Find into this function, because it knows it already.
// CHECKED ELSEWHERE: 00640aa0
#include "DyconetConnectionInline.h"
#include "NetMapCode.h"
#include "NetListCode.h"
#include "ReplicationMessages.h"

namespace Netlib
{
// Passes this message to a function of the network client that the pointers at offsets 8 and 0x8080 lead to.
// FUNCTION: 006587a0 ?Handle@ReplicationMessage@Netlib@@UAEXXZ
void ReplicationMessage::Handle() { m_pipe->GetClient()->HandleReplication(*this); }

// Passes this message to a function of the network client that the pointers at offsets 8 and 0x8080 lead to.
// FUNCTION: 006587b0 ?Handle@StartReplicationRequestMessage@Netlib@@UAEXXZ
void StartReplicationRequestMessage::Handle() { m_pipe->GetClient()->HandleStartRequest(*this); }

// Passes this message to a function of the network client that the pointers at offsets 8 and 0x8080 lead to.
// FUNCTION: 006587c0 ?Handle@StartReplicationResponseMessage@Netlib@@UAEXXZ
void StartReplicationResponseMessage::Handle() { m_pipe->GetClient()->HandleStartResponse(*this); }

// Passes this message to a function of the network client that the pointers at offsets 8 and 0x8080 lead to.
// FUNCTION: 006587d0 ?Handle@StopReplicationRequestMessage@Netlib@@UAEXXZ
void StopReplicationRequestMessage::Handle() { m_pipe->GetClient()->HandleStopRequest(*this); }

// Passes this message to a function of the network client that the pointers at offsets 8 and 0x8080 lead to.
// FUNCTION: 006587e0 ?Handle@StopReplicationResponseMessage@Netlib@@UAEXXZ
void StopReplicationResponseMessage::Handle() { m_pipe->GetClient()->HandleStopResponse(*this); }

// Throws away all recorded changes: hands the value for unset on as the limit.
// FUNCTION: 00658a10 ?DiscardTransactions@Hive@Netlib@@QAEXXZ
void Hive::DiscardTransactions()
{
    DiscardTransactions(TransactionNumber());
}

// Creates an empty store of shared data with room for a given number of entries of 4 bytes.
// FUNCTION: 00658a30 ??0Hive@Netlib@@QAE@H@Z
Hive::Hive(int capacity) : m_transactions(capacity)
{
    m_state = 0;
    m_isSuspended = false;
}

// Destroys a store of shared data: destroys the object at offset 8, clears its version and frees its list.
// FUNCTION: 00658a90 ??1Hive@Netlib@@UAE@XZ
// FUNCTION: 00658c90 ??_GHive@Netlib@@UAEPAXI@Z
Hive::~Hive()
{
    if (m_state)
        delete m_state;
    DiscardTransactions();
}

// Writes the common part of a change of shared data into a message or reads it from one: the number of its kind and its version.
// FUNCTION: 00658c30 ?Serialize@Transaction@Netlib@@UAEXAAVBitstream@2@@Z
void Transaction::Serialize(Bitstream& stream)
{
    MessageNumber number = m_class->m_number;
    stream.Transfer(number);
    stream.TransferOptional(m_number);
}

typedef Map<MessageNumber, AbstractTransactionClass*> ClassMap;
// Adds a pair of values to the end of a linked list and returns its place.
// FUNCTION: 00658b90 ?Insert@?$Map@V?$bintOf@EK$07@Netlib@@PAVAbstractTransactionClass@2@@Netlib@@QAE?AVIterator@12@ABV?$bintOf@EK$07@2@ABQAVAbstractTransactionClass@2@@Z
template ClassMap::Iterator ClassMap::Insert(const MessageNumber&, AbstractTransactionClass* const&);
// Empties the map. The kinds of changes themselves are not deleted.
// FUNCTION: 00658cb0 ?Clear@?$Map@V?$bintOf@EK$07@Netlib@@PAVAbstractTransactionClass@2@@Netlib@@QAEXXZ
template void ClassMap::Clear();
// Finds a key in a linked list and returns the entry through the first argument, or the end mark.
// FUNCTION: 00658d00 ?Find@?$Map@V?$bintOf@EK$07@Netlib@@PAVAbstractTransactionClass@2@@Netlib@@QAE?AVIterator@12@ABV?$bintOf@EK$07@2@@Z
template ClassMap::Iterator ClassMap::Find(const MessageNumber&);
// Returns whether a linked list has the given key.
// FUNCTION: 00658d40 ?Contains@?$Map@V?$bintOf@EK$07@Netlib@@PAVAbstractTransactionClass@2@@Netlib@@QAE_NABV?$bintOf@EK$07@2@@Z
template bool ClassMap::Contains(const MessageNumber&);
// Finds the entry for a number in the list of the kinds of changes, or creates it.
// FUNCTION: 00658d70 ??A?$Map@V?$bintOf@EK$07@Netlib@@PAVAbstractTransactionClass@2@@Netlib@@QAEAAPAVAbstractTransactionClass@1@ABV?$bintOf@EK$07@1@@Z
template AbstractTransactionClass*& ClassMap::operator[](const MessageNumber&);
// Removes the entry for a number from the list of the kinds of changes.
// FUNCTION: 00658db0 ?Remove@?$Map@V?$bintOf@EK$07@Netlib@@PAVAbstractTransactionClass@2@@Netlib@@QAEXABV?$bintOf@EK$07@2@@Z
template void ClassMap::Remove(const MessageNumber&);

// Takes a recorded change out of the list and sets its number at offset 4 back to unset.
// FUNCTION: 00658e40 ?Remove@TransactionClassCollection@Netlib@@QAEXPAVAbstractTransactionClass@2@@Z
void TransactionClassCollection::Remove(AbstractTransactionClass* transactionClass)
{
    m_classes.Remove(transactionClass->m_number);
    transactionClass->m_number.Clear();
}

// Signs up a kind of change of the shared network data and gives it the next number.
// FUNCTION: 00658e60 ?Add@TransactionClassCollection@Netlib@@QAEXPAVAbstractTransactionClass@2@@Z
void TransactionClassCollection::Add(AbstractTransactionClass* transactionClass)
{
    transactionClass->m_number = m_nextNumber;
    m_classes[m_nextNumber] = transactionClass;
    m_nextNumber++;
}

// Finds a kind of change by its number, 0 when there is none.
// FUNCTION: 00658ec0 ?Find@TransactionClassCollection@Netlib@@QAEPAVAbstractTransactionClass@2@ABV?$bintOf@EK$07@2@@Z
AbstractTransactionClass* TransactionClassCollection::Find(const MessageNumber& number)
{
    AbstractTransactionClass* result = 0;
    if (m_classes.Contains(number))
        result = m_classes[number];
    return result;
}

// Reads or writes a message with a row of changes of the shared network data.
// FUNCTION: 00658f00 ?Serialize@ReplicationMessage@Netlib@@UAEXAAVBitstream@2@@Z
void ReplicationMessage::Serialize(Bitstream& stream)
{
    PipeMessage::Serialize(stream);
    stream.Transfer(m_isIncremental);
    stream.Transfer(m_nextNumber);
    bool isMore = true;
    if (stream.m_mode == Bitstream::kReading)
    {
        do
        {
            MessageNumber number;
            stream.Read(number);
            AbstractTransactionClass* transactionClass = TransactionClassCollection::Get().Find(number);
            Transaction* transaction = transactionClass->Create(stream);
            m_transactions.PushBack(transaction);
            stream.Read(isMore);
        } while (isMore);
    }
    else
    {
        List<Transaction*>::Iterator element = m_transactions.Begin();
        do
        {
            (*element)->Serialize(stream);
            element.MoveNext();
            isMore = element != m_transactions.End();
            stream.Write(isMore);
        } while (isMore);
    }
}
}
