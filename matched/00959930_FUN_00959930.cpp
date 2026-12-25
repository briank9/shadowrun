// STATUS: MATCH
// DOES: [Animation] Writes whether the given value is not zero to the byte at offset 0xb4 of the object.
struct Obj { char pad_0[0xb4]; bool m; void FUN_00959930(bool b); };
// FUNCTION: 00959930
void Obj::FUN_00959930(bool b) { m = b != 0; }
