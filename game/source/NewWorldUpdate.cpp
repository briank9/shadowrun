// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (cl knows the body of a function that they call in the exe)
// NewWorldUpdate.cpp - the name is ours. The name of the class is in a text of the exe.
// One version of the world: chooses what a machine gets in the next packet, writes the packet and reads it on the other side. The
// functions are at 0x0085cf50-0x0085deeb, 0x0085fde0-0x00861570 and 0x00862140-0x00862250 in the exe.
#include "NewWorldUpdate.h"
#include "AdeptEntityManager.h"
#include "AdeptNetwork.h"
#include "AdeptPlayer.h"
#include "BipedCombatUpdate.h"
#include "DynamicStream.h"
#include "Equipment.h"
#include "GameAssert.h"
#include "GameClient.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "MagicEffectsUpdate.h"
#include "MessagePipe.h"
#include "NetLock.h"
#include "SrBiped.h"
#include "SrObjectManager.h"
#include "SrPlayer.h"
#include "TechUpdate.h"

extern "C" void __cdecl qsort(void* base, unsigned int count, unsigned int size,
                              int (__cdecl* compare)(const void* a, const void* b));

namespace IO { SharedString GetFileName(const ResourceId& id); }       // 0x0048a2b0

// The checksum of a block, and the same for one that goes on. The names are ours.
unsigned GetChecksum(const void* data, unsigned size);                 // 0x00487ab0
unsigned ContinueChecksum(const void* data, unsigned size, unsigned* checksum); // 0x00487af0

