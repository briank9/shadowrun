// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 96-byte entries, whose pointer is the first value of the object.
struct E96 { char b[96]; };
struct Vec96 { E96* data; E96* At(int i); };
// FUNCTION: 00526f80
E96* Vec96::At(int i) { return data + i; }
