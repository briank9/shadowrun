// STATUS: 48.3% Compiler folds handle page load into add and restores esi before flag test
// FLAGS: /O1 /Gy
struct Slot {
    char pad[0x18];
    void* records;
    int count;
};
struct Object {
    char pad[0x18];
    Slot* slot;
};
struct Entry {
    unsigned short tag;
    unsigned short flags;
    Object* object;
    unsigned next;
};
extern unsigned g_handleCount;
extern Entry* g_handlePages[];

static __forceinline Object* lookup(unsigned h) {
    Object* object = 0;
    if (h) {
        unsigned i = h & 0xffff;
        if (i < g_handleCount) {
            Entry* page = g_handlePages[i >> 9];
            Entry* entry = page + (i & 0x1ff);
            if ((entry->flags & 1) && entry->tag == (unsigned short)(h >> 16))
                object = entry->object;
        }
    }
    return object;
}

// FUNCTION: 00b7563a
void* __stdcall Handle_ResolveSlot(unsigned h, int* count) {
    *count = 0;
    Object* obj = lookup(h);
    if (!obj)
        return 0;
    Slot* slot = obj->slot;
    *count = slot->count;
    return slot->records;
}
