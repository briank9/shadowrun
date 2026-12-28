// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// NodePool.cpp - the name is ours, the exe does not give the original one away.
// The pools of the handles (class NodePool). In the exe these functions stand next to a test of the pools (0x0046b540-0x0046d8a0).
#include "NodePool.h"

// Deletes the critical section at the start of the object.
// FUNCTION: 0046bad0 ??1NodePool@@QAE@XZ
NodePool::~NodePool() {}

// Switches a handle pool between handing out numbers itself (server) and getting them from the server.
// FUNCTION: 0046bae0 ?SetNodePoolMode@@YAXHH@Z
void SetNodePoolMode(int number, int mode)
{
    NodePool* pool = g_nodePools[number];
    if (pool->m_mode == mode)
        return;
    pool->m_lock.Enter();
    HandleEntry* last = 0;
    if (mode == NodePool::kModeFree)
    {
        HandleEntry* first = 0;
        for (int i = 1; i < pool->m_size; ++i)
        {
            HandleEntry* entry = &pool->m_entries[i];
            if (entry->GetHandle() == 0)
            {
                if (!last)
                    first = entry;
                else
                    last->SetObject(entry);
                last = entry;
            }
        }
        pool->m_firstFree = first;
        pool->m_lastFree = last;
    }
    else
    {
        HandleEntry* entry = pool->m_firstFree;
        while (entry)
        {
            HandleEntry* free = entry;
            entry = (HandleEntry*)free->GetObject();
            free->SetObject(0);
        }
        pool->m_firstFree = 0;
        pool->m_lastFree = 0;
    }
    pool->m_mode = mode;
    pool->m_lock.Leave();
}
