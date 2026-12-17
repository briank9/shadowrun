// STATUS: MATCH (gen_clusters: D09)
// iterator difference `this->p - o.p` for a 0xa0-byte element (signed magic divide).
struct Elem { int v[40]; };               // sizeof 0xa0
struct It {
    Elem* p;
    int operator-(const It& o) const;
};

// FUNCTION: 00681ce0
int It::operator-(const It& o) const { return (int)(p - o.p); }
