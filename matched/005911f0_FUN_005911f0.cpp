// STATUS: MATCH (gen_clusters: I34)
// vector<bool>-style bit iterator difference: `32 * (p - o.p) + (int)off - (int)o.off`.
struct It { unsigned* p; unsigned off; int operator-(const It& o) const; };

// FUNCTION: 005911f0
int It::operator-(const It& o) const { return 32 * (p - o.p) + (int)off - (int)o.off; }
