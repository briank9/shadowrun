// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// PartyMessages.cpp - the name is ours. Signs up the messages of a party and hands those that arrive to the connection.
#include "PartyMessages.h"
#include "GameClient.h"
#include "PartyConnection.h"
#include "SrQosManager.h"

namespace PCNetwork
{
// The party that a message on a pipe belongs to.
static __forceinline PartyConnection* GetParty(Netlib::MessagePipe* pipe) { return dynamic_cast<PartyConnection*>(pipe->GetClient()->GetConnection()); }

// Gives the question whether this machine can be joined to the connection of the party.
// FUNCTION: 00692fe0 ?Handle@PartyStatusRequestMessage@PCNetwork@@UAEXXZ
void PartyStatusRequestMessage::Handle() { g_partyConnection.HandleStatusRequest(this); }

// The search that has asked gets the answer.
// FUNCTION: 0068fca0 ?Handle@PartyStatusResponseMessage@PCNetwork@@UAEXXZ
void PartyStatusResponseMessage::Handle()
{
    sr::CSrMessageBasedQosManager* manager = (sr::CSrMessageBasedQosManager*)Netlib::CMessageBasedQosManager::Get();
    if (manager)
        manager->OnResponse(m_session, this);
}

// Gives the request to come into the party to its connection.
// FUNCTION: 00693040 ?Handle@PartyJoinReserveMessage@PCNetwork@@UAEXXZ
void PartyJoinReserveMessage::Handle() { g_partyConnection.HandleJoinReserve(this); }

// Gives the answer to the request to come into the party to its connection.
// FUNCTION: 00697e00 ?Handle@PartyJoinResponseMessage@PCNetwork@@UAEXXZ
void PartyJoinResponseMessage::Handle() { g_partyConnection.HandleJoinResponse(this); }

// Gives the note that a new member is known to the connection of the party.
// FUNCTION: 006903f0 ?Handle@PartyMemberJoinAcknowledgeMessage@PCNetwork@@UAEXXZ
void PartyMemberJoinAcknowledgeMessage::Handle() { g_partyConnection.HandleMemberJoinAcknowledge(this); }

// Gives the wish to throw a player out of the party to its connection.
// FUNCTION: 00693130 ?Handle@PartyRequestKickMessage@PCNetwork@@UAEXXZ
void PartyRequestKickMessage::Handle()
{
    PartyConnection* party = GetParty(m_pipe);
    party->HandleRequestKick(this);
}

// Gives the wish of the leader to go to a match to the connection of the party.
// FUNCTION: 00697e10 ?Handle@PartyDestinationRequestMessage@PCNetwork@@UAEXXZ
void PartyDestinationRequestMessage::Handle()
{
    PartyConnection* party = GetParty(m_pipe);
    party->HandleDestinationRequest(this);
}

// Gives the answer to the wish of the leader to the connection of the party.
// FUNCTION: 00697e40 ?Handle@PartyDestinationResponseMessage@PCNetwork@@UAEXXZ
void PartyDestinationResponseMessage::Handle()
{
    PartyConnection* party = GetParty(m_pipe);
    party->HandleDestinationResponse(this);
}

// Gives the answer of a member that goes along to the connection of the party.
// FUNCTION: 00697e70 ?Handle@PartyMemberResponseMessage@PCNetwork@@UAEXXZ
void PartyMemberResponseMessage::Handle()
{
    PartyConnection* party = GetParty(m_pipe);
    party->HandleMemberResponse(this);
}

// Gives the note that a player was thrown out to the connection of the party.
// FUNCTION: 00693200 ?Handle@PartyInformKickMessage@PCNetwork@@UAEXXZ
void PartyInformKickMessage::Handle()
{
    PartyConnection* party = GetParty(m_pipe);
    party->HandleInformKick(this);
}

// The authority takes the player into the party.
// FUNCTION: 00697ac0 ?Handle@PartyUserCreateRequestMessage@PCNetwork@@UAEXXZ
void PartyUserCreateRequestMessage::Handle()
{
    PartyConnection* party = GetParty(m_pipe);
    party->HandleUserCreateRequest(this);
}

// Signs up all kinds of messages.
// FUNCTION: 00690930 ?StartPartyMessages@PCNetwork@@YAXXZ
void StartPartyMessages()
{
    new PartyJoinReserveMessage::Class("PartyJoinReserveMessage");
    new PartyJoinResponseMessage::Class("PartyJoinResponseMessage");
    new PartyMemberJoinAcknowledgeMessage::Class("PartyMemberJoinAcknowledgeMessage");
    new PartyStatusRequestMessage::Class("PartyStatusRequestMessage");
    new PartyStatusResponseMessage::Class("PartyStatusResponseMessage");
    new PartyRequestKickMessage::Class("PartyRequestKickMessage");
    new PartyDestinationRequestMessage::Class("PartyDestinationRequestMessage");
    new PartyDestinationResponseMessage::Class("PartyDestinationResponseMessage");
    new PartyMemberResponseMessage::Class("PartyMemeberResponseMessage");
    new PartyUserCreateRequestMessage::Class("PartyUserCreateRequestMessage");
    new PartyInformKickMessage::Class("PartyInformKickMessage");
}

// Takes the kinds of messages away again.
// FUNCTION: 0068dbc0 ?StopPartyMessages@PCNetwork@@YAXXZ
void StopPartyMessages()
{
    delete PartyJoinReserveMessage::Class::Get();
    delete PartyJoinResponseMessage::Class::Get();
    delete PartyMemberJoinAcknowledgeMessage::Class::Get();
    delete PartyStatusRequestMessage::Class::Get();
    delete PartyStatusResponseMessage::Class::Get();
    delete PartyRequestKickMessage::Class::Get();
    delete PartyDestinationRequestMessage::Class::Get();
    delete PartyDestinationResponseMessage::Class::Get();
    delete PartyMemberResponseMessage::Class::Get();
    delete PartyUserCreateRequestMessage::Class::Get();
    delete PartyInformKickMessage::Class::Get();
}
}

