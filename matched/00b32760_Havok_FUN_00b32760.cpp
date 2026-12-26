// STATUS: MATCH
// DOES: [Containers] Returns the address of the entry with the given number (20 bytes each) in the list at +0x00 of the object.
// NAME: Array_At20_00b32760
struct E20 { int d[5]; };
struct Tab20b { E20* data; E20* At(int i); };
// FUNCTION: 00b32760
E20* Tab20b::At(int i) { return data + i; }
