// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the 16-bit value at +0x02 of the object (8 bytes each, list given by the argument).
// NAME: Havok_List_GetEntryField_00b2a540
struct E8 { int a, b; };
struct Ix { char pad_0[2]; unsigned short idx; E8* At(E8* base); };
// FUNCTION: 00b2a540
E8* Ix::At(E8* base) { return base + idx; }
