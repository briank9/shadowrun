// Format of SharedWString.h with its body. Only for the files in which cl has to see that the function keeps no address of the text.
#pragma once

#include <stdarg.h>
#include <stdio.h>
#include "GameMemory.h"
#include "SharedWString.h"

extern HeapReference g_wideTextHeapReference;                          // 0x0118f420

// Makes room for a text of so many characters of its own.
// INLINE: 00411810 ?Allocate@SharedWString@@QAEXI@Z
inline void SharedWString::Allocate(unsigned length)
{
    if (m_text && InterlockedDecrement(GetCounter()) == 0)
    {
        long* counter = GetCounter();
        Mem_FreeOrRelease(counter, g_gameHeap);
    }
    if (length == 0)
    {
        m_text = 0;
        return;
    }
    m_text = new (g_wideTextHeapReference) wchar_t[length + 3];
    *(long*)m_text = 1;
    m_text += 2;
    m_text[length] = 0;
}

// Writes a text like swprintf, with as much room as it takes.
// INLINE: 00412400 ?Format@@YAXAAVSharedWString@@PB_WZZ
inline void Format(SharedWString& out, const wchar_t* format, ...)
{
    va_list arguments;
    va_start(arguments, format);
    int size = _vscwprintf(format, arguments) + 1;
    out.Allocate(size);
    _vsnwprintf_s(out.GetBuffer(), size, size, format, arguments);
    va_end(arguments);
}
