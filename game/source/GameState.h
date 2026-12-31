// What all machines of a match know about it: the map, the countdown, the phase, the scores and the bots. Only a
// GameStateTransaction changes it. The class names are those of the exe, most other names are ours.
#pragma once

#include "Bitstream.h"
#include "MatchState.h"
#include "NetTransaction.h"
#include "ResourceId.h"
#include "SharedString.h"
#include "TeamId.h"

namespace Adept { struct GameId; }
namespace Netlib { template <class T> class List; }

namespace PCNetwork
{
// What the machine that runs the match is doing. The names of the values are those of the exe.
struct ServerState
{
    enum Value { kNone, kMpShell, kLoading, kRunning, kUnset };

    ServerState() : m_value(kUnset) {}
    // INLINE: 0069f1d0 ??0ServerState@PCNetwork@@QAE@W4Value@01@@Z
    ServerState(Value value) : m_value(value) {}
    // INLINE: 0069f1e0 ?GetText@ServerState@PCNetwork@@QBEPBDXZ
    const char* GetText() const { return s_texts[m_value]; }

    Value m_value;

    static const char* s_texts[];                                      // 0x01100070
};

// Which part of the game the party is in. The names of the values are those of the exe.
struct PartyMode
{
    enum Value { kShell, kPreGame, kGame, kPostGame, kUnset };

    PartyMode() : m_value(kUnset) {}
    // INLINE: 0069f1f0 ??0PartyMode@PCNetwork@@QAE@W4Value@01@@Z
    PartyMode(Value value) : m_value(value) {}
    // The addresses of these two may be exchanged with those of the same functions of another type.
    // INLINE: 0074bae0 ??8PartyMode@PCNetwork@@QBE_NABU01@@Z
    bool operator==(const PartyMode& other) const { return m_value == other.m_value; }
    // INLINE: 0074bb00 ??9PartyMode@PCNetwork@@QBE_NABU01@@Z
    bool operator!=(const PartyMode& other) const { return m_value != other.m_value; }
    // INLINE: 0069f200 ?GetText@PartyMode@PCNetwork@@QBEPBDXZ
    const char* GetText() const { return s_texts[m_value]; }

    Value m_value;

    static const char* s_texts[];                                      // 0x01100084
};

struct NumBots
{
    enum { kUnset = 10 };

    NumBots(unsigned long value = kUnset) : m_value(value) {}
    // Whether no valid number is set.
    // INLINE: 0069f340 ?IsUnset@NumBots@PCNetwork@@QBE_NXZ
    bool IsUnset() const { return m_value >= kUnset; }

    unsigned long m_value;
};

struct BotSkill
{
    enum { kUnset = 6 };

    BotSkill(unsigned long value = kUnset) : m_value(value) {}
    // Whether no valid number is set.
    // INLINE: 0069f350 ?IsUnset@BotSkill@PCNetwork@@QBE_NXZ
    bool IsUnset() const { return m_value >= kUnset; }

    unsigned long m_value;
};

// Tells one match from all others, for LIVE.
struct MatchId
{
    MatchId() : m_first(0), m_second(0) {}
    MatchId(const MatchId& other) : m_first(other.m_first), m_second(other.m_second) {}
    MatchId& operator=(const MatchId& other);                          // 0x0046e5c0  copies of other classes look the same

    unsigned __int64 m_first;                                          // +0x00
    unsigned __int64 m_second;                                         // +0x08
};

// The number for a new match, which no other machine makes.
struct NewMatchId
{
    operator const MatchId&() const { return (const MatchId&)m_first; }
    void Make();                                                       // 0x0048f210

    unsigned __int64 m_first;                                          // +0x00
    unsigned __int64 m_second;                                         // +0x08
};

class GameStateTransaction : public Netlib::DyconetHiveTransaction
{
public:
    enum { kNumTeams = 2, kNumRecentMaps = 3, kNumBotRaces = 4 };
    // The numbers are those in the messages.
    enum
    {
        kCountdown, kMap, kPartyMode, kServerState, kMatchState, kNextMap, kExtraLives, kWinner, kPhase, kMatchId,
        kNumBots, kBotSkill, kMaxPlayers, kVictories, kRecentMaps, kStartVote, kEndVote, kNumPlaces, kMoveHost, kBotRace
    };
    typedef Netlib::bintOf<unsigned long, unsigned long, 5> Kind;
    typedef Netlib::bintOf<unsigned __int64, unsigned __int64, 32> MapNumber;
    typedef Netlib::TransactionClass<GameStateTransaction> Class;

