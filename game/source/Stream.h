// The files of the game.
#pragma once

#include "GameMath.h"
#include "ResourceId.h"

namespace IO
{
class Stream
{
public:
    virtual ~Stream();
    virtual void Vf01(); virtual void Vf02(); virtual void Vf03(); virtual void Vf04(); virtual void Vf05();
    virtual void ReadBytes(void* data, int size) = 0;
    virtual void WriteBytes(const void* data, int size) = 0;
};

// The exe has two sets of these, one that calls the stream and one around it. Which copy belongs to which type of four
// bytes cannot be seen, and all the names are ours.
// INLINE: 0060e130 ?ReadValue@IO@@YAXPAVStream@1@AAUBox@@@Z
inline void ReadValue(Stream* stream, Box& value) { stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 0060e150 ?WriteValue@IO@@YAXPAVStream@1@ABUBox@@@Z
inline void WriteValue(Stream* stream, const Box& value) { stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 0060e540 ?ReadValue@IO@@YAXPAVStream@1@AAI@Z
inline void ReadValue(Stream* stream, unsigned& value) { stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 0060e560 ?WriteValue@IO@@YAXPAVStream@1@ABI@Z
inline void WriteValue(Stream* stream, const unsigned& value) { stream->WriteBytes(&value, sizeof(value)); }

inline void ReadValue(Stream* stream, int& value) { stream->ReadBytes(&value, sizeof(value)); }
inline void WriteValue(Stream* stream, const int& value) { stream->WriteBytes(&value, sizeof(value)); }

inline void ReadValue(Stream* stream, ResourceId& value) { stream->ReadBytes(&value, sizeof(value)); }
inline void WriteValue(Stream* stream, const ResourceId& value) { stream->WriteBytes(&value, sizeof(value)); }

// INLINE: 0060eb30 ??$Read@I@IO@@YAXPAVStream@0@AAI@Z
// INLINE: 0060eb70 ??$Read@UBox@@@IO@@YAXPAVStream@0@AAUBox@@@Z
// INSTANTIATE: template void IO::Read<unsigned>(IO::Stream*, unsigned&);
// INSTANTIATE: template void IO::Read<Box>(IO::Stream*, Box&);
template <class T> inline void Read(Stream* stream, T& value) { ReadValue(stream, value); }
// INLINE: 0060eb10 ??$Write@I@IO@@YAXPAVStream@0@ABI@Z
// INLINE: 0060eb50 ??$Write@UBox@@@IO@@YAXPAVStream@0@ABUBox@@@Z
// INSTANTIATE: template void IO::Write<unsigned>(IO::Stream*, const unsigned&);
// INSTANTIATE: template void IO::Write<Box>(IO::Stream*, const Box&);
template <class T> inline void Write(Stream* stream, const T& value) { WriteValue(stream, value); }
}
