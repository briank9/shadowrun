// STATUS: MATCH
// DOES: [AI] Sets the values at offsets 0x10 and 0x14 of the object to zero.
struct ZA { char pad_0[0x10]; int a; short b; void ZeroA(); };

// FUNCTION: 005f75e0
void ZA::ZeroA() { a = 0; b = 0; }
