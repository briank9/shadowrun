// Single bytes in the files of the game. Not in Stream.h, because two more functions there change the constructor at 0x0060ddf0
// (RayCaster.cpp).
#pragma once

#include "Stream.h"

namespace IO
{
inline Stream* ReadValue(Stream* stream, unsigned char& value) { return stream->ReadBytes(&value, sizeof(value)); }
inline Stream* WriteValue(Stream* stream, const unsigned char& value) { return stream->WriteBytes(&value, sizeof(value)); }
}
