// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// GameMessages.cpp - the name is ours. Signs up the messages of a match and hands those that arrive to the connection.
#include "GameMessages.h"
#include "GameClient.h"
#include "GameConnection.h"
#include "PartyConnection.h"

namespace PCNetwork
{
// The match that a message on a pipe belongs to.
static __forceinline GameConnection* GetGame(Netlib::MessagePipe* pipe) { return dynamic_cast<GameConnection*>(pipe->GetClient()->GetConnection()); }

// Gives the request to come into the match to the connection of the match.
// FUNCTION: 006868e0 ?Handle@GameJoinReserveMessage@PCNetwork@@UAEXXZ
void GameJoinReserveMessage::Handle() { g_gameConnection.HandleJoinReserve(this); }

// Gives the answer of the host to the connection that wants to come into the match.
// FUNCTION: 00684440 ?Handle@GameJoinResponseMessage@PCNetwork@@UAEXXZ
void GameJoinResponseMessage::Handle() { g_partyConnection.HandleGameJoinResponse(this); }

// Gives the wish for a vote against a player to the host.
// FUNCTION: 0068b9c0 ?Handle@RequestVoteMessage@PCNetwork@@UAEXXZ
void RequestVoteMessage::Handle()
{
    GameConnection* game = GetGame(m_pipe);
    game->HandleRequestVote(this);
}

// Gives the vote of a player to the host.
// FUNCTION: 0068c830 ?Handle@VoteCastMessage@PCNetwork@@UAEXXZ
void VoteCastMessage::Handle()
{
    GameConnection* game = GetGame(m_pipe);
    game->HandleVoteCast(this);
}

// Gives the result of a vote to the connection of the match.
// FUNCTION: 006868f0 ?Handle@VoteResultMessage@PCNetwork@@UAEXXZ
void VoteResultMessage::Handle()
{
    GameConnection* game = GetGame(m_pipe);
    game->HandleVoteResult(this);
}

// Signs up all kinds of messages.
// FUNCTION: 00684b30 ?StartGameMessages@PCNetwork@@YAXXZ
void StartGameMessages()
{
    new GameJoinReserveMessage::Class("GameJoinReserveMessage");
    new GameJoinResponseMessage::Class("GameJoinResponseMessage");
    new GameUserCreateRequestMessage::Class("GameUserCreateRequestMessage");
    new RequestVoteMessage::Class("RequestVoteMessage");
    new VoteCastMessage::Class("VoteCastMessage");
    new VoteResultMessage::Class("VoteResultMessage");
}

// Takes the kinds of messages away again.
// FUNCTION: 00682790 ?StopGameMessages@PCNetwork@@YAXXZ
void StopGameMessages()
{
    delete GameJoinReserveMessage::Class::Get();
    delete GameJoinResponseMessage::Class::Get();
    delete GameUserCreateRequestMessage::Class::Get();
    delete RequestVoteMessage::Class::Get();
    delete VoteCastMessage::Class::Get();
    delete VoteResultMessage::Class::Get();
}
}

