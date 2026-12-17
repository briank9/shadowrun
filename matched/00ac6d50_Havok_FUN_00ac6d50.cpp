// STATUS: MATCH (returns the out pointer)
struct Obj { void* p; char pad_4[0xc]; int inl; bool* FUN_00ac6d50(bool* out); };
// FUNCTION: 00ac6d50
bool* Obj::FUN_00ac6d50(bool* out) { *out = p == (void*)&inl; return out; }
