// The errors that come up while something is loaded.
#pragma once

class ErrorList
{
public:
    virtual ~ErrorList();
    bool HasErrors() const { return m_count > 0; }

private:
    void* m_texts;                                                     // +0x04
    int   m_capacity;                                                  // +0x08
    int   m_count;                                                     // +0x0c
};
