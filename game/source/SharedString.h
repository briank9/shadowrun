// A text whose copies share one buffer; a counter in front of the text counts them. One byte for each character.
#pragma once

#include <string.h>
#include "GameMemory.h"
#include "SharedWString.h"

class SharedString
{
public:
    SharedString(const char* text);                                    // 0x00467360
    ~SharedString()
    {
        if (m_text && InterlockedDecrement(GetCounter()) == 0)
        {
            long* counter = GetCounter();
            Mem_FreeOrRelease(counter, g_gameHeap);
        }
    }
    const char* GetText() const { return m_text; }
    // The part with the given number; the separators stand between the parts.
    SharedString GetPart(int number, const char* separators) const;    // 0x00469ab0
    void ToLower();                                                    // 0x00468fd0
    void Append(const char* text);                                     // 0x0045cc40

private:
    long* GetCounter() const { return (long*)m_text - 1; }

    char* m_text;
};

// 0 is a text of its own, not the same as an empty one. 0x00447a60
inline bool operator!=(const SharedString& a, const char* b)
{
    if (!a.GetText())
    {
        if (!b)
            return false;
    }
    else if (b)
    {
        return strcmp(a.GetText(), b) != 0;
    }
    return true;
}
inline bool operator==(const SharedString& a, const char* b) { return !(a != b); }

// A list of names.
class SharedStringList
{
public:
    // -1 when the text is not there.
    // INLINE: 00620370 ?IndexOf@SharedStringList@@QBEHABVSharedString@@@Z
    __forceinline int IndexOf(const SharedString& text) const
    {
        for (int i = 0; i < m_count; ++i)
            if (m_texts[i] == text.GetText())
                return i;
        return -1;
    }

private:
    int           m_count;                                             // +0x00
    int           m_unknown04;                                         // +0x04
    SharedString* m_texts;                                             // +0x08
};
