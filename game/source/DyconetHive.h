// What all machines of a session share: the machines and the players. Only a Transaction changes it, and the last ones are kept,
// so that they can be sent to the machines that do not have them yet. The class names are those of the exe, the names of the
// functions are ours.
#pragma once

#include "DyconetClient.h"
#include "NetMap.h"
#include "NetTransaction.h"
#include "UserManager.h"

extern "C" void __debugbreak();
#pragma intrinsic(__debugbreak)

namespace Netlib
{
// A player.
class User
{
public:
    User(DyconetConnection* connection, const UserIndex& index, const UserIdentifier& identifier, const DyconetConnectionIndex& client,
        const LocalUserIndex& localIndex, const UserName& name, const UserSkill& skill, unsigned long mutes); // 0x0065e4b0
    virtual ~User();                                                   // 0x0065e7c0
    // The change that adds him, for a machine that does not know him yet.
    virtual Transaction* CreateFullTransaction();                      // 0x0065e730

    // Only the classes that are made from this one have memory of their own.
    static void* operator new(unsigned)
    {
        __debugbreak();
        return 0;
    }

    // INLINE: 006590f0 ?GetIndex@User@Netlib@@QBEABVUserIndex@2@XZ
    const UserIndex& GetIndex() const { return m_index; }
    // INLINE: 0063ce70 ?GetLocalIndex@User@Netlib@@QBEABULocalUserIndex@2@XZ
    const LocalUserIndex& GetLocalIndex() const { return m_localIndex; }
    // Whether his bit is set in a mask with one bit for each player.
    bool IsIn(unsigned long mask) const
    {
        unsigned index = m_index.m_value;
        return (mask & (1 << index)) != 0;
    }
    // INLINE: 004d3400 ?GetMutes@User@Netlib@@QBEKXZ
    unsigned long GetMutes() const { return m_mutes; }
    // INLINE: 004d3410 ?SetVoiceTime@User@Netlib@@QAEXN@Z
    void SetVoiceTime(double time) { m_voiceTime = time; }

    DyconetConnection*     m_connection;                               // +0x08
    UserIndex              m_index;                                    // +0x0c
    UserIdentifier         m_identifier;                               // +0x58
    DyconetConnectionIndex m_client;                                   // +0xa8  his machine
    LocalUserIndex         m_localIndex;                               // +0xf0  which player of his machine he is
    UserName               m_name;                                     // +0xf4
    UserSkill              m_skill;                                    // +0x134
    unsigned long          m_mutes;                                    // +0x138  one bit for each player that he does not want to hear
    double                 m_voiceTime;                                // +0x140  when his voice came in the last time, -1 at first
};

// Something that is kept whole on every machine.
class HiveState
{
public:
    // INLINE: 006591f0 ??0HiveState@Netlib@@QAE@XZ
    // Adds the changes that make everything new, for a machine that does not know it yet.
    virtual bool CollectFullState(List<Transaction*>* transactions) = 0;
    virtual void Clear() = 0;
    virtual ~HiveState();                                              // 0x00659110
};

class DyconetHiveState : public HiveState
{
public:
    DyconetHiveState();                                                // 0x0065c550
    virtual bool CollectFullState(List<Transaction*>* transactions);   // 0x006593b0
    virtual void Clear();                                              // 0x006593a0
    virtual ~DyconetHiveState();                                       // 0x0065c660

    void Apply(InitializeDyconetHiveTransaction& transaction);   // 0x006593d0
    void Apply(DyconetConnectionTransaction& transaction);       // 0x0065a9c0
    void Apply(DyconetClientTransaction& transaction);           // 0x0065b1b0
    void Apply(UserTransaction& transaction);                    // 0x0065b6a0

