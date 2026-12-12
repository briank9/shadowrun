// STATUS: MATCH
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*);

struct Object {
    char pad[8];
    void** items;
    unsigned capacity;
    unsigned count;
    void FreeTwoMembers();
};

// FUNCTION: 00946000
void Object::FreeTwoMembers() {
    for (unsigned i = 0; i < count; ++i) {
        Mem_FreeOrRelease(items[i], g_heap);
        items[i] = 0;
    }
    if (items)
        Mem_FreeOrRelease(items, g_heap);
}