    GameStateTransaction() : Netlib::DyconetHiveTransaction(Class::Get()) {} // 0x00680020
    // INLINE: 006801a0 ??1GameStateTransaction@PCNetwork@@UAE@XZ
    virtual ~GameStateTransaction() {}
    virtual void Serialize(Netlib::Bitstream& stream);                 // 0x0069f550
    virtual void Apply(Netlib::DyconetHiveState* state);               // 0x006a01c0
    virtual void OnApplied(Netlib::DyconetHive* hive);                 // 0x0069f160
    virtual bool IsAllowed(Netlib::DyconetHive* hive);                 // 0x0069f190

    // One function for each kind of change.
    static GameStateTransaction* CreateCountdown(bool isRunning, float delay)
    {
        GameStateTransaction* transaction = new GameStateTransaction;
        transaction->m_kind = kCountdown;
        transaction->m_isCountdownRunning = isRunning;
        transaction->m_countdown = delay;
        return transaction;
    }
    static GameStateTransaction* CreateNumPlaces(unsigned char numPlaces)
    {
        GameStateTransaction* transaction = new GameStateTransaction;
        transaction->m_kind = kNumPlaces;
        transaction->m_numPlayers = numPlaces;
        return transaction;
    }
    static GameStateTransaction* CreateMaxPlayers(unsigned char maxPlayers)
    {
        GameStateTransaction* transaction = new GameStateTransaction;
        transaction->m_kind = kMaxPlayers;
        transaction->m_numPlayers = maxPlayers;
        return transaction;
    }
    static GameStateTransaction* CreateMap(ResourceId map, const SharedString& mapFile, const SharedString& referenceFile, MapNumber number)
    {
        GameStateTransaction* transaction = new GameStateTransaction;
        transaction->m_kind = kMap;
        transaction->m_mapFile = mapFile;
        transaction->m_referenceFile = referenceFile;
        transaction->m_map = map;
        transaction->m_mapNumber = number;
        return transaction;
    }
    static GameStateTransaction* CreateNextMap(MapNumber number)
    {
        GameStateTransaction* transaction = new GameStateTransaction;
        transaction->m_kind = kNextMap;
        transaction->m_mapNumber = number;
        return transaction;
    }
    static GameStateTransaction* CreateRecentMaps(const MapNumber* maps)
    {
        GameStateTransaction* transaction = new GameStateTransaction;
        transaction->m_kind = kRecentMaps;
        for (int i = 0; i < kNumRecentMaps; ++i)
            transaction->m_recentMaps[i] = maps[i];
        return transaction;
    }
    static GameStateTransaction* CreatePartyMode(const PartyMode& mode)
    {
        GameStateTransaction* transaction = new GameStateTransaction;
        transaction->m_kind = kPartyMode;
        transaction->m_partyMode = mode;
        return transaction;
    }
    static GameStateTransaction* CreateServerState(const ServerState& state)
    {
        GameStateTransaction* transaction = new GameStateTransaction;
        transaction->m_kind = kServerState;
        transaction->m_serverState = state;
        return transaction;
    }
    static GameStateTransaction* CreateExtraLives(unsigned long numLives, TeamId team)
    {
        GameStateTransaction* transaction = new GameStateTransaction;
        transaction->m_kind = kExtraLives;
        transaction->m_numExtraLives = numLives;
        transaction->m_livesTeam = team;
        return transaction;
    }
    static GameStateTransaction* CreateVictories(unsigned long lineage, unsigned long corp)
    {
        GameStateTransaction* transaction = new GameStateTransaction;
        transaction->m_kind = kVictories;
        transaction->m_lineageVictories = lineage;
        transaction->m_corpVictories = corp;
        return transaction;
    }
    static GameStateTransaction* CreateWinner(unsigned long reason, TeamId team)
    {
        GameStateTransaction* transaction = new GameStateTransaction;
        transaction->m_kind = kWinner;
        transaction->m_winTeam = team;
        transaction->m_winReason = reason;
        return transaction;
    }
    static GameStateTransaction* CreatePhase(unsigned long phase, float start, bool isRoundReset, unsigned long round)
    {
        GameStateTransaction* transaction = new GameStateTransaction;
        transaction->m_kind = kPhase;
        transaction->m_phase = phase;
        transaction->m_phaseStart = start;
        transaction->m_isRoundReset = isRoundReset;
        transaction->m_round = round;
        return transaction;
    }
    static GameStateTransaction* CreateMatchId(const MatchId& id)
    {
        GameStateTransaction* transaction = new GameStateTransaction;
        transaction->m_kind = kMatchId;
        transaction->m_matchId.m_first = id.m_first;
        transaction->m_matchId.m_second = id.m_second;
        return transaction;
    }
    static GameStateTransaction* CreateNumBots(long team, NumBots numBots)
    {
        GameStateTransaction* transaction = new GameStateTransaction;
        transaction->m_kind = kNumBots;
        transaction->m_numBots = numBots;
        transaction->m_botIndex = team;
        return transaction;
    }
    static GameStateTransaction* CreateBotSkill(long team, BotSkill skill)
    {
        GameStateTransaction* transaction = new GameStateTransaction;
        transaction->m_kind = kBotSkill;
        transaction->m_botSkill = skill;
        transaction->m_botIndex = team;
        return transaction;
    }
    static GameStateTransaction* CreateBotRace(long index, unsigned char race)
    {
        GameStateTransaction* transaction = new GameStateTransaction;
        transaction->m_kind = kBotRace;
        transaction->m_botRace = race;
        transaction->m_botIndex = index;
        return transaction;
    }
    static GameStateTransaction* CreateStartVote(float time, const Netlib::UserIdentifier& first, const Netlib::UserIdentifier& second, bool unknown)
    {
        GameStateTransaction* transaction = new GameStateTransaction;
        transaction->m_kind = kStartVote;
        transaction->m_firstUser = first;
        transaction->m_secondUser = second;
        transaction->m_unknown230 = unknown;
        transaction->m_voteTime = time;
        return transaction;
    }
    static GameStateTransaction* CreateEndVote()
    {
        GameStateTransaction* transaction = new GameStateTransaction;
        transaction->m_kind = kEndVote;
        return transaction;
    }
    static GameStateTransaction* CreateMoveHost(bool isMoving)
    {
        GameStateTransaction* transaction = new GameStateTransaction;
        transaction->m_kind = kMoveHost;
        transaction->m_isHostMoving = isMoving;
        return transaction;
    }
    static GameStateTransaction* CreateMatchState(const MatchState& state) // 0x0068c2e0
    {
        GameStateTransaction* transaction = new GameStateTransaction;
        transaction->m_kind = kMatchState;
        transaction->m_matchState = state;
        return transaction;
    }

