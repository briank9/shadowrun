// STATUS: MATCH (gen_clusters: D09)
// iterator difference `this->p - o.p` for a 0x34-byte element (signed magic divide).
struct Elem { int v[13]; };               // sizeof 0x34
struct It {
    Elem* p;
    int operator-(const It& o) const;
};

// FUNCTION: 008a41b0
int It::operator-(const It& o) const { return (int)(p - o.p); }
