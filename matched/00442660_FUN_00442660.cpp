// STATUS: MATCH (gen_clusters: F29)
// pointer iterator postfix ++ for a 0x150-byte element, returned through the hidden pointer.
struct Elem { int v[84]; };               // sizeof 0x150
struct It { Elem* p; It(Elem* q) : p(q) {} It operator++(int); };

// FUNCTION: 00442660
It It::operator++(int) { It t = *this; p++; return t; }
