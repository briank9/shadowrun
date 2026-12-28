// Tells an area which objects come into its shape and leave it. Only a declaration; the class comes when its file is built.
#pragma once

#include "GameMemory.h"
#include "Havok/hkPhantom.h"

extern void* g_shadowrunHeap;                                          // 0x01942e4c

namespace sr
{
// INLINE: 00883560 ??_GPhantomListener@sr@@UAEPAXI@Z
class PhantomListener : public hkPhantomOverlapListener
{
public:
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_shadowrunHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }

    virtual void OnOverlapAdded(hkPhantomOverlapEvent& event);          // 0x00984f40
    virtual void OnOverlapRemoved(hkPhantomOverlapEvent& event);        // 0x00984f90
};
}