// The functions that every kind of message has.
// INLINE: 00681520 ?Get@?$MessengerMessageClass@VGameJoinReserveMessage@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 00681530 ??2?$MessengerMessageClass@VGameJoinReserveMessage@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 00681550 ??3?$MessengerMessageClass@VGameJoinReserveMessage@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 00681570 ??0GameJoinResult@PCNetwork@@QAE@XZ
// INLINE: 00681580 ??0GameJoinResult@PCNetwork@@QAE@W4Value@01@@Z
// INLINE: 00681590 ?GetText@GameJoinResult@PCNetwork@@QBEPBDXZ
// INLINE: 006815a0 ?Get@?$MessengerMessageClass@VGameJoinResponseMessage@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 006815b0 ??2?$MessengerMessageClass@VGameJoinResponseMessage@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 006815d0 ??3?$MessengerMessageClass@VGameJoinResponseMessage@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 006815f0 ?Get@?$PipeMessageClass@VGameUserCreateRequestMessage@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 00681600 ??2?$PipeMessageClass@VGameUserCreateRequestMessage@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 00681620 ??3?$PipeMessageClass@VGameUserCreateRequestMessage@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 00681640 ?Get@?$PipeMessageClass@VRequestVoteMessage@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 00681650 ??2?$PipeMessageClass@VRequestVoteMessage@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 00681670 ??3?$PipeMessageClass@VRequestVoteMessage@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 00681690 ??0VoteChoice@PCNetwork@@QAE@XZ
// INLINE: 006816a0 ??0VoteChoice@PCNetwork@@QAE@W4Value@01@@Z
// INLINE: 006816b0 ?GetValue@VoteChoice@PCNetwork@@QBE?AW4Value@12@XZ
// INLINE: 006816c0 ?Get@?$PipeMessageClass@VVoteCastMessage@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 006816d0 ??2?$PipeMessageClass@VVoteCastMessage@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 006816f0 ??3?$PipeMessageClass@VVoteCastMessage@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 00681710 ?Get@?$PipeMessageClass@VVoteResultMessage@PCNetwork@@@Netlib@@SAPAV12@XZ
// INLINE: 00681720 ??2?$PipeMessageClass@VVoteResultMessage@PCNetwork@@@Netlib@@SAPAXI@Z
// INLINE: 00681740 ??3?$PipeMessageClass@VVoteResultMessage@PCNetwork@@@Netlib@@SAXPAX@Z
// INLINE: 00682250 ??0RequestVoteMessage@PCNetwork@@QAE@PAVMessagePipe@Netlib@@ABVUserIdentifier@3@1_N@Z
// INLINE: 006822f0 ??3RequestVoteMessage@PCNetwork@@SAXPAX@Z
// INLINE: 00682310 ?Release@RequestVoteMessage@PCNetwork@@UAEXXZ
// INLINE: 00682330 ?Serialize@RequestVoteMessage@PCNetwork@@UAEXAAVBitstream@Netlib@@@Z
// INLINE: 006823a0 ??0VoteCastMessage@PCNetwork@@QAE@PAVMessagePipe@Netlib@@ABVUserIdentifier@3@UVoteChoice@1@@Z
// INLINE: 00682410 ??3VoteCastMessage@PCNetwork@@SAXPAX@Z
// INLINE: 00682430 ?Release@VoteCastMessage@PCNetwork@@UAEXXZ
// INLINE: 00682450 ??$Transfer@UVoteChoice@PCNetwork@@@Bitstream@Netlib@@QAEXAAUVoteChoice@PCNetwork@@@Z
// INLINE: 00682480 ?Serialize@VoteCastMessage@PCNetwork@@UAEXAAVBitstream@Netlib@@@Z
// INLINE: 006824e0 ??0VoteResultMessage@PCNetwork@@QAE@PAVMessagePipe@Netlib@@ABVUserIdentifier@3@@Z
// INLINE: 00682540 ??3VoteResultMessage@PCNetwork@@SAXPAX@Z
// INLINE: 00682560 ?Release@VoteResultMessage@PCNetwork@@UAEXXZ
// INLINE: 00682580 ?Serialize@VoteResultMessage@PCNetwork@@UAEXAAVBitstream@Netlib@@@Z
// INLINE: 00682e40 ??0?$MessengerMessageClass@VGameJoinReserveMessage@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 00682ed0 ??2GameJoinReserveMessage@PCNetwork@@SAPAXI@Z
// INLINE: 00682ef0 ??3GameJoinReserveMessage@PCNetwork@@SAXPAX@Z
// INLINE: 00682f10 ??1?$MessengerMessageClass@VGameJoinReserveMessage@PCNetwork@@@Netlib@@UAE@XZ
// INLINE: 00682f90 ??_G?$MessengerMessageClass@VGameJoinReserveMessage@PCNetwork@@@Netlib@@UAEPAXI@Z
// INLINE: 00682fc0 ??0?$MessengerMessageClass@VGameJoinResponseMessage@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 00683050 ??2GameJoinResponseMessage@PCNetwork@@SAPAXI@Z
// INLINE: 00683070 ??3GameJoinResponseMessage@PCNetwork@@SAXPAX@Z
// INLINE: 00683090 ??1?$MessengerMessageClass@VGameJoinResponseMessage@PCNetwork@@@Netlib@@UAE@XZ
// INLINE: 00683110 ??_G?$MessengerMessageClass@VGameJoinResponseMessage@PCNetwork@@@Netlib@@UAEPAXI@Z
// INLINE: 00683140 ??0?$PipeMessageClass@VGameUserCreateRequestMessage@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 006831d0 ??2GameUserCreateRequestMessage@PCNetwork@@SAPAXI@Z
// INLINE: 006831f0 ??3GameUserCreateRequestMessage@PCNetwork@@SAXPAX@Z
// INLINE: 00683210 ??1?$PipeMessageClass@VGameUserCreateRequestMessage@PCNetwork@@@Netlib@@UAE@XZ
// INLINE: 00683290 ??_G?$PipeMessageClass@VGameUserCreateRequestMessage@PCNetwork@@@Netlib@@UAEPAXI@Z
// INLINE: 00683370 ?Release@GameUserCreateRequestMessage@PCNetwork@@UAEXXZ
// INLINE: 00683390 ??$Transfer@UMapPreferences@PCNetwork@@@Bitstream@Netlib@@QAEXAAUMapPreferences@PCNetwork@@@Z
// INLINE: 006833a0 ??$Transfer@USizePreferences@PCNetwork@@@Bitstream@Netlib@@QAEXAAUSizePreferences@PCNetwork@@@Z
// INLINE: 006833b0 ??$ReadOptional@VRaceIdentifier@PCNetwork@@@Bitstream@Netlib@@QAEXAAVRaceIdentifier@PCNetwork@@@Z
// INLINE: 006833e0 ??$WriteOptional@VRaceIdentifier@PCNetwork@@@Bitstream@Netlib@@QAEXABVRaceIdentifier@PCNetwork@@@Z
// INLINE: 00683420 ?CreatePipeMessage@?$PipeMessageClass@VGameUserCreateRequestMessage@PCNetwork@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// INLINE: 00683480 ??0?$PipeMessageClass@VRequestVoteMessage@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 00683510 ??0RequestVoteMessage@PCNetwork@@QAE@PAVAbstractMessageClass@Netlib@@PAVMessagePipe@3@@Z
// INLINE: 00683560 ??2RequestVoteMessage@PCNetwork@@SAPAXI@Z
// INLINE: 00683580 ??1?$PipeMessageClass@VRequestVoteMessage@PCNetwork@@@Netlib@@UAE@XZ
// INLINE: 00683600 ?CreatePipeMessage@?$PipeMessageClass@VRequestVoteMessage@PCNetwork@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// INLINE: 00683690 ??_G?$PipeMessageClass@VRequestVoteMessage@PCNetwork@@@Netlib@@UAEPAXI@Z
// INLINE: 006836c0 ??0?$PipeMessageClass@VVoteCastMessage@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 00683750 ??2VoteCastMessage@PCNetwork@@SAPAXI@Z
// INLINE: 00683770 ??1?$PipeMessageClass@VVoteCastMessage@PCNetwork@@@Netlib@@UAE@XZ
// INLINE: 006837f0 ??_G?$PipeMessageClass@VVoteCastMessage@PCNetwork@@@Netlib@@UAEPAXI@Z
// INLINE: 00683820 ??0VoteCastMessage@PCNetwork@@QAE@PAVAbstractMessageClass@Netlib@@PAVMessagePipe@3@@Z
// INLINE: 00683860 ?CreatePipeMessage@?$PipeMessageClass@VVoteCastMessage@PCNetwork@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// INLINE: 006838e0 ??0?$PipeMessageClass@VVoteResultMessage@PCNetwork@@@Netlib@@QAE@PBD@Z
// INLINE: 00683970 ??0VoteResultMessage@PCNetwork@@QAE@PAVAbstractMessageClass@Netlib@@PAVMessagePipe@3@@Z
// INLINE: 006839b0 ??2VoteResultMessage@PCNetwork@@SAPAXI@Z
// INLINE: 006839d0 ??1?$PipeMessageClass@VVoteResultMessage@PCNetwork@@@Netlib@@UAE@XZ
// INLINE: 00683a50 ?CreatePipeMessage@?$PipeMessageClass@VVoteResultMessage@PCNetwork@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// INLINE: 00683ad0 ??_G?$PipeMessageClass@VVoteResultMessage@PCNetwork@@@Netlib@@UAEPAXI@Z
// INLINE: 00684040 ??$TransferOptional@VRaceIdentifier@PCNetwork@@@Bitstream@Netlib@@QAEXAAVRaceIdentifier@PCNetwork@@@Z
// INLINE: 006842a0 ??0GameJoinReserveMessage@PCNetwork@@QAE@PAVAbstractMessageClass@Netlib@@@Z
// INLINE: 006842f0 ?Release@GameJoinReserveMessage@PCNetwork@@UAEXXZ
// INLINE: 006843b0 ??0GameJoinResponseMessage@PCNetwork@@QAE@PAVAbstractMessageClass@Netlib@@@Z
// INLINE: 006843f0 ?Release@GameJoinResponseMessage@PCNetwork@@UAEXXZ
// INLINE: 00684410 ??$Transfer@UGameJoinResult@PCNetwork@@@Bitstream@Netlib@@QAEXAAUGameJoinResult@PCNetwork@@@Z
// INLINE: 00684450 ?SerializePacket@GameJoinResponseMessage@PCNetwork@@UAEXAAVPacket@Netlib@@@Z
// INLINE: 006844b0 ??0GameJoinResponseMessage@PCNetwork@@QAE@ABUGameJoinResult@1@_NK@Z
// INLINE: 00684510 ?Serialize@GameUserCreateRequestMessage@PCNetwork@@UAEXAAVBitstream@Netlib@@@Z
// INLINE: 00685f80 ?CreateMessage@?$MessengerMessageClass@VGameJoinReserveMessage@PCNetwork@@@Netlib@@UAEPAVMessage@2@AAVPacket@2@@Z
// INLINE: 00686030 ?CreateMessage@?$MessengerMessageClass@VGameJoinResponseMessage@PCNetwork@@@Netlib@@UAEPAVMessage@2@AAVPacket@2@@Z
// INLINE: 0068cca0 ?GetResult@GameJoinResponseMessage@PCNetwork@@QBEABUGameJoinResult@2@XZ
// INLINE: 0068ccb0 ?GetSequence@GameJoinResponseMessage@PCNetwork@@QBEKXZ
// INLINE: 0068ccc0 ?IsDedicated@GameJoinResponseMessage@PCNetwork@@QBE_NXZ
// INLINE: 0068ccd0 ?Write@Bitstream@Netlib@@QAEXABUPartyJoinResult@PCNetwork@@@Z
// INLINE: 0068cce0 ?Read@Bitstream@Netlib@@QAEXAAUPartyJoinResult@PCNetwork@@@Z
// INLINE: 0068ccf0 ?Write@Bitstream@Netlib@@QAEXABUPartyDestinationKind@PCNetwork@@@Z
// INLINE: 0068cd00 ?Read@Bitstream@Netlib@@QAEXAAUPartyDestinationKind@PCNetwork@@@Z
// INLINE: 0068cd10 ?Write@Bitstream@Netlib@@QAEXABUPartyDestinationResult@PCNetwork@@@Z
// INLINE: 0068cd20 ?Read@Bitstream@Netlib@@QAEXAAUPartyDestinationResult@PCNetwork@@@Z
// INLINE: 0068cd30 ?Write@Bitstream@Netlib@@QAEXABUPartyMemberResult@PCNetwork@@@Z
// INLINE: 0068cd40 ?Read@Bitstream@Netlib@@QAEXAAUPartyMemberResult@PCNetwork@@@Z
// INLINE: 0068d320 ??0PartyDestinationKind@PCNetwork@@QAE@XZ
// INLINE: 0068d330 ??0PartyDestinationKind@PCNetwork@@QAE@W4Value@01@@Z
// INLINE: 0068d360 ?GetText@PartyDestinationKind@PCNetwork@@QBEPBDXZ
// INLINE: 0068d460 ??0PartyJoinResult@PCNetwork@@QAE@XZ
// INLINE: 0068d470 ??0PartyJoinResult@PCNetwork@@QAE@W4Value@01@@Z
// INLINE: 0068d4a0 ?GetText@PartyJoinResult@PCNetwork@@QBEPBDXZ
// INLINE: 0068d610 ?GetText@PartyDestinationResult@PCNetwork@@QBEPBDXZ
// INLINE: 0068d6a0 ?GetText@PartyMemberResult@PCNetwork@@QBEPBDXZ
// INLINE: 0068d830 ??4PartyDestinationResult@PCNetwork@@QAEAAU01@ABU01@@Z
// INLINE: 00690880 ??0GameJoinReserveMessage@PCNetwork@@QAE@ABVDyconetConnectionIdentifier@Netlib@@KKG_K@Z
// INSTANTIATE: template class Netlib::MessengerMessageClass<PCNetwork::GameJoinReserveMessage>;
// INSTANTIATE: template class Netlib::MessengerMessageClass<PCNetwork::GameJoinResponseMessage>;
// INSTANTIATE: template class Netlib::PipeMessageClass<PCNetwork::GameUserCreateRequestMessage>;
// INSTANTIATE: template class Netlib::PipeMessageClass<PCNetwork::RequestVoteMessage>;
// INSTANTIATE: template class Netlib::PipeMessageClass<PCNetwork::VoteCastMessage>;
// INSTANTIATE: template class Netlib::PipeMessageClass<PCNetwork::VoteResultMessage>;
// Left out: GameJoinReserveMessage::SerializePacket (0x00684310) - 34 %: the exe calls Read and Write of the connection identifier
// (0x0063cf80, 0x0063cf60), cl puts them in place.
