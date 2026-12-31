// The connection to the other machines of the own party. It stays when the party goes from one match to the next. The class names
// are those of the exe, most names of the functions are ours.
#pragma once

#include "Array.h"
#include "DyconetConnection.h"
#include "DyconetHive.h"
#include "NetListInline.h"
#include "NetSearchListInline.h"
#include "MessageResults.h"
#include "PartyState.h"
#include "UserName.h"

namespace Netlib { struct Invitation; }

namespace PCNetwork
{
class PartyClientTransaction;
class PartyUserTransaction;

class GameJoinResponseMessage;
class PartyDestinationRequestMessage;
class PartyDestinationResponseMessage;
class PartyInformKickMessage;
class PartyJoinReserveMessage;
class PartyJoinResponseMessage;
class PartyMemberResponseMessage;
class PartyRequestKickMessage;
class PartyStatusRequestMessage;
struct PartyDestinationResult;
struct PartyMemberResult;
class PartyMemberJoinAcknowledgeMessage;
class PartyUser;
class PartyUserCreateRequestMessage;

// News about a player of the party, or something to do with him.
struct PartyEvent
{
    // INLINE: 0068fae0 ??0PartyEvent@PCNetwork@@QAE@XZ
    PartyEvent()
    {
        m_name.Copy(L"");
        m_kind = 0;
    }
    // INLINE: 0068fb20 ??0PartyEvent@PCNetwork@@QAE@HPB_W@Z
    PartyEvent(int kind, const wchar_t* name)
    {
        m_name.Copy(name);
        m_kind = kind;
    }
    void operator=(const PartyEvent& other)
    {
        m_kind = other.m_kind;
        m_name = other.m_name;
    }

    int              m_kind;                                           // +0x00
    Netlib::UserName m_name;                                           // +0x04
};

// The last pieces of news that the menu has not seen yet.
struct PartyEventQueue
{
    enum { kSize = 20 };

    Array<PartyEvent> m_events;                                        // +0x00
    unsigned          m_first;                                         // +0x08
    unsigned          m_count;                                         // +0x0c
};

class PartyConnection : public Netlib::DyconetConnection
{
public:
    explicit PartyConnection(bool unknown);
    virtual void Disconnect(Netlib::DisconnectReason reason);          // 0x0068e2d0
    virtual ~PartyConnection();                                        // 0x00697ea0
    virtual void Vf04();                                               // 0x00693950
    virtual void Update();                                             // 0x00699150
    virtual unsigned GetMaxPlayers();                                  // 0x0068cf70
    virtual void Initialize(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& kind, const Netlib::MatchType& matchType,
        Netlib::DataPipeFactory* dataPipes, int trunk);                // 0x0068cd60
    virtual void Shutdown();                                           // 0x0068cda0
    virtual Netlib::DyconetClient* CreateClient(const Netlib::DyconetConnectionIdentifier& identifier, const Netlib::DyconetConnectionIndex& index,
        const Netlib::JoinKind& joinKind, const Netlib::String& name, const Netlib::NetworkTrunkPortAddress& address, bool isAuthority,
        bool isLocal);                                                 // 0x0068dd80
    virtual void CollectFullState(Netlib::List<Netlib::Transaction*>* transactions); // 0x0068ceb0
    virtual void ClearDistributedState();                              // 0x0068ce90
    virtual void OnAuthorityChanged();                                 // 0x0068cf60
    virtual bool Vf1B();                                               // 0x00693640
    // Joins the party at an address at once.
    virtual void Join(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& kind, const Netlib::MatchType& matchType,
        Netlib::DataPipeFactory* dataPipes, Netlib::TrunkIndex trunk, Netlib::NetworkTrunkPortAddress& authority, Netlib::KeyPair& keys,
        unsigned long numSlots, Netlib::DyconetConnectionIdentifier& reservation); // 0x006916f0