    // INLINE: 0069eeb0 ?GetPartyMode@GameStateTransaction@PCNetwork@@QBEABUPartyMode@2@XZ
    const PartyMode& GetPartyMode() const { return m_partyMode; }
    // INLINE: 0069eec0 ?GetServerState@GameStateTransaction@PCNetwork@@QBEABUServerState@2@XZ
    const ServerState& GetServerState() const { return m_serverState; }
    // INLINE: 0069eed0 ?IsCountdownRunning@GameStateTransaction@PCNetwork@@QBE_NXZ
    bool IsCountdownRunning() const { return m_isCountdownRunning; }
    // INLINE: 0069eee0 ?GetCountdown@GameStateTransaction@PCNetwork@@QBEMXZ
    float GetCountdown() const { return m_countdown; }
    // INLINE: 0069eef0 ?GetNumPlayers@GameStateTransaction@PCNetwork@@QBEEXZ
    unsigned char GetNumPlayers() const { return m_numPlayers; }
    // INLINE: 0069ef00 ?GetMap@GameStateTransaction@PCNetwork@@QBE?AUResourceId@@XZ
    ResourceId GetMap() const { return m_map; }
    // INLINE: 0069ef20 ?GetMapFile@GameStateTransaction@PCNetwork@@QBEABVSharedString@@XZ
    const SharedString& GetMapFile() const { return m_mapFile; }
    // INLINE: 0069ef30 ?GetReferenceFile@GameStateTransaction@PCNetwork@@QBEABVSharedString@@XZ
    const SharedString& GetReferenceFile() const { return m_referenceFile; }
    // INLINE: 0069ef40 ?GetMapNumber@GameStateTransaction@PCNetwork@@QBE?AV?$bintOf@_K_K$0CA@@Netlib@@XZ
    MapNumber GetMapNumber() const { return m_mapNumber; }
    // INLINE: 0069ef60 ?GetRecentMap@GameStateTransaction@PCNetwork@@QBE?AV?$bintOf@_K_K$0CA@@Netlib@@H@Z
    MapNumber GetRecentMap(int i) const { return m_recentMaps[i]; }
    // INLINE: 0069ef80 ?GetMatchState@GameStateTransaction@PCNetwork@@QBEABVMatchState@2@XZ
    const MatchState& GetMatchState() const { return m_matchState; }
    // INLINE: 0069ef90 ?GetNumBots@GameStateTransaction@PCNetwork@@QBE?AUNumBots@2@XZ
    NumBots GetNumBots() const { return m_numBots; }
    // INLINE: 0069efa0 ?GetBotSkill@GameStateTransaction@PCNetwork@@QBE?AUBotSkill@2@XZ
    BotSkill GetBotSkill() const { return m_botSkill; }
    // INLINE: 0069efb0 ?GetBotRace@GameStateTransaction@PCNetwork@@QBEEXZ
    unsigned char GetBotRace() const { return m_botRace; }
    // INLINE: 0069efc0 ?GetBotIndex@GameStateTransaction@PCNetwork@@QBEJXZ
    long GetBotIndex() const { return m_botIndex; }
    // INLINE: 0069efd0 ?GetNumExtraLives@GameStateTransaction@PCNetwork@@QBEKXZ
    unsigned long GetNumExtraLives() const { return m_numExtraLives; }
    // INLINE: 0069efe0 ?GetLivesTeam@GameStateTransaction@PCNetwork@@QBE?AUTeamId@@XZ
    TeamId GetLivesTeam() const { return m_livesTeam; }
    // INLINE: 0069eff0 ?GetWinTeam@GameStateTransaction@PCNetwork@@QBE?AUTeamId@@XZ
    TeamId GetWinTeam() const { return m_winTeam; }
    // INLINE: 0069f000 ?GetWinReason@GameStateTransaction@PCNetwork@@QBEKXZ
    unsigned long GetWinReason() const { return m_winReason; }
    // INLINE: 0069f010 ?GetPhase@GameStateTransaction@PCNetwork@@QBEKXZ
    unsigned long GetPhase() const { return m_phase; }
    // INLINE: 0069f020 ?GetPhaseStart@GameStateTransaction@PCNetwork@@QBEMXZ
    float GetPhaseStart() const { return m_phaseStart; }
    // INLINE: 0069f030 ?IsRoundReset@GameStateTransaction@PCNetwork@@QBE_NXZ
    bool IsRoundReset() const { return m_isRoundReset; }
    // INLINE: 0069f040 ?GetRound@GameStateTransaction@PCNetwork@@QBEKXZ
    unsigned long GetRound() const { return m_round; }
    // INLINE: 0069f050 ?GetLineageVictories@GameStateTransaction@PCNetwork@@QBEKXZ
    unsigned long GetLineageVictories() const { return m_lineageVictories; }
    // INLINE: 0069f060 ?GetCorpVictories@GameStateTransaction@PCNetwork@@QBEKXZ
    unsigned long GetCorpVictories() const { return m_corpVictories; }
    // INLINE: 0069f070 ?GetVoteTime@GameStateTransaction@PCNetwork@@QBEMXZ
    float GetVoteTime() const { return m_voteTime; }
    // INLINE: 0069f080 ?GetUnknown230@GameStateTransaction@PCNetwork@@QBE_NXZ
    bool GetUnknown230() const { return m_unknown230; }
    // INLINE: 0069f090 ?IsHostMoving@GameStateTransaction@PCNetwork@@QBE_NXZ
    bool IsHostMoving() const { return m_isHostMoving; }
    // INLINE: 0069f360 ?GetMatchId@GameStateTransaction@PCNetwork@@QBE?AUMatchId@2@XZ
    MatchId GetMatchId() const { return m_matchId; }
    // INLINE: 0069f390 ?GetFirstUser@GameStateTransaction@PCNetwork@@QBE?AVUserIdentifier@Netlib@@XZ
    Netlib::UserIdentifier GetFirstUser() const { return m_firstUser; }
    // INLINE: 0069f3d0 ?GetSecondUser@GameStateTransaction@PCNetwork@@QBE?AVUserIdentifier@Netlib@@XZ
    Netlib::UserIdentifier GetSecondUser() const { return m_secondUser; }

