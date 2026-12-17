// STATUS: MATCH (gen_clusters: D09)
// iterator difference `this->p - o.p` for a 0x58-byte element (signed magic divide).
struct Elem { int v[22]; };               // sizeof 0x58
struct It {
    Elem* p;
    int operator-(const It& o) const;
};

// FUNCTION: 00681cc0
int It::operator-(const It& o) const { return (int)(p - o.p); }
