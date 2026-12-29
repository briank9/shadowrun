// A match that a search has found, with what LIVE and its host say about it. The name of the class is that of the exe.
#pragma once

#include "DyconetIdentifier.h"
#include "KeyPair.h"
#include "LiveSearch.h"
#include "MatchType.h"
#include "NetSearchList.h"
#include "NetworkAddress.h"
#include "UserName.h"

namespace Netlib
{
class MessengerMessage;

// INLINE: 00653c10 ??$wcscpy_s@$0CA@@@YAHAAY0CA@_WPB_W@Z
// INSTANTIATE: template errno_t __cdecl wcscpy_s<32>(wchar_t (&)[32], const wchar_t*);

// The name of a friend who plays in a match.
struct FriendName : public UserName
{
    FriendName() : UserName(kEmpty) {}
    FriendName(const wchar_t* name)
    {
        memset(m_text, 0, sizeof(m_text));
        wcsncpy_s(m_text, name, kSize - 1);
        m_text[kSize - 1] = 0;
    }

    bool operator!=(const FriendName& other) const { return wcsncmp(m_text, other.m_text, kSize) != 0; }
};

class LiveAdvertisedGame
{
public:
    LiveAdvertisedGame(const KeyPair& keys, const LiveSearchResult& result);

    virtual bool IsUnjoinable();
    // The answer of the host to a message of CMessageBasedQosManager.
    virtual void OnResponse(MessengerMessage* message) = 0;
    // INLINE: 00656950 ?GetKind@LiveAdvertisedGame@Netlib@@UAEABUMatchType@2@XZ
    virtual const MatchType& GetKind() { return m_kind; }
    virtual void ComputeDesirability() = 0;
    virtual void ReadSearchResult(const LiveSearchResult& result);
    virtual void OnQosResult(const LiveHostQuality* quality);

    // The host has answered; hands on how good the connection to it is.
    // INLINE: 00653500 ?OnProbed@LiveAdvertisedGame@Netlib@@QAEXPBULiveHostQuality@@@Z
    void OnProbed(const LiveHostQuality* quality)
    {
        m_isProbed = true;
        OnQosResult(quality);
    }
    // The test of the connection is over; hands on how good it is.
    // INLINE: 00653510 ?OnPinged@LiveAdvertisedGame@Netlib@@QAEXPBULiveHostQuality@@@Z
    void OnPinged(const LiveHostQuality* quality)
    {
        m_isPinged = true;
        OnQosResult(quality);
    }
    // INLINE: 006534d0 ?GetTestText@LiveAdvertisedGame@Netlib@@QBEPB_WXZ
    const wchar_t* GetTestText() const
    {
        if (m_isProbed)
            return L"Probed";
        return m_isPinged ? L"Pinged" : L"Pinging";
    }

    void AddFriend(FriendName name);                                   // 0x006560c0
    KeyPart<8> GetSessionId() const { return m_keys.m_id; }
    // INLINE: 00652d20 ?GetName@LiveAdvertisedGame@Netlib@@QBEPB_WXZ
    const wchar_t* GetName() const { return m_name.m_text; }
    void SetName(const wchar_t* name);
    // INLINE: 00786b70 ?SetPlayers@LiveAdvertisedGame@Netlib@@QAEXHKK@Z
    void SetPlayers(int kind, unsigned long numPlayers, unsigned long numPlaces)
    {
        m_kind.m_value = kind;
        m_numPlayers = numPlayers;
        m_numPlaces = numPlaces;
    }

    // What the search result says under an id.
    bool FindNumber(const LiveSearchResult& result, unsigned long id, unsigned long* value);
    bool FindText(const LiveSearchResult& result, unsigned long id, const wchar_t** value);

    FriendName              m_unknown04;                               // +0x004  the name of the host, when he has sent one
    SearchList<FriendName>  m_friends;                                 // +0x044
    bool                    m_isProbed;                                // +0x0d8
    bool                    m_isPinged;                                // +0x0d9
    unsigned char           m_partyStatus;                             // +0x0da  of PartyStatusResponseMessage, when the host has sent one
    bool                    m_isContacted;                             // +0x0db
    unsigned long           m_upstream;                                // +0x0dc  bits in a second
    unsigned long           m_downstream;                              // +0x0e0
    unsigned long           m_roundTripTime;                           // +0x0e4  in milliseconds
    int                     m_desirability;                            // +0x0e8  how well it suits the player, see SrLiveAdvertisedGame
    int                     m_state;                                   // +0x0ec  a SessionKind; the match can be joined only while it is 1
    MatchType               m_kind;                                    // +0x0f0
    NetworkTrunkPortAddress m_host;                                    // +0x0f4
    KeyPair                 m_keys;                                    // +0x1ac
    UserName                m_name;                                    // +0x20c
    unsigned long           m_numPlayers;                              // +0x24c
    unsigned long           m_numPlaces;                               // +0x250
};
}
