// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// BlockPool.cpp - the file name is ours.
// Memory for many objects of the same size. The functions are at 0x004c99f0-0x004c9e0a in the exe.
#include <stdlib.h>
#include <string.h>
#include "BlockPool.h"
#include "Thread.h"

BlockPool* BlockPool::s_first = 0;

// FUNCTION: 004c99f0 ??0BlockPool@@QAE@HHH@Z
BlockPool::BlockPool(int blockSize, int numBlocks, int numMoreBlocks)
{
    m_blockSize = (blockSize + 3) & ~3;
    m_pageSize = GetPageSize(m_blockSize * numBlocks);
    m_nextPageSize = GetPageSize(m_blockSize * numMoreBlocks);
    m_pages = (Page*)new (g_lockHeapReference) char[m_pageSize + sizeof(Page)];
    m_pages->m_next = 0;
    m_pages->m_size = m_pageSize;
    m_end = m_blocks = m_pages->GetBlocks();
    m_free = 0;
    if (!s_first)
    {
        m_next = m_previous = this;
        s_first = this;
    }
    else
    {
        BlockPool* first = s_first;
        BlockPool* previous = first->m_previous;
        m_next = first;
        m_previous = previous;
        previous->m_next = this;
        s_first->m_previous = this;
    }
}

// FUNCTION: 004c9ad0 ??1BlockPool@@QAE@XZ
BlockPool::~BlockPool()
{
    Page* page = m_pages;
    while (page)
    {
        Page* next = page->m_next;
        delete[] (char*)page;
        page = next;
    }
    if (s_first == this)
    {
        if (m_next == this)
        {
            s_first = 0;
            return;
        }
        s_first = m_next;
    }
    BlockPool* next = m_next;
    BlockPool* previous = m_previous;
    next->m_previous = previous;
    previous->m_next = next;
}

// The next block that was never in use, from a new page if the last one is full.
// FUNCTION: 004c9b30 ?GetNewBlock@BlockPool@@AAEPAXXZ
void* BlockPool::GetNewBlock()
{
    if ((unsigned)(m_end - m_blocks) <= m_pageSize - m_blockSize)
    {
        void* block = m_end;
        m_end += m_blockSize;
        return block;
    }
    m_pageSize = m_nextPageSize;
    m_blocks -= sizeof(Page);
    Page* page = (Page*)new char[m_nextPageSize + sizeof(Page)];
    ((Page*)m_blocks)->m_next = page;
    m_blocks = (char*)page;
    page->m_next = 0;
    page->m_size = m_nextPageSize;
    m_blocks += sizeof(Page);
    m_end = m_blocks + m_blockSize;
    return m_blocks;
}

// Sorts the free blocks by their address. A page can go when all of its blocks stand next to each other in this list.
// FUNCTION: 004c9bd0 ?Compact@BlockPool@@QAEXXZ
void BlockPool::Compact()
{
    unsigned numFree = 0;
    for (FreeBlock* block = m_free; block; block = block->m_next)
        ++numFree;
    if (numFree == 0)
        return;
    // ORIGINAL BUG: this is the number of pointers, not of bytes, so the list is written behind the end of its memory.
    FreeBlock** blocks = (FreeBlock**)new char[numFree + 1];
    FreeBlock* first = m_free;
    unsigned last = numFree - 1;
    blocks[numFree] = (FreeBlock*)0xffb1ffb1;                          // higher than every address
    blocks[last] = first;
    --last;
    for (FreeBlock* block = first->m_next; block; block = block->m_next)
    {
        unsigned i = last--;
        while (blocks[i + 1] < block)
        {
            blocks[i] = blocks[i + 1];
            ++i;
        }
        blocks[i] = block;
    }
    Page* previous = m_pages;
    Page* page = previous->m_next;
    while (page)
    {
        unsigned low = 0;
        unsigned high = numFree - 1;
        char* start = page->GetBlocks();
        unsigned middle;
        while (low <= high)
        {
            middle = (low + high) >> 1;
            if ((char*)blocks[middle] == start)
                break;
            if ((char*)blocks[middle] > start)
                high = middle - 1;
            else
                low = middle + 1;
        }
        if (low <= high)
        {
            FreeBlock** firstOfPage = &blocks[middle];
            Page* next = page->m_next;
            unsigned numBlocks;
            if (next)
                numBlocks = page->m_size / m_blockSize;
            else
                numBlocks = (m_end - m_blocks) / m_blockSize;
            FreeBlock** lastOfPage = firstOfPage + numBlocks - 1;
            if ((unsigned)(lastOfPage - blocks) < numFree)
            {
                if ((char*)*lastOfPage == page->GetBlocks() + (numBlocks - 1) * m_blockSize)
                {
                    // ORIGINAL BUG: the page comes from a heap of the game, not from malloc.
                    free(page);
                    ++lastOfPage;
                    unsigned size = (char*)(blocks + numFree) - (char*)lastOfPage;
                    numFree -= numBlocks;
                    if (size > 0)
                        memmove(firstOfPage, lastOfPage, size);
                    page = next;
                    continue;
                }
            }
        }
        previous->m_next = page;
        previous = page;
        page = page->m_next;
    }
    FreeBlock* free = 0;
    for (unsigned i = 0; i < numFree; ++i)
    {
        blocks[i]->m_next = free;
        free = blocks[i];
    }
    m_free = free;
    delete[] (char*)blocks;
    previous->m_next = 0;
    char* start = previous->GetBlocks();
    if (m_blocks != start)
    {
        m_pageSize = previous->m_size;
        m_blocks = start;
        m_end = m_blocks + m_pageSize;
    }
}

// Takes a free block from a pool; gets a new one when no freed block is left.
// FUNCTION: 004c9dc0 ?Allocate@BlockPool@@QAEPAXXZ
void* BlockPool::Allocate()
{
    FreeBlock* block = m_free;
    if (block)
    {
        m_free = block->m_next;
        return block;
    }
    return GetNewBlock();
}

// Gives a block back to the pool; it is the first one to be used again.
// FUNCTION: 004c9de0 ?Free@BlockPool@@QAEXPAX@Z
void BlockPool::Free(void* block)
{
    FreeBlock* free = (FreeBlock*)block;
    free->m_next = m_free;
    m_free = free;
}

// Nothing calls it. Without a pool it would crash.
// FUNCTION: 004c9df0 ?CompactAll@BlockPool@@SAXXZ
void BlockPool::CompactAll()
{
    BlockPool* pool = s_first;
    do
    {
        pool->Compact();
        pool = pool->m_next;
    } while (pool != s_first);
}
