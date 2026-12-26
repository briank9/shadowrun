// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the 16-bit value at +0x06 of the object (128 bytes each, list given by the argument).
// NAME: Havok_List_GetEntryField_00c17b00
struct S { char pad_0[4]; unsigned short u4; unsigned short u6; int F(int x); };
// FUNCTION: 00c17b00
int S::F(int x) { return u6 * 128 + x; }
