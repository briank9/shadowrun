// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Memory] Gives a block back to the fast heap: puts it on the free list of its section, under the lock.
// NAME: Generic_FastHeap_Free
extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
}
int GetCurrent();
void __stdcall SetCurrent(int);
struct Block;
struct Pool { int reserved[2]; Block* freeList; };
struct Block { Block* next; Pool* pool; int reserved[2]; };

namespace Generic {
struct FastHeap {
    void* vtable;
    char lock[0x2c];
    bool disabled;
    void vf01(void* payload);
};
}

// FUNCTION: 00bc6470
void Generic::FastHeap::vf01(void* payload)
{
    int saved = GetCurrent();
    SetCurrent(0);
    if (!disabled) {
        EnterCriticalSection(lock);
        Pool* pool = ((Block*)payload)[-1].pool;
        Block* block = static_cast<Block*>(payload) - 1;
        block->next = pool->freeList;
        pool->freeList = block;
        LeaveCriticalSection(lock);
    }
    SetCurrent(saved);
}
