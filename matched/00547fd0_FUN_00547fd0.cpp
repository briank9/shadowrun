// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 24-byte entries, whose pointer is the first value of the object.
struct E24 { int f[6]; };
struct V24 { E24* data; E24* At(int i); };
// FUNCTION: 00547fd0
E24* V24::At(int i) { return data + i; }
