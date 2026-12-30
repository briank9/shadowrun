// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// NetUpdateSet.cpp - the name is ours, as is that of the class.
// Writes and reads the updates that stand together in a packet. The functions are at 0x0085d860-0x00861dff in the exe.
#include "NetUpdateSet.h"
#include "AdeptEntityManager.h"
#include "GameLog.h"
#include "NewWorldUpdate.h"

namespace sr
{
static inline void WriteNumber(Netlib::Bitstream* stream, long value, int numBits) { stream->WriteBits(value, numBits); }

// Writes that the set is in the packet and, to find mistakes, a mark or the values that the other side must have too.
// FUNCTION: 0085d860 ?WriteHeader@NetUpdateSet@sr@@QAEXPAVBitstream@Netlib@@PAUNetSendContext@2@@Z
void NetUpdateSet::WriteHeader(Netlib::Bitstream* stream, NetSendContext* context)
{
    bool isPresent = true;
    stream->Transfer(isPresent);
    unsigned char debugLevel = context->m_debugLevel;
    if (debugLevel >= kNetDebugValues)
    {
        long magic = context->m_magic;
        long version = context->m_version;
        unsigned char number = m_number;
        unsigned char bandwidth = context->m_bandwidth;
        WriteNumber(stream, magic, 32);
        WriteNumber(stream, version, 16);
        WriteByte(stream, number);
        WriteByte(stream, debugLevel);
        WriteByte(stream, bandwidth);
    }
    else if (debugLevel >= kNetDebugMarks)
    {
        WriteByte(stream, kHeaderMark);
    }
}

// Finds out for all updates to whom the object belongs and takes the values from it.
// FUNCTION: 0085f130 ?CollectAll@NetUpdateSet@sr@@QAEXPAUNetCollectContext@2@@Z
void NetUpdateSet::CollectAll(NetCollectContext* context)
{
    Iterator i = GetUpdates();
    while (!i.IsDone())
    {
        NetUpdate* update = *i;
        ++i;
        update->UpdateOwner(context);
        update->Collect(context);
    }
}

// The same, but passes over the updates whose objects are gone.
// FUNCTION: 0085f180 ?Collect@NetUpdateSet@sr@@QAEXPAUNetCollectContext@2@@Z
void NetUpdateSet::Collect(NetCollectContext* context)
{
    Iterator i = GetUpdates();
    while (!i.IsDone())
    {
        NetUpdate* update = *i;
        ++i;
        if (!update->IsObjectGone())
        {
            update->UpdateOwner(context);
            update->Collect(context);
        }
    }
}

// Reads what WriteHeader, the updates and WriteTrailer have written. When something does not fit, the two machines no longer agree
// about the world: that goes into the log, and the match is left.
// FUNCTION: 0085f1e0 ?Read@NetUpdateSet@sr@@QAEXPAVBitstream@Netlib@@PAUNetReadContext@2@@Z
void NetUpdateSet::Read(Netlib::Bitstream* stream, NetReadContext* context)
{
    bool isPresent = false;
    stream->Transfer(isPresent);
    if (!isPresent)
    {
        Iterator i = GetUpdates();
        while (!i.IsDone())
        {
            NetUpdate* update = *i;
            ++i;
            update->OnAbsent(context);
        }
        return;
    }
    if (context->m_debugLevel >= kNetDebugValues)
    {
        unsigned char number = 0;
        long magic = 0;
        long version;
        unsigned char debugLevel;
        unsigned char bandwidth;
        stream->ReadBits(magic, 32);
        stream->ReadBits(version, 16);
        stream->ReadBits(number, 8);
        stream->ReadBits(debugLevel, 8);
        stream->ReadBits(bandwidth, 8);
        if (magic != context->m_magic)
        {
            GAME_LOG_TO(3, "outofsyncerror", (source, "%d - slot magic 1 mismatch failure", context->m_version));
            context->m_update->RequestDisconnect(context);
        }
        if (version != context->m_version)
        {
            GAME_LOG_TO(3, "outofsyncerror", (source, "%d - slot version mismatch failure", context->m_version));
            context->m_update->RequestDisconnect(context);
        }
        if (number != (unsigned char)m_number)
        {
            GAME_LOG_TO(3, "outofsyncerror", (source, "%d - slot slot index mismatch failure", context->m_version));
            context->m_update->RequestDisconnect(context);
        }
        if (debugLevel != context->GetDebugLevel())
        {
            GAME_LOG_TO(3, "outofsyncerror", (source, "%d - slot debug mismatch failure", context->m_version));
            context->m_update->RequestDisconnect(context);
        }
        if (bandwidth != context->GetBandwidth())
        {
            GAME_LOG_TO(3, "outofsyncerror", (source, "%d - slot bandwidth mismatch failure", context->m_version));
            context->m_update->RequestDisconnect(context);
        }
    }
    else if (context->m_debugLevel >= kNetDebugMarks)
    {
        unsigned char mark = 0;
        stream->ReadBits(mark, 8);
        if (mark != kHeaderMark)
        {
            GAME_LOG_TO(3, "outofsyncerror", (source, "%d - slot magic 1 mismatch failure", context->m_version));
            context->m_update->RequestDisconnect(context);
        }
    }
    context->m_receiveTime = g_entityManager->GetMilliseconds() / 1000.0;
    int lastNumber = -1;
    int lastIndex = -1;
    unsigned char index = 0;
    Iterator i = GetUpdates();
    while (!i.IsDone())
    {
        NetUpdate* update = *i;
        ++i;
        bool isSent = false;
        if (update->IsAlwaysSent(context))
            isSent = true;
        else if (!update->IsNeverSent(context))
            stream->Transfer(isSent);
        if (isSent)
        {
            unsigned short object = 0;
            if (context->m_debugLevel >= kNetDebugMarks)
            {
                unsigned char kind = 0;
                unsigned char ownKind = update->GetKind();
                stream->ReadBits(kind, 5);
                if (context->m_debugLevel >= kNetDebugValues)
                    stream->ReadBits(object, 16);
                if (ownKind != kind)
                {
                    GAME_LOG_TO(3, "outofsyncerror", (source, "Update Type doesn't match! version:%d -  slot:%d - updateindex:%d - update:`%s` - nodeid:%d  LAST slot:%d - updateindex:%d",
                        context->m_version, m_number, index, update->GetName(), update->m_objectNumber, lastNumber, lastIndex));
                    context->m_update->RequestDisconnect(context);
                }
            }
            if (ReadIfNewer(context, update, stream, lastNumber, lastIndex) && context->GetDebugLevel() >= kNetDebugValues)
            {
                Node* node = update->GetObject().LookUp();
                if (node)
                {
                    unsigned short ownObject = node->GetHandleIndex();
                    if (update->HasFixedObject() && ownObject != object)
                    {
                        GAME_LOG_TO(3, "outofsyncerror", (source, "node id doesn't match!  version:%d - slot:%d - updateindex:%d - update:`%s` - nodeid:%d - update node id %d LAST slot:%d - updateindex:%d",
                            context->m_version, m_number, index, update->GetName(), update->m_objectNumber, object, lastNumber, lastIndex));
                        context->m_update->RequestDisconnect(context);
                    }
                }
            }
            if (context->GetDebugLevel() >= kNetDebugValues)
            {
                unsigned char place = 0;
                stream->ReadBits(place, 8);
                if (place != index)
                {
                    GAME_LOG_TO(3, "outofsyncerror", (source, "%d - Paragraph %d Failed on Update Set %d LAST slot:%d - updateindex:%d",
                        context->m_version, m_number, index, lastNumber, lastIndex));
                    context->m_update->RequestDisconnect(context);
                }
                unsigned char mark = 0;
                stream->ReadBits(mark, 8);
                if (mark != kUpdateValuesMark)
                {
                    GAME_LOG_TO(3, "outofsyncerror", (source, "%d - Paragraph %d Failed on Update Set %d LAST slot:%d - updateindex:%d",
                        context->m_version, m_number, index, lastNumber, lastIndex));
                    context->m_update->RequestDisconnect(context);
                }
            }
            else if (context->GetDebugLevel() >= kNetDebugMarks)
            {
                unsigned char mark = 0;
                stream->ReadBits(mark, 4);
                if (mark != kUpdateMark)
                {
                    GAME_LOG_TO(3, "outofsyncerror", (source, "%d - Paragraph %d Failed on Update Set %d LAST slot:%d - updateindex:%d",
                        context->m_version, m_number, index, lastNumber, lastIndex));
                    context->m_update->RequestDisconnect(context);
                }
            }
            lastNumber = m_number;
            lastIndex = index;
        }
        else
        {
            update->OnAbsent(context);
        }
        ++index;
    }
    if (context->m_debugLevel >= kNetDebugMarks)
    {
        unsigned char mark = 0;
        stream->ReadBits(mark, 8);
        if (mark != kTrailerMark)
        {
            GAME_LOG_TO(3, "outofsyncerror", (source, "%d - Magic Number 2 Failed on Packet LAST slot:%d - updateindex:%d", context->m_version, lastNumber, lastIndex));
            context->m_update->RequestDisconnect(context);
        }
    }
}

// Tells all updates that a packet did not arrive.
// FUNCTION: 0085fd20 ?OnPacketLost@NetUpdateSet@sr@@QAEXH@Z
void NetUpdateSet::OnPacketLost(int packet)
{
    Iterator i = GetUpdates();
    while (!i.IsDone())
    {
        NetUpdate* update = *i;
        ++i;
        update->OnPacketLost(packet);
    }
}

// All updates forget what the machine has got.
// FUNCTION: 0085fd60 ?ResetClient@NetUpdateSet@sr@@QAEXABVDyconetConnectionIndex@Netlib@@@Z
void NetUpdateSet::ResetClient(const Netlib::DyconetConnectionIndex& client)
{
    Iterator i = GetUpdates();
    while (!i.IsDone())
    {
        NetUpdate* update = *i;
        ++i;
        update->ResetClient(client);
    }
}

// Calls the function of all updates; what it is for is not known.
// FUNCTION: 0085fda0 ?Vf0C@NetUpdateSet@sr@@QAEXABVDyconetConnectionIndex@Netlib@@@Z
void NetUpdateSet::Vf0C(const Netlib::DyconetConnectionIndex& client)
{
    Iterator i = GetUpdates();
    while (!i.IsDone())
    {
        NetUpdate* update = *i;
        ++i;
        update->Vf0C(client);
    }
}

// An empty set.
// FUNCTION: 00861ce0 ??0NetUpdateSet@sr@@QAE@H@Z
NetUpdateSet::NetUpdateSet(int number) : m_unknown10(0), m_unknown14(0), m_number(number) {}

// Gives up its share in each update.
// FUNCTION: 00861d00 ??1NetUpdateSet@sr@@QAE@XZ
NetUpdateSet::~NetUpdateSet()
{
    for (Iterator i = GetUpdates(); !i.IsDone(); ++i)
        (*i)->Release();
    m_updates.clear();
}
}

