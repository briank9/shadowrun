// Reads and writes lists of numbers of four bytes. What the numbers are cannot be seen.
#pragma once

#include "Array.h"
#include "Stream.h"

namespace IO
{
Stream* ReadValue(Stream* stream, Array<unsigned>& value);             // 0x006bfce0
Stream* WriteValue(Stream* stream, const Array<unsigned>& value);      // 0x006bfda0
}
