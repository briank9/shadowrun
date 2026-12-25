// STATUS: MATCH (gen_clusters: I34)
// DOES: [Containers] Returns the distance between two bit iterators in bits: 32 for each 4-byte value between them plus the difference of the bit numbers at offset 4.
// vector<bool>-style bit iterator difference: `32 * (p - o.p) + (int)off - (int)o.off`.
struct It { unsigned* p; unsigned off; int operator-(const It& o) const; };

// FUNCTION: 00439260
int It::operator-(const It& o) const { return 32 * (p - o.p) + (int)off - (int)o.off; }
