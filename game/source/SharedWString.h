// A wide text whose copies share one buffer; a counter in front of the text counts them.
#pragma once

#include <string.h>
#include "GameMemory.h"

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* value);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* value);

class SharedWString
{
public:
    SharedWString() : m_text(0) {}
    SharedWString(const wchar_t* text) { Create(text); }
    SharedWString(const SharedWString& other) : m_text(other.m_text)
    {
        if (m_text)
            InterlockedIncrement(GetCounter());
    }
    // The exe has one of its own at 0x0040114f.
    ~SharedWString()
    {
        if (m_text && InterlockedDecrement(GetCounter()) == 0)
        {
            long* counter = GetCounter();
            Mem_FreeOrRelease(counter, g_gameHeap);
        }
    }
    SharedWString& operator=(const wchar_t* text);                     // 0x00467860
    SharedWString& operator=(const SharedWString& other)
    {
        if (m_text && InterlockedDecrement(GetCounter()) == 0)
        {
            long* counter = GetCounter();
            Mem_FreeOrRelease(counter, g_gameHeap);
        }
        m_text = other.m_text;
        if (m_text)
            InterlockedIncrement(GetCounter());
        return *this;
    }

    const wchar_t* GetText() const { return m_text; }
    wchar_t* GetBuffer() { return m_text; }
    unsigned GetLength() const
    {
        unsigned length = 0;
        if (m_text)
            length = wcsnlen(m_text, 0x7fffffff);
        return length;
    }
    // Makes room for a text of the given length, the old text is gone.
    void Allocate(unsigned length);                                    // 0x00411810
    void ToLower();                                                    // 0x00468f90
    // For paths: cut off the name of the file, or everything in front of it.
    void TrimToFolder();                                               // 0x00469210
    void TrimToFileName();                                             // 0x004692b0
    void ReplaceBackslashes();                                         // 0x0046a030  by slashes

private:
    void Create(const wchar_t* text);                                  // 0x00467320
    long* GetCounter() const { return (long*)((char*)m_text - 4); }

    wchar_t* m_text;
};
bool operator!=(const SharedWString& a, const wchar_t* b);             // 0x00429800
// Works like printf.
void Format(SharedWString& out, const wchar_t* format, ...);           // 0x00412400
