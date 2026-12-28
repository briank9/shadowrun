// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// NetString.cpp - the text of the network library, and how it is written into a message.
// Range in the exe: 0x0065e960-0x0065eda2. The names are ours.
// Here cl puts SetLength into this function, because it knows it already.
// CHECKED ELSEWHERE: 0063c280
#include <stdarg.h>
#include "NetMemory.h"
#include "NetString.h"

namespace Netlib
{
// FUNCTION: 0065e960 ??8String@Netlib@@QBE_NABV01@@Z
bool String::operator==(const String& other) const
{
    return strcmp(m_text, other.m_text) == 0;
}

// FUNCTION: 0065e9b0 ??9String@Netlib@@QBE_NABV01@@Z
bool String::operator!=(const String& other) const
{
    return strcmp(m_text, other.m_text) != 0;
}

// Returns whether the text of an object equals a given one.
// FUNCTION: 0065ea00 ??8String@Netlib@@QBE_NPBD@Z
bool String::operator==(const char* other) const
{
    return strcmp(m_text, other) == 0;
}

// Returns whether the text of an object differs from a given one.
// FUNCTION: 0065ea50 ??9String@Netlib@@QBE_NPBD@Z
bool String::operator!=(const char* other) const
{
    return strcmp(m_text, other) != 0;
}

// Returns whether a text comes before another one in the alphabet.
// FUNCTION: 0065eaa0 ??MNetlib@@YA_NABVString@0@0@Z
bool operator<(const String& a, const String& b)
{
    return strcmp(a.m_text, b.m_text) < 0;
}

// FUNCTION: 0065eb00 ??1String@Netlib@@QAE@XZ
String::~String()
{
    if (m_empty > 0)
        Memory::Get()->Free(m_text, kMemoryStringData);
}

// Sets the length of a text and gets new memory if the old one is too small; the old text is lost then.
// FUNCTION: 0065eb30 ?SetLength@String@Netlib@@QAEXG@Z
void String::SetLength(unsigned short length)
{
    if (length + 1 > m_empty)
    {
        if (m_empty > 0)
            Memory::Get()->Free(m_text, kMemoryStringData);
        m_empty = length + 1;
        m_text = (char*)Memory::Get()->Allocate(m_empty, kMemoryStringData);
    }
    m_length = length;
}

// Writes formatted text into a string, after making the string long enough.
// FUNCTION: 0065eba0 ?FormatArguments@String@Netlib@@QAEXPBDPAD@Z
void String::FormatArguments(const char* format, char* arguments)
{
    unsigned short length = (unsigned short)_vscprintf(format, arguments);
    SetLength(length);
    _vsnprintf_s(m_text, m_empty, m_empty, format, arguments);
}

// Empties a text of the network library and frees its memory.
// FUNCTION: 0065ebe0 ?Clear@String@Netlib@@QAEXXZ
void String::Clear()
{
    if (m_empty > 0)
        Memory::Get()->Free(m_text, kMemoryStringData);
    m_text = (char*)&m_empty;
    *(unsigned short*)m_text = 0;
    m_length = 0;
}

// FUNCTION: 0065ec20 ?Set@String@Netlib@@QAEAAV12@PBDG@Z
String& String::Set(const char* text, unsigned short maxLength)
{
    SetLength((unsigned short)strnlen(text, maxLength));
    memcpy_s(m_text, m_empty, text, m_length + 1);
    return *this;
}

// Copies a text of the network library with its length.
// FUNCTION: 0065ec70 ??4String@Netlib@@QAEAAV01@ABV01@@Z
String& String::operator=(const String& other)
{
    SetLength(other.m_length);
    memcpy_s(m_text, m_empty, other.m_text, m_length + 1);
    return *this;
}

// Writes a text into a message: 16 bits for its length, then its characters.
// FUNCTION: 0065ecb0 ?Write@Bitstream@Netlib@@QAEXABVString@2@@Z
void Bitstream::Write(const String& text)
{
    bintOf<unsigned long, unsigned long, 16> length = text.m_length;
    Write(length);
    WriteBytes((const unsigned char*)text.m_text, length.m_value);
}

// FUNCTION: 0065ecf0 ?Read@Bitstream@Netlib@@QAEXAAVString@2@@Z
void Bitstream::Read(String& text)
{
    bintOf<unsigned long, unsigned long, 16> length;
    Read(length);
    text.SetLength((unsigned short)length.m_value);
    ReadBytes((unsigned char*)text.m_text, length.m_value);
    text.m_text[length.m_value] = 0;
}

// Formats a string into a string object: measures it, allocates the buffer, then prints.
// FUNCTION: 0065ed60 ?Format@Netlib@@YAXAAVString@1@PBDZZ
void Format(String& out, const char* format, ...)
{
    va_list arguments;
    va_start(arguments, format);
    out.FormatArguments(format, arguments);
}
}
