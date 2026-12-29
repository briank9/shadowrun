// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// WorldUpdateHistory.cpp - the name is ours, the exe calls the class WorldUpdateVersionManager.
// Keeps the last versions of the world for a machine, because packets that belong to an older version may still be on the way. The
// functions are at 0x00861580-0x00861a4e and 0x00862250-0x00862845 in the exe.
#include "Thread.h"
#include "SrWorldUpdates.h"
#include "GameLog.h"
#include "NetLog.h"
#include "NewWorldUpdate.h"

__int64 ReadCounter();                                                 // 0x00671b90
double  GetCounterSeconds(const __int64* counter);                     // 0x00671bd0

namespace sr
{
bool WorldUpdateHistory::s_ignoresPackets;                             // 0x01959759

// FUNCTION: 0085b5a0 ?HasUpdates@WorldUpdateHistory@sr@@QAEPAVNewWorldUpdate@2@XZ
NewWorldUpdate* WorldUpdateHistory::HasUpdates() { return m_newest; }

// The numbers begin again at 0 after 0xffff.
// FUNCTION: 0085ed60 ?GetNextNumber@WorldUpdateHistory@sr@@QAEHXZ
int WorldUpdateHistory::GetNextNumber()
{
    int number = 0;
    if (m_versions.size() > 0)
        number = (m_versions.back()->m_version + 1) & kMaxNumber;
    return number;
}

// Returns 0 when the version is not known.
// FUNCTION: 0085e370 ?FindVersion@WorldUpdateHistory@sr@@QAEPAVNewWorldUpdate@2@H@Z
NewWorldUpdate* WorldUpdateHistory::FindVersion(int version)
{
    NewWorldUpdate* update = 0;
    for (VersionList::iterator i = m_versions.begin(); i != m_versions.end(); ++i)
    {
        if ((*i)->m_version == version)
        {
            update = *i;
            break;
        }
    }
    return update;
}

// FUNCTION: 00861580 ??0WorldUpdateHistory@sr@@QAE@ABVDyconetConnectionIndex@Netlib@@@Z
WorldUpdateHistory::WorldUpdateHistory(const Netlib::DyconetConnectionIndex& receiver)
{
    m_client = receiver;
    m_newest = 0;
    m_packetInterval = 0.1f;
    __int64 counter = ReadCounter();
    m_measurementTime = GetCounterSeconds(&counter);
    m_numPackets = 0;
}

// Writes all that belongs to the version into the log.
// FUNCTION: 00861630 ?DumpContents@WorldUpdateHistory@sr@@QAEXH@Z
void WorldUpdateHistory::DumpContents(int version)
{
    NewWorldUpdate* update = FindVersion(version);
    if (update)
    {
        Netlib::Logger::Get()->SetLevel("worldupdatechange", 0, 2);
        update->DumpContents();
    }
    else
    {
        GAME_LOG(3, "outofsyncerror", ("Can't DumpContents on version %d", version));
    }
}

// The updates of the newest version take their values from the objects.
// FUNCTION: 00861750 ?SendAll@WorldUpdateHistory@sr@@QAEX_N@Z
void WorldUpdateHistory::SendAll(bool onlyExisting) { m_newest->Update(onlyExisting); }

// Measures the time between two packets.
__forceinline void WorldUpdateHistory::CountPacket()
{
    ++m_numPackets;
    if (m_numPackets > kNumPacketsPerMeasurement)
    {
        __int64 counter = ReadCounter();
        double time = GetCounterSeconds(&counter);
        m_packetInterval = (float)((time - m_measurementTime) / m_numPackets);
        m_numPackets = 0;
        m_measurementTime = time;
    }
}

static __forceinline void WriteVersion(Netlib::Bitstream* stream, long version) { stream->WriteBits(version, 16); }

// Returns whether there was something to write.
// FUNCTION: 00861760 ?Encode@WorldUpdateHistory@sr@@QAE_NPAVBitstream@Netlib@@_NPAVGameClient@PCNetwork@@@Z
bool WorldUpdateHistory::Encode(Netlib::Bitstream* stream, bool onlyExisting, PCNetwork::GameClient* client)
{
    WriteVersion(stream, m_newest->m_version);
    CountPacket();
    return m_newest->Encode(stream, onlyExisting, m_packetInterval, client);
}

// Reads a packet with the version that it was written for.
// FUNCTION: 008617f0 ?Decode@WorldUpdateHistory@sr@@QAE_NGPAVBitstream@Netlib@@GPAVGameClient@PCNetwork@@@Z
bool WorldUpdateHistory::Decode(unsigned short packet, Netlib::Bitstream* stream, unsigned short unknown, PCNetwork::GameClient* client)
{
    if (s_ignoresPackets)
        return false;
    CountPacket();
    long version = 0;
    stream->ReadBits(version, 16);
    NewWorldUpdate* update = FindVersion(version);
    if (update)
    {
        update->Decode(stream, unknown, m_packetInterval, client);
        return true;
    }
    GAME_LOG(3, "outofsyncerror", ("WorldUpdateVersionManager::Decode - no update available for this message (version=%d)", version));
    GAME_LOG(3, "srGameDataPipe", ("WorldUpdateVersionManager::Decode - no update available for this message (version=%d)", version));
    return false;
}

// Tells the updates of the newest version that a packet did not arrive.
// FUNCTION: 00861a00 ?OnPacketLost@WorldUpdateHistory@sr@@QAEXH@Z
void WorldUpdateHistory::OnPacketLost(int packet)
{
    if (m_newest)
        m_newest->OnPacketLost(packet);
}

// Forgets what the machine knows.
// FUNCTION: 00861a10 ?ResetClient@WorldUpdateHistory@sr@@QAEXABVDyconetConnectionIndex@Netlib@@@Z
void WorldUpdateHistory::ResetClient(const Netlib::DyconetConnectionIndex& client)
{
    for (VersionList::iterator i = m_versions.begin(); i != m_versions.end(); ++i)
        (*i)->ResetClient(client);
}

// Passes the call on to all updates of the newest version, where it does nothing.
// FUNCTION: 00861a40 ?Vf0C@WorldUpdateHistory@sr@@QAEXABVDyconetConnectionIndex@Netlib@@@Z
void WorldUpdateHistory::Vf0C(const Netlib::DyconetConnectionIndex& client)
{
    if (m_newest)
        m_newest->Vf0C(client);
}

// Throws the oldest version away when there are too many.
// FUNCTION: 00862250 ?CreateVersion@WorldUpdateHistory@sr@@QAEPAVNewWorldUpdate@2@EE@Z
NewWorldUpdate* WorldUpdateHistory::CreateVersion(unsigned char debugLevel, unsigned char bandwidth)
{
    int number = 0;
    if (m_versions.size() == kMaxNumVersions)
    {
        NewWorldUpdate* oldest = m_versions.front();
        m_versions.pop_front();
        delete oldest;
    }
    if (m_versions.size() > 0)
        number = (m_versions.back()->m_version + 1) & kMaxNumber;
    NewWorldUpdate* update = new NewWorldUpdate(number, m_client, debugLevel, bandwidth);
    NewWorldUpdate* added = update;
    m_versions.push_back(added);
    m_newest = update;
    return update;
}

// Deletes all versions.
// FUNCTION: 00862770 ?Clear@WorldUpdateHistory@sr@@QAEXXZ
void WorldUpdateHistory::Clear()
{
    for (VersionList::iterator i = m_versions.begin(); i != m_versions.end(); ++i)
        delete *i;
    m_versions.clear();
    m_newest = 0;
}

// FUNCTION: 008627e0 ??1WorldUpdateHistory@sr@@QAE@XZ
WorldUpdateHistory::~WorldUpdateHistory() { Clear(); }
}

