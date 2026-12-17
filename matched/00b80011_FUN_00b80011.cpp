// FLAGS: /O1 /Gy
// STATUS: MATCH
struct Flags_00b80011 { char pad_0[4]; unsigned f4; void SetBit(int v); };
// FUNCTION: 00b80011
void Flags_00b80011::SetBit(int v) { if (v) f4 &= ~4u; else f4 |= 4; }
