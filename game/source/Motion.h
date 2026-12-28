// A speed or something that changes one: along the three axes and around them.
#pragma once

#include "GameMath.h"
#include "Stream.h"

// Used for the speed itself, for an acceleration and for the drag of the air. All names are ours.
struct Motion
{
    Motion() {}
    Motion(const Motion& other) throw();                               // 0x00bc4a10
    Motion& operator=(const Motion& other);                            // 0x00bc4a40

    Vec3 m_linear;                                                     // +0x00
    Vec3 m_angular;                                                    // +0x0c
};
extern Motion g_noMotion;                                              // 0x01988f50  all zero

namespace IO
{
inline Stream* ReadValue(Stream* stream, Motion& value) { return stream->ReadBytes(&value, sizeof(value)); }
inline Stream* WriteValue(Stream* stream, const Motion& value) { return stream->WriteBytes(&value, sizeof(value)); }
}
