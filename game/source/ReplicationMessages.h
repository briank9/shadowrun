// The messages that bring the changes of NetTransaction.h to the other machines. The class names are those of the exe.
#pragma once

#include "NetList.h"
#include "NetMessage.h"
#include "NetTransaction.h"

namespace Netlib
{
// Asks a machine to send its changes from now on.
class StartReplicationRequestMessage : public PipeMessage
{
public:
    typedef PipeMessageClass<StartReplicationRequestMessage> Class;

    // INLINE: 00642d60 ??0StartReplicationRequestMessage@Netlib@@QAE@PAVAbstractMessageClass@1@PAVMessagePipe@1@@Z
    StartReplicationRequestMessage(AbstractMessageClass* messageClass, MessagePipe* pipe) : PipeMessage(messageClass, pipe) {}
    // INLINE: 006598c0 ??0StartReplicationRequestMessage@Netlib@@QAE@PAVMessagePipe@1@@Z
    StartReplicationRequestMessage(MessagePipe* pipe) : PipeMessage(Class::Get(), pipe) {}
    // Has nothing but the common part.
    // INLINE: 00642d80 ?Serialize@StartReplicationRequestMessage@Netlib@@UAEXAAVBitstream@2@@Z
    virtual void Serialize(Bitstream& stream) { PipeMessage::Serialize(stream); }
    virtual void Handle();                                             // 0x006587b0
    // Deletes the message; its memory goes back to the network library.
    // INLINE: 00642e80 ?Release@StartReplicationRequestMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }

    // INLINE: 00642e40 ??2StartReplicationRequestMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryReplicationMessage); }
    // INLINE: 00642e60 ??3StartReplicationRequestMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryReplicationMessage); }
};

class StartReplicationResponseMessage : public PipeMessage
{
public:
    typedef PipeMessageClass<StartReplicationResponseMessage> Class;

    // INLINE: 00643050 ??0StartReplicationResponseMessage@Netlib@@QAE@PAVAbstractMessageClass@1@PAVMessagePipe@1@@Z
    StartReplicationResponseMessage(AbstractMessageClass* messageClass, MessagePipe* pipe) : PipeMessage(messageClass, pipe) {}
    // INLINE: 006598f0 ??0StartReplicationResponseMessage@Netlib@@QAE@PAVMessagePipe@1@ABV?$bintOf@_K_K$0CA@@1@@Z
    StartReplicationResponseMessage(MessagePipe* pipe, const TransactionNumber& number) : PipeMessage(Class::Get(), pipe), m_number(number) {}
    // Reads or writes the message: the number of a change, which may be unset.
    // INLINE: 00646180 ?Serialize@StartReplicationResponseMessage@Netlib@@UAEXAAVBitstream@2@@Z
    virtual void Serialize(Bitstream& stream)
    {
        PipeMessage::Serialize(stream);
        stream.TransferOptional(m_number);
    }
    virtual void Handle();                                             // 0x006587c0
    // Deletes the message; its memory goes back to the network library.
    // INLINE: 006430c0 ?Release@StartReplicationResponseMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }

    // INLINE: 00643080 ??2StartReplicationResponseMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryReplicationMessage); }
    // INLINE: 006430a0 ??3StartReplicationResponseMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryReplicationMessage); }

    // INLINE: 00659130 ?GetNumber@StartReplicationResponseMessage@Netlib@@QBEABV?$bintOf@_K_K$0CA@@2@XZ
    const TransactionNumber& GetNumber() const { return m_number; }

    TransactionNumber m_number;                                        // +0x10  a guess: the first change that will come
};

class StopReplicationRequestMessage : public PipeMessage
{
public:
    typedef PipeMessageClass<StopReplicationRequestMessage> Class;

    // INLINE: 006431d0 ??0StopReplicationRequestMessage@Netlib@@QAE@PAVAbstractMessageClass@1@PAVMessagePipe@1@@Z
    StopReplicationRequestMessage(AbstractMessageClass* messageClass, MessagePipe* pipe) : PipeMessage(messageClass, pipe) {}
    // INLINE: 00659930 ??0StopReplicationRequestMessage@Netlib@@QAE@_NPAVMessagePipe@1@@Z
    StopReplicationRequestMessage(bool isMigrationInProgress, MessagePipe* pipe)
        : PipeMessage(Class::Get(), pipe), m_isMigrationInProgress(isMigrationInProgress) {}
    // Reads or writes the message: whether the authority is moving to another machine.
    // INLINE: 006432a0 ?Serialize@StopReplicationRequestMessage@Netlib@@UAEXAAVBitstream@2@@Z
    virtual void Serialize(Bitstream& stream)
    {
        PipeMessage::Serialize(stream);
        stream.Transfer(m_isMigrationInProgress);
    }
    virtual void Handle();                                             // 0x006587d0
    // Deletes the message; its memory goes back to the network library.
    // INLINE: 00643310 ?Release@StopReplicationRequestMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }

    // INLINE: 006432d0 ??2StopReplicationRequestMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryReplicationMessage); }
    // INLINE: 006432f0 ??3StopReplicationRequestMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryReplicationMessage); }

