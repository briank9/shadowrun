// STATUS: MATCH (gen_clusters: F29)
// DOES: [AI] Copies the first 32-bit value of the object to offset 0 of the given record, adds 0xc to the first 32-bit value of the object and returns the given record.
// pointer iterator postfix ++ for a 0xc-byte element, returned through the hidden pointer.
struct Elem { int v[3]; };               // sizeof 0xc
struct It { Elem* p; It(Elem* q) : p(q) {} It operator++(int); };

// FUNCTION: 00838680
It It::operator++(int) { It t = *this; p++; return t; }
