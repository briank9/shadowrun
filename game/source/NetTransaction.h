// The changes to what all machines of a session share: the list of the machines, what is known about each of them, and the
// players. The authority numbers every change and sends it to the others, so that all of them make the same ones in the same order.
// The class names are those of the exe, the names of the functions are ours.
#pragma once

#include "Bitstream.h"
#include "DyconetIdentifier.h"
#include "NetMessageMemory.h"
#include "NetString.h"
#include "NetTime.h"
#include "NetworkAddress.h"
#include "UserName.h"

namespace Netlib
{
class DyconetHive;
class DyconetHiveState;
class Transaction;

typedef bintOf<unsigned __int64, unsigned __int64, 32> TransactionNumber;

// Describes one kind of change, as AbstractMessageClass does it for messages.
class AbstractTransactionClass
{
public:
    // INLINE: 0063eb90 ??0AbstractTransactionClass@Netlib@@QAE@PBD@Z
    AbstractTransactionClass(const char* name) : m_name(name) {}
    virtual Transaction* Create(Bitstream& stream) = 0;

    MessageNumber m_number;                                            // +0x04
    const char*   m_name;                                              // +0x08
    int           m_unknown0C;                                         // +0x0c
};

// All kinds of changes.
class TransactionClassCollection
{
public:
    void Remove(AbstractTransactionClass* transactionClass);           // 0x00658e40
    void Add(AbstractTransactionClass* transactionClass);              // 0x00658e60  gives it a number
    AbstractTransactionClass* Find(const MessageNumber& number);       // 0x00658ec0
    // INLINE: 0063c3d0 ?Get@TransactionClassCollection@Netlib@@SAAAV12@XZ
    static TransactionClassCollection& Get() { return s_instance; }

private:
    static TransactionClassCollection s_instance;                      // 0x010f9068

    int m_unknown00;                                                   // +0x00
};

class Transaction
{
public:
    Transaction(AbstractTransactionClass* transactionClass) : m_class(transactionClass) {}
    // INLINE: 004d3360 ??1Transaction@Netlib@@UAE@XZ
    // INLINE: 004d3fc0 ??_GTransaction@Netlib@@UAEPAXI@Z
    virtual ~Transaction() {}
    void Release() { delete this; }
    virtual void Serialize(Bitstream& stream);                         // 0x00658c30  the number of the kind and that of the change
    virtual void Apply(DyconetHiveState* state) = 0;
    // After the change was made.
    // INLINE: 004d3370 ?OnApplied@Transaction@Netlib@@UAEXPAVDyconetHive@2@@Z
    virtual void OnApplied(DyconetHive* hive) {}
    // The authority asks this before it accepts the change of another machine.
    // INLINE: 004d3380 ?IsAllowed@Transaction@Netlib@@UAE_NPAVDyconetHive@2@@Z
    virtual bool IsAllowed(DyconetHive* hive) { return true; }

    // INLINE: 0063c3e0 ?GetClass@Transaction@Netlib@@QBEPAVAbstractTransactionClass@2@XZ
    AbstractTransactionClass* GetClass() const { return m_class; }
    // INLINE: 0063c3f0 ?GetNumber@Transaction@Netlib@@QBEABV?$bintOf@_K_K$0CA@@2@XZ
    const TransactionNumber& GetNumber() const { return m_number; }
    // INLINE: 0063c400 ?GetName@Transaction@Netlib@@QBEPBDXZ
    const char* GetName() const { return m_class->m_name; }

    static void* operator new(unsigned size) { return Allocate(size, kMemoryTransaction); }
    static void operator delete(void* block) { Free(block, kMemoryTransaction); }

    AbstractTransactionClass* m_class;                                 // +0x08
    TransactionNumber         m_number;                                // +0x10
};

// The object behind a kind of change. There is one, from RegisterMessageClasses to UnregisterMessageClasses.
template <class T>
class TransactionClass : public AbstractTransactionClass
{
public:
    TransactionClass(const char* name) : AbstractTransactionClass(name)
    {
        s_instance = this;
        TransactionClassCollection::Get().Add(this);
    }
    ~TransactionClass()
    {
        TransactionClassCollection::Get().Remove(this);
        s_instance = 0;
    }
    virtual Transaction* Create(Bitstream& stream)
    {
        T* transaction = new T;
        transaction->Serialize(stream);
        return transaction;
    }
    static TransactionClass* Get() { return s_instance; }

