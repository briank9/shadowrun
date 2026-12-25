// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 24-byte entries, whose pointer is the first value of the object.
struct E24b { int f[6]; };
struct V24b { E24b* data; E24b* At(int i); };
// FUNCTION: 00750a60
E24b* V24b::At(int i) { return data + i; }
