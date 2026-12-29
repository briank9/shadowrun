// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Files with a buffer (class IO::BufferedFile). The name of the file is ours.
#include "BufferedFile.h"
#include "DynamicStream.h"

#include <stdlib.h>
#include <string.h>


static char s_bufferedLine[2049];                                              // 0x01277120  the size is not known

namespace IO
{
// Creates a file object that reads through a buffer.
// FUNCTION: 004973d0 ??0BufferedFile@IO@@QAE@XZ
BufferedFile::BufferedFile()
{
    m_hasFixedSize = false;
    m_buffer = 0;
    m_capacity = 0;
    m_bufferSize = 0;
    m_bufferPlace = kNotUsed;
}

// Reads one character, from the buffer when it is there, else from the file. False at the end of the file.
// FUNCTION: 00497400 ?ReadCharacter@BufferedFile@IO@@UAE_NPAD@Z
bool BufferedFile::ReadCharacter(char* character)
{
    unsigned place = m_current - m_data;
    if (m_bufferPlace <= place && m_bufferPlace + m_bufferSize >= place + 1)
    {
        *character = m_buffer[place - m_bufferPlace];
        ++m_current;
        return true;
    }
    if (GetRemaining() > 0)
    {
        ReadBytes(character, 1);
        return true;
    }
    return false;
}

// Writes what is still in the buffer to the file and closes the file.
// FUNCTION: 00497470 ?Close@BufferedFile@IO@@UAEXXZ
void BufferedFile::Close()
{
    if (m_access & kFileWrite)
    {
        if (!m_hasFixedSize)
        {
            Seek(0);
            m_usedBits = kNoBits;
            if (m_bufferSize > 0)
                File::WriteBytes(m_buffer, m_bufferSize);
        }
        else
        {
            SetWindowsPlaceToBuffer();
            unsigned long size = m_current - m_data - m_bufferPlace;
            if (size != 0)
            {
                unsigned long numWritten;
                WriteFile(m_handle, m_buffer, size, &numWritten, 0);
            }
        }
    }
    File::Close();
    Mem_FreeOrRelease(m_buffer, g_gameHeap);
    m_buffer = 0;
}

// Gets the buffer. With size 0, a file that is read is loaded whole at once, and the buffer of one that is written grows with it.
// FUNCTION: 00497510 ?CreateBuffer@BufferedFile@IO@@AAEXH@Z
void BufferedFile::CreateBuffer(int size)
{
    m_bufferPlace = kNotUsed;
    m_buffer = 0;
    m_capacity = 0;
    m_bufferSize = 0;
    if (size == 0)
    {
        if ((m_access & kFileRead) && (unsigned)m_size > 0)
        {
            m_bufferSize = 0;
            m_capacity = m_size;
            m_buffer = new (g_ioHeapReference) char[m_size];
            if (m_buffer)
            {
                File::ReadBytes(m_buffer, m_capacity);
                m_bufferSize = m_capacity;
            }
            m_current = 0;
        }
        m_hasFixedSize = false;
        m_bufferPlace = 0;
        return;
    }
    m_hasFixedSize = true;
    m_capacity = size;
    m_buffer = new char[size];
    if (!(m_access & kFileRead))
        m_bufferPlace = 0;
}

// Copies from the buffer when all bytes are in it. Else it fills the buffer anew from here; larger pieces go past the buffer.
// FUNCTION: 004975e0 ?ReadBytes@BufferedFile@IO@@UAEPAVStream@2@PAXH@Z
Stream* BufferedFile::ReadBytes(void* data, int size)
{
    unsigned place = m_current - m_data;
    unsigned readSize = m_capacity;
    if (m_bufferPlace <= place && m_bufferPlace + readSize >= place + size)
    {
        memcpy(data, m_buffer + (place - m_bufferPlace), size);
        m_current += size;
        return this;
    }
    if ((unsigned)size > readSize)
    {
        File::ReadBytes(data, size);
        return this;
    }
    unsigned remaining = GetRemaining();
    if (readSize > remaining)
        readSize = remaining;
    SetWindowsPlace();
    unsigned long numRead;
    ReadFile(m_handle, m_buffer, readSize, &numRead, 0);
    m_windowsPlace += readSize;
    m_bufferPlace = place;
    m_bufferSize = readSize;
    memcpy(data, m_buffer, size);
    m_current += size;
    return this;
}

// Writes into the buffer as long as the bytes fit; without a fixed size the buffer grows.
// Else the old contents go to the file first; pieces larger than the buffer are written directly.
// FUNCTION: 004976b0 ?WriteBytes@BufferedFile@IO@@UAEPAVStream@2@PBXH@Z
Stream* BufferedFile::WriteBytes(const void* data, int size)
{
    unsigned place = m_current - m_data;
    unsigned capacity = m_hasFixedSize ? m_capacity : 0xffffffff;
    if (m_bufferPlace <= place && m_bufferPlace + capacity >= place + size)
    {
        unsigned needed = place - m_bufferPlace + size;
        if (needed > m_capacity)
        {
            unsigned newCapacity;
            if (needed < 0x80)
                newCapacity = 0x100;
            else
                newCapacity = needed * 2;
            char* buffer = new char[newCapacity];
            if (!buffer)
                return this;
            memcpy(buffer, m_buffer, place - m_bufferPlace);
            Mem_FreeOrRelease(m_buffer, g_gameHeap);
            m_buffer = buffer;
            m_capacity = newCapacity;
        }
        memcpy(m_buffer - m_bufferPlace + place, data, size);
        m_bufferSize = place - m_bufferPlace + size;
        m_current += size;
        return this;
    }
    if ((unsigned)size > capacity)
    {
        File::WriteBytes(data, size);
        return this;
    }
    if (m_bufferPlace != kNotUsed)
    {
        SetWindowsPlaceToBuffer();
        unsigned long numWritten;
        WriteFile(m_handle, m_buffer, capacity, &numWritten, 0);
        m_windowsPlace += capacity;
    }
    m_bufferPlace = place;
    memcpy(m_buffer, data, size);
    m_current += size;
    m_bufferSize = size;
    return this;
}

// Reads a line of a text file with 1-byte characters and converts it to wide ones. False at the end and when the line is too long.
// FUNCTION: 004977f0 ?ReadLine@BufferedFile@IO@@UAE_NPAPA_WI_N@Z
bool BufferedFile::ReadLine(wchar_t** line, unsigned maxLength, bool isWide)
{
    if (isWide)
        return File::ReadLine(line, maxLength, isWide);
    char character;
    if (!ReadCharacter(&character))
        return false;
    size_t numCut;
    unsigned length = 0;
    char* next = GetInBuffer();
    char* end = m_buffer + m_bufferSize;
    while (length < maxLength)
    {
        s_bufferedLine[length] = character;
        if (character == '\n')
        {
            if (length > 0 && s_bufferedLine[length - 1] == '\r')
                --length;
            break;
        }
        ++length;
        if (next < end)
        {
            character = *next++;
            ++m_current;
        }
        else
        {
            if (!ReadCharacter(&character))
                break;
            next = GetInBuffer();
            end = m_buffer + m_bufferSize;
        }
    }
    if (length < maxLength)
    {
        s_bufferedLine[length] = 0;
        size_t numConverted;
        mbstowcs_s(&numConverted, *line, maxLength, s_bufferedLine, length + 1);
        return true;
    }
    s_bufferedLine[length - 1] = 0;
    mbstowcs_s(&numCut, *line, maxLength, s_bufferedLine, length);
    return false;
}

// Opens a file for buffered reading or writing, with a buffer of the given size.
// FUNCTION: 00497910 ??0BufferedFile@IO@@QAE@ABVSharedWString@@KKKKHH@Z
BufferedFile::BufferedFile(const SharedWString& path, unsigned long access, unsigned long share, unsigned long creation,
                           unsigned long attributes, int isExclusive, int bufferSize)
    : File(path, access, share, creation, attributes, isExclusive)
{
    CreateBuffer(bufferSize);
}

// Closes a buffered file and destroys the object.
// FUNCTION: 00497990 ??1BufferedFile@IO@@UAE@XZ
// FUNCTION: 00497a70 ??_GBufferedFile@IO@@UAEPAXI@Z
BufferedFile::~BufferedFile()
{
    BufferedFile::Close();
}

// Opens the file and gets its buffer; bufferSize 0 stands for a buffer as large as the file.
// FUNCTION: 00497a30 ?Open@BufferedFile@IO@@QAEXABVSharedWString@@KKKKHH@Z
void BufferedFile::Open(const SharedWString& path, unsigned long access, unsigned long share, unsigned long creation,
                        unsigned long attributes, int isExclusive, int bufferSize)
{
    File::Open(path, access, share, creation, attributes, isExclusive);
    CreateBuffer(bufferSize);
}
}
