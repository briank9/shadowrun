// What the machines of a match tell each other about an object again and again: where it is, how healthy it is and so on. There is
// one class for each kind of these updates. The class names are those of the exe, most other names are ours.
#pragma once

#include "Array.h"
#include "Bitstream.h"
#include "DyconetIdentifier.h"
#include "Node.h"
#include "ShadowrunAllocator.h"
#include <map>

namespace Adept { class Entity; class Network; }
namespace PCNetwork { class GameClient; class GameConnection; }

namespace sr
{
class NetUpdateSet;
class NewWorldUpdate;

// The machines of a match have numbers below this one.
enum { kMaxNetClients = 32 };

// The numbers and the names of the kinds are those of the table at 0x01104490.
enum NetUpdateKind
{
    kBipedPositionUpdate,
    kBipedCombatUpdate,
    kBipedVisualUpdate,
    kWeaponUpdate,
    kCollidablePositionUpdate,
    kMagicEffectsUpdate,
    kObjectDamageUpdate,
    kSimpleObjectDamageUpdate,
    kProjectileArmedUpdate,
    kTechUpdate,
    kPlayerUpdate,
    kTeamUpdate,
    kNumNetUpdateKinds
};

// How much is written only to find mistakes: 2: marks at the end of each part, 3: also what the other side should know already.
enum { kNetDebugMarks = 2, kNetDebugValues = 3 };

// What the updates need to know while a packet is written.
struct NetSendContext
{
    // INLINE: 0085da70 ??0NetSendContext@sr@@QAE@XZ
    NetSendContext() : m_debugLevel(kNetDebugMarks), m_bandwidth(0) {}

    double                         m_time;                             // +0x00  in seconds
    unsigned                       m_milliseconds;                     // +0x08  the same
    Netlib::DyconetConnectionIndex m_receiver;                         // +0x0c
    int                            m_version;                          // +0x54  of the NewWorldUpdate
    int                            m_slot;                             // +0x58  the lowest 5 bits of the version
    int                            m_magic;                            // +0x5c
    unsigned char                  m_debugLevel;                       // +0x60
    float                          m_packetInterval;                   // +0x64  the average time between two packets
    unsigned                       m_quality;                          // +0x68  0 to 3, by how much the other machine can receive
    Adept::Network*                m_network;                          // +0x6c
    PCNetwork::GameConnection*     m_connection;                       // +0x70
    PCNetwork::GameClient*         m_client;                           // +0x74
    unsigned char                  m_bandwidth;                        // +0x78  "bandwidth" in a text of the exe
};

// The same while a packet is read.
struct NetReadContext
{
    // INLINE: 0085da90 ??0NetReadContext@sr@@QAE@XZ
    NetReadContext() : m_debugLevel(kNetDebugMarks), m_bandwidth(0) {}
    unsigned char GetDebugLevel() const { return m_debugLevel; }
    unsigned char GetBandwidth() const { return m_bandwidth; }

