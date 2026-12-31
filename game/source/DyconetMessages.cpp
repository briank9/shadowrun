// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DyconetMessages.cpp - the messages between the machines of a session and the changes to what they share: signing up all kinds
// of them, and the larger functions that read and write them.
// The class names are those of the exe, the name of the file is ours: in the exe this is the first part of the source file of
// DyconetConnection. The functions are at 0x0063c240-0x006478f1, most of them inline functions of the headers.
#include "DyconetMessages.h"
#include "DyconetIndexInline.h"
#include "ReplicationMessages.h"

namespace Netlib
{
// The functions that every kind of message or change has: they come from the class templates.
// INLINE: 0063dca0 ?Get@?$PipeMessageClass@VStartReplicationRequestMessage@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063dcb0 ??2?$PipeMessageClass@VStartReplicationRequestMessage@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063dcd0 ??3?$PipeMessageClass@VStartReplicationRequestMessage@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00642cd0 ??0?$PipeMessageClass@VStartReplicationRequestMessage@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 00642d90 ??1?$PipeMessageClass@VStartReplicationRequestMessage@Netlib@@@Netlib@@UAE@XZ
// INLINE: 00642e10 ??_G?$PipeMessageClass@VStartReplicationRequestMessage@Netlib@@@Netlib@@UAEPAXI@Z
// INLINE: 00642ea0 ?CreatePipeMessage@?$PipeMessageClass@VStartReplicationRequestMessage@Netlib@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// INSTANTIATE: template class Netlib::PipeMessageClass<Netlib::StartReplicationRequestMessage>;
// INLINE: 0063dcf0 ?Get@?$PipeMessageClass@VStartReplicationResponseMessage@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063dd00 ??2?$PipeMessageClass@VStartReplicationResponseMessage@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063dd20 ??3?$PipeMessageClass@VStartReplicationResponseMessage@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00642f10 ??0?$PipeMessageClass@VStartReplicationResponseMessage@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 00642fa0 ??1?$PipeMessageClass@VStartReplicationResponseMessage@Netlib@@@Netlib@@UAE@XZ
// INLINE: 00643020 ??_G?$PipeMessageClass@VStartReplicationResponseMessage@Netlib@@@Netlib@@UAEPAXI@Z
// INLINE: 006430e0 ?CreatePipeMessage@?$PipeMessageClass@VStartReplicationResponseMessage@Netlib@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// INSTANTIATE: template class Netlib::PipeMessageClass<Netlib::StartReplicationResponseMessage>;
// INLINE: 0063dd40 ?Get@?$PipeMessageClass@VStopReplicationRequestMessage@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063dd50 ??2?$PipeMessageClass@VStopReplicationRequestMessage@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063dd70 ??3?$PipeMessageClass@VStopReplicationRequestMessage@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00643140 ??0?$PipeMessageClass@VStopReplicationRequestMessage@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 006431f0 ??1?$PipeMessageClass@VStopReplicationRequestMessage@Netlib@@@Netlib@@UAE@XZ
// INLINE: 00643270 ??_G?$PipeMessageClass@VStopReplicationRequestMessage@Netlib@@@Netlib@@UAEPAXI@Z
// INLINE: 00643330 ?CreatePipeMessage@?$PipeMessageClass@VStopReplicationRequestMessage@Netlib@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// INSTANTIATE: template class Netlib::PipeMessageClass<Netlib::StopReplicationRequestMessage>;
// INLINE: 0063dd90 ?Get@?$PipeMessageClass@VStopReplicationResponseMessage@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063dda0 ??2?$PipeMessageClass@VStopReplicationResponseMessage@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063ddc0 ??3?$PipeMessageClass@VStopReplicationResponseMessage@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 006433a0 ??0?$PipeMessageClass@VStopReplicationResponseMessage@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 00643460 ??1?$PipeMessageClass@VStopReplicationResponseMessage@Netlib@@@Netlib@@UAE@XZ
// INLINE: 006434e0 ??_G?$PipeMessageClass@VStopReplicationResponseMessage@Netlib@@@Netlib@@UAEPAXI@Z
// INLINE: 00643570 ?CreatePipeMessage@?$PipeMessageClass@VStopReplicationResponseMessage@Netlib@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// INSTANTIATE: template class Netlib::PipeMessageClass<Netlib::StopReplicationResponseMessage>;
// INLINE: 0063dde0 ?Get@?$PipeMessageClass@VReplicationMessage@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063ddf0 ??2?$PipeMessageClass@VReplicationMessage@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063de10 ??3?$PipeMessageClass@VReplicationMessage@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 006435e0 ??0?$PipeMessageClass@VReplicationMessage@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 00643690 ??1?$PipeMessageClass@VReplicationMessage@Netlib@@@Netlib@@UAE@XZ
// INLINE: 00643710 ??_G?$PipeMessageClass@VReplicationMessage@Netlib@@@Netlib@@UAEPAXI@Z
// INLINE: 006511a0 ?CreatePipeMessage@?$PipeMessageClass@VReplicationMessage@Netlib@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// INSTANTIATE: template class Netlib::PipeMessageClass<Netlib::ReplicationMessage>;
// INLINE: 0063df70 ?Get@?$MessengerMessageClass@VDyconetJoinRequestMessage@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063df80 ??2?$MessengerMessageClass@VDyconetJoinRequestMessage@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063dfa0 ??3?$MessengerMessageClass@VDyconetJoinRequestMessage@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00643870 ??0?$MessengerMessageClass@VDyconetJoinRequestMessage@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 00643910 ??1?$MessengerMessageClass@VDyconetJoinRequestMessage@Netlib@@@Netlib@@UAE@XZ
// INLINE: 00643990 ??_G?$MessengerMessageClass@VDyconetJoinRequestMessage@Netlib@@@Netlib@@UAEPAXI@Z
// INLINE: 0064dca0 ?CreateMessage@?$MessengerMessageClass@VDyconetJoinRequestMessage@Netlib@@@Netlib@@UAEPAVMessage@2@AAVPacket@2@@Z
// INSTANTIATE: template class Netlib::MessengerMessageClass<Netlib::DyconetJoinRequestMessage>;
// INLINE: 0063dfc0 ?Get@?$MessengerMessageClass@VDyconetLeaveRequestMessage@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063dfd0 ??2?$MessengerMessageClass@VDyconetLeaveRequestMessage@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063dff0 ??3?$MessengerMessageClass@VDyconetLeaveRequestMessage@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00643a40 ??0?$MessengerMessageClass@VDyconetLeaveRequestMessage@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 00643ad0 ??1?$MessengerMessageClass@VDyconetLeaveRequestMessage@Netlib@@@Netlib@@UAE@XZ
// INLINE: 00643b50 ??_G?$MessengerMessageClass@VDyconetLeaveRequestMessage@Netlib@@@Netlib@@UAEPAXI@Z
// INLINE: 00643c30 ?CreateMessage@?$MessengerMessageClass@VDyconetLeaveRequestMessage@Netlib@@@Netlib@@UAEPAVMessage@2@AAVPacket@2@@Z
// INSTANTIATE: template class Netlib::MessengerMessageClass<Netlib::DyconetLeaveRequestMessage>;
// INLINE: 0063e010 ?Get@?$MessengerMessageClass@VDyconetBootMessage@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063e020 ??2?$MessengerMessageClass@VDyconetBootMessage@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063e040 ??3?$MessengerMessageClass@VDyconetBootMessage@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00643ca0 ??0?$MessengerMessageClass@VDyconetBootMessage@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 00643d30 ??1?$MessengerMessageClass@VDyconetBootMessage@Netlib@@@Netlib@@UAE@XZ
// INLINE: 00643db0 ??_G?$MessengerMessageClass@VDyconetBootMessage@Netlib@@@Netlib@@UAEPAXI@Z
// INLINE: 00643ea0 ?CreateMessage@?$MessengerMessageClass@VDyconetBootMessage@Netlib@@@Netlib@@UAEPAVMessage@2@AAVPacket@2@@Z
// INSTANTIATE: template class Netlib::MessengerMessageClass<Netlib::DyconetBootMessage>;
// INLINE: 0063e060 ?Get@?$MessengerMessageClass@VDyconetRequestBootMessage@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063e070 ??2?$MessengerMessageClass@VDyconetRequestBootMessage@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063e090 ??3?$MessengerMessageClass@VDyconetRequestBootMessage@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00643f10 ??0?$MessengerMessageClass@VDyconetRequestBootMessage@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 00643fa0 ??1?$MessengerMessageClass@VDyconetRequestBootMessage@Netlib@@@Netlib@@UAE@XZ
// INLINE: 00644020 ??_G?$MessengerMessageClass@VDyconetRequestBootMessage@Netlib@@@Netlib@@UAEPAXI@Z
// INLINE: 006440d0 ?CreateMessage@?$MessengerMessageClass@VDyconetRequestBootMessage@Netlib@@@Netlib@@UAEPAVMessage@2@AAVPacket@2@@Z
// INSTANTIATE: template class Netlib::MessengerMessageClass<Netlib::DyconetRequestBootMessage>;
// INLINE: 0063e0b0 ?Get@?$MessengerMessageClass@VDyconetTimeSyncRequestMessage@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063e0c0 ??2?$MessengerMessageClass@VDyconetTimeSyncRequestMessage@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063e0e0 ??3?$MessengerMessageClass@VDyconetTimeSyncRequestMessage@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00644140 ??0?$MessengerMessageClass@VDyconetTimeSyncRequestMessage@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 006441d0 ??1?$MessengerMessageClass@VDyconetTimeSyncRequestMessage@Netlib@@@Netlib@@UAE@XZ
// INLINE: 00644250 ??_G?$MessengerMessageClass@VDyconetTimeSyncRequestMessage@Netlib@@@Netlib@@UAEPAXI@Z
// INLINE: 006442e0 ?CreateMessage@?$MessengerMessageClass@VDyconetTimeSyncRequestMessage@Netlib@@@Netlib@@UAEPAVMessage@2@AAVPacket@2@@Z
// INSTANTIATE: template class Netlib::MessengerMessageClass<Netlib::DyconetTimeSyncRequestMessage>;
// INLINE: 0063e160 ?Get@?$MessengerMessageClass@VDyconetJoinResponseMessage@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063e170 ??2?$MessengerMessageClass@VDyconetJoinResponseMessage@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063e190 ??3?$MessengerMessageClass@VDyconetJoinResponseMessage@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00644380 ??0?$MessengerMessageClass@VDyconetJoinResponseMessage@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 00644410 ??1?$MessengerMessageClass@VDyconetJoinResponseMessage@Netlib@@@Netlib@@UAE@XZ
// INLINE: 00644490 ??_G?$MessengerMessageClass@VDyconetJoinResponseMessage@Netlib@@@Netlib@@UAEPAXI@Z
// INLINE: 00644600 ?CreateMessage@?$MessengerMessageClass@VDyconetJoinResponseMessage@Netlib@@@Netlib@@UAEPAVMessage@2@AAVPacket@2@@Z
// INSTANTIATE: template class Netlib::MessengerMessageClass<Netlib::DyconetJoinResponseMessage>;
// INLINE: 0063e1f0 ?Get@?$MessengerMessageClass@VDyconetLeaveResponseMessage@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063e200 ??2?$MessengerMessageClass@VDyconetLeaveResponseMessage@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063e220 ??3?$MessengerMessageClass@VDyconetLeaveResponseMessage@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00644680 ??0?$MessengerMessageClass@VDyconetLeaveResponseMessage@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 00644710 ??1?$MessengerMessageClass@VDyconetLeaveResponseMessage@Netlib@@@Netlib@@UAE@XZ
// INLINE: 00644790 ??_G?$MessengerMessageClass@VDyconetLeaveResponseMessage@Netlib@@@Netlib@@UAEPAXI@Z
// INLINE: 00644840 ?CreateMessage@?$MessengerMessageClass@VDyconetLeaveResponseMessage@Netlib@@@Netlib@@UAEPAVMessage@2@AAVPacket@2@@Z
// INSTANTIATE: template class Netlib::MessengerMessageClass<Netlib::DyconetLeaveResponseMessage>;
// INLINE: 0063e240 ?Get@?$MessengerMessageClass@VDyconetTimeSyncResponseMessage@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063e250 ??2?$MessengerMessageClass@VDyconetTimeSyncResponseMessage@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063e270 ??3?$MessengerMessageClass@VDyconetTimeSyncResponseMessage@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 006448b0 ??0?$MessengerMessageClass@VDyconetTimeSyncResponseMessage@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 00644940 ??1?$MessengerMessageClass@VDyconetTimeSyncResponseMessage@Netlib@@@Netlib@@UAE@XZ
// INLINE: 006449c0 ??_G?$MessengerMessageClass@VDyconetTimeSyncResponseMessage@Netlib@@@Netlib@@UAEPAXI@Z
// INLINE: 00644a60 ?CreateMessage@?$MessengerMessageClass@VDyconetTimeSyncResponseMessage@Netlib@@@Netlib@@UAEPAVMessage@2@AAVPacket@2@@Z
// INSTANTIATE: template class Netlib::MessengerMessageClass<Netlib::DyconetTimeSyncResponseMessage>;
// INLINE: 0063e290 ?Get@?$MessengerMessageClass@VDyconetKeepAliveMessage@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063e2a0 ??2?$MessengerMessageClass@VDyconetKeepAliveMessage@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063e2c0 ??3?$MessengerMessageClass@VDyconetKeepAliveMessage@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00644b10 ??0?$MessengerMessageClass@VDyconetKeepAliveMessage@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 00644ba0 ??1?$MessengerMessageClass@VDyconetKeepAliveMessage@Netlib@@@Netlib@@UAE@XZ
// INLINE: 00644c20 ??_G?$MessengerMessageClass@VDyconetKeepAliveMessage@Netlib@@@Netlib@@UAEPAXI@Z
// INLINE: 00644cd0 ?CreateMessage@?$MessengerMessageClass@VDyconetKeepAliveMessage@Netlib@@@Netlib@@UAEPAVMessage@2@AAVPacket@2@@Z
// INSTANTIATE: template class Netlib::MessengerMessageClass<Netlib::DyconetKeepAliveMessage>;
// INLINE: 0063e2e0 ?Get@?$PipeMessageClass@VDyconetHiveTransactionRequestMessage@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063e2f0 ??2?$PipeMessageClass@VDyconetHiveTransactionRequestMessage@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063e310 ??3?$PipeMessageClass@VDyconetHiveTransactionRequestMessage@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00644d40 ??0?$PipeMessageClass@VDyconetHiveTransactionRequestMessage@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 00644e00 ??1?$PipeMessageClass@VDyconetHiveTransactionRequestMessage@Netlib@@@Netlib@@UAE@XZ
// INLINE: 00644e80 ??_G?$PipeMessageClass@VDyconetHiveTransactionRequestMessage@Netlib@@@Netlib@@UAEPAXI@Z
// INLINE: 00644ed0 ?CreatePipeMessage@?$PipeMessageClass@VDyconetHiveTransactionRequestMessage@Netlib@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// INSTANTIATE: template class Netlib::PipeMessageClass<Netlib::DyconetHiveTransactionRequestMessage>;
// INLINE: 0063e330 ?Get@?$PipeMessageClass@VTransferAuthorityRequestMessage@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063e340 ??2?$PipeMessageClass@VTransferAuthorityRequestMessage@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063e360 ??3?$PipeMessageClass@VTransferAuthorityRequestMessage@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00644f20 ??0?$PipeMessageClass@VTransferAuthorityRequestMessage@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 00644fd0 ??1?$PipeMessageClass@VTransferAuthorityRequestMessage@Netlib@@@Netlib@@UAE@XZ
// INLINE: 00645050 ??_G?$PipeMessageClass@VTransferAuthorityRequestMessage@Netlib@@@Netlib@@UAEPAXI@Z
// INLINE: 006450a0 ?CreatePipeMessage@?$PipeMessageClass@VTransferAuthorityRequestMessage@Netlib@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// INSTANTIATE: template class Netlib::PipeMessageClass<Netlib::TransferAuthorityRequestMessage>;
// INLINE: 0063e3c0 ?Get@?$PipeMessageClass@VTransferAuthorityResponseMessage@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063e3d0 ??2?$PipeMessageClass@VTransferAuthorityResponseMessage@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063e3f0 ??3?$PipeMessageClass@VTransferAuthorityResponseMessage@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00645110 ??0?$PipeMessageClass@VTransferAuthorityResponseMessage@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 006451b0 ??1?$PipeMessageClass@VTransferAuthorityResponseMessage@Netlib@@@Netlib@@UAE@XZ
// INLINE: 00645230 ??_G?$PipeMessageClass@VTransferAuthorityResponseMessage@Netlib@@@Netlib@@UAEPAXI@Z
// INLINE: 006452b0 ?CreatePipeMessage@?$PipeMessageClass@VTransferAuthorityResponseMessage@Netlib@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// INSTANTIATE: template class Netlib::PipeMessageClass<Netlib::TransferAuthorityResponseMessage>;
// INLINE: 0063e410 ?Get@?$PipeMessageClass@VChangeAuthorityMessage@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063e420 ??2?$PipeMessageClass@VChangeAuthorityMessage@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063e440 ??3?$PipeMessageClass@VChangeAuthorityMessage@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00645320 ??0?$PipeMessageClass@VChangeAuthorityMessage@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 006453b0 ??1?$PipeMessageClass@VChangeAuthorityMessage@Netlib@@@Netlib@@UAE@XZ
// INLINE: 00645430 ??_G?$PipeMessageClass@VChangeAuthorityMessage@Netlib@@@Netlib@@UAEPAXI@Z
// INLINE: 006454b0 ?CreatePipeMessage@?$PipeMessageClass@VChangeAuthorityMessage@Netlib@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// INSTANTIATE: template class Netlib::PipeMessageClass<Netlib::ChangeAuthorityMessage>;
// INLINE: 0063e460 ?Get@?$PipeMessageClass@VRequestLeaveMessage@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063e470 ??2?$PipeMessageClass@VRequestLeaveMessage@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063e490 ??3?$PipeMessageClass@VRequestLeaveMessage@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00645530 ??0?$PipeMessageClass@VRequestLeaveMessage@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 006455e0 ??1?$PipeMessageClass@VRequestLeaveMessage@Netlib@@@Netlib@@UAE@XZ
// INLINE: 00645660 ??_G?$PipeMessageClass@VRequestLeaveMessage@Netlib@@@Netlib@@UAEPAXI@Z
// INLINE: 006456b0 ?CreatePipeMessage@?$PipeMessageClass@VRequestLeaveMessage@Netlib@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// INSTANTIATE: template class Netlib::PipeMessageClass<Netlib::RequestLeaveMessage>;
// INLINE: 0063e4b0 ?Get@?$PipeMessageClass@VSetVoiceDestinationsMessage@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063e4c0 ??2?$PipeMessageClass@VSetVoiceDestinationsMessage@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063e4e0 ??3?$PipeMessageClass@VSetVoiceDestinationsMessage@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00645720 ??0?$PipeMessageClass@VSetVoiceDestinationsMessage@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 006457b0 ??1?$PipeMessageClass@VSetVoiceDestinationsMessage@Netlib@@@Netlib@@UAE@XZ
// INLINE: 00645830 ??_G?$PipeMessageClass@VSetVoiceDestinationsMessage@Netlib@@@Netlib@@UAEPAXI@Z
// INLINE: 006458d0 ?CreatePipeMessage@?$PipeMessageClass@VSetVoiceDestinationsMessage@Netlib@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// INSTANTIATE: template class Netlib::PipeMessageClass<Netlib::SetVoiceDestinationsMessage>;
// INLINE: 0063e500 ?Get@?$PipeMessageClass@VClientMigrationResponse@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063e510 ??2?$PipeMessageClass@VClientMigrationResponse@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063e530 ??3?$PipeMessageClass@VClientMigrationResponse@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00645930 ??0?$PipeMessageClass@VClientMigrationResponse@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 006459e0 ??1?$PipeMessageClass@VClientMigrationResponse@Netlib@@@Netlib@@UAE@XZ
// INLINE: 00645a60 ??_G?$PipeMessageClass@VClientMigrationResponse@Netlib@@@Netlib@@UAEPAXI@Z
// INLINE: 00645ab0 ?CreatePipeMessage@?$PipeMessageClass@VClientMigrationResponse@Netlib@@@Netlib@@UAEPAVMessage@2@AAVBitstream@2@PAVMessagePipe@2@@Z
// INSTANTIATE: template class Netlib::PipeMessageClass<Netlib::ClientMigrationResponse>;
// INLINE: 0063e610 ??1?$TransactionClass@VInitializeDyconetHiveTransaction@Netlib@@@Netlib@@QAE@XZ
// INLINE: 0063e630 ?Get@?$TransactionClass@VInitializeDyconetHiveTransaction@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063e640 ??2?$TransactionClass@VInitializeDyconetHiveTransaction@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063e660 ??3?$TransactionClass@VInitializeDyconetHiveTransaction@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00645b20 ??0?$TransactionClass@VInitializeDyconetHiveTransaction@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 00640b00 ??_G?$TransactionClass@VInitializeDyconetHiveTransaction@Netlib@@@Netlib@@QAEPAXI@Z
// INLINE: 00645b50 ?Create@?$TransactionClass@VInitializeDyconetHiveTransaction@Netlib@@@Netlib@@UAEPAVTransaction@2@AAVBitstream@2@@Z
// INSTANTIATE: template class Netlib::TransactionClass<Netlib::InitializeDyconetHiveTransaction>;
// INSTANTIATE: void DeleteInitializeDyconetHiveTransactionClass(Netlib::TransactionClass<Netlib::InitializeDyconetHiveTransaction>* object) { delete object; }
// INLINE: 0063e6c0 ??1?$TransactionClass@VDyconetClientTransaction@Netlib@@@Netlib@@QAE@XZ
// INLINE: 0063e6e0 ?Get@?$TransactionClass@VDyconetClientTransaction@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063e6f0 ??2?$TransactionClass@VDyconetClientTransaction@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063e710 ??3?$TransactionClass@VDyconetClientTransaction@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00645bb0 ??0?$TransactionClass@VDyconetClientTransaction@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 00640ba0 ??_G?$TransactionClass@VDyconetClientTransaction@Netlib@@@Netlib@@QAEPAXI@Z
// INLINE: 00645be0 ?Create@?$TransactionClass@VDyconetClientTransaction@Netlib@@@Netlib@@UAEPAVTransaction@2@AAVBitstream@2@@Z
// INSTANTIATE: template class Netlib::TransactionClass<Netlib::DyconetClientTransaction>;
// INSTANTIATE: void DeleteDyconetClientTransactionClass(Netlib::TransactionClass<Netlib::DyconetClientTransaction>* object) { delete object; }
// INLINE: 0063e750 ??1?$TransactionClass@VDyconetConnectionTransaction@Netlib@@@Netlib@@QAE@XZ
// INLINE: 0063e770 ?Get@?$TransactionClass@VDyconetConnectionTransaction@Netlib@@@Netlib@@SAPAV12@XZ
// INLINE: 0063e780 ??2?$TransactionClass@VDyconetConnectionTransaction@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063e7a0 ??3?$TransactionClass@VDyconetConnectionTransaction@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00645c40 ??0?$TransactionClass@VDyconetConnectionTransaction@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 00640b50 ??_G?$TransactionClass@VDyconetConnectionTransaction@Netlib@@@Netlib@@QAEPAXI@Z
// INLINE: 00645c70 ?Create@?$TransactionClass@VDyconetConnectionTransaction@Netlib@@@Netlib@@UAEPAVTransaction@2@AAVBitstream@2@@Z
// INSTANTIATE: template class Netlib::TransactionClass<Netlib::DyconetConnectionTransaction>;
// INSTANTIATE: void DeleteDyconetConnectionTransactionClass(Netlib::TransactionClass<Netlib::DyconetConnectionTransaction>* object) { delete object; }
// INLINE: 0063e7c0 ??1?$TransactionClass@VUserTransaction@Netlib@@@Netlib@@QAE@XZ
// INLINE: 0063e7e0 ??2?$TransactionClass@VUserTransaction@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 0063e800 ??3?$TransactionClass@VUserTransaction@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00645cd0 ??0?$TransactionClass@VUserTransaction@Netlib@@@Netlib@@QAE@PBD@Z
// INLINE: 00640bf0 ??_G?$TransactionClass@VUserTransaction@Netlib@@@Netlib@@QAEPAXI@Z
// INLINE: 00645d00 ?Create@?$TransactionClass@VUserTransaction@Netlib@@@Netlib@@UAEPAVTransaction@2@AAVBitstream@2@@Z
// INSTANTIATE: template class Netlib::TransactionClass<Netlib::UserTransaction>;
// INSTANTIATE: void DeleteUserTransactionClass(Netlib::TransactionClass<Netlib::UserTransaction>* object) { delete object; }

// Reading or writing in one function, for the types that stand in these messages.
// INLINE: 0063eed0 ??$Transfer@U?$KeyPart@$07@Netlib@@@Bitstream@Netlib@@QAEXAAU?$KeyPart@$07@1@@Z
// INLINE: 0063f050 ??$Transfer@VDyconetConnectionIdentifier@Netlib@@@Bitstream@Netlib@@QAEXAAVDyconetConnectionIdentifier@1@@Z
// INLINE: 0063f090 ??$Transfer@VNetworkTrunkPortAddress@Netlib@@@Bitstream@Netlib@@QAEXAAVNetworkTrunkPortAddress@1@@Z
// INLINE: 0063f220 ??$Transfer@UBootReason@Netlib@@@Bitstream@Netlib@@QAEXAAUBootReason@1@@Z
// INLINE: 0063f670 ??$Transfer@W4JoinKind@Netlib@@@Bitstream@Netlib@@QAEXAAW4JoinKind@1@@Z
// INLINE: 0063f680 ??$Transfer@VString@Netlib@@@Bitstream@Netlib@@QAEXAAVString@1@@Z
// INLINE: 0063f690 ??$Transfer@UJoinResult@Netlib@@@Bitstream@Netlib@@QAEXAAUJoinResult@1@@Z
// INLINE: 0063f6c0 ??$Transfer@V?$bintOf@_K_K$0CA@@Netlib@@@Bitstream@Netlib@@QAEXAAV?$bintOf@_K_K$0CA@@1@@Z
// INLINE: 0063f9e0 ??$Transfer@V?$bintOf@KK$02@Netlib@@@Bitstream@Netlib@@QAEXAAV?$bintOf@KK$02@1@@Z
// INLINE: 0063ff20 ??$Transfer@UTransferResult@Netlib@@@Bitstream@Netlib@@QAEXAAUTransferResult@1@@Z
// INLINE: 00640030 ??$Transfer@VKeyPair@Netlib@@@Bitstream@Netlib@@QAEXAAVKeyPair@1@@Z
// INLINE: 006406a0 ??$Transfer@UClientTransactionKind@Netlib@@@Bitstream@Netlib@@QAEXAAUClientTransactionKind@1@@Z
// INLINE: 006406b0 ??$Transfer@VNetTime@Netlib@@@Bitstream@Netlib@@QAEXAAVNetTime@1@@Z
// INLINE: 006406c0 ??$Transfer@UClientNatType@Netlib@@@Bitstream@Netlib@@QAEXAAUClientNatType@1@@Z
// INLINE: 006406d0 ??$Transfer@M@Bitstream@Netlib@@QAEXAAM@Z
// INLINE: 00640950 ??$Transfer@UConnectionTransactionKind@Netlib@@@Bitstream@Netlib@@QAEXAAUConnectionTransactionKind@1@@Z
// INLINE: 00640960 ??$Transfer@UBandwidthTestState@Netlib@@@Bitstream@Netlib@@QAEXAAUBandwidthTestState@1@@Z
// INLINE: 004d4ce0 ??$Transfer@K@Bitstream@Netlib@@QAEXAAK@Z
// INLINE: 004d4d00 ??$Transfer@VUserIdentifier@Netlib@@@Bitstream@Netlib@@QAEXAAVUserIdentifier@1@@Z
// INLINE: 004d4d10 ??$Transfer@ULocalUserIndex@Netlib@@@Bitstream@Netlib@@QAEXAAULocalUserIndex@1@@Z
// INSTANTIATE: #define TRANSFER(T) template void Netlib::Bitstream::Transfer<T>(T&);
// INSTANTIATE: TRANSFER(Netlib::KeyPart<8>) TRANSFER(Netlib::DyconetConnectionIdentifier) TRANSFER(Netlib::NetworkTrunkPortAddress) TRANSFER(Netlib::BootReason)
// INSTANTIATE: TRANSFER(Netlib::JoinKind) TRANSFER(Netlib::String) TRANSFER(Netlib::JoinResult) TRANSFER(Netlib::PacketTime) TRANSFER(Netlib::LeaveResult)
// INSTANTIATE: TRANSFER(Netlib::TransferResult) TRANSFER(Netlib::KeyPair) TRANSFER(Netlib::ClientTransactionKind) TRANSFER(Netlib::NetTime) TRANSFER(Netlib::ClientNatType)
// INSTANTIATE: TRANSFER(float) TRANSFER(Netlib::ConnectionTransactionKind) TRANSFER(Netlib::BandwidthTestState)
// INSTANTIATE: TRANSFER(unsigned long) TRANSFER(Netlib::UserIdentifier) TRANSFER(Netlib::LocalUserIndex)

// INLINE: 00640440 ??0?$bintOf@_K_K$0CA@@Netlib@@QAE@XZ
// INSTANTIATE: template Netlib::bintOf<unsigned __int64, unsigned __int64, 32>::bintOf();
// INLINE: 006406e0 ??$ReadOptional@V?$bintOf@_K_K$0CA@@Netlib@@@Bitstream@Netlib@@QAEXAAV?$bintOf@_K_K$0CA@@1@@Z
// INLINE: 00640710 ??$WriteOptional@V?$bintOf@_K_K$0CA@@Netlib@@@Bitstream@Netlib@@QAEXABV?$bintOf@_K_K$0CA@@1@@Z
// INLINE: 00645e20 ??$TransferOptional@V?$bintOf@_K_K$0CA@@Netlib@@@Bitstream@Netlib@@QAEXAAV?$bintOf@_K_K$0CA@@1@@Z
// INLINE: 00640970 ??$ReadOptional@VDyconetConnectionIndex@Netlib@@@Bitstream@Netlib@@QAEXAAVDyconetConnectionIndex@1@@Z
// INLINE: 006409b0 ??$WriteOptional@VDyconetConnectionIndex@Netlib@@@Bitstream@Netlib@@QAEXABVDyconetConnectionIndex@1@@Z
// INLINE: 00645f40 ??$TransferOptional@VDyconetConnectionIndex@Netlib@@@Bitstream@Netlib@@QAEXAAVDyconetConnectionIndex@1@@Z
// INLINE: 00646380 ??$ReadOptional@VUserIdentifier@Netlib@@@Bitstream@Netlib@@QAEXAAVUserIdentifier@1@@Z
// INLINE: 006463b0 ??$WriteOptional@VUserIdentifier@Netlib@@@Bitstream@Netlib@@QAEXABVUserIdentifier@1@@Z
// INLINE: 00646480 ??$TransferOptional@VUserIdentifier@Netlib@@@Bitstream@Netlib@@QAEXAAVUserIdentifier@1@@Z
// INLINE: 006463f0 ??$ReadOptional@VDyconetConnectionIdentifier@Netlib@@@Bitstream@Netlib@@QAEXAAVDyconetConnectionIdentifier@1@@Z
// INLINE: 00646430 ??$WriteOptional@VDyconetConnectionIdentifier@Netlib@@@Bitstream@Netlib@@QAEXABVDyconetConnectionIdentifier@1@@Z
// INLINE: 006464f0 ??$TransferOptional@VDyconetConnectionIdentifier@Netlib@@@Bitstream@Netlib@@QAEXAAVDyconetConnectionIdentifier@1@@Z
// INSTANTIATE: #define OPTIONAL(T) template void Netlib::Bitstream::ReadOptional<T>(T&); template void Netlib::Bitstream::WriteOptional<T>(const T&); template void Netlib::Bitstream::TransferOptional<T>(T&);
// INSTANTIATE: OPTIONAL(Netlib::PacketTime) OPTIONAL(Netlib::DyconetConnectionIndex) OPTIONAL(Netlib::UserIdentifier) OPTIONAL(Netlib::DyconetConnectionIdentifier)

// Signs up all kinds of messages and changes that the game connection knows.
// FUNCTION: 00647080 ?RegisterMessageClasses@Netlib@@YAXXZ
void RegisterMessageClasses()
{
    new DyconetJoinRequestMessage::Class("DyconetJoinRequest");
    new DyconetJoinResponseMessage::Class("DyconetJoinResponse");
    new DyconetLeaveRequestMessage::Class("DyconetLeaveRequest");
    new DyconetLeaveResponseMessage::Class("DyconetLeaveResponse");
    new DyconetBootMessage::Class("DyconetBoot");
    new DyconetTimeSyncRequestMessage::Class("DyconetTimeSyncRequestMessage");
    new DyconetTimeSyncResponseMessage::Class("DyconetTimeSyncResponseMessage");
    new DyconetKeepAliveMessage::Class("DyconetKeepAliveMessage");
    new DyconetRequestBootMessage::Class("DyconetRequestBoot");
    new InitializeDyconetHiveTransaction::Class("InitializeDyconetHiveTransaction");
    new DyconetConnectionTransaction::Class("DyconetConnectionTransaction");
    new DyconetClientTransaction::Class("DyconetClientTransaction");
    new UserTransaction::Class("UserTransaction");
    new ReplicationMessage::Class("ReplicationMessage");
    new StartReplicationRequestMessage::Class("StartReplicationRequestMessage");
    new StartReplicationResponseMessage::Class("StartReplicationResponseMessage");
    new StopReplicationRequestMessage::Class("StopReplicationRequestMessage");
    new StopReplicationResponseMessage::Class("StopReplicationResponseMessage");
    new DyconetHiveTransactionRequestMessage::Class("DyconetHiveTransactionRequestMessage");
    new TransferAuthorityRequestMessage::Class("TransferAuthorityRequestMessage");
    new TransferAuthorityResponseMessage::Class("TransferAuthorityResponseMessage");
    new ChangeAuthorityMessage::Class("ChangeAuthorityMessage");
    new RequestLeaveMessage::Class("RequestLeaveMessage");
    new SetVoiceDestinationsMessage::Class("SetVoiceDestinationsMessage");
    new ClientMigrationResponse::Class("ClientMigrationResponse");
}

// Signs off all kinds of messages and changes of the game connection.
// FUNCTION: 00647690 ?UnregisterMessageClasses@Netlib@@YAXXZ
void UnregisterMessageClasses()
{
    delete DyconetJoinRequestMessage::Class::Get();
    delete DyconetJoinResponseMessage::Class::Get();
    delete DyconetLeaveRequestMessage::Class::Get();
    delete DyconetLeaveResponseMessage::Class::Get();
    delete DyconetBootMessage::Class::Get();
    delete DyconetTimeSyncRequestMessage::Class::Get();
    delete DyconetTimeSyncResponseMessage::Class::Get();
    delete DyconetKeepAliveMessage::Class::Get();
    delete DyconetRequestBootMessage::Class::Get();
    delete InitializeDyconetHiveTransaction::Class::Get();
    delete DyconetConnectionTransaction::Class::Get();
    delete DyconetClientTransaction::Class::Get();
    delete UserTransaction::Class::Get();
    delete ReplicationMessage::Class::Get();
    delete StartReplicationRequestMessage::Class::Get();
    delete StartReplicationResponseMessage::Class::Get();
    delete StopReplicationRequestMessage::Class::Get();
    delete StopReplicationResponseMessage::Class::Get();
    delete DyconetHiveTransactionRequestMessage::Class::Get();
    delete TransferAuthorityRequestMessage::Class::Get();
    delete TransferAuthorityResponseMessage::Class::Get();
    delete ChangeAuthorityMessage::Class::Get();
    delete RequestLeaveMessage::Class::Get();
    delete SetVoiceDestinationsMessage::Class::Get();
    delete ClientMigrationResponse::Class::Get();
}

// A destination that is not used, or that is the machine with the same number, takes only two bits.
// FUNCTION: 00640280 ?Serialize@SetVoiceDestinationsMessage@Netlib@@UAEXAAVBitstream@2@@Z
void SetVoiceDestinationsMessage::Serialize(Bitstream& stream)
{
    PipeMessage::Serialize(stream);
    for (unsigned i = 0; i < DyconetConnectionIndex::kMax; ++i)
    {
        DyconetConnectionIndex& destination = m_destinations[i];
        bool isShort, isUnset;
        if (stream.m_mode == Bitstream::kReading)
        {
            stream.Read(isShort);
            if (isShort)
            {
                stream.Read(isUnset);
                if (isUnset)
                    destination.bintOf<unsigned long, unsigned long, 5>::Clear();
                else
                {
                    destination.m_value = i;
                    destination.m_text[0] = 0;
                }
                continue;
            }
        }
        else
        {
            if (destination.IsUnset())
            {
                isShort = true;
                isUnset = true;
            }
            else if (destination.m_value == i)
            {
                isShort = true;
                isUnset = false;
            }
            else
                isShort = false;
            stream.Write(isShort);
            if (isShort)
            {
                stream.Write(isUnset);
                continue;
            }
        }
        stream.Transfer(destination);
    }
}

// Reads or writes a change about the connection state of a machine.
// FUNCTION: 00646a80 ?Serialize@DyconetClientTransaction@Netlib@@UAEXAAVBitstream@2@@Z
void DyconetClientTransaction::Serialize(Bitstream& stream)
{
    Transaction::Serialize(stream);
    stream.Transfer(m_kind);
    stream.Transfer(m_client);
    if (m_kind.m_value == ClientTransactionKind::kBandwidthTest)
    {
        stream.Transfer(m_numTests);
        stream.Transfer(m_estimate);
        if (m_numTests != 0)
            stream.Transfer(m_time);
        else if (stream.m_mode == Bitstream::kReading)
            m_time.Clear();
    }
    else if (m_kind.m_value == ClientTransactionKind::kConnectivity)
    {
        stream.Transfer(m_connectivity);
        stream.Transfer(m_latency);
        stream.Transfer(m_natType);
    }
    else if (m_kind.m_value == ClientTransactionKind::kBandwidth)
        stream.TransferOptional(m_bandwidth);
    else if (m_kind.m_value == ClientTransactionKind::kReliability)
        stream.Transfer(m_reliability);
}

// Reads or writes a change about the machines in a session.
// FUNCTION: 00646e20 ?Serialize@DyconetConnectionTransaction@Netlib@@UAEXAAVBitstream@2@@Z
void DyconetConnectionTransaction::Serialize(Bitstream& stream)
{
    Transaction::Serialize(stream);
    stream.Transfer(m_kind);
    switch (m_kind.m_value)
    {
    case ConnectionTransactionKind::kAdd:
        stream.Transfer(m_client);
        stream.Transfer(m_joinKind);
        stream.Transfer(m_name);
        stream.Transfer(m_address);
        stream.Transfer(m_index);
        break;
    case ConnectionTransactionKind::kRemove:
        stream.Transfer(m_client);
        stream.Transfer(m_address);
        break;
    case ConnectionTransactionKind::kBandwidthTestState:
        stream.Transfer(m_bandwidthTestState);
        break;
    case ConnectionTransactionKind::kBandwidthTestCandidate:
        stream.TransferOptional(m_candidate);
        break;
    }
}
}
// Only this file contains the writing of the number of a machine, see DyconetIndexInline.h.
// INLINE: 0063f720 ?SerializePacket@DyconetJoinResponseMessage@Netlib@@UAEXAAVPacket@2@@Z
// CHECKED ELSEWHERE: 004d52e0 (matches in AdeptVoiceManager.cpp)
