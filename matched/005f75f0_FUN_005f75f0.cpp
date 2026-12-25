// STATUS: MATCH
// DOES: [AI] Sets the values at offsets 0x18 and 0x1c of the object to zero.
struct ZB { char pad_0[0x18]; int a; short b; void ZeroB(); };

// FUNCTION: 005f75f0
void ZB::ZeroB() { a = 0; b = 0; }
