// STATUS: MATCH (gen_clusters: F29)
// pointer iterator postfix ++ for a 0x10-byte element, returned through the hidden pointer.
struct Elem { int v[4]; };               // sizeof 0x10
struct It { Elem* p; It(Elem* q) : p(q) {} It operator++(int); };

// FUNCTION: 0074c370
It It::operator++(int) { It t = *this; p++; return t; }
