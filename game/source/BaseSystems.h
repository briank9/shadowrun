// The parts of the engine under the object system: random numbers, memory and the log. Only what the files here use.
#pragma once

// Both count their users and return how many there are now.
int StartBaseSystems();                                                // 0x004b8410
int StopBaseSystems();                                                 // 0x004b84d0

void ResetUnknownPart();                                               // 0x00480720  sets the value at 0x01268e5c to 0
void StopUnknownPart();                                                // 0x00480730  does nothing
