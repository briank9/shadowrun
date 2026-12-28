// A log file that is made for reading by other programs: each line is a row of a table.
#pragma once

namespace Adept
{
class SpewSource;

void StartSpew();                                                      // 0x004f6df0
void StopSpew();                                                       // 0x004f6b40
void StartNetworkCounters();                                           // 0x004f5d20
void StopNetworkCounters();                                            // 0x004f5780
// The connection is not written.
void WriteSpew(int category, SpewSource* source, int connection, const char* format, ...);   // 0x004f61f0
extern SpewSource* g_messageSpew;                                      // 0x012791e4  for the messages of the network
}
