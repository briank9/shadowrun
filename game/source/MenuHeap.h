// The heap of the menus, and the allocator for the lists that live there. Its name says who uses it, the exe does not name it.
#pragma once

#include "HeapAllocator.h"

extern HeapReference g_uiHeap;                                         // 0x011e18b8

// Takes the memory from the heap of the menus. It is given back with the heap of the game, as always.
template <class T>
class MenuAllocator : public HeapAllocator<T>
{
public:
    template <class U> struct rebind { typedef MenuAllocator<U> other; };

    MenuAllocator() throw() {}
    MenuAllocator(const MenuAllocator&) throw() {}
    template <class U> MenuAllocator(const MenuAllocator<U>&) throw() {}

    T* allocate(unsigned count)
    {
        void* block = Mem_AllocWithTlsHeap(count * sizeof(T), g_uiHeap.m_heap);
        if (block == 0)
            throw std::bad_alloc();
        return (T*)block;
    }
    T* allocate(unsigned count, const void*) { return allocate(count); }
};
