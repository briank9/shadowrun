// The connection of this machine to LIVE. The names LiveConnection and UserIdentifier are those of the exe, the log speaks of the
// "user context", the "user property" and the "nat type"; Invitation is a guess.
#pragma once

#include "KeyPair.h"
#include "LiveTask.h"
#include "NetSearchList.h"
#include "NetworkAddress.h"

namespace Netlib
{
// How well machines behind a router can reach each other.
struct NatType
{
    enum { kNatOpen, kNatModerate, kNatStrict, kNatNull };

    // INLINE: 00637b20 ??0NatType@Netlib@@QAE@XZ
    NatType() : m_value(kNatNull) {}
    // INLINE: 00637b30 ??0NatType@Netlib@@QAE@I@Z
    NatType(unsigned value) : m_value(value) {}
    // INLINE: 00637b40 ??9NatType@Netlib@@QBE_NABU01@@Z
    bool operator!=(const NatType& other) const { return m_value != other.m_value; }
    // Sets the kind back to unknown.
    // INLINE: 00637b60 ?Clear@NatType@Netlib@@QAEXXZ
    void Clear() { m_value = kNatNull; }
    // Like LocalUserIndex::IsNobody.
    bool IsNull() const { return m_value < 0 || m_value >= kNatNull; }
    // INLINE: 00637b70 ?GetText@NatType@Netlib@@QBEPBDXZ
    const char* GetText() const { return s_texts[m_value]; }

    static const char* s_texts[];                                      // 0x010f55d8

    unsigned m_value;
};

inline const char* ClientNatType::GetText() const { return NatType::s_texts[m_value]; }

// A number about a user that LIVE shows to others, such as what he is doing. It is one of a fixed row of texts.
struct UserContext
{
    // INLINE: 00637900 ??0UserContext@Netlib@@QAE@XZ
    UserContext() : m_id(0), m_value(0) {}
    // INLINE: 00637940 ??0UserContext@Netlib@@QAE@ABVUserIdentifier@1@ABI1@Z
    UserContext(const UserIdentifier& user, const unsigned& id, const unsigned& value) : m_user(user), m_id(id), m_value(value) {}
    // INLINE: 00637a00 ??0UserContext@Netlib@@QAE@ABU01@@Z

    UserIdentifier m_user;                                             // +0x00
    unsigned       m_id;                                               // +0x50
    unsigned       m_value;                                            // +0x54
};

// The same with any number.
struct UserProperty
{
    // INLINE: 00637920 ??0UserProperty@Netlib@@QAE@XZ
    UserProperty() : m_id(0), m_value(0) {}
    // INLINE: 00637e00 ??0UserProperty@Netlib@@QAE@ABVUserIdentifier@1@ABI1@Z
    UserProperty(const UserIdentifier& user, const unsigned& id, const unsigned& value) : m_user(user), m_id(id), m_value(value) {}
    // INLINE: 00637d70 ??0UserProperty@Netlib@@QAE@ABU01@@Z
    // INLINE: 00637eb0 ??4UserProperty@Netlib@@QAEAAU01@ABU01@@Z
    // Whether it is about another user or another thing; the value does not count.
    // INLINE: 00637990 ??9UserProperty@Netlib@@QBE_NABU01@@Z
    bool operator!=(const UserProperty& other) const 
    {
        if (m_user.IsEqual(&other.m_user) && m_id == other.m_id)
            return false;
        return true;
    }

