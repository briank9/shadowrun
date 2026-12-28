// A match that a search has found, with what LIVE and its host say about it. The name of the class is that of the exe.
#pragma once

#include "DyconetIdentifier.h"
#include "KeyPair.h"
#include "LiveSearch.h"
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
    FriendName(const wchar_t* name) : UserName(name) {}

    bool operator!=(const FriendName& other) const { return wcsncmp(m_text, other.m_text, kSize) != 0; }
};

// The kind of a match, as far as the search needs it. The meaning of the numbers is not known; only 0 and 1 can be joined.
struct AdvertisedGameKind
{
    enum { kUnknown0, kUnknown1, kNone = 3 };

    AdvertisedGameKind() : m_value(kNone) {}

    int m_value;
};

class LiveAdvertisedGame
{
public:
    LiveAdvertisedGame(const KeyPair& keys, const LiveSearchResult& result);

    virtual bool IsUnjoinable();
    // The answer of the host to a message of CMessageBasedQosManager.
    virtual void OnResponse(MessengerMessage* message) = 0;
    // INLINE: 00656950 ?GetKind@LiveAdvertisedGame@Netlib@@UAEABUAdvertisedGameKind@2@XZ
    virtual const AdvertisedGameKind& GetKind() { return m_kind; }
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
    // INLINE: 00654570 ?SetName@LiveAdvertisedGame@Netlib@@QAEXPB_W@Z
    void SetName(const wchar_t* name) { wcscpy_s(m_name.m_text, name); }

    // What the search result says under an id.
    bool FindNumber(const LiveSearchResult& result, unsigned long id, unsigned long* value);
    bool FindText(const LiveSearchResult& result, unsigned long id, const wchar_t** value);

    FriendName              m_unknown04;                               // +0x004
    SearchList<FriendName>  m_friends;                                 // +0x044
    bool                    m_isProbed;                                // +0x0d8
    bool                    m_isPinged;                                // +0x0d9
    bool                    m_unknownda;                               // +0x0da
    bool                    m_isContacted;                             // +0x0db
    unsigned long           m_upstream;                                // +0x0dc  bits in a second
    unsigned long           m_downstream;                              // +0x0e0
    unsigned long           m_roundTripTime;                           // +0x0e4  in milliseconds
    int                     m_unknowne8;                               // +0x0e8
    int                     m_state;                                   // +0x0ec  the match can be joined only while it is 1
    AdvertisedGameKind      m_kind;                                    // +0x0f0
    NetworkTrunkPortAddress m_host;                                    // +0x0f4
    KeyPair                 m_keys;                                    // +0x1ac
    UserName                m_name;                                    // +0x20c
    unsigned long           m_numPlayers;                              // +0x24c
    unsigned long           m_numPlaces;                               // +0x250
};
}
