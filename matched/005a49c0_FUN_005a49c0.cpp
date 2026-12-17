// STATUS: MATCH (gen_clusters: D09)
// iterator difference `this->p - o.p` for a 0x2c-byte element (signed magic divide).
struct Elem { int v[11]; };               // sizeof 0x2c
struct It {
    Elem* p;
    int operator-(const It& o) const;
};

// FUNCTION: 005a49c0
int It::operator-(const It& o) const { return (int)(p - o.p); }
