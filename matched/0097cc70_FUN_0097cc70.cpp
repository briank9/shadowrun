// STATUS: MATCH
// DOES: [Core] Copies 2 bytes from the given record to the object and returns the object.
struct Bytes2 { char a; char b; Bytes2* CopyFrom(const Bytes2* src); };

// FUNCTION: 0097cc70
Bytes2* Bytes2::CopyFrom(const Bytes2* src) { a = src->a; b = src->b; return this; }