    static void* operator new(unsigned size) { return Allocate(size, kMemoryTransactionClass); }
    static void operator delete(void* block) { Free(block, kMemoryTransactionClass); }

    static TransactionClass* s_instance;
};

// The first change of a session. What its values are for is not known: it does not write them.
class InitializeDyconetHiveTransaction : public Transaction
{
public:
    typedef TransactionClass<InitializeDyconetHiveTransaction> Class;

    // INLINE: 006404d0 ??0InitializeDyconetHiveTransaction@Netlib@@QAE@XZ
    InitializeDyconetHiveTransaction() : Transaction(Class::Get()) {}
    // INLINE: 00640550 ??1InitializeDyconetHiveTransaction@Netlib@@UAE@XZ
    // INLINE: 006405a0 ??_GInitializeDyconetHiveTransaction@Netlib@@UAEPAXI@Z
    // INLINE: 00640540 ?Serialize@InitializeDyconetHiveTransaction@Netlib@@UAEXAAVBitstream@2@@Z
    virtual void Serialize(Bitstream& stream) { Transaction::Serialize(stream); }
    virtual void Apply(DyconetHiveState* state);                       // 0x00659490
    virtual void OnApplied(DyconetHive* hive);                         // 0x006594a0

    // INLINE: 00640560 ??2InitializeDyconetHiveTransaction@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryInitializeDyconetHiveTransaction); }
    // INLINE: 00640580 ??3InitializeDyconetHiveTransaction@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryInitializeDyconetHiveTransaction); }

    DyconetConnectionIdentifier m_unknown18;                           // +0x18
    DyconetConnectionIndex      m_unknown68;                           // +0x68
    PortAddress                 m_unknownB0;                           // +0xb0
};

// A change that remembers which machine has asked for it.
class DyconetHiveTransaction : public Transaction
{
public:
    // INLINE: 004d4b50 ??0DyconetHiveTransaction@Netlib@@QAE@PAVAbstractTransactionClass@1@@Z
    DyconetHiveTransaction(AbstractTransactionClass* transactionClass) : Transaction(transactionClass) {}
    // INLINE: 004d4c90 ??1DyconetHiveTransaction@Netlib@@UAE@XZ
    // INLINE: 004d4ba0 ??_GDyconetHiveTransaction@Netlib@@UAEPAXI@Z

    // INLINE: 006405d0 ?SetSource@DyconetHiveTransaction@Netlib@@QAEXABVNetworkTrunkPortAddress@2@@Z
    void SetSource(const NetworkTrunkPortAddress& source) { m_source = source; }

    // INLINE: 0063cd70 ?GetSource@DyconetHiveTransaction@Netlib@@QBEABVNetworkTrunkPortAddress@2@XZ
    const NetworkTrunkPortAddress& GetSource() const { return m_source; }

    NetworkTrunkPortAddress m_source;                                  // +0x18
};

struct ClientTransactionKind
{
    enum Value { kBandwidthTest, kConnectivity, kBandwidth, kReliability, kNone };

    // INLINE: 0063e680 ??0ClientTransactionKind@Netlib@@QAE@XZ
    ClientTransactionKind() : m_value(kNone) {}
    // INLINE: 0063e690 ??0ClientTransactionKind@Netlib@@QAE@W4Value@01@@Z
    ClientTransactionKind(Value value) : m_value(value) {}
    // INLINE: 0063e6a0 ??8ClientTransactionKind@Netlib@@QBE_NABU01@@Z
    bool operator==(const ClientTransactionKind& other) const { return m_value == other.m_value; }

    Value m_value;
};

struct ConnectionTransactionKind
{
    enum Value { kAdd, kRemove, kBandwidthTestState, kBandwidthTestCandidate, kNone };

    // INLINE: 0063e730 ??0ConnectionTransactionKind@Netlib@@QAE@XZ
    ConnectionTransactionKind() : m_value(kNone) {}
    // INLINE: 0063e740 ??0ConnectionTransactionKind@Netlib@@QAE@W4Value@01@@Z
    ConnectionTransactionKind(Value value) : m_value(value) {}

