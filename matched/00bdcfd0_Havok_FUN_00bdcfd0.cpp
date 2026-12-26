// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the 16-bit value at +0x02 of the object (68 bytes each, list at +0x18).
// NAME: Havok_List_GetEntryField_00bdcfd0
struct H { unsigned short pad0; unsigned short n; char* At() const; };
// FUNCTION: 00bdcfd0
char* H::At() const { int k = n * 17; return (char*)this + 0x18 + 4 * k; }
