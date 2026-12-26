// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Destroys every menu object that still has a handle; used at the end.
// NAME: XuiHandleTable_DestroyAll
void __stdcall Notify(unsigned handle);

struct Entry {
    unsigned short generation;
    unsigned char flags;
    char pad[9];
};

struct Table {
    Entry* volatile pages[128];
    char pad[0x1c];
    unsigned count;

    void NotifyFlaggedItems();
};

// FUNCTION: 00b9965a
void Table::NotifyFlaggedItems() {
    for (unsigned i = 0; i < count; ++i) {
        Entry* entry = &pages[(i >> 9) & 0x7f][i & 0x1ff];
        if (entry->flags & 1)
            Notify(((unsigned)entry->generation << 16) | (unsigned short)i);
    }
}
