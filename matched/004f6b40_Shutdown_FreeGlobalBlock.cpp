// STATUS: MATCH
// DOES: [Debug] Closes the debug log channels and frees their list.
// NAME: SpewLog_Shutdown
extern void* g_heap;
extern void __stdcall Mem_FreeOrRelease(void*, void*);

struct Item;
struct Registry {
    void* allocator;
    void* head;

    void Remove(Item* const& item);
    void Clear();
    ~Registry() {
        Clear();
        Mem_FreeOrRelease(head, g_heap);
        head = 0;
    }
    void operator delete(void* p) {
        Mem_FreeOrRelease(p, g_heap);
    }
};

extern Registry* g_registry;
struct Item {
    __forceinline ~Item() {
        Item* item = this;
        g_registry->Remove(item);
    }
    __forceinline void operator delete(void* p) {
        Mem_FreeOrRelease(p, g_heap);
    }
};

static __forceinline void ReleaseItem(Item*& slot) {
    delete slot;
    slot = 0;
}

extern Item* g_primary;
extern Item* g_items[8];

// FUNCTION: 004f6b40
void Shutdown_FreeGlobalBlock() {
    ReleaseItem(g_primary);
    ReleaseItem(g_items[0]);
    ReleaseItem(g_items[1]);
    ReleaseItem(g_items[2]);
    ReleaseItem(g_items[3]);
    ReleaseItem(g_items[4]);
    ReleaseItem(g_items[5]);
    ReleaseItem(g_items[6]);
    ReleaseItem(g_items[7]);

    g_registry->Clear();
    delete g_registry;
}
