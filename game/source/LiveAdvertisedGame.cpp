// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// LiveAdvertisedGame.cpp - a match that a search has found: what the result of LIVE and the test of the connection say about it.
// The name of the class is that of the exe, the name of the file is ours.
// Not here: the constructor (0x00656750); our compiler puts the first values of m_host in another order.
// The functions are at 0x00653430-0x00653626, 0x00654410-0x00654560 and 0x006560c0 in the exe.
#include "LiveAdvertisedGame.h"
#include "NetListCode.h"
#include "NetLog.h"

namespace Netlib
{
extern PortNumber g_trunkPort;                                         // 0x010f55fc

// Finds a number by its id among the properties of a search result.
// FUNCTION: 00653430 ?FindNumber@LiveAdvertisedGame@Netlib@@QAE_NABULiveSearchResult@@KPAK@Z
bool LiveAdvertisedGame::FindNumber(const LiveSearchResult& result, unsigned long id, unsigned long* value)
{
    bool isFound = false;
    for (unsigned long i = 0; i < result.m_numProperties; ++i)
    {
        const LiveProperty& property = result.m_properties[i];
        if (property.m_id == id && property.m_value.m_type == LiveProperty::kNumber)
        {
            *value = property.m_value.m_number;
            isFound = true;
            break;
        }
    }
    return isFound;
}

// Finds the value of a search result with a given key and the type 4; returns false if there is none.
// FUNCTION: 00653480 ?FindText@LiveAdvertisedGame@Netlib@@QAE_NABULiveSearchResult@@KPAPB_W@Z
bool LiveAdvertisedGame::FindText(const LiveSearchResult& result, unsigned long id, const wchar_t** value)
{
    bool isFound = false;
    for (unsigned long i = 0; i < result.m_numProperties; ++i)
    {
        const LiveProperty& property = result.m_properties[i];
        if (property.m_id == id && property.m_value.m_type == LiveProperty::kText)
        {
            *value = property.m_value.m_text.m_text;
            isFound = true;
            break;
        }
    }
    return isFound;
}

// Takes over speed and delay of the connection to a found match.
// FUNCTION: 00653520 ?OnQosResult@LiveAdvertisedGame@Netlib@@UAEXPBULiveHostQuality@@@Z
void LiveAdvertisedGame::OnQosResult(const LiveHostQuality* quality)
{
    if (quality->m_numReceived > 0)
    {
        m_roundTripTime = quality->m_middleTime;
        m_upstream = quality->m_upstream;
        m_downstream = quality->m_downstream;
        NETLIB_LOG(1, "network:qos", (source, "QOS result for game session %S: CONTACTED, avgUpStreamBPS: %d, avgDownStreamBPS: %d, medianRoundTripMS: %d",
            GetName(), m_upstream, m_downstream, m_roundTripTime))
        m_isContacted = true;
    }
}

// Takes name and numbers of places of a found match from the search result.
// FUNCTION: 00654410 ?ReadSearchResult@LiveAdvertisedGame@Netlib@@UAEXABULiveSearchResult@@@Z
void LiveAdvertisedGame::ReadSearchResult(const LiveSearchResult& result)
{
    // The address is made, but nobody uses it.
    {
        NetworkAddress address;
        address.Set(result.m_session.m_host);
        NetworkTrunkPortAddress host;
        host.Set(address, 0, g_trunkPort);
    }
    {
        const wchar_t* name = L"unknown";
        FindText(result, 0x40008109, &name);
        wcsncpy_s(m_name.m_text, name, UserName::kSize - 1);
    }
    m_name.m_text[UserName::kSize - 2] = 0;
    m_numPlayers = result.m_numFilledPublic;
    m_numPlaces = result.m_numOpenPublic + m_numPlayers;
}

// FUNCTION: 00654540 ?IsUnjoinable@LiveAdvertisedGame@Netlib@@UAE_NXZ
bool LiveAdvertisedGame::IsUnjoinable()
{
    return !(m_state == 1 && (m_kind.m_value == MatchType::kPublic || m_kind.m_value == MatchType::kPrivate));
}

// FUNCTION: 00654570 ?SetName@LiveAdvertisedGame@Netlib@@QAEXPB_W@Z
void LiveAdvertisedGame::SetName(const wchar_t* name)
{
    wcscpy_s(m_name.m_text, name);
}

// Adds the name of a friend to the end of the search list, unless the same name is already in it.
// FUNCTION: 006560c0 ?AddFriend@LiveAdvertisedGame@Netlib@@QAEXUFriendName@2@@Z
void LiveAdvertisedGame::AddFriend(FriendName name)
{
    bool isKnown = false;
    if (m_friends.GetSize() > 0)
    {
        for (SearchList<FriendName>::Iterator element = m_friends.Begin(); element != m_friends.End(); element.MoveNext())
            if (wcscmp(name.m_text, (*element).m_text) == 0)
                isKnown = true;
    }
    if (!isKnown)
        m_friends.PushBack(name);
}
}
