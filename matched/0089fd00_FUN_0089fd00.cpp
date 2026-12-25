// STATUS: MATCH (gen_clusters: F29)
// DOES: [Core] Copies the first 32-bit value of the object to offset 0 of the given record, adds 0x20 to the first 32-bit value of the object and returns the given record.
// pointer iterator postfix ++ for a 0x20-byte element, returned through the hidden pointer.
struct Elem { int v[8]; };               // sizeof 0x20
struct It { Elem* p; It(Elem* q) : p(q) {} It operator++(int); };

// FUNCTION: 0089fd00
It It::operator++(int) { It t = *this; p++; return t; }
