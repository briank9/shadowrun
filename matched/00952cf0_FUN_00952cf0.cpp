// STATUS: MATCH (gen_clusters: E18)
// vector::capacity() for a 0x14-byte element: first == 0 ? 0 : (other - first) (signed magic divide).
struct Elem { int v[5]; };               // sizeof 0x14
struct Vec {
    char pad_0[0x4];
    Elem* first;                                       // +0x4
    Elem* last;
    Elem* end;
    unsigned capacity() const;
};

// FUNCTION: 00952cf0
unsigned Vec::capacity() const { return first == 0 ? 0 : end - first; }
