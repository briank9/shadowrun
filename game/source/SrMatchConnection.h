// The connection of a match, as far as the modes of the game and the players need it. The classes PCNetwork::GameConnection,
// PCNetwork::GameClient and PCNetwork::GameUser have files of their own; only what is used here is declared. The names are ours.
#pragma once

#include "AdeptGameType.h"
#include "AdeptNetwork.h"
#include "DyconetClient.h"
#include "DyconetConnection.h"
#include "NetListInline.h"
#include "NetSearchListInline.h"

namespace PCNetwork
{
class GameUser;

// What the machines share about the match: its settings and the state of the round.
struct MatchData
{
    int      m_state;                                                  // +0x00
    float    m_timeLeft;                                               // +0x04
    char     m_unknown08[0xb0];                                        // +0x08
    Adept::GameId m_gameId;                                            // +0xb8
    bool     m_unknownC8;                                              // +0xc8
    bool     m_unknownC9;                                              // +0xc9
    char     m_unknownCC[0xa8];                                        // +0xcc
    int      m_numRounds;                                              // +0x174

    Adept::GameId GetGameId() const;                                   // 0x00753e40
};

// A state of the round in a message. The name is ours.
struct StateNumber
{
    StateNumber(int value) : m_value(value) {}

    int m_value;
};

// How many bots a team has, in a message.
struct NumBots
{
    NumBots(unsigned long value) : m_value(value) {}

    unsigned long m_value;
};

// A machine of the match.
class GameClient : public Netlib::DyconetClient
{
public:
    void SendState(StateNumber state);                                 // 0x0069ee60
    bool IsUnknownB28() const
    {
        unsigned bits = m_unknownB28;
        bits >>= 3;
        return bits & 1;
    }

private:
    unsigned m_unknownB28;                                             // +0xb28  single bits
};

class Network : public Adept::Network
{
public:
    void SetUnknown138(int milliseconds);                              // 0x0067c160
    void Unknown67C1A0();                                              // 0x0067c1a0
};

class GameConnection : public Netlib::DyconetConnection
{
public:
    // Whether m_matchType is 0, 1 or 2.
    bool IsFirstKind() const;                                          // 0x00682cf0
    bool IsSecondKind() const;                                         // 0x00682d00
    bool IsThirdKind() const;                                          // 0x00682d10
    bool Unknown688A60() const;                                        // 0x00688a60

    MatchData* GetMatchData();                                         // 0x00680cd0
    GameUser* FindGameUser(const Netlib::UserIdentifier& user);        // 0x00680ca0
    GameClient* FindGameClient(const Netlib::DyconetConnectionIdentifier& client);   // 0x00680d90
    void StartRound();                                                 // 0x006810f0
    bool IsRanked() const;                                             // 0x00681200
    void ReportScore(const Adept::PlayerIdentifier& player, int team, bool hasWon);  // 0x00681230
    void EndRound();                                                   // 0x00681250
    void ResetRound();                                                 // 0x00681370

    // Changes that the server makes for all machines.
    void SetUnknown68B0D0(int unknown, TeamId team);                   // 0x0068b0d0
    void SetUnknown68B100(int unknown, TeamId team);                   // 0x0068b100
    void SetScores(int score1, int score2);                            // 0x0068b130
    void SetState(int state, float timeLeft, bool unknown, int round); // 0x0068b160
    // Asks the authority to change the bots of a team.
    void RequestBotCount(int team, NumBots count);                     // 0x0068b1b0
    void RequestBotRace(int team, int race);                           // 0x0068b210
    void SetGameId(const Adept::GameId& id);                           // 0x0068b190
};
}

extern PCNetwork::GameConnection g_gameConnection;                     // 0x0193e520
// Both are members of the connection, +0x1138 and +0x113c.
extern PCNetwork::GameClient* g_serverClient;                          // 0x0193f658
extern PCNetwork::GameClient* g_ownClient;                             // 0x0193f65c
extern bool g_unknown193EBEC;                                          // 0x0193ebec  +0x6cc of it
extern bool g_unknown193EBF6;                                          // 0x0193ebf6  +0x6d6
extern bool g_unknown193F324;                                          // 0x0193f324  +0xe04
extern bool g_unknown193F672;                                          // 0x0193f672  also one, +0x1152

struct NewGameId
{
    operator const Adept::GameId&() const { return (const Adept::GameId&)m_unknown00; }
    void Make();                                                       // 0x0048f210  a number that no other machine has

    __int64 m_unknown00;                                               // +0x00
    __int64 m_unknown08;                                               // +0x08
};
