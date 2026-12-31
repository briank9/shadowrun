// One machine of the match: how far it is with loading and in which part of the game it is. The class names are those of the exe,
// most other names are ours.
#pragma once

#include "Bitstream.h"
#include "DyconetClient.h"
#include "NetTransaction.h"

namespace sr { class WorldUpdateHistory; }

namespace PCNetwork
{
class GameConnection;

// The part of the game a machine is in. The names of the values are those of the exe.
struct ApplicationState
{
    enum Value { kUnknown, kSafe, kShell, kMpShell, kLoading, kGame, kPostGame, kUnset };

    ApplicationState() : m_value(kUnset) {}
    // INLINE: 0069e190 ??0ApplicationState@PCNetwork@@QAE@W4Value@01@@Z
    ApplicationState(Value value) : m_value(value) {}
    const char* GetText() const { return s_texts[m_value]; }
    // INLINE: 0074bac0 ??9ApplicationState@PCNetwork@@QBE_NABU01@@Z
    bool operator!=(const ApplicationState& other) const { return m_value != other.m_value; }

    Value m_value;

    static const char* s_texts[];                                      // 0x01100010
};

// The part of a round, an Adept::GameState. The names of the values are those of the exe.
struct RoundPhase
{
    enum Value { kInit, kPrepare, kStart, kIn, kSudden, kEnd, kFinalize, kScoreboard, kNetwork, kEndGame, kUnset };

    RoundPhase() : m_value(kUnset) {}
    // INLINE: 0069e1a0 ??0RoundPhase@PCNetwork@@QAE@W4Value@01@@Z
    RoundPhase(Value value) : m_value(value) {}
    // INLINE: 0069e1b0 ?GetText@RoundPhase@PCNetwork@@QBEPBDXZ
    const char* GetText() const { return s_texts[m_value]; }

    Value m_value;

    static const char* s_texts[];                                      // 0x01100030
};

struct GameClientTransactionKind
{
    enum Value { kFlags, kApplicationState, kRoundPhase, kNone };

    GameClientTransactionKind() : m_value(kNone) {}
    // INLINE: 0069e1c0 ??0GameClientTransactionKind@PCNetwork@@QAE@W4Value@01@@Z
    GameClientTransactionKind(Value value) : m_value(value) {}

    Value m_value;
};

class GameClientTransaction : public Netlib::DyconetHiveTransaction
{
public:
    // The bits of the flags.
    enum { kReady, kLoaded, kMapLoaded, kRunning, kPrimed, kNumFlags };
    typedef Netlib::TransactionClass<GameClientTransaction> Class;

    GameClientTransaction() : Netlib::DyconetHiveTransaction(Class::Get()) {} // 0x0067cce0
    virtual void Serialize(Netlib::Bitstream& stream);                 // 0x0069e4e0
    virtual void Apply(Netlib::DyconetHiveState* state);               // 0x0069ea70
    virtual void OnApplied(Netlib::DyconetHive* hive);                 // 0x0069e130
    virtual bool IsAllowed(Netlib::DyconetHive* hive);                 // 0x0069e160

    static GameClientTransaction* CreateFlags(const Netlib::DyconetConnectionIndex& client, unsigned long flags); // 0x0069ea80
    static GameClientTransaction* CreateFlag(const Netlib::DyconetConnectionIndex& client, int flag, bool isSet); // 0x0069eaf0
    static GameClientTransaction* CreateApplicationState(const Netlib::DyconetConnectionIndex& client, const ApplicationState& state); // 0x0069eb70
    static GameClientTransaction* CreateRoundPhase(const Netlib::DyconetConnectionIndex& client, const RoundPhase& phase); // 0x0069ebd0

    GameClientTransactionKind      m_kind;                             // +0x0d0
    Netlib::DyconetConnectionIndex m_client;                           // +0x0d4
    unsigned long                  m_flags;                            // +0x11c
    unsigned long                  m_mask;                             // +0x120  which flags change
    ApplicationState               m_state;                            // +0x124
    RoundPhase                     m_phase;                            // +0x128
};

class GameClient : public Netlib::DyconetClient
{
public:
    GameClient(GameConnection* connection, const Netlib::DyconetConnectionIdentifier& identifier, const Netlib::DyconetConnectionIndex& index,
        const Netlib::NetworkTrunkPortAddress& address, const Netlib::JoinKind& joinKind, const Netlib::String& name, bool isAuthority,
        bool isLocal);                                                 // 0x0069e2a0
    virtual ~GameClient();                                             // 0x0069dfa0
    // The player has said so.
    virtual bool Vf02();                                               // 0x0069e260
    virtual void CollectFullState(Netlib::List<Netlib::Transaction*>* transactions); // 0x0069ec30

    // Whether nothing speaks against a match with this machine: its party belongs to it.
    bool IsPartyReady() const;                                         // 0x0069e480

