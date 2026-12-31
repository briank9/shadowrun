// The connection to the other machines of the match that is played now. The class names are those of the exe, most names of the
// functions are ours.
#pragma once

#include "HeapAllocator.h"
#include <vector>
#include "DyconetConnection.h"
#include "DyconetHive.h"
#include "GameState.h"
#include "MirroredSession.h"
#include "NetListInline.h"
#include "NetSearchListInline.h"

namespace PCNetwork
{
class GameClient;
class GameClientTransaction;
class GameUser;
class GameUserTransaction;
class GameJoinReserveMessage;
class GameJoinResponseMessage;
class GameUserCreateRequestMessage;
class RequestVoteMessage;
class VoteResultMessage;
class VoteCastMessage;

// Two players, one against the other.
struct UserPair
{
    UserPair(const Netlib::UserIdentifier& first, const Netlib::UserIdentifier& second); // 0x00683c50

    Netlib::UserIdentifier m_first;                                    // +0x00
    Netlib::UserIdentifier m_second;                                   // +0x50
};

// What a player has chosen in a vote.
struct CastVote
{
    Netlib::UserIdentifier m_user;                                     // +0x00
    int                    m_choice;                                   // +0x50

    CastVote(const Netlib::UserIdentifier& user, int choice) : m_user(user), m_choice(choice) {}
};

// One player while the teams are chosen.
struct BalancePlayer
{
    Netlib::UserIdentifier m_user;                                     // +0x00
    unsigned               m_skill;                                    // +0x50
    int                    m_team;                                     // +0x54
    int                    m_party;                                    // +0x58  a number of its own, -1 without a party
};

class GameConnection : public Netlib::DyconetConnection
{
public:
    explicit GameConnection(bool unknown);                             // 0x0068ac00
    virtual ~GameConnection();                                         // 0x0068ace0
    virtual void Vf04();                                               // 0x006810a0
    virtual void Leave(const Netlib::DisconnectReason& reason);        // 0x00682d60
    virtual void Update();                                             // 0x0068c370
    // INLINE: 0068acc0 ?GetMaxPlayers@GameConnection@PCNetwork@@UAEIXZ
    virtual unsigned GetMaxPlayers() { return m_maxPlayers; }
    // INLINE: 0074ba30 ?SetUnknown1151@GameConnection@PCNetwork@@QAEX_N@Z
    void SetUnknown1151(bool value) { m_unknown1151 = value; }
    // Returns the flag at +0x1151. GameConnection itself only sets it to false.
    // INLINE: 0068acd0 ?Vf08@GameConnection@PCNetwork@@UAE_NXZ
    virtual bool Vf08() { return m_unknown1151; }
    virtual unsigned long GetBandwidthNeeds();                         // 0x00681490
    virtual bool IsValidAuthority(Netlib::DyconetClient* client, bool isLeaving); // 0x00685a70
    virtual void Initialize(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& kind, const Netlib::MatchType& matchType,
        Netlib::DataPipeFactory* dataPipes, int trunk);                // 0x0068bac0
    virtual void Shutdown();                                           // 0x00688930
    virtual Netlib::DyconetClient* CreateClient(const Netlib::DyconetConnectionIdentifier& identifier, const Netlib::DyconetConnectionIndex& index,
        const Netlib::JoinKind& joinKind, const Netlib::String& name, const Netlib::NetworkTrunkPortAddress& address, bool isAuthority,
        bool isLocal);                                                 // 0x00682c40
    virtual void OnClientAdded(Netlib::DyconetClient* client);         // 0x00680e00
    virtual void OnClientRemoved(Netlib::DyconetClient* client);       // 0x00680f50
    virtual void Vf10();                                               // 0x00680d00
    virtual void Vf11();                                               // 0x00682c20
    virtual void OnUserAdded(Netlib::User* user);                      // 0x00688960
    virtual void OnUserRemoved(Netlib::User* user);                    // 0x006889b0
    virtual bool IsBanned(const Netlib::UserIdentifier& user);         // 0x00688a00
    virtual void CollectFullState(Netlib::List<Netlib::Transaction*>* transactions); // 0x00681080
    virtual void ClearDistributedState();                              // 0x00681060
    virtual void OnAuthorityChanged();                                 // 0x00682d20
    virtual void Vf1A();                                               // 0x006810d0

