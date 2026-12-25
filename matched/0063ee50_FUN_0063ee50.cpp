// STATUS: MATCH (unlisted_3913: five zeroed dwords, thiscall)
// DOES: [Network] Sets the 32-bit values at offsets 0, 4, 8, 0xc and 0x10 of the object to zero.
struct Z { int a, b, c, d, e; void Clear(); };

// FUNCTION: 0063ee50
void Z::Clear() { a = 0; b = 0; c = 0; d = 0; e = 0; }