    bool GetFlag(int flag) const { return (m_flags >> flag & 1) != 0; }
    // INLINE: 0069e270 ?IsLoaded@GameClient@PCNetwork@@QBE_NXZ
    bool IsLoaded() const { return m_flagBits.m_isLoaded; }
    // INLINE: 0069e280 ?IsMapLoaded@GameClient@PCNetwork@@QBE_NXZ
    bool IsMapLoaded() const { return m_flagBits.m_isMapLoaded; }
    // Whether the bit for running is set for this machine.
    // INLINE: 0069e290 ?IsRunning@GameClient@PCNetwork@@QBE_NXZ
    bool IsRunning() const
    {
        unsigned flags = m_flags;
        flags >>= GameClientTransaction::kRunning;
        return flags & 1;
    }
    // INLINE: 0071e240 ?GetHistory@GameClient@PCNetwork@@QBEPAVWorldUpdateHistory@sr@@XZ
    sr::WorldUpdateHistory* GetHistory() const { return m_history; }
    // INLINE: 0072c3f0 ?SetHistory@GameClient@PCNetwork@@QAEXPAVWorldUpdateHistory@sr@@@Z
    void SetHistory(sr::WorldUpdateHistory* history) { m_history = history; }
    // INLINE: 0072c410 ?GetBitUsage@GameClient@PCNetwork@@QAEAAUConduitBitUsage@Netlib@@XZ
    Netlib::ConduitBitUsage& GetBitUsage() { return m_bitUsage; }
    bool IsPrimed() const { return m_flagBits.m_isPrimed; }
    // Whether the connection to this machine is active.
    // INLINE: 0069e0c0 ?IsActive@GameClient@PCNetwork@@QBE_NXZ
    bool IsActive() const { return m_conduit->IsActive(); }
    bool IsActiveByCall() const;                                       // 0x0069e0c0  the same, where the exe calls it
    const ApplicationState& GetApplicationState() const { return m_applicationState; }
    const RoundPhase& GetRoundPhase() const { return m_roundPhase; }

    // The ones that begin with Request ask the authority, the others are for the authority itself.
    void RequestReady(bool isReady);                                   // 0x0069ecb0
    void SetPrimed(bool isPrimed);                                     // 0x0069ece0
    void SetLoaded(bool isLoaded);                                     // 0x0069ed10
    void RequestLoaded(bool isLoaded);                                 // 0x0069ed40
    void SetMapLoaded(bool isLoaded);                                  // 0x0069ed70
    void RequestMapLoaded(bool isLoaded);                              // 0x0069eda0
    void SetRunning(bool isRunning);                                   // 0x0069edd0
    void RequestRunning(bool isRunning);                               // 0x0069ee00
    void RequestApplicationState(ApplicationState state);              // 0x0069ee30
    void RequestRoundPhase(RoundPhase phase);                          // 0x0069ee60

    struct FlagBits
    {
        unsigned m_isReady : 1;
        unsigned m_isLoaded : 1;
        unsigned m_isMapLoaded : 1;
        unsigned m_isRunning : 1;
        unsigned m_isPrimed : 1;
    };
    union
    {
        unsigned long m_flags;                                         // +0xb28
        FlagBits      m_flagBits;
    };
    ApplicationState m_applicationState;                               // +0xb2c
    RoundPhase       m_roundPhase;                                     // +0xb30
    Netlib::ConduitBitUsage m_bitUsage;                                // +0xb34  in the last second
    GameConnection*  m_gameConnection;                                 // +0xbac
    Netlib::Trunk*   m_trunk;                                          // +0xbb0
    sr::WorldUpdateHistory* m_history;                                 // +0xbb4
    int              m_unknownBB8[2];                                  // +0xbb8
};
}

namespace Netlib
{
// Writes the state in 3 bits.
// INLINE: 0069df40 ?Write@Bitstream@Netlib@@QAEXABUApplicationState@PCNetwork@@@Z
inline void Bitstream::Write(const PCNetwork::ApplicationState& state) { WriteBits(*(const unsigned long*)&state.m_value, 3); }
// Reads the state from 3 bits.
// INLINE: 0069df50 ?Read@Bitstream@Netlib@@QAEXAAUApplicationState@PCNetwork@@@Z
inline void Bitstream::Read(PCNetwork::ApplicationState& state) { ReadBits(*(unsigned long*)&state.m_value, 3); }
// Writes the phase in 4 bits.
// INLINE: 0069df60 ?Write@Bitstream@Netlib@@QAEXABURoundPhase@PCNetwork@@@Z
inline void Bitstream::Write(const PCNetwork::RoundPhase& phase) { WriteBits(*(const unsigned long*)&phase.m_value, 4); }
// Reads the phase from 4 bits.
// INLINE: 0069df70 ?Read@Bitstream@Netlib@@QAEXAAURoundPhase@PCNetwork@@@Z
inline void Bitstream::Read(PCNetwork::RoundPhase& phase) { ReadBits(*(unsigned long*)&phase.m_value, 4); }
// Writes the kind in 3 bits.
// INLINE: 0069df80 ?Write@Bitstream@Netlib@@QAEXABUGameClientTransactionKind@PCNetwork@@@Z
inline void Bitstream::Write(const PCNetwork::GameClientTransactionKind& kind) { WriteBits(*(const unsigned long*)&kind.m_value, 3); }
// Reads the kind from 3 bits.
// INLINE: 0069df90 ?Read@Bitstream@Netlib@@QAEXAAUGameClientTransactionKind@PCNetwork@@@Z
inline void Bitstream::Read(PCNetwork::GameClientTransactionKind& kind) { ReadBits(*(unsigned long*)&kind.m_value, 3); }
}