    // Whether something new can begin: always without a party, else only for its leader, while nothing is under way.
    bool CanBegin();                                                   // 0x00694b10
    // Whether the player of this machine leads the party.
    bool IsLeader();                                                   // 0x00693710
    // When the leader goes, another player becomes the leader.
    using Netlib::DyconetConnection::Leave;
    void Leave();                                                      // 0x00698ec0
    void Kick(const Netlib::UserName& name);                           // 0x00698540
    void MakeLeader(const Netlib::UserName& name);                     // 0x00698310
    bool IsOpen() const;                                       // 0x0068ce30
    void SetOpen(bool value);                                   // 0x0068ce40
    // Whether the player with this name is in the party and leads it.
    bool IsLeaderName(const Netlib::UserName& name);                  // 0x00690bd0
    enum { kPlayerAdded = 1, kPlayerRemoved = 2, kNewLeader = 3, kPlayerKicked = 5 };
    // For the menu.
    void AddEvent(int kind, const Netlib::UserName& name);             // 0x00690cf0

    // The leader takes the party to a match.
    void RequestDestination(const Netlib::MatchType& matchType, const Netlib::KeyPair& keys, const Netlib::NetworkTrunkPortAddress& address,
        bool isDedicated);                                                 // 0x00691400
    void OnGameJoinResult(int result);                                 // 0x00693b80
    // Remembers the keys of the match before it moves to another host (a guess).
    void SaveOldGameKeys();                                            // 0x00690da0
    void HandleGameJoinResponse(GameJoinResponseMessage* message);     // 0x00695a60

    // Makes the change to what the party shares.
    // INLINE: 006a0b60 ?Apply@PartyConnection@PCNetwork@@QAEXAAVPartyStateTransaction@2@@Z
    void Apply(PartyStateTransaction& transaction) { m_partyState.OnTransaction(transaction); }
    void OnTransaction(PartyStateTransaction& transaction);            // 0x0068d250
    bool AuthorizeTransaction(PartyStateTransaction& transaction);     // 0x006979b0
    bool AuthorizeTransaction(PartyClientTransaction& transaction);    // 0x0068e600
    bool AuthorizeTransaction(PartyUserTransaction& transaction);      // 0x0068e3e0

    // Opens a party on this machine.
    void Host(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& kind, Netlib::DataPipeFactory* dataPipes,
        Netlib::TrunkIndex trunk);                                     // 0x0068dc90
    void Reset();                                                      // 0x0068db00
    void SetGameDataPipes(Netlib::DataPipeFactory* dataPipes);         // 0x0068cdb0
    void SetDataPipes(Netlib::DataPipeFactory* dataPipes);             // 0x0068cdc0
    PartyState* GetPartyState();                                       // 0x0068cdd0
    // Tells LIVE how many players may join: no more than still fit into the match.
    void UpdateMaxPlayers();                                           // 0x0068cde0
    void SetJoinResult(int result);                                    // 0x0068ce50
    // For the menu, once each. Return whether there was something.
    bool TakeJoinResult(int* result);                                  // 0x0068ce60
    bool TakeEvent(PartyEvent& event);                                 // 0x0068de30
    // The names of the players in the party and who they are. Returns how many there are.
    int ListMembers(Array<SharedWString>& names, Array<Netlib::UserIdentifier>& identifiers);   // 0x00697ed0
    bool HasPartyUser(const Netlib::UserIdentifier& user);              // 0x0068ced0
    // Leaves the party of the player and joins the one of the other player who has invited him.
    void AcceptInvitation(Netlib::Invitation& invitation);      // 0x00694860
    PartyUser* FindPartyUser(const Netlib::UserIdentifier& user);      // 0x0068cee0
    bool IsReady();                                                    // 0x0068cff0
    Netlib::UserIdentifier GetLocalUser();                             // 0x006912e0
    // Something that the next Update does with a player, such as throwing him out.
    enum { kLeave = 4, kKick = 5, kMakeLeader = 6 };
    void AddJob(int kind, const Netlib::UserName& name);               // 0x006937e0
    void SetUnknown1610(Netlib::UserIdentifier user) { m_unknown1610 = user; }
    bool IsLeaderClient(const Netlib::DyconetClient* client);          // 0x00691210
    void SendDestinationResponse(const PartyDestinationResult& result); // 0x00690ee0
    void SendMemberResponse(const PartyMemberResult& result);          // 0x00693e40
    void HandleStatusRequest(PartyStatusRequestMessage* message);      // 0x00691860
    void HandleJoinReserve(PartyJoinReserveMessage* message);          // 0x00691940
    void HandleJoinResponse(PartyJoinResponseMessage* message);        // 0x00694c30
    void HandleRequestKick(PartyRequestKickMessage* message);          // 0x00692030
    void HandleInformKick(PartyInformKickMessage* message);            // 0x00692330
    void HandleDestinationRequest(PartyDestinationRequestMessage* message);     // 0x00696270
    void HandleDestinationResponse(PartyDestinationResponseMessage* message);   // 0x00696c00
    void HandleMemberResponse(PartyMemberResponseMessage* message);    // 0x00696ee0
    void HandleMemberJoinAcknowledge(PartyMemberJoinAcknowledgeMessage* message);   // 0x0068d0c0

