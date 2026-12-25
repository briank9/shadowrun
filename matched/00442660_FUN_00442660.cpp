// STATUS: MATCH (gen_clusters: F29)
// DOES: [Core] Copies the first 32-bit value of the object to offset 0 of the given record, adds 0x150 to the first 32-bit value of the object and returns the given record.
// pointer iterator postfix ++ for a 0x150-byte element, returned through the hidden pointer.
struct Elem { int v[84]; };               // sizeof 0x150
struct It { Elem* p; It(Elem* q) : p(q) {} It operator++(int); };

// FUNCTION: 00442660
It It::operator++(int) { It t = *this; p++; return t; }
