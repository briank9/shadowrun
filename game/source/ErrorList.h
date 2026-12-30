// The errors that come up while something is loaded.
#pragma once

#include "Array.h"
#include "SharedWString.h"

// The exe calls the class Connect::ParamErrorBase.
class ErrorList
{
public:
    // The exe has one of its own at 0x00485b10.
    ErrorList() : m_count(0) { Reset(); }
    virtual ~ErrorList() {}
    bool HasErrors() const { return m_count > 0; }
    int  GetCount() const { return m_count; }
    void Add(const SharedWString& text);                               // 0x0048f120
    void Reset();                                                      // 0x0048e5b0
    void Print();                                                      // 0x0048e5a0, empty in this version

private:
    Array<SharedWString> m_texts;                                      // +0x04
    int                  m_count;                                      // +0x0c
    char                 m_unknown10[0x6608];                          // +0x10
};

// Adds a text to the list. The format is that of printf.
void AddError(ErrorList* errors, const wchar_t* format, ...);          // 0x0048f100
