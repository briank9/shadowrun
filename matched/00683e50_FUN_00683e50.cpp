// STATUS: MATCH (gen_clusters: D09)
// DOES: [Containers] Returns the distance between two iterators over 160-byte entries: the first value of the object minus that of the given one, divided by the entry size.
// iterator difference `this->p - o.p` for a 0xa0-byte element (signed magic divide).
struct Elem { int v[40]; };               // sizeof 0xa0
struct It {
    Elem* p;
    int operator-(const It& o) const;
};

// FUNCTION: 00683e50
int It::operator-(const It& o) const { return (int)(p - o.p); }
