// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// MachineName.cpp - the name of a machine as a text of fixed length.
// Range in the exe: 0x006704e0-0x0067055d.
#include <stdarg.h>
#include <stdio.h>
#include <string.h>
#include "Packet.h"

namespace Netlib
{
// Builds a text by a format in a buffer of 64 characters.
// FUNCTION: 006704e0 ?FormatMachineName@Netlib@@YAHPADPBDZZ
int FormatMachineName(char* text, const char* format, ...)
{
    va_list arguments;
    va_start(arguments, format);
    return vsprintf_s(text, sizeof(MachineName), format, arguments);
}

// Clears a buffer of 64 characters and copies at most 63 characters of a text into it; returns the buffer.
// FUNCTION: 00670500 ?Set@MachineName@Netlib@@QAEAAU12@PBD@Z
MachineName& MachineName::Set(const char* name)
{
    memset(m_text, 0, sizeof(m_text));
    strncpy_s(m_text, sizeof(m_text), name, sizeof(m_text) - 1);
    m_text[sizeof(m_text) - 1] = 0;
    return *this;
}

// Writes the four bytes of an internet address as text like 127.0.0.1 and returns the object.
// FUNCTION: 00670530 ?SetAddress@MachineName@Netlib@@QAEAAU12@PBE@Z
MachineName& MachineName::SetAddress(const unsigned char* address)
{
    FormatMachineName(m_text, "%u.%u.%u.%u", address[0], address[1], address[2], address[3]);
    return *this;
}
}
