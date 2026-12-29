// The connection to LIVE as Shadowrun uses it. The class name is that of the exe.
#pragma once

#include "GameMemory.h"
#include "LiveConnection.h"
#include "LiveSearch.h"
#include "MatchType.h"

namespace sr
{
class SrLiveConnection : public Netlib::LiveConnection
{
public:
    // INLINE: 00731370 ??0SrLiveConnection@sr@@QAE@XZ
    SrLiveConnection() {}
    // INLINE: 00731350 ??1SrLiveConnection@sr@@UAE@XZ
    // INLINE: 00731390 ??_GSrLiveConnection@sr@@UAEPAXI@Z
    virtual ~SrLiveConnection() {}
    virtual void OnInvitationForOtherUser(unsigned long user);         // 0x00731410
    // Reads from the answer of a host who can see its match. False when the answer has no status or a broken one.
    virtual bool ReadMatchType(const LiveHostQuality* host, Netlib::MatchType* matchType); // 0x00731430
};
}