    // Who can see the session of the match at LIVE.
    bool IsPublic() const;                                             // 0x00682cf0
    bool IsPrivate() const;                                            // 0x00682d00
    bool IsDedicated() const;                                          // 0x00682d10

    // Players and machines, as objects of the game.
    bool HasUser(const Netlib::UserIdentifier& user);                  // 0x00680c90
    GameUser* FindUser(const Netlib::UserIdentifier& user);            // 0x00680ca0
    bool HasClient(const Netlib::DyconetConnectionIdentifier& client); // 0x00680d40
    GameClient* FindClient(const Netlib::DyconetConnectionIdentifier& client); // 0x00680d50
    bool HasClient(const Netlib::DyconetConnectionIndex& index);       // 0x00680d80
    GameClient* FindClient(const Netlib::DyconetConnectionIndex& index); // 0x00680d90
    // INLINE: 0072c040 ?HasHost@GameConnection@PCNetwork@@QBE_NXZ
    bool HasHost() const { return m_hostGameClient != 0; }
    // Opens a match on this machine.
    void Host(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& kind, const Netlib::MatchType& matchType,
        Netlib::DataPipeFactory* dataPipes, Netlib::TrunkIndex trunk, Netlib::KeyPair keys); // 0x0068bba0

    // Changes the state of the match as the transaction says.
    // INLINE: 006a0180 ?Apply@GameConnection@PCNetwork@@QAEXAAVGameStateTransaction@2@@Z
    void Apply(GameStateTransaction& transaction) { m_gameState.OnTransaction(transaction); }
    // What the machine that shares a change with the others does after it, and whether it does so at all.
    void OnTransaction(GameUserTransaction& transaction);              // 0x00682800
    void OnTransaction(GameClientTransaction& transaction);            // 0x00682810
    void OnTransaction(GameStateTransaction& transaction);             // 0x00682820
    bool AuthorizeTransaction(GameUserTransaction& transaction);       // 0x006851c0
    bool AuthorizeTransaction(GameClientTransaction& transaction);     // 0x00682830
    bool AuthorizeTransaction(GameStateTransaction& transaction);      // 0x00680cf0

    // Changes of the state of the match. The ones that begin with Request ask the authority, the others are for the authority itself.
    void SetMaxPlayers(unsigned char maxPlayers);                      // 0x0068add0
    void RequestCountdown(bool isRunning, float delay);                // 0x0068ae20
    void RequestMoveHost(bool isMoving);                               // 0x0068ae50
    // Both are for a player of this machine: he wants a vote against another one, or votes in the one that runs.
    void RequestVoteAgainst(const Netlib::UserIdentifier& user, const Netlib::UserIdentifier& other); // 0x00688ce0
    void SendVote(const Netlib::UserIdentifier& user, const Netlib::UserIdentifier& other); // 0x00682d90
    void RequestVote(float time, const Netlib::UserIdentifier& first, const Netlib::UserIdentifier& second, bool unknown); // 0x0068ae70
    void RequestEndVote();                                             // 0x0068aea0
    void ClearMap();                                                   // 0x0068aec0
    void SetNumPlaces(unsigned char numPlaces);                        // 0x0068af50
    void ClearNextMap();                                               // 0x0068af70
    void SetRecentMaps(const GameState::MapNumber* maps);              // 0x0068af90
    void ClearRecentMaps();                                            // 0x0068afb0
    void RequestMap(ResourceId map, const SharedString& mapFile, const SharedString& referenceFile, GameState::MapNumber number); // 0x0068aff0
    void SetNextMap(GameState::MapNumber number);                      // 0x0068b030
    void SetPartyMode(const PartyMode& mode);                          // 0x0068b060
    void SetServerState(const ServerState& state);                     // 0x0068b080
    void SetCountdown(bool isRunning, float delay);                    // 0x0068b0a0
    void SetExtraLives(unsigned long numLives, TeamId team);           // 0x0068b0d0
    void SetWinner(unsigned long reason, TeamId team);                 // 0x0068b100
    void SetVictories(unsigned long lineage, unsigned long corp);      // 0x0068b130
    void SetPhase(unsigned long phase, float start, bool isRoundReset, unsigned long round); // 0x0068b160
    void SetMatchState(const MatchState& state);                       // 0x0068c3f0
    void SetMatchId(const MatchId& id);                                // 0x0068b190
    void RequestNumBots(long team, NumBots numBots);                   // 0x0068b1b0
    void RequestBotSkill(long team, BotSkill skill);                   // 0x0068b1e0
    void RequestBotRace(long index, unsigned char race);               // 0x0068b210

