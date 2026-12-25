// STATUS: MATCH (automatch: twin of 00915160)
// DOES: [Containers] Fills a range of 68-byte entries with one value, with a function for each entry.
struct Entry44 {
    char pad_0[0x44];
    void ApplyCopy(int v);
};

// FUNCTION: 00915050
void FUN_00915050(Entry44* first, Entry44* last, int v) {
    for (Entry44* p = first; p != last; p++) {
        p->ApplyCopy(v);
    }
}
