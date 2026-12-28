// The memory of the network library. Every request says what the memory is for; the exe has a name for each of these numbers.
#pragma once

namespace Netlib
{
// The names are those of the exe (table at 0x010f5658). One comma is missing there, so all names after the 11th stand one place
// too early: "netlib-random" is entry 15, but belongs to 16. The numbers of the messages are in NetMessageMemory.h.
enum MemoryUse
{
    kMemoryBitstream = 0x9,
    kMemoryBitstreamData = 0xa,
    kMemoryRandom = 0x10,
    kMemoryString = 0x12,
    kMemoryStringData = 0x13,
    kMemoryMessageCollection = 0x16,
    kMemoryListElement = 0x18,
    kMemoryDyconetMemberCollection = 0x1e,
    kMemoryMapElement = 0x37,
    kMemoryUserStatistics = 0x4e,
    kMemoryLogCategory = 0x52,
    kMemoryCriticalSection = 0x64,
    kMemoryJoinLeaveRequest = 0x67,
    kMemoryAchievementData = 0x7e
};

// A small object of its own, not just a number: it is copied into the call.
struct MemoryTag
{
    MemoryTag(int use) : m_use(use) {}
    MemoryTag(const MemoryTag& other) : m_use(other.m_use) {}

    int m_use;
};

class Memory
{
public:
    // The program that uses the library brings the memory (ShadowrunMemory).
    Memory();                                                          // these two are in ShadowrunNetServices.h
    virtual ~Memory();
    virtual void Startup() = 0;
    virtual void Shutdown() = 0;
    virtual void* Allocate(unsigned size, MemoryTag tag) = 0;
    virtual void Free(void* block, MemoryTag tag) = 0;

    static Memory* Get() { return s_instance; }

private:
    static Memory* s_instance;                                         // 0x0153caa8
};

inline void* Allocate(unsigned size, int use) { return Memory::Get()->Allocate(size, use); }
inline void Free(void* block, int use) { Memory::Get()->Free(block, use); }

// Plain functions around those of the C library.
void MemoryCopy(void* to, const void* from, unsigned size);            // 0x00636b70
void MemorySet(void* block, unsigned char value, unsigned size);       // 0x00636b80
int MemoryCompare(const void* first, const void* second, unsigned size); // 0x00636b90
bool IsAnyByteSet(const void* block, unsigned size);                   // 0x00636c20
}