    float                          m_unknown00;                        // +0x00  only set to 0
    double                         m_receiveTime;                      // +0x08  in seconds, by the clock of the match
    double                         m_sendTime;                         // +0x10  the same
    Netlib::DyconetConnectionIndex m_sender;                           // +0x18
    int                            m_version;                          // +0x60
    int                            m_slot;                             // +0x64
    int                            m_magic;                            // +0x68
    unsigned char                  m_debugLevel;                       // +0x6c
    unsigned char                  m_bandwidth;                        // +0x6d
    unsigned short                 m_packet;                           // +0x6e  the name is a guess
    NewWorldUpdate*                m_update;                           // +0x70
    float                          m_packetInterval;                   // +0x74
    unsigned                       m_quality;                          // +0x78
    Adept::Network*                m_network;                          // +0x7c
    PCNetwork::GameConnection*     m_connection;                       // +0x80
};

// The same while the updates take their values from the objects.
struct NetCollectContext
{
    double                     m_time;                                 // +0x00  in seconds
    unsigned                   m_milliseconds;                         // +0x08
    PCNetwork::GameConnection* m_connection;                           // +0x0c
    Adept::Network*            m_network;                              // +0x10
    int                        m_version;                              // +0x14
    int                        m_slot;                                 // +0x18
};

class NetUpdate
{
public:
    // isSkippedForOwner: the machine that the object belongs to does not get it. usesOwnRates: that machine gets it more often.
    NetUpdate(unsigned char kind, Node* object, bool isSkippedForOwner, bool usesOwnRates, int index);  // 0x008623e0
    virtual ~NetUpdate();                                              // 0x0085ead0
    // Here these three do nothing. The names come from what the classes do.
    virtual void Detach();                                             // 0x0085ebc0  before the version that it belongs to is replaced
    virtual void Attach(int slot);                                     // 0x0085ebd0
    virtual void Collect(NetCollectContext* context);                  // 0x0085ebe0  takes the values from the object
    virtual void Write(Netlib::Bitstream* stream, NetSendContext* context);                       // 0x0085b3f0
    virtual void OnSent(bool unknown, Netlib::Bitstream* stream, NetSendContext* context);        // 0x0085cd80
    virtual void ReadAndApply(Netlib::Bitstream* stream, NetReadContext* context);                // 0x0085b410
    virtual void OnAbsent(NetReadContext* context);                    // 0x0085b4e0  the packet does not have it
    virtual void Read(Netlib::Bitstream* stream, NetReadContext* context);                        // 0x0085ebf0
    virtual void Apply(NetReadContext* context);                       // 0x0085ec00
    virtual void OnPacketLost(int packet);                             // 0x0085b460
    virtual void ResetClient(const Netlib::DyconetConnectionIndex& client);                       // 0x0085cdb0
    virtual void Vf0C(const Netlib::DyconetConnectionIndex& client);   // 0x0085ec10
    virtual void Skip(Netlib::Bitstream* stream, NetReadContext* context);                        // 0x0085b440
    virtual unsigned GetSize(NetSendContext* context);                 // 0x0085b450  in bits
    // rates: which of the rates of the kind counts.
    virtual bool IsDue(NetSendContext* context, int rates);            // 0x0085cd00
    virtual const char* GetName() const = 0;
    virtual int GetKind() const = 0;
    virtual void Initialize();                                         // 0x0085b490
    virtual int Vf13() = 0;                                            // another number of the kind; what it is for is not known
    virtual unsigned GetBufferSize() = 0;                              // in bytes; the most that the values take
    virtual bool HasFixedObject();                                     // 0x0085ec20  a guess
    virtual void UpdatePriority(NetSendContext* context);              // 0x0085cc80
    // These say that no bit has to tell whether a packet has the update, because it is always or never there.
    virtual bool IsNeverSent(NetSendContext* context);                 // 0x0085ec30
    virtual bool IsNeverSent(NetReadContext* context);                 // 0x0085ec40
    virtual bool IsAlwaysSent(NetSendContext* context);                // 0x0085ec50
    virtual bool IsAlwaysSent(NetReadContext* context);                // 0x0085ec60
    virtual void WriteAndCount(Netlib::Bitstream* stream, NetSendContext* context);               // 0x0085cc30
    virtual void WriteDebugHeader(Netlib::Bitstream* stream, NetSendContext* context);            // 0x0085ce60
    virtual void WriteDebugTrailer(Netlib::Bitstream* stream, NetSendContext* context, int index);// 0x0085cec0
    virtual bool IsObjectGone();                                       // 0x0085ce00

    // Somebody else uses the update too.
    // INLINE: 0085bf90 ?AddReference@NetUpdate@sr@@QAEXXZ
    void AddReference() { ++m_numReferences; }
    // Deletes the update when nobody uses it any more.
    // INLINE: 0085bfa0 ?Release@NetUpdate@sr@@QAEXXZ
    void Release()
    {
        if (--m_numReferences == 0)
            delete this;
    }
    // INLINE: 0085bfc0 ?GetObject@NetUpdate@sr@@QAEAAV?$ObjectHandle@VNode@@@@XZ
    ObjectHandle<Node>& GetObject() { return m_object; }

    void UpdateOwner(NetCollectContext* context);                      // 0x0085d760

