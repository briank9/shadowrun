// Havok.cpp - the original file name, from its own warnings (".\Havok.cpp", lines 289 and 302).
// So far: CustomMemory. The other functions between 0x00609c40 and 0x0060ad10 belong here too.
#include "CustomMemory.h"
#include "Havok/hkError.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);

void* __stdcall Mem_AllocWithTlsHeap(int size, void* heap);            // 0x004665d0
void  __stdcall Mem_FreeOrRelease(void* block, void* heap);             // 0x00466680
int   __cdecl   Assert_Message(const wchar_t* message);                // 0x004811c0, always returns 0 in this version

extern void* g_physicsHeap;                                            // 0x01279f2c

__forceinline hkThreadMemory& hkThreadMemory::GetInstance()
{
    return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
}

// FUNCTION: 00609c40 ??0CustomMemory@@QAE@XZ
CustomMemory::CustomMemory()
    : m_lock(4000)
{
    m_numBigBlocks = 0;
    m_numExternalBlocks = 0;
    for (int i = 0; i < kMaxBigBlocks; i++)
    {
        BigBlock* b = &m_bigBlocks[i];
        b->m_free = false;
        b->m_size = 0;
        b->m_block = 0;
        b->m_tag = 1;
        b->m_external = false;
    }
}

// FUNCTION: 0060ac30 ??1CustomMemory@@UAE@XZ
// FUNCTION: 0060acf0 ??_GCustomMemory@@UAEPAXI@Z
CustomMemory::~CustomMemory()
{
    FreeKeptBlocks();
}

// FUNCTION: 00609e50 ?AllocateBlocks@CustomMemory@@UAEXPAPAXHH@Z
void CustomMemory::AllocateBlocks(void** out, int count, int size)
{
    for (int i = 0; i < count; i++)
        out[i] = Mem_AllocWithTlsHeap(size, g_physicsHeap);
}

// FUNCTION: 00609e90 ?FreeBlocks@CustomMemory@@UAEXPAPAXHH@Z
void CustomMemory::FreeBlocks(void** blocks, int count, int size)
{
    for (int i = 0; i < count; i++)
        Mem_FreeOrRelease(blocks[i], g_physicsHeap);
}

// FUNCTION: 00609ec0 ?AllocateBlock@CustomMemory@@UAEPAXHH@Z
void* CustomMemory::AllocateBlock(int size, int tag)
{
    return Mem_AllocWithTlsHeap(size, g_physicsHeap);
}

// FUNCTION: 00609ed0 ?FreeBlock@CustomMemory@@UAEXPAXHH@Z
void CustomMemory::FreeBlock(void* block, int size, int tag)
{
    if (block)
        Mem_FreeOrRelease(block, g_physicsHeap);
}

// FUNCTION: 0060a2b0 ?AllocateChunk@CustomMemory@@UAEPAXHH@Z
void* CustomMemory::AllocateChunk(int size, int tag)
{
    if (size < kBigBlockSize)
        return hkThreadMemory::GetInstance().AllocateChunk(size, tag);

    hkCriticalSectionLock lock(&m_lock);

    // the smallest kept block that is large enough
    BigBlock* best = 0;
    void* result;
    for (int i = 0; i < m_numBigBlocks; ++i)
    {
        BigBlock* b = &m_bigBlocks[i];
        bool available = b->m_free;
        if (available && b->m_size >= size && (!best || b->m_size < best->m_size))
            best = b;
    }
    if (best)
    {
        best->m_free = false;
        return best->m_block;
    }

    int capacity = 1;
    for (int n = size + 64; n > 0; n >>= 1)
        capacity *= 2;
    capacity -= 64;

    if (m_numBigBlocks < kMaxBigBlocks)
    {
        HK_WARN(0xaf55adde, 289, "No block of size " << size << " currently available. Allocating new block from system memory.");
        BigBlock* b = &m_bigBlocks[m_numBigBlocks++];
        b->m_free = false;
        b->m_size = capacity;
        b->m_block = AllocateBlock(capacity, tag);
        b->m_tag = tag;
        b->m_external = false;
        result = b->m_block;
    }
    else
    {
        HK_WARN(0xaf55adde, 302, "No block of size " << size << " currently available and out of big block memory slots. Allocating unmanaged system memory.");
        result = AllocateBlock(size, tag);
    }
    return result;
}

// FUNCTION: 0060a510 ?FreeChunk@CustomMemory@@UAEXPAXHH@Z
void CustomMemory::FreeChunk(void* chunk, int size, int tag)
{
    if (size < kBigBlockSize)
    {
        hkThreadMemory& memory = hkThreadMemory::GetInstance();
        memory.FreeChunk(chunk, size, tag);
        return;
    }

    hkCriticalSectionLock lock(&m_lock);
    for (int i = 0; i < m_numBigBlocks; i++)
    {
        BigBlock* b = &m_bigBlocks[i];
        if (b->m_block == chunk)
        {
            b->m_free = true;
            return;
        }
    }
    FreeBlock(chunk, size, tag);
}

// FUNCTION: 00609cd0 ?NotImplemented07@CustomMemory@@UAEXHH@Z
void CustomMemory::NotImplemented07(int, int)
{
    if (Assert_Message(L"Not Implemented"))
        __debugbreak();
}

// FUNCTION: 0060a5e0 ?AddBlock@CustomMemory@@UAEXPAXHH@Z
void CustomMemory::AddBlock(void* block, int size, int tag)
{
    m_lock.Enter();
    ++m_numExternalBlocks;
    BigBlock& b = m_bigBlocks[m_numBigBlocks++];
    b.m_free = true;
    b.m_size = size;
    b.m_block = block;
    b.m_tag = tag;
    b.m_external = true;
    m_lock.Leave();
}

// FUNCTION: 0060a640 ?FreeKeptBlocks@CustomMemory@@UAEXXZ
void CustomMemory::FreeKeptBlocks()
{
    m_lock.Enter();
    for (int i = 0; i < m_numBigBlocks; ++i)
    {
        BigBlock& b = m_bigBlocks[i];
        if (!b.m_external)
            FreeBlock(b.m_block, b.m_size, b.m_tag);
    }
    m_numBigBlocks = m_numExternalBlocks;
    m_lock.Leave();
}

// FUNCTION: 00609cf0 ?Vf0A@CustomMemory@@UAEXH@Z
void CustomMemory::Vf0A(int) {}

// FUNCTION: 00609d80 ?Vf0C@CustomMemory@@UAE_NXZ
bool CustomMemory::Vf0C() { return false; }

// FUNCTION: 00609d90 ?Vf0E@CustomMemory@@UAEHHH@Z
int CustomMemory::Vf0E(int, int) { return 0; }

// FUNCTION: 00609da0 ?Vf0F@CustomMemory@@UAEXH@Z
void CustomMemory::Vf0F(int) {}

// FUNCTION: 00609db0 ?Vf10@CustomMemory@@UAEXH@Z
void CustomMemory::Vf10(int) {}
