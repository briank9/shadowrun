// The request for a file whose object goes into the cache. The names of the two classes come from the exe.
#pragma once

#include "DynamicStream.h"

extern HeapReference g_requestHeap;                                    // 0x012764ac

namespace IO
{
struct LoadRequest;

// The same object as LoadRequest in IoResource.h, seen as the class it is. Its functions are at 0x004892e0-0x00489430.
class Request
{
public:
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_requestHeap.m_heap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    Request() throw();                                                 // 0x00489300  enters it in the table of all requests
    virtual ~Request() throw();                                        // 0x004893b0
    virtual void Destroy();                                            // 0x004892e0

private:
    int   m_number;                                                    // +0x04  of its entry in the table
    void* m_stream;                                                    // +0x08
    int   m_unknown0C;                                                 // +0x0c
    void* m_context;                                                   // +0x10
    int   m_unknown14[3];                                              // +0x14
};

class CachableRequest : public Request
{
public:
    CachableRequest();
};

LoadRequest* NewLoadRequest();                                         // 0x004be170
}
