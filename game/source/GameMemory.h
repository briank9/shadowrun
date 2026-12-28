// new and delete of the game: all memory comes from heaps of its own.
#pragma once

// The game was built without the checked iterators of VS2005.
#define _SECURE_SCL 0
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(int size, void* heap);            // 0x004665d0
void  __stdcall Mem_FreeOrRelease(void* block, void* heap) throw();    // 0x00466680

struct HeapReference
{
    void* m_heap;
};
extern void*         g_gameHeap;                                       // 0x011e86d8
extern void*         g_classDataHeap;                                  // 0x012768f0
extern void*         g_containerHeap;                                  // 0x011e86e4  for the containers of the C++ library
extern HeapReference g_glueHeapReference;                              // 0x01279f28  the name says who uses it so far
extern HeapReference g_gameHeapReference;                              // 0x011e86e0  the same heap, for new

// 0x00402a00
inline void* operator new[](unsigned int size, HeapReference& heap)
{
    void* block = Mem_AllocWithTlsHeap(size, heap.m_heap);
    if (block == 0)
        throw std::bad_alloc();
    return block;
}
inline void* operator new(unsigned int size, HeapReference& heap)
{
    void* block = Mem_AllocWithTlsHeap(size, heap.m_heap);
    if (block == 0)
        throw std::bad_alloc();
    return block;
}
inline void* operator new(unsigned int size)
{
    void* block = Mem_AllocWithTlsHeap(size, g_gameHeap);
    if (block == 0)
        throw std::bad_alloc();
    return block;
}
inline void* operator new[](unsigned int size)                         // the exe has a copy at 0x00440f00
{
    void* block = Mem_AllocWithTlsHeap(size, g_gameHeap);
    if (block == 0)
        throw std::bad_alloc();
    return block;
}
inline void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }
inline void operator delete[](void* block) { Mem_FreeOrRelease(block, g_gameHeap); }   // the exe has a copy at 0x00402a60
