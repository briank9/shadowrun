// One player of the party. The class names are those of the exe, most other names are ours.
#pragma once

#include "Bitstream.h"
#include "DyconetHive.h"
#include "GameMemory.h"
#include "NetTransaction.h"

namespace PCNetwork
{
class PartyConnection;

class PartyUserTransaction : public Netlib::DyconetHiveTransaction
{
public:
    enum { kAdd, kRemove };
    typedef Netlib::bintOf<unsigned long, unsigned long, 4> Kind;
    typedef Netlib::TransactionClass<PartyUserTransaction> Class;

    PartyUserTransaction() : Netlib::DyconetHiveTransaction(Class::Get()), m_localIndex(Netlib::LocalUserIndex::kNobody), m_name(Netlib::UserName::kEmpty) {} // 0x0067d030
    virtual void Serialize(Netlib::Bitstream& stream);                 // 0x006a16c0
    virtual void Apply(Netlib::DyconetHiveState* state);               // 0x006a18d0
    virtual void OnApplied(Netlib::DyconetHive* hive);                 // 0x006a1330
    virtual bool IsAllowed(Netlib::DyconetHive* hive);                 // 0x006a1340

    static PartyUserTransaction* CreateAdd(const Netlib::UserIdentifier& user, const Netlib::UserIndex& index, const Netlib::DyconetConnectionIndex& client,
        const Netlib::LocalUserIndex& localIndex, const Netlib::UserName& name, const Netlib::UserSkill& skill, unsigned long mutes); // 0x006932a0

    // The message that a user has left the party.
    // INLINE: 0074d570 ?CreateRemove@PartyUserTransaction@PCNetwork@@SAPAV12@ABVUserIdentifier@Netlib@@@Z
    static PartyUserTransaction* CreateRemove(const Netlib::UserIdentifier& user)
    {
        PartyUserTransaction* transaction = new PartyUserTransaction;
        transaction->m_kind = kRemove;
        transaction->m_user = user;
        return transaction;
    }

    // INLINE: 006a1270 ?GetIndex@PartyUserTransaction@PCNetwork@@QBEABVUserIndex@Netlib@@XZ
    const Netlib::UserIndex& GetIndex() const { return m_index; }
    // INLINE: 006a1280 ?GetClient@PartyUserTransaction@PCNetwork@@QBEABVDyconetConnectionIndex@Netlib@@XZ
    const Netlib::DyconetConnectionIndex& GetClient() const { return m_client; }
    // INLINE: 006a1290 ?GetLocalIndex@PartyUserTransaction@PCNetwork@@QBEABULocalUserIndex@Netlib@@XZ
    const Netlib::LocalUserIndex& GetLocalIndex() const { return m_localIndex; }
    // INLINE: 006a12a0 ?GetUserName@PartyUserTransaction@PCNetwork@@QBEABUUserName@Netlib@@XZ
    const Netlib::UserName& GetUserName() const { return m_name; }
    // INLINE: 006a12b0 ?GetSkill@PartyUserTransaction@PCNetwork@@QBEABV?$bintOf@KK$05@Netlib@@XZ
    const Netlib::UserSkill& GetSkill() const { return m_skill; }
    // INLINE: 006a12c0 ?GetMutes@PartyUserTransaction@PCNetwork@@QBEKXZ
    unsigned long GetMutes() const { return m_mutes; }

    Kind                           m_kind;                             // +0x0d0
    Netlib::UserIdentifier         m_user;                             // +0x0d8
    Netlib::UserIndex              m_index;                            // +0x128
    Netlib::DyconetConnectionIndex m_client;                           // +0x170  the machine of the player
    Netlib::LocalUserIndex         m_localIndex;                       // +0x1b8  which player of his machine he is
    Netlib::UserName               m_name;                             // +0x1bc
    Netlib::UserSkill              m_skill;                            // +0x1fc
    unsigned long                  m_mutes;                            // +0x200  one bit for each player that he does not want to hear
};

class PartyUser : public Netlib::User
{
public:
    PartyUser(Netlib::DyconetConnection* connection, const Netlib::UserIndex& index, const Netlib::UserIdentifier& identifier,
        const Netlib::DyconetConnectionIndex& client, const Netlib::LocalUserIndex& localIndex, const Netlib::UserName& name,
        const Netlib::UserSkill& skill, unsigned long mutes);          // 0x006a14c0
    virtual ~PartyUser();                                              // 0x006a1370
    virtual Netlib::Transaction* CreateFullTransaction();              // 0x006a1680

    static __forceinline void* operator new(unsigned size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_gameHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    int              m_unknown148;                                     // +0x148
    PartyConnection* m_partyConnection;                                // +0x14c
    bool             m_isLocal;                                        // +0x150  he plays on this machine
    bool             m_leavesSilently;                                 // +0x151  the menu is not told when he leaves
};
}
