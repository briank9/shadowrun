// For the containers of the standard library whose memory comes from the heap of the particle effects.
#pragma once

#include "HeapAllocator.h"

extern void* g_effectHeap;                                             // 0x01941a10
extern HeapReference g_effectHeapReference;                            // the same variable, for operator new

template <class T>
class EffectAllocator : public HeapAllocator<T>
{
public:
    template <class U> struct rebind { typedef EffectAllocator<U> other; };

    EffectAllocator() throw() {}
    EffectAllocator(const EffectAllocator&) throw() {}
    template <class U> EffectAllocator(const EffectAllocator<U>&) throw() {}

    pointer allocate(size_type count)
    {
        void* block = Mem_AllocWithTlsHeap(count * sizeof(T), g_effectHeap);
        if (block == 0)
            throw std::bad_alloc();
        return (pointer)block;
    }
    pointer allocate(size_type count, const void*) { return allocate(count); }
};
