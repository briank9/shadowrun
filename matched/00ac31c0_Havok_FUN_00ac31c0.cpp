// STATUS: MATCH
// DOES: [Physics] Writes whether the 16-bit value at +0x04 of the object is zero to the place given by the argument.
// NAME: Havok_Check_ToResult_00ac31c0
struct Obj { char pad_0[4]; unsigned short w; void FUN_00ac31c0(bool* out); };
// FUNCTION: 00ac31c0
void Obj::FUN_00ac31c0(bool* out) { bool* o = out ? out : out; *o = w == 0; }
