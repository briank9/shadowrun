// The connection of a match, as far as the objects of the game need it. The classes PCNetwork::GameConnection and
// PCNetwork::GameClient have files of their own; only what is used here is declared. The names of the members are ours.
#pragma once

#include "DyconetClient.h"
#include "DyconetConnection.h"

namespace sr
{
class WorldUpdateHistory;
}

namespace PCNetwork
{
// What the machines share about the match.
struct MatchData
{
    enum { kPlaying = 3 };

    int m_phase;                                                       // +0x00
};

class GameConnection : public Netlib::DyconetConnection
{
public:
    MatchData* GetMatchData();                                         // 0x00680cd0
};

// Another machine of the match.
class GameClient : public Netlib::DyconetClient
{
public:
    bool CanTakePart() const { return (m_flags >> 3) & 1; }

    unsigned                m_flags;                                   // +0xb28
    char                    m_unknownB2C[0x88];                        // +0xb2c
    sr::WorldUpdateHistory* m_history;                                 // +0xbb4
};
}

extern PCNetwork::GameConnection g_gameConnection;                     // 0x0193e520
// Both are members of the connection, +0x1138 and +0x113c.
extern PCNetwork::GameClient* g_serverClient;                          // 0x0193f658
extern PCNetwork::GameClient* g_ownClient;                             // 0x0193f65c
