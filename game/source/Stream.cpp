// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// The streams of the game: data in memory that is read or written from the beginning to the end. The base of files and
// resources. The name of the file is ours; DynamicStream stands in the same file as Stream in the exe.
//
// Left out: 0x0048fe10 (Stream::ReadBits without a size, matches only with a barrier), 0x00490400 and 0x00490510 (second
// copies of WriteValue for texts, nobody calls them), and the functions of Netlib::DyconetConnectionIndex in this range.
#include "DynamicStream.h"
#include "PackedNumbers.h"
#include "SharedString.h"
#include "SharedWString.h"

#include <string.h>
#include <stdlib.h>

static char s_line[2049];                                              // 0x01276918  the size could be up to 7 more

namespace IO
{
// Creates a stream over a block of memory with a given size and mode.
// FUNCTION: 0048f5c0 ??0Stream@IO@@QAE@PAXHH@Z
Stream::Stream(void* data, int size, int place)
{
    m_data = (char*)data;
    m_size = size;
    m_furthest = (char*)data;
    m_current = (char*)data + place;
    m_usedBits = 0;
    m_bits = 0;
}

// Reads values of the given size from a stream and turns the order of the bytes in each of them around.
// FUNCTION: 0048f5f0 ?ReadSwapped@Stream@IO@@UAEPAV12@PAXII@Z
Stream* Stream::ReadSwapped(void* data, unsigned size, unsigned valueSize)
{
    unsigned char value[16];
    unsigned char* out = (unsigned char*)data;
    unsigned count = size / valueSize;
    for (unsigned i = 0; i < count; ++i)
    {
        ReadBytes(value, valueSize);
        for (unsigned j = 0; j < valueSize; ++j)
            out[j] = value[valueSize - 1 - j];
        out += valueSize;
    }
    return this;
}

// Writes values to a stream with their bytes in reverse order.
// FUNCTION: 0048f670 ?WriteSwapped@Stream@IO@@UAEPAV12@PBXII@Z
Stream* Stream::WriteSwapped(const void* data, unsigned size, unsigned valueSize)
{
    switch (valueSize)
    {
    case 1:
        WriteBytes(data, size);
        break;
    default:
        {
            Reserve(size);
            unsigned count = size / valueSize;
            const unsigned char* in = (const unsigned char*)data;
            for (unsigned i = 0; i < count; ++i)
            {
                unsigned char value[16];
                for (unsigned j = 0; j < valueSize; ++j)
                    value[j] = in[valueSize - 1 - j];
                in += valueSize;
                WriteBytes(value, valueSize);
            }
        }
    }
    return this;
}

// Reads a 16-bit number from a stream when there are enough bytes left; returns whether it did.
// FUNCTION: 0048f710 ?ReadWideCharacter@Stream@IO@@UAE_NPA_W@Z
bool Stream::ReadWideCharacter(wchar_t* character)
{
    if (GetRemaining() >= sizeof(*character))
    {
        ReadBytes(character, sizeof(*character));
        return true;
    }
    return false;
}

// Reads one byte from a stream when there is one left; returns whether it did.
// FUNCTION: 0048f740 ?ReadCharacter@Stream@IO@@UAE_NPAD@Z
bool Stream::ReadCharacter(char* character)
{
    if (GetRemaining() >= sizeof(*character))
    {
        ReadBytes(character, sizeof(*character));
        return true;
    }
    return false;
}

// Copies one stream to the end into another one. Nobody calls it.
// FUNCTION: 0048f770 ?CopyInParts@IO@@YAPAVStream@1@PAV21@0@Z
Stream* CopyInParts(Stream* to, Stream* from)
{
    unsigned char buffer[2048];
    unsigned remaining = from->GetRemaining();
    while (remaining > 0)
    {
        unsigned size = remaining > sizeof(buffer) ? sizeof(buffer) : remaining;
        from->ReadBytes(buffer, size);
        to->WriteBytes(buffer, size);
        remaining -= size;
    }
    return to;
}

// Writes the bits that wait in a stream as a last byte and clears them.
// FUNCTION: 0048f800 ?WriteLastBits@Stream@IO@@QAEXXZ
void Stream::WriteLastBits()
{
    if (m_usedBits != 0 && m_usedBits != kNoBits)
    {
        WriteBytes(&m_bits, 1);
        m_bits = 0;
        m_usedBits = 0;
    }
}

// Gives the byte back when none of its bits was used. Nobody calls it.
// FUNCTION: 0048f830 ?EndReadBits@Stream@IO@@QAEXXZ
void Stream::EndReadBits()
{
    if (m_usedBits != kNoBits)
    {
        if (m_usedBits == 0)
            StepBack(1);
        m_usedBits = kNoBits;
    }
}

// Reads one bit, the lowest one of a byte first. After the last bit it already gets the next byte, if there is one.
// FUNCTION: 0048f860 ?ReadBit@Stream@IO@@QAEPAV12@AAE@Z
Stream* Stream::ReadBit(unsigned char& bit)
{
    if (m_usedBits == kNoBits)
    {
        ReadBytes(&m_bits, 1);
        m_usedBits = 0;
    }
    bit = (m_bits >> m_usedBits) & 1;
    if (++m_usedBits > 7)
    {
        if (GetRemaining())
        {
            ReadBytes(&m_bits, 1);
            m_usedBits = 0;
        }
        else
        {
            m_usedBits = kNoBits;
        }
    }
    return this;
}

// Writes one bit; everything but 0 counts as 1.
// FUNCTION: 0048f8e0 ?WriteBit@Stream@IO@@QAEPAV12@ABE@Z
Stream* Stream::WriteBit(const unsigned char& bit)
{
    AddBit(bit != 0);
    return this;
}

// The size is not used.
// FUNCTION: 0048f940 ?WriteBits@Stream@IO@@QAEPAV12@PBXHI@Z
Stream* Stream::WriteBits(const void* data, int size, unsigned numBits)
{
    const unsigned char* in = (const unsigned char*)data;
    int bit = 0;
    while (numBits > 0)
    {
        AddBit((*in & (1 << bit)) == (1 << bit));
        --numBits;
        if (++bit == 8)
        {
            ++in;
            bit = 0;
        }
    }
    return this;
}

// Reads up to numBits bits into data, whose size bytes are set to 0 before.
// FUNCTION: 0048f9d0 ?ReadBits@Stream@IO@@QAEPAV12@PAXHI@Z
Stream* Stream::ReadBits(void* data, int size, unsigned numBits)
{
    unsigned char* out = (unsigned char*)data;
    unsigned bit = 0;
    memset(data, 0, size);
    while (numBits > 0)
    {
        unsigned char value;
        ReadBit(value);
        if (value)
            *out |= (unsigned char)(1 << bit);
        ++bit;
        --numBits;
        if (bit == 8)
        {
            ++out;
            bit = 0;
        }
    }
    return this;
}

// FUNCTION: 0048faa0 ?GetResourceId@Stream@IO@@UBEABUResourceId@@XZ
const ResourceId& Stream::GetResourceId() const
{
    return g_noResource;
}

// Reads a 32-bit value with the given number of bits from a stream.
// FUNCTION: 0048fad0 ?ReadLowBits@Stream@IO@@QAEPAV12@AAII@Z
Stream* Stream::ReadLowBits(unsigned& value, unsigned numBits)
{
    return ReadBits(&value, sizeof(value), numBits);
}

// Writes a 32-bit value with the given number of bits to a stream.
// FUNCTION: 0048faf0 ?WriteLowBits@Stream@IO@@QAEPAV12@ABII@Z
Stream* Stream::WriteLowBits(const unsigned& value, unsigned numBits)
{
    return WriteBits(&value, sizeof(value), numBits);
}

// Does not look at the end of the data.
// FUNCTION: 0048fbc0 ?ReadBytes@Stream@IO@@UAEPAV12@PAXH@Z
Stream* Stream::ReadBytes(void* data, int size)
{
    memcpy_s(data, size, m_current, size);
    Skip(size);
    return this;
}

// Reads a line. One of 1-byte characters is converted to wide ones. False at the end and when the line is too long.
// FUNCTION: 0048fc00 ?ReadLine@Stream@IO@@UAE_NPAPA_WI_N@Z
bool Stream::ReadLine(wchar_t** line, unsigned maxLength, bool isWide)
{
    wchar_t wideCharacter;
    char character;
    if (isWide)
    {
        if (!ReadWideCharacter(&wideCharacter))
            return false;
        wchar_t* text = *line;
        unsigned length = 0;
        while (length < maxLength)
        {
            text[length] = wideCharacter;
            if (wideCharacter == L'\n')
            {
                if (length > 0 && text[length - 1] == L'\r')
                    --length;
                break;
            }
            ++length;
            if (!ReadWideCharacter(&wideCharacter))
                break;
        }
        if (length < maxLength)
        {
            text[length] = 0;
            return true;
        }
        text[length - 1] = 0;
        return false;
    }
    else
    {
        if (!ReadCharacter(&character))
            return false;
        unsigned length = 0;
        while (length < maxLength)
        {
            s_line[length] = character;
            if (character == '\n')
            {
                if (length > 0 && s_line[length - 1] == '\r')
                    --length;
                break;
            }
            ++length;
            if (!ReadCharacter(&character))
                break;
        }
        if (length < maxLength)
        {
            size_t numConverted;
            s_line[length] = 0;
            mbstowcs_s(&numConverted, *line, maxLength, s_line, length + 1);
            return true;
        }
        size_t numConverted;
        s_line[length - 1] = 0;
        mbstowcs_s(&numConverted, *line, maxLength, s_line, length);
        return false;
    }
}

// The last argument is not used. Nobody calls it.
// FUNCTION: 0048fd60 ?WriteLine@Stream@IO@@QAEXABVSharedWString@@H@Z
void Stream::WriteLine(const SharedWString& line, int)
{
    unsigned length = wcsnlen(line.GetText(), 0x7fffffff);
    WriteBytes(line.GetText(), length * sizeof(wchar_t));
    WriteBytes(L"\r\n", 2 * sizeof(wchar_t));
}

// Writes bytes to a stream in memory, as many as fit, and moves its place on.
// FUNCTION: 0048fda0 ?WriteBytes@Stream@IO@@UAEPAV12@PBXH@Z
Stream* Stream::WriteBytes(const void* data, int size)
{
    char* current = m_current;
    memcpy_s(current, GetRemaining(), data, size);
    Skip(size);
    return this;
}

// Copies the rest of a stream into another one, but leaves the first one where it is. Nobody calls it.
// FUNCTION: 0048fde0 ?CopyRest@IO@@YAXPAVStream@1@0@Z
void CopyRest(Stream* to, Stream* from)
{
    to->WriteBytes(from->GetCurrent(), from->GetRemaining());
}

// Reads a whole number between two limits that was packed into the given number of bits.
// FUNCTION: 0048ff10 ?ReadPacked@Stream@IO@@QAEPAV12@AAHHHH@Z
Stream* Stream::ReadPacked(int& value, int min, int max, int numBits)
{
    unsigned packed = 0;
    ReadBits(&packed, numBits);
    value = UnpackInt(packed, min, max, numBits);
    return this;
}

// Writes a float with a given number of bits to a stream after moving it into a range.
// FUNCTION: 0048ff60 ?WritePacked@Stream@IO@@QAEPAV12@ABHHHH@Z
Stream* Stream::WritePacked(const int& value, int min, int max, int numBits)
{
    unsigned packed = PackInt(value, min, max, numBits);
    WriteBits(&packed, sizeof(packed), numBits);
    return this;
}

// Reads a float between two limits that was packed into the given number of bits.
// FUNCTION: 0048ffa0 ?ReadPacked@Stream@IO@@QAEPAV12@AAMMMH@Z
Stream* Stream::ReadPacked(float& value, float min, float max, int numBits)
{
    unsigned packed = 0;
    ReadBits(&packed, sizeof(packed), numBits);
    value = UnpackFloat(packed, min, max, numBits);
    return this;
}

// Writes a float between two limits, packed into the given number of bits.
// FUNCTION: 0048fff0 ?WritePacked@Stream@IO@@QAEPAV12@ABMMMH@Z
Stream* Stream::WritePacked(const float& value, float min, float max, int numBits)
{
    unsigned packed = PackFloat(value, min, max, numBits);
    WriteBits(&packed, sizeof(packed), numBits);
    return this;
}

// ORIGINAL BUG: does not set m_capacity. Nobody calls it.
// FUNCTION: 00490040 ??0DynamicStream@IO@@QAE@PAXHH@Z
DynamicStream::DynamicStream(void* data, int size, int place) : Stream(data, size, place)
{
}

// Creates a stream in memory that grows when needed.
// FUNCTION: 00490070 ??0DynamicStream@IO@@QAE@I@Z
DynamicStream::DynamicStream(unsigned size) : Stream(size)
{
    m_capacity = size > kMinCapacity ? size : kMinCapacity;
    char* data = new (g_ioHeapReference) char[m_capacity];
    m_data = data;
    m_furthest = data;
    m_current = data;
    m_size = size;
}

// Creates a copy of a stream in memory with its content.
// FUNCTION: 00490130 ??0DynamicStream@IO@@QAE@ABV01@@Z
DynamicStream::DynamicStream(const DynamicStream& other) : Stream(other.m_size)
{
    m_capacity = other.m_capacity;
    char* data = new char[m_capacity];
    m_data = data;
    m_furthest = data;
    m_size = other.m_size;
    memcpy_s(data, m_capacity, other.m_data, m_size);
    m_current = other.m_current - other.m_data + m_data;
}

// FUNCTION: 00490210 ??1DynamicStream@IO@@UAE@XZ
// FUNCTION: 00490570 ??_GDynamicStream@IO@@UAEPAXI@Z
DynamicStream::~DynamicStream()
{
    Mem_FreeOrRelease(m_data, g_gameHeap);
}

// Makes a stream in memory large enough for more data.
// FUNCTION: 00490230 ?Reserve@DynamicStream@IO@@UAE_NI@Z
bool DynamicStream::Reserve(unsigned size)
{
    int place = m_current - m_data;
    unsigned newSize = size + place;
    if (m_capacity < newSize)
    {
        m_capacity = newSize * 2;
        char* data = new char[m_capacity];
        memcpy_s(data, m_capacity, m_data, m_size);
        Mem_FreeOrRelease(m_data, g_gameHeap);
        m_data = data;
        m_current = data + place;
        m_furthest = data + place;
        m_size = newSize;
    }
    else if (newSize > (unsigned)m_size)
    {
        m_size = newSize;
    }
    return true;
}

// ORIGINAL BUG: the last lines work on m_capacity where m_size is meant. That does no harm, because Reserve has set both.
// FUNCTION: 004902f0 ?WriteBytes@DynamicStream@IO@@UAEPAVStream@2@PBXH@Z
Stream* DynamicStream::WriteBytes(const void* data, int size)
{
    Reserve(size);
    memcpy_s(m_current, m_size - (m_current - m_data), data, size);
    Skip(size);
    unsigned place = m_current - m_data;
    m_capacity = m_capacity > place ? m_capacity : place;
    return this;
}

// A text: first its length, then its characters. The zero at the end is written, too, but not for an empty text.
// FUNCTION: 00490350 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAVSharedString@@@Z
Stream* ReadValue(Stream* stream, SharedString& value)
{
    unsigned length;
    stream->ReadBytes(&length, sizeof(length));
    if (length > 0)
    {
        value.Allocate(length);
        stream->ReadBytes(value.GetBuffer(), length + 1);
    }
    return stream;
}

// Writes a text to a stream: first its length, then the characters with the closing zero if the text is not empty.
// FUNCTION: 004903a0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABVSharedString@@@Z
Stream* WriteValue(Stream* stream, const SharedString& value)
{
    unsigned length = value.GetLength();
    unsigned written = length;
    stream->WriteBytes(&written, sizeof(written));
    if (length > 0)
        stream->WriteBytes(value.GetText(), length + 1);
    return stream;
}

// Reads a counted wide text from a stream: first its length, then the characters.
// FUNCTION: 00490460 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAVSharedWString@@@Z
Stream* ReadValue(Stream* stream, SharedWString& value)
{
    unsigned length;
    stream->ReadBytes(&length, sizeof(length));
    if (length > 0)
    {
        value.Allocate(length);
        stream->ReadBytes(value.GetBuffer(), (length + 1) * sizeof(wchar_t));
    }
    return stream;
}

// Writes a text with two-byte characters to a stream.
// FUNCTION: 004904b0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABVSharedWString@@@Z
Stream* WriteValue(Stream* stream, const SharedWString& value)
{
    unsigned length = value.GetLength();
    unsigned written = length;
    stream->WriteBytes(&written, sizeof(written));
    if (length > 0)
        stream->WriteBytes(value.GetText(), (length + 1) * sizeof(wchar_t));
    return stream;
}
}