    UserIdentifier m_user;                                             // +0x00
    unsigned       m_id;                                               // +0x50
    unsigned       m_value;                                            // +0x54
};

// The functions of the two lists that callers contain themselves.
// INLINE: 00637b80 ?GetSize@?$List@UUserContext@Netlib@@@Netlib@@QBEIXZ
// INLINE: 00637ba0 ??DIterator@?$List@UUserContext@Netlib@@@Netlib@@QBEAAUUserContext@2@XZ
// INLINE: 00637bc0 ??0Element@?$List@UUserContext@Netlib@@@Netlib@@QAE@PAU012@0@Z
// INLINE: 00637c20 ??0Iterator@?$List@UUserContext@Netlib@@@Netlib@@QAE@PAUElement@12@@Z
// INLINE: 00637c60 ?End@?$List@UUserContext@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 00637c70 ??0Element@?$List@UUserContext@Netlib@@@Netlib@@QAE@ABUUserContext@2@PAU012@1@Z
// INLINE: 00637cd0 ??2Element@?$List@UUserContext@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 00637cf0 ??3Element@?$List@UUserContext@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00638000 ??0?$List@UUserContext@Netlib@@@Netlib@@QAE@XZ
// INLINE: 00638050 ?Begin@?$List@UUserContext@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 006390b0 ??1?$List@UUserContext@Netlib@@@Netlib@@QAE@XZ
// INLINE: 00637c40 ??9Iterator@?$List@UUserContext@Netlib@@@Netlib@@QBE_NABV012@@Z
// INLINE: 00637b90 ?GetSize@?$List@UUserProperty@Netlib@@@Netlib@@QBEIXZ
// INLINE: 00637bb0 ??DIterator@?$List@UUserProperty@Netlib@@@Netlib@@QBEAAUUserProperty@2@XZ
// INLINE: 00637bf0 ??0Element@?$List@UUserProperty@Netlib@@@Netlib@@QAE@PAU012@0@Z
// INLINE: 00637c30 ??0Iterator@?$List@UUserProperty@Netlib@@@Netlib@@QAE@PAUElement@12@@Z
// INLINE: 00637d50 ??9Iterator@?$List@UUserProperty@Netlib@@@Netlib@@QBE_NABV012@@Z
// INLINE: 006380c0 ?End@?$List@UUserProperty@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 00638250 ??0Element@?$List@UUserProperty@Netlib@@@Netlib@@QAE@ABUUserProperty@2@PAU012@1@Z
// INLINE: 00637d10 ??2Element@?$List@UUserProperty@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 00637d30 ??3Element@?$List@UUserProperty@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00637dc0 ?MoveNext@Iterator@?$List@UUserProperty@Netlib@@@Netlib@@QAEXXZ
// INLINE: 006382b0 ??EIterator@?$List@UUserProperty@Netlib@@@Netlib@@QAE?AV012@XZ
// INLINE: 00638060 ??0?$List@UUserProperty@Netlib@@@Netlib@@QAE@XZ
// INLINE: 006380b0 ?Begin@?$List@UUserProperty@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// (~List for the second one is at 0x006390c0, which the list of functions does not have.)
// INLINE: 006394a0 ?Contains@?$SearchList@UUserProperty@Netlib@@@Netlib@@QAE_NABUUserProperty@2@@Z
// INSTANTIATE: template class Netlib::List<Netlib::UserContext>;
// INSTANTIATE: template class Netlib::List<Netlib::UserProperty>;
// INSTANTIATE: template class Netlib::SearchList<Netlib::UserProperty>;

// An invitation to a match.
struct Invitation
{
    // INLINE: 00638370 ??0Invitation@Netlib@@QAE@XZ
    Invitation() {}
    // INLINE: 00637ef0 ??4Invitation@Netlib@@QAEAAU01@ABU01@@Z
    // INLINE: 006382c0 ?Set@Invitation@Netlib@@QAEXABVUserIdentifier@2@0ABVKeyPair@2@ABVNetworkTrunkPortAddress@2@_N@Z
    void Set(const UserIdentifier& invited, const UserIdentifier& inviter, const KeyPair& keys, const NetworkTrunkPortAddress& host, bool isFromGame)
    {
        m_invited = invited;
        m_inviter = inviter;
        m_keys = keys;
        m_host = host;
        m_isFromGame = isFromGame;
    }
    // Empties the invitation: who sent it, for whom, and to which match.
    // INLINE: 00637e50 ?Clear@Invitation@Netlib@@QAEXXZ
    void Clear()
    {
        m_inviter.Clear();
        m_invited.Clear();
        m_keys.Clear();
        m_host.Clear();
    }
    // INLINE: 006378f0 ?GetKeys@Invitation@Netlib@@QBEABVKeyPair@2@XZ
    const KeyPair& GetKeys() const { return m_keys; }

