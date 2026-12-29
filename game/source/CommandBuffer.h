// Commands for the graphics card that were recorded beforehand. The name is a guess: the functions of the PC version that make
// and use them only return an error. Only what the files here use.
#pragma once

#include "GameMemory.h"

namespace IO { class Stream; }

namespace DirectX
{
class CommandBuffer
{
public:
    CommandBuffer(IO::Stream* stream, int size);                       // 0x00bccd10
    ~CommandBuffer();                                                  // 0x00bccd60

    // Gives back one use. The object is deleted with the last one; returns how many are left.
    // INLINE: 005737f0 ?Release@CommandBuffer@DirectX@@QAEHXZ
    int Release()
    {
        if (--m_userCount == 0)
        {
            delete this;
            return 0;
        }
        return m_userCount;
    }

private:
    void* m_buffer;                                                    // +0x00
    int   m_size;                                                      // +0x04
    int   m_userCount;                                                 // +0x08
};
}