    // Returns the update of the kind that the object has already, else makes one. The caller must release it.
    static NetUpdate* GetOrCreate(unsigned char kind, Node* object, bool isSkippedForOwner, bool usesOwnRates, int index);   // 0x0085ec70
    static void InitializeShared();                                    // 0x00861fd0
    static void ShutdownShared();                                      // 0x00862720

    struct Key
    {
        Key(unsigned char kind, Node* object, bool isSkippedForOwner, bool usesOwnRates, int index)
            : m_kind(kind), m_object(object), m_isSkippedForOwner(isSkippedForOwner), m_usesOwnRates(usesOwnRates), m_index(index)
        {
        }

        unsigned char m_kind;                                          // +0x00
        Node*         m_object;                                        // +0x04
        unsigned char m_isSkippedForOwner;                             // +0x08
        unsigned char m_usesOwnRates;                                  // +0x09
        unsigned      m_index;                                         // +0x0c
    };
    // INLINE: 0085bf40 ?IsLess@NetUpdate@sr@@SA_NABUKey@12@0@Z
    static bool IsLess(const Key& a, const Key& b)
    {
        if (a.m_kind < b.m_kind)
            return true;
        if (a.m_kind == b.m_kind)
        {
            if (a.m_object < b.m_object)
                return true;
            if (a.m_object == b.m_object)
            {
                if (a.m_isSkippedForOwner < b.m_isSkippedForOwner)
                    return true;
                if (a.m_isSkippedForOwner == b.m_isSkippedForOwner)
                {
                    if (a.m_index < b.m_index)
                        return true;
                    if (a.m_index == b.m_index && a.m_usesOwnRates < b.m_usesOwnRates)
                        return true;
                }
            }
        }
        return false;
    }
    struct IsKeyLess
    {
        bool operator()(const Key& a, const Key& b) const { return IsLess(a, b); }
    };
    typedef std::map<Key, NetUpdate*, IsKeyLess, ShadowrunAllocator<std::pair<const Key, NetUpdate*> > > UpdateMap;
    class SharedMap : public UpdateMap
    {
    public:
        SharedMap() throw() {}
        static void* operator new(unsigned size)
        {
            void* block = Mem_AllocWithTlsHeap(size, g_shadowrunHeap);
            if (block == 0)
                throw std::bad_alloc();
            return block;
        }
        static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }
    };
    static SharedMap* s_shared;                                        // 0x0195975c  all updates that exist

    // How often a kind is sent, in seconds from one time to the next.
    class Rates
    {
    public:
        // For each quality three numbers.
        enum { kNormal, kOwner, kSlow, kNumPerQuality };

        Rates()
        {
            m_intervals[kSlow] = 1.0f / 5;
            m_intervals[kNormal] = 1.0f / 10;
            m_intervals[kOwner] = 1.0f / 10;
            m_intervals[kNumPerQuality + kSlow] = 1.0f / 7;
            m_intervals[kNumPerQuality + kNormal] = 1.0f / 15;
            m_intervals[kNumPerQuality + kOwner] = 1.0f / 15;
            m_intervals[2 * kNumPerQuality + kSlow] = 1.0f / 10;
            m_intervals[2 * kNumPerQuality + kNormal] = 1.0f / 20;
            m_intervals[2 * kNumPerQuality + kOwner] = 1.0f / 20;
            m_intervals[3 * kNumPerQuality + kSlow] = 1.0f / 30;
            m_intervals[3 * kNumPerQuality + kNormal] = 1.0f / 30;
            m_intervals[3 * kNumPerQuality + kOwner] = 1.0f / 30;
        }
        float operator[](int i) const { return m_intervals[i]; }
        // How often in a second, for the lower three qualities.
        void Set(float slow0, float normal0, float owner0, float slow1, float normal1, float owner1, float slow2, float normal2, float owner2)
        {
            m_intervals[kSlow] = 1.0 / slow0;
            m_intervals[kNormal] = 1.0 / normal0;
            m_intervals[kOwner] = 1.0 / owner0;
            m_intervals[kNumPerQuality + kSlow] = 1.0 / slow1;
            m_intervals[kNumPerQuality + kNormal] = 1.0 / normal1;
            m_intervals[kNumPerQuality + kOwner] = 1.0 / owner1;
            m_intervals[2 * kNumPerQuality + kSlow] = 1.0 / slow2;
            m_intervals[2 * kNumPerQuality + kNormal] = 1.0 / normal2;
            m_intervals[2 * kNumPerQuality + kOwner] = 1.0 / owner2;
        }

