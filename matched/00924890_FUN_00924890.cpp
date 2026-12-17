// STATUS: MATCH (automatch: twin of 00925000)
struct Entry56 {
    char pad_0[0x38];
    void CopyAssignRef(int v);
};

// FUNCTION: 00924890
void FUN_00924890(Entry56* first, Entry56* last, int v) {
    for (Entry56* p = first; p != last; p++) {
        p->CopyAssignRef(v);
    }
}
