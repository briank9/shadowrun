// A wide text whose copies share one buffer; a counter in front of the text counts them.
#pragma once

#include "GameMemory.h"

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* value);

class SharedWString
{
public:
    SharedWString() : m_text(0) {}
    SharedWString(const wchar_t* text) { Create(text); }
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

private:
    void Create(const wchar_t* text);                                  // 0x00467320
    long* GetCounter() const { return (long*)((char*)m_text - 4); }

    wchar_t* m_text;
};
bool operator!=(const SharedWString& a, const wchar_t* b);             // 0x00429800
// Works like printf.
void Format(SharedWString& out, const wchar_t* format, ...);           // 0x00412400