    Kind                   m_kind;                                     // +0x0d0
    PartyMode              m_partyMode;                                // +0x0d4
    ServerState            m_serverState;                              // +0x0d8
    ResourceId             m_map;                                      // +0x0e0
    SharedString           m_mapFile;                                  // +0x0e8
    SharedString           m_referenceFile;                            // +0x0ec
    MapNumber              m_mapNumber;                                // +0x0f0
    MapNumber              m_recentMaps[kNumRecentMaps];               // +0x0f8
    MatchState             m_matchState;                               // +0x110
    unsigned long          m_numExtraLives;                            // +0x13c  or what the text "respawnCount" means
    TeamId                 m_livesTeam;                                // +0x140
    TeamId                 m_winTeam;                                  // +0x144
    unsigned long          m_winReason;                                // +0x148
    unsigned long          m_phase;                                    // +0x14c  an Adept::GameState
    unsigned long          m_round;                                    // +0x150
    unsigned long          m_lineageVictories;                         // +0x154  the scores of the last match
    unsigned long          m_corpVictories;                            // +0x158
    NumBots                m_numBots;                                  // +0x15c
    BotSkill               m_botSkill;                                 // +0x160
    unsigned char          m_botRace;                                  // +0x164
    long                   m_botIndex;                                 // +0x168  the team, or which race is meant
    MatchId                m_matchId;                                  // +0x170
    float                  m_phaseStart;                               // +0x180
    float                  m_countdown;                                // +0x184  in seconds
    unsigned char          m_numPlayers;                               // +0x188
    bool                   m_isCountdownRunning;                       // +0x189
    bool                   m_isRoundReset;                             // +0x18a
    bool                   m_isHostMoving;                             // +0x18b
    float                  m_voteTime;                                 // +0x18c
    Netlib::UserIdentifier m_firstUser;                                // +0x190
    Netlib::UserIdentifier m_secondUser;                               // +0x1e0
    bool                   m_unknown230;                               // +0x230  of the vote
};

class GameState
{
public:
    enum { kNumTeams = GameStateTransaction::kNumTeams, kNumRecentMaps = GameStateTransaction::kNumRecentMaps,
        kNumBotRaces = GameStateTransaction::kNumBotRaces, kMaxPlayers = 16 };
    typedef GameStateTransaction::MapNumber MapNumber;

