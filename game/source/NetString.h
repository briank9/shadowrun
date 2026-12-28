// A text of the network library. An empty one needs no memory of its own.
#pragma once

#include <stdio.h>
#include "Bitstream.h"

namespace Netlib
{
class String
{
public:
    // INLINE: 00630d50 ??0String@Netlib@@QAE@XZ
    String() : m_length(0)
    {
        m_empty = 0;
        m_text = (char*)&m_empty;
    }
    // INLINE: 0063c280 ??0String@Netlib@@QAE@PBDG@Z
    String(const char* text, unsigned short maxLength) : m_empty(0) { Set(text, maxLength); }
    ~String();                                                         // 0x0065eb00
    // The old text is lost when it was shorter.
    void SetLength(unsigned short length);                             // 0x0065eb30
    void FormatArguments(const char* format, char* arguments);         // 0x0065eba0
    void Clear();                                                      // 0x0065ebe0
    String& Set(const char* text, unsigned short maxLength);           // 0x0065ec20
    String& operator=(const String& other);                            // 0x0065ec70
    // INLINE: 00630d70 ?GetLength@String@Netlib@@QBEHXZ
    int GetLength() const { return m_length; }
    bool operator==(const String& other) const;                        // 0x0065e960
    bool operator!=(const String& other) const;                        // 0x0065e9b0
    bool operator==(const char* other) const;                          // 0x0065ea00
    bool operator!=(const char* other) const;                          // 0x0065ea50
    bool IsEmpty() const { return m_length == 0; }
    // INLINE: 00630d80 ?GetText@String@Netlib@@QBEPBDXZ
    const char* GetText() const { return m_text; }

    unsigned short m_length;                                           // +0x00
    unsigned short m_empty;                                            // +0x02  the size of the memory; as 0 it is an empty text itself
    char*          m_text;                                             // +0x04
};
bool operator<(const String& a, const String& b);                      // 0x0065eaa0
void Format(String& out, const char* format, ...);                     // 0x0065ed60  works like printf

// The hardware address of a network card. Eight bytes, although six are used.
class MacAddress : public ByteBlock<8>
{
public:
    MacAddress() {}
    MacAddress(int size, const void* data) : ByteBlock<8>(size, data) {}
    // Adds the address to a text: eight bytes as hexadecimal numbers with colons between them.
    // INLINE: 0062f910 ?AppendTo@MacAddress@Netlib@@QBEXAAVString@2@@Z
    void AppendTo(String& out) const
    {
        Format(out, "%02X:%02X:%02X:%02X:%02X:%02X:%02X:%02X", m_data[0], m_data[1], m_data[2], m_data[3], m_data[4], m_data[5],
               m_data[6], m_data[7]);
    }
};

extern IpAddressNumber g_defaultIpAddress;                             // 0x01279fd0

// The address of a machine as one number.
class IpAddress : public IpAddressNumber
{
public:
    IpAddress() {}
    // INLINE: 0062fc70 ??0IpAddress@Netlib@@QAE@PBD@Z
    explicit IpAddress(const char* text) { Parse(text); }
    // Reads a text like "127.0.0.1". Any other text stands for the default address.
    // INLINE: 0062fb80 ?Parse@IpAddress@Netlib@@QAEAAV12@PBD@Z
    IpAddress& Parse(const char* text)
    {
        m_value = g_defaultIpAddress.GetValue();
        unsigned a, b, c, d;
        if (sscanf_s(text, "%d.%d.%d.%d", &a, &b, &c, &d) == 4)
            m_value = (((a << 8 | b) << 8 | c) << 8) | d;
        return *this;
    }
};

// A number of 128 bits, in the text form of Windows.
struct Guid
{
    // Reads the number from a text of the form {8-4-4-4-12}. Any other text changes nothing.
    // INLINE: 0062f810 ?Parse@Guid@Netlib@@QAEAAU12@PBD@Z
    Guid& Parse(const char* text)
    {
        unsigned __int64 a = 0, b = 0, c = 0, d = 0, e = 0;
        if (sscanf_s(text, "{%I64X-%I64X-%I64X-%I64X-%I64X}", &a, &b, &c, &d, &e) == 5)
        {
            m_low = (((a << 16) | b) << 16) | c;
            m_high = (d << 48) | e;
        }
        return *this;
    }
    // Adds the number to a text as five hexadecimal numbers in braces.
    // INLINE: 0062f8c0 ?AppendTo@Guid@Netlib@@QBEXAAVString@2@@Z
    void AppendTo(String& out) const
    {
        Format(out, "{%I64X-%I64X-%I64X-%I64X-%I64X}", m_low >> 32, (m_low >> 16) & 0xffff, m_low & 0xffff, (m_high >> 48) & 0xffff,
               m_high & 0xffffffffffffui64);
    }

    unsigned __int64 m_low;                                            // +0x00
    unsigned __int64 m_high;                                           // +0x08
};
}