    // Notes that a player and his party have had a vote against another one.
    void NoteVote(const Netlib::UserIdentifier& first, const Netlib::UserIdentifier& second); // 0x0068c540

    // The skill of the players of the match; players without one do not count, and without any the result is not set.
    Netlib::UserSkill GetAverageSkill();                               // 0x00684d30
    Netlib::UserSkill GetMaxSkill();                                   // 0x00684db0
    Netlib::UserSkill GetMinSkill();                                   // 0x00684e20

    // Shares the players out to the teams again when that was asked for. Returns whether it did.
    bool RebalanceTeams();                                             // 0x00688a60
    // Of the authority: moves players until the teams have nearly the same size and skill.
    void BalanceTeams();                                               // 0x00687630
    // Of the authority: puts the players without a team on one.
    void AssignTeams(bool usesVictories);                              // 0x00687e20
    // Whether that would be good. With usesVictories also after a very uneven match.
    bool NeedsNewTeams(bool usesVictories);                            // 0x00687180
    // Of the authority: tries all teams for all players and takes the best ones.
    void ChooseTeams();                                                // 0x00687b00
    int FindTeams(unsigned numPlayers, BalancePlayer* players, unsigned numToChoose, unsigned numChosen, unsigned* chosen, unsigned first, int best); // 0x00680bd0
    int RateTeams(unsigned numPlayers, BalancePlayer* players, unsigned numChosen, const unsigned* chosen, int best); // 0x006807c0
    void SwapTeams();                                                  // 0x006870c0
    void DealTeams();                                                  // 0x00686de0
    void SplitUsers(Netlib::List<Netlib::UserIdentifier>& users, Netlib::List<Netlib::UserIdentifier>& first,
        Netlib::List<Netlib::UserIdentifier>& second);                 // 0x00686d70
    void AddToShorter(const Netlib::UserIdentifier& user, Netlib::List<Netlib::UserIdentifier>& first,
        Netlib::List<Netlib::UserIdentifier>& second);                 // 0x00686d30
    bool CountTeams(unsigned* numFirst, unsigned* numSecond, float* firstSkill, float* secondSkill); // 0x00684770
    bool FindPartyTeam(GameUser* user, TeamIdentifier* team);          // 0x00684a30
    // How many players each of the teams has.
    void CountUsers(unsigned* numUsers, unsigned numTeams);            // 0x00684cc0
    // Whether all machines are ready.
    bool AreClientsReady();                                            // 0x00685eb0

    static GameConnection* Get();
    unsigned long GetClientBits() const { return m_unknown1148; }
    unsigned long GetOtherClientBits() const { return m_unknown114C; }
    GameState& GetGameState();                                         // 0x00680cd0

    void HandleUserCreateRequest(GameUserCreateRequestMessage* message); // 0x00688a80
    void HandleJoinReserve(GameJoinReserveMessage* message);           // 0x00684e90
    void OnJoinResponse(GameJoinResponseMessage* message);             // 0x00680ce0

    // The rounds, for the results at LIVE.
    void StartRound();                                                 // 0x006810f0
    void EndRound();                                                   // 0x00681250
    void ResetRound();                                                 // 0x00681370
    int IsRoundReported() const;                                       // 0x00681200
    void ReportScore(Netlib::UserIdentifier user, unsigned team, unsigned score); // 0x00681230

