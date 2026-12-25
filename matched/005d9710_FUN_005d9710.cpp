// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of the array of 56-byte entries that starts at the object.
struct E56 { char d[56]; };
struct X { E56* At(int i); };
// FUNCTION: 005d9710
E56* X::At(int i) { return (E56*)this + i; }
