// STATUS: MATCH
// DOES: [Animation] Frees the list of bone names when the game shuts down.
// NAME: BoneNames_Shutdown
struct Owner { virtual ~Owner(); };
extern Owner* g_owner;
extern void* g_allocator;
extern int g_count;
extern void* g_entries[];
void __stdcall Free(void*, void*);
struct Slot {
    int pad[2];
    void* value;
    void Set(void*);
};
extern Slot g_slots[512];

// FUNCTION: 007f4180
void ReleaseAndClearTable() {
    delete g_owner;
    g_owner = 0;
    for (int i = 94; i < g_count; ++i)
        Free(g_entries[i], g_allocator);
    for (int j = 0; j < 512; ++j) {
        if (g_slots[j].value)
            g_slots[j].Set(0);
    }
}