    void HandleUserCreateRequest(PartyUserCreateRequestMessage* message);       // 0x00697870

    // Starts to join another party: for this machine alone, or for all members when their leader calls it.
    void JoinParty(const Netlib::MatchType& matchType, Netlib::KeyPair& keys, Netlib::NetworkTrunkPortAddress& address, bool isInvited); // 0x00694050
    // Changes the match and the leader for all members.
    void ShareInfo(const PartyInfo& info);                             // 0x00694b80
    // Of each update: the leader tells the others in which match he is, the others follow him.
    void ShareLeaderGame();                                            // 0x00698980
    void FollowLeader();                                               // 0x0068dea0
    __forceinline void ForgetNewGame()
    {
        m_newGameKeys.Clear();
        m_newGameAddress.Clear();
        m_isNewGameDedicated = false;
    }

    // What this machine is trying to reach. kAlone: not with its party. kJoinsGameLater: waits until the old match is left.
    enum Contact { kContactsParty = 1, kContactsGame = 2, kAlone = 4, kWithParty = 8, kJoinsGameLater = 0x20 };
    enum { kContactTime = 4500, kMemberTime = 6000, kAnswerTime = 10000, kContactInterval = 100 };   // milliseconds

    enum JoinResult { kNoResult, kPartyLeaving, kPartyFull, kPartyFailed, kGameFull, kGameFailed };

