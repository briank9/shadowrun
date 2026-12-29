// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (cl knows the body of a function that they call in the exe)
// NetUpdate.cpp - the name is ours, the exe gives only the name of the class away.
// What all kinds of updates have in common, and the list of all updates that exist. The functions are at 0x0085b330-0x008627ff in
// the exe, mixed with those of NetUpdateSet.cpp and NewWorldUpdate.cpp; probably it was one file.
#include "NetUpdate.h"
#include "AdeptEntityManager.h"
#include "GameClient.h"
#include "GameConnection.h"
#include "NetLock.h"
#include "NetworkCounters.h"
#include "Packet.h"
#include "SrBiped.h"
#include "SrPlayer.h"
#include "SrWeapon.h"

namespace sr
{
NetUpdate::SharedMap* NetUpdate::s_shared;
NetUpdate::Rates NetUpdate::s_rates[kNumNetUpdateKinds];
NetUpdate::Urgency NetUpdate::s_urgencies[kNumNetUpdateKinds];
int NetUpdate::s_unknown04474 = 10;
int NetUpdate::s_restPriority = 5;
int NetUpdate::s_armedPriority = 900;

// Writes the values that Collect has put into the own stream.
// FUNCTION: 0085b3f0 ?Write@NetUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetSendContext@2@@Z
void NetUpdate::Write(Netlib::Bitstream* stream, NetSendContext* context) { stream->WriteBitsFrom(m_stream, 0, m_size); }

// Reads the values and gives them to the object in one step.
// FUNCTION: 0085b410 ?ReadAndApply@NetUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetReadContext@2@@Z
void NetUpdate::ReadAndApply(Netlib::Bitstream* stream, NetReadContext* context)
{
    Read(stream, context);
    Apply(context);
}

// For an update that is too old: reads it, but does not use the values.
// FUNCTION: 0085b440 ?Skip@NetUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetReadContext@2@@Z
void NetUpdate::Skip(Netlib::Bitstream* stream, NetReadContext* context) { Read(stream, context); }

// FUNCTION: 0085b450 ?GetSize@NetUpdate@sr@@UAEIPAUNetSendContext@2@@Z
unsigned NetUpdate::GetSize(NetSendContext* context) { return m_size; }

// Sees to it that all machines whose last packet with this update was lost get it again.
// FUNCTION: 0085b460 ?OnPacketLost@NetUpdate@sr@@UAEXH@Z
void NetUpdate::OnPacketLost(int packet)
{
    for (unsigned i = 0; i < kMaxNetClients; ++i)
    {
        if (m_packets[i] == packet)
            m_isSent[i] = false;
    }
}

// Asks the class for what does not change and prepares the own stream. Must follow the constructor.
// FUNCTION: 0085b490 ?Initialize@NetUpdate@sr@@UAEXXZ
void NetUpdate::Initialize()
{
    m_unknown1D0 = Vf13();
    m_kind = GetKind();
    unsigned size = GetBufferSize();
    if (size > 0)
    {
        m_stream.Reinit(size, size + 16, 0);
        m_stream.BeginRead();
    }
}

// FUNCTION: 0085b4e0 ?OnAbsent@NetUpdate@sr@@UAEXPAUNetReadContext@2@@Z
void NetUpdate::OnAbsent(NetReadContext* context) {}

// Fills the tables with how often each kind of update is sent and how urgent it is.
// FUNCTION: 0085c710 ?InitializeRates@NetUpdate@sr@@CAXXZ
void NetUpdate::InitializeRates()
{
    s_rates[kBipedPositionUpdate].Set(7, 15, 30, 10, 20, 30, 15, 30, 30);
    s_rates[kBipedCombatUpdate].Set(5, 10, 15, 7, 20, 20, 10, 30, 30);
    s_rates[kBipedVisualUpdate].Set(5, 10, 15, 7, 20, 20, 10, 30, 30);
    s_rates[kWeaponUpdate].Set(10, 15, 15, 20, 20, 20, 30, 30, 30);
    s_rates[kCollidablePositionUpdate].Set(5, 10, 15, 7, 20, 20, 15, 30, 30);
    s_rates[kMagicEffectsUpdate].Set(5, 10, 15, 7, 20, 20, 10, 30, 30);
    s_rates[kObjectDamageUpdate].Set(5, 10, 15, 7, 20, 20, 10, 30, 30);
    s_rates[kSimpleObjectDamageUpdate].Set(5, 10, 15, 7, 20, 20, 10, 30, 30);
    s_rates[kProjectileArmedUpdate].Set(5, 10, 15, 7, 20, 20, 10, 30, 30);
    s_rates[kTechUpdate].Set(5, 10, 15, 7, 20, 20, 10, 30, 30);
    s_rates[kPlayerUpdate].Set(1, 1, 15, 2, 2, 20, 3, 3, 30);
    s_rates[kTeamUpdate].Set(1, 1, 1, 5, 5, 5, 10, 10, 10);
    s_urgencies[kBipedPositionUpdate].Set(5, 98, 5, 98);
    s_urgencies[kBipedCombatUpdate].Set(5, 95, 5, 95);
    s_urgencies[kBipedVisualUpdate].Set(10, 85, 10, 85);
    s_urgencies[kWeaponUpdate].Set(5, 90, 1, 900);
    s_urgencies[kCollidablePositionUpdate].Set(5, 80, 5, 80);
    s_urgencies[kMagicEffectsUpdate].Set(10, 60, 10, 60);
    s_urgencies[kObjectDamageUpdate].Set(5, 80, 4, 90);
    s_urgencies[kSimpleObjectDamageUpdate].Set(15, 40, 15, 40);
    s_urgencies[kProjectileArmedUpdate].Set(5, 10, 5, 10);
    s_urgencies[kTechUpdate].Set(5, 70, 15, 70);
    s_urgencies[kPlayerUpdate].Set(30, 20, 30, 20);
    s_urgencies[kTeamUpdate].Set(60, 10, 60, 10);
    s_unknown04474 = 10;
    s_restPriority = 5;
}

// Writes the update and counts its bits for the statistics.
// FUNCTION: 0085cc30 ?WriteAndCount@NetUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetSendContext@2@@Z
void NetUpdate::WriteAndCount(Netlib::Bitstream* stream, NetSendContext* context)
{
    int kind = GetKind();
    Adept::NetworkCounters* counters = Adept::NetworkCounters::Get();
    unsigned position = stream->GetPosition();
    Write(stream, context);
    counters->Add(kFirstCounter + kind, stream->GetPosition() - position);
}

// Works out how urgent the update is: the more packets have gone to the machine without it, the more.
// FUNCTION: 0085cc80 ?UpdatePriority@NetUpdate@sr@@UAEXPAUNetSendContext@2@@Z
void NetUpdate::UpdatePriority(NetSendContext* context)
{
    if (m_priority == 0)
        return;
    unsigned limit = s_urgencies[m_kind].m_limit;
    unsigned base = s_urgencies[m_kind].m_base;
    if (m_usesOwnRates && m_owner == context->m_client->m_identifier)
    {
        limit = s_urgencies[m_kind].m_ownerLimit;
        base = s_urgencies[m_kind].m_ownerBase;
    }
    unsigned age = m_ages[context->m_receiver.GetValue()];
    m_priority = base + (kMaxUrgency - base) * (age > limit ? limit : age) / limit + kLeastPriority;
}

// Returns whether the machine needs the update and enough time has gone by since it got it last.
// FUNCTION: 0085cd00 ?IsDue@NetUpdate@sr@@UAE_NPAUNetSendContext@2@H@Z
bool NetUpdate::IsDue(NetSendContext* context, int rates)
{
    if (!m_isSkippedForOwner || m_owner != context->m_client->m_identifier)
    {
        int client = context->m_receiver.GetValue();
        if (!m_isSent[client] && context->m_time - m_sendTimes[client] - s_rates[m_kind][rates] > -0.05)
            return true;
    }
    return false;
}

// Remembers when and in which packet the update has gone to the machine.
// FUNCTION: 0085cd80 ?OnSent@NetUpdate@sr@@UAEX_NPAVBitstream@Netlib@@PAUNetSendContext@2@@Z
void NetUpdate::OnSent(bool unknown, Netlib::Bitstream* stream, NetSendContext* context)
{
    m_isSent[context->m_receiver.GetValue()] = true;
    m_sendTimes[context->m_receiver.GetValue()] = context->m_time;
    m_packets[context->m_receiver.GetValue()] = ((Netlib::Packet*)stream)->GetNumber();
}

// Forgets what the machine has got.
// FUNCTION: 0085cdb0 ?ResetClient@NetUpdate@sr@@UAEXABVDyconetConnectionIndex@Netlib@@@Z
void NetUpdate::ResetClient(const Netlib::DyconetConnectionIndex& client)
{
    const Adept::EntityManager* entityManager = g_entityManager;
    m_isSent[client.GetValue()] = false;
    m_packets[client.GetValue()] = 0;
    m_sendTimes[client.GetValue()] = entityManager->GetMilliseconds() / 1000.0;
}

// FUNCTION: 0085ce00 ?IsObjectGone@NetUpdate@sr@@UAE_NXZ
bool NetUpdate::IsObjectGone()
{
    if (!m_object.LookUp())
        return true;
    return false;
}

// To find mistakes: writes the kind, and also the number of the object when more is wanted.
// FUNCTION: 0085ce60 ?WriteDebugHeader@NetUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetSendContext@2@@Z
void NetUpdate::WriteDebugHeader(Netlib::Bitstream* stream, NetSendContext* context)
{
    if (context->m_debugLevel >= kNetDebugMarks)
    {
        stream->WriteBits((unsigned char)GetKind(), 5);
        if (context->m_debugLevel >= kNetDebugValues)
        {
            unsigned short object = m_object.Get()->GetHandleIndex();
            stream->WriteBits(object, 16);
        }
    }
}

// To find mistakes: writes a mark that must stand behind the update, and also its place in the packet when more is wanted.
// FUNCTION: 0085cec0 ?WriteDebugTrailer@NetUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetSendContext@2@H@Z
void NetUpdate::WriteDebugTrailer(Netlib::Bitstream* stream, NetSendContext* context, int index)
{
    if (context->m_debugLevel >= kNetDebugValues)
    {
        long place = index;
        stream->WriteBits(place, 8);
        unsigned char mark = 0xc3;
        stream->WriteBits(mark, 8);
    }
    else if (context->m_debugLevel >= kNetDebugMarks)
    {
        unsigned char mark = 9;
        stream->WriteBits(mark, 4);
    }
}

// Finds out to which machine the object belongs: to the one of the player, for a weapon that of who holds it, else to the host.
// FUNCTION: 0085d760 ?UpdateOwner@NetUpdate@sr@@QAEXPAUNetCollectContext@2@@Z
void NetUpdate::UpdateOwner(NetCollectContext* context)
{
    if (!m_isSkippedForOwner && !m_usesOwnRates)
        return;
    {
        Netlib::NetworkLockHolder lock;
        m_owner = g_gameConnection.m_hostGameClient->m_identifier;
    }
    Node* object = m_object.LookUp();
    if (!object)
        return;
    Biped* biped;
    if (object->IsA<Biped>())
    {
        biped = (Biped*)m_object.Get();
    }
    else
    {
        if (!object->IsA<Weapon>())
            return;
        biped = ((Weapon*)m_object.Get())->GetHolder().Get();
        if (!biped)
            return;
    }
    srPlayer* player = biped->GetPlayer().Get();
    if (player)
        m_owner = player->GetConnection();
}

// FUNCTION: 0085ead0 ??1NetUpdate@sr@@UAE@XZ
// INLINE: 0085f100 ??_GNetUpdate@sr@@UAEPAXI@Z
NetUpdate::~NetUpdate()
{
    if (m_isShared)
    {
        SharedMap::iterator place = s_shared->find(Key(m_keyKind, m_objectKey, m_isSkippedForOwner, m_usesOwnRates, m_index));
        s_shared->erase(place);
    }
    if (m_stream.IsReading())
        m_stream.SetIdle();
}

// FUNCTION: 0085ebc0 ?Detach@NetUpdate@sr@@UAEXXZ
void NetUpdate::Detach() {}

// FUNCTION: 0085ebd0 ?Attach@NetUpdate@sr@@UAEXH@Z
void NetUpdate::Attach(int slot) {}

// FUNCTION: 0085ebe0 ?Collect@NetUpdate@sr@@UAEXPAUNetCollectContext@2@@Z
void NetUpdate::Collect(NetCollectContext* context) {}

// FUNCTION: 0085ebf0 ?Read@NetUpdate@sr@@UAEXPAVBitstream@Netlib@@PAUNetReadContext@2@@Z
void NetUpdate::Read(Netlib::Bitstream* stream, NetReadContext* context) {}

// FUNCTION: 0085ec00 ?Apply@NetUpdate@sr@@UAEXPAUNetReadContext@2@@Z
void NetUpdate::Apply(NetReadContext* context) {}

// FUNCTION: 0085ec10 ?Vf0C@NetUpdate@sr@@UAEXABVDyconetConnectionIndex@Netlib@@@Z
void NetUpdate::Vf0C(const Netlib::DyconetConnectionIndex& client) {}

// FUNCTION: 0085ec20 ?HasFixedObject@NetUpdate@sr@@UAE_NXZ
bool NetUpdate::HasFixedObject() { return true; }

// FUNCTION: 0085ec30 ?IsNeverSent@NetUpdate@sr@@UAE_NPAUNetSendContext@2@@Z
bool NetUpdate::IsNeverSent(NetSendContext* context) { return false; }

// FUNCTION: 0085ec40 ?IsNeverSent@NetUpdate@sr@@UAE_NPAUNetReadContext@2@@Z
bool NetUpdate::IsNeverSent(NetReadContext* context) { return false; }

// FUNCTION: 0085ec50 ?IsAlwaysSent@NetUpdate@sr@@UAE_NPAUNetSendContext@2@@Z
bool NetUpdate::IsAlwaysSent(NetSendContext* context) { return false; }

// FUNCTION: 0085ec60 ?IsAlwaysSent@NetUpdate@sr@@UAE_NPAUNetReadContext@2@@Z
bool NetUpdate::IsAlwaysSent(NetReadContext* context) { return false; }

// FUNCTION: 0085ec70 ?GetOrCreate@NetUpdate@sr@@SAPAV12@EPAVNode@@_N1H@Z
NetUpdate* NetUpdate::GetOrCreate(unsigned char kind, Node* object, bool isSkippedForOwner, bool usesOwnRates, int index)
{
    SharedMap::iterator place = s_shared->find(Key(kind, object, isSkippedForOwner, usesOwnRates, index));
    if (place != s_shared->end())
    {
        NetUpdate* update = place->second;
        if (object != update->m_object.Get())
        {
            // The memory of an object that is gone was used again for a new one.
            s_shared->erase(place);
            update->m_isShared = false;
        }
        else
        {
            update->AddReference();
            return update;
        }
    }
    NetUpdate* update = g_netUpdateClasses[kind].m_create(object, isSkippedForOwner, usesOwnRates, index);
    update->Initialize();
    return update;
}

static __forceinline void SetCounterName(int counter, const char* text)
{
    SharedString name(text);
    Adept::NetworkCounters::Get()->SetName(counter, name);
}

// Prepares the tables, gives the counters of the statistics their names and makes the list of all updates.
// FUNCTION: 00861fd0 ?InitializeShared@NetUpdate@sr@@SAXXZ
void NetUpdate::InitializeShared()
{
    InitializeRates();
    for (int i = 0; i < kNumNetUpdateKinds; ++i)
    {
        SetCounterName(kFirstCounter + i, g_netUpdateClasses[i].m_name);
    }
    s_shared = new SharedMap;
}

// FUNCTION: 008623e0 ??0NetUpdate@sr@@QAE@EPAVNode@@_N1H@Z
NetUpdate::NetUpdate(unsigned char kind, Node* object, bool isSkippedForOwner, bool usesOwnRates, int index) : m_stream(0, 0, 0)
{
    m_lastReadTime = 0.0;
    m_objectNumber = 0;
    m_size = 0;
    m_isCollected = false;
    if (object)
    {
        m_object = object;
        m_objectNumber = object->GetHandleIndex();
    }
    m_keyKind = kind;
    m_isSkippedForOwner = isSkippedForOwner;
    m_objectKey = object;
    m_usesOwnRates = usesOwnRates;
    m_index = index;
    m_priority = 0;
    m_isSelected = false;
    m_selectedSize = 0;
    m_ages.Resize(kMaxNetClients);
    memset(&m_ages[0], 0, kMaxNetClients * sizeof(unsigned));
    m_numReferences = 1;
    Key key(kind, object, isSkippedForOwner, usesOwnRates, index);
    s_shared->find(key);
    (*s_shared)[key] = this;
    m_isShared = true;
    double time = g_entityManager->GetMilliseconds() / 1000.0;
    for (unsigned i = 0; i < kMaxNetClients; ++i)
    {
        m_isSent[i] = false;
        m_sendTimes[i] = time;
        m_packets[i] = 0;
    }
    m_unknown1D0 = 8;
    m_kind = -1;
    m_owner.Clear();
    if ((m_isSkippedForOwner || m_usesOwnRates) && object && object->IsA<Biped>())
    {
        srPlayer* player = ((Biped*)m_object.LookUp())->GetPlayer().LookUp();
        if (player)
            m_owner = player->GetConnection();
    }
}

// Deletes the list of all updates, but not the updates.
// FUNCTION: 00862720 ?ShutdownShared@NetUpdate@sr@@SAXXZ
void NetUpdate::ShutdownShared() { delete s_shared; }

// The functions of the small classes in NetUpdate.h; this file is the only one that uses them.
// INLINE: 0085bf10 ??0Key@NetUpdate@sr@@QAE@EPAVNode@@_N1H@Z
// INLINE: 0085d3b0 ??RIsKeyLess@NetUpdate@sr@@QBE_NABUKey@12@0@Z
// INLINE: 0085bd50 ??0Rates@NetUpdate@sr@@QAE@XZ
// INLINE: 0085bd40 ??ARates@NetUpdate@sr@@QBEMH@Z
// INLINE: 0085bdc0 ?Set@Rates@NetUpdate@sr@@QAEXMMMMMMMMM@Z
// INLINE: 0085beb0 ??0Urgency@NetUpdate@sr@@QAE@XZ
// INLINE: 0085bed0 ?Set@Urgency@NetUpdate@sr@@QAEXIIII@Z
}

