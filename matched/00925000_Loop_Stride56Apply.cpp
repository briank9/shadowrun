// STATUS: MATCH
struct Entry56 {
    char pad_0[0x38];
    void CopyAssignRef(int v);
};

// FUNCTION: 00925000
void Loop_Stride56Apply(Entry56* first, Entry56* last, int v) {
    for (Entry56* p = first; p != last; p++) {
        p->CopyAssignRef(v);
    }
}
