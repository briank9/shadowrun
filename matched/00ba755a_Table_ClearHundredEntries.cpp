// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Empties the two stores of spare font objects.
// NAME: XuiGlyphPools_Clear
void __stdcall SafeFree_Object(void*);

static __forceinline void ClearEntry(void*& entry)
{
    if (entry) {
        SafeFree_Object(entry);
        entry = 0;
    }
}

struct Table {
    void* first[100];
    unsigned firstCount;
    void* second[100];
    unsigned secondCount;
    void ClearHundredEntries();
};

// FUNCTION: 00ba755a
void Table::ClearHundredEntries()
{
    for (unsigned i = 0; i < 100; ++i) {
        ClearEntry(first[i]);
        ClearEntry(second[i]);
    }
    firstCount = 0;
    secondCount = 0;
}