    GameState() { Reset(); }                                           // 0x00689ef0

    Adept::GameId GetGameId() const;                                   // 0x00753e40  a copy of m_matchId
    void Reset();                                                      // 0x0069faa0
    void NoteHosting();                                                // 0x0069f1c0  does nothing; the name is a guess
    // INLINE: 0074b9f0 ?GetPartyMode@GameState@PCNetwork@@QBEABUPartyMode@2@XZ
    const PartyMode& GetPartyMode() const { return m_partyMode; }
    // INLINE: 007cd900 ?GetReferenceFile@GameState@PCNetwork@@QBEABVSharedString@@XZ
    const SharedString& GetReferenceFile() const { return m_referenceFile; }
    // INLINE: 0074ba00 ?GetNextMap@GameState@PCNetwork@@QBE?AV?$bintOf@_K_K$0CA@@Netlib@@XZ
    MapNumber GetNextMap() const { return m_nextMap; }
    // INLINE: 0074ba20 ?IsHostMoving@GameState@PCNetwork@@QBE_NXZ
    bool IsHostMoving() const { return m_isHostMoving; }
    // The two players of the vote.
    // INLINE: 0042a070 ?GetFirstUser@GameState@PCNetwork@@QBE?AVUserIdentifier@Netlib@@XZ
    Netlib::UserIdentifier GetFirstUser() const { return m_firstUser; }
    // INLINE: 0042a0b0 ?GetSecondUser@GameState@PCNetwork@@QBE?AVUserIdentifier@Netlib@@XZ
    Netlib::UserIdentifier GetSecondUser() const { return m_secondUser; }
    void OnTransaction(const GameStateTransaction& transaction);       // 0x0069fb80
    void CollectFullState(Netlib::List<Netlib::Transaction*>* transactions); // 0x006a0200