    Value m_value;
};

struct BandwidthTestState
{
    enum Value { kOff, kReady, kTesting, kNone };

    BandwidthTestState() : m_value(kNone) {}
    bool IsUnset() const { return (unsigned)m_value >= kNone; }
    BandwidthTestState(Value value) : m_value(value) {}
    bool operator==(const BandwidthTestState& other) const { return m_value == other.m_value; }

    Value m_value;
};

// What a machine has found out about its connections.
class DyconetClientTransaction : public DyconetHiveTransaction
{
public:
    typedef TransactionClass<DyconetClientTransaction> Class;

    // INLINE: 006405e0 ??0DyconetClientTransaction@Netlib@@QAE@XZ
    DyconetClientTransaction() : DyconetHiveTransaction(Class::Get()) {}
    // INLINE: 00640680 ??1DyconetClientTransaction@Netlib@@UAE@XZ
    // INLINE: 00640790 ??_GDyconetClientTransaction@Netlib@@UAEPAXI@Z
    virtual void Serialize(Bitstream& stream);                         // 0x00646a80
    virtual void Apply(DyconetHiveState* state);                       // 0x0065b790
    virtual void OnApplied(DyconetHive* hive);                         // 0x006594c0
    virtual bool IsAllowed(DyconetHive* hive);                         // 0x006594f0
    // The state of the bandwidth test of a machine.
    // INLINE: 00646a00 ?CreateBandwidthTest@DyconetClientTransaction@Netlib@@SAPAV12@ABVDyconetConnectionIndex@2@KABVNetTime@2@K@Z
    static DyconetClientTransaction* CreateBandwidthTest(const DyconetConnectionIndex& client, unsigned long numTests, const NetTime& time, unsigned long estimate)
    {
        DyconetClientTransaction* transaction = new DyconetClientTransaction;
        transaction->m_kind = ClientTransactionKind::kBandwidthTest;
        transaction->m_client = client;
        transaction->m_numTests = numTests;
        transaction->m_time = time;
        transaction->m_estimate = estimate;
        return transaction;
    }

    // INLINE: 00640750 ??2DyconetClientTransaction@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryDyconetClientTransaction); }
    // INLINE: 00640770 ??3DyconetClientTransaction@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryDyconetClientTransaction); }

    // INLINE: 0063cd80 ?GetKind@DyconetClientTransaction@Netlib@@QBEABUClientTransactionKind@2@XZ
    const ClientTransactionKind& GetKind() const { return m_kind; }
    // INLINE: 0063cd90 ?GetClient@DyconetClientTransaction@Netlib@@QBEABVDyconetConnectionIndex@2@XZ
    const DyconetConnectionIndex& GetClient() const { return m_client; }
    // INLINE: 0063cda0 ?GetTime@DyconetClientTransaction@Netlib@@QBEABVNetTime@2@XZ
    const NetTime& GetTime() const { return m_time; }
    // INLINE: 0063cdb0 ?GetNumTests@DyconetClientTransaction@Netlib@@QBEKXZ
    unsigned long GetNumTests() const { return m_numTests; }
    // INLINE: 0063cdc0 ?GetEstimate@DyconetClientTransaction@Netlib@@QBEKXZ
    unsigned long GetEstimate() const { return m_estimate; }
    // INLINE: 0063cdd0 ?GetConnectivity@DyconetClientTransaction@Netlib@@QBEKXZ
    unsigned long GetConnectivity() const { return m_connectivity; }
    // INLINE: 0063cde0 ?GetBandwidth@DyconetClientTransaction@Netlib@@QBE?AV?$bintOf@_K_K$0CA@@2@XZ
    PacketTime GetBandwidth() const { return m_bandwidth; }
    // INLINE: 0063ce00 ?GetLatency@DyconetClientTransaction@Netlib@@QBE?AV?$bintOf@_K_K$0CA@@2@XZ
    PacketTime GetLatency() const { return m_latency; }
    // INLINE: 0063ce20 ?GetNatType@DyconetClientTransaction@Netlib@@QBEABUClientNatType@2@XZ
    const ClientNatType& GetNatType() const { return m_natType; }
    // INLINE: 0063ce30 ?GetReliability@DyconetClientTransaction@Netlib@@QBEMXZ
    float GetReliability() const { return m_reliability; }

