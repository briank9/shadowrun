// The answers in the messages of matches and parties. The texts are those of the exe, the names of the types are ours.
#pragma once

#include "Bitstream.h"

namespace PCNetwork
{
// Whether a machine may join a match.
struct GameJoinResult
{
    // The host answers 5 to a player that it does not take; its text says "null", so somebody added a value to one list only.
    enum Value { kOkay, kSessionFull, kWrongVersion, kNotAuthority, kMigrationInProgress, kRefused, kNone };

    GameJoinResult() : m_value(kNone) {}
    GameJoinResult(Value value) : m_value(value) {}
    const char* GetText() const { return s_texts[m_value]; }

    static const char* s_texts[];                                      // 0x010ff5d8

    Value m_value;
};

// For which of the two players of a vote somebody is.
struct VoteChoice
{
    enum Value { kNone = 3 };

    VoteChoice() : m_value(kNone) {}
    VoteChoice(Value value) : m_value(value) {}
    Value GetValue() const { return m_value; }

    Value m_value;
};

// Whether a machine may join a party.
struct PartyJoinResult
{
    enum Value { kOkay, kSessionFull, kWrongVersion, kNotAuthority, kMigrationInProgress, kNone };

    PartyJoinResult() : m_value(kNone) {}
    PartyJoinResult(Value value) : m_value(value) {}
    const char* GetText() const { return s_texts[m_value]; }

    static const char* s_texts[];                                      // 0x010ff928

    Value m_value;
};

// Where a party goes: into another party or into a match.
struct PartyDestinationKind
{
    enum Value { kParty, kGame, kNone };

    PartyDestinationKind() : m_value(kNone) {}
    PartyDestinationKind(Value value) : m_value(value) {}
    const char* GetText() const { return s_texts[m_value]; }

    static const char* s_texts[];                                      // 0x010ff940

    Value m_value;
};

// What the authority says to the leader who wants to take the party somewhere.
struct PartyDestinationResult
{
    enum Value { kOkay, kLeaving, kPartyFull, kPartyFailed, kGameFull, kGameFailed, kNone };

    PartyDestinationResult() : m_value(kNone) {}
    PartyDestinationResult(Value value) : m_value(value) {}
    const char* GetText() const { return s_texts[m_value]; }

    static const char* s_texts[];                                      // 0x010ff94c

    Value m_value;
};

// How far a member has got on the way there.
struct PartyMemberResult
{
    enum Value { kPartyReached, kPartyFailed, kGameReached, kGameFailed, kJoiningGame, kLeavingParty, kNone };

    PartyMemberResult() : m_value(kNone) {}
    PartyMemberResult(Value value) : m_value(value) {}
    const char* GetText() const { return s_texts[m_value]; }

    static const char* s_texts[];                                      // 0x010ff968

    Value m_value;
};
}

namespace Netlib
{
inline void Bitstream::Write(const PCNetwork::GameJoinResult& result) { WriteBits(*(const unsigned long*)&result.m_value, 3); }
inline void Bitstream::Read(PCNetwork::GameJoinResult& result) { ReadBits(*(unsigned long*)&result.m_value, 3); }
inline void Bitstream::Write(const PCNetwork::VoteChoice& choice) { WriteBits(*(const unsigned long*)&choice.m_value, 2); }
inline void Bitstream::Read(PCNetwork::VoteChoice& choice) { ReadBits(*(unsigned long*)&choice.m_value, 2); }
inline void Bitstream::Write(const PCNetwork::PartyJoinResult& result) { WriteBits(*(const unsigned long*)&result.m_value, 3); }
inline void Bitstream::Read(PCNetwork::PartyJoinResult& result) { ReadBits(*(unsigned long*)&result.m_value, 3); }
inline void Bitstream::Write(const PCNetwork::PartyDestinationKind& kind) { WriteBits(*(const unsigned long*)&kind.m_value, 1); }
inline void Bitstream::Read(PCNetwork::PartyDestinationKind& kind) { ReadBits(*(unsigned long*)&kind.m_value, 1); }
inline void Bitstream::Write(const PCNetwork::PartyDestinationResult& result) { WriteBits(*(const unsigned long*)&result.m_value, 3); }
inline void Bitstream::Read(PCNetwork::PartyDestinationResult& result) { ReadBits(*(unsigned long*)&result.m_value, 3); }
inline void Bitstream::Write(const PCNetwork::PartyMemberResult& result) { WriteBits(*(const unsigned long*)&result.m_value, 3); }
inline void Bitstream::Read(PCNetwork::PartyMemberResult& result) { ReadBits(*(unsigned long*)&result.m_value, 3); }
}