    bool HasClient(const DyconetConnectionIdentifier& identifier); // 0x0065a640
    DyconetClient* FindClient(const DyconetConnectionIdentifier& identifier); // 0x0065a6a0
    bool HasClient(const DyconetConnectionIndex& index);         // 0x0065a700
    DyconetClient* FindClient(const DyconetConnectionIndex& index); // 0x0065a760
    bool HasClient(const NetworkTrunkPortAddress& address);      // 0x0065a7c0
    DyconetClient* FindClient(const NetworkTrunkPortAddress& address); // 0x0065a860
    bool HasUser(const UserIdentifier& user);                          // 0x0065bc70
    User* FindUser(const UserIdentifier& user);                        // 0x0065a980
    bool HasUser(const UserIndex& index);                              // 0x0065a900
    User* FindUser(const UserIndex& index);                            // 0x0065a940
    // Not set when there are 32 players already.
    UserIndex GetFreeUserIndex();                                      // 0x0065b610

    // INLINE: 00659a50 ??2DyconetHiveState@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryDyconetHiveState); }
    // INLINE: 00659a70 ??3DyconetHiveState@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryDyconetHiveState); }

    typedef Map<UserIdentifier, User*> UserMap;
    typedef Map<NetworkTrunkPortAddress, DyconetClient*> ClientMap;

    // INLINE: 0063cd30 ?GetClients@DyconetHiveState@Netlib@@QAEAAV?$Map@VNetworkTrunkPortAddress@Netlib@@PAVDyconetClient@2@@2@XZ
    ClientMap& GetClients() { return m_clients; }
    // INLINE: 0063cd40 ?GetUsers@DyconetHiveState@Netlib@@QAEAAV?$Map@VUserIdentifier@Netlib@@PAVUser@2@@2@XZ
    UserMap& GetUsers() { return m_users; }
    // INLINE: 0063cd50 ?SetConnection@DyconetHiveState@Netlib@@QAEXPAVDyconetConnection@2@@Z
    void SetConnection(DyconetConnection* connection) { m_connection = connection; }
    // INLINE: 0063cd60 ?GetTestState@DyconetHiveState@Netlib@@QBE?AUBandwidthTestState@2@XZ
    BandwidthTestState GetTestState() const { return m_testState; }
    // INLINE: 00640490 ?GetTestCandidate@DyconetHiveState@Netlib@@QBE?AVDyconetConnectionIndex@2@XZ
    DyconetConnectionIndex GetTestCandidate() const { return m_testCandidate; }

