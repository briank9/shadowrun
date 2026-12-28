// One machine of the party. The class names are those of the exe, most other names are ours.
#pragma once

#include "Bitstream.h"
#include "DyconetClient.h"
#include "NetTransaction.h"

namespace PCNetwork
{
class PartyConnection;

struct PartyClientTransactionKind
{
    enum Value { kState, kNone };

    PartyClientTransactionKind() : m_value(kNone) {}
    PartyClientTransactionKind(Value value) : m_value(value) {}

    Value m_value;
};

class PartyClientTransaction : public Netlib::DyconetHiveTransaction
{
public:
    enum { kNumStates = 6 };
    typedef Netlib::TransactionClass<PartyClientTransaction> Class;

    PartyClientTransaction() : Netlib::DyconetHiveTransaction(Class::Get()) {} // 0x0067cf80
    virtual void Serialize(Netlib::Bitstream& stream);                 // 0x006a1160
    virtual void Apply(Netlib::DyconetHiveState* state);               // 0x006a10f0
    virtual void OnApplied(Netlib::DyconetHive* hive);                 // 0x006a0d20
    virtual bool IsAllowed(Netlib::DyconetHive* hive);                 // 0x006a0d30

    static PartyClientTransaction* CreateState(const Netlib::DyconetConnectionIndex& client, int state); // 0x00693230

    // INLINE: 006a0ca0 ?GetKind@PartyClientTransaction@PCNetwork@@QBEABUPartyClientTransactionKind@2@XZ
    const PartyClientTransactionKind& GetKind() const { return m_kind; }
    // INLINE: 006a0cb0 ?GetFlags@PartyClientTransaction@PCNetwork@@QBEKXZ
    unsigned long GetFlags() const { return m_flags; }

    PartyClientTransactionKind     m_kind;                             // +0x0d0
    Netlib::DyconetConnectionIndex m_client;                           // +0x0d4
    unsigned long                  m_flags;                            // +0x11c  one bit is set, that of the state
    unsigned long                  m_mask;                             // +0x120  which bits change: always all
};

class PartyClient : public Netlib::DyconetClient
{
public:
    PartyClient(PartyConnection* connection, const Netlib::DyconetConnectionIdentifier& identifier, const Netlib::DyconetConnectionIndex& index,
        const Netlib::NetworkTrunkPortAddress& address, const Netlib::JoinKind& joinKind, const Netlib::String& name, bool isAuthority,
        bool isLocal);                                                 // 0x006a0d80
    virtual ~PartyClient();                                            // 0x006a0eb0
    virtual void CollectFullState(Netlib::List<Netlib::Transaction*>* transactions); // 0x006a1200

    // Asks the authority of the party.
    void RequestState(int state);                                      // 0x006a1240

    int              m_state;                                          // +0xb28  0 to 5
    PartyConnection* m_partyConnection;                                // +0xb2c
};
}

namespace Netlib
{
// INLINE: 006a0cc0 ?Write@Bitstream@Netlib@@QAEXABUPartyClientTransactionKind@PCNetwork@@@Z
inline void Bitstream::Write(const PCNetwork::PartyClientTransactionKind& kind) { WriteBits(*(const unsigned long*)&kind.m_value, 3); }
// INLINE: 006a0cd0 ?Read@Bitstream@Netlib@@QAEXAAUPartyClientTransactionKind@PCNetwork@@@Z
inline void Bitstream::Read(PCNetwork::PartyClientTransactionKind& kind) { ReadBits(*(unsigned long*)&kind.m_value, 3); }
}
