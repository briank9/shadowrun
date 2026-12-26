// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the 16-bit value at +0x04 of the object (128 bytes each, list given by the argument).
// NAME: Havok_List_GetEntryField_00c17af0
struct S { char pad_0[4]; unsigned short u4; unsigned short u6; int F(int x); };
// FUNCTION: 00c17af0
int S::F(int x) { return u4 * 128 + x; }