    ClientTransactionKind  m_kind;                                     // +0xd0
    DyconetConnectionIndex m_client;                                   // +0xd4
    NetTime                m_time;                                     // +0x120  of the bandwidth test
    unsigned long          m_numTests;                                 // +0x128
    unsigned long          m_estimate;                                 // +0x12c  how much the machine can send
    PacketTime             m_bandwidth;                                // +0x130
    PacketTime             m_latency;                                  // +0x138  to all other machines on average, in milliseconds
    ClientNatType          m_natType;                                  // +0x140
    unsigned long          m_connectivity;                             // +0x144  one bit for each machine that it can reach
    float                  m_reliability;                              // +0x148  as a host, from 0 to 1
};

// Which machines take part.
class DyconetConnectionTransaction : public DyconetHiveTransaction
{
public:
    typedef TransactionClass<DyconetConnectionTransaction> Class;

    // INLINE: 006407e0 ??0DyconetConnectionTransaction@Netlib@@QAE@XZ
    DyconetConnectionTransaction()
        : DyconetHiveTransaction(Class::Get()), m_joinKind((JoinKind)2)
    {
    }
    // INLINE: 006408e0 ??1DyconetConnectionTransaction@Netlib@@UAE@XZ
    // INLINE: 00640a30 ??_GDyconetConnectionTransaction@Netlib@@UAEPAXI@Z
    virtual void Serialize(Bitstream& stream);                         // 0x00646e20
    virtual void Apply(DyconetHiveState* state);                       // 0x0065b780
    virtual void OnApplied(DyconetHive* hive);                         // 0x006594b0
    virtual bool IsAllowed(DyconetHive* hive);                         // 0x006594e0

    // INLINE: 00646c20 ?CreateAdd@DyconetConnectionTransaction@Netlib@@SAPAV12@ABVDyconetConnectionIdentifier@2@ABW4JoinKind@2@ABVString@2@ABVNetworkTrunkPortAddress@2@ABVDyconetConnectionIndex@2@@Z
    static DyconetConnectionTransaction* CreateAdd(const DyconetConnectionIdentifier& client, const JoinKind& joinKind, const String& name,
        const NetworkTrunkPortAddress& address, const DyconetConnectionIndex& index)
    {
        DyconetConnectionTransaction* transaction = new DyconetConnectionTransaction;
        transaction->m_kind = ConnectionTransactionKind::kAdd;
        transaction->m_client = client;
        transaction->m_joinKind = joinKind;
        transaction->m_name = name;
        transaction->m_address = address;
        transaction->m_index = index;
        return transaction;
    }
    // INLINE: 00646ce0 ?CreateRemove@DyconetConnectionTransaction@Netlib@@SAPAV12@ABVDyconetConnectionIdentifier@2@ABVNetworkTrunkPortAddress@2@@Z
    static DyconetConnectionTransaction* CreateRemove(const DyconetConnectionIdentifier& client, const NetworkTrunkPortAddress& address)
    {
        DyconetConnectionTransaction* transaction = new DyconetConnectionTransaction;
        transaction->m_kind = ConnectionTransactionKind::kRemove;
        transaction->m_client = client;
        transaction->m_address = address;
        return transaction;
    }
    // INLINE: 00646d60 ?CreateBandwidthTestState@DyconetConnectionTransaction@Netlib@@SAPAV12@ABUBandwidthTestState@2@@Z
    static DyconetConnectionTransaction* CreateBandwidthTestState(const BandwidthTestState& state)
    {
        DyconetConnectionTransaction* transaction = new DyconetConnectionTransaction;
        transaction->m_kind = ConnectionTransactionKind::kBandwidthTestState;
        transaction->m_bandwidthTestState = state;
        return transaction;
    }
    // INLINE: 00646db0 ?CreateBandwidthTestCandidate@DyconetConnectionTransaction@Netlib@@SAPAV12@ABVDyconetConnectionIndex@2@@Z
    static DyconetConnectionTransaction* CreateBandwidthTestCandidate(const DyconetConnectionIndex& candidate)
    {
        DyconetConnectionTransaction* transaction = new DyconetConnectionTransaction;
        transaction->m_kind = ConnectionTransactionKind::kBandwidthTestCandidate;
        transaction->m_candidate = candidate;
        return transaction;
    }

