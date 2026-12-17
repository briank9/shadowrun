// STATUS: MATCH (gen_clusters: E18)
// vector::capacity() for a 0x34-byte element: first == 0 ? 0 : (other - first) (signed magic divide).
struct Elem { int v[13]; };               // sizeof 0x34
struct Vec {
    char pad_0[0x4];
    Elem* first;                                       // +0x4
    Elem* last;
    Elem* end;
    unsigned capacity() const;
};

// FUNCTION: 008a3310
unsigned Vec::capacity() const { return first == 0 ? 0 : end - first; }
