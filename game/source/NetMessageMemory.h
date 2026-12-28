// What the memory of the messages, and of the changes in them, is for: more numbers of NetMemory.h. They are apart from the others
// because NotificationManager::Unregister (0x00637540) swaps two loads when that list grows.
#pragma once

#include "NetMemory.h"

namespace Netlib
{
enum MessageMemoryUse
{
    kMemoryMessageClass = 0x17,
    kMemoryDyconetConnection = 0x1f,
    kMemoryDyconetClient = 0x20,
    kMemoryDyconetHiveTransactionRequestMessage = 0x21,
    kMemoryTransferAuthorityRequestMessage = 0x22,
    kMemoryTransferAuthorityResponseMessage = 0x23,
    kMemoryChangeAuthorityMessage = 0x24,
    kMemoryRequestLeaveMessage = 0x25,
    kMemorySetVoiceDestinationsMessage = 0x26,
    kMemoryClientMigrationResponse = 0x27,
    kMemoryDyconetJoinRequestMessage = 0x28,
    kMemoryDyconetJoinResponseMessage = 0x29,
    kMemoryDyconetLeaveRequestMessage = 0x2a,
    kMemoryDyconetLeaveResponseMessage = 0x2b,
    kMemoryDyconetBootMessage = 0x2c,
    kMemoryDyconetTimeSyncRequestMessage = 0x2f,
    kMemoryDyconetTimeSyncResponseMessage = 0x30,
    kMemoryTransaction = 0x38,
    kMemoryTransactionClass = 0x39,
    kMemoryDyconetHiveState = 0x40,
    kMemoryDyconetHive = 0x43,
    kMemoryInitializeDyconetHiveTransaction = 0x45,
    kMemoryDyconetClientTransaction = 0x46,
    kMemoryUserTransaction = 0x47,
    kMemoryDyconetConnectionTransaction = 0x48,                        // "netlib-addMemberDyconetHiveTransaction"
    kMemoryReplicationMessage = 0x49,                                  // "netlib-replicateHiveReplicatorMessage"
    kMemoryDyconetKeepAliveMessage = 0x6a,
    kMemoryDyconetRequestBootMessage = 0x6c                            // the table has the name of another message here
};
}