        float m_intervals[4 * kNumPerQuality];
    };
    static Rates s_rates[kNumNetUpdateKinds];                          // 0x01959768

    // How urgent a kind is.
    struct Urgency
    {
        Urgency()
        {
            m_limit = 30;
            m_ownerLimit = 30;
            m_base = 50;
            m_ownerBase = 50;
        }
        void Set(unsigned limit, unsigned base, unsigned ownerLimit, unsigned ownerBase)
        {
            m_limit = limit;
            m_base = base;
            m_ownerLimit = ownerLimit;
            m_ownerBase = ownerBase;
        }

        unsigned m_limit;                                              // +0x00  after so many packets it does not get more urgent
        unsigned m_base;                                               // +0x04  how urgent it is at the beginning
        unsigned m_ownerLimit;                                         // +0x08  the same for the machine that the object belongs to
        unsigned m_ownerBase;                                          // +0x0c
    };
    static Urgency s_urgencies[kNumNetUpdateKinds];                    // 0x019599a8
    static int s_unknown04474;                                         // 0x01104474  only set
    static int s_restPriority;                                         // 0x01104478  of a character who has just come to rest
    static int s_armedPriority;                                        // 0x0110447c  of a projectile that will explode

    enum { kFirstCounter = 0x400, kMaxUrgency = 600, kLeastPriority = 200 };   // of the statistics; for UpdatePriority

    bool                                m_isSelected;                  // +0x008  goes into the packet that is being written
    bool                                m_isSkippedForOwner;           // +0x009
    bool                                m_usesOwnRates;                // +0x00a
    Netlib::DyconetConnectionIdentifier m_owner;                       // +0x010  the machine that the object belongs to
    unsigned                            m_priority;                    // +0x060  0: is not sent now
    int                                 m_kind;                        // +0x064
    Array<unsigned>                     m_ages;                        // +0x068  for each machine: how many packets it waits already
    bool                                m_isSent[kMaxNetClients];      // +0x070
    double                              m_sendTimes[kMaxNetClients];   // +0x090

protected:
    ObjectHandle<Node>                  m_object;                      // +0x190

private:
    Node*                               m_objectKey;                   // +0x194  only for the key

protected:
    Netlib::Bitstream                   m_stream;                      // +0x198  the update as it is sent
    int                                 m_unknown1D0;                  // +0x1d0  see Vf13

public:
    unsigned                            m_size;                        // +0x1d4  in bits
    unsigned                            m_selectedSize;                // +0x1d8  the size in the packet that is being written

private:
    int                                 m_numReferences;               // +0x1dc
    int                                 m_index;                       // +0x1e0  only for the key

public:
    int                                 m_objectNumber;                // +0x1e4  the place of the object in the table of the handles

protected:
    int                                 m_packets[kMaxNetClients];     // +0x1e8  in which it was sent the last time

public:
    double                              m_lastReadTime;                // +0x268

private:
    unsigned char                       m_keyKind;                     // +0x270
    bool                                m_isShared;                    // +0x271  is in s_shared

protected:
    bool                                m_isCollected;                 // +0x272

private:
    static void InitializeRates();                                     // 0x0085c710
};

// Makes the updates of the kinds.
struct NetUpdateClass
{
    typedef NetUpdate* (*CreateFunction)(Node* object, bool isSkippedForOwner, bool usesOwnRates, int index);

    // INLINE: 0085bef0 ??0NetUpdateClass@sr@@QAE@P6APAVNetUpdate@1@PAVNode@@_N1H@ZHPBD@Z
    NetUpdateClass(CreateFunction create, int kind, const char* name) : m_create(create), m_kind(kind), m_name(name) {}

    CreateFunction m_create;                                           // +0x00
    int            m_kind;                                             // +0x04
    const char*    m_name;                                             // +0x08
};
extern NetUpdateClass g_netUpdateClasses[kNumNetUpdateKinds];          // 0x01104490
}
