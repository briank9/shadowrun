// STATUS: MATCH
// DOES: [Containers] Fills a range of 56-byte entries with one value, with a function for each entry (makes an item entry of the buy screen equal to another one).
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
