// STATUS: MATCH (automatch: twin of 00915160)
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
