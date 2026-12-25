// STATUS: MATCH
// DOES: [Core] Stores a 64-bit value at offset 0x1e8.
struct Obj { char pad_0[0x1e8]; double d; void FUN_009591b0(double v); };
// FUNCTION: 009591b0
void Obj::FUN_009591b0(double v) { d = v; }
