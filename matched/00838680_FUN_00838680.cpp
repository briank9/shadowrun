// STATUS: MATCH (gen_clusters: F29)
// pointer iterator postfix ++ for a 0xc-byte element, returned through the hidden pointer.
struct Elem { int v[3]; };               // sizeof 0xc
struct It { Elem* p; It(Elem* q) : p(q) {} It operator++(int); };

// FUNCTION: 00838680
It It::operator++(int) { It t = *this; p++; return t; }
