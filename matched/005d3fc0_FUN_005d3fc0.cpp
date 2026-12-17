// STATUS: MATCH (gen_clusters: D09)
// iterator difference `this->p - o.p` for a 0x24-byte element (signed magic divide).
struct Elem { int v[9]; };               // sizeof 0x24
struct It {
    Elem* p;
    int operator-(const It& o) const;
};

// FUNCTION: 005d3fc0
int It::operator-(const It& o) const { return (int)(p - o.p); }
