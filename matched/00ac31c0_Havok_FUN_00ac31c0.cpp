// STATUS: MATCH
struct Obj { char pad_0[4]; unsigned short w; void FUN_00ac31c0(bool* out); };
// FUNCTION: 00ac31c0
void Obj::FUN_00ac31c0(bool* out) { bool* o = out ? out : out; *o = w == 0; }
