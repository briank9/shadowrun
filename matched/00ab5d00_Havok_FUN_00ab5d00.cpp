// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the value at +0x1c of the object (48 bytes each, list given by the argument).
// NAME: Havok_List_GetEntryField_00ab5d00
struct Arr { char pad[0x1c]; int n; char* Off(char* p) const; };
// FUNCTION: 00ab5d00
char* Arr::Off(char* p) const { return p + 48 * n; }
