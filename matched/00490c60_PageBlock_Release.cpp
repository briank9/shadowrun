// STATUS: MATCH
// DOES: [Memory] Destroys a memory page: gives up its text and hands the page back to Windows if asked.
#include <windows.h>

extern void __stdcall Free(void*, void*);
extern void* g_heap;
struct PageBlock {
    int reserved[2];
    long* text;
    void* ScalarDelete(unsigned flags);
};

// FUNCTION: 00490c60
void* PageBlock::ScalarDelete(unsigned flags) {
    if (text && InterlockedDecrement(text - 1) == 0)
        Free(text - 1, g_heap);
    if (flags & 1) {
        VirtualFree(this, 0x10000, MEM_DECOMMIT);
        VirtualFree(this, 0, MEM_RELEASE);
    }
    return this;
}
