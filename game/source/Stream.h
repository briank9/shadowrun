// The files of the game.
#pragma once

#include "GameMath.h"
#include "MaterialId.h"
#include "ResourceId.h"

class SharedWString;
template <class T> class Array;
class SharedString;
class SharedWString;

namespace IO
{
class Stream
{
public:
    // The place is where reading or writing begins.
    Stream(void* data, int size, int place);                           // 0x0048f5c0
    // For a stream that gets its memory later.
    explicit Stream(int size)
    {
        m_data = 0;
        m_furthest = 0;
        m_size = size;
        m_current = 0;
        m_usedBits = 0;
        m_bits = 0;
    }
    // INLINE: 00484c20 ??1Stream@IO@@UAE@XZ
    // INLINE: 00484ca0 ??_GStream@IO@@UAEPAXI@Z
    virtual ~Stream() {}

    // The resource that the data comes from, if it is one.
    virtual const ResourceId& GetResourceId() const;
    // INLINE: 00484c30 ?GetRemaining@Stream@IO@@UBEIXZ
    virtual unsigned GetRemaining() const { return m_size - (m_current - m_data); }
    // Goes to a place, counted in bytes from the beginning.
    // INLINE: 00484c40 ?Seek@Stream@IO@@UAEXI@Z
    virtual void Seek(unsigned place)
    {
        m_current = m_data + place;
        if (m_current > m_furthest)
            m_furthest = m_current;
    }
    // Makes room for more bytes, if the stream can grow. The name comes from what DynamicStream does.
    // ORIGINAL BUG: this one looks turned around, it says yes when no more than the given number of bytes is left. The only
    // caller in Stream.cpp does not look at the result.
    // INLINE: 00484c60 ?Reserve@Stream@IO@@UAE_NI@Z
    virtual bool Reserve(unsigned size) { return GetRemaining() <= size; }
    // Goes back by so many bytes.
    // INLINE: 00484c80 ?StepBack@Stream@IO@@UAEPAV12@H@Z
    virtual Stream* StepBack(int size)
    {
        m_current -= size;
        if (m_current > m_furthest)
            m_furthest = m_current;
        return this;
    }
    // Both return the stream.
    virtual Stream* ReadBytes(void* data, int size);
    virtual Stream* WriteBytes(const void* data, int size);
    // The same for values whose bytes stand in the other order in the stream. A value has up to 16 bytes.
    virtual Stream* ReadSwapped(void* data, unsigned size, unsigned valueSize);
    virtual Stream* WriteSwapped(const void* data, unsigned size, unsigned valueSize);
    // Return whether there was one left.
    virtual bool ReadWideCharacter(wchar_t* character);
    virtual bool ReadCharacter(char* character);
    // Reads up to the end of the line and leaves out the line break. Returns false at the end of the stream and when the
    // line is too long.
    virtual bool ReadLine(wchar_t** line, unsigned maxLength, bool isWide);

    // Single bits, the lowest bit of each byte first. WriteLastBits must come after the last bit that is written,
    // EndReadBits after the last one that is read.
    void WriteLastBits();
    void EndReadBits();
    Stream* ReadBit(unsigned char& bit);
    Stream* WriteBit(const unsigned char& bit);
    Stream* WriteBits(const void* data, int size, unsigned numBits);
    Stream* ReadBits(void* data, int size, unsigned numBits);
    Stream* ReadBits(void* data, unsigned numBits);                    // 0x0048fe10, not in Stream.cpp yet
    // A value of 32 bits of which only the lower ones stand in the stream.
    Stream* ReadLowBits(unsigned& value, unsigned numBits);
    Stream* WriteLowBits(const unsigned& value, unsigned numBits);
    // Numbers between two limits, packed into the given number of bits.
    Stream* ReadPacked(int& value, int min, int max, int numBits);
    Stream* WritePacked(const int& value, int min, int max, int numBits);
    Stream* ReadPacked(float& value, float min, float max, int numBits);
    Stream* WritePacked(const float& value, float min, float max, int numBits);

    // For a file that is in memory as a whole.
    char* GetCurrent() const { return m_current; }
    // For a stream that is read now after it was written.
    void ForgetBits() { m_usedBits = kNoBits; }
    int   GetPosition() const { return m_current - m_data; }
    int   GetSize() const { return m_size; }
    void Skip(int size)
    {
        m_current += size;
        if (m_current > m_furthest)
            m_furthest = m_current;
    }

