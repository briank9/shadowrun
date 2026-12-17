// STATUS: MATCH (gen_clusters: F29)
// pointer iterator postfix ++ for a 0x24-byte element, returned through the hidden pointer.
struct Elem { int v[9]; };               // sizeof 0x24
struct It { Elem* p; It(Elem* q) : p(q) {} It operator++(int); };

// FUNCTION: 005eabf0
It It::operator++(int) { It t = *this; p++; return t; }