    UserIdentifier          m_invited;                                 // +0x000
    UserIdentifier          m_inviter;                                 // +0x050
    KeyPair                 m_keys;                                    // +0x0a0
    NetworkTrunkPortAddress m_host;                                    // +0x100
    bool                    m_isFromGame;                              // +0x1b8
};

class LiveConnection
{
public:
    LiveConnection();
    virtual ~LiveConnection();
    // Somebody who is not the chosen user of the game has accepted an invitation.
    virtual void OnInvitationForOtherUser(unsigned long user);

    void Startup(int unknownLimit);                                    // 0x006394d0
    void Shutdown();                                                   // 0x006395a0
    void Update();                                                     // 0x00638400
    void OnPortsOpen();                                                // 0x006379d0  empty
    void OnPortsClosed();                                              // 0x006379e0  empty
    void Service();                                                    // 0x006379f0  empty
    // INLINE: 00630ec0 ?IsConnected@LiveConnection@Netlib@@QBE_NXZ
    bool IsConnected() const { return m_state == kConnected; }

    const NatType& GetNatType() const { return m_natType; }
    // INLINE: 0074bea0 ?HasInvitation@LiveConnection@Netlib@@QBE_NXZ
    bool HasInvitation() const { return m_hasInvitation; }
    // INLINE: 0074ddf0 ?GetInvitation@LiveConnection@Netlib@@QBE?AUInvitation@2@XZ
    Invitation GetInvitation() const { return m_invitation; }

    void AcceptInvitation(unsigned long user);                         // 0x00638dc0
    void SetInvitation(const Invitation& invitation);
    void ForgetInvitation(const KeyPart<8>& session);

    // Both put the number into a row; Update sends one after the other.
    void SetContext(const UserIdentifier& user, const unsigned& id, const unsigned& value);
    void SetProperty(const UserIdentifier& user, const unsigned& id, const unsigned& value);
    // What a user is doing.
    void SetPresence(const UserIdentifier& user, const unsigned& value);

    // The place of a user on this machine.
    bool FindLocalUser(const UserIdentifier& user, unsigned long* index);

    // INLINE: 0040e430 ?Get@LiveConnection@Netlib@@SAPAV12@XZ
    static LiveConnection* Get() { return s_instance; }

private:
    // The names follow the errors of LIVE; the numbers 6 to 8 are not certain.
    enum State
    {
        kNoAccess, kUpdateRequired, kServersBusy, kConnectionLost, kSignedInElsewhere, kInvalidUser, kUnknown6, kUnknown7, kUnknownError, kConnected
    };
    static void OnNotification(void* context, int id, int number, int value);

    static LiveConnection* s_instance;                                 // 0x0153cb1c

    bool                     m_isStarted;                              // +0x008
    NatType                  m_natType;                                // +0x00c
    bool                     m_hasInvitation;                          // +0x010
    int                      m_state;                                  // +0x014
    Invitation               m_invitation;                             // +0x018
    bool                     m_isSendingContext;                       // +0x1d8
    LiveTask                 m_contextTask;                            // +0x1dc
    SearchList<UserContext>  m_contexts;                               // +0x200
    bool                     m_isSendingProperty;                      // +0x2c8
    UserProperty             m_property;                               // +0x2d0  LIVE reads the value while it works
    LiveTask                 m_propertyTask;                           // +0x328
    SearchList<UserProperty> m_properties;                             // +0x348
    bool                     m_isTestingQuality;                       // +0x410
    unsigned long            m_upstream;                               // +0x414  bits in a second to and from LIVE
    unsigned long            m_downstream;                             // +0x418
    LiveConnectionQuality*   m_quality;                                // +0x41c
    LiveRequest              m_unknown420;                             // +0x420
    int                      m_unknown43c[4];                          // +0x43c
    bool                     m_unknown44c;                             // +0x44c
    int                      m_unknown450;                             // +0x450  at most 50
};
}
