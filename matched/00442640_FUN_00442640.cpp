// STATUS: MATCH (gen_clusters: D09)
// iterator difference `this->p - o.p` for a 0x150-byte element (signed magic divide).
struct Elem { int v[84]; };               // sizeof 0x150
struct It {
    Elem* p;
    int operator-(const It& o) const;
};

// FUNCTION: 00442640
int It::operator-(const It& o) const { return (int)(p - o.p); }
