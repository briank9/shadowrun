// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DyconetHive.cpp - brings the messages between the machines to the connection that they are for, keeps the list of the connections of
// this machine, and has the lists of the changes to what the machines share.
// The class names are those of the exe, the name of the file is ours.
// Not here: Hive::AddTransaction (0x00646030); two instructions of our compiler stand in another order.
// The functions are at 0x006423a0, 0x00645d70-0x00645f3f, 0x00646fd0-0x0064707f, 0x0064d0a0-0x0064d13f,
// 0x0064dd70-0x0064dfbf, 0x00650190, 0x00651210-0x0065124f and 0x00651280-0x006512bf in the exe.
// CHECKED ELSEWHERE: 006324f0
#include "DyconetConnectionInline.h"
#include "NetListCode.h"
#include "NetLog.h"
#include "ReplicationMessages.h"

namespace Netlib
{
DyconetMemberCollection* DyconetMemberCollection::s_instance;

// Passes an arrived message on to the connection it belongs to: the ways of voice chat.
// FUNCTION: 006423a0 ?Handle@SetVoiceDestinationsMessage@Netlib@@UAEXXZ
void SetVoiceDestinationsMessage::Handle() { m_pipe->GetClient()->GetConnection()->HandleSetVoiceDestinations(*this); }

// Adds a change at the end of the list.
// FUNCTION: 00645d70 ?PushBack@?$List@PAVTransaction@Netlib@@@Netlib@@QAEXABQAVTransaction@2@@Z
template void List<Transaction*>::PushBack(Transaction* const&);
// Empties the list. The changes themselves are not deleted.
// FUNCTION: 00645dd0 ?Clear@?$List@PAVTransaction@Netlib@@@Netlib@@QAEXXZ
template void List<Transaction*>::Clear();
// Adds a connection at the end of the list.
// FUNCTION: 00645e90 ?PushBack@?$List@PAVDyconetConnection@Netlib@@@Netlib@@QAEXABQAVDyconetConnection@2@@Z
template void List<DyconetConnection*>::PushBack(DyconetConnection* const&);
// Empties the list. The connections themselves are not deleted.
// FUNCTION: 00645ef0 ?Clear@?$List@PAVDyconetConnection@Netlib@@@Netlib@@QAEXXZ
template void List<DyconetConnection*>::Clear();

// Finds the connection of this machine that belongs to a given session id.
// FUNCTION: 00646fd0 ?FindSession@DyconetMemberCollection@Netlib@@QAEPAVDyconetConnection@2@ABU?$KeyPart@$07@2@@Z
DyconetConnection* DyconetMemberCollection::FindSession(const KeyPart<8>& session)
{
    DyconetConnection* result = 0;
    for (Iterator element = Begin(); element != End() && !result; element.MoveNext())
    {
        DyconetConnection* connection = *element;
        if (!connection->GetKeys().IsUnset() && connection->GetKeys().m_id == session)
            result = connection;
    }
    return result;
}

// Calls virtual function 6 of every object in a linked list; an object may leave the list meanwhile.
// FUNCTION: 00647050 ?Update@DyconetMemberCollection@Netlib@@QAEXXZ
void DyconetMemberCollection::Update()
{
    Iterator element = Begin();
    while (element != End())
    {
        DyconetConnection* connection = *element;
        element.MoveNext();
        connection->Update();
    }
}

// Passes an arrived message on to the connection it belongs to: a wish to change the shared network data.
// FUNCTION: 0064d0a0 ?Handle@DyconetHiveTransactionRequestMessage@Netlib@@UAEXXZ
void DyconetHiveTransactionRequestMessage::Handle() { m_pipe->GetClient()->GetConnection()->HandleTransactionRequest(*this); }

// Passes an arrived message on to the connection it belongs to: the request to become the host.
// FUNCTION: 0064d0c0 ?Handle@TransferAuthorityRequestMessage@Netlib@@UAEXXZ
void TransferAuthorityRequestMessage::Handle() { m_pipe->GetClient()->GetConnection()->HandleTransferAuthorityRequest(*this); }

// Passes an arrived message on to the connection it belongs to: the news of a new host.
// FUNCTION: 0064d0e0 ?Handle@ChangeAuthorityMessage@Netlib@@UAEXXZ
void ChangeAuthorityMessage::Handle() { m_pipe->GetClient()->GetConnection()->HandleChangeAuthority(*this); }

// Passes an arrived message on to the connection it belongs to: the request of the host to leave.
// FUNCTION: 0064d100 ?Handle@RequestLeaveMessage@Netlib@@UAEXXZ
void RequestLeaveMessage::Handle() { m_pipe->GetClient()->GetConnection()->HandleRequestLeave(*this); }

// Passes an arrived message on to the connection it belongs to: the answer of a player about the move to a new host.
// FUNCTION: 0064d120 ?Handle@ClientMigrationResponse@Netlib@@UAEXXZ
void ClientMigrationResponse::Handle() { m_pipe->GetClient()->GetConnection()->HandleClientMigrationResponse(*this); }

// Removes the entry with a given value from a linked list.
// FUNCTION: 0064dd20 ?Remove@?$SearchList@PAVDyconetConnection@Netlib@@@Netlib@@QAEXABQAVDyconetConnection@2@@Z
template void SearchList<DyconetConnection*>::Remove(DyconetConnection* const&);

template <class T, void (DyconetConnection::*kHandler)(T&)> void DyconetMessengerMessage::Forward(T& message)
{
    DyconetConnection* connection = DyconetMemberCollection::Get()->FindSession(m_session);
    if (connection)
        (connection->*kHandler)(message);
}
// FUNCTION: 0064dd70 ??$Forward@VDyconetJoinRequestMessage@Netlib@@$1?HandleJoinRequest@DyconetConnection@2@QAEXAAV12@@Z@DyconetMessengerMessage@Netlib@@QAEXAAVDyconetJoinRequestMessage@1@@Z
template void DyconetMessengerMessage::Forward<DyconetJoinRequestMessage, &DyconetConnection::HandleJoinRequest>(DyconetJoinRequestMessage&);
// FUNCTION: 0064dd90 ??$Forward@VDyconetLeaveRequestMessage@Netlib@@$1?HandleLeaveRequest@DyconetConnection@2@QAEXAAV12@@Z@DyconetMessengerMessage@Netlib@@QAEXAAVDyconetLeaveRequestMessage@1@@Z
template void DyconetMessengerMessage::Forward<DyconetLeaveRequestMessage, &DyconetConnection::HandleLeaveRequest>(DyconetLeaveRequestMessage&);
// FUNCTION: 0064ddb0 ??$Forward@VDyconetBootMessage@Netlib@@$1?HandleBoot@DyconetConnection@2@QAEXAAV12@@Z@DyconetMessengerMessage@Netlib@@QAEXAAVDyconetBootMessage@1@@Z
template void DyconetMessengerMessage::Forward<DyconetBootMessage, &DyconetConnection::HandleBoot>(DyconetBootMessage&);
// FUNCTION: 0064ddd0 ??$Forward@VDyconetTimeSyncRequestMessage@Netlib@@$1?HandleTimeSyncRequest@DyconetConnection@2@QAEXAAV12@@Z@DyconetMessengerMessage@Netlib@@QAEXAAVDyconetTimeSyncRequestMessage@1@@Z
template void DyconetMessengerMessage::Forward<DyconetTimeSyncRequestMessage, &DyconetConnection::HandleTimeSyncRequest>(DyconetTimeSyncRequestMessage&);
// FUNCTION: 0064ddf0 ??$Forward@VDyconetLeaveResponseMessage@Netlib@@$1?HandleLeaveResponse@DyconetConnection@2@QAEXAAV12@@Z@DyconetMessengerMessage@Netlib@@QAEXAAVDyconetLeaveResponseMessage@1@@Z
template void DyconetMessengerMessage::Forward<DyconetLeaveResponseMessage, &DyconetConnection::HandleLeaveResponse>(DyconetLeaveResponseMessage&);
// FUNCTION: 0064de10 ??$Forward@VDyconetTimeSyncResponseMessage@Netlib@@$1?HandleTimeSyncResponse@DyconetConnection@2@QAEXAAV12@@Z@DyconetMessengerMessage@Netlib@@QAEXAAVDyconetTimeSyncResponseMessage@1@@Z
template void DyconetMessengerMessage::Forward<DyconetTimeSyncResponseMessage, &DyconetConnection::HandleTimeSyncResponse>(DyconetTimeSyncResponseMessage&);
// FUNCTION: 0064de30 ??$Forward@VDyconetKeepAliveMessage@Netlib@@$1?HandleKeepAlive@DyconetConnection@2@QAEXAAV12@@Z@DyconetMessengerMessage@Netlib@@QAEXAAVDyconetKeepAliveMessage@1@@Z
template void DyconetMessengerMessage::Forward<DyconetKeepAliveMessage, &DyconetConnection::HandleKeepAlive>(DyconetKeepAliveMessage&);

// Brings the request to join to the connection of its session. Dropped when this machine has no such connection.
// FUNCTION: 0064deb0 ?Handle@DyconetJoinRequestMessage@Netlib@@UAEXXZ
void DyconetJoinRequestMessage::Handle() { Forward<DyconetJoinRequestMessage, &DyconetConnection::HandleJoinRequest>(*this); }

// Brings the request to leave to the connection of its session. Dropped when this machine has no such connection.
// FUNCTION: 0064ded0 ?Handle@DyconetLeaveRequestMessage@Netlib@@UAEXXZ
void DyconetLeaveRequestMessage::Handle() { Forward<DyconetLeaveRequestMessage, &DyconetConnection::HandleLeaveRequest>(*this); }

// Brings the news of having been thrown out to the connection of its session. Dropped when there is no such connection.
// FUNCTION: 0064def0 ?Handle@DyconetBootMessage@Netlib@@UAEXXZ
void DyconetBootMessage::Handle() { Forward<DyconetBootMessage, &DyconetConnection::HandleBoot>(*this); }

// Brings the question for the time to the connection of its session. Dropped when there is no such connection.
// FUNCTION: 0064df10 ?Handle@DyconetTimeSyncRequestMessage@Netlib@@UAEXXZ
void DyconetTimeSyncRequestMessage::Handle() { Forward<DyconetTimeSyncRequestMessage, &DyconetConnection::HandleTimeSyncRequest>(*this); }

// Brings the answer to a request to leave to the connection of its session. Dropped when there is no such connection.
// FUNCTION: 0064df30 ?Handle@DyconetLeaveResponseMessage@Netlib@@UAEXXZ
void DyconetLeaveResponseMessage::Handle() { Forward<DyconetLeaveResponseMessage, &DyconetConnection::HandleLeaveResponse>(*this); }

// Brings the answer with the time to the connection of its session. Dropped when there is no such connection.
// FUNCTION: 0064df50 ?Handle@DyconetTimeSyncResponseMessage@Netlib@@UAEXXZ
void DyconetTimeSyncResponseMessage::Handle() { Forward<DyconetTimeSyncResponseMessage, &DyconetConnection::HandleTimeSyncResponse>(*this); }

// Brings the sign of life to the connection of its session. Dropped when there is no such connection.
// FUNCTION: 0064df70 ?Handle@DyconetKeepAliveMessage@Netlib@@UAEXXZ
void DyconetKeepAliveMessage::Handle() { Forward<DyconetKeepAliveMessage, &DyconetConnection::HandleKeepAlive>(*this); }

// Creates the empty list of the connections of this machine.
// FUNCTION: 0064df90 ??0DyconetMemberCollection@Netlib@@QAE@XZ
DyconetMemberCollection::DyconetMemberCollection()
{
    s_instance = this;
}

// Destructor of a global network object: clears the global pointer to it and closes or empties it.
// FUNCTION: 0064dfb0 ??1DyconetMemberCollection@Netlib@@QAE@XZ
DyconetMemberCollection::~DyconetMemberCollection()
{
    s_instance = 0;
}

// Passes an arrived message on to the connection it belongs to: the answer of the machine that shall become the host.
// FUNCTION: 00650190 ?Handle@TransferAuthorityResponseMessage@Netlib@@UAEXXZ
void TransferAuthorityResponseMessage::Handle() { m_pipe->GetClient()->GetConnection()->HandleTransferAuthorityResponse(*this); }

// FUNCTION: 00651210 ??$Forward@VDyconetRequestBootMessage@Netlib@@$1?HandleRequestBoot@DyconetConnection@2@QAEXAAV12@@Z@DyconetMessengerMessage@Netlib@@QAEXAAVDyconetRequestBootMessage@1@@Z
template void DyconetMessengerMessage::Forward<DyconetRequestBootMessage, &DyconetConnection::HandleRequestBoot>(DyconetRequestBootMessage&);
// FUNCTION: 00651230 ??$Forward@VDyconetJoinResponseMessage@Netlib@@$1?HandleJoinResponse@DyconetConnection@2@QAEXAAV12@@Z@DyconetMessengerMessage@Netlib@@QAEXAAVDyconetJoinResponseMessage@1@@Z
template void DyconetMessengerMessage::Forward<DyconetJoinResponseMessage, &DyconetConnection::HandleJoinResponse>(DyconetJoinResponseMessage&);

// Brings the wish to throw a machine out to the connection of its session. Dropped when there is no such connection.
// FUNCTION: 00651280 ?Handle@DyconetRequestBootMessage@Netlib@@UAEXXZ
void DyconetRequestBootMessage::Handle() { Forward<DyconetRequestBootMessage, &DyconetConnection::HandleRequestBoot>(*this); }

// Brings the answer to a request to join to the connection of its session. Dropped when there is no such connection.
// FUNCTION: 006512a0 ?Handle@DyconetJoinResponseMessage@Netlib@@UAEXXZ
void DyconetJoinResponseMessage::Handle() { Forward<DyconetJoinResponseMessage, &DyconetConnection::HandleJoinResponse>(*this); }
}
