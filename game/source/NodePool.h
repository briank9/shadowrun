// The pools of the table behind all handles: each one gives out the entries of its part of the table.
#pragma once

#include "NodeHandle.h"
#include "Thread.h"

enum { kNumNodePools = 5 };

// Unlike Generic::LockGuard this one keeps the address of the lock first. The name is ours.
class NodePoolGuard
{
public:
    NodePoolGuard(Generic::Lock* lock) : m_lock(lock) { m_lock->Enter(); }
    ~NodePoolGuard() { m_lock->Leave(); }

private:
    Generic::Lock* m_lock;                                             // +0x00
};

class NodePool;
extern NodePool* g_nodePools[kNumNodePools];                           // 0x011e8cd8

// The name is ours.
class NodePool
{
public:
    enum Mode
    {
        kModeGiven = 0,                                                // somebody else, the server, chooses the entries
        kModeFree  = 1                                                 // the pool has a list of its free entries
    };

    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_classDataHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }
    // INLINE: 0046b9c0 ??0NodePool@@QAE@GGH@Z
    NodePool(unsigned short size, unsigned short start, int mode)
    {
        m_start = start;
        m_size = size;
        m_entries = &g_handleTable[start];
        m_mode = mode;
        m_nextSerial = 1;
        if (mode == kModeFree)
        {
            // The first entry stays empty, so that no handle is 0.
            m_firstFree = m_entries + 1;
            m_entries[0].Clear();
            int i;
            for (i = 1; i < size - 1; ++i)
            {
                m_entries[i].m_shared = m_entries[i].m_shared & 0xffffffff;
                m_entries[i].SetObject(&m_entries[i + 1]);
            }
            m_lastFree = m_entries + i;
            m_entries[i].Clear();
        }
        else
        {
            m_lastFree = 0;
            m_firstFree = 0;
            for (int i = 0; i < size; ++i)
                m_entries[i].Clear();
        }
    }
    ~NodePool();

    // Every thread that creates or destroys an object (operator new, ~Node, EnterNode, LeaveNode) changes the three volatile ones.
    Generic::Lock           m_lock;                                    // +0x00
    HandleEntry*            m_entries;                                 // +0x1c
    HandleEntry* volatile   m_firstFree;                               // +0x20  each free entry holds the address of the next one
    HandleEntry* volatile   m_lastFree;                                // +0x24
    int                     m_mode;                                    // +0x28
    unsigned short          m_size;                                    // +0x2c
    unsigned short          m_start;                                   // +0x2e  its first entry in the whole table
    volatile unsigned short m_nextSerial;                              // +0x30
};

// Changes the way in which a pool gives out its entries.
void SetNodePoolMode(int number, int mode);
