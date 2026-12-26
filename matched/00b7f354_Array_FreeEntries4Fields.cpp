// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees a list of font entries with all their texts.
// NAME: XuiFontEntries_FreeArray
void __stdcall Free(void*);

struct Entry {
    void* first;
    void* second;
    void* third;
    int fieldC;
    void* fourth;
};

// FUNCTION: 00b7f354
void __stdcall Array_FreeEntries4Fields(Entry* entries, unsigned count) {
    if (entries && count) {
        for (unsigned i = 0; i < count; ++i) {
            Free(entries[i].first);
            Free(entries[i].second);
            Free(entries[i].third);
            Free(entries[i].fourth);
        }
        Free(entries);
    }
}