    UserMap                m_users;                                    // +0x008
    ClientMap              m_clients;                                  // +0x0d0
    DyconetConnection*     m_connection;                               // +0x25c
    BandwidthTestState     m_testState;                                // +0x260
    DyconetConnectionIndex m_testCandidate;                            // +0x264  the machine that is tested
    UserIndex              m_nextUser;                                 // +0x2ac
};

// INLINE: 0065a1d0 ??0?$Map@VUserIdentifier@Netlib@@PAVUser@2@@Netlib@@QAE@XZ
// INLINE: 0065ba80 ??0?$Map@VNetworkTrunkPortAddress@Netlib@@PAVDyconetClient@2@@Netlib@@QAE@XZ
// INLINE: 00659750 ??0Element@?$Map@VUserIdentifier@Netlib@@PAVUser@2@@Netlib@@QAE@PAU012@0@Z
// INLINE: 0065a210 ??0Element@?$Map@VNetworkTrunkPortAddress@Netlib@@PAVDyconetClient@2@@Netlib@@QAE@PAU012@0@Z
// Takes a player out of the map and returns the place after it. The player is not deleted.
// INLINE: 0065a430 ?Erase@?$Map@VUserIdentifier@Netlib@@PAVUser@2@@Netlib@@QAE?AVIterator@12@V312@@Z
// Takes a machine out of the map and returns the place after it. The machine is not deleted.
// INLINE: 0065a2b0 ?Erase@?$Map@VNetworkTrunkPortAddress@Netlib@@PAVDyconetClient@2@@Netlib@@QAE?AVIterator@12@V312@@Z
// INLINE: 00659660 ??9Iterator@?$Map@VUserIdentifier@Netlib@@PAVUser@2@@Netlib@@QBE_NABV012@@Z
// INLINE: 00659680 ??9Iterator@?$Map@VNetworkTrunkPortAddress@Netlib@@PAVDyconetClient@2@@Netlib@@QBE_NABV012@@Z
// INLINE: 006596c0 ??0Iterator@?$Map@VUserIdentifier@Netlib@@PAVUser@2@@Netlib@@QAE@PAUElement@12@@Z
// INLINE: 00659820 ??CIterator@?$Map@VUserIdentifier@Netlib@@PAVUser@2@@Netlib@@QBEPAUElement@12@XZ
// INLINE: 00659830 ??CIterator@?$Map@VNetworkTrunkPortAddress@Netlib@@PAVDyconetClient@2@@Netlib@@QBEPAUElement@12@XZ
// INLINE: 00659800 ??3Element@?$Map@VUserIdentifier@Netlib@@PAVUser@2@@Netlib@@SAXPAX@Z
// INLINE: 00659840 ??3Element@?$Map@VNetworkTrunkPortAddress@Netlib@@PAVDyconetClient@2@@Netlib@@SAXPAX@Z
// INLINE: 006597e0 ??2Element@?$Map@VNetworkTrunkPortAddress@Netlib@@PAVDyconetClient@2@@Netlib@@SAPAXI@Z
// INLINE: 0065a3f0 ??0Element@?$Map@VNetworkTrunkPortAddress@Netlib@@PAVDyconetClient@2@@Netlib@@QAE@ABVNetworkTrunkPortAddress@2@ABQAVDyconetClient@2@PAU012@2@Z
// INLINE: 0065e2a0 ??0Element@?$Map@VUserIdentifier@Netlib@@PAVUser@2@@Netlib@@QAE@ABVUserIdentifier@2@ABQAVUser@2@PAU012@2@Z
// INLINE: 0065e300 ??2Element@?$Map@VUserIdentifier@Netlib@@PAVUser@2@@Netlib@@SAPAXI@Z
// INLINE: 0065c540 ??1?$Map@VUserIdentifier@Netlib@@PAVUser@2@@Netlib@@QAE@XZ
// INSTANTIATE: typedef Netlib::DyconetHiveState::UserMap HiveUserMap; typedef Netlib::DyconetHiveState::ClientMap HiveClientMap;
// INSTANTIATE: template HiveUserMap::Map(); template HiveUserMap::~Map(); template HiveUserMap::Iterator HiveUserMap::Erase(HiveUserMap::Iterator); template class HiveUserMap::Iterator; template struct HiveUserMap::Element;
// INSTANTIATE: template HiveClientMap::Map(); template HiveClientMap::Iterator HiveClientMap::Erase(HiveClientMap::Iterator); template class HiveClientMap::Iterator; template struct HiveClientMap::Element;

// The last changes, the oldest first.
class TransactionRing
{
public:
    enum { kMemoryRingBufferStorage = 0x35 };

    // INLINE: 00658840 ??0TransactionRing@Netlib@@QAE@I@Z
    // INLINE: 00658880 ??1TransactionRing@Netlib@@QAE@XZ
    explicit TransactionRing(unsigned capacity) : m_capacity(capacity)
    {
        m_transactions = (Transaction**)Memory::Get()->Allocate(m_capacity * sizeof(Transaction*), kMemoryRingBufferStorage);
        Clear();
    }
    ~TransactionRing() { Memory::Get()->Free(m_transactions, kMemoryRingBufferStorage); }

    void Clear()
    {
        m_start = 0;
        m_end = 0;
        m_isEmpty = true;
    }
    // INLINE: 0063dc30 ?IsEmpty@TransactionRing@Netlib@@QBE_NXZ
    bool IsEmpty() const { return m_isEmpty; }
    // INLINE: 00642cb0 ?IsFull@TransactionRing@Netlib@@QBEHXZ
    int IsFull() const { return !m_isEmpty && m_end == m_start; }
    // Adds a change at the end. Does not check whether there is room.
    // INLINE: 0063dc40 ?PushBack@TransactionRing@Netlib@@QAEXABQAVTransaction@2@@Z
    void PushBack(Transaction* const& transaction)
    {
        m_transactions[m_end] = transaction;
        m_end = (m_end + 1) % m_capacity;
        m_isEmpty = false;
    }
    // Takes the oldest change out of the ring.
    // INLINE: 0063dc70 ?PopFront@TransactionRing@Netlib@@QAEXXZ
    void PopFront()
    {
        m_start = (m_start + 1) % m_capacity;
        m_isEmpty = m_end == m_start;
    }
    // INLINE: 0063dc90 ?GetFront@TransactionRing@Netlib@@QAEAAPAVTransaction@2@XZ
    Transaction*& GetFront() { return m_transactions[m_start]; }

