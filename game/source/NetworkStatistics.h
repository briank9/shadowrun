// What the game counts about its messages with changes of the world. All names are ours.
#pragma once

#include "NetUpdate.h"

extern int g_numChanges;                                               // 0x01943030  that this machine has queued

namespace sr
{
extern unsigned short g_numUpdatesWithoutRoom[kNumNetUpdateKinds];     // 0x01942fa8
extern unsigned short g_numUpdatesInEmptySets[kNumNetUpdateKinds];     // 0x01942fc0
extern unsigned short g_numUpdatesNotDue[kNumNetUpdateKinds];          // 0x01942fd8
extern unsigned short g_numUpdatesSent[kNumNetUpdateKinds];            // 0x01942ff0
extern int      g_numSetsSent;                                         // 0x0194301c
extern int      g_numEmptySets;                                        // 0x01943020
extern int      g_unknown1943024;                                      // 0x01943024  this and the next two are only cleared
extern int      g_unknown1943028;                                      // 0x01943028
extern int      g_unknown194302C;                                      // 0x0194302c
extern int      g_numClientsCounted;                                   // 0x01943034
extern int      g_numLivingCounted;                                    // 0x01943038
extern int      g_numDeadCounted;                                      // 0x0194303c
extern unsigned g_bandwidthSum;                                        // 0x01943040
extern unsigned g_characterBandwidthSum;                               // 0x01943044  the part of each character
extern int      g_numPacketsOfQuality[4];                              // 0x01943048
extern int      g_numStatisticsUpdates;                                // 0x01943058
extern int      g_numPackets;                                          // 0x0194305c
}
