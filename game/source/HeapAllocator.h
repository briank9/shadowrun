// Lets the containers of the C++ library take their memory from the heap of the game.
#pragma once

#include "GameMemory.h"

template <class T>
class HeapAllocator
{
public:
    typedef T              value_type;
    typedef T*             pointer;
    typedef const T*       const_pointer;
    typedef T&             reference;
    typedef const T&       const_reference;
    typedef unsigned int   size_type;
    typedef int            difference_type;
    template <class U> struct rebind { typedef HeapAllocator<U> other; };

    HeapAllocator() throw() {}
    HeapAllocator(const HeapAllocator&) throw() {}
    template <class U> HeapAllocator(const HeapAllocator<U>&) throw() {}

    pointer address(reference value) const { return &value; }
    const_pointer address(const_reference value) const { return &value; }
    pointer allocate(size_type count)
    {
        void* block = Mem_AllocWithTlsHeap(count * sizeof(T), g_containerHeap);
        if (block == 0)
            throw std::bad_alloc();
        return (pointer)block;
    }
    pointer allocate(size_type count, const void*) { return allocate(count); }
    void deallocate(pointer block, size_type) { Mem_FreeOrRelease(block, g_gameHeap); }
    void construct(pointer place, const T& value) { ::new ((void*)place) T(value); }
    void destroy(pointer place) { place->~T(); }
    size_type max_size() const throw() { return (size_type)-1 / sizeof(T); }
};
template <class T, class U> bool operator==(const HeapAllocator<T>&, const HeapAllocator<U>&) { return true; }
template <class T, class U> bool operator!=(const HeapAllocator<T>&, const HeapAllocator<U>&) { return false; }