    // Back to the start.
    void Rewind()
    {
        Seek(0);
        m_usedBits = kNoBits;
    }

    // Goes on to the next place in memory that can be divided by 16.
    void Align() { Skip(-(int)m_current & 15); }

    // Writes the text and a line break, without a zero at the end.
    void WriteLine(const SharedWString& line, int unknown);

protected:
    void AddBit(int bit)
    {
        if (m_usedBits == kNoBits)
        {
            m_usedBits = 0;
            m_bits = 0;
        }
        m_bits |= bit << m_usedBits;
        if (++m_usedBits > 7)
        {
            WriteBytes(&m_bits, 1);
            m_bits = 0;
            m_usedBits = 0;
        }
    }

    enum { kNoBits = -20u };                                           // for m_usedBits: no byte has been read

    unsigned      m_usedBits;                                          // +0x04  how many bits of m_bits are used
    unsigned char m_bits;                                              // +0x08  the byte whose bits are read or written
    char*         m_data;                                              // +0x0c
    char*         m_current;                                           // +0x10
    char*         m_furthest;                                          // +0x14
    int           m_size;                                              // +0x18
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
inline Stream* ReadValue(Stream* stream, double& value) { return stream->ReadBytes(&value, sizeof(value)); }
inline Stream* WriteValue(Stream* stream, const double& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 00615060 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAH@Z
inline Stream* ReadValue(Stream* stream, int& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00615080 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABH@Z
inline Stream* WriteValue(Stream* stream, const int& value) { return stream->WriteBytes(&value, sizeof(value)); }

// The exe has the copies for ResourceId behind those of FloatRange, in the file of Anim::AnimHolder.
// INLINE: 004b2680 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAUResourceId@@@Z
inline Stream* ReadValue(Stream* stream, ResourceId& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 004b26a0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABUResourceId@@@Z
inline Stream* WriteValue(Stream* stream, const ResourceId& value) { return stream->WriteBytes(&value, sizeof(value)); }

inline Stream* ReadValue(Stream* stream, Vec3& value) { return stream->ReadBytes(&value, sizeof(value)); }
inline Stream* WriteValue(Stream* stream, const Vec3& value) { return stream->WriteBytes(&value, sizeof(value)); }
inline Stream* ReadValue(Stream* stream, Angles& value) { return stream->ReadBytes(&value, sizeof(value)); }
inline Stream* WriteValue(Stream* stream, const Angles& value) { return stream->WriteBytes(&value, sizeof(value)); }

// These stand in CollidableModel.cpp, where the material is the only type of four bytes that no file before it uses.
// INLINE: 0061a8a0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAUMaterialId@@@Z
inline Stream* ReadValue(Stream* stream, MaterialId& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 0061a8c0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABUMaterialId@@@Z
inline Stream* WriteValue(Stream* stream, const MaterialId& value) { return stream->WriteBytes(&value, sizeof(value)); }

// First the length of the text, then its characters.
Stream* ReadValue(Stream* stream, SharedWString& value);               // 0x00490460
Stream* WriteValue(Stream* stream, const SharedWString& value);        // 0x004904b0

// A list: first the number of its entries, then the entries.
Stream* ReadValue(Stream* stream, Array<ResourceId>& value);           // 0x004e6750
Stream* WriteValue(Stream* stream, const Array<ResourceId>& value);    // 0x004e7530
Stream* ReadValue(Stream* stream, Array<int>& value);                  // 0x004b8a10
Stream* WriteValue(Stream* stream, const Array<int>& value);           // 0x004b8ad0

// A text: first its length, then its characters. They stand in Stream.cpp.
Stream* ReadValue(Stream* stream, SharedString& value);                // 0x00490350
Stream* WriteValue(Stream* stream, const SharedString& value);         // 0x004903a0
Stream* ReadValue(Stream* stream, SharedWString& value);               // 0x00490460
Stream* WriteValue(Stream* stream, const SharedWString& value);        // 0x004904b0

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
// INLINE: 004b2af0 ??$Read@UResourceId@@@IO@@YAPAVStream@0@PAV10@AAUResourceId@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<ResourceId>(IO::Stream*, ResourceId&);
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
// INLINE: 004b2b30 ??$Write@UResourceId@@@IO@@YAPAVStream@0@PAV10@ABUResourceId@@@Z
// INSTANTIATE: template IO::Stream* IO::Write<ResourceId>(IO::Stream*, const ResourceId&);
template <class T> inline Stream* Write(Stream* stream, const T& value) { return WriteValue(stream, value); }
}
