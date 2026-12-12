// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

struct Owner;
struct Entry {
    Entry* next;
    Owner* owner;
};
struct Header;
extern Header g_pending;
extern void* g_allocator;
void* __stdcall Allocate(unsigned, void*);
extern "C" __declspec(dllimport) Entry* __stdcall InterlockedPushEntrySList(Header*, Entry*);
struct Owner {
    char pad[8];
    int refs;
    int Release();
};

// FUNCTION: 00531f40
int Owner::Release() {
    int remaining = --refs;
    if (!remaining) {
        Entry* item = static_cast<Entry*>(Allocate(sizeof(Entry), g_allocator));
        if (!item) throw std::bad_alloc();
        item->owner = this;
        InterlockedPushEntrySList(&g_pending, item);
        return 0;
    }
    return remaining;
}
