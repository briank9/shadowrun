// The memory manager that the game gives to Havok.
// Small requests go to the memory of the calling thread. Large blocks are kept in a table and used again.
#pragma once

#include "Havok/hkBool.h"
#include "Havok/hkCriticalSection.h"
#include "Havok/hkMemory.h"

extern void (__cdecl* g_free)(void* block);                            // 0x0110ecc0  the free function the game uses

class CustomMemory : public hkMemory
{
public:
    static void operator delete(void* block) { g_free(block); }

    CustomMemory();
    virtual ~CustomMemory();

    virtual void  AllocateBlocks(void** out, int count, int size);
    virtual void  FreeBlocks(void** blocks, int count, int size);
    virtual void* AllocateBlock(int size, int tag);
    virtual void  FreeBlock(void* block, int size, int tag);
    virtual void* AllocateChunk(int size, int tag);
    virtual void  FreeChunk(void* chunk, int size, int tag);
    virtual void  NotImplemented07(int, int);
    virtual void  AddBlock(void* block, int size, int tag);
    virtual void  FreeKeptBlocks();
    virtual void  Vf0A(int);
    virtual bool  Vf0C();
    virtual int   Vf0E(int, int);
    virtual void  Vf0F(int);
    virtual void  Vf10(int);

private:
    enum { kMaxBigBlocks = 128, kBigBlockSize = 0x2000 };

    struct BigBlock
    {
        hkBool m_free;                                                 // +0x00  kept, but not in use
        int    m_size;                                                 // +0x04
        void*  m_block;                                                // +0x08
        int    m_tag;                                                  // +0x0c
        hkBool m_external;                                             // +0x10  came from AddBlock: not ours to free
    };

    int               m_numBigBlocks;                                  // +0x2c
    BigBlock          m_bigBlocks[kMaxBigBlocks];                      // +0x30
    hkCriticalSection m_lock;                                          // +0xa30
    int               m_numExternalBlocks;                             // +0xa60
};
