// STATUS: MATCH
// DOES: [Physics] Stores the value behind the argument in the list entry chosen by the value at +0x04 of the object (4 bytes each, list at +0x00) and counts up the value at +0x04.
// NAME: Havok_Obj_StoreValues_00aaa3b0
struct Vecx { int* data; int count; void Push(int* p); };
// FUNCTION: 00aaa3b0
void Vecx::Push(int* p) { data[count] = *p; count++; }
