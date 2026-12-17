// STATUS: MATCH (gen_clusters: F29)
// pointer iterator postfix ++ for a 0x20-byte element, returned through the hidden pointer.
struct Elem { int v[8]; };               // sizeof 0x20
struct It { Elem* p; It(Elem* q) : p(q) {} It operator++(int); };

// FUNCTION: 0089fd00
It It::operator++(int) { It t = *this; p++; return t; }
