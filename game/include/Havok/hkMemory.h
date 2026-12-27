// The memory interface that Havok 4.5 asks the game to provide, and the memory of one thread.
// Written from the exe: vtable 0xf2f20c and the code that calls through it.
#pragma once

#include "Havok/hkThreadLocalData.h"

extern void* (__cdecl* g_alignedMalloc)(unsigned int size, unsigned int alignment);   // 0x0110ecbc  _aligned_malloc
extern void  (__cdecl* g_alignedFree)(void* block);                                   // 0x0110ecc0  _aligned_free

class hkMemory
{
public:
    hkMemory();                                                        // 0x00a4a1d0
    virtual ~hkMemory();                                               // 0x00a4a130

    virtual void  AllocateBlocks(void** out, int count, int size) = 0;
    virtual void  FreeBlocks(void** blocks, int count, int size) = 0;
    virtual void* AllocateBlock(int size, int tag) = 0;
    virtual void  FreeBlock(void* block, int size, int tag) = 0;
    virtual void* AllocateChunk(int size, int tag) = 0;
    virtual void  FreeChunk(void* chunk, int size, int tag) = 0;
    virtual void  NotImplemented07(int, int) = 0;
    virtual void  AddBlock(void* block, int size, int tag) = 0;
    virtual void  FreeKeptBlocks() = 0;
    virtual void  Vf0A(int) = 0;
    virtual void  Vf0B();                                              // 0x00a4a1a0
    virtual bool  Vf0C() = 0;
    virtual void  Vf0D();                                              // 0x00a4a1c0
    virtual int   Vf0E(int, int) = 0;
    virtual void  Vf0F(int) = 0;
    virtual void  Vf10(int) = 0;

    // INLINE: 00609b20 ?GetInstance@hkMemory@@SAAAV1@XZ
    static hkMemory& GetInstance() { return *s_instance; }

private:
    char m_unknown04[0x28];                                            // +0x04

    static hkMemory* s_instance;                                       // 0x0195b8e4
};

// Every thread has its own small-block memory, kept in a TLS slot.
class hkThreadMemory
{
public:
    // INLINE: 00609950 ??2hkThreadMemory@@SAPAXI@Z
    static void* operator new(unsigned int size) { return g_alignedMalloc(size, 16); }
    // INLINE: 00609970 ??3hkThreadMemory@@SAXPAX@Z
    static void operator delete(void* block) { g_alignedFree(block); }

    hkThreadMemory(hkMemory* memory, int maxFreeBlocks);               // 0x00a498b0  maxFreeBlocks: kept per size
    virtual void* AllocateAligned(int alignment, int size, int tag);
    virtual void  FreeAligned(void* block);
    virtual void  SetStackArea(void* stack, int size);
    virtual void  FreeKeptBlocks();
    virtual ~hkThreadMemory();
    virtual void* OnStackOverflow(int size);
    virtual void  OnStackUnderflow(void* block);

    // Memory that is given back in reverse order.
    // INLINE: 0060b290 ?AllocateStack@hkThreadMemory@@QAEPAXH@Z
    void* AllocateStack(int size)
    {
        int rounded = (size + 16) & ~15;
        char* block = m_stackCurrent;
        char* next = block + rounded;
        if (next <= m_stackEnd)
        {
            m_stackCurrent = next;
            return block;
        }
        return OnStackOverflow(rounded);
    }
    // INLINE: 0060b2c0 ?FreeStack@hkThreadMemory@@QAEXPAX@Z
    void FreeStack(void* block)
    {
        m_stackCurrent = (char*)block;
        if (block == m_stackBase)
            OnStackUnderflow(block);
    }

    void* AllocateChunk(int size, int tag);                            // 0x00a49c70
    void  FreeChunk(void* chunk, int size, int tag);                   // 0x00a49ce0
    void* Allocate(int size, int tag);                                 // 0x00a49ed0  remembers the size in front of the block
    void  Free(void* block);                                           // 0x00a49f00

    static __forceinline hkThreadMemory& GetInstance();

private:
    char  m_unknown04[0x1c];                                           // +0x04
    char* m_stackCurrent;                                              // +0x20
    void* m_stackPrevious;                                             // +0x24
    char* m_stackBase;                                                 // +0x28
    char* m_stackEnd;                                                  // +0x2c
    char  m_unknown30[0x300];                                          // +0x30
};
extern hkThreadLocalData<hkThreadMemory*> g_hkThreadMemory;            // 0x0195b754

__forceinline hkThreadMemory& hkThreadMemory::GetInstance() { return *g_hkThreadMemory.GetData(); }

// INLINE: 0060abf0 ??$hkAllocate@D@@YAPADHH@Z
// INSTANTIATE: template char* hkAllocate<char>(int, int);
template <class T>
inline T* hkAllocate(int count, int tag)
{
    return (T*)hkThreadMemory::GetInstance().Allocate(count * sizeof(T), tag);
}

// INLINE: 0060ac10 ??$hkDeallocate@D@@YAXPAD@Z
// INSTANTIATE: template void hkDeallocate<char>(char*);
template <class T>
inline void hkDeallocate(T* block)
{
    hkThreadMemory& memory = hkThreadMemory::GetInstance();
    memory.Free(block);
}
