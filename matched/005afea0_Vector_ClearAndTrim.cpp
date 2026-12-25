// STATUS: MATCH
// DOES: [Scripts] Frees all entries of the list at offset 0xb8 of a script condition and empties the list.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
extern void* g_heap;
extern void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct Owner {
    char data[0xb8];
    std::vector<void*> entries;
    void freeEntries();
};

// FUNCTION: 005afea0
void Owner::freeEntries() {
    for (std::vector<void*>::iterator i = entries.begin(); i != entries.end(); ++i)
        Mem_FreeOrRelease(*i, g_heap);
    entries.clear();
}