    // The votes to throw out a player. Two players can have only one vote.
    bool HasVoted(const Netlib::UserIdentifier& first, const Netlib::UserIdentifier& second); // 0x00688c20
    void HandleRequestVote(RequestVoteMessage* message);               // 0x0068b280
    void HandleVoteCast(VoteCastMessage* message);                     // 0x0068c6c0
    void HandleVoteResult(VoteResultMessage* message);                 // 0x00685d80
    void UpdateVote();                                                 // 0x0068bc90

    std::vector<UserPair> m_votePairs;                                 // +0xf88  pairs of players that had a vote
    std::vector<CastVote> m_votes;                                     // +0xf98  in the vote that runs
    std::vector<unsigned __int64> m_bannedUsers;                       // +0xfa8
    GameState     m_gameState;                                         // +0xfb8
    GameClient*   m_localGameClient;                                   // +0x1138
    GameClient*   m_hostGameClient;                                    // +0x113c
    unsigned char m_maxPlayers;                                        // +0x1140
    int           m_unknown1144;                                       // +0x1144
    unsigned long m_unknown1148;                                       // +0x1148  one bit for each machine
    unsigned long m_unknown114C;                                       // +0x114c
    bool          m_unknown1150;                                       // +0x1150
    bool          m_unknown1151;                                       // +0x1151
    bool          m_isInRound;                                         // +0x1152  a guess
    MirroredSession m_mirroredSession;                                 // +0x1158
};
}

extern PCNetwork::GameConnection g_gameConnection;                     // 0x0193e520

namespace PCNetwork
{
inline GameConnection* GameConnection::Get() { return &g_gameConnection; }

// What the machines of a match share, as the changes of the game see it. No object is made as one of these; the names are ours.
class GameHiveState : public Netlib::DyconetHiveState
{
public:
    void Apply(GameUserTransaction& transaction);                      // 0x0069cab0
    void Apply(GameClientTransaction& transaction);                    // 0x0069e5a0
    // Hands the transaction to the connection of the game, which changes the state of the match.
    // INLINE: 006a0190 ?Apply@GameHiveState@PCNetwork@@QAEXAAVGameStateTransaction@2@@Z
    void Apply(GameStateTransaction& transaction) 
    {
        GameConnection* connection = dynamic_cast<GameConnection*>(m_connection);
        connection->Apply(transaction);
    }
};

class GameHive : public Netlib::DyconetHive
{
public:
    // 0x0069ba50
    void OnTransaction(GameUserTransaction& transaction) 
    {
        GameConnection* connection = dynamic_cast<GameConnection*>(m_connection);
        connection->OnTransaction(transaction);
    }
    // 0x0069e0d0
    void OnTransaction(GameClientTransaction& transaction) 
    {
        GameConnection* connection = dynamic_cast<GameConnection*>(m_connection);
        connection->OnTransaction(transaction);
    }
    // 0x0069f100
    void OnTransaction(GameStateTransaction& transaction) 
    {
        GameConnection* connection = dynamic_cast<GameConnection*>(m_connection);
        connection->OnTransaction(transaction);
    }
    // Asks the connection of the game whether this change of a user is allowed.
    // INLINE: 0069ba80 ?AuthorizeTransaction@GameHive@PCNetwork@@QAE_NAAVGameUserTransaction@2@@Z
    bool AuthorizeTransaction(GameUserTransaction& transaction) 
    {
        GameConnection* connection = dynamic_cast<GameConnection*>(m_connection);
        return connection->AuthorizeTransaction(transaction);
    }
    // Asks the connection of the game whether this change of a machine is allowed.
    // INLINE: 0069e100 ?AuthorizeTransaction@GameHive@PCNetwork@@QAE_NAAVGameClientTransaction@2@@Z
    bool AuthorizeTransaction(GameClientTransaction& transaction) 
    {
        GameConnection* connection = dynamic_cast<GameConnection*>(m_connection);
        return connection->AuthorizeTransaction(transaction);
    }
    // 0x0069f130
    bool AuthorizeTransaction(GameStateTransaction& transaction) 
    {
        GameConnection* connection = dynamic_cast<GameConnection*>(m_connection);
        return connection->AuthorizeTransaction(transaction);
    }
};
}
