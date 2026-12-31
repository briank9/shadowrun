// What the machines of a party share: who leads it, and which match or which other party it goes to. The class names are those of
// the exe, most other names are ours.
#pragma once

#include "Bitstream.h"
#include "DyconetConnection.h"
#include "KeyPair.h"
#include "NetTransaction.h"
#include "NetworkAddress.h"

namespace PCNetwork
{
// What the party is doing. The names of the values are those of the exe.
struct PartyPhase
{
    enum Value { kNormal, kMembersContactNewParty, kMembersContactNewGame, kMembersJoinNewParty, kLeaderJoinNewGame, kUnset };

    PartyPhase() : m_value(kUnset) {}
    PartyPhase(Value value) : m_value(value) {}

    const char* GetText() const { return s_texts[m_value]; }

    Value m_value;

    static const char* s_texts[];                                      // 0x011000a8
};

// The match that the party is in or looks for, and its leader.
struct PartyInfo
{
    PartyInfo() { Clear(); }                                           // 0x0067cda0
    ~PartyInfo();                                                      // 0x006a18e0

    void Write(Netlib::Bitstream& stream);                             // 0x006a1a30
    void Read(Netlib::Bitstream& stream);                              // 0x006a1af0
    // INLINE: 0068f910 ?SetLeaderOnly@PartyInfo@PCNetwork@@QAEXABVUserIdentifier@Netlib@@@Z
    void SetLeaderOnly(const Netlib::UserIdentifier& leader) { m_leader = leader; }
    // INLINE: 0068d7e0 ?IsLeader@PartyInfo@PCNetwork@@QBE_NABVUserIdentifier@Netlib@@@Z
    bool IsLeader(const Netlib::UserIdentifier& user) const
    {
        const Netlib::Nonce* number = &user;
        return m_leader.m_value == number->m_value;
    }
    // Which match the party is in.
    // INLINE: 0068f8a0 ?SetMatch@PartyInfo@PCNetwork@@QAEXUMatchType@Netlib@@_NABVKeyPair@4@ABVNetworkTrunkPortAddress@4@@Z
    void SetMatch(Netlib::MatchType matchType, bool isDedicated, const Netlib::KeyPair& keys, const Netlib::NetworkTrunkPortAddress& address)
    {
        m_matchType = matchType;
        m_isDedicated = isDedicated;
        m_hasMatch = true;
        m_keys = keys;
        m_address = address;
    }
    void Clear()
    {
        m_hasMatch = false;
        m_leader.Clear();
    }

    Netlib::KeyPair                 m_keys;                            // +0x000
    Netlib::NetworkTrunkPortAddress m_address;                         // +0x060
    Netlib::UserIdentifier          m_leader;                          // +0x118
    bool                            m_hasMatch;                        // +0x168
    Netlib::MatchType               m_matchType;                       // +0x16c
    bool                            m_isDedicated;                      // +0x170
};

class PartyStateTransaction : public Netlib::DyconetHiveTransaction
{
public:
    enum { kInfo, kPhase, kOpen };
    typedef Netlib::bintOf<unsigned long, unsigned long, 4> Kind;
    typedef Netlib::TransactionClass<PartyStateTransaction> Class;

    PartyStateTransaction() : Netlib::DyconetHiveTransaction(Class::Get()) {} // 0x0067ce20
    virtual void Serialize(Netlib::Bitstream& stream);                 // 0x006a0a70
    virtual void Apply(Netlib::DyconetHiveState* state);               // 0x006a0ba0
    virtual void OnApplied(Netlib::DyconetHive* hive);                 // 0x006a0710
    virtual bool IsAllowed(Netlib::DyconetHive* hive);                 // 0x006a0740

    static PartyStateTransaction* CreateInfo(const PartyInfo& info)
    {
        PartyStateTransaction* transaction = new PartyStateTransaction;
        transaction->m_kind = kInfo;
        transaction->m_info = info;
        return transaction;
    }
    static PartyStateTransaction* CreatePhase(PartyPhase::Value phase, Netlib::KeyPair& keys, Netlib::NetworkTrunkPortAddress& address,
        const Netlib::MatchType& matchType, bool isDedicated);             // 0x00692da0
    static PartyStateTransaction* CreateOpen(bool isOpen);         // 0x00692f80

