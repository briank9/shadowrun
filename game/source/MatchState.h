// The state of a match in one piece, for a machine that joins while the match runs: the score and the teams, the statistics of the
// players and what they start with. The class name is ours, and so are the names of the functions.
#pragma once

#include "HeapAllocator.h"                                             // has to come before <map>, it switches the checked iterators off
#include <functional>
#include <map>
#include "Bitstream.h"
#include "PlayerIdentifier.h"
#include "ResourceId.h"
#include "Team.h"

namespace Adept { class Player; }

namespace Netlib
{
// INLINE: 006a1f80 ??MNetlib@@YA_NABVNonce@0@0@Z
// INSTANTIATE: bool (*g_compareNonces)(const Netlib::Nonce&, const Netlib::Nonce&) = &Netlib::operator<;
inline bool operator<(const Nonce& a, const Nonce& b) { return a.m_value < b.m_value; }
}

namespace Adept
{
// The order of the players in the lists of a match: that of their numbers.
// INLINE: 006a1ff0 ??MAdept@@YA_NABVPlayerIdentifier@0@0@Z
// INSTANTIATE: bool (*g_comparePlayers)(const Adept::PlayerIdentifier&, const Adept::PlayerIdentifier&) = &Adept::operator<;
inline bool operator<(const PlayerIdentifier& a, const PlayerIdentifier& b)
{
    const Netlib::Nonce* other = &b;
    const Netlib::Nonce* value = &a;
    return *value < *other;
}
}

namespace PCNetwork
{
// What is counted about a player in a match. The size of the numbers in the message is all that is known about most of them.
struct PlayerStats
{
    PlayerStats() { memset(this, 0, sizeof(*this)); }

    void Write(Netlib::Bitstream& message);                            // 0x006a24d0
    void Read(Netlib::Bitstream& message);                             // 0x006a2a30

    long          m_unknown00;                                         // +0x00
    long          m_unknown04;                                         // +0x04
    long          m_unknown08;                                         // +0x08
    float         m_unknown0C;                                         // +0x0c
    long          m_unknown10;                                         // +0x10
    long          m_unknown14;                                         // +0x14
    long          m_unknown18[3];                                      // +0x18
    long          m_unknown24[30];                                     // +0x24
    bool          m_unknown9C[3];                                      // +0x9c
    long          m_unknownA0[18];                                     // +0xa0
};

// What a player starts a round with. What the three resources are is known to sr::humanPlayer.
struct PlayerStartData
{
    void Transfer(Netlib::Bitstream& message)
    {
        message.Transfer(L"", m_unknown00);
        message.Transfer(L"", m_unknown08);
        message.Transfer(L"", m_unknown10);
    }

    ResourceId m_unknown00;                                            // +0x00
    ResourceId m_unknown08;                                            // +0x08
    ResourceId m_unknown10;                                            // +0x10
};

class MatchState
{
public:
    MatchState() { Clear(); }                                          // 0x0067ff50
    ~MatchState();

    void Clear();
    void Write(Netlib::Bitstream& message);
    void Read(Netlib::Bitstream& message);
    void AddPlayer(Adept::Player* player);
    void AddTeam(long number, const Adept::Team* team);

    typedef std::map<Adept::PlayerIdentifier, PlayerStartData, std::less<Adept::PlayerIdentifier>,
        HeapAllocator<std::pair<const Adept::PlayerIdentifier, PlayerStartData> > > StartDataMap;
    typedef std::map<Adept::PlayerIdentifier, PlayerStats, std::less<Adept::PlayerIdentifier>,
        HeapAllocator<std::pair<const Adept::PlayerIdentifier, PlayerStats> > > StatsMap;
    typedef std::map<long, Adept::TeamState, std::less<long>, HeapAllocator<std::pair<const long, Adept::TeamState> > > TeamMap;

    long         m_round;                                              // +0x00  a guess
    bool         m_unknown04;                                          // +0x04
    bool         m_unknown05;                                          // +0x05
    StartDataMap m_startData;                                          // +0x08
    StatsMap     m_stats;                                              // +0x14
    TeamMap      m_teams;                                              // +0x20
};
}
