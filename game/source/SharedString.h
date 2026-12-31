// A text whose copies share one buffer; a counter in front of the text counts them. One byte for each character.
#pragma once

#include <stdarg.h>
#include <stdio.h>
#include <string.h>
#include "GameMemory.h"
#include "SharedWString.h"

extern HeapReference g_textHeapReference;                              // 0x0118f424

class SharedString
{
public:
    SharedString() : m_text(0) {}
    SharedString(const char* text);                                    // 0x00467360
    // Both texts joined.
    SharedString(const char* first, const char* second);               // 0x004674b0
    SharedString(const SharedString& other) : m_text(other.m_text)
    {
        if (m_text)
        {
            long* counter = GetCounter();
            InterlockedIncrement(counter);
        }
    }
    ~SharedString()
    {
        if (m_text)
        {
            if (InterlockedDecrement(GetCounter()) == 0)
            {
                long* counter = GetCounter();
                Mem_FreeOrRelease(counter, g_gameHeap);
            }
        }
    }
    SharedString& operator=(const char* text);                         // 0x00467930
    // The exe has a copy at 0x00438c00.
    SharedString& operator=(const SharedString& other)
    {
        if (m_text && InterlockedDecrement(GetCounter()) == 0)
        {
            long* counter = GetCounter();
            Mem_FreeOrRelease(counter, g_gameHeap);
        }
        m_text = other.m_text;
        if (m_text)
        {
            long* counter = GetCounter();
            InterlockedIncrement(counter);
        }
        return *this;
    }

    // The same with a function of its own for letting go of the old text (EffectIncludeManager::Open).
    void Release()
    {
        if (m_text && InterlockedDecrement(GetCounter()) == 0)
        {
            long* counter = GetCounter();
            Mem_FreeOrRelease(counter, g_gameHeap);
        }
    }
    SharedString& Assign(const SharedString& other)
    {
        Release();
        m_text = other.m_text;
        if (m_text)
        {
            long* counter = GetCounter();
            InterlockedIncrement(counter);
        }
        return *this;
    }

    // Before a change: a text of its own when others share it.
    void MakeOwn()
    {
        if (*GetCounter() > 1)
            *this = m_text;
    }

    const char* GetText() const { return m_text; }
    char* GetBuffer() { return m_text; }
    unsigned GetLength() const
    {
        unsigned length = 0;
        if (m_text)
            length = strnlen(m_text, 0x7fffffff);
        return length;
    }
    // Makes room for a text of the given length, the old text is gone.
    // 0x004118c0
    void Allocate(unsigned length)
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
        m_text = new (g_textHeapReference) char[length + 5];
        *(long*)m_text = 1;
        m_text += 4;
        m_text[length] = 0;
    }
    // The part with the given number; the separators stand between the parts.
    SharedString GetPart(int number, const char* separators) const;    // 0x00469ab0
    // The text from the first place where the other one stands in it, 0 when it is not there.
    SharedString FindText(const char* text) const;                     // 0x00469d70
    SharedString FindText(const SharedString& text) const;             // 0x00469e40
    void ToLower();                                                    // 0x00468fd0
    // With the body here cl sees that it does not keep the address of the text.
    // INLINE: 0045cc40 ?Append@SharedString@@QAEAAV1@PBD@Z
    SharedString& Append(const char* text)
    {
        *this = SharedString(m_text, text);
        return *this;
    }
    // Whether there is nothing but spaces and tabs.
    SharedString& Append(char character);                              // 0x00473630
    bool IsBlank() const;                                              // 0x00466df0
    // For paths: cut off the name of the file, or everything in front of it.
    SharedString& TrimExtension();                                     // 0x00469160
    SharedString& TrimToExtension();                                   // 0x00469110
    void TrimToFolder();                                               // 0x00469260
    void TrimToFileName();                                             // 0x00469300
    // The same path without steps back to the folder above; the name is a guess.
    SharedString GetShortPath() const;                                 // 0x0046a350

private:
    long* GetCounter() const { return (long*)m_text - 1; }

    char* m_text;
};

// INLINE: 0046a300 ??H@YA?AVSharedString@@ABV0@PBD@Z
inline SharedString operator+(const SharedString& a, const char* b) { return SharedString(a.GetText(), b); }
// INLINE: 0046a2d0 ??H@YA?AVSharedString@@ABV0@0@Z
inline SharedString operator+(const SharedString& a, const SharedString& b) { return SharedString(a.GetText(), b.GetText()); }

// INSTANTIATE: SharedString (*g_addTexts1)(const SharedString&, const char*) = &operator+;
// INSTANTIATE: SharedString (*g_addTexts2)(const SharedString&, const SharedString&) = &operator+;

// Works like printf. 0x004123b0
inline void Format(SharedString& out, const char* format, ...)
{
    va_list arguments;
    va_start(arguments, format);
    int size = _vscprintf(format, arguments) + 1;
    out.Allocate(size);
    _vsnprintf_s(out.GetBuffer(), size, size, format, arguments);
    va_end(arguments);
}

// The plain texts of the game are UTF-8.
SharedString  ToUtf8(const SharedWString& text);                       // 0x00469760
SharedWString FromUtf8(const SharedString& text);                      // 0x00469880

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
inline bool operator==(const SharedString& a, const SharedString& b) { return !(a != b.GetText()); }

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