// INLINE: 0085d2e0 ?IsDone@Iterator@NetUpdateSet@sr@@QBE_NXZ
// INLINE: 0085e070 ??DIterator@NetUpdateSet@sr@@QBEAAPAVNetUpdate@2@XZ
// INLINE: 0085e060 ??EIterator@NetUpdateSet@sr@@QAEAAV012@XZ

// INSTANTIATE: template class std::vector<sr::NetUpdate*, HeapAllocator<sr::NetUpdate*> >;
// INLINE: 0085b810 ??8?$_Vector_const_iterator@PAVNetUpdate@sr@@V?$HeapAllocator@PAVNetUpdate@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 0085ba00 ?_Xlen@?$vector@PAVNetUpdate@sr@@V?$HeapAllocator@PAVNetUpdate@sr@@@@@std@@KAXXZ
// INLINE: 0085d2c0 ??9?$_Vector_const_iterator@PAVNetUpdate@sr@@V?$HeapAllocator@PAVNetUpdate@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 0085d550 ??0?$_Vector_const_iterator@PAVNetUpdate@sr@@V?$HeapAllocator@PAVNetUpdate@sr@@@@@std@@QAE@PAPAVNetUpdate@sr@@@Z
// INLINE: 0085d530 ??0?$_Vector_const_iterator@PAVNetUpdate@sr@@V?$HeapAllocator@PAVNetUpdate@sr@@@@@std@@QAE@XZ
// INLINE: 0085e040 ?begin@?$vector@PAVNetUpdate@sr@@V?$HeapAllocator@PAVNetUpdate@sr@@@@@std@@QBE?AV?$_Vector_const_iterator@PAVNetUpdate@sr@@V?$HeapAllocator@PAVNetUpdate@sr@@@@@2@XZ
// INLINE: 0085e0b0 ?end@?$vector@PAVNetUpdate@sr@@V?$HeapAllocator@PAVNetUpdate@sr@@@@@std@@QBE?AV?$_Vector_const_iterator@PAVNetUpdate@sr@@V?$HeapAllocator@PAVNetUpdate@sr@@@@@2@XZ
// INLINE: 0085e7d0 ?erase@?$vector@PAVNetUpdate@sr@@V?$HeapAllocator@PAVNetUpdate@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVNetUpdate@sr@@V?$HeapAllocator@PAVNetUpdate@sr@@@@@2@V32@0@Z
// INLINE: 0085e820 ?_Buy@?$vector@PAVNetUpdate@sr@@V?$HeapAllocator@PAVNetUpdate@sr@@@@@std@@IAE_NI@Z
// INLINE: 0085e870 ?_Tidy@?$vector@PAVNetUpdate@sr@@V?$HeapAllocator@PAVNetUpdate@sr@@@@@std@@IAEXXZ
// INLINE: 0085ede0 ??0?$vector@PAVNetUpdate@sr@@V?$HeapAllocator@PAVNetUpdate@sr@@@@@std@@QAE@XZ
// INLINE: 0085edf0 ??1?$vector@PAVNetUpdate@sr@@V?$HeapAllocator@PAVNetUpdate@sr@@@@@std@@QAE@XZ
// INLINE: 0085ee20 ?clear@?$vector@PAVNetUpdate@sr@@V?$HeapAllocator@PAVNetUpdate@sr@@@@@std@@QAEXXZ