    PartyState                      m_partyState;                      // +0xf88
    Netlib::UserIdentifier          m_knownLeader;                     // +0x1270  the menu was told about this one
    int                             m_joinResult;                      // +0x12c0
    PartyEventQueue                 m_events;                          // +0x12c4
    Array<PartyEvent>               m_jobs;                            // +0x12d4
    bool                            m_isOpen;                          // +0x12dc  to everybody; the menu sets it
    bool                            m_hasOldGameKeys;                  // +0x12dd
    Netlib::KeyPair                 m_oldGameKeys;                     // +0x12e0
    Netlib::DataPipeFactory*        m_gameDataPipes;                   // +0x1340  for the match that the party joins
    // The way to another party or match. Before anybody leaves, every machine tries whether it can reach the new place.
    unsigned                        m_contact;                         // +0x1344  bits of Contact
    Netlib::KeyPair                 m_newPartyKeys;                    // +0x1348
    Netlib::NetworkTrunkPortAddress m_newPartyAddress;                 // +0x13a8
    Netlib::KeyPair                 m_newGameKeys;                     // +0x1460
    Netlib::NetworkTrunkPortAddress m_newGameAddress;                  // +0x14c0
    bool                            m_isNewGameDedicated;              // +0x1578
    Netlib::DyconetConnectionIdentifier m_lastAuthority;               // +0x1580  the places at the new place are kept for this machine
    Netlib::NetTime                 m_contactDeadline;                 // +0x15d0
    Netlib::NetTime                 m_lastContact;                     // +0x15d8  when the last request for places was sent
    Netlib::NetTime                 m_answerDeadline;                  // +0x15e0  for the wish to go to a match
    PartyDestinationKind            m_destinationKind;                 // +0x15e8
    Netlib::MatchType               m_destinationMatchType;            // +0x15ec
    bool                            m_isInvited;                       // +0x15f0  else he found the party himself
    unsigned                        m_numMembersExpected;              // +0x15f4  before the leader goes on
    unsigned                        m_numMembersJoined;                // +0x15f8
    bool                            m_hasSaidLeaving;                  // +0x15fc  the authority knows that this machine goes its own way
    bool                            m_waitsForAnswer;                  // +0x15fd
    // Answers to older requests carry another number and are ignored.
    unsigned long                   m_partySequence;                   // +0x1600
    unsigned long                   m_gameSequence;                    // +0x1604
    bool                            m_unknown1608;                     // +0x1608
    Netlib::UserIdentifier          m_unknown1610;                     // +0x1610
};

// What the machines of a party share, as the changes of the party see it. No object is made as one of these; the names are ours.
class PartyHiveState : public Netlib::DyconetHiveState
{
public:
    void Apply(PartyUserTransaction& transaction);                     // 0x006a17b0
    void Apply(PartyClientTransaction& transaction);                   // 0x006a0fa0
    // Finds the connection of the party and lets it make the change.
    // INLINE: 006a0b70 ?Apply@PartyHiveState@PCNetwork@@QAEXAAVPartyStateTransaction@2@@Z
    void Apply(PartyStateTransaction& transaction) 
    {
        PartyConnection* connection = dynamic_cast<PartyConnection*>(m_connection);
        connection->Apply(transaction);
    }
};

class PartyHive : public Netlib::DyconetHive
{
public:
    // Tells the connection of the party about a change of what the party shares.
    // INLINE: 006a06b0 ?OnTransaction@PartyHive@PCNetwork@@QAEXAAVPartyStateTransaction@2@@Z
    void OnTransaction(PartyStateTransaction& transaction) 
    {
        PartyConnection* connection = dynamic_cast<PartyConnection*>(m_connection);
        connection->OnTransaction(transaction);
    }
    // INLINE: 006a0ce0 ?OnTransaction@PartyHive@PCNetwork@@QAEXAAVPartyClientTransaction@2@@Z
    void OnTransaction(PartyClientTransaction& transaction) {}
    // INLINE: 006a12f0 ?OnTransaction@PartyHive@PCNetwork@@QAEXAAVPartyUserTransaction@2@@Z
    void OnTransaction(PartyUserTransaction& transaction) {}
    // Asks the connection of the party whether a change of what the party shares is allowed.
    // INLINE: 006a06e0 ?AuthorizeTransaction@PartyHive@PCNetwork@@QAE_NAAVPartyStateTransaction@2@@Z
    bool AuthorizeTransaction(PartyStateTransaction& transaction) 
    {
        PartyConnection* connection = dynamic_cast<PartyConnection*>(m_connection);
        return connection->AuthorizeTransaction(transaction);
    }
    // Asks the connection of the party whether a change of a machine is allowed.
    // INLINE: 006a0cf0 ?AuthorizeTransaction@PartyHive@PCNetwork@@QAE_NAAVPartyClientTransaction@2@@Z
    bool AuthorizeTransaction(PartyClientTransaction& transaction) 
    {
        PartyConnection* connection = dynamic_cast<PartyConnection*>(m_connection);
        return connection->AuthorizeTransaction(transaction);
    }
    // Asks the connection of the party whether a change of a player is allowed.
    // INLINE: 006a1300 ?AuthorizeTransaction@PartyHive@PCNetwork@@QAE_NAAVPartyUserTransaction@2@@Z
    bool AuthorizeTransaction(PartyUserTransaction& transaction) 
    {
        PartyConnection* connection = dynamic_cast<PartyConnection*>(m_connection);
        return connection->AuthorizeTransaction(transaction);
    }
};
}

extern PCNetwork::PartyConnection g_partyConnection;                   // 0x01940160
