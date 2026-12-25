// STATUS: MATCH (unlisted_3919: double field store, stdcall arg)
// DOES: [Core] Stores a 64-bit value at offset 0xbb8.
struct S { char pad_0[0xbb8]; double d; void SetD(double v); };

// FUNCTION: 007516a0
void S::SetD(double v) { d = v; }
