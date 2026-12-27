// The files of the game.
#pragma once

#include "GameMath.h"
#include "MaterialId.h"
#include "ResourceId.h"

template <class T> class Array;

namespace IO
{
class Stream
{
public:
    virtual ~Stream();
    virtual void Vf01(); virtual void Vf02(); virtual void Vf03(); virtual void Vf04(); virtual void Vf05();
    // Both return the stream.
    virtual Stream* ReadBytes(void* data, int size) = 0;
    virtual Stream* WriteBytes(const void* data, int size) = 0;

    // For a file that is in memory as a whole.
    char* GetCurrent() const { return m_current; }
    void Skip(int size)
    {
        m_current += size;
        if (m_current > m_furthest)
            m_furthest = m_current;
    }

private:
    int   m_unknown04[3];                                              // +0x04
    char* m_current;                                                   // +0x10
    char* m_furthest;                                                  // +0x14
};

// The exe has two sets of these, one that calls the stream and one around it. Which copy belongs to which type of four
// bytes cannot be seen, and all the names are ours. All of them return the stream, so that several values fit in one line.
// INLINE: 0060e130 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAUBox@@@Z
inline Stream* ReadValue(Stream* stream, Box& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 0060e150 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABUBox@@@Z
inline Stream* WriteValue(Stream* stream, const Box& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 0060e540 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAI@Z
inline Stream* ReadValue(Stream* stream, unsigned& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 0060e560 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABI@Z
inline Stream* WriteValue(Stream* stream, const unsigned& value) { return stream->WriteBytes(&value, sizeof(value)); }

inline Stream* ReadValue(Stream* stream, bool& value) { return stream->ReadBytes(&value, sizeof(value)); }
inline Stream* WriteValue(Stream* stream, const bool& value) { return stream->WriteBytes(&value, sizeof(value)); }
inline Stream* ReadValue(Stream* stream, unsigned short& value) { return stream->ReadBytes(&value, sizeof(value)); }
inline Stream* WriteValue(Stream* stream, const unsigned short& value) { return stream->WriteBytes(&value, sizeof(value)); }

// Four copies stand in RigidBodyGlue.cpp; that two of them are for int is a guess.
// INLINE: 00615020 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAM@Z
inline Stream* ReadValue(Stream* stream, float& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00615040 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABM@Z
inline Stream* WriteValue(Stream* stream, const float& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 00615060 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAH@Z
inline Stream* ReadValue(Stream* stream, int& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00615080 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABH@Z
inline Stream* WriteValue(Stream* stream, const int& value) { return stream->WriteBytes(&value, sizeof(value)); }

inline Stream* ReadValue(Stream* stream, ResourceId& value) { return stream->ReadBytes(&value, sizeof(value)); }
inline Stream* WriteValue(Stream* stream, const ResourceId& value) { return stream->WriteBytes(&value, sizeof(value)); }

inline Stream* ReadValue(Stream* stream, Vec3& value) { return stream->ReadBytes(&value, sizeof(value)); }
inline Stream* WriteValue(Stream* stream, const Vec3& value) { return stream->WriteBytes(&value, sizeof(value)); }

// These stand in CollidableModel.cpp, where the material is the only type of four bytes that no file before it uses.
// INLINE: 0061a8a0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAUMaterialId@@@Z
inline Stream* ReadValue(Stream* stream, MaterialId& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 0061a8c0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABUMaterialId@@@Z
inline Stream* WriteValue(Stream* stream, const MaterialId& value) { return stream->WriteBytes(&value, sizeof(value)); }

// A list: first the number of its entries, then the entries.
Stream* ReadValue(Stream* stream, Array<ResourceId>& value);           // 0x004e6750
Stream* WriteValue(Stream* stream, const Array<ResourceId>& value);    // 0x004e7530
Stream* ReadValue(Stream* stream, Array<int>& value);                  // 0x004b8a10
Stream* WriteValue(Stream* stream, const Array<int>& value);           // 0x004b8ad0

// INLINE: 0060eb30 ??$Read@I@IO@@YAPAVStream@0@PAV10@AAI@Z
// INLINE: 0060eb70 ??$Read@UBox@@@IO@@YAPAVStream@0@PAV10@AAUBox@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<unsigned>(IO::Stream*, unsigned&);
// INSTANTIATE: template IO::Stream* IO::Read<Box>(IO::Stream*, Box&);
// INLINE: 00615910 ??$Read@M@IO@@YAPAVStream@0@PAV10@AAM@Z
// INLINE: 00615930 ??$Read@H@IO@@YAPAVStream@0@PAV10@AAH@Z
// INSTANTIATE: template IO::Stream* IO::Read<float>(IO::Stream*, float&);
// INSTANTIATE: template IO::Stream* IO::Read<int>(IO::Stream*, int&);
// INLINE: 0061a8e0 ??$Read@UMaterialId@@@IO@@YAPAVStream@0@PAV10@AAUMaterialId@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<MaterialId>(IO::Stream*, MaterialId&);
template <class T> inline Stream* Read(Stream* stream, T& value) { return ReadValue(stream, value); }
// INLINE: 0060eb10 ??$Write@I@IO@@YAPAVStream@0@PAV10@ABI@Z
// INLINE: 0060eb50 ??$Write@UBox@@@IO@@YAPAVStream@0@PAV10@ABUBox@@@Z
// INSTANTIATE: template IO::Stream* IO::Write<unsigned>(IO::Stream*, const unsigned&);
// INSTANTIATE: template IO::Stream* IO::Write<Box>(IO::Stream*, const Box&);
// INLINE: 006158d0 ??$Write@M@IO@@YAPAVStream@0@PAV10@ABM@Z
// INLINE: 006158f0 ??$Write@H@IO@@YAPAVStream@0@PAV10@ABH@Z
// INSTANTIATE: template IO::Stream* IO::Write<float>(IO::Stream*, const float&);
// INSTANTIATE: template IO::Stream* IO::Write<int>(IO::Stream*, const int&);
// INLINE: 0061a900 ??$Write@UMaterialId@@@IO@@YAPAVStream@0@PAV10@ABUMaterialId@@@Z
// INSTANTIATE: template IO::Stream* IO::Write<MaterialId>(IO::Stream*, const MaterialId&);
template <class T> inline Stream* Write(Stream* stream, const T& value) { return WriteValue(stream, value); }
}