    // INLINE: 006409f0 ??2DyconetConnectionTransaction@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryDyconetConnectionTransaction); }
    // INLINE: 00640a10 ??3DyconetConnectionTransaction@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryDyconetConnectionTransaction); }

    ConnectionTransactionKind   m_kind;                                // +0xd0
    JoinKind                    m_joinKind;                            // +0xd4
    String                      m_name;                                // +0xd8
    DyconetConnectionIdentifier m_client;                              // +0xe0
    DyconetConnectionIndex      m_index;                               // +0x130
    NetworkTrunkPortAddress     m_address;                             // +0x178
    BandwidthTestState          m_bandwidthTestState;                  // +0x230
    DyconetConnectionIndex      m_candidate;                           // +0x234  the machine that is tested next
};

struct UserTransactionKind
{
    enum Value { kAdd, kRemove, kSkill, kMutes, kNone };

    UserTransactionKind() : m_value(kNone) {}

    Value m_value;
};

// The skill of a player with fewer bits, for the lists of the matches.
typedef bintOf<unsigned long, unsigned long, 6> UserSkill;

// Which players take part, and what is known about them.
class UserTransaction : public DyconetHiveTransaction
{
public:
    typedef TransactionClass<UserTransaction> Class;

    // INLINE: 004d4bd0 ??0UserTransaction@Netlib@@QAE@XZ
    UserTransaction() : DyconetHiveTransaction(Class::Get()), m_natKind((NatKind)4), m_name(UserName::kEmpty) {}
    // INLINE: 004d4d80 ??_GUserTransaction@Netlib@@UAEPAXI@Z
    virtual void Serialize(Bitstream& stream);
    virtual void Apply(DyconetHiveState* state);                       // 0x0065b7a0
    virtual void OnApplied(DyconetHive* hive);                         // 0x006594d0
    virtual bool IsAllowed(DyconetHive* hive);                         // 0x00659500

    // INLINE: 00646f70 ?CreateRemove@UserTransaction@Netlib@@SAPAV12@ABVUserIdentifier@2@@Z
    static UserTransaction* CreateRemove(const UserIdentifier& user)
    {
        UserTransaction* transaction = new UserTransaction;
        transaction->m_kind.m_value = UserTransactionKind::kRemove;
        transaction->m_user = user;
        return transaction;
    }
    // INLINE: 004d4df0 ?CreateMutes@UserTransaction@Netlib@@SAPAV12@ABVUserIdentifier@2@K@Z
    static UserTransaction* CreateMutes(const UserIdentifier& user, unsigned long mutes)
    {
        UserTransaction* transaction = new UserTransaction;
        transaction->m_kind.m_value = UserTransactionKind::kMutes;
        transaction->m_user = user;
        transaction->m_mutes = mutes;
        return transaction;
    }

    // INLINE: 004d3ff0 ??2UserTransaction@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryUserTransaction); }
    // INLINE: 004d4010 ??3UserTransaction@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryUserTransaction); }

    // INLINE: 0063ce80 ?GetKind@UserTransaction@Netlib@@QBEABUUserTransactionKind@2@XZ
    const UserTransactionKind& GetKind() const { return m_kind; }
    // INLINE: 0063ce90 ?GetUser@UserTransaction@Netlib@@QBEABVUserIdentifier@2@XZ
    const UserIdentifier& GetUser() const { return m_user; }
    // INLINE: 0063cea0 ?GetClient@UserTransaction@Netlib@@QBEABVDyconetConnectionIndex@2@XZ
    const DyconetConnectionIndex& GetClient() const { return m_client; }

    UserTransactionKind    m_kind;                                     // +0xd0
    UserIdentifier         m_user;                                     // +0xd8
    UserIndex              m_index;                                    // +0x128
    DyconetConnectionIndex m_client;                                   // +0x170  the machine of the player
    NatKind                m_natKind;                                  // +0x1b8
    UserName               m_name;                                     // +0x1bc
    UserSkill              m_skill;                                    // +0x1fc
    unsigned long          m_mutes;                                    // +0x200  one bit for each player that he does not want to hear
};
}
