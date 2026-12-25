// STATUS: MATCH (gen_clusters: E18)
// DOES: [Containers] Returns how many 160-byte entries fit into the memory of an array, or 0 when it has none (start pointer at offset 4, end of the memory at offset 0xc).
// vector::capacity() for a 0xa0-byte element: first == 0 ? 0 : (other - first) (signed magic divide).
struct Elem { int v[40]; };               // sizeof 0xa0
struct Vec {
    char pad_0[0x4];
    Elem* first;                                       // +0x4
    Elem* last;
    Elem* end;
    unsigned capacity() const;
};

// FUNCTION: 00681850
unsigned Vec::capacity() const { return first == 0 ? 0 : end - first; }
