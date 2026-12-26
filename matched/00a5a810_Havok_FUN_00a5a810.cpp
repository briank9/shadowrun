// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the argument times 8 minus the argument (8 bytes each, list at +0x34 of the object).
// NAME: Havok_List_GetEntryField_00a5a810
struct E56 { int a[14]; };
struct Arr { int pad[13]; E56* data; E56* At(int i); };
// FUNCTION: 00a5a810
E56* Arr::At(int i) { return &data[i]; }
