// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Stores the value behind the argument at +0x00 of the object.
// NAME: Havok_Obj_StoreValues_00a8b110
struct Ic { int v; void Set(const int* s); };
// FUNCTION: 00a8b110
void Ic::Set(const int* s) { v = *s; }
