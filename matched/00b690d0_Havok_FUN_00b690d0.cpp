// STATUS: MATCH
// DOES: [Containers] Returns the address of the entry with the given number (40 bytes each) in the list at +0x00 of the object.
// NAME: Array_At40
struct E40 { int d[10]; };
struct Tab40 { E40* data; E40* At(int i); };
// FUNCTION: 00b690d0
E40* Tab40::At(int i) { return data + i; }
