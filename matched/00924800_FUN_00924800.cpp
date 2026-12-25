// STATUS: MATCH (automatch: twin of 00924f70)
// DOES: [Containers] Fills a range of 48-byte entries with one value, with a function for each entry (makes a list entry of the buy screen equal to another one).
struct Entry48 {
    char pad_0[0x30];
    void CopyAssignRefCounted(int v);
};

// FUNCTION: 00924800
void FUN_00924800(Entry48* first, Entry48* last, int v) {
    for (Entry48* p = first; p != last; p++) {
        p->CopyAssignRefCounted(v);
    }
}
