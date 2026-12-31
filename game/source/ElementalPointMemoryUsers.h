// Values that the start of the renderer sets, see CreatePointMemory. The names are ours.
#pragma once

#include "ElementalHeap.h"
#include "HeapArrayList.h"

namespace Elemental
{
struct PointMemoryUsers
{
    int                                              m_bucketSize;     // +0x00  room for drawing steps in each bucket of a new Snapshot
    HeapArrayList<int, g_elementalArrayHeapReference> m_unknown04;     // +0x04  not understood, only the start and the end use it
};
extern PointMemoryUsers g_pointMemoryUsers;                            // 0x01279ad4
}
