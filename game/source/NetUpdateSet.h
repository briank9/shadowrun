// The updates that stand together in a packet. The class name is ours.
#pragma once

#include "HeapAllocator.h"
#include "NetUpdate.h"
#include <vector>

namespace sr
{
class NetUpdateSet
{
public:
    typedef std::vector<NetUpdate*, HeapAllocator<NetUpdate*> > UpdateVector;

    // Goes through the updates.
    class Iterator
    {
    public:
        // INLINE: 0085e7b0 ??0Iterator@NetUpdateSet@sr@@QAE@PAV12@@Z
        Iterator(NetUpdateSet* set)
        {
            m_set = set;
            m_current = set->m_updates.begin();
            m_end = set->m_updates.end();
        }
        bool IsDone() const { return m_current == m_end; }
        NetUpdate*& operator*() const { return *m_current; }
        Iterator& operator++()
        {
            ++m_current;
            return *this;
        }

    private:
        NetUpdateSet*          m_set;                                  // +0x00
        UpdateVector::iterator m_current;                              // +0x04
        UpdateVector::iterator m_end;                                  // +0x08
    };

    // INLINE: 00861a50 ??0NetUpdateSet@sr@@QAE@XZ
    NetUpdateSet() : m_unknown10(0), m_unknown14(0) {}
    NetUpdateSet(int number);                                          // 0x00861ce0
    ~NetUpdateSet();                                                   // 0x00861d00
    static void* operator new(unsigned size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_gameHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    // INLINE: 0085ed80 ?GetUpdates@NetUpdateSet@sr@@QAE?AVIterator@12@XZ
    __declspec(noinline) Iterator GetUpdates() { return Iterator(this); }

    void WriteHeader(Netlib::Bitstream* stream, NetSendContext* context);   // 0x0085d860
    // Writes the mark behind the set, when the debug level asks for it.
    // INLINE: 0085cf20 ?WriteTrailer@NetUpdateSet@sr@@QAEXPAVBitstream@Netlib@@PAUNetSendContext@2@@Z
    void WriteTrailer(Netlib::Bitstream* stream, NetSendContext* context)
    {
        if (context->m_debugLevel >= kNetDebugMarks)
            WriteByte(stream, kTrailerMark);
    }
    void Read(Netlib::Bitstream* stream, NetReadContext* context);     // 0x0085f1e0

    // Both take the values from the objects, the second one only from those that still exist.
    void CollectAll(NetCollectContext* context);                       // 0x0085f130
    void Collect(NetCollectContext* context);                          // 0x0085f180
    void OnPacketLost(int packet);                                     // 0x0085fd20
    void ResetClient(const Netlib::DyconetConnectionIndex& client);    // 0x0085fd60
    void Vf0C(const Netlib::DyconetConnectionIndex& client);           // 0x0085fda0

    static void WriteByte(Netlib::Bitstream* stream, unsigned char value) { stream->WriteBits(value, 8); }

    // The marks of both sides, for the debug levels.
    enum { kHeaderMark = 0xc3, kTrailerMark = 0xd9, kUpdateMark = 9, kUpdateValuesMark = 0xc3 };

    UpdateVector m_updates;                                            // +0x00
    int          m_unknown10;                                          // +0x10
    int          m_unknown14;                                          // +0x14
    int          m_number;                                             // +0x18  "slot" in the texts of the exe

private:
    // Reads the update when it is newer than what is known already, else passes over it. The last two are not used.
    // INLINE: 0085b4f0 ?ReadIfNewer@NetUpdateSet@sr@@AAE_NPAUNetReadContext@2@PAVNetUpdate@2@PAVBitstream@Netlib@@HH@Z
    bool ReadIfNewer(NetReadContext* context, NetUpdate* update, Netlib::Bitstream* stream, int unknown, int unknown2)
    {
        if (update->IsObjectGone() || update->m_lastReadTime >= context->m_sendTime)
        {
            update->Skip(stream, context);
            return false;
        }
        update->m_lastReadTime = context->m_sendTime;
        update->ReadAndApply(stream, context);
        return true;
    }
};
}
