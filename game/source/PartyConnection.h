// The connection to the other machines of the own party. It stays when the party goes from one match to the next. The class names
// are those of the exe, most names of the functions are ours.
#pragma once

#include "DyconetConnection.h"
#include "DyconetHive.h"
#include "NetListInline.h"
#include "NetSearchListInline.h"
#include "PartyState.h"

namespace PCNetwork
{
class PartyClientTransaction;
class PartyUserTransaction;

class GameJoinResponseMessage;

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

    // Whether the player of this machine leads the party.
    bool IsLeader();                                                   // 0x00693710
    // Whether the player is among those that come from the party of before (a guess).
    bool IsKnownPlayer(const Netlib::UserName& name);                  // 0x00690bd0
    enum { kPlayerAdded = 1, kPlayerRemoved = 2 };
    // For the menu.
    void AddEvent(int kind, const Netlib::UserName& name);             // 0x00690cf0

    void OnGameJoinResult(int result);                                 // 0x00693b80
    // Remembers the keys of the match before it moves to another host (a guess).
    void SaveOldGameKeys();                                            // 0x00690da0
    void HandleGameJoinResponse(GameJoinResponseMessage* message);     // 0x00695a60

    // INLINE: 006a0b60 ?Apply@PartyConnection@PCNetwork@@QAEXAAVPartyStateTransaction@2@@Z
    void Apply(PartyStateTransaction& transaction) { m_partyState.OnTransaction(transaction); }
    void OnTransaction(PartyStateTransaction& transaction);            // 0x0068d250
    bool AuthorizeTransaction(PartyStateTransaction& transaction);     // 0x006979b0
    bool AuthorizeTransaction(PartyClientTransaction& transaction);    // 0x0068e600
    bool AuthorizeTransaction(PartyUserTransaction& transaction);      // 0x0068e3e0

    PartyState m_partyState;                                           // +0xf88
    // More follows, it is known to the code of the connection only.
};

// What the machines of a party share, as the changes of the party see it. No object is made as one of these; the names are ours.
class PartyHiveState : public Netlib::DyconetHiveState
{
public:
    void Apply(PartyUserTransaction& transaction);                     // 0x006a17b0
    void Apply(PartyClientTransaction& transaction);                   // 0x006a0fa0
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
    // INLINE: 006a06e0 ?AuthorizeTransaction@PartyHive@PCNetwork@@QAE_NAAVPartyStateTransaction@2@@Z
    bool AuthorizeTransaction(PartyStateTransaction& transaction) 
    {
        PartyConnection* connection = dynamic_cast<PartyConnection*>(m_connection);
        return connection->AuthorizeTransaction(transaction);
    }
    // INLINE: 006a0cf0 ?AuthorizeTransaction@PartyHive@PCNetwork@@QAE_NAAVPartyClientTransaction@2@@Z
    bool AuthorizeTransaction(PartyClientTransaction& transaction) 
    {
        PartyConnection* connection = dynamic_cast<PartyConnection*>(m_connection);
        return connection->AuthorizeTransaction(transaction);
    }
    // INLINE: 006a1300 ?AuthorizeTransaction@PartyHive@PCNetwork@@QAE_NAAVPartyUserTransaction@2@@Z
    bool AuthorizeTransaction(PartyUserTransaction& transaction) 
    {
        PartyConnection* connection = dynamic_cast<PartyConnection*>(m_connection);
        return connection->AuthorizeTransaction(transaction);
    }
};
}

extern PCNetwork::PartyConnection g_partyConnection;                   // 0x01940160
