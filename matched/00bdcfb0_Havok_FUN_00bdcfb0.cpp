// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the 16-bit value at +0x02 of the object times 16 minus the 16-bit value at +0x02 (4 bytes each, list at +0x10).
// NAME: Havok_List_GetEntryField_00bdcfb0
struct H { unsigned short pad0; unsigned short n; char* At() const; };
// FUNCTION: 00bdcfb0
char* H::At() const { int k = n * 15; return (char*)this + 0x10 + 4 * k; }
