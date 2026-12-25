// STATUS: MATCH (unlisted_3919: double field store at +0x1e0)
// DOES: [AI] Stores a 64-bit value at offset 0x1e0.
struct S { char pad_0[0x1e0]; double d; void SetD(double v); };

// FUNCTION: 00770a60
void S::SetD(double v) { d = v; }
