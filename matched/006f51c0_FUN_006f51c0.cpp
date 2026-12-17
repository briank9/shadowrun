// STATUS: MATCH (gen_clusters: F29)
// pointer iterator postfix ++ for a 0x8-byte element, returned through the hidden pointer.
struct Elem { int v[2]; };               // sizeof 0x8
struct It { Elem* p; It(Elem* q) : p(q) {} It operator++(int); };

// FUNCTION: 006f51c0
It It::operator++(int) { It t = *this; p++; return t; }
