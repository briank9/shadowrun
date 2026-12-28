// Memory for many objects of the same size. The functions are at 0x004c99f0-0x004c9e10. All names are ours.
#pragma once

#include "GameMemory.h"

class BlockPool
{
public:
    BlockPool(int blockSize, int numBlocks, int numMoreBlocks);        // 0x004c99f0
    ~BlockPool();                                                      // 0x004c9ad0
    void* Allocate();                                                  // 0x004c9dc0
    void  Free(void* block);                                           // 0x004c9de0

private:
    int m_unknown00[9];
};

// A pool for the objects of one class.
template <class T>
class ObjectPool : public BlockPool
{
public:
    ObjectPool(int numObjects, int numMoreObjects) : BlockPool(sizeof(T), numObjects, numMoreObjects) {}
};
