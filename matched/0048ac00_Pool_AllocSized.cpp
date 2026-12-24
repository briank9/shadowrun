// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Memory] Gets a memory block: small ones from shared pages, large ones on their own.
// NAME: Heap::Alloc
#include <stdlib.h>

struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(volatile long*, long);

struct PoolCfg {
    int id;
    unsigned short size;
    unsigned short alignment;
};
extern PoolCfg g_configs[16];

struct Page {
    Page* volatile next;
    int magic, config;
    char* data;
    unsigned short stride, count;
    volatile long state;
    unsigned char* AllocSlot(int size);
};
Page* AllocPage(const PoolCfg*);

struct Lock {
    CriticalSection cs;
    int field;
};
struct Tag { int Alignment() const; };
struct LargeBlock;
#pragma pack(push, 1)
struct Allocation {
    LargeBlock* block;
    unsigned char flags;
};
struct LargeBlock {
    int size;
    Allocation* prev;
    Allocation* next;
    unsigned char used;
};
#pragma pack(pop)

extern Allocation* g_head;
extern volatile long g_totalBytes, g_totalBlocks;

struct Pool {
    int header;
    Page* pages[16];
    Lock globalLock;
    Lock locks[16];
    bool Remove(int, Page*);
    void Push(int, Page*);
    void* AllocSized(int size, const Tag& tag);
};

// FUNCTION: 0048ac00
void* Pool::AllocSized(int size, const Tag& tag)
{
    if (size == 0)
        size = 1;
    unsigned mask = tag.Alignment() - 1;
    const int prefix = sizeof(LargeBlock) + sizeof(Allocation);
    const int extra = 1 + sizeof(unsigned);
    int needed = size + extra;
    if (needed <= 1024) {
        int i;
        for (i = 0; i < 16; ++i)
            if (needed <= g_configs[i].size && !(mask & g_configs[i].alignment))
                break;
        if (i < 16) {
            CriticalSection* lock = &locks[i].cs;
            EnterCriticalSection(lock);
            Page* page = pages[i];
            while (page && (short)page->state >= page->count)
                page = page->next;
            unsigned char* slot;
            if (!page) {
                page = AllocPage(&g_configs[i]);
                if (!page) {
                    LeaveCriticalSection(lock);
                    goto large;
                }
                slot = page->AllocSlot(size);
                Push(i, page);
            } else {
                slot = page->AllocSlot(size);
                if (pages[i] != page && Remove(i, page))
                    Push(i, page);
            }
            LeaveCriticalSection(lock);
            *slot++ = 1;
            *(unsigned*)(slot + size) = 0x50414548;
            return slot;
        }
    }
large:
    LargeBlock* block = (LargeBlock*)malloc(size + mask + prefix + extra);
    if (!block)
        return 0;
    unsigned char* data = (unsigned char*)block + prefix + 1 + mask
                        - (((unsigned)block + prefix) & mask);
    Allocation* entry = (Allocation*)(data - sizeof(Allocation));
    entry->flags = 0x81;
    entry->block = block;
    block->size = size;
    block->prev = 0;
    EnterCriticalSection(&globalLock.cs);
    Allocation* head = g_head;
    block->next = head;
    if (head)
        head->block->prev = entry;
    g_head = entry;
    LeaveCriticalSection(&globalLock.cs);
    block->used = 1;
    InterlockedExchangeAdd(&g_totalBytes, size);
    InterlockedIncrement(&g_totalBlocks);
    *(unsigned*)(data + size) = 0x50414548;
    return data;
}
