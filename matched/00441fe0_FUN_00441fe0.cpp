// STATUS: MATCH (gen_clusters: D09)
// DOES: [Containers] Returns the distance between two iterators over 336-byte entries: the first value of the object minus that of the given one, divided by the entry size.
// iterator difference `this->p - o.p` for a 0x150-byte element (signed magic divide).
struct Elem { int v[84]; };               // sizeof 0x150
struct It {
    Elem* p;
    int operator-(const It& o) const;
};

// FUNCTION: 00441fe0
int It::operator-(const It& o) const { return (int)(p - o.p); }
