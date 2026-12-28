// A wide text whose copies share one buffer; a counter in front of the text counts them.
#pragma once

#include <string.h>
#include "GameMemory.h"

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* value);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* value);

class SharedWString;
bool operator!=(const SharedWString& a, const wchar_t* b);             // 0x00429800

class SharedWString
{
public:
    SharedWString() : m_text(0) {}
    SharedWString(const wchar_t* text);                                // 0x00467320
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
    // The exe has one of its own at 0x004012a8.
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
    SharedWString& operator+=(const wchar_t* text);                    // 0x004010fa
    int IndexOf(wchar_t character) const;                              // 0x00586360  -1 when it is not there
    // For changes in place with GetBuffer.
    void MakeOwnCopy()
    {
        if (*GetCounter() > 1)
            *this = m_text;
    }
    void TrimEnd();                                                    // 0x00469030  without the spaces at the end
    bool IsBlank() const;                                              // 0x00466dc0  empty, or only spaces and tabs

    friend bool operator==(const SharedWString& a, const SharedWString& b) { return !(a != b.m_text); }

private:
    long* GetCounter() const { return (long*)((char*)m_text - 4); }

    wchar_t* m_text;
};
SharedWString operator+(const SharedWString& a, const SharedWString& b);   // 0x00455500
// Works like printf.
void Format(SharedWString& out, const wchar_t* format, ...);           // 0x00412400