    // INLINE: 006a0600 ?GetInfo@PartyStateTransaction@PCNetwork@@QBEABUPartyInfo@2@XZ
    const PartyInfo& GetInfo() const { return m_info; }
    // INLINE: 006a0610 ?GetPhase@PartyStateTransaction@PCNetwork@@QBE?AUPartyPhase@2@XZ
    PartyPhase GetPhase() const { return m_phase; }
    // INLINE: 006a0620 ?GetKeys@PartyStateTransaction@PCNetwork@@QBEABVKeyPair@Netlib@@XZ
    const Netlib::KeyPair& GetKeys() const { return m_keys; }
    // INLINE: 006a0630 ?GetAddress@PartyStateTransaction@PCNetwork@@QBEABVNetworkTrunkPortAddress@Netlib@@XZ
    const Netlib::NetworkTrunkPortAddress& GetAddress() const { return m_address; }
    // INLINE: 006a0640 ?GetMatchType@PartyStateTransaction@PCNetwork@@QBEABUMatchType@Netlib@@XZ
    const Netlib::MatchType& GetMatchType() const { return m_matchType; }
    // INLINE: 006a0650 ?IsNextDedicated@PartyStateTransaction@PCNetwork@@QBE_NXZ
    bool IsNextDedicated() const { return m_isNextDedicated; }
    // INLINE: 006a0660 ?IsOpen@PartyStateTransaction@PCNetwork@@QBE_NXZ
    bool IsOpen() const { return m_isOpen; }

    Kind                            m_kind;                            // +0x0d0
    PartyInfo                       m_info;                            // +0x0d8
    PartyPhase                      m_phase;                           // +0x250
    Netlib::KeyPair                 m_keys;                            // +0x254
    Netlib::NetworkTrunkPortAddress m_address;                         // +0x2b4
    Netlib::MatchType               m_matchType;                       // +0x36c
    bool                            m_isNextDedicated;                 // +0x370
    bool                            m_isOpen;                          // +0x371
};

class PartyState : public PartyInfo
{
public:
    // INLINE: 0068f940 ??0PartyState@PCNetwork@@QAE@XZ
    PartyState() { Reset(); }
    void Reset();                                                      // 0x006a07c0
    void SetLeader(const Netlib::UserIdentifier& leader);              // 0x006a0870
    // The same step as SetLeaderOnly, for the state that is in use. The exe has both.
    // INLINE: 0068fa10 ?ChangeLeader@PartyState@PCNetwork@@QAEXABVUserIdentifier@Netlib@@@Z
    void ChangeLeader(const Netlib::UserIdentifier& leader) { m_leader = leader; }
    void OnTransaction(const PartyStateTransaction& transaction);      // 0x006a08d0
    void CollectFullState(Netlib::List<Netlib::Transaction*>* transactions); // 0x006a0be0

    PartyPhase::Value GetPhase() const { return m_phase.m_value; }
    bool IsNextDedicated() const { return m_isNextDedicated; }
    bool IsOpen() const { return m_isOpen; }

    Netlib::DyconetConnectionIndex  m_unknown178;                      // +0x178  not set for a new leader
    PartyPhase                      m_phase;                           // +0x1c0
    // Where the party goes in that phase.
    Netlib::KeyPair                 m_nextKeys;                        // +0x1c4
    Netlib::NetworkTrunkPortAddress m_nextAddress;                     // +0x224
    Netlib::MatchType               m_nextMatchType;                   // +0x2dc
    bool                            m_isNextDedicated;                 // +0x2e0
    bool                            m_isOpen;                          // +0x2e1
};
}

namespace Netlib
{
// INLINE: 006a0690 ?Write@Bitstream@Netlib@@QAEXABUPartyPhase@PCNetwork@@@Z
inline void Bitstream::Write(const PCNetwork::PartyPhase& phase) { WriteBits(*(const unsigned long*)&phase.m_value, 3); }
// INLINE: 006a06a0 ?Read@Bitstream@Netlib@@QAEXAAUPartyPhase@PCNetwork@@@Z
inline void Bitstream::Read(PCNetwork::PartyPhase& phase) { ReadBits(*(unsigned long*)&phase.m_value, 3); }
}