    // INLINE: 00659140 ?IsMigrationInProgress@StopReplicationRequestMessage@Netlib@@QBE_NXZ
    bool IsMigrationInProgress() const { return m_isMigrationInProgress; }

    bool m_isMigrationInProgress;                                      // +0x10
};

class StopReplicationResponseMessage : public PipeMessage
{
public:
    typedef PipeMessageClass<StopReplicationResponseMessage> Class;

    // INLINE: 00643430 ??0StopReplicationResponseMessage@Netlib@@QAE@PAVAbstractMessageClass@1@PAVMessagePipe@1@@Z
    StopReplicationResponseMessage(AbstractMessageClass* messageClass, MessagePipe* pipe) : PipeMessage(messageClass, pipe) {}
    // INLINE: 00659960 ??0StopReplicationResponseMessage@Netlib@@QAE@PAVMessagePipe@1@@Z
    StopReplicationResponseMessage(MessagePipe* pipe) : PipeMessage(Class::Get(), pipe) {}
    // Has nothing but the common part.
    // INLINE: 00643450 ?Serialize@StopReplicationResponseMessage@Netlib@@UAEXAAVBitstream@2@@Z
    virtual void Serialize(Bitstream& stream) { PipeMessage::Serialize(stream); }
    virtual void Handle();                                             // 0x006587e0
    // Deletes the message; its memory goes back to the network library.
    // INLINE: 00643550 ?Release@StopReplicationResponseMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }

    // INLINE: 00643510 ??2StopReplicationResponseMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryReplicationMessage); }
    // INLINE: 00643530 ??3StopReplicationResponseMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryReplicationMessage); }
};

// The first change in the list, or End() when there is none.
// INLINE: 00658780 ?Begin@?$List@PAVTransaction@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 006587f0 ??0Iterator@?$List@PAVTransaction@Netlib@@@Netlib@@QAE@PAUElement@12@@Z
// INLINE: 006588a0 ??DIterator@?$List@PAVTransaction@Netlib@@@Netlib@@QBEAAPAVTransaction@2@XZ
// Goes on to the next change.
// INLINE: 006588d0 ?MoveNext@Iterator@?$List@PAVTransaction@Netlib@@@Netlib@@QAEXXZ
// INLINE: 006588e0 ??9Iterator@?$List@PAVTransaction@Netlib@@@Netlib@@QBE_NABV012@@Z
// INLINE: 00658b60 ??EIterator@?$List@PAVTransaction@Netlib@@@Netlib@@QAE?AV012@XZ
// INSTANTIATE: template Netlib::List<Netlib::Transaction*>::Iterator Netlib::List<Netlib::Transaction*>::Begin(); template class Netlib::List<Netlib::Transaction*>::Iterator;

// Changes, one after the other.
class ReplicationMessage : public PipeMessage
{
public:
    typedef PipeMessageClass<ReplicationMessage> Class;

    // INLINE: 0064de50 ??0ReplicationMessage@Netlib@@QAE@PAVAbstractMessageClass@1@PAVMessagePipe@1@@Z
    ReplicationMessage(AbstractMessageClass* messageClass, MessagePipe* pipe) : PipeMessage(messageClass, pipe), m_isIncremental(true) {}
    // INLINE: 0065bc20 ??0ReplicationMessage@Netlib@@QAE@PAVMessagePipe@1@_N@Z
    ReplicationMessage(MessagePipe* pipe, bool isIncremental) : PipeMessage(Class::Get(), pipe), m_isIncremental(isIncremental) {}
    virtual void Serialize(Bitstream& stream);                         // 0x00658f00
    virtual void Handle();                                             // 0x006587a0
    // Deletes the message; its memory goes back to the network library.
    // INLINE: 00652af0 ?Release@ReplicationMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }
    // INLINE: 0064dea0 ??1ReplicationMessage@Netlib@@QAE@XZ
    // INLINE: 00651250 ??_GReplicationMessage@Netlib@@QAEPAXI@Z

    // INLINE: 006437b0 ??2ReplicationMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryReplicationMessage); }
    // INLINE: 006437d0 ??3ReplicationMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryReplicationMessage); }

    // INLINE: 00659150 ?GetTransactions@ReplicationMessage@Netlib@@QAEAAV?$List@PAVTransaction@Netlib@@@2@XZ
    List<Transaction*>& GetTransactions() { return m_transactions; }
    // INLINE: 00659160 ?IsIncremental@ReplicationMessage@Netlib@@QBE_NXZ
    bool IsIncremental() const { return m_isIncremental; }
    // INLINE: 00659170 ?GetNextNumber@ReplicationMessage@Netlib@@QBEABV?$bintOf@_K_K$0CA@@2@XZ
    const TransactionNumber& GetNextNumber() const { return m_nextNumber; }

    // INLINE: 00659990 ?SetNextNumber@ReplicationMessage@Netlib@@QAEXABV?$bintOf@_K_K$0CA@@2@@Z
    void SetNextNumber(const TransactionNumber& number) { m_nextNumber = number; }

    bool               m_isIncremental;                                // +0x10  not everything, only the last changes
    TransactionNumber  m_nextNumber;                                   // +0x18  what the receiver has with these changes
    List<Transaction*> m_transactions;                                 // +0x20
};
}