// INLINE: 00862220 ??_GNewWorldUpdate@sr@@QAEPAXI@Z

// INSTANTIATE: template class std::list<sr::NewWorldUpdate*, ShadowrunAllocator<sr::NewWorldUpdate*> >;
// INLINE: 0085b870 ??8?$_Const_iterator@$0A@@?$list@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 0085b890 ??E?$_Const_iterator@$0A@@?$list@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 0085b9e0 ??F?$_Const_iterator@$0A@@?$list@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 0085ba70 ?construct@?$HeapAllocator@PAU_Node@?$_List_nod@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@ABQAU234@@Z
// INLINE: 0085d300 ??9?$_Const_iterator@$0A@@?$list@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@QBE_NABV012@@Z
// INLINE: 0085d400 ?deallocate@?$HeapAllocator@U_Node@?$_List_nod@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@I@Z
// INLINE: 0085d460 ??0?$_Const_iterator@$0A@@?$list@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@QAE@PAU_Node@?$_List_nod@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@2@@Z
// INLINE: 0085d4b0 ?begin@?$list@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 0085d560 ??E?$_Const_iterator@$0A@@?$list@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@QAE?AV012@H@Z
// INLINE: 0085dff0 ?end@?$list@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 0085e000 ?clear@?$list@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@QAEXXZ
// INLINE: 0085e0c0 ?erase@?$list@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@@Z
// INLINE: 0085e100 ?_Tidy@?$list@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@IAEXXZ
// INLINE: 0085e160 ?_Incsize@?$list@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@IAEXI@Z
// INLINE: 0085e200 ?allocate@?$ShadowrunAllocator@U_Node@?$_List_nod@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@@@QAEPAU_Node@?$_List_nod@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@I@Z
// INLINE: 0085e3a0 ?front@?$list@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@QBEABQAVNewWorldUpdate@sr@@XZ
// INLINE: 0085e3b0 ?back@?$list@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@QBEABQAVNewWorldUpdate@sr@@XZ
// INLINE: 0085e3c0 ?pop_front@?$list@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@QAEXXZ
// INLINE: 0085e750 ?_Buynode@?$list@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@2@XZ
// INLINE: 0085e8a0 ?_Buynode@?$list@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@2@PAU342@0ABQAVNewWorldUpdate@sr@@@Z
// INLINE: 0085eda0 ??0?$list@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@QAE@XZ
// INLINE: 0085ee60 ?_Insert@?$list@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAVNewWorldUpdate@sr@@@Z
// INLINE: 00861ae0 ?push_back@?$list@PAVNewWorldUpdate@sr@@V?$ShadowrunAllocator@PAVNewWorldUpdate@sr@@@@@std@@QAEXABQAVNewWorldUpdate@sr@@@Z
