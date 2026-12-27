// A file with a buffer, so that small parts do not go to Windows one by one.
#pragma once

#include "File.h"

namespace IO
{
class BufferedFile : public File
{
public:
    BufferedFile();
    // Opens the file at once. If the size of the buffer is 0, a file to be read comes into memory as a whole, and what is
    // written stays there until the file is closed.
    BufferedFile(const SharedWString& path, unsigned long access, unsigned long share, unsigned long creation,
                 unsigned long attributes, int isExclusive, int bufferSize);
    virtual ~BufferedFile();

    virtual Stream* ReadBytes(void* data, int size);
    virtual Stream* WriteBytes(const void* data, int size);
    virtual bool    ReadCharacter(char* character);
    virtual bool    ReadLine(wchar_t** line, unsigned maxLength, bool isWide);
    virtual void    Close();

    void Open(const SharedWString& path, unsigned long access, unsigned long share, unsigned long creation, unsigned long attributes,
              int isExclusive, int bufferSize);

private:
    void CreateBuffer(int size);
    void SetWindowsPlaceToBuffer()
    {
        if (m_bufferPlace != m_windowsPlace)
        {
            m_windowsPlace = m_bufferPlace;
            SetFilePointer(m_handle, m_windowsPlace, 0, 0);
        }
    }
    char* GetInBuffer() const { return m_buffer + (m_current - m_data - m_bufferPlace); }

    enum { kNotUsed = 0xffffffffu };                                   // for m_bufferPlace

    unsigned m_bufferPlace;                                            // +0x30  where in the file the buffer begins
    bool     m_hasFixedSize;                                           // +0x34
    char*    m_buffer;                                                 // +0x38
    unsigned m_bufferSize;                                             // +0x3c  how much of the buffer is used
    unsigned m_capacity;                                               // +0x40
};
}
