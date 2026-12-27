// Reading and writing the arrays of the game.
#pragma once

#include "Array.h"
#include "Stream.h"

namespace IO
{
// First the number of the entries, then all of them at once.
template <class T> Stream* ReadArray(Stream* stream, Array<T>& array)
{
    int size;
    stream->ReadBytes(&size, sizeof(size));
    array.Resize(size);
    if (size > 0)
        stream->ReadBytes(array.GetData(), array.GetNumBytes());
    return stream;
}

template <class T> Stream* WriteArray(Stream* stream, const Array<T>& array)
{
    int size = array.GetSize();
    stream->WriteBytes(&size, sizeof(size));
    stream->Reserve(array.GetNumBytes());
    for (int i = 0; i < size; ++i)
        stream->WriteBytes(&array[i], sizeof(T));
    return stream;
}
}
