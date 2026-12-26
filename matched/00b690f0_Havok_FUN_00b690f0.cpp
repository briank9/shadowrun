// STATUS: MATCH
// DOES: [Containers] Returns the address of the entry with the given number (192 bytes each) in the list at +0x00 of the object.
// NAME: Array_At192_00b690f0
struct E192 { int d[48]; };
struct Tab192b { E192* data; E192* At(int i); };
// FUNCTION: 00b690f0
E192* Tab192b::At(int i) { return data + i; }
