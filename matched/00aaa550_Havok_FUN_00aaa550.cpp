// STATUS: MATCH
// DOES: [Containers] Returns the address of -0x04 of the list entry chosen by the value at +0x04 of the object (4 bytes each, list at +0x00).
// NAME: Havok_List_GetEntryField_00aaa550
struct Arr { int* data; int size;
    int* Last(); };
// FUNCTION: 00aaa550
int* Arr::Last() { return data + size - 1; }
