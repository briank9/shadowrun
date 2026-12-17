// STATUS: MATCH (automatch: twin of 00924f70)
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
