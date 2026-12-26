// STATUS: MATCH (returns the out pointer)
// DOES: [Physics] Writes whether the value at +0x00 of the object equals the address of +0x10 in the object to the place given by the argument and returns the argument.
// NAME: Havok_Check_ToResult_00ac6d50
struct Obj { void* p; char pad_4[0xc]; int inl; bool* FUN_00ac6d50(bool* out); };
// FUNCTION: 00ac6d50
bool* Obj::FUN_00ac6d50(bool* out) { *out = p == (void*)&inl; return out; }
