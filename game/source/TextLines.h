// A file of text as a list of its lines.
#pragma once

#include "Array.h"
#include "SharedWString.h"
#include <wchar.h>

// All names are ours.
class TextLines
{
public:
    __forceinline SharedWString& operator[](int i) { return m_lines[i]; }
    // The memory is never made smaller.
    __forceinline void SetCount(int count)
    {
        if (count > m_capacity)
            m_capacity = count;
        if (count > m_lines.GetSize())
            m_lines.Resize(m_capacity, m_count);
        m_count = count;
    }

    // Reads the line with the given number and moves on to the next one.
    void ReadInt(int& line, int& value)
    {
        int i = line++;
        swscanf_s(m_lines[i].GetText(), L"%d", &value);
    }

private:
    int                  m_count;                                      // +0x00
    int                  m_capacity;                                   // +0x04
    Array<SharedWString> m_lines;                                      // +0x08
};
