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
    // INLINE: 00642d80 ?Serialize@StartReplicationRequestMessage@Netlib@@UAEXAAVBitstream@2@@Z
    virtual void Serialize(Bitstream& stream) { PipeMessage::Serialize(stream); }
    virtual void Handle();                                             // 0x006587b0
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
    // INLINE: 00646180 ?Serialize@StartReplicationResponseMessage@Netlib@@UAEXAAVBitstream@2@@Z
    virtual void Serialize(Bitstream& stream)
    {
        PipeMessage::Serialize(stream);
        stream.TransferOptional(m_number);
    }
    virtual void Handle();                                             // 0x006587c0
    // INLINE: 006430c0 ?Release@StartReplicationResponseMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }

    // INLINE: 00643080 ??2StartReplicationResponseMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryReplicationMessage); }
    // INLINE: 006430a0 ??3StartReplicationResponseMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryReplicationMessage); }

    TransactionNumber m_number;                                        // +0x10  a guess: the first change that will come
};

class StopReplicationRequestMessage : public PipeMessage
{
public:
    typedef PipeMessageClass<StopReplicationRequestMessage> Class;

    // INLINE: 006431d0 ??0StopReplicationRequestMessage@Netlib@@QAE@PAVAbstractMessageClass@1@PAVMessagePipe@1@@Z
    StopReplicationRequestMessage(AbstractMessageClass* messageClass, MessagePipe* pipe) : PipeMessage(messageClass, pipe) {}
    // INLINE: 006432a0 ?Serialize@StopReplicationRequestMessage@Netlib@@UAEXAAVBitstream@2@@Z
    virtual void Serialize(Bitstream& stream)
    {
        PipeMessage::Serialize(stream);
        stream.Transfer(m_unknown10);
    }
    virtual void Handle();                                             // 0x006587d0
    // INLINE: 00643310 ?Release@StopReplicationRequestMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }

    // INLINE: 006432d0 ??2StopReplicationRequestMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryReplicationMessage); }
    // INLINE: 006432f0 ??3StopReplicationRequestMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryReplicationMessage); }

    bool m_unknown10;                                                  // +0x10
};

class StopReplicationResponseMessage : public PipeMessage
{
public:
    typedef PipeMessageClass<StopReplicationResponseMessage> Class;

    // INLINE: 00643430 ??0StopReplicationResponseMessage@Netlib@@QAE@PAVAbstractMessageClass@1@PAVMessagePipe@1@@Z
    StopReplicationResponseMessage(AbstractMessageClass* messageClass, MessagePipe* pipe) : PipeMessage(messageClass, pipe) {}
    // INLINE: 00643450 ?Serialize@StopReplicationResponseMessage@Netlib@@UAEXAAVBitstream@2@@Z
    virtual void Serialize(Bitstream& stream) { PipeMessage::Serialize(stream); }
    virtual void Handle();                                             // 0x006587e0
    // INLINE: 00643550 ?Release@StopReplicationResponseMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }

    // INLINE: 00643510 ??2StopReplicationResponseMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryReplicationMessage); }
    // INLINE: 00643530 ??3StopReplicationResponseMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryReplicationMessage); }
};

// Changes, one after the other.
class ReplicationMessage : public PipeMessage
{
public:
    typedef PipeMessageClass<ReplicationMessage> Class;

    // INLINE: 0064de50 ??0ReplicationMessage@Netlib@@QAE@PAVAbstractMessageClass@1@PAVMessagePipe@1@@Z
    ReplicationMessage(AbstractMessageClass* messageClass, MessagePipe* pipe) : PipeMessage(messageClass, pipe), m_unknown10(true) {}
    virtual void Serialize(Bitstream& stream);                         // 0x00658f00
    virtual void Handle();                                             // 0x006587a0
    // INLINE: 00652af0 ?Release@ReplicationMessage@Netlib@@UAEXXZ
    virtual void Release() { delete this; }
    // INLINE: 0064dea0 ??1ReplicationMessage@Netlib@@QAE@XZ
    // INLINE: 00651250 ??_GReplicationMessage@Netlib@@QAEPAXI@Z

    // INLINE: 006437b0 ??2ReplicationMessage@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryReplicationMessage); }
    // INLINE: 006437d0 ??3ReplicationMessage@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryReplicationMessage); }

    bool               m_unknown10;                                    // +0x10
    TransactionNumber  m_firstNumber;                                  // +0x18  a guess
    List<Transaction*> m_transactions;                                 // +0x20
};
}