namespace sr
{
// The parts of an object that only its class shows.
struct UpdatedNode : public Node
{
    // Without the group and the version.
    unsigned GetClassNumber() const { return m_class->GetId() & 0xfff; }
};
struct UpdatedEntity : public Adept::Entity
{
    const ResourceId& GetModelId() const { return m_modelId; }
};

bool g_isOutOfStep;                                                    // 0x01942e60  asks for the end of the connection

// For the statistics of the network. All names are ours.
extern unsigned short g_numUpdatesWithoutRoom[kNumNetUpdateKinds];     // 0x01942fa8
extern unsigned short g_numUpdatesInEmptySets[kNumNetUpdateKinds];     // 0x01942fc0
extern unsigned short g_numUpdatesNotDue[kNumNetUpdateKinds];          // 0x01942fd8
extern unsigned short g_numUpdatesSent[kNumNetUpdateKinds];            // 0x01942ff0
extern int      g_numSetsSent;                                         // 0x0194301c
extern int      g_numEmptySets;                                        // 0x01943020
extern int      g_numClientsCounted;                                   // 0x01943034
extern int      g_numLivingCounted;                                    // 0x01943038
extern int      g_numDeadCounted;                                      // 0x0194303c
extern unsigned g_bandwidthSum;                                        // 0x01943040
extern unsigned g_characterBandwidthSum;                               // 0x01943044  the part of each character
extern int      g_numPacketsOfQuality[4];                              // 0x01943048
extern int      g_numPackets;                                          // 0x0194305c

bool     g_hasFixedQuality;                                            // 0x01959758  only for tests; nobody sets it
unsigned g_fixedQuality = 3;                                           // 0x01104470

// How many bits a set needs in front of its updates, by the debug level.
// FUNCTION: 0085cf50 ?GetSetHeaderBits@sr@@YAIE@Z
unsigned GetSetHeaderBits(unsigned char debugLevel)
{
    switch (debugLevel)
    {
    case 0:
        return 64;
    case 1:
        return 72;
    case 2:
        return 80;
    }
    if (Assert_Message(L"INVALID DEBUG LEVEL"))
        __debugbreak();
    return 0;
}

// How many bits a set needs behind its updates, by the debug level.
// FUNCTION: 0085cf90 ?GetSetTrailerBits@sr@@YAIE@Z
unsigned GetSetTrailerBits(unsigned char debugLevel)
{
    switch (debugLevel)
    {
    case 0:
        return 1;
    case 1:
        return 1;
    case 2:
        return 9;
    default:
        break;
    }
    if (Assert_Message(L"INVALID DEBUG LEVEL"))
        __debugbreak();
    return 0;
}

// The two machines no longer agree about the world, so the connection has to end.
// FUNCTION: 0085cfd0 ?RequestDisconnect@NewWorldUpdate@sr@@QAEXPAUNetReadContext@2@@Z
void NewWorldUpdate::RequestDisconnect(NetReadContext* context)
{
    GAME_LOG(3, "outofsyncerror", ("OutofSyncDisconnect"));
    g_isOutOfStep = true;
}

// Adds which object the update is for and of which kind it is.
// FUNCTION: 0085d090 ?AddToChecksum@NewWorldUpdate@sr@@QAEIPAVNetUpdate@2@I@Z
unsigned NewWorldUpdate::AddToChecksum(NetUpdate* update, unsigned checksum)
{
    Node* object = update->GetObject().LookUp();
    unsigned index = 0;
    unsigned classNumber = 0;
    ResourceId model = g_noResource;
    if (object)
    {
        if (object->IsA<Adept::Entity>())
        {
            index = object->GetHandle() & 0xffff;
            if (object->IsA<Adept::Entity>())
                model = ((UpdatedEntity*)object)->GetModelId();
        }
        classNumber = ((UpdatedNode*)object)->GetClassNumber();
    }
    int objectNumber = update->m_objectNumber;
    if (!update->HasFixedObject())
    {
        objectNumber = 0;
        index = 0;
    }
    enum { kSize = 22 };
    IO::DynamicStream stream(kSize);
    stream.WriteSwapped(&index, 2, 2);
    stream.WriteSwapped(&classNumber, 4, 4);
    stream.WriteSwapped(&model, 8, 8);
    stream.WriteSwapped(&objectNumber, 4, 4);
    int kind = update->GetKind();
    stream.WriteSwapped(&kind, 4, 4);
    stream.Rewind();
    return ContinueChecksum(stream.GetCurrent(), kSize, &checksum);
}

// FUNCTION: 0085d940 ??0NewWorldUpdate@sr@@QAE@HABVDyconetConnectionIndex@Netlib@@EE@Z
NewWorldUpdate::NewWorldUpdate(int version, const Netlib::DyconetConnectionIndex& client, unsigned char debugLevel, unsigned char bandwidth) throw()
{
    m_version = version;
    m_client = client;
    m_settings.m_debugLevel = debugLevel;
    m_settings.m_bandwidth = bandwidth;
    m_magic = -1;
    m_checksum = 0;
    m_numClients = 0;
    m_numLiving = 0;
    m_numDead = 0;
    for (int i = 0; i < kNumSlots; ++i)
        m_notifiers[i] = 0;
}

// Writes into the log which object the update is for, and for some kinds also what it holds.
// FUNCTION: 0085dab0 ?DumpUpdate@NewWorldUpdate@sr@@QAEXPAVNetUpdate@2@@Z
void NewWorldUpdate::DumpUpdate(NetUpdate* update)
{
    SharedString model("<NO NODE>");
    unsigned short index = 0;
    SharedWString name(L"<EMPTY>");
    int objectNumber = update->m_objectNumber;
    Node* object = update->GetObject().LookUp();
    if (object && object->IsA<Adept::Entity>())
    {
        index = object->GetHandleIndex();
        if (object->IsA<Adept::Entity>())
        {
            const ResourceId& id = ((UpdatedEntity*)object)->GetModelId();
            model = IO::GetFileName(id);
            if (model.IsBlank())
                model = "<NO MODEL>";
        }
        if (object->IsA<Biped>())
        {
            const SharedWString& text = *object->GetName();
            if (!text.IsBlank())
                name = text;
        }
    }
    if (!update->HasFixedObject())
    {
        index = 0;
        objectNumber = 0;
    }
    GAME_LOG_TO(3, "worldupdatechange", (source, "%d - %d - %s :  %S : %s : ", index, objectNumber, update->GetName(), name.GetText(), model.GetText()));
    if (update->m_kind == kMagicEffectsUpdate)
    {
        for (int i = 0; i < 9; ++i)
        {
            SharedWString magic;
            GetEquipmentName(magic, i);
            GAME_LOG_TO(3, "worldupdatechange", (source, "\t%d : %S: %d", i, magic.GetText(), ((MagicEffectsUpdate*)update)->HasMagic(m_version & (kNumSlots - 1), i)));
        }
    }
    else if (update->m_kind == kTechUpdate)
    {
        for (int i = 0; i < 10; ++i)
        {
            SharedWString tech;
            GetEquipmentName(tech, i + Equipment::kGeckoTech);
            GAME_LOG_TO(3, "worldupdatechange", (source, "\t%d : %S: %d", i + Equipment::kGeckoTech, tech.GetText(), ((TechUpdate*)update)->m_hasTech[m_version & (kNumSlots - 1)][i]));
        }
    }
    else if (update->m_kind == kBipedCombatUpdate)
    {
        // ORIGINAL BUG: writes the address of the list, not whether the character is a ghost in this version.
        GAME_LOG_TO(3, "worldupdatechange", (source, "\thasSmoke %d", ((BipedCombatUpdate*)update)->m_hasGhostMagic));
    }
}

// Counts the machines and the characters of the match, then the updates take their values from the objects.
// FUNCTION: 0085fde0 ?Update@NewWorldUpdate@sr@@QAEX_N@Z
void NewWorldUpdate::Update(bool onlyExisting)
{
    ObjectManager* objectManager = GetObjectManager();
    NetCollectContext context;
    unsigned milliseconds = objectManager->GetMilliseconds();
    context.m_time = milliseconds / 1000.0;
    context.m_milliseconds = milliseconds;
    context.m_network = g_network;
    context.m_connection = &g_gameConnection;
    context.m_version = m_version;
    context.m_slot = m_version & (kNumSlots - 1);
    m_numClients = 0;
    m_numLiving = 0;
    m_numDead = 0;
    if (objectManager->DecidesTeams())
    {
        {
            Netlib::NetworkLockHolder lock;
            if (!g_gameConnection.IsDisconnected())
            {
                Netlib::DyconetHiveState::ClientMap& clients = g_gameConnection.GetClients();
                for (Netlib::DyconetHiveState::ClientMap::Iterator i = clients.Begin(); i != clients.End();)
                {
                    PCNetwork::GameClient* client = dynamic_cast<PCNetwork::GameClient*>(i.GetValue());
                    i.MoveNext();
                    if (client->GetFlag(PCNetwork::GameClientTransaction::kRunning))
                        ++m_numClients;
                }
            }
            // This machine does not count.
            --m_numClients;
        }
        ObjectList<Object>::Iterator i(objectManager->GetTrackedObjects());
        for (Object* object = i.Get(); object; object = i.Get())
        {
            ++i;
            // Biped and srBiped.
            unsigned classNumber = ((UpdatedNode*)object)->GetClassNumber();
            if (classNumber == 18 || classNumber == 177)
            {
                if (object->IsDead(object->LookUpModel()))
                    ++m_numDead;
                else
                    ++m_numLiving;
            }
        }
    }
    else
    {
        m_numClients = 1;
        m_numLiving = 1;
        m_numDead = 1;
    }
    g_numClientsCounted += m_numClients;
    g_numLivingCounted += m_numLiving;
    g_numDeadCounted += m_numDead;
    int i = 0;
    int numSets = m_sets.GetSize();
    if (!onlyExisting)
    {
        for (; i < numSets; ++i)
            m_sets[i]->CollectAll(&context);
    }
    else
    {
        for (; i < numSets; ++i)
            m_sets[i]->Collect(&context);
    }
}

// For qsort: the most urgent update comes first.
// FUNCTION: 0085b570 ?ComparePriorities@sr@@YAHPBX0@Z
int ComparePriorities(const void* a, const void* b)
{
    return (*(const NetUpdate* const*)b)->m_priority - (*(const NetUpdate* const*)a)->m_priority;
}

static inline void WriteNumber(Netlib::Bitstream* stream, unsigned long value, int numBits) { stream->WriteBits(value, numBits); }

// Writes the time and the quality, then the updates that are due, the most urgent ones as long as the packet has room.
// FUNCTION: 00860050 ?Encode@NewWorldUpdate@sr@@QAE_NPAVBitstream@Netlib@@_NMPAVGameClient@PCNetwork@@@Z
bool NewWorldUpdate::Encode(Netlib::Bitstream* stream, bool onlyExisting, float packetInterval, PCNetwork::GameClient* client)
{
    ObjectManager* entityManager = GetObjectManager();
    unsigned milliseconds = entityManager->GetMilliseconds();
    bool isSent = false;
    int i;
    NetSendContext context;
    context.m_time = milliseconds / 1000.0;
    context.m_milliseconds = milliseconds;
    context.m_bandwidth = m_settings.m_bandwidth;
    context.m_debugLevel = m_settings.m_debugLevel;
    context.m_version = m_version;
    context.m_slot = m_version & (kNumSlots - 1);
    context.m_magic = m_magic;
    context.m_network = g_network;
    context.m_connection = &g_gameConnection;
    context.m_receiver = m_client;
    context.m_packetInterval = packetInterval;
    if (entityManager->DecidesTeams())
    {
        if (client)
        {
            context.m_client = client;
            context.m_receiver = client->m_index;
        }
        else
        {
            context.m_client = g_gameConnection.FindClient(context.m_receiver);
        }
    }
    else
    {
        context.m_client = g_gameConnection.m_hostGameClient;
        context.m_receiver = g_gameConnection.m_hostGameClient->m_index;
    }

    int numSets = m_sets.GetSize();
    unsigned room = stream->GetRoom();
    // What the checks for mistakes need for each set and for each update.
    unsigned numSetBits = 0;
    unsigned numUpdateBits = 0;
    if (context.m_debugLevel >= kNetDebugValues)
    {
        numSetBits = 80;
        numUpdateBits = 37;
    }
    else if (context.m_debugLevel >= kNetDebugMarks)
    {
        numSetBits = 16;
        numUpdateBits = 9;
    }

    // The quality goes by how much the machine can get for each living character.
    unsigned bandwidth = 10000000;
    unsigned quality = 3;
    unsigned characterBandwidth = bandwidth;
    if ((unsigned)m_numLiving > 0)
    {
        characterBandwidth = bandwidth / (unsigned)m_numLiving;
        if (client && entityManager->DecidesTeams())
        {
            Netlib::Conduit* conduit = client->GetConduit();
            if (conduit->m_bandwidthState.m_value != Netlib::BandwidthState::kNone)
            {
                bandwidth = conduit->GetBandwidth();
                characterBandwidth = bandwidth / (unsigned)m_numLiving;
                if (characterBandwidth < 1500)
                    quality = 0;
                else if (characterBandwidth < 2500)
                    quality = 1;
                else if (characterBandwidth < 5000)
                    quality = 2;
                else
                    quality = 3;
            }
        }
    }
    g_bandwidthSum += bandwidth;
    g_characterBandwidthSum += characterBandwidth;
    ++g_numPackets;
    if (g_hasFixedQuality)
        quality = g_fixedQuality;
    switch (quality)
    {
    case 0:
        ++g_numPacketsOfQuality[0];
        break;
    case 1:
        ++g_numPacketsOfQuality[1];
        break;
    case 2:
        ++g_numPacketsOfQuality[2];
        break;
    case 3:
        ++g_numPacketsOfQuality[3];
        break;
    }
    context.m_quality = quality;

    enum { kNumTimeBits = 32, kNumQualityBits = 2 };
    unsigned allSetBits = (numSetBits + 1) * numSets;
    unsigned firstBits = m_numHeaderBits + numUpdateBits;
    unsigned overhead = firstBits + allSetBits;
    if (room < overhead + (kNumTimeBits + kNumQualityBits))
    {
        GAME_LOG(2, "updateEncoding", ("Insufficient space in bitstream for timestamp or packet overhead; skipping encoding"));
        return false;
    }
    WriteNumber(stream, context.m_milliseconds, kNumTimeBits);
    WriteNumber(stream, context.m_quality, kNumQualityBits);
    room -= overhead + (kNumTimeBits + kNumQualityBits);

    // Which ones are due.
    unsigned numQueued = 0;
    if (!onlyExisting)
    {
        for (i = 0; i < numSets; ++i)
        {
            NetUpdateSet::Iterator j = m_sets[i]->GetUpdates();
            while (!j.IsDone())
            {
                NetUpdate* update = *j;
                ++j;
                update->m_isSelected = false;
                if (update->IsDue(&context, quality * NetUpdate::Rates::kNumPerQuality))
                {
                    update->m_priority = update->m_ages[context.m_receiver.GetValue()] + 1;
                    update->UpdatePriority(&context);
                    m_queue[numQueued++] = update;
                }
                else
                {
                    update->m_priority = 0;
                    update->m_ages[context.m_receiver.GetValue()] = 0;
                    ++g_numUpdatesNotDue[update->m_kind];
                }
            }
        }
    }
    else
    {
        for (i = 0; i < numSets; ++i)
        {
            NetUpdateSet::Iterator j = m_sets[i]->GetUpdates();
            while (!j.IsDone())
            {
                NetUpdate* update = *j;
                ++j;
                update->m_isSelected = false;
                if (!update->IsObjectGone() && update->IsDue(&context, quality * NetUpdate::Rates::kNumPerQuality))
                {
                    update->m_priority = update->m_ages[context.m_receiver.GetValue()] + 1;
                    update->UpdatePriority(&context);
                    m_queue[numQueued++] = update;
                }
                else
                {
                    update->m_priority = 0;
                    update->m_ages[context.m_receiver.GetValue()] = 0;
                    ++g_numUpdatesNotDue[update->m_kind];
                }
            }
        }
    }

    // Which of them have room, the most urgent first.
    qsort(m_queue.GetData(), numQueued, sizeof(NetUpdate*), ComparePriorities);
    for (unsigned i = 0; i < numQueued; ++i)
    {
        NetUpdate* update = m_queue[i];
        unsigned size = update->GetSize(&context);
        if (size + numUpdateBits < room)
        {
            update->m_ages[context.m_receiver.GetValue()] = 0;
            update->m_selectedSize = size;
            update->m_isSelected = true;
            room -= size + numUpdateBits;
            ++g_numUpdatesSent[update->m_kind];
        }
        else
        {
            ++update->m_ages[context.m_receiver.GetValue()];
            ++g_numUpdatesWithoutRoom[update->m_kind];
        }
    }

    // They go into the packet in the order of the sets, which both sides know.
    for (i = 0; i < numSets; ++i)
    {
        NetUpdateSet* set = m_sets[i];
        bool isPresent = false;
        unsigned index = 0;
        NetUpdateSet::Iterator k = set->GetUpdates();
        while (!k.IsDone())
        {
            NetUpdate*& update = *k;
            ++k;
            if (update->m_isSelected)
                isPresent = true;
        }
        if (isPresent)
        {
            set->WriteHeader(stream, &context);
            ++g_numSetsSent;
            NetUpdateSet::Iterator j = set->GetUpdates();
            while (!j.IsDone())
            {
                NetUpdate* update = *j;
                ++j;
                if (update->m_isSelected)
                {
                    isSent = true;
                    if (!update->IsAlwaysSent(&context))
                    {
                        bool isUpdatePresent = true;
                        stream->Transfer(isUpdatePresent);
                    }
                    update->WriteDebugHeader(stream, &context);
                    update->WriteAndCount(stream, &context);
                    update->WriteDebugTrailer(stream, &context, index);
                    update->OnSent(true, stream, &context);
                }
                else if (!update->IsNeverSent(&context))
                {
                    bool isUpdatePresent = false;
                    stream->Transfer(isUpdatePresent);
                }
                ++index;
            }
            set->WriteTrailer(stream, &context);
        }
        else
        {
            stream->Transfer(isPresent);
            ++g_numEmptySets;
            NetUpdateSet::Iterator j = set->GetUpdates();
            while (!j.IsDone())
            {
                NetUpdate* update = *j;
                ++j;
                ++g_numUpdatesInEmptySets[update->m_kind];
            }
        }
    }
    return isSent;
}

// Reads what Encode has written; the updates change their objects.
// FUNCTION: 00860880 ?Decode@NewWorldUpdate@sr@@QAEXPAVBitstream@Netlib@@GMPAVGameClient@PCNetwork@@@Z
void NewWorldUpdate::Decode(Netlib::Bitstream* stream, unsigned short packet, float packetInterval, PCNetwork::GameClient* client)
{
    NetReadContext context;
    context.m_sender = m_client;
    context.m_bandwidth = m_settings.m_bandwidth;
    context.m_version = m_version;
    context.m_slot = m_version & (kNumSlots - 1);
    context.m_magic = m_magic;
    context.m_debugLevel = m_settings.m_debugLevel;
    context.m_unknown00 = 0;
    context.m_network = g_network;
    context.m_connection = &g_gameConnection;
    context.m_packet = packet;
    context.m_update = this;
    context.m_packetInterval = packetInterval;
    if (client)
        context.m_sender = client->m_index;
    unsigned long milliseconds = 0;
    stream->ReadBits(milliseconds, 32);
    context.m_sendTime = milliseconds / 1000.0;
    unsigned long quality;
    stream->ReadBits(quality, 2);
    context.m_quality = quality;
    if (client)
    {
        GAME_LOG(0, "updateDecoding", ("Decoding NetWorldUpdate from connectionID=%u (encoded at %u ms)", context.m_sender.GetValue(), milliseconds));
    }
    else
    {
        GAME_LOG(0, "updateDecoding", ("Decoding NetWorldUpdate from connectionID=??? (encoded at %u ms)", milliseconds));
    }
    int numSets = m_sets.GetSize();
    for (int i = 0; i < numSets; ++i)
        m_sets[i]->Read(stream, &context);
}

// Tells all updates that a packet did not arrive.
// FUNCTION: 00860b60 ?OnPacketLost@NewWorldUpdate@sr@@QAEXH@Z
void NewWorldUpdate::OnPacketLost(int packet)
{
    int numSets = m_sets.GetSize();
    for (int i = 0; i < numSets; ++i)
    {
        NetUpdateSet::Iterator j = m_sets[i]->GetUpdates();
        while (!j.IsDone())
        {
            NetUpdate* update = *j;
            ++j;
            update->OnPacketLost(packet);
        }
    }
}

// All updates forget what the machine has got.
// FUNCTION: 00860bd0 ?ResetClient@NewWorldUpdate@sr@@QAEXABVDyconetConnectionIndex@Netlib@@@Z
void NewWorldUpdate::ResetClient(const Netlib::DyconetConnectionIndex& client)
{
    int numSets = m_sets.GetSize();
    for (int i = 0; i < numSets; ++i)
    {
        NetUpdateSet::Iterator j = m_sets[i]->GetUpdates();
        while (!j.IsDone())
        {
            NetUpdate* update = *j;
            ++j;
            update->ResetClient(client);
        }
    }
}

// Calls the function of all updates; what it is for is not known.
// FUNCTION: 00860c40 ?Vf0C@NewWorldUpdate@sr@@QAEXABVDyconetConnectionIndex@Netlib@@@Z
void NewWorldUpdate::Vf0C(const Netlib::DyconetConnectionIndex& client)
{
    int numSets = m_sets.GetSize();
    for (int i = 0; i < numSets; ++i)
    {
        NetUpdateSet::Iterator j = m_sets[i]->GetUpdates();
        while (!j.IsDone())
        {
            NetUpdate* update = *j;
            ++j;
            update->Vf0C(client);
        }
    }
}

// Lets two machines compare whether they have the same updates in the same order.
// FUNCTION: 00860cb0 ?GetChecksum@NewWorldUpdate@sr@@QAEIXZ
unsigned NewWorldUpdate::GetChecksum()
{
    if (GetDebugLevel() < 1)
        return 0;
    SharedString text;
    Format(text, "%d %d %d", m_version, m_client.GetValue(), m_magic);
    unsigned checksum = ::GetChecksum(text.GetText(), strnlen(text.GetText(), 0x7fffffff));
    for (int i = 0; i < m_sets.GetSize(); ++i)
    {
        NetUpdateSet::Iterator j = m_sets[i]->GetUpdates();
        while (!j.IsDone())
        {
            NetUpdate* update = *j;
            ++j;
            checksum = AddToChecksum(update, checksum);
        }
    }
    return checksum;
}

static __forceinline unsigned short GetCharacterIndex(const Adept::Player* player)
{
    unsigned short index = 0;
    Adept::Entity* character = player->GetCharacter().LookUp();
    if (character)
        index = character->GetHandleIndex();
    return index;
}

// Writes the players, those who have left and all updates into the log, to find mistakes.
// FUNCTION: 00860dd0 ?DumpContents@NewWorldUpdate@sr@@QAEXXZ
void NewWorldUpdate::DumpContents()
{
    GAME_LOG_TO(3, "worldupdatechange", (source, "-----------------------------"));
    GAME_LOG_TO(3, "worldupdatechange", (source, "-----------------------------"));
    GAME_LOG_TO(3, "worldupdatechange", (source, "-----------------------------"));
    GAME_LOG_TO(3, "worldupdatechange", (source, "-----------------------------"));
    GAME_LOG_TO(3, "worldupdatechange", (source, "STARTING DUMP VERSION NewWorldUpdate@0x%x, version=%d, debug=%d connectionID=%d, magic number=%d-----------------------------",
                                         this, m_version, GetDebugLevel(), m_client.GetValue(), m_magic));
    GAME_LOG_TO(3, "worldupdatechange", (source, "PLAYERS IN GAME -----------------------------"));
    {
        ObjectList<Adept::Player>::Iterator i(g_entityManager->GetPlayers());
        for (Adept::Player* player = i.Get(); player; player = i.Get())
        {
            ++i;
            unsigned short index = GetCharacterIndex(player);
            GAME_LOG_TO(3, "worldupdatechange", (source, "%S \t %s \t biped_id %d", ((srPlayer*)player)->m_name.GetText(), ((Adept::PlayerIdentifier&)player->GetId()).GetText(), index));
        }
    }
    GAME_LOG_TO(3, "worldupdatechange", (source, "Abandonded PLAYERS IN GAME -----------------------------"));
    {
        ObjectList<Adept::Player>::Iterator i(g_entityManager->m_abandonedPlayers);
        for (Adept::Player* player = i.Get(); player; player = i.Get())
        {
            ++i;
            unsigned short index = GetCharacterIndex(player);
            GAME_LOG_TO(3, "worldupdatechange", (source, "%S \t %s \t biped_id %d", ((srPlayer*)player)->m_name.GetText(), ((Adept::PlayerIdentifier&)player->GetId()).GetText(), index));
        }
    }
    for (int i = 0; i < m_sets.GetSize(); ++i)
    {
        GAME_LOG_TO(3, "worldupdatechange", (source, "SLOT %d -----------------------------", i));
        NetUpdateSet::Iterator j = m_sets[i]->GetUpdates();
        while (!j.IsDone())
        {
            NetUpdate* update = *j;
            ++j;
            DumpUpdate(update);
        }
    }
    GAME_LOG_TO(3, "worldupdatechange", (source, "FINISHED -------------------------"));
}

// FUNCTION: 00862140 ??1NewWorldUpdate@sr@@QAE@XZ
NewWorldUpdate::~NewWorldUpdate()
{
    int numSets = m_sets.GetSize();
    for (int i = 0; i < numSets; ++i)
        delete m_sets[i];
    m_version = 0;
    m_magic = -1;
    for (int j = 0; j < kNumSlots; ++j)
    {
        srOutboundMessageNotifier* notifier = m_notifiers[j];
        if (notifier && InterlockedDecrement(&notifier->m_userCount) == 0)
            delete notifier;
    }
}
}

// INLINE: 00861dd0 ??_GNetUpdateSet@sr@@QAEPAXI@Z

// INSTANTIATE: template class Array<sr::NetUpdateSet*>;
// INSTANTIATE: template class Array<sr::NetUpdate*>;
// INLINE: 0085d260 ??0?$Array@PAVNetUpdateSet@sr@@@@QAE@XZ
// INLINE: 0085d270 ??1?$Array@PAVNetUpdateSet@sr@@@@QAE@XZ
// INLINE: 0085d290 ??0?$Array@PAVNetUpdate@sr@@@@QAE@XZ
// INLINE: 0085d2a0 ??1?$Array@PAVNetUpdate@sr@@@@QAE@XZ