    // INLINE: 0074a160 ?GetBotRace@GameState@PCNetwork@@QBEEH@Z
    unsigned char GetBotRace(int i) const { return m_botRaces[i]; }

    ServerState            m_serverState;                              // +0x000
    PartyMode              m_partyMode;                                // +0x004
    bool                   m_isCountdownRunning;                       // +0x008
    float                  m_countdown;                                // +0x00c  in seconds
    ResourceId             m_map;                                      // +0x010
    SharedString           m_mapFile;                                  // +0x018
    SharedString           m_referenceFile;                            // +0x01c
    MapNumber              m_mapNumber;                                // +0x020
    bool                   m_isMapNew;                                 // +0x028
    MapNumber              m_nextMap;                                  // +0x030
    MapNumber              m_recentMaps[kNumRecentMaps];               // +0x038
    MatchState             m_matchState;                               // +0x050
    unsigned long          m_numExtraLives;                            // +0x07c
    TeamId                 m_livesTeam;                                // +0x080
    TeamId                 m_winTeam;                                  // +0x084
    unsigned long          m_winReason;                                // +0x088
    unsigned long          m_phase;                                    // +0x08c
    float                  m_phaseStart;                               // +0x090
    bool                   m_isRoundReset;                             // +0x094
    unsigned long          m_round;                                    // +0x098
    unsigned long          m_lineageVictories;                         // +0x09c
    unsigned long          m_corpVictories;                            // +0x0a0
    NumBots                m_numBots[kNumTeams];                       // +0x0a4
    BotSkill               m_botSkills[kNumTeams];                     // +0x0ac
    unsigned char          m_botRaces[kNumBotRaces];                   // +0x0b4
    MatchId                m_matchId;                                  // +0x0b8
    unsigned char          m_numPlaces;                                // +0x0c8
    bool                   m_isVoteRunning;                            // +0x0c9
    float                  m_voteTime;                                 // +0x0cc
    Netlib::UserIdentifier m_firstUser;                                // +0x0d0  between these two players
    Netlib::UserIdentifier m_secondUser;                               // +0x120
    bool                   m_unknown170;                               // +0x170  of the vote
    int                    m_voteRound;                                // +0x174
    bool                   m_isHostMoving;                             // +0x178
};
}

namespace Netlib
{
// Writes the mode in 3 bits.
// INLINE: 0069f0a0 ?Write@Bitstream@Netlib@@QAEXABUPartyMode@PCNetwork@@@Z
inline void Bitstream::Write(const PCNetwork::PartyMode& mode) { WriteBits(*(const unsigned long*)&mode.m_value, 3); }
// Reads the mode from 3 bits.
// INLINE: 0069f0b0 ?Read@Bitstream@Netlib@@QAEXAAUPartyMode@PCNetwork@@@Z
inline void Bitstream::Read(PCNetwork::PartyMode& mode) { ReadBits(*(unsigned long*)&mode.m_value, 3); }
// Writes the state in 3 bits.
// INLINE: 0069f0c0 ?Write@Bitstream@Netlib@@QAEXABUServerState@PCNetwork@@@Z
inline void Bitstream::Write(const PCNetwork::ServerState& state) { WriteBits(*(const unsigned long*)&state.m_value, 3); }
// Reads the state from 3 bits.
// INLINE: 0069f0d0 ?Read@Bitstream@Netlib@@QAEXAAUServerState@PCNetwork@@@Z
inline void Bitstream::Read(PCNetwork::ServerState& state) { ReadBits(*(unsigned long*)&state.m_value, 3); }
}
