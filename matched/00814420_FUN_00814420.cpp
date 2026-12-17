// STATUS: MATCH (gen_clusters: E18)
// vector::size() for a 0x14-byte element: first == 0 ? 0 : (other - first) (signed magic divide).
struct Elem { int v[5]; };               // sizeof 0x14
struct Vec {
    char pad_0[0x2dc];
    Elem* first;                                       // +0x2dc
    Elem* last;
    Elem* end;
    unsigned size() const;
};

// FUNCTION: 00814420
unsigned Vec::size() const { return first == 0 ? 0 : last - first; }
