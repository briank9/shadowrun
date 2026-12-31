// The name of a player, as text of at most 31 characters. The name of the struct is ours.
#pragma once

#include <stdlib.h>
#include <string.h>
#include <wchar.h>

namespace Netlib
{
// Two functions of the C library that find out the size of the buffer.
// INLINE: 0062fec0 ??$wcsncpy_s@$0CA@@@YAHAAY0CA@_WPB_WI@Z
// INSTANTIATE: template errno_t __cdecl wcsncpy_s<32>(wchar_t (&)[32], const wchar_t*, size_t);
// INLINE: 0062fee0 ??$mbstowcs_s@$0CA@@@YAHPAIAAY0CA@_WPBDI@Z
// INSTANTIATE: template errno_t __cdecl mbstowcs_s<32>(size_t*, wchar_t (&)[32], const char*, size_t);

// The name of a player.
struct UserName
{
    enum { kSize = 32 };

    enum Empty { kEmpty };

    UserName() {}
    explicit UserName(Empty) { memset(m_text, 0, sizeof(m_text)); }
    explicit UserName(const wchar_t* text) { *this = text; }
    UserName& operator=(const wchar_t* text);                          // 0x0062ff00  cuts a text that is too long

    // The same function, for the callers in the exe that know that it throws nothing.
    UserName& AssignByCall(const wchar_t* text) throw();               // 0x0062ff00
    // The same, where the exe has it in place and not as a call.
    enum InPlace { kInPlace };
    __forceinline UserName(const wchar_t* text, InPlace) { Copy(text); }
    __forceinline void Copy(const wchar_t* text)
    {
        memset(m_text, 0, sizeof(m_text));
        wcsncpy_s(m_text, text, kSize - 1);
        m_text[kSize - 1] = 0;
    }

    wchar_t m_text[kSize];
};
}
