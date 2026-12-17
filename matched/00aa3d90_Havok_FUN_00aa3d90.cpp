// STATUS: MATCH
struct B16 { short s0; short s2; };
struct A16 { short s0; A16& Set(const B16* b); };
// FUNCTION: 00aa3d90
A16& A16::Set(const B16* b) { s0 = b->s2; return *this; }
