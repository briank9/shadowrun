// The heap of the AI, and an allocator with which containers of the C++ library take their memory from it.
#pragma once

#include "HeapAllocator.h"

extern HeapReference g_gaiaHeap;                                       // 0x01279c10

template <class T>
class GaiaAllocator : public HeapAllocator<T>
{
public:
    template <class U> struct rebind { typedef GaiaAllocator<U> other; };

    GaiaAllocator() throw() {}
    GaiaAllocator(const GaiaAllocator&) throw() {}
    template <class U> GaiaAllocator(const GaiaAllocator<U>&) throw() {}

    pointer allocate(size_type count)
    {
        void* block = Mem_AllocWithTlsHeap(count * sizeof(T), g_gaiaHeap.m_heap);
        if (block == 0)
            throw std::bad_alloc();
        return (pointer)block;
    }
    pointer allocate(size_type count, const void*) { return allocate(count); }
};
