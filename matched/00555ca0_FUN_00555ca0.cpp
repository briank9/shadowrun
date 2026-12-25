// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 56-byte entries, whose pointer is at offset 8 of the object.
struct E56 { int a[14]; };
struct Arr { int pad[2]; E56* data; E56* At(int i); };
// FUNCTION: 00555ca0
E56* Arr::At(int i) { return &data[i]; }
