// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Lets go of a shared graphics buffer; when nobody uses it any more it is put on a list to be deleted later.
// NAME: DeferredBuffer_Release
#include <new>

struct Owner;
struct Entry {
    Entry* next;
    Owner* owner;
};
struct Header;
extern Header g_pending;
extern void* g_heap;
void* __stdcall Mem_Alloc(unsigned, void*);
extern "C" __declspec(dllimport) Entry* __stdcall InterlockedPushEntrySList(Header*, Entry*);
struct Owner {
    char pad[8];
    int refs;
    int Release();
};

// FUNCTION: 00574ce0
int Owner::Release() {
    int remaining = --refs;
    if (!remaining) {
        Entry* item = static_cast<Entry*>(Mem_Alloc(sizeof(Entry), g_heap));
        if (!item) throw std::bad_alloc();
        item->owner = this;
        InterlockedPushEntrySList(&g_pending, item);
        return 0;
    }
    return remaining;
}
