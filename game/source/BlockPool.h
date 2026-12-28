// Memory for many objects of the same size. The functions are at 0x004c99f0-0x004c9e10. All names are ours.
#pragma once

#include "GameMemory.h"

class BlockPool
{
public:
    // The sizes are rounded up to whole memory pages.
    BlockPool(int blockSize, int numBlocks, int numMoreBlocks);        // 0x004c99f0
    ~BlockPool();                                                      // 0x004c9ad0
    void* Allocate();                                                  // 0x004c9dc0
    void  Free(void* block);                                           // 0x004c9de0
    // Gives the pages back in which nothing is used.
    void  Compact();                                                   // 0x004c9bd0
    static void CompactAll();                                          // 0x004c9df0

private:
    struct FreeBlock
    {
        FreeBlock* m_next;                                             // +0x00
    };
    struct Page
    {
        char* GetBlocks() { return (char*)this + sizeof(Page); }

        Page*    m_next;                                               // +0x00
        unsigned m_size;                                               // +0x04  without these two members
    };
    static unsigned GetPageSize(unsigned size) { return ((size + sizeof(Page) + 0xfff) & ~0xfff) - sizeof(Page); }
    void* GetNewBlock();                                               // 0x004c9b30

    Page*      m_pages;                                                // +0x00
    unsigned   m_pageSize;                                             // +0x04  of the last page
    unsigned   m_blockSize;                                            // +0x08
    unsigned   m_nextPageSize;                                         // +0x0c
    char*      m_blocks;                                               // +0x10  of the last page
    char*      m_end;                                                  // +0x14  of the blocks that were in use once
    FreeBlock* m_free;                                                 // +0x18
    BlockPool* m_next;                                                 // +0x1c  ring of all pools
    BlockPool* m_previous;                                             // +0x20

    static BlockPool* s_first;                                         // 0x01277b74
};

// A pool for the objects of one class.
template <class T>
class ObjectPool : public BlockPool
{
public:
    ObjectPool(int numObjects, int numMoreObjects) : BlockPool(sizeof(T), numObjects, numMoreObjects) {}
};