// INSTANTIATE: template class std::map<sr::NetUpdate::Key, sr::NetUpdate*, sr::NetUpdate::IsKeyLess, ShadowrunAllocator<std::pair<const sr::NetUpdate::Key, sr::NetUpdate*> > >;
// INLINE: 0085b640 ?_Parent@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0085b6a0 ?_Color@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0085b6b0 ?_Isnil@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0085b6e0 ?_Right@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0085b700 ?_Max@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0085b720 ?_Min@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0085b760 ?_Rrotate@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0085b840 ??0?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@QAE@ABUKey@NetUpdate@sr@@ABQAV34@@Z
// INLINE: 0085b930 ?_Myval@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@KAAAU?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@2@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0085baa0 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0085bb20 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 0085bb90 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0085bbf0 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@2@D@Z
// INLINE: 0085d340 ?deallocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 0085d360 ?_Lrotate@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0085d4c0 ?_Lbound@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@2@ABUKey@NetUpdate@sr@@@Z
// INLINE: 0085d540 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 0085d610 ??Fconst_iterator@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 0085d670 ?_Erase@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0085e120 ?lower_bound@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABUKey@NetUpdate@sr@@@Z
// INLINE: 0085e140 ??Eiterator@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 0085e250 ??Fiterator@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 0085e2c0 ?clear@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0085e300 ??Eiterator@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 0085e320 ?allocate@?$ShadowrunAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 0085e3f0 ?erase@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 0085e6a0 ?find@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABUKey@NetUpdate@sr@@@Z
// INLINE: 0085e9e0 ?_Buynode@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0085ea50 ?_Buynode@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@2@D@Z
// INLINE: 0085eea0 ?_Tidy@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 0085eee0 ?_Init@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 0085ef10 ?_Insert@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@2@@Z
// INLINE: 00861b20 ??1?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 00861b60 ??0?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@QAE@ABUIsKeyLess@NetUpdate@sr@@ABV?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@@Z
// INLINE: 00861b90 ?insert@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@2@@Z
// INLINE: 00861ca0 ??1?$map@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@@std@@QAE@XZ
// INLINE: 00861e00 ??0?$map@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@@std@@QAE@XZ
// INLINE: 00861e30 ?insert@?$_Tree@V?$_Tmap_traits@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@2@@Z
// INLINE: 00862360 ??A?$map@UKey@NetUpdate@sr@@PAV23@UIsKeyLess@23@V?$ShadowrunAllocator@U?$pair@$$CBUKey@NetUpdate@sr@@PAV23@@std@@@@@std@@QAEAAPAVNetUpdate@sr@@ABUKey@23@@Z
