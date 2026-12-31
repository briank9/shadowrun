// What the camera of a shadow draws in one frame. The name of the class comes from the exe.
#pragma once

#include "ElementalSnapshot.h"

namespace sr
{
class ShadowSnapshot : public Elemental::Snapshot
{
public:
    static void* operator new(unsigned size, void* heap)
    {
        void* block = Mem_AllocWithTlsHeap(size, heap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    ShadowSnapshot(int unknown1, int unknown2, int unknown3, int unknown4, int unknown5);
    virtual ~ShadowSnapshot() {}
    virtual void EndDraw();

private:
    static bool StartBucket23(Elemental::Snapshot* snapshot, bool isEmpty);
};
}