    // 0 is the last one.
    // INLINE: 006596a0 ?GetFromBack@TransactionRing@Netlib@@QAEAAPAVTransaction@2@I@Z
    Transaction*& GetFromBack(unsigned number) { return m_transactions[(m_end - number + m_capacity - 1) % m_capacity]; }

    unsigned      m_capacity;                                          // +0x00
    bool          m_isEmpty;                                           // +0x04
    unsigned      m_end;                                               // +0x08
    unsigned      m_start;                                             // +0x0c
    Transaction** m_transactions;                                      // +0x10
};

class Hive
{
public:
    Hive(int capacity);                                                // 0x00658a30
    virtual ~Hive();                                                   // 0x00658a90

    // Numbers a change and makes it.
    void AddTransaction(Transaction* transaction);                     // 0x00646030
    // Makes a change that only this machine makes: it gets no number and is not kept.
    __forceinline void ApplyTransaction(Transaction* transaction)
    {
        transaction->Apply(m_state);
        transaction->OnApplied((DyconetHive*)this);
        transaction->Release();
    }
    // Forgets the changes before that number.
    void DiscardTransactions(const TransactionNumber& number);         // 0x0063ebf0
    void DiscardTransactions();                                        // 0x00658a10  all of them

    void AddTransactions(List<Transaction*>& transactions);            // 0x0065bbf0
    // Makes changes that bring everything, not only what is new.
    void AddFullState(List<Transaction*>& transactions, const TransactionNumber& nextNumber); // 0x0065a470

    // INLINE: 00658790 ?ClearState@Hive@Netlib@@QAEXXZ
    void ClearState() { m_state->Clear(); }
    // INLINE: 0063c440 ?GetNextNumber@Hive@Netlib@@QBEABV?$bintOf@_K_K$0CA@@2@XZ
    const TransactionNumber& GetNextNumber() const { return m_nextNumber; }
    void SetNextNumber(const TransactionNumber& number) { m_nextNumber = number; }
    // Holds the hive while the authority changes (a guess); Resume goes on.
    // INLINE: 0063c450 ?Suspend@Hive@Netlib@@QAEXXZ
    void Suspend() { m_isSuspended = true; }
    // Goes on after Suspend.
    // INLINE: 0063c460 ?Resume@Hive@Netlib@@QAEXXZ
    void Resume() { m_isSuspended = false; }

    DyconetHiveState* m_state;                                         // +0x08
    TransactionRing   m_transactions;                                  // +0x0c
    TransactionNumber m_nextNumber;                                    // +0x20
    bool              m_isSuspended;                                   // +0x28  a guess: while the authority changes
};

class DyconetHive : public Hive
{
public:
    DyconetHive();                                                     // 0x0065c690
    virtual ~DyconetHive();                                            // 0x0065c730

    // INLINE: 00640a60 ??2DyconetHive@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryDyconetHive); }
    // INLINE: 00640a80 ??3DyconetHive@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryDyconetHive); }

    // INLINE: 0063ce40 ?GetState@DyconetHive@Netlib@@QBEPAVDyconetHiveState@2@XZ
    DyconetHiveState* GetState() const { return m_state; }
    // INLINE: 0063ce50 ?SetConnection@DyconetHive@Netlib@@QAEXPAVDyconetConnection@2@@Z
    void SetConnection(DyconetConnection* connection)
    {
        m_connection = connection;
        m_state->SetConnection(connection);
    }

    void OnTransaction(const InitializeDyconetHiveTransaction& transaction);
    void OnTransaction(const DyconetConnectionTransaction& transaction);
    void OnTransaction(const DyconetClientTransaction& transaction);
    void OnTransaction(const UserTransaction& transaction);
    bool AuthorizeTransaction(const DyconetConnectionTransaction& transaction);
    bool AuthorizeTransaction(const DyconetClientTransaction& transaction);
    bool AuthorizeTransaction(const UserTransaction& transaction);

    DyconetConnection* m_connection;                                   // +0x30
};
}
