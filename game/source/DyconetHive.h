// What all machines of a session share: the machines and the players. Only a Transaction changes it, and the last ones are kept,
// so that they can be sent to the machines that do not have them yet. The class names are those of the exe, the names of the
// functions are ours.
#pragma once

#include "DyconetClient.h"
#include "NetMap.h"
#include "NetTransaction.h"
#include "UserManager.h"

namespace Netlib
{
// A player.
class User
{
public:
    virtual ~User();
    // The change that adds him, for a machine that does not know him yet.
    virtual Transaction* CreateFullTransaction();                      // 0x0065e730

    // INLINE: 0063ce70 ?GetLocalIndex@User@Netlib@@QBEABULocalUserIndex@2@XZ
    const LocalUserIndex& GetLocalIndex() const { return m_localIndex; }

    int                    m_unknown08;                                // +0x08
    UserIndex              m_index;                                    // +0x0c
    UserIdentifier         m_identifier;                               // +0x58
    DyconetConnectionIndex m_client;                                   // +0xa8  his machine
    LocalUserIndex         m_localIndex;                               // +0xf0  which player of his machine he is
};

// Something that is kept whole on every machine.
class HiveState
{
public:
    virtual void Vf00() = 0;
    virtual void Vf01() = 0;
    virtual ~HiveState();                                              // 0x00659110
};

class DyconetHiveState : public HiveState
{
public:
    DyconetHiveState();                                                // 0x0065c550
    virtual void Vf00();                                               // 0x006593a0
    virtual void Vf01();                                               // 0x006593b0
    virtual ~DyconetHiveState();                                       // 0x0065c660

    bool HasClient(const DyconetConnectionIdentifier& identifier) const; // 0x0065a640
    DyconetClient* FindClient(const DyconetConnectionIdentifier& identifier) const; // 0x0065a6a0
    bool HasClient(const DyconetConnectionIndex& index) const;         // 0x0065a700
    DyconetClient* FindClient(const DyconetConnectionIndex& index) const; // 0x0065a760
    bool HasClient(const NetworkTrunkPortAddress& address) const;      // 0x0065a7c0
    DyconetClient* FindClient(const NetworkTrunkPortAddress& address) const; // 0x0065a860
    bool HasUser(const UserIdentifier& user);                          // 0x0065bc70
    User* FindUser(const UserIdentifier& user);                        // 0x0065a980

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

// The last changes, the oldest first.
class TransactionRing
{
public:
    // INLINE: 0063dc30 ?IsEmpty@TransactionRing@Netlib@@QBE_NXZ
    bool IsEmpty() const { return m_isEmpty; }
    // INLINE: 00642cb0 ?IsFull@TransactionRing@Netlib@@QBEHXZ
    int IsFull() const { return !m_isEmpty && m_end == m_start; }
    // INLINE: 0063dc40 ?PushBack@TransactionRing@Netlib@@QAEXABQAVTransaction@2@@Z
    void PushBack(Transaction* const& transaction)
    {
        m_transactions[m_end] = transaction;
        m_end = (m_end + 1) % m_capacity;
        m_isEmpty = false;
    }
    // INLINE: 0063dc70 ?PopFront@TransactionRing@Netlib@@QAEXXZ
    void PopFront()
    {
        m_start = (m_start + 1) % m_capacity;
        m_isEmpty = m_end == m_start;
    }
    // INLINE: 0063dc90 ?GetFront@TransactionRing@Netlib@@QAEAAPAVTransaction@2@XZ
    Transaction*& GetFront() { return m_transactions[m_start]; }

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

    // INLINE: 0063c440 ?GetNextNumber@Hive@Netlib@@QBEABV?$bintOf@_K_K$0CA@@2@XZ
    const TransactionNumber& GetNextNumber() const { return m_nextNumber; }
    void SetNextNumber(const TransactionNumber& number) { m_nextNumber = number; }
    // INLINE: 0063c450 ?Suspend@Hive@Netlib@@QAEXXZ
    void Suspend() { m_isSuspended = true; }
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

    DyconetConnection* m_connection;                                   // +0x30
};
}
