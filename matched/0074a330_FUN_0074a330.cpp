// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 80-byte entries, whose pointer is the first value of the object.
struct E80 { char b[80]; };
struct V80 { E80* data; E80* At(int i); };
// FUNCTION: 0074a330
E80* V80::At(int i) { return data + i; }
