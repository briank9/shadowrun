// For the containers of the standard library whose memory comes from the heap of the game.
#pragma once

#include "HeapAllocator.h"

extern void* g_shadowrunHeap;                                          // 0x01942e4c

template <class T>
class ShadowrunAllocator : public HeapAllocator<T>
{
public:
    template <class U> struct rebind { typedef ShadowrunAllocator<U> other; };

    ShadowrunAllocator() throw() {}
    ShadowrunAllocator(const ShadowrunAllocator&) throw() {}
    template <class U> ShadowrunAllocator(const ShadowrunAllocator<U>&) throw() {}

    pointer allocate(size_type count)
    {
        void* block = Mem_AllocWithTlsHeap(count * sizeof(T), g_shadowrunHeap);
        if (block == 0)
            throw std::bad_alloc();
        return (pointer)block;
    }
    pointer allocate(size_type count, const void*) { return allocate(count); }
};
