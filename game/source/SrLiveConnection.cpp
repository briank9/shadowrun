// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrLiveConnection.cpp - the name is ours, the exe does not give the original one away.
// CHECKED ELSEWHERE: 00636150 0063c2d0 (cl knows the body of a function that it calls in the exe)
// The functions are at 0x00731350-0x00731571 in the exe.
#include "SrLiveConnection.h"

#include "GameStatus.h"
#include "XUICommands.h"

namespace sr
{
// Tells the first user that the invitation was for somebody else.
// FUNCTION: 00731410 ?OnInvitationForOtherUser@SrLiveConnection@sr@@UAEXK@Z
void SrLiveConnection::OnInvitationForOtherUser(unsigned long user)
{
    PostAlert(0, XUIAlertCommand::kInvitationForOtherUser);
}

// Reads the type of the match out of the data with which its host answered. False when there is no data or it is too short.
// FUNCTION: 00731430 ?ReadMatchType@SrLiveConnection@sr@@UAE_NPBULiveHostQuality@@PAUMatchType@Netlib@@@Z
bool SrLiveConnection::ReadMatchType(const LiveHostQuality* host, Netlib::MatchType* matchType)
{
    bool isRead = false;
    if (host->m_flags & LiveHostQuality::kHasData)
    {
        GameStatus status;
        Netlib::Bitstream stream(host->m_dataSize, 0, 0);
        memcpy((void*)stream.GetData(), host->m_data, host->m_dataSize);
        stream.BeginRead();
        stream.Transfer(status);
        stream.SetIdle();
        if (!stream.IsBroken())
        {
            *matchType = status.m_matchType;
            isRead = true;
        }
    }
    return isRead;
}
}
