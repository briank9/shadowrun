// STATUS: MATCH (gen_clusters: D09)
// DOES: [Containers] Returns the distance between two iterators over 88-byte entries: the first value of the object minus that of the given one, divided by the entry size.
// iterator difference `this->p - o.p` for a 0x58-byte element (signed magic divide).
struct Elem { int v[22]; };               // sizeof 0x58
struct It {
    Elem* p;
    int operator-(const It& o) const;
};

// FUNCTION: 00683e30
int It::operator-(const It& o) const { return (int)(p - o.p); }
