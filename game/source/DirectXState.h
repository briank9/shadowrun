// The start and the end of the layer around Direct3D. The names are ours.
#pragma once

// They count the users; only the first and the last one do something. Both return how many there are.
unsigned AddDirectXUser();                                             // 0x0052f720
unsigned RemoveDirectXUser();                                          // 0x0052f790

namespace DirectX
{
void SetUpState();                                                     // 0x00535130
void FreeState();                                                      // 0x005354b0

// These six do nothing. What they were for is not known.
void Unknown00536260();                                                // 0x00536260
void Unknown00536270();                                                // 0x00536270
void Unknown005364f0();                                                // 0x005364f0
void Unknown00536500();                                                // 0x00536500
void Unknown00536610();                                                // 0x00536610
void Unknown00536620();                                                // 0x00536620
}