// The functions that every kind of message has.
// INLINE: 0068cbc0 ?GetUser@PartyMemberResponseMessage@PCNetwork@@QBEABVUserIdentifier@Netlib@@XZ
// INLINE: 0068cbd0 ?GetResult@PartyMemberResponseMessage@PCNetwork@@QBEABUPartyMemberResult@2@XZ
// INLINE: 0068cbe0 ?GetUser@PartyUserCreateRequestMessage@PCNetwork@@QBEABVUserIdentifier@Netlib@@XZ
// INLINE: 0068cbf0 ?GetClient@PartyUserCreateRequestMessage@PCNetwork@@QBEABVDyconetConnectionIndex@Netlib@@XZ
// INLINE: 0068cc00 ?GetLocalIndex@PartyUserCreateRequestMessage@PCNetwork@@QBEABULocalUserIndex@Netlib@@XZ
// INLINE: 0068cc10 ?GetUserName@PartyUserCreateRequestMessage@PCNetwork@@QBEABUUserName@Netlib@@XZ
// INLINE: 0068cc20 ?GetSkill@PartyUserCreateRequestMessage@PCNetwork@@QBEABV?$bintOf@KK$05@Netlib@@XZ
// INLINE: 0068cc30 ?GetUserName@PartyInformKickMessage@PCNetwork@@QBEABUUserName@Netlib@@XZ
// INLINE: 0068d370 ?Get@?$MessengerMessageClass@VPartyStatusRequestMessage@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 0068d380 ??2?$MessengerMessageClass@VPartyStatusRequestMessage@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 0068d3a0 ??3?$MessengerMessageClass@VPartyStatusRequestMessage@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 0068d3c0 ?Get@?$MessengerMessageClass@VPartyStatusResponseMessage@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 0068d3d0 ??2?$MessengerMessageClass@VPartyStatusResponseMessage@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 0068d3f0 ??3?$MessengerMessageClass@VPartyStatusResponseMessage@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 0068d410 ?Get@?$MessengerMessageClass@VPartyJoinReserveMessage@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 0068d420 ??2?$MessengerMessageClass@VPartyJoinReserveMessage@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 0068d440 ??3?$MessengerMessageClass@VPartyJoinReserveMessage@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 0068d4b0 ?Get@?$MessengerMessageClass@VPartyJoinResponseMessage@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 0068d4c0 ??2?$MessengerMessageClass@VPartyJoinResponseMessage@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 0068d4e0 ??3?$MessengerMessageClass@VPartyJoinResponseMessage@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 0068d500 ?Get@?$MessengerMessageClass@VPartyMemberJoinAcknowledgeMessage@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 0068d510 ??2?$MessengerMessageClass@VPartyMemberJoinAcknowledgeMessage@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 0068d530 ??3?$MessengerMessageClass@VPartyMemberJoinAcknowledgeMessage@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 0068d550 ?Get@?$PipeMessageClass@VPartyRequestKickMessage@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 0068d560 ??2?$PipeMessageClass@VPartyRequestKickMessage@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 0068d580 ??3?$PipeMessageClass@VPartyRequestKickMessage@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 0068d5a0 ?Get@?$PipeMessageClass@VPartyDestinationRequestMessage@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 0068d5b0 ??2?$PipeMessageClass@VPartyDestinationRequestMessage@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 0068d5d0 ??3?$PipeMessageClass@VPartyDestinationRequestMessage@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 0068d620 ?Get@?$PipeMessageClass@VPartyDestinationResponseMessage@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 0068d630 ??2?$PipeMessageClass@VPartyDestinationResponseMessage@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 0068d650 ??3?$PipeMessageClass@VPartyDestinationResponseMessage@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 0068d6b0 ?Get@?$PipeMessageClass@VPartyMemberResponseMessage@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 0068d6c0 ??2?$PipeMessageClass@VPartyMemberResponseMessage@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 0068d6e0 ??3?$PipeMessageClass@VPartyMemberResponseMessage@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 0068d700 ?Get@?$PipeMessageClass@VPartyUserCreateRequestMessage@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 0068d710 ??2?$PipeMessageClass@VPartyUserCreateRequestMessage@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 0068d730 ??3?$PipeMessageClass@VPartyUserCreateRequestMessage@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 0068d750 ?Get@?$PipeMessageClass@VPartyInformKickMessage@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 0068d760 ??2?$PipeMessageClass@VPartyInformKickMessage@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 0068d780 ??3?$PipeMessageClass@VPartyInformKickMessage@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 0068d840 ??0PartyDestinationResponseMessage@PCNetwork@@QAE@PAVMessagePipe@Netlib@@ABUPartyDestinationResult@1@@Z
// INLINE: 0068d870 ??$Transfer@UPartyDestinationResult@PCNetwork@@@Bitstream@Netlib@@QAEXAAUPartyDestinationResult@PCNetwork@@@Z
// INLINE: 0068d8a0 ?Serialize@PartyDestinationResponseMessage@PCNetwork@@UAEXAAVBitstream@Netlib@@@Z
// INLINE: 0068d8d0 ??3PartyDestinationResponseMessage@PCNetwork@@SAXPAX@Z
// INLINE: 0068d8f0 ?Release@PartyDestinationResponseMessage@PCNetwork@@UAEXXZ
// INLINE: 0068d910 ??0PartyMemberResponseMessage@PCNetwork@@QAE@PAVMessagePipe@Netlib@@ABVUserIdentifier@3@ABUPartyMemberResult@1@@Z
// INLINE: 0068d970 ??$Transfer@UPartyMemberResult@PCNetwork@@@Bitstream@Netlib@@QAEXAAUPartyMemberResult@PCNetwork@@@Z
// INLINE: 0068d9a0 ?Serialize@PartyMemberResponseMessage@PCNetwork@@UAEXAAVBitstream@Netlib@@@Z
// INLINE: 0068d9f0 ??3PartyMemberResponseMessage@PCNetwork@@SAXPAX@Z
// INLINE: 0068da10 ?Release@PartyMemberResponseMessage@PCNetwork@@UAEXXZ
// INLINE: 0068da30 ??0PartyInformKickMessage@PCNetwork@@QAE@PAVMessagePipe@Netlib@@ABUUserName@3@@Z
// INLINE: 0068da70 ?Serialize@PartyInformKickMessage@PCNetwork@@UAEXAAVBitstream@Netlib@@@Z
// INLINE: 0068daa0 ??3PartyInformKickMessage@PCNetwork@@SAXPAX@Z
// INLINE: 0068dac0 ?Release@PartyInformKickMessage@PCNetwork@@UAEXXZ
// INLINE: 0068e640 ??0?$MessengerMessageClass@VPartyStatusRequestMessage@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 0068e6d0 ??1?$MessengerMessageClass@VPartyStatusRequestMessage@PCNetwork@@@Netlib@@UAE@XZ
// INLINE: 0068e750 ??_G?$MessengerMessageClass@VPartyStatusRequestMessage@PCNetwork@@@Netlib@@UAEPAXI@Z
// INLINE: 0068e780 ??2PartyStatusRequestMessage@PCNetwork@@SAPAXI@Z
// INLINE: 0068e7a0 ??3PartyStatusRequestMessage@PCNetwork@@SAXPAX@Z
// INLINE: 0068e7c0 ??0?$MessengerMessageClass@VPartyStatusResponseMessage@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 0068e850 ??1?$MessengerMessageClass@VPartyStatusResponseMessage@PCNetwork@@@Netlib@@UAE@XZ
// INLINE: 0068e8d0 ??_G?$MessengerMessageClass@VPartyStatusResponseMessage@PCNetwork@@@Netlib@@UAEPAXI@Z
// INLINE: 0068e900 ??2PartyStatusResponseMessage@PCNetwork@@SAPAXI@Z
// INLINE: 0068e920 ??3PartyStatusResponseMessage@PCNetwork@@SAXPAX@Z
// INLINE: 0068e940 ??0?$MessengerMessageClass@VPartyJoinReserveMessage@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 0068e9d0 ??1?$MessengerMessageClass@VPartyJoinReserveMessage@PCNetwork@@@Netlib@@UAE@XZ
// INLINE: 0068ea50 ??_G?$MessengerMessageClass@VPartyJoinReserveMessage@PCNetwork@@@Netlib@@UAEPAXI@Z
// INLINE: 0068ea80 ??2PartyJoinReserveMessage@PCNetwork@@SAPAXI@Z
// INLINE: 0068eaa0 ??3PartyJoinReserveMessage@PCNetwork@@SAXPAX@Z
// INLINE: 0068eac0 ??0?$MessengerMessageClass@VPartyJoinResponseMessage@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 0068eb50 ??1?$MessengerMessageClass@VPartyJoinResponseMessage@PCNetwork@@@Netlib@@UAE@XZ
// INLINE: 0068ebd0 ??_G?$MessengerMessageClass@VPartyJoinResponseMessage@PCNetwork@@@Netlib@@UAEPAXI@Z
// INLINE: 0068ec00 ??2PartyJoinResponseMessage@PCNetwork@@SAPAXI@Z
// INLINE: 0068ec20 ??3PartyJoinResponseMessage@PCNetwork@@SAXPAX@Z
// INLINE: 0068ec40 ??0?$MessengerMessageClass@VPartyMemberJoinAcknowledgeMessage@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 0068ecd0 ??1?$MessengerMessageClass@VPartyMemberJoinAcknowledgeMessage@PCNetwork@@@Netlib@@UAE@XZ
// INLINE: 0068ed50 ??_G?$MessengerMessageClass@VPartyMemberJoinAcknowledgeMessage@PCNetwork@@@Netlib@@UAEPAXI@Z
// INLINE: 0068ed80 ??2PartyMemberJoinAcknowledgeMessage@PCNetwork@@SAPAXI@Z
// INLINE: 0068eda0 ??3PartyMemberJoinAcknowledgeMessage@PCNetwork@@SAXPAX@Z
// INLINE: 0068edc0 ??0?$PipeMessageClass@VPartyRequestKickMessage@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 0068ee50 ??1?$PipeMessageClass@VPartyRequestKickMessage@PCNetwork@@@Netlib@@UAE@XZ
// INLINE: 0068eed0 ??_G?$PipeMessageClass@VPartyRequestKickMessage@PCNetwork@@@Netlib@@UAEPAXI@Z
// INLINE: 0068ef00 ??2PartyRequestKickMessage@PCNetwork@@SAPAXI@Z
// INLINE: 0068ef20 ??3PartyRequestKickMessage@PCNetwork@@SAXPAX@Z
// INLINE: 0068ef40 ??0?$PipeMessageClass@VPartyDestinationRequestMessage@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 0068efd0 ??1?$PipeMessageClass@VPartyDestinationRequestMessage@PCNetwork@@@Netlib@@UAE@XZ
// INLINE: 0068f050 ??_G?$PipeMessageClass@VPartyDestinationRequestMessage@PCNetwork@@@Netlib@@UAEPAXI@Z
// INLINE: 0068f080 ??2PartyDestinationRequestMessage@PCNetwork@@SAPAXI@Z
// INLINE: 0068f0a0 ??3PartyDestinationRequestMessage@PCNetwork@@SAXPAX@Z
// INLINE: 0068f0c0 ??0?$PipeMessageClass@VPartyDestinationResponseMessage@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 0068f160 ??1?$PipeMessageClass@VPartyDestinationResponseMessage@PCNetwork@@@Netlib@@UAE@XZ
// INLINE: 0068f1e0 ??_G?$PipeMessageClass@VPartyDestinationResponseMessage@PCNetwork@@@Netlib@@UAEPAXI@Z
// INLINE: 0068f210 ??0PartyDestinationResponseMessage@PCNetwork@@QAE@PAVAbstractMessageClass@Netlib@@PAVMessagePipe@3@@Z
// INLINE: 0068f240 ??2PartyDestinationResponseMessage@PCNetwork@@SAPAXI@Z
// INLINE: 0068f260 ?CreatePipeMessage@?$PipeMessageClass@VPartyDestinationResponseMessage@PCNetwork@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// INLINE: 0068f2d0 ??0?$PipeMessageClass@VPartyMemberResponseMessage@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 0068f370 ??1?$PipeMessageClass@VPartyMemberResponseMessage@PCNetwork@@@Netlib@@UAE@XZ
// INLINE: 0068f3f0 ??_G?$PipeMessageClass@VPartyMemberResponseMessage@PCNetwork@@@Netlib@@UAEPAXI@Z
// INLINE: 0068f420 ??0PartyMemberResponseMessage@PCNetwork@@QAE@PAVAbstractMessageClass@Netlib@@PAVMessagePipe@3@@Z
// INLINE: 0068f460 ??2PartyMemberResponseMessage@PCNetwork@@SAPAXI@Z
// INLINE: 0068f480 ?CreatePipeMessage@?$PipeMessageClass@VPartyMemberResponseMessage@PCNetwork@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// INLINE: 0068f500 ??0?$PipeMessageClass@VPartyUserCreateRequestMessage@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 0068f590 ??1?$PipeMessageClass@VPartyUserCreateRequestMessage@PCNetwork@@@Netlib@@UAE@XZ
// INLINE: 0068f610 ??_G?$PipeMessageClass@VPartyUserCreateRequestMessage@PCNetwork@@@Netlib@@UAEPAXI@Z
// INLINE: 0068f640 ??2PartyUserCreateRequestMessage@PCNetwork@@SAPAXI@Z
// INLINE: 0068f660 ??3PartyUserCreateRequestMessage@PCNetwork@@SAXPAX@Z
// INLINE: 0068f680 ??0?$PipeMessageClass@VPartyInformKickMessage@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 0068f710 ??1?$PipeMessageClass@VPartyInformKickMessage@PCNetwork@@@Netlib@@UAE@XZ
// INLINE: 0068f790 ??_G?$PipeMessageClass@VPartyInformKickMessage@PCNetwork@@@Netlib@@UAEPAXI@Z
// INLINE: 0068f800 ??2PartyInformKickMessage@PCNetwork@@SAPAXI@Z
// INLINE: 0068fb60 ??0PartyStatusRequestMessage@PCNetwork@@QAE@PAVAbstractMessageClass@Netlib@@@Z
// INLINE: 0068fba0 ?SerializePacket@PartyStatusRequestMessage@PCNetwork@@UAEXAAVPacket@Netlib@@@Z
// INLINE: 0068fbd0 ?Release@PartyStatusRequestMessage@PCNetwork@@UAEXXZ
// INLINE: 0068fc90 ??$Transfer@VSharedWString@@@Bitstream@Netlib@@QAEXAAVSharedWString@@@Z
// INLINE: 0068fcd0 ?SerializePacket@PartyStatusResponseMessage@PCNetwork@@UAEXAAVPacket@Netlib@@@Z
// INLINE: 0068feb0 ??1PartyStatusResponseMessage@PCNetwork@@QAE@XZ
// INLINE: 0068fee0 ??0PartyJoinReserveMessage@PCNetwork@@QAE@PAVAbstractMessageClass@Netlib@@@Z
// INLINE: 0068ffd0 ?Release@PartyJoinReserveMessage@PCNetwork@@UAEXXZ
// INLINE: 0068fff0 ??0PartyJoinReserveMessage@PCNetwork@@QAE@ABVDyconetConnectionIdentifier@Netlib@@K_NKG@Z
// INLINE: 00690090 ??0PartyJoinResponseMessage@PCNetwork@@QAE@PAVAbstractMessageClass@Netlib@@@Z
// INLINE: 00690120 ??$Transfer@UPartyJoinResult@PCNetwork@@@Bitstream@Netlib@@QAEXAAUPartyJoinResult@PCNetwork@@@Z
// INLINE: 00690150 ??$ReadOptional@VKeyPair@Netlib@@@Bitstream@Netlib@@QAEXAAVKeyPair@1@@Z
// INLINE: 00690180 ??$WriteOptional@VKeyPair@Netlib@@@Bitstream@Netlib@@QAEXABVKeyPair@1@@Z
// INLINE: 006901c0 ??$ReadOptional@VNetworkTrunkPortAddress@Netlib@@@Bitstream@Netlib@@QAEXAAVNetworkTrunkPortAddress@1@@Z
// INLINE: 006901f0 ?Release@PartyJoinResponseMessage@PCNetwork@@UAEXXZ
// INLINE: 00690210 ??$TransferOptional@VKeyPair@Netlib@@@Bitstream@Netlib@@QAEXAAVKeyPair@1@@Z
// INLINE: 00690280 ??$WriteOptional@VNetworkTrunkPortAddress@Netlib@@@Bitstream@Netlib@@QAEXABVNetworkTrunkPortAddress@1@@Z
// INLINE: 006902d0 ??0PartyJoinResponseMessage@PCNetwork@@QAE@ABUPartyJoinResult@1@ABVKeyPair@Netlib@@ABVNetworkTrunkPortAddress@4@_N33K@Z
// INLINE: 006903b0 ??0PartyMemberJoinAcknowledgeMessage@PCNetwork@@QAE@PAVAbstractMessageClass@Netlib@@@Z
// INLINE: 00690400 ?Release@PartyMemberJoinAcknowledgeMessage@PCNetwork@@UAEXXZ
// INLINE: 00690420 ??0PartyMemberJoinAcknowledgeMessage@PCNetwork@@QAE@XZ
// INLINE: 00690460 ??0PartyRequestKickMessage@PCNetwork@@QAE@PAVAbstractMessageClass@Netlib@@PAVMessagePipe@3@@Z
// INLINE: 00690490 ?Serialize@PartyRequestKickMessage@PCNetwork@@UAEXAAVBitstream@Netlib@@@Z
// INLINE: 006904c0 ?Release@PartyRequestKickMessage@PCNetwork@@UAEXXZ
// INLINE: 006904e0 ??0PartyRequestKickMessage@PCNetwork@@QAE@PAVMessagePipe@Netlib@@ABVDyconetConnectionIndex@3@@Z
// INLINE: 00690530 ??0PartyDestinationRequestMessage@PCNetwork@@QAE@PAVAbstractMessageClass@Netlib@@PAVMessagePipe@3@@Z
// INLINE: 006905d0 ??$Transfer@UPartyDestinationKind@PCNetwork@@@Bitstream@Netlib@@QAEXAAUPartyDestinationKind@PCNetwork@@@Z
// INLINE: 00690600 ??$Transfer@UMatchType@Netlib@@@Bitstream@Netlib@@QAEXAAUMatchType@1@@Z
// INLINE: 00690610 ?Serialize@PartyDestinationRequestMessage@PCNetwork@@UAEXAAVBitstream@Netlib@@@Z
// INLINE: 006906e0 ?Release@PartyDestinationRequestMessage@PCNetwork@@UAEXXZ
// INLINE: 00690700 ??0PartyDestinationRequestMessage@PCNetwork@@QAE@PAVMessagePipe@Netlib@@ABVUserIdentifier@3@ABUPartyDestinationKind@1@ABUMatchType@3@ABVKeyPair@3@ABVNetworkTrunkPortAddress@3@_N6@Z
// INLINE: 00690860 ?Release@PartyUserCreateRequestMessage@PCNetwork@@UAEXXZ
// INLINE: 00692490 ?CreateMessage@?$MessengerMessageClass@VPartyStatusRequestMessage@PCNetwork@@@Netlib@@UAEPAVMessage@2@AAVPacket@2@@Z
// INLINE: 00692520 ?CreateMessage@?$MessengerMessageClass@VPartyJoinReserveMessage@PCNetwork@@@Netlib@@UAEPAVMessage@2@AAVPacket@2@@Z
// INLINE: 006925d0 ?CreateMessage@?$MessengerMessageClass@VPartyJoinResponseMessage@PCNetwork@@@Netlib@@UAEPAVMessage@2@AAVPacket@2@@Z
// INLINE: 00692640 ?CreateMessage@?$MessengerMessageClass@VPartyMemberJoinAcknowledgeMessage@PCNetwork@@@Netlib@@UAEPAVMessage@2@AAVPacket@2@@Z
// INLINE: 006926d0 ?CreatePipeMessage@?$PipeMessageClass@VPartyRequestKickMessage@PCNetwork@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// INLINE: 00692750 ?CreatePipeMessage@?$PipeMessageClass@VPartyDestinationRequestMessage@PCNetwork@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// INLINE: 006928f0 ??$TransferOptional@VNetworkTrunkPortAddress@Netlib@@@Bitstream@Netlib@@QAEXAAVNetworkTrunkPortAddress@1@@Z
// INLINE: 00692ff0 ??_GPartyStatusResponseMessage@PCNetwork@@QAEPAXI@Z
// INLINE: 00693050 ?SerializePacket@PartyJoinResponseMessage@PCNetwork@@UAEXAAVPacket@Netlib@@@Z
// INLINE: 00693160 ?Serialize@PartyUserCreateRequestMessage@PCNetwork@@UAEXAAVBitstream@Netlib@@@Z
// INLINE: 00697af0 ?CreateMessage@?$MessengerMessageClass@VPartyStatusResponseMessage@PCNetwork@@@Netlib@@UAEPAVMessage@2@AAVPacket@2@@Z
// INLINE: 00697db0 ?Release@PartyStatusResponseMessage@PCNetwork@@UAEXXZ
// INSTANTIATE: template class Netlib::MessengerMessageClass<PCNetwork::PartyJoinReserveMessage>;
// INSTANTIATE: template class Netlib::MessengerMessageClass<PCNetwork::PartyJoinResponseMessage>;
// INSTANTIATE: template class Netlib::MessengerMessageClass<PCNetwork::PartyMemberJoinAcknowledgeMessage>;
// INSTANTIATE: template class Netlib::MessengerMessageClass<PCNetwork::PartyStatusRequestMessage>;
// INSTANTIATE: template class Netlib::MessengerMessageClass<PCNetwork::PartyStatusResponseMessage>;
// INSTANTIATE: template class Netlib::PipeMessageClass<PCNetwork::PartyRequestKickMessage>;
// INSTANTIATE: template class Netlib::PipeMessageClass<PCNetwork::PartyDestinationRequestMessage>;
// INSTANTIATE: template class Netlib::PipeMessageClass<PCNetwork::PartyDestinationResponseMessage>;
// INSTANTIATE: template class Netlib::PipeMessageClass<PCNetwork::PartyMemberResponseMessage>;
// INSTANTIATE: template class Netlib::PipeMessageClass<PCNetwork::PartyUserCreateRequestMessage>;
// INSTANTIATE: template class Netlib::PipeMessageClass<PCNetwork::PartyInformKickMessage>;
// INLINE: 006927b0 ?CreatePipeMessage@?$PipeMessageClass@VPartyUserCreateRequestMessage@PCNetwork@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// INLINE: 0068f7c0 ??0PartyInformKickMessage@PCNetwork@@QAE@PAVAbstractMessageClass@Netlib@@PAVMessagePipe@3@@Z
// INLINE: 0068f820 ?CreatePipeMessage@?$PipeMessageClass@VPartyInformKickMessage@PCNetwork@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// Left out: PartyJoinReserveMessage::SerializePacket (0x0068ff30) - 34.4 %: the exe calls Read and Write of the connection identifier
// (0x0063cf80, 0x0063cf60), cl puts them in place.
